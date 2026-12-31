#include "game.hpp"
// townPieces 9543
Value f41(Value K_7698) { 
const Value t467 = K_7698; needObject(t467); Value X02_7699 = get(t467, NM(142), SITE(357)); Value X12_7700 = get(t467, NM(143), SITE(358)); Value w_7701 = get(t467, NM(144), SITE(359)); Value here3_7702 = get(t467, NM(145), SITE(360)); Value q2_7703 = made(SHAPE(8), {get(get(K_7698, NM(146), SITE(361)), NM(147), SITE(362)), ({ const Value t468 = get(here3_7702, NM(128), SITE(363)); truthy(t468) ? t468 : Value(0.0); }), get(here3_7702, NM(129), SITE(364))});
return (truthy(get(K_7698, NM(149), SITE(368))) ? Value(array()) : ({ const Value t471 = ({ double t469 = (num(X02_7699) - 2.0); Value t470 = add(X12_7700, Value(2.0)); f33(w_7701, Value(t469), t470, get(get(K_7698, NM(146), SITE(365)), NM(148), SITE(366)), q2_7703); }); ({ const Value t472[] = {Value(function(w42, "", 1, {K_7698, w_7701, q2_7703}, 2))}; invoke(t471, NM(16), SITE(367), t472, uint32_t(1)); }); }));
}
// dressed 9574
Value f49(Value land2_7725, Value n3_7726, Value q2_7727) { Globals& G = *now_; if (missing(q2_7727)) q2_7727 = Value(object()); 
Value P15_7728 = ({ const Value t523 = get(land2_7725, NM(155), SITE(401)); truthy(t523) ? t523 : Value(object()); }); Value h4_7729 = Value(function(w50, "h4", 1, {n3_7726, land2_7725}, 2)); bool hot3_7731 = less(({ const Value t524 = get(q2_7727, NM(129), SITE(402)); !t524.none() ? t524 : Value(15.0); }), Value(21.0), 1); bool cold3_7732 = less(({ const Value t525 = get(q2_7727, NM(129), SITE(403)); !t525.none() ? t525 : Value(15.0); }), Value(8.0), 0); bool she_7733 = (Jmod(num(n3_7726), 2.0) == 1.0); bool kid3_7734 = (Jmod(num(n3_7726), 8.0) == 7.0); bool old3_7735 = (Jmod(num(n3_7726), 8.0) == 4.0);
Value o_7736 = made(SHAPE(10), {f51((kid3_7734 ? G.BRIGHT_361 : ({ const Value t526 = get(P15_7728, NM(85), SITE(404)); truthy(t526) ? t526 : G.TOP_357; })), 1.0, h4_7729, n3_7726, land2_7725), f51(({ const Value t527 = get(P15_7728, NM(92), SITE(405)); truthy(t527) ? t527 : G.LEGS_358; }), 2.0, h4_7729, n3_7726, land2_7725), (old3_7735 ? TX(67) : f51(({ const Value t528 = get(P15_7728, NM(156), SITE(406)); truthy(t528) ? t528 : G.HAIR_359; }), 3.0, h4_7729, n3_7726, land2_7725)), f51(({ const Value t529 = get(P15_7728, NM(84), SITE(407)); truthy(t529) ? t529 : G.SKIN_360; }), 4.0, h4_7729, n3_7726, land2_7725), f51(listed({TX(68), TX(69), TX(70)}), 5.0, h4_7729, n3_7726, land2_7725), Value((kid3_7734 ? 0.66 : ((she_7733 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f50(Value(6.0), n3_7726, land2_7725))))))), Value(she_7733)});
if (she_7733) {
{
(void)({ const double t530 = 1.0; put(o_7736, (less(f50(Value(7.0), n3_7726, land2_7725), Value(0.4), 0) ? TX(71) : (less(f50(Value(7.0), n3_7726, land2_7725), Value(0.7), 0) ? TX(72) : TX(73))), Value(t530)); t530; });
if ((({ Value t531 = f50(Value(8.0), n3_7726, land2_7725); less(t531, Value((equal(get(land2_7725, NM(49), SITE(408)), TX(57)) ? 0.75 : 0.4)), 0); }) && !kid3_7734)) {
{
(void)({ const double t532 = (0.6 + (0.35 * num(f50(Value(9.0), n3_7726, land2_7725)))); set(o_7736, NM(89), Value(t532), SITE(409)); t532; });
(void)({ const Value t533 = ((equal(get(land2_7725, NM(49), SITE(411)), TX(57)) || hot3_7731) ? f51(G.BRIGHT_361, 10.0, h4_7729, n3_7726, land2_7725) : get(o_7736, NM(92), SITE(410))); set(o_7736, NM(92), t533, SITE(412)); t533; });
}
}
}
} else {
if ((less(f50(Value(7.0), n3_7726, land2_7725), Value(0.2), 0) && !kid3_7734)) {
(void)({ const double t534 = 1.0; set(o_7736, NM(159), Value(t534), SITE(413)); t534; });
}
}
if ((hot3_7731 && !old3_7735)) {
{
(void)({ const double t535 = 1.0; set(o_7736, NM(95), Value(t535), SITE(414)); t535; });
if ((!truthy(get(o_7736, NM(89), SITE(415))) && less(f50(Value(11.0), n3_7726, land2_7725), Value(0.45), 0))) {
(void)({ const double t536 = 1.0; set(o_7736, NM(88), Value(t536), SITE(416)); t536; });
}
}
}
if (cold3_7732) {
{
(void)({ const double t537 = 0.25; set(o_7736, NM(160), Value(t537), SITE(417)); t537; });
if (less(f50(Value(12.0), n3_7726, land2_7725), Value(0.6), 0)) {
{
(void)({ const double t538 = 3.0; set(o_7736, NM(98), Value(t538), SITE(418)); t538; });
(void)({ const Value t539 = f51(G.BRIGHT_361, 13.0, h4_7729, n3_7726, land2_7725); set(o_7736, NM(99), t539, SITE(419)); t539; });
}
}
}
} else {
if (less(f50(Value(12.0), n3_7726, land2_7725), Value(0.22), 0)) {
{
(void)({ const double t540 = ((equal(get(land2_7725, NM(49), SITE(420)), TX(74)) && less(f50(Value(14.0), n3_7726, land2_7725), Value(0.5), 0)) ? 6.0 : (less(f50(Value(14.0), n3_7726, land2_7725), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7736, NM(98), Value(t540), SITE(421)); t540; });
(void)({ const Value t541 = (equal(get(o_7736, NM(98), SITE(422)), Value(6.0)) ? TX(75) : f51(G.BRIGHT_361, 13.0, h4_7729, n3_7726, land2_7725)); set(o_7736, NM(99), t541, SITE(423)); t541; });
}
}
}
if (truthy(get(q2_7727, NM(150), SITE(424)))) {
(void)({ Value t542 = get(q2_7727, NM(150), SITE(425)); Value t543 = made(SHAPE(11), {Value(she_7733), Value(kid3_7734), Value(old3_7735), Value(hot3_7731), Value(cold3_7732)}); f26(o_7736, t542, h4_7729, t543, G.BRIGHT_361); });
}
if ((less(f50(Value(15.0), n3_7726, land2_7725), Value(0.3), 0) && !kid3_7734)) {
{
(void)({ const double t544 = 1.0; set(o_7736, NM(161), Value(t544), SITE(426)); t544; });
(void)({ const Value t545 = f51(G.TOP_357, 16.0, h4_7729, n3_7726, land2_7725); set(o_7736, NM(162), t545, SITE(427)); t545; });
}
}
if (less(f50(Value(17.0), n3_7726, land2_7725), Value(0.22), 0)) {
{
(void)({ const Value t546 = f51(G.TOP_357, 18.0, h4_7729, n3_7726, land2_7725); set(o_7736, NM(163), t546, SITE(428)); t546; });
(void)({ const Value t547 = TX(76); set(o_7736, NM(57), t547, SITE(429)); t547; });
}
}
if ((less(({ const Value t548 = get(q2_7727, NM(128), SITE(430)); truthy(t548) ? t548 : Value(0.0); }), Value(0.25), 1) && less(f50(Value(19.0), n3_7726, land2_7725), Value(0.62), 0))) {
{
(void)({ const double t549 = 1.0; set(o_7736, NM(164), Value(t549), SITE(431)); t549; });
(void)({ const Value t550 = TX(77); set(o_7736, NM(57), t550, SITE(432)); t550; });
(void)({ const Value t551 = f51(listed({TX(78), TX(79), TX(80), TX(81), TX(82)}), 20.0, h4_7729, n3_7726, land2_7725); set(o_7736, NM(165), t551, SITE(433)); t551; });
}
}
return o_7736;
}
// function 10196
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_7998 = c.fn->held_()[0]; const Value all6_8002 = c.fn->held_()[1]; const Value name_7997 = c.fn->held_()[2]; const Value kind3_8000 = c.fn->held_()[3];  Value l_8018 = c[0]; 
return Value((f88(l_8018, sh3_7998, all6_8002, name_7997, kind3_8000) || less(({ const Value t994[] = {l_8018}; call(G.round_401, undefined, t994, uint32_t(1)); }), Value(0.034), 0)));
}
// bezierCurveTo 10506
Value w116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8191 = c.fn->held_()[1]; Box* M7_8192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8193 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8248 = c[0]; Value b_8249 = c[1]; Value d_8250 = c[2]; Value e_8251 = c[3]; Value x_8252 = c[4]; Value y_8253 = c[5]; 
Value o_8254 = ({ Value t1178; t1178 = ({ const Value t1179 = cur_8194->v; if (t1179.none()) goto L1177; element(t1179, (num(lengthOf(cur_8194->v, SITE(809))) - 1.0)); }); L1177: t1178; });
if (truthy(o_8254)) {
{
Value m3_8255 = f106(self, a2_8248, b_8249, M7_8192); Value q2_8256 = f106(self, d_8250, e_8251, M7_8192); Value z_8257 = f106(self, x_8252, y_8253, M7_8192);
if (({ Value t1180 = lengthOf(cur_8194->v, SITE(810)); less(t1180, Value(G.MOST3_409), 0); })) {
for (Walk t1181(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1181.next();) { Value t_8258 = t1181.now();
(void)({ const Value t1182 = cur_8194->v; ({ const Value t1183[] = {({ const Value t1184 = listed({Value(0.0), Value(1.0)}); ({ const Value t1185[] = {Value(function(w117, "", 1, {t_8258, o_8254, m3_8255, q2_8256, z_8257}, 2))}; invoke(t1184, NM(16), SITE(811), t1185, uint32_t(1)); }); })}; invoke(t1182, NM(2), SITE(812), t1183, uint32_t(1)); }); });
}
} else {
(void)({ const double t1186 = 1.0; set(cur_8194->v, NM(233), Value(t1186), SITE(813)); t1186; });
}
(void)({ const double t1187 = 1.0; set(cur_8194->v, NM(15), Value(t1187), SITE(814)); t1187; });
}
} else {
(void)f107(self, x_8252, y_8253, Value(1.0), cur_8194, subs_8193, M7_8192);
}
(void)({ const Value t1188 = get(own9_8191, NM(228), SITE(815)); ({ const Value t1189[] = {self, a2_8248, b_8249, d_8250, e_8251, x_8252, y_8253}; invoke(t1188, NM(241), SITE(816), t1189, uint32_t(7)); }); });
return undefined;
}
// by3 12685
Value f216(Value q2_9120, Value world_9097, Value dom_9108, Value c2_9105) { 
return ({ const Value t2745 = q2_9120; ({ const Value t2746[] = {Value(function(w217, "", 2, {world_9097, dom_9108, c2_9105}, 2))}; invoke(t2745, NM(67), SITE(1801), t2746, uint32_t(1)); }); });
}
// function 17878
Value w298(const Call& c) { (void)c;     Value v_9773 = c[0]; 
return Value((num(v_9773) * 0.9));
}
// turnOf3 20054
double f335(Value i_10109, Value towny_9969, Value c2_9921, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* REG_9856) { 
return (truthy(towny_9969) ? Jmod(num(add(({ const Value t5066 = f380(get(c2_9921, NM(371), SITE(3194)), journeys9_9863, JOURNEYS_9857, seed2_9853); ({ const Value t5067[] = {Value(function(w336, "", 2, {c2_9921, Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2)), get(c2_9921, NM(371), SITE(3195))}; invoke(t5066, NM(459), SITE(3196), t5067, uint32_t(2)); }); }), i_10109)), 2.0) : (truthy(({ const Value t5070 = ({ const Value t5069 = ({ const Value t5068 = i_10109; truthy(t5068) ? t5068 : Value((Jmod(num(get(c2_9921, NM(135), SITE(3197))), 2.0) == 0.0)); }); truthy(t5069) ? t5069 : f374(f388(c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853), TX(56), REG_9856); }); truthy(t5070) ? t5070 : f374(f387(c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853), TX(56), REG_9856); })) ? 1.0 : 0.0));
}
// function 19824
Value w383(const Call& c) { (void)c;     Value a2_10272 = c[0]; Value b_10273 = c[1]; 
return add(a2_10272, b_10273);
}
// code 19860
Value f402(Value t_10317) { 
return ({ const Value t5324 = ({ Arr* t5323 = array(1); spread(t5323, t_10317); Value{t5323}; }); ({ const Value t5325[] = {Value(function(w403, "", 2, {}, 2)), Value(7.0)}; invoke(t5324, NM(459), SITE(3403), t5325, uint32_t(2)); }); });
}
// moved2 19866
Value f409(Value j_10328, Value key7_10329, Value before2_10330, Box* seed2_9853, Box* REG_9856, Box* journeys9_9863, Box* JOURNEYS_9857) { 
Value c2_10331 = f408(j_10328, key7_10329, seed2_9853, REG_9856, journeys9_9863, JOURNEYS_9857);
if (!truthy(c2_10331)) {
return null;
}
Value p_10332 = ({ const Value t5341 = before2_10330; ({ const Value t5342[] = {global(NM(519), SITE(3412))}; invoke(t5341, NM(52), SITE(3413), t5342, uint32_t(1)); }); }); Value ok2_10333 = Value(function(w410, "ok2", 1, {p_10332}, 2));
return (truthy(f410(c2_10331, p_10332)) ? c2_10331 : ({ const Value t5345 = ({ const Value t5343 = f405(j_10328, key7_10329, REG_9856, journeys9_9863, JOURNEYS_9857, seed2_9853); ({ const Value t5344[] = {ok2_10333}; invoke(t5343, NM(370), SITE(3414), t5344, uint32_t(1)); }); }); truthy(t5345) ? t5345 : null; }));
}
// ahead3 20423
Value f450(Value s2_10466, Value kind4_10467, Value max12_10468, Value list5_9916, Box* land2_9855, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { Globals& G = *now_; if (missing(max12_10468)) max12_10468 = Value((200.0 * G.KM_761)); 
{ Value a2_10469 = s2_10466;
for (; ({ Value t5524 = a2_10469; less(t5524, add(s2_10466, max12_10468), 0); }); (void)(a2_10469 = ({ Value t5522 = a2_10469; add(t5522, Value((40.0 * G.KM_761))); }))) {
{
Value l_10470 = ({ const Value t5527 = ({ Value t5526 = a2_10469; f447(t5526, ({ Value t5525 = a2_10469; add(t5525, Value((40.0 * G.KM_761))); }), kind4_10467, land2_9855, find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); }); ({ const Value t5528[] = {Value(function(w451, "", 1, {s2_10466}, 2))}; invoke(t5527, NM(370), SITE(3583), t5528, uint32_t(1)); }); });
if (truthy(l_10470)) {
return l_10470;
}
}
} }
return null;
}
Value w450(const Call& c) { (void)c; const Value list5_9916 = c.fn->held_()[0]; Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f450(c[0], c[1], c[2], list5_9916, land2_9855, find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// function 20440
Value w457(const Call& c) { (void)c;   const double x_10488 = num(c.fn->held_()[0]);  Value w_10489 = c[0]; 
return Value((less(Value(x_10488), get(w_10489, NM(7), SITE(3592)), 3) && less(Value(x_10488), get(w_10489, NM(75), SITE(3593)), 0)));
}
// bread 26871
Value w593(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
return ({ double t8276 = (num(x_11550) - 0.03); f579(Value(t8276), y_11551, 0.16, 0.055, ({ const Value t8275[] = {TX(395)}; call(tint4_11542, undefined, t8275, uint32_t(1)); }), undefined, area5_11545); });
}
// hat 27057
Value w644(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value o_11548 = c.fn->held_()[4];   
return ({ const Value t8479[] = {listed({listed({Value((num(x_11550) - 0.1)), add(y_11551, Value(0.02))}), listed({add(x_11550, Value(0.16)), add(y_11551, Value(0.02))}), listed({add(x_11550, Value(0.1)), Value((num(y_11551) - 0.1))}), listed({Value((num(x_11550) - 0.04)), Value((num(y_11551) - 0.1))})}), ({ const Value t8480[] = {({ const Value t8481 = get(o_11548, NM(165), SITE(5745)); truthy(t8481) ? t8481 : TX(406); })}; call(tint4_11542, undefined, t8480, uint32_t(1)); })}; call(area5_11545, undefined, t8479, uint32_t(2)); });
}
// ear 27575
Value f684(Value e_11772, bool far7_11773, Value sg_11774, Value base11_11775, Value hcol_11657, double flick22_11667, double flick3_11666, Value face5_11705, Value ha_11699, bool step4_11645, double ph_11671, Value eat_11670, Box* c2_11631, bool near13_11647, Value al_11669, Value line8_11650, double lw_11649, double hs_11696) { Globals& G = *now_; if (missing(sg_11774)) sg_11774 = Value(1.0); if (missing(base11_11775)) base11_11775 = hcol_11657; 
const Value t9151 = listOf(e_11772); Value X_11776 = element(t9151, 0.0); Value Y_11777 = element(t9151, 1.0); Value l_11778 = element(t9151, 2.0); Value w_11779 = element(t9151, 3.0); Value a2_11780 = element(t9151, 4.0); Value t_11781 = element(t9151, 5.0);
(void)(a2_11780 = ({ Value t9156 = a2_11780; add(t9156, Value(({ double t9155 = ({ double t9154 = (((far7_11773 ? (-0.22) : 0.0) + ((far7_11773 ? flick22_11667 : flick3_11666) * 0.5)) - (((!equal(t_11781, TX(509)) && !equal(t_11781, TX(510))) && !truthy(face5_11705)) ? (num(ha_11699) * 0.8) : 0.0)); (t9154 + ((equal(t_11781, TX(509)) && !truthy(face5_11705)) ? ({ double t9153 = (-num(ha_11699)); (t9153 + (step4_11645 ? (0.22 * num(({ const Value t9152[] = {Value(((ph_11671 * G.TAU16_1025) * 2.0))}; call(G.sin3_1026, undefined, t9152, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t9155 + (truthy(eat_11670) ? 0.0 : 0.0)); }))); }));
double dx_11782 = (num(({ const Value t9157[] = {a2_11780}; call(G.cos3_1027, undefined, t9157, uint32_t(1)); })) * num(sg_11774)); Value dy_11783 = ({ const Value t9158[] = {a2_11780}; call(G.sin3_1026, undefined, t9158, uint32_t(1)); }); double nx_11784 = ((-num(dy_11783)) * num(w_11779)); double ny_11785 = (dx_11782 * num(w_11779));
(void)(X_11776 = ({ Value t9159 = X_11776; add(t9159, Value(((far7_11773 && !truthy(face5_11705)) ? 0.035 : 0.0))); }));
(void)({ const Value t9160 = c2_11631->v; invoke(t9160, NM(174), SITE(6026), nullptr, uint32_t(0)); });
if (equal(t_11781, TX(510))) {
{
(void)({ const Value t9161 = c2_11631->v; ({ const Value t9162[] = {({ Value t9163 = X_11776; add(t9163, Value(((dx_11782 * num(l_11778)) * 0.5))); }), add(Y_11777, Value(((num(dy_11783) * num(l_11778)) * 0.5))), w_11779, Value((num(l_11778) * 0.62)), Value((std::atan2(num(dy_11783), dx_11782) - (num(G.PI4_1035) / 2.0))), Value(0.0), Value(G.TAU16_1025)}; invoke(t9161, NM(175), SITE(6027), t9162, uint32_t(7)); }); });
}
} else {
if (equal(t_11781, TX(86))) {
(void)({ const Value t9164 = c2_11631->v; ({ const Value t9165[] = {({ Value t9166 = X_11776; add(t9166, Value(((dx_11782 * num(l_11778)) * 0.35))); }), add(Y_11777, Value(((num(dy_11783) * num(l_11778)) * 0.35))), Value((num(l_11778) * 0.62)), Value(0.0), Value(G.TAU16_1025)}; invoke(t9164, NM(190), SITE(6028), t9165, uint32_t(5)); }); });
} else {
{
(void)({ const Value t9167 = c2_11631->v; ({ const Value t9168[] = {Value((num(X_11776) - (nx_11784 * 0.7))), Value((num(Y_11777) - (ny_11785 * 0.7)))}; invoke(t9167, NM(181), SITE(6029), t9168, uint32_t(2)); }); });
(void)({ const Value t9169 = c2_11631->v; ({ const Value t9170[] = {Value(({ Value t9172 = ({ Value t9171 = X_11776; add(t9171, Value(((dx_11782 * num(l_11778)) * 0.5))); }); (num(t9172) - (nx_11784 * (equal(t_11781, TX(511)) ? 0.9 : 1.25))); })), Value(({ Value t9173 = add(Y_11777, Value(((num(dy_11783) * num(l_11778)) * 0.5))); (num(t9173) - (ny_11785 * (equal(t_11781, TX(511)) ? 0.9 : 1.25))); })), ({ Value t9174 = X_11776; add(t9174, Value((dx_11782 * num(l_11778)))); }), add(Y_11777, Value((num(dy_11783) * num(l_11778))))}; invoke(t9169, NM(227), SITE(6030), t9170, uint32_t(4)); }); });
(void)({ const Value t9175 = c2_11631->v; ({ const Value t9176[] = {({ Value t9178 = ({ Value t9177 = X_11776; add(t9177, Value(((dx_11782 * num(l_11778)) * 0.5))); }); add(t9178, Value((nx_11784 * (equal(t_11781, TX(511)) ? 0.9 : 1.25)))); }), ({ Value t9179 = add(Y_11777, Value(((num(dy_11783) * num(l_11778)) * 0.5))); add(t9179, Value((ny_11785 * (equal(t_11781, TX(511)) ? 0.9 : 1.25)))); }), add(X_11776, Value((nx_11784 * 0.7))), add(Y_11777, Value((ny_11785 * 0.7)))}; invoke(t9175, NM(227), SITE(6031), t9176, uint32_t(4)); }); });
(void)({ const Value t9180 = c2_11631->v; invoke(t9180, NM(179), SITE(6032), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t9183 = c2_11631->v; ({ const Value t9182 = (far7_11773 ? ({ const Value t9181[] = {base11_11775, TX(512), Value(0.28)}; call(G.blend3_1040, undefined, t9181, uint32_t(3)); }) : base11_11775); set(t9183, NM(25), t9182, SITE(6033)); t9182; }); });
(void)({ const Value t9184 = c2_11631->v; invoke(t9184, NM(176), SITE(6034), nullptr, uint32_t(0)); });
if (near13_11647) {
{
(void)({ Value t9186 = c2_11631->v; ({ const double t9185 = (num(al_11669) * 0.5); set(t9186, NM(45), Value(t9185), SITE(6035)); t9185; }); });
(void)({ const Value t9187 = line8_11650; set(c2_11631->v, NM(173), t9187, SITE(6036)); t9187; });
(void)({ const double t9188 = (lw_11649 / hs_11696); set(c2_11631->v, NM(177), Value(t9188), SITE(6037)); t9188; });
(void)({ const Value t9189 = c2_11631->v; invoke(t9189, NM(178), SITE(6038), nullptr, uint32_t(0)); });
(void)({ const Value t9190 = al_11669; set(c2_11631->v, NM(45), t9190, SITE(6039)); t9190; });
}
}
if (((near13_11647 && !far7_11773) && (equal(t_11781, TX(94)) || equal(t_11781, TX(511))))) {
{
(void)({ const Value t9191 = c2_11631->v; invoke(t9191, NM(174), SITE(6040), nullptr, uint32_t(0)); });
(void)({ const Value t9192 = c2_11631->v; ({ const Value t9193[] = {({ Value t9194 = X_11776; add(t9194, Value(((dx_11782 * num(l_11778)) * 0.18))); }), add(Y_11777, Value(((num(dy_11783) * num(l_11778)) * 0.18)))}; invoke(t9192, NM(181), SITE(6041), t9193, uint32_t(2)); }); });
(void)({ const Value t9195 = c2_11631->v; ({ const Value t9196[] = {add(({ Value t9197 = X_11776; add(t9197, Value(((dx_11782 * num(l_11778)) * 0.5))); }), Value((nx_11784 * 0.55))), add(add(Y_11777, Value(((num(dy_11783) * num(l_11778)) * 0.5))), Value((ny_11785 * 0.55))), ({ Value t9198 = X_11776; add(t9198, Value(((dx_11782 * num(l_11778)) * 0.84))); }), add(Y_11777, Value(((num(dy_11783) * num(l_11778)) * 0.84)))}; invoke(t9195, NM(227), SITE(6042), t9196, uint32_t(4)); }); });
(void)({ const Value t9199 = c2_11631->v; ({ const Value t9200[] = {Value((num(({ Value t9201 = X_11776; add(t9201, Value(((dx_11782 * num(l_11778)) * 0.5))); })) - (nx_11784 * 0.4))), Value((num(add(Y_11777, Value(((num(dy_11783) * num(l_11778)) * 0.5)))) - (ny_11785 * 0.4))), ({ Value t9202 = X_11776; add(t9202, Value(((dx_11782 * num(l_11778)) * 0.18))); }), add(Y_11777, Value(((num(dy_11783) * num(l_11778)) * 0.18)))}; invoke(t9199, NM(227), SITE(6043), t9200, uint32_t(4)); }); });
(void)({ Value t9205 = c2_11631->v; ({ const Value t9204 = ({ const Value t9203[] = {base11_11775, TX(513), Value(0.45)}; call(G.blend3_1040, undefined, t9203, uint32_t(3)); }); set(t9205, NM(25), t9204, SITE(6044)); t9204; }); });
(void)({ const Value t9206 = c2_11631->v; invoke(t9206, NM(176), SITE(6045), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27967
Value w709(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11654 = c.fn->held_()[0]; Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11637 = c.fn->held_()[2]; const bool fine_11646 = truthy(c.fn->held_()[3]); const Value suit2_11651 = c.fn->held_()[4]; const Value pat_11655 = c.fn->held_()[5]; const Value other2_11656 = c.fn->held_()[6]; const Value id_11643 = c.fn->held_()[7]; const Value o_11636 = c.fn->held_()[8]; const double drop3_11678 = num(c.fn->held_()[9]); const bool close3_11648 = truthy(c.fn->held_()[10]); const double m3_11640 = num(c.fn->held_()[11]);   
(void)({ const Value t9605 = base10_11654; set(c2_11631->v, NM(25), t9605, SITE(6320)); t9605; });
(void)({ const Value t9606 = c2_11631->v; ({ const Value t9607[] = {get(q2_11637, NM(826), SITE(6321))}; invoke(t9606, NM(176), SITE(6322), t9607, uint32_t(1)); }); });
if (truthy(get(q2_11637, NM(62), SITE(6323)))) {
{
(void)f701(q2_11637, c2_11631);
(void)({ const Value t9608 = c2_11631->v; invoke(t9608, NM(176), SITE(6324), nullptr, uint32_t(0)); });
}
}
if ((fine_11646 && !truthy(suit2_11651))) {
{
Value l_11902 = element(G.PAT_1068, pat_11655);
if (truthy(({ const Value t9610 = ({ const Value t9609 = l_11902; truthy(t9609) ? t9609 : get(q2_11637, NM(827), SITE(6325)); }); truthy(t9610) ? t9610 : get(q2_11637, NM(828), SITE(6326)); }))) {
{
(void)({ const Value t9611 = c2_11631->v; invoke(t9611, NM(31), SITE(6327), nullptr, uint32_t(0)); });
(void)({ const Value t9612 = c2_11631->v; ({ const Value t9613[] = {get(q2_11637, NM(826), SITE(6328))}; invoke(t9612, NM(305), SITE(6329), t9613, uint32_t(1)); }); });
if (truthy(l_11902)) {
{
(void)({ Value t9616 = c2_11631->v; ({ const Value t9615 = ((equal(pat_11655, TX(536)) || equal(pat_11655, TX(537))) ? ({ const Value t9614[] = {base10_11654, other2_11656, Value(0.8)}; call(G.blend3_1040, undefined, t9614, uint32_t(3)); }) : other2_11656); set(t9616, NM(25), t9615, SITE(6330)); t9615; }); });
if (truthy(get(q2_11637, NM(787), SITE(6331)))) {
(void)({ Value t9620 = c2_11631->v; ({ const Value t9619 = ({ const Value t9617[] = {({ const Value t9618[] = {base10_11654, TX(538), Value(0.3)}; call(G.blend3_1040, undefined, t9618, uint32_t(3)); }), other2_11656, Value(0.12)}; call(G.blend3_1040, undefined, t9617, uint32_t(3)); }); set(t9620, NM(25), t9619, SITE(6332)); t9619; }); });
}
(void)({ const Value t9621 = c2_11631->v; ({ const Value t9622[] = {element(l_11902, ({ const Value t9623[] = {Value(({ Value t9625 = ({ const Value t9624[] = {id_11643, Value(43.0)}; call(G.hash_228, undefined, t9624, uint32_t(2)); }); (num(t9625) * num(lengthOf(l_11902, SITE(6333)))); }))}; call(G.floor_1034, undefined, t9623, uint32_t(1)); }))}; invoke(t9621, NM(176), SITE(6334), t9622, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11637, NM(828), SITE(6335)))) {
{
(void)({ const Value t9626 = TX(539); set(c2_11631->v, NM(25), t9626, SITE(6336)); t9626; });
(void)({ const Value t9627 = c2_11631->v; ({ const Value t9628[] = {element(get(G.PAT_1068, NM(828), SITE(6337)), 0.0)}; invoke(t9627, NM(176), SITE(6338), t9628, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11637, NM(827), SITE(6339)))) {
{
(void)({ const Value t9629 = c2_11631->v; invoke(t9629, NM(174), SITE(6340), nullptr, uint32_t(0)); });
(void)({ const Value t9630 = c2_11631->v; ({ const Value t9631[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU16_1025)}; invoke(t9630, NM(175), SITE(6341), t9631, uint32_t(7)); }); });
(void)({ Value t9636 = c2_11631->v; ({ const Value t9635 = (truthy(get(o_11636, NM(306), SITE(6345))) ? ({ const Value t9632 = o_11636; ({ const Value t9633[] = {get(q2_11637, NM(827), SITE(6342))}; invoke(t9632, NM(306), SITE(6343), t9633, uint32_t(1)); }); }) : ({ const Value t9634[] = {base10_11654, get(q2_11637, NM(827), SITE(6344)), Value(0.8)}; call(G.blend3_1040, undefined, t9634, uint32_t(3)); })); set(t9636, NM(25), t9635, SITE(6346)); t9635; }); });
(void)({ const Value t9637 = c2_11631->v; invoke(t9637, NM(176), SITE(6347), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9638 = c2_11631->v; invoke(t9638, NM(38), SITE(6348), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_11646) {
{
Value G17_11903 = ({ const Value t9639 = c2_11631->v; ({ const Value t9640[] = {Value(0.0), Value((1.05 - drop3_11678)), Value(0.0), Value(0.12)}; invoke(t9639, NM(280), SITE(6349), t9640, uint32_t(4)); }); });
(void)({ const Value t9641 = G17_11903; ({ const Value t9642[] = {Value(0.0), TX(540)}; invoke(t9641, NM(43), SITE(6350), t9642, uint32_t(2)); }); });
(void)({ const Value t9643 = G17_11903; ({ const Value t9644[] = {Value(0.3), TX(541)}; invoke(t9643, NM(43), SITE(6351), t9644, uint32_t(2)); }); });
(void)({ const Value t9645 = G17_11903; ({ const Value t9646[] = {Value(0.42), TX(503)}; invoke(t9645, NM(43), SITE(6352), t9646, uint32_t(2)); }); });
(void)({ const Value t9647 = G17_11903; ({ const Value t9648[] = {Value(1.0), TX(542)}; invoke(t9647, NM(43), SITE(6353), t9648, uint32_t(2)); }); });
(void)({ const Value t9649 = G17_11903; set(c2_11631->v, NM(25), t9649, SITE(6354)); t9649; });
(void)({ const Value t9650 = c2_11631->v; ({ const Value t9651[] = {get(q2_11637, NM(826), SITE(6355))}; invoke(t9650, NM(176), SITE(6356), t9651, uint32_t(1)); }); });
}
}
if (close3_11648) {
{
(void)({ const Value t9652 = TX(543); set(c2_11631->v, NM(173), t9652, SITE(6357)); t9652; });
(void)({ Value t9655 = c2_11631->v; ({ const Value t9654 = ({ const Value t9653[] = {Value(0.011), Value((0.7 / m3_11640))}; call(G.max3_1029, undefined, t9653, uint32_t(2)); }); set(t9655, NM(177), t9654, SITE(6358)); t9654; }); });
(void)({ const Value t9656 = c2_11631->v; invoke(t9656, NM(174), SITE(6359), nullptr, uint32_t(0)); });
(void)({ const Value t9657 = c2_11631->v; ({ const Value t9658[] = {add(element(get(q2_11637, NM(575), SITE(6360)), 0.0), Value(0.2)), Value((num(element(get(q2_11637, NM(575), SITE(6361)), 1.0)) - 0.14))}; invoke(t9657, NM(181), SITE(6362), t9658, uint32_t(2)); }); });
(void)({ const Value t9659 = c2_11631->v; ({ const Value t9660[] = {add(element(get(q2_11637, NM(575), SITE(6363)), 0.0), Value(0.2)), add(element(get(q2_11637, NM(575), SITE(6364)), 1.0), Value(0.06)), add(element(get(q2_11637, NM(575), SITE(6365)), 0.0), Value(0.08)), add(element(get(q2_11637, NM(575), SITE(6366)), 1.0), Value(0.12))}; invoke(t9659, NM(227), SITE(6367), t9660, uint32_t(4)); }); });
(void)({ const Value t9661 = c2_11631->v; ({ const Value t9662[] = {Value((num(element(get(q2_11637, NM(796), SITE(6368)), 0.0)) - 0.13)), add(element(get(q2_11637, NM(796), SITE(6369)), 1.0), Value(0.06))}; invoke(t9661, NM(181), SITE(6370), t9662, uint32_t(2)); }); });
(void)({ const Value t9663 = c2_11631->v; ({ const Value t9664[] = {Value((num(element(get(q2_11637, NM(796), SITE(6371)), 0.0)) - 0.1)), add(element(get(q2_11637, NM(796), SITE(6372)), 1.0), Value(0.24)), add(element(get(q2_11637, NM(796), SITE(6373)), 0.0), Value(0.02)), add(element(get(q2_11637, NM(796), SITE(6374)), 1.0), Value(0.34))}; invoke(t9663, NM(227), SITE(6375), t9664, uint32_t(4)); }); });
if (!truthy(get(q2_11637, NM(806), SITE(6376)))) {
{
(void)({ const Value t9665 = c2_11631->v; ({ const Value t9666[] = {Value((num(element(get(q2_11637, NM(796), SITE(6377)), 0.0)) - 0.16)), Value((num(element(get(q2_11637, NM(796), SITE(6378)), 1.0)) - 0.06))}; invoke(t9665, NM(181), SITE(6379), t9666, uint32_t(2)); }); });
(void)({ const Value t9667 = c2_11631->v; ({ const Value t9668[] = {Value(0.0), Value((num(element(get(q2_11637, NM(796), SITE(6380)), 1.0)) - 0.06)), add(element(get(q2_11637, NM(575), SITE(6381)), 0.0), Value(0.26)), add(element(get(q2_11637, NM(796), SITE(6382)), 1.0), Value(0.04))}; invoke(t9667, NM(227), SITE(6383), t9668, uint32_t(4)); }); });
}
}
(void)({ const Value t9669 = c2_11631->v; invoke(t9669, NM(178), SITE(6384), nullptr, uint32_t(0)); });
if (truthy(get(q2_11637, NM(806), SITE(6385)))) {
{
(void)({ const Value t9670 = c2_11631->v; invoke(t9670, NM(174), SITE(6386), nullptr, uint32_t(0)); });
{ double i_11904 = 0.0;
for (; (i_11904 < 26.0); (i_11904 = (i_11904 + 1.0))) {
{
double X_11905 = ((-0.56) + (1.08 * num(({ const Value t9672[] = {Value(9.0), Value(i_11904)}; call(G.hash_228, undefined, t9672, uint32_t(2)); })))); double Y_11906 = (0.5 + (0.5 * num(({ const Value t9673[] = {Value(11.0), Value(i_11904)}; call(G.hash_228, undefined, t9673, uint32_t(2)); })))); double r_11907 = 0.034;
(void)({ const Value t9674 = c2_11631->v; ({ const Value t9675[] = {Value((X_11905 - r_11907)), Value(Y_11906)}; invoke(t9674, NM(181), SITE(6387), t9675, uint32_t(2)); }); });
(void)({ const Value t9676 = c2_11631->v; ({ const Value t9677[] = {Value(X_11905), Value((Y_11906 - (r_11907 * 1.3))), Value((X_11905 + r_11907)), Value(Y_11906)}; invoke(t9676, NM(227), SITE(6388), t9677, uint32_t(4)); }); });
}
} }
(void)({ const Value t9678 = c2_11631->v; invoke(t9678, NM(178), SITE(6389), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11637, NM(829), SITE(6390)))) {
{
(void)({ const Value t9679 = c2_11631->v; invoke(t9679, NM(174), SITE(6391), nullptr, uint32_t(0)); });
{ double i_11908 = 0.0;
for (; (i_11908 < 16.0); (i_11908 = (i_11908 + 1.0))) {
{
double X_11909 = ((-0.75) + (i_11908 * 0.085));
(void)({ const Value t9681 = c2_11631->v; ({ const Value t9682[] = {Value(X_11909), Value((1.0 + (0.02 * num(({ const Value t9683[] = {Value(i_11908), Value(3.0)}; call(G.hash_228, undefined, t9683, uint32_t(2)); })))))}; invoke(t9681, NM(181), SITE(6392), t9682, uint32_t(2)); }); });
(void)({ const Value t9684 = c2_11631->v; ({ const Value t9685[] = {Value((X_11909 - 0.05)), Value((1.06 + ({ double t9687 = (less(get(q2_11637, NM(829), SITE(6393)), Value(1.0), 1) ? 0.07 : 0.0); (t9687 * num(({ const Value t9686[] = {Value(i_11908), Value(4.0)}; call(G.hash_228, undefined, t9686, uint32_t(2)); }))); })))}; invoke(t9684, NM(180), SITE(6394), t9685, uint32_t(2)); }); });
}
} }
(void)({ const Value t9688 = c2_11631->v; invoke(t9688, NM(178), SITE(6395), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// trace3 32666
Value f887(Value z_13286, Value back5_13287, double n3_13269, Value XS_13268, Value c2_13256, Value PX_13261, Value PY_13262, Value world_13257) { 
{ double q2_13288 = 0.0;
for (; (q2_13288 <= n3_13269); (q2_13288 = (q2_13288 + 1.0))) {
{
Value X_13289 = element(XS_13268, (truthy(back5_13287) ? (n3_13269 - q2_13288) : q2_13288));
(void)({ const Value t13957 = c2_13256; ({ Arr* t13958 = array(1); spread(t13958, f886(X_13289, ({ const Value t13959[] = {X_13289}; call(z_13286, undefined, t13959, uint32_t(1)); }), PX_13261, PY_13262, world_13257)); const Value t13958r = invoke(t13957, NM(180), SITE(9097), t13958->a, uint32_t(t13958->n)); keep(t13958); t13958r; }); });
}
} }
return undefined;
}
// function 32839
Value w925(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13412 = c.fn->held_()[0]; const Value X_13420 = c.fn->held_()[1]; const double T5_13417 = num(c.fn->held_()[2]); const Value Y_13421 = c.fn->held_()[3];  const Value t14258 = listOf(c[0]); Value a2_13445 = element(t14258, 0.0); Value b_13446 = element(t14258, 1.0); Value e_13447 = element(t14258, 2.0); Value f3_13448 = element(t14258, 3.0); Value deep4_13449 = element(t14258, 4.0); Value j_13450 = c[1]; 
if (less(deep4_13449, Value(2.0), 1)) {
return undefined;
}
{ double v_13451 = 0.0;
for (; (v_13451 < 5.0); (v_13451 = (v_13451 + 1.0))) {
{
double u_13452 = (0.25 + (0.75 * num(({ const Value t14260[] = {j_13450, Value(v_13451), Value(5.0)}; call(G.hash_228, undefined, t14260, uint32_t(3)); })))); double A3_13453 = ({ double t14264 = ({ double t14261 = (num(f3_13448) - num(b_13446)); std::atan2(t14261, (num(e_13447) - num(a2_13445))); }); (t14264 + ({ double t14263 = (truthy(double(i32(v_13451) & i32(1.0))) ? 1.0 : (-1.0)); (t14263 * (0.35 + (0.5 * num(({ const Value t14262[] = {j_13450, Value(v_13451), Value(6.0)}; call(G.hash_228, undefined, t14262, uint32_t(3)); }))))); })); }); double R4_13454 = (0.035 + (0.045 * num(({ const Value t14265[] = {j_13450, Value(v_13451), Value(7.0)}; call(G.hash_228, undefined, t14265, uint32_t(3)); })))); Value p_13455 = add(a2_13445, Value(((num(e_13447) - num(a2_13445)) * u_13452))); Value w2_13456 = add(b_13446, Value(((num(f3_13448) - num(b_13446)) * u_13452)));
(void)({ const Value t14266 = c2_13412; ({ const Value t14267[] = {add(X_13420, Value((num(p_13455) * T5_13417))), Value((num(Y_13421) - (num(w2_13456) * T5_13417)))}; invoke(t14266, NM(181), SITE(9289), t14267, uint32_t(2)); }); });
(void)({ const Value t14268 = c2_13412; ({ const Value t14269[] = {add(X_13420, Value((num(add(p_13455, Value((std::cos(A3_13453) * R4_13454)))) * T5_13417))), Value((num(Y_13421) - (num(add(w2_13456, Value((std::sin(A3_13453) * R4_13454)))) * T5_13417)))}; invoke(t14268, NM(180), SITE(9290), t14269, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 33612
Value w1008(const Call& c) { (void)c;     Value a2_13688 = c[0]; 
return ({ const Value t15501 = a2_13688; ({ const Value t15502[] = {TX(776), Value(2.0)}; invoke(t15501, NM(949), SITE(9981), t15502, uint32_t(2)); }); });
}
// function 33700
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13716 = c[0]; 
Value a2_13717 = ({ const Value t15716 = S37_13716; ({ const Value t15717[] = {TX(727), TX(12)}; invoke(t15716, NM(947), SITE(10120), t15717, uint32_t(2)); }); });
(void)({ const Value t15718 = TX(719); set(a2_13717, NM(57), t15718, SITE(10121)); t15718; });
(void)(co_await Each{({ const Value t15719 = a2_13717; ({ const Value t15720[] = {get(S37_13716, NM(7), SITE(10122)), get(S37_13716, NM(133), SITE(10123))}; invoke(t15719, NM(945), SITE(10124), t15720, uint32_t(2)); }); })});
(void)({ const double t15721 = 1.0; set(a2_13717, NM(139), Value(t15721), SITE(10125)); t15721; });
(void)(co_await Each{({ const Value t15722 = a2_13717; ({ const Value t15723[] = {TX(718), ({ const Value t15724 = S37_13716; ({ const Value t15725[] = {Value(4.0), Value(7.0)}; invoke(t15724, NM(140), SITE(10126), t15725, uint32_t(2)); }); }), made(SHAPE(118), {TX(719)})}; invoke(t15722, NM(949), SITE(10127), t15723, uint32_t(3)); }); })});
Value g_13718 = ({ const Value t15726 = S37_13716; ({ const Value t15727[] = {TX(1053), null, made(SHAPE(227), {add(get(S37_13716, NM(7), SITE(10128)), Value(9.0)), Value((num(get(S37_13716, NM(133), SITE(10129))) - 0.1)), Value(5.5), Value((-1.0)), TX(1054)})}; invoke(t15726, NM(948), SITE(10130), t15727, uint32_t(3)); }); });
(void)({ const Value t15728 = S37_13716; ({ const Value t15729[] = {(equal(get(get(S37_13716, NM(966), SITE(10131)), NM(78), SITE(10132)), TX(35)) ? TX(1055) : TX(1056)), Value((-12.0)), g_13718}; invoke(t15728, NM(930), SITE(10133), t15729, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15730 = g_13718; ({ const Value t15731[] = {add(get(S37_13716, NM(7), SITE(10134)), Value(0.3)), Value(1.4), made(SHAPE(228), {Value(true), Value(false), Value(6.0)})}; invoke(t15730, NM(967), SITE(10135), t15731, uint32_t(3)); }); })});
(void)({ const Value t15732 = ({ 0.0; undefined; }); set(a2_13717, NM(57), t15732, SITE(10136)); t15732; });
(void)({ const Value t15733 = S37_13716; ({ const Value t15734[] = {({ const Value t15735 = a2_13717; ({ const Value t15736[] = {TX(1057), Value(2.2)}; invoke(t15735, NM(949), SITE(10137), t15736, uint32_t(2)); }); })}; invoke(t15733, NM(332), SITE(10138), t15734, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15737 = g_13718; ({ const Value t15738[] = {Value((num(get(S37_13716, NM(7), SITE(10139))) - 11.0)), Value(7.0), made(SHAPE(228), {Value(true), Value(false), Value(6.5)})}; invoke(t15737, NM(967), SITE(10140), t15738, uint32_t(3)); }); })});
(void)({ const bool t15739 = true; set(g_13718, NM(955), Value(t15739), SITE(10141)); t15739; });
(void)(co_await Each{({ const Value t15740 = a2_13717; ({ const Value t15741[] = {TX(983), Value(1.6)}; invoke(t15740, NM(949), SITE(10142), t15741, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15742 = a2_13717; ({ const Value t15743[] = {TX(980), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t15742, NM(949), SITE(10143), t15743, uint32_t(3)); }); })});
if (truthy(({ const Value t15744 = S37_13716; ({ const Value t15745[] = {Value(0.5)}; invoke(t15744, NM(236), SITE(10144), t15745, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15746 = a2_13717; ({ const Value t15747[] = {Value(9.0)}; invoke(t15746, NM(377), SITE(10145), t15747, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15748 = a2_13717; ({ const Value t15749[] = {Value(1.0)}; invoke(t15748, NM(951), SITE(10146), t15749, uint32_t(1)); }); })});
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34184
Value w1110(const Call& c) { (void)c;     Value a2_13890 = c[0]; 
return get(a2_13890, NM(955), SITE(10860));
}
// function 34267
static Sleeper g1117(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13915 = c[0]; 
Value l_13916 = ({ const Value t16936 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16937[] = {Value(function(w1118, "", 0, {S37_13915}, 2))}; invoke(t16936, NM(16), SITE(10983), t16937, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16938 = S37_13915; ({ Arr* t16939 = array(1); spread(t16939, ({ const Value t16940 = l_13916; ({ const Value t16941[] = {Value(function(w1119, "", 2, {S37_13915}, 2))}; invoke(t16940, NM(16), SITE(10984), t16941, uint32_t(1)); }); })); const Value t16939r = invoke(t16938, NM(285), SITE(10985), t16939->a, uint32_t(t16939->n)); keep(t16939); t16939r; }); })});
for (Walk t16942(l_13916); t16942.next();) { Value a2_13919 = t16942.now();
(void)({ const double t16943 = 1.0; set(a2_13919, NM(139), Value(t16943), SITE(10986)); t16943; });
}
for (Walk t16944(listed({listed({TX(775), Value(6.0)}), listed({TX(833), Value(6.0)}), listed({TX(1031), Value(6.0)}), listed({TX(1006), Value(4.0)}), listed({TX(775), Value(5.0)})})); t16944.next();) { const Value t16945 = listOf(t16944.now()); Value p_13920 = element(t16945, 0.0); Value d_13921 = element(t16945, 1.0);
(void)(co_await Each{({ const Value t16946 = S37_13915; ({ Arr* t16947 = array(1); spread(t16947, ({ const Value t16948 = l_13916; ({ const Value t16949[] = {Value(function(w1120, "", 2, {S37_13915, p_13920, d_13921}, 2))}; invoke(t16948, NM(16), SITE(10987), t16949, uint32_t(1)); }); })); const Value t16947r = invoke(t16946, NM(285), SITE(10988), t16947->a, uint32_t(t16947->n)); keep(t16947); t16947r; }); })});
}
(void)(co_await Each{({ const Value t16950 = S37_13915; ({ Arr* t16951 = array(1); spread(t16951, ({ const Value t16952 = l_13916; ({ const Value t16953[] = {Value(function(w1122, "", 1, {S37_13915}, 2))}; invoke(t16952, NM(16), SITE(10989), t16953, uint32_t(1)); }); })); const Value t16951r = invoke(t16950, NM(285), SITE(10990), t16951->a, uint32_t(t16951->n)); keep(t16951); t16951r; }); })});
co_return undefined;
}
Value w1117(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1117(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34855
Value w1202(const Call& c) { (void)c;   const Value S37_14094 = c.fn->held_()[0]; const Value D10_14096 = c.fn->held_()[1];  Value a2_14112 = c[0]; Value i_14113 = c[1]; 
return ({ const Value t18412 = Value(function(w1203, "", 0, {S37_14094, i_14113, a2_14112, D10_14096}, 0)); call(t18412, undefined, nullptr, uint32_t(0)); });
}
// function 35191
Value w1227(const Call& c) { (void)c;     Value a2_14174 = c[0]; 
(void)({ const Value t19004 = TX(173); set(a2_14174, NM(57), t19004, SITE(12356)); t19004; });
(void)({ const Value t19005 = TX(425); set(a2_14174, NM(165), t19005, SITE(12357)); t19005; });
return undefined;
}
// function 35249
static Sleeper g1231(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_14179 = c.fn->held_()[0]; const Value s2_14177 = c.fn->held_()[1]; const Value S37_14176 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19092 = h4_14179; ({ const Value t19093[] = {(less(s2_14177, Value(0.0), 1) ? Value((num(element(get(S37_14176, NM(337), SITE(12418)), 0.0)) - 4.0)) : add(element(get(S37_14176, NM(337), SITE(12419)), 1.0), Value(4.0))), get(S37_14176, NM(133), SITE(12420)), made(SHAPE(207), {Value(4.4)})}; invoke(t19092, NM(945), SITE(12421), t19093, uint32_t(3)); }); })});
(void)({ const bool t19094 = true; set(h4_14179, NM(955), Value(t19094), SITE(12422)); t19094; });
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35563
static Sleeper g1274(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14258 = c[0]; 
Value a2_14259 = ({ const Value t19699 = S37_14258; ({ const Value t19700[] = {({ Obj* t19701 = object(6); copyInto(t19701, ({ const Value t19702 = S37_14258; ({ const Value t19703[] = {TX(715)}; invoke(t19702, NM(936), SITE(12877), t19703, uint32_t(1)); }); })); t19701->put(NM(86), TX(1217)); t19701->put(NM(92), TX(1217)); t19701->put(NM(95), Value(0.0)); t19701->put(NM(88), Value(0.0)); t19701->put(NM(98), Value(0.0)); Value{t19701}; }), TX(12)}; invoke(t19699, NM(947), SITE(12878), t19700, uint32_t(2)); }); }); Value c2_14260 = listed({({ const Value t19704 = S37_14258; ({ const Value t19705[] = {({ const Value t19706 = S37_14258; invoke(t19706, NM(980), SITE(12879), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19704, NM(947), SITE(12880), t19705, uint32_t(2)); }); }), ({ const Value t19707 = S37_14258; ({ const Value t19708[] = {({ const Value t19709 = S37_14258; invoke(t19709, NM(980), SITE(12881), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19707, NM(947), SITE(12882), t19708, uint32_t(2)); }); })});
(void)({ const Value t19710 = element(c2_14260, 0.0); const Value t19712 = get(t19710, NM(7), SITE(12883)); const double t19713 = (num(t19712) - 5.0); set(t19710, NM(7), Value(t19713), SITE(12884)); t19713; });
(void)({ const Value t19714 = element(c2_14260, 1.0); const Value t19716 = get(t19714, NM(7), SITE(12885)); const double t19717 = (num(t19716) - 7.0); set(t19714, NM(7), Value(t19717), SITE(12886)); t19717; });
(void)({ const Value t19718 = S37_14258; ({ const Value t19719[] = {TX(1108), Value((-8.0)), element(c2_14260, 0.0)}; invoke(t19718, NM(930), SITE(12887), t19719, uint32_t(3)); }); });
(void)({ const Value t19720 = S37_14258; ({ const Value t19721[] = {TX(1218), Value((-12.0)), a2_14259}; invoke(t19720, NM(930), SITE(12888), t19721, uint32_t(3)); }); });
Value hide_14261 = ({ const bool t19726 = ((equal(get(get(S37_14258, NM(956), SITE(12889)), NM(56), SITE(12890)), TX(41)) && ({ double t19722 = G.BINS_1310; less(Value(t19722), add(element(get(S37_14258, NM(337), SITE(12891)), 0.0), Value(2.0)), 1); })) && ({ double t19723 = G.BINS_1310; (t19723 < (num(element(get(S37_14258, NM(337), SITE(12892)), 1.0)) - 2.0)); })); !t19726 ? Value(t19726) : ({ const Value t19724 = S37_14258; ({ const Value t19725[] = {Value(0.6)}; invoke(t19724, NM(236), SITE(12893), t19725, uint32_t(1)); }); }); }); Value X_14262 = (truthy(hide_14261) ? Value(G.BINS_1310) : get(S37_14258, NM(7), SITE(12894))); Value z_14263 = (truthy(hide_14261) ? get(G.Z_1305, NM(136), SITE(12895)) : get(S37_14258, NM(133), SITE(12896)));
(void)({ const Value t19727 = S37_14258; ({ const Value t19728[] = {({ const Value t19729 = S37_14258; ({ Arr* t19730 = array(1); spread(t19730, ({ const Value t19731 = c2_14260; ({ const Value t19732[] = {Value(function(w1275, "", 2, {X_14262, z_14263}, 2))}; invoke(t19731, NM(16), SITE(12897), t19732, uint32_t(1)); }); })); const Value t19730r = invoke(t19729, NM(285), SITE(12898), t19730->a, uint32_t(t19730->n)); keep(t19730); t19730r; }); })}; invoke(t19727, NM(332), SITE(12899), t19728, uint32_t(1)); }); });
if (truthy(hide_14261)) {
{
Value b_14266 = made(SHAPE(224), {Value(G.BINS_1310), Value(24.5)});
(void)(co_await Each{({ const Value t19733 = a2_14259; ({ const Value t19734[] = {Value((num(X_14262) - 0.5)), z_14263, made(SHAPE(207), {Value(4.6)})}; invoke(t19733, NM(945), SITE(12900), t19734, uint32_t(3)); }); })});
(void)({ const bool t19735 = true; set(a2_14259, NM(979), Value(t19735), SITE(12901)); t19735; });
(void)(co_await Each{({ const Value t19736 = S37_14258; ({ const Value t19737[] = {Value(4.5)}; invoke(t19736, NM(881), SITE(12902), t19737, uint32_t(1)); }); })});
(void)({ const Value t19738 = c2_14260; ({ const Value t19739[] = {Value(function(w1276, "", 2, {}, 2))}; invoke(t19738, NM(21), SITE(12903), t19739, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19740 = S37_14258; ({ Arr* t19741 = array(1); spread(t19741, ({ const Value t19742 = c2_14260; ({ const Value t19743[] = {Value(function(w1277, "", 1, {}, 2))}; invoke(t19742, NM(16), SITE(12904), t19743, uint32_t(1)); }); })); const Value t19741r = invoke(t19740, NM(285), SITE(12905), t19741->a, uint32_t(t19741->n)); keep(t19741); t19741r; }); })});
(void)({ const Value t19744 = S37_14258; ({ const Value t19745[] = {TX(1072), Value((-10.0)), b_14266}; invoke(t19744, NM(930), SITE(12906), t19745, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19746 = S37_14258; ({ const Value t19747[] = {Value(1.4)}; invoke(t19746, NM(881), SITE(12907), t19747, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19748 = S37_14258; ({ Arr* t19749 = array(1); spread(t19749, ({ const Value t19750 = c2_14260; ({ const Value t19751[] = {Value(function(w1278, "", 2, {b_14266, z_14263}, 2))}; invoke(t19750, NM(16), SITE(12908), t19751, uint32_t(1)); }); })); const Value t19749r = invoke(t19748, NM(285), SITE(12909), t19749->a, uint32_t(t19749->n)); keep(t19749); t19749r; }); })});
(void)({ const bool t19752 = false; set(a2_14259, NM(979), Value(t19752), SITE(12910)); t19752; });
(void)({ const Value t19754 = ({ const Value t19753 = TX(835); set(a2_14259, NM(138), t19753, SITE(12911)); t19753; }); set(a2_14259, NM(476), t19754, SITE(12912)); t19754; });
(void)(co_await Each{({ const Value t19755 = S37_14258; ({ const Value t19756[] = {Value(1.6)}; invoke(t19755, NM(881), SITE(12913), t19756, uint32_t(1)); }); })});
(void)({ const double t19757 = 0.0; set(a2_14259, NM(476), Value(t19757), SITE(12914)); t19757; });
(void)(co_await Each{({ const Value t19758[] = {S37_14258, element(c2_14260, 0.0), a2_14259}; call(G.cuff_6397, undefined, t19758, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19759 = S37_14258; ({ const Value t19760[] = {({ const Value t19761 = a2_14259; ({ const Value t19762[] = {Value((-1.0)), made(SHAPE(212), {Value(true), Value(1.1)})}; invoke(t19761, NM(951), SITE(12915), t19762, uint32_t(2)); }); }), ({ const Value t19763 = element(c2_14260, 0.0); ({ const Value t19764[] = {Value((-1.0)), made(SHAPE(207), {Value(1.1)})}; invoke(t19763, NM(951), SITE(12916), t19764, uint32_t(2)); }); }), ({ const Value t19765 = element(c2_14260, 1.0); ({ const Value t19766[] = {Value((-1.0)), made(SHAPE(207), {Value(1.1)})}; invoke(t19765, NM(951), SITE(12917), t19766, uint32_t(2)); }); })}; invoke(t19759, NM(285), SITE(12918), t19760, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19767 = S37_14258; ({ const Value t19768[] = {({ const Value t19769 = a2_14259; ({ const Value t19770[] = {Value(1.0), made(SHAPE(207), {Value(4.6)})}; invoke(t19769, NM(951), SITE(12919), t19770, uint32_t(2)); }); })}; invoke(t19767, NM(332), SITE(12920), t19768, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19771 = S37_14258; ({ const Value t19772[] = {Value(4.0)}; invoke(t19771, NM(881), SITE(12921), t19772, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19773 = element(c2_14260, 1.0); ({ const Value t19774[] = {TX(1096), Value(4.0)}; invoke(t19773, NM(949), SITE(12922), t19774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19775 = element(c2_14260, 0.0); ({ const Value t19776[] = {TX(780), Value(4.0), made(SHAPE(118), {TX(63)})}; invoke(t19775, NM(949), SITE(12923), t19776, uint32_t(3)); }); })});
(void)({ const Value t19777 = S37_14258; ({ const Value t19778[] = {TX(1122), Value((-14.0)), element(c2_14260, 0.0)}; invoke(t19777, NM(930), SITE(12924), t19778, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19779 = S37_14258; ({ Arr* t19780 = array(1); spread(t19780, ({ const Value t19781 = c2_14260; ({ const Value t19782[] = {Value(function(w1279, "", 1, {}, 2))}; invoke(t19781, NM(16), SITE(12925), t19782, uint32_t(1)); }); })); const Value t19780r = invoke(t19779, NM(285), SITE(12926), t19780->a, uint32_t(t19780->n)); keep(t19780); t19780r; }); })});
}
}
co_return undefined;
}
Value w1274(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1274(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 35727
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14301 = c[0]; Value a2_14302 = c[1]; Value t19909 = c[2]; if (t19909.undef()) t19909 = ({ const Value t19910 = S37_14301; ({ const Value t19911[] = {Value(15.0), Value(40.0)}; invoke(t19910, NM(140), SITE(13022), t19911, uint32_t(2)); }); }); Value secs2_14303 = t19909; 
(void)(co_await Each{({ const Value t19912 = a2_14302; ({ const Value t19913[] = {get(G.WC_1260, NM(886), SITE(13023)), get(G.Z_1305, NM(356), SITE(13024))}; invoke(t19912, NM(945), SITE(13025), t19913, uint32_t(2)); }); })});
(void)({ const Value t19914 = S37_14301; ({ const Value t19915[] = {TX(1182), Value((-26.0)), a2_14302}; invoke(t19914, NM(930), SITE(13026), t19915, uint32_t(3)); }); });
(void)({ const bool t19916 = true; set(a2_14302, NM(979), Value(t19916), SITE(13027)); t19916; });
(void)({ const Value t19917 = S37_14301; ({ const Value t19918[] = {TX(1219), Value((-28.0)), ({ const Value t19919[] = {S37_14301}; call(G.wc_1296, undefined, t19919, uint32_t(1)); }), Value((num(secs2_14303) * 0.8))}; invoke(t19917, NM(930), SITE(13028), t19918, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19920 = S37_14301; ({ const Value t19921[] = {secs2_14303}; invoke(t19920, NM(881), SITE(13029), t19921, uint32_t(1)); }); })});
(void)({ const bool t19922 = false; set(a2_14302, NM(979), Value(t19922), SITE(13030)); t19922; });
(void)({ const Value t19923 = S37_14301; ({ const Value t19924[] = {TX(1220), Value((-24.0)), a2_14302}; invoke(t19923, NM(930), SITE(13031), t19924, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19925 = a2_14302; ({ const Value t19926[] = {TX(729), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t19925, NM(949), SITE(13032), t19926, uint32_t(3)); }); })});
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35756
static Sleeper g1295(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_14314 = c.fn->held_()[0]; const Value q2_14317 = c.fn->held_()[1]; const Value i_14318 = c.fn->held_()[2]; const Value S37_14311 = c.fn->held_()[3]; const Value T5_14313 = c.fn->held_()[4];  
bool flies_14319 = (equal(k_14314, TX(1053)) || equal(k_14314, TX(604))); Value X_14320 = get(q2_14317, NM(7), SITE(13054));
if (flies_14319) {
{
(void)({ const Value t20029 = add(add(X_14320, Value(11.0)), i_14318); set(q2_14317, NM(7), t20029, SITE(13055)); t20029; });
(void)({ const double t20030 = 5.0; set(q2_14317, NM(665), Value(t20030), SITE(13056)); t20030; });
(void)({ const double t20031 = (-1.0); set(q2_14317, NM(139), Value(t20031), SITE(13057)); t20031; });
(void)(co_await Each{({ const Value t20032 = q2_14317; ({ const Value t20033[] = {X_14320, Value(0.0), made(SHAPE(280), {Value(true)})}; invoke(t20032, NM(967), SITE(13058), t20033, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t20035 = ({ Value t20034 = add(element(get(S37_14311, NM(337), SITE(13059)), 1.0), Value(1.0)); add(t20034, Value((num(i_14318) * 0.7))); }); set(q2_14317, NM(7), t20035, SITE(13060)); t20035; });
(void)(co_await Each{({ const Value t20036 = q2_14317; ({ const Value t20037[] = {X_14320, get(q2_14317, NM(133), SITE(13061)), made(SHAPE(207), {Value(1.0)})}; invoke(t20036, NM(945), SITE(13062), t20037, uint32_t(3)); }); })});
}
}
{ double n3_14321 = 0.0;
for (; (n3_14321 < 5.0); (n3_14321 = (n3_14321 + 1.0))) {
{
(void)(co_await Each{({ const Value t20039 = q2_14317; ({ const Value t20040[] = {({ Value t20043 = add(get(T5_14313, NM(7), SITE(13063)), Value(1.4)); add(t20043, ({ const Value t20041 = S37_14311; ({ const Value t20042[] = {Value(0.0), Value(1.4)}; invoke(t20041, NM(140), SITE(13064), t20042, uint32_t(2)); }); })); }), Value(({ double t20044 = (G.TZ_1259 - 0.5); (t20044 + (num(i_14318) * 0.14)); })), made(SHAPE(207), {Value(0.6)})}; invoke(t20039, NM(945), SITE(13065), t20040, uint32_t(3)); }); })});
(void)({ const double t20045 = 1.0; set(q2_14317, NM(790), Value(t20045), SITE(13066)); t20045; });
(void)(co_await Each{({ const Value t20046 = S37_14311; ({ const Value t20047[] = {({ const Value t20048 = S37_14311; ({ const Value t20049[] = {Value(1.0), Value(2.5)}; invoke(t20048, NM(140), SITE(13067), t20049, uint32_t(2)); }); })}; invoke(t20046, NM(881), SITE(13068), t20047, uint32_t(1)); }); })});
(void)({ const double t20050 = 0.0; set(q2_14317, NM(790), Value(t20050), SITE(13069)); t20050; });
}
} }
if (flies_14319) {
{
(void)(co_await Each{({ const Value t20051 = q2_14317; ({ const Value t20052[] = {add(get(q2_14317, NM(7), SITE(13070)), Value(13.0)), Value(7.0), made(SHAPE(281), {Value(false)})}; invoke(t20051, NM(967), SITE(13071), t20052, uint32_t(3)); }); })});
(void)({ const bool t20053 = true; set(q2_14317, NM(955), Value(t20053), SITE(13072)); t20053; });
}
} else {
(void)(co_await Each{({ const Value t20054 = q2_14317; ({ const Value t20055[] = {Value(1.0), made(SHAPE(207), {Value(1.6)})}; invoke(t20054, NM(951), SITE(13073), t20055, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1295(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1295(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36096
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14443 = c[0]; 
Value T5_14444 = ({ const Value t20770 = get(S37_14443, NM(896), SITE(13530)); ({ const Value t20771[] = {S37_14443, get(S37_14443, NM(7), SITE(13531))}; invoke(t20770, NM(986), SITE(13532), t20771, uint32_t(2)); }); });
if (!truthy(T5_14444)) {
co_return undefined;
}
const Value t20773 = listOf(({ const Value t20772[] = {T5_14444}; call(G.seats_1293, undefined, t20772, uint32_t(1)); })); Value p_14445 = element(t20773, 0.0); Value q2_14446 = element(t20773, 1.0); Value a2_14447 = ({ const Value t20774 = S37_14443; ({ const Value t20775[] = {({ const Value t20776 = S37_14443; ({ const Value t20777[] = {TX(762), TX(715)}; invoke(t20776, NM(946), SITE(13533), t20777, uint32_t(2)); }); }), TX(12)}; invoke(t20774, NM(947), SITE(13534), t20775, uint32_t(2)); }); }); Value b_14448 = ({ const Value t20778 = S37_14443; ({ const Value t20779[] = {TX(943), TX(12)}; invoke(t20778, NM(947), SITE(13535), t20779, uint32_t(2)); }); });
(void)({ const Value t20780 = b_14448; const Value t20782 = get(t20780, NM(7), SITE(13536)); const double t20783 = (num(t20782) - 0.9); set(t20780, NM(7), Value(t20783), SITE(13537)); t20783; });
(void)(co_await Each{({ const Value t20784 = S37_14443; ({ const Value t20785[] = {({ const Value t20786 = a2_14447; ({ const Value t20787[] = {element(p_14445, 0.0), element(p_14445, 1.0)}; invoke(t20786, NM(945), SITE(13538), t20787, uint32_t(2)); }); }), ({ const Value t20788 = b_14448; ({ const Value t20789[] = {element(q2_14446, 0.0), element(q2_14446, 1.0)}; invoke(t20788, NM(945), SITE(13539), t20789, uint32_t(2)); }); })}; invoke(t20784, NM(285), SITE(13540), t20785, uint32_t(2)); }); })});
(void)({ const Value t20790 = element(p_14445, 2.0); set(a2_14447, NM(139), t20790, SITE(13541)); t20790; });
(void)({ const Value t20791 = element(q2_14446, 2.0); set(b_14448, NM(139), t20791, SITE(13542)); t20791; });
(void)({ const Value t20793 = ({ const Value t20792 = TX(799); set(a2_14447, NM(138), t20792, SITE(13543)); t20792; }); set(a2_14447, NM(476), t20793, SITE(13544)); t20793; });
(void)({ const Value t20794 = TX(798); set(a2_14447, NM(57), t20794, SITE(13545)); t20794; });
(void)({ const Value t20796 = ({ const Value t20795 = TX(921); set(b_14448, NM(138), t20795, SITE(13546)); t20795; }); set(b_14448, NM(476), t20796, SITE(13547)); t20796; });
Value off3_14449 = ({ const Value t20797 = S37_14443; ({ const Value t20798[] = {TX(798), a2_14447, Value((-19.0))}; invoke(t20797, NM(964), SITE(13548), t20798, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20799 = b_14448; ({ const Value t20800[] = {TX(1066), Value(8.0)}; invoke(t20799, NM(949), SITE(13549), t20800, uint32_t(2)); }); })});
Value c2_14450 = ({ const Value t20801 = S37_14443; ({ const Value t20802[] = {TX(727), TX(9)}; invoke(t20801, NM(947), SITE(13550), t20802, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20803 = c2_14450; ({ const Value t20804[] = {add(get(T5_14444, NM(7), SITE(13551)), Value(2.4)), Value(24.0)}; invoke(t20803, NM(945), SITE(13552), t20804, uint32_t(2)); }); })});
(void)({ const double t20805 = (-1.0); set(c2_14450, NM(139), Value(t20805), SITE(13553)); t20805; });
(void)(co_await Each{({ const Value t20806 = c2_14450; ({ const Value t20807[] = {TX(1030), Value(6.0)}; invoke(t20806, NM(949), SITE(13554), t20807, uint32_t(2)); }); })});
if (truthy(({ const Value t20808 = S37_14443; ({ const Value t20809[] = {Value(0.6)}; invoke(t20808, NM(236), SITE(13555), t20809, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20810 = c2_14450; ({ const Value t20811[] = {TX(1029), Value(9.0)}; invoke(t20810, NM(949), SITE(13556), t20811, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20812 = c2_14450; ({ const Value t20813[] = {TX(861), Value(1.6)}; invoke(t20812, NM(949), SITE(13557), t20813, uint32_t(2)); }); })});
(void)({ const Value t20814 = S37_14443; ({ const Value t20815[] = {({ const Value t20816 = c2_14450; ({ const Value t20817[] = {Value(1.0)}; invoke(t20816, NM(951), SITE(13558), t20817, uint32_t(1)); }); })}; invoke(t20814, NM(332), SITE(13559), t20815, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20818 = b_14448; ({ const Value t20819[] = {TX(921), ({ const Value t20820 = S37_14443; ({ const Value t20821[] = {Value(12.0), Value(26.0)}; invoke(t20820, NM(140), SITE(13560), t20821, uint32_t(2)); }); })}; invoke(t20818, NM(949), SITE(13561), t20819, uint32_t(2)); }); })});
(void)call(off3_14449, undefined, nullptr, uint32_t(0));
(void)({ const Value t20822 = ({ 0.0; undefined; }); set(a2_14447, NM(57), t20822, SITE(13562)); t20822; });
(void)({ const double t20824 = ({ const double t20823 = 0.0; set(b_14448, NM(476), Value(t20823), SITE(13563)); t20823; }); set(a2_14447, NM(476), Value(t20824), SITE(13564)); t20824; });
(void)({ const Value t20825 = S37_14443; ({ const Value t20826[] = {TX(1021), Value((-24.0)), b_14448}; invoke(t20825, NM(930), SITE(13565), t20826, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20827 = S37_14443; ({ const Value t20828[] = {({ const Value t20829 = a2_14447; ({ const Value t20830[] = {TX(775), Value(2.0)}; invoke(t20829, NM(949), SITE(13566), t20830, uint32_t(2)); }); }), ({ const Value t20831 = b_14448; ({ const Value t20832[] = {TX(1030), Value(2.0)}; invoke(t20831, NM(949), SITE(13567), t20832, uint32_t(2)); }); })}; invoke(t20827, NM(285), SITE(13568), t20828, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20833 = S37_14443; ({ const Value t20834[] = {({ const Value t20835 = a2_14447; ({ const Value t20836[] = {Value((-1.0))}; invoke(t20835, NM(951), SITE(13569), t20836, uint32_t(1)); }); }), ({ const Value t20837 = b_14448; ({ const Value t20838[] = {Value((-1.0))}; invoke(t20837, NM(951), SITE(13570), t20838, uint32_t(1)); }); })}; invoke(t20833, NM(285), SITE(13571), t20834, uint32_t(2)); }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 38161
static Sleeper g1433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14770 = c[0]; Value a2_14771 = c[1]; Value x_14772 = c[2]; Value t22896 = c[3]; if (t22896.undef()) t22896 = Value(0.34); Value high4_14773 = t22896; 
double d_14774 = (less(x_14772, get(a2_14771, NM(7), SITE(14915)), 1) ? 1.0 : (-1.0));
(void)({ const double t22897 = d_14774; set(a2_14771, NM(139), Value(t22897), SITE(14916)); t22897; });
while ((((num(x_14772) - num(get(a2_14771, NM(7), SITE(14917)))) * d_14774) > 0.05)) {
{
{ double n3_14779 = 0.0;
for (; truthy(({ const bool t22902 = (n3_14779 < 600.0); !t22902 ? Value(t22902) : ({ const Value t22899 = get(S37_14770, NM(896), SITE(14918)); ({ const Value t22900[] = {({ Value t22901 = get(a2_14771, NM(7), SITE(14919)); add(t22901, Value((d_14774 * Jmin(1.8, (std::fabs((num(x_14772) - num(get(a2_14771, NM(7), SITE(14920))))) + 0.3))))); }), get(a2_14771, NM(133), SITE(14921)), get(a2_14771, NM(7), SITE(14922)), get(a2_14771, NM(133), SITE(14923))}; invoke(t22899, NM(968), SITE(14924), t22900, uint32_t(4)); }); }); })); (n3_14779 = (n3_14779 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14775 = 0.0;
Value x02_14776 = get(a2_14771, NM(7), SITE(14925)); double w_14777 = Jmin(1.5, std::fabs((num(x_14772) - num(x02_14776)))); double T5_14778 = (2.0 * std::sqrt(((2.0 * num(high4_14773)) / 1.62)));
(void)({ const Value t22903 = TX(1006); set(a2_14771, NM(138), t22903, SITE(14926)); t22903; });
while ((t_14775 < 1.0)) {
{
(void)(t_14775 = Jmin(1.0, ({ double t22904 = t_14775; (t22904 + (num((co_await Rest{undefined})) / T5_14778)); })));
(void)({ const Value t22905 = add(x02_14776, Value(((d_14774 * w_14777) * t_14775))); set(a2_14771, NM(7), t22905, SITE(14927)); t22905; });
(void)({ const double t22908 = ({ double t22907 = ({ double t22906 = (4.0 * num(high4_14773)); (t22906 * t_14775); }); (t22907 * (1.0 - t_14775)); }); set(a2_14771, NM(665), Value(t22908), SITE(14928)); t22908; });
}
}
(void)({ const double t22909 = 0.0; set(a2_14771, NM(665), Value(t22909), SITE(14929)); t22909; });
(void)({ const Value t22910 = TX(65); set(a2_14771, NM(138), t22910, SITE(14930)); t22910; });
(void)(co_await Each{({ const Value t22911 = S37_14770; ({ const Value t22912[] = {Value(0.16)}; invoke(t22911, NM(881), SITE(14931), t22912, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38233
static Sleeper g1441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14810 = c[0]; 
Value l_14811 = ({ const Value t23075[] = {S37_14810, listed({TX(715), TX(943), TX(1000), TX(39)}), Value(4.0)}; call(G.group4_1318, undefined, t23075, uint32_t(3)); }); Value c2_14812 = element(l_14811, 0.0);
(void)(co_await Each{({ const Value t23076 = S37_14810; ({ Arr* t23077 = array(1); spread(t23077, ({ const Value t23078 = l_14811; ({ const Value t23079[] = {Value(function(w1442, "", 2, {S37_14810}, 2))}; invoke(t23078, NM(16), SITE(15027), t23079, uint32_t(1)); }); })); const Value t23077r = invoke(t23076, NM(285), SITE(15028), t23077->a, uint32_t(t23077->n)); keep(t23077); t23077r; }); })});
(void)({ const double t23080 = 1.0; set(c2_14812, NM(139), Value(t23080), SITE(15029)); t23080; });
(void)({ const Value t23083 = ({ const Value t23081 = l_14811; ({ const Value t23082[] = {Value(1.0)}; invoke(t23081, NM(226), SITE(15030), t23082, uint32_t(1)); }); }); ({ const Value t23084[] = {Value(function(w1443, "", 1, {}, 2))}; invoke(t23083, NM(21), SITE(15031), t23084, uint32_t(1)); }); });
{ double i_14816 = 0.0;
for (; (i_14816 < 3.0); (i_14816 = (i_14816 + 1.0))) {
(void)(co_await Each{({ const Value t23086 = S37_14810; ({ Arr* t23087 = array(2); t23087->push(({ const Value t23088 = c2_14812; ({ const Value t23089[] = {TX(661), Value(2.6), made(SHAPE(118), {TX(665)})}; invoke(t23088, NM(949), SITE(15032), t23089, uint32_t(3)); }); })); spread(t23087, ({ const Value t23092 = ({ const Value t23090 = l_14811; ({ const Value t23091[] = {Value(1.0)}; invoke(t23090, NM(226), SITE(15033), t23091, uint32_t(1)); }); }); ({ const Value t23093[] = {Value(function(w1444, "", 1, {S37_14810}, 2))}; invoke(t23092, NM(16), SITE(15034), t23093, uint32_t(1)); }); })); const Value t23087r = invoke(t23086, NM(285), SITE(15035), t23087->a, uint32_t(t23087->n)); keep(t23087); t23087r; }); })});
} }
(void)(co_await Each{({ const Value t23094 = S37_14810; ({ Arr* t23095 = array(2); t23095->push(({ const Value t23096 = c2_14812; ({ const Value t23097[] = {TX(511), Value(2.4)}; invoke(t23096, NM(949), SITE(15036), t23097, uint32_t(2)); }); })); spread(t23095, ({ const Value t23100 = ({ const Value t23098 = l_14811; ({ const Value t23099[] = {Value(1.0)}; invoke(t23098, NM(226), SITE(15037), t23099, uint32_t(1)); }); }); ({ const Value t23101[] = {Value(function(w1445, "", 1, {}, 2))}; invoke(t23100, NM(16), SITE(15038), t23101, uint32_t(1)); }); })); const Value t23095r = invoke(t23094, NM(285), SITE(15039), t23095->a, uint32_t(t23095->n)); keep(t23095); t23095r; }); })});
(void)(co_await Each{({ const Value t23102 = S37_14810; ({ Arr* t23103 = array(1); spread(t23103, ({ const Value t23104 = l_14811; ({ const Value t23105[] = {Value(function(w1446, "", 1, {}, 2))}; invoke(t23104, NM(16), SITE(15040), t23105, uint32_t(1)); }); })); const Value t23103r = invoke(t23102, NM(285), SITE(15041), t23103->a, uint32_t(t23103->n)); keep(t23103); t23103r; }); })});
co_return undefined;
}
Value w1441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bezierCurveTo 46335
Value w1649(const Call& c) { (void)c;   const Value o_16151 = c.fn->held_()[0]; const double c2_16146 = num(c.fn->held_()[1]); const double d_16147 = num(c.fn->held_()[2]);  Value a2_16157 = c[0]; Value b_16158 = c[1]; Value e_16159 = c[2]; Value g_16160 = c[3]; Value x_16161 = c[4]; Value y_16162 = c[5]; 
return ({ const Value t26468 = o_16151; ({ Arr* t26469 = array(3); spread(t26469, f1646(a2_16157, b_16158, c2_16146, d_16147)); spread(t26469, f1646(e_16159, g_16160, c2_16146, d_16147)); spread(t26469, f1646(x_16161, y_16162, c2_16146, d_16147)); const Value t26469r = invoke(t26468, NM(228), SITE(17473), t26469->a, uint32_t(t26469->n)); keep(t26469); t26469r; }); });
}
// dir 46561
double f1663(Value i_16269, Value q2_16254) { 
Value a2_16270 = element(q2_16254, Jmax(0.0, (num(i_16269) - 1.0))); Value b_16271 = element(q2_16254, ({ double t26649 = (num(lengthOf(q2_16254, SITE(17555))) - 1.0); Jmin(t26649, num(add(i_16269, Value(1.0)))); }));
return ({ double t26652 = ({ Value t26650 = element(b_16271, 1.0); (num(t26650) - num(element(a2_16270, 1.0))); }); std::atan2(t26652, ({ Value t26651 = element(b_16271, 0.0); (num(t26651) - num(element(a2_16270, 0.0))); })); });
}
// rimOf2 47228
Value f1720(Value sp_16568, Value m3_16569, Value roll4_16367, Value dir_16349, Value base10_16368, Value ctx_16340, Value o_16345, Value tone3_16358, Value lv_16353, double fin2_16355, Value P15_16357) { Globals& G = *now_; 
double back5_16570 = (num(roll4_16367) * num(dir_16349));
(void)({ const Value t27637 = base10_16368; set(ctx_16340, NM(45), t27637, SITE(18418)); t27637; });
(void)({ const Value t27638 = ctx_16340; invoke(t27638, NM(174), SITE(18419), nullptr, uint32_t(0)); });
(void)({ const Value t27639 = ctx_16340; ({ const Value t27640[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t27639, NM(190), SITE(18420), t27640, uint32_t(5)); }); });
(void)({ const Value t27641 = G.VOID_1473; set(ctx_16340, NM(25), t27641, SITE(18421)); t27641; });
(void)({ const Value t27642 = ctx_16340; invoke(t27642, NM(176), SITE(18422), nullptr, uint32_t(0)); });
if (({ Value t27643 = get(o_16345, NM(310), SITE(18423)); !equal(t27643, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t27645 = ({ const Value t27644[] = {TX(1589)}; call(tone3_16358, undefined, t27644, uint32_t(1)); }); set(ctx_16340, NM(173), t27645, SITE(18424)); t27645; });
(void)({ const double t27646 = 0.12; set(ctx_16340, NM(177), Value(t27646), SITE(18425)); t27646; });
(void)({ const Value t27647 = ctx_16340; invoke(t27647, NM(174), SITE(18426), nullptr, uint32_t(0)); });
(void)({ const Value t27648 = ctx_16340; ({ const Value t27649[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU23_1468)}; invoke(t27648, NM(190), SITE(18427), t27649, uint32_t(5)); }); });
(void)({ const Value t27650 = ctx_16340; invoke(t27650, NM(178), SITE(18428), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_16568, NM(1097), SITE(18429)))) {
{
double C6_16572 = (({ Value t27651 = element(get(get(sp_16568, NM(1097), SITE(18430)), NM(1149), SITE(18431)), 0.0); (num(t27651) * G.TAU23_1468); }) / 360.0);
(void)({ const Value t27653 = ({ const Value t27652[] = {TX(1590)}; call(tone3_16358, undefined, t27652, uint32_t(1)); }); set(ctx_16340, NM(25), t27653, SITE(18432)); t27653; });
(void)({ const Value t27654 = ctx_16340; invoke(t27654, NM(174), SITE(18433), nullptr, uint32_t(0)); });
(void)({ const Value t27655 = ctx_16340; ({ const Value t27656[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU23_1468)}; invoke(t27655, NM(190), SITE(18434), t27656, uint32_t(5)); }); });
(void)({ const Value t27657 = ctx_16340; invoke(t27657, NM(176), SITE(18435), nullptr, uint32_t(0)); });
if (truthy(({ const Value t27658 = get(o_16345, NM(1064), SITE(18436)); !truthy(t27658) ? t27658 : get(ctx_16340, NM(1148), SITE(18437)); }))) {
{
(void)({ const Value t27659 = f1716((back5_16570 + 0.7), 0.12, ctx_16340); set(ctx_16340, NM(25), t27659, SITE(18438)); t27659; });
(void)({ const Value t27660 = ctx_16340; invoke(t27660, NM(176), SITE(18439), nullptr, uint32_t(0)); });
}
}
if (equal(lv_16353, Value(2.0))) {
{
(void)({ const Value t27662 = ({ const Value t27661[] = {TX(1591)}; call(tone3_16358, undefined, t27661, uint32_t(1)); }); set(ctx_16340, NM(25), t27662, SITE(18440)); t27662; });
(void)({ const Value t27663 = ctx_16340; invoke(t27663, NM(174), SITE(18441), nullptr, uint32_t(0)); });
{ double k2_16574 = 0.0;
for (; (k2_16574 < 72.0); (k2_16574 = (k2_16574 + 1.0))) {
{
Value R4_16575 = ({ Value t27665 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t27665, Jmod(k2_16574, 4.0)); }); double t_16576 = (({ double t27666 = k2_16574; (t27666 * G.TAU23_1468); }) / 72.0);
(void)({ const Value t27667 = ctx_16340; ({ const Value t27668[] = {Value(((num(R4_16575) * std::cos(t_16576)) + 0.009)), Value((num(R4_16575) * std::sin(t_16576)))}; invoke(t27667, NM(181), SITE(18442), t27668, uint32_t(2)); }); });
(void)({ const Value t27669 = ctx_16340; ({ const Value t27670[] = {Value((num(R4_16575) * std::cos(t_16576))), Value((num(R4_16575) * std::sin(t_16576))), Value(0.009), Value(0.0), Value(G.TAU23_1468)}; invoke(t27669, NM(190), SITE(18443), t27670, uint32_t(5)); }); });
}
} }
(void)({ const double t27671 = (num(base10_16368) * fin2_16355); set(ctx_16340, NM(45), Value(t27671), SITE(18444)); t27671; });
(void)({ const Value t27672 = ctx_16340; invoke(t27672, NM(176), SITE(18445), nullptr, uint32_t(0)); });
(void)({ const Value t27673 = base10_16368; set(ctx_16340, NM(45), t27673, SITE(18446)); t27673; });
}
}
(void)({ const Value t27675 = ({ const Value t27674[] = {TX(1592)}; call(tone3_16358, undefined, t27674, uint32_t(1)); }); set(ctx_16340, NM(25), t27675, SITE(18447)); t27675; });
(void)({ const Value t27676 = ctx_16340; invoke(t27676, NM(174), SITE(18448), nullptr, uint32_t(0)); });
(void)({ const Value t27677 = ctx_16340; ({ const Value t27678[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU23_1468)}; invoke(t27677, NM(190), SITE(18449), t27678, uint32_t(5)); }); });
(void)({ const Value t27679 = ctx_16340; invoke(t27679, NM(176), SITE(18450), nullptr, uint32_t(0)); });
(void)({ const Value t27680 = ctx_16340; invoke(t27680, NM(31), SITE(18451), nullptr, uint32_t(0)); });
(void)({ const Value t27681 = ctx_16340; ({ const Value t27682[] = {Value(((back5_16570 + (less(dir_16349, Value(0.0), 0) ? 0.0 : 0.0)) + C6_16572))}; invoke(t27681, NM(583), SITE(18452), t27682, uint32_t(1)); }); });
(void)({ const Value t27683 = TX(706); set(ctx_16340, NM(172), t27683, SITE(18453)); t27683; });

(void)({ const Value t27684 = TX(86); set(ctx_16340, NM(171), t27684, SITE(18454)); t27684; });
(void)f1721(0.5, 0.775, 0.74, TX(1500), MISSING, ctx_16340, tone3_16358, base10_16368);
(void)f1721(0.6, 0.755, 0.71, ({ const Value t27685[] = {get(P15_16357, NM(564), SITE(18455)), TX(1545), Value(0.3)}; call(G.mix5_1500, undefined, t27685, uint32_t(3)); }), MISSING, ctx_16340, tone3_16358, base10_16368);
(void)f1721(0.515, 0.755, 0.56, get(P15_16357, NM(564), SITE(18456)), MISSING, ctx_16340, tone3_16358, base10_16368);
(void)f1721(0.7, 0.755, 0.53, ({ const Value t27686[] = {get(P15_16357, NM(564), SITE(18457)), TX(288), Value(0.45)}; call(G.mix5_1500, undefined, t27686, uint32_t(3)); }), MISSING, ctx_16340, tone3_16358, base10_16368);
(void)f1721(0.515, 0.56, 0.53, ({ const Value t27687[] = {get(P15_16357, NM(564), SITE(18458)), TX(1545), Value(0.42)}; call(G.mix5_1500, undefined, t27687, uint32_t(3)); }), MISSING, ctx_16340, tone3_16358, base10_16368);
if (equal(lv_16353, Value(2.0))) {
{
for (Walk t27688(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t27688.next();) { Value e_16582 = t27688.now();
{
(void)({ const Value t27689 = ctx_16340; invoke(t27689, NM(174), SITE(18459), nullptr, uint32_t(0)); });
(void)({ const Value t27690 = ctx_16340; ({ const Value t27691[] = {Value((0.6 * std::cos(num(e_16582)))), Value((0.6 * std::sin(num(e_16582)))), Value(0.062), Value(0.0), Value(G.TAU23_1468)}; invoke(t27690, NM(190), SITE(18460), t27691, uint32_t(5)); }); });
(void)({ const Value t27694 = ({ const Value t27692[] = {({ const Value t27693[] = {get(P15_16357, NM(564), SITE(18461)), TX(1545), Value(0.2)}; call(G.mix5_1500, undefined, t27693, uint32_t(3)); })}; call(tone3_16358, undefined, t27692, uint32_t(1)); }); set(ctx_16340, NM(25), t27694, SITE(18462)); t27694; });
(void)({ const double t27695 = ((num(base10_16368) * fin2_16355) * 0.8); set(ctx_16340, NM(45), Value(t27695), SITE(18463)); t27695; });
(void)({ const Value t27696 = ctx_16340; invoke(t27696, NM(176), SITE(18464), nullptr, uint32_t(0)); });
(void)({ const Value t27697 = ctx_16340; invoke(t27697, NM(174), SITE(18465), nullptr, uint32_t(0)); });
(void)({ const Value t27698 = ctx_16340; ({ const Value t27699[] = {Value((0.608 * std::cos(num(e_16582)))), Value((0.608 * std::sin(num(e_16582)))), Value(0.046), Value(0.0), Value(G.TAU23_1468)}; invoke(t27698, NM(190), SITE(18466), t27699, uint32_t(5)); }); });
(void)({ const Value t27702 = ({ const Value t27700[] = {({ const Value t27701[] = {get(P15_16357, NM(564), SITE(18467)), TX(288), Value(0.18)}; call(G.mix5_1500, undefined, t27701, uint32_t(3)); })}; call(tone3_16358, undefined, t27700, uint32_t(1)); }); set(ctx_16340, NM(25), t27702, SITE(18468)); t27702; });
(void)({ const Value t27703 = ctx_16340; invoke(t27703, NM(176), SITE(18469), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27705 = ({ const Value t27704[] = {TX(1500)}; call(tone3_16358, undefined, t27704, uint32_t(1)); }); set(ctx_16340, NM(25), t27705, SITE(18470)); t27705; });
for (Walk t27706(listed({Value((-0.63)), Value(0.63)})); t27706.next();) { Value e_16583 = t27706.now();
{
(void)({ const Value t27707 = ctx_16340; invoke(t27707, NM(174), SITE(18471), nullptr, uint32_t(0)); });
(void)({ const Value t27708 = ctx_16340; ({ const Value t27709[] = {Value((0.68 * std::cos(num(e_16583)))), Value((0.68 * std::sin(num(e_16583)))), Value(0.024), Value(0.0), Value(G.TAU23_1468)}; invoke(t27708, NM(190), SITE(18472), t27709, uint32_t(5)); }); });
(void)({ const Value t27710 = ctx_16340; invoke(t27710, NM(176), SITE(18473), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t27711 = base10_16368; set(ctx_16340, NM(45), t27711, SITE(18474)); t27711; });
(void)({ const Value t27712 = ctx_16340; invoke(t27712, NM(38), SITE(18475), nullptr, uint32_t(0)); });
(void)({ const Value t27713 = TX(86); set(ctx_16340, NM(172), t27713, SITE(18476)); t27713; });
}
} else {
if (truthy(({ const Value t27714 = element(sp_16568, 3.0); truthy(t27714) ? t27714 : element(sp_16568, 4.0); }))) {
{
(void)({ const Value t27716 = ({ const Value t27715[] = {TX(1593)}; call(tone3_16358, undefined, t27715, uint32_t(1)); }); set(ctx_16340, NM(25), t27716, SITE(18477)); t27716; });
(void)({ const Value t27717 = ctx_16340; invoke(t27717, NM(174), SITE(18478), nullptr, uint32_t(0)); });
(void)({ const Value t27718 = ctx_16340; ({ const Value t27719[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU23_1468)}; invoke(t27718, NM(190), SITE(18479), t27719, uint32_t(5)); }); });
(void)({ const Value t27720 = ctx_16340; invoke(t27720, NM(176), SITE(18480), nullptr, uint32_t(0)); });
if (truthy(({ const Value t27721 = get(o_16345, NM(1064), SITE(18481)); !truthy(t27721) ? t27721 : get(ctx_16340, NM(1148), SITE(18482)); }))) {
{
(void)({ const Value t27722 = f1716((back5_16570 + 0.7), 0.8, ctx_16340); set(ctx_16340, NM(25), t27722, SITE(18483)); t27722; });
(void)({ const Value t27723 = ctx_16340; invoke(t27723, NM(176), SITE(18484), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27725 = ({ const Value t27724[] = {TX(1594)}; call(tone3_16358, undefined, t27724, uint32_t(1)); }); set(ctx_16340, NM(25), t27725, SITE(18485)); t27725; });
(void)({ const Value t27726 = ctx_16340; invoke(t27726, NM(174), SITE(18486), nullptr, uint32_t(0)); });
(void)({ const Value t27727 = ctx_16340; ({ const Value t27728[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU23_1468)}; invoke(t27727, NM(190), SITE(18487), t27728, uint32_t(5)); }); });
(void)({ const Value t27729 = ctx_16340; invoke(t27729, NM(176), SITE(18488), nullptr, uint32_t(0)); });
(void)({ const Value t27730 = ctx_16340; invoke(t27730, NM(31), SITE(18489), nullptr, uint32_t(0)); });
(void)({ const Value t27731 = ctx_16340; ({ const Value t27732[] = {Value(back5_16570)}; invoke(t27731, NM(583), SITE(18490), t27732, uint32_t(1)); }); });
(void)({ const Value t27734 = ({ const Value t27733[] = {get(P15_16357, NM(564), SITE(18491))}; call(tone3_16358, undefined, t27733, uint32_t(1)); }); set(ctx_16340, NM(173), t27734, SITE(18492)); t27734; });
(void)({ const Value t27735 = TX(706); set(ctx_16340, NM(172), t27735, SITE(18493)); t27735; });
(void)({ const double t27736 = 0.24; set(ctx_16340, NM(177), Value(t27736), SITE(18494)); t27736; });
(void)({ const Value t27737 = ctx_16340; invoke(t27737, NM(174), SITE(18495), nullptr, uint32_t(0)); });
(void)({ const Value t27738 = ctx_16340; ({ const Value t27739[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t27738, NM(190), SITE(18496), t27739, uint32_t(5)); }); });
(void)({ const Value t27740 = ctx_16340; invoke(t27740, NM(178), SITE(18497), nullptr, uint32_t(0)); });
(void)({ const Value t27741 = ctx_16340; invoke(t27741, NM(38), SITE(18498), nullptr, uint32_t(0)); });
(void)({ const Value t27742 = TX(86); set(ctx_16340, NM(172), t27742, SITE(18499)); t27742; });
}
}
}
}
Value g_16571 = ({ const Value t27743 = ctx_16340; ({ const Value t27744[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t27743, NM(42), SITE(18500), t27744, uint32_t(6)); }); });
(void)({ const Value t27745 = g_16571; ({ const Value t27746[] = {Value(0.0), ({ const Value t27747[] = {({ const Value t27748[] = {m3_16569, TX(1545), Value(0.3)}; call(G.mix5_1500, undefined, t27748, uint32_t(3)); })}; call(tone3_16358, undefined, t27747, uint32_t(1)); })}; invoke(t27745, NM(43), SITE(18501), t27746, uint32_t(2)); }); });
(void)({ const Value t27749 = g_16571; ({ const Value t27750[] = {Value(0.35), ({ const Value t27751[] = {m3_16569}; call(tone3_16358, undefined, t27751, uint32_t(1)); })}; invoke(t27749, NM(43), SITE(18502), t27750, uint32_t(2)); }); });
(void)({ const Value t27752 = g_16571; ({ const Value t27753[] = {Value(0.82), ({ const Value t27754[] = {({ const Value t27755[] = {m3_16569, TX(1545), Value(0.18)}; call(G.mix5_1500, undefined, t27755, uint32_t(3)); })}; call(tone3_16358, undefined, t27754, uint32_t(1)); })}; invoke(t27752, NM(43), SITE(18503), t27753, uint32_t(2)); }); });
(void)({ const Value t27756 = g_16571; ({ const Value t27757[] = {Value(0.93), ({ const Value t27758[] = {({ const Value t27759[] = {m3_16569, TX(288), Value(0.28)}; call(G.mix5_1500, undefined, t27759, uint32_t(3)); })}; call(tone3_16358, undefined, t27758, uint32_t(1)); })}; invoke(t27756, NM(43), SITE(18504), t27757, uint32_t(2)); }); });
(void)({ const Value t27760 = g_16571; ({ const Value t27761[] = {Value(1.0), ({ const Value t27762[] = {({ const Value t27763[] = {m3_16569, TX(1545), Value(0.4)}; call(G.mix5_1500, undefined, t27763, uint32_t(3)); })}; call(tone3_16358, undefined, t27762, uint32_t(1)); })}; invoke(t27760, NM(43), SITE(18505), t27761, uint32_t(2)); }); });
if (truthy(element(sp_16568, 4.0))) {
{
(void)({ const Value t27764 = g_16571; set(ctx_16340, NM(173), t27764, SITE(18506)); t27764; });
(void)({ const Value t27765 = TX(706); set(ctx_16340, NM(172), t27765, SITE(18507)); t27765; });
(void)({ const Value t27766 = element(sp_16568, 4.0); set(ctx_16340, NM(177), t27766, SITE(18508)); t27766; });
(void)({ const Value t27767 = ctx_16340; ({ const Value t27768[] = {element(sp_16568, 0.0)}; invoke(t27767, NM(178), SITE(18509), t27768, uint32_t(1)); }); });
(void)({ const double t27769 = 0.11; set(ctx_16340, NM(177), Value(t27769), SITE(18510)); t27769; });
(void)({ const Value t27770 = ctx_16340; invoke(t27770, NM(174), SITE(18511), nullptr, uint32_t(0)); });
(void)({ const Value t27771 = ctx_16340; ({ const Value t27772[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU23_1468)}; invoke(t27771, NM(190), SITE(18512), t27772, uint32_t(5)); }); });
(void)({ const Value t27773 = ctx_16340; invoke(t27773, NM(178), SITE(18513), nullptr, uint32_t(0)); });
(void)({ const Value t27774 = TX(86); set(ctx_16340, NM(172), t27774, SITE(18514)); t27774; });
(void)({ const Value t27777 = ({ const Value t27775[] = {({ const Value t27776[] = {m3_16569, TX(1545), Value(0.25)}; call(G.mix5_1500, undefined, t27776, uint32_t(3)); })}; call(tone3_16358, undefined, t27775, uint32_t(1)); }); set(ctx_16340, NM(25), t27777, SITE(18515)); t27777; });
(void)({ const Value t27778 = ctx_16340; invoke(t27778, NM(174), SITE(18516), nullptr, uint32_t(0)); });
(void)({ const Value t27779 = ctx_16340; ({ const Value t27780[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU23_1468)}; invoke(t27779, NM(190), SITE(18517), t27780, uint32_t(5)); }); });
(void)({ const Value t27781 = ctx_16340; invoke(t27781, NM(176), SITE(18518), nullptr, uint32_t(0)); });
(void)({ const Value t27784 = ({ const Value t27782[] = {({ const Value t27783[] = {m3_16569, TX(1545), Value(0.7)}; call(G.mix5_1500, undefined, t27783, uint32_t(3)); })}; call(tone3_16358, undefined, t27782, uint32_t(1)); }); set(ctx_16340, NM(25), t27784, SITE(18519)); t27784; });
(void)({ const Value t27785 = ctx_16340; invoke(t27785, NM(174), SITE(18520), nullptr, uint32_t(0)); });
(void)({ const Value t27786 = ctx_16340; ({ const Value t27787[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU23_1468)}; invoke(t27786, NM(190), SITE(18521), t27787, uint32_t(5)); }); });
(void)({ const Value t27788 = ctx_16340; invoke(t27788, NM(176), SITE(18522), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t27789 = g_16571; set(ctx_16340, NM(25), t27789, SITE(18523)); t27789; });
if (truthy(element(sp_16568, 3.0))) {
{
(void)({ const Value t27790 = ctx_16340; ({ const Value t27791[] = {element(sp_16568, 3.0), TX(230)}; invoke(t27790, NM(176), SITE(18524), t27791, uint32_t(2)); }); });
if (truthy(({ const Value t27792 = get(o_16345, NM(1064), SITE(18525)); !truthy(t27792) ? t27792 : get(ctx_16340, NM(1148), SITE(18526)); }))) {
{
(void)({ const Value t27793 = ctx_16340; invoke(t27793, NM(31), SITE(18527), nullptr, uint32_t(0)); });
(void)({ const Value t27794 = ctx_16340; invoke(t27794, NM(174), SITE(18528), nullptr, uint32_t(0)); });
(void)({ const Value t27795 = ctx_16340; ({ const Value t27796[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t27795, NM(190), SITE(18529), t27796, uint32_t(5)); }); });
double hub2_16584 = (truthy(get(sp_16568, NM(1097), SITE(18530))) ? 0.1 : 0.3);
(void)({ const Value t27797 = ctx_16340; ({ const Value t27798[] = {Value(hub2_16584), Value(0.0)}; invoke(t27797, NM(181), SITE(18531), t27798, uint32_t(2)); }); });
(void)({ const Value t27799 = ctx_16340; ({ const Value t27800[] = {Value(0.0), Value(0.0), Value(hub2_16584), Value(0.0), Value(G.TAU23_1468)}; invoke(t27799, NM(190), SITE(18532), t27800, uint32_t(5)); }); });
(void)({ const Value t27801 = ctx_16340; ({ const Value t27802[] = {TX(230)}; invoke(t27801, NM(305), SITE(18533), t27802, uint32_t(1)); }); });
(void)({ const Value t27805 = f1716(back5_16570, ({ Value t27804 = ({ const Value t27803[] = {m3_16569}; call(G.lumOf_1512, undefined, t27803, uint32_t(1)); }); (num(t27804) * (truthy(get(sp_16568, NM(1097), SITE(18534))) ? 0.6 : 1.0)); }), ctx_16340); set(ctx_16340, NM(25), t27805, SITE(18535)); t27805; });
(void)({ const Value t27806 = ctx_16340; ({ const Value t27807[] = {element(sp_16568, 3.0), TX(230)}; invoke(t27806, NM(176), SITE(18536), t27807, uint32_t(2)); }); });
(void)({ const Value t27808 = ctx_16340; invoke(t27808, NM(38), SITE(18537), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_16568, NM(1097), SITE(18538)))) {
{
Value S37_16585 = get(sp_16568, NM(1097), SITE(18539)); Value up6_16587 = listed({Value(std::sin(back5_16570)), Value(std::cos(back5_16570))});
if (equal(lv_16353, Value(2.0))) {
{
(void)({ const Value t27809 = ctx_16340; invoke(t27809, NM(31), SITE(18540), nullptr, uint32_t(0)); });
(void)({ const Value t27810 = ctx_16340; ({ const Value t27811[] = {element(sp_16568, 3.0), TX(230)}; invoke(t27810, NM(305), SITE(18541), t27811, uint32_t(2)); }); });
(void)({ const Value t27814 = ({ const Value t27812[] = {({ const Value t27813[] = {m3_16569, TX(1545), Value(0.62)}; call(G.mix5_1500, undefined, t27813, uint32_t(3)); })}; call(tone3_16358, undefined, t27812, uint32_t(1)); }); set(ctx_16340, NM(173), t27814, SITE(18542)); t27814; });
for (Walk t27815(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t27815.next();) { const Value t27816 = listOf(t27815.now()); Value w_16600 = element(t27816, 0.0); Value v_16601 = element(t27816, 1.0);
{
(void)({ const Value t27817 = w_16600; set(ctx_16340, NM(177), t27817, SITE(18543)); t27817; });
(void)({ const double t27818 = ((num(base10_16368) * fin2_16355) * num(v_16601)); set(ctx_16340, NM(45), Value(t27818), SITE(18544)); t27818; });
(void)({ const Value t27819 = ctx_16340; ({ const Value t27820[] = {element(sp_16568, 0.0)}; invoke(t27819, NM(178), SITE(18545), t27820, uint32_t(1)); }); });
}
}
(void)({ const double t27821 = (num(base10_16368) * fin2_16355); set(ctx_16340, NM(45), Value(t27821), SITE(18546)); t27821; });
for (Walk t27822(listed({listed({Value(0.91), Value(0.04), TX(1595), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(234), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(288), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(234), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(288), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1595), Value(0.6)})})); t27822.next();) { const Value t27823 = listOf(t27822.now()); Value R5_16602 = element(t27823, 0.0); Value w_16603 = element(t27823, 1.0); Value h4_16604 = element(t27823, 2.0); Value v_16605 = element(t27823, 3.0);
{
(void)({ const Value t27824 = ctx_16340; invoke(t27824, NM(174), SITE(18547), nullptr, uint32_t(0)); });
{ double k2_16606 = 0.0;
for (; (k2_16606 < 5.0); (k2_16606 = (k2_16606 + 1.0))) {
{
double t_16607 = ({ double t27827 = ((G.TAU23_1468 / 4.0) - (back5_16570 * 0.0)); (t27827 + (({ double t27826 = k2_16606; (t27826 * G.TAU23_1468); }) / 5.0)); }); double e_16608 = 0.0;
(void)({ const Value t27828 = ctx_16340; ({ const Value t27829[] = {Value((num(R5_16602) * std::cos((t_16607 + e_16608)))), Value((num(R5_16602) * std::sin((t_16607 + e_16608))))}; invoke(t27828, NM(181), SITE(18548), t27829, uint32_t(2)); }); });
(void)({ const Value t27830 = ctx_16340; ({ const Value t27831[] = {Value(0.0), Value(0.0), R5_16602, Value((t_16607 + e_16608)), Value(((t_16607 + (G.TAU23_1468 / 5.0)) - e_16608))}; invoke(t27830, NM(190), SITE(18549), t27831, uint32_t(5)); }); });
}
} }
(void)({ const Value t27833 = ({ const Value t27832[] = {h4_16604}; call(tone3_16358, undefined, t27832, uint32_t(1)); }); set(ctx_16340, NM(173), t27833, SITE(18550)); t27833; });
(void)({ const Value t27834 = w_16603; set(ctx_16340, NM(177), t27834, SITE(18551)); t27834; });
(void)({ const Value t27835 = TX(706); set(ctx_16340, NM(172), t27835, SITE(18552)); t27835; });
(void)({ const double t27836 = ((num(base10_16368) * fin2_16355) * num(v_16605)); set(ctx_16340, NM(45), Value(t27836), SITE(18553)); t27836; });
(void)({ const Value t27837 = ctx_16340; invoke(t27837, NM(178), SITE(18554), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27838 = TX(86); set(ctx_16340, NM(172), t27838, SITE(18555)); t27838; });
(void)({ const Value t27839 = ctx_16340; invoke(t27839, NM(38), SITE(18556), nullptr, uint32_t(0)); });
(void)({ const double t27840 = (num(base10_16368) * fin2_16355); set(ctx_16340, NM(45), Value(t27840), SITE(18557)); t27840; });
(void)({ const Value t27841 = g_16571; set(ctx_16340, NM(25), t27841, SITE(18558)); t27841; });
(void)({ const Value t27842 = ctx_16340; ({ const Value t27843[] = {get(S37_16585, NM(587), SITE(18559))}; invoke(t27842, NM(176), SITE(18560), t27843, uint32_t(1)); }); });
if (truthy(get(ctx_16340, NM(1148), SITE(18561)))) {
{
(void)({ const Value t27845 = f1716(back5_16570, (num(({ const Value t27844[] = {m3_16569}; call(G.lumOf_1512, undefined, t27844, uint32_t(1)); })) * 0.6), ctx_16340); set(ctx_16340, NM(25), t27845, SITE(18562)); t27845; });
(void)({ const Value t27846 = ctx_16340; ({ const Value t27847[] = {get(S37_16585, NM(587), SITE(18563))}; invoke(t27846, NM(176), SITE(18564), t27847, uint32_t(1)); }); });
}
}
(void)({ const double t27848 = 0.012; set(ctx_16340, NM(177), Value(t27848), SITE(18565)); t27848; });
(void)({ const Value t27851 = ({ const Value t27849[] = {({ const Value t27850[] = {m3_16569, TX(1545), Value(0.6)}; call(G.mix5_1500, undefined, t27850, uint32_t(3)); })}; call(tone3_16358, undefined, t27849, uint32_t(1)); }); set(ctx_16340, NM(173), t27851, SITE(18566)); t27851; });
(void)({ const double t27852 = ((num(base10_16368) * fin2_16355) * 0.6); set(ctx_16340, NM(45), Value(t27852), SITE(18567)); t27852; });
(void)({ const Value t27853 = ctx_16340; ({ const Value t27854[] = {get(S37_16585, NM(1096), SITE(18568))}; invoke(t27853, NM(178), SITE(18569), t27854, uint32_t(1)); }); });
for (Walk t27855(listed({listed({Value(0.042), TX(288), Value(0.2)}), listed({Value(0.013), TX(288), Value(0.55)})})); t27855.next();) { const Value t27856 = listOf(t27855.now()); Value w_16609 = element(t27856, 0.0); Value h4_16610 = element(t27856, 1.0); Value v_16611 = element(t27856, 2.0);
{
(void)({ const Value t27857 = w_16609; set(ctx_16340, NM(177), t27857, SITE(18570)); t27857; });
(void)({ const Value t27859 = ({ const Value t27858[] = {h4_16610}; call(tone3_16358, undefined, t27858, uint32_t(1)); }); set(ctx_16340, NM(173), t27859, SITE(18571)); t27859; });
(void)({ const double t27860 = ((num(base10_16368) * fin2_16355) * num(v_16611)); set(ctx_16340, NM(45), Value(t27860), SITE(18572)); t27860; });
(void)({ const Value t27861 = ctx_16340; ({ const Value t27862[] = {get(S37_16585, NM(1095), SITE(18573))}; invoke(t27861, NM(178), SITE(18574), t27862, uint32_t(1)); }); });
}
}
(void)({ const Value t27864 = ({ const Value t27863[] = {TX(234)}; call(tone3_16358, undefined, t27863, uint32_t(1)); }); set(ctx_16340, NM(173), t27864, SITE(18575)); t27864; });
(void)({ const double t27865 = 0.036; set(ctx_16340, NM(177), Value(t27865), SITE(18576)); t27865; });
(void)({ const double t27866 = ((num(base10_16368) * fin2_16355) * 0.3); set(ctx_16340, NM(45), Value(t27866), SITE(18577)); t27866; });
(void)({ const Value t27867 = ctx_16340; invoke(t27867, NM(174), SITE(18578), nullptr, uint32_t(0)); });
{ double k2_16612 = 0.0;
for (; (k2_16612 < 5.0); (k2_16612 = (k2_16612 + 1.0))) {
{
double t_16613 = ({ double t27870 = (G.TAU23_1468 / 4.0); (t27870 + (({ double t27869 = k2_16612; (t27869 * G.TAU23_1468); }) / 5.0)); });
(void)({ const Value t27871 = ctx_16340; ({ const Value t27872[] = {Value((0.36 * std::cos(t_16613))), Value((0.36 * std::sin(t_16613)))}; invoke(t27871, NM(181), SITE(18579), t27872, uint32_t(2)); }); });
(void)({ const Value t27873 = ctx_16340; ({ const Value t27874[] = {Value((0.21 * std::cos(t_16613))), Value((0.21 * std::sin(t_16613)))}; invoke(t27873, NM(180), SITE(18580), t27874, uint32_t(2)); }); });
}
} }
(void)({ const Value t27875 = ctx_16340; invoke(t27875, NM(178), SITE(18581), nullptr, uint32_t(0)); });
}
}
const Value t27876 = listOf(get(S37_16585, NM(1150), SITE(18582))); Value N8_16588 = element(t27876, 0.0); Value R4_16589 = element(t27876, 1.0); Value size3_16590 = element(t27876, 2.0); Value from3_16591 = element(t27876, 3.0);
(void)({ const double t27877 = (num(base10_16368) * (equal(lv_16353, Value(2.0)) ? fin2_16355 : 0.6)); set(ctx_16340, NM(45), Value(t27877), SITE(18583)); t27877; });
{ double k2_16614 = 0.0;
for (; less(Value(k2_16614), N8_16588, 0); (k2_16614 = (k2_16614 + 1.0))) {
{
double t_16615 = (({ Value t27879 = add(from3_16591, Value(((k2_16614 * 360.0) / num(N8_16588)))); (num(t27879) * G.TAU23_1468); }) / 360.0); double x2_16616 = ((num(R4_16589) / 100.0) * std::cos(t_16615)); double y2_16617 = ((num(R4_16589) / 100.0) * std::sin(t_16615)); double z_16618 = (num(size3_16590) / 100.0);
(void)({ const Value t27880 = ctx_16340; invoke(t27880, NM(174), SITE(18584), nullptr, uint32_t(0)); });
(void)({ const Value t27881 = ctx_16340; ({ const Value t27882[] = {Value(x2_16616), Value(y2_16617), Value((z_16618 * 1.25)), Value(0.0), Value(G.TAU23_1468)}; invoke(t27881, NM(190), SITE(18585), t27882, uint32_t(5)); }); });
(void)({ const Value t27884 = ({ const Value t27883[] = {TX(1596)}; call(tone3_16358, undefined, t27883, uint32_t(1)); }); set(ctx_16340, NM(25), t27884, SITE(18586)); t27884; });
(void)({ const Value t27885 = ctx_16340; invoke(t27885, NM(176), SITE(18587), nullptr, uint32_t(0)); });
(void)({ const Value t27886 = ctx_16340; invoke(t27886, NM(174), SITE(18588), nullptr, uint32_t(0)); });
(void)({ const Value t27887 = ctx_16340; ({ const Value t27888[] = {Value(x2_16616), Value(y2_16617), Value((z_16618 * 0.86)), Value(0.0), Value(G.TAU23_1468)}; invoke(t27887, NM(190), SITE(18589), t27888, uint32_t(5)); }); });
(void)({ const Value t27891 = ({ double t27889 = (x2_16616 + ((num(element(up6_16587, 0.0)) * z_16618) * 0.3)); double t27890 = (y2_16617 + ((num(element(up6_16587, 1.0)) * z_16618) * 0.3)); f1722(t27889, t27890, z_16618, listed({listed({Value(0.0), TX(1597)}), listed({Value(0.55), TX(1598)}), listed({Value(1.0), TX(1599)})}), ctx_16340, tone3_16358); }); set(ctx_16340, NM(25), t27891, SITE(18590)); t27891; });
(void)({ const Value t27892 = ctx_16340; invoke(t27892, NM(176), SITE(18591), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t27893 = base10_16368; set(ctx_16340, NM(45), t27893, SITE(18592)); t27893; });
double c2_16592 = (num(element(get(S37_16585, NM(103), SITE(18593)), 0.0)) / 100.0);
(void)({ const Value t27894 = ctx_16340; invoke(t27894, NM(174), SITE(18594), nullptr, uint32_t(0)); });
(void)({ const Value t27895 = ctx_16340; ({ const Value t27896[] = {Value(0.0), Value(0.0), Value((c2_16592 * 1.12)), Value(0.0), Value(G.TAU23_1468)}; invoke(t27895, NM(190), SITE(18595), t27896, uint32_t(5)); }); });
(void)({ const Value t27899 = ({ const Value t27897[] = {({ const Value t27898[] = {m3_16569, TX(1545), Value(0.55)}; call(G.mix5_1500, undefined, t27898, uint32_t(3)); })}; call(tone3_16358, undefined, t27897, uint32_t(1)); }); set(ctx_16340, NM(25), t27899, SITE(18596)); t27899; });
(void)({ const Value t27900 = ctx_16340; invoke(t27900, NM(176), SITE(18597), nullptr, uint32_t(0)); });
(void)({ const Value t27901 = ctx_16340; invoke(t27901, NM(174), SITE(18598), nullptr, uint32_t(0)); });
(void)({ const Value t27902 = ctx_16340; ({ const Value t27903[] = {Value(0.0), Value(0.0), Value(c2_16592), Value(0.0), Value(G.TAU23_1468)}; invoke(t27902, NM(190), SITE(18599), t27903, uint32_t(5)); }); });
(void)({ const Value t27908 = ({ double t27906 = ((num(element(up6_16587, 0.0)) * c2_16592) * 0.4); double t27907 = ((num(element(up6_16587, 1.0)) * c2_16592) * 0.4); f1722(t27906, t27907, (c2_16592 * 1.5), listed({listed({Value(0.0), ({ const Value t27904[] = {element(get(S37_16585, NM(103), SITE(18600)), 1.0), TX(288), Value(0.25)}; call(G.mix5_1500, undefined, t27904, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_16585, NM(103), SITE(18601)), 1.0)}), listed({Value(1.0), ({ const Value t27905[] = {element(get(S37_16585, NM(103), SITE(18602)), 1.0), TX(1545), Value(0.3)}; call(G.mix5_1500, undefined, t27905, uint32_t(3)); })})}), ctx_16340, tone3_16358); }); set(ctx_16340, NM(25), t27908, SITE(18603)); t27908; });
(void)({ const Value t27909 = ctx_16340; invoke(t27909, NM(176), SITE(18604), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t27910 = ctx_16340; invoke(t27910, NM(174), SITE(18605), nullptr, uint32_t(0)); });
(void)({ const Value t27911 = ctx_16340; ({ const Value t27912[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1468)}; invoke(t27911, NM(190), SITE(18606), t27912, uint32_t(5)); }); });
(void)({ const Value t27913 = ctx_16340; invoke(t27913, NM(176), SITE(18607), nullptr, uint32_t(0)); });
if (less(element(sp_16568, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t27914 = G.VOID_1473; set(ctx_16340, NM(25), t27914, SITE(18608)); t27914; });
(void)({ const Value t27915 = ctx_16340; ({ const Value t27916[] = {element(sp_16568, 0.0)}; invoke(t27915, NM(176), SITE(18609), t27916, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// metal_ 47628
Value f1736(Value P15_16357) { 
return get(P15_16357, NM(221), SITE(18743));
}
// put7 54969
Value f1895(Value x_18338, Value o_18339, Value PY_18312, Value H6_18320) { Globals& G = *now_; 
return ({ const Value t31327[] = {({ const Value t31328[] = {x_18338}; call(H6_18320, undefined, t31328, uint32_t(1)); }), add(Value(G.OURS_233), o_18339)}; call(PY_18312, undefined, t31327, uint32_t(2)); });
}
// g 55103
double f1917(Value X_18477, Value t_18443) { 
return f1916(X_18477, 7.0, t_18443);
}
Value w1917(const Call& c) { (void)c; const Value t_18443 = c.fn->held_()[0]; return Value(f1917(c[0], t_18443)); }
// function 55293
Value w1965(const Call& c) { (void)c;     Value q2_18667 = c[0]; 
return Value(less(get(q2_18667, NM(523), SITE(20768)), Value(0.02), 1));
}
// see3 59000
Value f2149(Value T6_20556) { Globals& G = *now_; 
return ({ const Value t36479[] = {Value(((num(T6_20556) - 28.0) / 22.0))}; call(G.clamp4_224, undefined, t36479, uint32_t(1)); });
}
// function 59028
Value w2152(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36502 = c2_19382->v; invoke(t36502, NM(176), SITE(23489), nullptr, uint32_t(0)); });
}
// high4 60386
double f2242(Value X_21214, Value up__21202, Value tip2_21204) { 
return (num(up__21202) * num((truthy(tip2_21204) ? ({ const Value t38386[] = {X_21214}; call(tip2_21204, undefined, t38386, uint32_t(1)); }) : Value(1.0))));
}
// laneSign 57747
Value w2387(const Call& c) { (void)c;   Box* board10_19624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_19625 = c.fn->held_()[1]; const Value st4_19385 = c.fn->held_()[2]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19383 = c.fn->held_()[11]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19384 = c.fn->held_()[13]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_22030 = c[0]; 
return ({ Value t40271 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); f1994(t40271, e_22030, board10_19624->v, laneTxt_19625, f2364(get(e_22030, NM(77), SITE(25709)), world_19384, land2_19400)); });
}
// heartIn2 63253
Value f2482(Value K_22572, Value t_22573) { Globals& G = *now_; 
for (Walk t41090(({ const Value t41091[] = {get(K_22572, NM(144), SITE(26326)), t_22573}; call(G.heartsOf2_2022, undefined, t41091, uint32_t(2)); })); t41090.next();) { Value q2_22574 = t41090.now();
{
double m3_22575 = ({ Value t41093 = get(K_22572, NM(196), SITE(26327)); (num(t41093) / num(({ Value t41092 = get(q2_22574, NM(133), SITE(26328)); add(t41092, get(K_22572, NM(300), SITE(26329))); }))); }); Value X_22576 = ({ const Value t41094 = K_22572; ({ const Value t41095[] = {get(q2_22574, NM(77), SITE(26330)), get(q2_22574, NM(133), SITE(26331))}; invoke(t41094, NM(311), SITE(26332), t41095, uint32_t(2)); }); });
if ((equal(get(q2_22574, NM(110), SITE(26338)), TX(1922)) ? (std::fabs(({ Value t41096 = get(q2_22574, NM(77), SITE(26333)); (num(t41096) - num(get(K_22572, NM(77), SITE(26334)))); })) < 1100.0) : (less(X_22576, add(get(K_22572, NM(315), SITE(26335)), Value((40.0 * m3_22575))), 0) && less(X_22576, Value((num(get(get(K_22572, NM(107), SITE(26336)), NM(7), SITE(26337))) - (170.0 * m3_22575))), 1)))) {
(void)({ const Value t41100 = ({ const Value t41099 = ({ Value t41097 = G.sights4_1966; element(t41097, get(q2_22574, NM(110), SITE(26339))); }); truthy(t41099) ? t41099 : ({ Value t41098 = get(G.view2_657, NM(1385), SITE(26340)); element(t41098, get(q2_22574, NM(110), SITE(26341))); }); }); ({ const Value t41101[] = {K_22572, q2_22574, made(SHAPE(442), {X_22576, add(({ const Value t41102 = K_22572; ({ const Value t41103[] = {({ const Value t41104 = get(K_22572, NM(78), SITE(26342)); ({ const Value t41105[] = {add(get(q2_22574, NM(77), SITE(26343)), Value(4.0)), get(q2_22574, NM(133), SITE(26344))}; invoke(t41104, NM(53), SITE(26345), t41105, uint32_t(2)); }); }), get(q2_22574, NM(133), SITE(26346))}; invoke(t41102, NM(312), SITE(26347), t41103, uint32_t(2)); }); }), Value(2.0)), Value(m3_22575), ({ const Value t41106[] = {K_22572}; call(G.near_492, undefined, t41106, uint32_t(1)); }), get(K_22572, NM(254), SITE(26348)), ({ const Value t41107 = K_22572; ({ const Value t41108[] = {get(K_22572, NM(381), SITE(26349))}; invoke(t41107, NM(248), SITE(26350), t41108, uint32_t(1)); }); }), Value(function(w2483, "r", 1, {K_22572, q2_22574}, 2)), Value(function(w2484, "lit", 0, {K_22572}, 2))})}; call(t41100, undefined, t41101, uint32_t(3)); }); });
}
}
}
return undefined;
}
// sash 66112
Value f2550(double a2_23022, double b_23023, double w_23024, double h4_23025, double u_23026, Value P15_23000, Value K_22999, Value r_23001, bool all6_23011) { Globals& G = *now_; 
(void)({ const Value t42141 = P15_23000; ({ const Value t42142[] = {Value(a2_23022), Value(b_23023), Value(w_23024), Value(h4_23025), ({ const Value t42143[] = {K_22999, ({ const Value t42144[] = {Value(u_23026)}; call(r_23001, undefined, t42144, uint32_t(1)); })}; call(G.pane2_2078, undefined, t42143, uint32_t(2)); })}; invoke(t42141, NM(107), SITE(26981), t42142, uint32_t(5)); }); });
if (all6_23011) {
(void)({ const Value t42145 = P15_23000; ({ const Value t42146[] = {listed({listed({listed({Value((a2_23022 + (w_23024 / 2.0))), Value(b_23023)}), listed({Value((a2_23022 + (w_23024 / 2.0))), Value((b_23023 + h4_23025))})}), listed({listed({Value(a2_23022), Value((b_23023 + (h4_23025 * 0.5)))}), listed({Value((a2_23022 + w_23024)), Value((b_23023 + (h4_23025 * 0.5)))})})}), ({ const Value t42147 = K_22999; ({ const Value t42148[] = {G.BLACK8_2074, Value(0.3)}; invoke(t42147, NM(248), SITE(26982), t42148, uint32_t(2)); }); }), Value(0.6)}; invoke(t42145, NM(261), SITE(26983), t42146, uint32_t(3)); }); });
}
return undefined;
}
// shop2 66127
Value f2552(double a2_23031, double w_23032, double u_23033, Value P15_23000, Value K_22999, Value L3_23004, Value r_23001, bool all6_23011) { Globals& G = *now_; 
(void)({ const Value t42168 = P15_23000; ({ const Value t42169[] = {Value(a2_23031), Value(0.7), Value(w_23032), Value(1.7), ({ const Value t42170 = K_22999; ({ const Value t42171[] = {({ const Value t42172 = K_22999; ({ const Value t42173[] = {({ const Value t42174 = L3_23004; ({ const Value t42175[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t42174, NM(282), SITE(26998), t42175, uint32_t(1)); }); }), G.WARM11_2073, Value(({ double t42177 = (less(({ const Value t42176[] = {Value(u_23033)}; call(r_23001, undefined, t42176, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t42177 * num(get(L3_23004, NM(218), SITE(26999)))); }))}; invoke(t42172, NM(249), SITE(27000), t42173, uint32_t(3)); }); })}; invoke(t42170, NM(248), SITE(27001), t42171, uint32_t(1)); }); })}; invoke(t42168, NM(107), SITE(27002), t42169, uint32_t(5)); }); });
if (all6_23011) {
(void)({ const Value t42178 = P15_23000; ({ const Value t42179[] = {listed({listed({listed({Value((a2_23031 + (w_23032 / 2.0))), Value(0.7)}), listed({Value((a2_23031 + (w_23032 / 2.0))), Value(2.4)})})}), ({ const Value t42180 = K_22999; ({ const Value t42181[] = {G.BLACK8_2074, Value(0.35)}; invoke(t42180, NM(248), SITE(27003), t42181, uint32_t(2)); }); }), Value(0.7)}; invoke(t42178, NM(261), SITE(27004), t42179, uint32_t(3)); }); });
}
return undefined;
}
// at15 66515
Value f2567(Value q2_23140, Value K_23114, Box* x_23134, Value PX_23117) { 
return ({ Value t42328 = get(K_23114, NM(77), SITE(27090)); add(t42328, Value(({ double t42327 = ({ double t42326 = ({ Value t42325 = x_23134->v; (num(t42325) - num(({ const Value t42324[] = {get(K_23114, NM(77), SITE(27091)), Value(30.0)}; call(PX_23117, undefined, t42324, uint32_t(2)); }))); }); (t42326 * num(add(q2_23140, get(K_23114, NM(300), SITE(27092))))); }); (t42327 / num(get(K_23114, NM(196), SITE(27093)))); }))); });
}
// function 66656
Value w2584(const Call& c) { (void)c;   const Value d_23310 = c.fn->held_()[0];  Value i_23313 = c[0]; 
return Value(less(element(d_23310, i_23313), Value(0.03), 1));
}
// function 67034
Value w2623(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23525 = c.fn->held_()[0]; const Value d_23526 = c.fn->held_()[1];  Value P15_23527 = c[0]; Value r_23528 = c[1]; Value i_23529 = c[2]; Value X_23530 = c[3]; Value Q4_23531 = c[4]; Value K2_23532 = c[5]; Value on13_23533 = c[6]; 
Value k_23534 = ({ const Value t42990[] = {K2_23532, i_23529}; call(G.kindOf4_2183, undefined, t42990, uint32_t(2)); }); Value C6_23535 = ({ Value t42992 = G.NEON2_2076; element(t42992, ({ Value t42991 = G.COLS2_2109; element(t42991, Jmod((Jmod(num(i_23529), 6.0) + 6.0), 6.0)); })); }); Value D10_23536 = ({ Value t42994 = G.NEON2_2076; element(t42994, ({ Value t42993 = G.COLS2_2109; element(t42993, Jmod((Jmod(((num(i_23529) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_23537 = ({ const Value t42995[] = {K2_23532}; call(G.near5_2077, undefined, t42995, uint32_t(1)); });
if (less(k_23534, Value(0.24), 0)) {
{
double w_23538 = 21.0; double h4_23539 = 5.2; Value q2_23540 = ({ Value t42997 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t42997, double(i32((num(({ const Value t42996[] = {Value(1.0)}; call(r_23528, undefined, t42996, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t42998 = P15_23527; ({ const Value t42999[] = {Value(0.0), Value(0.0), Value(w_23538), Value(h4_23539), q2_23540}; invoke(t42998, NM(107), SITE(27517), t42999, uint32_t(5)); }); });
{ double e_23541 = 0.0;
for (; (e_23541 < 3.0); (e_23541 = (e_23541 + 1.0))) {
{
double a2_23542 = (0.5 + (e_23541 * 7.0)); Value n3_23543 = ({ Value t43002 = G.SMALL3_2178; element(t43002, Jmod((Jmod(({ double t43001 = (num(i_23529) * 3.0); (t43001 + e_23541); }), 10.0) + 10.0), 10.0)); }); Value cc_23544 = ({ Value t43004 = G.NEON2_2076; element(t43004, ({ Value t43003 = G.COLS2_2109; element(t43003, Jmod((Jmod(num(add(i_23529, Value(e_23541))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t43005 = P15_23527; ({ const Value t43006[] = {Value(a2_23542), Value(0.5), Value(5.9), Value(2.4), ({ const Value t43007 = K2_23532; ({ const Value t43008[] = {({ const Value t43009 = K2_23532; ({ const Value t43010[] = {({ const Value t43011 = L3_23525; ({ const Value t43012[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t43011, NM(282), SITE(27518), t43012, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t43013 = L3_23525; ({ const Value t43014[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43013, NM(126), SITE(27519), t43014, uint32_t(4)); }); }))))}; invoke(t43009, NM(249), SITE(27520), t43010, uint32_t(3)); }); })}; invoke(t43007, NM(248), SITE(27521), t43008, uint32_t(1)); }); })}; invoke(t43005, NM(107), SITE(27522), t43006, uint32_t(5)); }); });
(void)({ const Value t43015[] = {K2_23532, P15_23527, Value(a2_23542), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(41), {n3_23543, Value(({ double t43016 = (num(i_23529) * 3.0); (t43016 + e_23541); })), ({ const Value t43017 = L3_23525; ({ const Value t43018[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t43017, NM(126), SITE(27523), t43018, uint32_t(4)); }); })})}; call(G.goods_6288, undefined, t43015, uint32_t(7)); });
(void)({ const Value t43019 = P15_23527; ({ const Value t43020[] = {listed({listed({listed({Value((a2_23542 + 2.0)), Value(0.5)}), listed({Value((a2_23542 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_23542 + 4.0)), Value(0.5)}), listed({Value((a2_23542 + 4.0)), Value(2.9)})})}), get(P15_23527, NM(254), SITE(27524)), Value(0.8)}; invoke(t43019, NM(261), SITE(27525), t43020, uint32_t(3)); }); });
(void)({ const Value t43021 = P15_23527; ({ const Value t43022[] = {Value((a2_23542 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t43021, NM(107), SITE(27526), t43022, uint32_t(5)); }); });
(void)({ const Value t43023[] = {K2_23532, Q4_23531, n3_23543, Value((a2_23542 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_23543, SITE(27527)))))), cc_23544, ((e_23541 == 1.0) ? on13_23533 : Value(1.0))}; call(G.neonText_2082, undefined, t43023, uint32_t(8)); });
}
} }
(void)({ const Value t43024 = P15_23527; ({ const Value t43025[] = {Value((-0.2)), Value(h4_23539), Value((w_23538 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t43024, NM(107), SITE(27528), t43025, uint32_t(5)); }); });
}
} else {
if (less(k_23534, Value(0.42), 0)) {
{
double h4_23545 = (11.0 + (3.0 * num(({ const Value t43026[] = {Value(2.0)}; call(r_23528, undefined, t43026, uint32_t(1)); })))); double w_23546 = 7.4; Value q2_23547 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t43027 = P15_23527; ({ const Value t43028[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_23545 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43027, NM(107), SITE(27529), t43028, uint32_t(5)); }); });
(void)({ const Value t43029 = P15_23527; ({ const Value t43030[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_23545 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43029, NM(107), SITE(27530), t43030, uint32_t(5)); }); });
(void)({ const Value t43031 = P15_23527; ({ const Value t43032[] = {Value((10.0 - (w_23546 / 2.0))), Value((h4_23545 - 6.4)), Value(w_23546), Value(6.4), q2_23547}; invoke(t43031, NM(107), SITE(27531), t43032, uint32_t(5)); }); });
Value n3_23548 = ({ const Value t43033[] = {i_23529}; call(G.signName_2181, undefined, t43033, uint32_t(1)); });
(void)({ const Value t43034[] = {K2_23532, Q4_23531, n3_23548, Value(10.0), Value((h4_23545 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_23548, SITE(27532)))))), C6_23535, on13_23533}; call(G.neonText_2082, undefined, t43034, uint32_t(8)); });
(void)({ const Value t43035 = P15_23527; ({ const Value t43036[] = {Value(((10.0 - (w_23546 / 2.0)) + 0.4)), Value((h4_23545 - 5.9)), Value((w_23546 - 0.8)), Value(3.0), ({ const Value t43037 = K2_23532; ({ const Value t43038[] = {({ const Value t43039 = K2_23532; ({ const Value t43040[] = {({ const Value t43041 = L3_23525; ({ const Value t43042[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t43041, NM(282), SITE(27533), t43042, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_23526)))}; invoke(t43039, NM(249), SITE(27534), t43040, uint32_t(3)); }); })}; invoke(t43037, NM(248), SITE(27535), t43038, uint32_t(1)); }); })}; invoke(t43035, NM(107), SITE(27536), t43036, uint32_t(5)); }); });
(void)({ const Value t43043 = P15_23527; ({ const Value t43044[] = {({ Value t43046 = listed({TX(1970), TX(1971), TX(1972), TX(1973)}); element(t43046, double(i32((num(({ const Value t43045[] = {Value(3.0)}; call(r_23528, undefined, t43045, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_23545 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t43043, NM(37), SITE(27537), t43044, uint32_t(5)); }); });
(void)({ const Value t43047 = P15_23527; ({ const Value t43048[] = {({ Value t43050 = listed({TX(1974), TX(1975), TX(1976), TX(1977)}); element(t43050, double(i32((num(({ const Value t43049[] = {Value(4.0)}; call(r_23528, undefined, t43049, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_23545 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t43047, NM(37), SITE(27538), t43048, uint32_t(5)); }); });
(void)({ const Value t43051[] = {K2_23532, Q4_23531, listed({listed({listed({Value((10.0 - (w_23546 / 2.0))), Value((h4_23545 - 6.4))}), listed({Value((10.0 - (w_23546 / 2.0))), Value(h4_23545)}), listed({Value((10.0 + (w_23546 / 2.0))), Value(h4_23545)}), listed({Value((10.0 + (w_23546 / 2.0))), Value((h4_23545 - 6.4))}), listed({Value((10.0 - (w_23546 / 2.0))), Value((h4_23545 - 6.4))})})}), D10_23536, Value(1.6)}; call(G.tube3_2081, undefined, t43051, uint32_t(5)); });
(void)({ const Value t43052[] = {K2_23532, P15_23527, Value(function(w2624, "", 2, {Value(w_23546), Value(h4_23545)}, 2))}; call(G.alive_1867, undefined, t43052, uint32_t(3)); });
(void)({ const Value t43053 = P15_23527; ({ const Value t43054[] = {Value(2.0), Value(0.0), Value(1.4), TX(92), Value(double(i32(num(i_23529)) & i32(3.0)))}; invoke(t43053, NM(276), SITE(27539), t43054, uint32_t(5)); }); });
(void)({ const Value t43055[] = {P15_23527, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_23529)) & i32(15.0)))}; call(G.palm2_1960, undefined, t43055, uint32_t(5)); });
(void)({ const Value t43056[] = {P15_23527, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_23529, Value(5.0)))) & i32(15.0)))}; call(G.palm2_1960, undefined, t43056, uint32_t(5)); });
}
} else {
if (less(k_23534, Value(0.56), 0)) {
{
(void)({ const Value t43057 = P15_23527; ({ const Value t43058[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43057, NM(107), SITE(27540), t43058, uint32_t(5)); }); });
(void)({ const Value t43059 = P15_23527; ({ const Value t43060[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t43061 = P15_23527; ({ const Value t43062[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43061, NM(264), SITE(27541), t43062, uint32_t(1)); }); })}; invoke(t43059, NM(260), SITE(27542), t43060, uint32_t(2)); }); });
(void)({ const Value t43063 = P15_23527; ({ const Value t43064[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43063, NM(260), SITE(27543), t43064, uint32_t(2)); }); });
(void)({ const Value t43065 = P15_23527; ({ const Value t43066[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t43065, NM(107), SITE(27544), t43066, uint32_t(5)); }); });
(void)({ const Value t43067 = P15_23527; ({ const Value t43068[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t43069 = P15_23527; ({ const Value t43070[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t43069, NM(264), SITE(27545), t43070, uint32_t(1)); }); })}; invoke(t43067, NM(260), SITE(27546), t43068, uint32_t(2)); }); });
(void)({ const Value t43071 = P15_23527; ({ const Value t43072[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t43071, NM(260), SITE(27547), t43072, uint32_t(2)); }); });
(void)({ const Value t43073 = P15_23527; ({ const Value t43074[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_23529)) & i32(255.0))), made(SHAPE(453), {Value(1.0)})}; invoke(t43073, NM(269), SITE(27548), t43074, uint32_t(10)); }); });
(void)({ const Value t43075 = P15_23527; ({ const Value t43076[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_23529)) & i32(255.0))), made(SHAPE(453), {Value(1.0)})}; invoke(t43075, NM(269), SITE(27549), t43076, uint32_t(10)); }); });
Value h4_23552 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t43077[] = {K2_23532, Q4_23531, listed({h4_23552}), get(G.NEON2_2076, NM(835), SITE(27550)), Value(1.7)}; call(G.tube3_2081, undefined, t43077, uint32_t(5)); });
(void)({ const Value t43078 = P15_23527; ({ const Value t43079[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t43078, NM(107), SITE(27551), t43079, uint32_t(5)); }); });
(void)({ const Value t43080 = P15_23527; ({ const Value t43081[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t43080, NM(107), SITE(27552), t43081, uint32_t(5)); }); });
(void)({ const Value t43082[] = {K2_23532, Q4_23531, TX(1978), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2076, NM(835), SITE(27553)), on13_23533}; call(G.neonText_2082, undefined, t43082, uint32_t(8)); });
(void)({ const Value t43083 = P15_23527; ({ const Value t43084[] = {Value(15.0), Value(0.0), Value(1.1), TX(92), Value(1.0)}; invoke(t43083, NM(276), SITE(27554), t43084, uint32_t(5)); }); });
}
} else {
if (less(k_23534, Value(0.7), 0)) {
{
double n3_23553 = 5.0; double h4_23554 = (2.9 * n3_23553);
{ double e_23555 = 0.0;
for (; (e_23555 < n3_23553); (e_23555 = (e_23555 + 1.0))) {
{
(void)({ const Value t43086 = P15_23527; ({ const Value t43087[] = {Value(1.0), Value((e_23555 * 2.9)), Value(21.0), Value(2.9), ({ const Value t43088 = K2_23532; ({ const Value t43089[] = {({ const Value t43090 = K2_23532; ({ const Value t43091[] = {({ const Value t43092 = L3_23525; ({ const Value t43093[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t43092, NM(282), SITE(27555), t43093, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t43094 = L3_23525; ({ const Value t43095[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t43094, NM(126), SITE(27556), t43095, uint32_t(4)); }); }))))}; invoke(t43090, NM(249), SITE(27557), t43091, uint32_t(3)); }); })}; invoke(t43088, NM(248), SITE(27558), t43089, uint32_t(1)); }); })}; invoke(t43086, NM(107), SITE(27559), t43087, uint32_t(5)); }); });
(void)({ const Value t43096 = P15_23527; ({ const Value t43097[] = {Value(0.8), Value(((e_23555 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t43096, NM(107), SITE(27560), t43097, uint32_t(5)); }); });
if (truthy(e_23555)) {
{
{ double q2_23556 = 0.0;
for (; (q2_23556 < 6.0); (q2_23556 = (q2_23556 + 1.0))) {
if (less(({ const Value t43099[] = {i_23529, Value(e_23555), Value(q2_23556)}; call(G.hash_228, undefined, t43099, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t43100 = P15_23527; ({ const Value t43101[] = {listed({listed({Value((2.0 + (q2_23556 * 3.5))), Value(((e_23555 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_23556 * 3.5))), Value(((e_23555 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_23556 * 3.5))), Value(((e_23555 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_23556 * 3.5))), Value(((e_23555 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_23556 * 3.5))), Value(((e_23555 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_23556 * 3.5))), Value(((e_23555 * 2.9) + 0.1))})}), ({ Value t43103 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t43103, double(i32((num(({ const Value t43102[] = {i_23529, Value(e_23555), Value((q2_23556 + 9.0))}; call(G.hash_228, undefined, t43102, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t43100, NM(260), SITE(27561), t43101, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t43104 = P15_23527; ({ const Value t43105[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t43104, NM(107), SITE(27562), t43105, uint32_t(5)); }); });
(void)({ const Value t43106 = P15_23527; ({ const Value t43107[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_23554 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t43106, NM(107), SITE(27563), t43107, uint32_t(5)); }); });
(void)({ const Value t43108 = P15_23527; ({ const Value t43109[] = {Value(22.2), Value((h4_23554 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t43108, NM(107), SITE(27564), t43109, uint32_t(5)); }); });
(void)({ const Value t43110 = P15_23527; ({ const Value t43111[] = {TX(1493), Value(23.0), Value((h4_23554 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t43110, NM(37), SITE(27565), t43111, uint32_t(5)); }); });
}
} else {
if (less(k_23534, Value(0.82), 0)) {
{
(void)({ const Value t43112 = P15_23527; ({ const Value t43113[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t43112, NM(107), SITE(27566), t43113, uint32_t(5)); }); });
(void)({ const Value t43114 = P15_23527; ({ const Value t43115[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t43116 = K2_23532; ({ const Value t43117[] = {({ const Value t43118 = K2_23532; ({ const Value t43119[] = {get(L3_23525, NM(289), SITE(27567)), ({ const Value t43120 = L3_23525; ({ const Value t43121[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t43120, NM(282), SITE(27568), t43121, uint32_t(1)); }); }), Value(0.6)}; invoke(t43118, NM(249), SITE(27569), t43119, uint32_t(3)); }); })}; invoke(t43116, NM(248), SITE(27570), t43117, uint32_t(1)); }); })}; invoke(t43114, NM(260), SITE(27571), t43115, uint32_t(2)); }); });
(void)({ const Value t43122[] = {K2_23532, P15_23527, Value(function(w2626, "", 2, {L3_23525, d_23526, i_23529}, 2))}; call(G.alive_1867, undefined, t43122, uint32_t(3)); });
(void)({ const Value t43123[] = {P15_23527, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_23529)) & i32(15.0)))}; call(G.palm2_1960, undefined, t43123, uint32_t(5)); });
(void)({ const Value t43124[] = {P15_23527, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_23529, Value(3.0)))) & i32(15.0)))}; call(G.palm2_1960, undefined, t43124, uint32_t(5)); });
}
} else {
if (less(k_23534, Value(0.92), 0)) {
{
(void)({ const Value t43125 = P15_23527; ({ const Value t43126[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t43125, NM(107), SITE(27572), t43126, uint32_t(5)); }); });
{ double f3_23568 = 0.0;
for (; (f3_23568 < 2.0); (f3_23568 = (f3_23568 + 1.0))) {
{ double e_23569 = 0.0;
for (; (e_23569 < 5.0); (e_23569 = (e_23569 + 1.0))) {
{
(void)({ const Value t43129 = P15_23527; ({ const Value t43130[] = {Value((0.8 + (e_23569 * 3.9))), Value(((f3_23568 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t43131 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t43131, double(i32(num(i_23529)) & i32(1.0))); })}; invoke(t43129, NM(107), SITE(27573), t43130, uint32_t(5)); }); });
(void)({ const Value t43132 = P15_23527; ({ const Value t43133[] = {Value((2.2 + (e_23569 * 3.9))), Value(((f3_23568 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t43135 = ({ double t43134 = (double(i32(num(i_23529)) & i32(127.0)) * 9.0); (t43134 + (f3_23568 * 5.0)); }); (t43135 + e_23569); }))}; invoke(t43132, NM(269), SITE(27574), t43133, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t43136 = P15_23527; ({ const Value t43137[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t43136, NM(107), SITE(27575), t43137, uint32_t(5)); }); });
(void)({ const Value t43138 = P15_23527; ({ const Value t43139[] = {({ const Value t43140 = global(NM(169), SITE(27576)); ({ const Value t43141[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w2628, "", 2, {}, 2))}; invoke(t43140, NM(125), SITE(27577), t43141, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t43138, NM(261), SITE(27578), t43139, uint32_t(3)); }); });
(void)({ const Value t43142 = P15_23527; ({ const Value t43143[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t43142, NM(107), SITE(27579), t43143, uint32_t(5)); }); });
(void)({ const Value t43144 = P15_23527; ({ const Value t43145[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t43144, NM(107), SITE(27580), t43145, uint32_t(5)); }); });
(void)({ const Value t43146 = P15_23527; ({ const Value t43147[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t43146, NM(107), SITE(27581), t43147, uint32_t(5)); }); });
(void)({ const Value t43148[] = {K2_23532, Q4_23531, TX(1933), Value(21.4), Value(8.6), Value(1.0), C6_23535, on13_23533}; call(G.neonText_2082, undefined, t43148, uint32_t(8)); });
(void)({ const Value t43149[] = {K2_23532, Q4_23531, (less(({ const Value t43150[] = {Value(5.0)}; call(r_23528, undefined, t43150, uint32_t(1)); }), Value(0.5), 0) ? TX(1979) : TX(1980)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2076, NM(1126), SITE(27582))}; call(G.neonText_2082, undefined, t43149, uint32_t(7)); });
}
} else {
{
(void)({ const Value t43151 = P15_23527; ({ const Value t43152[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t43151, NM(107), SITE(27583), t43152, uint32_t(5)); }); });
{ double e_23572 = 0.0;
for (; (e_23572 < 5.0); (e_23572 = (e_23572 + 1.0))) {
(void)({ const Value t43154 = P15_23527; ({ const Value t43155[] = {Value((2.0 + (e_23572 * 4.4))), Value(0.2), Value(1.3), TX(92), Value(e_23572)}; invoke(t43154, NM(276), SITE(27584), t43155, uint32_t(5)); }); });
} }
(void)({ const Value t43156[] = {P15_23527, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_23529)) & i32(15.0)))}; call(G.palm2_1960, undefined, t43156, uint32_t(5)); });
(void)({ const Value t43157[] = {P15_23527, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_23529, Value(2.0)))) & i32(15.0)))}; call(G.palm2_1960, undefined, t43157, uint32_t(5)); });
(void)({ const Value t43158[] = {P15_23527, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_23529, Value(7.0)))) & i32(15.0)))}; call(G.palm2_1960, undefined, t43158, uint32_t(5)); });
(void)({ const Value t43159 = P15_23527; ({ const Value t43160[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t43159, NM(107), SITE(27585), t43160, uint32_t(5)); }); });
(void)({ const Value t43161[] = {K2_23532, P15_23527, Value(function(w2629, "", 2, {i_23529}, 2))}; call(G.alive_1867, undefined, t43161, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 67196
Value w2641(const Call& c) { (void)c;   const double X_23626 = num(c.fn->held_()[0]); const double G17_23620 = num(c.fn->held_()[1]);  Value t_23629 = c[0]; 
return Value(((equal(get(t_23629, NM(56), SITE(27678)), TX(56)) && less(Value(X_23626), add(get(t_23629, NM(77), SITE(27679)), Value(60.0)), 1)) && ((X_23626 + G17_23620) < (num(get(t_23629, NM(75), SITE(27680))) - 60.0))));
}
// glitterFronts 71603
Value f2665(Value K_23830, Value cells3_23831) { 
Value L3_23832 = get(K_23830, NM(186), SITE(27918)); Value d_23833 = get(L3_23832, NM(218), SITE(27919));
(void)({ const Value t43698[] = {K_23830, TX(1969), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2666, "", 7, {L3_23832, d_23833}, 2))}; call(cells3_23831, undefined, t43698, uint32_t(6)); });
return undefined;
}
Value w2665(const Call& c) { (void)c;  return Value(f2665(c[0], c[1])); }
// hut5 74183
Value w2742(const Call& c) { Globals& G = *now_; (void)c;     Value K_24297 = c[0]; Value x_24298 = c[1]; Value y_24299 = c[2]; Value m3_24300 = c[3]; const Value t44825 = c[4]; needObject(t44825); Value i_24301 = get(t44825, NM(135), SITE(28597)); Value n3_24302 = get(t44825, NM(140), SITE(28598)); Value lit7_24303 = get(t44825, NM(219), SITE(28599)); Value z_24304 = get(t44825, NM(133), SITE(28600)); 
Value P15_24305 = ({ const Value t44826[] = {K_24297, x_24298, y_24299, m3_24300, ({ const Value t44827 = K_24297; ({ const Value t44828[] = {({ const Value t44829 = K_24297; ({ const Value t44830[] = {({ const Value t44831 = K_24297; ({ const Value t44832[] = {get(get(K_24297, NM(186), SITE(28601)), NM(78), SITE(28602)), G.BLACK9_2340, Value(0.5)}; invoke(t44831, NM(249), SITE(28603), t44832, uint32_t(3)); }); }), get(get(K_24297, NM(186), SITE(28604)), NM(289), SITE(28605)), ({ const Value t44833 = K_24297; ({ const Value t44834[] = {z_24304}; invoke(t44833, NM(307), SITE(28606), t44834, uint32_t(1)); }); })}; invoke(t44829, NM(249), SITE(28607), t44830, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t44835 = K_24297; ({ const Value t44836[] = {z_24304}; invoke(t44835, NM(307), SITE(28608), t44836, uint32_t(1)); }); })))))}; invoke(t44827, NM(248), SITE(28609), t44828, uint32_t(2)); }); })}; call(G.pen4_2079, undefined, t44826, uint32_t(5)); }); Value mat5_24306 = Value(function(w2743, "mat5", 1, {K_24297, z_24304}, 2)); Value h4_24307 = ({ const Value t44837[] = {get(get(K_24297, NM(144), SITE(28610)), NM(131), SITE(28611)), Value(765.0), i_24301}; call(G.hash_228, undefined, t44837, uint32_t(3)); });
(void)({ Value t44839 = get(K_24297, NM(154), SITE(28613)); ({ const Value t44838 = get(P15_24305, NM(254), SITE(28612)); set(t44839, NM(173), t44838, SITE(28614)); t44838; }); });
(void)({ const double t44840 = 0.7; set(get(K_24297, NM(154), SITE(28615)), NM(177), Value(t44840), SITE(28616)); t44840; });
{ double e_24309 = 0.0;
for (; ({ double t44842 = e_24309; (t44842 < (1.0 + double(i32((num(h4_24307) * 3.0)) | i32(0.0)))); }); (e_24309 = (e_24309 + 1.0))) {
if (less(({ const Value t44843[] = {i_24301, Value(e_24309), n3_24302}; call(G.hash_228, undefined, t44843, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t44844[] = {K_24297, P15_24305, mat5_24306, Value(({ double t44845 = (num(i_24301) * 5.0); (t44845 + e_24309); })), made(SHAPE(462), {Value((e_24309 * 6.4)), lit7_24303})}; call(G.rondavel_6581, undefined, t44844, uint32_t(5)); });
 } else { (void)({ const Value t44846[] = {K_24297, P15_24305, mat5_24306, Value(({ double t44847 = (num(i_24301) * 5.0); (t44847 + e_24309); })), made(SHAPE(463), {Value(((e_24309 * 6.4) - 2.0)), Value(5.6), lit7_24303, Value(false)})}; call(G.tinhouse_6582, undefined, t44846, uint32_t(5)); });
 }
} }
return undefined;
}
// function 75786
Value w2820(const Call& c) { (void)c;   const Value c2_24895 = c.fn->held_()[0];  Value p_24918 = c[0]; Value i_24919 = c[1]; 
return ({ const Value t46059 = c2_24895; const Value t46060 = element(t46059, (truthy(i_24919) ? TX(106) : TX(107))); ({ const Value t46061[] = {element(p_24918, 0.0), element(p_24918, 1.0)}; call(t46060, t46059, t46061, uint32_t(2)); }); });
}
// function 76000
Value w2838(const Call& c) { (void)c;   const Value c2_25044 = c.fn->held_()[0];  const Value t46358 = listOf(c[0]); Value x_25075 = element(t46358, 0.0); Value y_25076 = element(t46358, 1.0); Value e_25077 = c[1]; 
return ({ const Value t46359 = c2_25044; const Value t46360 = element(t46359, (truthy(e_25077) ? TX(106) : TX(107))); ({ const Value t46361[] = {x_25075, y_25076}; call(t46360, t46359, t46361, uint32_t(2)); }); });
}
// function 76113
Value w2852(const Call& c) { (void)c;     Value q2_25193 = c[0]; 
return ({ const Value t46573 = get(q2_25193, NM(1582), SITE(29715)); truthy(t46573) ? t46573 : Value(0.0); });
}
// function 85963
Value w3022(const Call& c) { (void)c;   const Value f3_26855 = c.fn->held_()[0];  Value c2_26856 = c[0]; Value dim15_26857 = c[1]; Value x02_26858 = c[2]; Value q2_26859 = c[3]; 
(void)({ const Value t50126 = c2_26856; ({ const Value t50127[] = {Value((-num(x02_26858))), Value(0.0)}; invoke(t50126, NM(195), SITE(31705), t50127, uint32_t(2)); }); });
(void)({ const Value t50128[] = {c2_26856, dim15_26857, Value(function(w3023, "", 2, {dim15_26857, c2_26856}, 2)), q2_26859}; call(f3_26855, undefined, t50128, uint32_t(4)); });
return undefined;
}
// function 85985
Value w3026(const Call& c) { Globals& G = *now_; (void)c;   const Value o_26848 = c.fn->held_()[0]; const double id_26852 = num(c.fn->held_()[1]); const Value L3_26851 = c.fn->held_()[2]; const Value z_26849 = c.fn->held_()[3]; const Value K_26847 = c.fn->held_()[4];  Value c2_26870 = c[0]; Value dim15_26871 = c[1]; Value put7_26872 = c[2]; 
if (equal(get(o_26848, NM(158), SITE(31713)), TX(2095))) {
(void)({ const Value t50147[] = {G.SWOOSH_2716, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_26852, 3.0)), Value(false)}; call(put7_26872, undefined, t50147, uint32_t(3)); });
} else {
if (equal(get(o_26848, NM(158), SITE(31714)), TX(759))) {
{
(void)({ const Value t50148[] = {G.CONE_2718, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_26872, undefined, t50148, uint32_t(2)); });
(void)({ const Value t50149 = c2_26870; invoke(t50149, NM(174), SITE(31715), nullptr, uint32_t(0)); });
(void)({ const Value t50150 = c2_26870; ({ const Value t50151[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU43_2659)}; invoke(t50150, NM(190), SITE(31716), t50151, uint32_t(5)); }); });
(void)({ const Value t50153 = ({ const Value t50152[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_26871, undefined, t50152, uint32_t(1)); }); set(c2_26870, NM(25), t50153, SITE(31717)); t50153; });
(void)({ const Value t50154 = c2_26870; invoke(t50154, NM(176), SITE(31718), nullptr, uint32_t(0)); });
(void)({ const Value t50155 = c2_26870; invoke(t50155, NM(178), SITE(31719), nullptr, uint32_t(0)); });
(void)({ const Value t50156[] = {G.AWNING_2717, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_26872, undefined, t50156, uint32_t(2)); });
}
}
}
if ((less(get(L3_26851, NM(218), SITE(31720)), Value(0.01), 1) && equal(get(o_26848, NM(158), SITE(31721)), TX(2096)))) {
{
double px3_26873 = ({ double t50157 = (1.6 * num(add(z_26849, get(K_26847, NM(300), SITE(31722))))); (t50157 / num(get(K_26847, NM(196), SITE(31723)))); });
(void)({ const Value t50160 = ({ const Value t50158 = K_26847; ({ const Value t50159[] = {G.WARM17_2661, Value((0.9 * num(get(L3_26851, NM(218), SITE(31724)))))}; invoke(t50158, NM(248), SITE(31725), t50159, uint32_t(2)); }); }); set(c2_26870, NM(25), t50160, SITE(31726)); t50160; });
{ double x_26874 = (-4.0);
for (; (x_26874 <= 4.0); (void)(x_26874 = (x_26874 + 0.8))) {
(void)({ const Value t50162 = c2_26870; ({ const Value t50163[] = {Value(x_26874), Value(2.62), Value(px3_26873), Value(px3_26873)}; invoke(t50162, NM(44), SITE(31727), t50163, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 90020
Value w3124(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_27735 = c.fn->held_()[0];  Value e_27738 = c[0]; 
return ({ Obj* t52279 = object(3); copyInto(t52279, e_27738); t52279->put(NM(770), ({ const Value t52280[] = {Value(((num(get(e_27738, NM(53), SITE(32900))) - num(s2_27735)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_224, undefined, t52280, uint32_t(3)); })); t52279->put(NM(931), Value(({ Value t52281 = get(e_27738, NM(931), SITE(32901)); (num(t52281) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_27738, NM(53), SITE(32902))) - num(s2_27735)))) / 8.0)))); }))); Value{t52279}; });
}
// function 91985
Value w3193(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28225 = c.fn->held_()[0]; const double z_28252 = num(c.fn->held_()[1]); const Value thing2_28227 = c.fn->held_()[2]; const bool rock3_28224 = truthy(c.fn->held_()[3]); const Value Q4_28216 = c.fn->held_()[4]; const Value K_28215 = c.fn->held_()[5]; const Value busy3_28222 = c.fn->held_()[6]; const Value time_28220 = c.fn->held_()[7];  Value i_28253 = c[0]; Value r_28254 = c[1]; 
double X_28255 = (num(add(i_28253, Value(0.5))) * 15.0);
if (!f3188(Value(X_28255), Value(z_28252), Value(10.0), K_28215, Q4_28216)) {
return undefined;
}
if (less(({ const Value t53395[] = {Value(0.0)}; call(r_28254, undefined, t53395, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t53396(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t53396.next();) { Value e_28259 = t53396.now();
(void)({ Value t53400 = add(Value(X_28255), e_28259); Value t53401 = add(Value((z_28252 - 1.0)), ({ const Value t53397[] = {Value(double(i32(num(add(e_28259, Value(9.0)))) | i32(0.0)))}; call(r_28254, undefined, t53397, uint32_t(1)); })); double t53402 = double(i32((5.0 + (2.0 * num(({ const Value t53398[] = {Value(2.0)}; call(r_28254, undefined, t53398, uint32_t(1)); }))))) | i32(0.0)); double t53403 = double(i32((7.0 + (3.0 * num(({ const Value t53399[] = {Value(3.0)}; call(r_28254, undefined, t53399, uint32_t(1)); }))))) | i32(0.0)); double t53404 = double(i32(double(i32(num(add(Value((num(i_28253) * 7.0)), e_28259))) | i32(0.0))) & i32(15.0)); f3191(TX(279), t53400, t53401, Value(t53402), Value(t53403), Value(t53404), get(G.TOWER2_2892, NM(276), SITE(33666)), seen2_28225, K_28215, Q4_28216); });
}
return undefined;
}
}
double h4_28256 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t53405[] = {Value(1.0)}; call(r_28254, undefined, t53405, uint32_t(1)); })), 1.4) * (rock3_28224 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_28257 = std::floor((100000.0 * num(({ const Value t53406[] = {Value(4.0)}; call(r_28254, undefined, t53406, uint32_t(1)); }))));
Value own9_28258 = ({ const bool t53410 = less(({ const Value t53407[] = {Value(5.0)}; call(r_28254, undefined, t53407, uint32_t(1)); }), Value(0.74), 0); !t53410 ? Value(t53410) : ({ const Value t53408[] = {get(Q4_28216, NM(1181), SITE(33667)), ({ const Value t53409[] = {Value(6.0)}; call(r_28254, undefined, t53409, uint32_t(1)); })}; call(G.frontOf_2914, undefined, t53408, uint32_t(2)); }); });
if (truthy(own9_28258)) {
{
if (({ Value t53413 = ({ const Value t53411 = Q4_28216; ({ const Value t53412[] = {Value(X_28255), Value(z_28252)}; invoke(t53411, NM(1622), SITE(33668), t53412, uint32_t(2)); }); }); less(t53413, add(get(own9_28258, NM(197), SITE(33669)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t53414[] = {K_28215, glue({TX(2167), get(Q4_28216, NM(49), SITE(33670)), get(Q4_28216, NM(1181), SITE(33671)), TX(529), i_28253}), Value(15.6), Value((-0.3)), Value(({ Value t53417 = ({ Value t53415 = get(own9_28258, NM(197), SITE(33672)); add(t53415, get(own9_28258, NM(13), SITE(33673))); }); Jmin(num(t53417), num(({ const Value t53416[] = {K_28215, Value(z_28252)}; call(G.up2_2945, undefined, t53416, uint32_t(2)); }))); })), ({ const Value t53418 = K_28215; ({ const Value t53419[] = {Value(X_28255), Value(z_28252)}; invoke(t53418, NM(311), SITE(33674), t53419, uint32_t(2)); }); }), ({ const Value t53420 = K_28215; ({ const Value t53421[] = {add(({ const Value t53422 = Q4_28216; ({ const Value t53423[] = {Value(X_28255)}; invoke(t53422, NM(381), SITE(33675), t53423, uint32_t(1)); }); }), Value(0.3)), Value(z_28252)}; invoke(t53420, NM(312), SITE(33676), t53421, uint32_t(2)); }); }), Value(({ Value t53424 = get(K_28215, NM(196), SITE(33677)); (num(t53424) / num(add(Value(z_28252), get(K_28215, NM(300), SITE(33678))))); })), Value(function(w3194, "", 1, {Q4_28216, own9_28258, Value(sd_28257), i_28253}, 2))}; call(G.lay_6701, undefined, t53414, uint32_t(9)); });
}
} else {
if (less(({ const Value t53425 = Q4_28216; ({ const Value t53426[] = {Value(X_28255), Value(z_28252)}; invoke(t53425, NM(1622), SITE(33679), t53426, uint32_t(2)); }); }), Value(h4_28256), 0)) {
return undefined;
} else {
(void)({ const Value t53427[] = {K_28215, glue({TX(2167), get(Q4_28216, NM(49), SITE(33680)), get(Q4_28216, NM(1181), SITE(33681)), TX(529), i_28253}), Value(15.6), Value((-0.3)), Value(Jmin((h4_28256 + 5.0), num(({ const Value t53428[] = {K_28215, Value(z_28252)}; call(G.up2_2945, undefined, t53428, uint32_t(2)); })))), ({ const Value t53429 = K_28215; ({ const Value t53430[] = {Value(X_28255), Value(z_28252)}; invoke(t53429, NM(311), SITE(33682), t53430, uint32_t(2)); }); }), ({ const Value t53431 = K_28215; ({ const Value t53432[] = {add(({ const Value t53433 = Q4_28216; ({ const Value t53434[] = {Value(X_28255)}; invoke(t53433, NM(381), SITE(33683), t53434, uint32_t(1)); }); }), Value(0.3)), Value(z_28252)}; invoke(t53431, NM(312), SITE(33684), t53432, uint32_t(2)); }); }), Value(({ Value t53435 = get(K_28215, NM(196), SITE(33685)); (num(t53435) / num(add(Value(z_28252), get(K_28215, NM(300), SITE(33686))))); })), Value(function(w3195, "", 1, {Value(h4_28256), Value(sd_28257), Value(rock3_28224), i_28253, Q4_28216}, 2))}; call(G.lay_6701, undefined, t53427, uint32_t(9)); });
}
}
if (!truthy(get(K_28215, NM(1631), SITE(33687)))) {
{
{ double e_28262 = 0.0;
for (; (e_28262 < 2.0); (e_28262 = (e_28262 + 1.0))) {
if (({ Value t53438 = ({ const Value t53437[] = {Value((10.0 + e_28262))}; call(r_28254, undefined, t53437, uint32_t(1)); }); less(t53438, Value(((0.55 * num(busy3_28222)) + 0.1)), 0); })) {
{
double T5_28263 = (14.0 + (16.0 * num(({ const Value t53439[] = {Value((12.0 + e_28262))}; call(r_28254, undefined, t53439, uint32_t(1)); })))); double u_28264 = Jmod((num(add(time_28220, Value((90.0 * num(({ const Value t53440[] = {Value((14.0 + e_28262))}; call(r_28254, undefined, t53440, uint32_t(1)); })))))) / T5_28263), 2.0); double q2_28265 = ((u_28264 < 1.0) ? u_28264 : (2.0 - u_28264)); double a2_28266 = ({ double t53443 = (num(({ const Value t53441[] = {Value(q2_28265), Value(0.1), Value(0.42)}; call(G.ease_227, undefined, t53441, uint32_t(3)); })) * 0.5); (t53443 + (num(({ const Value t53442[] = {Value(q2_28265), Value(0.6), Value(0.9)}; call(G.ease_227, undefined, t53442, uint32_t(3)); })) * 0.5)); }); double dir_28267 = ((u_28264 < 1.0) ? 1.0 : (-1.0)); bool go4_28268 = (((q2_28265 > 0.1) && (q2_28265 < 0.42)) || ((q2_28265 > 0.6) && (q2_28265 < 0.9)));
(void)({ double t53449 = (truthy(own9_28258) ? (z_28252 - 0.8) : (z_28252 + 0.4)); Value t53450 = ({ Obj* t53444 = object(5); copyInto(t53444, f3170(Value(std::floor((num(({ const Value t53445[] = {Value((16.0 + e_28262))}; call(r_28254, undefined, t53445, uint32_t(1)); })) * 1000000.0))))); t53444->put(NM(138), (go4_28268 ? ({ 0.0; undefined; }) : ({ Value t53447 = listed({TX(65), TX(62), TX(807), TX(64)}); element(t53447, double(i32((num(({ const Value t53446[] = {Value((18.0 + e_28262))}; call(r_28254, undefined, t53446, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t53444->put(NM(136), (go4_28268 ? Value((((a2_28266 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t53444->put(NM(139), Value(dir_28267)); t53444->put(NM(49), Value(({ double t53448 = (num(i_28253) * 3.0); (t53448 + e_28262); }))); Value{t53444}; }); f3173(K_28215, Value(((X_28255 - 5.0) + (7.6 * a2_28266))), Value(t53449), t53450, (truthy(own9_28258) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_28258) && (h4_28256 > 9.0)) && less(({ const Value t53451[] = {Value(20.0)}; call(r_28254, undefined, t53451, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_28269 = ({ const Value t53452[] = {Value(sd_28257), Value(14.4), Value(h4_28256)}; call(G.balconies_2954, undefined, t53452, uint32_t(3)); }); Value q2_28270 = element(l_28269, double(i32(({ Value t53454 = ({ const Value t53453[] = {Value(21.0)}; call(r_28254, undefined, t53453, uint32_t(1)); }); (num(t53454) * num(lengthOf(l_28269, SITE(33688)))); })) | i32(0.0)));
if (truthy(q2_28270)) {
{
Value x_28271 = ({ Value t53457 = add(Value(X_28255), element(q2_28270, 0.0)); add(t53457, Value(({ Value t53456 = element(q2_28270, 1.0); (num(t53456) * (0.68 + (0.24 * num(({ const Value t53455[] = {Value(22.0)}; call(r_28254, undefined, t53455, uint32_t(1)); }))))); }))); }); double m3_28272 = ({ Value t53458 = get(K_28215, NM(196), SITE(33689)); (num(t53458) / num(add(Value(z_28252), get(K_28215, NM(300), SITE(33690))))); }); Value P16_28273 = ({ const Value t53459[] = {K_28215, ({ const Value t53460 = K_28215; ({ const Value t53461[] = {x_28271, Value(z_28252)}; invoke(t53460, NM(311), SITE(33691), t53461, uint32_t(2)); }); }), ({ const Value t53462 = K_28215; ({ const Value t53463[] = {({ const Value t53464 = get(K_28215, NM(144), SITE(33692)); ({ const Value t53465[] = {x_28271}; invoke(t53464, NM(40), SITE(33693), t53465, uint32_t(1)); }); }), Value(z_28252)}; invoke(t53462, NM(312), SITE(33694), t53463, uint32_t(2)); }); }), Value(m3_28272), ({ const Value t53466 = K_28215; ({ const Value t53467[] = {get(K_28215, NM(48), SITE(33695)), Value(0.5)}; invoke(t53466, NM(248), SITE(33696), t53467, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t53459, uint32_t(5)); }); Value t_28274 = ({ const Value t53468 = K_28215; ({ const Value t53469[] = {({ const Value t53470 = K_28215; ({ const Value t53471[] = {({ const Value t53472 = get(K_28215, NM(186), SITE(33697)); ({ const Value t53473[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t53472, NM(282), SITE(33698), t53473, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K_28215, NM(186), SITE(33699)), NM(218), SITE(33700))}; invoke(t53470, NM(249), SITE(33701), t53471, uint32_t(3)); }); })}; invoke(t53468, NM(248), SITE(33702), t53469, uint32_t(1)); }); });
(void)({ Value t53479 = ({ Obj* t53474 = object(4); copyInto(t53474, f3170(Value(std::floor((num(({ const Value t53475[] = {Value(23.0)}; call(r_28254, undefined, t53475, uint32_t(1)); })) * 1000000.0))))); t53474->put(NM(138), ({ Value t53477 = listed({TX(65), TX(717), TX(63), TX(62)}); element(t53477, double(i32((num(({ const Value t53476[] = {Value(24.0)}; call(r_28254, undefined, t53476, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53474->put(NM(139), Value((less(({ const Value t53478[] = {Value(25.0)}; call(r_28254, undefined, t53478, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t53474->put(NM(49), i_28253); Value{t53474}; }); f3173(K_28215, x_28271, Value(z_28252), t53479, (num(element(q2_28270, 2.0)) - 0.13)); });
(void)({ const Value t53480 = P16_28273; ({ const Value t53481[] = {listed({listed({listed({Value((-0.5)), add(element(q2_28270, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_28270, 2.0), Value(0.65))})})}), t_28274, Value(Jmax(1.0, (0.07 * m3_28272)))}; invoke(t53480, NM(261), SITE(33703), t53481, uint32_t(3)); }); });
(void)({ const Value t53482 = P16_28273; ({ const Value t53483[] = {({ const Value t53484 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t53485[] = {Value(function(w3196, "", 1, {q2_28270}, 2))}; invoke(t53484, NM(16), SITE(33704), t53485, uint32_t(1)); }); }), t_28274, Value(Jmax(0.7, (0.03 * m3_28272)))}; invoke(t53482, NM(261), SITE(33705), t53483, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 92234
Value w3234(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_28396 = c.fn->held_()[0]; const double X_28401 = num(c.fn->held_()[1]); const Value r_28400 = c.fn->held_()[2];   
return ({ const Value t53753 = U2_28396; ({ const Value t53754[] = {TX(2180), Value(X_28401), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t53755[] = {Value(1.0)}; call(r_28400, undefined, t53755, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2892, NM(1642), SITE(33852))}; invoke(t53753, NM(963), SITE(33853), t53754, uint32_t(7)); }); });
}
// function 97826
Value w3552(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30826 = c.fn->held_()[0]; const double h4_30828 = num(c.fn->held_()[1]); const double w_30827 = num(c.fn->held_()[2]); const Value s2_30829 = c.fn->held_()[3];  Value K2_30845 = c[0]; Value P16_30846 = c[1]; 
return ({ const Value t59276[] = {K2_30845, P16_30846, add(a2_30826, Value(0.1)), Value((h4_30828 - 0.85)), Value((w_30827 - 0.2)), Value(0.8), ({ const Value t59277[] = {listed({TX(2259), TX(2279), TX(2280), TX(2281), TX(2263), TX(2282)}), s2_30829}; call(G.turnOf_3209, undefined, t59277, uint32_t(2)); }), (less(({ const Value t59278[] = {s2_30829, Value(8.0)}; call(G.hash_228, undefined, t59278, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(554), {Value(1.0)})}; call(G.plate4_3163, undefined, t59276, uint32_t(9)); });
}
// function 98344
Value w3615(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31189 = c.fn->held_()[0];  Value X_31226 = c[0]; 
return ({ const Value t60260[] = {K_31189, X_31226}; call(G.lookAt2_3214, undefined, t60260, uint32_t(2)); });
}
// h4 103670
Value f3779(double q2_32527, Value w_32518, double k_32523, Value n3_32519) { Globals& G = *now_; 
return ({ const Value t63491[] = {get(w_32518, NM(131), SITE(39176)), Value((1400.0 + q2_32527)), Value(k_32523), n3_32519}; call(G.hash_228, undefined, t63491, uint32_t(4)); });
}
// function 103670
Value w3780(const Call& c) { (void)c;     Value q2_32528 = c[0]; 
return Value((truthy(get(q2_32528, NM(1690), SITE(39177))) ? 1.0 : 0.0));
}
// build3 104106
Value f3842(Value sc_33108, Value L3_33109, Value P15_33110, Value at__33111, Value out10_33112, Value step4_33113) { Globals& G = *now_; 
Value w_33114 = get(sc_33108, NM(4), SITE(39736)); Value S03_33115 = get(out10_33112, NM(77), SITE(39737)); Value S110_33116 = add(S03_33115, get(out10_33112, NM(58), SITE(39738))); Value C6_33117 = construct(global(NM(412), SITE(39739)), nullptr, uint32_t(0)); Value F6_33118 = Value(function(w3843, "F6", 1, {C6_33117, sc_33108, out10_33112}, 2)); Value R4_33119 = Value(function(w3844, "R4", 3, {at__33111}, 2));
for (Walk t64399(({ const Value t64400 = w_33114; ({ const Value t64401[] = {S03_33115, S110_33116, TX(60)}; invoke(t64400, NM(74), SITE(39740), t64401, uint32_t(3)); }); })); t64399.next();) { Value b_33131 = t64399.now();
{
double a0_33132 = Jmax(num(get(b_33131, NM(77), SITE(39741))), num(S03_33115)); double a1_33133 = Jmin(num(get(b_33131, NM(75), SITE(39742))), num(S110_33116));
if (((a1_33133 - a0_33132) < 0.05)) {
continue;
}
Value X_33134 = listed({Value(a0_33132)});
{ Value s2_33137 = Value((std::ceil(((a0_33132 + 0.5) / num(step4_33113))) * num(step4_33113)));
for (; less(s2_33137, Value((a1_33133 - 0.5)), 0); (void)(s2_33137 = add(s2_33137, step4_33113))) {
(void)({ const Value t64403 = X_33134; ({ const Value t64404[] = {s2_33137}; invoke(t64403, NM(2), SITE(39743), t64404, uint32_t(1)); }); });
} }
(void)({ const Value t64405 = X_33134; ({ const Value t64406[] = {Value(a1_33133)}; invoke(t64405, NM(2), SITE(39744), t64406, uint32_t(1)); }); });
double deep4_33135 = (less(get(b_33131, NM(58), SITE(39745)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_33138 = 0.0;
for (; ({ double t64408 = (i_33138 + 1.0); less(Value(t64408), lengthOf(X_33134, SITE(39746)), 0); }); (i_33138 = (i_33138 + 1.0))) {
{
Value p_33139 = f3843(element(X_33134, i_33138), C6_33117, sc_33108, out10_33112); Value q2_33140 = f3843(element(X_33134, (i_33138 + 1.0)), C6_33117, sc_33108, out10_33112);
for (Walk t64409(listed({Value((-1.0)), Value(1.0)})); t64409.next();) { Value side7_33147 = t64409.now();
{
double s__33149 = (less(side7_33147, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t64411 = f3847(0.02, side7_33147); Value t64412 = f3847(0.02, side7_33147); f3846(t64411, 0.0, t64412, 0.17, ({ const Value t64410[] = {G.CONCRETE2_3437, Value(0.8)}; call(G.dim2_3441, undefined, t64410, uint32_t(2)); }), R4_33119, p_33139, q2_33140, at__33111, L3_33109); });
(void)({ Value t64416 = f3847(0.02, side7_33147); Value t64417 = f3847(0.55, side7_33147); f3846(t64416, 0.17, t64417, 0.17, ({ const Value t64413 = sc_33108; ({ const Value t64414[] = {({ const Value t64415[] = {G.CONCRETE2_3437, Value(1.1)}; call(G.dim2_3441, undefined, t64415, uint32_t(2)); }), Value(0.9)}; invoke(t64413, NM(296), SITE(39747), t64414, uint32_t(2)); }); }), R4_33119, p_33139, q2_33140, at__33111, L3_33109); });
(void)({ Value t64419 = f3847(0.55, side7_33147); Value t64420 = f3847(0.55, side7_33147); f3846(t64419, 0.17, t64420, (-0.5), ({ const Value t64418[] = {G.CONCRETE2_3437, Value(s__33149)}; call(G.dim2_3441, undefined, t64418, uint32_t(2)); }), R4_33119, p_33139, q2_33140, at__33111, L3_33109); });
(void)({ Value t64422 = f3847(0.55, side7_33147); Value t64423 = f3847((-1.1), side7_33147); f3846(t64422, (-0.5), t64423, (-0.72), ({ const Value t64421[] = {G.CONCRETE2_3437, Value(0.42)}; call(G.dim2_3441, undefined, t64421, uint32_t(2)); }), R4_33119, p_33139, q2_33140, at__33111, L3_33109); });
(void)({ Value t64425 = f3847((-1.1), side7_33147); Value t64426 = f3847((-1.1), side7_33147); f3846(t64425, (-0.72), t64426, (-deep4_33135), ({ const Value t64424[] = {G.CONCRETE2_3437, Value((0.68 * s__33149))}; call(G.dim2_3441, undefined, t64424, uint32_t(2)); }), R4_33119, p_33139, q2_33140, at__33111, L3_33109); });

(void)f3849(0.24, 0.82, 0.94, ({ const Value t64427[] = {G.STEEL4_3438, Value(0.86)}; call(G.dim2_3441, undefined, t64427, uint32_t(2)); }), L3_33109, R4_33119, p_33139, q2_33140, side7_33147, at__33111);
(void)f3849(0.24, 0.94, 1.1, G.STEEL4_3438, L3_33109, R4_33119, p_33139, q2_33140, side7_33147, at__33111);
(void)f3849(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_33109, R4_33119, p_33139, q2_33140, side7_33147, at__33111);
(void)f3849(0.26, 0.48, 0.56, ({ const Value t64428[] = {G.STEEL4_3438, Value(0.84)}; call(G.dim2_3441, undefined, t64428, uint32_t(2)); }), L3_33109, R4_33119, p_33139, q2_33140, side7_33147, at__33111);
}
}
(void)({ Value t64430 = f3844(p_33139, Value(((-num(get(p_33139, NM(1688), SITE(39748)))) + 1.1)), Value((-deep4_33135)), at__33111); Value t64431 = f3844(p_33139, Value((num(get(p_33139, NM(1703), SITE(39749))) - 1.1)), Value((-deep4_33135)), at__33111); Value t64432 = f3844(q2_33140, Value((num(get(q2_33140, NM(1703), SITE(39750))) - 1.1)), Value((-deep4_33135)), at__33111); Value t64433 = f3844(q2_33140, Value(((-num(get(q2_33140, NM(1688), SITE(39751)))) + 1.1)), Value((-deep4_33135)), at__33111); f3845(t64430, t64431, t64432, t64433, ({ const Value t64429[] = {G.CONCRETE2_3437, Value(0.36)}; call(G.dim2_3441, undefined, t64429, uint32_t(2)); }), L3_33109); });
}
} }
{ double s2_33157 = (std::ceil((a0_33132 / 4.0)) * 4.0);
for (; (s2_33157 < a1_33133); (void)(s2_33157 = (s2_33157 + 4.0))) {
{
Value p_33158 = f3843(Value(s2_33157), C6_33117, sc_33108, out10_33112);
for (Walk t64435(listed({Value((-1.0)), Value(1.0)})); t64435.next();) { Value side7_33159 = t64435.now();
(void)({ const Value t64436 = sc_33108; ({ const Value t64437[] = {L3_33109, p_33158, at__33111, Value((num(side7_33159) * num(add((less(side7_33159, Value(0.0), 0) ? get(p_33158, NM(1688), SITE(39752)) : get(p_33158, NM(1703), SITE(39753))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_3439, Value(0.17)}; invoke(t64436, NM(913), SITE(39754), t64437, uint32_t(9)); }); });
}
}
} }
double n3_33136 = Jmax(1.0, Jround(({ Value t64438 = get(b_33131, NM(58), SITE(39755)); (num(t64438) / G.SPAN4_3442); })));
{ double i_33160 = 1.0;
for (; (i_33160 < n3_33136); (i_33160 = (i_33160 + 1.0))) {
{
Value s2_33161 = ({ Value t64441 = get(b_33131, NM(77), SITE(39756)); add(t64441, Value((({ Value t64440 = get(b_33131, NM(58), SITE(39757)); (num(t64440) * i_33160); }) / n3_33136))); });
if ((less(s2_33161, S03_33115, 0) || less(s2_33161, S110_33116, 3))) {
continue;
}
(void)f3850(sc_33108, L3_33109, F6_33118, R4_33119, b_33131, s2_33161, deep4_33135, out10_33112);
}
} }
for (Walk t64442(listed({listed({get(b_33131, NM(77), SITE(39758)), Value(1.0)}), listed({get(b_33131, NM(75), SITE(39759)), Value((-1.0))})})); t64442.next();) { const Value t64443 = listOf(t64442.now()); Value m3_33162 = element(t64443, 0.0); Value dir_33163 = element(t64443, 1.0);
if ((((less(m3_33162, Value((num(S03_33115) - 2.1)), 3) && less(m3_33162, add(S110_33116, Value(2.1)), 0)) && less(add(m3_33162, Value((num(dir_33163) * 2.0))), S03_33115, 3)) && less(add(m3_33162, Value((num(dir_33163) * 2.0))), S110_33116, 0))) {
{
Value p_33164 = f3843(add(m3_33162, Value((num(dir_33163) * 2.0))), C6_33117, sc_33108, out10_33112); Value g_33165 = f3843(Value((num(m3_33162) - (num(dir_33163) * 0.6))), C6_33117, sc_33108, out10_33112); double l_33166 = ((-num(get(p_33164, NM(1688), SITE(39760)))) - 0.55); Value r_33167 = add(get(p_33164, NM(1703), SITE(39761)), Value(0.55)); double D10_33168 = ((-G.HEAD2_3443) - 1.0);
(void)({ Value t64445 = f3844(p_33164, Value(l_33166), Value(D10_33168), at__33111); Value t64446 = f3844(p_33164, r_33167, Value(D10_33168), at__33111); Value t64447 = f3844(p_33164, r_33167, Value((-0.5)), at__33111); Value t64448 = f3844(p_33164, Value(l_33166), Value((-0.5)), at__33111); f3845(t64445, t64446, t64447, t64448, ({ const Value t64444[] = {G.CONCRETE2_3437, Value(0.72)}; call(G.dim2_3441, undefined, t64444, uint32_t(2)); }), L3_33109); });
for (Walk t64449(listed({listed({Value(l_33166), Value(0.9)}), listed({r_33167, Value(0.8)})})); t64449.next();) { const Value t64450 = listOf(t64449.now()); Value o_33169 = element(t64450, 0.0); Value k_33170 = element(t64450, 1.0);
(void)({ Value t64452 = f3844(g_33165, o_33169, Value(D10_33168), at__33111); Value t64453 = f3844(p_33164, o_33169, Value(D10_33168), at__33111); Value t64454 = f3844(p_33164, o_33169, Value(0.17), at__33111); Value t64455 = f3844(g_33165, o_33169, Value(0.17), at__33111); f3845(t64452, t64453, t64454, t64455, ({ const Value t64451[] = {G.CONCRETE2_3437, k_33170}; call(G.dim2_3441, undefined, t64451, uint32_t(2)); }), L3_33109); });
}
}
}
}
}
}
return undefined;
}
// function 104219
Value w3861(const Call& c) { (void)c;   const Value z_33263 = c.fn->held_()[0]; const Value Z6_33248 = c.fn->held_()[1]; Box* i_33262 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33260 = c.fn->held_()[3]; const double c0_33244 = num(c.fn->held_()[4]); const Value sc_33234 = c.fn->held_()[5]; const Value b_33240 = c.fn->held_()[6]; const Value bend3_33245 = c.fn->held_()[7]; const Value out10_33236 = c.fn->held_()[8];  Value e_33281 = c[0]; 
return ({ Value t64620 = add(f3858(Value((num(add(z_33263, element(Z6_33248, add(i_33262->v, Value(1.0))))) / 2.0)), side7_33260, c0_33244, sc_33234, b_33240, bend3_33245), e_33281); f3859(t64620, Value((num(add(z_33263, element(Z6_33248, add(i_33262->v, Value(1.0))))) / 2.0)), side7_33260, sc_33234, out10_33236); });
}
// mouths 105797
Value f4006(Value sc_34136, Value L3_34137, Value out10_34138) { Globals& G = *now_; 
Value w_34139 = get(sc_34136, NM(4), SITE(40933));
for (Walk t66038(({ const Value t66039[] = {w_34139, ({ Value t66040 = get(out10_34138, NM(77), SITE(40934)); add(t66040, Value((num(get(out10_34138, NM(58), SITE(40935))) / 2.0))); })}; call(G.near10_3532, undefined, t66039, uint32_t(2)); })); t66038.next();) { Value t_34140 = t66038.now();
for (Walk t66041(listed({listed({get(t_34140, NM(77), SITE(40936)), Value(1.0)}), listed({get(t_34140, NM(75), SITE(40937)), Value((-1.0))})})); t66041.next();) { const Value t66042 = listOf(t66041.now()); Value m3_34141 = element(t66042, 0.0); Value dir_34142 = element(t66042, 1.0);
if ((less(m3_34141, get(out10_34138, NM(77), SITE(40938)), 3) && less(m3_34141, ({ Value t66043 = get(out10_34138, NM(77), SITE(40939)); add(t66043, get(out10_34138, NM(58), SITE(40940))); }), 0))) {
(void)f4007(sc_34136, L3_34137, out10_34138, t_34140, m3_34141, dir_34142);
}
}
}
return undefined;
}
// at15 105809
Value w4009(const Call& c) { (void)c;   const Value P15_34153 = c.fn->held_()[0]; const Value out10_34145 = c.fn->held_()[1]; const Value C6_34151 = c.fn->held_()[2]; const Value sc_34143 = c.fn->held_()[3]; const Value m3_34147 = c.fn->held_()[4]; const Value dir_34148 = c.fn->held_()[5];  Value o_34180 = c[0]; Value y_34181 = c[1]; Value t66209 = c[2]; if (t66209.undef()) t66209 = Value((-0.45)); Value e_34182 = t66209; 
Value p_34183 = f4008(e_34182, C6_34151, sc_34143, m3_34147, dir_34148, out10_34145);
return listed({({ Value t66210 = get(p_34183, NM(7), SITE(41009)); add(t66210, Value((num(get(p_34183, NM(154), SITE(41010))) * num(o_34180)))); }), add(Value(({ Value t66211 = get(P15_34153, NM(215), SITE(41011)); (num(t66211) - num(get(out10_34145, NM(8), SITE(41012)))); })), y_34181), ({ Value t66212 = get(p_34183, NM(133), SITE(41013)); add(t66212, Value((num(get(p_34183, NM(140), SITE(41014))) * num(o_34180)))); })});
}
// V4 105987
Value f4039(Value p_34399, Value u_34400, Value d_34401, Value out10_34293) { 
double r_34402 = f4038(p_34399); double k_34403 = (M_PI * num(u_34400));
return ({ double t66834 = ({ double t66833 = f4037(p_34399); (t66833 - ((r_34402 - num(d_34401)) * std::cos(k_34403))); }); f4026(p_34399, Value(t66834), Value((2.75 + ((2.95 - num(d_34401)) * Jpow(Jmax(0.0, std::sin(k_34403)), 0.92)))), out10_34293); });
}
// function 106060
Value w4045(const Call& c) { (void)c;     Value u_34475 = c[0]; 
return u_34475;
}
// solid3 110891
bool f4191(Value q2_35687) { 
return ((((!truthy(get(q2_35687, NM(877), SITE(42245))) && !truthy(get(q2_35687, NM(1300), SITE(42246)))) && less(get(q2_35687, NM(4), SITE(42247)), Value(1.7), 3)) && less(get(q2_35687, NM(176), SITE(42248)), Value(0.42), 1)) && (less(get(q2_35687, NM(197), SITE(42249)), Value(1.5), 3) || ((less(get(q2_35687, NM(197), SITE(42250)), Value(0.6), 1) && less(get(q2_35687, NM(4), SITE(42251)), Value(5.0), 1)) && ({ Value t68672 = get(q2_35687, NM(13), SITE(42252)); less(t68672, Value((1.03 * num(get(q2_35687, NM(468), SITE(42253))))), 1); }))));
}
// rest2 111197
Value f4217(Value s2_35810) { Globals& G = *now_; 
Value u_35811 = get(s2_35810, NM(900), SITE(42655));
if ((equal(get(u_35811, NM(1759), SITE(42656)), TX(2461)) && !truthy(get(u_35811, NM(194), SITE(42657))))) {
(void)f4217(u_35811);
}
(void)({ const bool t68987 = true; set(s2_35810, NM(194), Value(t68987), SITE(42658)); t68987; });
bool small11_35812 = (less(get(s2_35810, NM(4), SITE(42659)), Value(1.7), 0) && !truthy(get(s2_35810, NM(264), SITE(42660)))); Value mid5_35813 = ({ Value t68988 = get(u_35811, NM(121), SITE(42661)); add(t68988, Value((num(get(u_35811, NM(887), SITE(42662))) / 2.0))); });
if (small11_35812) {
{
(void)({ const double t68989 = Jmin(num(get(s2_35810, NM(4), SITE(42663))), 1.2); set(s2_35810, NM(887), Value(t68989), SITE(42664)); t68989; });
(void)({ const Value t68995 = ({ const Value t68990[] = {({ const Value t68991[] = {u_35811, Value(({ Value t68992 = add(get(s2_35810, NM(239), SITE(42665)), Value(0.3)); Jmin(num(t68992), num((truthy(get(u_35811, NM(264), SITE(42668))) ? get(get(u_35811, NM(264), SITE(42666)), NM(240), SITE(42667)) : Value(0.0)))); }))}; call(G.lean2_3685, undefined, t68991, uint32_t(2)); }), get(u_35811, NM(121), SITE(42669)), Value(({ Value t68994 = ({ Value t68993 = get(u_35811, NM(121), SITE(42670)); add(t68993, get(u_35811, NM(887), SITE(42671))); }); (num(t68994) - num(get(s2_35810, NM(887), SITE(42672)))); }))}; call(G.clamp4_224, undefined, t68990, uint32_t(3)); }); set(s2_35810, NM(121), t68995, SITE(42673)); t68995; });
if (truthy(({ const Value t68997 = get(u_35811, NM(264), SITE(42674)); !truthy(t68997) ? t68997 : Value(({ Value t68996 = get(s2_35810, NM(239), SITE(42675)); less(t68996, Value((num(get(get(u_35811, NM(264), SITE(42676)), NM(240), SITE(42677))) - 0.8)), 1); })); }))) {
(void)({ const double t68998 = (num(mid5_35813) - (num(get(s2_35810, NM(887), SITE(42678))) / 2.0)); set(s2_35810, NM(121), Value(t68998), SITE(42679)); t68998; });
}
if (!truthy(get(u_35811, NM(264), SITE(42680)))) {
(void)({ const double t68999 = (num(mid5_35813) - (num(get(s2_35810, NM(887), SITE(42681))) / 2.0)); set(s2_35810, NM(121), Value(t68999), SITE(42682)); t68999; });
}
return undefined;
}
}
if (truthy(({ const Value t69004 = ({ const Value t69003 = ({ const Value t69001 = get(u_35811, NM(264), SITE(42683)); !truthy(t69001) ? t69001 : Value(({ Value t69000 = get(s2_35810, NM(239), SITE(42684)); less(t69000, Value((num(get(get(u_35811, NM(264), SITE(42685)), NM(240), SITE(42686))) - 0.3)), 0); })); }); !truthy(t69003) ? t69003 : Value(({ Value t69002 = get(s2_35810, NM(4), SITE(42687)); less(t69002, Value((0.7 * num(get(u_35811, NM(4), SITE(42688))))), 0); })); }); !truthy(t69004) ? t69004 : Value(!equal(get(get(u_35811, NM(264), SITE(42689)), NM(56), SITE(42690)), TX(1905))); }))) {
{
(void)({ const double t69007 = ({ Value t69006 = get(u_35811, NM(121), SITE(42691)); Jmax(num(t69006), num(({ const Value t69005[] = {u_35811, get(s2_35810, NM(239), SITE(42692))}; call(G.lean2_3685, undefined, t69005, uint32_t(2)); }))); }); set(s2_35810, NM(121), Value(t69007), SITE(42693)); t69007; });
(void)({ const double t69008 = Jmax(0.5, (num(mid5_35813) - num(get(s2_35810, NM(121), SITE(42694))))); set(s2_35810, NM(887), Value(t69008), SITE(42695)); t69008; });
(void)({ const bool t69009 = true; set(s2_35810, NM(1766), Value(t69009), SITE(42696)); t69009; });
return undefined;
}
}
if (({ Value t69010 = get(s2_35810, NM(4), SITE(42697)); less(t69010, Value((0.82 * num(get(u_35811, NM(4), SITE(42698))))), 0); })) {
{
(void)({ const double t69013 = ({ Value t69012 = get(s2_35810, NM(887), SITE(42699)); Jmin(num(t69012), ({ Value t69011 = get(u_35811, NM(887), SITE(42700)); (num(t69011) * (less(get(s2_35810, NM(4), SITE(42701)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_35810, NM(887), Value(t69013), SITE(42702)); t69013; });
(void)({ const double t69014 = (num(mid5_35813) - (num(get(s2_35810, NM(887), SITE(42703))) / 2.0)); set(s2_35810, NM(121), Value(t69014), SITE(42704)); t69014; });
}
} else {
{
(void)({ const Value t69015 = get(u_35811, NM(887), SITE(42705)); set(s2_35810, NM(887), t69015, SITE(42706)); t69015; });
(void)({ const Value t69016 = get(u_35811, NM(121), SITE(42707)); set(s2_35810, NM(121), t69016, SITE(42708)); t69016; });
}
}
return undefined;
}
// roof5 111394
Value w4231(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_35851 = c.fn->held_()[0]; const Value c1_35852 = c.fn->held_()[1]; const Value s2_35867 = c.fn->held_()[2]; Box* D10_35880 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_35878 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_35848 = c.fn->held_()[6]; Box* over21_35885 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_35850 = c.fn->held_()[8]; Box* ex_35874 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_35875 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_35857 = c.fn->held_()[11]; const Value V4_35849 = c.fn->held_()[12]; Box* at15_35873 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_35845 = c.fn->held_()[14];  Value r4_35888 = c[0]; Value wall5_35889 = c[1]; 
if (equal(get(r4_35888, NM(56), SITE(42973)), TX(1905))) {
return undefined;
}
Value rp_35890 = (({ Value t69297 = get(r4_35888, NM(562), SITE(42976)); !equal(t69297, ({ 0.0; undefined; })); }) ? get(r4_35888, NM(236), SITE(42974)) : f4226(get(r4_35888, NM(236), SITE(42975)), cut3_35850, c0_35851, c1_35852));
if (!truthy(rp_35890)) {
return undefined;
}
double X02_35891 = Jmax(num(get(r4_35888, NM(237), SITE(42977))), num(c0_35851)); double X12_35892 = Jmin(num(get(r4_35888, NM(238), SITE(42978))), num(c1_35852)); bool hill2_35893 = ({ Value t69298 = get(r4_35888, NM(562), SITE(42979)); !equal(t69298, ({ 0.0; undefined; })); }); Value o_35894 = (hill2_35893 ? Value(0.0) : ({ const Value t69299[] = {Value((({ Value t69300 = get(r4_35888, NM(4), SITE(42980)); (num(t69300) - num(get(s2_35867, NM(4), SITE(42981)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_224, undefined, t69299, uint32_t(3)); })); Value rise_35895 = get(r4_35888, NM(197), SITE(42982)); Value back5_35896 = ({ const Value t69302 = get(r4_35888, NM(562), SITE(42983)); !t69302.none() ? t69302 : Value(({ Value t69301 = add(Value((num(D10_35880->v) / 2.0)), o_35894); Jmin(num(t69301), ((1.2 * num(get(r4_35888, NM(197), SITE(42984)))) + 0.3)); })); }); Value rear2_35897 = (hill2_35893 ? back5_35896 : Value((num(add(D10_35880->v, Value((2.0 * num(o_35894))))) - num(back5_35896)))); Value bf_35898 = Value(function(w4232, "bf", 1, {Value(reinterpret_cast<uint64_t>(B13_35879), 0), o_35894, r4_35888, rise_35895, back5_35896}, 2)); Value bb_35899 = Value(function(w4233, "bb", 1, {Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(reinterpret_cast<uint64_t>(D10_35880), 0), o_35894, r4_35888, rise_35895, rear2_35897}, 2)); double g_35900 = Jhypot(num(rise_35895), num(back5_35896)); Value rc2_35901 = (hill2_35893 ? col_35878->v : ({ const Value t69307 = f4262(get(r4_35888, NM(154), SITE(42985)), tone3_35848); truthy(t69307) ? t69307 : ({ const Value t69303 = tone3_35848; ({ const Value t69304[] = {Value((num(({ Value t69305 = get(r4_35888, NM(237), SITE(42986)); add(t69305, get(r4_35888, NM(238), SITE(42987))); })) / 2.0)), ({ Value t69306 = get(r4_35888, NM(239), SITE(42988)); add(t69306, Value((0.3 * num(get(r4_35888, NM(197), SITE(42989)))))); })}; invoke(t69303, NM(946), SITE(42990), t69304, uint32_t(2)); }); }); })); Value C6_35902 = ({ const Value t69308 = get(tone3_35848, NM(258), SITE(42991)); truthy(t69308) ? t69308 : rc2_35901; }); Value uv_35903 = Value(function(w4234, "uv", 2, {r4_35888, Value(g_35900), rise_35895}, 2));
(void)({ const double t69309 = 0.0; set(over21_35885->v, NM(54), Value(t69309), SITE(42992)); t69309; });
(void)({ const double t69310 = 0.0; set(over21_35885->v, NM(885), Value(t69310), SITE(42993)); t69310; });
(void)f4265(rp_35890, bf_35898, ({ double t69311 = (num(back5_35896) / g_35900); f4260(Value(0.0), t69311, ((-num(rise_35895)) / g_35900), ex_35874, eb_35875); }), rc2_35901, U2_35857, over21_35885, f3_35845, s2_35867, V4_35849, at15_35873);
for (Walk t69312(({ const Value t69313[] = {rp_35890}; call(G.pieces2_3690, undefined, t69313, uint32_t(1)); })); t69312.next();) { Value q2_35911 = t69312.now();
(void)({ Value t69317 = ({ const Value t69314 = q2_35911; ({ const Value t69315[] = {Value(function(w4235, "", 1, {bb_35899, Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(reinterpret_cast<uint64_t>(D10_35880), 0), o_35894, r4_35888, rise_35895, rear2_35897}, 2))}; invoke(t69314, NM(16), SITE(42994), t69315, uint32_t(1)); }); }); double t69318 = G.ROOF6_3696; f4263(t69317, t69318, C6_35902, ({ double t69316 = (num(back5_35896) / g_35900); f4260(Value(0.0), t69316, (num(rise_35895) / g_35900), ex_35874, eb_35875); }), uv_35903, undefined, V4_35849, at15_35873); });
}
Value tp_35904 = ({ const Value t69319[] = {get(r4_35888, NM(236), SITE(42995)), Value((num(get(r4_35888, NM(240), SITE(42996))) - 0.02))}; call(G.span5_3672, undefined, t69319, uint32_t(2)); });
if (truthy(({ const bool t69320 = (hill2_35893 && less(back5_35896, Value(((num(D10_35880->v) / 2.0) - 0.1)), 0)); !t69320 ? Value(t69320) : tp_35904; }))) {
(void)({ Value t69323 = listed({listed({element(tp_35904, 0.0), get(r4_35888, NM(240), SITE(42997)), add(B13_35879->v, back5_35896)}), listed({element(tp_35904, 1.0), get(r4_35888, NM(240), SITE(42998)), add(B13_35879->v, back5_35896)}), listed({element(tp_35904, 1.0), get(r4_35888, NM(240), SITE(42999)), Value((num(add(B13_35879->v, D10_35880->v)) - num(back5_35896)))}), listed({element(tp_35904, 0.0), get(r4_35888, NM(240), SITE(43000)), Value((num(add(B13_35879->v, D10_35880->v)) - num(back5_35896)))})}); double t69324 = G.PLAIN4_3697; Value t69325 = ({ const Value t69322 = get(tone3_35848, NM(258), SITE(43001)); truthy(t69322) ? t69322 : ({ const Value t69321[] = {col_35878->v, Value(1.05)}; call(G.dark3_3700, undefined, t69321, uint32_t(2)); }); }); f4263(t69323, t69324, t69325, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V4_35849, at15_35873); });
}
if (!hill2_35893) {
(void)({ Value t69327 = listed({listed({Value(X02_35891), get(r4_35888, NM(239), SITE(43002)), Value((num(B13_35879->v) - num(o_35894)))}), listed({Value(X12_35892), get(r4_35888, NM(239), SITE(43003)), Value((num(B13_35879->v) - num(o_35894)))}), listed({Value(X12_35892), get(r4_35888, NM(239), SITE(43004)), add(add(B13_35879->v, D10_35880->v), o_35894)}), listed({Value(X02_35891), get(r4_35888, NM(239), SITE(43005)), add(add(B13_35879->v, D10_35880->v), o_35894)})}); double t69328 = G.PLAIN4_3697; Value t69329 = ({ const Value t69326[] = {col_35878->v, Value(0.42)}; call(G.dark3_3700, undefined, t69326, uint32_t(2)); }); f4263(t69327, t69328, t69329, f4260(Value(0.0), (-1.0), 0.0, ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
}
Value ys_35905 = ({ const Value t69336 = ({ const Value t69334 = ({ Arr* t69330 = array(1); spread(t69330, ({ const Value t69331[] = {({ const Value t69332 = get(r4_35888, NM(236), SITE(43006)); ({ const Value t69333[] = {Value(function(w4236, "", 1, {}, 2))}; invoke(t69332, NM(16), SITE(43007), t69333, uint32_t(1)); }); })}; construct(global(NM(472), SITE(43008)), t69331, uint32_t(1)); })); Value{t69330}; }); ({ const Value t69335[] = {Value(function(w4237, "", 2, {}, 2))}; invoke(t69334, NM(67), SITE(43009), t69335, uint32_t(1)); }); }); ({ const Value t69337[] = {Value(function(w4238, "", 3, {}, 2))}; invoke(t69336, NM(52), SITE(43010), t69337, uint32_t(1)); }); });
if (less(lengthOf(ys_35905, SITE(43011)), Value(2.0), 0)) {
return undefined;
}
Value lv_35906 = ({ const Value t69338 = ys_35905; ({ const Value t69339[] = {Value(function(w4239, "", 2, {r4_35888, ys_35905}, 2))}; invoke(t69338, NM(16), SITE(43012), t69339, uint32_t(1)); }); });
for (Walk t69340(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t69340.next();) { const Value t69341 = listOf(t69340.now()); Value i_35921 = element(t69341, 0.0); Value sx_35922 = element(t69341, 1.0);
{
if ((truthy(i_35921) ? less(get(r4_35888, NM(238), SITE(43013)), c1_35852, 1) : less(get(r4_35888, NM(237), SITE(43014)), c0_35851, 0))) {
continue;
}
Value inset2_35923 = (truthy(i_35921) ? get(r4_35888, NM(1754), SITE(43015)) : get(r4_35888, NM(209), SITE(43016))); bool hip_35924 = (hill2_35893 || less(inset2_35923, Value(Jmin((0.34 * num(rise_35895)), 1.7)), 1));
{ double k_35925 = 0.0;
for (; ({ double t69343 = (k_35925 + 1.0); less(Value(t69343), lengthOf(lv_35906, SITE(43017)), 0); }); (k_35925 = (k_35925 + 1.0))) {
{
const Value t69344 = listOf(element(lv_35906, k_35925)); Value ya_35926 = element(t69344, 0.0); Value a2_35927 = element(t69344, 1.0); const Value t69345 = listOf(element(lv_35906, (k_35925 + 1.0))); Value yb_35928 = element(t69345, 0.0); Value b_35929 = element(t69345, 1.0); Value q2_35930 = listed({listed({element(a2_35927, i_35921), ya_35926, Value(f4232(ya_35926, B13_35879, o_35894, r4_35888, rise_35895, back5_35896))}), listed({element(a2_35927, i_35921), ya_35926, Value(f4233(ya_35926, B13_35879, D10_35880, o_35894, r4_35888, rise_35895, rear2_35897))}), listed({element(b_35929, i_35921), yb_35928, Value(f4233(yb_35928, B13_35879, D10_35880, o_35894, r4_35888, rise_35895, rear2_35897))}), listed({element(b_35929, i_35921), yb_35928, Value(f4232(yb_35928, B13_35879, o_35894, r4_35888, rise_35895, back5_35896))})});
if (hip_35924) {
{
double h4_35931 = (num(yb_35928) - num(ya_35926)); double d_35932 = (num(sx_35922) * ({ Value t69346 = element(a2_35927, i_35921); (num(t69346) - num(element(b_35929, i_35921))); })); double e_35933 = ({ const double t69347 = Jhypot(h4_35931, d_35932); truthy(t69347) ? t69347 : 1.0; });
(void)({ double t69348 = G.ROOF6_3696; Value t69349 = f4260(Value(((num(sx_35922) * h4_35931) / e_35933)), (d_35932 / e_35933), 0.0, ex_35874, eb_35875); f4263(q2_35930, t69348, C6_35902, t69349, Value(function(w4240, "", 3, {r4_35888, Value(g_35900), rise_35895}, 2)), undefined, V4_35849, at15_35873); });
}
} else {
for (Walk t69350(listed({bf_35898, bb_35899})); t69350.next();) { Value t_35937 = t69350.now();
(void)({ Value t69356 = listed({listed({element(a2_35927, i_35921), Value((num(ya_35926) - 0.24)), ({ const Value t69351[] = {ya_35926}; call(t_35937, undefined, t69351, uint32_t(1)); })}), listed({element(a2_35927, i_35921), ya_35926, ({ const Value t69352[] = {ya_35926}; call(t_35937, undefined, t69352, uint32_t(1)); })}), listed({element(b_35929, i_35921), yb_35928, ({ const Value t69353[] = {yb_35928}; call(t_35937, undefined, t69353, uint32_t(1)); })}), listed({element(b_35929, i_35921), Value((num(yb_35928) - 0.24)), ({ const Value t69354[] = {yb_35928}; call(t_35937, undefined, t69354, uint32_t(1)); })})}); double t69357 = G.PLAIN4_3697; Value t69358 = ({ const Value t69355[] = {rc2_35901, Value(0.78)}; call(G.dark3_3700, undefined, t69355, uint32_t(2)); }); f4263(t69356, t69357, t69358, f4260(sx_35922, 0.0, 0.0, ex_35874, eb_35875), undefined, undefined, V4_35849, at15_35873); });
}
}
}
} }
if (!hip_35924) {
{
Value x_35938 = element(({ const Value t69360 = ({ const Value t69359[] = {get(s2_35867, NM(236), SITE(43018)), Value((num(get(s2_35867, NM(240), SITE(43019))) - 0.06))}; call(G.span5_3672, undefined, t69359, uint32_t(2)); }); truthy(t69360) ? t69360 : listed({get(s2_35867, NM(237), SITE(43020)), get(s2_35867, NM(238), SITE(43021))}); }), i_35921); double e_35939 = ({ Value t69361 = get(r4_35888, NM(239), SITE(43022)); Jmin(num(t69361), num(get(s2_35867, NM(240), SITE(43023)))); });
(void)({ const Value t69362[] = {listed({listed({x_35938, Value(e_35939), B13_35879->v}), listed({x_35938, Value(e_35939), add(B13_35879->v, D10_35880->v)}), listed({x_35938, Value((num(get(r4_35888, NM(240), SITE(43024))) - 0.12)), add(add(Value((num(B13_35879->v) - num(o_35894))), back5_35896), Value(0.01))}), listed({x_35938, Value((num(get(r4_35888, NM(240), SITE(43025))) - 0.12)), Value((num(add(Value((num(B13_35879->v) - num(o_35894))), back5_35896)) - 0.01))})}), x_35938, sx_35922}; call(wall5_35889, undefined, t69362, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 111556
Value w4282(const Call& c) { (void)c;     Value a2_36132 = c[0]; Value b_36133 = c[1]; 
return Value(({ Value t69521 = element(a2_36132, 0.0); (num(t69521) - num(element(b_36133, 0.0))); }));
}
// tone3 112376
Value w4391(const Call& c) { (void)c;     Value q2_36794 = c[0]; 
return q2_36794;
}
// function 112942
Value w4417(const Call& c) { (void)c;   const Value c2_36940 = c.fn->held_()[0]; const Value V4_36941 = c.fn->held_()[1]; const Value q2_36954 = c.fn->held_()[2];  Value v_36971 = c[0]; Value i_36972 = c[1]; 
return ({ const Value t70873 = c2_36940; const Value t70874 = element(t70873, (truthy(i_36972) ? TX(106) : TX(107))); ({ const Value t70875[] = {({ Value t70876 = element(v_36971, 0.0); f4416(t70876, element(v_36971, 2.0), V4_36941, q2_36954); }), Value(({ Value t70877 = element(v_36971, 1.0); f4415(t70877, element(v_36971, 2.0), V4_36941); }))}; call(t70874, t70873, t70875, uint32_t(2)); }); });
}
// portrait 113076
Value f4418(Value c2_36973, Value x_36974, Value y_36975, Value m3_36976, Value q2_36977, Value tone3_36978, Value line8_36979, Value time_36980) { Globals& G = *now_; if (missing(time_36980)) time_36980 = Value(0.0); 
Value o_36981 = made(SHAPE(647), {({ const Value t70879 = ({ const Value t70878 = get(q2_36977, NM(139), SITE(44198)); !t70878.none() ? t70878 : get(q2_36977, NM(945), SITE(44199)); }); !t70879.none() ? t70879 : Value(1.0); }), get(q2_36977, NM(136), SITE(44200)), get(q2_36977, NM(351), SITE(44201)), time_36980, line8_36979, Value(0.75), get(q2_36977, NM(49), SITE(44202)), get(q2_36977, NM(192), SITE(44203)), Value((less(get(q2_36977, NM(137), SITE(44204)), Value(4.4), 1) && less(m3_36976, Value(18.0), 0)))});
if (((equal(get(q2_36977, NM(158), SITE(44205)), TX(1161)) || equal(get(q2_36977, NM(158), SITE(44206)), TX(739))) || equal(get(q2_36977, NM(158), SITE(44207)), TX(554)))) {
(void)({ Value t70888 = get(q2_36977, NM(158), SITE(44208)); f761(c2_36973, t70888, x_36974, y_36975, m3_36976, ({ Obj* t70880 = object(10); copyInto(t70880, o_36981); t70880->put(NM(306), tone3_36978); t70880->put(NM(282), tone3_36978); t70880->put(NM(176), ({ const Value t70881[] = {TX(2504)}; call(tone3_36978, undefined, t70881, uint32_t(1)); })); t70880->put(NM(330), ({ const Value t70882[] = {TX(2505)}; call(tone3_36978, undefined, t70882, uint32_t(1)); })); t70880->put(NM(815), ({ const Value t70883[] = {TX(2506)}; call(tone3_36978, undefined, t70883, uint32_t(1)); })); t70880->put(NM(790), (({ Value t70885 = get(q2_36977, NM(136), SITE(44210)); equal(t70885, ({ 0.0; undefined; })); }) ? ({ const Value t70884 = get(q2_36977, NM(790), SITE(44209)); truthy(t70884) ? t70884 : Value(0.0); }) : Value(0.0))); t70880->put(NM(793), get(q2_36977, NM(793), SITE(44211))); t70880->put(NM(813), ({ const Value t70887 = get(q2_36977, NM(813), SITE(44212)); !truthy(t70887) ? t70887 : ({ const Value t70886[] = {TX(1394)}; call(tone3_36978, undefined, t70886, uint32_t(1)); }); })); t70880->put(NM(783), Value((num(time_36980) * 2.0))); Value{t70880}; })); });
} else {
if ((equal(get(q2_36977, NM(158), SITE(44213)), TX(1094)) || equal(get(q2_36977, NM(158), SITE(44214)), TX(1084)))) {
{
(void)({ double t70893 = (num(m3_36976) * (equal(get(q2_36977, NM(158), SITE(44215)), TX(1094)) ? 1.18 : 1.0)); f761(c2_36973, TX(1084), x_36974, y_36975, Value(t70893), ({ Obj* t70889 = object(6); copyInto(t70889, o_36981); t70889->put(NM(306), tone3_36978); t70889->put(NM(282), tone3_36978); t70889->put(NM(176), ({ const Value t70890[] = {TX(2507)}; call(tone3_36978, undefined, t70890, uint32_t(1)); })); t70889->put(NM(330), ({ const Value t70891[] = {TX(2508)}; call(tone3_36978, undefined, t70891, uint32_t(1)); })); t70889->put(NM(790), ({ const Value t70892 = get(q2_36977, NM(790), SITE(44216)); truthy(t70892) ? t70892 : Value(0.0); })); Value{t70889}; })); });
if (equal(get(q2_36977, NM(158), SITE(44217)), TX(1094))) {
{
double e_36982 = ((num(get(o_36981, NM(139), SITE(44218))) * num(m3_36976)) * 1.18);
(void)f4419(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2509), tone3_36978, c2_36973, x_36974, e_36982, y_36975, m3_36976);
(void)f4419(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2510), tone3_36978, c2_36973, x_36974, e_36982, y_36975, m3_36976);
}
}
}
} else {
if (equal(get(q2_36977, NM(158), SITE(44219)), TX(2096))) {
{
double e_36989 = (num(get(o_36981, NM(139), SITE(44220))) * num(m3_36976)); Value g_36991 = TX(2511);
(void)({ const Value t70895 = ({ const Value t70894[] = {TX(2512)}; call(tone3_36978, undefined, t70894, uint32_t(1)); }); set(c2_36973, NM(25), t70895, SITE(44221)); t70895; });
(void)({ const Value t70896 = c2_36973; invoke(t70896, NM(174), SITE(44222), nullptr, uint32_t(0)); });
for (Walk t70897(({ const Value t70900 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t70900, NM(51), SITE(44223), nullptr, uint32_t(0)); })); t70897.next();) { const Value t70898 = listOf(t70897.now()); Value i_36998 = element(t70898, 0.0); const Value t70899 = listOf(element(t70898, 1.0)); Value a2_36999 = element(t70899, 0.0); Value b_37000 = element(t70899, 1.0);
if (truthy(i_36998)) { (void)({ const Value t70901 = c2_36973; ({ const Value t70902[] = {add(x_36974, Value((num(a2_36999) * e_36989))), Value((num(y_36975) - (num(b_37000) * num(m3_36976))))}; invoke(t70901, NM(180), SITE(44224), t70902, uint32_t(2)); }); });
 } else { (void)({ const Value t70903 = c2_36973; ({ const Value t70904[] = {add(x_36974, Value((num(a2_36999) * e_36989))), Value((num(y_36975) - (num(b_37000) * num(m3_36976))))}; invoke(t70903, NM(181), SITE(44225), t70904, uint32_t(2)); }); });
 }
}
(void)({ const Value t70905 = c2_36973; invoke(t70905, NM(176), SITE(44226), nullptr, uint32_t(0)); });
(void)({ const Value t70907 = ({ const Value t70906[] = {TX(2513)}; call(tone3_36978, undefined, t70906, uint32_t(1)); }); set(c2_36973, NM(25), t70907, SITE(44227)); t70907; });
(void)({ const Value t70908 = c2_36973; invoke(t70908, NM(174), SITE(44228), nullptr, uint32_t(0)); });
for (Walk t70909(({ const Value t70912 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t70912, NM(51), SITE(44229), nullptr, uint32_t(0)); })); t70909.next();) { const Value t70910 = listOf(t70909.now()); Value i_37001 = element(t70910, 0.0); const Value t70911 = listOf(element(t70910, 1.0)); Value a2_37002 = element(t70911, 0.0); Value b_37003 = element(t70911, 1.0);
if (truthy(i_37001)) { (void)({ const Value t70913 = c2_36973; ({ const Value t70914[] = {add(x_36974, Value((num(a2_37002) * e_36989))), Value((num(y_36975) - (num(b_37003) * num(m3_36976))))}; invoke(t70913, NM(180), SITE(44230), t70914, uint32_t(2)); }); });
 } else { (void)({ const Value t70915 = c2_36973; ({ const Value t70916[] = {add(x_36974, Value((num(a2_37002) * e_36989))), Value((num(y_36975) - (num(b_37003) * num(m3_36976))))}; invoke(t70915, NM(181), SITE(44231), t70916, uint32_t(2)); }); });
 }
}
(void)({ const Value t70917 = c2_36973; invoke(t70917, NM(176), SITE(44232), nullptr, uint32_t(0)); });
(void)({ const Value t70919 = ({ const Value t70918 = TX(86); set(c2_36973, NM(172), t70918, SITE(44233)); t70918; }); set(c2_36973, NM(171), t70919, SITE(44234)); t70919; });
(void)f4421(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_36991, tone3_36978, c2_36973, m3_36976, x_36974, e_36989, y_36975);
(void)f4421(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_36991, tone3_36978, c2_36973, m3_36976, x_36974, e_36989, y_36975);
{ double i_37004 = 1.0;
for (; (i_37004 < 7.0); (i_37004 = (i_37004 + 1.0))) {
{
double u_37005 = (i_37004 / 7.0);
(void)f4421(listed({listed({Value(((-0.4) + (0.9 * u_37005))), Value((0.95 - (0.11 * u_37005)))}), listed({Value(((-0.3) + (0.7 * u_37005))), Value((0.42 + (0.04 * u_37005)))})}), 0.011, g_36991, tone3_36978, c2_36973, m3_36976, x_36974, e_36989, y_36975);
}
} }
for (Walk t70921(listed({Value(0.3), Value(0.62)})); t70921.next();) { Value v_37006 = t70921.now();
(void)f4421(listed({listed({Value(((-0.3) - (0.1 * num(v_37006)))), Value((0.42 + (0.53 * num(v_37006))))}), listed({Value((0.4 + (0.1 * num(v_37006)))), Value((0.46 + (0.38 * num(v_37006))))})}), 0.011, g_36991, tone3_36978, c2_36973, m3_36976, x_36974, e_36989, y_36975);
}
(void)f4421(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2514), tone3_36978, c2_36973, m3_36976, x_36974, e_36989, y_36975);
for (Walk t70922(listed({Value((-0.36)), Value(0.4)})); t70922.next();) { Value a2_37007 = t70922.now();
{
(void)({ const Value t70924 = ({ const Value t70923[] = {TX(2515)}; call(tone3_36978, undefined, t70923, uint32_t(1)); }); set(c2_36973, NM(25), t70924, SITE(44235)); t70924; });
(void)({ const Value t70925 = c2_36973; invoke(t70925, NM(174), SITE(44236), nullptr, uint32_t(0)); });
(void)({ const Value t70926 = c2_36973; ({ const Value t70927[] = {add(x_36974, Value((num(a2_37007) * e_36989))), Value((num(y_36975) - (0.07 * num(m3_36976)))), Value((0.07 * num(m3_36976))), Value(0.0), Value(G.TAU58_3758)}; invoke(t70926, NM(190), SITE(44237), t70927, uint32_t(5)); }); });
(void)({ const Value t70928 = c2_36973; invoke(t70928, NM(176), SITE(44238), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_36977, NM(158), SITE(44239)), TX(2516))) {
{
double e_37008 = (num(get(o_36981, NM(139), SITE(44240))) * num(m3_36976));
(void)f4423((-0.72), 0.3, 0.16, 0.82, TX(2517), tone3_36978, c2_36973, x_36974, e_37008, y_36975, m3_36976, line8_36979);
(void)f4423(0.3, 0.78, 0.16, 0.5, TX(2517), tone3_36978, c2_36973, x_36974, e_37008, y_36975, m3_36976, line8_36979);
(void)f4423((-0.72), 0.78, 0.1, 0.18, TX(2518), tone3_36978, c2_36973, x_36974, e_37008, y_36975, m3_36976, line8_36979);
(void)f4423(0.62, 0.72, 0.5, 1.02, TX(2519), tone3_36978, c2_36973, x_36974, e_37008, y_36975, m3_36976, line8_36979);
(void)({ double t70931 = (num(x_36974) - (0.12 * e_37008)); double t70932 = (num(y_36975) - (0.4 * num(m3_36976))); f547(c2_36973, Value(t70931), Value(t70932), m3_36976, ({ Obj* t70929 = object(10); copyInto(t70929, get(G.CLOTH6_3763, NM(1682), SITE(44241))); t70929->put(NM(86), TX(2520)); t70929->put(NM(138), TX(921)); t70929->put(NM(306), tone3_36978); t70929->put(NM(139), get(o_36981, NM(139), SITE(44242))); t70929->put(NM(48), line8_36979); t70929->put(NM(148), time_36980); t70929->put(NM(49), Value(9.0)); t70929->put(NM(98), Value(1.0)); t70929->put(NM(99), ({ const Value t70930[] = {TX(2520)}; call(tone3_36978, undefined, t70930, uint32_t(1)); })); Value{t70929}; })); });
for (Walk t70933(listed({Value((-0.5)), Value(0.5)})); t70933.next();) { Value a2_37015 = t70933.now();
{
(void)({ const Value t70935 = ({ const Value t70934[] = {TX(2521)}; call(tone3_36978, undefined, t70934, uint32_t(1)); }); set(c2_36973, NM(25), t70935, SITE(44243)); t70935; });
(void)({ const Value t70936 = c2_36973; invoke(t70936, NM(174), SITE(44244), nullptr, uint32_t(0)); });
(void)({ const Value t70937 = c2_36973; ({ const Value t70938[] = {add(x_36974, Value((num(a2_37015) * e_37008))), Value((num(y_36975) - (0.15 * num(m3_36976)))), Value((0.15 * num(m3_36976))), Value(0.0), Value(G.TAU58_3758)}; invoke(t70937, NM(190), SITE(44245), t70938, uint32_t(5)); }); });
(void)({ const Value t70939 = c2_36973; invoke(t70939, NM(176), SITE(44246), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70940 = glue({TX(2522), Value((0.35 + (0.65 * double((std::sin((num(time_36980) * 7.0)) > 0.0))))), TX(21)}); set(c2_36973, NM(25), t70940, SITE(44247)); t70940; });
(void)({ const Value t70941 = c2_36973; invoke(t70941, NM(174), SITE(44248), nullptr, uint32_t(0)); });
(void)({ const Value t70942 = c2_36973; ({ const Value t70943[] = {Value((num(x_36974) - (0.62 * e_37008))), Value((num(y_36975) - (0.92 * num(m3_36976)))), Value((0.07 * num(m3_36976))), Value(0.0), Value(G.TAU58_3758)}; invoke(t70942, NM(190), SITE(44249), t70943, uint32_t(5)); }); });
(void)({ const Value t70944 = c2_36973; invoke(t70944, NM(176), SITE(44250), nullptr, uint32_t(0)); });
(void)f4423(0.78, 0.92, 0.02, 0.2, TX(2523), tone3_36978, c2_36973, x_36974, e_37008, y_36975, m3_36976, line8_36979);
}
} else {
{
Value w_37016 = ({ const Value t70946 = ({ Value t70945 = G.CLOTH6_3763; element(t70945, get(q2_36977, NM(158), SITE(44251))); }); truthy(t70946) ? t70946 : get(G.CLOTH6_3763, NM(1788), SITE(44252)); });
(void)f547(c2_36973, x_36974, y_36975, m3_36976, ({ Obj* t70947 = object(12); copyInto(t70947, w_37016); t70947->put(NM(49), get(q2_36977, NM(49), SITE(44253))); t70947->put(NM(138), ({ const Value t70948 = get(q2_36977, NM(138), SITE(44254)); truthy(t70948) ? t70948 : (truthy(get(q2_36977, NM(70), SITE(44255))) ? TX(64) : TX(65)); })); t70947->put(NM(306), tone3_36978); t70947->put(NM(139), get(o_36981, NM(139), SITE(44256))); t70947->put(NM(136), get(q2_36977, NM(136), SITE(44257))); t70947->put(NM(351), ({ const Value t70949 = get(q2_36977, NM(351), SITE(44258)); !truthy(t70949) ? t70949 : Value(!equal(get(q2_36977, NM(158), SITE(44259)), TX(2524))); })); t70947->put(NM(148), time_36980); t70947->put(NM(48), line8_36979); t70947->put(NM(158), ({ const Value t70950 = get(w_37016, NM(158), SITE(44260)); truthy(t70950) ? t70950 : Value(1.0); })); copyInto(t70947, (truthy(({ const Value t70952 = get(q2_36977, NM(70), SITE(44261)); !truthy(t70952) ? t70952 : Value(({ Value t70951 = get(q2_36977, NM(136), SITE(44262)); !equal(t70951, ({ 0.0; undefined; })); })); })) ? made(SHAPE(648), {Value(1.0), made(SHAPE(97), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_36980) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_36980) * 9.0) + 1.0)))))})})}) : Value(0.0))); t70947->put(NM(57), (equal(get(q2_36977, NM(158), SITE(44263)), TX(2525)) ? TX(990) : ({ 0.0; undefined; }))); Value{t70947}; }));
if (equal(get(q2_36977, NM(158), SITE(44264)), TX(2526))) {
{
double e_37017 = (num(get(o_36981, NM(139), SITE(44265))) * num(m3_36976)); Value g_37018 = ({ const Value t70953[] = {TX(468)}; call(tone3_36978, undefined, t70953, uint32_t(1)); });
(void)({ const Value t70954 = g_37018; set(c2_36973, NM(25), t70954, SITE(44266)); t70954; });
(void)({ const Value t70955 = c2_36973; invoke(t70955, NM(174), SITE(44267), nullptr, uint32_t(0)); });
(void)({ const Value t70956 = c2_36973; ({ const Value t70957[] = {add(x_36974, Value((0.3 * e_37017))), Value((num(y_36975) - (1.06 * num(m3_36976))))}; invoke(t70956, NM(181), SITE(44268), t70957, uint32_t(2)); }); });
(void)({ const Value t70958 = c2_36973; ({ const Value t70959[] = {add(x_36974, Value((0.46 * e_37017))), Value((num(y_36975) - (1.06 * num(m3_36976))))}; invoke(t70958, NM(180), SITE(44269), t70959, uint32_t(2)); }); });
(void)({ const Value t70960 = c2_36973; ({ const Value t70961[] = {add(x_36974, Value((0.42 * e_37017))), Value((num(y_36975) - (1.24 * num(m3_36976))))}; invoke(t70960, NM(180), SITE(44270), t70961, uint32_t(2)); }); });
(void)({ const Value t70962 = c2_36973; ({ const Value t70963[] = {add(x_36974, Value((0.34 * e_37017))), Value((num(y_36975) - (1.24 * num(m3_36976))))}; invoke(t70962, NM(180), SITE(44271), t70963, uint32_t(2)); }); });
(void)({ const Value t70964 = c2_36973; invoke(t70964, NM(179), SITE(44272), nullptr, uint32_t(0)); });
(void)({ const Value t70965 = c2_36973; invoke(t70965, NM(176), SITE(44273), nullptr, uint32_t(0)); });
for (Walk t70966(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t70966.next();) { const Value t70967 = listOf(t70966.now()); Value a2_37019 = element(t70967, 0.0); Value b_37020 = element(t70967, 1.0);
{
(void)({ const Value t70968 = c2_36973; invoke(t70968, NM(174), SITE(44274), nullptr, uint32_t(0)); });
(void)({ const Value t70969 = c2_36973; ({ const Value t70970[] = {add(x_36974, Value((num(a2_37019) * e_37017))), Value((num(y_36975) - (num(b_37020) * num(m3_36976)))), Value((0.042 * num(m3_36976))), Value(0.0), Value(G.TAU58_3758)}; invoke(t70969, NM(190), SITE(44275), t70970, uint32_t(5)); }); });
(void)({ const Value t70972 = ({ const Value t70971[] = {TX(2527)}; call(tone3_36978, undefined, t70971, uint32_t(1)); }); set(c2_36973, NM(25), t70972, SITE(44276)); t70972; });
(void)({ const Value t70973 = c2_36973; invoke(t70973, NM(176), SITE(44277), nullptr, uint32_t(0)); });
(void)({ const Value t70974 = line8_36979; set(c2_36973, NM(173), t70974, SITE(44278)); t70974; });
(void)({ const double t70975 = 0.7; set(c2_36973, NM(177), Value(t70975), SITE(44279)); t70975; });
(void)({ const Value t70976 = c2_36973; invoke(t70976, NM(178), SITE(44280), nullptr, uint32_t(0)); });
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
// lanes 113223
Value w4431(const Call& c) { (void)c;      
return Value(0.0);
}
// function 113660
Value w4487(const Call& c) { (void)c;   const Value H6_37419 = c.fn->held_()[0]; const double o0_37421 = num(c.fn->held_()[1]); const Value A3_37415 = c.fn->held_()[2]; const Value m3_37417 = c.fn->held_()[3]; const Value e_37420 = c.fn->held_()[4];  Value q2_37427 = c[0]; Value i_37428 = c[1]; 
(void)({ const Value t71784 = H6_37419; ({ Arr* t71785 = array(3); spread(t71785, ({ const Value t71786 = q2_37427; ({ const Value t71787[] = {Value(function(w4488, "", 1, {i_37428, Value(o0_37421), A3_37415, m3_37417, e_37420}, 2))}; invoke(t71786, NM(16), SITE(44699), t71787, uint32_t(1)); }); })); t71785->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t71785->push(Value(3.0)); const Value t71785r = invoke(t71784, NM(1650), SITE(44700), t71785->a, uint32_t(t71785->n)); keep(t71785); t71785r; }); });
(void)({ const Value t71788 = H6_37419; ({ Arr* t71789 = array(3); spread(t71789, ({ const Value t71790 = q2_37427; ({ const Value t71791[] = {Value(function(w4489, "", 1, {Value(o0_37421), i_37428, A3_37415, m3_37417, e_37420}, 2))}; invoke(t71790, NM(16), SITE(44701), t71791, uint32_t(1)); }); })); t71789->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t71789->push(Value(3.0)); const Value t71789r = invoke(t71788, NM(1650), SITE(44702), t71789->a, uint32_t(t71789->n)); keep(t71789); t71789r; }); });
return undefined;
}
// seg2 113903
Value f4522(Value a2_37629, Value b_37630, Value col_37631, Value x_37632, Value y02_37633, double z0_37634, Value y12_37635, double z1_37636, Value L3_37602, Value at15_37603) { 
Value oa_37637 = ({ const Value t72183[] = {a2_37629}; call(x_37632, undefined, t72183, uint32_t(1)); }); Value ob_37638 = ({ const Value t72184[] = {b_37630}; call(x_37632, undefined, t72184, uint32_t(1)); });
(void)({ const Value t72185 = L3_37602; ({ const Value t72186[] = {({ const Value t72187[] = {a2_37629, add(oa_37637, Value(z0_37634)), add(get(a2_37629, NM(215), SITE(44995)), y02_37633)}; call(at15_37603, undefined, t72187, uint32_t(3)); }), ({ const Value t72188[] = {b_37630, add(ob_37638, Value(z0_37634)), add(get(b_37630, NM(215), SITE(44996)), y02_37633)}; call(at15_37603, undefined, t72188, uint32_t(3)); }), ({ const Value t72189[] = {b_37630, add(ob_37638, Value(z1_37636)), add(get(b_37630, NM(215), SITE(44997)), y12_37635)}; call(at15_37603, undefined, t72189, uint32_t(3)); }), ({ const Value t72190[] = {a2_37629, add(oa_37637, Value(z1_37636)), add(get(a2_37629, NM(215), SITE(44998)), y12_37635)}; call(at15_37603, undefined, t72190, uint32_t(3)); }), col_37631, Value(3.0)}; invoke(t72185, NM(1650), SITE(44999), t72186, uint32_t(6)); }); });
return undefined;
}
// function 114100
Value w4555(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_37777 = c.fn->held_()[0]; const Value l_37790 = c.fn->held_()[1]; const double i2_37838 = num(c.fn->held_()[2]); const double z_37786 = num(c.fn->held_()[3]);  Value v_37839 = c[0]; 
return Value((num(v_37839) * (1.0 + (0.1 * num(({ const Value t72412[] = {sd_37777, Value(1620.0), Value((num(get(element(l_37790, i2_37838), NM(77), SITE(45140))) / 33.0)), Value((z_37786 / 9.0))}; call(G.noise2_230, undefined, t72412, uint32_t(4)); }))))));
}
// pond2 114146
Value f4574(double X_37936, double z_37937, Value side7_37938, double r_37939, double b_37940, Value c2_37941, Value rim4_37942, Value L3_37860, Value sc_37859, Value out10_37863) { 
double M7_37943 = 12.0; double y_37944 = (0.12 + (z_37937 * 0.0012)); Value s2_37945 = f4568(X_37936, Value(z_37937), side7_37938, sc_37859, out10_37863); Value mid5_37946 = ({ const Value t72555 = s2_37945; ({ const Value t72556[] = {add(add(get(s2_37945, NM(197), SITE(45205)), Value(y_37944)), Value(0.06))}; invoke(t72555, NM(231), SITE(45206), t72556, uint32_t(1)); }); }); Value edge5_37947 = ({ const Value t72557 = global(NM(169), SITE(45207)); ({ const Value t72558[] = {made(SHAPE(12), {Value(M7_37943)}), Value(function(w4575, "", 2, {Value(M7_37943), Value(X_37936), Value(r_37939), Value(z_37937), Value(b_37940), side7_37938, Value(y_37944), sc_37859, out10_37863}, 2))}; invoke(t72557, NM(125), SITE(45208), t72558, uint32_t(2)); }); }); double at0_37948 = Jmod(X_37936, 4000.0);
for (Walk t72559(listed({listed({Value(1.0), rim4_37942, Value(0.0)}), listed({Value(0.9), c2_37941, Value(1.0)})})); t72559.next();) { const Value t72560 = listOf(t72559.now()); Value k_37955 = element(t72560, 0.0); Value col_37956 = element(t72560, 1.0); Value kind3_37957 = element(t72560, 2.0);
{
Value l_37958 = ({ const Value t72561 = edge5_37947; ({ const Value t72562[] = {Value(function(w4576, "", 1, {k_37955, mid5_37946, Value(at0_37948), side7_37938, Value(z_37937)}, 2))}; invoke(t72561, NM(16), SITE(45209), t72562, uint32_t(1)); }); });
{ double i_37964 = 1.0;
for (; ((i_37964 + 2.0) < M7_37943); (void)(i_37964 = (i_37964 + 2.0))) {
(void)({ const Value t72564 = L3_37860; ({ const Value t72565[] = {element(element(l_37958, 0.0), 0.0), element(element(l_37958, i_37964), 0.0), element(element(l_37958, (i_37964 + 1.0)), 0.0), element(element(l_37958, (i_37964 + 2.0)), 0.0), col_37956, kind3_37957, element(element(l_37958, 0.0), 1.0), element(element(l_37958, i_37964), 1.0), element(element(l_37958, (i_37964 + 1.0)), 1.0), element(element(l_37958, (i_37964 + 2.0)), 1.0)}; invoke(t72564, NM(1650), SITE(45210), t72565, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// function 118111
Value w4826(const Call& c) { (void)c;   const Value r_39385 = c.fn->held_()[0];  Value q2_39391 = c[0]; 
return ({ Arr* t74637 = array(2); spread(t74637, q2_39391); t74637->push(add(r_39385, Value(1.5))); Value{t74637}; });
}
// PARTS 123047
Value f4890(Value k_39690, Value rear2_39691, Value land2_39692) { Globals& G = *now_; 
if (equal(k_39690, TX(131))) {
return listed({TX(2617), (truthy(element(G.KINDS8_3926, rear2_39691)) ? rear2_39691 : TX(55))});
}
if (equal(k_39690, TX(1849))) {
return listed({TX(1848), TX(1850)});
}
if (equal(k_39690, TX(2618))) {
return listed({TX(2619), TX(2620)});
}
if (equal(k_39690, TX(349))) {
return listed({(truthy(({ const Value t75706 = Value(toStr(({ const Value t75705 = rear2_39691; truthy(t75705) ? t75705 : TX(2); }))); ({ const Value t75707[] = {TX(2098)}; invoke(t75706, NM(369), SITE(46770), t75707, uint32_t(1)); }); })) ? TX(2098) : TX(2100)), (truthy(({ const Value t75709 = Value(toStr(({ const Value t75708 = rear2_39691; truthy(t75708) ? t75708 : TX(2); }))); ({ const Value t75710[] = {TX(2622)}; invoke(t75709, NM(1089), SITE(46771), t75710, uint32_t(1)); }); })) ? TX(2621) : TX(349))});
}
if ((equal(k_39690, TX(2238)) && equal(land2_39692, TX(59)))) {
return listed({TX(2623), null});
}
return listed({k_39690, ({ const Value t75711 = element(G.TOWS_4024, k_39690); truthy(t75711) ? t75711 : null; })});
}
// o 135373
Value f4898(double R4_39753, Value c2_39754, Value P15_39738) { 
return ({ const Value t75865 = P15_39738; ({ const Value t75866[] = {glue({TX(1694), Value((30.0 - R4_39753)), TX(2638), Value(R4_39753), TX(1), Value(R4_39753), TX(2639), Value((30.0 + R4_39753)), TX(2638), Value(R4_39753), TX(1), Value(R4_39753), TX(2639), Value((30.0 - R4_39753)), TX(2640)}), c2_39754}; invoke(t75865, NM(196), SITE(46854), t75866, uint32_t(2)); }); });
}
// even 135958
Value f4912(Value n3_39830, double m3_39831) { 
if (less(n3_39830, Value(m3_39831), 2)) {
return n3_39830;
}
{ double k_39832 = m3_39831;
for (; (k_39832 > 1.0); (k_39832 = (k_39832 - 1.0))) {
if ((Jmod(num(n3_39830), k_39832) == 0.0)) {
return Value(k_39832);
}
} }
return Value(0.0);
}
// function 141118
Value w4965(const Call& c) { (void)c;   const double s2_40267 = num(c.fn->held_()[0]);  const Value t76782 = listOf(c[0]); Value u_40274 = element(t76782, 0.0); Value v_40275 = element(t76782, 1.0); 
return listed({Value((num(u_40274) * s2_40267)), v_40275});
}
// function 145490
Value w5014(const Call& c) { (void)c;     Value v_40692 = c[0]; 
return Value((num(v_40692) * 0.8));
}
// untilStop 147162
Value f5056(Value ghost2_40875, Value finish2_40876, Value end_40877) { 
Value n3_40878 = ({ const Value t78045 = ghost2_40875; ({ const Value t78046[] = {Value(function(w5057, "", 1, {finish2_40876}, 2))}; invoke(t78045, NM(460), SITE(48310), t78046, uint32_t(1)); }); });
if (less(n3_40878, Value(0.0), 0)) {
(void)(n3_40878 = Value((num(lengthOf(ghost2_40875, SITE(48311))) - 1.0)));
}
Value pos_40879 = ({ const Value t78047 = ghost2_40875; ({ const Value t78048[] = {Value(0.0), add(n3_40878, Value(1.0))}; invoke(t78047, NM(226), SITE(48312), t78048, uint32_t(2)); }); });
Value p_40880 = element(pos_40879, n3_40878); double v_40881 = (({ Value t78049 = element(pos_40879, n3_40878); (num(t78049) - num(element(pos_40879, Jmax(0.0, (num(n3_40878) - 1.0))))); }) * 10.0);
double dec_40882 = Jmax(6.9, ({ double t78052 = ({ double t78050 = v_40881; (t78050 * v_40881); }); (t78052 / (2.0 * Jmax(5.0, ({ double t78051 = (num(end_40877) - 12.0); (t78051 - num(p_40880)); })))); }));
while (((v_40881 > 0.0) && less(lengthOf(pos_40879, SITE(48313)), Value(2400.0), 0))) {
{
(void)(v_40881 = Jmax(0.0, (v_40881 - (dec_40882 * 0.1))));
(void)(p_40880 = ({ Value t78053 = p_40880; add(t78053, Value((v_40881 * 0.1))); }));
(void)({ const Value t78054 = pos_40879; ({ const Value t78055[] = {p_40880}; invoke(t78054, NM(2), SITE(48314), t78055, uint32_t(1)); }); });
}
}
return pos_40879;
}
// bubble2 151150
Value f5073(Value x_40956, Value text2_40957, Value a2_40958, double top3_40959, Value w_40960, double alpha_40961, Value wide4_40962) { Globals& G = *now_; if (missing(alpha_40961)) alpha_40961 = 1.0; if (missing(wide4_40962)) wide4_40962 = Value(128.0); 
if (!(alpha_40961 > 0.01)) {
return undefined;
}
(void)({ const Value t78155 = ({ const Value t78154[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t78154, uint32_t(2)); }); set(x_40956, NM(24), t78155, SITE(48378)); t78155; });
Value words2_40963 = ({ const Value t78156 = text2_40957; ({ const Value t78157[] = {TX(220)}; invoke(t78156, NM(20), SITE(48379), t78157, uint32_t(1)); }); }); Value L3_40964 = listed({TX(2)});
for (Walk t78158(words2_40963); t78158.next();) { Value q2_40970 = t78158.now();
{
Value s2_40971 = (truthy(({ const Value t78161 = L3_40964; ({ const Value t78162[] = {Value((-1.0))}; invoke(t78161, NM(53), SITE(48381), t78162, uint32_t(1)); }); })) ? add(add(({ const Value t78159 = L3_40964; ({ const Value t78160[] = {Value((-1.0))}; invoke(t78159, NM(53), SITE(48380), t78160, uint32_t(1)); }); }), TX(220)), q2_40970) : q2_40970);
if (truthy(({ const bool t78167 = less(get(({ const Value t78163 = x_40956; ({ const Value t78164[] = {s2_40971}; invoke(t78163, NM(26), SITE(48382), t78164, uint32_t(1)); }); }), NM(27), SITE(48383)), wide4_40962, 1); !t78167 ? Value(t78167) : ({ const Value t78165 = L3_40964; ({ const Value t78166[] = {Value((-1.0))}; invoke(t78165, NM(53), SITE(48384), t78166, uint32_t(1)); }); }); }))) {
(void)({ const Value t78168 = L3_40964; ({ const Value t78169[] = {q2_40970}; invoke(t78168, NM(2), SITE(48385), t78169, uint32_t(1)); }); });
} else {
(void)({ const Value t78170 = s2_40971; put(L3_40964, Value((num(lengthOf(L3_40964, SITE(48386))) - 1.0)), t78170); t78170; });
}
}
}
double W9_40965 = num(add(({ const Value t78171 = global(NM(14), SITE(48387)); ({ Arr* t78172 = array(1); spread(t78172, ({ const Value t78173 = L3_40964; ({ const Value t78174[] = {Value(function(w5074, "", 1, {x_40956}, 2))}; invoke(t78173, NM(16), SITE(48388), t78174, uint32_t(1)); }); })); const Value t78172r = invoke(t78171, NM(303), SITE(48389), t78172->a, uint32_t(t78172->n)); keep(t78172); t78172r; }); }), Value(14.0))); double H6_40966 = ((num(lengthOf(L3_40964, SITE(48390))) * 14.0) + 8.0); Value l_40967 = ({ const Value t78175[] = {Value((num(a2_40958) - (W9_40965 * 0.5))), Value(4.0), Value(((num(w_40960) - W9_40965) - 4.0))}; call(G.clamp23_4765, undefined, t78175, uint32_t(3)); }); double y_40968 = Jmax(3.0, ((top3_40959 - H6_40966) - 7.0)); Value p_40969 = ({ const Value t78176[] = {a2_40958, add(l_40967, Value(10.0)), Value((num(add(l_40967, Value(W9_40965))) - 10.0))}; call(G.clamp23_4765, undefined, t78176, uint32_t(3)); });
(void)({ const Value t78177 = x_40956; invoke(t78177, NM(31), SITE(48391), nullptr, uint32_t(0)); });
(void)({ const double t78178 = alpha_40961; set(x_40956, NM(45), Value(t78178), SITE(48392)); t78178; });
(void)({ const Value t78179 = TX(2767); set(x_40956, NM(25), t78179, SITE(48393)); t78179; });
(void)({ const Value t78180 = G.INK8_4768; set(x_40956, NM(173), t78180, SITE(48394)); t78180; });
(void)({ const double t78181 = 1.2; set(x_40956, NM(177), Value(t78181), SITE(48395)); t78181; });
(void)({ const Value t78182 = x_40956; invoke(t78182, NM(174), SITE(48396), nullptr, uint32_t(0)); });
(void)({ const Value t78183 = x_40956; ({ const Value t78184[] = {l_40967, Value(y_40968), Value(W9_40965), Value(H6_40966), Value(6.0)}; invoke(t78183, NM(1532), SITE(48397), t78184, uint32_t(5)); }); });
(void)({ const Value t78185 = x_40956; invoke(t78185, NM(178), SITE(48398), nullptr, uint32_t(0)); });
(void)({ const Value t78186 = x_40956; invoke(t78186, NM(176), SITE(48399), nullptr, uint32_t(0)); });
(void)({ const Value t78187 = x_40956; invoke(t78187, NM(174), SITE(48400), nullptr, uint32_t(0)); });
(void)({ const Value t78188 = x_40956; ({ const Value t78189[] = {Value((num(p_40969) - 5.0)), Value(((y_40968 + H6_40966) - 0.6))}; invoke(t78188, NM(181), SITE(48401), t78189, uint32_t(2)); }); });
(void)({ const Value t78190 = x_40956; ({ const Value t78191[] = {p_40969, Value(((y_40968 + H6_40966) + 6.0))}; invoke(t78190, NM(180), SITE(48402), t78191, uint32_t(2)); }); });
(void)({ const Value t78192 = x_40956; ({ const Value t78193[] = {add(p_40969, Value(5.0)), Value(((y_40968 + H6_40966) - 0.6))}; invoke(t78192, NM(180), SITE(48403), t78193, uint32_t(2)); }); });
(void)({ const Value t78194 = x_40956; invoke(t78194, NM(176), SITE(48404), nullptr, uint32_t(0)); });
(void)({ const Value t78195 = x_40956; invoke(t78195, NM(174), SITE(48405), nullptr, uint32_t(0)); });
(void)({ const Value t78196 = x_40956; ({ const Value t78197[] = {Value((num(p_40969) - 5.0)), Value((y_40968 + H6_40966))}; invoke(t78196, NM(181), SITE(48406), t78197, uint32_t(2)); }); });
(void)({ const Value t78198 = x_40956; ({ const Value t78199[] = {p_40969, Value(((y_40968 + H6_40966) + 6.0))}; invoke(t78198, NM(180), SITE(48407), t78199, uint32_t(2)); }); });
(void)({ const Value t78200 = x_40956; ({ const Value t78201[] = {add(p_40969, Value(5.0)), Value((y_40968 + H6_40966))}; invoke(t78200, NM(180), SITE(48408), t78201, uint32_t(2)); }); });
(void)({ const Value t78202 = x_40956; invoke(t78202, NM(178), SITE(48409), nullptr, uint32_t(0)); });
(void)({ const Value t78203 = TX(2768); set(x_40956, NM(25), t78203, SITE(48410)); t78203; });
(void)({ const Value t78204 = TX(11); set(x_40956, NM(28), t78204, SITE(48411)); t78204; });
(void)({ const Value t78205 = L3_40964; ({ const Value t78206[] = {Value(function(w5075, "", 2, {x_40956, l_40967, Value(W9_40965), Value(y_40968)}, 2))}; invoke(t78205, NM(21), SITE(48412), t78206, uint32_t(1)); }); });
(void)({ const Value t78207 = x_40956; invoke(t78207, NM(38), SITE(48413), nullptr, uint32_t(0)); });
(void)({ const Value t78208 = TX(12); set(x_40956, NM(28), t78208, SITE(48414)); t78208; });
return listed({l_40967, Value(y_40968), Value(W9_40965), Value(H6_40966)});
}
// next3 156261
Value f5139(Value c2_41302) { Globals& G = *now_; 
return ({ const Value t78859 = get(({ Value t78858 = G.KITS_94; element(t78858, get(get(c2_41302, NM(467), SITE(49129)), NM(158), SITE(49130))); }), NM(656), SITE(49131)); ({ const Value t78860[] = {Value(function(w5140, "", 1, {c2_41302}, 2))}; invoke(t78859, NM(370), SITE(49132), t78860, uint32_t(1)); }); });
}
// begin 156385
Value w5168(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41087 = c.fn->held_()[0]; Box* own9_41062 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41058 = c.fn->held_()[2]; Box* ready7_41063 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41048 = c.fn->held_()[6]; Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41109 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_41108 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_41367 = c[0]; Value id_41368 = c[1]; Value eid_41369 = c[2]; 
(void)({ const Value t79012[] = {s2_41367}; call(free4_41087, undefined, t79012, uint32_t(1)); });
Value c2_41370 = ({ const Value t79013[] = {s2_41367, id_41368}; call(own9_41062->v, undefined, t79013, uint32_t(2)); }); Value e_41371 = ({ const Value t79014 = f5134(s2_41367); ({ const Value t79015[] = {Value(function(w5169, "", 1, {eid_41369}, 2))}; invoke(t79014, NM(370), SITE(49272), t79015, uint32_t(1)); }); });
(void)({ const Value t79016[] = {e_41371, TX(2969)}; call(need3_41058, undefined, t79016, uint32_t(2)); });
(void)f5160(s2_41367, c2_41370, get(e_41371, NM(158), SITE(49273)), need3_41058, stamp3_41061);
(void)({ const Value t79017[] = {({ const Value t79021 = ({ const Value t79020 = ({ const Value t79019 = ({ const Value t79018[] = {s2_41367, c2_41370}; call(ready7_41063->v, undefined, t79018, uint32_t(2)); }); truthy(t79019) ? t79019 : Value(less(get(c2_41370, NM(1893), SITE(49274)), Value(0.0), 2)); }); truthy(t79020) ? t79020 : Value(less(get(c2_41370, NM(1900), SITE(49275)), Value(0.0), 2)); }); truthy(t79021) ? t79021 : Value(less(get(c2_41370, NM(1975), SITE(49276)), Value(0.0), 2)); }), TX(2856)}; call(need3_41058, undefined, t79017, uint32_t(2)); });
(void)({ const Value t79022[] = {Value(!truthy(get(c2_41370, NM(2014), SITE(49277)))), TX(2869)}; call(need3_41058, undefined, t79022, uint32_t(2)); });
(void)({ const Value t79023[] = {Value(({ Value t79027 = ({ Value t79025; t79025 = ({ const Value t79026 = get(s2_41367, NM(2015), SITE(49278)); if (t79026.none()) goto L79024; get(t79026, NM(126), SITE(49279)); }); L79024: t79025; }); !equal(t79027, get(c2_41370, NM(49), SITE(49280))); })), TX(2886)}; call(need3_41058, undefined, t79023, uint32_t(2)); });
(void)({ const Value t79028[] = {Value(!truthy(get(c2_41370, NM(2016), SITE(49281)))), TX(2902)}; call(need3_41058, undefined, t79028, uint32_t(2)); });
(void)({ const Value t79029[] = {Value(less(get(s2_41367, NM(2013), SITE(49282)), Value(0.0), 1)), TX(2970)}; call(need3_41058, undefined, t79029, uint32_t(2)); });
Value again3_41372 = ({ Value t79031; t79031 = ({ const Value t79032 = get(e_41371, NM(1124), SITE(49283)); if (t79032.none()) goto L79030; get(t79032, NM(285), SITE(49284)); }); L79030: t79031; });
if (truthy(again3_41372)) {
(void)({ const Value t79033[] = {s2_41367, Value(G.GASKETS_4884)}; call(cash3_41056->v, undefined, t79033, uint32_t(2)); });
}
(void)({ Value t79037 = get(s2_41367, NM(1112), SITE(49286)); ({ const Value t79036 = ({ const Value t79034 = f5134(s2_41367); ({ const Value t79035[] = {Value(function(w5170, "", 1, {e_41371}, 2))}; invoke(t79034, NM(52), SITE(49285), t79035, uint32_t(1)); }); }); set(t79037, NM(2025), t79036, SITE(49287)); t79036; }); });
(void)f5158(s2_41367, c2_41370, e_41371, bodily_41109, OWNED2_41108, FAULTS2_41051);
if (truthy(get(e_41371, NM(1124), SITE(49288)))) {
{
(void)({ Value t79041 = get(c2_41370, NM(467), SITE(49292)); ({ const Value t79040 = ({ const Value t79038 = get(get(e_41371, NM(1124), SITE(49289)), NM(885), SITE(49290)); ({ const Value t79039[] = {Value(function(w5171, "", 1, {}, 2))}; invoke(t79038, NM(52), SITE(49291), t79039, uint32_t(1)); }); }); set(t79041, NM(885), t79040, SITE(49293)); t79040; }); });
if (truthy(again3_41372)) {
{
(void)({ const Value t79042[] = {s2_41367, Value((-G.GASKETS_4884)), TX(2964)}; call(pay2_41055->v, undefined, t79042, uint32_t(3)); });
(void)({ Value t79049 = get(c2_41370, NM(467), SITE(49298)); ({ const Value t79048 = ({ const Value t79046 = ({ const Value t79044 = get(({ Value t79043 = G.KITS_94; element(t79043, get(e_41371, NM(158), SITE(49294))); }), NM(656), SITE(49295)); ({ const Value t79045[] = {Value(function(w5172, "", 1, {}, 2))}; invoke(t79044, NM(16), SITE(49296), t79045, uint32_t(1)); }); }); ({ const Value t79047[] = {Value(function(w5173, "", 1, {}, 2))}; invoke(t79046, NM(52), SITE(49297), t79047, uint32_t(1)); }); }); set(t79049, NM(885), t79048, SITE(49299)); t79048; }); });
}
}
}
}
(void)({ const Value t79050 = made(SHAPE(764), {TX(2787), (truthy(again3_41372) ? TX(2795) : TX(2788)), Value((truthy(again3_41372) ? 4.0 : 1.0)), Value(0.0)}); set(c2_41370, NM(1971), t79050, SITE(49300)); t79050; });
(void)({ const Value t79051 = get(K_41048, NM(2032), SITE(49301)); ({ const Value t79052[] = {s2_41367, id_41368}; invoke(t79051, NM(2033), SITE(49302), t79052, uint32_t(2)); }); });
return undefined;
}
// willing 156551
Value f5193(Value s2_41429, Box* own9_41062, Box* stamp3_41061) { Globals& G = *now_; 
Value d_41430 = get(get(s2_41429, NM(1982), SITE(49449)), NM(1985), SITE(49450)); Value c2_41431 = ({ const Value t79230 = d_41430; !truthy(t79230) ? t79230 : ({ const Value t79229[] = {s2_41429, get(d_41430, NM(49), SITE(49451))}; call(own9_41062->v, undefined, t79229, uint32_t(2)); }); });
return ({ const Value t79241 = ({ const Value t79236 = ({ const Value t79235 = ({ const Value t79234 = ({ const bool t79231 = !!truthy(c2_41431); !t79231 ? Value(t79231) : f5138(s2_41429, c2_41431, stamp3_41061); }); !truthy(t79234) ? t79234 : Value(({ Value t79233 = get(c2_41431, NM(135), SITE(49452)); equal(t79233, get(({ Value t79232 = G.DOOMED_95; element(t79232, get(d_41430, NM(158), SITE(49453))); }), NM(6), SITE(49454))); })); }); !truthy(t79235) ? t79235 : Value(!truthy(get(c2_41431, NM(81), SITE(49455)))); }); !truthy(t79236) ? t79236 : Value(!truthy(get(c2_41431, NM(2014), SITE(49456)))); }); !truthy(t79241) ? t79241 : Value(({ Value t79240 = ({ Value t79238; t79238 = ({ const Value t79239 = get(s2_41429, NM(2015), SITE(49457)); if (t79239.none()) goto L79237; get(t79239, NM(126), SITE(49458)); }); L79237: t79238; }); !equal(t79240, get(c2_41431, NM(49), SITE(49459))); })); });
}
// telling 157657
Value f5211(Value D10_41467) { 
Box* n3_41468 = box();
Box* ctx_41469 = box();
Box* waiting_41471 = box();
Box* CATCH_41472 = box();
Box* TELL_41473 = box();
Box* SPARE_41474 = box();
Box* FIXED_41475 = box();
Box* begin4_41477 = box();
begin4_41477->v = Value(function(w5214, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_41472), 0), D10_41467, Value(reinterpret_cast<uint64_t>(SPARE_41474), 0), Value(reinterpret_cast<uint64_t>(TELL_41473), 0), Value(reinterpret_cast<uint64_t>(FIXED_41475), 0)}, 0));
Value answer3_41481 = Value(function(w5215, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_41469), 0), D10_41467, Value(reinterpret_cast<uint64_t>(n3_41468), 0)}, 0));
Value late3_41482 = Value(function(w5216, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_41471), 0), Value(reinterpret_cast<uint64_t>(ctx_41469), 0), D10_41467, Value(reinterpret_cast<uint64_t>(n3_41468), 0)}, 0));
Value week2_41484 = Value(function(w5218, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_41477), 0), Value(reinterpret_cast<uint64_t>(ctx_41469), 0), D10_41467, Value(reinterpret_cast<uint64_t>(CATCH_41472), 0), Value(reinterpret_cast<uint64_t>(SPARE_41474), 0), Value(reinterpret_cast<uint64_t>(TELL_41473), 0), Value(reinterpret_cast<uint64_t>(FIXED_41475), 0), Value(reinterpret_cast<uint64_t>(n3_41468), 0)}, 0));
Value hear2_41485 = Value(function(w5219, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_41469), 0), Value(reinterpret_cast<uint64_t>(n3_41468), 0), D10_41467}, 0));
Value bark2_41487 = Value(function(w5222, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_41469), 0), Value(reinterpret_cast<uint64_t>(n3_41468), 0), D10_41467}, 0));
Value known4_41488 = Value(function(w5228, "known4", 1, {Value(reinterpret_cast<uint64_t>(ctx_41469), 0), Value(reinterpret_cast<uint64_t>(n3_41468), 0), D10_41467}, 0));
n3_41468->v = Value(function(w5230, "n3", 1, {D10_41467}, 2));
ctx_41469->v = Value(function(w5231, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_41468), 0), D10_41467}, 2));
Value run9_41470 = Value(function(w5235, "run9", 1, {}, 2));
waiting_41471->v = Value(function(w5236, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_41468), 0), Value(reinterpret_cast<uint64_t>(ctx_41469), 0), D10_41467}, 2));
CATCH_41472->v = Value(14.0); TELL_41473->v = listed({TX(3011), TX(3012), TX(3013), TX(3014), TX(3015)}); SPARE_41474->v = listed({TX(3016), TX(204), TX(3017), TX(2793), TX(3018), TX(3019), TX(3020), TX(2528), TX(3021)}); FIXED_41475->v = made(SHAPE(772), {Value(5.0), Value(15.0)});
Value text2_41478 = Value(function(w5238, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_41469), 0), run9_41470, Value(reinterpret_cast<uint64_t>(n3_41468), 0), D10_41467}, 2));
Value scene3_41479 = Value(function(w5239, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_41469), 0), text2_41478, Value(reinterpret_cast<uint64_t>(n3_41468), 0), D10_41467, run9_41470}, 2));
Value after_41480 = Value(function(w5241, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_41469), 0), Value(reinterpret_cast<uint64_t>(n3_41468), 0), D10_41467}, 2));
Value heard_41486 = Value(function(w5242, "heard", 1, {}, 2));
Value TRIPS_41489 = listed({listed({TX(35), TX(204)}), listed({TX(34), TX(136)}), listed({TX(57), TX(42)}), listed({TX(74), TX(33)})});
Value away3_41490 = Value(function(w5244, "away3", 2, {D10_41467, TRIPS_41489}, 2));
Value x__41491 = made(SHAPE(773), {n3_41468->v, waiting_41471->v, text2_41478, scene3_41479, after_41480, answer3_41481, late3_41482, week2_41484, begin4_41477->v, hear2_41485, heard_41486, bark2_41487, known4_41488, away3_41490, Value(function(w5245, "short", 1, {}, 2)), Value(function(w5246, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_41468), 0), D10_41467}, 2)), Value(function(w5247, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_41468), 0), D10_41467}, 2)), Value(function(w5248, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_41469), 0), Value(reinterpret_cast<uint64_t>(n3_41468), 0), D10_41467}, 2)), ctx_41469->v});
return x__41491;
}
// keeps 157848
Value w5246(const Call& c) { (void)c;   Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_41467 = c.fn->held_()[1];  Value s2_41604 = c[0]; Value id_41605 = c[1]; 
return Value(((equal(id_41605, TX(3005)) && (f5230(s2_41604, D10_41467) > 2.0)) && ({ double t79582 = f5230(s2_41604, D10_41467); less(Value(t79582), add(({ const Value t79581 = ({ Value t79579; t79579 = ({ const Value t79580 = get(get(s2_41604, NM(2039), SITE(49817)), NM(463), SITE(49818)); if (t79580.none()) goto L79578; get(t79580, NM(2050), SITE(49819)); }); L79578: t79579; }); !t79581.none() ? t79581 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 158458
Value w5295(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41769 = c.fn->held_()[0];  Value i2_41785 = c[0]; 
return Value(({ Value t80129 = get(element(G.CARS4_4928, i2_41785), NM(2003), SITE(50240)); less(t80129, Value(Jmin(3.0, num(add(({ const Value t80128[] = {s2_41769}; call(G.tier_5087, undefined, t80128, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// sponsorOffers 158751
Value f5336(Value s2_41918) { Globals& G = *now_; 
double k_41919 = (1.0 + (num(get(s2_41918, NM(64), SITE(50682))) / 28.0)); Value list5_41920 = ({ const Value t80617[] = {s2_41918, ({ const Value t80618 = G.SPONSORS_4987; ({ const Value t80619[] = {Value(function(w5337, "", 1, {s2_41918}, 2))}; invoke(t80618, NM(52), SITE(50683), t80619, uint32_t(1)); }); })}; call(G.shuffle_4925, undefined, t80617, uint32_t(2)); }); Value easy2_41921 = ({ const Value t80620[] = {s2_41918, listed({TX(3216), TX(3217), TX(3218)})}; call(G.pick4_4922, undefined, t80620, uint32_t(2)); }); Value hard_41922 = ({ const Value t80621[] = {s2_41918, listed({TX(3219), TX(1457), TX(3220), TX(3221)})}; call(G.pick4_4922, undefined, t80621, uint32_t(2)); });
if (less(lengthOf(list5_41920, SITE(50684)), Value(2.0), 0)) {
return Value(array());
}

return listed({f5339(element(list5_41920, 0.0), easy2_41921, 150.0, s2_41918, k_41919), ({ Value t80622 = element(list5_41920, 1.0); f5339(t80622, hard_41922, (equal(hard_41922, TX(1457)) ? 420.0 : 330.0), s2_41918, k_41919); })});
}
Value w5336(const Call& c) { (void)c;  return Value(f5336(c[0])); }
// function 159850
Value w5362(const Call& c) { (void)c;     Value c2_42024 = c[0]; 
return add(TX(3330), c2_42024);
}
// mayEnter 159865
Value f5366(Value s2_42028, Value key7_42029, Value ref_42030) { Globals& G = *now_; 
Value q2_42031 = f5358(s2_42028, key7_42029);
if (!truthy(q2_42031)) {
return made(SHAPE(824), {TX(3332)});
}
if (truthy(get(q2_42031, NM(937), SITE(50987)))) {
return made(SHAPE(825), {TX(2), null, q2_42031, Value(array())});
}
Value drive3_42032 = (truthy(({ const Value t80966 = Value(toStr(ref_42030)); ({ const Value t80967[] = {TX(2243)}; invoke(t80966, NM(369), SITE(50990), t80967, uint32_t(1)); }); })) ? ({ Value t80965 = get(s2_42028, NM(2088), SITE(50988)); element(t80965, num(element(({ const Value t80963 = Value(toStr(ref_42030)); ({ const Value t80964[] = {TX(119)}; invoke(t80963, NM(20), SITE(50989), t80964, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t80968 = drive3_42032; !truthy(t80968) ? t80968 : Value(!equal(get(drive3_42032, NM(208), SITE(50991)), key7_42029)); }))) {
return made(SHAPE(824), {TX(3333)});
}
Value car3_42033 = (truthy(drive3_42032) ? ({ const Value t80969[] = {s2_42028, drive3_42032}; call(G.lent_5139, undefined, t80969, uint32_t(2)); }) : (equal(ref_42030, TX(3334)) ? get(s2_42028, NM(2082), SITE(50992)) : ({ const Value t80970[] = {s2_42028, ref_42030}; call(G.own8_5032, undefined, t80970, uint32_t(2)); })));
if (!truthy(car3_42033)) {
return made(SHAPE(824), {TX(3335)});
}
double et_42034 = ({ Value t80972 = ({ const Value t80971[] = {car3_42033}; call(G.expected_5025, undefined, t80971, uint32_t(1)); }); Jmin(num(t80972), (f5266(car3_42033, undefined, undefined) * 1.0)); }); Value all6_42035 = ({ Arr* t80973 = array(2); t80973->push(Value(et_42034)); spread(t80973, ({ const Value t80978 = ({ const Value t80976 = ({ const Value t80974 = get(car3_42033, NM(1969), SITE(50993)); ({ const Value t80975[] = {Value(function(w5367, "", 1, {}, 2))}; invoke(t80974, NM(52), SITE(50994), t80975, uint32_t(1)); }); }); ({ const Value t80977[] = {Value(function(w5368, "", 1, {}, 2))}; invoke(t80976, NM(16), SITE(50995), t80977, uint32_t(1)); }); }); ({ const Value t80979[] = {Value((-8.0))}; invoke(t80978, NM(226), SITE(50996), t80979, uint32_t(1)); }); })); Value{t80973}; }); double quick2_42036 = (num(({ const Value t80980 = global(NM(14), SITE(50997)); ({ Arr* t80981 = array(1); spread(t80981, all6_42035); const Value t80981r = invoke(t80980, NM(302), SITE(50998), t80981->a, uint32_t(t80981->n)); keep(t80981); t80981r; }); })) * 0.997);
Value off3_42037 = TX(2);
if (less(get(s2_42028, NM(1942), SITE(50999)), Value(0.0), 0)) {
(void)(off3_42037 = TX(3336));
} else {
if ((equal(get(q2_42031, NM(278), SITE(51000)), TX(3007)) && less(get(s2_42028, NM(2013), SITE(51001)), Value(1.0), 0))) {
(void)(off3_42037 = TX(2970));
} else {
if (truthy(({ const bool t80983 = equal(get(q2_42031, NM(278), SITE(51002)), TX(3007)); !t80983 ? Value(t80983) : ({ const Value t80982 = get(s2_42028, NM(2080), SITE(51003)); truthy(t80982) ? t80982 : get(s2_42028, NM(2081), SITE(51004)); }); }))) {
(void)(off3_42037 = TX(3337));
} else {
if (truthy(({ const bool t80984 = !equal(get(q2_42031, NM(278), SITE(51005)), TX(3007)); !t80984 ? Value(t80984) : get(s2_42028, NM(2081), SITE(51006)); }))) {
(void)(off3_42037 = TX(3338));
} else {
if (!truthy(({ const Value t80985[] = {s2_42028, car3_42033}; call(G.ready6_5029, undefined, t80985, uint32_t(2)); }))) {
(void)(off3_42037 = (({ Value t80987 = get(car3_42033, NM(951), SITE(51008)); less(t80987, ({ const Value t80986[] = {s2_42028}; call(G.stamp2_5031, undefined, t80986, uint32_t(1)); }), 1); }) ? TX(2911) : (truthy(get(car3_42033, NM(1971), SITE(51007))) ? TX(3339) : TX(2990))));
} else {
if (less(get(get(car3_42033, NM(1742), SITE(51009)), NM(12), SITE(51010)), Value(4.0), 2)) {
(void)(off3_42037 = TX(3340));
} else {
if (truthy(({ const Value t80990 = get(q2_42031, NM(1417), SITE(51011)); !truthy(t80990) ? t80990 : Value(!truthy(({ const Value t80988 = get(q2_42031, NM(1417), SITE(51012)); ({ const Value t80989[] = {get(car3_42033, NM(135), SITE(51013))}; invoke(t80988, NM(292), SITE(51014), t80989, uint32_t(1)); }); }))); }))) {
(void)(off3_42037 = TX(3341));
} else {
if (truthy(({ const Value t80991 = get(q2_42031, NM(1084), SITE(51015)); !truthy(t80991) ? t80991 : Value(less(Value(quick2_42036), get(q2_42031, NM(1084), SITE(51016)), 0)); }))) {
(void)(off3_42037 = glue({TX(3342)}));
} else {
if (truthy(({ const Value t80992 = get(q2_42031, NM(654), SITE(51017)); !truthy(t80992) ? t80992 : Value(less(Value(quick2_42036), get(q2_42031, NM(654), SITE(51018)), 1)); }))) {
(void)(off3_42037 = TX(3343));
} else {
if (truthy(({ const Value t80997 = ({ const Value t80996 = get(q2_42031, NM(2113), SITE(51019)); !truthy(t80996) ? t80996 : ({ Value t80994; t80994 = ({ const Value t80995 = get(get(s2_42028, NM(1982), SITE(51020)), NM(665), SITE(51021)); if (t80995.none()) goto L80993; element(t80995, get(q2_42031, NM(2113), SITE(51022))); }); L80993: t80994; }); }); !truthy(t80997) ? t80997 : Value(!truthy(drive3_42032)); }))) {
(void)(off3_42037 = TX(3344));
} else {
if (truthy(({ const Value t81001 = ({ const Value t80999 = ({ const Value t80998 = get(q2_42031, NM(251), SITE(51023)); !truthy(t80998) ? t80998 : Value(!truthy(drive3_42032)); }); !truthy(t80999) ? t80999 : Value(!equal(ref_42030, TX(3334))); }); !truthy(t81001) ? t81001 : Value(({ Value t81000 = get(get(q2_42031, NM(251), SITE(51024)), NM(957), SITE(51025)); !equal(t81000, get(car3_42033, NM(49), SITE(51026))); })); }))) {
(void)(off3_42037 = TX(3345));
} else {
if (truthy(({ const Value t81002 = get(q2_42031, NM(251), SITE(51027)); !truthy(t81002) ? t81002 : Value(equal(ref_42030, TX(3334))); }))) {
(void)(off3_42037 = TX(3346));
} else {
if (truthy(({ const bool t81004 = equal(get(q2_42031, NM(1789), SITE(51028)), TX(213)); !t81004 ? Value(t81004) : ({ const Value t81003[] = {get(car3_42033, NM(135), SITE(51029))}; call(G.noRoof_5135, undefined, t81003, uint32_t(1)); }); }))) {
(void)(off3_42037 = (equal(get(({ Value t81005 = G.CARS4_4928; element(t81005, get(car3_42033, NM(135), SITE(51030))); }), NM(56), SITE(51031)), TX(3070)) ? TX(3347) : TX(3348)));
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
Value miss_42038 = ({ Value t81007 = ({ const Value t81006[] = {car3_42033, Value(quick2_42036)}; call(G.trapOf_5015, undefined, t81006, uint32_t(2)); }); f5267(s2_42028, car3_42033, Value(quick2_42036), t81007, Value((!truthy(get(car3_42033, NM(2007), SITE(51032))) && !truthy(drive3_42032)))); }); Value parts4_42039 = (truthy(drive3_42032) ? Value(array()) : ({ const Value t81012 = listed({listed({TX(3349), get(q2_42031, NM(2073), SITE(51033))}), listed({TX(3350), (truthy(({ const Value t81009[] = {s2_42028, q2_42031, car3_42033}; call(G.isThere_5136, undefined, t81009, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81008 = get(q2_42031, NM(2150), SITE(51034)); truthy(t81008) ? t81008 : Value(0.0); }))}), listed({TX(40), (truthy(({ const Value t81011[] = {s2_42028, q2_42031, car3_42033}; call(G.isThere_5136, undefined, t81011, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81010[] = {q2_42031, car3_42033}; call(G.tripFuel_5137, undefined, t81010, uint32_t(2)); }))})}); ({ const Value t81013[] = {Value(function(w5369, "", 1, {}, 2))}; invoke(t81012, NM(52), SITE(51035), t81013, uint32_t(1)); }); })); Value fee_42040 = ({ const Value t81014[] = {({ const Value t81015 = parts4_42039; ({ const Value t81016[] = {Value(function(w5370, "", 1, {}, 2))}; invoke(t81015, NM(16), SITE(51036), t81016, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t81014, uint32_t(1)); });
if (truthy(({ const bool t81017 = !truthy(off3_42037); !t81017 ? Value(t81017) : lengthOf(miss_42038, SITE(51037)); }))) {
(void)(off3_42037 = glue({get(({ Value t81018 = G.GEAR_5033; element(t81018, element(miss_42038, 0.0)); }), NM(64), SITE(51038)), TX(3351), get(({ Value t81019 = G.GEAR_5033; element(t81019, element(miss_42038, 0.0)); }), NM(2110), SITE(51039)), TX(3352)}));
}
if ((!truthy(off3_42037) && less(get(s2_42028, NM(1942), SITE(51040)), fee_42040, 0))) {
(void)(off3_42037 = TX(3245));
}
bool must_42041 = ((!!truthy(({ Value t81021; t81021 = ({ const Value t81022 = get(s2_42028, NM(2015), SITE(51041)); if (t81022.none()) goto L81020; get(t81022, NM(126), SITE(51042)); }); L81020: t81021; })) && ({ Value t81023 = get(get(s2_42028, NM(2015), SITE(51043)), NM(126), SITE(51044)); equal(t81023, get(car3_42033, NM(49), SITE(51045))); })) && equal(get(q2_42031, NM(278), SITE(51046)), TX(3006)));
if (((!truthy(off3_42037) && must_42041) && ({ Value t81025 = get(s2_42028, NM(2085), SITE(51047)); less(t81025, ({ const Value t81024[] = {s2_42028}; call(G.stamp2_5031, undefined, t81024, uint32_t(1)); }), 1); }))) {
(void)(off3_42037 = TX(3353));
}
if (truthy(({ const Value t81029 = ({ const Value t81028 = ({ const bool t81026 = !truthy(off3_42037); !t81026 ? Value(t81026) : get(q2_42031, NM(251), SITE(51048)); }); !truthy(t81028) ? t81028 : Value(({ Value t81027 = get(s2_42028, NM(1942), SITE(51049)); less(t81027, get(get(q2_42031, NM(251), SITE(51050)), NM(2122), SITE(51051)), 0); })); }); !truthy(t81029) ? t81029 : Value(!truthy(get(get(q2_42031, NM(251), SITE(51052)), NM(835), SITE(51053)))); }))) {
(void)(off3_42037 = TX(3354));
}
return made(SHAPE(826), {off3_42037, q2_42031, car3_42033, drive3_42032, miss_42038, fee_42040, parts4_42039, Value(must_42041)});
}
// function 160002
Value w5386(const Call& c) { (void)c;   const Value e_42081 = c.fn->held_()[0];  Value k3_42089 = c[0]; 
return Value(({ Value t81278 = element(get(e_42081, NM(2156), SITE(51308)), k3_42089); !equal(t81278, get(e_42081, NM(2155), SITE(51309))); }));
}
// n3 160084
Value f5400(Value l_42144) { 
return ({ const Value t81434 = ({ Value t81432; t81432 = lengthOf(({ const Value t81433 = l_42144; if (t81433.none()) goto L81431; get(t81433, NM(2092), SITE(51496)); }), SITE(51497)); L81431: t81432; }); truthy(t81434) ? t81434 : Value(0.0); });
}
// function 160485
Value w5419(const Call& c) { (void)c;     Value x_42258 = c[0]; 
return get(x_42258, NM(2107), SITE(52286));
}
// today2 160808
Value f5457(Value s2_42366) { Globals& G = *now_; 
Value refs_42367 = ({ const Value t82573[] = {s2_42366}; call(G.refsOf_5169, undefined, t82573, uint32_t(1)); }); Value car3_42368 = ({ const Value t82580 = ({ const Value t82579 = ({ const Value t82578 = get(s2_42366, NM(2082), SITE(52694)); truthy(t82578) ? t82578 : element(({ const Value t82576 = ({ const Value t82574 = get(s2_42366, NM(1417), SITE(52695)); ({ const Value t82575[] = {Value(function(w5458, "", 1, {s2_42366}, 2))}; invoke(t82574, NM(52), SITE(52696), t82575, uint32_t(1)); }); }); ({ const Value t82577[] = {Value(function(w5459, "", 2, {}, 2))}; invoke(t82576, NM(67), SITE(52697), t82577, uint32_t(1)); }); }), 0.0); }); truthy(t82579) ? t82579 : element(get(s2_42366, NM(1417), SITE(52698)), 0.0); }); truthy(t82580) ? t82580 : null; }); Value days_42369 = Value(array()); Value asks_42370 = Value(array());
Value rows4_42371 = ({ const Value t82587 = ({ const Value t82585 = ({ const Value t82583 = ({ const Value t82581 = f5360(s2_42366); ({ const Value t82582[] = {Value(function(w5460, "", 1, {s2_42366}, 2))}; invoke(t82581, NM(16), SITE(52699), t82582, uint32_t(1)); }); }); ({ const Value t82584[] = {global(NM(519), SITE(52700))}; invoke(t82583, NM(52), SITE(52701), t82584, uint32_t(1)); }); }); ({ const Value t82586[] = {Value(function(w5461, "", 1, {refs_42367, s2_42366}, 2))}; invoke(t82585, NM(16), SITE(52702), t82586, uint32_t(1)); }); }); ({ const Value t82588[] = {Value(function(w5470, "", 2, {}, 2))}; invoke(t82587, NM(67), SITE(52703), t82588, uint32_t(1)); }); });
for (Walk t82589(listed({TX(3007), TX(3006)})); t82589.next();) { Value day17_42403 = t82589.now();
{
Value l2_42404 = ({ const Value t82590 = rows4_42371; ({ const Value t82591[] = {Value(function(w5471, "", 1, {day17_42403}, 2))}; invoke(t82590, NM(52), SITE(52704), t82591, uint32_t(1)); }); }); Value row7_42405 = Value(function(w5472, "row7", 1, {s2_42366}, 2)); Value can5_42406 = ({ const Value t82592 = l2_42404; ({ const Value t82593[] = {Value(function(w5473, "", 1, {}, 2))}; invoke(t82592, NM(52), SITE(52705), t82593, uint32_t(1)); }); });
(void)({ const Value t82594 = days_42369; ({ const Value t82595[] = {made(SHAPE(860), {day17_42403, (equal(day17_42403, TX(3007)) ? ({ const Value t82596 = get(s2_42366, NM(2080), SITE(52706)); truthy(t82596) ? t82596 : get(s2_42366, NM(2081), SITE(52707)); }) : get(s2_42366, NM(2081), SITE(52708))), (truthy(element(can5_42406, 0.0)) ? f5472(element(can5_42406, 0.0), s2_42366) : null), ({ const Value t82599 = (truthy(element(can5_42406, 0.0)) ? ({ const Value t82597 = l2_42404; ({ const Value t82598[] = {Value(function(w5474, "", 1, {can5_42406}, 2))}; invoke(t82597, NM(52), SITE(52709), t82598, uint32_t(1)); }); }) : l2_42404); ({ const Value t82600[] = {row7_42405}; invoke(t82599, NM(16), SITE(52710), t82600, uint32_t(1)); }); }), (!truthy(lengthOf(refs_42367, SITE(52714))) ? TX(3666) : (truthy(({ Value t82605; t82605 = ({ const Value t82606 = element(l2_42404, 0.0); if (t82606.none()) goto L82604; get(t82606, NM(879), SITE(52713)); }); L82604: t82605; })) ? ({ const Value t82602 = ({ const Value t82601[] = {get(element(l2_42404, 0.0), NM(879), SITE(52711))}; call(G.low6_4992, undefined, t82601, uint32_t(1)); }); ({ const Value t82603[] = {regex(TX(3667), ""), TX(2)}; invoke(t82602, NM(1561), SITE(52712), t82603, uint32_t(2)); }); }) : TX(3668)))})}; invoke(t82594, NM(2), SITE(52715), t82595, uint32_t(1)); }); });
}
}
if (truthy(get(s2_42366, NM(798), SITE(52716)))) {
(void)({ const Value t82607 = asks_42370; ({ const Value t82608[] = {made(SHAPE(861), {TX(921), get(get(s2_42366, NM(798), SITE(52717)), NM(1994), SITE(52718)), get(get(s2_42366, NM(798), SITE(52719)), NM(37), SITE(52720)), get(element(get(({ const Value t82609 = G.V3_5182; ({ const Value t82610[] = {s2_42366}; invoke(t82609, NM(1957), SITE(52721), t82610, uint32_t(1)); }); }), NM(2011), SITE(52722)), 0.0), NM(2008), SITE(52723))})}; invoke(t82607, NM(2), SITE(52724), t82608, uint32_t(1)); }); });
}
if (truthy(({ const Value t82611 = lengthOf(get(s2_42366, NM(1983), SITE(52725)), SITE(52726)); !truthy(t82611) ? t82611 : lengthOf(get(s2_42366, NM(1417), SITE(52727)), SITE(52728)); }))) {
(void)({ const Value t82612 = asks_42370; ({ const Value t82613[] = {({ Obj* t82614 = object(2); t82614->put(NM(56), TX(3669)); copyInto(t82614, ({ const Value t82617 = get(({ const Value t82615 = G.V3_5182; ({ const Value t82616[] = {s2_42366}; invoke(t82615, NM(1957), SITE(52729), t82616, uint32_t(1)); }); }), NM(2011), SITE(52730)); ({ const Value t82618[] = {Value(function(w5475, "", 1, {}, 2))}; invoke(t82617, NM(370), SITE(52731), t82618, uint32_t(1)); }); })); Value{t82614}; })}; invoke(t82612, NM(2), SITE(52732), t82613, uint32_t(1)); }); });
}
Value sat_42372 = element(days_42369, 1.0); bool none2_42373 = (!truthy(lengthOf(get(s2_42366, NM(1417), SITE(52733)), SITE(52734))) && !truthy(get(s2_42366, NM(2082), SITE(52735)))); Value l_42374 = f5342(s2_42366); Value lines5_42375 = ({ const Value t82621 = ({ Arr* t82619 = array(2); t82619->push((truthy(lengthOf(get(l_42374, NM(2145), SITE(52740)), SITE(52741))) ? glue({lengthOf(get(l_42374, NM(2145), SITE(52736)), SITE(52737)), TX(2993), (less(lengthOf(get(l_42374, NM(2145), SITE(52738)), SITE(52739)), Value(1.0), 1) ? TX(535) : TX(2)), TX(3670)}) : TX(2))); spread(t82619, ({ const Value t82620[] = {s2_42366}; call(G.weekText_5117, undefined, t82620, uint32_t(1)); })); Value{t82619}; }); ({ const Value t82622[] = {global(NM(519), SITE(52742))}; invoke(t82621, NM(52), SITE(52743), t82622, uint32_t(1)); }); }); Value rest5_42376 = (less(lengthOf(lines5_42375, SITE(52745)), Value(2.0), 1) ? listed({element(lines5_42375, 0.0), glue({({ const Value t82623[] = {({ const Value t82624[] = {({ const Value t82626 = ({ const Value t82625[] = {s2_42366}; call(G.weekSum_5116, undefined, t82625, uint32_t(1)); }); ({ const Value t82627[] = {Value(function(w5476, "", 1, {}, 2))}; invoke(t82626, NM(16), SITE(52744), t82627, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t82624, uint32_t(1)); })}; call(G.plus_4996, undefined, t82623, uint32_t(1)); }), TX(3671)})}) : lines5_42375); Value next3_42377 = ({ const Value t82628[] = {(({ Value t82629 = get(s2_42366, NM(1957), SITE(52746)); less(t82629, Value(G.WEEKS_4911), 3); }) ? TX(3672) : TX(3673)), listed({TX(2937)}), ({ Obj* t82630 = object(2); t82630->put(NM(87), ({ const Value t82631 = rest5_42376; ({ const Value t82632[] = {TX(1912)}; invoke(t82631, NM(17), SITE(52747), t82632, uint32_t(1)); }); })); copyInto(t82630, ({ const Value t82633[] = {({ const Value t82634[] = {({ const Value t82636 = ({ const Value t82635[] = {s2_42366}; call(G.weekSum_5116, undefined, t82635, uint32_t(1)); }); ({ const Value t82637[] = {Value(function(w5477, "", 1, {}, 2))}; invoke(t82636, NM(16), SITE(52748), t82637, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t82634, uint32_t(1)); })}; call(G.net3_5118, undefined, t82633, uint32_t(1)); })); Value{t82630}; })}; call(G.ch_5174, undefined, t82628, uint32_t(3)); });
Value lost2_42378 = ({ const Value t82643 = get(sat_42372, NM(2062), SITE(52749)); !truthy(t82643) ? t82643 : ({ Value t82639; t82639 = ({ const Value t82642 = ({ const Value t82640 = rows4_42371; ({ const Value t82641[] = {Value(function(w5478, "", 1, {sat_42372}, 2))}; invoke(t82640, NM(370), SITE(52750), t82641, uint32_t(1)); }); }); if (t82642.none()) goto L82638; get(t82642, NM(2211), SITE(52751)); }); L82638: t82639; }); });
Value main_42379 = (less(get(s2_42366, NM(1942), SITE(52761)), Value(0.0), 0) ? ({ Obj* t82644 = object(2); copyInto(t82644, ({ const Value t82645[] = {TX(3674), listed({TX(3068)})}; call(G.go_5175, undefined, t82645, uint32_t(2)); })); t82644->put(NM(87), TX(3675)); Value{t82644}; }) : (none2_42373 ? ({ Obj* t82646 = object(2); copyInto(t82646, ({ const Value t82647[] = {TX(3676), listed({TX(3677)})}; call(G.go_5175, undefined, t82647, uint32_t(2)); })); t82646->put(NM(87), glue({lengthOf(get(s2_42366, NM(1774), SITE(52752)), SITE(52753)), TX(3678)})); Value{t82646}; }) : (truthy(({ const Value t82653 = ({ const bool t82652 = !truthy(get(sat_42372, NM(885), SITE(52759))); !t82652 ? Value(t82652) : get(sat_42372, NM(2062), SITE(52760)); }); !truthy(t82653) ? t82653 : Value(!truthy(lost2_42378)); })) ? ({ Obj* t82648 = object(2); copyInto(t82648, ({ const Value t82649[] = {get(get(sat_42372, NM(2062), SITE(52754)), NM(2009), SITE(52755)), get(get(sat_42372, NM(2062), SITE(52756)), NM(522), SITE(52757))}; call(G.go_5175, undefined, t82649, uint32_t(2)); })); t82648->put(NM(87), (truthy(({ const Value t82650 = rows4_42371; ({ const Value t82651[] = {Value(function(w5479, "", 1, {}, 2))}; invoke(t82650, NM(55), SITE(52758), t82651, uint32_t(1)); }); })) ? TX(3679) : TX(3006))); Value{t82648}; }) : next3_42377)));
Value best2_42380 = ({ const Value t82654[] = {s2_42366}; call(G.place6_5160, undefined, t82654, uint32_t(1)); }); Value work2_42381 = ({ const Value t82661 = ({ const Value t82659 = get(({ const Value t82657 = get(({ const Value t82655 = G.V3_5182; ({ const Value t82656[] = {s2_42366}; invoke(t82655, NM(1957), SITE(52762), t82656, uint32_t(1)); }); }), NM(2011), SITE(52763)); ({ const Value t82658[] = {Value(function(w5480, "", 1, {}, 2))}; invoke(t82657, NM(370), SITE(52764), t82658, uint32_t(1)); }); }), NM(2008), SITE(52765)); ({ const Value t82660[] = {Value(function(w5481, "", 1, {}, 2))}; invoke(t82659, NM(52), SITE(52766), t82660, uint32_t(1)); }); }); ({ const Value t82662[] = {Value(function(w5482, "", 1, {s2_42366}, 2))}; invoke(t82661, NM(16), SITE(52767), t82662, uint32_t(1)); }); });
Value id_42382 = ({ const Value t82663 = G.TALE_5184; ({ const Value t82664[] = {s2_42366}; invoke(t82663, NM(2043), SITE(52768), t82664, uint32_t(1)); }); }); Value tale3_42383 = ({ const Value t82668 = id_42382; !truthy(t82668) ? t82668 : ({ Obj* t82665 = object(3); copyInto(t82665, ({ const Value t82666 = G.TALE_5184; ({ const Value t82667[] = {s2_42366, id_42382}; invoke(t82666, NM(37), SITE(52769), t82667, uint32_t(2)); }); })); t82665->put(NM(2002), Value(equal(get(get(s2_42366, NM(2039), SITE(52770)), NM(2002), SITE(52771)), id_42382))); t82665->put(NM(1957), get(s2_42366, NM(1957), SITE(52772))); Value{t82665}; }); });
return made(SHAPE(862), {tale3_42383, ({ const Value t82669 = G.TALE_5184; ({ const Value t82670[] = {s2_42366}; invoke(t82669, NM(1952), SITE(52773), t82670, uint32_t(1)); }); }), car3_42368, (!truthy(car3_42368) ? TX(2) : (equal(get(s2_42366, NM(2082), SITE(52784)), car3_42368) ? TX(3680) : (({ Value t82683 = get(car3_42368, NM(951), SITE(52783)); less(t82683, ({ const Value t82682[] = {s2_42366}; call(G.stamp2_5031, undefined, t82682, uint32_t(1)); }), 1); }) ? TX(3681) : (truthy(get(car3_42368, NM(1971), SITE(52782))) ? TX(3682) : (((less(get(car3_42368, NM(1893), SITE(52779)), Value(0.0), 2) || less(get(car3_42368, NM(1900), SITE(52780)), Value(0.0), 2)) || less(get(car3_42368, NM(1975), SITE(52781)), Value(0.0), 2)) ? TX(3683) : (truthy(lengthOf(({ const Value t82681[] = {car3_42368}; call(G.lastRuns_5024, undefined, t82681, uint32_t(1)); }), SITE(52778))) ? glue({TX(3684), ({ const Value t82671[] = {({ const Value t82672[] = {car3_42368}; call(G.expected_5025, undefined, t82672, uint32_t(1)); })}; call(G.sec5_4919, undefined, t82671, uint32_t(1)); }), TX(3293)}) : ({ const Value t82680 = element(({ const Value t82675 = ({ const Value t82673 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t82674[] = {Value(function(w5483, "", 1, {car3_42368}, 2))}; invoke(t82673, NM(52), SITE(52774), t82674, uint32_t(1)); }); }); ({ const Value t82676[] = {Value(function(w5484, "", 1, {car3_42368}, 2))}; invoke(t82675, NM(16), SITE(52775), t82676, uint32_t(1)); }); }), 0.0); truthy(t82680) ? t82680 : (truthy(({ Value t82678; t82678 = ({ const Value t82679 = get(car3_42368, NM(1969), SITE(52776)); if (t82679.none()) goto L82677; lengthOf(t82679, SITE(52777)); }); L82677: t82678; })) ? TX(3685) : TX(3686)); }))))))), ({ const Value t82684 = asks_42370; ({ const Value t82685[] = {Value(function(w5485, "", 1, {s2_42366}, 2))}; invoke(t82684, NM(16), SITE(52785), t82685, uint32_t(1)); }); }), days_42369, work2_42381, get(s2_42366, NM(1984), SITE(52786)), (({ Value t82690 = ({ Value t82687; t82687 = ({ const Value t82688 = get(s2_42366, NM(2144), SITE(52789)); if (t82688.none()) goto L82686; get(t82688, NM(4), SITE(52790)); }); L82686: t82687; }); less(t82690, Value((num(({ const Value t82689[] = {s2_42366}; call(G.stamp2_5031, undefined, t82689, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_42366, NM(2144), SITE(52787)), NM(147), SITE(52788)) : TX(2)), main_42379, (truthy(({ const Value t82694 = ({ const bool t82693 = equal(main_42379, next3_42377); !t82693 ? Value(t82693) : lost2_42378; }); !truthy(t82694) ? t82694 : Value(!truthy(get(sat_42372, NM(885), SITE(52797)))); })) ? ({ Obj* t82691 = object(2); copyInto(t82691, ({ const Value t82692[] = {get(get(sat_42372, NM(2062), SITE(52791)), NM(2009), SITE(52792)), get(get(sat_42372, NM(2062), SITE(52793)), NM(522), SITE(52794))}; call(G.go_5175, undefined, t82692, uint32_t(2)); })); t82691->put(NM(87), TX(3687)); Value{t82691}; }) : ((equal(main_42379, next3_42377) || (none2_42373 && !truthy(lengthOf(get(s2_42366, NM(1774), SITE(52795)), SITE(52796))))) ? null : next3_42377)), listed({listed({TX(3677), glue({lengthOf(get(s2_42366, NM(1774), SITE(52798)), SITE(52799)), TX(3688)}), TX(3689)}), listed({TX(3690), TX(3691), TX(3692)}), listed({TX(703), (truthy(best2_42380) ? element(({ const Value t82695 = best2_42380; ({ const Value t82696[] = {TX(220)}; invoke(t82695, NM(20), SITE(52800), t82696, uint32_t(1)); }); }), 0.0) : TX(3693)), TX(3694)}), listed({TX(3068), (truthy(get(s2_42366, NM(2015), SITE(52803))) ? ({ const Value t82697[] = {Value((-num(get(get(s2_42366, NM(2015), SITE(52801)), NM(12), SITE(52802)))))}; call(G.money_4917, undefined, t82697, uint32_t(1)); }) : TX(3695)), TX(3696)}), listed({TX(3663), glue({TX(3697), ({ const Value t82703 = ({ Value t82699; t82699 = ({ const Value t82702 = ({ const Value t82700 = get(s2_42366, NM(2091), SITE(52804)); ({ const Value t82701[] = {Value((-1.0))}; invoke(t82700, NM(53), SITE(52805), t82701, uint32_t(1)); }); }); if (t82702.none()) goto L82698; get(t82702, NM(4), SITE(52806)); }); L82698: t82699; }); !t82703.none() ? t82703 : Value(1.0); })}), TX(3698)})})});
}
// function 160811
Value w5464(const Call& c) { (void)c;     Value x_42394 = c[0]; 
return ({ const Value t82752 = ({ Value t82748; t82748 = ({ const Value t82749 = get(x_42394, NM(1944), SITE(52842)); if (t82749.none()) goto L82747; lengthOf(t82749, SITE(52843)); }); L82747: t82748; }); !truthy(t82752) ? t82752 : ({ const Value t82750 = regex(TX(3700), ""); ({ const Value t82751[] = {get(x_42394, NM(879), SITE(52844))}; invoke(t82750, NM(225), SITE(52845), t82751, uint32_t(1)); }); }); });
}
// function 161568
Value w5509(const Call& c) { (void)c;     Value __42507 = c[0]; Value k_42508 = c[1]; 
return k_42508;
}
// function 161854
Value w5533(const Call& c) { (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p3_42659 = c[0]; 
(void)({ const Value t83353 = p3_42659; ({ const Value t83354[] = {Value((-0.21)), Value((truthy(get(s2_42616, NM(2227), SITE(53266))) ? 0.0 : (-0.62))), Value(function(w5534, "", 1, {s2_42616}, 2))}; invoke(t83353, NM(447), SITE(53267), t83354, uint32_t(3)); }); });
return undefined;
}
// function 161861
Value w5537(const Call& c) { (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p2_42663 = c[0]; 
(void)({ const Value t83361 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t83362[] = {Value(function(w5538, "", 2, {p2_42663, s2_42616}, 2))}; invoke(t83361, NM(21), SITE(53274), t83362, uint32_t(1)); }); });
return undefined;
}
// function 161915
Value w5563(const Call& c) { (void)c;     Value p3_42695 = c[0]; 
return ({ const Value t83440 = p3_42695; ({ const Value t83441[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(3899), Value(0.014)}; invoke(t83440, NM(190), SITE(53314), t83441, uint32_t(7)); }); });
}
// function 163210
Value w5659(const Call& c) { (void)c;     Value p2_43086 = c[0]; 
(void)({ const Value t84248 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4046)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3884)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4047)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4048)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4049)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4050)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4051)})}); ({ const Value t84249[] = {Value(function(w5660, "", 2, {p2_43086}, 2))}; invoke(t84248, NM(21), SITE(53821), t84249, uint32_t(1)); }); });
return undefined;
}
// put7 164499
Value f5761(Value id_43438, double x_43439, double y_43440, Value on13_43441, Value more7_43442, Value W9_43434) { Globals& G = *now_; 
const Value t85340 = listOf(({ const Value t85339 = ({ const Value t85338 = ({ Value t85331; t85331 = ({ const Value t85332 = more7_43442; if (t85332.none()) goto L85330; get(t85332, NM(192), SITE(54362)); }); L85330: t85331; }); truthy(t85338) ? t85338 : ({ Value t85337 = G.SIZE6_5352; element(t85337, ({ const Value t85336 = ({ Value t85334; t85334 = ({ const Value t85335 = more7_43442; if (t85335.none()) goto L85333; get(t85335, NM(2222), SITE(54363)); }); L85333: t85334; }); truthy(t85336) ? t85336 : id_43438; })); }); }); truthy(t85339) ? t85339 : listed({Value(0.3), Value(0.3)}); })); Value w_43443 = element(t85340, 0.0); Value h5_43444 = element(t85340, 1.0);
(void)({ const Value t85341 = W9_43434; ({ const Value t85342[] = {({ Obj* t85343 = object(7); t85343->put(NM(49), id_43438); t85343->put(NM(7), Value(x_43439)); t85343->put(NM(8), Value(y_43440)); t85343->put(NM(4), w_43443); t85343->put(NM(197), h5_43444); t85343->put(NM(126), on13_43441); copyInto(t85343, more7_43442); Value{t85343}; })}; invoke(t85341, NM(2), SITE(54364), t85342, uint32_t(1)); }); });
return undefined;
}
// function 164871
Value w5781(const Call& c) { (void)c;   const Value H6_43462 = c.fn->held_()[0]; Box* n3_43512 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_43513 = c[0]; 
return ({ const Value t85605 = p2_43513; ({ const Value t85606[] = {Value(0.065), Value(0.0), Value(function(w5782, "", 1, {H6_43462, Value(reinterpret_cast<uint64_t>(n3_43512), 0)}, 2))}; invoke(t85605, NM(447), SITE(54524), t85606, uint32_t(3)); }); });
}
// function 165237
Value w5824(const Call& c) { (void)c;     Value p2_43594 = c[0]; 
(void)({ const Value t85881 = listed({listed({Value(0.5), TX(4363)}), listed({Value(0.62), TX(4364)}), listed({Value(0.71), TX(4365)}), listed({Value(0.7), TX(4366)})}); ({ const Value t85882[] = {Value(function(w5825, "", 1, {p2_43594}, 2))}; invoke(t85881, NM(21), SITE(54684), t85882, uint32_t(1)); }); });
(void)({ const Value t85883 = p2_43594; ({ const Value t85884[] = {TX(4367), Value(0.0), Value(0.84), Value(0.045), TX(4286), TX(12)}; invoke(t85883, NM(147), SITE(54685), t85884, uint32_t(6)); }); });
return undefined;
}
// function 166555
Value w6014(const Call& c) { (void)c;   const Value d1_44152 = c.fn->held_()[0]; const Value d0_44151 = c.fn->held_()[1];  Value q2_44158 = c[0]; 
return Value(({ Value t87099 = get(q2_44158, NM(49), SITE(55425)); equal(t87099, ({ Value t87096; t87096 = ({ const Value t87098 = ({ const Value t87097 = d1_44152; truthy(t87097) ? t87097 : d0_44151; }); if (t87098.none()) goto L87095; get(t87098, NM(49), SITE(55426)); }); L87095: t87096; })); }));
}
// function 166960
Value w6087(const Call& c) { Globals& G = *now_; (void)c;   const Value y_44490 = c.fn->held_()[0]; const double F6_44480 = num(c.fn->held_()[1]);  Value p2_44496 = c[0]; 
return ({ const Value t87652[] = {p2_44496, Value((num(y_44490) - F6_44480))}; call(G.boxjack_1710, undefined, t87652, uint32_t(2)); });
}
// function 167154
Value w6135(const Call& c) { (void)c;     Value l_44672 = c[0]; 
return Value(!equal(element(l_44672, 1.0), TX(2925)));
}
// function 169748
Value w6209(const Call& c) { Globals& G = *now_; (void)c;   const Value d_44993 = c.fn->held_()[0];  Value l_44999 = c[0]; 
return ({ const Value t88584 = element(l_44999, 2.0); !truthy(t88584) ? t88584 : Value(!truthy(({ const Value t88583 = get(d_44993, NM(579), SITE(56426)); !truthy(t88583) ? t88583 : Value(({ Value t88582 = element(l_44999, 1.0); equal(t88582, ({ const Value t88581[] = {get(d_44993, NM(435), SITE(56427))}; call(G.HOST_5532, undefined, t88581, uint32_t(1)); })); })); }))); });
}
// function 169942
Value w6250(const Call& c) { (void)c;     Value c3_45163 = c[0]; 
return Value(!truthy(get(c3_45163, NM(1985), SITE(56615))));
}
// function 2678
Value w6677(const Call& c) { (void)c;     Value q2_47133 = c[0]; 
return listed({element(q2_47133, 0.0), element(q2_47133, 1.0), add(element(q2_47133, 5.0), Value(2.0))});
}
// back 2911
Value w6699(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_47289 = c[0]; Value S37_47290 = c[1]; Value D10_47291 = c[2]; 
Value W9_47292 = TX(5748); Value st4_47293 = made(SHAPE(1126), {Value(0.72), Value(0.14), Value(0.9)}); Value x_47294 = get(p_47289, NM(7), SITE(61901));
(void)({ const Value t95163 = p_47289; ({ const Value t95164[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t95165 = p_47289; ({ const Value t95166[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5409), TX(1591), TX(5227)}; invoke(t95165, NM(1092), SITE(61902), t95166, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t95163, NM(293), SITE(61903), t95164, uint32_t(5)); }); });
(void)({ const Value t95167 = p_47289; ({ const Value t95168[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5370), TX(5203), Value(1.2)}; invoke(t95167, NM(293), SITE(61904), t95168, uint32_t(5)); }); });
for (Walk t95169(listed({Value((-60.0)), Value(60.0)})); t95169.next();) { Value X_47295 = t95169.now();
{
(void)({ const Value t95170 = p_47289; ({ const Value t95171[] = {X_47295, Value(8.0), Value(60.0), TX(268), TX(5208)}; invoke(t95170, NM(712), SITE(61905), t95171, uint32_t(5)); }); });
(void)({ const Value t95172 = p_47289; ({ const Value t95173[] = {X_47295, Value(8.0), Value(61.0), Value(2.2), ({ const Value t95174 = p_47289; ({ const Value t95175[] = {X_47295, Value(8.0), Value(61.0)}; invoke(t95174, NM(1077), SITE(61906), t95175, uint32_t(3)); }); })}; invoke(t95172, NM(47), SITE(61907), t95173, uint32_t(5)); }); });
(void)({ const Value t95176 = p_47289; ({ const Value t95177[] = {X_47295, Value(8.0), Value(59.6), Value(0.7), TX(5203)}; invoke(t95176, NM(47), SITE(61908), t95177, uint32_t(5)); }); });
}
}
(void)({ const Value t95178 = p_47289; ({ const Value t95179[] = {S37_47290, Value(57.0), made(SHAPE(1152), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_47292, W9_47292, W9_47292}), TX(5749)})}; invoke(t95178, NM(2558), SITE(61909), t95179, uint32_t(3)); }); });
(void)({ const Value t95180 = p_47289; ({ const Value t95181[] = {S37_47290, get(S37_47290, NM(1126), SITE(61910)), get(S37_47290, NM(303), SITE(61911)), Value(55.4), Value(3.2), TX(5750)}; invoke(t95180, NM(929), SITE(61912), t95181, uint32_t(6)); }); });
(void)({ const Value t95182 = p_47289; ({ const Value t95183[] = {S37_47290, Value(41.0), Value(11.0), W9_47292, made(SHAPE(1166), {st4_47293})}; invoke(t95182, NM(2559), SITE(61913), t95183, uint32_t(5)); }); });
(void)({ const Value t95184 = p_47289; ({ const Value t95185[] = {add(add(TX(5220), get(S37_47290, NM(2560), SITE(61914))), TX(2720)), Value((-60.0)), Value(47.5), Value(6.4), TX(5219), made(SHAPE(1156), {Value(44.0)})}; invoke(t95184, NM(103), SITE(61915), t95185, uint32_t(6)); }); });
(void)({ const Value t95186 = p_47289; ({ const Value t95187[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5237), TX(5280)}; invoke(t95186, NM(284), SITE(61916), t95187, uint32_t(7)); }); });
(void)({ const Value t95188[] = {p_47289, Value(60.0), Value(8.0), Value(57.0), f6547(D10_47291, TOP13_46219, bodyOf3_46209), made(SHAPE(1177), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t95189 = object(2); copyInto(t95189, st4_47293); t95189->put(NM(4), Value(0.64)); Value{t95189}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_46227, undefined, t95188, uint32_t(6)); });
(void)({ const Value t95190 = p_47289; ({ const Value t95191[] = {get(U2_46208, NM(140), SITE(61917)), Value(60.0), Value(45.0), Value(6.8), TX(5219)}; invoke(t95190, NM(103), SITE(61918), t95191, uint32_t(5)); }); });
(void)({ const Value t95192 = get(self, NM(1182), SITE(61919)); ({ const Value t95193[] = {Value(function(w6700, "", 2, {clk2_46197, p_47289, W9_47292, st4_47293}, 2))}; invoke(t95192, NM(21), SITE(61920), t95193, uint32_t(1)); }); });
(void)({ const Value t95194 = p_47289; ({ const Value t95195[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5208), TX(5552), Value(0.8)}; invoke(t95194, NM(107), SITE(61921), t95195, uint32_t(8)); }); });
return undefined;
}
// function 2927
Value w6700(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value p_47289 = c.fn->held_()[1]; const Value W9_47292 = c.fn->held_()[2]; const Value st4_47293 = c.fn->held_()[3];  const Value t95196 = listOf(c[0]); Value X_47296 = element(t95196, 0.0); Value y_47297 = element(t95196, 1.0); Value a2_47298 = element(t95196, 2.0); Value b_47299 = element(t95196, 3.0); Value i_47300 = c[1]; 
{ double k_47301 = 0.0;
for (; (k_47301 <= 4.0); (k_47301 = (k_47301 + 1.0))) {
{
Value w_47302 = ({ const Value t95198[] = {Value(((-56.0) + (k_47301 * 28.0)))}; call(clk2_46197, undefined, t95198, uint32_t(1)); }); double c2_47303 = std::cos(num(w_47302)); double s2_47304 = std::sin(num(w_47302));
(void)({ const Value t95199 = p_47289; ({ const Value t95200[] = {W9_47292, Value((truthy(Jmod(k_47301, 2.0)) ? 1.0 : 2.2)), add(X_47296, Value((c2_47303 * 22.0))), add(y_47297, Value((s2_47304 * 22.0))), add(X_47296, Value((c2_47303 * 17.0))), add(y_47297, Value((s2_47304 * 17.0)))}; invoke(t95199, NM(48), SITE(61922), t95200, uint32_t(6)); }); });
}
} }
(void)({ const Value t95201 = p_47289; ({ const Value t95202[] = {a2_47298, Value((num(X_47296) - 15.0)), Value((num(y_47297) - 3.0)), Value(6.4), W9_47292, st4_47293}; invoke(t95201, NM(2557), SITE(61923), t95202, uint32_t(6)); }); });
(void)({ const Value t95203 = p_47289; ({ const Value t95204[] = {b_47299, add(X_47296, Value(15.0)), Value((num(y_47297) - 3.0)), Value(6.4), W9_47292, st4_47293}; invoke(t95203, NM(2557), SITE(61924), t95204, uint32_t(6)); }); });
(void)({ const Value t95205 = p_47289; ({ const Value t95206[] = {element(listed({TX(5176), TX(5177), TX(3880)}), i_47300), X_47296, add(y_47297, Value(13.0)), Value(5.8), TX(5751), made(SHAPE(1156), {Value(26.0)})}; invoke(t95205, NM(103), SITE(61925), t95206, uint32_t(6)); }); });
return undefined;
}
// function 3101
Value w6719(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_46197 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1]; const Value p_47419 = c.fn->held_()[2]; const Value N8_47424 = c.fn->held_()[3];  Value f3_47427 = c[0]; Value i_47428 = c[1]; 
const Value t95481 = listOf(element(get(self, NM(1182), SITE(62090)), i_47428)); Value X_47429 = element(t95481, 0.0); Value y_47430 = element(t95481, 1.0); Value d_47431 = element(t95481, 2.0); Value w_47432 = ({ const Value t95482[] = {Value((num(d_47431) * (134.0 - (88.0 * num(({ const Value t95483[] = {f3_47427, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t95483, uint32_t(3)); }))))))}; call(clk2_46197, undefined, t95482, uint32_t(1)); }); double c2_47433 = std::cos(num(w_47432)); double s2_47434 = std::sin(num(w_47432));
(void)({ const Value t95484 = p_47419; ({ const Value t95485[] = {N8_47424, Value(1.9), add(X_47429, Value((c2_47433 * 17.0))), add(y_47430, Value((s2_47434 * 17.0))), add(X_47429, Value((c2_47433 * 31.5))), add(y_47430, Value((s2_47434 * 31.5)))}; invoke(t95484, NM(48), SITE(62091), t95485, uint32_t(6)); }); });
return undefined;
}
// function 4202
Value w6775(const Call& c) { (void)c;   const Value g_47791 = c.fn->held_()[0];  Value s2_47792 = c[0]; 
return ({ const Value t96097 = g_47791; ({ Arr* t96098 = array(1); spread(t96098, s2_47792); const Value t96098r = invoke(t96097, NM(43), SITE(62490), t96098->a, uint32_t(t96098->n)); keep(t96098); t96098r; }); });
}
// screw 4497
Value w6819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// V 5555
Value w6904(const Call& c) { Globals& G = *now_; (void)c;     Value D10_48479 = c[0]; 
double top3_48480 = ({ Value t98126 = ({ const Value t98125 = get(get(D10_48479, NM(957), SITE(63772)), NM(2359), SITE(63773)); truthy(t98125) ? t98125 : Value(256.0); }); (num(t98126) * num(get(G.U_21, NM(158), SITE(63774)))); }); double st4_48481 = ((top3_48480 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1219), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top3_48480 / st4_48481)) * st4_48481)), Value(st4_48481), Value(1.0), Value(1000000000.0)});
}
// D10 5649
Value f6911(double r_48526, Value c2_48527, Value e_48528, Value x_48522) { Globals& G = *now_; 
(void)({ const Value t98314 = x_48522; invoke(t98314, NM(174), SITE(63888), nullptr, uint32_t(0)); });
(void)({ const Value t98315 = x_48522; ({ const Value t98316[] = {Value(0.0), Value(22.0), Value(r_48526), Value((G.PI_98 * 1.02)), Value((G.PI_98 * 1.98))}; invoke(t98315, NM(190), SITE(63889), t98316, uint32_t(5)); }); });
(void)({ const Value t98317 = x_48522; ({ const Value t98318[] = {Value(r_48526), Value(74.0), Value((r_48526 - 20.0)), Value(74.0), Value(12.0)}; invoke(t98317, NM(2580), SITE(63890), t98318, uint32_t(5)); }); });
(void)({ const Value t98319 = x_48522; ({ const Value t98320[] = {Value(((-r_48526) + 20.0)), Value(74.0)}; invoke(t98319, NM(180), SITE(63891), t98320, uint32_t(2)); }); });
(void)({ const Value t98321 = x_48522; ({ const Value t98322[] = {Value((-r_48526)), Value(74.0), Value((-r_48526)), Value(30.0), Value(12.0)}; invoke(t98321, NM(2580), SITE(63892), t98322, uint32_t(5)); }); });
(void)({ const Value t98323 = x_48522; invoke(t98323, NM(179), SITE(63893), nullptr, uint32_t(0)); });
(void)({ const Value t98324 = c2_48527; set(x_48522, NM(25), t98324, SITE(63894)); t98324; });
(void)({ const Value t98325 = x_48522; invoke(t98325, NM(176), SITE(63895), nullptr, uint32_t(0)); });
if (truthy(e_48528)) {
{
(void)({ const Value t98326 = e_48528; set(x_48522, NM(173), t98326, SITE(63896)); t98326; });
(void)({ const double t98327 = 1.4; set(x_48522, NM(177), Value(t98327), SITE(63897)); t98327; });
(void)({ const Value t98328 = x_48522; invoke(t98328, NM(178), SITE(63898), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// marks 6704
Value w7027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49030 = c[0]; Value D10_49031 = c[1]; Value S37_49032 = c[2]; Value t_49033 = c[3]; Value o_49034 = c[4]; Value rpm_49035 = c[5]; Value on13_49036 = c[6]; Value rim4_49037 = c[7]; 
Value x_49038 = get(p_49030, NM(7), SITE(65059)); double size2_49039 = Jmax(6.4, (5.4 / num(get(p_49030, NM(158), SITE(65060)))));
if (truthy(({ const Value t99784 = ({ const Value t99782 = on13_49036; !truthy(t99782) ? t99782 : Value(({ Value t99781 = get(self, NM(436), SITE(65061)); less(t99781, Value((num(get(S37_49032, NM(1126), SITE(65062))) * 0.08)), 1); })); }); !truthy(t99784) ? t99784 : Value(({ double t99783 = (num(get(self, NM(436), SITE(65063))) - num(rpm_49035)); (t99783 > (num(get(S37_49032, NM(303), SITE(65064))) * 0.004)); })); }))) {
{
Value q2_49046 = f7028(Value(({ Value t99785 = get(self, NM(436), SITE(65065)); Jmin(num(t99785), num(get(S37_49032, NM(303), SITE(65066)))); })), D10_49031, S37_49032, rpm_49035, p_49030, rim4_49037, size2_49039);
if (truthy(q2_49046)) {
{
if (truthy(({ const Value t99786 = get(D10_49031, NM(2212), SITE(65067)); !truthy(t99786) ? t99786 : Value(!truthy(get(D10_49031, NM(1798), SITE(65068)))); }))) {
{
Value a2_49047 = ({ const Value t99787 = p_49030; ({ const Value t99788[] = {S37_49032, get(self, NM(436), SITE(65069))}; invoke(t99787, NM(1411), SITE(65070), t99788, uint32_t(2)); }); });
(void)({ const Value t99789 = p_49030; ({ const Value t99790[] = {get(S37_49032, NM(7), SITE(65071)), get(S37_49032, NM(8), SITE(65072)), a2_49047, TX(990), Value((num(get(S37_49032, NM(152), SITE(65073))) * 0.8)), Value(1.8), get(D10_49031, NM(2212), SITE(65074)), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t99789, NM(579), SITE(65075), t99790, uint32_t(9)); }); });
}
} else {
(void)({ const Value t99791 = p_49030; ({ const Value t99792[] = {({ const Value t99793 = get(D10_49031, NM(436), SITE(65076)); truthy(t99793) ? t99793 : TX(6363); }), Value(2.2), element(q2_49046, 0.0), element(q2_49046, 1.0), ({ Value t99794 = element(q2_49046, 0.0); add(t99794, Value((num(element(q2_49046, 2.0)) * size2_49039))); }), ({ Value t99795 = element(q2_49046, 1.0); add(t99795, Value((num(element(q2_49046, 3.0)) * size2_49039))); })}; invoke(t99791, NM(48), SITE(65077), t99792, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_49034, NM(286), SITE(65078)), Value(false)) && less(get(t_49033, NM(2441), SITE(65079)), Value(0.0), 1)) && ({ Value t99796 = get(t_49033, NM(2441), SITE(65080)); less(t99796, get(S37_49032, NM(303), SITE(65081)), 0); }))) {
{
Value q2_49048 = f7028(get(t_49033, NM(2441), SITE(65082)), D10_49031, S37_49032, rpm_49035, p_49030, rim4_49037, size2_49039);
if (truthy(q2_49048)) {
{
const Value t99797 = listOf(q2_49048); Value a2_49049 = element(t99797, 0.0); Value b_49050 = element(t99797, 1.0); Value c2_49051 = element(t99797, 2.0); Value s2_49052 = element(t99797, 3.0);
(void)({ const Value t99798 = x_49038; invoke(t99798, NM(174), SITE(65083), nullptr, uint32_t(0)); });
(void)({ const Value t99799 = x_49038; ({ const Value t99800[] = {a2_49049, b_49050}; invoke(t99799, NM(181), SITE(65084), t99800, uint32_t(2)); }); });
(void)({ const Value t99801 = x_49038; ({ const Value t99802[] = {Value(({ Value t99803 = add(a2_49049, Value(((num(c2_49051) * size2_49039) * 1.5))); (num(t99803) - ((num(s2_49052) * size2_49039) * 0.85)); })), ({ Value t99804 = add(b_49050, Value(((num(s2_49052) * size2_49039) * 1.5))); add(t99804, Value(((num(c2_49051) * size2_49039) * 0.85))); })}; invoke(t99801, NM(180), SITE(65085), t99802, uint32_t(2)); }); });
(void)({ const Value t99805 = x_49038; ({ const Value t99806[] = {({ Value t99807 = add(a2_49049, Value(((num(c2_49051) * size2_49039) * 1.5))); add(t99807, Value(((num(s2_49052) * size2_49039) * 0.85))); }), Value(({ Value t99808 = add(b_49050, Value(((num(s2_49052) * size2_49039) * 1.5))); (num(t99808) - ((num(c2_49051) * size2_49039) * 0.85)); }))}; invoke(t99805, NM(180), SITE(65086), t99806, uint32_t(2)); }); });
(void)({ const Value t99809 = x_49038; invoke(t99809, NM(179), SITE(65087), nullptr, uint32_t(0)); });
(void)({ const Value t99810 = TX(86); set(x_49038, NM(171), t99810, SITE(65088)); t99810; });
(void)({ const Value t99812 = ({ const Value t99811 = get(D10_49031, NM(281), SITE(65089)); truthy(t99811) ? t99811 : TX(1587); }); set(x_49038, NM(173), t99812, SITE(65090)); t99812; });
(void)({ const double t99813 = 2.6; set(x_49038, NM(177), Value(t99813), SITE(65091)); t99813; });
(void)({ const Value t99814 = x_49038; invoke(t99814, NM(178), SITE(65092), nullptr, uint32_t(0)); });
(void)({ const Value t99816 = ({ const Value t99815 = get(D10_49031, NM(2062), SITE(65093)); truthy(t99815) ? t99815 : TX(6364); }); set(x_49038, NM(25), t99816, SITE(65094)); t99816; });
(void)({ const Value t99817 = x_49038; invoke(t99817, NM(176), SITE(65095), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 6767
Value w7031(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_49062 = c.fn->held_()[0]; const Value at15_49068 = c.fn->held_()[1]; const double y_49066 = num(c.fn->held_()[2]); const double w_49064 = num(c.fn->held_()[3]);  const Value t99863 = listOf(c[0]); Value name_49069 = element(t99863, 0.0); Value v_49070 = element(t99863, 1.0); Value i_49071 = c[1]; 
if (less(v_49070, Value(99.5), 0)) {
(void)({ const Value t99864 = self; ({ const Value t99865[] = {x_49062, name_49069, element(at15_49068, i_49071), Value(y_49066), Value(w_49064), v_49070}; invoke(t99864, NM(150), SITE(65147), t99865, uint32_t(6)); }); });
}
return undefined;
}
// on 7313
Value w7094(const Call& c) { Globals& G = *now_; (void)c;     Value p_49347 = c[0]; Value v_49348 = c[1]; 
Value I2_49349 = TX(6427);
(void)({ const Value t100324 = p_49347; ({ const Value t100325[] = {TX(227), Value((-7.2)), Value(0.0), Value(1.9), I2_49349}; invoke(t100324, NM(1528), SITE(65556), t100325, uint32_t(5)); }); });
(void)({ const Value t100326[] = {p_49347, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_49348, NM(457), SITE(65557)), I2_49349, TX(6428)}; call(G.bar_178, undefined, t100326, uint32_t(8)); });
(void)({ const Value t100327 = p_49347; ({ const Value t100328[] = {TX(5660), Value(1.2), Value(0.0), Value(1.9), I2_49349}; invoke(t100327, NM(1528), SITE(65558), t100328, uint32_t(5)); }); });
(void)({ const Value t100329[] = {p_49347, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_49348, NM(1497), SITE(65559))) - 40.0) / 90.0)), (less(get(v_49348, NM(1497), SITE(65560)), Value(116.0), 1) ? TX(6429) : I2_49349), TX(6428)}; call(G.bar_178, undefined, t100329, uint32_t(8)); });
return undefined;
}
// shine 7669
Value w7142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49517 = c[0]; Value glow4_49518 = c[1]; Value D10_49519 = c[2]; 
if (!less(glow4_49518, Value(0.02), 1)) {
return undefined;
}
Value l_49520 = ({ const Value t100736 = ({ const Value t100734 = get(self, NM(186), SITE(65975)); ({ const Value t100735[] = {Value(function(w7143, "", 1, {}, 2))}; invoke(t100734, NM(52), SITE(65976), t100735, uint32_t(1)); }); }); ({ const Value t100737[] = {Value(function(w7144, "", 1, {}, 2))}; invoke(t100736, NM(16), SITE(65977), t100737, uint32_t(1)); }); });
if (truthy(({ const Value t100738 = D10_49519; !truthy(t100738) ? t100738 : Value(!truthy(get(D10_49519, NM(568), SITE(65978)))); }))) {
(void)({ const Value t100739 = l_49520; ({ const Value t100740[] = {listed({get(D10_49519, NM(7), SITE(65979)), Value((-num(get(D10_49519, NM(8), SITE(65980))))), get(D10_49519, NM(152), SITE(65981)), ({ const Value t100749 = ({ const Value t100748 = ({ Value t100742; t100742 = ({ const Value t100743 = element(get(self, NM(186), SITE(65982)), 0.0); if (t100743.none()) goto L100741; get(t100743, NM(140), SITE(65983)); }); L100741: t100742; }); truthy(t100748) ? t100748 : ({ Value t100745; t100745 = ({ const Value t100747 = ({ const Value t100746 = element(get(self, NM(186), SITE(65984)), 0.0); if (t100746.none()) goto L100744; get(t100746, NM(2606), SITE(65985)); }); if (t100747.none()) goto L100744; element(t100747, 0.0); }); L100744: t100745; }); }); truthy(t100749) ? t100749 : TX(6281); })})}; invoke(t100739, NM(2), SITE(65986), t100740, uint32_t(1)); }); });
}
(void)({ const Value t100750 = x_49517; invoke(t100750, NM(31), SITE(65987), nullptr, uint32_t(0)); });
(void)({ const Value t100751 = TX(6360); set(x_49517, NM(235), t100751, SITE(65988)); t100751; });
for (Walk t100752(l_49520); t100752.next();) { const Value t100753 = listOf(t100752.now()); Value X_49523 = element(t100753, 0.0); Value Y_49524 = element(t100753, 1.0); Value r_49525 = element(t100753, 2.0); Value n3_49526 = element(t100753, 3.0);
{
Value q2_49527 = ({ const Value t100754[] = {n3_49526}; call(G.rgb_156, undefined, t100754, uint32_t(1)); }); Value y_49528 = add(Y_49524, Value((num(r_49525) * 0.22))); double R4_49529 = (num(r_49525) * 1.9); Value g_49530 = ({ const Value t100755 = x_49517; ({ const Value t100756[] = {X_49523, y_49528, Value((num(r_49525) * 0.7)), X_49523, y_49528, Value(R4_49529)}; invoke(t100755, NM(42), SITE(65989), t100756, uint32_t(6)); }); });
for (Walk t100757(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t100757.next();) { const Value t100758 = listOf(t100757.now()); Value at15_49531 = element(t100758, 0.0); Value a2_49532 = element(t100758, 1.0);
(void)({ const Value t100759 = g_49530; ({ const Value t100760[] = {at15_49531, ({ const Value t100761[] = {q2_49527, Value((num(a2_49532) * num(glow4_49518)))}; call(G.css_157, undefined, t100761, uint32_t(2)); })}; invoke(t100759, NM(43), SITE(65990), t100760, uint32_t(2)); }); });
}
(void)({ const Value t100762 = x_49517; invoke(t100762, NM(31), SITE(65991), nullptr, uint32_t(0)); });
(void)({ const Value t100763 = x_49517; invoke(t100763, NM(174), SITE(65992), nullptr, uint32_t(0)); });
(void)({ const Value t100764 = x_49517; ({ const Value t100765[] = {Value((num(X_49523) - R4_49529)), Value((num(Y_49524) - (num(r_49525) * 1.36))), Value((2.0 * R4_49529)), Value((num(r_49525) * 3.6))}; invoke(t100764, NM(229), SITE(65993), t100765, uint32_t(4)); }); });
(void)({ const Value t100766 = x_49517; invoke(t100766, NM(305), SITE(65994), nullptr, uint32_t(0)); });
(void)({ const Value t100767 = g_49530; set(x_49517, NM(25), t100767, SITE(65995)); t100767; });
(void)({ const Value t100768 = x_49517; invoke(t100768, NM(174), SITE(65996), nullptr, uint32_t(0)); });
(void)({ const Value t100769 = x_49517; ({ const Value t100770[] = {X_49523, y_49528, Value(R4_49529), Value(0.0), Value(G.TAU3_151)}; invoke(t100769, NM(190), SITE(65997), t100770, uint32_t(5)); }); });
(void)({ const Value t100771 = x_49517; invoke(t100771, NM(176), SITE(65998), nullptr, uint32_t(0)); });
(void)({ const Value t100772 = x_49517; invoke(t100772, NM(38), SITE(65999), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100773 = x_49517; invoke(t100773, NM(38), SITE(66000), nullptr, uint32_t(0)); });
return undefined;
}
// step 7839
Value w7167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49695 = c[0]; Value dt_49696 = c[1]; 
Value on13_49697 = ({ const Value t101092[] = {t_49695}; call(G.lit_198, undefined, t101092, uint32_t(1)); });
if (truthy(get(self, NM(1299), SITE(66280)))) {
{
(void)({ const Value t101093 = on13_49697; set(self, NM(126), t101093, SITE(66281)); t101093; });
}
} else {
if (truthy(({ const Value t101094 = on13_49697; !truthy(t101094) ? t101094 : Value(!truthy(get(self, NM(126), SITE(66282)))); }))) {
(void)({ const double t101095 = 1.5; set(self, NM(638), Value(t101095), SITE(66283)); t101095; });
}
}
(void)({ const Value t101096 = on13_49697; set(self, NM(126), t101096, SITE(66284)); t101096; });
if (less(get(self, NM(638), SITE(66285)), Value(0.0), 1)) {
(void)({ const Value t101097 = self; const Value t101099 = get(t101097, NM(638), SITE(66286)); const double t101100 = (num(t101099) - num(dt_49696)); set(t101097, NM(638), Value(t101100), SITE(66287)); t101100; });
}
double sw_49698 = (less(get(self, NM(638), SITE(66289)), Value(0.3), 1) ? std::sin((num(({ const Value t101101[] = {Value(((1.5 - num(get(self, NM(638), SITE(66288)))) / 1.2))}; call(G.clamp3_152, undefined, t101101, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_49699 = ({ const Value t101102 = get(self, NM(1299), SITE(66290)); truthy(t101102) ? t101102 : Value(less(dt_49696, Value(0.3), 1)); });
(void)({ const double t101103 = 0.0; set(self, NM(1299), Value(t101103), SITE(66291)); t101103; });
(void)({ const Value t101104 = self; const Value t101106 = get(t101104, NM(105), SITE(66292)); const Value t101107 = add(t101106, Value(((std::fabs(num(({ const Value t101108 = get(t_49695, NM(1883), SITE(66293)); truthy(t101108) ? t101108 : Value(0.0); }))) * num(dt_49696)) / 3600.0))); set(t101104, NM(105), t101107, SITE(66294)); t101107; });
Value v_49700 = get(self, NM(182), SITE(66295));
for (Walk t101109(get(self, NM(186), SITE(66296))); t101109.next();) { Value c2_49703 = t101109.now();
{
if (!truthy(get(c2_49703, NM(182), SITE(66297)))) {
continue;
}
if (truthy(get(c2_49703, NM(2017), SITE(66298)))) {
{
bool wheel6_49704 = (equal(get(c2_49703, NM(158), SITE(66299)), TX(5149)) && equal(get(c2_49703, NM(2553), SITE(66300)), TX(5167)));
Value aim2_49705 = (truthy(({ const Value t101112 = on13_49697; truthy(t101112) ? t101112 : Value(wheel6_49704); })) ? ({ const Value t101110 = c2_49703; ({ const Value t101111[] = {t_49695}; invoke(t101110, NM(182), SITE(66301), t101111, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t101113 = get(c2_49703, NM(638), SITE(66302)); !truthy(t101113) ? t101113 : Value(sw_49698); }))) {
(void)(aim2_49705 = Value(({ Value t101114 = aim2_49705; Jmax(num(t101114), (sw_49698 * num(get(c2_49703, NM(654), SITE(66303))))); })));
}
(void)(aim2_49705 = Value(({ Value t101115 = aim2_49705; Jmin(num(t101115), (num(get(c2_49703, NM(654), SITE(66304))) * 1.02)); })));
if (truthy(quick2_49699)) {
{
(void)({ const Value t101116 = aim2_49705; set(c2_49703, NM(2604), t101116, SITE(66305)); t101116; });
(void)({ const double t101117 = 0.0; set(c2_49703, NM(1011), Value(t101117), SITE(66306)); t101117; });
}
} else {
{
const Value t101120 = listOf(({ const Value t101119 = ({ Value t101118 = G.MOVE2_170; element(t101118, get(c2_49703, NM(2553), SITE(66307))); }); truthy(t101119) ? t101119 : get(G.MOVE2_170, NM(430), SITE(66308)); })); Value q2_49706 = element(t101120, 0.0); Value z_49707 = element(t101120, 1.0); double m3_49708 = std::ceil((Jmin(num(dt_49696), 0.1) / 0.008)); double e_49709 = (Jmin(num(dt_49696), 0.1) / m3_49708);
{ double i_49710 = 0.0;
for (; (i_49710 < m3_49708); (i_49710 = (i_49710 + 1.0))) {
{
(void)({ const Value t101122 = c2_49703; const Value t101124 = get(t101122, NM(1011), SITE(66309)); const Value t101125 = add(t101124, Value((({ double t101129 = ({ double t101127 = (num(q2_49706) * num(q2_49706)); (t101127 * ({ Value t101126 = aim2_49705; (num(t101126) - num(get(c2_49703, NM(2604), SITE(66310)))); })); }); (t101129 - ({ double t101128 = ((2.0 * num(z_49707)) * num(q2_49706)); (t101128 * num(get(c2_49703, NM(1011), SITE(66311)))); })); }) * e_49709))); set(t101122, NM(1011), t101125, SITE(66312)); t101125; });
(void)({ const Value t101130 = c2_49703; const Value t101132 = get(t101130, NM(2604), SITE(66313)); const Value t101133 = add(t101132, Value((num(get(c2_49703, NM(1011), SITE(66314))) * e_49709))); set(t101130, NM(2604), t101133, SITE(66315)); t101133; });
}
} }
if (!(std::fabs(num(get(c2_49703, NM(2604), SITE(66316)))) < 1000000.0)) {
{
(void)({ const Value t101134 = aim2_49705; set(c2_49703, NM(2604), t101134, SITE(66317)); t101134; });
(void)({ const double t101135 = 0.0; set(c2_49703, NM(1011), Value(t101135), SITE(66318)); t101135; });
}
}
}
}
}
} else {
{
Value aim2_49711 = (truthy(on13_49697) ? ({ const Value t101136[] = {({ const Value t101137 = c2_49703; ({ const Value t101138[] = {t_49695, get(self, NM(2263), SITE(66319))}; invoke(t101137, NM(182), SITE(66320), t101138, uint32_t(2)); }); }), element(get(c2_49703, NM(77), SITE(66321)), 0.0), element(get(c2_49703, NM(77), SITE(66322)), 1.0)}; call(G.clamp3_152, undefined, t101136, uint32_t(3)); }) : ({ const Value t101139 = get(c2_49703, NM(476), SITE(66323)); !t101139.none() ? t101139 : element(get(c2_49703, NM(77), SITE(66324)), 0.0); }));
if (truthy(({ const Value t101140 = get(c2_49703, NM(638), SITE(66325)); !truthy(t101140) ? t101140 : Value(sw_49698); }))) {
(void)(aim2_49711 = Value(({ Value t101142 = aim2_49711; Jmax(num(t101142), num(({ const Value t101141[] = {element(get(c2_49703, NM(77), SITE(66326)), 0.0), element(get(c2_49703, NM(77), SITE(66327)), 1.0), Value(sw_49698)}; call(G.mix2_153, undefined, t101141, uint32_t(3)); }))); })));
}
(void)({ const Value t101146 = (truthy(quick2_49699) ? aim2_49711 : ({ Value t101145 = get(c2_49703, NM(2604), SITE(66328)); add(t101145, Value(({ double t101144 = ({ Value t101143 = aim2_49711; (num(t101143) - num(get(c2_49703, NM(2604), SITE(66329)))); }); (t101144 * Jmin(1.0, (num(dt_49696) * num(get(c2_49703, NM(581), SITE(66330)))))); }))); })); set(c2_49703, NM(2604), t101146, SITE(66331)); t101146; });
}
}
}
}
double f3_49701 = (truthy(quick2_49699) ? 1.0 : Jmin(1.0, (num(dt_49696) * 14.0)));
(void)({ const Value t101147 = v_49700; const Value t101149 = get(t101147, NM(0), SITE(66332)); const Value t101150 = add(t101149, Value((({ Value t101152 = ({ const Value t101151 = get(t_49695, NM(0), SITE(66333)); truthy(t101151) ? t101151 : Value(0.0); }); (num(t101152) - num(get(v_49700, NM(0), SITE(66334)))); }) * f3_49701))); set(t101147, NM(0), t101150, SITE(66335)); t101150; });
double s2_49702 = ({ double t101154 = std::fabs(num(({ const Value t101153 = get(t_49695, NM(1883), SITE(66336)); truthy(t101153) ? t101153 : Value(0.0); }))); (t101154 * num(get(G.U_21, NM(158), SITE(66337)))); });
if ((std::fabs((s2_49702 - num(get(v_49700, NM(927), SITE(66338))))) > 0.62)) {
(void)({ const double t101155 = Jround(s2_49702); set(v_49700, NM(927), Value(t101155), SITE(66339)); t101155; });
}
(void)({ const Value t101156 = (equal(get(t_49695, NM(35), SITE(66342)), Value((-1.0))) ? TX(16) : (!truthy(get(t_49695, NM(35), SITE(66341))) ? TX(17) : Value(toStr(get(t_49695, NM(35), SITE(66340)))))); set(v_49700, NM(35), t101156, SITE(66343)); t101156; });
(void)({ const Value t101158 = ({ const Value t101157 = get(t_49695, NM(2564), SITE(66344)); !t101157.none() ? t101157 : Value(20.0); }); set(v_49700, NM(1497), t101158, SITE(66345)); t101158; });
(void)({ const Value t101160 = ({ const Value t101159 = get(t_49695, NM(2371), SITE(66346)); !t101159.none() ? t101159 : Value(20.0); }); set(v_49700, NM(2371), t101160, SITE(66347)); t101160; });
(void)({ const Value t101162 = ({ const Value t101161 = get(t_49695, NM(1970), SITE(66348)); truthy(t101161) ? t101161 : Value(0.0); }); set(v_49700, NM(1970), t101162, SITE(66349)); t101162; });
(void)({ const Value t101166 = ({ const Value t101163[] = {({ const Value t101164 = get(G.KIND_169, NM(457), SITE(66350)); ({ const Value t101165[] = {t_49695, get(self, NM(2263), SITE(66351))}; invoke(t101164, NM(182), SITE(66352), t101165, uint32_t(2)); }); })}; call(G.clamp3_152, undefined, t101163, uint32_t(1)); }); set(v_49700, NM(457), t101166, SITE(66353)); t101166; });
(void)({ const Value t101167 = get(self, NM(1126), SITE(66354)); set(v_49700, NM(1126), t101167, SITE(66355)); t101167; });
(void)({ const Value t101168 = get(self, NM(13), SITE(66356)); set(v_49700, NM(303), t101168, SITE(66357)); t101168; });
(void)({ const double t101169 = (less(get(G.U_21, NM(158), SITE(66358)), Value(1.0), 0) ? 220.0 : 350.0); set(v_49700, NM(2601), Value(t101169), SITE(66359)); t101169; });
(void)({ const Value t101170 = (less(get(t_49695, NM(2441), SITE(66362)), Value(0.0), 1) ? get(t_49695, NM(2441), SITE(66360)) : Value((num(get(self, NM(1126), SITE(66361))) * 0.985))); set(v_49700, NM(2062), t101170, SITE(66363)); t101170; });
return undefined;
}
// ec 9206
Value w7323(const Call& c) { Globals& G = *now_; (void)c;     Value p_50452 = c[0]; 
return ({ const Value t102870[] = {Value((Jround((num(p_50452) * 168.6)) * 10.0)), TX(1)}; call(G.dots_303, undefined, t102870, uint32_t(2)); });
}
// river 12123
Value w7487(const Call& c) { (void)c;     Value K_51170 = c[0]; 
return ({ const Value t104291 = get(({ Value t104289 = get(K_51170, NM(389), SITE(68844)); element(t104289, get(K_51170, NM(390), SITE(68845))); }), NM(437), SITE(68846)); truthy(t104291) ? t104291 : get(({ Value t104290 = get(K_51170, NM(389), SITE(68847)); element(t104290, get(K_51170, NM(392), SITE(68848))); }), NM(437), SITE(68849)); });
}
// mirror2 12136
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value K_51184 = c[0]; Value a2_51185 = c[1]; Value b_51186 = c[2]; Value y_51187 = c[3]; Value h4_51188 = c[4]; 
return ({ const Value t104310[] = {K_51184, Value(Jmin(num(a2_51185), num(b_51186))), Value(Jmax(num(a2_51185), num(b_51186))), y_51187, Value(Jmax(1.0, num(h4_51188))), Value(Jmax(1.0, (num(h4_51188) / 5.0)))}; call(G.mirrorPx_432, undefined, t104310, uint32_t(6)); });
}
// arches 12741
Value w7553(const Call& c) { (void)c;     Value P15_51518 = c[0]; Value l_51519 = c[1]; Value q2_51520 = c[2]; 
const Value t105052 = P15_51518; needObject(t105052); Value c2_51521 = get(t105052, NM(154), SITE(69288));
(void)({ const Value t105053 = c2_51521; invoke(t105053, NM(174), SITE(69289), nullptr, uint32_t(0)); });
for (Walk t105054(l_51519); t105054.next();) { const Value t105055 = listOf(t105054.now()); Value a2_51522 = element(t105055, 0.0); Value b_51523 = element(t105055, 1.0); Value w_51524 = element(t105055, 2.0); Value h4_51525 = element(t105055, 3.0);
{
(void)({ const Value t105056 = c2_51521; ({ const Value t105057[] = {({ const Value t105058 = P15_51518; ({ const Value t105059[] = {a2_51522}; invoke(t105058, NM(108), SITE(69290), t105059, uint32_t(1)); }); }), ({ const Value t105060 = P15_51518; ({ const Value t105061[] = {b_51523}; invoke(t105060, NM(256), SITE(69291), t105061, uint32_t(1)); }); })}; invoke(t105056, NM(181), SITE(69292), t105057, uint32_t(2)); }); });
(void)({ const Value t105062 = c2_51521; ({ const Value t105063[] = {({ const Value t105064 = P15_51518; ({ const Value t105065[] = {a2_51522}; invoke(t105064, NM(108), SITE(69293), t105065, uint32_t(1)); }); }), ({ const Value t105066 = P15_51518; ({ const Value t105067[] = {add(b_51523, Value((num(h4_51525) * 0.72)))}; invoke(t105066, NM(256), SITE(69294), t105067, uint32_t(1)); }); })}; invoke(t105062, NM(180), SITE(69295), t105063, uint32_t(2)); }); });
(void)({ const Value t105068 = c2_51521; ({ const Value t105069[] = {({ const Value t105070 = P15_51518; ({ const Value t105071[] = {add(a2_51522, Value((num(w_51524) * 0.06)))}; invoke(t105070, NM(108), SITE(69296), t105071, uint32_t(1)); }); }), ({ const Value t105072 = P15_51518; ({ const Value t105073[] = {add(b_51523, Value((num(h4_51525) * 0.92)))}; invoke(t105072, NM(256), SITE(69297), t105073, uint32_t(1)); }); }), ({ const Value t105074 = P15_51518; ({ const Value t105075[] = {add(a2_51522, Value((num(w_51524) / 2.0)))}; invoke(t105074, NM(108), SITE(69298), t105075, uint32_t(1)); }); }), ({ const Value t105076 = P15_51518; ({ const Value t105077[] = {add(b_51523, h4_51525)}; invoke(t105076, NM(256), SITE(69299), t105077, uint32_t(1)); }); })}; invoke(t105068, NM(227), SITE(69300), t105069, uint32_t(4)); }); });
(void)({ const Value t105078 = c2_51521; ({ const Value t105079[] = {({ const Value t105080 = P15_51518; ({ const Value t105081[] = {add(a2_51522, Value((num(w_51524) * 0.94)))}; invoke(t105080, NM(108), SITE(69301), t105081, uint32_t(1)); }); }), ({ const Value t105082 = P15_51518; ({ const Value t105083[] = {add(b_51523, Value((num(h4_51525) * 0.92)))}; invoke(t105082, NM(256), SITE(69302), t105083, uint32_t(1)); }); }), ({ const Value t105084 = P15_51518; ({ const Value t105085[] = {add(a2_51522, w_51524)}; invoke(t105084, NM(108), SITE(69303), t105085, uint32_t(1)); }); }), ({ const Value t105086 = P15_51518; ({ const Value t105087[] = {add(b_51523, Value((num(h4_51525) * 0.72)))}; invoke(t105086, NM(256), SITE(69304), t105087, uint32_t(1)); }); })}; invoke(t105078, NM(227), SITE(69305), t105079, uint32_t(4)); }); });
(void)({ const Value t105088 = c2_51521; ({ const Value t105089[] = {({ const Value t105090 = P15_51518; ({ const Value t105091[] = {add(a2_51522, w_51524)}; invoke(t105090, NM(108), SITE(69306), t105091, uint32_t(1)); }); }), ({ const Value t105092 = P15_51518; ({ const Value t105093[] = {b_51523}; invoke(t105092, NM(256), SITE(69307), t105093, uint32_t(1)); }); })}; invoke(t105088, NM(180), SITE(69308), t105089, uint32_t(2)); }); });
(void)({ const Value t105094 = c2_51521; invoke(t105094, NM(179), SITE(69309), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105097 = ({ const Value t105095 = P15_51518; ({ const Value t105096[] = {q2_51520}; invoke(t105095, NM(188), SITE(69310), t105096, uint32_t(1)); }); }); set(c2_51521, NM(25), t105097, SITE(69311)); t105097; });
(void)({ const Value t105098 = c2_51521; invoke(t105098, NM(176), SITE(69312), nullptr, uint32_t(0)); });
return undefined;
}
// function 12835
Value w7559(const Call& c) { (void)c;   const double k_51549 = num(c.fn->held_()[0]);  Value e_51555 = c[0]; 
return Value((num(e_51555) * Jmin(1.1, (0.3 + (0.72 * k_51549)))));
}
// topAhead 13508
Value w7633(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51897 = c[0]; Value i_51898 = c[1]; 
Value k_51899 = ({ const Value t106052[] = {land2_51897, i_51898}; call(G.kindOf_603, undefined, t106052, uint32_t(2)); });
return (truthy(element(G.SLABS_568, k_51899)) ? Value(function(w7634, "", 0, {k_51899}, 2)) : (equal(k_51899, TX(135)) ? Value(function(w7635, "", 1, {}, 2)) : (equal(k_51899, TX(134)) ? Value(function(w7636, "", 1, {}, 2)) : (equal(k_51899, TX(694)) ? Value(function(w7637, "", 1, {}, 2)) : (equal(k_51899, TX(1849)) ? Value(function(w7638, "", 0, {}, 2)) : (equal(k_51899, TX(133)) ? Value(function(w7639, "", 0, {}, 2)) : (equal(k_51899, TX(139)) ? Value(function(w7640, "", 0, {}, 2)) : (equal(k_51899, TX(129)) ? Value(function(w7641, "", 0, {}, 2)) : (equal(k_51899, TX(138)) ? Value(function(w7642, "", 0, {}, 2)) : null)))))))));
}
// function 13510
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value x_51900 = c[0]; 
return ({ Value t106056 = ({ const Value t106054 = G.SWEPT_604; ({ const Value t106055[] = {Value(Jmax(num(x_51900), (-11.5))), Value(15.7)}; invoke(t106054, NM(197), SITE(69970), t106055, uint32_t(2)); }); }); add(t106056, get(G.SWEPT_604, NM(221), SITE(69971))); });
}
// shop 13861
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value K_52173 = c[0]; Value i_52174 = c[1]; Value B13_52175 = c[2]; Value T5_52176 = c[3]; 
Value P15_52177 = get(T5_52176, NM(663), SITE(70442));
(void)({ const Value t106852 = B13_52175; ({ const Value t106853[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t106854[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_52177, undefined, t106854, uint32_t(1)); })}; invoke(t106852, NM(229), SITE(70443), t106853, uint32_t(5)); }); });
(void)({ const Value t106855 = B13_52175; ({ const Value t106856[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t106857[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_52177, undefined, t106857, uint32_t(1)); })}; invoke(t106855, NM(229), SITE(70444), t106856, uint32_t(5)); }); });
(void)({ const Value t106858 = B13_52175; ({ const Value t106859[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t106860 = K_52173; ({ const Value t106861[] = {({ const Value t106862 = K_52173; ({ const Value t106863[] = {({ const Value t106864[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_52177, undefined, t106864, uint32_t(1)); }), G.WARM6_627, Value((0.6 * num(get(get(K_52173, NM(186), SITE(70445)), NM(218), SITE(70446)))))}; invoke(t106862, NM(249), SITE(70447), t106863, uint32_t(3)); }); })}; invoke(t106860, NM(248), SITE(70448), t106861, uint32_t(1)); }); })}; invoke(t106858, NM(229), SITE(70449), t106859, uint32_t(5)); }); });
if (less(get(B13_52175, NM(250), SITE(70450)), Value(5.0), 1)) {
(void)({ const Value t106865 = B13_52175; ({ const Value t106866[] = {({ Arr* t106867 = array(2); t106867->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t106867, ({ const Value t106868 = global(NM(169), SITE(70451)); ({ const Value t106869[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w7699, "", 2, {}, 2))}; invoke(t106868, NM(125), SITE(70452), t106869, uint32_t(2)); }); })); Value{t106867}; }), Value(0.8), Value(0.5)}; invoke(t106865, NM(261), SITE(70453), t106866, uint32_t(3)); }); });
}
(void)({ const Value t106870 = B13_52175; ({ const Value t106871[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t106872[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_52177, undefined, t106872, uint32_t(1)); })}; invoke(t106870, NM(229), SITE(70454), t106871, uint32_t(5)); }); });
(void)({ const Value t106873 = B13_52175; ({ const Value t106874[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t106875[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_52177, undefined, t106875, uint32_t(1)); })}; invoke(t106873, NM(229), SITE(70455), t106874, uint32_t(5)); }); });
if (less(get(B13_52175, NM(250), SITE(70456)), Value(6.0), 1)) {
(void)({ const Value t106876 = B13_52175; ({ const Value t106877[] = {({ const Value t106878 = global(NM(169), SITE(70457)); ({ const Value t106879[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w7700, "", 2, {}, 2))}; invoke(t106878, NM(125), SITE(70458), t106879, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t106876, NM(261), SITE(70459), t106877, uint32_t(3)); }); });
}
(void)({ const Value t106880 = T5_52176; ({ const Value t106881[] = {B13_52175}; invoke(t106880, NM(435), SITE(70460), t106881, uint32_t(1)); }); });
(void)({ const Value t106882 = B13_52175; ({ const Value t106883[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t106884 = K_52173; ({ const Value t106885[] = {({ const Value t106886 = K_52173; ({ const Value t106887[] = {({ const Value t106888[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_52177, undefined, t106888, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K_52173, NM(186), SITE(70461)), NM(218), SITE(70462)))))}; invoke(t106886, NM(249), SITE(70463), t106887, uint32_t(3)); }); })}; invoke(t106884, NM(248), SITE(70464), t106885, uint32_t(1)); }); })}; invoke(t106882, NM(229), SITE(70465), t106883, uint32_t(5)); }); });
(void)({ const Value t106889 = B13_52175; ({ const Value t106890[] = {TX(126), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t106891 = K_52173; ({ const Value t106892[] = {(less(get(get(K_52173, NM(186), SITE(70468)), NM(218), SITE(70469)), Value(0.3), 1) ? get(T5_52176, NM(892), SITE(70466)) : ({ const Value t106893[] = {get(T5_52176, NM(892), SITE(70467))}; call(P15_52177, undefined, t106893, uint32_t(1)); }))}; invoke(t106891, NM(248), SITE(70470), t106892, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t106889, NM(37), SITE(70471), t106890, uint32_t(7)); }); });
return undefined;
}
// needle 16697
Value w7874(const Call& c) { Globals& G = *now_; (void)c;     Value K_53480 = c[0]; Value i_53481 = c[1]; Value T5_53482 = c[2]; 
double g_53483 = Jmax(1.3, (0.9 / num(get(T5_53482, NM(250), SITE(73165))))); Value P15_53484 = f128(K_53480, T5_53482, made(SHAPE(844), {Value(g_53483)})); Value rock3_53485 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_53486 = 5.0;
{ double e_53487 = 0.0;
for (; (e_53487 < n3_53486); (e_53487 = (e_53487 + 1.0))) {
{
double a2_53488 = ({ double t110775 = ((e_53487 - 2.0) * 27.0); (t110775 + (12.0 * num(({ const Value t110773 = T5_53482; ({ const Value t110774[] = {Value(1.0), Value(e_53487)}; invoke(t110773, NM(152), SITE(73166), t110774, uint32_t(2)); }); })))); }); double h4_53489 = (40.0 + ({ double t110778 = (42.0 * num(({ const Value t110776 = T5_53482; ({ const Value t110777[] = {Value(2.0), Value(e_53487)}; invoke(t110776, NM(152), SITE(73167), t110777, uint32_t(2)); }); }))); (t110778 * std::sin((((e_53487 + 0.7) / 5.4) * M_PI))); })); double w_53490 = (11.0 + (9.0 * num(({ const Value t110779 = T5_53482; ({ const Value t110780[] = {Value(3.0), Value(e_53487)}; invoke(t110779, NM(152), SITE(73168), t110780, uint32_t(2)); }); })))); Value l_53491 = listed({listed({Value((a2_53488 - (w_53490 * 0.8))), Value((-8.0))})});
{ double q2_53492 = 0.0;
for (; (q2_53492 <= 8.0); (q2_53492 = (q2_53492 + 1.0))) {
(void)({ const Value t110782 = l_53491; ({ const Value t110783[] = {listed({Value((a2_53488 - (w_53490 * ({ double t110786 = (0.5 - (0.16 * (q2_53492 / 8.0))); (t110786 + (0.12 * num(({ const Value t110784 = T5_53482; ({ const Value t110785[] = {Value((20.0 + q2_53492)), Value(e_53487)}; invoke(t110784, NM(152), SITE(73169), t110785, uint32_t(2)); }); })))); })))), Value(((h4_53489 * q2_53492) / 8.0))})}; invoke(t110782, NM(2), SITE(73170), t110783, uint32_t(1)); }); });
} }
{ double q2_53493 = 8.0;
for (; (q2_53493 >= 0.0); (q2_53493 = (q2_53493 - 1.0))) {
(void)({ const Value t110788 = l_53491; ({ const Value t110789[] = {listed({Value((a2_53488 + (w_53490 * ({ double t110792 = (0.46 - (0.12 * (q2_53493 / 8.0))); (t110792 + (0.14 * num(({ const Value t110790 = T5_53482; ({ const Value t110791[] = {Value((30.0 + q2_53493)), Value(e_53487)}; invoke(t110790, NM(152), SITE(73171), t110791, uint32_t(2)); }); })))); })))), Value(((h4_53489 * q2_53493) / 8.0))})}; invoke(t110788, NM(2), SITE(73172), t110789, uint32_t(1)); }); });
} }
(void)({ const Value t110793 = l_53491; ({ const Value t110794[] = {listed({Value((a2_53488 + (w_53490 * 0.8))), Value((-8.0))})}; invoke(t110793, NM(2), SITE(73173), t110794, uint32_t(1)); }); });
(void)({ const Value t110795 = P15_53484; ({ const Value t110796[] = {l_53491, rock3_53485}; invoke(t110795, NM(260), SITE(73174), t110796, uint32_t(2)); }); });
(void)({ const Value t110797 = P15_53484; ({ const Value t110798[] = {({ const Value t110801 = ({ const Value t110799 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t110800[] = {Value(function(w7875, "", 1, {Value(a2_53488), Value(w_53490), Value(h4_53489)}, 2))}; invoke(t110799, NM(16), SITE(73175), t110800, uint32_t(1)); }); }); ({ const Value t110802[] = {listed({listed({listed({Value((a2_53488 + (w_53490 * 0.08))), Value((h4_53489 * 0.95))}), listed({Value((a2_53488 + (w_53490 * 0.14))), Value((h4_53489 * 0.1))})})})}; invoke(t110801, NM(402), SITE(73176), t110802, uint32_t(1)); }); }), ({ const Value t110803 = K_53480; ({ const Value t110804[] = {G.BLACK2_423, Value(0.28)}; invoke(t110803, NM(248), SITE(73177), t110804, uint32_t(2)); }); }), Value(0.8)}; invoke(t110797, NM(261), SITE(73178), t110798, uint32_t(3)); }); });
(void)({ const Value t110805 = P15_53484; ({ const Value t110806[] = {listed({listed({Value((a2_53488 + (w_53490 * 0.12))), Value(h4_53489)}), listed({Value((a2_53488 + (w_53490 * 0.4))), Value(h4_53489)}), listed({Value((a2_53488 + (w_53490 * 0.5))), Value(0.0)}), listed({Value((a2_53488 + (w_53490 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t110805, NM(265), SITE(73179), t110806, uint32_t(2)); }); });
if (((less(get(get(K_53480, NM(186), SITE(73180)), NM(367), SITE(73181)), Value(0.0), 1) && less(get(get(K_53480, NM(145), SITE(73182)), NM(128), SITE(73183)), Value(0.05), 0)) && (e_53487 < 2.0))) {
{
double u_53495 = (0.3 + (0.5 * std::fabs(std::sin(({ double t110807 = (num(get(K_53480, NM(148), SITE(73184))) * 0.008); (t110807 + e_53487); }))))); double y_53496 = (h4_53489 * u_53495);
(void)({ const Value t110808 = P15_53484; ({ const Value t110809[] = {listed({listed({listed({Value((a2_53488 - (w_53490 * 0.2))), Value(h4_53489)}), listed({Value((a2_53488 - (w_53490 * 0.3))), Value(y_53496)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t110808, NM(261), SITE(73185), t110809, uint32_t(3)); }); });
(void)({ const Value t110810 = P15_53484; ({ const Value t110811[] = {Value((a2_53488 - (w_53490 * 0.34))), Value(y_53496), Value(1.0), Value(1.7), ({ Value t110812 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t110812, e_53487); }), Value(false)}; invoke(t110810, NM(107), SITE(73186), t110811, uint32_t(6)); }); });
(void)({ const Value t110813 = P15_53484; ({ const Value t110814[] = {Value((a2_53488 - (w_53490 * 0.3))), Value(h4_53489), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t110813, NM(107), SITE(73187), t110814, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t110815[] = {K_53480, P15_53484, Value(104.0), Value(15.0), get(i_53481, NM(131), SITE(73188))}; call(G.skirt_676, undefined, t110815, uint32_t(5)); });
return undefined;
}
// roadworks 19287
Value w8085(const Call& c) { (void)c;     Value K_54712 = c[0]; Value q2_54713 = c[1]; Value T5_54714 = c[2]; 
Value P15_54715 = f128(K_54712, T5_54714, undefined);
{ double e_54716 = 0.0;
for (; (e_54716 < 7.0); (e_54716 = (e_54716 + 1.0))) {
{
double a2_54717 = ((-8.0) + (e_54716 * 2.6));
(void)({ const Value t113976 = P15_54715; ({ const Value t113977[] = {listed({listed({Value((a2_54717 - 0.24)), Value(0.0)}), listed({Value((a2_54717 - 0.06)), Value(0.7)}), listed({Value((a2_54717 + 0.06)), Value(0.7)}), listed({Value((a2_54717 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t113976, NM(260), SITE(75159), t113977, uint32_t(2)); }); });
(void)({ const Value t113978 = P15_54715; ({ const Value t113979[] = {Value((a2_54717 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t113978, NM(107), SITE(75160), t113979, uint32_t(6)); }); });
}
} }
(void)({ const Value t113980 = P15_54715; ({ const Value t113981[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t113980, NM(260), SITE(75161), t113981, uint32_t(2)); }); });
(void)({ const Value t113982 = P15_54715; ({ const Value t113983[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t113982, NM(107), SITE(75162), t113983, uint32_t(5)); }); });
(void)({ const Value t113984 = P15_54715; ({ const Value t113985[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t113984, NM(246), SITE(75163), t113985, uint32_t(4)); }); });
(void)({ const Value t113986 = P15_54715; ({ const Value t113987[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t113986, NM(246), SITE(75164), t113987, uint32_t(4)); }); });
(void)({ const Value t113988 = P15_54715; ({ const Value t113989[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_54715, NM(254), SITE(75165)), Value(1.4)}; invoke(t113988, NM(261), SITE(75166), t113989, uint32_t(3)); }); });
if (less(get(get(K_54712, NM(186), SITE(75167)), NM(367), SITE(75168)), Value((-3.0)), 1)) {
{ double e_54718 = 0.0;
for (; (e_54718 < 3.0); (e_54718 = (e_54718 + 1.0))) {
(void)({ const Value t113991 = K_54712; ({ const Value t113992[] = {Value(({ double t113993 = (num(get(q2_54713, NM(77), SITE(75169))) - 6.0); (t113993 + (e_54718 * 3.1)); })), get(q2_54713, NM(133), SITE(75170)), ({ Obj* t113994 = object(8); copyInto(t113994, ({ const Value t113995 = K_54712; ({ const Value t113996[] = {({ Value t113997 = get(q2_54713, NM(135), SITE(75171)); add(t113997, Value(e_54718)); })}; invoke(t113995, NM(368), SITE(75172), t113996, uint32_t(1)); }); })); t113994->put(NM(86), TX(6696)); t113994->put(NM(92), TX(6696)); t113994->put(NM(98), Value(4.0)); t113994->put(NM(99), TX(6697)); t113994->put(NM(138), ({ Value t113998 = listed({TX(666), TX(65), TX(666)}); element(t113998, e_54718); })); t113994->put(NM(57), ({ Value t113999 = listed({TX(667), TX(664), TX(990)}); element(t113999, e_54718); })); t113994->put(NM(139), Value((truthy(double(i32(e_54718) & i32(1.0))) ? (-1.0) : 1.0))); Value{t113994}; })}; invoke(t113991, NM(151), SITE(75173), t113992, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_54712, NM(148), SITE(75174))) * 6.0)) > 0.0)) {
(void)({ const Value t114000 = P15_54715; ({ const Value t114001[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t114000, NM(272), SITE(75175), t114001, uint32_t(6)); }); });
}
return undefined;
}
// boars 19329
Value w8089(const Call& c) { (void)c;     Value K_54731 = c[0]; Value q2_54732 = c[1]; Value T5_54733 = c[2]; 
(void)({ const Value t114047 = K_54731; ({ const Value t114048[] = {q2_54732, TX(1874), made(SHAPE(1274), {Value((4.0 + double(i32((num(({ const Value t114049 = T5_54733; ({ const Value t114050[] = {Value(1.0)}; invoke(t114049, NM(152), SITE(75208), t114050, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(675)}), listed({TX(6705)}), listed({TX(6706)})})})}; invoke(t114047, NM(1473), SITE(75209), t114048, uint32_t(3)); }); });
return undefined;
}
// function 19410
Value w8099(const Call& c) { (void)c;   const Value h4_54775 = c.fn->held_()[0];  Value s2_54776 = c[0]; 
Value l_54777 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_54778 = (0.13 + (0.07 * num(({ const Value t114143[] = {s2_54776, Value(1.0)}; call(h4_54775, undefined, t114143, uint32_t(2)); }))));
{ double i_54779 = 1.0;
for (; (i_54779 < 7.0); (i_54779 = (i_54779 + 1.0))) {
(void)({ const Value t114145 = l_54777; ({ const Value t114146[] = {listed({Value(({ double t114148 = ((-w_54778) * std::sin((M_PI * (0.16 + ((0.84 * i_54779) / 7.0))))); (t114148 * (0.8 + (0.4 * num(({ const Value t114147[] = {s2_54776, Value(i_54779)}; call(h4_54775, undefined, t114147, uint32_t(2)); }))))); })), Value((i_54779 / 7.0))})}; invoke(t114145, NM(2), SITE(75245), t114146, uint32_t(1)); }); });
} }
(void)({ const Value t114149 = l_54777; ({ const Value t114150[] = {listed({Value(0.02), Value(1.0)})}; invoke(t114149, NM(2), SITE(75246), t114150, uint32_t(1)); }); });
{ double i_54780 = 6.0;
for (; (i_54780 > 0.0); (i_54780 = (i_54780 - 1.0))) {
(void)({ const Value t114152 = l_54777; ({ const Value t114153[] = {listed({Value(({ double t114155 = (w_54778 * std::sin((M_PI * (0.16 + ((0.84 * i_54780) / 7.0))))); (t114155 * (0.8 + (0.4 * num(({ const Value t114154[] = {s2_54776, Value(i_54780), Value(2.0)}; call(h4_54775, undefined, t114154, uint32_t(3)); }))))); })), Value((i_54780 / 7.0))})}; invoke(t114152, NM(2), SITE(75247), t114153, uint32_t(1)); }); });
} }
(void)({ const Value t114156 = l_54777; ({ const Value t114157[] = {listed({Value(0.06), Value(0.0)})}; invoke(t114156, NM(2), SITE(75248), t114157, uint32_t(1)); }); });
return l_54777;
}
// lushOf 20502
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value id_54843 = c[0]; Value doy_54844 = c[1]; Value el2_54845 = c[2]; Value here3_54846 = c[3]; Value t114208 = c[4]; if (t114208.undef()) t114208 = Value(0.0); Value up6_54847 = t114208; 
if ((!truthy(element(G.LANDS_782, id_54843)) || less(el2_54845, Value(0.08), 0))) {
return G.NONE_786;
}
Value d_54848 = (less(doy_54844, Value(170.0), 0) ? Value((num(doy_54844) - (28.0 * num(({ const Value t114209[] = {up6_54847, Value(800.0), Value(1900.0)}; call(G.ease_227, undefined, t114209, uint32_t(3)); }))))) : doy_54844);
double i_54849 = 0.0;
while ((({ double t114210 = i_54849; (t114210 < (num(lengthOf(G.YEAR_783, SITE(75272))) - 1.0)); }) && less(d_54848, element(({ Value t114211 = G.YEAR_783; element(t114211, (i_54849 + 1.0)); }), 0.0), 3))) {
(i_54849 = (i_54849 + 1.0));
}
Value a2_54850 = ({ Value t114212 = G.YEAR_783; element(t114212, i_54849); }); Value b_54851 = ({ Value t114214 = G.YEAR_783; element(t114214, ({ double t114213 = (i_54849 + 1.0); Jmin(t114213, (num(lengthOf(G.YEAR_783, SITE(75273))) - 1.0)); })); }); double t_54852 = ((less(d_54848, element(a2_54850, 0.0), 0) || equal(a2_54850, b_54851)) ? 0.0 : ({ double t114216 = (num(d_54848) - num(element(a2_54850, 0.0))); (t114216 / ({ Value t114215 = element(b_54851, 0.0); (num(t114215) - num(element(a2_54850, 0.0))); })); }));
Value wet7_54853 = ({ const Value t114217[] = {({ const Value t114218 = get(here3_54846, NM(128), SITE(75274)); truthy(t114218) ? t114218 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_227, undefined, t114217, uint32_t(3)); }); double sun_54854 = ({ double t114223 = ({ Value t114222 = ({ const Value t114219[] = {el2_54845, Value(0.15), Value(0.7)}; call(G.ease_227, undefined, t114219, uint32_t(3)); }); (num(t114222) * (1.0 - num(({ const Value t114220[] = {({ const Value t114221 = get(here3_54846, NM(201), SITE(75275)); truthy(t114221) ? t114221 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_227, undefined, t114220, uint32_t(3)); })))); }); (t114223 * (1.0 - num(wet7_54853))); }); double grey_54855 = ({ double t114228 = ({ double t114226 = ((1.0 - sun_54854) * num(({ const Value t114224[] = {el2_54845, Value(0.1), Value(0.45)}; call(G.ease_227, undefined, t114224, uint32_t(3)); }))); (t114226 * num(({ const Value t114225[] = {d_54848, Value(80.0), Value(120.0)}; call(G.ease_227, undefined, t114225, uint32_t(3)); }))); }); (t114228 * (1.0 - num(({ const Value t114227[] = {d_54848, Value(230.0), Value(310.0)}; call(G.ease_227, undefined, t114227, uint32_t(3)); })))); });
return ({ const Value t114229 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t114230[] = {Value(function(w8129, "", 1, {Value(sun_54854), a2_54850, b_54851, Value(t_54852), Value(grey_54855), wet7_54853}, 2))}; invoke(t114229, NM(16), SITE(75276), t114230, uint32_t(1)); }); });
}
// function 21147
Value w8158(const Call& c) { (void)c;     Value i_54965 = c[0]; 
return glue({TX(1694), Value(((-10.8) + (num(i_54965) * 0.61))), TX(6713)});
}
// function 21616
Value w8178(const Call& c) { (void)c;   const Value h4_55025 = c.fn->held_()[0];  Value n3_55026 = c[0]; 
return ({ const Value t114520[] = {({ const Value t114521 = h4_55025; ({ const Value t114522[] = {n3_55026, add(n3_55026, Value(2.0))}; invoke(t114521, NM(226), SITE(75399), t114522, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(75398)), undefined, t114520, uint32_t(2)); });
}
// pickWay 21846
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value w_55038 = c[0]; Value r_55039 = c[1]; 
{ double i_55040 = 0.0;
for (; (i_55040 < 4.0); (i_55040 = (i_55040 + 1.0))) {
if (less((r_55039 = Value(({ Value t114535 = r_55039; (num(t114535) - num(element(w_55038, i_55040))); }))), Value(0.0), 0)) {
return Value(i_55040);
}
} }
return Value(G.SHORT3_881);
}
// kitAt 22265
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value w_55148 = c[0]; Value s2_55149 = c[1]; 
return ({ const Value t114868[] = {get(w_55148, NM(78), SITE(75780)), get(({ const Value t114869 = w_55148; ({ const Value t114870[] = {s2_55149}; invoke(t114869, NM(112), SITE(75781), t114870, uint32_t(1)); }); }), NM(114), SITE(75782))}; call(G.kitOf3_904, undefined, t114868, uint32_t(2)); });
}
// ok2 23991
bool f8386(Value c3_56014, double top3_56004, Value no_56003, Value me_55986) { 
if ((less(c3_56014, Value((-0.1)), 0) || less(c3_56014, Value(top3_56004), 1))) {
return false;
}
{ double i_56015 = 0.0;
for (; ({ double t117095 = i_56015; less(Value(t117095), lengthOf(no_56003, SITE(78057)), 0); }); (void)(i_56015 = (i_56015 + 3.0))) {
{
if ((less(c3_56014, add(element(no_56003, i_56015), Value(0.000001)), 1) && less(c3_56014, Value((num(element(no_56003, (i_56015 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_55986, add(element(no_56003, i_56015), Value(0.05)), 2) && less(c3_56014, Value((num(element(no_56003, (i_56015 + 1.0))) - 0.000001)), 3)) && ({ Value t117096 = element(no_56003, (i_56015 + 2.0)); less(t117096, Value((((num(element(no_56003, (i_56015 + 1.0))) - num(me_55986)) / 1.6) + 0.15)), 0); })) || ((less(me_55986, Value((num(element(no_56003, (i_56015 + 1.0))) - 0.05)), 3) && less(c3_56014, add(element(no_56003, i_56015), Value(0.000001)), 2)) && ({ Value t117097 = element(no_56003, (i_56015 + 2.0)); less(t117097, Value((((num(me_55986) - num(element(no_56003, i_56015))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// function 24635
Value w8428(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t117998 = self; invoke(t117998, NM(1295), SITE(79026), nullptr, uint32_t(0)); });
}
// crouch 26109
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value t_56855 = c[0]; 
return made(SHAPE(1418), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t119863[] = {Value((num(t_56855) * 5.0))}; call(G.sin2_1004, undefined, t119863, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// hug 26208
Value w8582(const Call& c) { Globals& G = *now_; (void)c;     Value t_56922 = c[0]; 
return made(SHAPE(640), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t119977[] = {Value((num(t_56922) * 5.0))}; call(G.sin2_1004, undefined, t119977, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// verge 30560
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value d_57480 = c[0]; 
return ({ const Value t120987[] = {d_57480, Value(G.SIDE3_1161)}; call(G.edge_1166, undefined, t120987, uint32_t(2)); });
}
// function 30718
Value w8755(const Call& c) { (void)c;   const Value q3_57526 = c.fn->held_()[0]; const double mid5_57519 = num(c.fn->held_()[1]); const Value T5_57525 = c.fn->held_()[2]; const double far7_57527 = num(c.fn->held_()[3]);  Value q5_57540 = c[0]; 
return listed({q5_57540, get(f8753(q5_57540, q3_57526, mid5_57519, T5_57525, far7_57527), NM(488), SITE(81878))});
}
// function 30852
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value u_57592 = c[0]; 
return made(SHAPE(211), {({ Value t121214 = get(u_57592, NM(7), SITE(81988)); add(t121214, Value((num(get(u_57592, NM(4), SITE(81989))) / 2.0))); }), get(G.IN_1209, NM(562), SITE(81990)), get(u_57592, NM(158), SITE(81991))});
}
// function 30970
Value w8795(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2871), SITE(82196))));
}
// step 32268
Value w8867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_58031 = c[0]; 
(void)({ const Value t122726 = get(st4_58031, NM(966), SITE(82828)); set(self, NM(966), t122726, SITE(82829)); t122726; });
Value f3_58032 = get(st4_58031, NM(457), SITE(82830)); Value i_58033 = ({ Value t122728; t122728 = ({ const Value t122729 = f3_58032; if (t122729.none()) goto L122727; get(t122729, NM(540), SITE(82831)); }); L122727: t122728; }); Value dt_58034 = ({ const Value t122730[] = {Value(({ Value t122732 = get(st4_58031, NM(148), SITE(82832)); (num(t122732) - num(({ const Value t122731 = get(self, NM(148), SITE(82833)); !t122731.none() ? t122731 : get(st4_58031, NM(148), SITE(82834)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_224, undefined, t122730, uint32_t(3)); });
(void)({ const Value t122733 = get(st4_58031, NM(148), SITE(82835)); set(self, NM(148), t122733, SITE(82836)); t122733; });
if ((!truthy(i_58033) || (std::fabs(({ Value t122734 = get(st4_58031, NM(77), SITE(82837)); (num(t122734) - num(get(i_58033, NM(77), SITE(82838)))); })) > 420.0))) {
{
(void)({ const double t122735 = 0.0; set(get(self, NM(198), SITE(82839)), NM(54), Value(t122735), SITE(82840)); t122735; });
(void)({ const Value t122736 = null; set(self, NM(135), t122736, SITE(82841)); t122736; });
(void)({ const double t122737 = 0.0; set(self, NM(126), Value(t122737), SITE(82842)); t122737; });
return undefined;
}
}
if (!equal(i_58033, get(self, NM(135), SITE(82843)))) {
{
(void)({ const Value t122738 = i_58033; set(self, NM(135), t122738, SITE(82844)); t122738; });
(void)({ const double t122739 = 0.0; set(get(self, NM(198), SITE(82845)), NM(54), Value(t122739), SITE(82846)); t122739; });
(void)({ const double t122740 = 0.0; set(self, NM(126), Value(t122740), SITE(82847)); t122740; });
(void)({ const double t122741 = 0.0; set(self, NM(514), Value(t122741), SITE(82848)); t122741; });
(void)({ const double t122742 = Jmod(std::floor(num(get(st4_58031, NM(148), SITE(82849)))), 9973.0); set(self, NM(140), Value(t122742), SITE(82850)); t122742; });
(void)({ const Value t122745 = ({ Value t122743 = get(i_58033, NM(56), SITE(82851)); Value t122744 = get(i_58033, NM(77), SITE(82852)); f783(t122743, t122744, get(get(get(self, NM(4), SITE(82853)), NM(78), SITE(82854)), NM(49), SITE(82855))); }); set(self, NM(785), t122745, SITE(82856)); t122745; });
if (equal(get(i_58033, NM(56), SITE(82857)), TX(41))) {
(void)({ const Value t122746 = self; invoke(t122746, NM(2452), SITE(82858), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t122748 = ({ const Value t122747 = get(f3_58032, NM(914), SITE(82859)); !t122747.none() ? t122747 : Value((-1.0)); }); set(self, NM(914), t122748, SITE(82860)); t122748; });
(void)({ const Value t122752 = (less(get(st4_58031, NM(879), SITE(82866)), Value(0.8), 1) ? made(SHAPE(1468), {get(st4_58031, NM(77), SITE(82861)), get(st4_58031, NM(879), SITE(82862)), ({ const Value t122749 = get(st4_58031, NM(58), SITE(82863)); truthy(t122749) ? t122749 : Value(4.5); }), Value(1.9), ({ const Value t122750 = get(st4_58031, NM(182), SITE(82864)); truthy(t122750) ? t122750 : Value(0.0); }), ({ const Value t122751 = get(st4_58031, NM(632), SITE(82865)); truthy(t122751) ? t122751 : Value(0.0); }), Value(true)}) : null); set(self, NM(872), t122752, SITE(82867)); t122752; });
if (truthy(get(self, NM(872), SITE(82868)))) {
(void)({ Value t122761 = get(self, NM(872), SITE(82880)); ({ const Value t122760 = ({ const Value t122753[] = {get(st4_58031, NM(77), SITE(82869)), get(st4_58031, NM(879), SITE(82870)), get(get(self, NM(872), SITE(82871)), NM(58), SITE(82872)), Value(1.9), ({ Value t122759 = get(get(self, NM(872), SITE(82873)), NM(632), SITE(82874)); add(t122759, ({ const Value t122754[] = {Value(({ Value t122755 = get(st4_58031, NM(77), SITE(82875)); (num(t122755) - num(get(i_58033, NM(77), SITE(82876)))); })), Value(({ Value t122758 = get(st4_58031, NM(879), SITE(82877)); (num(t122758) / Jmax(0.05, num(({ const Value t122756[] = {Value(({ Value t122757 = get(st4_58031, NM(77), SITE(82878)); (num(t122757) - num(get(i_58033, NM(77), SITE(82879)))); }))}; call(G.slip_779, undefined, t122756, uint32_t(1)); })))); }))}; call(G.slope_1169, undefined, t122754, uint32_t(2)); })); })}; call(G.box3_1172, undefined, t122753, uint32_t(5)); }); set(t122761, NM(107), t122760, SITE(82881)); t122760; }); });
}
if (truthy(get(st4_58031, NM(145), SITE(82882)))) {
{
(void)({ const Value t122762 = self; const Value t122764 = get(t122762, NM(126), SITE(82883)); const Value t122765 = add(t122764, dt_58034); set(t122762, NM(126), t122765, SITE(82884)); t122765; });
if (!truthy(get(self, NM(514), SITE(82885)))) {
(void)({ const double t122767 = (4.0 + (5.0 * num(({ const Value t122766 = self; invoke(t122766, NM(152), SITE(82886), nullptr, uint32_t(0)); })))); set(self, NM(514), Value(t122767), SITE(82887)); t122767; });
}
Value here3_58036 = lengthOf(({ const Value t122768 = get(self, NM(198), SITE(82888)); ({ const Value t122769[] = {Value(function(w8868, "", 1, {}, 2))}; invoke(t122768, NM(52), SITE(82889), t122769, uint32_t(1)); }); }), SITE(82890));
(void)({ const bool t122772 = (({ Value t122770 = get(self, NM(126), SITE(82891)); less(t122770, get(self, NM(514), SITE(82892)), 1); }) && less(here3_58036, ({ const Value t122771 = get(self, NM(3), SITE(82893)); truthy(t122771) ? t122771 : Value(5.0); }), 0)); set(self, NM(2763), Value(t122772), SITE(82894)); t122772; });
if (truthy(({ const Value t122773 = get(self, NM(2763), SITE(82895)); !truthy(t122773) ? t122773 : Value(!truthy(get(self, NM(2425), SITE(82896)))); }))) {
{
(void)({ const bool t122774 = false; set(self, NM(2763), Value(t122774), SITE(82897)); t122774; });
(void)({ const Value t122779 = ({ Value t122778 = get(self, NM(126), SITE(82898)); add(t122778, Value(({ double t122777 = (11.0 + (26.0 * Jpow(num(({ const Value t122775 = self; invoke(t122775, NM(152), SITE(82899), nullptr, uint32_t(0)); })), 2.0))); (t122777 * num(({ const Value t122776 = get(self, NM(975), SITE(82900)); truthy(t122776) ? t122776 : Value(1.0); }))); }))); }); set(self, NM(514), t122779, SITE(82901)); t122779; });
(void)({ const Value t122780 = self; invoke(t122780, NM(2875), SITE(82902), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_58035 = ({ const Value t122786 = ({ const Value t122785 = ({ Value t122782; t122782 = ({ const Value t122783 = self; const Value t122784 = get(t122783, NM(151), SITE(82903)); if (t122784.none()) goto L122781; call(t122784, t122783, nullptr, uint32_t(0)); }); L122781: t122782; }); truthy(t122785) ? t122785 : Value(array()); }); ({ const Value t122787[] = {Value(function(w8869, "", 1, {}, 2))}; invoke(t122786, NM(16), SITE(82904), t122787, uint32_t(1)); }); });
for (Walk t122788(get(self, NM(198), SITE(82905))); t122788.next();) { Value g_58039 = t122788.now();
(void)({ const Value t122790 = ({ const Value t122789[] = {g_58039, get(i_58033, NM(77), SITE(82906))}; call(G.bodyOf2_1185, undefined, t122789, uint32_t(2)); }); set(g_58039, NM(107), t122790, SITE(82907)); t122790; });
}
{ double q2_58040 = 0.0; double n3_58041 = Jmax(1.0, std::ceil((num(dt_58034) / 0.12)));
for (; (q2_58040 < n3_58041); (q2_58040 = (q2_58040 + 1.0))) {
{ double q3_58042 = (num(lengthOf(get(self, NM(198), SITE(82908)), SITE(82909))) - 1.0);
for (; (q3_58042 >= 0.0); (q3_58042 = (q3_58042 - 1.0))) {
(void)({ const Value t122793 = self; ({ const Value t122794[] = {({ Value t122795 = get(self, NM(198), SITE(82910)); element(t122795, q3_58042); }), i_58033, st4_58031, f3_58032, Value((num(dt_58034) / n3_58041)), Value(q3_58042), walkers4_58035}; invoke(t122793, NM(2553), SITE(82911), t122794, uint32_t(7)); }); });
} }
} }
return undefined;
}
// gap 32359
Value w8891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58106 = c[0]; Value U2_58107 = c[1]; 
Value y_58108 = ({ const Value t122982[] = {Value(({ Value t122983 = get(g_58106, NM(77), SITE(83096)); (num(t122983) - num(get(get(self, NM(135), SITE(83097)), NM(77), SITE(83098)))); })), U2_58107}; call(G.lat_1165, undefined, t122982, uint32_t(2)); });
for (Walk t122984(({ Arr* t122985 = array(2); spread(t122985, get(self, NM(198), SITE(83099))); t122985->push(get(self, NM(872), SITE(83100))); Value{t122985}; })); t122984.next();) { Value o_58109 = t122984.now();
if (truthy(({ const Value t122989 = ({ const Value t122987 = ({ const Value t122986 = o_58109; !truthy(t122986) ? t122986 : Value(!equal(o_58109, g_58106)); }); !truthy(t122987) ? t122987 : Value((std::fabs(num(get(o_58109, NM(182), SITE(83101)))) > 0.4)); }); !truthy(t122989) ? t122989 : Value(({ Value t122988 = get(o_58109, NM(77), SITE(83102)); less(t122988, add(get(g_58106, NM(77), SITE(83103)), Value(1.0)), 0); })); }))) {
{
double w_58110 = ((num(({ Value t122992 = ({ const Value t122990[] = {o_58109}; call(G.width_1171, undefined, t122990, uint32_t(1)); }); add(t122992, ({ const Value t122991[] = {g_58106}; call(G.width_1171, undefined, t122991, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_58111 = ({ const Value t122993[] = {Value(({ Value t122994 = get(o_58109, NM(77), SITE(83104)); (num(t122994) - num(get(get(self, NM(135), SITE(83105)), NM(77), SITE(83106)))); })), get(o_58109, NM(879), SITE(83107))}; call(G.lat_1165, undefined, t122993, uint32_t(2)); });
if (truthy(({ const Value t123004 = ({ const bool t122999 = (std::fabs((num(oy_58111) - num(y_58108))) < w_58110); t122999 ? Value(t122999) : ({ const Value t122998 = get(o_58109, NM(522), SITE(83108)); !truthy(t122998) ? t122998 : Value((std::fabs((num(({ const Value t122995[] = {Value(({ Value t122996 = get(g_58106, NM(77), SITE(83109)); (num(t122996) - num(get(get(self, NM(135), SITE(83110)), NM(77), SITE(83111)))); })), ({ Value t122997 = G.YARD_1160; element(t122997, get(o_58109, NM(522), SITE(83112))); })}; call(G.lat_1165, undefined, t122995, uint32_t(2)); })) - num(y_58108))) < w_58110)); }); }); !truthy(t123004) ? t123004 : Value(({ double t123003 = ({ double t123002 = ({ Value t123000 = get(g_58106, NM(77), SITE(83113)); (num(t123000) - num(get(o_58109, NM(77), SITE(83114)))); }); (t123002 - (num(({ Value t123001 = get(g_58106, NM(58), SITE(83115)); add(t123001, get(o_58109, NM(58), SITE(83116))); })) / 2.0)); }); (t123003 < ((num(get(o_58109, NM(182), SITE(83117))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// on13 32534
Value f8900(Value g_58112) { 
(void)({ const bool t123352 = true; set(g_58112, NM(955), Value(t123352), SITE(83528)); t123352; });
(void)({ const bool t123355 = ({ const bool t123354 = ({ const bool t123353 = false; set(g_58112, NM(569), Value(t123353), SITE(83529)); t123353; }); set(g_58112, NM(1299), Value(t123354), SITE(83530)); t123354; }); set(g_58112, NM(518), Value(t123355), SITE(83531)); t123355; });
return undefined;
}
// deepIn 38726
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value L3_58730 = c[0]; Value x_58731 = c[1]; Value z_58732 = c[2]; Value w_58733 = c[3]; Value d_58734 = c[4]; 
return ({ const Value t126349 = ({ const Value t126346 = ({ const Value t126343 = get(L3_58730, NM(872), SITE(85701)); !truthy(t126343) ? t126343 : Value(!equal(get(get(L3_58730, NM(956), SITE(85702)), NM(56), SITE(85703)), TX(41))); }); !truthy(t126346) ? t126346 : Value(({ Value t126345 = ({ const Value t126344[] = {Value((num(x_58731) - num(get(get(L3_58730, NM(872), SITE(85704)), NM(7), SITE(85705)))))}; call(G.abs6_1324, undefined, t126344, uint32_t(1)); }); less(t126345, add(Value((num(get(get(L3_58730, NM(872), SITE(85706)), NM(58), SITE(85707))) / 2.0)), w_58733), 0); })); }); !truthy(t126349) ? t126349 : Value(({ Value t126348 = ({ const Value t126347[] = {Value((num(z_58732) - num(get(get(L3_58730, NM(872), SITE(85708)), NM(133), SITE(85709)))))}; call(G.abs6_1324, undefined, t126347, uint32_t(1)); }); less(t126348, add(Value(0.8), d_58734), 0); })); });
}
// function 39955
Value w9259(const Call& c) { (void)c;   const Value c2_59290 = c.fn->held_()[0]; const Value X_59292 = c.fn->held_()[1]; const Value Y_59293 = c.fn->held_()[2]; const Value x_59286 = c.fn->held_()[3]; const Value m3_59288 = c.fn->held_()[4]; const Value d_59291 = c.fn->held_()[5]; const Value y_59287 = c.fn->held_()[6];  const Value t128086 = listOf(c[0]); Value u_59305 = element(t128086, 0.0); Value v_59306 = element(t128086, 1.0); Value i_59307 = c[1]; 
return ({ const Value t128087 = c2_59290; const Value t128088 = element(t128087, (truthy(i_59307) ? TX(106) : TX(107))); ({ const Value t128089[] = {f9255(u_59305, x_59286, m3_59288, d_59291), Value(f9256(v_59306, y_59287, m3_59288))}; call(t128088, t128087, t128089, uint32_t(2)); }); });
}
// bag 40130
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value K_59514 = c[0]; Value a2_59515 = c[1]; Value x_59516 = c[2]; Value y_59517 = c[3]; Value m3_59518 = c[4]; Value t_59519 = c[5]; Value line8_59520 = c[6]; 
return ({ const Value t128354 = ({ const Value t128353[] = {K_59514, a2_59515, x_59516, y_59517, m3_59518, line8_59520}; call(G.pen2_1366, undefined, t128353, uint32_t(6)); }); ({ const Value t128355[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t128356[] = {({ const Value t128357 = get(a2_59515, NM(165), SITE(87414)); truthy(t128357) ? t128357 : TX(405); })}; call(t_59519, undefined, t128356, uint32_t(1)); })}; invoke(t128354, NM(107), SITE(87415), t128355, uint32_t(5)); }); });
}
// sign 40169
Value w9300(const Call& c) { Globals& G = *now_; (void)c;     Value K_59619 = c[0]; Value a2_59620 = c[1]; Value x_59621 = c[2]; Value y_59622 = c[3]; Value m3_59623 = c[4]; Value t_59624 = c[5]; Value line8_59625 = c[6]; 
Value P15_59626 = ({ const Value t128441[] = {K_59619, a2_59620, x_59621, y_59622, m3_59623, line8_59625}; call(G.pen2_1366, undefined, t128441, uint32_t(6)); });
(void)({ const Value t128442 = P15_59626; ({ const Value t128443[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t128444[] = {TX(6897)}; call(t_59624, undefined, t128444, uint32_t(1)); })}; invoke(t128442, NM(293), SITE(87445), t128443, uint32_t(2)); }); });
(void)({ const Value t128445 = P15_59626; ({ const Value t128446[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t128447[] = {TX(6898)}; call(t_59624, undefined, t128447, uint32_t(1)); }), Value(false)}; invoke(t128445, NM(107), SITE(87446), t128446, uint32_t(6)); }); });
return undefined;
}
// h4 41576
Value f9359(double e_60011, double i_60012, Value w_60008, Value n3_60006) { Globals& G = *now_; if (missing(i_60012)) i_60012 = 0.0; 
return ({ const Value t129539[] = {get(w_60008, NM(131), SITE(88223)), Value((1900.0 + e_60011)), n3_60006, Value(i_60012)}; call(G.hash_228, undefined, t129539, uint32_t(4)); });
}
// hills 43254
Value w9407(const Call& c) { (void)c;     Value x_60228 = c[0]; Value w_60229 = c[1]; Value h4_60230 = c[2]; Value y_60231 = c[3]; Value a2_60232 = c[4]; Value col_60233 = c[5]; Value r_60234 = c[6]; 
(void)({ const Value t129947 = col_60233; set(x_60228, NM(25), t129947, SITE(88590)); t129947; });
(void)({ const Value t129948 = x_60228; invoke(t129948, NM(174), SITE(88591), nullptr, uint32_t(0)); });
(void)({ const Value t129949 = x_60228; ({ const Value t129950[] = {Value(0.0), h4_60230}; invoke(t129949, NM(181), SITE(88592), t129950, uint32_t(2)); }); });
{ double i_60235 = 0.0;
for (; (i_60235 <= 24.0); (i_60235 = (i_60235 + 1.0))) {
(void)({ const Value t129952 = x_60228; ({ const Value t129953[] = {Value(((num(w_60229) * i_60235) / 24.0)), Value(({ double t129955 = (num(h4_60230) * num(y_60231)); (t129955 + ({ double t129954 = (num(a2_60232) * num(h4_60230)); (t129954 * (num(call(r_60234, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t129952, NM(180), SITE(88593), t129953, uint32_t(2)); }); });
} }
(void)({ const Value t129956 = x_60228; ({ const Value t129957[] = {w_60229, h4_60230}; invoke(t129956, NM(180), SITE(88594), t129957, uint32_t(2)); }); });
(void)({ const Value t129958 = x_60228; invoke(t129958, NM(176), SITE(88595), nullptr, uint32_t(0)); });
return undefined;
}
// draw 43321
Value w9414(const Call& c) { (void)c;     Value x_60288 = c[0]; Value w_60289 = c[1]; Value h4_60290 = c[2]; Value r_60291 = c[3]; 
(void)({ const Value t130033 = TX(6949); set(x_60288, NM(25), t130033, SITE(88634)); t130033; });
(void)({ const Value t130034 = x_60288; ({ const Value t130035[] = {Value(0.0), Value(0.0), w_60289, h4_60290}; invoke(t130034, NM(44), SITE(88635), t130035, uint32_t(4)); }); });
for (Walk t130036(listed({listed({Value(1.0), TX(6950), TX(6951)}), listed({Value(0.82), TX(6952), TX(6953)}), listed({Value(0.6), TX(6954), TX(6955)})})); t130036.next();) { const Value t130037 = listOf(t130036.now()); Value s2_60292 = element(t130037, 0.0); Value a2_60293 = element(t130037, 1.0); Value b_60294 = element(t130037, 2.0);
{
Value g_60295 = ({ const Value t130038 = x_60288; ({ const Value t130039[] = {Value((num(w_60289) * 0.45)), Value(0.0), w_60289, Value(0.0)}; invoke(t130038, NM(280), SITE(88636), t130039, uint32_t(4)); }); });
(void)({ const Value t130040 = g_60295; ({ const Value t130041[] = {Value(0.0), a2_60293}; invoke(t130040, NM(43), SITE(88637), t130041, uint32_t(2)); }); });
(void)({ const Value t130042 = g_60295; ({ const Value t130043[] = {Value(1.0), b_60294}; invoke(t130042, NM(43), SITE(88638), t130043, uint32_t(2)); }); });
(void)({ const Value t130044 = g_60295; set(x_60288, NM(25), t130044, SITE(88639)); t130044; });
(void)({ const Value t130045 = x_60288; invoke(t130045, NM(174), SITE(88640), nullptr, uint32_t(0)); });
(void)({ const Value t130046 = x_60288; ({ const Value t130047[] = {w_60289, Value(0.0)}; invoke(t130046, NM(181), SITE(88641), t130047, uint32_t(2)); }); });
(void)({ const Value t130048 = x_60288; ({ const Value t130049[] = {w_60289, h4_60290}; invoke(t130048, NM(180), SITE(88642), t130049, uint32_t(2)); }); });
double n3_60296 = 7.0;
{ double i_60297 = 0.0;
for (; (i_60297 < n3_60296); (i_60297 = (i_60297 + 1.0))) {
{
double y12_60298 = (num(h4_60290) * (1.0 - (i_60297 / n3_60296))); double y02_60299 = (num(h4_60290) * (1.0 - ((i_60297 + 1.0) / n3_60296))); double L3_60300 = ((num(w_60289) * (0.2 + (0.36 * num(({ Value t130051 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t130051, i_60297); }))))) * num(s2_60292)); double X_60301 = (num(w_60289) - L3_60300); double ym_60302 = ((y02_60299 + y12_60298) / 2.0);
(void)({ const Value t130052 = x_60288; ({ const Value t130053[] = {Value((num(w_60289) - (L3_60300 * 0.35))), Value(y12_60298), Value((X_60301 + (L3_60300 * 0.3))), Value((ym_60302 + (num(h4_60290) * 0.06))), Value(X_60301), Value((ym_60302 - ({ double t130054 = (num(h4_60290) * 0.03); (t130054 * (truthy(Jmod(i_60297, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t130052, NM(228), SITE(88643), t130053, uint32_t(6)); }); });
(void)({ const Value t130055 = x_60288; ({ const Value t130056[] = {Value((X_60301 + (L3_60300 * 0.35))), Value((ym_60302 - (num(h4_60290) * 0.05))), Value((num(w_60289) - (L3_60300 * 0.3))), Value((y02_60299 + (num(h4_60290) * 0.03))), Value((num(w_60289) - ((num(w_60289) * 0.13) * num(s2_60292)))), Value(y02_60299)}; invoke(t130055, NM(228), SITE(88644), t130056, uint32_t(6)); }); });
}
} }
(void)({ const Value t130057 = x_60288; ({ const Value t130058[] = {w_60289, Value(0.0)}; invoke(t130057, NM(180), SITE(88645), t130058, uint32_t(2)); }); });
(void)({ const Value t130059 = x_60288; invoke(t130059, NM(176), SITE(88646), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 46718
Value w9497(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60574 = c.fn->held_()[0];   
double x_60575 = (num(element(element(G.SEAT2_1476, i_60574), 0.0)) - 8.0); Value all6_60576 = ({ const Value t130659 = ({ const Value t130657 = ({ const Value t130655 = ({ const Value t130653 = ({ const Value t130650 = Value(array()); ({ const Value t130651[] = {({ const Value t130652 = get(element(G.D4_1475, i_60574), NM(281), SITE(88963)); truthy(t130652) ? t130652 : Value(array()); })}; invoke(t130650, NM(402), SITE(88964), t130651, uint32_t(1)); }); }); ({ const Value t130654[] = {TX(220)}; invoke(t130653, NM(17), SITE(88965), t130654, uint32_t(1)); }); }); ({ const Value t130656[] = {regex(TX(1528), "")}; invoke(t130655, NM(20), SITE(88966), t130656, uint32_t(1)); }); }); ({ const Value t130658[] = {Value(function(w9498, "", 1, {}, 2))}; invoke(t130657, NM(52), SITE(88967), t130658, uint32_t(1)); }); }); ({ const Value t130660[] = {Value(function(w9499, "", 1, {}, 2))}; invoke(t130659, NM(16), SITE(88968), t130660, uint32_t(1)); }); }); Value l_60577 = ({ const Value t130661 = all6_60576; ({ const Value t130662[] = {Value(function(w9500, "", 1, {Value(x_60575)}, 2))}; invoke(t130661, NM(52), SITE(88969), t130662, uint32_t(1)); }); });
return Value(({ double t130667 = (num(get(element(G.D4_1475, i_60574), NM(444), SITE(88970))) - 9.0); Jmin(t130667, num(({ const Value t130663 = global(NM(14), SITE(88971)); ({ Arr* t130664 = array(1); spread(t130664, ({ const Value t130665 = (truthy(lengthOf(l_60577, SITE(88973))) ? l_60577 : listed({listed({Value(0.0), Value((num(get(element(G.D4_1475, i_60574), NM(444), SITE(88972))) - 9.0))})})); ({ const Value t130666[] = {Value(function(w9501, "", 1, {}, 2))}; invoke(t130665, NM(16), SITE(88974), t130666, uint32_t(1)); }); })); const Value t130664r = invoke(t130663, NM(303), SITE(88975), t130664->a, uint32_t(t130664->n)); keep(t130664); t130664r; }); }))); }));
}
// TAU 48095
Value w9541(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_1674);
}
// bumps 48614
Value w9694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61101 = c[0]; Value b_61102 = c[1]; 
Value out10_61103 = Value(array());
{ Box* j_61104 = box(({ const Value t131657[] = {Value((num(a2_61101) / G.CELL7_1522))}; call(G.floor4_1526, undefined, t131657, uint32_t(1)); }));
for (bool t131656 = false;; t131656 = true) { if (t131656) { j_61104 = box(j_61104->v); (j_61104->v = Value((num(j_61104->v) + 1.0)));
 } if (!less(Value(({ Value t131658 = j_61104->v; (num(t131658) * G.CELL7_1522); })), b_61102, 0)) break;
for (Walk t131659(({ const Value t131660 = self; ({ const Value t131661[] = {get(self, NM(826), SITE(89391)), j_61104->v, Value(function(w9695, "", 0, {Value(reinterpret_cast<uint64_t>(j_61104), 0), self}, 2)), Value(200.0)}; invoke(t131660, NM(668), SITE(89392), t131661, uint32_t(4)); }); })); t131659.next();) { Value s2_61112 = t131659.now();
if (((less(s2_61112, a2_61101, 3) && less(s2_61112, b_61102, 0)) && (!truthy(lengthOf(out10_61103, SITE(89393))) || ((num(s2_61112) - num(({ const Value t131662 = out10_61103; ({ const Value t131663[] = {Value((-1.0))}; invoke(t131662, NM(53), SITE(89394), t131663, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t131664 = out10_61103; ({ const Value t131665[] = {s2_61112}; invoke(t131664, NM(2), SITE(89395), t131665, uint32_t(1)); }); });
}
}
} }
return out10_61103;
}
// q2 48648
double f9703(double a2_61130, double b_61131, double dx_61132, double dy_61133, double j_61124, Value P15_61116, double i_61123, Value g_61118) { 
double o_61134 = (({ double t131695 = (Jmod((j_61124 + b_61131), num(P15_61116)) * num(P15_61116)); (t131695 + Jmod((i_61123 + a2_61130), num(P15_61116))); }) * 2.0);
return ({ double t131696 = (num(element(g_61118, o_61134)) * dx_61132); (t131696 + (num(element(g_61118, (o_61134 + 1.0))) * dy_61133)); });
}
// function 49070
Value w9731(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61387 = c.fn->held_()[0]; const Value ph_61384 = c.fn->held_()[1]; const Value C6_61388 = c.fn->held_()[2]; const Value P15_61386 = c.fn->held_()[3]; const double turn5_61389 = num(c.fn->held_()[4]); const Value W9_61382 = c.fn->held_()[5];  Value x_61391 = c[0]; Value y_61392 = c[1]; 
Value m3_61393 = ({ const Value t132073[] = {add(Value((num(x_61391) * 0.4)), s2_61387), Value(({ double t132074 = (num(y_61392) * 0.4); (t132074 + (num(ph_61384) * 0.01)); }))}; call(G.fb_1560, undefined, t132073, uint32_t(2)); }); Value f3_61394 = ({ const Value t132075[] = {Value((num(x_61391) * 1.3)), add(Value((num(y_61392) * 1.3)), s2_61387)}; call(G.fb_1560, undefined, t132075, uint32_t(2)); }); Value f22_61395 = ({ const Value t132076[] = {Value((num(x_61391) * 3.2)), add(Value((num(y_61392) * 3.2)), s2_61387)}; call(G.fb_1560, undefined, t132076, uint32_t(2)); });
Value X_61396 = add(x_61391, Value((0.03 * num(m3_61393)))); Value Y_61397 = add(y_61392, Value((0.015 * num(f3_61394))));
for (Walk t132077(C6_61388); t132077.next();) { const Value t132078 = listOf(t132077.now()); Value cx_61401 = element(t132078, 0.0); Value cy_61402 = element(t132078, 1.0); Value k_61403 = element(t132078, 2.0);
{
double dx_61404 = (num(X_61396) - num(cx_61401)); double dy_61405 = ((num(Y_61397) - num(cy_61402)) * 1.1); double d2_61406 = (((dx_61404 * dx_61404) + (dy_61405 * dy_61405)) / (((num(P15_61386) * num(P15_61386)) * 0.1) * num(k_61403)));
if ((d2_61406 < 6.0)) {
{
double a2_61407 = (((-turn5_61389) * num(k_61403)) * std::exp((-d2_61406))); double ca_61408 = std::cos(a2_61407); double sa_61409 = std::sin(a2_61407);
(void)(X_61396 = Value((num(add(cx_61401, Value((dx_61404 * ca_61408)))) - (dy_61405 * sa_61409))));
(void)(Y_61397 = add(cy_61402, Value((((dx_61404 * sa_61409) + (dy_61405 * ca_61408)) / 1.1))));
}
}
}
}
Value e_61398 = ({ const Value t132079[] = {Value(({ double t132080 = Jmin(num(x_61391), (num(W9_61382) - num(x_61391))); (t132080 / (num(W9_61382) * 0.2)); }))}; call(G.clamp4_224, undefined, t132079, uint32_t(1)); }); double d_61399 = ({ double t132083 = ({ double t132082 = (({ double t132081 = (0.54 + (0.05 * num(m3_61393))); (t132081 - num(Y_61397)); }) * 5.0); (t132082 + (0.35 * num(f3_61394))); }); (t132083 + (0.2 * num(f22_61395))); }); double b_61400 = ({ double t132084 = (0.2 + (0.08 * num(m3_61393))); (t132084 + (0.03 * num(f3_61394))); });
(void)(G.A_1562 = Value(({ double t132091 = ({ double t132089 = ({ Value t132087 = ({ const Value t132085[] = {Value(d_61399), Value((-0.1)), Value(0.6)}; call(G.ease_227, undefined, t132085, uint32_t(3)); }); (num(t132087) * num(({ const Value t132086[] = {y_61392, Value((b_61400 - 0.07)), Value((b_61400 + 0.09))}; call(G.ease_227, undefined, t132086, uint32_t(3)); }))); }); (t132089 * num(({ const Value t132088[] = {e_61398}; call(G.S5_1551, undefined, t132088, uint32_t(1)); }))); }); (t132091 * num(({ const Value t132090[] = {Value((0.95 + (0.5 * num(m3_61393))))}; call(G.clamp4_224, undefined, t132090, uint32_t(1)); }))); })));
(void)(G.H2_1563 = Value(({ double t132095 = ({ double t132093 = (0.1 * num(({ const Value t132092[] = {Value(d_61399), Value(0.0), Value(1.6)}; call(G.ease_227, undefined, t132092, uint32_t(3)); }))); (t132093 + (0.02 * num(f3_61394))); }); (t132095 + (0.012 * num(({ const Value t132094[] = {Value((num(x_61391) * 0.8)), Value((num(y_61392) * 0.8))}; call(G.wo_1561, undefined, t132094, uint32_t(2)); })))); })));
(void)(G.O_1564 = ({ const Value t132096[] = {Value(({ double t132098 = (0.62 - (1.0 * (num(y_61392) - 0.2))); (t132098 + (0.22 * num(({ const Value t132097[] = {Value(d_61399), Value(0.5), Value(2.4)}; call(G.ease_227, undefined, t132097, uint32_t(3)); })))); }))}; call(G.clamp4_224, undefined, t132096, uint32_t(1)); }));
return undefined;
}
// boxjack 53512
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value p_63670 = c[0]; Value t137343 = c[1]; if (t137343.undef()) t137343 = Value(0.95); Value h4_63671 = t137343; 
(void)({ const Value t137344 = p_63670; ({ const Value t137345[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t137344, NM(330), SITE(93594), t137345, uint32_t(3)); }); });
for (Walk t137346(listed({Value((-1.0)), Value(1.0)})); t137346.next();) { Value d_63672 = t137346.now();
{
(void)({ const Value t137347 = p_63670; ({ const Value t137348[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_63672) * 0.3)), Value(0.07)})}), TX(7062), Value(0.045)}; invoke(t137347, NM(270), SITE(93595), t137348, uint32_t(3)); }); });
(void)({ const Value t137349 = p_63670; ({ const Value t137350[] = {Value((num(d_63672) * 0.3)), Value(0.035), Value(0.035), TX(233)}; invoke(t137349, NM(137), SITE(93596), t137350, uint32_t(4)); }); });
}
}
(void)({ const Value t137351 = p_63670; ({ const Value t137352[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(7062), Value(1.0), Value(0.01)}; invoke(t137351, NM(152), SITE(93597), t137352, uint32_t(7)); }); });
(void)({ const Value t137353 = p_63670; ({ const Value t137354[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_63671) - 0.86))), TX(7068)}; invoke(t137353, NM(152), SITE(93598), t137354, uint32_t(5)); }); });
(void)({ const Value t137355 = p_63670; ({ const Value t137356[] = {Value((-0.19)), Value((num(h4_63671) - 0.06)), Value(0.38), Value(0.045), TX(1687), Value(1.0), Value(0.01)}; invoke(t137355, NM(152), SITE(93599), t137356, uint32_t(7)); }); });
(void)({ const Value t137357 = p_63670; ({ const Value t137358[] = {listed({listed({Value((-0.18)), Value((num(h4_63671) - 0.02))}), listed({Value((-0.2)), add(h4_63671, Value(0.03))})}), TX(1687), Value(0.02)}; invoke(t137357, NM(198), SITE(93600), t137358, uint32_t(3)); }); });
(void)({ const Value t137359 = p_63670; ({ const Value t137360[] = {listed({listed({Value(0.18), Value((num(h4_63671) - 0.02))}), listed({Value(0.2), add(h4_63671, Value(0.03))})}), TX(1687), Value(0.02)}; invoke(t137359, NM(198), SITE(93601), t137360, uint32_t(3)); }); });
(void)({ const Value t137361 = p_63670; ({ const Value t137362[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1683, Value(0.018)}; invoke(t137361, NM(270), SITE(93602), t137362, uint32_t(3)); }); });
return undefined;
}
// band 54934
Value w10188(const Call& c) { (void)c;     Value K_64190 = c[0]; Value R4_64191 = c[1]; Value za_64192 = c[2]; Value zb_64193 = c[3]; Value a2_64194 = c[4]; Value b_64195 = c[5]; 
const Value t138659 = K_64190; needObject(t138659); Value c2_64196 = get(t138659, NM(154), SITE(94419)); Value PX_64197 = get(t138659, NM(311), SITE(94420)); Value PY_64198 = get(t138659, NM(312), SITE(94421)); Value world_64199 = get(t138659, NM(144), SITE(94422)); Value XS_64200 = ({ const Value t138660 = K_64190; ({ const Value t138661[] = {a2_64194, b_64195, get(R4_64191, NM(1321), SITE(94423))}; invoke(t138660, NM(383), SITE(94424), t138661, uint32_t(3)); }); }); double n3_64201 = (num(lengthOf(XS_64200, SITE(94425))) - 1.0);
(void)({ const Value t138662 = c2_64196; invoke(t138662, NM(174), SITE(94426), nullptr, uint32_t(0)); });
{ double k_64205 = 0.0;
for (; (k_64205 <= n3_64201); (k_64205 = (k_64205 + 1.0))) {
{
Value X_64206 = element(XS_64200, k_64205); Value z_64207 = f10189(za_64192, X_64206);
(void)({ const Value t138664 = c2_64196; ({ const Value t138665[] = {({ const Value t138666[] = {X_64206, z_64207}; call(PX_64197, undefined, t138666, uint32_t(2)); }), ({ const Value t138667[] = {({ const Value t138668 = world_64199; ({ const Value t138669[] = {X_64206}; invoke(t138668, NM(40), SITE(94427), t138669, uint32_t(1)); }); }), z_64207}; call(PY_64198, undefined, t138667, uint32_t(2)); })}; invoke(t138664, NM(180), SITE(94428), t138665, uint32_t(2)); }); });
}
} }
{ double k_64208 = n3_64201;
for (; (k_64208 >= 0.0); (k_64208 = (k_64208 - 1.0))) {
{
Value X_64209 = element(XS_64200, k_64208); Value z_64210 = f10189(zb_64193, X_64209);
(void)({ const Value t138671 = c2_64196; ({ const Value t138672[] = {({ const Value t138673[] = {X_64209, z_64210}; call(PX_64197, undefined, t138673, uint32_t(2)); }), ({ const Value t138674[] = {({ const Value t138675 = world_64199; ({ const Value t138676[] = {X_64209}; invoke(t138675, NM(40), SITE(94429), t138676, uint32_t(1)); }); }), z_64210}; call(PY_64198, undefined, t138674, uint32_t(2)); })}; invoke(t138671, NM(180), SITE(94430), t138672, uint32_t(2)); }); });
}
} }
(void)({ const Value t138677 = c2_64196; invoke(t138677, NM(179), SITE(94431), nullptr, uint32_t(0)); });
return undefined;
}
// hex3 55535
Value w10197(const Call& c) { (void)c;     Value s2_64250 = c[0]; 
return ({ const Value t138730 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t138731[] = {Value(function(w10198, "", 1, {s2_64250}, 2))}; invoke(t138730, NM(16), SITE(94470), t138731, uint32_t(1)); }); });
}
// drop 56176
Value w10243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_64412 = c[0]; Value e_64413 = c[1]; 
(void)({ const Value t139052 = get(self, NM(250), SITE(94598)); ({ const Value t139053[] = {k_64412}; invoke(t139052, NM(516), SITE(94599), t139053, uint32_t(1)); }); });
(void)({ const Value t139054 = self; const Value t139056 = get(t139054, NM(3005), SITE(94600)); const double t139057 = (num(t139056) - (({ Value t139058 = get(e_64413, NM(799), SITE(94601)); (num(t139058) * num(get(e_64413, NM(215), SITE(94602)))); }) * 4.0)); set(t139054, NM(3005), Value(t139057), SITE(94603)); t139057; });
(void)({ Value t139061 = get(e_64413, NM(339), SITE(94606)); ({ const double t139060 = ({ const double t139059 = 0.0; set(get(e_64413, NM(339), SITE(94604)), NM(40), Value(t139059), SITE(94605)); t139059; }); set(t139061, NM(27), Value(t139060), SITE(94607)); t139060; }); });
return undefined;
}
// boulder 56875
Value w10285(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64754 = c[0]; 
Value l_64755 = Value(array()); Value c2_64756 = Value(array());
{ double i_64757 = 0.0;
for (; (i_64757 <= 7.0); (i_64757 = (i_64757 + 1.0))) {
{
double a2_64758 = (M_PI * (1.0 - (i_64757 / 7.0))); double r_64759 = (0.84 + (0.22 * num(({ const Value t139799[] = {s2_64754, Value(i_64757)}; call(G.hash_228, undefined, t139799, uint32_t(2)); })))); Value p_64760 = listed({Value(((std::cos(a2_64758) * r_64759) * (1.0 + (0.3 * num(({ const Value t139800[] = {s2_64754, Value(20.0)}; call(G.hash_228, undefined, t139800, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_64758), 0.72) * r_64759) * (0.7 + (0.2 * num(({ const Value t139801[] = {s2_64754, Value(21.0)}; call(G.hash_228, undefined, t139801, uint32_t(2)); })))))))});
(void)({ const Value t139802 = l_64755; ({ const Value t139803[] = {p_64760}; invoke(t139802, NM(2), SITE(95114), t139803, uint32_t(1)); }); });
if (((i_64757 > 1.0) && (i_64757 < 7.0))) {
(void)({ const Value t139804 = c2_64756; ({ const Value t139805[] = {p_64760}; invoke(t139804, NM(2), SITE(95115), t139805, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t139811 = listed({({ Arr* t139806 = array(2); spread(t139806, c2_64756); spread(t139806, ({ const Value t139809 = ({ const Value t139808 = ({ const Value t139807 = c2_64756; invoke(t139807, NM(226), SITE(95116), nullptr, uint32_t(0)); }); invoke(t139808, NM(216), SITE(95117), nullptr, uint32_t(0)); }); ({ const Value t139810[] = {Value(function(w10286, "", 2, {s2_64754}, 2))}; invoke(t139809, NM(16), SITE(95118), t139810, uint32_t(1)); }); })); Value{t139806}; })}); set(l_64755, NM(258), t139811, SITE(95119)); t139811; });
return l_64755;
}
// function 57002
Value w10306(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64861 = c[0]; 
return ({ const Value t139944[] = {s2_64861, Value(0.5)}; call(G.branches_1913, undefined, t139944, uint32_t(2)); });
}
// fivetowers 62115
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value K_65200 = c[0]; Value i_65201 = c[1]; Value T5_65202 = c[2]; 
Value g_65203 = ({ const Value t140833 = K_65200; ({ const Value t140834[] = {Value(0.42), get(T5_65202, NM(250), SITE(95676)), Value(2.2)}; invoke(t140833, NM(30), SITE(95677), t140834, uint32_t(3)); }); }); Value P15_65204 = f128(K_65200, T5_65202, made(SHAPE(1317), {g_65203, Value((less(({ const Value t140835 = T5_65202; ({ const Value t140836[] = {Value(1.0)}; invoke(t140835, NM(152), SITE(95678), t140836, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t140837[] = {K_65200, P15_65204, Value(190.0), Value(24.0), get(i_65201, NM(131), SITE(95679))}; call(G.scree_1965, undefined, t140837, uint32_t(5)); });
for (Walk t140838(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t140838.next();) { const Value t140839 = listOf(t140838.now()); Value a2_65205 = element(t140839, 0.0); Value w_65206 = element(t140839, 1.0); Value h4_65207 = element(t140839, 2.0);
(void)({ const Value t140840[] = {K_65200, P15_65204, a2_65205, Value((num(w_65206) * (0.9 + (0.3 * num(({ const Value t140841 = T5_65202; ({ const Value t140842[] = {Value(4.0), a2_65205}; invoke(t140841, NM(152), SITE(95680), t140842, uint32_t(2)); }); })))))), Value((num(h4_65207) * (0.85 + (0.3 * num(({ const Value t140843 = T5_65202; ({ const Value t140844[] = {Value(5.0), a2_65205}; invoke(t140843, NM(152), SITE(95681), t140844, uint32_t(2)); }); })))))), add(get(i_65201, NM(131), SITE(95682)), a2_65205)}; call(G.tower2_1964, undefined, t140840, uint32_t(6)); });
}
(void)({ const Value t140845[] = {K_65200, P15_65204, Value(185.0), Value(15.0), add(get(i_65201, NM(131), SITE(95683)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1965, undefined, t140845, uint32_t(6)); });
return undefined;
}
// twincastles 62316
Value w10370(const Call& c) { Globals& G = *now_; (void)c;     Value K_65341 = c[0]; Value i_65342 = c[1]; Value T5_65343 = c[2]; 
Value g_65344 = ({ const Value t141242 = K_65341; ({ const Value t141243[] = {Value(0.5), get(T5_65343, NM(250), SITE(95904))}; invoke(t141242, NM(30), SITE(95905), t141243, uint32_t(2)); }); }); Value P15_65345 = f128(K_65341, T5_65343, made(SHAPE(1317), {g_65344, Value((less(({ const Value t141244 = T5_65343; ({ const Value t141245[] = {Value(1.0)}; invoke(t141244, NM(152), SITE(95906), t141245, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_65346 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_65347 = ({ const Value t141246[] = {K_65341, get(i_65342, NM(133), SITE(95907)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__651, undefined, t141246, uint32_t(4)); }); Value green4_65348 = ({ const Value t141247[] = {K_65341, get(i_65342, NM(133), SITE(95908)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__651, undefined, t141247, uint32_t(3)); });
for (Walk t141248(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t141248.next();) { const Value t141249 = listOf(t141248.now()); Value a2_65349 = element(t141249, 0.0); Value w_65350 = element(t141249, 1.0); Value h4_65351 = element(t141249, 2.0);
{
double flat11_65352 = (num(w_65350) * 0.4); Value l_65354 = listed({listed({Value((num(a2_65349) - num(w_65350))), Value((-16.0))})});
{ double e_65360 = 0.0;
for (; (e_65360 <= 40.0); (e_65360 = (e_65360 + 1.0))) {
{
double x_65361 = ({ double t141252 = (num(a2_65349) - num(w_65350)); (t141252 + (({ double t141251 = (2.0 * num(w_65350)); (t141251 * e_65360); }) / 40.0)); });
(void)({ const Value t141253 = l_65354; ({ const Value t141254[] = {listed({Value(x_65361), Value(f10371(Value(x_65361), a2_65349, flat11_65352, w_65350, h4_65351, i_65342))})}; invoke(t141253, NM(2), SITE(95909), t141254, uint32_t(1)); }); });
}
} }
(void)({ const Value t141255 = l_65354; ({ const Value t141256[] = {listed({add(a2_65349, w_65350), Value((-16.0))})}; invoke(t141255, NM(2), SITE(95910), t141256, uint32_t(1)); }); });
(void)({ const Value t141257 = P15_65345; ({ const Value t141258[] = {l_65354, rock3_65347}; invoke(t141257, NM(260), SITE(95911), t141258, uint32_t(2)); }); });
(void)({ const Value t141259 = P15_65345; ({ const Value t141260[] = {({ Arr* t141261 = array(5); t141261->push(listed({add(a2_65349, Value((flat11_65352 * 0.4))), Value((num(h4_65351) - 8.0))})); spread(t141261, ({ const Value t141262 = l_65354; ({ const Value t141263[] = {Value(function(w10372, "", 1, {a2_65349, Value(flat11_65352)}, 2))}; invoke(t141262, NM(52), SITE(95912), t141263, uint32_t(1)); }); })); t141261->push(listed({add(a2_65349, w_65350), Value((-14.0))})); t141261->push(listed({add(a2_65349, Value((num(w_65350) * 0.3))), Value((-14.0))})); t141261->push(listed({add(a2_65349, Value((flat11_65352 * 0.7))), Value((num(h4_65351) * 0.4))})); Value{t141261}; }), Value(0.13)}; invoke(t141259, NM(265), SITE(95913), t141260, uint32_t(2)); }); });
Value g__65355 = listed({listed({Value((num(a2_65349) - num(w_65350))), Value((-16.0))})});
{ double e_65363 = 0.0;
for (; (e_65363 <= 24.0); (e_65363 = (e_65363 + 1.0))) {
{
double x_65364 = ({ double t141266 = (num(a2_65349) - num(w_65350)); (t141266 + (({ double t141265 = (2.0 * num(w_65350)); (t141265 * e_65363); }) / 24.0)); });
(void)({ const Value t141267 = g__65355; ({ const Value t141268[] = {listed({Value(x_65364), Value(({ double t141270 = f10371(Value(x_65364), a2_65349, flat11_65352, w_65350, h4_65351, i_65342); Jmin(t141270, ((num(h4_65351) * (0.2 + (0.26 * num(({ const Value t141269[] = {get(i_65342, NM(131), SITE(95914)), Value(e_65363), add(a2_65349, Value(7.0))}; call(G.hash_228, undefined, t141269, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t141267, NM(2), SITE(95915), t141268, uint32_t(1)); }); });
}
} }
(void)({ const Value t141271 = g__65355; ({ const Value t141272[] = {listed({add(a2_65349, w_65350), Value((-16.0))})}; invoke(t141271, NM(2), SITE(95916), t141272, uint32_t(1)); }); });
(void)({ const Value t141273 = P15_65345; ({ const Value t141274[] = {g__65355, green4_65348, Value(false)}; invoke(t141273, NM(260), SITE(95917), t141274, uint32_t(3)); }); });
Value v_65356 = Value(array());
{ double e_65365 = 0.0;
for (; (e_65365 < 12.0); (e_65365 = (e_65365 + 1.0))) {
{
Value x_65366 = add(a2_65349, Value(({ double t141277 = (num(w_65350) * 1.3); (t141277 * (num(({ const Value t141276[] = {get(i_65342, NM(131), SITE(95918)), Value(e_65365), add(a2_65349, Value(9.0))}; call(G.hash_228, undefined, t141276, uint32_t(3)); })) - 0.5)); }))); double b_65367 = ({ double t141279 = f10371(x_65366, a2_65349, flat11_65352, w_65350, h4_65351, i_65342); (t141279 * (0.6 + (0.3 * num(({ const Value t141278[] = {get(i_65342, NM(131), SITE(95919)), Value(e_65365), add(a2_65349, Value(11.0))}; call(G.hash_228, undefined, t141278, uint32_t(3)); }))))); });
if ((b_65367 > (num(h4_65351) * 0.4))) {
(void)({ const Value t141280 = v_65356; ({ const Value t141281[] = {listed({listed({x_65366, Value(b_65367)}), listed({add(x_65366, Value(1.5)), Value((b_65367 - 6.0))}), listed({Value((num(x_65366) - 1.0)), Value((b_65367 - 13.0))})})}; invoke(t141280, NM(2), SITE(95920), t141281, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141282 = P15_65345; ({ const Value t141283[] = {v_65356, ({ const Value t141284 = K_65341; ({ const Value t141285[] = {G.BLACK2_423, Value(0.22)}; invoke(t141284, NM(248), SITE(95921), t141285, uint32_t(2)); }); }), Value(0.8)}; invoke(t141282, NM(261), SITE(95922), t141283, uint32_t(3)); }); });
{ double e_65368 = 0.0;
for (; (e_65368 < 14.0); (e_65368 = (e_65368 + 1.0))) {
{
Value x_65369 = add(a2_65349, Value(({ double t141288 = (num(w_65350) * 1.8); (t141288 * (num(({ const Value t141287[] = {get(i_65342, NM(131), SITE(95923)), Value(e_65368), add(a2_65349, Value(13.0))}; call(G.hash_228, undefined, t141287, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t141289 = P15_65345; ({ const Value t141290[] = {x_65369, Value(({ double t141293 = (f10371(x_65369, a2_65349, flat11_65352, w_65350, h4_65351, i_65342) - 3.0); Jmin(t141293, (({ double t141292 = (num(h4_65351) * 0.3); (t141292 * num(({ const Value t141291[] = {get(i_65342, NM(131), SITE(95924)), Value(e_65368), add(a2_65349, Value(15.0))}; call(G.hash_228, undefined, t141291, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t141294[] = {get(i_65342, NM(131), SITE(95925)), Value(e_65368), add(a2_65349, Value(17.0))}; call(G.hash_228, undefined, t141294, uint32_t(3)); }))))), (truthy(Jmod(e_65368, 3.0)) ? TX(86) : TX(92)), Value(Jmod(e_65368, 5.0))}; invoke(t141289, NM(276), SITE(95926), t141290, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t141295 = P15_65345; ({ const Value t141296[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_65346}; invoke(t141295, NM(107), SITE(95927), t141296, uint32_t(5)); }); });
(void)({ const Value t141297 = P15_65345; ({ const Value t141298[] = {listed({({ const Value t141299 = global(NM(169), SITE(95928)); ({ const Value t141300[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10373, "", 2, {}, 2))}; invoke(t141299, NM(125), SITE(95929), t141300, uint32_t(2)); }); })}), s2_65346, Value(1.2)}; invoke(t141297, NM(261), SITE(95930), t141298, uint32_t(3)); }); });
(void)({ const Value t141301 = P15_65345; ({ const Value t141302[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_65346, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t141301, NM(90), SITE(95931), t141302, uint32_t(8)); }); });
(void)({ const Value t141303 = P15_65345; ({ const Value t141304[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_65346}; invoke(t141303, NM(107), SITE(95932), t141304, uint32_t(5)); }); });
(void)({ const Value t141305 = P15_65345; ({ const Value t141306[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_65342, NM(131), SITE(95933))}; invoke(t141305, NM(269), SITE(95934), t141306, uint32_t(9)); }); });
(void)({ const Value t141307 = P15_65345; ({ const Value t141308[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t141309 = P15_65345; ({ const Value t141310[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t141309, NM(264), SITE(95935), t141310, uint32_t(1)); }); })}; invoke(t141307, NM(260), SITE(95936), t141308, uint32_t(2)); }); });
(void)({ const Value t141311 = P15_65345; ({ const Value t141312[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_65346}; invoke(t141311, NM(260), SITE(95937), t141312, uint32_t(2)); }); });
(void)({ const Value t141313 = P15_65345; ({ const Value t141314[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_65342, NM(131), SITE(95938)), Value(1.0)), made(SHAPE(1322), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t141313, NM(269), SITE(95939), t141314, uint32_t(10)); }); });
(void)({ const Value t141315 = P15_65345; ({ const Value t141316[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t141315, NM(267), SITE(95940), t141316, uint32_t(3)); }); });
(void)({ const Value t141317 = P15_65345; ({ const Value t141318[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t141317, NM(267), SITE(95941), t141318, uint32_t(3)); }); });
return undefined;
}
// X 62680
Value w10416(const Call& c) { Globals& G = *now_; (void)c;   const Value i_65607 = c.fn->held_()[0]; const double d_65608 = num(c.fn->held_()[1]); const Value sd_65609 = c.fn->held_()[2];  Value z_65610 = c[0]; 
return ({ Value t141926 = ({ Value t141922 = get(i_65607, NM(77), SITE(96370)); add(t141922, Value(((d_65608 * (num(z_65610) - 70.0)) * 0.1))); }); add(t141926, Value(({ double t141925 = (34.0 * std::sin(({ double t141923 = ((num(z_65610) - 70.0) / 150.0); (t141923 + Jmod(num(sd_65609), 6.0)); }))); (t141925 * num(({ const Value t141924[] = {Value(((num(z_65610) - 70.0) / 260.0))}; call(G.clamp4_224, undefined, t141924, uint32_t(1)); }))); }))); });
}
// high4 63109
double f10476(double i_65892, double e_65893, Value d_65881, Value sd_65832, Value i0_65826, double m3_65835) { Globals& G = *now_; 
return (({ double t142607 = Jmin(1.0, (num(element(d_65881, i_65892)) * 5.0)); (t142607 * (5.0 + (8.0 * num(({ const Value t142606[] = {sd_65832, Value(1706.0), add(i0_65826, Value(i_65892)), Value(e_65893)}; call(G.hash_228, undefined, t142606, uint32_t(4)); }))))); }) * m3_65835);
}
// function 63925
Value w10559(const Call& c) { (void)c;   const Value l_66212 = c.fn->held_()[0]; const Value c2_66213 = c.fn->held_()[1]; const Value T5_66209 = c.fn->held_()[2];  const Value t143222 = listOf(c[0]); Value x_66218 = element(t143222, 0.0); Value y_66219 = element(t143222, 1.0); Value e_66220 = c[1]; 
if (truthy(e_66220)) {
{
const Value t143223 = listOf(element(l_66212, (num(e_66220) - 1.0))); Value a2_66221 = element(t143223, 0.0); Value b_66222 = element(t143223, 1.0);
(void)({ const Value t143224 = c2_66213; ({ const Value t143225[] = {Value((num(add(a2_66221, x_66218)) / 2.0)), Value(({ double t143226 = (num(add(b_66222, y_66219)) / 2.0); (t143226 + (0.3 * num(get(T5_66209, NM(250), SITE(97180))))); })), x_66218, y_66219}; invoke(t143224, NM(227), SITE(97181), t143225, uint32_t(4)); }); });
}
} else {
(void)({ const Value t143227 = c2_66213; ({ const Value t143228[] = {x_66218, y_66219}; invoke(t143227, NM(181), SITE(97182), t143228, uint32_t(2)); }); });
}
return undefined;
}
// hexed 64512
Value w10608(const Call& c) { (void)c;     Value h4_66408 = c[0]; 
return ({ const Value t143673 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t143674[] = {Value(function(w10609, "", 1, {h4_66408}, 2))}; invoke(t143673, NM(16), SITE(97455), t143674, uint32_t(1)); }); });
}
// function 64611
Value w10627(const Call& c) { (void)c;   const Value f3_66487 = c.fn->held_()[0];  Value __66488 = c[0]; Value i_66489 = c[1]; 
return ({ const Value t143823[] = {add(i_66489, Value(1.0))}; call(f3_66487, undefined, t143823, uint32_t(1)); });
}
// function 65862
Value w10732(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67098 = c.fn->held_()[0]; const Value P15_67101 = c.fn->held_()[1]; const Value q2_67099 = c.fn->held_()[2]; const Value T5_67100 = c.fn->held_()[3];   
(void)({ const Value t145684[] = {K_67098, P15_67101, Value(0.0), get(q2_67099, NM(135), SITE(98714))}; call(G.lyingDog_2121, undefined, t145684, uint32_t(4)); });
if (less(({ const Value t145685 = T5_67100; ({ const Value t145686[] = {Value(2.0)}; invoke(t145685, NM(152), SITE(98715), t145686, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t145687[] = {K_67098, P15_67101, Value(2.4), add(get(q2_67099, NM(135), SITE(98716)), Value(1.0))}; call(G.lyingDog_2121, undefined, t145687, uint32_t(4)); });
}
return undefined;
}
// greats 66908
Value w10820(const Call& c) { Globals& G = *now_; (void)c;     Value K_67552 = c[0]; Value t_67553 = c[1]; 
if (truthy(get(t_67553, NM(3047), SITE(99244)))) {
return get(t_67553, NM(3047), SITE(99245));
}
if (!equal(({ const Value t146646[] = {K_67552, t_67553}; call(G.typeOf_2175, undefined, t146646, uint32_t(2)); }), TX(38))) {
return ({ const Value t146647 = Value(array()); set(t_67553, NM(3047), t146647, SITE(99246)); t146647; });
}
Value l_67554 = ({ const Value t146650 = ({ const Value t146648 = G.GREAT_2171; ({ const Value t146649[] = {Value(function(w10821, "", 2, {K_67552, t_67553}, 2))}; invoke(t146648, NM(16), SITE(99247), t146649, uint32_t(1)); }); }); ({ const Value t146651[] = {Value(function(w10822, "", 2, {}, 2))}; invoke(t146650, NM(67), SITE(99248), t146651, uint32_t(1)); }); }); double room8_67555 = ({ double t146653 = (({ Value t146652 = get(t_67553, NM(75), SITE(99249)); (num(t146652) - num(get(t_67553, NM(77), SITE(99250)))); }) - 700.0); (t146653 / num(lengthOf(l_67554, SITE(99251)))); }); Value busy3_67556 = ({ const Value t146654 = get(K_67552, NM(144), SITE(99252)); ({ const Value t146655[] = {get(t_67553, NM(77), SITE(99253)), get(t_67553, NM(75), SITE(99254)), TX(194)}; invoke(t146654, NM(74), SITE(99255), t146655, uint32_t(3)); }); });
return ({ const Value t146660 = ({ const Value t146658 = ({ const Value t146656 = l_67554; ({ const Value t146657[] = {Value(function(w10823, "", 2, {t_67553, Value(room8_67555), busy3_67556}, 2))}; invoke(t146656, NM(16), SITE(99256), t146657, uint32_t(1)); }); }); ({ const Value t146659[] = {Value(function(w10824, "", 3, {busy3_67556}, 2))}; invoke(t146658, NM(52), SITE(99257), t146659, uint32_t(1)); }); }); set(t_67553, NM(3047), t146660, SITE(99258)); t146660; });
}
// shade3 68249
Value w10910(const Call& c) { (void)c;     Value K_67835 = c[0]; Value P15_67836 = c[1]; Value l_67837 = c[2]; Value d_67838 = c[3]; Value al_67839 = c[4]; 
Value c2_67840 = get(K_67835, NM(154), SITE(99531));
(void)({ const Value t147060 = c2_67840; invoke(t147060, NM(31), SITE(99532), nullptr, uint32_t(0)); });
(void)({ const Value t147061 = P15_67836; ({ const Value t147062[] = {l_67837}; invoke(t147061, NM(259), SITE(99533), t147062, uint32_t(1)); }); });
(void)({ const Value t147063 = c2_67840; invoke(t147063, NM(305), SITE(99534), nullptr, uint32_t(0)); });
(void)({ const Value t147064 = P15_67836; ({ const Value t147065[] = {d_67838, al_67839}; invoke(t147064, NM(265), SITE(99535), t147065, uint32_t(2)); }); });
(void)({ const Value t147066 = c2_67840; invoke(t147066, NM(38), SITE(99536), nullptr, uint32_t(0)); });
return undefined;
}
// function 68274
Value w10914(const Call& c) { (void)c;   const Value R4_67857 = c.fn->held_()[0];  Value p_67861 = c[0]; 
return ({ Arr* t147116 = array(1); spread(t147116, p_67861); const Value t147116r = call(R4_67857, undefined, t147116->a, uint32_t(t147116->n)); keep(t147116); t147116r; });
}
// function 68837
Value w10967(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68204 = c.fn->held_()[0];  Value __68209 = c[0]; Value e_68210 = c[1]; 
return listed({Value(((-30.0) + (num(e_68210) * 12.0))), ({ Value t148129 = listed({TX(2098), TX(2006), TX(2100)}); element(t148129, Jmod(num(e_68210), 3.0)); }), ({ Value t148130 = G.PAINT_2241; element(t148130, Jmod(num(add(e_68210, get(i_68204, NM(131), SITE(100150)))), 7.0)); }), Value((truthy(double(i32(num(e_68210)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// oldsawmill 69070
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value K_68328 = c[0]; Value i_68329 = c[1]; Value T5_68330 = c[2]; 
Value P15_68331 = ({ const Value t148514[] = {K_68328, T5_68330, made(SHAPE(209), {Value((less(({ const Value t148515 = T5_68330; ({ const Value t148516[] = {Value(1.0)}; invoke(t148515, NM(152), SITE(100409), t148516, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148514, uint32_t(3)); });
(void)({ const Value t148517 = P15_68331; ({ const Value t148518[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t148517, NM(260), SITE(100410), t148518, uint32_t(2)); }); });
(void)({ const Value t148519 = P15_68331; ({ const Value t148520[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t148519, NM(265), SITE(100411), t148520, uint32_t(2)); }); });
(void)({ const Value t148521 = P15_68331; ({ const Value t148522[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t148521, NM(261), SITE(100412), t148522, uint32_t(3)); }); });
(void)({ const Value t148523 = P15_68331; ({ const Value t148524[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t148523, NM(107), SITE(100413), t148524, uint32_t(5)); }); });
(void)({ const Value t148525 = P15_68331; ({ const Value t148526[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t148525, NM(260), SITE(100414), t148526, uint32_t(2)); }); });
(void)({ const Value t148527 = P15_68331; ({ const Value t148528[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t148527, NM(107), SITE(100415), t148528, uint32_t(5)); }); });
(void)({ const Value t148529 = P15_68331; ({ const Value t148530[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t148529, NM(261), SITE(100416), t148530, uint32_t(3)); }); });
{ double e_68332 = 0.0;
for (; (e_68332 < 9.0); (e_68332 = (e_68332 + 1.0))) {
(void)({ const Value t148532 = P15_68331; ({ const Value t148533[] = {Value(({ double t148534 = ((-28.0) + (Jmod(e_68332, 5.0) * 1.5)); (t148534 + ((e_68332 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_68332 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t148532, NM(246), SITE(100417), t148533, uint32_t(4)); }); });
} }
return undefined;
}
// runwayjets 69238
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value K_68432 = c[0]; Value i_68433 = c[1]; Value T5_68434 = c[2]; 
Value P15_68435 = ({ const Value t148786[] = {K_68432, T5_68434, made(SHAPE(844), {({ const Value t148787 = K_68432; ({ const Value t148788[] = {Value(1.1), get(T5_68434, NM(250), SITE(100569))}; invoke(t148787, NM(30), SITE(100570), t148788, uint32_t(2)); }); })})}; call(G.kit3_2231, undefined, t148786, uint32_t(3)); });
(void)({ const Value t148789 = P15_68435; ({ const Value t148790[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t148789, NM(107), SITE(100571), t148790, uint32_t(6)); }); });
{ double e_68437 = (-12.0);
for (; (e_68437 < 13.0); (e_68437 = (e_68437 + 1.0))) {
(void)({ const Value t148792 = P15_68435; ({ const Value t148793[] = {Value((e_68437 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_68437) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t148792, NM(272), SITE(100572), t148793, uint32_t(6)); }); });
} }
(void)({ const Value t148794 = P15_68435; ({ const Value t148795[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t148794, NM(107), SITE(100573), t148795, uint32_t(5)); }); });
(void)({ const Value t148796 = P15_68435; ({ const Value t148797[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_68433, NM(131), SITE(100574))}; invoke(t148796, NM(269), SITE(100575), t148797, uint32_t(9)); }); });
{ double e_68438 = 0.0;
for (; (e_68438 < 3.0); (e_68438 = (e_68438 + 1.0))) {
(void)({ const Value t148799[] = {P15_68435, Value((20.0 + (e_68438 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2246, undefined, t148799, uint32_t(4)); });
} }
if (!truthy(({ const Value t148800[] = {K_68432}; call(G.day6_2232, undefined, t148800, uint32_t(1)); }))) {
return undefined;
}
double t_68436 = Jmod(num(get(K_68432, NM(148), SITE(100576))), 34.0);
{ double e_68439 = 0.0;
for (; (e_68439 < 2.0); (e_68439 = (e_68439 + 1.0))) {
{
double u_68440 = (t_68436 - (e_68439 * 2.4));
if (((u_68440 < 0.0) || (u_68440 > 15.0))) {
continue;
}
double x_68441 = ((-230.0) + ((5.4 * u_68440) * u_68440)); double up6_68442 = Jmax(0.0, (x_68441 + 20.0)); double a2_68443 = (0.32 * num(({ const Value t148802[] = {Value(up6_68442), Value(0.0), Value(160.0)}; call(G.ease_227, undefined, t148802, uint32_t(3)); }))); double y_68444 = ((-0.4) + ((up6_68442 * up6_68442) * 0.00062)); double al_68445 = ({ Value t148805 = ({ const Value t148803[] = {Value(u_68440), Value(0.0), Value(0.7)}; call(G.ease_227, undefined, t148803, uint32_t(3)); }); (num(t148805) * (1.0 - num(({ const Value t148804[] = {Value(up6_68442), Value(520.0), Value(700.0)}; call(G.ease_227, undefined, t148804, uint32_t(3)); })))); });
if ((al_68445 < 0.02)) {
continue;
}
(void)({ const Value t148806 = get(K_68432, NM(154), SITE(100577)); const Value t148808 = get(t148806, NM(45), SITE(100578)); const double t148809 = (num(t148808) * al_68445); set(t148806, NM(45), Value(t148809), SITE(100579)); t148809; });
{ double q2_68446 = 7.0;
for (; (q2_68446 > 0.0); (q2_68446 = (q2_68446 - 1.0))) {
(void)({ Value t148818 = get(K_68432, NM(154), SITE(100580)); Value t148819 = ({ const Value t148811 = P15_68435; ({ const Value t148812[] = {Value(((x_68441 - 8.0) - (q2_68446 * 5.0)))}; invoke(t148811, NM(108), SITE(100581), t148812, uint32_t(1)); }); }); Value t148820 = ({ const Value t148813 = P15_68435; ({ const Value t148814[] = {Value(((y_68444 + 1.4) - ((a2_68443 * q2_68446) * 4.0)))}; invoke(t148813, NM(256), SITE(100582), t148814, uint32_t(1)); }); }); double t148821 = ({ double t148815 = (0.7 + (q2_68446 * 0.28)); (t148815 * num(get(P15_68435, NM(250), SITE(100583)))); }); Value t148822 = ({ const Value t148816 = K_68432; ({ const Value t148817[] = {get(get(K_68432, NM(186), SITE(100584)), NM(289), SITE(100585)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t148816, NM(249), SITE(100586), t148817, uint32_t(3)); }); }); double t148823 = (0.22 * (1.0 - (q2_68446 / 8.0))); f68(t148818, t148819, t148820, t148821, t148822, Value(t148823), Value(q2_68446)); });
} }
(void)({ const Value t148824[] = {P15_68435, Value(x_68441), Value(y_68444), Value(1.0), Value(a2_68443)}; call(G.fighter_2246, undefined, t148824, uint32_t(5)); });
(void)({ const Value t148825 = P15_68435; ({ const Value t148826[] = {Value((x_68441 - 9.0)), Value((y_68444 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t148825, NM(274), SITE(100587), t148826, uint32_t(5)); }); });
(void)({ const Value t148827 = P15_68435; ({ const Value t148828[] = {Value((x_68441 - (8.8 * std::cos(a2_68443)))), Value(((y_68444 + 1.5) - (8.8 * std::sin(a2_68443)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t148827, NM(246), SITE(100588), t148828, uint32_t(5)); }); });
(void)({ const Value t148829 = get(K_68432, NM(154), SITE(100589)); const Value t148831 = get(t148829, NM(45), SITE(100590)); const double t148832 = (num(t148831) / al_68445); set(t148829, NM(45), Value(t148832), SITE(100591)); t148832; });
}
} }
return undefined;
}
// function 69615
Value w11039(const Call& c) { (void)c;   const double a2_68674 = num(c.fn->held_()[0]);  Value __68675 = c[0]; Value e_68676 = c[1]; 
return listed({listed({Value((a2_68674 + (num(e_68676) * 4.86))), Value(0.0)}), listed({Value((a2_68674 + (num(e_68676) * 4.86))), Value(4.4)})});
}
// flock 69743
Value w11062(const Call& c) { Globals& G = *now_; (void)c;     Value K_68788 = c[0]; Value q2_68789 = c[1]; Value k_68790 = c[2]; Value n3_68791 = c[3]; Value wide4_68792 = c[4]; Value t149715 = c[5]; if (t149715.undef()) t149715 = Value(object()); Value o_68793 = t149715; 
{ Box* e_68794 = box(Value(0.0));
for (bool t149716 = false;; t149716 = true) { if (t149716) { e_68794 = box(e_68794->v); (e_68794->v = Value((num(e_68794->v) + 1.0)));
 } if (!less(e_68794->v, n3_68791, 0)) break;
{
double t_68796 = ({ double t149718 = ({ Value t149717 = get(K_68788, NM(148), SITE(101135)); (num(t149717) * (0.1 + (0.06 * num(f11063(1.0, q2_68789, e_68794))))); }); (t149718 + (num(f11063(2.0, q2_68789, e_68794)) * 9.0)); });
(void)({ const Value t149719 = K_68788; ({ const Value t149720[] = {(truthy(({ const Value t149721 = get(o_68793, NM(475), SITE(101137)); !truthy(t149721) ? t149721 : e_68794->v; })) ? get(o_68793, NM(475), SITE(101136)) : k_68790), ({ Value t149723 = get(q2_68789, NM(77), SITE(101138)); add(t149723, Value(((((num(({ Value t149722 = add(e_68794->v, Value(0.5)); add(t149722, Value((0.6 * (num(f11063(3.0, q2_68789, e_68794)) - 0.5)))); })) / num(n3_68791)) - 0.5) * 2.0) * num(wide4_68792)))); }), get(q2_68789, NM(133), SITE(101139)), made(SHAPE(1699), {Value((less(f11063(4.0, q2_68789, e_68794), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_68793, NM(541), SITE(101140))) ? Value(0.0) : ({ const Value t149724[] = {Value(std::sin(t_68796)), Value((-0.3)), Value(0.1)}; call(G.ease_227, undefined, t149724, uint32_t(3)); })), ({ double t149726 = ({ Value t149725 = get(K_68788, NM(148), SITE(101141)); (num(t149725) * num(add(Value(1.0), f11063(5.0, q2_68789, e_68794)))); }); add(Value(t149726), e_68794->v); }), ({ Value t149730 = ({ const Value t149727 = get(o_68793, NM(840), SITE(101142)); truthy(t149727) ? t149727 : listed({TX(52)}); }); element(t149730, double(i32(({ Value t149729 = f11063(6.0, q2_68789, e_68794); (num(t149729) * num(lengthOf(({ const Value t149728 = get(o_68793, NM(840), SITE(101143)); truthy(t149728) ? t149728 : listed({Value(1.0)}); }), SITE(101144)))); })) | i32(0.0))); }), get(o_68793, NM(786), SITE(101145)), Value(({ Value t149732 = ({ const Value t149731 = get(o_68793, NM(158), SITE(101146)); truthy(t149731) ? t149731 : Value(1.0); }); (num(t149732) * (0.88 + (0.2 * num(f11063(7.0, q2_68789, e_68794))))); })), TX(7867), get(o_68793, NM(866), SITE(101147))})}; invoke(t149719, NM(973), SITE(101148), t149720, uint32_t(4)); }); });
}
} }
return undefined;
}
// canyonwalk 69980
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value K_68941 = c[0]; Value q2_68942 = c[1]; Value T5_68943 = c[2]; 
(void)({ const Value t150082[] = {K_68941, q2_68942, Value(2.0), Value(7.0), made(SHAPE(1708), {TX(76), Value(2.0), TX(7589)})}; call(G.walkers_2271, undefined, t150082, uint32_t(5)); });
return undefined;
}
// showgirls 70064
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value K_68998 = c[0]; Value q2_68999 = c[1]; Value T5_69000 = c[2]; 
if (less(get(get(K_68998, NM(145), SITE(101448)), NM(128), SITE(101449)), Value(0.3), 1)) {
return undefined;
}
Value P15_69001 = f128(K_68998, T5_69000, undefined); Value c2_69002 = ({ Value t150193 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t150193, Jmod(std::fabs(num(get(q2_68999, NM(135), SITE(101450)))), 3.0)); }); double sw_69003 = (0.1 * std::sin((num(get(K_68998, NM(148), SITE(101451))) * 2.0)));
for (Walk t150194(listed({Value((-1.0)), Value(1.0)})); t150194.next();) { Value a2_69004 = t150194.now();
{
{ double e_69005 = 0.0;
for (; (e_69005 < 7.0); (e_69005 = (e_69005 + 1.0))) {
{
double u_69006 = ((-1.3) + ((e_69005 * 2.6) / 6.0));
(void)({ const Value t150196 = P15_69001; ({ const Value t150197[] = {listed({listed({listed({a2_69004, Value(1.4)}), listed({add(a2_69004, Value((std::sin(u_69006) * 0.62))), Value((1.45 + (std::cos(u_69006) * 0.72)))}), listed({add(a2_69004, Value((std::sin(u_69006) * (0.95 + (sw_69003 * 0.3))))), Value((1.35 + (std::cos(u_69006) * 1.1)))})})}), c2_69002, Value(Jmax(2.0, (0.22 * num(get(T5_69000, NM(250), SITE(101452))))))}; invoke(t150196, NM(261), SITE(101453), t150197, uint32_t(3)); }); });
}
} }
(void)({ const Value t150198 = K_68998; ({ const Value t150199[] = {add(get(q2_68999, NM(77), SITE(101454)), a2_69004), get(q2_68999, NM(133), SITE(101455)), ({ Obj* t150200 = object(5); copyInto(t150200, ({ const Value t150201 = K_68998; ({ const Value t150202[] = {add(get(q2_68999, NM(135), SITE(101456)), a2_69004)}; invoke(t150201, NM(368), SITE(101457), t150202, uint32_t(1)); }); })); t150200->put(NM(86), ({ const Value t150203 = K_68998; ({ const Value t150204[] = {c2_69002}; invoke(t150203, NM(248), SITE(101458), t150204, uint32_t(1)); }); })); t150200->put(NM(92), TX(7887)); t150200->put(NM(138), ((std::sin(num(add(Value((num(get(K_68998, NM(148), SITE(101459))) * 0.6)), a2_69004))) > 0.3) ? TX(1015) : TX(65))); t150200->put(NM(139), Value((-num(a2_69004)))); Value{t150200}; })}; invoke(t150198, NM(151), SITE(101460), t150199, uint32_t(3)); }); });
(void)({ const Value t150205 = P15_69001; ({ const Value t150206[] = {listed({listed({listed({a2_69004, Value(1.86)}), listed({Value((num(a2_69004) - 0.1)), Value(2.4)})}), listed({listed({a2_69004, Value(1.86)}), listed({add(a2_69004, Value(0.12)), Value(2.42)})}), listed({listed({a2_69004, Value(1.86)}), listed({add(a2_69004, Value(0.02)), Value(2.5)})})}), c2_69002, Value(Jmax(1.6, (0.1 * num(get(T5_69000, NM(250), SITE(101461))))))}; invoke(t150205, NM(261), SITE(101462), t150206, uint32_t(3)); }); });
}
}
(void)({ const Value t150207[] = {K_68998, q2_68999, Value(4.0), made(SHAPE(235), {TX(665), Value((-1.0))}), Value(3.0)}; call(G.one4_2257, undefined, t150207, uint32_t(5)); });
(void)({ const Value t150208[] = {K_68998, q2_68999, Value(0.0), made(SHAPE(1331), {Value(1.0), TX(1015)}), Value(4.0)}; call(G.one4_2257, undefined, t150208, uint32_t(5)); });
return undefined;
}
// gardeners 70196
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value K_69069 = c[0]; Value q2_69070 = c[1]; Value T5_69071 = c[2]; 
Value P15_69072 = f128(K_69069, T5_69071, undefined);
(void)({ const Value t150378[] = {K_69069, q2_69070, Value((-5.0)), TX(1338), Value(5.4), TX(6608)}; call(G.lying2_2262, undefined, t150378, uint32_t(6)); });
for (Walk t150379(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t150379.next();) { const Value t150380 = listOf(t150379.now()); Value a2_69073 = element(t150380, 0.0); Value h4_69074 = element(t150380, 1.0);
{ double e_69075 = 0.0;
for (; (e_69075 < 5.0); (e_69075 = (e_69075 + 1.0))) {
(void)({ const Value t150382 = P15_69072; ({ const Value t150383[] = {listed({listed({listed({a2_69073, Value(0.0)}), listed({add(a2_69073, Value(((e_69075 - 2.0) * 0.34))), Value((num(h4_69074) * (1.0 - (std::fabs((e_69075 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t150382, NM(261), SITE(101577), t150383, uint32_t(3)); }); });
} }
}
(void)({ const Value t150384[] = {K_69069, q2_69070, Value(1.2), made(SHAPE(1724), {TX(666), TX(667), Value(1.0), Value(2.0), TX(6692)})}; call(G.one4_2257, undefined, t150384, uint32_t(4)); });
(void)({ const Value t150385[] = {K_69069, q2_69070, Value(6.6), made(SHAPE(1334), {TX(666), Value((-1.0)), Value(2.0), TX(6692)}), Value(1.0)}; call(G.one4_2257, undefined, t150385, uint32_t(5)); });
return undefined;
}
// muledeer 70349
Value w11128(const Call& c) { Globals& G = *now_; (void)c;     Value K_69151 = c[0]; Value q2_69152 = c[1]; Value T5_69153 = c[2]; 
(void)({ const Value t150612[] = {K_69151, q2_69152, (less(({ const Value t150613 = T5_69153; ({ const Value t150614[] = {Value(2.0)}; invoke(t150613, NM(152), SITE(101697), t150614, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1878) : TX(1877)), Value((2.0 + double(i32((num(({ const Value t150615 = T5_69153; ({ const Value t150616[] = {Value(1.0)}; invoke(t150615, NM(152), SITE(101698), t150616, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1731), {TX(1877), listed({TX(7875), TX(7906)}), Value(0.86)})}; call(G.flock_2267, undefined, t150612, uint32_t(6)); });
return undefined;
}
// function 70550
Value w11153(const Call& c) { (void)c;   const Value K_69275 = c.fn->held_()[0]; const Value q2_69276 = c.fn->held_()[1];  Value X_69281 = c[0]; 
return ({ const Value t150919 = get(K_69275, NM(78), SITE(101882)); ({ const Value t150920[] = {X_69281, get(q2_69276, NM(133), SITE(101883))}; invoke(t150919, NM(53), SITE(101884), t150920, uint32_t(2)); }); });
}
// function 72443
Value w11318(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70243 = c[0]; 
return ({ const Value t153072[] = {s2_70243, made(SHAPE(1754), {Value(0.3), Value(0.44)})}; call(G.round6_2315, undefined, t153072, uint32_t(2)); });
}
// function 72880
Value w11395(const Call& c) { (void)c;   const Value T5_70493 = c.fn->held_()[0];  Value o_70495 = c[0]; 
return ({ const Value t153461 = T5_70493; ({ const Value t153462[] = {o_70495}; invoke(t153461, NM(176), SITE(103312), t153462, uint32_t(1)); }); });
}
// function 73556
Value w11489(const Call& c) { (void)c;     Value a2_70987 = c[0]; 
return listed({listed({a2_70987, Value(0.5)}), listed({a2_70987, Value(3.4)})});
}
// dome3 73965
Value f11528(double x_71235, double y_71236, double r_71237, Value P15_71228, Value g_71230) { 
Value l_71238 = Value(array());
{ double e_71239 = 0.0;
for (; (e_71239 <= 12.0); (e_71239 = (e_71239 + 1.0))) {
{
double a2_71240 = (M_PI * (1.0 - (e_71239 / 12.0)));
(void)({ const Value t155810 = l_71238; ({ const Value t155811[] = {listed({Value((x_71235 + ((std::cos(a2_71240) * r_71237) * (1.0 + ((0.12 * std::sin((a2_71240 * 2.0))) * Jsign(std::cos(a2_71240))))))), Value(((y_71236 + ((std::sin(a2_71240) * r_71237) * 1.1)) + ((e_71239 == 6.0) ? (r_71237 * 0.3) : 0.0)))})}; invoke(t155810, NM(2), SITE(104904), t155811, uint32_t(1)); }); });
}
} }
(void)({ const Value t155812 = P15_71228; ({ const Value t155813[] = {l_71238, g_71230}; invoke(t155812, NM(260), SITE(104905), t155813, uint32_t(2)); }); });
return undefined;
}
// room 74488
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value i_71353 = c[0]; 
return ({ const Value t156128 = ({ Value t156127 = made(SHAPE(1803), {made(SHAPE(1804), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(94)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1659), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(94)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t156127, ({ const Value t156126[] = {i_71353}; call(G.look2_2383, undefined, t156126, uint32_t(1)); })); }); truthy(t156128) ? t156128 : made(SHAPE(1804), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(94)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 74993
Value w11622(const Call& c) { (void)c;   const Value P15_71609 = c.fn->held_()[0]; const Value K_71611 = c.fn->held_()[1]; const Value S37_71608 = c.fn->held_()[2]; const Value mat5_71610 = c.fn->held_()[3];   
(void)({ const Value t156915 = P15_71609; ({ const Value t156916[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t156917 = K_71611; ({ const Value t156918[] = {({ const Value t156919 = K_71611; ({ const Value t156920[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t156921 = (num(get(K_71611, NM(148), SITE(105584))) * 5.0); add(Value(t156921), get(S37_71608, NM(135), SITE(105585))); }))))))}; invoke(t156919, NM(249), SITE(105586), t156920, uint32_t(3)); }); }), Value(0.9)}; invoke(t156917, NM(248), SITE(105587), t156918, uint32_t(2)); }); }), Value(false)}; invoke(t156915, NM(107), SITE(105588), t156916, uint32_t(6)); }); });
{ double e_71612 = 0.0;
for (; (e_71612 < 6.0); (e_71612 = (e_71612 + 1.0))) {
(void)({ const Value t156923 = P15_71609; ({ const Value t156924[] = {listed({listed({Value(((-0.75) + (e_71612 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_71612 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_71612 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_71612 * 0.26))), Value(0.84)})}), ({ const Value t156925[] = {(truthy(double(i32(num(get(S37_71608, NM(135), SITE(105589)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_71610, undefined, t156925, uint32_t(1)); }), get(S37_71608, NM(30), SITE(105590))}; invoke(t156923, NM(260), SITE(105591), t156924, uint32_t(3)); }); });
} }
return undefined;
}
// pot2 75018
Value f11626(double x_71623, double y_71624, double w_71625, Value q2_71626, Value P15_71619, Value mat5_71620) { 
return ({ const Value t156966 = P15_71619; ({ const Value t156967[] = {listed({listed({Value((x_71623 - (w_71625 * 0.24))), Value(y_71624)}), listed({Value((x_71623 - (w_71625 * 0.5))), Value((y_71624 + (w_71625 * 0.36)))}), listed({Value((x_71623 - (w_71625 * 0.36))), Value((y_71624 + (w_71625 * 0.74)))}), listed({Value((x_71623 - (w_71625 * 0.2))), Value((y_71624 + (w_71625 * 0.84)))}), listed({Value((x_71623 - (w_71625 * 0.27))), Value((y_71624 + (w_71625 * 0.95)))}), listed({Value((x_71623 + (w_71625 * 0.27))), Value((y_71624 + (w_71625 * 0.95)))}), listed({Value((x_71623 + (w_71625 * 0.2))), Value((y_71624 + (w_71625 * 0.84)))}), listed({Value((x_71623 + (w_71625 * 0.36))), Value((y_71624 + (w_71625 * 0.74)))}), listed({Value((x_71623 + (w_71625 * 0.5))), Value((y_71624 + (w_71625 * 0.36)))}), listed({Value((x_71623 + (w_71625 * 0.24))), Value(y_71624)})}), ({ const Value t156968[] = {q2_71626}; call(mat5_71620, undefined, t156968, uint32_t(1)); })}; invoke(t156966, NM(260), SITE(105613), t156967, uint32_t(2)); }); });
}
// function 75021
Value w11627(const Call& c) { (void)c;   const Value P15_71619 = c.fn->held_()[0]; const Value mat5_71620 = c.fn->held_()[1];   
{ double e_71629 = 0.0;
for (; (e_71629 < 3.0); (e_71629 = (e_71629 + 1.0))) {
(void)({ const Value t156970 = P15_71619; ({ const Value t156971[] = {listed({listed({Value((2.1 + (e_71629 * 0.06))), Value((0.2 * e_71629))}), listed({Value((1.9 + (e_71629 * 0.06))), Value(((0.2 * e_71629) + 0.24))}), listed({Value((2.7 + (e_71629 * 0.06))), Value(((0.2 * e_71629) + 0.24))}), listed({Value((2.5 + (e_71629 * 0.06))), Value((0.2 * e_71629))})}), ({ const Value t156972[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_71620, undefined, t156972, uint32_t(1)); })}; invoke(t156970, NM(260), SITE(105614), t156971, uint32_t(2)); }); });
} }
return undefined;
}
// sail2 76824
Value f11766(double a2_72436, double h4_72437, double w_72438, Value P15_72434, Value T5_72423, double m3_72433, Value css12_72426) { Globals& G = *now_; 
(void)({ const Value t159037 = P15_72434; ({ const Value t159038[] = {listed({listed({Value((a2_72436 - (w_72438 * 0.5))), Value(4.0)}), listed({Value((a2_72436 - (w_72438 * 0.62))), Value((h4_72437 * 0.6)), Value((a2_72436 - (w_72438 * 0.3))), Value(h4_72437)}), listed({Value((a2_72436 + (w_72438 * 0.2))), Value((h4_72437 + 1.6))}), listed({Value((a2_72436 + (w_72438 * 0.72))), Value((h4_72437 * 0.55)), Value((a2_72436 + (w_72438 * 0.52))), Value(4.2)})}), ({ const Value t159039 = T5_72423; ({ const Value t159040[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t159039, NM(255), SITE(106833), t159040, uint32_t(1)); }); })}; invoke(t159037, NM(501), SITE(106834), t159038, uint32_t(2)); }); });
if ((m3_72433 > 0.8)) {
(void)({ const Value t159041 = P15_72434; ({ const Value t159042[] = {({ const Value t159043 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t159044[] = {Value(function(w11767, "", 1, {Value(a2_72436), Value(w_72438), Value(h4_72437)}, 2))}; invoke(t159043, NM(16), SITE(106835), t159044, uint32_t(1)); }); }), ({ const Value t159045[] = {G.BLACK11_2419, Value(0.3)}; call(css12_72426, undefined, t159045, uint32_t(2)); }), Value(0.7)}; invoke(t159041, NM(261), SITE(106836), t159042, uint32_t(3)); }); });
}
return undefined;
}
// cranes 77004
Value w11779(const Call& c) { Globals& G = *now_; (void)c;     Value K_72553 = c[0]; Value i_72554 = c[1]; Value T5_72555 = c[2]; 
const Value t159448 = T5_72555; needObject(t159448); Value r_72556 = get(t159448, NM(152), SITE(107087)); double m3_72557 = Jmax(num(get(T5_72555, NM(250), SITE(107088))), 0.3); Value P15_72558 = ({ const Value t159449[] = {K_72553, get(T5_72555, NM(108), SITE(107089)), add(get(T5_72555, NM(8), SITE(107090)), Value(2.0)), Value(m3_72557), get(T5_72555, NM(48), SITE(107091))}; call(G.pen5_2427, undefined, t159449, uint32_t(5)); }); Value q2_72559 = ({ const Value t159450 = T5_72555; ({ const Value t159451[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t159450, NM(255), SITE(107092), t159451, uint32_t(1)); }); });
(void)({ const double t159452 = 0.9; set(get(K_72553, NM(154), SITE(107093)), NM(177), Value(t159452), SITE(107094)); t159452; });
{ double j_72560 = 0.0;
for (; (j_72560 < 4.0); (j_72560 = (j_72560 + 1.0))) {
{
double a2_72561 = ((j_72560 - 1.5) * 62.0); double h4_72562 = (34.0 + (46.0 * num(({ const Value t159454[] = {Value(j_72560)}; call(r_72556, undefined, t159454, uint32_t(1)); })))); double turn5_72563 = ((std::sin(({ double t159455 = (num(get(K_72553, NM(148), SITE(107095))) * 0.05); (t159455 + (j_72560 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t159456 = P15_72558; ({ const Value t159457[] = {Value((a2_72561 - 12.0)), Value(0.0), Value(24.0), Value(h4_72562), q2_72559}; invoke(t159456, NM(107), SITE(107096), t159457, uint32_t(5)); }); });
if ((m3_72557 > 0.4)) {
(void)({ const Value t159458 = P15_72558; ({ const Value t159459[] = {({ const Value t159460 = global(NM(169), SITE(107097)); ({ const Value t159461[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11780, "", 2, {Value(a2_72561), Value(h4_72562)}, 2))}; invoke(t159460, NM(125), SITE(107098), t159461, uint32_t(2)); }); }), ({ const Value t159462 = K_72553; ({ const Value t159463[] = {G.BLACK11_2419, Value(0.22)}; invoke(t159462, NM(248), SITE(107099), t159463, uint32_t(2)); }); }), Value(0.7)}; invoke(t159458, NM(261), SITE(107100), t159459, uint32_t(3)); }); });
}
(void)({ const Value t159464 = P15_72558; ({ const Value t159465[] = {listed({listed({listed({Value((a2_72561 + 15.0)), Value(0.0)}), listed({Value((a2_72561 + 15.0)), Value((h4_72562 + 24.0))})}), listed({listed({Value(((a2_72561 + 15.0) - (12.0 * turn5_72563))), Value((h4_72562 + 18.0))}), listed({Value(((a2_72561 + 15.0) + (40.0 * turn5_72563))), Value((h4_72562 + 18.0))})}), listed({listed({Value((a2_72561 + 15.0)), Value((h4_72562 + 24.0))}), listed({Value(((a2_72561 + 15.0) + (34.0 * turn5_72563))), Value((h4_72562 + 18.0))})}), listed({listed({Value((a2_72561 + 15.0)), Value((h4_72562 + 24.0))}), listed({Value(((a2_72561 + 15.0) - (10.0 * turn5_72563))), Value((h4_72562 + 18.0))})}), listed({listed({Value(((a2_72561 + 15.0) + (26.0 * turn5_72563))), Value((h4_72562 + 18.0))}), listed({Value(((a2_72561 + 15.0) + (26.0 * turn5_72563))), Value((h4_72562 + 4.0))})})}), ({ const Value t159466 = T5_72555; ({ const Value t159467[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t159466, NM(255), SITE(107101), t159467, uint32_t(1)); }); }), Value(1.1)}; invoke(t159464, NM(261), SITE(107102), t159465, uint32_t(3)); }); });
if (less(get(get(K_72553, NM(186), SITE(107103)), NM(218), SITE(107104)), Value(0.01), 1)) {
(void)({ const Value t159468 = T5_72555; ({ const Value t159469[] = {Value((((a2_72561 + 15.0) * m3_72557) / num(get(T5_72555, NM(250), SITE(107105))))), Value((((h4_72562 + 24.0) * m3_72557) / num(get(T5_72555, NM(250), SITE(107106)))))}; invoke(t159468, NM(1126), SITE(107107), t159469, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 77026
Value w11782(const Call& c) { (void)c;     Value a2_72577 = c[0]; 
return listed({a2_72577, Value(7.0)});
}
// teapickers 79493
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value K_73815 = c[0]; Value q2_73816 = c[1]; Value T5_73817 = c[2]; 
double n3_73818 = (5.0 + double(i32((num(({ const Value t163068 = T5_73817; ({ const Value t163069[] = {Value(1.0)}; invoke(t163068, NM(152), SITE(109394), t163069, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_73819 = get(T5_73817, NM(176), SITE(109395)); const Value t163070 = K_73815; needObject(t163070); Value c2_73820 = get(t163070, NM(154), SITE(109396));
{ double j_73821 = 0.0;
for (; (j_73821 < n3_73818); (j_73821 = (j_73821 + 1.0))) {
{
Value X_73822 = ({ Value t163075 = ({ Value t163072 = get(q2_73816, NM(77), SITE(109397)); add(t163072, Value(((j_73821 - (n3_73818 / 2.0)) * 2.3))); }); add(t163075, Value((0.7 * num(({ const Value t163073 = T5_73817; ({ const Value t163074[] = {Value((3.0 + j_73821))}; invoke(t163073, NM(152), SITE(109398), t163074, uint32_t(1)); }); }))))); }); Value z_73823 = ({ Value t163076 = get(q2_73816, NM(133), SITE(109399)); add(t163076, Value((Jmod(j_73821, 3.0) * 0.9))); });
(void)({ const Value t163077 = K_73815; ({ const Value t163078[] = {X_73822, z_73823, ({ Obj* t163079 = object(4); copyInto(t163079, ({ const Value t163080 = K_73815; ({ const Value t163081[] = {Value(({ double t163082 = (num(get(q2_73816, NM(135), SITE(109400))) * 3.0); (t163082 + j_73821); }))}; invoke(t163080, NM(368), SITE(109401), t163081, uint32_t(1)); }); })); t163079->put(NM(138), ((std::sin(({ double t163083 = (num(get(K_73815, NM(148), SITE(109402))) * 0.3); (t163083 + (j_73821 * 2.0)); })) > 0.8) ? TX(65) : TX(666))); t163079->put(NM(139), Value((truthy(Jmod(j_73821, 4.0)) ? 1.0 : (-1.0)))); t163079->put(NM(158), Value(0.96)); Value{t163079}; })}; invoke(t163077, NM(151), SITE(109403), t163078, uint32_t(3)); }); });
const Value t163085 = listOf(({ const Value t163084[] = {K_73815, X_73822, z_73823}; call(G.foot4_2473, undefined, t163084, uint32_t(3)); })); Value x_73824 = element(t163085, 0.0); Value y_73825 = element(t163085, 1.0); Value m3_73826 = element(t163085, 2.0); Value P15_73827 = ({ const Value t163086[] = {K_73815, x_73824, y_73825, m3_73826, get(T5_73817, NM(254), SITE(109404)), Value((truthy(Jmod(j_73821, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t163086, uint32_t(6)); });
if (less(m3_73826, Value(3.0), 1)) {
{
(void)({ const Value t163087 = P15_73827; ({ const Value t163088[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t163089[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_73819, undefined, t163089, uint32_t(1)); })}; invoke(t163087, NM(260), SITE(109405), t163088, uint32_t(2)); }); });
(void)({ const Value t163090 = P15_73827; ({ const Value t163091[] = {({ const Value t163092[] = {({ Value t163093 = get(q2_73816, NM(135), SITE(109406)); add(t163093, Value(j_73821)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t163092, uint32_t(7)); }), ({ const Value t163094[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_73819, undefined, t163094, uint32_t(1)); })}; invoke(t163090, NM(260), SITE(109407), t163091, uint32_t(2)); }); });
(void)({ const Value t163095[] = {K_73815, add(x_73824, Value(({ double t163096 = (0.1 * num(m3_73826)); (t163096 * num(get(P15_73827, NM(139), SITE(109408)))); }))), y_73825, m3_73826, Value(1.7), Value(0.27), z_73823}; call(G.cone4_2472, undefined, t163095, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t163097 = c2_73820; invoke(t163097, NM(174), SITE(109409), nullptr, uint32_t(0)); });
for (Walk t163098(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t163098.next();) { const Value t163099 = listOf(t163098.now()); Value dz__73828 = element(t163099, 0.0); Value y02_73829 = element(t163099, 1.0);
{
Value z_73830 = add(get(q2_73816, NM(133), SITE(109410)), dz__73828);
{ double e_73831 = 0.0;
for (; (e_73831 < 30.0); (e_73831 = (e_73831 + 1.0))) {
{
const Value t163106 = listOf(({ const Value t163101[] = {K_73815, ({ Value t163105 = ({ Value t163102 = get(q2_73816, NM(77), SITE(109411)); add(t163102, Value(((e_73831 - 15.0) * 0.8))); }); add(t163105, Value((0.2 * num(({ const Value t163103 = T5_73817; ({ const Value t163104[] = {Value(e_73831)}; invoke(t163103, NM(152), SITE(109412), t163104, uint32_t(1)); }); }))))); }), z_73830}; call(G.foot4_2473, undefined, t163101, uint32_t(3)); })); Value px3_73832 = element(t163106, 0.0); Value y_73833 = element(t163106, 1.0); Value m3_73834 = element(t163106, 2.0); double h4_73835 = (num(add(y02_73829, Value((0.12 * num(({ const Value t163107 = T5_73817; ({ const Value t163108[] = {Value((e_73831 + 40.0))}; invoke(t163107, NM(152), SITE(109413), t163108, uint32_t(1)); }); })))))) * num(m3_73834));
(void)({ const Value t163109 = c2_73820; ({ const Value t163110[] = {add(px3_73832, Value((0.52 * num(m3_73834)))), Value((num(y_73833) - (h4_73835 * 0.6)))}; invoke(t163109, NM(181), SITE(109414), t163110, uint32_t(2)); }); });
(void)({ const Value t163111 = c2_73820; ({ const Value t163112[] = {px3_73832, Value((num(y_73833) - (h4_73835 * 0.6))), Value((0.52 * num(m3_73834))), Value((h4_73835 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU41_2497)}; invoke(t163111, NM(175), SITE(109415), t163112, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t163114 = ({ const Value t163113[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_73819, undefined, t163113, uint32_t(1)); }); set(c2_73820, NM(25), t163114, SITE(109416)); t163114; });
(void)({ const Value t163115 = c2_73820; invoke(t163115, NM(176), SITE(109417), nullptr, uint32_t(0)); });
return undefined;
}
// function 80723
Value w12029(const Call& c) { (void)c;   const Value K_74448 = c.fn->held_()[0]; const Value i_74449 = c.fn->held_()[1];   
{ double e_74461 = 0.0;
for (; (e_74461 < 3.0); (e_74461 = (e_74461 + 1.0))) {
(void)({ const Value t164833 = K_74448; ({ const Value t164834[] = {Value(({ double t164835 = (num(get(i_74449, NM(77), SITE(110393))) - 8.0); (t164835 + (e_74461 * 1.6)); })), Value((num(get(i_74449, NM(133), SITE(110394))) - 1.6)), ({ Obj* t164836 = object(3); copyInto(t164836, ({ const Value t164837 = K_74448; ({ const Value t164838[] = {({ Value t164839 = get(i_74449, NM(131), SITE(110395)); add(t164839, Value(e_74461)); })}; invoke(t164837, NM(368), SITE(110396), t164838, uint32_t(1)); }); })); t164836->put(NM(138), ((e_74461 == 1.0) ? TX(666) : TX(65))); t164836->put(NM(139), Value((truthy(double(i32(e_74461) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t164836}; })}; invoke(t164833, NM(151), SITE(110397), t164834, uint32_t(3)); }); });
} }
return undefined;
}
// stream2 81272
Value w12100(const Call& c) { Globals& G = *now_; (void)c;     Value X_74891 = c[0]; Value z_74892 = c[1]; Value base10_74893 = c[2]; Value k_74894 = c[3]; Value sd_74895 = c[4]; Value w_74896 = c[5]; Value land2_74897 = c[6]; 
if (less(z_74892, Value(45.0), 0)) {
return base10_74893;
}
double T5_74898 = 0.0;
if (less(z_74892, Value(200.0), 0)) {
{
(void)({ const Value t166018 = land2_74897; ({ const Value t166019[] = {X_74891, Value(1000000000.0), Value(0.0)}; invoke(t166018, NM(357), SITE(111169), t166019, uint32_t(3)); }); });
for (Walk t166020(get(land2_74897, NM(193), SITE(111170))); t166020.next();) { Value i_74904 = t166020.now();
if (truthy(({ const Value t166021 = G.DRY3_2588; ({ const Value t166022[] = {get(i_74904, NM(110), SITE(111171))}; invoke(t166021, NM(57), SITE(111172), t166022, uint32_t(1)); }); }))) {
(void)(T5_74898 = ({ double t166024 = T5_74898; Jmax(t166024, (1.0 - num(({ const Value t166023[] = {Value(std::fabs((num(X_74891) - num(get(i_74904, NM(77), SITE(111173)))))), Value(70.0), Value(170.0)}; call(G.ease_227, undefined, t166023, uint32_t(3)); })))); }));
}
}
}
}
double bend3_74899 = (34.0 * num(({ const Value t166025[] = {sd_74895, Value(615.0), Value((num(X_74891) / 1500.0))}; call(G.noise_229, undefined, t166025, uint32_t(3)); }))); Value n3_74900 = ({ const Value t166026[] = {sd_74895, k_74894, X_74891, z_74892}; call(G.roll2_2583, undefined, t166026, uint32_t(4)); }); double a2_74901 = (84.0 + (bend3_74899 * 0.4)); double b_74902 = (330.0 + (bend3_74899 * 2.4)); Value bank7_74903 = ({ const Value t166027[] = {({ const Value t166028[] = {base10_74893, Value((G.RIVER3_2587 - 3.0)), Value(Jpow(num(({ const Value t166029[] = {z_74892, Value(45.0), Value(a2_74901)}; call(G.ease_227, undefined, t166029, uint32_t(3)); })), 0.55))}; call(G.mix3_225, undefined, t166028, uint32_t(3)); }), ({ const Value t166030[] = {Value((num(base10_74893) - (1.2 * num(({ const Value t166031[] = {z_74892, Value(45.0), Value(60.0)}; call(G.ease_227, undefined, t166031, uint32_t(3)); }))))), Value((G.RIVER3_2587 - 3.0)), ({ const Value t166032[] = {z_74892, Value(86.0), Value(126.0)}; call(G.ease_227, undefined, t166032, uint32_t(3)); })}; call(G.mix3_225, undefined, t166030, uint32_t(3)); }), Value(T5_74898)}; call(G.mix3_225, undefined, t166027, uint32_t(3)); });
if (less(z_74892, Value(b_74902), 0)) {
return bank7_74903;
}
return Value(({ double t166040 = (G.RIVER3_2587 + 1.2); Jmax(t166040, ({ double t166039 = ({ double t166036 = ({ double t166033 = (G.RIVER3_2587 + 2.6); (t166033 + (1.4 * num(n3_74900))); }); (t166036 + ({ Value t166035 = ({ const Value t166034[] = {z_74892, Value(420.0), Value(2600.0)}; call(G.ease_227, undefined, t166034, uint32_t(3)); }); (num(t166035) * (24.0 + (40.0 * num(n3_74900)))); })); }); (t166039 + ({ Value t166038 = ({ const Value t166037[] = {z_74892, Value(3000.0), Value(16000.0)}; call(G.ease_227, undefined, t166037, uint32_t(3)); }); (num(t166038) * (150.0 + (260.0 * num(n3_74900)))); })); })); }));
}
// dry 81501
Value w12118(const Call& c) { Globals& G = *now_; (void)c;     Value d_74961 = c[0]; 
return Value(((0.16 * num(({ const Value t166090[] = {d_74961}; call(G.green2_2574, undefined, t166090, uint32_t(1)); }))) - 0.42));
}
// roof5 82966
Value f12215(double a2_75219, double y_75220, double h4_75221, double k_75222, Value P15_75206, Value red_75210, Value rim4_75211, Value T5_75205, Value gold2_75209) { 
(void)({ const Value t166812 = P15_75206; ({ const Value t166813[] = {listed({listed({Value((-a2_75219)), Value(y_75220)}), listed({Value(((-a2_75219) + (h4_75221 * k_75222))), Value((y_75220 + h4_75221))}), listed({Value((a2_75219 - (h4_75221 * k_75222))), Value((y_75220 + h4_75221))}), listed({Value(a2_75219), Value(y_75220)})}), red_75210}; invoke(t166812, NM(260), SITE(111596), t166813, uint32_t(2)); }); });
(void)({ const Value t166814 = P15_75206; ({ const Value t166815[] = {listed({listed({listed({Value(((-a2_75219) + 0.3)), Value((y_75220 + 0.35))}), listed({Value((a2_75219 - 0.3)), Value((y_75220 + 0.35))})})}), rim4_75211, Value(Jmax(1.4, (0.5 * num(get(T5_75205, NM(250), SITE(111597))))))}; invoke(t166814, NM(261), SITE(111598), t166815, uint32_t(3)); }); });
for (Walk t166816(listed({Value((-1.0)), Value(1.0)})); t166816.next();) { Value d_75223 = t166816.now();
(void)({ const Value t166817 = P15_75206; ({ const Value t166818[] = {listed({listed({Value((num(d_75223) * (a2_75219 - 0.3))), Value(y_75220)}), listed({Value((num(d_75223) * (a2_75219 + 1.2))), Value((y_75220 + 0.2)), Value((num(d_75223) * (a2_75219 + 1.7))), Value((y_75220 + 2.2))})}), null, gold2_75209, Value(Jmax(1.4, (0.24 * num(get(T5_75205, NM(250), SITE(111599))))))}; invoke(t166817, NM(501), SITE(111600), t166818, uint32_t(4)); }); });
}
return undefined;
}
// R4 85232
Value f12380(double x_76113, double d_76114, double h4_76115, Value f3_76116, Value P15_76108, Value b_76110) { 
(void)({ const Value t169225 = P15_76108; ({ const Value t169226[] = {listed({listed({Value((x_76113 - d_76114)), Value(0.0)}), listed({Value((x_76113 - d_76114)), Value((h4_76115 * 0.84))}), listed({Value((x_76113 - (d_76114 * 0.4))), Value((h4_76115 * 0.93))}), listed({Value(x_76113), Value(h4_76115)}), listed({Value((x_76113 + (d_76114 * 0.4))), Value((h4_76115 * 0.93))}), listed({Value((x_76113 + d_76114)), Value((h4_76115 * 0.84))}), listed({Value((x_76113 + d_76114)), Value(0.0)})}), f3_76116}; invoke(t169225, NM(260), SITE(112956), t169226, uint32_t(2)); }); });
(void)({ const Value t169227 = P15_76108; ({ const Value t169228[] = {listed({listed({Value((x_76113 - d_76114)), Value(0.0)}), listed({Value((x_76113 - (d_76114 * 2.1))), Value(0.0)}), listed({Value((x_76113 - d_76114)), Value((h4_76115 * 0.14))})}), b_76110}; invoke(t169227, NM(260), SITE(112957), t169228, uint32_t(2)); }); });
(void)({ const Value t169229 = P15_76108; ({ const Value t169230[] = {listed({listed({Value((x_76113 + d_76114)), Value(0.0)}), listed({Value((x_76113 + (d_76114 * 2.1))), Value(0.0)}), listed({Value((x_76113 + d_76114)), Value((h4_76115 * 0.14))})}), b_76110}; invoke(t169229, NM(260), SITE(112958), t169230, uint32_t(2)); }); });
(void)({ const Value t169231 = P15_76108; ({ const Value t169232[] = {Value((x_76113 - d_76114)), Value((h4_76115 * 0.4)), Value((d_76114 * 2.0)), Value((h4_76115 * 0.06)), b_76110, Value(false)}; invoke(t169231, NM(107), SITE(112959), t169232, uint32_t(6)); }); });
(void)({ const Value t169233 = P15_76108; ({ const Value t169234[] = {Value((x_76113 - d_76114)), Value((h4_76115 * 0.7)), Value(d_76114), Value((h4_76115 * 0.06)), b_76110, Value(false)}; invoke(t169233, NM(107), SITE(112960), t169234, uint32_t(6)); }); });
return undefined;
}
// iguana 85636
Value w12419(const Call& c) { Globals& G = *now_; (void)c;     Value K_76403 = c[0]; Value q2_76404 = c[1]; Value T5_76405 = c[2]; 
Value P15_76406 = ({ const Value t170013[] = {K_76403, T5_76405}; call(G.small6_2672, undefined, t170013, uint32_t(2)); });
(void)({ const Value t170014 = P15_76406; ({ const Value t170015[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t170016 = T5_76405; ({ const Value t170017[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t170016, NM(176), SITE(113478), t170017, uint32_t(1)); }); })}; invoke(t170014, NM(107), SITE(113479), t170015, uint32_t(5)); }); });
(void)({ const Value t170018 = K_76403; ({ const Value t170019[] = {TX(641), get(q2_76404, NM(77), SITE(113480)), get(q2_76404, NM(133), SITE(113481)), made(SHAPE(1862), {({ const Value t170020 = P15_76406; ({ const Value t170021[] = {Value(0.5)}; invoke(t170020, NM(256), SITE(113482), t170021, uint32_t(1)); }); }), Value((less(({ const Value t170022 = T5_76405; ({ const Value t170023[] = {Value(1.0)}; invoke(t170022, NM(152), SITE(113483), t170023, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t170024 = get(q2_76404, NM(135), SITE(113484)); truthy(t170024) ? t170024 : Value(1.0); }), (less(({ const Value t170025 = T5_76405; ({ const Value t170026[] = {Value(2.0)}; invoke(t170025, NM(152), SITE(113485), t170026, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8413) : TX(8414))})}; invoke(t170018, NM(973), SITE(113486), t170019, uint32_t(4)); }); });
return undefined;
}
// slough 86419
Value w12495(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76824 = c[0]; Value X_76825 = c[1]; 
Value q2_76826 = ({ const Value t171144[] = {sd_76824, Value(std::floor((num(X_76825) / G.POOL2_2758)))}; call(G.pool3_2759, undefined, t171144, uint32_t(2)); });
return Value((truthy(q2_76826) ? Jmax(0.0, (1.0 - (({ double t171145 = std::fabs((num(X_76825) - num(element(q2_76826, 0.0)))); (t171145 / num(element(q2_76826, 1.0))); }) / 0.9))) : 0.0));
}
// dockers 88443
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_77919 = c[0]; Value q2_77920 = c[1]; Value T5_77921 = c[2]; 
Value P15_77922 = ({ const Value t174629[] = {K_77919, T5_77921}; call(G.S0_2777, undefined, t174629, uint32_t(2)); }); Value f3_77923 = get(T5_77921, NM(176), SITE(116084)); double u_77924 = (2.4 * std::sin((num(get(K_77919, NM(148), SITE(116085))) * 0.3)));
(void)({ const Value t174630 = P15_77922; ({ const Value t174631[] = {Value((u_77924 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t174632[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_77923, undefined, t174632, uint32_t(1)); })}; invoke(t174630, NM(107), SITE(116086), t174631, uint32_t(5)); }); });
(void)({ const Value t174633 = P15_77922; ({ const Value t174634[] = {listed({listed({listed({Value((u_77924 - 1.0)), Value(1.2)}), listed({Value((u_77924 - 0.9)), Value(2.2)}), listed({Value((u_77924 + 0.3)), Value(2.2)}), listed({Value((u_77924 + 0.5)), Value(1.2)})})}), ({ const Value t174635[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_77923, undefined, t174635, uint32_t(1)); }), Value(1.4)}; invoke(t174633, NM(261), SITE(116087), t174634, uint32_t(3)); }); });
(void)({ const Value t174636[] = {K_77919, P15_77922, Value((u_77924 - 0.3)), Value(0.95), ({ const Value t174637[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_77923, undefined, t174637, uint32_t(1)); }), ({ const Value t174638[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_77923, undefined, t174638, uint32_t(1)); })}; call(G.body_2745, undefined, t174636, uint32_t(6)); });
(void)({ const Value t174639 = P15_77922; ({ const Value t174640[] = {listed({listed({listed({Value((u_77924 + 1.0)), Value(0.1)}), listed({Value((u_77924 + 1.0)), Value(2.4)})})}), ({ const Value t174641[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_77923, undefined, t174641, uint32_t(1)); }), Value(1.7)}; invoke(t174639, NM(261), SITE(116088), t174640, uint32_t(3)); }); });
(void)({ const Value t174642 = P15_77922; ({ const Value t174643[] = {Value((u_77924 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t174644[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_77923, undefined, t174644, uint32_t(1)); })}; invoke(t174642, NM(107), SITE(116089), t174643, uint32_t(5)); }); });
(void)({ const Value t174645 = P15_77922; ({ const Value t174646[] = {({ const Value t174647[] = {Value(double(i32(num(get(q2_77920, NM(135), SITE(116090)))) & i32(255.0))), Value((u_77924 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t174647, uint32_t(7)); }), ({ const Value t174648[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_77923, undefined, t174648, uint32_t(1)); })}; invoke(t174645, NM(260), SITE(116091), t174646, uint32_t(2)); }); });
for (Walk t174649(listed({Value((-0.7)), Value(0.5)})); t174649.next();) { Value a2_77925 = t174649.now();
(void)({ const Value t174650 = P15_77922; ({ const Value t174651[] = {add(Value(u_77924), a2_77925), Value(0.3), Value(0.3), ({ const Value t174652[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_77923, undefined, t174652, uint32_t(1)); })}; invoke(t174650, NM(246), SITE(116092), t174651, uint32_t(4)); }); });
}
{ double e_77926 = 0.0;
for (; (e_77926 < 3.0); (e_77926 = (e_77926 + 1.0))) {
(void)({ const Value t174654 = K_77919; ({ const Value t174655[] = {({ Value t174656 = add(get(q2_77920, NM(77), SITE(116093)), Value(5.0)); add(t174656, Value((e_77926 * 1.4))); }), get(q2_77920, NM(133), SITE(116094)), ({ Obj* t174657 = object(5); copyInto(t174657, ({ const Value t174658 = K_77919; ({ const Value t174659[] = {({ Value t174660 = get(q2_77920, NM(135), SITE(116095)); add(t174660, Value(e_77926)); })}; invoke(t174658, NM(368), SITE(116096), t174659, uint32_t(1)); }); })); t174657->put(NM(139), Value((truthy(double(i32(e_77926) & i32(1.0))) ? (-1.0) : 1.0))); t174657->put(NM(98), Value(1.0)); t174657->put(NM(99), ({ Value t174661 = listed({TX(8194), TX(7920), TX(8193)}); element(t174661, e_77926); })); t174657->put(NM(138), ((e_77926 == 1.0) ? TX(666) : TX(65))); Value{t174657}; })}; invoke(t174654, NM(151), SITE(116097), t174655, uint32_t(3)); }); });
} }
return undefined;
}
// function 88751
Value w12683(const Call& c) { (void)c;     Value x_78045 = c[0]; 
return listed({listed({x_78045, Value(31.6)}), listed({x_78045, Value(32.5)})});
}
// function 89261
Value w12723(const Call& c) { (void)c;     Value e_78123 = c[0]; 
return Value(less(get(get(e_78123, NM(145), SITE(116314)), NM(128), SITE(116315)), Value(0.2), 0));
}
// round 90241
Value w12807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_78370 = c[0]; Value y_78371 = c[1]; Value w_78372 = c[2]; Value h4_78373 = c[3]; Value t175397 = c[4]; if (t175397.undef()) t175397 = Value(0.3); Value a2_78374 = t175397; 
const Value t175398 = self; needObject(t175398); Value c2_78375 = get(t175398, NM(154), SITE(116635)); Value g_78376 = ({ const Value t175399 = c2_78375; ({ const Value t175400[] = {x_78370, Value(0.0), add(x_78370, w_78372), Value(0.0)}; invoke(t175399, NM(280), SITE(116636), t175400, uint32_t(4)); }); });
(void)({ const Value t175401 = g_78376; ({ const Value t175402[] = {Value(0.0), ({ const Value t175403[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_78374}; call(G.css3_2873, undefined, t175403, uint32_t(2)); })}; invoke(t175401, NM(43), SITE(116637), t175402, uint32_t(2)); }); });
(void)({ const Value t175404 = g_78376; ({ const Value t175405[] = {Value(0.3), ({ const Value t175406[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(140), SITE(116638)))))))}; call(G.css3_2873, undefined, t175406, uint32_t(2)); })}; invoke(t175404, NM(43), SITE(116639), t175405, uint32_t(2)); }); });
(void)({ const Value t175407 = g_78376; ({ const Value t175408[] = {Value(0.62), ({ const Value t175409[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_78374) * 0.15))}; call(G.css3_2873, undefined, t175409, uint32_t(2)); })}; invoke(t175407, NM(43), SITE(116640), t175408, uint32_t(2)); }); });
(void)({ const Value t175410 = g_78376; ({ const Value t175411[] = {Value(1.0), ({ const Value t175412[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_78374) * 1.25))}; call(G.css3_2873, undefined, t175412, uint32_t(2)); })}; invoke(t175410, NM(43), SITE(116641), t175411, uint32_t(2)); }); });
(void)({ const Value t175413 = g_78376; set(c2_78375, NM(25), t175413, SITE(116642)); t175413; });
(void)({ const Value t175414 = c2_78375; ({ const Value t175415[] = {x_78370, y_78371, w_78372, h4_78373}; invoke(t175414, NM(44), SITE(116643), t175415, uint32_t(4)); }); });
return undefined;
}
// r 90441
Value f12828(double i_78494, Value sd_78489) { Globals& G = *now_; 
return ({ const Value t175615[] = {sd_78489, Value(5.0), Value(i_78494)}; call(G.hash_228, undefined, t175615, uint32_t(3)); });
}
// hallPlace 91511
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value w_79107 = c[0]; Value h4_79108 = c[1]; 
return ({ const Value t176982[] = {w_79107, add(TX(563), Value(Jround(num(get(h4_79108, NM(120), SITE(117438)))))), Value(function(w12953, "", 0, {h4_79108, w_79107}, 2))}; call(G.remember_2938, undefined, t176982, uint32_t(3)); });
}
// shell5 94406
Value f13083(Value x_79534, double w_79535, double H6_79536, Value c2_79525, Value P15_79523, Value wall5_79528, Value mat5_79524) { 
(void)({ const Value t177855 = c2_79525; invoke(t177855, NM(31), SITE(117965), nullptr, uint32_t(0)); });
(void)({ const Value t177856 = c2_79525; invoke(t177856, NM(174), SITE(117966), nullptr, uint32_t(0)); });
(void)({ const Value t177857 = c2_79525; ({ const Value t177858[] = {({ const Value t177859 = P15_79523; ({ const Value t177860[] = {Value(((num(x_79534) - w_79535) - 1.0))}; invoke(t177859, NM(108), SITE(117967), t177860, uint32_t(1)); }); }), ({ const Value t177861 = P15_79523; ({ const Value t177862[] = {Value(H6_79536)}; invoke(t177861, NM(256), SITE(117968), t177862, uint32_t(1)); }); }), Value((((2.0 * w_79535) + 2.0) * num(get(P15_79523, NM(250), SITE(117969))))), Value(((H6_79536 * num(get(P15_79523, NM(250), SITE(117970)))) + 2.0))}; invoke(t177857, NM(229), SITE(117971), t177858, uint32_t(4)); }); });
(void)({ const Value t177863 = c2_79525; invoke(t177863, NM(305), SITE(117972), nullptr, uint32_t(0)); });
(void)({ const Value t177864 = P15_79523; ({ const Value t177865[] = {listed({listed({Value((num(x_79534) - w_79535)), Value(0.0)}), listed({Value((num(x_79534) - w_79535)), Value(4.6), Value((num(x_79534) - (w_79535 * 0.5))), Value(6.2)}), listed({x_79534, Value(7.2), add(x_79534, Value((w_79535 * 0.5))), Value(6.2)}), listed({add(x_79534, Value(w_79535)), Value(4.6), add(x_79534, Value(w_79535)), Value(0.0)})}), wall5_79528}; invoke(t177864, NM(501), SITE(117973), t177865, uint32_t(2)); }); });
(void)({ const Value t177866 = c2_79525; const Value t177868 = get(t177866, NM(45), SITE(117974)); const double t177869 = (num(t177868) * 0.4); set(t177866, NM(45), Value(t177869), SITE(117975)); t177869; });
(void)({ const Value t177870 = P15_79523; ({ const Value t177871[] = {({ const Value t177872 = global(NM(169), SITE(117976)); ({ const Value t177873[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13084, "", 2, {x_79534, Value(w_79535)}, 2))}; invoke(t177872, NM(125), SITE(117977), t177873, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t177870, NM(261), SITE(117978), t177871, uint32_t(3)); }); });
(void)({ const Value t177874 = c2_79525; const Value t177876 = get(t177874, NM(45), SITE(117979)); const double t177877 = (num(t177876) / 0.4); set(t177874, NM(45), Value(t177877), SITE(117980)); t177877; });
(void)({ const Value t177878 = c2_79525; invoke(t177878, NM(38), SITE(117981), nullptr, uint32_t(0)); });
if ((H6_79536 < 6.4)) {
(void)({ const Value t177879 = P15_79523; ({ const Value t177880[] = {listed({listed({listed({Value((num(x_79534) - (w_79535 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_79536 / 7.4), 2.0))))))), Value(H6_79536)}), listed({add(x_79534, Value((w_79535 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_79536 / 7.4), 2.0))))))), Value(H6_79536)})})}), ({ const Value t177881[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_79524, undefined, t177881, uint32_t(1)); }), Value(1.6)}; invoke(t177879, NM(261), SITE(117982), t177880, uint32_t(3)); }); });
}
return undefined;
}
// function 96717
Value w13269(const Call& c) { Globals& G = *now_; (void)c;   const Value x_80553 = c.fn->held_()[0]; const Value W9_80562 = c.fn->held_()[1]; const Value R4_80564 = c.fn->held_()[2]; const Value y_80555 = c.fn->held_()[3]; const Value h4_80556 = c.fn->held_()[4];  Value u_80584 = c[0]; 
return listed({listed({Value((num(x_80553) - num(({ const Value t180591[] = {W9_80562, R4_80564, u_80584}; call(G.mix3_225, undefined, t180591, uint32_t(3)); })))), add(y_80555, Value(((num(h4_80556) * num(u_80584)) * 0.96)))}), listed({add(x_80553, ({ const Value t180592[] = {W9_80562, R4_80564, u_80584}; call(G.mix3_225, undefined, t180592, uint32_t(3)); })), add(y_80555, Value(((num(h4_80556) * num(u_80584)) * 0.96)))})});
}
// noren 96771
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value K_80641 = c[0]; Value P15_80642 = c[1]; Value o_80643 = restArgs(c, 2); 
return ({ const Value t180701[] = {K_80641, P15_80642, Value(function(w13278, "", 2, {o_80643}, 2))}; call(G.alive_1867, undefined, t180701, uint32_t(3)); });
}
// take 96845
Value w13289(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80720 = c[0]; 
Value m3_80721 = Value(array());
{ double i_80723 = 0.0;
for (; (i_80723 < 7.0); (i_80723 = (i_80723 + 1.0))) {
{
double u_80724 = (((i_80723 / 6.0) * 2.0) - 1.0); double L3_80725 = (0.8 + (0.2 * num(({ const Value t180806[] = {s2_80720, Value(i_80723), Value(2.0)}; call(G.hash_228, undefined, t180806, uint32_t(3)); })))); double a2_80726 = ((u_80724 * 0.1) + (0.05 * (num(({ const Value t180807[] = {s2_80720, Value(i_80723)}; call(G.hash_228, undefined, t180807, uint32_t(2)); })) - 0.5))); double x12_80727 = ((u_80724 * 0.13) + ((std::sin(a2_80726) * L3_80725) * 0.7)); double y12_80728 = (L3_80725 * 0.82); double x2_80729 = (x12_80727 + ((u_80724 >= 0.0) ? 0.1 : (-0.1))); double y2_80730 = L3_80725;
(void)({ const Value t180808 = m3_80721; ({ const Value t180809[] = {({ const Value t180810[] = {Value((u_80724 * 0.13)), Value(0.0), Value(x12_80727), Value(y12_80728), Value(0.007), Value(0.005)}; call(G.stick3_2438, undefined, t180810, uint32_t(6)); }), ({ const Value t180811[] = {Value(x12_80727), Value(y12_80728), Value(x2_80729), Value((y2_80730 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_2438, undefined, t180811, uint32_t(6)); })}; invoke(t180808, NM(2), SITE(119650), t180809, uint32_t(2)); }); });
{ double e_80731 = 0.0;
for (; (e_80731 < 6.0); (e_80731 = (e_80731 + 1.0))) {
{
double v_80732 = (0.42 + (0.11 * e_80731));
(void)({ const Value t180813 = m3_80721; ({ const Value t180814[] = {({ const Value t180815[] = {Value(({ double t180817 = ({ double t180816 = (num(s2_80720) * 9.0); (t180816 + (i_80723 * 7.0)); }); (t180817 + e_80731); })), ({ Value t180820 = ({ const Value t180818[] = {Value((u_80724 * 0.13)), Value(x12_80727), Value(v_80732)}; call(G.mix3_225, undefined, t180818, uint32_t(3)); }); add(t180820, Value((0.09 * (num(({ const Value t180819[] = {s2_80720, Value(i_80723), Value((e_80731 + 9.0))}; call(G.hash_228, undefined, t180819, uint32_t(3)); })) - 0.5)))); }), Value(((y12_80728 * v_80732) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_2441, undefined, t180815, uint32_t(7)); })}; invoke(t180813, NM(2), SITE(119651), t180814, uint32_t(1)); }); });
}
} }
(void)({ const Value t180821 = m3_80721; ({ const Value t180822[] = {({ const Value t180823[] = {Value(({ double t180824 = (num(s2_80720) * 7.0); (t180824 + i_80723); })), Value(x2_80729), Value((y2_80730 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_2441, undefined, t180823, uint32_t(7)); })}; invoke(t180821, NM(2), SITE(119652), t180822, uint32_t(1)); }); });
}
} }
Value g_80722 = ({ const Value t180825[] = {m3_80721}; call(G.many3_2437, undefined, t180825, uint32_t(1)); });
(void)({ const double t180826 = 16.0; set(g_80722, NM(1446), Value(t180826), SITE(119653)); t180826; });
(void)({ const Value t180827 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_80722, NM(352), t180827, SITE(119654)); t180827; });
return g_80722;
}
// at15 96957
Value w13306(const Call& c) { (void)c;   const Value P15_80805 = c.fn->held_()[0]; const Value a2_80806 = c.fn->held_()[1]; const Value h4_80807 = c.fn->held_()[2]; const Value w_80812 = c.fn->held_()[3]; const Value y02_80811 = c.fn->held_()[4];  const Value t180989 = listOf(c[0]); Value x_80819 = element(t180989, 0.0); Value y_80820 = element(t180989, 1.0); 
return listed({({ const Value t180990 = P15_80805; ({ const Value t180991[] = {add(a2_80806, Value(((num(x_80819) * num(h4_80807)) * num(w_80812))))}; invoke(t180990, NM(108), SITE(119704), t180991, uint32_t(1)); }); }), ({ const Value t180992 = P15_80805; ({ const Value t180993[] = {add(y02_80811, Value((num(y_80820) * num(h4_80807))))}; invoke(t180992, NM(256), SITE(119705), t180993, uint32_t(1)); }); })});
}
// side3 97449
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K_80913 = c[0]; Value P15_80914 = c[1]; Value X_80915 = c[2]; Value a2_80916 = c[3]; Value w_80917 = c[4]; Value top3_80918 = c[5]; Value Z6_80919 = c[6]; Value D10_80920 = c[7]; Value col_80921 = c[8]; Value t181155 = c[9]; if (t181155.undef()) t181155 = Value(0.0); Value y02_80922 = t181155; 
if (!equal(get(G.NOTE_3217, NM(1016), SITE(119793)), K_80913)) {
(void)(G.NOTE_3217 = made(SHAPE(1944), {K_80913, get(K_80913, NM(144), SITE(119794)), Value(array())}));
}
if ((!truthy(y02_80922) && less(top3_80918, Value(6.0), 1))) {
(void)({ const Value t181156 = get(G.NOTE_3217, NM(198), SITE(119795)); ({ const Value t181157[] = {listed({add(X_80915, a2_80916), w_80917, top3_80918, Z6_80919})}; invoke(t181156, NM(2), SITE(119796), t181157, uint32_t(1)); }); });
}
if (truthy(get(get(K_80913, NM(146), SITE(119797)), NM(1365), SITE(119798)))) {
return undefined;
}
const Value t181158 = K_80913; needObject(t181158); Value c2_80923 = get(t181158, NM(154), SITE(119799)); Value mid5_80924 = get(K_80913, NM(77), SITE(119800)); Value l_80925 = (less(add(add(X_80915, a2_80916), w_80917), mid5_80924, 0) ? add(a2_80916, w_80917) : (less(add(X_80915, a2_80916), mid5_80924, 1) ? a2_80916 : null));
if (equal(l_80925, null)) {
return undefined;
}
Value x12_80926 = ({ const Value t181159 = P15_80914; ({ const Value t181160[] = {l_80925}; invoke(t181159, NM(108), SITE(119801), t181160, uint32_t(1)); }); }); Value x2_80927 = ({ const Value t181161 = K_80913; ({ const Value t181162[] = {add(X_80915, l_80925), add(Z6_80919, D10_80920)}; invoke(t181161, NM(311), SITE(119802), t181162, uint32_t(2)); }); }); double k_80928 = ({ Value t181164 = add(Z6_80919, get(K_80913, NM(300), SITE(119803))); (num(t181164) / num(({ Value t181163 = add(Z6_80919, D10_80920); add(t181163, get(K_80913, NM(300), SITE(119804))); }))); }); Value hz_80929 = get(K_80913, NM(642), SITE(119805)); const Value t181165 = listOf(f13329(top3_80918, P15_80914, hz_80929, k_80928)); Value t1_80931 = element(t181165, 0.0); Value t2_80932 = element(t181165, 1.0); const Value t181166 = listOf(f13329(y02_80922, P15_80914, hz_80929, k_80928)); Value b1_80933 = element(t181166, 0.0); Value b2_80934 = element(t181166, 1.0);
if ((std::fabs((num(x2_80927) - num(x12_80926))) < 0.8)) {
return undefined;
}
(void)({ const Value t181167 = c2_80923; invoke(t181167, NM(174), SITE(119806), nullptr, uint32_t(0)); });
(void)({ const Value t181168 = c2_80923; ({ const Value t181169[] = {x12_80926, t1_80931}; invoke(t181168, NM(181), SITE(119807), t181169, uint32_t(2)); }); });
(void)({ const Value t181170 = c2_80923; ({ const Value t181171[] = {x2_80927, t2_80932}; invoke(t181170, NM(180), SITE(119808), t181171, uint32_t(2)); }); });
(void)({ const Value t181172 = c2_80923; ({ const Value t181173[] = {x2_80927, b2_80934}; invoke(t181172, NM(180), SITE(119809), t181173, uint32_t(2)); }); });
(void)({ const Value t181174 = c2_80923; ({ const Value t181175[] = {x12_80926, b1_80933}; invoke(t181174, NM(180), SITE(119810), t181175, uint32_t(2)); }); });
(void)({ const Value t181176 = c2_80923; invoke(t181176, NM(179), SITE(119811), nullptr, uint32_t(0)); });
(void)({ const Value t181177 = col_80921; set(c2_80923, NM(25), t181177, SITE(119812)); t181177; });
(void)({ const Value t181178 = c2_80923; invoke(t181178, NM(176), SITE(119813), nullptr, uint32_t(0)); });
return undefined;
}
// pierAt 98303
Value w13364(const Call& c) { (void)c;     Value list5_81089 = c[0]; Value i_81090 = c[1]; 
return Value(((Jmod(num(i_81090), 3.0) == 0.0) && !truthy(({ const Value t181375 = list5_81089; ({ const Value t181376[] = {Value(function(w13365, "", 1, {i_81090}, 2))}; invoke(t181375, NM(55), SITE(119895), t181376, uint32_t(1)); }); }))));
}
// function 100177
Value w13446(const Call& c) { (void)c;     Value __81703 = c[0]; Value q2_81704 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_81704) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_81704) * 2.5))), Value(0.9)})});
}
// boat3 100503
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value K_81914 = c[0]; Value P15_81915 = c[1]; Value s2_81916 = c[2]; Value q2_81917 = c[3]; 
Value b_81918 = ({ Value t183670 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t183670, ({ const Value t183669[] = {s2_81916, Value(3.0)}; call(G.mod2_3211, undefined, t183669, uint32_t(2)); })); });
(void)({ const Value t183671 = P15_81915; ({ const Value t183672[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t183673[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_81917, undefined, t183673, uint32_t(1)); })}; invoke(t183671, NM(501), SITE(121072), t183672, uint32_t(2)); }); });
(void)({ const Value t183674 = P15_81915; ({ const Value t183675[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t183676[] = {b_81918}; call(q2_81917, undefined, t183676, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_81915, NM(250), SITE(121073))))))}; invoke(t183674, NM(261), SITE(121074), t183675, uint32_t(3)); }); });
(void)({ const Value t183677 = P15_81915; ({ const Value t183678[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t183679[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_81917, undefined, t183679, uint32_t(1)); })}; invoke(t183677, NM(107), SITE(121075), t183678, uint32_t(5)); }); });
(void)({ const Value t183680 = P15_81915; ({ const Value t183681[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t183682[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_81917, undefined, t183682, uint32_t(1)); }), Value(false)}; invoke(t183680, NM(107), SITE(121076), t183681, uint32_t(6)); }); });
(void)({ const Value t183683 = P15_81915; ({ const Value t183684[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t183685[] = {b_81918}; call(q2_81917, undefined, t183685, uint32_t(1)); }), Value(false)}; invoke(t183683, NM(107), SITE(121077), t183684, uint32_t(6)); }); });
(void)({ const Value t183686 = P15_81915; ({ const Value t183687[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t183688[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_81917, undefined, t183688, uint32_t(1)); }), Value(1.0)}; invoke(t183686, NM(261), SITE(121078), t183687, uint32_t(3)); }); });
{ double e_81919 = 0.0;
for (; (e_81919 < 4.0); (e_81919 = (e_81919 + 1.0))) {
(void)({ const Value t183690 = P15_81915; ({ const Value t183691[] = {Value(((-3.6) + (e_81919 * 1.1))), Value((3.4 + (0.33 * e_81919))), Value(0.22), ({ const Value t183692 = K_81914; ({ const Value t183693[] = {({ const Value t183694 = K_81914; ({ const Value t183695[] = {({ const Value t183696 = get(K_81914, NM(186), SITE(121079)); ({ const Value t183697[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t183696, NM(282), SITE(121080), t183697, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t183698[] = {K_81914}; call(G.eve3_3157, undefined, t183698, uint32_t(1)); })}; invoke(t183694, NM(249), SITE(121081), t183695, uint32_t(3)); }); })}; invoke(t183692, NM(248), SITE(121082), t183693, uint32_t(1)); }); }), Value(false)}; invoke(t183690, NM(246), SITE(121083), t183691, uint32_t(5)); }); });
} }
if (less(({ const Value t183699[] = {K_81914}; call(G.eve3_3157, undefined, t183699, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t183700[] = {K_81914, ({ const Value t183701 = P15_81915; ({ const Value t183702[] = {Value((-1.6))}; invoke(t183701, NM(108), SITE(121084), t183702, uint32_t(1)); }); }), ({ const Value t183703 = P15_81915; ({ const Value t183704[] = {Value(3.0)}; invoke(t183703, NM(256), SITE(121085), t183704, uint32_t(1)); }); }), Value((4.0 * num(get(P15_81915, NM(250), SITE(121086))))), G.WARM24_3138, Value((0.3 * num(({ const Value t183705[] = {K_81914}; call(G.eve3_3157, undefined, t183705, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t183700, uint32_t(6)); });
}
return undefined;
}
// jizo 100876
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value K_82124 = c[0]; Value q2_82125 = c[1]; Value T5_82126 = c[2]; 
Value P15_82127 = ({ const Value t184106[] = {K_82124, T5_82126}; call(G.at8_3303, undefined, t184106, uint32_t(2)); }); Value f3_82128 = ({ const Value t184107[] = {K_82124}; call(G.near6_2424, undefined, t184107, uint32_t(1)); }); double n3_82129 = (1.0 + double(i32((num(({ const Value t184108 = T5_82126; ({ const Value t184109[] = {Value(1.0)}; invoke(t184108, NM(152), SITE(121303), t184109, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_82130 = ({ const Value t184110[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_82128, undefined, t184110, uint32_t(1)); });
(void)({ const Value t184111 = T5_82126; ({ const Value t184112[] = {get(T5_82126, NM(7), SITE(121304)), get(T5_82126, NM(8), SITE(121305)), Value((n3_82129 * 0.4))}; invoke(t184111, NM(330), SITE(121306), t184112, uint32_t(3)); }); });
{ double e_82131 = 0.0;
for (; (e_82131 < n3_82129); (e_82131 = (e_82131 + 1.0))) {
{
double a2_82132 = ((e_82131 - ((n3_82129 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t184114 = P15_82127; ({ const Value t184115[] = {Value((a2_82132 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_82130}; invoke(t184114, NM(107), SITE(121307), t184115, uint32_t(5)); }); });
(void)({ const Value t184116 = P15_82127; ({ const Value t184117[] = {listed({listed({Value((a2_82132 - 0.2)), Value(0.2)}), listed({Value((a2_82132 - 0.26)), Value(0.5), Value((a2_82132 - 0.15)), Value(0.72)}), listed({Value((a2_82132 + 0.15)), Value(0.72)}), listed({Value((a2_82132 + 0.26)), Value(0.5), Value((a2_82132 + 0.2)), Value(0.2)})}), st4_82130}; invoke(t184116, NM(501), SITE(121308), t184117, uint32_t(2)); }); });
(void)({ const Value t184118 = P15_82127; ({ const Value t184119[] = {Value(a2_82132), Value(0.86), Value(0.15), st4_82130}; invoke(t184118, NM(246), SITE(121309), t184119, uint32_t(4)); }); });
if (less(get(P15_82127, NM(250), SITE(121310)), Value(14.0), 1)) {
(void)({ const Value t184120 = P15_82127; ({ const Value t184121[] = {listed({listed({listed({Value((a2_82132 - 0.09)), Value(0.87)}), listed({Value((a2_82132 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_82132 + 0.03)), Value(0.855)}), listed({Value((a2_82132 + 0.09)), Value(0.87)})})}), ({ const Value t184122[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_82128, undefined, t184122, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_82127, NM(250), SITE(121311))))))}; invoke(t184120, NM(261), SITE(121312), t184121, uint32_t(3)); }); });
}
(void)({ const Value t184123 = P15_82127; ({ const Value t184124[] = {listed({listed({Value((a2_82132 - 0.17)), Value(0.72)}), listed({Value((a2_82132 - 0.15)), Value(0.44)}), listed({Value((a2_82132 + 0.15)), Value(0.44)}), listed({Value((a2_82132 + 0.17)), Value(0.72)})}), ({ const Value t184125[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_82128, undefined, t184125, uint32_t(1)); }), Value(false)}; invoke(t184123, NM(260), SITE(121313), t184124, uint32_t(3)); }); });
if (less(({ const Value t184126[] = {get(q2_82125, NM(135), SITE(121314)), Value(e_82131)}; call(G.hash_228, undefined, t184126, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t184127 = P15_82127; ({ const Value t184128[] = {listed({listed({Value((a2_82132 - 0.16)), Value(0.9)}), listed({Value((a2_82132 - 0.13)), Value(1.1), Value(a2_82132), Value(1.08)}), listed({Value((a2_82132 + 0.13)), Value(1.1), Value((a2_82132 + 0.16)), Value(0.9)})}), ({ const Value t184129[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_82128, undefined, t184129, uint32_t(1)); }), null}; invoke(t184127, NM(501), SITE(121315), t184128, uint32_t(3)); }); });
}
}
} }
{
double v_82133 = ((n3_82129 * 0.36) + 0.34);
(void)({ const Value t184130 = P15_82127; ({ const Value t184131[] = {listed({listed({listed({Value(v_82133), Value(0.16)}), listed({Value((v_82133 - 0.05)), Value(0.32)})}), listed({listed({Value(v_82133), Value(0.16)}), listed({Value((v_82133 + 0.07)), Value(0.36)})})}), ({ const Value t184132[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_82128, undefined, t184132, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_82127, NM(250), SITE(121316))))))}; invoke(t184130, NM(261), SITE(121317), t184131, uint32_t(3)); }); });
(void)({ const Value t184133 = P15_82127; ({ const Value t184134[] = {listed({listed({Value((v_82133 - 0.06)), Value(0.0)}), listed({Value((v_82133 - 0.05)), Value(0.18)}), listed({Value((v_82133 + 0.05)), Value(0.18)}), listed({Value((v_82133 + 0.06)), Value(0.0)})}), ({ const Value t184135[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_82128, undefined, t184135, uint32_t(1)); })}; invoke(t184133, NM(260), SITE(121318), t184134, uint32_t(2)); }); });
(void)({ const Value t184136 = P15_82127; ({ const Value t184137[] = {Value((v_82133 - 0.05)), Value(0.34), Value(0.06), ({ const Value t184138[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_82128, undefined, t184138, uint32_t(1)); }), Value(false)}; invoke(t184136, NM(246), SITE(121319), t184137, uint32_t(5)); }); });
(void)({ const Value t184139 = P15_82127; ({ const Value t184140[] = {Value((v_82133 + 0.07)), Value(0.38), Value(0.055), ({ const Value t184141[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_82128, undefined, t184141, uint32_t(1)); }), Value(false)}; invoke(t184139, NM(246), SITE(121320), t184140, uint32_t(5)); }); });
}
if (less(({ const Value t184142 = T5_82126; ({ const Value t184143[] = {Value(2.0)}; invoke(t184142, NM(152), SITE(121321), t184143, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t184144 = P15_82127; ({ const Value t184145[] = {listed({listed({listed({Value((((-n3_82129) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_82129) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_82129 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_82129 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t184146[] = {element(G.WOOD4_3253, 0.0)}; call(f3_82128, undefined, t184146, uint32_t(1)); }), Value(1.6)}; invoke(t184144, NM(261), SITE(121322), t184145, uint32_t(3)); }); });
(void)({ const Value t184147 = P15_82127; ({ const Value t184148[] = {listed({listed({Value((((-n3_82129) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_82129 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t184149[] = {element(G.TILE5_3252, 1.0)}; call(f3_82128, undefined, t184149, uint32_t(1)); })}; invoke(t184147, NM(260), SITE(121323), t184148, uint32_t(2)); }); });
}
}
return undefined;
}
// function 101603
Value w13592(const Call& c) { (void)c;   const Value P15_82659 = c.fn->held_()[0]; const Value W9_82661 = c.fn->held_()[1]; const Value f3_82660 = c.fn->held_()[2];  const Value t185789 = listOf(c[0]); Value t_82667 = element(t185789, 0.0); Value e_82668 = element(t185789, 1.0); 
(void)({ const Value t185790 = P15_82659; ({ const Value t185791[] = {Value(((-1.2) + (num(e_82668) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_82661}; invoke(t185790, NM(107), SITE(122297), t185791, uint32_t(5)); }); });
(void)({ const Value t185792 = P15_82659; ({ const Value t185793[] = {t_82667, Value(((-0.84) + (num(e_82668) * 0.86))), Value(3.08), Value(0.5), ({ const Value t185794[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_82660, undefined, t185794, uint32_t(1)); })}; invoke(t185792, NM(37), SITE(122298), t185793, uint32_t(5)); }); });
return undefined;
}
// stopsign 101805
Value w13618(const Call& c) { Globals& G = *now_; (void)c;     Value K_82821 = c[0]; Value q2_82822 = c[1]; Value T5_82823 = c[2]; 
Value P15_82824 = ({ const Value t186199[] = {K_82821, T5_82823}; call(G.at8_3303, undefined, t186199, uint32_t(2)); }); Value f3_82825 = ({ const Value t186200[] = {K_82821}; call(G.near6_2424, undefined, t186200, uint32_t(1)); });
(void)({ const Value t186201[] = {K_82821, P15_82824, Value(0.0), Value(2.7)}; call(G.mast3_3312, undefined, t186201, uint32_t(4)); });
(void)({ const Value t186202 = P15_82824; ({ const Value t186203[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t186204[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_82825, undefined, t186204, uint32_t(1)); })}; invoke(t186202, NM(260), SITE(122511), t186203, uint32_t(2)); }); });
(void)({ const Value t186205 = P15_82824; ({ const Value t186206[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t186207[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_82825, undefined, t186207, uint32_t(1)); }), Value(1.0)}; invoke(t186205, NM(261), SITE(122512), t186206, uint32_t(3)); }); });
(void)({ const Value t186208 = P15_82824; ({ const Value t186209[] = {TX(8815), Value(0.0), Value(2.62), Value(0.19), ({ const Value t186210[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_82825, undefined, t186210, uint32_t(1)); })}; invoke(t186208, NM(37), SITE(122513), t186209, uint32_t(5)); }); });
if (less(({ const Value t186211 = T5_82823; ({ const Value t186212[] = {Value(1.0)}; invoke(t186211, NM(152), SITE(122514), t186212, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t186213[] = {K_82821, P15_82824, Value(0.0), Value(1.5), Value(0.36), Value(function(w13619, "", 0, {P15_82824, f3_82825}, 2))}; call(G.diamond_3313, undefined, t186213, uint32_t(6)); });
}
return undefined;
}
// winds 104176
Value w13784(const Call& c) { Globals& G = *now_; (void)c;     Value b_83453 = c[0]; 
double turn5_83454 = (less(({ const Value t187256[] = {Value(double(i32(num(get(b_83453, NM(77), SITE(123238)))) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t187256, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w13785, "", 1, {Value(turn5_83454)}, 2));
}
// frost 105438
Value f13874(Value q2_84023, Value c2_84016) { 
return ({ const Value t188286 = c2_84016; ({ const Value t188287[] = {q2_84023}; invoke(t188286, NM(296), SITE(123783), t188287, uint32_t(1)); }); });
}
// sh3 105438
Value f13876(Value q2_84025, double k_84026) { 
return ({ const Value t188289 = q2_84025; ({ const Value t188290[] = {Value(function(w13877, "", 1, {Value(k_84026)}, 2))}; invoke(t188289, NM(16), SITE(123786), t188290, uint32_t(1)); }); });
}
// arc2 105481
Value f13882(double r_84081, Value g_84082, double j_84083, double high4_84084, Value o_84019, Value R4_84078) { 
double t_84085 = ((M_PI * j_84083) / 6.0);
return listed({add(o_84019, Value(((num(R4_84078) * r_84081) * std::cos(t_84085)))), Value(((num(g_84082) - 2.0) + (((high4_84084 + 2.0) * r_84081) * std::sin(t_84085))))});
}
// one9 108457
Value f14086(double a2_85405, double l_85406, double w_85407) { 
double s2_85408 = std::sin(a2_85405); double c2_85409 = std::cos(a2_85405);
return ({ const Value t191260 = listed({listed({Value((-0.16)), Value((-w_85407))}), listed({Value((-0.16)), Value(w_85407)}), listed({Value(l_85406), Value((w_85407 * 0.6))}), listed({Value(l_85406), Value(((-w_85407) * 0.6))})}); ({ const Value t191261[] = {Value(function(w14087, "", 1, {Value(s2_85408), Value(c2_85409)}, 2))}; invoke(t191260, NM(16), SITE(125302), t191261, uint32_t(1)); }); });
}
// band6 109753
Value f14185(Value l_85849, Value oa_85850, Value ua_85851, Value ob_85852, Value ub_85853, Value col_85854, Value k_85855, Value F6_85831, Value L3_85822, Value pt_85833, Value W9_85834, Value cache2_85830, Value sc_85821, Value out10_85823, Value S03_85828) { 
{ double i_85856 = 0.0;
for (; ({ double t192074 = (i_85856 + 1.0); less(Value(t192074), lengthOf(l_85849, SITE(125960)), 0); }); (i_85856 = (i_85856 + 1.0))) {
{
Value a2_85857 = f14182(element(l_85849, i_85856), cache2_85830, sc_85821, out10_85823); Value b_85858 = f14182(element(l_85849, (i_85856 + 1.0)), cache2_85830, sc_85821, out10_85823); Value c2_85860 = (equal(Value(kindOf(col_85854)), TX(115)) ? ({ const Value t192075[] = {a2_85857, b_85858}; call(col_85854, undefined, t192075, uint32_t(2)); }) : col_85854);
if (!truthy(c2_85860)) {
continue;
}
Value va_85861 = ({ Value t192076 = f14186(oa_85850, a2_85857); add(t192076, Value((num(f14186(ua_85851, a2_85857)) * 0.7))); }); Value vb_85862 = ({ Value t192077 = f14186(ob_85852, a2_85857); add(t192077, Value((num(f14186(ub_85853, a2_85857)) * 0.7))); });
(void)({ const Value t192078 = L3_85822; ({ Arr* t192079 = array(7); t192079->push(({ Value t192080 = f14186(oa_85850, a2_85857); f14183(a2_85857, t192080, f14186(ua_85851, a2_85857), out10_85823); })); t192079->push(({ Value t192081 = f14186(oa_85850, b_85858); f14183(b_85858, t192081, f14186(ua_85851, b_85858), out10_85823); })); t192079->push(({ Value t192082 = f14186(ob_85852, b_85858); f14183(b_85858, t192082, f14186(ub_85853, b_85858), out10_85823); })); t192079->push(({ Value t192083 = f14186(ob_85852, a2_85857); f14183(a2_85857, t192083, f14186(ub_85853, a2_85857), out10_85823); })); t192079->push(c2_85860); t192079->push(k_85855); spread(t192079, (equal(k_85855, Value(18.0)) ? Value(array()) : listed({f14184(a2_85857, va_85861, S03_85828), f14184(b_85858, va_85861, S03_85828), f14184(b_85858, vb_85862, S03_85828), f14184(a2_85857, vb_85862, S03_85828)}))); const Value t192079r = invoke(t192078, NM(1650), SITE(125961), t192079->a, uint32_t(t192079->n)); keep(t192079); t192079r; }); });
}
} }
return undefined;
}
Value w14185(const Call& c) { (void)c; const Value F6_85831 = c.fn->held_()[0]; const Value L3_85822 = c.fn->held_()[1]; const Value pt_85833 = c.fn->held_()[2]; const Value W9_85834 = c.fn->held_()[3]; const Value cache2_85830 = c.fn->held_()[4]; const Value sc_85821 = c.fn->held_()[5]; const Value out10_85823 = c.fn->held_()[6]; const Value S03_85828 = c.fn->held_()[7]; return Value(f14185(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_85831, L3_85822, pt_85833, W9_85834, cache2_85830, sc_85821, out10_85823, S03_85828)); }
// sub2 110149
Value f14276(Value p_86374, Value q2_86375) { 
return listed({Value(({ Value t192865 = element(p_86374, 0.0); (num(t192865) - num(element(q2_86375, 0.0))); })), Value(({ Value t192866 = element(p_86374, 1.0); (num(t192866) - num(element(q2_86375, 1.0))); })), Value(({ Value t192867 = element(p_86374, 2.0); (num(t192867) - num(element(q2_86375, 2.0))); }))});
}
// e 110159
Value f14284(Value v_86398, Value c2_86399, Value L3_86319, Value p_86389, double h4_86396, Value q2_86390) { 
Value f3_86400 = f14278(v_86398);
(void)({ const Value t192895 = L3_86319; ({ const Value t192896[] = {f14280(p_86389, f3_86400, h4_86396), f14280(p_86389, f3_86400, (-h4_86396)), f14280(q2_86390, f3_86400, (-h4_86396)), f14280(q2_86390, f3_86400, h4_86396), c2_86399, Value(3.0)}; invoke(t192895, NM(1650), SITE(126317), t192896, uint32_t(6)); }); });
return undefined;
}
// area4 110836
Value w14433(const Call& c) { (void)c;     Value p_87138 = c[0]; 
double a2_87139 = 0.0;
{ double i_87140 = 0.0; double j_87141 = (num(lengthOf(p_87138, SITE(127187))) - 1.0);
for (; ({ double t193869 = i_87140; less(Value(t193869), lengthOf(p_87138, SITE(127188)), 0); }); (void)(j_87141 = ({ const double t193867 = i_87140; i_87140 = (t193867 + 1.0); t193867; }))) {
(void)(a2_87139 = ({ double t193873 = a2_87139; (t193873 + ({ double t193872 = ({ Value t193870 = element(element(p_87138, j_87141), 0.0); (num(t193870) * num(element(element(p_87138, i_87140), 1.0))); }); (t193872 - ({ Value t193871 = element(element(p_87138, i_87140), 0.0); (num(t193871) * num(element(element(p_87138, j_87141), 1.0))); })); })); }));
} }
return Value((a2_87139 / 2.0));
}
// call 112338
Value w14505(const Call& c) { Globals& G = *now_; (void)c;     Value pos_87312 = c[0]; Value phase2_87313 = c[1]; 
return (less(phase2_87313, Value(1.0), 3) ? TX(2494) : (less(pos_87312, Value(G.WIDE9_3715), 3) ? TX(702) : (less(pos_87312, Value((-G.EARLY_3716)), 3) ? TX(2493) : (less(pos_87312, Value((-1.5)), 1) ? TX(721) : TX(1402)))));
}
// go 112343
Value w14507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t194175 = 3.4; set(self, NM(77), Value(t194175), SITE(127414)); t194175; });
(void)({ const double t194176 = 1.5; set(self, NM(137), Value(t194176), SITE(127415)); t194176; });
(void)({ const double t194177 = 0.0; set(self, NM(147), Value(t194177), SITE(127416)); t194177; });
(void)({ const Value t194178 = null; set(self, NM(663), t194178, SITE(127417)); t194178; });
(void)({ const double t194179 = 0.0; set(self, NM(126), Value(t194179), SITE(127418)); t194179; });
return undefined;
}
// function 114705
Value w14637(const Call& c) { (void)c;   const double d2_87932 = num(c.fn->held_()[0]);  Value v_87936 = c[0]; 
return Value((num(v_87936) * d2_87932));
}
// function 115092
Value w14724(const Call& c) { (void)c;     Value i_88295 = c[0]; 
return Value(equal(get(i_88295, NM(56), SITE(129227)), TX(60)));
}
// function 115096
Value w14728(const Call& c) { (void)c;     Value a2_88302 = c[0]; Value b_88303 = c[1]; 
return Value(({ Value t196362 = element(b_88303, 0.0); (num(t196362) - num(element(a2_88302, 0.0))); }));
}
// drape 115973
Value w14858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89104 = c[0]; Value out10_89105 = c[1]; Value p_89106 = c[2]; Value ground5_89107 = c[3]; Value flip4_89108 = c[4]; 
Value c2_89109 = get(i_89104, NM(1717), SITE(131028)); Value q2_89110 = get(i_89104, NM(581), SITE(131029)); Value w_89111 = get(self, NM(4), SITE(131030)); Value n3_89112 = ({ const Value t198048[] = {Value(std::ceil(({ double t198050 = ({ Value t198049 = get(c2_89109, NM(238), SITE(131031)); (num(t198049) - num(get(c2_89109, NM(237), SITE(131032)))); }); (t198050 / (truthy(get(i_89104, NM(667), SITE(131033))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_224, undefined, t198048, uint32_t(3)); }); Value l0_89113 = ({ const Value t198051[] = {p_89106, get(i_89104, NM(410), SITE(131034))}; call(G.bow2_3387, undefined, t198051, uint32_t(2)); }); Value V4_89114 = Value(array()); Value at15_89115 = Value(function(w14859, "at15", 1, {n3_89112, c2_89109, p_89106, l0_89113, q2_89110, flip4_89108, out10_89105, i_89104, ground5_89107, w_89111, self}, 2));
Value a2_89116 = ({ const Value t198052[] = {Value(0.0)}; call(at15_89115, undefined, t198052, uint32_t(1)); });
Value first3_89117 = a2_89116;
{ double e_89124 = 1.0;
for (; less(Value(e_89124), n3_89112, 2); (e_89124 = (e_89124 + 1.0))) {
{
Value b_89125 = ({ const Value t198054[] = {Value(e_89124)}; call(at15_89115, undefined, t198054, uint32_t(1)); });
(void)({ const Value t198055 = V4_89114; ({ const Value t198056[] = {element(a2_89116, 0.0), ({ Value t198057 = element(a2_89116, 1.0); add(t198057, get(c2_89109, NM(239), SITE(131035))); }), element(a2_89116, 2.0), element(a2_89116, 3.0), Value(1.0), element(b_89125, 0.0), ({ Value t198058 = element(b_89125, 1.0); add(t198058, get(c2_89109, NM(239), SITE(131036))); }), element(b_89125, 2.0), element(b_89125, 3.0), Value(1.0), element(b_89125, 0.0), ({ Value t198059 = element(b_89125, 1.0); add(t198059, get(c2_89109, NM(240), SITE(131037))); }), element(b_89125, 2.0), element(b_89125, 3.0), Value(0.0), element(a2_89116, 0.0), ({ Value t198060 = element(a2_89116, 1.0); add(t198060, get(c2_89109, NM(239), SITE(131038))); }), element(a2_89116, 2.0), element(a2_89116, 3.0), Value(1.0), element(b_89125, 0.0), ({ Value t198061 = element(b_89125, 1.0); add(t198061, get(c2_89109, NM(240), SITE(131039))); }), element(b_89125, 2.0), element(b_89125, 3.0), Value(0.0), element(a2_89116, 0.0), ({ Value t198062 = element(a2_89116, 1.0); add(t198062, get(c2_89109, NM(240), SITE(131040))); }), element(a2_89116, 2.0), element(a2_89116, 3.0), Value(0.0)}; invoke(t198055, NM(2), SITE(131041), t198056, uint32_t(30)); }); });
(void)(a2_89116 = b_89125);
}
} }
(void)({ const Value t198063 = self; ({ const Value t198064[] = {i_89104, out10_89105, p_89106, get(i_89104, NM(410), SITE(131042)), get(i_89104, NM(203), SITE(131043)), listed({element(first3_89117, 0.0), element(first3_89117, 2.0)}), listed({element(a2_89116, 0.0), element(a2_89116, 2.0)}), Value(0.0), Value((truthy(flip4_89108) ? 1.0 : 0.0)), Value((truthy(flip4_89108) ? 0.0 : 1.0))}; invoke(t198063, NM(3268), SITE(131044), t198064, uint32_t(10)); }); });
(void)({ const Value t198068 = ({ const Value t198065 = get(self, NM(327), SITE(131045)); ({ const Value t198066[] = {TX(2466), ({ const Value t198067[] = {V4_89114}; construct(global(NM(528), SITE(131046)), t198067, uint32_t(1)); })}; invoke(t198065, NM(1776), SITE(131047), t198066, uint32_t(2)); }); }); set(i_89104, NM(250), t198068, SITE(131048)); t198068; });
return undefined;
}
// nose 118418
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89943 = c[0]; 
(void)f4835(P15_89943, TX(8953), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t199862 = P15_89943; ({ const Value t199863[] = {({ const Value t199864[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3901, undefined, t199864, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.8)}; invoke(t199862, NM(1847), SITE(132546), t199863, uint32_t(4)); }); });
(void)({ const Value t199865 = P15_89943; ({ const Value t199866[] = {TX(1905), TX(8954)}; invoke(t199865, NM(272), SITE(132547), t199866, uint32_t(2)); }); });
Value d_89944 = ({ const Value t199867[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3902, undefined, t199867, uint32_t(7)); });
(void)({ const Value t199868[] = {P15_89943, d_89944, Value(55.0), Value(65.0)}; call(G.hole2_3925, undefined, t199868, uint32_t(4)); });
(void)({ const Value t199869[] = {P15_89943, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3924, undefined, t199869, uint32_t(6)); });
(void)({ const Value t199870[] = {P15_89943, ({ const Value t199871[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3902, undefined, t199871, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3925, undefined, t199870, uint32_t(4)); });
(void)({ const Value t199872 = P15_89943; ({ const Value t199873[] = {({ const Value t199874[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3901, undefined, t199874, uint32_t(4)); }), TX(1477)}; invoke(t199872, NM(121), SITE(132548), t199873, uint32_t(2)); }); });
(void)f4847(P15_89943, 66.0, 32.0, 3.5);
return undefined;
}
// back 118931
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90041 = c[0]; 
for (Walk t200309(listed({Value(30.0)})); t200309.next();) { Value x_90042 = t200309.now();
(void)({ const Value t200310 = P15_90041; ({ const Value t200311[] = {glue({TX(1694), x_90042, TX(8990), x_90042, TX(8991)}), Value(1.4), TX(1477), Value(0.95)}; invoke(t200310, NM(1847), SITE(132687), t200311, uint32_t(4)); }); });
}
(void)({ const Value t200312[] = {P15_90041, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8992), Value(true), Value(1.6), TX(2555)}; call(G.lam_7046, undefined, t200312, uint32_t(6)); });
(void)({ const Value t200313 = P15_90041; ({ const Value t200314[] = {({ const Value t200315[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3900, undefined, t200315, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.9)}; invoke(t200313, NM(198), SITE(132688), t200314, uint32_t(4)); }); });
(void)({ const Value t200316 = P15_90041; ({ const Value t200317[] = {({ const Value t200318[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3900, undefined, t200318, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t200316, NM(198), SITE(132689), t200317, uint32_t(4)); }); });
(void)({ const Value t200319 = P15_90041; ({ const Value t200320[] = {({ const Value t200321[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3900, undefined, t200321, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1628), Value(0.05)}), listed({Value(0.9), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t200319, NM(251), SITE(132690), t200320, uint32_t(4)); }); });
(void)({ const Value t200322 = P15_90041; ({ const Value t200323[] = {({ const Value t200324[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3900, undefined, t200324, uint32_t(5)); }), TX(1477), Value(0.9)}; invoke(t200322, NM(196), SITE(132691), t200323, uint32_t(3)); }); });
(void)({ const Value t200325 = P15_90041; ({ const Value t200326[] = {TX(1475), ({ const Value t200327[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3900, undefined, t200327, uint32_t(5)); })}; invoke(t200325, NM(272), SITE(132692), t200326, uint32_t(2)); }); });
(void)({ const Value t200328 = P15_90041; ({ const Value t200329[] = {({ const Value t200330[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3902, undefined, t200330, uint32_t(5)); }), TX(2555), Value(0.9)}; invoke(t200328, NM(196), SITE(132693), t200329, uint32_t(3)); }); });
return undefined;
}
// back 119322
Value w15084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90113 = c[0]; 
(void)({ const Value t200799 = P15_90113; ({ const Value t200800[] = {TX(9022), Value(0.5), TX(2550), Value(0.6)}; invoke(t200799, NM(1847), SITE(132817), t200800, uint32_t(4)); }); });
(void)({ const Value t200801 = P15_90113; ({ const Value t200802[] = {TX(9023), Value(0.9), TX(2550), Value(0.7)}; invoke(t200801, NM(198), SITE(132818), t200802, uint32_t(4)); }); });
(void)({ const Value t200803 = P15_90113; ({ const Value t200804[] = {({ const Value t200805[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3900, undefined, t200805, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.8)}; invoke(t200803, NM(198), SITE(132819), t200804, uint32_t(4)); }); });
for (Walk t200806(listed({Value(80.0), Value(116.0), Value(160.0)})); t200806.next();) { Value y_90114 = t200806.now();
(void)({ const Value t200807 = P15_90113; ({ const Value t200808[] = {({ const Value t200809[] = {Value((-50.0)), y_90114, Value((-40.0)), add(y_90114, Value(5.0)), Value(1.0)}; call(G.bx_3900, undefined, t200809, uint32_t(5)); }), TX(2555), Value(0.85)}; invoke(t200807, NM(196), SITE(132820), t200808, uint32_t(3)); }); });
}
(void)({ const Value t200810[] = {P15_90113, ({ const Value t200811[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3900, undefined, t200811, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_3943, undefined, t200810, uint32_t(5)); });
(void)({ const Value t200812[] = {P15_90113, ({ const Value t200813[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3900, undefined, t200813, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3942, undefined, t200812, uint32_t(5)); });
(void)({ const Value t200814[] = {P15_90113, Value(0.0), Value(108.0), Value(37.0), TX(2577)}; call(G.spare_3946, undefined, t200814, uint32_t(5)); });
(void)({ const Value t200815 = P15_90113; ({ const Value t200816[] = {({ const Value t200817[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3900, undefined, t200817, uint32_t(5)); }), TX(2555)}; invoke(t200815, NM(196), SITE(132821), t200816, uint32_t(2)); }); });
(void)({ const Value t200818[] = {P15_90113, Value(77.0), Value(4.8), listed({listed({TX(1905), Value(108.0)}), listed({TX(46), Value(94.0)})})}; call(G.discs_3962, undefined, t200818, uint32_t(4)); });
(void)({ const Value t200819 = P15_90113; ({ const Value t200820[] = {TX(2569), ({ const Value t200821[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3901, undefined, t200821, uint32_t(3)); })}; invoke(t200819, NM(272), SITE(132822), t200820, uint32_t(2)); }); });
(void)({ const Value t200822 = P15_90113; ({ const Value t200823[] = {({ const Value t200824[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3900, undefined, t200824, uint32_t(5)); }), TX(2555)}; invoke(t200822, NM(196), SITE(132823), t200823, uint32_t(2)); }); });
(void)({ const Value t200825 = P15_90113; ({ const Value t200826[] = {({ const Value t200827[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3900, undefined, t200827, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t200825, NM(251), SITE(132824), t200826, uint32_t(4)); }); });
(void)({ const Value t200828 = P15_90113; ({ const Value t200829[] = {({ const Value t200830[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3900, undefined, t200830, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t200828, NM(121), SITE(132825), t200829, uint32_t(2)); }); });
(void)({ const Value t200831 = P15_90113; ({ const Value t200832[] = {({ const Value t200833[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3900, undefined, t200833, uint32_t(5)); }), TX(2576), Value(0.8)}; invoke(t200831, NM(196), SITE(132826), t200832, uint32_t(3)); }); });
(void)({ const Value t200834[] = {P15_90113, Value(70.0), TX(2572), Value((-56.0))}; call(G.plate5_7050, undefined, t200834, uint32_t(4)); });
(void)({ const Value t200835[] = {P15_90113, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3915, undefined, t200835, uint32_t(4)); });
return undefined;
}
// face 119817
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90190 = c[0]; 
(void)({ const Value t201413 = P15_90190; ({ const Value t201414[] = {({ const Value t201415[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3900, undefined, t201415, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t201413, NM(196), SITE(132990), t201414, uint32_t(3)); }); });
(void)({ const Value t201416 = P15_90190; ({ const Value t201417[] = {({ const Value t201418[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3900, undefined, t201418, uint32_t(4)); }), TX(2607), Value(0.6)}; invoke(t201416, NM(196), SITE(132991), t201417, uint32_t(3)); }); });
return undefined;
}
// deck3 120328
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90271 = c[0]; Value y_90272 = c[1]; Value t201923 = c[2]; if (t201923.undef()) t201923 = Value(120.0); Value w_90273 = t201923; Value t201924 = c[3]; if (t201924.undef()) t201924 = TX(2555); Value col_90274 = t201924; 
Value d_90275 = ({ const Value t201925[] = {Value((-num(w_90273))), y_90272, w_90273, add(y_90272, Value(13.0)), Value(1.5)}; call(G.bx_3900, undefined, t201925, uint32_t(5)); });
(void)({ const Value t201926 = P15_90271; ({ const Value t201927[] = {d_90275, col_90274}; invoke(t201926, NM(196), SITE(133121), t201927, uint32_t(2)); }); });
(void)({ const Value t201928 = P15_90271; ({ const Value t201929[] = {d_90275, y_90272, add(y_90272, Value(13.0)), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.7), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201928, NM(251), SITE(133122), t201929, uint32_t(4)); }); });
return undefined;
}
// function 120612
Value w15184(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_90307 = c.fn->held_()[0]; const Value x12_90308 = c.fn->held_()[1]; const Value y02_90309 = c.fn->held_()[2]; const Value y12_90310 = c.fn->held_()[3]; const Value r_90311 = c.fn->held_()[4];  Value P15_90312 = c[0]; 
Value m3_90313 = ({ const Value t202110[] = {x02_90307, x12_90308, Value(0.74)}; call(G.I_3898, undefined, t202110, uint32_t(3)); }); Value d_90314 = ({ const Value t202111[] = {x02_90307, y02_90309, m3_90313, y12_90310, r_90311}; call(G.bx_3900, undefined, t202111, uint32_t(5)); });
(void)({ const Value t202112 = P15_90312; ({ const Value t202113[] = {({ const Value t202114[] = {Value((num(x02_90307) - 2.0)), Value((num(y02_90309) - 2.0)), add(x12_90308, Value(2.0)), add(y12_90310, Value(2.0)), add(r_90311, Value(1.0))}; call(G.bx_3900, undefined, t202114, uint32_t(5)); }), TX(1477)}; invoke(t202112, NM(121), SITE(133179), t202113, uint32_t(2)); }); });
(void)({ Value t202117 = ({ const Value t202115[] = {x02_90307, m3_90313, Value(0.3)}; call(G.I_3898, undefined, t202115, uint32_t(3)); }); Value t202118 = ({ const Value t202116[] = {y02_90309, y12_90310, Value(0.5)}; call(G.I_3898, undefined, t202116, uint32_t(3)); }); double t202119 = ((num(y12_90310) - num(y02_90309)) * 0.32); f4835(P15_90312, d_90314, y02_90309, y12_90310, t202117, t202118, t202119, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t202120 = P15_90312; ({ const Value t202121[] = {({ const Value t202122[] = {({ const Value t202123[] = {x02_90307, m3_90313, Value(0.74)}; call(G.I_3898, undefined, t202123, uint32_t(3)); }), ({ const Value t202124[] = {y02_90309, y12_90310, Value(0.5)}; call(G.I_3898, undefined, t202124, uint32_t(3)); }), Value(((num(y12_90310) - num(y02_90309)) * 0.26))}; call(G.ov_3901, undefined, t202122, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.8)}; invoke(t202120, NM(1847), SITE(133180), t202121, uint32_t(4)); }); });
(void)({ const Value t202125 = P15_90312; ({ const Value t202126[] = {TX(1905), ({ const Value t202127[] = {add(m3_90313, Value(1.0)), y02_90309, x12_90308, y12_90310, r_90311}; call(G.bx_3900, undefined, t202127, uint32_t(5)); })}; invoke(t202125, NM(272), SITE(133181), t202126, uint32_t(2)); }); });
return undefined;
}
// back 120650
Value w15186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90316 = c[0]; 
(void)({ const Value t202131 = P15_90316; ({ const Value t202132[] = {({ const Value t202133[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3900, undefined, t202133, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t202131, NM(196), SITE(133183), t202132, uint32_t(2)); }); });
(void)({ const Value t202134 = P15_90316; ({ const Value t202135[] = {({ const Value t202136[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3900, undefined, t202136, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.5)}; invoke(t202134, NM(198), SITE(133184), t202135, uint32_t(4)); }); });
for (Walk t202137(listed({Value(40.0), Value(78.0)})); t202137.next();) { Value x_90317 = t202137.now();
(void)({ const Value t202138 = P15_90316; ({ const Value t202139[] = {glue({TX(1694), x_90317, TX(9089), x_90317, TX(9090)}), Value(0.8), TX(2550), Value(0.4)}; invoke(t202138, NM(1847), SITE(133185), t202139, uint32_t(4)); }); });
}
(void)({ const Value t202140 = P15_90316; ({ const Value t202141[] = {({ const Value t202142[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3901, undefined, t202142, uint32_t(4)); }), TX(2577)}; invoke(t202140, NM(196), SITE(133186), t202141, uint32_t(2)); }); });
(void)({ const Value t202143 = P15_90316; ({ const Value t202144[] = {({ const Value t202145[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3900, undefined, t202145, uint32_t(4)); }), TX(1477)}; invoke(t202143, NM(196), SITE(133187), t202144, uint32_t(2)); }); });
(void)({ const Value t202146 = P15_90316; ({ const Value t202147[] = {({ const Value t202148[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3901, undefined, t202148, uint32_t(3)); }), TX(2555)}; invoke(t202146, NM(121), SITE(133188), t202147, uint32_t(2)); }); });
(void)f4872(P15_90316, 96.0, made(SHAPE(694), {Value(0.0)}));
(void)({ const Value t202149 = P15_90316; ({ const Value t202150[] = {TX(9091), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t202149, NM(198), SITE(133189), t202150, uint32_t(4)); }); });
(void)({ const Value t202151 = P15_90316; ({ const Value t202152[] = {TX(9092), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t202151, NM(198), SITE(133190), t202152, uint32_t(4)); }); });
(void)({ const Value t202153[] = {P15_90316, Value(104.0), Value(364.0)}; call(G.tops_3979, undefined, t202153, uint32_t(3)); });
return undefined;
}
// nose 120703
Value w15190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90325 = c[0]; 
(void)({ const Value t202206 = P15_90325; ({ const Value t202207[] = {({ const Value t202208[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3900, undefined, t202208, uint32_t(4)); }), TX(1477), Value(0.3)}; invoke(t202206, NM(196), SITE(133207), t202207, uint32_t(3)); }); });
(void)({ const Value t202209[] = {P15_90325, Value(100.0), Value(312.0), TX(1479)}; call(G.tops_3979, undefined, t202209, uint32_t(4)); });
(void)f4871(P15_90325, made(SHAPE(2109), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w15191, "lamps", 1, {}, 0))}));
(void)({ const Value t202210 = P15_90325; ({ const Value t202211[] = {({ const Value t202212[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3902, undefined, t202212, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t202210, NM(198), SITE(133208), t202211, uint32_t(4)); }); });
(void)({ const Value t202213 = P15_90325; ({ const Value t202214[] = {({ const Value t202215[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3900, undefined, t202215, uint32_t(5)); }), TX(1479), Value(0.9)}; invoke(t202213, NM(196), SITE(133209), t202214, uint32_t(3)); }); });
return undefined;
}
// nose 122357
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90662 = c[0]; 
(void)({ const Value t204250 = P15_90662; ({ const Value t204251[] = {({ const Value t204252[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3900, undefined, t204252, uint32_t(5)); }), TX(2607), Value(0.8)}; invoke(t204250, NM(196), SITE(133891), t204251, uint32_t(3)); }); });
(void)f4834(P15_90662, TX(202), Value(54.0), 74.0, 11.0, TX(2594), undefined);
(void)f4834(P15_90662, TX(1905), Value(54.0), 54.0, 4.6, TX(2555), undefined);
(void)({ const Value t204253 = P15_90662; ({ const Value t204254[] = {({ const Value t204255[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3902, undefined, t204255, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.7)}; invoke(t204253, NM(198), SITE(133892), t204254, uint32_t(4)); }); });
(void)({ const Value t204256 = P15_90662; ({ const Value t204257[] = {({ const Value t204258[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3900, undefined, t204258, uint32_t(5)); }), TX(2555)}; invoke(t204256, NM(196), SITE(133893), t204257, uint32_t(2)); }); });
(void)({ const Value t204259[] = {P15_90662, Value(29.0), Value(42.0), TX(2577), Value(73.0), Value(66.0)}; call(G.bump2_7049, undefined, t204259, uint32_t(6)); });
return undefined;
}
// first 122571
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90708 = c[0]; 
(void)({ const Value t204417[] = {P15_90708, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_4015, undefined, t204417, uint32_t(4)); });
Value d_90709 = ({ const Value t204418[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3900, undefined, t204418, uint32_t(5)); });
(void)({ const Value t204419 = P15_90708; ({ const Value t204420[] = {d_90709, TX(2577)}; invoke(t204419, NM(196), SITE(133935), t204420, uint32_t(2)); }); });
(void)({ const Value t204421 = P15_90708; ({ const Value t204422[] = {d_90709, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t204421, NM(251), SITE(133936), t204422, uint32_t(4)); }); });
(void)({ const Value t204423 = P15_90708; ({ const Value t204424[] = {d_90709, Value(0.6), TX(1477), Value(0.7)}; invoke(t204423, NM(198), SITE(133937), t204424, uint32_t(4)); }); });
(void)({ const Value t204425 = P15_90708; ({ const Value t204426[] = {({ const Value t204427[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3900, undefined, t204427, uint32_t(4)); }), TX(2594)}; invoke(t204425, NM(121), SITE(133938), t204426, uint32_t(2)); }); });
(void)({ const Value t204428 = P15_90708; ({ const Value t204429[] = {({ const Value t204430[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3901, undefined, t204430, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t204428, NM(121), SITE(133939), t204429, uint32_t(3)); }); });
return undefined;
}
// bonnet 128008
Value w15586(const Call& c) { (void)c;     Value P15_92044 = c[0]; 
(void)({ const Value t214816 = P15_92044; ({ const Value t214817[] = {TX(11171), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t214816, NM(251), SITE(137470), t214817, uint32_t(4)); }); });
(void)({ const Value t214818 = P15_92044; ({ const Value t214819[] = {TX(11172), Value(0.4), TX(2550), Value(0.6)}; invoke(t214818, NM(198), SITE(137471), t214819, uint32_t(4)); }); });
Value S37_92045 = TX(11173);
(void)({ const Value t214820 = P15_92044; ({ const Value t214821[] = {S37_92045}; invoke(t214820, NM(196), SITE(137472), t214821, uint32_t(1)); }); });
(void)({ const Value t214822 = P15_92044; ({ const Value t214823[] = {S37_92045, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t214822, NM(251), SITE(137473), t214823, uint32_t(4)); }); });
(void)({ const Value t214824 = P15_92044; ({ const Value t214825[] = {S37_92045, Value(0.4), TX(2550), Value(0.6)}; invoke(t214824, NM(198), SITE(137474), t214825, uint32_t(4)); }); });
(void)({ const Value t214826 = P15_92044; ({ const Value t214827[] = {TX(11174), Value(0.9), TX(1477), Value(1.0)}; invoke(t214826, NM(198), SITE(137475), t214827, uint32_t(4)); }); });
(void)({ const Value t214828 = P15_92044; ({ const Value t214829[] = {TX(11175), Value(0.9), TX(1477), Value(1.0)}; invoke(t214828, NM(198), SITE(137476), t214829, uint32_t(4)); }); });
return undefined;
}
// dash 130196
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92584 = c[0]; 
(void)({ const Value t218632[] = {P15_92584, TX(11963), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_4151, undefined, t218632, uint32_t(6)); });
Value p_92585 = TX(11964);
(void)({ const Value t218633 = P15_92584; ({ const Value t218634[] = {p_92585, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t218633, NM(196), SITE(138969), t218634, uint32_t(2)); }); });
(void)({ const Value t218635 = P15_92584; ({ const Value t218636[] = {p_92585, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t218635, NM(251), SITE(138970), t218636, uint32_t(4)); }); });
(void)({ const Value t218637 = P15_92584; ({ const Value t218638[] = {p_92585, Value(0.7), TX(1477), Value(0.9)}; invoke(t218637, NM(198), SITE(138971), t218638, uint32_t(4)); }); });
(void)({ const Value t218639 = P15_92584; ({ const Value t218640[] = {({ const Value t218641[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_4140, undefined, t218641, uint32_t(3)); }), TX(1477)}; invoke(t218639, NM(196), SITE(138972), t218640, uint32_t(2)); }); });
{ double i_92586 = 0.0;
for (; (i_92586 < 4.0); (i_92586 = (i_92586 + 1.0))) {
{
(void)({ const Value t218643 = P15_92584; ({ const Value t218644[] = {({ const Value t218645[] = {Value((18.6 + (i_92586 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_4139, undefined, t218645, uint32_t(5)); }), TX(1477)}; invoke(t218643, NM(196), SITE(138973), t218644, uint32_t(2)); }); });
(void)({ const Value t218646 = P15_92584; ({ const Value t218647[] = {({ const Value t218648[] = {Value((19.2 + (i_92586 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_4139, undefined, t218648, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t218646, NM(196), SITE(138974), t218647, uint32_t(2)); }); });
}
} }
(void)({ const Value t218649 = P15_92584; ({ const Value t218650[] = {TX(11965), Value(0.5), TX(1477), Value(0.8)}; invoke(t218649, NM(198), SITE(138975), t218650, uint32_t(4)); }); });
(void)({ const Value t218651 = P15_92584; ({ const Value t218652[] = {TX(11966), Value(0.5), TX(1477), Value(0.8)}; invoke(t218651, NM(198), SITE(138976), t218652, uint32_t(4)); }); });
(void)({ const Value t218653 = P15_92584; ({ const Value t218654[] = {TX(11967), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t218653, NM(251), SITE(138977), t218654, uint32_t(4)); }); });
(void)({ const Value t218655[] = {P15_92584, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_4152, undefined, t218655, uint32_t(5)); });
return undefined;
}
// rear 130604
Value w15700(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92670 = c[0]; 
(void)({ const Value t219287 = P15_92670; ({ const Value t219288[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t219287, NM(568), SITE(139229), t219288, uint32_t(3)); }); });
(void)({ const Value t219289 = P15_92670; ({ const Value t219290[] = {TX(12098), TX(1477)}; invoke(t219289, NM(196), SITE(139230), t219290, uint32_t(2)); }); });
(void)({ const Value t219291[] = {P15_92670, ({ const Value t219292[] = {G.S33_4163}; call(G.hull5_4137, undefined, t219292, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(695), {Value(0.5)})}; call(G.shell3_4141, undefined, t219291, uint32_t(5)); });
(void)({ const Value t219293[] = {P15_92670, TX(12099), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; call(G.side4_4145, undefined, t219293, uint32_t(5)); });
Value g_92671 = TX(12100);
(void)({ const Value t219294 = P15_92670; ({ const Value t219295[] = {g_92671, TX(1477)}; invoke(t219294, NM(121), SITE(139231), t219295, uint32_t(2)); }); });
(void)({ const Value t219296 = P15_92670; ({ const Value t219297[] = {g_92671, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t219296, NM(1848), SITE(139232), t219297, uint32_t(4)); }); });
(void)({ const Value t219298 = P15_92670; ({ const Value t219299[] = {g_92671, Value(0.8), TX(1477), Value(1.0)}; invoke(t219298, NM(1847), SITE(139233), t219299, uint32_t(4)); }); });
(void)({ const Value t219300 = P15_92670; ({ const Value t219301[] = {TX(12101), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t219300, NM(121), SITE(139234), t219301, uint32_t(2)); }); });
{ double x_92679 = 17.0;
for (; (x_92679 < 36.0); (void)(x_92679 = (x_92679 + 1.7))) {
(void)({ const Value t219303 = P15_92670; ({ const Value t219304[] = {glue({TX(1694), Value(x_92679), TX(12102), Value((x_92679 - 0.3)), TX(12103)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t219303, NM(1847), SITE(139235), t219304, uint32_t(4)); }); });
} }
Value d_92672 = TX(12104);
(void)({ const Value t219305 = P15_92670; ({ const Value t219306[] = {d_92672, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t219305, NM(196), SITE(139236), t219306, uint32_t(2)); }); });
(void)({ const Value t219307 = P15_92670; ({ const Value t219308[] = {d_92672, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t219307, NM(1846), SITE(139237), t219308, uint32_t(4)); }); });
(void)({ const Value t219309 = P15_92670; ({ const Value t219310[] = {d_92672, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.4), TX(1477), Value(0.15)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t219309, NM(251), SITE(139238), t219310, uint32_t(4)); }); });
(void)({ const Value t219311 = P15_92670; ({ const Value t219312[] = {d_92672, Value(0.45), TX(1477), Value(0.9)}; invoke(t219311, NM(198), SITE(139239), t219312, uint32_t(4)); }); });
(void)({ const Value t219313 = P15_92670; ({ const Value t219314[] = {TX(12105), Value(0.8), TX(1477), Value(1.0)}; invoke(t219313, NM(198), SITE(139240), t219314, uint32_t(4)); }); });
(void)({ const Value t219315 = P15_92670; ({ const Value t219316[] = {TX(12106), Value(0.8), TX(1477), Value(1.0)}; invoke(t219315, NM(198), SITE(139241), t219316, uint32_t(4)); }); });
Value t_92673 = ({ const Value t219317[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_4137, undefined, t219317, uint32_t(1)); });
(void)({ const Value t219318 = P15_92670; ({ const Value t219319[] = {t_92673, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t219318, NM(196), SITE(139242), t219319, uint32_t(2)); }); });
(void)({ const Value t219320 = P15_92670; ({ const Value t219321[] = {t_92673, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.4), TX(1477), Value(0.1)}), listed({Value(0.9), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t219320, NM(251), SITE(139243), t219321, uint32_t(4)); }); });
(void)({ const Value t219322 = P15_92670; ({ const Value t219323[] = {t_92673, Value(0.5), TX(1477), Value(0.9)}; invoke(t219322, NM(198), SITE(139244), t219323, uint32_t(4)); }); });
Value m3_92674 = TX(12107);
(void)({ const Value t219324 = P15_92670; ({ const Value t219325[] = {m3_92674, TX(1477)}; invoke(t219324, NM(121), SITE(139245), t219325, uint32_t(2)); }); });

(void)({ const Value t219326 = P15_92670; ({ const Value t219327[] = {TX(12108), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t219326, NM(121), SITE(139246), t219327, uint32_t(3)); }); });
(void)({ const Value t219328 = P15_92670; ({ const Value t219329[] = {TX(12109), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t219328, NM(1847), SITE(139247), t219329, uint32_t(4)); }); });
(void)f15701(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_92670);
(void)f15701(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_92670);
(void)({ const Value t219330 = P15_92670; ({ const Value t219331[] = {TX(12110), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t219330, NM(1847), SITE(139248), t219331, uint32_t(4)); }); });
(void)({ const Value t219332 = P15_92670; ({ const Value t219333[] = {TX(12111), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t219332, NM(1847), SITE(139249), t219333, uint32_t(4)); }); });
(void)({ const Value t219334 = P15_92670; ({ const Value t219335[] = {({ const Value t219336[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_4140, undefined, t219336, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t219334, NM(121), SITE(139250), t219335, uint32_t(2)); }); });
(void)({ const Value t219337 = P15_92670; ({ const Value t219338[] = {({ const Value t219339[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_4140, undefined, t219339, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t219337, NM(121), SITE(139251), t219338, uint32_t(2)); }); });
(void)({ const Value t219340 = P15_92670; ({ const Value t219341[] = {({ const Value t219342[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_4140, undefined, t219342, uint32_t(3)); }), TX(1477)}; invoke(t219340, NM(121), SITE(139252), t219341, uint32_t(2)); }); });
(void)({ const Value t219343 = P15_92670; ({ const Value t219344[] = {TX(12112), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t219343, NM(121), SITE(139253), t219344, uint32_t(3)); }); });
(void)({ const Value t219345 = P15_92670; ({ const Value t219346[] = {({ const Value t219347[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_4140, undefined, t219347, uint32_t(3)); }), TX(1477)}; invoke(t219345, NM(121), SITE(139254), t219346, uint32_t(2)); }); });
(void)({ const Value t219348 = P15_92670; ({ const Value t219349[] = {({ const Value t219350[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_4154, undefined, t219350, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t219348, NM(121), SITE(139255), t219349, uint32_t(2)); }); });
for (Walk t219351(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t219351.next();) { const Value t219352 = listOf(t219351.now()); Value a2_92697 = element(t219352, 0.0); Value b_92698 = element(t219352, 1.0);
(void)({ const Value t219353 = P15_92670; ({ const Value t219354[] = {TX(46), ({ const Value t219355[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_92697, b_92698}; call(G.arc_4154, undefined, t219355, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t219353, NM(272), SITE(139256), t219354, uint32_t(3)); }); });
}
(void)({ const Value t219356 = P15_92670; ({ const Value t219357[] = {TX(1905), ({ const Value t219358[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_4154, undefined, t219358, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t219356, NM(272), SITE(139257), t219357, uint32_t(3)); }); });
(void)({ const Value t219359 = P15_92670; ({ const Value t219360[] = {TX(2569), ({ const Value t219361[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_4140, undefined, t219361, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t219359, NM(272), SITE(139258), t219360, uint32_t(3)); }); });
(void)({ const Value t219362 = P15_92670; ({ const Value t219363[] = {({ const Value t219364[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_4140, undefined, t219364, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t219362, NM(121), SITE(139259), t219363, uint32_t(3)); }); });
(void)({ const Value t219365 = P15_92670; ({ const Value t219366[] = {TX(12113), TX(1628), Value(0.3)}; invoke(t219365, NM(121), SITE(139260), t219366, uint32_t(3)); }); });
(void)({ const Value t219367 = P15_92670; ({ const Value t219368[] = {({ const Value t219369[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_4140, undefined, t219369, uint32_t(3)); }), TX(1477)}; invoke(t219367, NM(196), SITE(139261), t219368, uint32_t(2)); }); });
(void)({ const Value t219370 = P15_92670; ({ const Value t219371[] = {({ const Value t219372[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4140, undefined, t219372, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t219370, NM(196), SITE(139262), t219371, uint32_t(2)); }); });
(void)({ const Value t219373 = P15_92670; ({ const Value t219374[] = {({ const Value t219375[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4140, undefined, t219375, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t219373, NM(251), SITE(139263), t219374, uint32_t(4)); }); });
(void)({ const Value t219376 = P15_92670; ({ const Value t219377[] = {({ const Value t219378[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4140, undefined, t219378, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t219376, NM(196), SITE(139264), t219377, uint32_t(2)); }); });
for (Walk t219379(listed({Value(6.4), Value(9.6), Value(12.8)})); t219379.next();) { Value r_92699 = t219379.now();
(void)({ const Value t219380 = P15_92670; ({ const Value t219381[] = {({ const Value t219382[] = {Value(0.0), Value(79.4), r_92699}; call(G.el_4140, undefined, t219382, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t219380, NM(198), SITE(139265), t219381, uint32_t(4)); }); });
}
{ double i_92700 = 0.0;
for (; (i_92700 < 8.0); (i_92700 = (i_92700 + 1.0))) {
{
double a2_92701 = ((((i_92700 * 45.0) + 14.0) * M_PI) / 180.0); double x_92702 = std::cos(a2_92701); double y_92703 = std::sin(a2_92701); double n3_92704 = 0.42;
(void)({ const Value t219384 = P15_92670; ({ const Value t219385[] = {glue({TX(1694), Value(((2.0 * x_92702) - (n3_92704 * y_92703))), TX(1), Value(((79.4 + (2.0 * y_92703)) + (n3_92704 * x_92702))), TX(2547), Value(((15.6 * x_92702) - (0.2 * y_92703))), TX(1), Value(((79.4 + (15.6 * y_92703)) + (0.2 * x_92702))), TX(2547), Value(((15.6 * x_92702) + (0.2 * y_92703))), TX(1), Value(((79.4 + (15.6 * y_92703)) - (0.2 * x_92702))), TX(2547), Value(((2.0 * x_92702) + (n3_92704 * y_92703))), TX(1), Value(((79.4 + (2.0 * y_92703)) - (n3_92704 * x_92702))), TX(2548)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t219384, NM(196), SITE(139266), t219385, uint32_t(2)); }); });
}
} }
(void)({ const Value t219386 = P15_92670; ({ const Value t219387[] = {({ const Value t219388[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4140, undefined, t219388, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.9)}; invoke(t219386, NM(198), SITE(139267), t219387, uint32_t(4)); }); });
(void)({ const Value t219389 = P15_92670; ({ const Value t219390[] = {({ const Value t219391[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_4140, undefined, t219391, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t219389, NM(196), SITE(139268), t219390, uint32_t(2)); }); });
(void)({ const Value t219392 = P15_92670; ({ const Value t219393[] = {({ const Value t219394[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_4140, undefined, t219394, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t219392, NM(196), SITE(139269), t219393, uint32_t(3)); }); });
(void)({ const Value t219395 = P15_92670; ({ const Value t219396[] = {({ const Value t219397[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_4139, undefined, t219397, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t219395, NM(196), SITE(139270), t219396, uint32_t(2)); }); });
Value c2_92676 = TX(12114);
(void)({ const Value t219398 = P15_92670; ({ const Value t219399[] = {c2_92676, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t219398, NM(196), SITE(139271), t219399, uint32_t(2)); }); });
(void)f15701(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_92670);
(void)({ const Value t219400 = P15_92670; ({ const Value t219401[] = {c2_92676, Value(0.6), TX(1477), Value(0.9)}; invoke(t219400, NM(198), SITE(139272), t219401, uint32_t(4)); }); });
(void)({ const Value t219402 = P15_92670; ({ const Value t219403[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t219402, NM(600), SITE(139273), t219403, uint32_t(4)); }); });
Value u_92677 = TX(12115);
(void)({ const Value t219404 = P15_92670; ({ const Value t219405[] = {u_92677, TX(1477)}; invoke(t219404, NM(121), SITE(139274), t219405, uint32_t(2)); }); });
(void)({ const Value t219406 = P15_92670; ({ const Value t219407[] = {TX(12116), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t219406, NM(1847), SITE(139275), t219407, uint32_t(4)); }); });
(void)f15701(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_92670);
(void)({ const Value t219408 = P15_92670; ({ const Value t219409[] = {TX(12117), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t219408, NM(121), SITE(139276), t219409, uint32_t(2)); }); });
(void)({ const Value t219410 = P15_92670; ({ const Value t219411[] = {TX(12117), Value(0.3), TX(1477), Value(0.8)}; invoke(t219410, NM(1847), SITE(139277), t219411, uint32_t(4)); }); });
Value f3_92678 = TX(12118);
(void)({ const Value t219412 = P15_92670; ({ const Value t219413[] = {f3_92678, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t219412, NM(196), SITE(139278), t219413, uint32_t(2)); }); });
(void)({ const Value t219414 = P15_92670; ({ const Value t219415[] = {f3_92678, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t219414, NM(251), SITE(139279), t219415, uint32_t(4)); }); });
(void)({ const Value t219416 = P15_92670; ({ const Value t219417[] = {({ const Value t219418[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_4139, undefined, t219418, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t219416, NM(196), SITE(139280), t219417, uint32_t(3)); }); });
(void)({ const Value t219419 = P15_92670; ({ const Value t219420[] = {({ const Value t219421[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_4140, undefined, t219421, uint32_t(3)); }), TX(1477)}; invoke(t219419, NM(121), SITE(139281), t219420, uint32_t(2)); }); });
(void)({ const Value t219422 = P15_92670; ({ const Value t219423[] = {({ const Value t219424[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4140, undefined, t219424, uint32_t(3)); }), TX(45)}; invoke(t219422, NM(121), SITE(139282), t219423, uint32_t(2)); }); });
(void)({ const Value t219425 = P15_92670; ({ const Value t219426[] = {({ const Value t219427[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4140, undefined, t219427, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t219425, NM(1848), SITE(139283), t219426, uint32_t(4)); }); });
for (Walk t219428(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t219428.next();) { Value y_92705 = t219428.now();
(void)({ const Value t219429 = P15_92670; ({ const Value t219430[] = {glue({TX(9219), y_92705, TX(2547), Value((less(y_92705, Value(50.0), 0) ? (82.6 - ((num(y_92705) - 44.0) * 0.5)) : 78.4)), TX(1), y_92705}), Value(0.35), TX(1477), Value(0.8)}; invoke(t219429, NM(1847), SITE(139284), t219430, uint32_t(4)); }); });
}
(void)({ const Value t219431[] = {P15_92670, TX(12119), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.35), TX(1409), Value(0.7)}), listed({Value(0.7), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.35)})})}; call(G.side4_4145, undefined, t219431, uint32_t(5)); });
return undefined;
}
// dash 130748
Value w15705(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92717 = c[0]; 
(void)({ const Value t219554[] = {P15_92717, TX(12141), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_4151, undefined, t219554, uint32_t(5)); });
(void)({ const Value t219555 = P15_92717; ({ const Value t219556[] = {TX(12142), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t219555, NM(196), SITE(139332), t219556, uint32_t(2)); }); });
(void)({ const Value t219557 = P15_92717; ({ const Value t219558[] = {TX(12143), TX(1477)}; invoke(t219557, NM(121), SITE(139333), t219558, uint32_t(2)); }); });
(void)({ const Value t219559 = P15_92717; ({ const Value t219560[] = {TX(12144), Value(0.4), TX(1477), Value(0.7)}; invoke(t219559, NM(1847), SITE(139334), t219560, uint32_t(4)); }); });
(void)({ const Value t219561 = P15_92717; ({ const Value t219562[] = {({ const Value t219563[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4139, undefined, t219563, uint32_t(5)); }), TX(1477)}; invoke(t219561, NM(121), SITE(139335), t219562, uint32_t(2)); }); });
(void)({ const Value t219564 = P15_92717; ({ const Value t219565[] = {({ const Value t219566[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_4139, undefined, t219566, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t219564, NM(121), SITE(139336), t219565, uint32_t(2)); }); });
(void)({ const Value t219567 = P15_92717; ({ const Value t219568[] = {({ const Value t219569[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_4139, undefined, t219569, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t219567, NM(1847), SITE(139337), t219568, uint32_t(4)); }); });
(void)({ const Value t219570 = P15_92717; ({ const Value t219571[] = {TX(12145), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t219570, NM(121), SITE(139338), t219571, uint32_t(2)); }); });
Value h4_92718 = TX(12146);
(void)({ const Value t219572 = P15_92717; ({ const Value t219573[] = {h4_92718, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t219572, NM(121), SITE(139339), t219573, uint32_t(2)); }); });
(void)({ const Value t219574 = P15_92717; ({ const Value t219575[] = {h4_92718, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t219574, NM(1848), SITE(139340), t219575, uint32_t(4)); }); });
(void)({ const Value t219576 = P15_92717; ({ const Value t219577[] = {h4_92718, Value(0.35), TX(1477), Value(0.8)}; invoke(t219576, NM(1847), SITE(139341), t219577, uint32_t(4)); }); });
(void)({ const Value t219578 = P15_92717; ({ const Value t219579[] = {TX(12147), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t219578, NM(121), SITE(139342), t219579, uint32_t(2)); }); });
(void)({ const Value t219580 = P15_92717; ({ const Value t219581[] = {({ const Value t219582[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_4140, undefined, t219582, uint32_t(3)); }), TX(1477)}; invoke(t219580, NM(196), SITE(139343), t219581, uint32_t(2)); }); });
(void)({ const Value t219583 = P15_92717; ({ const Value t219584[] = {({ const Value t219585[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4140, undefined, t219585, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t219583, NM(196), SITE(139344), t219584, uint32_t(2)); }); });
(void)({ const Value t219586 = P15_92717; ({ const Value t219587[] = {({ const Value t219588[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_4140, undefined, t219588, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t219586, NM(251), SITE(139345), t219587, uint32_t(4)); }); });
(void)({ const Value t219589 = P15_92717; ({ const Value t219590[] = {({ const Value t219591[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_4140, undefined, t219591, uint32_t(3)); }), TX(1477)}; invoke(t219589, NM(196), SITE(139346), t219590, uint32_t(2)); }); });
Value b_92719 = TX(12148);
(void)({ const Value t219592 = P15_92717; ({ const Value t219593[] = {b_92719, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t219592, NM(121), SITE(139347), t219593, uint32_t(2)); }); });
(void)({ const Value t219594 = P15_92717; ({ const Value t219595[] = {b_92719, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t219594, NM(1848), SITE(139348), t219595, uint32_t(4)); }); });
(void)({ const Value t219596 = P15_92717; ({ const Value t219597[] = {b_92719, Value(0.35), TX(1477), Value(0.8)}; invoke(t219596, NM(1847), SITE(139349), t219597, uint32_t(4)); }); });
for (Walk t219598(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t219598.next();) { const Value t219599 = listOf(t219598.now()); Value x_92720 = element(t219599, 0.0); Value y_92721 = element(t219599, 1.0);
{
(void)({ const Value t219600 = P15_92717; ({ const Value t219601[] = {({ const Value t219602[] = {x_92720, y_92721, Value(2.9)}; call(G.el_4140, undefined, t219602, uint32_t(3)); }), TX(1477)}; invoke(t219600, NM(121), SITE(139350), t219601, uint32_t(2)); }); });
(void)({ const Value t219603 = P15_92717; ({ const Value t219604[] = {({ const Value t219605[] = {x_92720, y_92721, Value(2.5)}; call(G.el_4140, undefined, t219605, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t219603, NM(1847), SITE(139351), t219604, uint32_t(4)); }); });
(void)({ const Value t219606 = P15_92717; ({ const Value t219607[] = {({ const Value t219608[] = {x_92720, y_92721, Value(1.6)}; call(G.el_4140, undefined, t219608, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t219606, NM(121), SITE(139352), t219607, uint32_t(2)); }); });
(void)({ const Value t219609 = P15_92717; ({ const Value t219610[] = {({ const Value t219611[] = {x_92720, y_92721, Value(1.6)}; call(G.el_4140, undefined, t219611, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t219609, NM(1847), SITE(139353), t219610, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 132417
Value w15769(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93206 = c[0]; 
Value D10_93207 = ({ const Value t222407[] = {G.B43_4189}; call(G.sym_4105, undefined, t222407, uint32_t(1)); });
(void)({ const Value t222408 = P15_93206; ({ const Value t222409[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t222408, NM(568), SITE(140454), t222409, uint32_t(3)); }); });
(void)({ const Value t222410[] = {P15_93206, Value(128.0), Value(13.0), Value(34.0)}; call(G.under9_4111, undefined, t222410, uint32_t(4)); });
(void)({ const Value t222411 = P15_93206; ({ const Value t222412[] = {D10_93207}; invoke(t222411, NM(196), SITE(140455), t222412, uint32_t(1)); }); });
(void)({ const Value t222413[] = {P15_93206, D10_93207, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_4109, undefined, t222413, uint32_t(5)); });
(void)({ const Value t222414 = P15_93206; ({ const Value t222415[] = {TX(12700), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t222414, NM(121), SITE(140456), t222415, uint32_t(2)); }); });
(void)({ const Value t222416 = P15_93206; ({ const Value t222417[] = {TX(12701), Value(0.5), TX(2550), Value(0.5)}; invoke(t222416, NM(1847), SITE(140457), t222417, uint32_t(4)); }); });
Value W9_93208 = TX(12702);
(void)({ const Value t222418[] = {P15_93206, W9_93208, TX(12703), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_4112, undefined, t222418, uint32_t(6)); });
(void)({ const Value t222419 = P15_93206; ({ const Value t222420[] = {W9_93208, Value(0.5), TX(2555), Value(0.85)}; invoke(t222419, NM(198), SITE(140458), t222420, uint32_t(4)); }); });
{ double y_93215 = 99.4;
for (; (y_93215 < 115.0); (void)(y_93215 = (y_93215 + 2.4))) {
(void)({ const Value t222422 = P15_93206; ({ const Value t222423[] = {glue({TX(1694), Value((-(54.0 - ((y_93215 - 97.0) * 0.7)))), TX(1), Value(y_93215), TX(2574), Value((y_93215 + 1.4)), TX(220), Value((54.0 - ((y_93215 - 97.0) * 0.7))), TX(1), Value(y_93215)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t222422, NM(198), SITE(140459), t222423, uint32_t(4)); }); });
} }
(void)({ const Value t222424 = P15_93206; ({ const Value t222425[] = {TX(12704), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t222424, NM(251), SITE(140460), t222425, uint32_t(4)); }); });
(void)({ const Value t222426 = P15_93206; ({ const Value t222427[] = {TX(12705), Value(0.9), TX(1477), Value(0.85)}; invoke(t222426, NM(198), SITE(140461), t222427, uint32_t(4)); }); });
(void)({ const Value t222428 = P15_93206; ({ const Value t222429[] = {TX(12706), Value(0.5), TX(2550), Value(0.7)}; invoke(t222428, NM(1847), SITE(140462), t222429, uint32_t(4)); }); });
(void)({ const Value t222430 = P15_93206; ({ const Value t222431[] = {TX(1475), TX(12707), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t222430, NM(272), SITE(140463), t222431, uint32_t(3)); }); });
(void)({ const Value t222432 = P15_93206; ({ const Value t222433[] = {TX(12708), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t222432, NM(1848), SITE(140464), t222433, uint32_t(4)); }); });
(void)({ const Value t222434 = P15_93206; ({ const Value t222435[] = {TX(12709), Value(0.5), TX(2550), Value(0.6)}; invoke(t222434, NM(1847), SITE(140465), t222435, uint32_t(4)); }); });
(void)({ const Value t222436 = P15_93206; ({ const Value t222437[] = {({ const Value t222438[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4107, undefined, t222438, uint32_t(4)); }), TX(1476)}; invoke(t222436, NM(196), SITE(140466), t222437, uint32_t(2)); }); });
(void)({ const Value t222439 = P15_93206; ({ const Value t222440[] = {({ const Value t222441[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_4107, undefined, t222441, uint32_t(4)); }), TX(1499)}; invoke(t222439, NM(196), SITE(140467), t222440, uint32_t(2)); }); });
(void)({ const Value t222442 = P15_93206; ({ const Value t222443[] = {({ const Value t222444[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4107, undefined, t222444, uint32_t(4)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t222442, NM(198), SITE(140468), t222443, uint32_t(4)); }); });
(void)({ const Value t222445 = P15_93206; ({ const Value t222446[] = {({ const Value t222447[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_4107, undefined, t222447, uint32_t(4)); }), TX(1476)}; invoke(t222445, NM(196), SITE(140469), t222446, uint32_t(2)); }); });
Value R4_93209 = TX(12710);
(void)({ const Value t222448 = P15_93206; ({ const Value t222449[] = {R4_93209, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.7), TX(1470), Value(0.14)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t222448, NM(251), SITE(140470), t222449, uint32_t(4)); }); });
(void)({ const Value t222450 = P15_93206; ({ const Value t222451[] = {R4_93209, Value(0.4), TX(2550), Value(0.45)}; invoke(t222450, NM(198), SITE(140471), t222451, uint32_t(4)); }); });
(void)({ const Value t222452 = P15_93206; ({ const Value t222453[] = {({ const Value t222454[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_4108, undefined, t222454, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t222452, NM(196), SITE(140472), t222453, uint32_t(3)); }); });
(void)({ const Value t222455 = P15_93206; ({ const Value t222456[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t222455, NM(600), SITE(140473), t222456, uint32_t(4)); }); });
(void)({ const Value t222457 = P15_93206; ({ const Value t222458[] = {TX(12711), Value(0.4), TX(2550), Value(0.5)}; invoke(t222457, NM(198), SITE(140474), t222458, uint32_t(4)); }); });
(void)({ const Value t222459 = P15_93206; ({ const Value t222460[] = {TX(12712), Value(0.35), TX(2550), Value(0.4)}; invoke(t222459, NM(1847), SITE(140475), t222460, uint32_t(4)); }); });
Value L3_93210 = TX(12713);
(void)({ const Value t222461 = P15_93206; ({ const Value t222462[] = {L3_93210, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t222461, NM(121), SITE(140476), t222462, uint32_t(2)); }); });
(void)({ const Value t222463 = P15_93206; ({ const Value t222464[] = {TX(46), TX(12714), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t222463, NM(272), SITE(140477), t222464, uint32_t(3)); }); });
(void)({ const Value t222465 = P15_93206; ({ const Value t222466[] = {TX(46), TX(12715), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t222465, NM(272), SITE(140478), t222466, uint32_t(3)); }); });
(void)({ const Value t222467 = P15_93206; ({ const Value t222468[] = {TX(1905), TX(12716), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t222467, NM(272), SITE(140479), t222468, uint32_t(3)); }); });
{ double x_93216 = 57.0;
for (; (x_93216 < 80.0); (void)(x_93216 = (x_93216 + 2.2))) {
(void)({ const Value t222470 = P15_93206; ({ const Value t222471[] = {glue({TX(1694), Value(x_93216), TX(12717), Value((x_93216 - 0.6)), TX(12718)}), Value(0.22), TX(1477), Value(0.4)}; invoke(t222470, NM(1847), SITE(140480), t222471, uint32_t(4)); }); });
} }
(void)({ const Value t222472 = P15_93206; ({ const Value t222473[] = {L3_93210, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(0.55), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.28)})})}; invoke(t222472, NM(1848), SITE(140481), t222473, uint32_t(4)); }); });
(void)({ const Value t222474 = P15_93206; ({ const Value t222475[] = {L3_93210, Value(0.5), TX(2550), Value(0.85)}; invoke(t222474, NM(1847), SITE(140482), t222475, uint32_t(4)); }); });
Value M7_93211 = TX(12719);
(void)({ const Value t222476 = P15_93206; ({ const Value t222477[] = {M7_93211, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t222476, NM(121), SITE(140483), t222477, uint32_t(2)); }); });
for (Walk t222478(listed({M7_93211})); t222478.next();) { Value q2_93217 = t222478.now();
{
(void)({ const Value t222479[] = {P15_93206, q2_93217, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4191, undefined, t222479, uint32_t(10)); });
}
}
if (truthy(({ const bool t222480 = !truthy(get(get(P15_93206, NM(137), SITE(140484)), NM(1006), SITE(140485))); t222480 ? Value(t222480) : Value(1.0); }))) {
{
Value N8_93218 = TX(12720);
(void)({ const Value t222481[] = {P15_93206, N8_93218, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4191, undefined, t222481, uint32_t(10)); });
}
}
(void)({ const Value t222482 = P15_93206; ({ const Value t222483[] = {TX(12721), TX(1477)}; invoke(t222482, NM(121), SITE(140486), t222483, uint32_t(2)); }); });
(void)({ const Value t222484 = P15_93206; ({ const Value t222485[] = {TX(12721), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t222484, NM(1847), SITE(140487), t222485, uint32_t(4)); }); });
(void)({ const Value t222486 = P15_93206; ({ const Value t222487[] = {M7_93211, Value(0.55), TX(2550), Value(0.85)}; invoke(t222486, NM(1847), SITE(140488), t222487, uint32_t(4)); }); });
Value U2_93212 = ({ const Value t222488[] = {TX(12722)}; call(G.sym_4105, undefined, t222488, uint32_t(1)); });
(void)({ const Value t222489 = P15_93206; ({ const Value t222490[] = {U2_93212, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t222489, NM(196), SITE(140489), t222490, uint32_t(2)); }); });
(void)({ const Value t222491[] = {P15_93206, U2_93212, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_4191, undefined, t222491, uint32_t(10)); });
(void)({ const Value t222492 = P15_93206; ({ const Value t222493[] = {U2_93212, Value(0.5), TX(2550), Value(0.8)}; invoke(t222492, NM(198), SITE(140490), t222493, uint32_t(4)); }); });
Value T5_93213 = ({ const Value t222494[] = {TX(12723)}; call(G.sym_4105, undefined, t222494, uint32_t(1)); });
(void)({ const Value t222495 = P15_93206; ({ const Value t222496[] = {T5_93213, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t222495, NM(196), SITE(140491), t222496, uint32_t(2)); }); });
(void)({ const Value t222497 = P15_93206; ({ const Value t222498[] = {T5_93213, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t222497, NM(251), SITE(140492), t222498, uint32_t(4)); }); });
(void)({ const Value t222499 = P15_93206; ({ const Value t222500[] = {T5_93213, Value(0.35), TX(1477), Value(0.9)}; invoke(t222499, NM(198), SITE(140493), t222500, uint32_t(4)); }); });
(void)({ const Value t222501 = P15_93206; ({ const Value t222502[] = {TX(2569), TX(12724), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t222501, NM(272), SITE(140494), t222502, uint32_t(3)); }); });
(void)({ const Value t222503 = P15_93206; ({ const Value t222504[] = {TX(12724), Value(0.35), TX(1477), Value(0.9)}; invoke(t222503, NM(1847), SITE(140495), t222504, uint32_t(4)); }); });
Value Q4_93214 = TX(12725);
(void)({ const Value t222505 = P15_93206; ({ const Value t222506[] = {Q4_93214, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t222505, NM(196), SITE(140496), t222506, uint32_t(2)); }); });
(void)({ const Value t222507 = P15_93206; ({ const Value t222508[] = {Q4_93214, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t222507, NM(251), SITE(140497), t222508, uint32_t(4)); }); });
(void)({ const Value t222509 = P15_93206; ({ const Value t222510[] = {Q4_93214, Value(0.4), TX(1477), Value(0.9)}; invoke(t222509, NM(198), SITE(140498), t222510, uint32_t(4)); }); });
for (Walk t222511(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t222511.next();) { const Value t222512 = listOf(t222511.now()); Value x_93219 = element(t222512, 0.0); Value y_93220 = element(t222512, 1.0);
(void)({ const Value t222513 = P15_93206; ({ const Value t222514[] = {x_93219, y_93220, Value(4.7), Value(4.7), Value(false)}; invoke(t222513, NM(772), SITE(140499), t222514, uint32_t(5)); }); });
}
(void)({ const Value t222515 = P15_93206; ({ const Value t222516[] = {TX(12726), Value(0.4), TX(2550), Value(0.26)}; invoke(t222515, NM(1847), SITE(140500), t222516, uint32_t(4)); }); });
return undefined;
}
// function 132615
Value w15775(const Call& c) { (void)c;   const Value s2_93255 = c.fn->held_()[0];  const Value t222776 = listOf(c[0]); Value x_93259 = element(t222776, 0.0); Value y_93260 = element(t222776, 1.0); 
return glue({Value((num(s2_93255) * num(x_93259))), TX(1), y_93260});
}
// rear 133963
Value w15831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93546 = c[0]; 
Value T5_93547 = ({ const Value t225418[] = {P15_93546}; call(G.top2_4211, undefined, t225418, uint32_t(1)); });
(void)({ const Value t225419 = P15_93546; ({ const Value t225420[] = {({ const Value t225421[] = {TX(13265)}; call(G.half2_4054, undefined, t225421, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225419, NM(196), SITE(141500), t225420, uint32_t(2)); }); });
(void)({ const Value t225422 = P15_93546; ({ const Value t225423[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t225422, NM(568), SITE(141501), t225423, uint32_t(3)); }); });
for (Walk t225424(listed({Value(1.0), Value((-1.0))})); t225424.next();) { Value s2_93551 = t225424.now();
{
Value d_93552 = ({ const Value t225425[] = {glue({Value((num(s2_93551) * 15.0)), TX(13266), Value((num(s2_93551) * 20.0)), TX(13267), Value((num(s2_93551) * 58.0)), TX(9298), Value((num(s2_93551) * 60.0)), TX(13268)})}; call(G.shut_4056, undefined, t225425, uint32_t(1)); });
(void)({ const Value t225426 = P15_93546; ({ const Value t225427[] = {d_93552, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t225426, NM(251), SITE(141502), t225427, uint32_t(4)); }); });
}
}
(void)({ const Value t225428 = P15_93546; ({ const Value t225429[] = {TX(13269), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t225428, NM(1847), SITE(141503), t225429, uint32_t(4)); }); });
(void)({ const Value t225430 = P15_93546; ({ const Value t225431[] = {TX(13270), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t225430, NM(1847), SITE(141504), t225431, uint32_t(4)); }); });
Value G17_93548 = ({ const Value t225432[] = {TX(13271)}; call(G.half2_4054, undefined, t225432, uint32_t(1)); });
(void)({ const Value t225433 = P15_93546; ({ const Value t225434[] = {G17_93548, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t225433, NM(196), SITE(141505), t225434, uint32_t(2)); }); });
(void)({ const Value t225435 = P15_93546; ({ const Value t225436[] = {G17_93548, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.12)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t225435, NM(251), SITE(141506), t225436, uint32_t(4)); }); });
(void)({ const Value t225437 = P15_93546; ({ const Value t225438[] = {G17_93548, Value(0.5), TX(1477), Value(0.8)}; invoke(t225437, NM(198), SITE(141507), t225438, uint32_t(4)); }); });
(void)({ const Value t225439 = P15_93546; ({ const Value t225440[] = {({ const Value t225441[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_4058, undefined, t225441, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t225439, NM(196), SITE(141508), t225440, uint32_t(2)); }); });
(void)({ const Value t225442 = P15_93546; ({ const Value t225443[] = {({ const Value t225444[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_4058, undefined, t225444, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t225442, NM(198), SITE(141509), t225443, uint32_t(4)); }); });
(void)({ const Value t225445 = P15_93546; ({ const Value t225446[] = {TX(13272), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t225445, NM(1847), SITE(141510), t225446, uint32_t(4)); }); });
(void)({ const Value t225447 = P15_93546; ({ const Value t225448[] = {TX(13273), Value(0.5), TX(1628), Value(0.3)}; invoke(t225447, NM(1847), SITE(141511), t225448, uint32_t(4)); }); });
(void)({ const Value t225449 = P15_93546; ({ const Value t225450[] = {TX(13274), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t225449, NM(1847), SITE(141512), t225450, uint32_t(4)); }); });
(void)({ const Value t225451 = P15_93546; ({ const Value t225452[] = {({ const Value t225453[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_4059, undefined, t225453, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t225451, NM(196), SITE(141513), t225452, uint32_t(2)); }); });
(void)({ const Value t225454 = P15_93546; ({ const Value t225455[] = {TX(13275), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t225454, NM(121), SITE(141514), t225455, uint32_t(2)); }); });
(void)({ const Value t225456 = P15_93546; ({ const Value t225457[] = {({ const Value t225458[] = {TX(13276)}; call(G.shut_4056, undefined, t225458, uint32_t(1)); }), TX(1499)}; invoke(t225456, NM(121), SITE(141515), t225457, uint32_t(2)); }); });
(void)({ const Value t225459 = P15_93546; ({ const Value t225460[] = {({ const Value t225461[] = {TX(13276)}; call(G.shut_4056, undefined, t225461, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.6), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.05)})})}; invoke(t225459, NM(1848), SITE(141516), t225460, uint32_t(4)); }); });
(void)({ const Value t225462 = P15_93546; ({ const Value t225463[] = {({ const Value t225464[] = {TX(13277)}; call(G.run4_4057, undefined, t225464, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t225462, NM(1847), SITE(141517), t225463, uint32_t(4)); }); });
(void)({ const Value t225465 = P15_93546; ({ const Value t225466[] = {({ const Value t225467[] = {TX(13278)}; call(G.shut_4056, undefined, t225467, uint32_t(1)); }), TX(1499), Value(0.42)}; invoke(t225465, NM(121), SITE(141518), t225466, uint32_t(3)); }); });
Value D10_93549 = ({ const Value t225468[] = {TX(13279)}; call(G.half2_4054, undefined, t225468, uint32_t(1)); });
(void)({ const Value t225469 = P15_93546; ({ const Value t225470[] = {D10_93549, T5_93547}; invoke(t225469, NM(196), SITE(141519), t225470, uint32_t(2)); }); });
(void)({ const Value t225471 = P15_93546; ({ const Value t225472[] = {D10_93549, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(0.18), TX(1477), Value(0.08)}), listed({Value(0.5), TX(1477), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.32)})})}; invoke(t225471, NM(251), SITE(141520), t225472, uint32_t(4)); }); });
(void)({ const Value t225473 = P15_93546; ({ const Value t225474[] = {D10_93549, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.16), TX(1477), Value(0.04)}), listed({Value(0.3), TX(1477), Value(0.14)}), listed({Value(0.42), TX(1628), Value(0.04)}), listed({Value(0.5), TX(1628), Value(0.1)}), listed({Value(0.58), TX(1628), Value(0.04)}), listed({Value(0.7), TX(1477), Value(0.14)}), listed({Value(0.84), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1477), Value(0.34)})})}; invoke(t225473, NM(1846), SITE(141521), t225474, uint32_t(4)); }); });
(void)({ const Value t225475 = P15_93546; ({ const Value t225476[] = {({ const Value t225477[] = {TX(13280)}; call(G.run4_4057, undefined, t225477, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.45)}; invoke(t225475, NM(198), SITE(141522), t225476, uint32_t(4)); }); });
(void)({ const Value t225478 = P15_93546; ({ const Value t225479[] = {({ const Value t225480[] = {TX(13281)}; call(G.run4_4057, undefined, t225480, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.45)}; invoke(t225478, NM(198), SITE(141523), t225479, uint32_t(4)); }); });
(void)({ const Value t225481 = P15_93546; ({ const Value t225482[] = {({ const Value t225483[] = {TX(13282)}; call(G.shut_4056, undefined, t225483, uint32_t(1)); }), TX(1477), Value(0.5)}; invoke(t225481, NM(121), SITE(141524), t225482, uint32_t(3)); }); });
Value L3_93550 = ({ const Value t225484[] = {TX(13283)}; call(G.half2_4054, undefined, t225484, uint32_t(1)); });
(void)({ const Value t225485 = P15_93546; ({ const Value t225486[] = {L3_93550, T5_93547}; invoke(t225485, NM(196), SITE(141525), t225486, uint32_t(2)); }); });
(void)({ const Value t225487 = P15_93546; ({ const Value t225488[] = {L3_93550, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t225487, NM(251), SITE(141526), t225488, uint32_t(4)); }); });
(void)({ const Value t225489 = P15_93546; ({ const Value t225490[] = {({ const Value t225491[] = {TX(13284)}; call(G.half2_4054, undefined, t225491, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t225489, NM(196), SITE(141527), t225490, uint32_t(2)); }); });
(void)({ const Value t225492 = P15_93546; ({ const Value t225493[] = {({ const Value t225494[] = {TX(13284)}; call(G.half2_4054, undefined, t225494, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t225492, NM(251), SITE(141528), t225493, uint32_t(4)); }); });
{ double x_93553 = 5.0;
for (; (x_93553 < 86.0); (void)(x_93553 = (x_93553 + 10.0))) {
(void)({ const Value t225496 = P15_93546; ({ const Value t225497[] = {({ const Value t225498[] = {Value(x_93553), Value(63.0), Value(0.5)}; call(G.ov2_4058, undefined, t225498, uint32_t(3)); }), TX(1477), Value(0.7)}; invoke(t225496, NM(121), SITE(141529), t225497, uint32_t(3)); }); });
} }
(void)({ const Value t225499 = P15_93546; ({ const Value t225500[] = {({ const Value t225501[] = {TX(13284)}; call(G.half2_4054, undefined, t225501, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t225499, NM(198), SITE(141530), t225500, uint32_t(4)); }); });
(void)({ const Value t225502 = P15_93546; ({ const Value t225503[] = {({ const Value t225504[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_4059, undefined, t225504, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225502, NM(121), SITE(141531), t225503, uint32_t(2)); }); });
(void)({ const Value t225505 = P15_93546; ({ const Value t225506[] = {TX(1905), ({ const Value t225507[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4059, undefined, t225507, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t225505, NM(272), SITE(141532), t225506, uint32_t(3)); }); });
(void)({ const Value t225508 = P15_93546; ({ const Value t225509[] = {TX(46), ({ const Value t225510[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4059, undefined, t225510, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t225508, NM(272), SITE(141533), t225509, uint32_t(3)); }); });
(void)({ const Value t225511 = P15_93546; ({ const Value t225512[] = {({ const Value t225513[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_4059, undefined, t225513, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t225511, NM(1847), SITE(141534), t225512, uint32_t(4)); }); });
(void)({ const Value t225514 = P15_93546; ({ const Value t225515[] = {({ const Value t225516[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_4058, undefined, t225516, uint32_t(3)); }), TX(1477)}; invoke(t225514, NM(196), SITE(141535), t225515, uint32_t(2)); }); });
(void)({ const Value t225517 = P15_93546; ({ const Value t225518[] = {TX(1645), ({ const Value t225519[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_4058, undefined, t225519, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t225517, NM(272), SITE(141536), t225518, uint32_t(3)); }); });
if (!truthy(get(get(P15_93546, NM(137), SITE(141537)), NM(1006), SITE(141538)))) {
{
(void)({ const Value t225520 = P15_93546; ({ const Value t225521[] = {TX(13285), T5_93547}; invoke(t225520, NM(121), SITE(141539), t225521, uint32_t(2)); }); });
(void)({ const Value t225522 = P15_93546; ({ const Value t225523[] = {TX(13285), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t225522, NM(1848), SITE(141540), t225523, uint32_t(4)); }); });
(void)({ const Value t225524 = P15_93546; ({ const Value t225525[] = {TX(13286), TX(1499)}; invoke(t225524, NM(121), SITE(141541), t225525, uint32_t(2)); }); });
(void)({ const Value t225526 = P15_93546; ({ const Value t225527[] = {TX(13287), Value(2.4), TX(1477)}; invoke(t225526, NM(1847), SITE(141542), t225527, uint32_t(3)); }); });
(void)({ const Value t225528 = P15_93546; ({ const Value t225529[] = {TX(13288), Value(1.1), TX(1477)}; invoke(t225528, NM(1847), SITE(141543), t225529, uint32_t(3)); }); });
Value W9_93554 = TX(13289);
(void)({ const Value t225530 = P15_93546; ({ const Value t225531[] = {W9_93554, TX(1499)}; invoke(t225530, NM(196), SITE(141544), t225531, uint32_t(2)); }); });
(void)({ const Value t225532 = P15_93546; ({ const Value t225533[] = {W9_93554, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.6), TX(1470), Value(0.5)}), listed({Value(0.86), TX(1470), Value(0.1)}), listed({Value(0.94), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t225532, NM(251), SITE(141545), t225533, uint32_t(4)); }); });
(void)({ const Value t225534 = P15_93546; ({ const Value t225535[] = {W9_93554, Value(0.4), TX(2550), Value(0.7)}; invoke(t225534, NM(198), SITE(141546), t225535, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 134741
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93874 = c[0]; Value L3_93875 = c[1]; Value X_93876 = c[2]; 
const Value t226836 = listOf(({ const Value t226835[] = {P15_93874, L3_93875, X_93876, made(SHAPE(2135), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_4228, undefined, t226835, uint32_t(4)); })); Value x_93877 = element(t226836, 0.0); Value y_93878 = element(t226836, 1.0);
(void)({ const Value t226837[] = {P15_93874, ({ const Value t226838[] = {Value((num(x_93877) * 0.84)), Value(0.0), Value((num(x_93877) * 0.52)), Value((num(y_93878) - 4.0))}; call(G.between4_4239, undefined, t226838, uint32_t(4)); }), Value(0.0), y_93878, Value(0.08)}; call(G.raise_4231, undefined, t226837, uint32_t(5)); });
(void)({ const Value t226839[] = {P15_93874, ({ const Value t226840[] = {Value((num(x_93877) * 0.84)), Value(0.0), Value((num(x_93877) * 0.52)), Value((num(y_93878) - 4.0))}; call(G.two7_4237, undefined, t226840, uint32_t(4)); }), Value(0.32)}; call(G.fold_4230, undefined, t226839, uint32_t(3)); });
(void)({ const Value t226841[] = {P15_93874, Value(19.0), Value(17.0), Value((num(L3_93875) * 0.36)), Value((num(L3_93875) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2143), {Value(26.0), Value(5.0)})}; call(G.swell_4225, undefined, t226841, uint32_t(8)); });
Value q2_93879 = ({ const Value t226842[] = {Value((num(L3_93875) - 24.0))}; call(X_93876, undefined, t226842, uint32_t(1)); });
(void)({ const Value t226843[] = {P15_93874, Value((num(q2_93879) * 0.56)), Value((num(q2_93879) * 0.9)), Value((num(L3_93875) - 34.0)), Value((num(L3_93875) - 13.0))}; call(G.lid4_4235, undefined, t226843, uint32_t(5)); });
return undefined;
}
// function 137238
Value w16155(const Call& c) { (void)c;   const Value from3_95272 = c.fn->held_()[0]; const Value to_95273 = c.fn->held_()[1];  Value q2_95288 = c[0]; 
return Value((less(add(get(q2_95288, NM(77), SITE(144381)), Value(100.0)), from3_95272, 1) && less(get(q2_95288, NM(77), SITE(144382)), to_95273, 0)));
}
// function 137768
Value w16187(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95444 = c.fn->held_()[0]; const Value H6_95418 = c.fn->held_()[1];   
return ({ const Value t230740[] = {({ Obj* t230741 = object(2); copyInto(t230741, o_95444); t230741->put(NM(139), Value(1.0)); Value{t230741}; }), H6_95418}; call(G.stands2_4368, undefined, t230740, uint32_t(2)); });
}
// function 138944
Value w16297(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_95917 = c.fn->held_()[0]; const Value lit7_95960 = c.fn->held_()[1];   
return f3984(self, st4_95917, lit7_95960);
}
// shade 139365
Value w16339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_96339 = c[0]; Value turn5_96340 = c[1]; Value sh3_96341 = c[2]; Value k_96342 = c[3]; 
Value gl_96343 = get(self, NM(327), SITE(146998)); Value g_96344 = get(gl_96343, NM(251), SITE(146999)); Value l_96345 = get(self, NM(3379), SITE(147000)); double X_96346 = (num(get(sh3_96341, NM(4), SITE(147001))) * 0.66); double Z6_96347 = (num(get(sh3_96341, NM(58), SITE(147002))) * 0.56); Value C6_96348 = listed({Value(0.02), Value(0.022), Value(0.025), k_96342});
double j_96349 = 0.0;
for (Walk t233142(G.CORN2_4420); t233142.next();) { const Value t233143 = listOf(t233142.now()); Value u_96350 = element(t233143, 0.0); Value v_96351 = element(t233143, 1.0);
for (Walk t233144(listed({Value(0.0)})); t233144.next();) { Value q2_96352 = t233144.now();
{
double x_96353 = (num(u_96350) * X_96346); double z_96354 = (num(v_96351) * Z6_96347);
(void)({ q2_96352; undefined; });
(void)({ double t233149 = ({ const double t233147 = j_96349; j_96349 = (t233147 + 1.0); t233147; }); ({ const Value t233148 = ({ Value t233146 = ({ Value t233145 = element(at15_96339, 0.0); add(t233145, Value((num(element(turn5_96340, 0.0)) * x_96353))); }); add(t233146, Value((num(element(turn5_96340, 8.0)) * z_96354))); }); put(l_96345, Value(t233149), t233148); t233148; }); });
(void)({ double t233154 = ({ const double t233152 = j_96349; j_96349 = (t233152 + 1.0); t233152; }); ({ const Value t233153 = ({ Value t233151 = ({ Value t233150 = add(element(at15_96339, 1.0), Value(0.03)); add(t233150, Value((num(element(turn5_96340, 1.0)) * x_96353))); }); add(t233151, Value((num(element(turn5_96340, 9.0)) * z_96354))); }); put(l_96345, Value(t233154), t233153); t233153; }); });
(void)({ double t233159 = ({ const double t233157 = j_96349; j_96349 = (t233157 + 1.0); t233157; }); ({ const Value t233158 = ({ Value t233156 = ({ Value t233155 = element(at15_96339, 2.0); add(t233155, Value((num(element(turn5_96340, 2.0)) * x_96353))); }); add(t233156, Value((num(element(turn5_96340, 10.0)) * z_96354))); }); put(l_96345, Value(t233159), t233158); t233158; }); });
(void)({ const Value t233161 = u_96350; put(l_96345, Value(({ const double t233160 = j_96349; j_96349 = (t233160 + 1.0); t233160; })), t233161); t233161; });
(void)({ const Value t233163 = v_96351; put(l_96345, Value(({ const double t233162 = j_96349; j_96349 = (t233162 + 1.0); t233162; })), t233163); t233163; });
for (Walk t233164(C6_96348); t233164.next();) { Value c2_96355 = t233164.now();
(void)({ const Value t233166 = c2_96355; put(l_96345, Value(({ const double t233165 = j_96349; j_96349 = (t233165 + 1.0); t233165; })), t233166); t233166; });
}
}
}
}
(void)({ const Value t233167 = g_96344; ({ const Value t233168[] = {Value(false)}; invoke(t233167, NM(1725), SITE(147003), t233168, uint32_t(1)); }); });
(void)({ const Value t233169 = gl_96343; ({ const Value t233170[] = {TX(2423)}; invoke(t233169, NM(625), SITE(147004), t233170, uint32_t(1)); }); });
(void)({ const Value t233171 = g_96344; ({ const Value t233172[] = {element(get(get(get(get(gl_96343, NM(236), SITE(147005)), NM(882), SITE(147006)), NM(878), SITE(147007)), NM(53), SITE(147008)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t233171, NM(1726), SITE(147009), t233172, uint32_t(4)); }); });
(void)({ const Value t233173 = gl_96343; ({ const Value t233174[] = {TX(2423), l_96345, Value(j_96349)}; invoke(t233173, NM(818), SITE(147010), t233174, uint32_t(3)); }); });
(void)({ const Value t233175 = gl_96343; ({ const Value t233176[] = {TX(2423), l_96345, Value(j_96349)}; invoke(t233175, NM(818), SITE(147011), t233176, uint32_t(3)); }); });
(void)({ const Value t233177 = g_96344; ({ const Value t233178[] = {Value(true)}; invoke(t233177, NM(1725), SITE(147012), t233178, uint32_t(1)); }); });
return undefined;
}
// speaker 139665
Value w16395(const Call& c) { (void)c;     Value D10_96637 = c[0]; Value b_96638 = c[1]; Value h4_96639 = c[2]; Value r_96640 = c[3]; Value t233703 = c[4]; if (t233703.undef()) t233703 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_96641 = t233703; 
(void)({ const Value t233704 = D10_96637; ({ const Value t233705[] = {({ const Value t233706 = D10_96637; ({ const Value t233707[] = {b_96638, h4_96639, r_96640}; invoke(t233706, NM(15), SITE(147327), t233707, uint32_t(3)); }); }), col_96641}; invoke(t233704, NM(196), SITE(147328), t233705, uint32_t(2)); }); });
(void)({ const Value t233708 = D10_96637; ({ const Value t233709[] = {({ const Value t233710 = D10_96637; ({ const Value t233711[] = {b_96638, h4_96639, r_96640}; invoke(t233710, NM(15), SITE(147329), t233711, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t233708, NM(47), SITE(147330), t233709, uint32_t(4)); }); });
(void)({ const Value t233712 = D10_96637; ({ const Value t233713[] = {({ const Value t233714 = D10_96637; ({ const Value t233715[] = {b_96638, h4_96639, Value((num(r_96640) * 0.72))}; invoke(t233714, NM(15), SITE(147331), t233715, uint32_t(3)); }); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t233712, NM(47), SITE(147332), t233713, uint32_t(4)); }); });
return undefined;
}
// door 140202
Value w16425(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96734 = c[0]; 
(void)({ const Value t234356 = D10_96734; ({ const Value t234357[] = {TX(13667), Value(0.3), G.STITCH_4436, Value(0.75)}; invoke(t234356, NM(198), SITE(147631), t234357, uint32_t(4)); }); });
(void)({ const Value t234358 = D10_96734; ({ const Value t234359[] = {TX(13668), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t234358, NM(196), SITE(147632), t234359, uint32_t(2)); }); });
(void)({ const Value t234360 = D10_96734; ({ const Value t234361[] = {TX(13668), Value(0.4), TX(1477), Value(0.7)}; invoke(t234360, NM(47), SITE(147633), t234361, uint32_t(4)); }); });
(void)({ const Value t234362 = D10_96734; ({ const Value t234363[] = {TX(13669), Value(0.3), G.STITCH_4436, Value(0.6)}; invoke(t234362, NM(198), SITE(147634), t234363, uint32_t(4)); }); });
(void)({ const Value t234364 = D10_96734; ({ const Value t234365[] = {({ const Value t234366 = D10_96734; ({ const Value t234367[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t234366, NM(107), SITE(147635), t234367, uint32_t(5)); }); }), TX(1477)}; invoke(t234364, NM(196), SITE(147636), t234365, uint32_t(2)); }); });
(void)({ const Value t234368 = D10_96734; ({ const Value t234369[] = {TX(13670), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t234368, NM(251), SITE(147637), t234369, uint32_t(3)); }); });
(void)({ const Value t234370 = D10_96734; ({ const Value t234371[] = {TX(13671), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t234370, NM(196), SITE(147638), t234371, uint32_t(4)); }); });
(void)({ const Value t234372 = D10_96734; ({ const Value t234373[] = {TX(13672), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t234372, NM(198), SITE(147639), t234373, uint32_t(5)); }); });
return undefined;
}
// function 141500
Value w16525(const Call& c) { (void)c;   const Value cx_97091 = c.fn->held_()[0]; const Value D10_97058 = c.fn->held_()[1]; Box* q2_97055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_97092 = num(c.fn->held_()[3]);  const Value t236134 = listOf(c[0]); Value X_97113 = element(t236134, 0.0); Value Y_97114 = element(t236134, 1.0); Value R5_97115 = element(t236134, 2.0); 
return listed({add(cx_97091, Value(({ double t236135 = (num(X_97113) - num(get(D10_97058, NM(7), SITE(148837)))); (t236135 * num(get(q2_97055->v, NM(158), SITE(148838)))); }))), Value((cy_97092 - ({ double t236136 = (num(Y_97114) - num(get(D10_97058, NM(8), SITE(148839)))); (t236136 * num(get(q2_97055->v, NM(158), SITE(148840)))); }))), Value((num(R5_97115) * num(get(q2_97055->v, NM(158), SITE(148841)))))});
}
// clamp18 141921
Value w16554(const Call& c) { (void)c;     Value x_97229 = c[0]; Value t236341 = c[1]; if (t236341.undef()) t236341 = Value(0.0); Value a2_97230 = t236341; Value t236342 = c[2]; if (t236342.undef()) t236342 = Value(1.0); Value b_97231 = t236342; 
return (less(x_97229, a2_97230, 0) ? a2_97230 : (less(x_97229, b_97231, 1) ? b_97231 : x_97229));
}
// ease8 141922
Value w16555(const Call& c) { Globals& G = *now_; (void)c;     Value x_97232 = c[0]; Value a2_97233 = c[1]; Value b_97234 = c[2]; 
(void)(x_97232 = ({ const Value t236343[] = {Value(({ double t236344 = (num(x_97232) - num(a2_97233)); (t236344 / (num(b_97234) - num(a2_97233))); }))}; call(G.clamp18_4491, undefined, t236343, uint32_t(1)); }));
return Value(({ double t236346 = ({ Value t236345 = x_97232; (num(t236345) * num(x_97232)); }); (t236346 * (3.0 - (2.0 * num(x_97232)))); }));
}
// function 145834
Value w16858(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t241595 = listOf(c[0]); Value r_99101 = element(t241595, 0.0); Value m3_99102 = element(t241595, 1.0); Value c2_99103 = element(t241595, 2.0); 
(void)({ const Value t241596 = null; set(self, NM(2744), t241596, SITE(153470)); t241596; });
if (!truthy(({ const Value t241597 = r_99101; invoke(t241597, NM(3582), SITE(153471), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t241599 = get(self, NM(3580), SITE(153472)); ({ const Value t241598 = G.CANNOT_215; set(t241599, NM(3581), t241598, SITE(153473)); t241598; }); });
return undefined;
}
}
(void)({ const Value t241600 = get(m3_99102, NM(117), SITE(153474)); set(self, NM(117), t241600, SITE(153475)); t241600; });
(void)({ const Value t241601 = get(c2_99103, NM(3583), SITE(153476)); set(self, NM(3583), t241601, SITE(153477)); t241601; });
(void)({ const Value t241602 = made(SHAPE(2287), {null, null, Value(false), Value(0.0)}); set(self, NM(115), t241602, SITE(153478)); t241602; });
(void)({ const Value t241604 = ({ const Value t241603[] = {get(self, NM(115), SITE(153479))}; construct(get(r_99101, NM(3584), SITE(153480)), t241603, uint32_t(1)); }); set(self, NM(1500), t241604, SITE(153481)); t241604; });
return undefined;
}
// paste 146572
Value w16931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_99417 = c[0]; 
Value o_99418 = undefined;
{ try {
(void)(o_99418 = ({ const Value t242706 = global(NM(2645), SITE(154541)); ({ const Value t242707[] = {text2_99417}; invoke(t242706, NM(3601), SITE(154542), t242707, uint32_t(1)); }); }));
}
 catch (Thrown& t242705) { (void)t242705; 
return Value(false);
} }
if (((!equal(({ Value t242709; t242709 = ({ const Value t242710 = o_99418; if (t242710.none()) goto L242708; get(t242710, NM(3587), SITE(154543)); }); L242708: t242709; }), TX(13942)) || !truthy(get(o_99418, NM(659), SITE(154544)))) || !equal(Value(kindOf(get(o_99418, NM(659), SITE(154545)))), TX(102)))) {
return Value(false);
}
double id_99419 = ({ const Value t242711 = G.D8_4637; const double t242713 = num(get(t242711, NM(514), SITE(154546))); const double t242714 = (t242713 + 1.0); set(t242711, NM(514), Value(t242714), SITE(154547)); t242713; });
for (Walk t242715(({ const Value t242717 = global(NM(50), SITE(154548)); ({ const Value t242718[] = {get(o_99418, NM(659), SITE(154549))}; invoke(t242717, NM(51), SITE(154550), t242718, uint32_t(1)); }); })); t242715.next();) { const Value t242716 = listOf(t242715.now()); Value k_99420 = element(t242716, 0.0); Value v_99421 = element(t242716, 1.0);
if (truthy(({ const bool t242721 = equal(Value(kindOf(v_99421)), TX(104)); !t242721 ? Value(t242721) : ({ const Value t242719 = regex(TX(13943), ""); ({ const Value t242720[] = {k_99420}; invoke(t242719, NM(225), SITE(154551), t242720, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t242723 = global(NM(2645), SITE(154552)); ({ const Value t242724[] = {v_99421}; invoke(t242723, NM(3601), SITE(154553), t242724, uint32_t(1)); }); });
}
 catch (Thrown& t242722) { (void)t242722; 
continue;
} }
(void)({ const Value t242725 = global(NM(3599), SITE(154554)); ({ const Value t242726[] = {add(({ const Value t242727[] = {Value(id_99419)}; call(G.pre_4633, undefined, t242727, uint32_t(1)); }), k_99420), v_99421}; invoke(t242725, NM(3602), SITE(154555), t242726, uint32_t(2)); }); });
}
}
}
(void)({ const Value t242728 = get(G.D8_4637, NM(74), SITE(154556)); ({ const Value t242729[] = {made(SHAPE(2306), {Value(id_99419), ({ const Value t242731 = Value(toStr(({ const Value t242730 = get(o_99418, NM(64), SITE(154557)); truthy(t242730) ? t242730 : TX(13944); }))); ({ const Value t242732[] = {Value(0.0), Value(18.0)}; invoke(t242731, NM(226), SITE(154558), t242732, uint32_t(2)); }); }), ({ const Value t242733 = global(NM(529), SITE(154559)); invoke(t242733, NM(966), SITE(154560), nullptr, uint32_t(0)); })})}; invoke(t242728, NM(2), SITE(154561), t242729, uint32_t(1)); }); });
(void)({ const double t242734 = id_99419; set(G.D8_4637, NM(966), Value(t242734), SITE(154562)); t242734; });
(void)({ const Value t242735 = self; invoke(t242735, NM(31), SITE(154563), nullptr, uint32_t(0)); });
return Value(true);
}
// function 147351
Value w17017(const Call& c) { (void)c;   const Value stay_99644 = c.fn->held_()[0];  const Value t243564 = listOf(c[0]); Value k2_99647 = element(t243564, 0.0); 
return ({ const Value t243565 = stay_99644; ({ const Value t243566[] = {k2_99647}; invoke(t243565, NM(57), SITE(155408), t243566, uint32_t(1)); }); });
}
// function 148304
Value w17128(const Call& c) { Globals& G = *now_; (void)c;     Value e_99971 = c[0]; 
return Value(({ double t244975 = ({ Value t244972 = ({ Value t244968 = ({ const Value t244967[] = {e_99971, TX(2064), TX(14120), TX(188)}; call(G.at13_4690, undefined, t244967, uint32_t(4)); }); add(t244968, Value((0.7 * num(get(e_99971, NM(1644), SITE(156715)))))); }); (num(t244972) * num(({ Value t244971 = ({ const Value t244969 = e_99971; ({ const Value t244970[] = {Value((-7.0)), Value(0.0)}; invoke(t244969, NM(394), SITE(156716), t244970, uint32_t(2)); }); }); add(t244971, Value((0.3 * num(get(e_99971, NM(341), SITE(156717)))))); }))); }); (t244975 * num(({ const Value t244973 = e_99971; ({ const Value t244974[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t244973, NM(411), SITE(156718), t244974, uint32_t(3)); }); }))); }));
}
// function 148442
Value w17256(const Call& c) { Globals& G = *now_; (void)c;     Value e_100099 = c[0]; 
return Value((({ double t245934 = ({ double t245932 = ({ double t245929 = ({ Value t245927 = ({ const Value t245923 = e_100099; ({ const Value t245924[] = {TX(228)}; invoke(t245923, NM(53), SITE(157163), t245924, uint32_t(1)); }); }); (num(t245927) * (truthy(({ const Value t245925 = e_100099; ({ const Value t245926[] = {TX(177)}; invoke(t245925, NM(53), SITE(157164), t245926, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t245929 * num(({ const Value t245928[] = {e_100099, Value(10.5), Value(21.8)}; call(G.hours_4691, undefined, t245928, uint32_t(3)); }))); }); (t245932 * num(({ const Value t245930 = e_100099; ({ const Value t245931[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t245930, NM(411), SITE(157165), t245931, uint32_t(3)); }); }))); }); (t245934 * num(({ const Value t245933[] = {get(e_100099, NM(129), SITE(157166)), Value(15.0), Value(20.0)}; call(G.up3_4688, undefined, t245933, uint32_t(3)); }))); }) * 0.6));
}
// function 148644
Value w17395(const Call& c) { (void)c;     Value e_100246 = c[0]; 
return Value((({ Value t246753 = ({ const Value t246749 = e_100246; ({ const Value t246750[] = {TX(222)}; invoke(t246749, NM(53), SITE(157575), t246750, uint32_t(1)); }); }); (num(t246753) * num(({ const Value t246751 = e_100246; ({ const Value t246752[] = {Value((-5.0)), Value(0.0)}; invoke(t246751, NM(394), SITE(157576), t246752, uint32_t(2)); }); }))); }) * 1.2));
}
// function 148684
Value w17432(const Call& c) { (void)c;     Value e_100283 = c[0]; 
return Value((({ double t246979 = ({ Value t246976 = ({ const Value t246973 = e_100283; ({ const Value t246974[] = {TX(1902), TX(61)}; invoke(t246973, NM(53), SITE(157706), t246974, uint32_t(2)); }); }); (num(t246976) * num(({ Value t246975 = get(e_100283, NM(341), SITE(157707)); add(t246975, Value((0.4 * num(get(e_100283, NM(3725), SITE(157708)))))); }))); }); (t246979 * num(add(Value(0.6), ({ const Value t246977 = e_100283; ({ const Value t246978[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t246977, NM(411), SITE(157709), t246978, uint32_t(3)); }); })))); }) * 1.2));
}
// function 148709
Value w17455(const Call& c) { Globals& G = *now_; (void)c;     Value e_100306 = c[0]; 
return Value(({ double t247152 = ({ double t247150 = ({ double t247147 = ({ Value t247142 = ({ const Value t247138 = e_100306; ({ const Value t247139[] = {Value(125.0), Value(200.0)}; invoke(t247138, NM(411), SITE(157798), t247139, uint32_t(2)); }); }); (num(t247142) * (0.4 + (0.6 * num(({ const Value t247140 = e_100306; ({ const Value t247141[] = {Value(43.0)}; invoke(t247140, NM(70), SITE(157799), t247141, uint32_t(1)); }); }))))); }); (t247147 * num(({ Value t247146 = ({ Value t247143 = get(e_100306, NM(3725), SITE(157800)); add(t247143, get(e_100306, NM(341), SITE(157801))); }); add(t247146, Value((0.3 * num(({ const Value t247144 = e_100306; ({ const Value t247145[] = {Value(20.0), Value(40.0)}; invoke(t247144, NM(394), SITE(157802), t247145, uint32_t(2)); }); }))))); }))); }); (t247150 * num(({ const Value t247148 = e_100306; ({ const Value t247149[] = {TX(228), TX(14121), TX(14117)}; invoke(t247148, NM(53), SITE(157803), t247149, uint32_t(3)); }); }))); }); (t247152 * num(({ const Value t247151[] = {get(e_100306, NM(129), SITE(157804)), Value(10.0), Value(15.0)}; call(G.up4_4710, undefined, t247151, uint32_t(3)); }))); }));
}
// function 148966
Value w17511(const Call& c) { (void)c;     Value k_100446 = c[0]; 
return ({ const Value t247827 = k_100446; ({ const Value t247828[] = {regex(TX(14171), ""), TX(2)}; invoke(t247827, NM(1561), SITE(158346), t247828, uint32_t(2)); }); });
}
// build 150659
Value w17695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101194 = c[0]; 
(void)({ const Value t250455 = c2_101194; set(self, NM(2047), t250455, SITE(160895)); t250455; });

(void)({ const Value t250456 = f17696(Value(1.0), c2_101194); set(self, NM(447), t250456, SITE(160896)); t250456; });
(void)({ const double t250457 = 1.0; set(get(self, NM(447), SITE(160897)), NM(3817), Value(t250457), SITE(160898)); t250457; });
(void)({ const Value t250458 = TX(14226); set(get(self, NM(447), SITE(160899)), NM(3818), t250458, SITE(160900)); t250458; });
Value w_101198 = ({ const Value t250459 = c2_101194; invoke(t250459, NM(3795), SITE(160901), nullptr, uint32_t(0)); }); Value l_101199 = ({ const Value t250460[] = {Value(513.0)}; construct(global(NM(528), SITE(160902)), t250460, uint32_t(1)); });
{ double i_101212 = 0.0;
for (; (i_101212 < 513.0); (i_101212 = (i_101212 + 1.0))) {
{
double x_101213 = ((i_101212 / 256.0) - 1.0);
(void)({ const double t250462 = (std::tanh((1.5 * (x_101213 + ((0.1 * x_101213) * x_101213)))) / 1.5); put(l_101199, Value(i_101212), Value(t250462)); t250462; });
}
} }
(void)({ const Value t250463 = l_101199; set(w_101198, NM(501), t250463, SITE(160903)); t250463; });
Value n3_101200 = get(self, NM(447), SITE(160904));
for (Walk t250464(listed({f17697(TX(14114), Value(260.0), MISSING, MISSING, c2_101194), f17697(TX(14114), Value(220.0), MISSING, MISSING, c2_101194), w_101198, f17697(TX(14222), Value(1500.0), 0.8, 4.0, c2_101194), f17697(TX(14113), Value(4600.0), MISSING, MISSING, c2_101194), f17697(TX(14113), Value(5600.0), MISSING, MISSING, c2_101194)})); t250464.next();) { Value f3_101214 = t250464.now();
{
(void)({ const Value t250465 = n3_101200; ({ const Value t250466[] = {f3_101214}; invoke(t250465, NM(3696), SITE(160905), t250466, uint32_t(1)); }); });
(void)(n3_101200 = f3_101214);
}
}
(void)({ const Value t250467 = f17696(Value(0.0), c2_101194); set(self, NM(951), t250467, SITE(160906)); t250467; });
Value lev_101201 = f17696(({ const Value t250468[] = {Value(G.LEVEL9_4740)}; call(G.db3_4743, undefined, t250468, uint32_t(1)); }), c2_101194);
(void)({ const Value t250470 = f17697(TX(14113), element(({ Value t250469 = G.PLACE3_4741; element(t250469, get(self, NM(755), SITE(160907))); }), 1.0), MISSING, MISSING, c2_101194); set(self, NM(356), t250470, SITE(160908)); t250470; });
(void)({ const Value t250471 = lev_101201; ({ const Value t250472[] = {get(self, NM(356), SITE(160909))}; invoke(t250471, NM(3696), SITE(160910), t250472, uint32_t(1)); }); });
(void)({ const Value t250473 = get(self, NM(356), SITE(160911)); ({ const Value t250474[] = {get(self, NM(951), SITE(160912))}; invoke(t250473, NM(3696), SITE(160913), t250474, uint32_t(1)); }); });
(void)({ const Value t250475 = get(self, NM(951), SITE(160914)); ({ const Value t250476[] = {get(c2_101194, NM(3694), SITE(160915))}; invoke(t250475, NM(3696), SITE(160916), t250476, uint32_t(1)); }); });
(void)({ const Value t250477 = f17698(n3_101200, Value((-0.45)), c2_101194); ({ const Value t250478[] = {lev_101201}; invoke(t250477, NM(3696), SITE(160917), t250478, uint32_t(1)); }); });
for (Walk t250479(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t250479.next();) { const Value t250480 = listOf(t250479.now()); Value s2_101215 = element(t250480, 0.0); Value g_101216 = element(t250480, 1.0); Value p_101217 = element(t250480, 2.0);
{
Value d_101218 = ({ const Value t250481 = c2_101194; ({ const Value t250482[] = {Value(0.2)}; invoke(t250481, NM(3701), SITE(160918), t250482, uint32_t(1)); }); }); Value f3_101219 = f17697(TX(14113), Value(2800.0), MISSING, MISSING, c2_101194); Value e_101220 = f17696(g_101216, c2_101194);
(void)({ const Value t250483 = s2_101215; set(get(d_101218, NM(3702), SITE(160919)), NM(515), t250483, SITE(160920)); t250483; });
(void)({ const Value t250484 = n3_101200; ({ const Value t250485[] = {d_101218}; invoke(t250484, NM(3696), SITE(160921), t250485, uint32_t(1)); }); });
(void)({ const Value t250486 = d_101218; ({ const Value t250487[] = {f3_101219}; invoke(t250486, NM(3696), SITE(160922), t250487, uint32_t(1)); }); });
(void)({ const Value t250488 = f3_101219; ({ const Value t250489[] = {e_101220}; invoke(t250488, NM(3696), SITE(160923), t250489, uint32_t(1)); }); });
(void)({ const Value t250490 = f17698(e_101220, p_101217, c2_101194); ({ const Value t250491[] = {lev_101201}; invoke(t250490, NM(3696), SITE(160924), t250491, uint32_t(1)); }); });
}
}
(void)({ const Value t250492 = self; ({ const Value t250493[] = {Value(0.01)}; invoke(t250492, NM(380), SITE(160925), t250493, uint32_t(1)); }); });
return undefined;
}
// function 151030
Value w17778(const Call& c) { Globals& G = *now_; (void)c;     Value w_101433 = c[0]; 
return element(G.DUO_4757, w_101433);
}
// any 151140
Value w17814(const Call& c) { (void)c;     Value l_101522 = c[0]; 
return element(l_101522, double(i32(({ double t251366 = chance(); (t251366 * num(lengthOf(l_101522, SITE(161580)))); })) | i32(0.0)));
}
// lie 152487
Value w17904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102048 = c[0]; Value pos_102049 = c[1]; 
if (truthy(get(self, NM(3836), SITE(163098)))) {
(void)({ const Value t253143 = get(self, NM(3836), SITE(163099)); set(w_102048, NM(1789), t253143, SITE(163100)); t253143; });
} else {
(void)eraseName(w_102048, NM(1789));
}
(void)({ const Value t253146 = (truthy(get(self, NM(3835), SITE(163102))) ? ({ const Value t253144 = self; ({ const Value t253145[] = {w_102048}; invoke(t253144, NM(1327), SITE(163101), t253145, uint32_t(1)); }); }) : null); set(w_102048, NM(1009), t253146, SITE(163103)); t253146; });
Value id_102050 = ({ const Value t253147 = get(self, NM(3836), SITE(163104)); truthy(t253147) ? t253147 : TX(2); });
return Value((Jround((num(({ Value t253149 = f4127(w_102048, pos_102049, ({ const Value t253148[] = {w_102048}; call(G.siteOf_3592, undefined, t253148, uint32_t(1)); })); add(t253149, Value((equal(id_102050, TX(3379)) ? 300.0 : (equal(id_102050, TX(3378)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// day17 152739
Value f17943(Value q2_102278, Value tone3_102212, Value L3_102203, Value lit7_102207, double hazy2_102211) { 
return f17936(q2_102278, undefined, L3_102203, lit7_102207, hazy2_102211);
}
// function 152822
Value w17952(const Call& c) { (void)c;     Value a2_102316 = c[0]; Value b_102317 = c[1]; 
return Value(({ Value t253750 = element(b_102317, 1.0); (num(t253750) - num(element(a2_102316, 1.0))); }));
}
// event 154223
Value w18100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_103006 = c[0]; Value a2_103007 = c[1]; Value b_103008 = c[2]; 
(void)({ const Value t255630 = get(self, NM(2044), SITE(165531)); ({ const Value t255631[] = {e_103006, a2_103007, b_103008}; invoke(t255630, NM(2090), SITE(165532), t255631, uint32_t(3)); }); });
(void)({ const Value t255632 = get(self, NM(1362), SITE(165533)); ({ const Value t255633[] = {e_103006, a2_103007, b_103008}; invoke(t255632, NM(2090), SITE(165534), t255633, uint32_t(3)); }); });
return undefined;
}
// function 154452
Value w18114(const Call& c) { Globals& G = *now_; (void)c;     Value m3_103100 = c[0]; 
return (less(get(G.U_21, NM(158), SITE(166069)), Value(1.0), 0) ? (less(m3_103100, Value(800.0), 1) ? add(({ const Value t256094 = Value((num(m3_103100) / 1609.34)); ({ const Value t256095[] = {Value(1.0)}; invoke(t256094, NM(189), SITE(166067), t256095, uint32_t(1)); }); }), TX(1882)) : add(Value((Jround(((num(m3_103100) * 1.0936) / 10.0)) * 10.0)), TX(14360))) : (less(m3_103100, Value(1000.0), 3) ? add(({ const Value t256096 = Value((num(m3_103100) / 1000.0)); ({ const Value t256097[] = {Value(1.0)}; invoke(t256096, NM(189), SITE(166068), t256097, uint32_t(1)); }); }), TX(1883)) : add(Value((Jround((num(m3_103100) / 10.0)) * 10.0)), TX(1809))));
}
// beside 154520
Value w18121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103123 = c[0]; 
return ({ const Value t256188 = ({ const Value t256186 = ({ const Value t256185 = get(f3_103123, NM(314), SITE(166241)); !truthy(t256185) ? t256185 : Value(!truthy(get(f3_103123, NM(388), SITE(166242)))); }); !truthy(t256186) ? t256186 : get(self, NM(1747), SITE(166243)); }); !truthy(t256188) ? t256188 : Value(equal(get(({ const Value t256187 = get(self, NM(3587), SITE(166244)); invoke(t256187, NM(3871), SITE(166245), nullptr, uint32_t(0)); }), NM(755), SITE(166246)), Value(0.0))); });
}
// level2 154718
Value w18151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_103162 = c.fn->held_()[0]; const Value FUEL0_103203 = c.fn->held_()[1]; const Value t_103161 = c.fn->held_()[2];  Value X_103303 = c[0]; Value Y_103304 = c[1]; 
Value W9_103305 = get(({ const Value t256755 = x_103162; ({ const Value t256756[] = {FUEL0_103203}; invoke(t256755, NM(26), SITE(166953), t256756, uint32_t(1)); }); }), NM(27), SITE(166954));
(void)({ const Value t256757 = TX(14412); set(x_103162, NM(25), t256757, SITE(166955)); t256757; });
(void)({ const Value t256758 = x_103162; ({ const Value t256759[] = {X_103303, add(Y_103304, Value(4.0)), W9_103305, Value(2.5)}; invoke(t256758, NM(44), SITE(166956), t256759, uint32_t(4)); }); });
(void)({ const Value t256760 = TX(14408); set(x_103162, NM(25), t256760, SITE(166957)); t256760; });
(void)({ const Value t256761 = x_103162; ({ const Value t256762[] = {X_103303, add(Y_103304, Value(4.0)), Value((num(W9_103305) * num(({ const Value t256763[] = {Value(({ Value t256765 = get(t_103161, NM(2426), SITE(166958)); (num(t256765) / num(({ const Value t256764 = get(self, NM(536), SITE(166959)); truthy(t256764) ? t256764 : get(t_103161, NM(2426), SITE(166960)); }))); }))}; call(G.clamp27_4834, undefined, t256763, uint32_t(1)); })))), Value(2.5)}; invoke(t256761, NM(44), SITE(166961), t256762, uint32_t(4)); }); });
return undefined;
}
// need3 154761
Value f18158(Box* L3_103324, Value x_103162) { 
return ({ const Value t256820 = L3_103324->v; ({ const Value t256821[] = {Value(function(w18159, "", 2, {x_103162}, 2)), Value((-7.0))}; invoke(t256820, NM(459), SITE(167005), t256821, uint32_t(2)); }); });
}
// only 156844
Value w18340(const Call& c) { (void)c;     Value x_103939 = c[0]; 
return Value(!truthy(get(get(x_103939, NM(77), SITE(168310)), NM(2081), SITE(168311))));
}
// only 157159
Value w18438(const Call& c) { Globals& G = *now_; (void)c;     Value x_104024 = c[0]; 
return ({ const Value t258365 = ({ const Value t258362[] = {x_104024}; call(G.know_4895, undefined, t258362, uint32_t(1)); }); !truthy(t258365) ? t258365 : Value(!truthy(({ const Value t258363 = listed({TX(2499), TX(2497), TX(3210)}); ({ const Value t258364[] = {get(get(x_104024, NM(232), SITE(168396)), NM(3940), SITE(168397))}; invoke(t258363, NM(292), SITE(168398), t258364, uint32_t(1)); }); }))); });
}
// then 157211
Value w18458(const Call& c) { Globals& G = *now_; (void)c;     Value x_104039 = c[0]; Value k_104040 = c[1]; 
return (equal(k_104040, TX(3723)) ? listed({listed({TX(2526), TX(15106), TX(3221)}), listed({TX(2), TX(15107)}), listed({TX(2), TX(15108)}), listed({TX(2526), TX(15109), TX(15110)})}) : (equal(k_104040, TX(15101)) ? listed({listed({TX(2), TX(15111)}), listed({TX(2526), TX(15112), TX(15110)}), listed({TX(1446), TX(3015)}), listed({TX(2), TX(15113)}), listed({TX(2), glue({TX(15114), G.FOOT3_4889, TX(15115)})})}) : listed({listed({TX(2526), TX(15116), TX(14671)}), listed({TX(1446), TX(204)}), listed({TX(2), TX(15117), TX(15118)})})));
}
// faultCost 158025
Value w18626(const Call& c) { Globals& G = *now_; (void)c;     Value x_104250 = c[0]; Value b_104251 = c[1]; 
return Value(({ double t258588 = ({ Value t258584 = get(({ Value t258581 = G.FAULTS_4950; element(t258581, get(x_104250, NM(196), SITE(168689))); }), NM(543), SITE(168690)); (num(t258584) * num(({ const Value t258583 = element(b_104251, get(({ Value t258582 = G.FAULTS_4950; element(t258582, get(x_104250, NM(196), SITE(168691))); }), NM(1828), SITE(168692))); truthy(t258583) ? t258583 : Value(0.0); }))); }); (t258588 * num((truthy(({ const Value t258586 = G.ONCE3_4953; ({ const Value t258587[] = {get(x_104250, NM(196), SITE(168693))}; invoke(t258586, NM(292), SITE(168694), t258587, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t258585[] = {x_104250}; call(G.grown3_4952, undefined, t258585, uint32_t(1)); })))); }));
}
// odoCurve 158174
Value w18653(const Call& c) { Globals& G = *now_; (void)c;     Value i_104294 = c[0]; Value km_104295 = c[1]; 
Value c2_104296 = element(G.CARS4_4928, i_104294); double f3_104297 = (less(get(c2_104296, NM(411), SITE(168750)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_104297 + ((1.0 - f3_104297) * std::exp(({ double t258662 = (-num(km_104295)); (t258662 / num(({ const Value t258661 = ({ Value t258660 = made(SHAPE(2517), {Value(900000.0), Value(40000.0)}); element(t258660, get(c2_104296, NM(56), SITE(168751))); }); truthy(t258661) ? t258661 : Value(100000.0); }))); })))));
}
// function 158234
Value w18674(const Call& c) { (void)c;     Value l_104342 = c[0]; 
return get(l_104342, NM(2107), SITE(168813));
}
// told3 158375
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104422 = c[0]; 
return ({ const Value t258900[] = {Value(((num(({ const Value t258901 = get(car3_104422, NM(2028), SITE(168912)); truthy(t258901) ? t258901 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp31_4913, undefined, t258900, uint32_t(1)); });
}
// drove 159319
Value w18907(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104741 = c[0]; Value id_104742 = c[1]; Value t259833 = c[2]; if (t259833.undef()) t259833 = Value(object()); Value trip4_104743 = t259833; 
(void)({ const Value t259834[] = {s2_104741}; call(G.free2_5105, undefined, t259834, uint32_t(1)); });
(void)f5302(s2_104741, id_104742, trip4_104743);
return undefined;
}
// function 159476
Value w18927(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104768 = c.fn->held_()[0];  Value c3_104787 = c[0]; 
return ({ const Value t260185 = ({ const Value t260184 = ({ const Value t260183[] = {s2_104768, c3_104787}; call(G.fit_5096, undefined, t260183, uint32_t(2)); }); !truthy(t260184) ? t260184 : Value(less(get(get(c3_104787, NM(1742), SITE(169863)), NM(12), SITE(169864)), Value(35.0), 1)); }); !truthy(t260185) ? t260185 : Value(less(get(c3_104787, NM(1975), SITE(169865)), Value(30.0), 1)); });
}
// nth 160412
Value w18998(const Call& c) { Globals& G = *now_; (void)c;     Value n3_104947 = c[0]; 
return ({ const Value t260534 = element(G.NTH_5150, n3_104947); truthy(t260534) ? t260534 : add(n3_104947, (((Jmod(num(n3_104947), 100.0) > 10.0) && (Jmod(num(n3_104947), 100.0) < 14.0)) ? TX(875) : ({ const Value t260533 = ({ Value t260532 = listed({TX(875), TX(711), TX(15869), TX(15870)}); element(t260532, Jmod(num(n3_104947), 10.0)); }); truthy(t260533) ? t260533 : TX(875); }))); });
}
// d 160948
Value f19062(Value v_105092, Value name_105093, Value note2_105094, Value e_105077) { Globals& G = *now_; 
return ({ const Value t261155[] = {glue({name_105093, TX(2726), ({ const Value t261156[] = {({ const Value t261157[] = {e_105077, v_105092}; call(G.clampDial_5144, undefined, t261157, uint32_t(2)); })}; call(G.sec5_4919, undefined, t261156, uint32_t(1)); })}), listed({TX(2210), ({ const Value t261158[] = {e_105077, v_105092}; call(G.clampDial_5144, undefined, t261158, uint32_t(2)); })}), made(SHAPE(2570), {((std::fabs((num(({ const Value t261160[] = {e_105077, v_105092}; call(G.clampDial_5144, undefined, t261160, uint32_t(2)); })) - num(v_105092))) < 0.006) ? note2_105094 : glue({TX(16076), (less(v_105092, ({ const Value t261159[] = {e_105077, v_105092}; call(G.clampDial_5144, undefined, t261159, uint32_t(2)); }), 1) ? TX(16077) : TX(16078)), TX(2846)})), ({ const Value t261161[] = {e_105077, v_105092}; call(G.clampDial_5144, undefined, t261161, uint32_t(2)); })})}; call(G.ch_5174, undefined, t261155, uint32_t(3)); });
}
// function 162052
Value w19283(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105535 = c[0]; 
return ({ const Value t262728[] = {p2_105535, made(SHAPE(915), {TX(16401)})}; call(G.mug_1718, undefined, t262728, uint32_t(2)); });
}
// function 162183
Value w19312(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_105593 = c.fn->held_()[0]; const Value i_105586 = c.fn->held_()[1]; const Value s2_105582 = c.fn->held_()[2]; const Value n3_105592 = c.fn->held_()[3];  Value p2_105594 = c[0]; 
return ({ const Value t262897[] = {p2_105594, ({ Obj* t262898 = object(6); t262898->put(NM(152), Value((num(get(w_105593, NM(221), SITE(172809))) * 0.72))); t262898->put(NM(1055), Value((num(get(w_105593, NM(152), SITE(172810))) * 0.98))); t262898->put(NM(564), get(({ const Value t262899[] = {i_105586, get(self, NM(1049), SITE(172811))}; call(G.paintOf2_1445, undefined, t262899, uint32_t(2)); }), NM(564), SITE(172812))); t262898->put(NM(1149), Value(0.0)); t262898->put(NM(1100), Value(equal(get(get(self, NM(251), SITE(172813)), NM(56), SITE(172814)), TX(1279)))); copyInto(t262898, ({ const Value t262903 = ({ Value t262901; t262901 = ({ const Value t262902 = get(s2_105582, NM(2294), SITE(172815)); if (t262902.none()) goto L262900; element(t262902, n3_105592); }); L262900: t262901; }); truthy(t262903) ? t262903 : Value(0.0); })); Value{t262898}; })}; call(G.hub_1694, undefined, t262897, uint32_t(2)); });
}
// cover 162227
Value w19315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105617 = c[0]; Value V4_105618 = c[1]; const Value t262963 = c[2]; needObject(t262963); Value t262964 = get(t262963, NM(140), SITE(172872)); if (t262964.undef()) t262964 = Value(1.0); Value n3_105619 = t262964; Value paper2_105620 = get(t262963, NM(729), SITE(172873)); 
Value A3_105621 = ({ Value t262965 = G.ART_1497; element(t262965, get(self, NM(135), SITE(172874))); }); Value G17_105622 = get(self, NM(251), SITE(172875)); Value P15_105623 = ({ const Value t262966[] = {get(self, NM(135), SITE(172876))}; call(G.panes2_1499, undefined, t262966, uint32_t(1)); }); Value k_105624 = get(V4_105618, NM(158), SITE(172877)); Value tape2_105625 = (truthy(paper2_105620) ? TX(16412) : TX(16413)); Value p_105626 = ({ const Value t262967[] = {x_105617, k_105624}; construct(G.Pen2_1682, t262967, uint32_t(2)); });
(void)({ const Value t262968 = x_105617; invoke(t262968, NM(31), SITE(172878), nullptr, uint32_t(0)); });
(void)({ const Value t262969 = x_105617; ({ const Value t262970[] = {({ const Value t262971 = V4_105618; ({ const Value t262972[] = {get(get(self, NM(1174), SITE(172879)), NM(237), SITE(172880))}; invoke(t262971, NM(108), SITE(172881), t262972, uint32_t(1)); }); }), get(V4_105618, NM(8), SITE(172882))}; invoke(t262969, NM(195), SITE(172883), t262970, uint32_t(2)); }); });

(void)({ const Value t262973 = x_105617; ({ const Value t262974[] = {Value(1.0), Value((-1.0))}; invoke(t262973, NM(170), SITE(172884), t262974, uint32_t(2)); }); });
(void)({ const Value t262975 = x_105617; ({ const Value t262976[] = {k_105624, k_105624}; invoke(t262975, NM(170), SITE(172885), t262976, uint32_t(2)); }); });
if (truthy(P15_105623)) {
{
Value B13_105638 = get(P15_105623, NM(107), SITE(172886)); Value big3_105639 = ({ const Value t262977 = B13_105638; ({ const Value t262978[] = {Value(function(w19317, "", 3, {B13_105638}, 2)), Value(0.0)}; invoke(t262977, NM(459), SITE(172887), t262978, uint32_t(2)); }); });
(void)({ const Value t262979 = x_105617; invoke(t262979, NM(31), SITE(172888), nullptr, uint32_t(0)); });
(void)({ const Value t262980 = x_105617; ({ const Value t262981[] = {Value(0.01), Value(0.01)}; invoke(t262980, NM(170), SITE(172889), t262981, uint32_t(2)); }); });
(void)({ const Value t262982 = x_105617; ({ const Value t262983[] = {get(P15_105623, NM(259), SITE(172890))}; invoke(t262982, NM(305), SITE(172891), t262983, uint32_t(1)); }); });
(void)({ const Value t262984 = x_105617; ({ const Value t262985[] = {Value(100.0), Value(100.0)}; invoke(t262984, NM(170), SITE(172892), t262985, uint32_t(2)); }); });
(void)({ const Value t262986 = B13_105638; ({ const Value t262987[] = {Value(function(w19318, "", 2, {n3_105619, B13_105638, big3_105639, paper2_105620, p_105626}, 2))}; invoke(t262986, NM(21), SITE(172893), t262987, uint32_t(1)); }); });
(void)({ const Value t262988 = x_105617; invoke(t262988, NM(38), SITE(172894), nullptr, uint32_t(0)); });
if (less(n3_105619, Value(0.3), 1)) {
{
(void)({ const Value t262989 = x_105617; invoke(t262989, NM(31), SITE(172895), nullptr, uint32_t(0)); });
(void)({ const Value t262990 = x_105617; const Value t262992 = get(t262990, NM(45), SITE(172896)); const double t262993 = (num(t262992) * Jmin(1.0, ((num(n3_105619) * 1.4) - 0.4))); set(t262990, NM(45), Value(t262993), SITE(172897)); t262993; });
(void)({ const Value t262994 = x_105617; ({ const Value t262995[] = {Value(0.01), Value(0.01)}; invoke(t262994, NM(170), SITE(172898), t262995, uint32_t(2)); }); });
(void)({ const Value t262996 = tape2_105625; set(x_105617, NM(173), t262996, SITE(172899)); t262996; });
(void)({ const double t262997 = Jmax(3.0, (120.0 / num(k_105624))); set(x_105617, NM(177), Value(t262997), SITE(172900)); t262997; });
(void)({ const Value t262998 = x_105617; ({ const Value t262999[] = {get(P15_105623, NM(259), SITE(172901))}; invoke(t262998, NM(178), SITE(172902), t262999, uint32_t(1)); }); });
(void)({ const Value t263000 = x_105617; invoke(t263000, NM(38), SITE(172903), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t263001 = !truthy(P15_105623); t263001 ? Value(t263001) : get(G17_105622, NM(87), SITE(172904)); }))) {
{
double w_105650 = Jmin(0.3, (num(get(G17_105622, NM(58), SITE(172905))) * 0.16)); double a2_105651 = (num(get(G17_105622, NM(1972), SITE(172906))) - w_105650); double b_105652 = Jmax(0.24, num(get(G17_105622, NM(557), SITE(172907)))); double h4_105653 = Jmax(0.24, (num(get(G17_105622, NM(444), SITE(172908))) * 0.34));
if (less(n3_105619, Value(0.4), 1)) {
{
(void)({ const Value t263002 = p_105626; ({ const Value t263003[] = {listed({listed({Value(a2_105651), Value(b_105652)}), listed({Value((a2_105651 + (2.0 * w_105650))), Value((b_105652 + 0.02))}), listed({Value(((a2_105651 + (2.0 * w_105650)) - 0.03)), Value((b_105652 + h4_105653))}), listed({Value((a2_105651 + 0.02)), Value(((b_105652 + h4_105653) + 0.02))})}), (truthy(paper2_105620) ? TX(16414) : TX(16415)), TX(16416), Value(0.008)}; invoke(t263002, NM(236), SITE(172909), t263003, uint32_t(4)); }); });
(void)({ const Value t263004 = x_105617; invoke(t263004, NM(31), SITE(172910), nullptr, uint32_t(0)); });
(void)({ const Value t263005 = x_105617; invoke(t263005, NM(174), SITE(172911), nullptr, uint32_t(0)); });
(void)({ const Value t263006 = x_105617; ({ const Value t263007[] = {Value(a2_105651), Value(b_105652), Value((2.0 * w_105650)), Value(h4_105653)}; invoke(t263006, NM(229), SITE(172912), t263007, uint32_t(4)); }); });
(void)({ const Value t263008 = x_105617; invoke(t263008, NM(305), SITE(172913), nullptr, uint32_t(0)); });
if (truthy(paper2_105620)) {
{
(void)f19316(Value(a2_105651), Value(b_105652), Value((a2_105651 + (2.0 * w_105650))), Value((b_105652 + h4_105653)), null, Value(0.0), paper2_105620, p_105626);
(void)({ const Value t263009 = p_105626; ({ const Value t263010[] = {Value((a2_105651 + 0.02)), Value((b_105652 + (h4_105653 * 0.42))), Value(((2.0 * w_105650) - 0.04)), Value((h4_105653 * 0.44)), TX(16414), Value(0.0)}; invoke(t263009, NM(152), SITE(172914), t263010, uint32_t(6)); }); });
(void)({ const Value t263011 = p_105626; ({ const Value t263012[] = {TX(16417), Value((a2_105651 + w_105650)), Value((b_105652 + (h4_105653 * 0.66))), Value((w_105650 * 0.3)), TX(7176)}; invoke(t263011, NM(147), SITE(172915), t263012, uint32_t(5)); }); });
(void)({ const Value t263013 = p_105626; ({ const Value t263014[] = {TX(16418), Value((a2_105651 + w_105650)), Value((b_105652 + (h4_105653 * 0.46))), Value((w_105650 * 0.27)), TX(7176)}; invoke(t263013, NM(147), SITE(172916), t263014, uint32_t(5)); }); });
}
}
(void)({ const Value t263015 = x_105617; invoke(t263015, NM(38), SITE(172917), nullptr, uint32_t(0)); });
for (Walk t263016(listed({listed({Value(a2_105651), Value((b_105652 + h4_105653))}), listed({Value(((a2_105651 + (2.0 * w_105650)) - 0.03)), Value(((b_105652 + h4_105653) - 0.02))})})); t263016.next();) { Value q2_105654 = t263016.now();
(void)({ const Value t263017 = p_105626; ({ const Value t263018[] = {element(q2_105654, 0.0), element(q2_105654, 1.0), Value(function(w19320, "", 1, {tape2_105625}, 2)), Value(0.7)}; invoke(t263017, NM(447), SITE(172918), t263018, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t263019 = get(A3_105621, NM(610), SITE(172919)); ({ const Value t263020[] = {Value(function(w19321, "", 2, {n3_105619, p_105626, paper2_105620}, 2))}; invoke(t263019, NM(21), SITE(172920), t263020, uint32_t(1)); }); });
(void)({ const Value t263021 = x_105617; invoke(t263021, NM(38), SITE(172921), nullptr, uint32_t(0)); });
return undefined;
}
// function 162497
Value w19333(const Call& c) { (void)c;     Value c2_105708 = c[0]; 
Value w_105709 = get(get(c2_105708, NM(1518), SITE(173034)), NM(356), SITE(173035));
(void)({ const Value t263188 = get(c2_105708, NM(1518), SITE(173036)); ({ Arr* t263189 = array(3); t263189->push(get(c2_105708, NM(7), SITE(173037))); t263189->push(made(SHAPE(2625), {({ const Value t263190 = get(get(c2_105708, NM(77), SITE(173038)), NM(0), SITE(173039)); truthy(t263190) ? t263190 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_105708, NM(77), SITE(173040)), NM(351), SITE(173041))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t263189, w_105709); const Value t263189r = invoke(t263188, NM(2010), SITE(173042), t263189->a, uint32_t(t263189->n)); keep(t263189); t263189r; }); });
const Value t263191 = listOf(w_105709); Value a2_105710 = element(t263191, 0.0); Value b_105711 = element(t263191, 1.0); Value W9_105712 = element(t263191, 2.0); Value H6_105713 = element(t263191, 3.0); double u_105714 = (Jmod(num(get(c2_105708, NM(147), SITE(173043))), 9.0) / 7.0);
if (truthy(get(get(c2_105708, NM(77), SITE(173044)), NM(3998), SITE(173045)))) {
{
(void)({ const Value t263192 = TX(16432); set(get(c2_105708, NM(7), SITE(173046)), NM(25), t263192, SITE(173047)); t263192; });
(void)({ const Value t263193 = get(c2_105708, NM(7), SITE(173048)); ({ const Value t263194[] = {add(a2_105710, Value(3.0)), add(b_105711, Value(3.0)), Value((num(W9_105712) - 6.0)), Value(17.0)}; invoke(t263193, NM(44), SITE(173049), t263194, uint32_t(4)); }); });
(void)({ const Value t263195 = get(c2_105708, NM(236), SITE(173050)); ({ const Value t263196[] = {add(a2_105710, Value((num(W9_105712) / 2.0))), add(b_105711, Value(15.0)), Value(function(w19334, "", 1, {c2_105708}, 2))}; invoke(t263195, NM(53), SITE(173051), t263196, uint32_t(3)); }); });
}
}
if ((u_105714 < 1.0)) {
{
(void)({ const Value t263197 = TX(16433); set(get(c2_105708, NM(7), SITE(173052)), NM(25), t263197, SITE(173053)); t263197; });
(void)({ const Value t263198 = get(c2_105708, NM(7), SITE(173054)); ({ const Value t263199[] = {({ Value t263200 = add(a2_105710, Value(6.0)); add(t263200, Value(((num(W9_105712) - 12.0) * u_105714))); }), add(b_105711, Value(22.0)), Value(1.4), Value((num(H6_105713) - 36.0))}; invoke(t263198, NM(44), SITE(173055), t263199, uint32_t(4)); }); });
}
}
return undefined;
}
// under 162727
Value w19409(const Call& c) { Globals& G = *now_; (void)c;      
return G.under10_5289;
}
// function 163451
Value w19467(const Call& c) { (void)c;     Value c2_105980 = c[0]; 
return ({ const Value t263859 = c2_105980; ({ const Value t263860[] = {TX(3985), Value(function(w19468, "", 1, {c2_105980}, 2))}; invoke(t263859, NM(2264), SITE(173509), t263860, uint32_t(2)); }); });
}
// HIGH 163921
Value w19582(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5357);
}
// hex12 163971
Value w19623(const Call& c) { (void)c;     Value h4_106261 = c[0]; 
return ({ const Value t264553 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t264554[] = {Value(function(w19624, "", 1, {h4_106261}, 2))}; invoke(t264553, NM(16), SITE(174066), t264554, uint32_t(1)); }); });
}
// function 165055
Value w19701(const Call& c) { (void)c;   const Value q2_106479 = c.fn->held_()[0]; const Value c2_106478 = c.fn->held_()[1]; const Value d_106463 = c.fn->held_()[2];  Value p3_106480 = c[0]; 
return ({ const Value t265246 = p3_106480; ({ const Value t265247[] = {q2_106479, f19697(c2_106478, d_106463), Value(0.0)}; invoke(t265246, NM(232), SITE(174559), t265247, uint32_t(3)); }); });
}
// at 165293
Value w19747(const Call& c) { (void)c;   const Value a2_106581 = c.fn->held_()[0];  Value t_106583 = c[0]; 
Value q2_106584 = ({ const Value t265485 = a2_106581; ({ const Value t265486[] = {t_106583}; invoke(t265485, NM(53), SITE(174794), t265486, uint32_t(1)); }); });
return ({ Obj* t265487 = object(2); copyInto(t265487, q2_106584); t265487->put(NM(562), ({ Arr* t265488 = array(1); spread(t265488, ({ const Value t265489 = get(q2_106584, NM(562), SITE(174795)); truthy(t265489) ? t265489 : Value(array()); })); Value{t265488}; })); Value{t265487}; });
}
// S19 165454
Value w19799(const Call& c) { Globals& G = *now_; (void)c;     Value t_106698 = c[0]; Value a2_106699 = c[1]; Value b_106700 = c[2]; 
return ({ const Value t265854[] = {Value(({ double t265855 = (num(t_106698) - num(a2_106699)); (t265855 / (num(b_106700) - num(a2_106699))); }))}; call(G.ease17_5398, undefined, t265854, uint32_t(1)); });
}
// backseat 166188
Value w19914(const Call& c) { (void)c;     Value p_107013 = c[0]; Value x_107014 = c[1]; Value y_107015 = c[2]; 
(void)({ const Value t266701 = p_107013; ({ const Value t266702[] = {Value((num(x_107014) - 0.9)), Value((num(y_107015) - 0.7)), Value(1.8), Value(1.4), TX(3822), Value(0.0)}; invoke(t266701, NM(152), SITE(175521), t266702, uint32_t(6)); }); });
(void)({ const Value t266703 = p_107013; ({ const Value t266704[] = {x_107014, y_107015, Value(function(w19915, "", 1, {}, 2))}; invoke(t266703, NM(447), SITE(175522), t266704, uint32_t(3)); }); });
return undefined;
}
// on7 166575
Value w19927(const Call& c) { (void)c;     Value t_107058 = c[0]; Value a2_107059 = c[1]; Value b_107060 = c[2]; 
return Value((less(t_107058, a2_107059, 3) && less(t_107058, b_107060, 0)));
}
// at 167812
Value w20066(const Call& c) { (void)c;   const Value w_107449 = c.fn->held_()[0];  Value t_107450 = c[0]; 
return made(SHAPE(2640), {({ const Value t267609 = w_107449; ({ const Value t267610[] = {t_107450}; invoke(t267609, NM(53), SITE(176221), t267610, uint32_t(1)); }); })});
}
// function 167852
Value w20091(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167873
Value w20098(const Call& c) { (void)c;   Box* s2_107494 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107494->v = Value(Jmod((num(s2_107494->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 169194
Value w20272(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108025 = c.fn->held_()[0];  Value p2_108042 = c[0]; 
(void)({ const Value t269666[] = {p2_108042}; call(G.creeper_1697, undefined, t269666, uint32_t(1)); });
(void)({ const Value t269667 = p2_108042; ({ const Value t269668[] = {Value(0.12), Value(0.125), Value(function(w20273, "", 1, {t_108025}, 2))}; invoke(t269667, NM(447), SITE(178238), t269668, uint32_t(3)); }); });
return undefined;
}
// leads 169623
Value w20365(const Call& c) { (void)c;     Value who4_108256 = c[0]; Value G17_108257 = c[1]; Value t_108258 = c[2]; Value dx_108259 = c[3]; 
return made(SHAPE(2743), {who4_108256, add(Value((num(get(get(G17_108257, NM(376), SITE(178732)), NM(7), SITE(178733))) - 0.25)), dx_108259), Value(1.0), TX(65), t_108258, Value(1.0), Value(1.0), Value((num(dx_108259) / 0.42)), made(SHAPE(640), {listed({Value(0.4), Value(((-0.12) + (equal(get(G17_108257, NM(56), SITE(178734)), TX(1279)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G17_108257, NM(56), SITE(178735)), TX(1279)) ? 0.0 : (-0.3))))}), Value((equal(get(G17_108257, NM(56), SITE(178736)), TX(1279)) ? 0.12 : 0.6))})});
}
// walkRound 170130
Value w20436(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108411 = c[0]; Value id_108412 = c[1]; 
Value l_108413 = ({ const Value t270674 = get(s2_108411, NM(1774), SITE(179108)); ({ const Value t270675[] = {Value(function(w20437, "", 1, {id_108412}, 2))}; invoke(t270674, NM(370), SITE(179109), t270675, uint32_t(1)); }); });
return (truthy(l_108413) ? made(SHAPE(976), {TX(86), ({ const Value t270676[] = {s2_108411, l_108413, G.coatOf_5007}; call(G.dataOf_5565, undefined, t270676, uint32_t(3)); })}) : null);
}
// over 170495
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value p_108655 = c[0]; Value c2_108656 = c[1]; 
Value L3_108657 = ({ const Value t271150 = G.barn_5634; ({ const Value t271151[] = {c2_108656}; invoke(t271150, NM(286), SITE(179320), t271151, uint32_t(1)); }); }); const Value t271152 = c2_108656; needObject(t271152); Value t_108658 = get(t271152, NM(147), SITE(179321)); Value T5_108659 = get(t271152, NM(550), SITE(179322));
(void)({ const Value t271153 = p_108655; ({ const Value t271154[] = {listed({listed({Value(0.7), Value(G.DH_5628)}), listed({Value(0.7), Value(2.62)})}), TX(6438), Value(0.02)}; invoke(t271153, NM(270), SITE(179323), t271154, uint32_t(3)); }); });
(void)({ const Value t271155 = p_108655; ({ const Value t271156[] = {TX(17131), TX(17132)}; invoke(t271155, NM(232), SITE(179324), t271156, uint32_t(2)); }); });
(void)({ const Value t271157 = p_108655; ({ const Value t271158[] = {Value(0.7), Value(2.49), Value(0.055), (less(L3_108657, Value(0.5), 1) ? TX(17133) : TX(17134)), Value(0.0)}; invoke(t271157, NM(137), SITE(179325), t271158, uint32_t(5)); }); });
if (less(L3_108657, Value(0.02), 1)) {
{
(void)({ const Value t271159 = p_108655; ({ const Value t271160[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM26_5606, Value((0.6 * num(L3_108657)))}; invoke(t271159, NM(329), SITE(179326), t271160, uint32_t(5)); }); });
(void)({ const Value t271161 = p_108655; ({ const Value t271162[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM26_5606, Value((0.12 * num(L3_108657)))}; invoke(t271161, NM(329), SITE(179327), t271162, uint32_t(5)); }); });
}
}
if (truthy(get(c2_108656, NM(126), SITE(179328)))) {
{
(void)({ const Value t271163 = p_108655; ({ const Value t271164[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_5607, Value(0.75)}; invoke(t271163, NM(329), SITE(179329), t271164, uint32_t(5)); }); });
(void)({ const Value t271165 = p_108655; ({ const Value t271166[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_5607, Value(0.22), Value(0.5)}; invoke(t271165, NM(329), SITE(179330), t271166, uint32_t(6)); }); });
(void)({ const Value t271167 = p_108655; ({ const Value t271168[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t271167, NM(329), SITE(179331), t271168, uint32_t(5)); }); });
}
}
double dust2_108661 = ((num(t_108658) - G.PULL_5622) - 0.2);
if (((dust2_108661 > 0.0) && (dust2_108661 < 4.0))) {
{ double n3_108668 = 0.0;
for (; (n3_108668 < 16.0); (n3_108668 = (n3_108668 + 1.0))) {
{
double b_108669 = (n3_108668 * 0.07); double a2_108670 = (dust2_108661 - b_108669); double l_108671 = (1.6 + (num(({ const Value t271170[] = {Value(5.0), Value(n3_108668)}; call(G.hash_228, undefined, t271170, uint32_t(2)); })) * 1.2));
if (((a2_108670 <= 0.0) || (a2_108670 > l_108671))) {
continue;
}
double q2_108672 = (a2_108670 / l_108671); double X_108673 = ((2.9 - (n3_108668 * 0.24)) - (a2_108670 * 0.22)); double Y_108674 = ((1.25 - (0.4 * num(({ const Value t271171[] = {Value(6.0), Value(n3_108668)}; call(G.hash_228, undefined, t271171, uint32_t(2)); })))) + (0.22 * a2_108670));
(void)({ const Value t271172[] = {p_108655, Value(X_108673), Value(Y_108674), Value((0.12 + (0.3 * std::sqrt(q2_108672)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_108672)) * Jmin(1.0, (a2_108670 * 6.0)))), Value(n3_108668)}; call(G.smoke4_5611, undefined, t271172, uint32_t(7)); });
}
} }
}
Value ex_108662 = ({ const Value t271174 = element(get(({ Value t271173 = G.ART_1497; element(t271173, get(get(get(c2_108656, NM(232), SITE(179332)), NM(2078), SITE(179333)), NM(135), SITE(179334))); }), NM(1079), SITE(179335)), 0.0); truthy(t271174) ? t271174 : made(SHAPE(88), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t271175 = G.TRY2_5624; ({ const Value t271176[] = {Value(function(w20489, "", 2, {t_108658, ex_108662, p_108655}, 2))}; invoke(t271175, NM(21), SITE(179336), t271176, uint32_t(1)); }); });
Value r_108664 = get(c2_108656, NM(4073), SITE(179337));
if (!looseEqual(r_108664, null)) {
{
{ double n3_108692 = 0.0;
for (; (n3_108692 < 26.0); (n3_108692 = (n3_108692 + 1.0))) {
(void)({ Value t271179 = add(r_108664, Value((n3_108692 * 0.028))); double t271180 = (n3_108692 + 40.0); Value t271181 = (truthy(Jmod(n3_108692, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f20487(t271179, t271180, 1.25, t271181, 0.8, add(Value(3.6), ({ const Value t271178[] = {Value(3.0), Value(n3_108692)}; call(G.hash_228, undefined, t271178, uint32_t(2)); })), t_108658, ex_108662, p_108655); });
} }
{ double n3_108693 = 0.0;
for (; (n3_108693 < 30.0); (n3_108693 = (n3_108693 + 1.0))) {
(void)({ Value t271185 = ({ Value t271183 = add(r_108664, Value(0.35)); add(t271183, Value((n3_108693 * 0.085))); }); double t271186 = (n3_108693 + 80.0); Value t271187 = listed({Value(168.0), Value(162.0), Value(150.0)}); f20487(t271185, t271186, 1.5, t271187, 0.5, Value((4.2 + (1.4 * num(({ const Value t271184[] = {Value(4.0), Value(n3_108693)}; call(G.hash_228, undefined, t271184, uint32_t(2)); }))))), t_108658, ex_108662, p_108655); });
} }
}
}
if (truthy(({ const Value t271189 = get(c2_108656, NM(351), SITE(179338)); !truthy(t271189) ? t271189 : Value(less(({ const Value t271188 = get(c2_108656, NM(2191), SITE(179339)); truthy(t271188) ? t271188 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_108694 = 0.0;
for (; (n3_108694 < 9.0); (n3_108694 = (n3_108694 + 1.0))) {
{
const Value t271191 = listOf(f61(T5_108659, Value(0.42), Value(n3_108694), Value(3.0))); Value q2_108695 = element(t271191, 0.0); Value f3_108696 = element(t271191, 1.0); double X_108697 = ({ double t271192 = (num(get(ex_108662, NM(7), SITE(179340))) - 0.05); (t271192 - (1.1 * Jpow(num(q2_108695), 0.7))); }); Value Y_108698 = ({ Value t271195 = ({ Value t271193 = get(ex_108662, NM(8), SITE(179341)); add(t271193, Value((0.35 * num(q2_108695)))); }); add(t271195, Value((0.06 * (num(({ const Value t271194[] = {Value(1.0)}; call(f3_108696, undefined, t271194, uint32_t(1)); })) - 0.5)))); }); double g_108699 = f20486(X_108697, Y_108698);
(void)({ const Value t271196[] = {p_108655, Value(X_108697), Y_108698, Value((0.04 + (0.2 * num(q2_108695)))), ({ const Value t271197 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t271198[] = {Value(function(w20490, "", 1, {Value(g_108699)}, 2))}; invoke(t271197, NM(16), SITE(179342), t271198, uint32_t(1)); }); }), Value(({ double t271201 = ({ double t271200 = (0.2 * (1.0 - num(q2_108695))); (t271200 * Jmin(1.0, ((num(({ const Value t271199 = get(c2_108656, NM(2191), SITE(179343)); truthy(t271199) ? t271199 : Value(0.0); })) - 2.0) / 2.0))); }); (t271201 * Jmin(1.0, (num(q2_108695) * 8.0))); })), Value(n3_108694)}; call(G.smoke4_5611, undefined, t271196, uint32_t(7)); });
}
} }
}
double say6_108665 = ((num(t_108658) - G.START4_5625) - 3.2);
if (((say6_108665 > 0.0) && (say6_108665 < 4.4))) {
(void)({ const Value t271202[] = {p_108655, Value(1.36), Value(1.62), Value(function(w20491, "", 1, {Value(say6_108665), c2_108656}, 2))}; call(G.px2_5608, undefined, t271202, uint32_t(4)); });
}
return undefined;
}
// box 170731
Value w20521(const Call& c) { (void)c;     Value v_108809 = c[0]; 
return listed({Value((((-num(v_108809)) / 2.0) - 0.5)), Value(((num(v_108809) / 2.0) + 1.8))});
}
// hand3 170920
Value w20549(const Call& c) { (void)c;     Value p_108907 = c[0]; Value s2_108908 = c[1]; Value a2_108909 = c[2]; Value b_108910 = c[3]; Value z_108911 = c[4]; Value col_108912 = c[5]; Value w_108913 = c[6]; 
return ({ const Value t271804 = ({ Arr* t271803 = array(1); spread(t271803, s2_108908); Value{t271803}; }); ({ const Value t271805[] = {Value(function(w20550, "", 2, {p_108907, a2_108909, z_108911, b_108910, col_108912, w_108913}, 2))}; invoke(t271804, NM(21), SITE(179718), t271805, uint32_t(1)); }); });
}
// function 172053
Value w20687(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_109511 = c.fn->held_()[0]; const bool oil3_109512 = truthy(c.fn->held_()[1]); const Value cloth4_109509 = c.fn->held_()[2]; const Value cuff2_109510 = c.fn->held_()[3]; const Value a2_109508 = c.fn->held_()[4];  Value p2_109513 = c[0]; 
(void)({ const Value t273400 = p2_109513; ({ const Value t273401[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_109511, Value(0.017)}; invoke(t273400, NM(270), SITE(181127), t273401, uint32_t(3)); }); });
(void)({ const Value t273402 = p2_109513; ({ const Value t273403[] = {TX(17367), skin3_109511, G.INK19_5679, Value(0.0018)}; invoke(t273402, NM(232), SITE(181128), t273403, uint32_t(4)); }); });
(void)({ const Value t273404 = p2_109513; ({ const Value t273405[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_109511, Value(0.0185)}; invoke(t273404, NM(270), SITE(181129), t273405, uint32_t(3)); }); });
(void)({ const Value t273406 = p2_109513; ({ const Value t273407[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_109511, Value(0.017)}; invoke(t273406, NM(198), SITE(181130), t273407, uint32_t(3)); }); });
(void)({ const Value t273408 = p2_109513; ({ const Value t273409[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17368), Value(0.0014)}; invoke(t273408, NM(198), SITE(181131), t273409, uint32_t(3)); }); });
(void)({ const Value t273410 = p2_109513; ({ const Value t273411[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_109511, Value(0.0185)}; invoke(t273410, NM(270), SITE(181132), t273411, uint32_t(3)); }); });
(void)({ const Value t273412 = p2_109513; ({ const Value t273413[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_109511, Value(0.017)}; invoke(t273412, NM(198), SITE(181133), t273413, uint32_t(3)); }); });
(void)({ const Value t273414 = p2_109513; ({ const Value t273415[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(17029), Value(0.0)}; invoke(t273414, NM(231), SITE(181134), t273415, uint32_t(6)); }); });
if (oil3_109512) {
{
(void)({ const Value t273416 = p2_109513; ({ const Value t273417[] = {Value(0.09), Value(0.006), Value(0.006), TX(17369), Value(0.0)}; invoke(t273416, NM(137), SITE(181135), t273417, uint32_t(5)); }); });
(void)({ const Value t273418 = p2_109513; ({ const Value t273419[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17369), Value(0.0)}; invoke(t273418, NM(137), SITE(181136), t273419, uint32_t(5)); }); });
}
}
(void)({ const Value t273420 = p2_109513; ({ const Value t273421[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t273422 = p2_109513; ({ const Value t273423[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3811)}), listed({Value(1.0), TX(1496)})}; invoke(t273422, NM(251), SITE(181137), t273423, uint32_t(6)); }); }), Value(0.0)}; invoke(t273420, NM(236), SITE(181138), t273421, uint32_t(3)); }); });
(void)({ const Value t273424 = p2_109513; ({ const Value t273425[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_109509, G.INK19_5679, Value(0.002)}; invoke(t273424, NM(236), SITE(181139), t273425, uint32_t(4)); }); });
(void)({ const Value t273426 = p2_109513; ({ const Value t273427[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17370), Value(0.0)}; invoke(t273426, NM(236), SITE(181140), t273427, uint32_t(3)); }); });
for (Walk t273428(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t273428.next();) { const Value t273429 = listOf(t273428.now()); Value u_109514 = element(t273429, 0.0); Value h4_109515 = element(t273429, 1.0);
(void)({ const Value t273430 = p2_109513; ({ const Value t273431[] = {listed({listed({u_109514, h4_109515}), listed({add(u_109514, Value(0.022)), Value((num(h4_109515) - 0.032))})}), TX(17371), Value(0.002)}; invoke(t273430, NM(198), SITE(181141), t273431, uint32_t(3)); }); });
}
(void)({ const Value t273432 = p2_109513; ({ const Value t273433[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_109510, G.INK19_5679, Value(0.005), Value(0.0018)}; invoke(t273432, NM(152), SITE(181142), t273433, uint32_t(8)); }); });
if (equal(get(a2_109508, NM(936), SITE(181143)), TX(3068))) {
(void)({ const Value t273434 = p2_109513; ({ const Value t273435[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17372), G.INK19_5679, Value(0.001)}; invoke(t273434, NM(137), SITE(181144), t273435, uint32_t(6)); }); });
}
if ((equal(get(a2_109508, NM(936), SITE(181145)), TX(3611)) || equal(cuff2_109510, TX(3747)))) {
(void)({ const Value t273436 = p2_109513; ({ const Value t273437[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17373), Value(0.0)}; invoke(t273436, NM(137), SITE(181146), t273437, uint32_t(5)); }); });
}
return undefined;
}
// draw 172165
Value w20700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(113), SITE(181263)))) {
(void)({ const Value t273589 = self; invoke(t273589, NM(4081), SITE(181264), nullptr, uint32_t(0)); });
}
const Value t273590 = self; needObject(t273590); Value x_109549 = get(t273590, NM(7), SITE(181265)); Value k_109550 = get(t273590, NM(158), SITE(181266)); Value P15_109551 = get(t273590, NM(663), SITE(181267)); Value t_109552 = get(t273590, NM(147), SITE(181268)); Value p_109553 = ({ const Value t273591[] = {x_109549, k_109550}; construct(G.Pen6_5677, t273591, uint32_t(2)); });
(void)({ const bool t273592 = true; set(p_109553, NM(858), Value(t273592), SITE(181269)); t273592; });
(void)({ const Value t273593 = x_109549; ({ const Value t273594[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t273593, NM(1069), SITE(181270), t273594, uint32_t(6)); }); });
(void)({ const Value t273595 = TX(101); set(x_109549, NM(235), t273595, SITE(181271)); t273595; });
(void)({ const Value t273596 = x_109549; ({ const Value t273597[] = {get(self, NM(113), SITE(181272)), Value(0.0), Value(0.0)}; invoke(t273596, NM(46), SITE(181273), t273597, uint32_t(3)); }); });
(void)({ const Value t273598 = p_109553; ({ const Value t273599[] = {Value(0.0), get(self, NM(239), SITE(181274)), Value(function(w20701, "", 1, {P15_109551, t_109552, self}, 2))}; invoke(t273598, NM(53), SITE(181275), t273599, uint32_t(3)); }); });
(void)({ const Value t273600 = TX(1916); set(x_109549, NM(235), t273600, SITE(181276)); t273600; });
(void)({ const Value t273601 = x_109549; ({ const Value t273602[] = {get(self, NM(286), SITE(181277)), Value(0.0), Value(0.0)}; invoke(t273601, NM(46), SITE(181278), t273602, uint32_t(3)); }); });
(void)({ const Value t273603 = TX(101); set(x_109549, NM(235), t273603, SITE(181279)); t273603; });
return undefined;
}
// function 172618
Value w20761(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109835 = c[0]; 
(void)({ const Value t274280 = p3_109835; ({ const Value t274281[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17452), G.INK20_5704, Value(0.001), Value(0.0014)}; invoke(t274280, NM(152), SITE(181726), t274281, uint32_t(8)); }); });
(void)({ const Value t274282 = p3_109835; ({ const Value t274283[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17301), G.INK20_5704, Value(0.0012)}; invoke(t274282, NM(236), SITE(181727), t274283, uint32_t(4)); }); });
(void)({ const Value t274284 = p3_109835; ({ const Value t274285[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17453), Value(0.0)}; invoke(t274284, NM(236), SITE(181728), t274285, uint32_t(3)); }); });
return undefined;
}
// one9 172845
Value f20796(Value p_110016, double w_110012, double h4_110013, Value k_110010, Value q2_110009) { 
return ({ const Value t274647 = p_110016; ({ const Value t274648[] = {Value((w_110012 / 2.0)), Value((h4_110013 - (0.06 * num(k_110010)))), Value(function(w20797, "", 1, {q2_110009}, 2))}; invoke(t274647, NM(53), SITE(181874), t274648, uint32_t(3)); }); });
}
// throw 173028
Value w20815(const Call& c) { (void)c;     Value q2_110080 = c[0]; 
return made(SHAPE(2786), {Value(9.4), Value(8.0), listed({TX(3360), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4444), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(736), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6910), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4634), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w20816, "live", 2, {q2_110080}, 2))});
}
// live 173105
Value w20830(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110109 = c.fn->held_()[0];  Value p_110110 = c[0]; Value t_110111 = c[1]; 
if (!truthy(get(q2_110109, NM(1777), SITE(181983)))) {
(void)({ const Value t274930[] = {p_110110, get(q2_110109, NM(872), SITE(181984)), Value(6.6), Value(1.0)}; call(G.auto_5740, undefined, t274930, uint32_t(4)); });
}
(void)({ const Value t274931[] = {p_110110, Value(1.9), ({ const Value t274932 = get(q2_110109, NM(49), SITE(181985)); truthy(t274932) ? t274932 : TX(15240); }), made(SHAPE(1082), {t_110111, TX(62)})}; call(G.man2_5736, undefined, t274931, uint32_t(4)); });
(void)({ const Value t274933[] = {p_110110, Value(3.1), TX(2925), made(SHAPE(2791), {add(t_110111, Value(2.0)), Value((-1.0)), TX(717), TX(664), TX(4116)})}; call(G.man2_5736, undefined, t274933, uint32_t(4)); });
return undefined;
}
// function 173159
Value w20842(const Call& c) { Globals& G = *now_; (void)c;   const double a2_110137 = num(c.fn->held_()[0]); const Value how_110131 = c.fn->held_()[1]; const Value t_110130 = c.fn->held_()[2];  Value p2_110138 = c[0]; 
return ({ const Value t275005[] = {p2_110138, Value(a2_110137), element(how_110131, 2.0), made(SHAPE(2794), {t_110130, element(how_110131, 3.0), (less(t_110130, Value(3.0), 0) ? TX(65) : ({ const Value t275006 = element(how_110131, 4.0); truthy(t275006) ? t275006 : TX(62); }))})}; call(G.man2_5736, undefined, t275005, uint32_t(4)); });
}
// live 173515
Value w20898(const Call& c) { (void)c;      
return Value(0.0);
}
// function 173900
Value w20965(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110456 = c[0]; 
(void)({ const Value t275936 = p3_110456; ({ const Value t275937[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3895), Value(0.01)}; invoke(t275936, NM(137), SITE(182363), t275937, uint32_t(6)); }); });
(void)({ const Value t275938 = p3_110456; ({ const Value t275939[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1712), G.INK21_5726, Value(0.0), Value(0.005)}; invoke(t275938, NM(152), SITE(182364), t275939, uint32_t(8)); }); });
(void)({ const Value t275940 = p3_110456; ({ const Value t275941[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4521), G.INK21_5726, Value(0.015), Value(0.005)}; invoke(t275940, NM(152), SITE(182365), t275941, uint32_t(8)); }); });
(void)({ const Value t275942 = p3_110456; ({ const Value t275943[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4116), G.INK21_5726, Value(0.008), Value(0.005)}; invoke(t275942, NM(152), SITE(182366), t275943, uint32_t(8)); }); });
return undefined;
}
// w 174428
double f21019(double u_110662, Value t_110659) { Globals& G = *now_; 
return ((0.11 * u_110662) * num(({ const Value t276336[] = {Value(((num(t_110659) * 4.2) - (u_110662 * 3.4)))}; call(G.sin11_5784, undefined, t276336, uint32_t(1)); })));
}
// function 177139
Value w21509(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t280349; t280349 = ({ const Value t280350 = get(self, NM(3587), SITE(185062)); const Value t280351 = get(t280350, NM(4103), SITE(185063)); if (t280351.none()) goto L280348; ({ const Value t280352[] = {Value(false)}; call(t280351, t280350, t280352, uint32_t(1)); }); }); L280348: t280349; });
}
// function 177415
Value w21566(const Call& c) { (void)c;     Value g_112129 = c[0]; 
return Value(equal(get(g_112129, NM(56), SITE(185667)), TX(921)));
}
// function 177502
Value w21609(const Call& c) { (void)c;      
return TX(2);
}
// function 177557
Value w21642(const Call& c) { Globals& G = *now_; (void)c;     Value t_112293 = c[0]; 
return glue({TX(18369), ({ const Value t281312[] = {get(t_112293, NM(1994), SITE(186107))}; call(G.h3_5857, undefined, t281312, uint32_t(1)); }), TX(18368), (truthy(lengthOf(get(t_112293, NM(641), SITE(186111)), SITE(186112))) ? glue({TX(18549), ({ const Value t281315 = ({ const Value t281313 = get(t_112293, NM(641), SITE(186108)); ({ const Value t281314[] = {Value(function(w21643, "", 1, {}, 2))}; invoke(t281313, NM(16), SITE(186109), t281314, uint32_t(1)); }); }); ({ const Value t281316[] = {TX(2)}; invoke(t281315, NM(17), SITE(186110), t281316, uint32_t(1)); }); }), TX(18550)}) : TX(18551)), TX(2740)});
}
// function 177557
Value w21644(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_112295 = c[0]; 
return ({ const Value t281318 = self; ({ const Value t281319[] = {g_112295}; invoke(t281318, NM(107), SITE(186113), t281319, uint32_t(1)); }); });
}
// function 177908
Value w21705(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6303();
(void)call(G.keepTank_5919, undefined, nullptr, uint32_t(0));
return undefined;
}
// keyDown 178920
Value w21801(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6028 = ({ const Value t282477 = global(NM(1058), SITE(187209)); invoke(t282477, NM(966), SITE(187210), nullptr, uint32_t(0)); }));
Value t_112536 = get(G.host3_5878, NM(966), SITE(187211));
(void)({ const Value t282478[] = {G.keyT_6026}; call(global(NM(1240), SITE(187212)), undefined, t282478, uint32_t(1)); });
(void)(G.keyT_6026 = Value(0.0));
if ((less(get(t_112536, NM(1893), SITE(187213)), Value(0.0), 2) && !truthy(get(G.S36_5897, NM(1826), SITE(187214))))) {
{
(void)(G.keyIs_6027 = TX(2));
bool st4_112537 = equal(get(G.S36_5897, NM(1047), SITE(187215)), TX(38));
if ((!st4_112537 || less(get(get(G.S36_5897, NM(2375), SITE(187216)), NM(2376), SITE(187217)), Value(1.0), 1))) {
(void)f6304();
}
if (st4_112537) {
(void)f6324();
}
return undefined;
}
}
(void)(G.keyIs_6027 = (!less(get(t_112536, NM(1420), SITE(187219)), Value(0.0), 1) ? TX(2461) : (less(get(t_112536, NM(2370), SITE(187218)), Value(0.0), 1) ? TX(3279) : TX(2795))));
if (equal(G.keyIs_6027, TX(2461))) {
{
(void)({ const Value t282479[] = {Value(true)}; call(G.power_6032, undefined, t282479, uint32_t(1)); });
if (truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t282480[] = {Value(true)}; call(G.crank6_6040, undefined, t282480, uint32_t(1)); });
} else {
(void)(G.keyT_6026 = ({ const Value t282481[] = {Value(function(w21802, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1060), SITE(187220)), undefined, t282481, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6027, TX(2795))) {
{
if (truthy(G.cranking_6039)) {
return undefined;
}
(void)(G.keyT_6026 = (truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0))) ? ({ const Value t282482[] = {Value(function(w21803, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1060), SITE(187221)), undefined, t282482, uint32_t(2)); }) : ({ const Value t282483[] = {Value(function(w21804, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1060), SITE(187222)), undefined, t282483, uint32_t(2)); })));
}
} else {
if (less(get(t_112536, NM(1883), SITE(187223)), Value(3.0), 0)) {
(void)({ const Value t282484[] = {Value(false)}; call(G.power_6032, undefined, t282484, uint32_t(1)); });
} else {
(void)(G.keyT_6026 = ({ const Value t282485[] = {Value(function(w21805, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1060), SITE(187224)), undefined, t282485, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 179466
Value w21923(const Call& c) { (void)c;   const Value sd_112648 = c.fn->held_()[0];  const Value t283053 = listOf(c[0]); Value k_112652 = element(t283053, 0.0); Value n3_112653 = element(t283053, 1.0); 
return glue({TX(18919), k_112652, TX(4881), (truthy(({ const Value t283054 = sd_112648; ({ const Value t283055[] = {k_112652}; invoke(t283054, NM(292), SITE(187825), t283055, uint32_t(1)); }); })) ? TX(2461) : TX(2)), TX(14022), ({ const Value t283056 = sd_112648; ({ const Value t283057[] = {k_112652}; invoke(t283056, NM(292), SITE(187826), t283057, uint32_t(1)); }); }), TX(4839), n3_112653, TX(4882)});
}
// function 179480
Value w21932(const Call& c) { (void)c;     Value q2_112672 = c[0]; 
return (truthy(({ const Value t283093 = q2_112672; ({ const Value t283094[] = {TX(4927)}; invoke(t283093, NM(369), SITE(187853), t283094, uint32_t(1)); }); })) ? TX(18947) : element(({ const Value t283091 = q2_112672; ({ const Value t283092[] = {regex(TX(18948), "")}; invoke(t283091, NM(20), SITE(187852), t283092, uint32_t(1)); }); }), 0.0));
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f41, "townfolk.js:46 townPieces"},
{(const void*)f49, "townfolk.js:56 dressed"},
{(const void*)w90, "leafwork.js:17 function"},
{(const void*)w116, "mould.js:24 bezierCurveTo"},
{(const void*)f216, "germanchurches.js:49 by3"},
{(const void*)w298, "germanyland.js:130 function"},
{(const void*)f335, "road.js:127 turnOf3"},
{(const void*)w383, "road.js:27 function"},
{(const void*)f402, "road.js:48 code"},
{(const void*)f409, "road.js:50 moved2"},
{(const void*)f450, "road.js:213 ahead3"}, {(const void*)w450, "road.js:213 ahead3"},
{(const void*)w457, "road.js:215 function"},
{(const void*)w593, "figure.js:207 bread"},
{(const void*)w644, "figure.js:212 hat"},
{(const void*)f684, "fauna.js:157 ear"},
{(const void*)w709, "fauna.js:199 function"},
{(const void*)f887, "restplace.js:23 trace3"},
{(const void*)w925, "restplace.js:66 function"},
{(const void*)w1008, "stationlocal.js:92 function"},
{(const void*)g1024, "stationlocal.js:101 function"}, {(const void*)w1024, "stationlocal.js:101 function"},
{(const void*)w1110, "stationlocal.js:151 function"},
{(const void*)g1117, "stationlocal.js:161 function"}, {(const void*)w1117, "stationlocal.js:161 function"},
{(const void*)w1202, "stationwild.js:39 function"},
{(const void*)w1227, "stationwild.js:53 function"},
{(const void*)g1231, "stationwild.js:54 function"}, {(const void*)w1231, "stationwild.js:54 function"},
{(const void*)g1274, "stationwild.js:64 function"}, {(const void*)w1274, "stationwild.js:64 function"},
{(const void*)g1289, "stationrest.js:35 toilet"}, {(const void*)w1289, "stationrest.js:35 toilet"},
{(const void*)g1295, "stationrest.js:45 function"}, {(const void*)w1295, "stationrest.js:45 function"},
{(const void*)g1343, "stationrest.js:65 function"}, {(const void*)w1343, "stationrest.js:65 function"},
{(const void*)g1433, "stationmoon.js:9 bound"}, {(const void*)w1433, "stationmoon.js:9 bound"},
{(const void*)g1441, "stationmoon.js:16 function"}, {(const void*)w1441, "stationmoon.js:16 function"},
{(const void*)w1649, "carart.js:1236 bezierCurveTo"},
{(const void*)f1663, "carart.js:1289 dir"},
{(const void*)f1720, "carart.js:1415 rimOf2"},
{(const void*)f1736, "carart.js:1443 metal_"},
{(const void*)f1895, "roadpaint.js:17 put7"},
{(const void*)f1917, "roadpaint.js:47 g"}, {(const void*)w1917, "roadpaint.js:47 g"},
{(const void*)w1965, "roadpaint.js:83 function"},
{(const void*)f2149, "roadview.js:506 see3"},
{(const void*)w2152, "roadview.js:507 function"},
{(const void*)f2242, "roadview.js:684 high4"},
{(const void*)w2387, "roadview.js:313 laneSign"},
{(const void*)f2482, "alpsland.js:71 heartIn2"},
{(const void*)f2550, "nevadaview.js:318 sash"},
{(const void*)f2552, "nevadaview.js:320 shop2"},
{(const void*)f2567, "nevadaland.js:47 at15"},
{(const void*)w2584, "nevadaland.js:69 function"},
{(const void*)w2623, "nevadaland.js:157 function"},
{(const void*)w2641, "nevadaland.js:181 function"},
{(const void*)f2665, "nevadacity.js:130 glitterFronts"}, {(const void*)w2665, "nevadacity.js:130 glitterFronts"},
{(const void*)w2742, "africaview.js:100 hut5"},
{(const void*)w2820, "asiaview.js:106 function"},
{(const void*)w2838, "asiaview.js:136 function"},
{(const void*)w2852, "asiaview.js:155 function"},
{(const void*)w3022, "floridaview.js:305 function"},
{(const void*)w3026, "floridaview.js:308 function"},
{(const void*)w3124, "moonlock.js:80 function"},
{(const void*)w3193, "mooncity.js:97 function"},
{(const void*)w3234, "mooncity.js:128 function"},
{(const void*)w3552, "japantokyo.js:97 function"},
{(const void*)w3615, "japantokyo.js:197 function"},
{(const void*)f3779, "coarse.js:57 h4"},
{(const void*)w3780, "coarse.js:57 function"},
{(const void*)f3842, "bridges.js:11 build3"},
{(const void*)w3861, "bridges.js:46 function"},
{(const void*)f4006, "portal.js:29 mouths"},
{(const void*)w4009, "portal.js:33 at15"},
{(const void*)f4039, "borewall.js:28 V4"},
{(const void*)w4045, "borewall.js:37 function"},
{(const void*)f4191, "form3.js:19 solid3"},
{(const void*)f4217, "form3.js:74 rest2"},
{(const void*)w4231, "form3.js:136 roof5"},
{(const void*)w4282, "form3.js:124 function"},
{(const void*)w4391, "lineup.js:41 tone3"},
{(const void*)w4417, "storypeople.js:37 function"},
{(const void*)f4418, "cast.js:47 portrait"},
{(const void*)w4431, "meet.js:10 lanes"},
{(const void*)w4487, "meet.js:111 function"},
{(const void*)f4522, "tokyo.js:16 seg2"},
{(const void*)w4555, "cliffs.js:17 function"},
{(const void*)f4574, "wetland.js:16 pond2"},
{(const void*)w4826, "traffic.js:27 function"},
{(const void*)f4890, "traffic.js:683 PARTS"},
{(const void*)f4898, "out.js:76 o"},
{(const void*)f4912, "rows.js:8 even"},
{(const void*)w4965, "sides.js:10 function"},
{(const void*)w5014, "crash.js:144 function"},
{(const void*)f5056, "rival.js:22 untilStop"},
{(const void*)f5073, "stage.js:13 bubble2"},
{(const void*)f5139, "builder.js:14 next3"},
{(const void*)w5168, "builder.js:45 begin"},
{(const void*)f5193, "builder.js:71 willing"},
{(const void*)f5211, "story.js:529 telling"},
{(const void*)w5246, "story.js:588 keeps"},
{(const void*)w5295, "career.js:361 function"},
{(const void*)f5336, "career.js:465 sponsorOffers"}, {(const void*)w5336, "career.js:465 sponsorOffers"},
{(const void*)w5362, "career.js:690 function"},
{(const void*)f5366, "career.js:694 mayEnter"},
{(const void*)w5386, "career.js:728 function"},
{(const void*)f5400, "career.js:757 n3"},
{(const void*)w5419, "career.js:837 function"},
{(const void*)f5457, "career.js:921 today2"},
{(const void*)w5464, "career.js:923 function"},
{(const void*)w5509, "shopcal.js:15 function"},
{(const void*)w5533, "shoprudy.js:31 function"},
{(const void*)w5537, "shoprudy.js:33 function"},
{(const void*)w5563, "shoprudy.js:40 function"},
{(const void*)w5659, "shopollie.js:66 function"},
{(const void*)f5761, "shophome.js:15 put7"},
{(const void*)w5781, "shophome.js:56 function"},
{(const void*)w5824, "shophome.js:110 function"},
{(const void*)w6014, "shopshed.js:301 function"},
{(const void*)w6087, "shopacts.js:76 function"},
{(const void*)w6135, "shopacts.js:174 function"},
{(const void*)w6209, "shopbig.js:12 function"},
{(const void*)w6250, "shopbig.js:78 function"},
{(const void*)w6677, "dials2.js:335 function"},
{(const void*)w6699, "dials2.js:381 back"},
{(const void*)w6700, "dials2.js:386 function"},
{(const void*)w6719, "dials2.js:426 function"},
{(const void*)w6775, "dials.js:86 function"},
{(const void*)w6819, "dials.js:148 screw"},
{(const void*)w6904, "dials.js:343 V"},
{(const void*)f6911, "dials.js:365 D10"},
{(const void*)w7027, "dials.js:552 marks"},
{(const void*)w7031, "dials.js:565 function"},
{(const void*)w7094, "clocks.js:159 on"},
{(const void*)w7142, "clocks.js:260 shine"},
{(const void*)w7167, "clocks.js:308 step"},
{(const void*)w7323, "peoples.js:19 ec"},
{(const void*)w7487, "germanyview.js:81 river"},
{(const void*)w7490, "germanyview.js:83 mirror2"},
{(const void*)w7553, "germanydom.js:10 arches"},
{(const void*)w7559, "germanydom.js:20 function"},
{(const void*)w7633, "pumproofs.js:39 topAhead"},
{(const void*)w7635, "pumproofs.js:39 function"},
{(const void*)w7698, "germanystation.js:79 shop"},
{(const void*)w7874, "germanysights.js:104 needle"},
{(const void*)w8085, "germanylittles.js:109 roadworks"},
{(const void*)w8089, "germanylittles.js:116 boars"},
{(const void*)w8099, "europe.js:23 function"},
{(const void*)w8128, "meadow.js:8 lushOf"},
{(const void*)w8158, "roadcars.js:18 function"},
{(const void*)w8178, "roadcars.js:137 function"},
{(const void*)w8185, "roadhorn.js:13 pickWay"},
{(const void*)w8216, "roadkit.js:9 kitAt"},
{(const void*)f8386, "roadhand.js:52 ok2"},
{(const void*)w8428, "traffic.js:18 function"},
{(const void*)w8523, "figure.js:36 crouch"},
{(const void*)w8582, "figure.js:96 hug"},
{(const void*)w8740, "roadyard.js:14 verge"},
{(const void*)w8755, "roadyard.js:66 function"},
{(const void*)w8782, "stationroom.js:26 function"},
{(const void*)w8795, "stationroom.js:52 function"},
{(const void*)w8867, "roadstop.js:113 step"},
{(const void*)w8891, "roadstop.js:141 gap"},
{(const void*)f8900, "roadstop.js:175 on13"},
{(const void*)w9085, "stationway.js:47 deepIn"},
{(const void*)w9259, "stationlife.js:247 function"},
{(const void*)w9286, "stationlife.js:263 bag"},
{(const void*)w9300, "stationlife.js:263 sign"},
{(const void*)f9359, "roadherd.js:17 h4"},
{(const void*)w9407, "paint.js:72 hills"},
{(const void*)w9414, "paint.js:78 draw"},
{(const void*)w9497, "carart.js:1335 function"},
{(const void*)w9541, "shopthings.js:1 TAU"},
{(const void*)w9694, "roadage.js:157 bumps"},
{(const void*)f9703, "cloudpaint.js:10 q2"},
{(const void*)w9731, "cloudpaint.js:133 function"},
{(const void*)w10045, "shopthings.js:94 boxjack"},
{(const void*)w10188, "roadpaint.js:9 band"},
{(const void*)w10197, "light.js:10 hex3"},
{(const void*)w10243, "stills.js:21 drop"},
{(const void*)w10285, "roadview.js:136 boulder"},
{(const void*)w10306, "roadview.js:157 function"},
{(const void*)w10355, "alpssights.js:53 fivetowers"},
{(const void*)w10370, "alpssights.js:80 twincastles"},
{(const void*)w10416, "alpsvillage.js:30 X"},
{(const void*)f10476, "alpsland.js:36 high4"},
{(const void*)w10559, "alpslittles.js:58 function"},
{(const void*)w10608, "tow.js:17 hexed"},
{(const void*)w10627, "nevadaview.js:25 function"},
{(const void*)w10732, "nevadaview.js:277 function"},
{(const void*)w10820, "nevadaland.js:125 greats"},
{(const void*)w10910, "nevadasights.js:19 shade3"},
{(const void*)w10914, "nevadasights.js:22 function"},
{(const void*)w10967, "nevadasights.js:81 function"},
{(const void*)w10986, "nevadasights.js:106 oldsawmill"},
{(const void*)w11000, "nevadasights.js:125 runwayjets"},
{(const void*)w11039, "nevadasights.js:163 function"},
{(const void*)w11062, "nevadalittles.js:23 flock"},
{(const void*)w11091, "nevadalittles.js:64 canyonwalk"},
{(const void*)w11099, "nevadalittles.js:78 showgirls"},
{(const void*)w11112, "nevadalittles.js:94 gardeners"},
{(const void*)w11128, "nevadalittles.js:112 muledeer"},
{(const void*)w11153, "nevadalittles.js:138 function"},
{(const void*)w11318, "africaplants.js:32 function"},
{(const void*)w11395, "africalittles.js:46 function"},
{(const void*)w11489, "africaview.js:33 function"},
{(const void*)f11528, "africaview.js:67 dome3"},
{(const void*)w11546, "africaview.js:156 room"},
{(const void*)w11622, "africamarket.js:30 function"},
{(const void*)f11626, "africamarket.js:33 pot2"},
{(const void*)w11627, "africamarket.js:33 function"},
{(const void*)f11766, "asiaview.js:282 sail2"},
{(const void*)w11779, "asiaview.js:300 cranes"},
{(const void*)w11782, "asiaview.js:301 function"},
{(const void*)w11938, "asiaplaces.js:231 teapickers"},
{(const void*)w12029, "africaplaces.js:166 function"},
{(const void*)w12100, "africa.js:20 stream2"},
{(const void*)w12118, "africa.js:62 dry"},
{(const void*)f12215, "asiabazaar.js:72 roof5"},
{(const void*)f12380, "floridaview.js:211 R4"},
{(const void*)w12419, "floridaview.js:254 iguana"},
{(const void*)w12495, "floridaplaces.js:38 slough"},
{(const void*)w12651, "floridaplaces.js:296 dockers"},
{(const void*)w12683, "floridacity.js:53 function"},
{(const void*)w12723, "florida.js:71 function"},
{(const void*)w12807, "moonstamp.js:21 round"},
{(const void*)f12828, "moonstamp.js:62 r"},
{(const void*)w12952, "mooncity.js:15 hallPlace"},
{(const void*)f13083, "moonsights.js:15 shell5"},
{(const void*)w13269, "japankit.js:66 function"},
{(const void*)w13277, "japankit.js:84 noren"},
{(const void*)w13289, "japankit.js:97 take"},
{(const void*)w13306, "japankit.js:116 at15"},
{(const void*)w13328, "japantokyo.js:22 side3"},
{(const void*)w13364, "japantokyo.js:190 pierAt"},
{(const void*)w13446, "japanplaces.js:63 function"},
{(const void*)w13474, "japanplaces.js:93 boat3"},
{(const void*)w13515, "japanlittles.js:52 jizo"},
{(const void*)w13592, "japanlittles.js:126 function"},
{(const void*)w13618, "japanlittles.js:152 stopsign"},
{(const void*)w13784, "bridges.js:36 winds"},
{(const void*)f13874, "rails.js:28 frost"},
{(const void*)f13876, "rails.js:28 sh3"},
{(const void*)f13882, "rails.js:42 arc2"},
{(const void*)f14086, "sites.js:306 one9"},
{(const void*)f14185, "moon.js:48 band6"}, {(const void*)w14185, "moon.js:48 band6"},
{(const void*)f14276, "moon.js:130 sub2"},
{(const void*)f14284, "moon.js:131 e"},
{(const void*)w14433, "form3.js:7 area4"},
{(const void*)w14505, "lineup.js:25 call"},
{(const void*)w14507, "lineup.js:28 go"},
{(const void*)w14637, "scene.js:121 function"},
{(const void*)w14724, "scene.js:191 function"},
{(const void*)w14728, "scene.js:192 function"},
{(const void*)w14858, "scene.js:346 drape"},
{(const void*)w15018, "traffic.js:88 nose"},
{(const void*)w15059, "traffic.js:173 back"},
{(const void*)w15084, "traffic.js:227 back"},
{(const void*)w15120, "traffic.js:278 face"},
{(const void*)w15164, "traffic.js:351 deck3"},
{(const void*)w15184, "traffic.js:391 function"},
{(const void*)w15186, "traffic.js:401 back"},
{(const void*)w15190, "traffic.js:406 nose"},
{(const void*)w15305, "traffic.js:606 nose"},
{(const void*)w15326, "traffic.js:636 first"},
{(const void*)w15586, "street.js:145 bonnet"},
{(const void*)w15686, "icons.js:432 dash"},
{(const void*)w15700, "icons.js:587 rear"},
{(const void*)w15705, "icons.js:642 dash"},
{(const void*)w15769, "cars3.js:405 rear"},
{(const void*)w15775, "cars3.js:459 function"},
{(const void*)w15831, "groupc.js:18 rear"},
{(const void*)w15877, "hoods.js:51 draw"},
{(const void*)w16155, "sunmap.js:22 function"},
{(const void*)w16187, "others.js:43 function"},
{(const void*)w16297, "view.js:75 function"},
{(const void*)w16339, "view.js:157 shade"},
{(const void*)w16395, "young.js:2 speaker"},
{(const void*)w16425, "eight.js:20 door"},
{(const void*)w16525, "cab.js:72 function"},
{(const void*)w16554, "heat.js:3 clamp18"},
{(const void*)w16555, "heat.js:3 ease8"},
{(const void*)w16858, "strip.js:23 function"},
{(const void*)w16931, "profile.js:20 paste"},
{(const void*)w17017, "crowd.js:67 function"},
{(const void*)w17128, "surroundlife.js:25 function"},
{(const void*)w17256, "surroundlife.js:160 function"},
{(const void*)w17395, "surround.js:95 function"},
{(const void*)w17432, "surround.js:134 function"},
{(const void*)w17455, "surround.js:160 function"},
{(const void*)w17511, "surround.js:222 function"},
{(const void*)w17695, "radio.js:52 build"},
{(const void*)w17778, "announcer.js:99 function"},
{(const void*)w17814, "stage.js:5 any"},
{(const void*)w17904, "venue.js:47 lie"},
{(const void*)f17943, "venue.js:108 day17"},
{(const void*)w17952, "venue.js:119 function"},
{(const void*)w18100, "tour.js:89 event"},
{(const void*)w18114, "tour.js:134 function"},
{(const void*)w18121, "tour.js:163 beside"},
{(const void*)w18151, "tour.js:206 level2"},
{(const void*)f18158, "tour.js:223 need3"},
{(const void*)w18340, "story.js:86 only"},
{(const void*)w18438, "story.js:264 only"},
{(const void*)w18458, "story.js:291 then"},
{(const void*)w18626, "career.js:113 faultCost"},
{(const void*)w18653, "career.js:206 odoCurve"},
{(const void*)w18674, "career.js:238 function"},
{(const void*)w18715, "career.js:315 told3"},
{(const void*)w18907, "career.js:586 drove"},
{(const void*)w18927, "career.js:605 function"},
{(const void*)w18998, "career.js:819 nth"},
{(const void*)f19062, "career.js:993 d"},
{(const void*)w19283, "shoprudy.js:68 function"},
{(const void*)w19312, "shopcar.js:13 function"},
{(const void*)w19315, "shopcar.js:26 cover"},
{(const void*)w19333, "shopmarta.js:33 function"},
{(const void*)w19409, "shopollie.js:1 under"},
{(const void*)w19467, "shopollie.js:100 function"},
{(const void*)w19582, "shophome.js:1 HIGH"},
{(const void*)w19623, "shopdrive.js:7 hex12"},
{(const void*)w19701, "shophome.js:80 function"},
{(const void*)w19747, "shophome.js:123 at"},
{(const void*)w19799, "shopshed.js:5 S19"},
{(const void*)w19914, "shopshed.js:178 backseat"},
{(const void*)w19927, "shoppaint.js:5 on7"},
{(const void*)w20066, "shoplife.js:47 at"},
{(const void*)w20091, "shoplife.js:57 function"},
{(const void*)w20098, "shoplife.js:70 function"},
{(const void*)w20272, "shop.js:114 function"},
{(const void*)w20365, "shopdeal.js:81 leads"},
{(const void*)w20436, "shopfilm.js:55 walkRound"},
{(const void*)w20485, "firstplaces.js:87 over"},
{(const void*)w20521, "firstplaces.js:142 box"},
{(const void*)w20549, "firstevening.js:32 hand3"},
{(const void*)w20687, "tin.js:63 function"},
{(const void*)w20700, "tin.js:90 draw"},
{(const void*)w20761, "lastweek.js:87 function"},
{(const void*)f20796, "weekcard.js:58 one9"},
{(const void*)w20815, "weekcard.js:87 throw"},
{(const void*)w20830, "weekcard.js:98 live"},
{(const void*)w20842, "weekcard.js:107 function"},
{(const void*)w20898, "weekcard.js:144 live"},
{(const void*)w20965, "weekcard.js:186 function"},
{(const void*)f21019, "storyart.js:32 w"},
{(const void*)w21509, "careerview.js:105 function"},
{(const void*)w21566, "careerview.js:178 function"},
{(const void*)w21609, "careerview.js:217 function"},
{(const void*)w21642, "careerview.js:252 function"},
{(const void*)w21644, "careerview.js:252 function"},
{(const void*)w21705, "main.js:81 function"},
{(const void*)w21801, "main.js:278 keyDown"},
{(const void*)w21923, "main.js:376 function"},
{(const void*)w21932, "main.js:382 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
