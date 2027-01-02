#include "game.hpp"
// stem2 9145
bool f15(Value l_8712, Value sh4_8694, Value all6_8698, Value name_8693, Value kind3_8696) { Globals& G = *now_; 
return (equal(l_8712, get(sh4_8694, NM(52), SITE(197))) || ((((!!truthy(get(sh4_8694, NM(51), SITE(198))) && less(lengthOf(all6_8698, SITE(199)), Value(1.0), 1)) && less(element(({ const Value t369[] = {listed({l_8712})}; call(G.box_278, undefined, t369, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t370 = regex(TX(36), ""); ({ const Value t371[] = {name_8693}; invoke(t370, NM(72), SITE(200), t371, uint32_t(1)); }); }))) && !equal(kind3_8696, TX(33))));
}
// paintLoad 10770
Value w65(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9134 = c[0]; Value c2_9135 = c[1]; const Value t758 = listOf(c[2]); Value x02_9136 = element(t758, 0.0); Value y02_9137 = element(t758, 1.0); Value size2_9138 = element(t758, 2.0); Value P15_9139 = c[3]; 
double k_9140 = (num(size2_9138) / 340.0);
for (Keys t759(element(G.PICS_409, kind3_9134)); t759.next();) { Value n3_9141 = t759.now();
{
const Value t760 = listOf(element(element(G.AT_403, kind3_9134), n3_9141)); Value x_9142 = element(t760, 0.0); Value y_9143 = element(t760, 1.0); Value w_9144 = element(t760, 2.0); Value h4_9145 = element(t760, 3.0); Value s2_9146 = element(t760, 4.0); double a2_9147 = (k_9140 * num(s2_9146)); double m3_9148 = (2.0 / a2_9147);
(void)({ const Value t761 = c2_9135; invoke(t761, NM(35), SITE(387), nullptr, uint32_t(0)); });
(void)({ const Value t762 = c2_9135; ({ const Value t763[] = {Value(a2_9147), Value(0.0), Value(0.0), Value((-a2_9147)), add(add(x02_9136, Value((num(x_9142) * k_9140))), Value(4.0)), add(add(y02_9137, Value((num(add(y_9143, Value((num(h4_9145) * num(s2_9146))))) * k_9140))), Value(4.0))}; invoke(t762, NM(118), SITE(388), t763, uint32_t(6)); }); });
(void)({ const Value t764 = c2_9135; invoke(t764, NM(119), SITE(389), nullptr, uint32_t(0)); });
(void)({ const Value t765 = c2_9135; ({ const Value t766[] = {Value((-m3_9148)), Value((-m3_9148)), add(w_9144, Value((2.0 * m3_9148))), add(h4_9145, Value((2.0 * m3_9148)))}; invoke(t765, NM(120), SITE(390), t766, uint32_t(4)); }); });
(void)({ const Value t767 = c2_9135; invoke(t767, NM(121), SITE(391), nullptr, uint32_t(0)); });
(void)({ const Value t768 = element(G.PICS_409, kind3_9134); const Value t769 = element(t768, n3_9141); ({ const Value t770[] = {P15_9139, w_9144, h4_9145}; call(t769, t768, t770, uint32_t(3)); }); });
(void)({ const Value t771 = c2_9135; invoke(t771, NM(40), SITE(392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// taxi 13454
Value f116(Value P15_9429) { Globals& G = *now_; 
Value d_9430 = ({ const Value t1346[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t1346, uint32_t(7)); });
(void)({ const Value t1347 = P15_9429; ({ const Value t1348[] = {({ const Value t1349[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx3_445, undefined, t1349, uint32_t(5)); }), TX(119)}; invoke(t1347, NM(116), SITE(642), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = P15_9429; ({ const Value t1351[] = {d_9430, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t1350, NM(116), SITE(643), t1351, uint32_t(2)); }); });
(void)({ const Value t1352 = P15_9429; ({ const Value t1353[] = {d_9430, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1352, NM(127), SITE(644), t1353, uint32_t(4)); }); });
(void)({ const Value t1354 = P15_9429; ({ const Value t1355[] = {({ const Value t1356[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx3_445, undefined, t1356, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t1354, NM(116), SITE(645), t1355, uint32_t(2)); }); });
(void)({ const Value t1357 = P15_9429; ({ const Value t1358[] = {d_9430, Value(0.5), TX(70), Value(0.6)}; invoke(t1357, NM(117), SITE(646), t1358, uint32_t(4)); }); });
return undefined;
}
// run9 16240
Value f152(double i_9634, Value side8_9635, Value shut3_9625, Value p_9624, Value n3_9626) { 
Value a2_9636 = f150((i_9634 - 1.0), shut3_9625, p_9624, n3_9626); Value b_9637 = f150(i_9634, shut3_9625, p_9624, n3_9626); Value c2_9638 = f150((i_9634 + 1.0), shut3_9625, p_9624, n3_9626);
if (truthy(({ const Value t2045 = ({ const Value t2044 = get(b_9637, NM(203), SITE(927)); truthy(t2044) ? t2044 : Value(!truthy(a2_9636)); }); truthy(t2045) ? t2045 : Value(!truthy(c2_9638)); }))) {
return null;
}
double u_9639 = f151(a2_9636, b_9637); double v_9640 = f151(b_9637, c2_9638); double x_9641 = (({ Value t2046 = get(c2_9638, NM(7), SITE(928)); (num(t2046) - num(get(a2_9636, NM(7), SITE(929)))); }) / (u_9639 + v_9640)); double y_9642 = (({ Value t2047 = get(c2_9638, NM(8), SITE(930)); (num(t2047) - num(get(a2_9636, NM(8), SITE(931)))); }) / (u_9639 + v_9640));
return listed({Value(x_9641), Value(y_9642)});
}
// next 19412
Value f174() { Globals& G = *now_; 
Value q2_9834 = ({ const Value t2310 = G.queue_618; invoke(t2310, NM(224), SITE(1076), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2313 = q2_9834; !truthy(t2313) ? t2313 : Value(!truthy(({ const Value t2311 = G.kept3_617; ({ const Value t2312[] = {get(q2_9834, NM(221), SITE(1077))}; invoke(t2311, NM(84), SITE(1078), t2312, uint32_t(1)); }); }))); }))) {
(void)({ const Value t2314 = q2_9834; ({ const Value t2315[] = {Value(true)}; invoke(t2314, NM(222), SITE(1079), t2315, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_618, SITE(1080)))) {
(void)({ const Value t2316[] = {G.next_7323, Value(60.0)}; call(global(NM(223), SITE(1081)), undefined, t2316, uint32_t(2)); });
} else {
(void)(G.busy_622 = false);
}
return undefined;
}
Value w174(const Call& c) { (void)c;  return Value(f174()); }
// function 20234
Value w226(const Call& c) { (void)c;     Value q2_10306 = c[0]; 
return element(q2_10306, 0.0);
}
// function 20234
Value w227(const Call& c) { (void)c;     Value q2_10307 = c[0]; 
return element(q2_10307, 1.0);
}
// lamp 38235
Value w442(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11531 = c.fn->held_()[0]; const Value css12_11529 = c.fn->held_()[1]; const Value c2_11528 = c.fn->held_()[2]; const Value X_11539 = c.fn->held_()[3]; const Value Y_11540 = c.fn->held_()[4]; const Value x_11535 = c.fn->held_()[5]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11533 = num(c.fn->held_()[7]); const Value dir_11534 = c.fn->held_()[8]; const double y_11536 = num(c.fn->held_()[9]);  Value a2_11668 = c[0]; Value b_11669 = c[1]; Value t6286 = c[2]; if (t6286.undef()) t6286 = Value(1.5); Value r4_11670 = t6286; Value t6287 = c[3]; if (t6287.undef()) t6287 = G.WARM3_1031; Value q2_11671 = t6287; Value t6288 = c[4]; if (t6288.undef()) t6288 = Value(0.9); Value al_11672 = t6288; Value t6289 = c[5]; if (t6289.undef()) t6289 = Value(0.4); Value p_11673 = t6289; 
double v_11674 = (num(({ const Value t6290 = L5_11531; ({ const Value t6291[] = {p_11673, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6290, NM(220), SITE(3781), t6291, uint32_t(4)); }); })) * num(al_11672));
if ((v_11674 < 0.02)) {
return undefined;
}
(void)({ const Value t6293 = ({ const Value t6292[] = {q2_11671, Value(v_11674)}; call(css12_11529, undefined, t6292, uint32_t(2)); }); set(c2_11528, NM(27), t6293, SITE(3782)); t6293; });
(void)({ const Value t6294 = c2_11528; ({ const Value t6295[] = {Value(({ Value t6296 = f420(a2_11668, x_11535, ox_11545, m3_11533, dir_11534); (num(t6296) - (num(r4_11670) / 2.0)); })), Value(({ double t6297 = f421(b_11669, y_11536, m3_11533); (t6297 - (num(r4_11670) / 2.0)); })), r4_11670, r4_11670}; invoke(t6294, NM(46), SITE(3783), t6295, uint32_t(4)); }); });
return undefined;
}
// lamps 38242
Value w443(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11531 = c.fn->held_()[0]; const Value X_11539 = c.fn->held_()[1]; const Value Y_11540 = c.fn->held_()[2]; const Value c2_11528 = c.fn->held_()[3]; const Value css12_11529 = c.fn->held_()[4]; const Value x_11535 = c.fn->held_()[5]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11533 = num(c.fn->held_()[7]); const Value dir_11534 = c.fn->held_()[8]; const double y_11536 = num(c.fn->held_()[9]);  Value n3_11675 = c[0]; Value at19_11676 = c[1]; Value t6298 = c[2]; if (t6298.undef()) t6298 = Value(1.5); Value r4_11677 = t6298; Value t6299 = c[3]; if (t6299.undef()) t6299 = G.WARM3_1031; Value q2_11678 = t6299; Value t6300 = c[4]; if (t6300.undef()) t6300 = Value(0.4); Value p_11679 = t6300; 
Value v_11680 = ({ const Value t6301 = L5_11531; ({ const Value t6302[] = {p_11679, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6301, NM(220), SITE(3784), t6302, uint32_t(4)); }); }); Value l_11681 = Value(array());
{ double k_11682 = 0.0;
for (; less(Value(k_11682), n3_11675, 0); (k_11682 = (k_11682 + 1.0))) {
{
const Value t6305 = listOf(({ const Value t6304[] = {Value(k_11682)}; call(at19_11676, undefined, t6304, uint32_t(1)); })); Value a2_11683 = element(t6305, 0.0); Value b_11684 = element(t6305, 1.0); Value al_11685 = element(t6305, 2.0); double e_11686 = Jround((num(({ const Value t6306[] = {Value((num(v_11680) * num(al_11685)))}; call(G.clamp4_264, undefined, t6306, uint32_t(1)); })) * 20.0));
if (truthy(e_11686)) {
(void)({ const Value t6310 = ({ const Value t6308 = l_11681; const Value t6309 = Value(e_11686); Value t6307 = element(t6308, t6309); if (!truthy(t6307)) { t6307 = Value(array()); put(t6308, t6309, t6307); } t6307; }); ({ const Value t6311[] = {Value(({ Value t6312 = f420(a2_11683, x_11535, ox_11545, m3_11533, dir_11534); (num(t6312) - (num(r4_11677) / 2.0)); })), Value(({ double t6313 = f421(b_11684, y_11536, m3_11533); (t6313 - (num(r4_11677) / 2.0)); }))}; invoke(t6310, NM(2), SITE(3785), t6311, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t6314 = l_11681; ({ const Value t6315[] = {Value(function(w444, "", 2, {c2_11528, r4_11677, css12_11529, q2_11678}, 2))}; invoke(t6314, NM(21), SITE(3786), t6315, uint32_t(1)); }); });
return undefined;
}
// r4 40390
Value f519(double n4_12405, double i_12397) { Globals& G = *now_; 
return ({ const Value t7758[] = {Value(i_12397), Value(n4_12405), Value(31.0)}; call(G.hash_268, undefined, t7758, uint32_t(3)); });
}
// ess 47534
Value w616(const Call& c) { (void)c;   const Value d_13092 = c.fn->held_()[0]; Box* over25_13104 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value F6_13097 = c.fn->held_()[2]; Box* x_13101 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* side8_13103 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13100 = num(c.fn->held_()[5]); const Value arcs_13098 = c.fn->held_()[6]; Box* psi_13102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13093 = c.fn->held_()[8]; const Value turn8_13094 = c.fn->held_()[9]; const Value calm2_13099 = c.fn->held_()[10];   
double n3_13140 = (truthy(({ const Value t9463 = d_13092; ({ const Value t9464[] = {Value(0.4)}; invoke(t9463, NM(642), SITE(5778), t9464, uint32_t(1)); }); })) ? 3.0 : 2.0);
{ double i_13141 = 0.0;
for (; ((i_13141 < n3_13140) && !truthy(over25_13104->v)); (i_13141 = (i_13141 + 1.0))) {
{
(void)({ double t9467 = ({ Value t9466 = f612(0.72, 1.12, d_13092); (num(t9466) * num(get(F6_13097, NM(58), SITE(5779)))); }); Value t9468 = f612(0.5, 0.95, d_13092); f610(t9467, t9468, (truthy(i_13141) ? (-1.0) : 0.0), F6_13097, side8_13103, d_13092, x_13101, stop2_13100, over25_13104, arcs_13098, psi_13102, L5_13093, turn8_13094, calm2_13099); });
(void)(x_13101->v = ({ Value t9471 = x_13101->v; add(t9471, ({ const Value t9469 = d_13092; ({ const Value t9470[] = {Value(0.0), Value(28.0)}; invoke(t9469, NM(638), SITE(5780), t9470, uint32_t(2)); }); })); }));
}
} }
(void)f613(get(F6_13097, NM(359), SITE(5781)), d_13092, x_13101);
return undefined;
}
// function 47571
Value w621(const Call& c) { (void)c;     Value q2_13151 = c[0]; 
return Value((((equal(get(q2_13151, NM(83), SITE(5798)), TX(61)) || equal(get(q2_13151, NM(83), SITE(5799)), TX(592))) || equal(get(q2_13151, NM(83), SITE(5800)), TX(62))) || equal(get(q2_13151, NM(83), SITE(5801)), TX(369))));
}
// down5 47666
Value f625(Value x2_13295, Value Hb_13227, Box* peak3_13233, Box* top3_13234, Value run9_13291) { Globals& G = *now_; 
return add(Hb_13227, Value(({ double t9987 = (num(peak3_13233->v) - num(Hb_13227)); (t9987 * num(({ const Value t9984[] = {Value(({ double t9986 = (num(({ Value t9985 = top3_13234->v; add(t9985, element(run9_13291, 1.0)); })) - num(x2_13295)); (t9986 / num(element(run9_13291, 1.0))); }))}; call(G.clamp4_264, undefined, t9984, uint32_t(1)); }))); })));
}
// fuel 47873
Value w657(const Call& c) { (void)c;   const Value taken2_13265 = c.fn->held_()[0]; const Value put7_13267 = c.fn->held_()[1]; const Value r4_13223 = c.fn->held_()[2]; const Value c2_13221 = c.fn->held_()[3]; Box* NAMES14_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_13264 = c.fn->held_()[5];  Value x2_13436 = c[0]; Value over25_13437 = c[1]; 
(void)({ const Value t10155 = taken2_13265; ({ const Value t10156[] = {listed({Value((num(x2_13436) - 1100.0)), add(x2_13436, Value(350.0))})}; invoke(t10155, NM(2), SITE(6198), t10156, uint32_t(1)); }); });
(void)f642(TX(54), x2_13436, made(SHAPE(106), {f698(r4_13223, get(c2_13221, NM(199), SITE(6199)), NAMES14_13157), TX(610), get(c2_13221, NM(199), SITE(6200)), over25_13437, Value(std::floor((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t10157 = r4_13223; ({ const Value t10158[] = {Value((-0.05)), Value(0.05)}; invoke(t10157, NM(638), SITE(6201), t10158, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_13221, items_13264);
return undefined;
}
// function 48007
Value w685(const Call& c) { (void)c;   const Value x_13531 = c.fn->held_()[0];  Value q2_13533 = c[0]; 
return Value((std::fabs((num(q2_13533) - num(x_13531))) > 8000.0));
}
// beach4 47625
Value f712(Value q2_13628, Box* REG_13155) { 
return ({ const Value t10355 = f711(q2_13628, REG_13155); !truthy(t10355) ? t10355 : Value(!truthy(f693(q2_13628, TX(619), REG_13155))); });
}
// could 47641
Value f724(Value j_13649, Value key7_13650, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return ({ const Value t10388 = f699(j_13649, journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t10389[] = {Value(function(w725, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13155), 0), key7_13650}, 2))}; invoke(t10388, NM(70), SITE(6391), t10389, uint32_t(1)); }); });
}
// patch2 56726
Value w947(const Call& c) { Globals& G = *now_; (void)c;     const Value t13424 = c[0]; needObject(t13424); Value Z7_15296 = get(t13424, NM(883), SITE(8778)); Value e_15297 = get(t13424, NM(472), SITE(8779)); Value f3_15298 = get(t13424, NM(116), SITE(8780)); Value dir_15299 = get(t13424, NM(370), SITE(8781)); Value hi_15300 = get(t13424, NM(320), SITE(8782)); Value reach9_15301 = get(t13424, NM(214), SITE(8783)); Value gap3_15302 = get(t13424, NM(359), SITE(8784)); Value edges2_15303 = get(t13424, NM(884), SITE(8785)); Value rough_15304 = get(t13424, NM(92), SITE(8786)); Value steps3_15305 = get(t13424, NM(885), SITE(8787)); Value warm16_15306 = get(t13424, NM(743), SITE(8788)); Value gain2_15307 = get(t13424, NM(886), SITE(8789)); 
double near14_15308 = Jmin(10.0, (num(Z7_15296) - 8.0)); Value key7_15309 = ({ const Value t13427 = ({ const Value t13425 = listed({Value((num(Z7_15296) * 2.0)), Value((num(e_15297) * 10.0)), Value((num(f3_15298) / 8.0)), dir_15299, Value((num(hi_15300) * 5.0)), reach9_15301, Value((num(gap3_15302) * 4.0)), Value((num(element(edges2_15303, 0.0)) * 2.0)), Value((num(element(edges2_15303, 1.0)) * 2.0)), Value((num(rough_15304) * 10.0)), steps3_15305, Value((num(warm16_15306) * 10.0)), Value((num(gain2_15307) * 5.0))}); ({ const Value t13426[] = {get(global(NM(14), SITE(8790)), NM(15), SITE(8791))}; invoke(t13425, NM(16), SITE(8792), t13426, uint32_t(1)); }); }); invoke(t13427, NM(17), SITE(8793), nullptr, uint32_t(0)); });
Value q2_15310 = ({ const Value t13428 = G.have_1883; ({ const Value t13429[] = {key7_15309}; invoke(t13428, NM(75), SITE(8794), t13429, uint32_t(1)); }); });
if (truthy(q2_15310)) {
{
(void)({ const Value t13430 = G.have_1883; ({ const Value t13431[] = {key7_15309}; invoke(t13430, NM(115), SITE(8795), t13431, uint32_t(1)); }); });
(void)({ const Value t13432 = G.have_1883; ({ const Value t13433[] = {key7_15309, q2_15310}; invoke(t13432, NM(76), SITE(8796), t13433, uint32_t(2)); }); });
return q2_15310;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_15312 = f948(G.FAR3_1881, e_15297, f3_15298, Z7_15296); double y12_15313 = f948((-near14_15308), e_15297, f3_15298, Z7_15296); double x12_15314 = ({ double t13434 = (num(reach9_15301) * num(f3_15298)); (t13434 / (num(Z7_15296) - 3.0)); }); Value cv_15315 = ({ const Value t13435 = global(NM(5), SITE(8797)); ({ const Value t13436[] = {TX(19)}; invoke(t13435, NM(41), SITE(8798), t13436, uint32_t(1)); }); });
(void)({ const double t13437 = G.NX_1879; set(cv_15315, NM(29), Value(t13437), SITE(8799)); t13437; });
(void)({ const double t13438 = G.NY_1880; set(cv_15315, NM(42), Value(t13438), SITE(8800)); t13438; });
Value x_15316 = ({ const Value t13439 = cv_15315; ({ const Value t13440[] = {TX(20)}; invoke(t13439, NM(43), SITE(8801), t13440, uint32_t(1)); }); }); Value im_15317 = ({ Value t13442; t13442 = ({ const Value t13443 = x_15316; const Value t13444 = get(t13443, NM(887), SITE(8802)); if (t13444.none()) goto L13441; ({ const Value t13445[] = {Value(G.NX_1879), Value(G.NY_1880)}; call(t13444, t13443, t13445, uint32_t(2)); }); }); L13441: t13442; });
if (!truthy(({ Value t13447; t13447 = ({ const Value t13448 = im_15317; if (t13448.none()) goto L13446; get(t13448, NM(235), SITE(8803)); }); L13446: t13447; }))) {
return null;
}
Value D11_15318 = get(im_15317, NM(235), SITE(8804)); Value tint4_15319 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_15323 = 0.0;
for (; ({ double t13450 = j_15323; (t13450 < G.NY_1880); }); (j_15323 = (j_15323 + 1.0))) {
{
double y_15324 = (y02_15312 + ({ double t13451 = ((y12_15313 - y02_15312) * j_15323); (t13451 / (G.NY_1880 - 1.0)); })); double z_15325 = (1.0 / ({ double t13452 = (1.0 / num(Z7_15296)); (t13452 + (y_15324 / (num(e_15297) * num(f3_15298)))); })); double u_15326 = (z_15325 - num(Z7_15296)); double side8_15327 = ({ Value t13455 = ({ const Value t13453[] = {Value((G.FAR3_1881 - u_15326)), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t13453, uint32_t(3)); }); (num(t13455) * num(({ const Value t13454[] = {Value((u_15326 + near14_15308)), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t13454, uint32_t(3)); }))); }); double off3_15328 = ({ double t13456 = (num(element(edges2_15303, 0.0)) - u_15326); Jmax(t13456, (u_15326 - num(element(edges2_15303, 1.0)))); }); double k_15329 = (side8_15327 * (1.0 - ({ double t13458 = (1.0 - num(rough_15304)); (t13458 * num(({ const Value t13457[] = {Value(off3_15328), Value((-0.3)), Value(0.8)}; call(G.ease_267, undefined, t13457, uint32_t(3)); }))); })));
{ double i_15330 = 0.0;
for (; ({ double t13460 = i_15330; (t13460 < G.NX_1879); }); (i_15330 = (i_15330 + 1.0))) {
{
double s2_15331 = ({ double t13461 = i_15330; (t13461 / (G.NX_1879 - 1.0)); }); double X_15332 = ((x12_15314 * s2_15331) * s2_15331); double a2_15333 = ((X_15332 * z_15325) / num(f3_15298)); double b_15334 = ((-u_15326) * num(dir_15299)); double E2_15335 = ({ double t13467 = ({ double t13463 = (num(gain2_15307) * k_15329); (t13463 * (1.0 - num(({ const Value t13462[] = {Value(s2_15331), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t13462, uint32_t(3)); })))); }); (t13467 * ({ double t13466 = ({ double t13464 = (1.0 - (0.3 * num(hi_15300))); (t13464 * f945(a2_15333, b_15334, (-0.66), gap3_15302)); }); (t13466 + ({ double t13465 = (0.8 * num(hi_15300)); (t13465 * f946(a2_15333, b_15334, (-0.66), gap3_15302)); })); })); }); double o_15336 = (({ double t13469 = ({ double t13468 = j_15323; (t13468 * G.NX_1879); }); (t13469 + i_15330); }) * 4.0);
{ double n3_15337 = 0.0;
for (; (n3_15337 < 3.0); (n3_15337 = (n3_15337 + 1.0))) {
{
double G23_15338 = (1.0 + (E2_15335 * Jpow(num(element(tint4_15319, n3_15337)), ((E2_15335 > 1.0) ? 1.0 : E2_15335))));
(void)({ double t13472 = (o_15336 + n3_15337); ({ const double t13471 = (truthy(steps3_15305) ? (255.0 * (Jpow(G23_15338, (1.0 / num(steps3_15305))) - 1.0)) : (255.0 * (1.0 - (1.0 / G23_15338)))); put(D11_15318, Value(t13472), Value(t13471)); t13471; }); });
}
} }
(void)({ const double t13473 = 255.0; put(D11_15318, Value((o_15336 + 3.0)), Value(t13473)); t13473; });
}
} }
}
} }
(void)({ const Value t13474 = x_15316; ({ const Value t13475[] = {im_15317, Value(0.0), Value(0.0)}; invoke(t13474, NM(243), SITE(8805), t13475, uint32_t(3)); }); });
Value wide4_15320 = ({ const Value t13476 = global(NM(5), SITE(8806)); ({ const Value t13477[] = {TX(19)}; invoke(t13476, NM(41), SITE(8807), t13477, uint32_t(1)); }); });
(void)({ const double t13478 = 320.0; set(wide4_15320, NM(29), Value(t13478), SITE(8808)); t13478; });
(void)({ const double t13479 = G.NY_1880; set(wide4_15320, NM(42), Value(t13479), SITE(8809)); t13479; });
Value w_15321 = ({ const Value t13480 = wide4_15320; ({ const Value t13481[] = {TX(20)}; invoke(t13480, NM(43), SITE(8810), t13481, uint32_t(1)); }); });
{ double i_15339 = 0.0;
for (; (i_15339 < 320.0); (i_15339 = (i_15339 + 1.0))) {
{
double s2_15340 = ({ double t13483 = std::sqrt(((i_15339 + 0.5) / 320.0)); (t13483 * (G.NX_1879 - 1.0)); });
(void)({ const Value t13484 = w_15321; ({ const Value t13485[] = {cv_15315, ({ const Value t13486[] = {Value(s2_15340), Value(0.0), Value((G.NX_1879 - 1.0))}; call(G.clamp4_264, undefined, t13486, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1880), Value(i_15339), Value(0.0), Value(1.0), Value(G.NY_1880)}; invoke(t13484, NM(47), SITE(8811), t13485, uint32_t(9)); }); });
}
} }
(void)(q2_15310 = made(SHAPE(163), {wide4_15320, Value(0.0), Value(x12_15314), Value(y02_15312), Value(y12_15313)}));
(void)({ const Value t13487 = G.have_1883; ({ const Value t13488[] = {key7_15309, q2_15310}; invoke(t13487, NM(76), SITE(8812), t13488, uint32_t(2)); }); });
if (({ Value t13489 = get(G.have_1883, NM(111), SITE(8813)); less(t13489, Value(G.KEEP4_1882), 1); })) {
(void)({ const Value t13490 = G.have_1883; ({ const Value t13491[] = {get(({ const Value t13493 = ({ const Value t13492 = G.have_1883; invoke(t13492, NM(112), SITE(8814), nullptr, uint32_t(0)); }); invoke(t13493, NM(113), SITE(8815), nullptr, uint32_t(0)); }), NM(114), SITE(8816))}; invoke(t13490, NM(115), SITE(8817), t13491, uint32_t(1)); }); });
}
return q2_15310;
}
// umbrella 58336
Value w1027(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value S44_15590 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
return ({ Value t14422 = listed({listed({x_15593, Value((num(y_15594) - 0.06))}), listed({add(element(S44_15590, 0.0), Value(0.04)), add(element(S44_15590, 1.0), Value(0.8))})}); f992(t14422, 0.025, ({ const Value t14421[] = {TX(655)}; call(tint4_15585, undefined, t14421, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// hammer 58397
Value w1046(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14483 = listed({listed({Value((num(x_15593) - 0.02)), Value((num(y_15594) - 0.04))}), listed({add(x_15593, Value(0.16)), add(y_15594, Value(0.2))})}); f992(t14483, 0.03, ({ const Value t14482[] = {TX(854)}; call(tint4_15585, undefined, t14482, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14485 = listed({listed({add(x_15593, Value(0.1)), add(y_15594, Value(0.23))}), listed({add(x_15593, Value(0.22)), add(y_15594, Value(0.14))})}); f992(t14485, 0.07, ({ const Value t14484[] = {TX(655)}; call(tint4_15585, undefined, t14484, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// pad 58490
Value w1070(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
(void)({ double t14608 = (num(x_15593) - 0.02); double t14609 = (num(y_15594) - 0.06); f991(Value(t14608), Value(t14609), 0.24, 0.17, ({ const Value t14607[] = {TX(881)}; call(tint4_15585, undefined, t14607, uint32_t(1)); }), undefined, area6_15588); });
(void)({ double t14611 = (num(y_15594) - 0.04); f991(x_15593, Value(t14611), 0.2, 0.13, ({ const Value t14610[] = {TX(882)}; call(tint4_15585, undefined, t14610, uint32_t(1)); }), Value(false), area6_15588); });
return undefined;
}
// baby 58517
Value w1079(const Call& c) { (void)c;   const Value bone2_15587 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4]; const Value disc2_15589 = c.fn->held_()[5];   
(void)({ const Value t14650[] = {listed({listed({Value((num(x_15593) - 0.1)), add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.14)), add(y_15594, Value(0.08))})}), Value(0.13), ({ const Value t14651[] = {({ const Value t14652 = get(o_15591, NM(792), SITE(9402)); truthy(t14652) ? t14652 : TX(516); })}; call(tint4_15585, undefined, t14651, uint32_t(1)); })}; call(bone2_15587, undefined, t14650, uint32_t(3)); });
(void)({ const Value t14653[] = {add(x_15593, Value(0.2)), add(y_15594, Value(0.13)), Value(0.075), ({ const Value t14654[] = {({ const Value t14655 = get(o_15591, NM(284), SITE(9403)); truthy(t14655) ? t14655 : TX(892); })}; call(tint4_15585, undefined, t14654, uint32_t(1)); })}; call(disc2_15589, undefined, t14653, uint32_t(4)); });
return undefined;
}
// ear 58951
Value f1096(Value e_15815, bool far8_15816, Value sg_15817, Value base12_15818, Value hcol_15700, double flick22_15710, double flick3_15709, Value face7_15748, Value ha_15742, bool step5_15688, double ph_15714, Value eat_15713, Box* c2_15674, bool near14_15690, Value al_15712, Value line10_15693, double lw_15692, double hs_15739) { Globals& G = *now_; if (missing(sg_15817)) sg_15817 = Value(1.0); if (missing(base12_15818)) base12_15818 = hcol_15700; 
const Value t15195 = listOf(e_15815); Value X_15819 = element(t15195, 0.0); Value Y_15820 = element(t15195, 1.0); Value l_15821 = element(t15195, 2.0); Value w_15822 = element(t15195, 3.0); Value a2_15823 = element(t15195, 4.0); Value t_15824 = element(t15195, 5.0);
(void)(a2_15823 = ({ Value t15200 = a2_15823; add(t15200, Value(({ double t15199 = ({ double t15198 = (((far8_15816 ? (-0.22) : 0.0) + ((far8_15816 ? flick22_15710 : flick3_15709) * 0.5)) - (((!equal(t_15824, TX(927)) && !equal(t_15824, TX(928))) && !truthy(face7_15748)) ? (num(ha_15742) * 0.8) : 0.0)); (t15198 + ((equal(t_15824, TX(927)) && !truthy(face7_15748)) ? ({ double t15197 = (-num(ha_15742)); (t15197 + (step5_15688 ? (0.22 * num(({ const Value t15196[] = {Value(((ph_15714 * G.TAU17_1953) * 2.0))}; call(G.sin5_1954, undefined, t15196, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t15199 + (truthy(eat_15713) ? 0.0 : 0.0)); }))); }));
double dx_15825 = (num(({ const Value t15201[] = {a2_15823}; call(G.cos4_1955, undefined, t15201, uint32_t(1)); })) * num(sg_15817)); Value dy_15826 = ({ const Value t15202[] = {a2_15823}; call(G.sin5_1954, undefined, t15202, uint32_t(1)); }); double nx_15827 = ((-num(dy_15826)) * num(w_15822)); double ny_15828 = (dx_15825 * num(w_15822));
(void)(X_15819 = ({ Value t15203 = X_15819; add(t15203, Value(((far8_15816 && !truthy(face7_15748)) ? 0.035 : 0.0))); }));
(void)({ const Value t15204 = c2_15674->v; invoke(t15204, NM(119), SITE(9678), nullptr, uint32_t(0)); });
if (equal(t_15824, TX(928))) {
{
(void)({ const Value t15205 = c2_15674->v; ({ const Value t15206[] = {({ Value t15207 = X_15819; add(t15207, Value(((dx_15825 * num(l_15821)) * 0.5))); }), add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.5))), w_15822, Value((num(l_15821) * 0.62)), Value((std::atan2(num(dy_15826), dx_15825) - (num(G.PI4_1963) / 2.0))), Value(0.0), Value(G.TAU17_1953)}; invoke(t15205, NM(324), SITE(9679), t15206, uint32_t(7)); }); });
}
} else {
if (equal(t_15824, TX(225))) {
(void)({ const Value t15208 = c2_15674->v; ({ const Value t15209[] = {({ Value t15210 = X_15819; add(t15210, Value(((dx_15825 * num(l_15821)) * 0.35))); }), add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.35))), Value((num(l_15821) * 0.62)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15208, NM(275), SITE(9680), t15209, uint32_t(5)); }); });
} else {
{
(void)({ const Value t15211 = c2_15674->v; ({ const Value t15212[] = {Value((num(X_15819) - (nx_15827 * 0.7))), Value((num(Y_15820) - (ny_15828 * 0.7)))}; invoke(t15211, NM(326), SITE(9681), t15212, uint32_t(2)); }); });
(void)({ const Value t15213 = c2_15674->v; ({ const Value t15214[] = {Value(({ Value t15216 = ({ Value t15215 = X_15819; add(t15215, Value(((dx_15825 * num(l_15821)) * 0.5))); }); (num(t15216) - (nx_15827 * (equal(t_15824, TX(929)) ? 0.9 : 1.25))); })), Value(({ Value t15217 = add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.5))); (num(t15217) - (ny_15828 * (equal(t_15824, TX(929)) ? 0.9 : 1.25))); })), ({ Value t15218 = X_15819; add(t15218, Value((dx_15825 * num(l_15821)))); }), add(Y_15820, Value((num(dy_15826) * num(l_15821))))}; invoke(t15213, NM(327), SITE(9682), t15214, uint32_t(4)); }); });
(void)({ const Value t15219 = c2_15674->v; ({ const Value t15220[] = {({ Value t15222 = ({ Value t15221 = X_15819; add(t15221, Value(((dx_15825 * num(l_15821)) * 0.5))); }); add(t15222, Value((nx_15827 * (equal(t_15824, TX(929)) ? 0.9 : 1.25)))); }), ({ Value t15223 = add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.5))); add(t15223, Value((ny_15828 * (equal(t_15824, TX(929)) ? 0.9 : 1.25)))); }), add(X_15819, Value((nx_15827 * 0.7))), add(Y_15820, Value((ny_15828 * 0.7)))}; invoke(t15219, NM(327), SITE(9683), t15220, uint32_t(4)); }); });
(void)({ const Value t15224 = c2_15674->v; invoke(t15224, NM(277), SITE(9684), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t15227 = c2_15674->v; ({ const Value t15226 = (far8_15816 ? ({ const Value t15225[] = {base12_15818, TX(930), Value(0.28)}; call(G.blend3_1968, undefined, t15225, uint32_t(3)); }) : base12_15818); set(t15227, NM(27), t15226, SITE(9685)); t15226; }); });
(void)({ const Value t15228 = c2_15674->v; invoke(t15228, NM(204), SITE(9686), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ Value t15230 = c2_15674->v; ({ const double t15229 = (num(al_15712) * 0.5); set(t15230, NM(30), Value(t15229), SITE(9687)); t15229; }); });
(void)({ const Value t15231 = line10_15693; set(c2_15674->v, NM(289), t15231, SITE(9688)); t15231; });
(void)({ const double t15232 = (lw_15692 / hs_15739); set(c2_15674->v, NM(290), Value(t15232), SITE(9689)); t15232; });
(void)({ const Value t15233 = c2_15674->v; invoke(t15233, NM(291), SITE(9690), nullptr, uint32_t(0)); });
(void)({ const Value t15234 = al_15712; set(c2_15674->v, NM(30), t15234, SITE(9691)); t15234; });
}
}
if (((near14_15690 && !far8_15816) && (equal(t_15824, TX(28)) || equal(t_15824, TX(929))))) {
{
(void)({ const Value t15235 = c2_15674->v; invoke(t15235, NM(119), SITE(9692), nullptr, uint32_t(0)); });
(void)({ const Value t15236 = c2_15674->v; ({ const Value t15237[] = {({ Value t15238 = X_15819; add(t15238, Value(((dx_15825 * num(l_15821)) * 0.18))); }), add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.18)))}; invoke(t15236, NM(326), SITE(9693), t15237, uint32_t(2)); }); });
(void)({ const Value t15239 = c2_15674->v; ({ const Value t15240[] = {add(({ Value t15241 = X_15819; add(t15241, Value(((dx_15825 * num(l_15821)) * 0.5))); }), Value((nx_15827 * 0.55))), add(add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.5))), Value((ny_15828 * 0.55))), ({ Value t15242 = X_15819; add(t15242, Value(((dx_15825 * num(l_15821)) * 0.84))); }), add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.84)))}; invoke(t15239, NM(327), SITE(9694), t15240, uint32_t(4)); }); });
(void)({ const Value t15243 = c2_15674->v; ({ const Value t15244[] = {Value((num(({ Value t15245 = X_15819; add(t15245, Value(((dx_15825 * num(l_15821)) * 0.5))); })) - (nx_15827 * 0.4))), Value((num(add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.5)))) - (ny_15828 * 0.4))), ({ Value t15246 = X_15819; add(t15246, Value(((dx_15825 * num(l_15821)) * 0.18))); }), add(Y_15820, Value(((num(dy_15826) * num(l_15821)) * 0.18)))}; invoke(t15243, NM(327), SITE(9695), t15244, uint32_t(4)); }); });
(void)({ Value t15249 = c2_15674->v; ({ const Value t15248 = ({ const Value t15247[] = {base12_15818, TX(931), Value(0.45)}; call(G.blend3_1968, undefined, t15247, uint32_t(3)); }); set(t15249, NM(27), t15248, SITE(9696)); t15248; }); });
(void)({ const Value t15250 = c2_15674->v; invoke(t15250, NM(204), SITE(9697), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tint4 60000
Value f1131(Value v_16125, Value o_16039) { 
return (truthy(get(o_16039, NM(168), SITE(10701))) ? ({ const Value t16689 = o_16039; ({ const Value t16690[] = {v_16125}; invoke(t16689, NM(168), SITE(10700), t16690, uint32_t(1)); }); }) : v_16125);
}
// function 62028
Value w1204(const Call& c) { (void)c;   const Value a2_16707 = c.fn->held_()[0]; const Value H7_16706 = c.fn->held_()[1];  Value __16733 = c[0]; Value e_16734 = c[1]; 
return listed({listed({add(a2_16707, Value((num(add(e_16734, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_16707, Value((num(add(e_16734, Value(1.0))) * 1.4))), H7_16706})});
}
// function 62041
Value w1206(const Call& c) { (void)c;      
return Value(array());
}
// function 63723
Value w1313(const Call& c) { (void)c;   const Value K2_17255 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value r4_17269 = c.fn->held_()[2];  Value B14_17319 = c[0]; 
return f1338(K2_17255, B14_17319, P15_17268, r4_17269);
}
// function 64171
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17494 = c[0]; 
Value o_17495 = ({ const Value t20499 = S44_17494; ({ const Value t20500[] = {({ const Value t20501 = S44_17494; ({ const Value t20502[] = {TX(53), TX(1123), TX(1172)}; invoke(t20501, NM(1137), SITE(12924), t20502, uint32_t(3)); }); }), ({ const Value t20503 = S44_17494; ({ const Value t20504[] = {TX(13), TX(9)}; invoke(t20503, NM(1137), SITE(12925), t20504, uint32_t(2)); }); })}; invoke(t20499, NM(1138), SITE(12926), t20500, uint32_t(2)); }); }); Value g_17496 = ({ const Value t20505 = S44_17494; ({ const Value t20506[] = {TX(1146), o_17495, made(SHAPE(272), {TX(1384)})}; invoke(t20505, NM(1139), SITE(12927), t20506, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20507 = o_17495; ({ const Value t20508[] = {get(S44_17494, NM(7), SITE(12928)), get(S44_17494, NM(522), SITE(12929)), made(SHAPE(271), {Value(0.9)})}; invoke(t20507, NM(1136), SITE(12930), t20508, uint32_t(3)); }); })});
(void)({ const Value t20509 = S44_17494; ({ const Value t20510[] = {TX(1146), Value((-16.0)), g_17496}; invoke(t20509, NM(1122), SITE(12931), t20510, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20511[] = {S44_17494, g_17496, Value(3.0)}; call(G.sniff_7556, undefined, t20511, uint32_t(3)); })});
(void)({ const bool t20512 = true; set(g_17496, NM(1141), Value(t20512), SITE(12932)); t20512; });
Value b_17497 = ({ const Value t20513 = S44_17494; ({ const Value t20514[] = {TX(1135), TX(9)}; invoke(t20513, NM(1138), SITE(12933), t20514, uint32_t(2)); }); });
(void)({ const Value t20515 = TX(1143); set(b_17497, NM(84), t20515, SITE(12934)); t20515; });
(void)(co_await Each{({ const Value t20516 = b_17497; ({ const Value t20517[] = {add(get(S44_17494, NM(7), SITE(12935)), Value(1.6)), get(S44_17494, NM(522), SITE(12936))}; invoke(t20516, NM(1136), SITE(12937), t20517, uint32_t(2)); }); })});
(void)({ const Value t20518 = TX(1385); set(b_17497, NM(361), t20518, SITE(12938)); t20518; });
(void)(co_await Each{({ const Value t20519 = g_17496; ({ const Value t20520[] = {Value((num(get(b_17497, NM(7), SITE(12939))) - 0.5)), Value((num(get(S44_17494, NM(522), SITE(12940))) - 0.05)), made(SHAPE(271), {Value(0.8)})}; invoke(t20519, NM(1136), SITE(12941), t20520, uint32_t(3)); }); })});
(void)({ const double t20521 = 1.0; set(g_17496, NM(370), Value(t20521), SITE(12942)); t20521; });
(void)({ const double t20522 = 0.3; set(g_17496, NM(1006), Value(t20522), SITE(12943)); t20522; });
(void)(co_await Each{({ const Value t20523 = S44_17494; ({ const Value t20524[] = {Value(1.5)}; invoke(t20523, NM(859), SITE(12944), t20524, uint32_t(1)); }); })});
(void)({ const Value t20525 = ({ 0.0; undefined; }); set(b_17497, NM(84), t20525, SITE(12945)); t20525; });
(void)(co_await Each{({ const Value t20526 = b_17497; ({ const Value t20527[] = {TX(1386), Value(2.0)}; invoke(t20526, NM(1140), SITE(12946), t20527, uint32_t(2)); }); })});
(void)({ const double t20528 = 1.0; set(g_17496, NM(1006), Value(t20528), SITE(12947)); t20528; });
(void)({ const Value t20529 = S44_17494; ({ const Value t20530[] = {TX(1146), Value((-18.0)), g_17496}; invoke(t20529, NM(1122), SITE(12948), t20530, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20531 = S44_17494; ({ const Value t20532[] = {({ const Value t20533 = o_17495; ({ const Value t20534[] = {TX(1387), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t20533, NM(1140), SITE(12949), t20534, uint32_t(3)); }); }), ({ const Value t20535 = b_17497; ({ const Value t20536[] = {TX(1383), Value(3.0)}; invoke(t20535, NM(1140), SITE(12950), t20536, uint32_t(2)); }); })}; invoke(t20531, NM(292), SITE(12951), t20532, uint32_t(2)); }); })});
(void)({ const double t20537 = 0.0; set(g_17496, NM(1006), Value(t20537), SITE(12952)); t20537; });
(void)({ const bool t20538 = false; set(g_17496, NM(1141), Value(t20538), SITE(12953)); t20538; });
(void)(co_await Each{({ const Value t20539[] = {S44_17494, g_17496}; call(G.pee_7557, undefined, t20539, uint32_t(2)); })});
(void)({ const Value t20540 = S44_17494; ({ const Value t20541[] = {({ const Value t20542 = b_17497; ({ const Value t20543[] = {Value(1.0)}; invoke(t20542, NM(143), SITE(12954), t20543, uint32_t(1)); }); })}; invoke(t20540, NM(453), SITE(12955), t20541, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20544 = o_17495; ({ const Value t20545[] = {Value((-1.0))}; invoke(t20544, NM(143), SITE(12956), t20545, uint32_t(1)); }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64432
Value w1390(const Call& c) { (void)c;     Value S44_17592 = c[0]; 
return ({ Obj* t21090 = object(5); copyInto(t21090, ({ const Value t21091 = S44_17592; ({ const Value t21092[] = {TX(1123)}; invoke(t21091, NM(425), SITE(13313), t21092, uint32_t(1)); }); })); t21090->put(NM(297), Value(2.0)); t21090->put(NM(597), TX(1422)); t21090->put(NM(590), Value(1.0)); t21090->put(NM(906), TX(780)); Value{t21090}; });
}
// function 64522
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17625 = c[0]; 
Value s2_17626 = ({ const Value t21252 = S44_17625; ({ const Value t21253[] = {TX(1443), null, made(SHAPE(288), {add(get(S44_17625, NM(7), SITE(13429)), Value(1.2)), get(S44_17625, NM(522), SITE(13430))})}; invoke(t21252, NM(1139), SITE(13431), t21253, uint32_t(3)); }); }); Value a2_17627 = ({ const Value t21254 = S44_17625; ({ const Value t21255[] = {TX(1135), TX(13)}; invoke(t21254, NM(1138), SITE(13432), t21255, uint32_t(2)); }); });
(void)({ const double t21256 = (-1.0); set(s2_17626, NM(370), Value(t21256), SITE(13433)); t21256; });
(void)(co_await Each{({ const Value t21257 = a2_17627; ({ const Value t21258[] = {get(S44_17625, NM(7), SITE(13434)), get(S44_17625, NM(522), SITE(13435))}; invoke(t21257, NM(1136), SITE(13436), t21258, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21259 = S44_17625; ({ const Value t21260[] = {Value(0.5)}; invoke(t21259, NM(859), SITE(13437), t21260, uint32_t(1)); }); })});
(void)({ const Value t21261 = S44_17625; ({ const Value t21262[] = {TX(1444), Value((-14.0)), a2_17627}; invoke(t21261, NM(1122), SITE(13438), t21262, uint32_t(3)); }); });
(void)({ const Value t21263 = TX(1408); set(a2_17627, NM(361), t21263, SITE(13439)); t21263; });
(void)(co_await Each{({ const Value t21264 = S44_17625; ({ const Value t21265[] = {Value(1.3)}; invoke(t21264, NM(859), SITE(13440), t21265, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21266 = a2_17627; ({ const Value t21267[] = {Value((num(get(S44_17625, NM(7), SITE(13441))) - 1.6)), get(S44_17625, NM(522), SITE(13442)), made(SHAPE(282), {Value(true)})}; invoke(t21266, NM(1136), SITE(13443), t21267, uint32_t(3)); }); })});
(void)({ const double t21268 = 1.0; set(a2_17627, NM(370), Value(t21268), SITE(13444)); t21268; });
(void)(co_await Each{({ const Value t21269 = a2_17627; ({ const Value t21270[] = {TX(929), Value(2.0)}; invoke(t21269, NM(1140), SITE(13445), t21270, uint32_t(2)); }); })});
Value b_17628 = ({ const Value t21271 = S44_17625; ({ const Value t21272[] = {TX(1210), TX(9)}; invoke(t21271, NM(1138), SITE(13446), t21272, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21273 = b_17628; ({ const Value t21274[] = {add(get(S44_17625, NM(7), SITE(13447)), Value(2.3)), get(S44_17625, NM(522), SITE(13448))}; invoke(t21273, NM(1136), SITE(13449), t21274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21275 = b_17628; ({ const Value t21276[] = {TX(1239), Value(2.5), made(SHAPE(273), {Value((-1.0))})}; invoke(t21275, NM(1140), SITE(13450), t21276, uint32_t(3)); }); })});
(void)({ const bool t21277 = true; set(s2_17626, NM(1144), Value(t21277), SITE(13451)); t21277; });
(void)({ const Value t21278 = TX(1131); set(b_17628, NM(84), t21278, SITE(13452)); t21278; });
(void)(co_await Each{({ const Value t21279 = S44_17625; ({ const Value t21280[] = {({ const Value t21281 = b_17628; ({ const Value t21282[] = {TX(1213), Value(3.0)}; invoke(t21281, NM(1140), SITE(13453), t21282, uint32_t(2)); }); }), ({ const Value t21283 = a2_17627; ({ const Value t21284[] = {TX(1386), Value(3.0)}; invoke(t21283, NM(1140), SITE(13454), t21284, uint32_t(2)); }); })}; invoke(t21279, NM(292), SITE(13455), t21280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21285 = b_17628; ({ const Value t21286[] = {Value(1.0)}; invoke(t21285, NM(143), SITE(13456), t21286, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21287 = a2_17627; ({ const Value t21288[] = {TX(1137), Value(1.5)}; invoke(t21287, NM(1140), SITE(13457), t21288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21289 = a2_17627; ({ const Value t21290[] = {Value((-1.0))}; invoke(t21289, NM(143), SITE(13458), t21290, uint32_t(1)); }); })});
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64727
static Sleeper g1440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17693 = c[0]; 
Value a2_17694 = ({ const Value t21699 = S44_17693; ({ const Value t21700[] = {({ Obj* t21701 = object(5); copyInto(t21701, ({ const Value t21702 = S44_17693; ({ const Value t21703[] = {({ const Value t21704 = S44_17693; ({ const Value t21705[] = {TX(1123), TX(53)}; invoke(t21704, NM(1137), SITE(13735), t21705, uint32_t(2)); }); })}; invoke(t21702, NM(425), SITE(13736), t21703, uint32_t(1)); }); })); t21701->put(NM(297), Value(1.0)); t21701->put(NM(597), TX(1451)); t21701->put(NM(590), Value(1.0)); t21701->put(NM(588), TX(1292)); Value{t21701}; }), TX(13)}; invoke(t21699, NM(1138), SITE(13737), t21700, uint32_t(2)); }); });
(void)({ const Value t21706 = TX(1471); set(a2_17694, NM(84), t21706, SITE(13738)); t21706; });
(void)(co_await Each{({ const Value t21707 = a2_17694; ({ const Value t21708[] = {Value((num(get(S44_17693, NM(7), SITE(13739))) - 1.0)), get(S44_17693, NM(522), SITE(13740))}; invoke(t21707, NM(1136), SITE(13741), t21708, uint32_t(2)); }); })});
(void)({ const double t21709 = 1.0; set(a2_17694, NM(370), Value(t21709), SITE(13742)); t21709; });
Value b_17695 = ({ const Value t21710 = S44_17693; ({ const Value t21711[] = {TX(1404), Value((num(get(S44_17693, NM(7), SITE(13743))) - 0.4)), get(S44_17693, NM(522), SITE(13744)), made(SHAPE(280), {TX(715)})}; invoke(t21710, NM(411), SITE(13745), t21711, uint32_t(4)); }); });
{ double i_17697 = 0.0;
for (; (i_17697 < 2.0); (i_17697 = (i_17697 + 1.0))) {
(void)(co_await Each{({ const Value t21713 = a2_17694; ({ const Value t21714[] = {TX(1472), Value(2.4)}; invoke(t21713, NM(1140), SITE(13746), t21714, uint32_t(2)); }); })});
} }
double t_17696 = 0.0;
(void)({ const Value t21715 = S44_17693; ({ const Value t21716[] = {TX(1442), Value((-22.0)), a2_17694}; invoke(t21715, NM(1122), SITE(13747), t21716, uint32_t(3)); }); });
while ((t_17696 < 1.0)) {
{
(void)(t_17696 = ({ double t21717 = t_17696; (t21717 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t21718 = b_17695; const Value t21720 = get(t21718, NM(7), SITE(13748)); const Value t21721 = add(t21720, Value(0.3)); set(t21718, NM(7), t21721, SITE(13749)); t21721; });
(void)({ const double t21722 = (5.0 * t_17696); set(b_17695, NM(145), Value(t21722), SITE(13750)); t21722; });
}
}
(void)({ const bool t21723 = true; set(b_17695, NM(1144), Value(t21723), SITE(13751)); t21723; });
if (truthy(({ const Value t21724 = S44_17693; ({ const Value t21725[] = {Value(0.35)}; invoke(t21724, NM(124), SITE(13752), t21725, uint32_t(1)); }); }))) {
{
(void)({ const Value t21726 = S44_17693; ({ const Value t21727[] = {TX(1473), Value((-10.0)), made(SHAPE(288), {add(get(S44_17693, NM(7), SITE(13753)), Value(9.0)), get(G.Z_2175, NM(568), SITE(13754))})}; invoke(t21726, NM(1122), SITE(13755), t21727, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21728 = a2_17694; ({ const Value t21729[] = {TX(1386), Value(2.0)}; invoke(t21728, NM(1140), SITE(13756), t21729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21730 = a2_17694; ({ const Value t21731[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21730, NM(143), SITE(13757), t21731, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t21732 = a2_17694; ({ const Value t21733[] = {TX(1133), Value(3.0)}; invoke(t21732, NM(1140), SITE(13758), t21733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21734 = a2_17694; ({ const Value t21735[] = {Value(1.0)}; invoke(t21734, NM(143), SITE(13759), t21735, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66697
Value w1696(const Call& c) { (void)c;   const Value S44_18258 = c.fn->held_()[0]; const Value k_18261 = c.fn->held_()[1]; const Value T6_18260 = c.fn->held_()[2];  Value q2_18264 = c[0]; Value i_18265 = c[1]; 
return ({ const Value t25858 = S44_18258; ({ const Value t25859[] = {({ const Value t25860 = Value(function(w1697, "", 0, {k_18261, q2_18264, i_18265, S44_18258, T6_18260}, 0)); call(t25860, undefined, nullptr, uint32_t(0)); })}; invoke(t25858, NM(453), SITE(16555), t25859, uint32_t(1)); }); });
}
// when 66738
Value w1699(const Call& c) { (void)c;     Value N8_18274 = c[0]; Value P16_18275 = c[1]; 
return Value(true);
}
// function 67197
Value w1755(const Call& c) { (void)c;     Value a2_18434 = c[0]; Value i_18435 = c[1]; 
(void)({ const double t26967 = 1.0; set(a2_18434, NM(370), Value(t26967), SITE(17283)); t26967; });
(void)({ const Value t26969 = ({ const Value t26968 = (equal(i_18435, Value(2.0)) ? TX(1199) : TX(1188)); set(a2_18434, NM(361), t26968, SITE(17284)); t26968; }); set(a2_18434, NM(698), t26969, SITE(17285)); t26969; });
return undefined;
}
// O2 67322
Value f1771(Value id_18486, double r4_18487, Value o_18488, Value f3_18489, Value P15_18482) { 
return ({ const Value t27181[] = {id_18486, Value(r4_18487), ({ Obj* t27182 = object(5); t27182->put(NM(1120), listed({TX(191)})); t27182->put(NM(548), Value(1.0)); t27182->put(NM(1135), Value(1.0)); t27182->put(NM(729), Value(true)); copyInto(t27182, o_18488); Value{t27182}; }), f3_18489}; call(P15_18482, undefined, t27181, uint32_t(4)); });
}
// function 69178
Value w1845(const Call& c) { (void)c;     Value a2_18762 = c[0]; 
return Value(({ const double t28941 = (-1.0); set(a2_18762, NM(370), Value(t28941), SITE(18547)); t28941; }));
}
// function 69457
Value w1897(const Call& c) { (void)c;   const Value S44_18873 = c.fn->held_()[0];  Value a2_18881 = c[0]; 
return ({ const Value t29627 = a2_18881; ({ const Value t29628[] = {({ const Value t29629 = S44_18873; ({ const Value t29630[] = {TX(1137), TX(1183), TX(1182)}; invoke(t29629, NM(1137), SITE(19006), t29630, uint32_t(3)); }); }), Value(2.6)}; invoke(t29627, NM(1140), SITE(19007), t29628, uint32_t(2)); }); });
}
// function 79148
Value w2077(const Call& c) { (void)c;   Box* flag3_20655 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20668 = c[0]; 
return Value((truthy(element(q2_20668, flag3_20655->v)) ? 1.0 : 0.0));
}
// function 80074
Value w2142(const Call& c) { (void)c;     Value v_21158 = c[0]; 
return Value(Jround((num(v_21158) * 24.0)));
}
// function 82631
Value w2289(const Call& c) { Globals& G = *now_; (void)c;     Value d_22562 = c[0]; 
return Value((num(d_22562) - ({ double t37591 = G.TAU35_2641; (t37591 * Jround((num(d_22562) / G.TAU35_2641))); })));
}
// under_2 83847
Value w2363(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_23160 = c.fn->held_()[0]; const double SP__23162 = num(c.fn->held_()[1]); const double N8_23161 = num(c.fn->held_()[2]); const Value Y2_23159 = c.fn->held_()[3];  Value p_23187 = c[0]; 
if (!truthy(p_23187)) {
return Value(9.0);
}
Value i_23188 = ({ const Value t38932[] = {Value(((num(element(p_23187, 0.0)) - num(x02_23160)) / SP__23162)), Value(0.0), Value((N8_23161 - 1.001))}; call(G.clamp4_264, undefined, t38932, uint32_t(3)); }); double j_23189 = double(i32(num(i_23188)) | i32(0.0));
return Value(({ double t38934 = (num(element(p_23187, 1.0)) - 2.0); (t38934 - num(({ const Value t38933[] = {element(Y2_23159, j_23189), element(Y2_23159, Jmin((N8_23161 - 1.0), (j_23189 + 1.0))), Value((num(i_23188) - j_23189))}; call(G.mix3_265, undefined, t38933, uint32_t(3)); }))); }));
}
// wallY 85959
Value f2522(Value X_24284, Value world_22181) { 
return ({ const Value t41981 = world_22181; ({ const Value t41982[] = {X_24284}; invoke(t41981, NM(42), SITE(26560), t41982, uint32_t(1)); }); });
}
// on14 86117
bool f2533(Value X_24381, double pad3_24382, Box* PX_22215, Value z_24375, Value box11_22180, Box* right3_22214, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192) { if (missing(pad3_24382)) pad3_24382 = 60.0; 
Value x_24383 = f2590(X_24381, z_24375, carX_22210, s2_22202, f3_22200, dz_22192);
return (less(x_24383, Value((num(get(box11_22180, NM(7), SITE(26765))) - pad3_24382)), 1) && less(x_24383, add(right3_22214->v, Value(pad3_24382)), 0));
}
// parked 86578
Value w2571(const Call& c) { (void)c;   const Value rested_22398 = c.fn->held_()[0]; const Value world_22181 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value a3_24638 = c[0]; Value b2_24639 = c[1]; 
return ({ const Value t43185 = f2449(a3_24638, b2_24639, Value(1.0), world_22181, land3_22197, L5_22237, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226); ({ const Value t43186[] = {Value(function(w2572, "", 1, {}, 2))}; invoke(t43185, NM(73), SITE(27302), t43186, uint32_t(1)); }); });
}
// function 83201
Value w2678(const Call& c) { (void)c;   const Value world_22181 = c.fn->held_()[0]; Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_25055 = c.fn->held_()[2]; const double i0_25057 = num(c.fn->held_()[3]); const double N8_25058 = num(c.fn->held_()[4]); const Value x02_25066 = c.fn->held_()[5]; const double dx_25056 = num(c.fn->held_()[6]); Box* SP_22282 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* Y_22347 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st6_22182 = c.fn->held_()[9]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box11_22180 = c.fn->held_()[18]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43666 = get(world_22181, NM(104), SITE(27588)); ({ const Value t43667[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), n3_25054->v, z_25055, Value(i0_25057), Value(N8_25058), x02_25066, Value(dx_25056), SP_22282->v, Y_22347->v}; invoke(t43666, NM(1115), SITE(27589), t43667, uint32_t(9)); }); });
}
// function 88157
Value w2751(const Call& c) { (void)c;   const Value R6_25499 = c.fn->held_()[0]; Box* u_25519 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_25496 = c.fn->held_()[2]; const Value K2_25493 = c.fn->held_()[3];  Value z_25520 = c[0]; Value n3_25521 = c[1]; 
Value X_25522 = ({ Value t44385 = ({ const Value t44380 = R6_25499; ({ const Value t44381[] = {z_25520}; invoke(t44380, NM(481), SITE(28140), t44381, uint32_t(1)); }); }); add(t44385, Value((({ Value t44384 = u_25519->v; (num(t44384) * num(({ const Value t44382 = R6_25499; ({ const Value t44383[] = {z_25520}; invoke(t44382, NM(4), SITE(28141), t44383, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t44386 = c2_25496; const Value t44387 = element(t44386, (truthy(n3_25521) ? TX(257) : TX(258))); ({ const Value t44388[] = {({ const Value t44389 = K2_25493; ({ const Value t44390[] = {X_25522, z_25520}; invoke(t44389, NM(523), SITE(28142), t44390, uint32_t(2)); }); }), ({ const Value t44391 = K2_25493; ({ const Value t44392[] = {({ const Value t44393 = get(K2_25493, NM(104), SITE(28143)); ({ const Value t44394[] = {X_25522, z_25520}; invoke(t44393, NM(81), SITE(28144), t44394, uint32_t(2)); }); }), z_25520}; invoke(t44391, NM(524), SITE(28145), t44392, uint32_t(2)); }); })}; call(t44387, t44386, t44388, uint32_t(2)); }); });
return undefined;
}
// path4 90480
Value f2808(double up6_25883, Box* pen__25879, Value N8_25845, Value i0_25844, Value dx_25847, Value c2_25852, Value x02_25846, Value SP_25848, Value Y_25849, double m3_25877, Value K2_25841) { 
(void)(pen__25879->v = Value(false));
{ double i_25884 = 0.0;
for (; less(Value(i_25884), N8_25845, 0); (i_25884 = (i_25884 + 1.0))) {
{
if (!f2806((num(add(i0_25844, Value(i_25884))) * num(dx_25847)), K2_25841)) {
{
(void)(pen__25879->v = Value(false));
continue;
}
}
(void)({ const Value t45066 = c2_25852; const Value t45067 = element(t45066, (truthy(pen__25879->v) ? TX(257) : TX(258))); ({ const Value t45068[] = {add(x02_25846, Value((i_25884 * num(SP_25848)))), Value((num(element(Y_25849, i_25884)) - (up6_25883 * m3_25877)))}; call(t45067, t45066, t45068, uint32_t(2)); }); });
(void)(pen__25879->v = Value(true));
}
} }
return undefined;
}
// corner2 97143
Value f2951(Value K2_26908, Value P15_26909, double a2_26910, double w_26911, double h4_26912, Value C7_26913, Value D11_26914, Value name_26915, Value s2_26916) { Globals& G = *now_; 
Value L5_26917 = get(K2_26908, NM(207), SITE(29811));
(void)({ const Value t47174 = P15_26909; ({ const Value t47175[] = {Value(a2_26910), Value(0.0), Value(w_26911), Value(h4_26912), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t47174, NM(488), SITE(29812), t47175, uint32_t(5)); }); });
(void)({ const Value t47176 = P15_26909; ({ const Value t47177[] = {listed({listed({Value(a2_26910), Value(0.2)}), listed({Value(a2_26910), Value(3.8)}), listed({Value((a2_26910 + w_26911)), Value(3.8)}), listed({Value((a2_26910 + w_26911)), Value(0.2)})}), ({ const Value t47178 = K2_26908; ({ const Value t47179[] = {({ const Value t47180 = K2_26908; ({ const Value t47181[] = {({ const Value t47182 = L5_26917; ({ const Value t47183[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t47182, NM(193), SITE(29813), t47183, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t47184 = L5_26917; ({ const Value t47185[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47184, NM(220), SITE(29814), t47185, uint32_t(4)); }); }))))}; invoke(t47180, NM(480), SITE(29815), t47181, uint32_t(3)); }); })}; invoke(t47178, NM(479), SITE(29816), t47179, uint32_t(1)); }); }), Value(false)}; invoke(t47176, NM(487), SITE(29817), t47177, uint32_t(3)); }); });
if (less(get(P15_26909, NM(302), SITE(29818)), Value(4.0), 1)) {
(void)({ const Value t47186[] = {K2_26908, P15_26909, Value(function(w2952, "", 2, {s2_26916, Value(w_26911), Value(a2_26910)}, 2))}; call(G.alive_2632, undefined, t47186, uint32_t(3)); });
}
{ double e_26927 = 0.0;
for (; (e_26927 < 4.0); (e_26927 = (e_26927 + 1.0))) {
{
double y_26928 = (4.4 + ((e_26927 * (h4_26912 - 5.4)) / 4.0));
(void)({ const Value t47188 = P15_26909; ({ const Value t47189[] = {Value((a2_26910 - 0.3)), Value(y_26928), Value((w_26911 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t47188, NM(488), SITE(29819), t47189, uint32_t(6)); }); });
(void)({ const Value t47190[] = {K2_26908, P15_26909, Value(a2_26910), Value((y_26928 + 0.25)), Value((a2_26910 + w_26911)), Value((y_26928 + 0.25)), Value(Jround((w_26911 * 1.2))), (truthy(double(i32(e_26927) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_26909, NM(302), SITE(29820)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_26927 * 0.3)))}; call(G.bulbs_3050, undefined, t47190, uint32_t(10)); });
}
} }
Value l_26918 = ({ const Value t47191[] = {Value(18.0), Value(function(w2953, "", 1, {Value(a2_26910), Value(w_26911), Value(h4_26912)}, 2))}; call(G.ring2_3053, undefined, t47191, uint32_t(2)); });
(void)({ const Value t47192[] = {K2_26908, P15_26909, listed({l_26918}), D11_26914, Value(1.8)}; call(G.tube5_2851, undefined, t47192, uint32_t(5)); });
{
double g_26930 = Jmin(2.6, ((w_26911 / num(lengthOf(name_26915, SITE(29821)))) * 1.5)); double b_26931 = (((num(lengthOf(name_26915, SITE(29822))) * g_26930) * 0.44) + 1.6);
(void)({ const Value t47193 = P15_26909; ({ const Value t47194[] = {Value(((a2_26910 + (w_26911 / 2.0)) - (b_26931 / 2.0))), Value(((h4_26912 * 0.62) - (g_26930 * 0.3))), Value(b_26931), Value((g_26930 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t47193, NM(488), SITE(29823), t47194, uint32_t(5)); }); });
(void)({ const Value t47195[] = {K2_26908, P15_26909, name_26915, Value((a2_26910 + (w_26911 / 2.0))), Value((h4_26912 * 0.62)), Value(g_26930), C7_26913, ({ const Value t47196[] = {K2_26908, s2_26916}; call(G.flick2_2853, undefined, t47196, uint32_t(2)); })}; call(G.word2_3051, undefined, t47195, uint32_t(8)); });
}
(void)({ const Value t47197[] = {K2_26908, P15_26909, Value(function(w2954, "", 2, {Value(a2_26910), Value(h4_26912), Value(w_26911), C7_26913}, 2))}; call(G.alive_2632, undefined, t47197, uint32_t(3)); });
return undefined;
}
// function 100874
Value w3092(const Call& c) { (void)c;   const double X_27878 = num(c.fn->held_()[0]);  Value q2_27882 = c[0]; 
return Value(((equal(get(q2_27882, NM(83), SITE(31131)), TX(486)) && less(Value(X_27878), add(get(q2_27882, NM(103), SITE(31132)), Value(30.0)), 1)) && (X_27878 < (num(get(q2_27882, NM(101), SITE(31133))) - 40.0))));
}
// at19 103362
Value f3164(double e_28497, double id_28458, Value time_28457) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t50653[] = {Value(id_28458), Value(e_28497)}; call(G.hash_268, undefined, t50653, uint32_t(2)); })) - 0.5)))), Value(({ double t50655 = (num(add(Value(2.35), ({ const Value t50654[] = {Value(id_28458), Value(e_28497), Value(2.0)}; call(G.hash_268, undefined, t50654, uint32_t(3)); }))) - 0.3); (t50655 + (0.03 * std::sin(((num(time_28457) * 4.0) + e_28497)))); }))});
}
// tiled 103986
Value f3200(Value K2_28843, Value P15_28844, double a2_28845, double w_28846, double y_28847, double h4_28848, double over__28849, Value col_28850, bool big4_28851) { Globals& G = *now_; 
(void)({ const Value t51344 = P15_28844; ({ const Value t51345[] = {listed({listed({Value((a2_28845 - over__28849)), Value(y_28847)}), listed({Value((a2_28845 + 0.25)), Value((y_28847 + h4_28848))}), listed({Value(((a2_28845 + w_28846) - 0.25)), Value((y_28847 + h4_28848))}), listed({Value(((a2_28845 + w_28846) + over__28849)), Value(y_28847)})}), col_28850}; invoke(t51344, NM(487), SITE(32328), t51345, uint32_t(2)); }); });
if (!big4_28851) {
return undefined;
}
Value l_28852 = Value(array());
{ double e_28853 = 1.0;
for (; (e_28853 < 15.0); (e_28853 = (e_28853 + 1.0))) {
{
double u_28854 = (e_28853 / 15.0);
(void)({ const Value t51347 = l_28852; ({ const Value t51348[] = {listed({listed({({ const Value t51349[] = {Value((a2_28845 - over__28849)), Value(((a2_28845 + w_28846) + over__28849)), Value(u_28854)}; call(G.mix3_265, undefined, t51349, uint32_t(3)); }), Value(y_28847)}), listed({({ const Value t51350[] = {Value((a2_28845 + 0.25)), Value(((a2_28845 + w_28846) - 0.25)), Value(u_28854)}; call(G.mix3_265, undefined, t51350, uint32_t(3)); }), Value((y_28847 + h4_28848))})})}; invoke(t51347, NM(2), SITE(32329), t51348, uint32_t(1)); }); });
}
} }
(void)({ const Value t51351 = P15_28844; ({ const Value t51352[] = {l_28852, ({ const Value t51353[] = {K2_28843, Value(0.15)}; call(G.shade7_3279, undefined, t51353, uint32_t(2)); }), Value(0.6)}; invoke(t51351, NM(210), SITE(32330), t51352, uint32_t(3)); }); });
(void)({ const Value t51354 = P15_28844; ({ const Value t51355[] = {listed({listed({listed({Value((a2_28845 + 0.25)), Value((y_28847 + h4_28848))}), listed({Value(((a2_28845 + w_28846) - 0.25)), Value((y_28847 + h4_28848))})})}), ({ const Value t51356[] = {K2_28843, Value(0.35)}; call(G.shade7_3279, undefined, t51356, uint32_t(2)); }), Value(1.3)}; invoke(t51354, NM(210), SITE(32331), t51355, uint32_t(3)); }); });
return undefined;
}
// block4 104098
Value f3210(Value K2_28935, Value P15_28936, Value r4_28937, Value mat5_28938, double i_28939, double W9_28940, double X_28941) { Globals& G = *now_; 
const Value t51576 = K2_28935; needObject(t51576); Value L5_28942 = get(t51576, NM(207), SITE(32407)); Value c2_28943 = get(t51576, NM(186), SITE(32408)); Value u_28944 = ({ const Value t51577[] = {Value(1.0)}; call(r4_28937, undefined, t51577, uint32_t(1)); }); bool big4_28945 = less(get(P15_28936, NM(302), SITE(32409)), Value(4.0), 1);


if (less(u_28944, Value(0.3), 0)) {
{
double fl_28975 = (7.0 + double(i32((num(({ const Value t51578[] = {Value(2.0)}; call(r4_28937, undefined, t51578, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28976 = 3.05; double top3_28977 = (3.8 + (fl_28975 * h4_28976)); double w_28978 = (17.0 + (5.0 * num(({ const Value t51579[] = {Value(3.0)}; call(r4_28937, undefined, t51579, uint32_t(1)); })))); double n3_28979 = (4.0 + double(i32((num(({ const Value t51580[] = {Value(4.0)}; call(r4_28937, undefined, t51580, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall6_28980 = ({ const Value t51581[] = {({ Value t51583 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t51583, double(i32((num(({ const Value t51582[] = {Value(5.0)}; call(r4_28937, undefined, t51582, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28938, undefined, t51581, uint32_t(1)); }); Value rim4_28981 = ({ const Value t51584[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28938, undefined, t51584, uint32_t(1)); });
(void)({ const Value t51585 = P15_28936; ({ const Value t51586[] = {Value(1.0), Value(0.0), Value(w_28978), Value(top3_28977), wall6_28980}; invoke(t51585, NM(488), SITE(32410), t51586, uint32_t(5)); }); });
(void)f3212(1.0, w_28978, MISSING, i_28939, P15_28936, K2_28935, L5_28942, big4_28945, X_28941);
(void)f3211(1.0, 3.8, w_28978, (fl_28975 * h4_28976), n3_28979, fl_28975, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28939, c2_28943, P15_28936, K2_28935, L5_28942);
Value l_28982 = Value(array()); Value ac_28983 = Value(array());
{ double e_28984 = 0.0;
for (; (e_28984 < fl_28975); (e_28984 = (e_28984 + 1.0))) {
{ double k_28985 = 0.0;
for (; (k_28985 < n3_28979); (k_28985 = (k_28985 + 1.0))) {
{
double a2_28986 = (1.0 + ((w_28978 * (k_28985 + 0.08)) / n3_28979)); double y_28987 = (3.8 + (e_28984 * h4_28976));
(void)({ const Value t51589 = l_28982; ({ const Value t51590[] = {listed({listed({Value(a2_28986), Value((y_28987 + 1.0))}), listed({Value((a2_28986 + ((w_28978 / n3_28979) * 0.84))), Value((y_28987 + 1.0))})}), listed({listed({Value(a2_28986), Value((y_28987 + 0.1))}), listed({Value((a2_28986 + ((w_28978 / n3_28979) * 0.84))), Value((y_28987 + 0.1))})})}; invoke(t51589, NM(2), SITE(32411), t51590, uint32_t(2)); }); });
if (less(({ const Value t51591[] = {Value(i_28939), Value(e_28984), Value((k_28985 + 20.0))}; call(G.hash_268, undefined, t51591, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51592 = ac_28983; ({ const Value t51593[] = {listed({Value((a2_28986 + ((w_28978 / n3_28979) * 0.7))), Value((y_28987 + 0.12))})}; invoke(t51592, NM(2), SITE(32412), t51593, uint32_t(1)); }); });
}
if ((big4_28945 && less(({ const Value t51594[] = {Value(i_28939), Value(e_28984), Value((k_28985 + 40.0))}; call(G.hash_268, undefined, t51594, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t51595 = P15_28936; ({ const Value t51596[] = {Value((a2_28986 + 0.3)), Value((y_28987 + 0.3)), Value(1.2), Value(0.8), ({ const Value t51597[] = {({ Value t51599 = G.FRUIT3_3260; element(t51599, Jmod(({ double t51598 = e_28984; (t51598 + k_28985); }), 5.0)); })}; call(mat5_28938, undefined, t51597, uint32_t(1)); }), Value(false)}; invoke(t51595, NM(488), SITE(32413), t51596, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t51600 = P15_28936; ({ const Value t51601[] = {l_28982, rim4_28981, Value(1.0)}; invoke(t51600, NM(210), SITE(32414), t51601, uint32_t(3)); }); });
(void)({ const Value t51602 = c2_28943; invoke(t51602, NM(119), SITE(32415), nullptr, uint32_t(0)); });
for (Walk t51603(ac_28983); t51603.next();) { const Value t51604 = listOf(t51603.now()); Value a2_28988 = element(t51604, 0.0); Value y_28989 = element(t51604, 1.0);
(void)({ const Value t51605 = c2_28943; ({ const Value t51606[] = {({ const Value t51607 = P15_28936; ({ const Value t51608[] = {a2_28988}; invoke(t51607, NM(481), SITE(32416), t51608, uint32_t(1)); }); }), ({ const Value t51609 = P15_28936; ({ const Value t51610[] = {add(y_28989, Value(0.6))}; invoke(t51609, NM(485), SITE(32417), t51610, uint32_t(1)); }); }), Value((0.85 * num(get(P15_28936, NM(302), SITE(32418))))), Value((0.6 * num(get(P15_28936, NM(302), SITE(32419)))))}; invoke(t51605, NM(120), SITE(32420), t51606, uint32_t(4)); }); });
}
(void)({ const Value t51612 = ({ const Value t51611[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28938, undefined, t51611, uint32_t(1)); }); set(c2_28943, NM(27), t51612, SITE(32421)); t51612; });
(void)({ const Value t51613 = c2_28943; invoke(t51613, NM(204), SITE(32422), nullptr, uint32_t(0)); });
(void)({ const Value t51614 = P15_28936; ({ const Value t51615[] = {Value(2.4), Value(top3_28977), Value(3.0), Value(2.2), ({ const Value t51616[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28938, undefined, t51616, uint32_t(1)); })}; invoke(t51614, NM(488), SITE(32423), t51615, uint32_t(5)); }); });
(void)({ const Value t51617 = P15_28936; ({ const Value t51618[] = {Value((w_28978 - 3.4)), Value(top3_28977), Value(2.4), Value(1.4), wall6_28980}; invoke(t51617, NM(488), SITE(32424), t51618, uint32_t(5)); }); });
if (less(({ const Value t51619[] = {Value(6.0)}; call(r4_28937, undefined, t51619, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t51620 = P15_28936; ({ const Value t51621[] = {listed({listed({listed({Value((w_28978 - 2.0)), Value((top3_28977 + 1.4))}), listed({Value((w_28978 - 2.0)), Value((top3_28977 + 6.0))})})}), ({ const Value t51622[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28938, undefined, t51622, uint32_t(1)); }), Value(1.2)}; invoke(t51620, NM(210), SITE(32425), t51621, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28944, Value(0.52), 0)) {
{
double fl_28990 = (15.0 + double(i32((num(({ const Value t51623[] = {Value(2.0)}; call(r4_28937, undefined, t51623, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_28991 = (7.0 + (fl_28990 * 3.6)); double w_28992 = (16.0 + (4.0 * num(({ const Value t51624[] = {Value(3.0)}; call(r4_28937, undefined, t51624, uint32_t(1)); })))); double a2_28993 = (2.0 + (2.0 * num(({ const Value t51625[] = {Value(4.0)}; call(r4_28937, undefined, t51625, uint32_t(1)); })))); Value glass3_28994 = ({ const Value t51626[] = {({ Value t51628 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t51628, double(i32((num(({ const Value t51627[] = {Value(5.0)}; call(r4_28937, undefined, t51627, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28938, undefined, t51626, uint32_t(1)); }); Value q2_28995 = ({ Value t51631 = G.NEON3_3193; element(t51631, ({ Value t51630 = G.COLS4_3194; element(t51630, double(i32((num(({ const Value t51629[] = {Value(7.0)}; call(r4_28937, undefined, t51629, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t51632 = P15_28936; ({ const Value t51633[] = {Value((a2_28993 - 1.6)), Value(0.0), Value((w_28992 + 3.2)), Value(7.0), ({ const Value t51634[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28938, undefined, t51634, uint32_t(1)); })}; invoke(t51632, NM(488), SITE(32426), t51633, uint32_t(5)); }); });
(void)f3212((a2_28993 - 1.4), (w_28992 + 2.8), 4.4, i_28939, P15_28936, K2_28935, L5_28942, big4_28945, X_28941);
(void)({ const Value t51635 = P15_28936; ({ const Value t51636[] = {Value(a2_28993), Value(7.0), Value(w_28992), Value((top3_28991 - 7.0)), glass3_28994}; invoke(t51635, NM(488), SITE(32427), t51636, uint32_t(5)); }); });
(void)f3211(a2_28993, 7.0, w_28992, (top3_28991 - 7.0), 6.0, fl_28990, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28939, c2_28943, P15_28936, K2_28935, L5_28942);
(void)({ const Value t51637 = P15_28936; ({ const Value t51638[] = {({ const Value t51639 = global(NM(122), SITE(32428)); ({ const Value t51640[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3213, "", 2, {Value(a2_28993), Value(w_28992), Value(top3_28991)}, 2))}; invoke(t51639, NM(123), SITE(32429), t51640, uint32_t(2)); }); }), ({ const Value t51641 = K2_28935; ({ const Value t51642[] = {get(K2_28935, NM(49), SITE(32430)), Value(0.28)}; invoke(t51641, NM(479), SITE(32431), t51642, uint32_t(2)); }); }), Value(0.7)}; invoke(t51637, NM(210), SITE(32432), t51638, uint32_t(3)); }); });
if (less(({ const Value t51643[] = {Value(6.0)}; call(r4_28937, undefined, t51643, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51644 = P15_28936; ({ const Value t51645[] = {listed({listed({Value(a2_28993), Value(top3_28991)}), listed({Value(a2_28993), Value((top3_28991 + 7.0))}), listed({Value((a2_28993 + (w_28992 * 0.6))), Value(top3_28991)})}), glass3_28994}; invoke(t51644, NM(487), SITE(32433), t51645, uint32_t(2)); }); });
} else {
(void)({ const Value t51646 = P15_28936; ({ const Value t51647[] = {Value((a2_28993 + (w_28992 * 0.2))), Value(top3_28991), Value((w_28992 * 0.6)), Value(5.0), glass3_28994}; invoke(t51646, NM(488), SITE(32434), t51647, uint32_t(5)); }); });
}
(void)({ const Value t51648[] = {K2_28935, P15_28936, listed({listed({listed({Value(a2_28993), Value(7.0)}), listed({Value(a2_28993), Value(top3_28991)}), listed({Value((a2_28993 + w_28992)), Value(top3_28991)}), listed({Value((a2_28993 + w_28992)), Value(7.0)})})}), q2_28995, Value(1.4)}; call(G.tube6_3200, undefined, t51648, uint32_t(5)); });
if (less(get(L5_28942, NM(65), SITE(32435)), Value(0.01), 1)) {
{
(void)({ const Value t51651 = ({ const Value t51649 = K2_28935; ({ const Value t51650[] = {G.RED13_3277, get(L5_28942, NM(65), SITE(32436))}; invoke(t51649, NM(479), SITE(32437), t51650, uint32_t(2)); }); }); set(c2_28943, NM(27), t51651, SITE(32438)); t51651; });
(void)({ const Value t51652 = c2_28943; ({ const Value t51653[] = {Value((num(({ const Value t51654 = P15_28936; ({ const Value t51655[] = {Value((a2_28993 + (w_28992 / 2.0)))}; invoke(t51654, NM(481), SITE(32439), t51655, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t51656 = P15_28936; ({ const Value t51657[] = {Value((top3_28991 + 7.4))}; invoke(t51656, NM(485), SITE(32440), t51657, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t51652, NM(46), SITE(32441), t51653, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28944, Value(0.66), 0)) {
{
double top3_28998 = 21.0; Value wall6_28999 = ({ const Value t51658[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28938, undefined, t51658, uint32_t(1)); });
(void)({ const Value t51659 = P15_28936; ({ const Value t51660[] = {Value(0.0), Value(0.0), Value((W9_28940 - 2.0)), Value(top3_28998), wall6_28999}; invoke(t51659, NM(488), SITE(32442), t51660, uint32_t(5)); }); });
(void)f3211(12.0, 5.4, (W9_28940 - 15.0), (top3_28998 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28939, c2_28943, P15_28936, K2_28935, L5_28942);
(void)({ const Value t51661 = P15_28936; ({ const Value t51662[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t51663[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28938, undefined, t51663, uint32_t(1)); })}; invoke(t51661, NM(488), SITE(32443), t51662, uint32_t(5)); }); });
(void)({ const Value t51664[] = {K2_28935, P15_28936, Value(function(w3214, "", 2, {Value(i_28939)}, 2))}; call(G.alive_2632, undefined, t51664, uint32_t(3)); });
(void)f3212(0.0, (W9_28940 - 2.0), 4.6, i_28939, P15_28936, K2_28935, L5_28942, big4_28945, X_28941);
(void)({ const Value t51665 = P15_28936; ({ const Value t51666[] = {Value((-0.2)), Value(top3_28998), Value((W9_28940 - 1.6)), Value(0.7), ({ const Value t51667[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28938, undefined, t51667, uint32_t(1)); })}; invoke(t51665, NM(488), SITE(32444), t51666, uint32_t(5)); }); });
for (Walk t51668(listed({Value(2.0), Value(9.0), Value(16.0)})); t51668.next();) { Value a2_29013 = t51668.now();
(void)({ const Value t51669[] = {K2_28935, P15_28936, a2_29013, Value(7.5), Value((2.0 + double(i32(num(a2_29013)) & i32(3.0)))), ({ const Value t51670[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_28938, undefined, t51670, uint32_t(1)); })}; call(G.plant4_3252, undefined, t51669, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28944, Value(0.94), 0)) {
{
{ Box* e_29014 = box(Value(0.0));
for (bool t51671 = false;; t51671 = true) { if (t51671) { e_29014 = box(e_29014->v); (e_29014->v = Value((num(e_29014->v) + 1.0)));
 } if (!less(e_29014->v, Value(4.0), 0)) break;
{
double G23_29015 = 5.2; Value rr2_29016 = Value(function(w3215, "rr2", 1, {K2_28935, Value(i_28939), Value(reinterpret_cast<uint64_t>(e_29014), 0)}, 2));
if (less(f3215(Value(0.0), K2_28935, i_28939, e_29014), Value(0.95), 1)) {
continue;
}
(void)({ Value t51677 = ({ const Value t51672[] = {K2_28935, ({ const Value t51673 = P15_28936; ({ const Value t51674[] = {Value(((num(e_29014->v) * G23_29015) + 0.4))}; invoke(t51673, NM(481), SITE(32445), t51674, uint32_t(1)); }); }), ({ const Value t51675 = P15_28936; ({ const Value t51676[] = {Value(0.0)}; invoke(t51675, NM(485), SITE(32446), t51676, uint32_t(1)); }); }), get(P15_28936, NM(302), SITE(32447)), get(P15_28936, NM(190), SITE(32448))}; call(G.pen5_3198, undefined, t51672, uint32_t(5)); }); Value t51678 = add(Value((i_28939 * 5.0)), e_29014->v); f3170(K2_28935, t51677, rr2_29016, mat5_28938, t51678, G23_29015, Value(((X_28941 + (num(e_29014->v) * G23_29015)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t51679[] = {Value(8.0)}; call(r4_28937, undefined, t51679, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51680 = P15_28936; ({ const Value t51681[] = {Value(2.0), Value(0.0), Value((W9_28940 - 5.0)), Value(1.1), ({ const Value t51682[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28938, undefined, t51682, uint32_t(1)); })}; invoke(t51680, NM(488), SITE(32449), t51681, uint32_t(5)); }); });
(void)({ const Value t51683[] = {K2_28935, P15_28936, Value(3.0), Value(12.0), Value(3.0), ({ const Value t51684[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_28938, undefined, t51684, uint32_t(1)); })}; call(G.plant4_3252, undefined, t51683, uint32_t(6)); });
(void)({ const Value t51685 = P15_28936; ({ const Value t51686[] = {({ const Value t51687[] = {Value(double(i32(i_28939) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_3211, undefined, t51687, uint32_t(7)); }), ({ const Value t51688[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_28938, undefined, t51688, uint32_t(1)); })}; invoke(t51685, NM(487), SITE(32450), t51686, uint32_t(2)); }); });
(void)({ const Value t51689 = P15_28936; ({ const Value t51690[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t51691[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28938, undefined, t51691, uint32_t(1)); })}; invoke(t51689, NM(487), SITE(32451), t51690, uint32_t(2)); }); });
(void)({ const Value t51692 = P15_28936; ({ const Value t51693[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t51694[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28938, undefined, t51694, uint32_t(1)); })}; invoke(t51692, NM(488), SITE(32452), t51693, uint32_t(5)); }); });
(void)({ const Value t51695 = P15_28936; ({ const Value t51696[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t51697[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28938, undefined, t51697, uint32_t(1)); })}; invoke(t51695, NM(722), SITE(32453), t51696, uint32_t(2)); }); });
(void)({ const Value t51698[] = {K2_28935, P15_28936, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_3193, NM(24), SITE(32454)), Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t51698, uint32_t(6)); });
}
} else {
{
double fl_29018 = (8.0 + double(i32((num(({ const Value t51699[] = {Value(9.0)}; call(r4_28937, undefined, t51699, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t51700 = P15_28936; ({ const Value t51701[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_29018 * 3.3)), ({ const Value t51702[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28938, undefined, t51702, uint32_t(1)); })}; invoke(t51700, NM(488), SITE(32455), t51701, uint32_t(5)); }); });
(void)({ const Value t51703 = P15_28936; ({ const Value t51704[] = {({ const Value t51707 = ({ const Value t51705 = global(NM(122), SITE(32456)); ({ const Value t51706[] = {made(SHAPE(6), {Value(fl_29018)}), Value(function(w3216, "", 2, {}, 2))}; invoke(t51705, NM(123), SITE(32457), t51706, uint32_t(2)); }); }); ({ const Value t51708[] = {({ const Value t51709 = global(NM(122), SITE(32458)); ({ const Value t51710[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3217, "", 2, {Value(fl_29018)}, 2))}; invoke(t51709, NM(123), SITE(32459), t51710, uint32_t(2)); }); })}; invoke(t51707, NM(358), SITE(32460), t51708, uint32_t(1)); }); }), ({ const Value t51711[] = {K2_28935, Value(0.28)}; call(G.shade7_3279, undefined, t51711, uint32_t(2)); }), Value(0.7)}; invoke(t51703, NM(210), SITE(32461), t51704, uint32_t(3)); }); });
(void)({ const Value t51712 = P15_28936; ({ const Value t51713[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_29018 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_29018 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_29018 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_29018 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_29018 * 3.3) + 11.0))})})}), ({ const Value t51714[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28938, undefined, t51714, uint32_t(1)); }), Value(1.6)}; invoke(t51712, NM(210), SITE(32462), t51713, uint32_t(3)); }); });
if (less(get(L5_28942, NM(65), SITE(32463)), Value(0.01), 1)) {
(void)({ const Value t51715[] = {K2_28935, P15_28936, listed({listed({Value(22.0), Value(((fl_29018 * 3.3) + 14.0))})}), G.RED13_3277, Value(1.0), Value(1.0)}; call(G.lampRow_3258, undefined, t51715, uint32_t(6)); });
}
}
}
return undefined;
}
// at19 105483
Value f3232(Value X_29133, Value z_29134, Value PX_29126, Value PY_29127, Value H7_29130) { 
return listed({({ const Value t52054[] = {X_29133, z_29134}; call(PX_29126, undefined, t52054, uint32_t(2)); }), ({ const Value t52055[] = {H7_29130, z_29134}; call(PY_29127, undefined, t52055, uint32_t(2)); })});
}
// function 105873
Value w3268(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29479 = c.fn->held_()[0]; const Value y_29480 = c.fn->held_()[1]; const double m3_29470 = num(c.fn->held_()[2]); const Value ink2_29474 = c.fn->held_()[3];  Value K3_29485 = c[0]; 
return ({ const Value t52736[] = {K3_29485, x_29479, y_29480, Value(m3_29470), ink2_29474}; call(G.pen5_3198, undefined, t52736, uint32_t(5)); });
}
// r4 112095
Value f3342(double e_30179, Value world_30159, Value n3_30150, Box* i_30173) { Globals& G = *now_; 
return ({ const Value t54143[] = {get(world_30159, NM(516), SITE(33861)), Value(((1750.0 + e_30179) + (num(n3_30150) * 7.0))), i_30173->v}; call(G.hash_268, undefined, t54143, uint32_t(3)); });
}
// r4 114165
Value f3382(double n3_30585, double i_30569) { Globals& G = *now_; 
return ({ const Value t55182[] = {Value(i_30569), Value(n3_30585), Value(91.0)}; call(G.hash_268, undefined, t55182, uint32_t(3)); });
}
// function 115551
Value w3411(const Call& c) { (void)c;   const Value q2_30699 = c.fn->held_()[0]; Box* k_30792 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30793 = c[0]; 
double x_30794 = ({ double t55803 = ({ double t55802 = ({ Value t55801 = ({ Value t55800 = get(q2_30699, NM(1718), SITE(34786)); element(t55800, k_30792->v); }); (num(t55801) - num(get(o_30793, NM(103), SITE(34787)))); }); (t55802 * num(get(o_30793, NM(370), SITE(34788)))); }); (t55803 - (num(get(o_30793, NM(85), SITE(34789))) / 2.0)); });
return Value(((x_30794 < (10.0 + (({ Value t55804 = get(o_30793, NM(296), SITE(34790)); (num(t55804) * num(get(o_30793, NM(296), SITE(34791)))); }) / 5.0))) && (x_30794 > ((-num(get(o_30793, NM(85), SITE(34792)))) - 2.0))));
}
// function 116993
Value w3423(const Call& c) { (void)c;     Value v_30902 = c[0]; 
return Value((num(v_30902) * 0.7));
}
// belt 117959
Value f3538(Value K2_31583, Value Q6_31584, Value U2_31585, double z_31586) { Globals& G = *now_; 
if (truthy(get(K2_31583, NM(1728), SITE(35859)))) {
{
(void)({ const Value t57538 = K2_31583; ({ const Value t57539[] = {TX(966), made(SHAPE(565), {Value(z_31586), Value(5.2)})}; invoke(t57538, NM(1728), SITE(35860), t57539, uint32_t(2)); }); });
return undefined;
}
}
const Value t57540 = K2_31583; needObject(t57540); Value c2_31587 = get(t57540, NM(186), SITE(35861)); Value time_31588 = get(t57540, NM(507), SITE(35862)); const Value t57542 = listOf(({ const Value t57541[] = {K2_31583, Value(z_31586), Value(6.0)}; call(G.span3_3705, undefined, t57541, uint32_t(3)); })); Value x02_31589 = element(t57542, 0.0); Value x12_31590 = element(t57542, 1.0); double a2_31591 = Jmax(num(x02_31589), num(add(({ const Value t57543 = Q6_31584; ({ const Value t57544[] = {Value(z_31586)}; invoke(t57543, NM(60), SITE(35863), t57544, uint32_t(1)); }); }), Value(14.0)))); double b_31592 = Jmin(num(x12_31590), (num(({ const Value t57545 = Q6_31584; ({ const Value t57546[] = {Value(z_31586)}; invoke(t57545, NM(129), SITE(35864), t57546, uint32_t(1)); }); })) - 14.0)); double m3_31593 = ({ Value t57547 = get(K2_31583, NM(116), SITE(35865)); (num(t57547) / num(add(Value(z_31586), get(K2_31583, NM(517), SITE(35866))))); }); double H7_31594 = 5.2;
if ((b_31592 <= a2_31591)) {
return undefined;
}

(void)({ const Value t57548 = c2_31587; invoke(t57548, NM(119), SITE(35867), nullptr, uint32_t(0)); });
{ double X_31600 = (std::ceil((a2_31591 / 9.0)) * 9.0);
for (; (X_31600 < b_31592); (void)(X_31600 = (X_31600 + 9.0))) {
{
(void)({ const Value t57550 = c2_31587; ({ const Value t57551[] = {({ const Value t57552 = K2_31583; ({ const Value t57553[] = {Value((X_31600 - 0.7)), Value(z_31586)}; invoke(t57552, NM(523), SITE(35868), t57553, uint32_t(2)); }); }), f3539(X_31600, 0.0, K2_31583, Q6_31584, z_31586)}; invoke(t57550, NM(326), SITE(35869), t57551, uint32_t(2)); }); });
(void)({ const Value t57554 = c2_31587; ({ const Value t57555[] = {({ const Value t57556 = K2_31583; ({ const Value t57557[] = {Value(X_31600), Value(z_31586)}; invoke(t57556, NM(523), SITE(35870), t57557, uint32_t(2)); }); }), f3539(X_31600, H7_31594, K2_31583, Q6_31584, z_31586)}; invoke(t57554, NM(276), SITE(35871), t57555, uint32_t(2)); }); });
(void)({ const Value t57558 = c2_31587; ({ const Value t57559[] = {({ const Value t57560 = K2_31583; ({ const Value t57561[] = {Value((X_31600 + 0.7)), Value(z_31586)}; invoke(t57560, NM(523), SITE(35872), t57561, uint32_t(2)); }); }), f3539(X_31600, 0.0, K2_31583, Q6_31584, z_31586)}; invoke(t57558, NM(276), SITE(35873), t57559, uint32_t(2)); }); });
}
} }
(void)({ const Value t57562 = f3540(listed({Value(112.0), Value(118.0), Value(124.0)}), K2_31583, U2_31585); set(c2_31587, NM(289), t57562, SITE(35874)); t57562; });
(void)({ const double t57563 = Jmax(1.2, (0.16 * m3_31593)); set(c2_31587, NM(290), Value(t57563), SITE(35875)); t57563; });
(void)({ const Value t57564 = c2_31587; invoke(t57564, NM(291), SITE(35876), nullptr, uint32_t(0)); });
{ double i_31601 = std::floor(((a2_31591 - (num(time_31588) * 1.9)) / 1.3));
for (; ({ double t57566 = i_31601; (t57566 < ((b_31592 - (num(time_31588) * 1.9)) / 1.3)); }); (i_31601 = (i_31601 + 1.0))) {
{
Value r4_31602 = ({ const Value t57567[] = {Value(77.0), Value(i_31601)}; call(G.hash_268, undefined, t57567, uint32_t(2)); });
if (less(r4_31602, Value(0.8), 1)) {
continue;
}
double X_31603 = ({ double t57568 = (i_31601 * 1.3); (t57568 + (num(time_31588) * 1.9)); });
if (((X_31603 < a2_31591) || (X_31603 > b_31592))) {
continue;
}
(void)({ const Value t57569 = f3540((less(r4_31602, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K2_31583, U2_31585); set(c2_31587, NM(27), t57569, SITE(35877)); t57569; });
(void)({ const Value t57570 = c2_31587; invoke(t57570, NM(119), SITE(35878), nullptr, uint32_t(0)); });
{ double e_31604 = 0.0;
for (; (e_31604 < 6.0); (e_31604 = (e_31604 + 1.0))) {
{
double a3_31605 = ({ double t57574 = (({ double t57573 = e_31604; (t57573 + (0.5 * num(({ const Value t57572[] = {Value(i_31601), Value(78.0), Value(e_31604)}; call(G.hash_268, undefined, t57572, uint32_t(3)); })))); }) / 6.0); (t57574 * G.TAU49_3701); }); double R6_31606 = (({ double t57576 = (0.26 + (0.3 * num(r4_31602))); (t57576 * (0.8 + (0.4 * num(({ const Value t57575[] = {Value(i_31601), Value(79.0), Value(e_31604)}; call(G.hash_268, undefined, t57575, uint32_t(3)); }))))); }) * m3_31593);
(void)({ const Value t57577 = c2_31587; ({ const Value t57578[] = {add(({ const Value t57579 = K2_31583; ({ const Value t57580[] = {Value(X_31603), Value(z_31586)}; invoke(t57579, NM(523), SITE(35879), t57580, uint32_t(2)); }); }), Value(((std::cos(a3_31605) * R6_31606) * 1.15))), add(f3539(X_31603, ((H7_31594 + 0.45) + (0.28 * num(r4_31602))), K2_31583, Q6_31584, z_31586), Value(((std::sin(a3_31605) * R6_31606) * 0.9)))}; invoke(t57577, NM(276), SITE(35880), t57578, uint32_t(2)); }); });
}
} }
(void)({ const Value t57581 = c2_31587; invoke(t57581, NM(277), SITE(35881), nullptr, uint32_t(0)); });
(void)({ const Value t57582 = c2_31587; invoke(t57582, NM(204), SITE(35882), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57583 = c2_31587; invoke(t57583, NM(119), SITE(35883), nullptr, uint32_t(0)); });
(void)({ const Value t57584 = c2_31587; ({ const Value t57585[] = {({ const Value t57586 = K2_31583; ({ const Value t57587[] = {Value(a2_31591), Value(z_31586)}; invoke(t57586, NM(523), SITE(35884), t57587, uint32_t(2)); }); }), f3539(a2_31591, H7_31594, K2_31583, Q6_31584, z_31586)}; invoke(t57584, NM(326), SITE(35885), t57585, uint32_t(2)); }); });
(void)({ const Value t57588 = c2_31587; ({ const Value t57589[] = {({ const Value t57590 = K2_31583; ({ const Value t57591[] = {Value(b_31592), Value(z_31586)}; invoke(t57590, NM(523), SITE(35886), t57591, uint32_t(2)); }); }), f3539(b_31592, H7_31594, K2_31583, Q6_31584, z_31586)}; invoke(t57588, NM(276), SITE(35887), t57589, uint32_t(2)); }); });
(void)({ const Value t57592 = f3540(listed({Value(62.0), Value(66.0), Value(72.0)}), K2_31583, U2_31585); set(c2_31587, NM(289), t57592, SITE(35888)); t57592; });
(void)({ const double t57593 = Jmax(2.4, (0.5 * m3_31593)); set(c2_31587, NM(290), Value(t57593), SITE(35889)); t57593; });
(void)({ const Value t57594 = c2_31587; invoke(t57594, NM(291), SITE(35890), nullptr, uint32_t(0)); });
(void)({ const Value t57595 = c2_31587; invoke(t57595, NM(119), SITE(35891), nullptr, uint32_t(0)); });
(void)({ const Value t57596 = c2_31587; ({ const Value t57597[] = {({ const Value t57598 = K2_31583; ({ const Value t57599[] = {Value(a2_31591), Value(z_31586)}; invoke(t57598, NM(523), SITE(35892), t57599, uint32_t(2)); }); }), f3539(a2_31591, (H7_31594 + 0.3), K2_31583, Q6_31584, z_31586)}; invoke(t57596, NM(326), SITE(35893), t57597, uint32_t(2)); }); });
(void)({ const Value t57600 = c2_31587; ({ const Value t57601[] = {({ const Value t57602 = K2_31583; ({ const Value t57603[] = {Value(b_31592), Value(z_31586)}; invoke(t57602, NM(523), SITE(35894), t57603, uint32_t(2)); }); }), f3539(b_31592, (H7_31594 + 0.3), K2_31583, Q6_31584, z_31586)}; invoke(t57600, NM(276), SITE(35895), t57601, uint32_t(2)); }); });
(void)({ const Value t57604 = f3540(listed({Value(214.0), Value(164.0), Value(62.0)}), K2_31583, U2_31585); set(c2_31587, NM(289), t57604, SITE(35896)); t57604; });
(void)({ const double t57605 = 1.0; set(c2_31587, NM(290), Value(t57605), SITE(35897)); t57605; });
(void)({ const Value t57606 = c2_31587; invoke(t57606, NM(291), SITE(35898), nullptr, uint32_t(0)); });
return undefined;
}
// function 118298
Value w3567(const Call& c) { (void)c;     Value x_31802 = c[0]; 
return listed({listed({x_31802, Value(1.6)}), listed({x_31802, Value(3.9)})});
}
// G23 119619
Value f3668(double X_32581, Value K2_32570) { 
return ({ const Value t59752 = get(K2_32570, NM(515), SITE(37263)); ({ const Value t59753[] = {Value(X_32581)}; invoke(t59752, NM(42), SITE(37264), t59753, uint32_t(1)); }); });
}
// mat5 121723
Value f3753(Value q2_33227, Value K2_33209, Box* mat5_33226) { 
return ({ const Value t61151 = K2_33209; ({ const Value t61152[] = {({ const Value t61153 = mat5_33226->v; ({ const Value t61154[] = {q2_33227}; invoke(t61153, NM(1757), SITE(38116), t61154, uint32_t(1)); }); })}; invoke(t61151, NM(479), SITE(38117), t61152, uint32_t(1)); }); });
}
Value w3753(const Call& c) { (void)c; const Value K2_33209 = c.fn->held_()[0]; Box* mat5_33226 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3753(c[0], K2_33209, mat5_33226)); }
// put7 122945
Value f3804(double dx__33610, double dy_33611, Value c2_33508, Value l_33590, Value S44_33591, Value K2_33499, Value z_33501) { 
(void)({ const Value t61958 = c2_33508; invoke(t61958, NM(119), SITE(38572), nullptr, uint32_t(0)); });
{ double e_33612 = 0.0;
for (; ({ double t61960 = e_33612; less(Value(t61960), lengthOf(l_33590, SITE(38573)), 0); }); (void)(e_33612 = (e_33612 + 6.0))) {
{
Value sh4_33613 = element(S44_33591, double(i32(({ Value t61961 = element(l_33590, (e_33612 + 3.0)); (num(t61961) * num(lengthOf(S44_33591, SITE(38574)))); })) | i32(0.0))); Value T6_33614 = element(l_33590, (e_33612 + 2.0));
(void)({ const Value t61962 = K2_33499; ({ const Value t61963[] = {c2_33508, (less(z_33501, Value(200.0), 1) ? ({ const Value t61965 = sh4_33613; Value t61964 = get(t61965, NM(92), SITE(38575)); if (!truthy(t61964)) { t61964 = f35(sh4_33613, Value(true)); set(t61965, NM(92), t61964, SITE(38576)); } t61964; }) : ({ const Value t61967 = sh4_33613; Value t61966 = get(t61967, NM(424), SITE(38577)); if (!truthy(t61966)) { t61966 = f35(sh4_33613, undefined); set(t61967, NM(424), t61966, SITE(38578)); } t61966; })), ({ Value t61968 = element(l_33590, e_33612); add(t61968, Value((dx__33610 * num(T6_33614)))); }), ({ Value t61969 = element(l_33590, (e_33612 + 1.0)); add(t61969, Value((dy_33611 * num(T6_33614)))); }), T6_33614}; invoke(t61962, NM(487), SITE(38579), t61963, uint32_t(5)); }); });
}
} }
(void)({ const Value t61970 = c2_33508; invoke(t61970, NM(204), SITE(38580), nullptr, uint32_t(0)); });
return undefined;
}
// plan3 123165
Value f3815(Value K2_33685, Value rows6_33686, Value key7_33687, Value before2_33688, Value twins_33689) { Globals& G = *now_; 
const Value t62063 = K2_33685; needObject(t62063); Value world_33690 = get(t62063, NM(515), SITE(38659)); Value sd_33691 = get(world_33690, NM(516), SITE(38660)); double L0_33692 = (num(get(get(K2_33685, NM(488), SITE(38661)), NM(7), SITE(38662))) - 80.0); double nb_33693 = std::ceil(({ double t62064 = (num(add(get(K2_33685, NM(526), SITE(38663)), Value(160.0))) - L0_33692); (t62064 / G.BIN2_4001); })); Value hide_33694 = ({ const Value t62068 = before2_33688; truthy(t62068) ? t62068 : ({ const Value t62066 = ({ const Value t62065[] = {Value(nb_33693)}; construct(global(NM(205), SITE(38664)), t62065, uint32_t(1)); }); ({ const Value t62067[] = {Value(100000.0)}; invoke(t62066, NM(204), SITE(38665), t62067, uint32_t(1)); }); }); }); Value out10_33695 = Value(object());
if ((!truthy(before2_33688) && equal(get(G.NOTE_3988, NM(515), SITE(38666)), world_33690))) {
for (Walk t62069(get(G.NOTE_3988, NM(117), SITE(38667))); t62069.next();) { const Value t62070 = listOf(t62069.now()); Value X_33706 = element(t62070, 0.0); Value w_33707 = element(t62070, 1.0); Value top3_33708 = element(t62070, 2.0); Value Z7_33709 = element(t62070, 3.0);
(void)({ Value t62079 = ({ const Value t62071 = K2_33685; ({ const Value t62072[] = {X_33706, Z7_33709}; invoke(t62071, NM(523), SITE(38668), t62072, uint32_t(2)); }); }); Value t62080 = ({ const Value t62073 = K2_33685; ({ const Value t62074[] = {add(X_33706, w_33707), Z7_33709}; invoke(t62073, NM(523), SITE(38669), t62074, uint32_t(2)); }); }); f3816(t62079, t62080, add(({ const Value t62075 = K2_33685; ({ const Value t62076[] = {add(({ const Value t62077 = world_33690; ({ const Value t62078[] = {X_33706}; invoke(t62077, NM(42), SITE(38670), t62078, uint32_t(1)); }); }), top3_33708), Z7_33709}; invoke(t62075, NM(524), SITE(38671), t62076, uint32_t(2)); }); }), Value(2.0)), L0_33692, nb_33693, hide_33694); });
}
}
for (Walk t62081(rows6_33686); t62081.next();) { Value z_33710 = t62081.now();
{
Value l_33711 = ({ const Value t62082 = Value(array()); put(out10_33695, z_33710, t62082); t62082; }); Value G23_33712 = element(G.GRID_4000, z_33710); double m3_33713 = ({ Value t62083 = get(K2_33685, NM(116), SITE(38672)); (num(t62083) / num(add(z_33710, get(K2_33685, NM(517), SITE(38673))))); });
{ Box* i_33714 = box(Value((std::floor((({ Value t62088 = get(K2_33685, NM(103), SITE(38674)); (num(t62088) - ((({ Value t62087 = ({ const Value t62085 = K2_33685; ({ const Value t62086[] = {get(K2_33685, NM(103), SITE(38675)), z_33710}; invoke(t62085, NM(523), SITE(38676), t62086, uint32_t(2)); }); }); (num(t62087) - num(get(get(K2_33685, NM(488), SITE(38677)), NM(7), SITE(38678)))); }) + 60.0) / m3_33713)); }) / num(G23_33712))) - 1.0)));
for (bool t62084 = false;; t62084 = true) { if (t62084) { i_33714 = box(i_33714->v); (i_33714->v = Value((num(i_33714->v) + 1.0)));
 } if (!({ Value t62093 = i_33714->v; less(t62093, Value(std::ceil((num(({ Value t62092 = get(K2_33685, NM(103), SITE(38679)); add(t62092, Value((({ Value t62091 = add(get(K2_33685, NM(526), SITE(38680)), Value(60.0)); (num(t62091) - num(({ const Value t62089 = K2_33685; ({ const Value t62090[] = {get(K2_33685, NM(103), SITE(38681)), z_33710}; invoke(t62089, NM(523), SITE(38682), t62090, uint32_t(2)); }); }))); }) / m3_33713))); })) / num(G23_33712)))), 2); })) break;
{
Value r4_33715 = Value(function(w3818, "r4", 1, {sd_33691, z_33710, Value(reinterpret_cast<uint64_t>(i_33714), 0)}, 2)); double X_33716 = (num(({ Value t62094 = i_33714->v; add(t62094, Value((0.16 * num(f3818(Value(20.0), sd_33691, z_33710, i_33714))))); })) * num(G23_33712)); Value on14_33717 = ({ const Value t62095 = world_33690; ({ const Value t62096[] = {Value(X_33716), Value(function(w3819, "", 1, {key7_33687}, 2))}; invoke(t62095, NM(267), SITE(38683), t62096, uint32_t(2)); }); });
if (((less(on14_33717, Value(0.1), 0) || less(f3818(Value(0.0), sd_33691, z_33710, i_33714), Value(0.93), 1)) || (less(({ const Value t62097 = world_33690; ({ const Value t62098[] = {Value(X_33716), Value(function(w3820, "", 1, {}, 2))}; invoke(t62097, NM(267), SITE(38684), t62098, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t62099 = get(K2_33685, NM(104), SITE(38685)); ({ const Value t62100[] = {Value((X_33716 + 8.0)), z_33710}; invoke(t62099, NM(81), SITE(38686), t62100, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_33710, Value(260.0)) && (equal(get(get(({ const Value t62101 = world_33690; ({ const Value t62102[] = {Value(X_33716)}; invoke(t62101, NM(455), SITE(38687), t62102, uint32_t(1)); }); }), NM(329), SITE(38688)), NM(256), SITE(38689)), TX(2394)) || equal(get(get(({ const Value t62103 = world_33690; ({ const Value t62104[] = {Value(X_33716)}; invoke(t62103, NM(455), SITE(38690), t62104, uint32_t(1)); }); }), NM(329), SITE(38691)), NM(256), SITE(38692)), TX(2111))))) {
continue;
}
double cl_33718 = (equal(key7_33687, TX(2393)) ? (0.34 + (0.8 * num(({ const Value t62105[] = {({ const Value t62106[] = {sd_33691, add(Value(4390.0), z_33710), Value((X_33716 / 520.0))}; call(G.noise_269, undefined, t62106, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_267, undefined, t62105, uint32_t(3)); })))) : 1.0); Value ch2_33719 = ({ const Value t62107 = world_33690; ({ const Value t62108[] = {Value(X_33716)}; invoke(t62107, NM(455), SITE(38693), t62108, uint32_t(1)); }); }); Value lk_33720 = get(get(ch2_33719, NM(329), SITE(38694)), NM(256), SITE(38695)); double mid6_33721 = (num(({ Value t62109 = get(ch2_33719, NM(461), SITE(38696)); add(t62109, get(ch2_33719, NM(101), SITE(38697))); })) / 2.0); double gap3_33722 = (truthy(get(get(ch2_33719, NM(329), SITE(38698)), NM(1766), SITE(38699))) ? (22.0 + (num(z_33710) * 0.13)) : 0.0);
if (truthy(({ const Value t62111 = ({ const double t62110 = gap3_33722; !truthy(t62110) ? Value(t62110) : Value((std::fabs(((X_33716 + (num(G23_33712) / 2.0)) - mid6_33721)) < gap3_33722)); }); !truthy(t62111) ? t62111 : Value(less(z_33710, Value(1000.0), 0)); }))) {
continue;
}
double big4_33723 = (((equal(lk_33720, TX(2395)) || equal(lk_33720, TX(2396))) || equal(lk_33720, TX(2106))) ? 0.5 : ((equal(lk_33720, TX(2111)) || equal(lk_33720, TX(2394))) ? 1.0 : 1.15)); double tall2_33724 = Jpow(num(f3818(Value(1.0), sd_33691, z_33710, i_33714)), 2.0); double h4_33725 = ({ double t62112 = Jmax(9.0, ((((less(z_33710, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3818(Value(2.0), sd_33691, z_33710, i_33714)))) + (100.0 * tall2_33724)) : (less(z_33710, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3818(Value(2.0), sd_33691, z_33710, i_33714)))) + (170.0 * tall2_33724)) : ((50.0 + (70.0 * num(f3818(Value(2.0), sd_33691, z_33710, i_33714)))) + (190.0 * tall2_33724)))) * big4_33723) * cl_33718) * Jmin(1.25, num(on14_33717)))); (t62112 * (equal(lk_33720, TX(2106)) ? 0.5 : 1.0)); }); double w_33726 = ({ double t62113 = (num(G23_33712) * 0.96); Jmin(t62113, ((h4_33725 > 90.0) ? (26.0 + (16.0 * num(f3818(Value(3.0), sd_33691, z_33710, i_33714)))) : (15.0 + (22.0 * num(f3818(Value(3.0), sd_33691, z_33710, i_33714)))))); }); Value x_33727 = ({ const Value t62114 = K2_33685; ({ const Value t62115[] = {Value(X_33716), z_33710}; invoke(t62114, NM(523), SITE(38700), t62115, uint32_t(2)); }); }); double W9_33728 = (w_33726 * m3_33713); double H7_33729 = (h4_33725 * m3_33713);
if ((less(x_33727, add(get(K2_33685, NM(526), SITE(38701)), Value(60.0)), 1) || ({ Value t62116 = add(x_33727, Value(W9_33728)); less(t62116, Value((num(get(get(K2_33685, NM(488), SITE(38702)), NM(7), SITE(38703))) - 60.0)), 0); }))) {
continue;
}
Value y_33730 = add(({ const Value t62117 = K2_33685; ({ const Value t62118[] = {({ const Value t62119 = get(K2_33685, NM(104), SITE(38704)); ({ const Value t62120[] = {({ const Value t62121[] = {Value((X_33716 + (w_33726 / 2.0))), Value(({ Value t62125 = get(K2_33685, NM(103), SITE(38705)); (num(t62125) - (({ Value t62124 = ({ const Value t62122 = K2_33685; ({ const Value t62123[] = {get(K2_33685, NM(103), SITE(38706)), z_33710}; invoke(t62122, NM(523), SITE(38707), t62123, uint32_t(2)); }); }); (num(t62124) - num(get(get(K2_33685, NM(488), SITE(38708)), NM(7), SITE(38709)))); }) / m3_33713)); })), ({ Value t62129 = get(K2_33685, NM(103), SITE(38710)); add(t62129, Value((({ Value t62128 = get(K2_33685, NM(526), SITE(38711)); (num(t62128) - num(({ const Value t62126 = K2_33685; ({ const Value t62127[] = {get(K2_33685, NM(103), SITE(38712)), z_33710}; invoke(t62126, NM(523), SITE(38713), t62127, uint32_t(2)); }); }))); }) / m3_33713))); })}; call(G.clamp4_264, undefined, t62121, uint32_t(3)); }), z_33710}; invoke(t62119, NM(81), SITE(38714), t62120, uint32_t(2)); }); }), z_33710}; invoke(t62117, NM(524), SITE(38715), t62118, uint32_t(2)); }); }), Value(3.0)); double t_33731 = (num(y_33730) - H7_33729); bool glass3_33732 = ((h4_33725 > 70.0) ? less(f3818(Value(4.0), sd_33691, z_33710, i_33714), Value(0.72), 0) : less(f3818(Value(4.0), sd_33691, z_33710, i_33714), Value(0.16), 0)); double u_33733 = double(i32((num(f3818(Value(5.0), sd_33691, z_33710, i_33714)) * 7.0)) | i32(0.0)); Value kind3_33734 = (glass3_33732 ? TX(2397) : (less(f3818(Value(6.0), sd_33691, z_33710, i_33714), Value(0.4), 0) ? TX(2398) : (less(f3818(Value(6.0), sd_33691, z_33710, i_33714), Value(0.7), 0) ? TX(2399) : TX(2400)))); double cw_33735 = ((glass3_33732 ? 3.0 : (equal(kind3_33734, TX(2400)) ? 6.4 : 3.2)) * m3_33713); double cr_33736 = ((glass3_33732 ? 4.0 : 3.2) * m3_33713);
double D11_33737 = (less(z_33710, Value(600.0), 0) ? Jmin(w_33726, 20.0) : 0.0); Value lx2_33738 = ({ const Value t62130 = K2_33685; ({ const Value t62131[] = {Value(X_33716), add(z_33710, Value(D11_33737))}; invoke(t62130, NM(523), SITE(38716), t62131, uint32_t(2)); }); }); Value rx_33739 = ({ const Value t62132 = K2_33685; ({ const Value t62133[] = {Value((X_33716 + w_33726)), add(z_33710, Value(D11_33737))}; invoke(t62132, NM(523), SITE(38717), t62133, uint32_t(2)); }); }); Value twin_33740 = (truthy(({ const Value t62137 = ({ const bool t62136 = equal(z_33710, Value(900.0)); !t62136 ? Value(t62136) : twins_33689; }); !truthy(t62137) ? t62137 : Value(!truthy(get(K2_33685, NM(634), SITE(38719)))); })) ? ({ const Value t62134 = twins_33689; ({ const Value t62135[] = {Value(function(w3821, "", 1, {Value(reinterpret_cast<uint64_t>(i_33714), 0), Value(W9_33728)}, 2))}; invoke(t62134, NM(208), SITE(38718), t62135, uint32_t(1)); }); }) : null); double low9_33741 = ({ Value t62139 = f3817((Jmin(num(x_33727), num(lx2_33738)) - 1.0), (Jmax(num(add(x_33727, Value(W9_33728))), num(rx_33739)) + 1.0), K2_33685, L0_33692, nb_33693, hide_33694); Jmin(num(t62139), num((truthy(twin_33740) ? ({ const Value t62138[] = {twin_33740, Value(m3_33713)}; call(G.roofOf_4002, undefined, t62138, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t62141 = (low9_33741 <= (t_33731 - (18.0 * m3_33713))); t62141 ? Value(t62141) : ({ const Value t62140 = twin_33740; !truthy(t62140) ? t62140 : Value((low9_33741 <= t_33731)); }); }))) {
continue;
}
Value form2_33742 = ((h4_33725 > 80.0) ? f3818(Value(7.0), sd_33691, z_33710, i_33714) : Value(1.0));
(void)({ const Value t62142 = l_33711; ({ const Value t62143[] = {made(SHAPE(610), {r4_33715, i_33714->v, Value(X_33716), lk_33720, Value(w_33726), Value(h4_33725), x_33727, Value(W9_33728), Value(H7_33729), y_33730, Value(t_33731), Value(glass3_33732), Value(u_33733), kind3_33734, Value(cw_33735), Value(cr_33736), form2_33742, Value(Jmin(num(y_33730), (low9_33741 + 1.0)))})}; invoke(t62142, NM(2), SITE(38720), t62143, uint32_t(1)); }); });
}
} }
for (Walk t62144(l_33711); t62144.next();) { Value q2_33747 = t62144.now();
(void)({ Value t62147 = get(q2_33747, NM(7), SITE(38721)); Value t62148 = ({ Value t62145 = get(q2_33747, NM(7), SITE(38722)); add(t62145, get(q2_33747, NM(1013), SITE(38723))); }); f3816(t62147, t62148, ({ const Value t62146[] = {q2_33747, Value(m3_33713)}; call(G.roofOf_4002, undefined, t62146, uint32_t(2)); }), L0_33692, nb_33693, hide_33694); });
}
}
}
return made(SHAPE(611), {out10_33695, hide_33694});
}
// either3 124204
Value f3935(Value k_34528, Value A3_34525, Value B14_34526) { 
return ({ const Value t64200 = element(A3_34525, k_34528); truthy(t64200) ? t64200 : element(B14_34526, k_34528); });
}
// farwall 126229
Value f4018(Value K2_35208) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66254 = get(K2_35208, NM(619), SITE(40666)); element(t66254, get(K2_35208, NM(620), SITE(40667))); }), NM(1253), SITE(40668))) && !truthy(get(({ Value t66255 = get(K2_35208, NM(619), SITE(40669)); element(t66255, get(K2_35208, NM(622), SITE(40670))); }), NM(1253), SITE(40671))))) {
return undefined;
}
const Value t66256 = K2_35208; needObject(t66256); Value L5_35209 = get(t66256, NM(207), SITE(40672)); Value css12_35210 = get(t66256, NM(479), SITE(40673)); Value mixc18_35211 = get(t66256, NM(480), SITE(40674)); Value f3_35212 = get(t66256, NM(116), SITE(40675)); Value dz_35213 = get(t66256, NM(517), SITE(40676)); Value PX_35214 = get(t66256, NM(523), SITE(40677)); Value PY_35215 = get(t66256, NM(524), SITE(40678)); Value world_35216 = get(t66256, NM(515), SITE(40679)); Value c2_35217 = get(t66256, NM(186), SITE(40680)); Value z_35218 = add(get(K2_35208, NM(1601), SITE(40681)), Value(0.7)); double m3_35219 = (num(f3_35212) / num(add(z_35218, dz_35213))); Value F6_35220 = ({ const Value t66257[] = {K2_35208}; call(G.near6_3195, undefined, t66257, uint32_t(1)); }); double thin4_35221 = (1.0 - (0.8 * num(({ const Value t66258[] = {Value(((num(get(K2_35208, NM(618), SITE(40682))) * m3_35219) / 14.0))}; call(G.clamp4_264, undefined, t66258, uint32_t(1)); }))));
for (Walk t66259(({ const Value t66261[] = {K2_35208, Value(10.0), Value(function(w4019, "", 1, {K2_35208}, 2))}; call(G.runs2_4068, undefined, t66261, uint32_t(3)); })); t66259.next();) { const Value t66260 = listOf(t66259.now()); Value a2_35223 = element(t66260, 0.0); Value b_35224 = element(t66260, 1.0);
{
(void)({ const Value t66262[] = {K2_35208, a2_35223, b_35224, z_35218, Value((-0.2)), Value(1.05), ({ const Value t66263[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_35220, undefined, t66263, uint32_t(1)); })}; call(G.band5_4069, undefined, t66262, uint32_t(7)); });
(void)({ const Value t66264[] = {K2_35208, a2_35223, b_35224, z_35218, Value(0.93), Value(1.05), ({ const Value t66265[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_35220, undefined, t66265, uint32_t(1)); })}; call(G.band5_4069, undefined, t66264, uint32_t(7)); });
for (Walk t66266(({ const Value t66268[] = {K2_35208, Value(10.0), Value(function(w4020, "", 1, {a2_35223, b_35224, world_35216}, 2))}; call(G.runs2_4068, undefined, t66268, uint32_t(3)); })); t66266.next();) { const Value t66267 = listOf(t66266.now()); Value p_35226 = element(t66267, 0.0); Value q2_35227 = element(t66267, 1.0);
{
Value clear2_35228 = ({ const Value t66269[] = {world_35216, p_35226}; call(G.clearWall_1473, undefined, t66269, uint32_t(2)); });
(void)({ const Value t66270[] = {K2_35208, p_35226, q2_35227, z_35218, Value(1.05), Value(3.1), (truthy(clear2_35228) ? ({ const Value t66271[] = {({ const Value t66272[] = {({ const Value t66273 = L5_35209; ({ const Value t66274[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t66273, NM(193), SITE(40683), t66274, uint32_t(1)); }); }), get(L5_35209, NM(506), SITE(40684)), Value(0.5)}; call(mixc18_35211, undefined, t66272, uint32_t(3)); }), Value(0.34)}; call(css12_35210, undefined, t66271, uint32_t(2)); }) : ({ const Value t66275[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_35220, undefined, t66275, uint32_t(1)); }))}; call(G.band5_4069, undefined, t66270, uint32_t(7)); });
if (!truthy(clear2_35228)) {
(void)({ const Value t66276[] = {K2_35208, p_35226, q2_35227, z_35218, Value(1.7), Value(1.86), ({ const Value t66277[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_35220, undefined, t66277, uint32_t(1)); })}; call(G.band5_4069, undefined, t66276, uint32_t(7)); });
}
(void)({ const Value t66278[] = {K2_35208, p_35226, q2_35227, z_35218, Value(4.0), Value(1.05), Value(3.15), ({ const Value t66279[] = {({ const Value t66280[] = {({ const Value t66281 = L5_35209; ({ const Value t66282[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t66281, NM(193), SITE(40685), t66282, uint32_t(1)); }); }), get(L5_35209, NM(104), SITE(40686)), Value(0.2)}; call(mixc18_35211, undefined, t66280, uint32_t(3)); }), Value((0.75 * thin4_35221))}; call(css12_35210, undefined, t66279, uint32_t(2)); }), Value(1.1)}; call(G.posts_4070, undefined, t66278, uint32_t(9)); });
(void)({ const Value t66283[] = {K2_35208, p_35226, q2_35227, z_35218, Value(3.05), Value(3.2), ({ const Value t66284[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_35220, undefined, t66284, uint32_t(1)); })}; call(G.band5_4069, undefined, t66283, uint32_t(7)); });
}
}
(void)({ const Value t66285[] = {K2_35208, a2_35223, b_35224, z_35218, Value(8.0), Value(0.0), Value(0.95), ({ const Value t66286[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin4_35221))}; call(css12_35210, undefined, t66286, uint32_t(2)); }), Value(1.0)}; call(G.posts_4070, undefined, t66285, uint32_t(9)); });
if (less(({ const Value t66287[] = {K2_35208}; call(G.eve3_3928, undefined, t66287, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_35229 = (std::ceil((num(a2_35223) / 8.0)) * 8.0);
for (; less(Value(X_35229), b_35224, 0); (void)(X_35229 = (X_35229 + 8.0))) {
{
(void)({ const Value t66291 = ({ const Value t66289[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t66290[] = {K2_35208}; call(G.eve3_3928, undefined, t66290, uint32_t(1)); }))) * thin4_35221))}; call(css12_35210, undefined, t66289, uint32_t(2)); }); set(c2_35217, NM(27), t66291, SITE(40687)); t66291; });
(void)({ const Value t66292 = c2_35217; ({ const Value t66293[] = {Value((num(({ const Value t66294[] = {Value(X_35229), z_35218}; call(PX_35214, undefined, t66294, uint32_t(2)); })) - 1.0)), ({ const Value t66295[] = {add(({ const Value t66296 = world_35216; ({ const Value t66297[] = {Value(X_35229)}; invoke(t66296, NM(42), SITE(40688), t66297, uint32_t(1)); }); }), Value(0.8)), z_35218}; call(PY_35215, undefined, t66295, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t66292, NM(46), SITE(40689), t66293, uint32_t(4)); }); });
}
} }
}
}
}
(void)f4021(K2_35208, (-1.0), ({ Value t66298 = get(K2_35208, NM(1601), SITE(40690)); add(t66298, get(G.MAST_1462, NM(442), SITE(40691))); }));
return undefined;
}
// function 130055
Value w4141(const Call& c) { (void)c;     Value e_36228 = c[0]; 
return get(get(e_36228, NM(1204), SITE(41770)), NM(1413), SITE(41771));
}
// share9 130239
Value f4202(Value e_36418, Value o_36391) { Globals& G = *now_; 
return (truthy(get(e_36418, NM(58), SITE(42154))) ? Value(0.97) : (truthy(get(o_36391, NM(48), SITE(42153))) ? ({ const Value t68337[] = {Value((1.1 - (({ Value t68338 = get(e_36418, NM(140), SITE(42151)); (num(t68338) - num(get(o_36391, NM(677), SITE(42152)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t68337, uint32_t(3)); }) : Value(0.0)));
}
Value w4202(const Call& c) { (void)c; const Value o_36391 = c.fn->held_()[0]; return Value(f4202(c[0], o_36391)); }
// lookOf6 130262
Value f4207(Value sc_36422, Value cut3_36423) { Globals& G = *now_; 
Value id_36424 = get(get(get(sc_36422, NM(4), SITE(42161)), NM(104), SITE(42162)), NM(80), SITE(42163));
if (truthy(({ const Value t68343 = ({ const bool t68341 = equal(id_36424, TX(531)); !t68341 ? Value(t68341) : get(cut3_36423, NM(1400), SITE(42164)); }); !truthy(t68343) ? t68343 : Value(!truthy(({ Value t68342 = get(G.TYPE_4242, NM(1433), SITE(42165)); element(t68342, get(cut3_36423, NM(83), SITE(42166))); }))); }))) {
return get(G.LOOKS4_4241, NM(1804), SITE(42167));
}
if (({ Value t68345 = ({ const Value t68344[] = {id_36424, get(cut3_36423, NM(83), SITE(42168))}; call(G.soilOf2_2542, undefined, t68344, uint32_t(2)); }); !equal(t68345, ({ 0.0; undefined; })); })) {
return get(G.LOOKS4_4241, NM(86), SITE(42169));
}
return ({ const Value t68351 = ({ Value t68350 = G.LOOKS4_4241; element(t68350, ({ const Value t68349 = ({ Value t68347; t68347 = ({ const Value t68348 = element(G.TYPE_4242, id_36424); if (t68348.none()) goto L68346; element(t68348, get(cut3_36423, NM(83), SITE(42170))); }); L68346: t68347; }); truthy(t68349) ? t68349 : (equal(id_36424, TX(531)) ? TX(586) : element(G.BASE_4243, id_36424)); })); }); truthy(t68351) ? t68351 : get(G.LOOKS4_4241, NM(574), SITE(42171)); });
}
// r4 130666
Value f4272(Value e_37055, Value sd_37034, Box* i_37042, Box* j_37038, Value side8_37041) { Globals& G = *now_; 
return ({ const Value t69374[] = {sd_37034, add(Value(1770.0), e_37055), ({ double t69375 = (num(i_37042->v) * 64.0); add(Value(t69375), j_37038->v); }), side8_37041}; call(G.hash_268, undefined, t69374, uint32_t(4)); });
}
// function 130673
Value w4277(const Call& c) { (void)c;   const Value u_37053 = c.fn->held_()[0];  Value e_37060 = c[0]; 
return Value(less(u_37053, element(e_37060, 1.0), 0));
}
// function 130868
Value w4308(const Call& c) { (void)c;   const Value X_37316 = c.fn->held_()[0]; const Value r4_37317 = c.fn->held_()[1];  Value q2_37321 = c[0]; 
return Value(({ double t69796 = std::fabs((num(X_37316) - num(get(q2_37321, NM(103), SITE(43104))))); less(Value(t69796), add(Value(60.0), r4_37317), 0); }));
}
// bar4 131399
Value f4353(double x_37641, double y_37642, double w_37643, double h4_37644, double d_37645, Value c3_37646, Value e_37630, Value a2_37616, Value dock_37613, Value L5_37611) { 
return f4351(listed({listed({Value(x_37641), Value(y_37642)}), listed({Value((x_37641 + w_37643)), Value(y_37642)}), listed({Value((x_37641 + w_37643)), Value((y_37642 + h4_37644))}), listed({Value(x_37641), Value((y_37642 + h4_37644))})}), d_37645, c3_37646, e_37630, a2_37616, dock_37613, L5_37611);
}
// p0 132262
Value f4385(Value e_37959, Value side8_37954, Value w_37847, Value C7_37849, Value sc_37841, Value m3_37845, Value dir_37846, Value out10_37843) { Globals& G = *now_; 
Value p_37960 = f4374(e_37959, C7_37849, sc_37841, m3_37845, dir_37846, out10_37843); Value g_37961 = (less(side8_37954, Value(0.0), 0) ? get(p_37960, NM(768), SITE(43736)) : get(p_37960, NM(774), SITE(43737))); Value d_37962 = ({ const Value t70877[] = {e_37959}; call(G.wing3_4356, undefined, t70877, uint32_t(1)); }); double h4_37963 = ({ double t70881 = Jmax((-0.1), ({ Value t70879 = ({ Value t70878 = get(p_37960, NM(103), SITE(43738)); f4369(w_37847, t70878, d_37962, get(p_37960, NM(552), SITE(43739)), side8_37954); }); (num(t70879) - num(get(p_37960, NM(552), SITE(43740)))); })); (t70881 + (0.3 * num(({ const Value t70880[] = {e_37959, Value((-G.RUN3_4347)), Value((-13.0))}; call(G.ease_267, undefined, t70880, uint32_t(3)); })))); });
return made(SHAPE(676), {p_37960, Value((num(side8_37954) * num(add(g_37961, d_37962)))), Value(Jmin(h4_37963, (G.TOP6_4348 + 0.75)))});
}
// nose 135343
double f4524(Value sd_38998, Value X_38999) { Globals& G = *now_; 
double i_39000 = std::floor((num(X_38999) / G.WIDE10_4445));

if (less(Value(f4525(i_39000, sd_38998)), X_38999, 1)) {
(i_39000 = (i_39000 - 1.0));
}
double l_39002 = f4525(i_39000, sd_38998); double u_39003 = ({ double t72383 = (num(X_38999) - l_39002); (t72383 / (f4525((i_39000 + 1.0), sd_38998) - l_39002)); });
return ((0.45 + (0.55 * num(({ const Value t72384[] = {sd_38998, Value(2007.0), Value(i_39000)}; call(G.hash_268, undefined, t72384, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_39003)), 0.7));
}
// below4 135351
Value f4526(Value sc_39005, Value X_39006, Value o_39007, Value h4_39008, Value side8_39009) { Globals& G = *now_; 
if (truthy(({ const bool t72387 = (less(o_39007, Value(110.0), 0) || !equal(get(get(get(sc_39005, NM(4), SITE(44388)), NM(104), SITE(44389)), NM(80), SITE(44390)), TX(48))); t72387 ? Value(t72387) : get(get(sc_39005, NM(4), SITE(44391)), NM(457), SITE(44392)); }))) {
return h4_39008;
}
double k_39010 = ({ double t72392 = ({ Value t72390 = ({ const Value t72388[] = {get(sc_39005, NM(4), SITE(44393)), X_39006}; call(G.rimAt_4446, undefined, t72388, uint32_t(2)); }); (num(t72390) * num(({ const Value t72389[] = {o_39007, Value(110.0), Value(190.0)}; call(G.ease_267, undefined, t72389, uint32_t(3)); }))); }); (t72392 * (1.0 - num(({ const Value t72391[] = {get(sc_39005, NM(4), SITE(44394)), X_39006, side8_39009}; call(G.plateauAt_1487, undefined, t72391, uint32_t(3)); })))); });
return ((k_39010 > 0.0) ? ({ const Value t72393[] = {h4_39008, Value(Jmin(num(h4_39008), (num(({ const Value t72394 = get(sc_39005, NM(4), SITE(44395)); ({ const Value t72395[] = {X_39006}; invoke(t72394, NM(42), SITE(44396), t72395, uint32_t(1)); }); })) - 420.0))), Value(k_39010)}; call(G.mix3_265, undefined, t72393, uint32_t(3)); }) : h4_39008);
}
// function 135392
Value w4532(const Call& c) { Globals& G = *now_; (void)c;   const double lit8_39062 = num(c.fn->held_()[0]); const Value light5_39066 = c.fn->held_()[1]; const double tone3_39073 = num(c.fn->held_()[2]); const Value air_39068 = c.fn->held_()[3]; const Value more8_39063 = c.fn->held_()[4];  Value u_39075 = c[0]; Value i_39076 = c[1]; 
return ({ const Value t72510[] = {Value((((num(u_39075) * lit8_39062) * num(light5_39066)) * tone3_39073)), element(G.AIR7_4441, i_39076), Value(Jmin(0.92, num(add(air_39068, more8_39063))))}; call(G.mix3_265, undefined, t72510, uint32_t(3)); });
}
// ring7 138008
Value w4643(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39765 = c.fn->held_()[0]; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_39772 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_39773 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_39747 = c.fn->held_()[5]; Box* at19_39771 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_39869 = c[0]; Value y02_39870 = c[1]; Value y12_39871 = c[2]; Value c2_39872 = c[3]; 
double N8_39873 = 12.0; double x_39874 = (num(({ Value t74203 = get(s2_39765, NM(321), SITE(45894)); add(t74203, get(s2_39765, NM(322), SITE(45895))); })) / 2.0); Value z_39875 = add(B14_39777->v, Value((num(D11_39778->v) / 2.0)));
{ double e_39876 = 0.0;
for (; (e_39876 < N8_39873); (e_39876 = (e_39876 + 1.0))) {
{
double a2_39877 = ((e_39876 / N8_39873) * 6.2832); double b_39878 = (((e_39876 + 1.0) / N8_39873) * 6.2832); Value n3_39880 = f4656(Value(std::sin(((a2_39877 + b_39878) / 2.0))), 0.0, (-std::cos(((a2_39877 + b_39878) / 2.0))), ex_39772, eb_39773);
(void)({ Value t74205 = listed({f4644(a2_39877, y02_39870, x_39874, w_39869, z_39875), f4644(b_39878, y02_39870, x_39874, w_39869, z_39875), f4644(b_39878, y12_39871, x_39874, w_39869, z_39875), f4644(a2_39877, y12_39871, x_39874, w_39869, z_39875)}); f4659(t74205, G.PLAIN6_4539, c2_39872, n3_39880, undefined, undefined, V5_39747, at19_39771); });
}
} }
return undefined;
}
// function 138150
Value w4681(const Call& c) { Globals& G = *now_; (void)c;   const Value x_40056 = c.fn->held_()[0]; const double b_40069 = num(c.fn->held_()[1]); const double h4_40070 = num(c.fn->held_()[2]);  Value q2_40071 = c[0]; 
return Value(((((less(({ const Value t74381[] = {Value((num(get(q2_40071, NM(7), SITE(46010))) - num(x_40056)))}; call(G.abs10_4509, undefined, t74381, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_40069), get(q2_40071, NM(129), SITE(46011)), 1)) && less(Value(b_40069), ({ Value t74382 = get(q2_40071, NM(129), SITE(46012)); add(t74382, get(q2_40071, NM(4), SITE(46013))); }), 0)) && less(Value(h4_40070), get(q2_40071, NM(8), SITE(46014)), 1)) && less(Value(h4_40070), ({ Value t74383 = get(q2_40071, NM(8), SITE(46015)); add(t74383, get(q2_40071, NM(140), SITE(46016))); }), 0)));
}
// at 138649
Value w4754(const Call& c) { (void)c;   const Value at19_40469 = c.fn->held_()[0]; const Value y02_40503 = c.fn->held_()[1]; const Value out10_40459 = c.fn->held_()[2]; const Value off3_40461 = c.fn->held_()[3]; const Value sg_40465 = c.fn->held_()[4]; const Value cols3_40467 = c.fn->held_()[5]; const Value sc_40457 = c.fn->held_()[6]; const Value M7_40466 = c.fn->held_()[7];  Value x_40506 = c[0]; Value y_40507 = c[1]; Value b_40508 = c[2]; 
Value q2_40509 = f4748(x_40506, b_40508, off3_40461, sg_40465, cols3_40467, sc_40457, M7_40466, out10_40459);
return listed({element(q2_40509, 0.0), add(Value((num(y02_40503) - num(get(out10_40459, NM(8), SITE(46549))))), y_40507), element(q2_40509, 1.0)});
}
// kiosk 139461
Value w4802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40823 = c[0]; const Value t75616 = c[1]; needObject(t75616); Value X_40824 = get(t75616, NM(481), SITE(47046)); Value d_40825 = get(t75616, NM(473), SITE(47047)); 
(void)({ const Value t75617 = K2_40823; ({ const Value t75618[] = {add(X_40824, Value(1.7)), d_40825}; invoke(t75617, NM(81), SITE(47048), t75618, uint32_t(2)); }); });
double W9_40826 = 3.4; Value D11_40827 = add(d_40825, Value(2.0)); double y_40828 = 2.35;
(void)({ const Value t75619 = K2_40823; ({ const Value t75620[] = {X_40824, add(X_40824, Value(W9_40826)), Value(0.0), Value(y_40828), D11_40827, ({ const Value t75621[] = {get(G.C3_4597, NM(53), SITE(47049)), Value(0.55)}; call(G.dim13_4596, undefined, t75621, uint32_t(2)); })}; invoke(t75619, NM(568), SITE(47050), t75620, uint32_t(6)); }); });
(void)({ const Value t75622 = K2_40823; ({ const Value t75623[] = {X_40824, add(d_40825, Value(0.1)), D11_40827, Value(0.0), Value(y_40828), ({ const Value t75624[] = {get(G.C3_4597, NM(97), SITE(47051)), Value(0.8)}; call(G.dim13_4596, undefined, t75624, uint32_t(2)); })}; invoke(t75622, NM(271), SITE(47052), t75623, uint32_t(6)); }); });
(void)({ const Value t75625 = K2_40823; ({ const Value t75626[] = {add(X_40824, Value(W9_40826)), add(d_40825, Value(0.1)), D11_40827, Value(0.0), Value(y_40828), ({ const Value t75627[] = {get(G.C3_4597, NM(97), SITE(47053)), Value(0.72)}; call(G.dim13_4596, undefined, t75627, uint32_t(2)); })}; invoke(t75625, NM(271), SITE(47054), t75626, uint32_t(6)); }); });
(void)({ const Value t75628 = K2_40823; ({ const Value t75629[] = {X_40824, add(X_40824, Value(W9_40826)), d_40825, add(d_40825, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_4597, NM(97), SITE(47055))}; invoke(t75628, NM(488), SITE(47056), t75629, uint32_t(7)); }); });
{ double i_40829 = 1.0;
for (; (i_40829 < 9.0); (i_40829 = (i_40829 + 1.0))) {
(void)({ const Value t75631 = K2_40823; ({ const Value t75632[] = {Value((num(add(X_40824, Value(((i_40829 * W9_40826) / 9.0)))) - 0.012)), add(add(X_40824, Value(((i_40829 * W9_40826) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_40825) - 0.012)), ({ const Value t75633[] = {get(G.C3_4597, NM(97), SITE(47057)), Value(0.72)}; call(G.dim13_4596, undefined, t75633, uint32_t(2)); })}; invoke(t75631, NM(568), SITE(47058), t75632, uint32_t(6)); }); });
} }
(void)({ const Value t75634 = K2_40823; ({ const Value t75635[] = {Value((num(X_40824) - 0.08)), add(add(X_40824, Value(W9_40826)), Value(0.08)), Value((num(d_40825) - 0.1)), add(d_40825, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_4597, NM(53), SITE(47059))}; invoke(t75634, NM(488), SITE(47060), t75635, uint32_t(7)); }); });
for (Walk t75636(listed({Value(1.38), Value(1.78)})); t75636.next();) { Value h4_40830 = t75636.now();
{
(void)({ const Value t75637 = K2_40823; ({ const Value t75638[] = {add(X_40824, Value(0.1)), Value((num(add(X_40824, Value(W9_40826))) - 0.1)), Value((num(h4_40830) - 0.04)), h4_40830, Value((num(D11_40827) - 0.3)), ({ const Value t75639[] = {get(G.C3_4597, NM(53), SITE(47061)), Value(0.8)}; call(G.dim13_4596, undefined, t75639, uint32_t(2)); })}; invoke(t75637, NM(568), SITE(47062), t75638, uint32_t(6)); }); });
{ double i_40831 = 0.0;
for (; (i_40831 < 15.0); (i_40831 = (i_40831 + 1.0))) {
if ((std::fabs((i_40831 - 9.0)) > 1.5)) {
{
(void)({ const Value t75641 = K2_40823; ({ const Value t75642[] = {({ Value t75643 = add(X_40824, Value(0.2)); add(t75643, Value((i_40831 * 0.21))); }), ({ Value t75644 = add(X_40824, Value(0.33)); add(t75644, Value((i_40831 * 0.21))); }), h4_40830, add(h4_40830, Value(0.17)), Value((num(D11_40827) - 0.31)), get(G.C3_4597, NM(1899), SITE(47063))}; invoke(t75641, NM(568), SITE(47064), t75642, uint32_t(6)); }); });
(void)({ const Value t75645 = K2_40823; ({ const Value t75646[] = {({ Value t75647 = add(X_40824, Value(0.2)); add(t75647, Value((i_40831 * 0.21))); }), ({ Value t75648 = add(X_40824, Value(0.33)); add(t75648, Value((i_40831 * 0.21))); }), add(h4_40830, Value(0.15)), add(h4_40830, Value(0.18)), Value((num(D11_40827) - 0.32)), get(G.C3_4597, NM(160), SITE(47065))}; invoke(t75645, NM(568), SITE(47066), t75646, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t75649(listed({Value(0.0), Value(1.0), Value(2.0)})); t75649.next();) { Value i_40832 = t75649.now();
(void)({ const Value t75650 = K2_40823; ({ const Value t75651[] = {({ Value t75652 = add(X_40824, Value(0.3)); add(t75652, Value((num(i_40832) * 0.2))); }), ({ Value t75653 = add(X_40824, Value(0.43)); add(t75653, Value((num(i_40832) * 0.2))); }), Value(1.06), Value(1.23), add(d_40825, Value(0.1)), get(G.C3_4597, NM(1899), SITE(47067))}; invoke(t75650, NM(568), SITE(47068), t75651, uint32_t(6)); }); });
}
{
Value x_40833 = add(X_40824, Value(2.24)); Value e_40834 = add(d_40825, Value(1.05));
(void)f4803((-0.2), 0.2, 0.95, 1.5, get(G.C3_4597, NM(1900), SITE(47069)), MISSING, K2_40823, x_40833, e_40834);
(void)f4803((-0.05), 0.05, 1.48, 1.6, ({ const Value t75654[] = {get(G.C3_4597, NM(284), SITE(47070)), Value(1.2)}; call(G.dim13_4596, undefined, t75654, uint32_t(2)); }), MISSING, K2_40823, x_40833, e_40834);
(void)({ const Value t75655 = K2_40823; ({ const Value t75656[] = {x_40833, Value(1.68), Value(0.12), Value((num(e_40834) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t75655, NM(349), SITE(47071), t75656, uint32_t(5)); }); });
(void)f4803((-0.13), 0.13, 1.72, 1.82, get(G.C3_4597, NM(440), SITE(47072)), 0.02, K2_40823, x_40833, e_40834);
(void)f4803((-0.24), (-0.02), 1.71, 1.745, ({ const Value t75657[] = {get(G.C3_4597, NM(440), SITE(47073)), Value(0.8)}; call(G.dim13_4596, undefined, t75657, uint32_t(2)); }), 0.03, K2_40823, x_40833, e_40834);
(void)f4803((-0.2), (-0.13), 1.1, 1.42, ({ const Value t75658[] = {get(G.C3_4597, NM(1900), SITE(47074)), Value(0.8)}; call(G.dim13_4596, undefined, t75658, uint32_t(2)); }), 0.02, K2_40823, x_40833, e_40834);
}
{ double i_40842 = 0.0;
for (; (i_40842 < 10.0); (i_40842 = (i_40842 + 1.0))) {
{
double a2_40843 = ({ double t75660 = (num(X_40824) - 0.15); (t75660 + ((i_40842 * (W9_40826 + 0.3)) / 10.0)); }); double b_40844 = (a2_40843 + ((W9_40826 + 0.3) / 10.0)); Value c2_40845 = (truthy(double(i32(i_40842) & i32(1.0))) ? get(G.C3_4597, NM(1835), SITE(47075)) : get(G.C3_4597, NM(24), SITE(47076)));
(void)({ const Value t75661 = K2_40823; ({ const Value t75662[] = {Value(a2_40843), Value(b_40844), Value((num(d_40825) - 0.75)), add(d_40825, Value(0.5)), Value(2.2), Value(2.62), c2_40845}; invoke(t75661, NM(675), SITE(47077), t75662, uint32_t(7)); }); });
(void)({ const Value t75663 = K2_40823; ({ const Value t75664[] = {Value(a2_40843), Value(b_40844), Value(2.04), Value(2.2), Value((num(d_40825) - 0.75)), ({ const Value t75665[] = {c2_40845, Value(0.92)}; call(G.dim13_4596, undefined, t75665, uint32_t(2)); })}; invoke(t75663, NM(568), SITE(47078), t75664, uint32_t(6)); }); });
}
} }
(void)({ const Value t75666 = K2_40823; ({ const Value t75667[] = {add(X_40824, Value(0.55)), Value((num(add(X_40824, Value(W9_40826))) - 0.55)), Value(2.62), Value(3.1), add(d_40825, Value(0.1)), get(G.C3_4597, NM(1835), SITE(47079))}; invoke(t75666, NM(568), SITE(47080), t75667, uint32_t(6)); }); });
(void)({ const Value t75668 = K2_40823; ({ const Value t75669[] = {TX(2654), add(X_40824, Value((W9_40826 / 2.0))), Value(2.72), add(d_40825, Value(0.08)), Value(0.28), get(G.C3_4597, NM(24), SITE(47081))}; invoke(t75668, NM(1901), SITE(47082), t75669, uint32_t(6)); }); });
(void)({ const Value t75670 = K2_40823; ({ const Value t75671[] = {add(X_40824, Value(0.55)), add(d_40825, Value(0.1)), add(d_40825, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75672[] = {get(G.C3_4597, NM(1835), SITE(47083)), Value(0.8)}; call(G.dim13_4596, undefined, t75672, uint32_t(2)); })}; invoke(t75670, NM(271), SITE(47084), t75671, uint32_t(6)); }); });
(void)({ const Value t75673 = K2_40823; ({ const Value t75674[] = {Value((num(add(X_40824, Value(W9_40826))) - 0.55)), add(d_40825, Value(0.1)), add(d_40825, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t75675[] = {get(G.C3_4597, NM(1835), SITE(47085)), Value(0.8)}; call(G.dim13_4596, undefined, t75675, uint32_t(2)); })}; invoke(t75673, NM(271), SITE(47086), t75674, uint32_t(6)); }); });
(void)({ const Value t75676 = K2_40823; ({ const Value t75677[] = {add(X_40824, Value(0.22)), add(X_40824, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_40825) - 0.02)), get(G.C3_4597, NM(947), SITE(47087))}; invoke(t75676, NM(568), SITE(47088), t75677, uint32_t(6)); }); });
(void)({ const Value t75678 = K2_40823; ({ const Value t75679[] = {TX(2655), add(X_40824, Value(0.91)), Value(0.57), Value((num(d_40825) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t75678, NM(1901), SITE(47089), t75679, uint32_t(6)); }); });
(void)({ const Value t75680 = K2_40823; ({ const Value t75681[] = {add(X_40824, Value(2.0)), add(X_40824, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_40825) - 0.02)), get(G.C3_4597, NM(947), SITE(47090))}; invoke(t75680, NM(568), SITE(47091), t75681, uint32_t(6)); }); });
(void)({ const Value t75682 = K2_40823; ({ const Value t75683[] = {TX(2656), add(X_40824, Value(2.5)), Value(0.57), Value((num(d_40825) - 0.03)), Value(0.15), get(G.C3_4597, NM(24), SITE(47092))}; invoke(t75682, NM(1901), SITE(47093), t75683, uint32_t(6)); }); });
(void)({ const Value t75684 = get(K2_40823, NM(197), SITE(47094)); ({ const Value t75685[] = {made(SHAPE(717), {add(X_40824, Value((W9_40826 / 2.0))), add(d_40825, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t75684, NM(2), SITE(47095), t75685, uint32_t(1)); }); });
return undefined;
}
// P15 140075
Value f4851(double u_41070, double v_41071, Value F6_40981, double W9_41061, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { Globals& G = *now_; 
return ({ double t76367 = (num(F6_40981) - 0.03); double t76368 = ((G.EL2_4613 - 0.7) + (u_41070 * W9_41061)); f4853(Value(t76367), Value(t76368), Value((f4850(u_41070) + v_41071)), out10_40966, cache2_40971, sc_40964, S03_40968); });
}
// function 144296
Value w5045(const Call& c) { (void)c;     Value l2_42373 = c[0]; 
return ({ const Value t78101 = l2_42373; ({ const Value t78102[] = {Value(function(w5046, "", 1, {}, 2))}; invoke(t78101, NM(16), SITE(48504), t78102, uint32_t(1)); }); });
}
// first4 144950
Value f5174(double s2_43024, Value Y_43010, Value len3_42562, Value back0_42816, Value base11_42807, Value O2_42803, Box* topH_42599, Value E2_42547, Box* hem_42813, Value roof6_42808, Value bay4_42809) { 
Value l_43025 = ({ const Value t79676 = Y_43010; ({ const Value t79677[] = {Value(function(w5175, "", 0, {}, 2))}; invoke(t79676, NM(16), SITE(49449), t79677, uint32_t(1)); }); }); double m4_43026 = std::ceil(((num(len3_42562) - num(back0_42816)) * 2.0));
Value left_43027 = lengthOf(l_43025, SITE(49450));
{ double i_43028 = 0.0;
for (; truthy(({ const bool t79679 = (i_43028 < m4_43026); !t79679 ? Value(t79679) : left_43027; })); (i_43028 = (i_43028 + 1.0))) {
{
Value z_43029 = add(back0_42816, Value((((s2_43024 > 0.0) ? i_43028 : ((m4_43026 - 1.0) - i_43028)) / 2.0))); const Value t79680 = listOf(f5129(z_43029, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808, bay4_42809)); Value t_43030 = element(t79680, 0.0); Value b_43031 = element(t79680, 1.0);
{ double j_43032 = Jmax(0.0, std::ceil(((num(b_43031) - 1.0) - num(base11_42807))));
for (; (({ double t79682 = j_43032; less(Value(t79682), lengthOf(l_43025, SITE(49451)), 0); }) && less(element(Y_43010, j_43032), t_43030, 2)); (j_43032 = (j_43032 + 1.0))) {
if (equal(element(l_43025, j_43032), null)) {
{
(void)({ double t79686 = j_43032; ({ const Value t79685 = ({ const Value t79683 = O2_42803; ({ const Value t79684[] = {element(Y_43010, j_43032), z_43029, Value(s2_43024)}; invoke(t79683, NM(1197), SITE(49452), t79684, uint32_t(3)); }); }); put(l_43025, Value(t79686), t79685); t79685; }); });
(left_43027 = Value((num(left_43027) - 1.0)));
}
}
} }
}
} }
return l_43025;
}
// of4 144961
Value f5176(Value l_43033, Value base11_42807) { 
return Value(function(w5177, "", 1, {base11_42807, l_43033}, 2));
}
// tube8 145284
Value f5245(Value S45_43519, Value k_43520, Value n3_43521, Value m3_43522, Value end2_43523, Value at__43480, Value V32_43481, Value N36_43482, Value put7_42604, Value names6_43476, Value c2_42569, double S44_42556, double TT_42558, Value V5_42603, Value len3_42562) { 
return f200(S45_43519, k_43520, f5239(Value(object()), Value(0.0), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562), n3_43521, m3_43522, end2_43523);
}
Value w5245(const Call& c) { (void)c; const Value at__43480 = c.fn->held_()[0]; const Value V32_43481 = c.fn->held_()[1]; const Value N36_43482 = c.fn->held_()[2]; const Value put7_42604 = c.fn->held_()[3]; const Value names6_43476 = c.fn->held_()[4]; const Value c2_42569 = c.fn->held_()[5]; const double S44_42556 = num(c.fn->held_()[6]); const double TT_42558 = num(c.fn->held_()[7]); const Value V5_42603 = c.fn->held_()[8]; const Value len3_42562 = c.fn->held_()[9]; return Value(f5245(c[0], c[1], c[2], c[3], c[4], at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562)); }
// rowsOf 146185
Value f5282(Value o_43687, double room9_43688) { if (missing(room9_43688)) room9_43688 = Jmin(364.0, (num(global(NM(9), SITE(49659))) - 76.0)); 


for (Walk t80109(listed({Value(14.0), Value(6.0)})); t80109.next();) { Value pad3_43705 = t80109.now();
{
Value c2_43706 = ({ Value t80110 = lengthOf(o_43687, SITE(49660)); f5287(t80110, f5285(o_43687, pad3_43705, room9_43688)); });
if (truthy(c2_43706)) {
return f5283(o_43687, c2_43706, Value(function(w5288, "", 0, {}, 2)));
}
}
}
Value top3_43692 = ({ const Value t80111 = o_43687; ({ const Value t80112[] = {Value(function(w5289, "", 1, {}, 2))}; invoke(t80111, NM(70), SITE(49661), t80112, uint32_t(1)); }); }); Value rest5_43693 = ({ const Value t80113 = o_43687; ({ const Value t80114[] = {Value(function(w5290, "", 1, {}, 2))}; invoke(t80113, NM(70), SITE(49662), t80114, uint32_t(1)); }); });
if (truthy(({ const Value t80115 = lengthOf(top3_43692, SITE(49663)); !truthy(t80115) ? t80115 : lengthOf(rest5_43693, SITE(49664)); }))) {
for (Walk t80116(listed({Value(14.0), Value(6.0)})); t80116.next();) { Value pad3_43709 = t80116.now();
{
Value c2_43710 = ({ Value t80117 = lengthOf(rest5_43693, SITE(49665)); f5287(t80117, f5285(rest5_43693, pad3_43709, room9_43688)); });
if (truthy(({ const Value t80118 = c2_43710; !truthy(t80118) ? t80118 : Value(less(c2_43710, lengthOf(top3_43692, SITE(49666)), 1)); }))) {
return ({ Value t80120 = ({ Arr* t80119 = array(2); spread(t80119, top3_43692); spread(t80119, rest5_43693); Value{t80119}; }); double t80121 = (num(c2_43710) * num(lengthOf(top3_43692, SITE(49667)))); f5283(t80120, Value(t80121), Value(function(w5291, "", 1, {top3_43692, c2_43710}, 2))); });
}
}
}
}
return ({ double t80122 = f5285(o_43687, Value(14.0), room9_43688); f5283(o_43687, Value(t80122), Value(function(w5292, "", 0, {}, 2))); });
}
// function 156287
Value w5414(const Call& c) { (void)c;   const Value el2_44693 = c.fn->held_()[0]; const Value i_44694 = c.fn->held_()[1]; const Value o_44695 = c.fn->held_()[2];   
return f5412(el2_44693, i_44694, o_44695);
}
// function 165394
Value w5501(const Call& c) { (void)c;     Value a2_45375 = c[0]; Value q2_45376 = c[1]; 
return add(({ Value t83486 = ({ Value t83485 = ({ Value t83484 = add(a2_45375, element(q2_45376, 0.0)); add(t83484, element(q2_45376, 1.0)); }); add(t83485, element(q2_45376, 2.0)); }); add(t83486, element(q2_45376, 3.0)); }), Value(5.0));
}
// function 165680
Value w5526(const Call& c) { (void)c;   const double n3_45513 = num(c.fn->held_()[0]); const double lo_45510 = num(c.fn->held_()[1]); const double span7_45512 = num(c.fn->held_()[2]);  Value v_45525 = c[0]; Value i_45526 = c[1]; 
return listed({Value((2.0 + ((num(i_45526) / n3_45513) * 96.0))), Value((25.0 - (((num(v_45525) - lo_45510) / span7_45512) * 20.0)))});
}
// function 165680
Value w5527(const Call& c) { (void)c;   const Value q2_45507 = c.fn->held_()[0];  Value s2_45527 = c[0]; Value v_45528 = c[1]; Value i_45529 = c[2]; 
return add(s2_45527, Value((truthy(i_45529) ? Jmax(0.0, (num(v_45528) - num(({ Value t83791 = get(q2_45507, NM(1469), SITE(52376)); element(t83791, (num(i_45529) - 1.0)); })))) : 0.0)));
}
// function 172143
Value w5593(const Call& c) { (void)c;   const Value b_45876 = c.fn->held_()[0];  Value x2_45883 = c[0]; 
return Value(!truthy(({ const Value t84552 = get(b_45876, NM(862), SITE(53170)); ({ const Value t84553[] = {get(x2_45883, NM(80), SITE(53171))}; invoke(t84552, NM(443), SITE(53172), t84553, uint32_t(1)); }); })));
}
// function 171727
Value w5612(const Call& c) { (void)c;   const Value gone2_45924 = c.fn->held_()[0];  Value k_45929 = c[0]; 
return Value(!truthy(({ const Value t84627 = gone2_45924; ({ const Value t84628[] = {k_45929}; invoke(t84627, NM(443), SITE(53258), t84628, uint32_t(1)); }); })));
}
// ok 172008
Value w5653(const Call& c) { (void)c;      
return Value(true);
}
// function 173410
Value w5736(const Call& c) { (void)c;   const Value home2_46301 = c.fn->held_()[0];  Value l2_46311 = c[0]; 
return Value(!equal(l2_46311, home2_46301));
}
// pjob 174194
Value w5811(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46569 = c.fn->held_()[0];   
return (equal(get(get(q2_46569, NM(580), SITE(54795)), NM(152), SITE(54796)), TX(2744)) ? glue({get(get(q2_46569, NM(580), SITE(54782)), NM(425), SITE(54783)), TX(3412), ({ const Value t86315[] = {get(get(q2_46569, NM(580), SITE(54784)), NM(532), SITE(54785))}; call(G.a_5785, undefined, t86315, uint32_t(1)); }), TX(3413), ({ const Value t86316[] = {get(get(q2_46569, NM(580), SITE(54786)), NM(1085), SITE(54787))}; call(G.money_5756, undefined, t86316, uint32_t(1)); }), TX(3414)}) : glue({get(({ Value t86317 = G.RIVALS_5820; element(t86317, get(get(q2_46569, NM(580), SITE(54788)), NM(1914), SITE(54789))); }), NM(126), SITE(54790)), TX(3415), get(get(q2_46569, NM(580), SITE(54791)), NM(603), SITE(54792)), TX(3416), ({ const Value t86318[] = {get(get(q2_46569, NM(580), SITE(54793)), NM(1085), SITE(54794))}; call(G.money_5756, undefined, t86318, uint32_t(1)); }), TX(2884)}));
}
// function 174642
Value w5866(const Call& c) { (void)c;     Value x_46784 = c[0]; 
return Value(!equal(get(x_46784, NM(116), SITE(55410)), TX(3034)));
}
// without4 176484
Value f5961(Value s2_47147) { Globals& G = *now_; 
Value swap4_47148 = Value(function(w5962, "swap4", 1, {}, 2)); Value e_47149 = get(s2_47147, NM(2255), SITE(57170));
(void)({ const Value t88678 = get(s2_47147, NM(1516), SITE(57171)); ({ const Value t88679[] = {swap4_47148}; invoke(t88678, NM(21), SITE(57172), t88679, uint32_t(1)); }); });
(void)f5962(get(s2_47147, NM(2103), SITE(57173)));
(void)({ const Value t88682 = ({ const Value t88680 = get(s2_47147, NM(1318), SITE(57174)); ({ const Value t88681[] = {Value(function(w5963, "", 1, {}, 2))}; invoke(t88680, NM(70), SITE(57175), t88681, uint32_t(1)); }); }); set(s2_47147, NM(1318), t88682, SITE(57176)); t88682; });
(void)({ const Value t88686 = ({ const Value t88684 = ({ const Value t88683 = get(s2_47147, NM(2290), SITE(57177)); truthy(t88683) ? t88683 : Value(array()); }); ({ const Value t88685[] = {Value(function(w5964, "", 1, {}, 2))}; invoke(t88684, NM(70), SITE(57178), t88685, uint32_t(1)); }); }); set(s2_47147, NM(2290), t88686, SITE(57179)); t88686; });
(void)({ const Value t88690 = ({ const Value t88688 = ({ const Value t88687 = get(s2_47147, NM(670), SITE(57180)); truthy(t88687) ? t88687 : Value(array()); }); ({ const Value t88689[] = {Value(function(w5965, "", 1, {}, 2))}; invoke(t88688, NM(70), SITE(57181), t88689, uint32_t(1)); }); }); set(s2_47147, NM(670), t88690, SITE(57182)); t88690; });
if (!truthy(get(get(s2_47147, NM(2158), SITE(57183)), NM(632), SITE(57184)))) {
{
(void)({ const double t88691 = 1.0; set(get(s2_47147, NM(2158), SITE(57185)), NM(632), Value(t88691), SITE(57186)); t88691; });
for (Walk t88692(listed({TX(3932), TX(3933), TX(3025), TX(3934), TX(3505), TX(1324)})); t88692.next();) { Value k_47155 = t88692.now();
if (truthy(element(s2_47147, k_47155))) {
(void)({ const Value t88694 = ({ const Value t88693[] = {element(s2_47147, k_47155)}; call(G.renamed_5998, undefined, t88693, uint32_t(1)); }); put(s2_47147, k_47155, t88694); t88694; });
}
}
}
}
if (truthy(({ const Value t88701 = ({ const Value t88695 = e_47149; !truthy(t88695) ? t88695 : Value(equal(get(e_47149, NM(83), SITE(57187)), TX(771))); }); !truthy(t88701) ? t88701 : ({ const Value t88700 = ({ const Value t88696 = G.GONE2_5151; ({ const Value t88697[] = {get(e_47149, NM(1128), SITE(57188))}; invoke(t88696, NM(84), SITE(57189), t88697, uint32_t(1)); }); }); truthy(t88700) ? t88700 : ({ const Value t88698 = G.GONE2_5151; ({ const Value t88699[] = {get(e_47149, NM(2035), SITE(57190))}; invoke(t88698, NM(84), SITE(57191), t88699, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t88702 = 5.0; set(e_47149, NM(1128), Value(t88702), SITE(57192)); t88702; });
(void)({ const double t88703 = 23.0; set(e_47149, NM(2035), Value(t88703), SITE(57193)); t88703; });
(void)({ const Value t88706 = ({ const Value t88704 = get(e_47149, NM(2348), SITE(57194)); ({ const Value t88705[] = {Value(function(w5966, "", 1, {}, 2))}; invoke(t88704, NM(16), SITE(57195), t88705, uint32_t(1)); }); }); set(e_47149, NM(2348), t88706, SITE(57196)); t88706; });
}
}
(void)({ const Value t88707 = G.TALE_6025; ({ const Value t88708[] = {s2_47147}; invoke(t88707, NM(1293), SITE(57197), t88708, uint32_t(1)); }); });
return f5546(s2_47147);
}
// function 177717
Value w6068(const Call& c) { (void)c;     Value p2_47483 = c[0]; 
(void)({ const Value t89617 = p2_47483; ({ const Value t89618[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89617, NM(239), SITE(57859), t89618, uint32_t(3)); }); });
(void)({ const Value t89619 = p2_47483; ({ const Value t89620[] = {Value(0.32), Value(0.0), Value(function(w6069, "", 1, {}, 2))}; invoke(t89619, NM(638), SITE(57860), t89620, uint32_t(3)); }); });
return undefined;
}
// function 178279
Value w6111(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47636 = c[0]; 
return ({ const Value t89943 = p2_47636; ({ const Value t89944[] = {get(G.FIRES_2446, NM(2422), SITE(58099)), Value(0.42), Value(0.9), Value(0.045), TX(4221)}; invoke(t89943, NM(174), SITE(58100), t89944, uint32_t(5)); }); });
}
// function 178654
Value w6145(const Call& c) { (void)c;   const Value x_47776 = c.fn->held_()[0]; const Value y_47774 = c.fn->held_()[1]; const bool old3_47773 = truthy(c.fn->held_()[2]); const Value i1_47759 = c.fn->held_()[3]; const Value i2_47760 = c.fn->held_()[4];  Value p_47780 = c[0]; 
(void)({ const Value t90195 = p_47780; ({ const Value t90196[] = {x_47776, Value(0.0), Value(function(w6146, "", 1, {y_47774}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t90195, NM(638), SITE(58241), t90196, uint32_t(6)); }); });
(void)({ const Value t90197 = p_47780; ({ const Value t90198[] = {x_47776, y_47774, Value(function(w6147, "", 1, {Value(old3_47773), i1_47759, i2_47760}, 2))}; invoke(t90197, NM(638), SITE(58242), t90198, uint32_t(3)); }); });
return undefined;
}
// function 179976
Value w6256(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48182 = c[0]; 
(void)({ const Value t91276 = p2_48182; ({ const Value t91277[] = {TX(4444), Value(0.17), Value(0.06), Value(0.2), ({ const Value t91278[] = {TX(2721)}; call(dim15_48099, undefined, t91278, uint32_t(1)); })}; invoke(t91276, NM(174), SITE(58811), t91277, uint32_t(5)); }); });
return undefined;
}
// function 180695
Value w6301(const Call& c) { (void)c;   const Value p2_48315 = c.fn->held_()[0];  const Value t91820 = listOf(c[0]); Value q2_48316 = element(t91820, 0.0); Value c2_48317 = element(t91820, 1.0); Value n3_48318 = c[1]; 
(void)({ const Value t91821 = p2_48315; ({ const Value t91822[] = {Value((num(n3_48318) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4562), TX(4563), Value(0.015)}; invoke(t91821, NM(61), SITE(59086), t91822, uint32_t(7)); }); });
(void)({ const Value t91823 = p2_48315; ({ const Value t91824[] = {Value(((num(n3_48318) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_48318, Value(2.0)) ? 0.11 : 0.05)), c2_48317, Value(0.0)}; invoke(t91823, NM(61), SITE(59087), t91824, uint32_t(6)); }); });
(void)({ const Value t91825 = p2_48315; ({ const Value t91826[] = {Value(((num(n3_48318) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4378), Value(1.0), Value(0.004)}; invoke(t91825, NM(61), SITE(59088), t91826, uint32_t(7)); }); });
(void)({ const Value t91827 = p2_48315; ({ const Value t91828[] = {q2_48316, Value(((num(n3_48318) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4485)}; invoke(t91827, NM(174), SITE(59089), t91828, uint32_t(5)); }); });
return undefined;
}
// function 180813
Value w6326(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_48356 = c.fn->held_()[0];  Value p3_48359 = c[0]; 
return ({ const Value t92001[] = {p3_48359, q2_48356}; call(G.box9_2475, undefined, t92001, uint32_t(2)); });
}
// at 181875
Value w6386(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48523 = c.fn->held_()[0]; const Value y_48524 = c.fn->held_()[1]; const Value X_48522 = c.fn->held_()[2];  Value t_48526 = c[0]; 
Value u_48527 = ({ const Value t92505[] = {t_48526, Value(3.0), Value(4.2)}; call(G.S37_6242, undefined, t92505, uint32_t(3)); }); Value M7_48528 = listed({({ const Value t92506 = r4_48523; ({ const Value t92507[] = {t_48526}; invoke(t92506, NM(81), SITE(59421), t92507, uint32_t(1)); }); }), ({ const Value t92508 = y_48524; ({ const Value t92509[] = {t_48526}; invoke(t92508, NM(81), SITE(59422), t92509, uint32_t(1)); }); })});
if (truthy(({ const Value t92510[] = {t_48526, Value(3.0), Value(4.2)}; call(G.on7_6243, undefined, t92510, uint32_t(3)); }))) {
(void)({ Value t92513 = element(M7_48528, 0.0); Value t92514 = ({ const Value t92511[] = {add(X_48522, Value(0.55)), add(X_48522, Value(0.82)), u_48527}; call(G.mix24_6237, undefined, t92511, uint32_t(3)); }); Value t92515 = ({ const Value t92512[] = {Value(0.95), Value(0.92), u_48527}; call(G.mix24_6237, undefined, t92512, uint32_t(3)); }); f6116(t92513, t92514, t92515, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92516[] = {t_48526, Value(4.2), Value(12.2)}; call(G.on7_6243, undefined, t92516, uint32_t(3)); }))) {
(void)({ Value t92517 = element(M7_48528, 0.0); Value t92518 = add(X_48522, Value(0.84)); f6116(t92517, t92518, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48526, Value(12.3), 1)) {
(void)({ const Value t92519 = TX(1446); set(element(M7_48528, 1.0), NM(361), t92519, SITE(59423)); t92519; });
}
return made(SHAPE(1044), {Value(1.0), M7_48528, listed({Value(function(w6387, "", 1, {X_48522}, 2))}), listed({Value(function(w6389, "", 1, {t_48526, X_48522, u_48527}, 2))})});
}
// folds2 182032
Value f6411(Value c2_48605, Value d_48606) { 
const Value t92662 = c2_48605; needObject(t92662); Value P15_48607 = get(t92662, NM(892), SITE(59529)); Value G23_48608 = get(t92662, NM(678), SITE(59530)); Value X_48609 = add(get(G23_48608, NM(166), SITE(59531)), Value(0.42)); double t0_48610 = 5.0; double t1_48611 = 6.5; double len3_48612 = 15.4; Value f3_48613 = get(G23_48608, NM(149), SITE(59532)); double mid6_48614 = (num(add(add(get(G23_48608, NM(394), SITE(59533)), X_48609), Value(1.05))) / 2.0);
return made(SHAPE(1052), {Value(len3_48612), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len3_48612 - 0.1)), Value(function(w6412, "view", 1, {Value(mid6_48614), f3_48613}, 2)), listed({listed({Value(1.4), TX(3052), TX(4707)}), listed({Value(9.0), TX(3052), TX(4708)})}), listed({listed({Value(0.8), TX(4709), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4709), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4709), Value(1.0), Value(0.3)}), listed({Value((t0_48610 - 0.3)), TX(4710), Value(6.0), Value(0.7), Value(t1_48611)}), listed({Value(t1_48611), TX(4711), Value(3.0), Value(0.7)}), listed({Value((t1_48611 + 0.01)), TX(4247), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1473), Value(0.0), Value(0.3)})}), Value(function(w6413, "at", 1, {Value(t0_48610), Value(t1_48611), X_48609, G23_48608, d_48606, f3_48613}, 0))});
}
Value w6411(const Call& c) { (void)c;  return Value(f6411(c[0], c[1])); }
// view 182103
Value w6432(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48675 = c.fn->held_()[0]; const double mid6_48679 = num(c.fn->held_()[1]);  Value t_48683 = c[0]; 
return (truthy(({ const Value t92749[] = {t_48683, Value(8.6), Value(10.6)}; call(G.on7_6243, undefined, t92749, uint32_t(3)); })) ? listed({add(get(G23_48675, NM(166), SITE(59614)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_48679), Value(1.1), ({ const Value t92747[] = {Value(1.2), Value(1.32), ({ const Value t92748[] = {t_48683, Value(4.0), Value(5.4)}; call(G.S37_6242, undefined, t92748, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92747, uint32_t(3)); })}));
}
// function 182659
Value w6573(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49167 = c.fn->held_()[0]; const Value n3_49168 = c.fn->held_()[1]; const Value c2_49166 = c.fn->held_()[2];  Value p3_49189 = c[0]; 
return ({ const Value t93690[] = {p3_49189, get(G23_49167, NM(532), SITE(60232)), n3_49168, Value(0.4), get(c2_49166, NM(1232), SITE(60233))}; call(G.wheel4_2437, undefined, t93690, uint32_t(5)); });
}
// rollbar 182845
Value f6623(Value c2_49355) { 
const Value t93970 = c2_49355; needObject(t93970); Value G23_49356 = get(t93970, NM(678), SITE(60374)); Value door5_49357 = ({ const Value t93971 = get(G23_49356, NM(1083), SITE(60375)); truthy(t93971) ? t93971 : listed({Value((num(get(G23_49356, NM(186), SITE(60376))) - 0.3)), add(get(G23_49356, NM(186), SITE(60377)), Value(0.5))}); }); double mx_49358 = (num(element(door5_49357, 0.0)) - 0.02); double wx_49359 = (mx_49358 + 0.7); double wy_49360 = 0.86; bool cage_49361 = equal(get(c2_49355, NM(1398), SITE(60378)), TX(3364));
return made(SHAPE(1005), {TX(4823), listed({Value(wx_49359), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49355, NM(425), SITE(60379)), TX(4823)})}), listed({listed({Value(0.5), TX(2329), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2329), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4242)})}), Value(function(w6624, "at", 1, {c2_49355, Value(mx_49358), Value(wx_49359), Value(wy_49360), Value(cage_49361)}, 0))});
}
Value w6623(const Call& c) { (void)c;  return Value(f6623(c[0])); }
// near14 192690
Value f6805(Value k_50168, Value all6_50160, Value prices_50155, Value P15_50159) { 
return ({ const Value t95530 = all6_50160; ({ const Value t95531[] = {Value(function(w6806, "", 1, {prices_50155, P15_50159, k_50168}, 2))}; invoke(t95530, NM(70), SITE(61538), t95531, uint32_t(1)); }); });
}
// function 195297
Value w6856(const Call& c) { (void)c;   Box* id_50320 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50318 = c.fn->held_()[1]; const Value set8_50321 = c.fn->held_()[2]; const Value key7_50319 = c.fn->held_()[3];  Value e_50332 = c[0]; 
if (({ Value t96133 = get(e_50332, NM(2575), SITE(62222)); equal(t96133, id_50320->v); })) {
(void)f6854(e_50332, el2_50318, set8_50321, key7_50319);
}
return undefined;
}
// keepHeat 197517
Value f6895(Value h4_50425) { Globals& G = *now_; 
if (truthy(({ const Value t96771 = ({ const Value t96770 = get(h4_50425, NM(2568), SITE(62922)); truthy(t96770) ? t96770 : get(h4_50425, NM(2085), SITE(62923)); }); truthy(t96771) ? t96771 : get(G.S43_6810, NM(654), SITE(62924)); }))) {
return get(h4_50425, NM(2568), SITE(62925));
}
Value level2_50426 = (truthy(get(h4_50425, NM(1316), SITE(62927))) ? Value(0.0) : get(h4_50425, NM(677), SITE(62926))); Value old3_50427 = ({ const Value t96772[] = {get(get(h4_50425, NM(1831), SITE(62928)), NM(80), SITE(62929)), level2_50426}; call(G.heatBest_7159, undefined, t96772, uint32_t(2)); }); Value t_50428 = (truthy(({ const Value t96774 = get(get(h4_50425, NM(219), SITE(62932)), NM(143), SITE(62933)); truthy(t96774) ? t96774 : get(get(h4_50425, NM(219), SITE(62934)), NM(2268), SITE(62935)); })) ? Value(0.0) : ({ const Value t96773 = get(get(h4_50425, NM(1077), SITE(62930)), NM(507), SITE(62931)); truthy(t96773) ? t96773 : Value(0.0); })); bool fresh5_50429 = (less(t_50428, Value(0.0), 1) && !truthy(({ const Value t96775 = old3_50427; !truthy(t96775) ? t96775 : Value(less(get(old3_50427, NM(174), SITE(62936)), t_50428, 2)); })));
if (fresh5_50429) {
(void)({ const Value t96776 = G.store4_5170; ({ const Value t96777[] = {({ const Value t96778[] = {get(get(h4_50425, NM(1831), SITE(62937)), NM(80), SITE(62938)), level2_50426}; call(G.heatKey_7158, undefined, t96778, uint32_t(2)); }), made(SHAPE(1241), {t_50428, get(G.S43_6810, NM(532), SITE(62939))})}; invoke(t96776, NM(76), SITE(62940), t96777, uint32_t(2)); }); });
}
return ({ const Value t96783 = made(SHAPE(1242), {(fresh5_50429 ? t_50428 : ({ const Value t96782 = ({ Value t96780; t96780 = ({ const Value t96781 = old3_50427; if (t96781.none()) goto L96779; get(t96781, NM(174), SITE(62941)); }); L96779: t96780; }); truthy(t96782) ? t96782 : Value(0.0); })), Value(fresh5_50429)}); set(h4_50425, NM(2568), t96783, SITE(62942)); t96783; });
}
// hud 198212
Value f6910(Value t_50488) { Globals& G = *now_; 
bool st6_50489 = equal(get(G.S43_6810, NM(1230), SITE(63233)), TX(52)); Value ph_50490 = get(t_50488, NM(1913), SITE(63234)); Value tn_50491 = get(get(G.S43_6810, NM(1146), SITE(63235)), NM(2359), SITE(63236)); bool asleep_50492 = (!less(get(t_50488, NM(2543), SITE(63237)), Value(0.0), 1) && !(std::fabs(num(get(t_50488, NM(1992), SITE(63238)))) > 4.0)); Value waits_50493 = ({ const bool t97071 = (asleep_50492 && !truthy(({ const Value t97064 = get(G.body2_6784, NM(18), SITE(63239)); ({ const Value t97065[] = {TX(5059)}; invoke(t97064, NM(2097), SITE(63240), t97065, uint32_t(1)); }); }))); !t97071 ? Value(t97071) : ({ const Value t97070 = ({ const Value t97066 = get(G.body2_6784, NM(18), SITE(63241)); ({ const Value t97067[] = {TX(1952)}; invoke(t97066, NM(2097), SITE(63242), t97067, uint32_t(1)); }); }); truthy(t97070) ? t97070 : ({ const Value t97068 = get(G.body2_6784, NM(18), SITE(63243)); ({ const Value t97069[] = {TX(2596)}; invoke(t97068, NM(2097), SITE(63244), t97069, uint32_t(1)); }); }); }); }); Value moving_50494 = (truthy(waits_50493) ? Value(false) : (st6_50489 ? ({ const bool t97082 = ((less(ph_50490, Value(1.0), 3) && less(ph_50490, Value(3.0), 2)) && !truthy(get(get(G.S43_6810, NM(563), SITE(63245)), NM(555), SITE(63246)))); t97082 ? Value(t97082) : ({ const Value t97081 = ({ const Value t97078 = ({ const bool t97074 = (!truthy(ph_50490) && !truthy(G.sheet9_7036)); !t97074 ? Value(t97074) : ({ const Value t97072 = get(G.body2_6784, NM(18), SITE(63247)); ({ const Value t97073[] = {TX(5059)}; invoke(t97072, NM(2097), SITE(63248), t97073, uint32_t(1)); }); }); }); !truthy(t97078) ? t97078 : Value(!truthy(({ Value t97076; t97076 = ({ const Value t97077 = get(G.S43_6810, NM(654), SITE(63249)); if (t97077.none()) goto L97075; get(t97077, NM(2627), SITE(63250)); }); L97075: t97076; }))); }); !truthy(t97081) ? t97081 : Value((({ Value t97080 = ({ const Value t97079 = global(NM(218), SITE(63251)); invoke(t97079, NM(219), SITE(63252), nullptr, uint32_t(0)); }); (num(t97080) - num(G.woke_6993)); }) > 5000.0)); }); }) : Value(((less(get(t_50488, NM(1992), SITE(63253)), Value(4.0), 1) || less(get(G.S43_6810, NM(2027), SITE(63254)), Value(0.1), 1)) || (((equal(get(G.S43_6810, NM(545), SITE(63255)), TX(3063)) && !truthy(G.sheet9_7036)) && (({ Value t97084 = ({ const Value t97083 = global(NM(218), SITE(63256)); invoke(t97083, NM(219), SITE(63257), nullptr, uint32_t(0)); }); (num(t97084) - num(G.woke_6993)); }) > 5000.0)) && !truthy(({ Value t97086; t97086 = ({ const Value t97087 = get(G.S43_6810, NM(654), SITE(63258)); if (t97087.none()) goto L97085; get(t97087, NM(2325), SITE(63259)); }); L97085: t97086; })))))));
(void)({ const Value t97088 = get(G.body2_6784, NM(18), SITE(63260)); ({ const Value t97089[] = {TX(5196), Value(!!truthy(({ const bool t97090 = !truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0))); !t97090 ? Value(t97090) : moving_50494; })))}; invoke(t97088, NM(19), SITE(63261), t97089, uint32_t(2)); }); });
(void)({ const Value t97091 = get(G.body2_6784, NM(18), SITE(63262)); ({ const Value t97092[] = {TX(5254), Value(!!truthy(G.sheet9_7036))}; invoke(t97091, NM(19), SITE(63263), t97092, uint32_t(2)); }); });
if (truthy(({ const Value t97098 = ({ const Value t97095 = ({ const Value t97094 = ({ const Value t97093 = get(G.pad2_7200, NM(220), SITE(63264)); !truthy(t97093) ? t97093 : Value(less(get(t_50488, NM(1992), SITE(63265)), Value(15.0), 1)); }); !truthy(t97094) ? t97094 : Value(!less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0), 1)); }); !truthy(t97095) ? t97095 : Value(!truthy(get(G.tour_7129, NM(2540), SITE(63266)))); }); !truthy(t97098) ? t97098 : Value(less(({ const Value t97096 = G.store4_5170; ({ const Value t97097[] = {TX(5255), Value(0.0)}; invoke(t97096, NM(75), SITE(63267), t97097, uint32_t(2)); }); }), Value(3.0), 0)); }))) {
(void)({ const Value t97099[] = {TX(5256), TX(5256), TX(5256)}; call(G.nudge_6943, undefined, t97099, uint32_t(3)); });
}
(void)({ const Value t97100 = get(G.body2_6784, NM(18), SITE(63268)); ({ const Value t97101[] = {TX(2005), Value(less(get(t_50488, NM(1992), SITE(63269)), Value(4.0), 1))}; invoke(t97100, NM(19), SITE(63270), t97101, uint32_t(2)); }); });
(void)({ const Value t97102 = get(G.body2_6784, NM(18), SITE(63271)); ({ const Value t97103[] = {TX(5257), Value(!!asleep_50492)}; invoke(t97102, NM(19), SITE(63272), t97103, uint32_t(2)); }); });
(void)({ const Value t97104 = get(G.body2_6784, NM(18), SITE(63273)); ({ const Value t97105[] = {TX(5258), Value((!(std::fabs(num(get(t_50488, NM(1992), SITE(63274)))) > 4.0) && !(st6_50489 && less(ph_50490, Value(0.0), 1))))}; invoke(t97104, NM(19), SITE(63275), t97105, uint32_t(2)); }); });
(void)f6859();
(void)f6860();
(void)f6861();
(void)({ const Value t97106 = get(G.body2_6784, NM(18), SITE(63276)); ({ const Value t97107[] = {TX(5259), Value((equal(get(get(G.S43_6810, NM(2548), SITE(63277)), NM(2549), SITE(63278)), Value(0.0)) || ({ double t97112 = ({ Value t97108 = get(t_50488, NM(2001), SITE(63279)); Value t97109 = get(t_50488, NM(2008), SITE(63280)); Jmin(Jmin(num(t97108), num(t97109)), num(get(t_50488, NM(1845), SITE(63281)))); }); (t97112 > (truthy(({ const Value t97110 = get(G.body2_6784, NM(18), SITE(63282)); ({ const Value t97111[] = {TX(5259)}; invoke(t97110, NM(2097), SITE(63283), t97111, uint32_t(1)); }); })) ? 90.0 : 99.0)); })))}; invoke(t97106, NM(19), SITE(63284), t97107, uint32_t(2)); }); });
(void)({ const Value t97113[] = {t_50488}; call(G.bottled_7233, undefined, t97113, uint32_t(1)); });
if ((!G.drove_7092 && less(get(t_50488, NM(1992), SITE(63285)), Value(20.0), 1))) {
{
(void)(G.drove_7092 = true);
Value k_50505 = ({ const Value t97114 = G.store4_5170; ({ const Value t97115[] = {TX(5260), Value(0.0)}; invoke(t97114, NM(75), SITE(63286), t97115, uint32_t(2)); }); });
if (less(k_50505, Value(G.LEARN_7090), 0)) {
(void)({ const Value t97116 = G.store4_5170; ({ const Value t97117[] = {TX(5260), add(k_50505, Value(1.0))}; invoke(t97116, NM(76), SITE(63287), t97117, uint32_t(2)); }); });
}
}
}
Value tips_50495 = get(get(G.S43_6810, NM(2548), SITE(63288)), NM(63), SITE(63289)); Value light5_50496 = get(get(G.S43_6810, NM(2548), SITE(63290)), NM(189), SITE(63291));
if (truthy(({ const Value t97118 = G.cranking_6970; !truthy(t97118) ? t97118 : Value(less(get(t_50488, NM(2543), SITE(63292)), Value(0.0), 1)); }))) {
(void)({ const Value t97119[] = {Value(false)}; call(G.crank7_6971, undefined, t97119, uint32_t(1)); });
}
if (((((((((st6_50489 && equal(ph_50490, Value(0.0))) && less(get(t_50488, NM(2543), SITE(63293)), Value(0.0), 1)) && !equal(get(t_50488, NM(38), SITE(63294)), Value(1.0))) && less(get(t_50488, NM(38), SITE(63295)), Value(0.0), 3)) && !truthy(get(t_50488, NM(2608), SITE(63296)))) && less(get(G.S43_6810, NM(392), SITE(63297)), Value(0.4), 1)) && !truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0)))) && ({ Value t97122 = ({ const Value t97120 = global(NM(218), SITE(63298)); invoke(t97120, NM(219), SITE(63299), nullptr, uint32_t(0)); }); less(t97122, ({ const Value t97121 = get(G.S43_6810, NM(177), SITE(63300)); truthy(t97121) ? t97121 : Value(0.0); }), 1); }))) {
{
(void)({ Value t97125 = G.S43_6810; ({ const Value t97124 = add(({ const Value t97123 = global(NM(218), SITE(63301)); invoke(t97123, NM(219), SITE(63302), nullptr, uint32_t(0)); }), Value(600.0)); set(t97125, NM(177), t97124, SITE(63303)); t97124; }); });
(void)({ const Value t97126 = G.host4_6791; ({ const Value t97127[] = {TX(5200), made(SHAPE(107), {Value((less(get(t_50488, NM(38), SITE(63304)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t97126, NM(2539), SITE(63305), t97127, uint32_t(2)); }); });
}
}
bool dead2_50497 = less(get(t_50488, NM(2001), SITE(63306)), Value(0.0), 2); bool idle5_50498 = (!less(get(t_50488, NM(2543), SITE(63307)), Value(0.0), 1) && !dead2_50497);
(void)({ const Value t97128 = get(G.body2_6784, NM(18), SITE(63308)); ({ const Value t97129[] = {TX(5261), Value(!!dead2_50497)}; invoke(t97128, NM(19), SITE(63309), t97129, uint32_t(2)); }); });
(void)({ const Value t97130 = get(G.body2_6784, NM(18), SITE(63310)); ({ const Value t97131[] = {TX(5262), Value(!less(get(t_50488, NM(449), SITE(63311)), Value(0.0), 1))}; invoke(t97130, NM(19), SITE(63312), t97131, uint32_t(2)); }); });
(void)({ const Value t97132 = get(G.body2_6784, NM(18), SITE(63313)); ({ const Value t97133[] = {TX(117), Value(((!st6_50489 && less(get(t_50488, NM(2628), SITE(63314)), Value(30.0), 0)) && less(get(t_50488, NM(1992), SITE(63315)), Value(3.0), 0)))}; invoke(t97132, NM(19), SITE(63316), t97133, uint32_t(2)); }); });
(void)({ const Value t97135 = get(({ const Value t97134[] = {TX(5105)}; call(G.__6783, undefined, t97134, uint32_t(1)); }), NM(18), SITE(63317)); ({ const Value t97136[] = {TX(3561), Value(!!(idle5_50498 && !truthy(G.cranking_6970)))}; invoke(t97135, NM(19), SITE(63318), t97136, uint32_t(2)); }); });
if (less(get(t_50488, NM(737), SITE(63319)), Value(0.0), 1)) {
{
double m3_50506 = Jround((Jmin(0.97, num(get(t_50488, NM(737), SITE(63320)))) * 100.0));
if (!equal(Value(m3_50506), get(G.S43_6810, NM(1002), SITE(63321)))) {
{
(void)({ const double t97137 = m3_50506; set(G.S43_6810, NM(1002), Value(t97137), SITE(63322)); t97137; });
(void)({ Value t97140 = get(({ const Value t97138[] = {TX(5263)}; call(G.__6783, undefined, t97138, uint32_t(1)); }), NM(22), SITE(63323)); ({ const Value t97139 = add(Value(m3_50506), TX(5114)); set(t97140, NM(2096), t97139, SITE(63324)); t97139; }); });
}
}
}
}
if (idle5_50498) {
{
(void)({ Value t97141 = G.slotA_7205; f6907(t97141, (less(get(t_50488, NM(449), SITE(63325)), Value(0.0), 1) ? TX(5264) : TX(5265))); });
(void)({ const bool t97142 = false; set(G.slotA_7205, NM(2613), Value(t97142), SITE(63326)); t97142; });
(void)({ const Value t97143 = get(G.slotA_7205, NM(18), SITE(63327)); ({ const Value t97144[] = {TX(5130), Value(!less(get(t_50488, NM(449), SITE(63328)), Value(0.0), 1))}; invoke(t97143, NM(19), SITE(63329), t97144, uint32_t(2)); }); });
}
} else {
if ((st6_50489 && equal(ph_50490, Value(0.0)))) {
{
(void)f6907(G.slotA_7205, TX(5266));
(void)({ Value t97146 = G.slotA_7205; ({ const bool t97145 = less(get(t_50488, NM(2001), SITE(63330)), Value(0.0), 2); set(t97146, NM(2613), Value(t97145), SITE(63331)); t97145; }); });
(void)({ const Value t97147 = get(G.slotA_7205, NM(18), SITE(63332)); ({ const Value t97148[] = {TX(5130), Value((!!truthy(tips_50495) && equal(({ const Value t97149[] = {t_50488}; call(G.warmth_6853, undefined, t97149, uint32_t(1)); }), Value(0.0))))}; invoke(t97147, NM(19), SITE(63333), t97148, uint32_t(2)); }); });
}
} else {
{
(void)f6907(G.slotA_7205, TX(5267));
(void)({ const bool t97150 = st6_50489; set(G.slotA_7205, NM(2613), Value(t97150), SITE(63334)); t97150; });
(void)({ const Value t97151 = get(G.slotA_7205, NM(18), SITE(63335)); ({ const Value t97152[] = {TX(5130)}; invoke(t97151, NM(2593), SITE(63336), t97152, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t97154 = (!idle5_50498 && !(st6_50489 && equal(ph_50490, Value(0.0)))); !t97154 ? Value(t97154) : ({ const Value t97153[] = {t_50488}; call(G.isHand_6965, undefined, t97153, uint32_t(1)); }); }))) {
{
(void)({ Value t97155 = G.slotA_7205; f6907(t97155, call(G.handName_6908, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t97156 = false; set(G.slotA_7205, NM(2613), Value(t97156), SITE(63337)); t97156; });
}
}
(void)({ Value t97158 = G.slotA_7205; ({ const bool t97157 = (((st6_50489 && less(ph_50490, Value(0.0), 1)) && !idle5_50498) || (!!truthy(get(get(G.S43_6810, NM(1146), SITE(63338)), NM(411), SITE(63339))) && less(get(t_50488, NM(1992), SITE(63340)), Value(4.0), 1))); set(t97158, NM(1167), Value(t97157), SITE(63341)); t97157; }); });
Value am_50499 = call(G.auto2_6985, undefined, nullptr, uint32_t(0)); bool bot_50500 = (less(get(tn_50491, NM(2304), SITE(63342)), Value(0.0), 1) && !truthy(get(get(G.S43_6810, NM(1146), SITE(63343)), NM(411), SITE(63344))));
(void)({ Value t97164 = G.up5_7207; ({ const Value t97163 = ({ const Value t97162 = ({ const bool t97161 = !!truthy(get(get(G.S43_6810, NM(1146), SITE(63345)), NM(411), SITE(63346))); t97161 ? Value(t97161) : ({ const Value t97160 = ({ const Value t97159 = am_50499; !truthy(t97159) ? t97159 : Value(less(get(t_50488, NM(38), SITE(63347)), Value(0.0), 1)); }); !truthy(t97160) ? t97160 : Value(!truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); }); }); truthy(t97162) ? t97162 : Value(((idle5_50498 && !truthy(G.cranking_6970)) && !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))))); }); set(t97164, NM(1167), t97163, SITE(63348)); t97163; }); });
(void)({ Value t97166 = G.nosBox_7208; ({ const bool t97165 = (!bot_50500 || ((idle5_50498 && !truthy(G.cranking_6970)) && !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))))); set(t97166, NM(1167), Value(t97165), SITE(63349)); t97165; }); });
(void)({ Value t97170 = ({ const Value t97168[] = {TX(5268)}; call(G.__6783, undefined, t97168, uint32_t(1)); }); ({ const Value t97169 = ({ const Value t97167 = get(G.up5_7207, NM(1167), SITE(63350)); !truthy(t97167) ? t97167 : get(G.nosBox_7208, NM(1167), SITE(63351)); }); set(t97170, NM(1167), t97169, SITE(63352)); t97169; }); });
bool ch2_50501 = (st6_50489 && less(get(get(get(G.S43_6810, NM(1146), SITE(63353)), NM(1565), SITE(63354)), NM(2629), SITE(63355)), Value(0.0), 1));
if (truthy(get(G.pad2_7200, NM(220), SITE(63356)))) {
{
(void)({ const Value t97171[] = {G.slotA_7205, (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))) ? ((st6_50489 && equal(ph_50490, Value(0.0))) ? TX(5228) : TX(3366)) : (idle5_50498 ? TX(4879) : ((st6_50489 && equal(ph_50490, Value(0.0))) ? TX(5228) : (st6_50489 ? TX(2) : TX(4879)))))}; call(G.hint2_7202, undefined, t97171, uint32_t(2)); });
(void)({ const Value t97172[] = {G.slotB_7206, (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))) ? TX(3003) : (idle5_50498 ? TX(4879) : ((ch2_50501 && less(ph_50490, Value(2.0), 3)) ? TX(3366) : TX(3003))))}; call(G.hint2_7202, undefined, t97172, uint32_t(2)); });
}
}
if (idle5_50498) {
{
(void)({ Value t97173 = G.slotB_7206; f6907(t97173, (less(get(t_50488, NM(2630), SITE(63357)), Value(0.0), 1) ? TX(5269) : (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? TX(5270) : TX(5271)))); });
(void)({ const bool t97174 = false; set(G.slotB_7206, NM(2613), Value(t97174), SITE(63358)); t97174; });
(void)({ const Value t97175 = get(G.slotB_7206, NM(18), SITE(63359)); ({ const Value t97176[] = {TX(149)}; invoke(t97175, NM(307), SITE(63360), t97176, uint32_t(1)); }); });
}
} else {
{
(void)({ Value t97178 = G.slotB_7206; f6907(t97178, ((ch2_50501 && less(ph_50490, Value(2.0), 3)) ? (equal(get(t_50488, NM(1930), SITE(63362)), Value(1.0)) ? TX(5272) : (equal(get(t_50488, NM(1930), SITE(63361)), Value(2.0)) ? TX(5273) : TX(5274))) : ({ const Value t97177[] = {t_50488, am_50499}; call(G.lower_7217, undefined, t97177, uint32_t(2)); }))); });
(void)({ const Value t97179 = get(G.slotB_7206, NM(18), SITE(63363)); ({ const Value t97180[] = {TX(149), Value(!!((((!!truthy(tips_50495) && ch2_50501) && equal(ph_50490, Value(3.0))) && equal(get(t_50488, NM(1930), SITE(63364)), Value(0.0))) && ({ Value t97181 = get(t_50488, NM(1992), SITE(63365)); less(t97181, get(get(get(G.S43_6810, NM(1146), SITE(63366)), NM(1565), SITE(63367)), NM(2629), SITE(63368)), 0); })))}; invoke(t97179, NM(19), SITE(63369), t97180, uint32_t(2)); }); });
(void)({ Value t97187 = G.slotB_7206; ({ const Value t97186 = ({ const Value t97185 = ({ const bool t97183 = ((ch2_50501 && less(ph_50490, Value(2.0), 3)) && less(get(t_50488, NM(1930), SITE(63370)), Value(0.0), 1)); t97183 ? Value(t97183) : ({ const Value t97182 = am_50499; !truthy(t97182) ? t97182 : Value(less(get(t_50488, NM(38), SITE(63371)), Value(0.0), 0)); }); }); truthy(t97185) ? t97185 : ({ const Value t97184[] = {t_50488}; call(G.noBack_6979, undefined, t97184, uint32_t(1)); }); }); set(t97187, NM(2613), t97186, SITE(63372)); t97186; }); });
}
}
if (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))) {
{
Value k_50507 = ({ const Value t97188[] = {TX(5224)}; call(G.__6783, undefined, t97188, uint32_t(1)); }); bool pw_50508 = less(get(t_50488, NM(449), SITE(63373)), Value(0.0), 1);
(void)f6907(k_50507, (((dead2_50497 && !truthy(get(G.S43_6810, NM(654), SITE(63378)))) && !truthy(get(G.tour_7129, NM(2540), SITE(63379)))) ? ((st6_50489 && less(get(get(G.S43_6810, NM(2548), SITE(63374)), NM(2549), SITE(63375)), Value(2.0), 0)) ? TX(5275) : TX(5276)) : (less(get(t_50488, NM(2630), SITE(63377)), Value(0.0), 1) ? TX(5269) : ((!pw_50508 && !truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))) ? TX(5277) : (less(get(t_50488, NM(2543), SITE(63376)), Value(0.0), 1) ? TX(5267) : (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? TX(5270) : TX(5271)))))));
(void)({ const Value t97189 = get(k_50507, NM(18), SITE(63380)); ({ const Value t97190[] = {TX(5130), Value((!pw_50508 || !less(get(t_50488, NM(2543), SITE(63381)), Value(0.0), 1)))}; invoke(t97189, NM(19), SITE(63382), t97190, uint32_t(2)); }); });
(void)({ const Value t97191 = get(k_50507, NM(18), SITE(63383)); ({ const Value t97192[] = {TX(149), Value(less(get(t_50488, NM(2630), SITE(63384)), Value(0.0), 1))}; invoke(t97191, NM(19), SITE(63385), t97192, uint32_t(2)); }); });
bool burn2_50509 = ((st6_50489 && equal(ph_50490, Value(0.0))) && !truthy(call(G.weak_6968, undefined, nullptr, uint32_t(0))));
(void)({ Value t97194 = G.slotA_7205; ({ const bool t97193 = (!burn2_50509 && !((ch2_50501 && less(ph_50490, Value(2.0), 3)) && less(ph_50490, Value(4.0), 0))); set(t97194, NM(1167), Value(t97193), SITE(63386)); t97193; }); });
if (burn2_50509) {
{
(void)f6907(G.slotA_7205, TX(5266));
(void)({ Value t97196 = G.slotA_7205; ({ const bool t97195 = less(get(t_50488, NM(2001), SITE(63387)), Value(0.0), 2); set(t97196, NM(2613), Value(t97195), SITE(63388)); t97195; }); });
(void)({ const Value t97197 = get(G.slotA_7205, NM(18), SITE(63389)); ({ const Value t97198[] = {TX(5130), Value((!!truthy(tips_50495) && less(({ const Value t97199[] = {t_50488}; call(G.warmth_6853, undefined, t97199, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t97197, NM(19), SITE(63390), t97198, uint32_t(2)); }); });
(void)({ const Value t97200 = get(G.slotA_7205, NM(18), SITE(63391)); ({ const Value t97201[] = {TX(2613), Value(less(get(t_50488, NM(499), SITE(63392)), Value(0.2), 1))}; invoke(t97200, NM(19), SITE(63393), t97201, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_7205, NM(1167), SITE(63394)))) {
{
(void)({ Value t97202 = G.slotA_7205; f6907(t97202, (equal(get(t_50488, NM(1930), SITE(63396)), Value(1.0)) ? TX(5272) : (equal(get(t_50488, NM(1930), SITE(63395)), Value(2.0)) ? TX(5273) : TX(5274)))); });
(void)({ Value t97204 = G.slotA_7205; ({ const bool t97203 = less(get(t_50488, NM(1930), SITE(63397)), Value(0.0), 1); set(t97204, NM(2613), Value(t97203), SITE(63398)); t97203; }); });
(void)({ const Value t97205 = get(G.slotA_7205, NM(18), SITE(63399)); ({ const Value t97206[] = {TX(5130), Value((((!!truthy(tips_50495) && equal(ph_50490, Value(3.0))) && equal(get(t_50488, NM(1930), SITE(63400)), Value(0.0))) && ({ Value t97207 = get(t_50488, NM(1992), SITE(63401)); less(t97207, get(get(get(G.S43_6810, NM(1146), SITE(63402)), NM(1565), SITE(63403)), NM(2629), SITE(63404)), 0); })))}; invoke(t97205, NM(19), SITE(63405), t97206, uint32_t(2)); }); });
}
}
}
(void)({ Value t97210 = ({ const Value t97208[] = {TX(5223)}; call(G.__6783, undefined, t97208, uint32_t(1)); }); ({ const bool t97209 = (!truthy(get(G.slotA_7205, NM(1167), SITE(63406))) || !!truthy(get(get(G.S43_6810, NM(1146), SITE(63407)), NM(411), SITE(63408)))); set(t97210, NM(1167), Value(t97209), SITE(63409)); t97209; }); });
(void)({ Value t97212 = G.slotB_7206; ({ const bool t97211 = !!truthy(get(get(G.S43_6810, NM(1146), SITE(63410)), NM(411), SITE(63411))); set(t97212, NM(1167), Value(t97211), SITE(63412)); t97211; }); });
(void)({ Value t97214 = G.slotB_7206; f6907(t97214, ({ const Value t97213[] = {t_50488, am_50499}; call(G.lower_7217, undefined, t97213, uint32_t(2)); })); });
(void)({ Value t97219 = G.slotB_7206; ({ const Value t97218 = ({ const Value t97217 = ({ const Value t97215 = am_50499; !truthy(t97215) ? t97215 : Value(less(get(t_50488, NM(38), SITE(63413)), Value(0.0), 0)); }); truthy(t97217) ? t97217 : ({ const Value t97216[] = {t_50488}; call(G.noBack_6979, undefined, t97216, uint32_t(1)); }); }); set(t97219, NM(2613), t97218, SITE(63414)); t97218; }); });
(void)({ const Value t97220 = get(G.slotB_7206, NM(18), SITE(63415)); ({ const Value t97221[] = {TX(149)}; invoke(t97220, NM(2593), SITE(63416), t97221, uint32_t(1)); }); });
(void)({ const Value t97223 = get(({ const Value t97222[] = {TX(5105)}; call(G.__6783, undefined, t97222, uint32_t(1)); }), NM(18), SITE(63417)); ({ const Value t97224[] = {TX(3561)}; invoke(t97223, NM(2593), SITE(63418), t97224, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t97226 = true; set(({ const Value t97225[] = {TX(5223)}; call(G.__6783, undefined, t97225, uint32_t(1)); }), NM(1167), Value(t97226), SITE(63419)); t97226; });
(void)({ const bool t97227 = false; set(G.slotB_7206, NM(1167), Value(t97227), SITE(63420)); t97227; });
}
}
(void)({ Value t97230 = G.up5_7207; ({ const Value t97229 = ({ const Value t97228 = am_50499; !truthy(t97228) ? t97228 : Value(less(get(t_50488, NM(38), SITE(63421)), Value(0.0), 1)); }); set(t97230, NM(2613), t97229, SITE(63422)); t97229; }); });
(void)({ const Value t97231 = get(G.up5_7207, NM(18), SITE(63423)); ({ const Value t97232[] = {TX(5278), Value(!!truthy(({ const Value t97233 = am_50499; !truthy(t97233) ? t97233 : Value(less(get(t_50488, NM(38), SITE(63424)), Value(0.0), 1)); })))}; invoke(t97231, NM(19), SITE(63425), t97232, uint32_t(2)); }); });
(void)({ Value t97236 = ({ const Value t97234[] = {TX(5224)}; call(G.__6783, undefined, t97234, uint32_t(1)); }); ({ const bool t97235 = !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))); set(t97236, NM(1167), Value(t97235), SITE(63426)); t97235; }); });
{
Value l_50510 = ({ const Value t97237[] = {TX(5279)}; call(G.__6783, undefined, t97237, uint32_t(1)); });
(void)({ const bool t97238 = ((!equal(get(G.S43_6810, NM(1230), SITE(63427)), TX(3063)) || !!truthy(get(G.S43_6810, NM(654), SITE(63428)))) || less(get(t_50488, NM(1992), SITE(63429)), Value(15.0), 1)); set(l_50510, NM(1167), Value(t97238), SITE(63430)); t97238; });
if (({ Value t97240 = get(get(l_50510, NM(105), SITE(63431)), NM(103), SITE(63432)); !equal(t97240, ({ Value t97239 = G.LANDS6_5590; element(t97239, get(get(G.tour_7129, NM(76), SITE(63433)), NM(104), SITE(63434))); })); })) {
{
(void)({ Value t97243 = get(l_50510, NM(105), SITE(63437)); ({ const Value t97242 = ({ Value t97241 = G.LANDS6_5590; element(t97241, get(get(G.tour_7129, NM(76), SITE(63435)), NM(104), SITE(63436))); }); set(t97243, NM(103), t97242, SITE(63438)); t97242; }); });
(void)({ Value t97247 = get(l_50510, NM(2631), SITE(63442)); ({ const Value t97246 = ({ const Value t97244 = get(get(l_50510, NM(105), SITE(63439)), NM(103), SITE(63440)); ({ const Value t97245[] = {TX(5280), TX(2)}; invoke(t97244, NM(1662), SITE(63441), t97245, uint32_t(2)); }); }); set(t97247, NM(109), t97246, SITE(63443)); t97246; }); });
}
}
}
(void)({ Value t97250 = ({ const Value t97248[] = {TX(5225)}; call(G.__6783, undefined, t97248, uint32_t(1)); }); ({ const bool t97249 = !!truthy(get(get(G.S43_6810, NM(1146), SITE(63444)), NM(411), SITE(63445))); set(t97250, NM(1167), Value(t97249), SITE(63446)); t97249; }); });
(void)({ Value t97252 = ({ const Value t97251[] = {TX(5223)}; call(G.__6783, undefined, t97251, uint32_t(1)); }); f6907(t97252, call(G.handName_6908, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t97254 = get(({ const Value t97253[] = {TX(5223)}; call(G.__6783, undefined, t97253, uint32_t(1)); }), NM(18), SITE(63447)); ({ const Value t97255[] = {TX(2613), Value(!!truthy(G.handOn_6909))}; invoke(t97254, NM(19), SITE(63448), t97255, uint32_t(2)); }); });
(void)({ const Value t97256 = get(G.slotA_7205, NM(18), SITE(63449)); ({ const Value t97257[] = {TX(2613), Value(!!truthy(({ const Value t97262 = ({ const Value t97261 = ({ const Value t97260 = ({ const bool t97258 = !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))); !t97258 ? Value(t97258) : G.handOn_6909; }); !truthy(t97260) ? t97260 : ({ const Value t97259[] = {t_50488}; call(G.isHand_6965, undefined, t97259, uint32_t(1)); }); }); !truthy(t97261) ? t97261 : Value(!idle5_50498); }); !truthy(t97262) ? t97262 : Value(!(st6_50489 && equal(ph_50490, Value(0.0)))); })))}; invoke(t97256, NM(19), SITE(63450), t97257, uint32_t(2)); }); });
if (({ Value t97266 = get(get(G.up5_7207, NM(105), SITE(63451)), NM(103), SITE(63452)); !equal(t97266, ({ Value t97265 = get(G.up5_7207, NM(105), SITE(63453)); ({ const Value t97264 = ({ const Value t97263[] = {t_50488, am_50499}; call(G.higher_7218, undefined, t97263, uint32_t(2)); }); set(t97265, NM(103), t97264, SITE(63454)); t97264; }); })); })) {
(void)({ Value t97268 = get(G.up5_7207, NM(2631), SITE(63457)); ({ const Value t97267 = get(get(G.up5_7207, NM(105), SITE(63455)), NM(103), SITE(63456)); set(t97268, NM(109), t97267, SITE(63458)); t97267; }); });
}
(void)({ const Value t97270 = get(({ const Value t97269[] = {TX(5227)}; call(G.__6783, undefined, t97269, uint32_t(1)); }), NM(18), SITE(63459)); ({ const Value t97271[] = {TX(2613), Value(less(get(t_50488, NM(499), SITE(63460)), Value(0.2), 1))}; invoke(t97270, NM(19), SITE(63461), t97271, uint32_t(2)); }); });
(void)({ const Value t97272 = get(G.up5_7207, NM(18), SITE(63462)); ({ const Value t97273[] = {TX(5281), Value((((!!truthy(light5_50496) && less(get(t_50488, NM(2632), SITE(63463)), Value(0.0), 1)) && ({ Value t97275 = get(t_50488, NM(0), SITE(63464)); less(t97275, Value(({ Value t97274 = get(t_50488, NM(2632), SITE(63465)); (num(t97274) - (num(get(t_50488, NM(2006), SITE(63466))) * 0.02)); })), 1); })) && !truthy(get(t_50488, NM(2608), SITE(63467)))))}; invoke(t97272, NM(19), SITE(63468), t97273, uint32_t(2)); }); });
if ((((!st6_50489 && !truthy(get(G.tour_7129, NM(2540), SITE(63469)))) && equal(get(get(G.S43_6810, NM(2548), SITE(63470)), NM(2549), SITE(63471)), Value(0.0))) && ((dead2_50497 || less(get(t_50488, NM(2008), SITE(63472)), Value(0.0), 2)) || less(get(t_50488, NM(2260), SITE(63473)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S43_6810, NM(2633), SITE(63474)))) {
(void)({ Value t97277 = G.S43_6810; ({ const Value t97276 = get(t_50488, NM(174), SITE(63475)); set(t97277, NM(2633), t97276, SITE(63476)); t97276; }); });
} else {
if ((({ double t97279 = ({ Value t97278 = get(t_50488, NM(174), SITE(63477)); (num(t97278) - num(get(G.S43_6810, NM(2633), SITE(63478)))); }); (t97279 > (truthy(get(get(G.S43_6810, NM(233), SITE(63479)), NM(2584), SITE(63480))) ? 14.0 : 4.0)); }) || ({ Value t97280 = get(t_50488, NM(174), SITE(63481)); less(t97280, get(G.S43_6810, NM(2633), SITE(63482)), 0); }))) {
{
(void)({ const double t97281 = 0.0; set(G.S43_6810, NM(2633), Value(t97281), SITE(63483)); t97281; });
(void)f6830();
if (dead2_50497) {
(void)({ const Value t97282 = G.host4_6791; ({ const Value t97283[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t97282, NM(2539), SITE(63484), t97283, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t97284 = 0.0; set(G.S43_6810, NM(2633), Value(t97284), SITE(63485)); t97284; });
}
Value fixIt_50502 = (truthy(get(G.tour_7129, NM(2540), SITE(63490))) ? TX(2) : (equal(get(get(G.S43_6810, NM(2548), SITE(63488)), NM(2549), SITE(63489)), Value(0.0)) ? TX(5282) : ((equal(get(get(G.S43_6810, NM(2548), SITE(63486)), NM(2549), SITE(63487)), Value(1.0)) && st6_50489) ? TX(5283) : TX(5284))));
if (st6_50489) {
{
if (less(get(t_50488, NM(2001), SITE(63491)), Value(0.0), 2)) {
(void)({ const Value t97285[] = {add(TX(5285), fixIt_50502), TX(3031)}; call(G.say4_8514, undefined, t97285, uint32_t(2)); });
} else {
if (less(get(t_50488, NM(2008), SITE(63492)), Value(0.0), 2)) {
(void)({ const Value t97286[] = {add(TX(5286), fixIt_50502), TX(3031)}; call(G.say4_8514, undefined, t97286, uint32_t(2)); });
} else {
if (truthy(({ const Value t97287 = G.evening2_7047; ({ const Value t97288[] = {t_50488}; invoke(t97287, NM(1642), SITE(63493), t97288, uint32_t(1)); }); }))) {
(void)({ Arr* t97289 = array(1); spread(t97289, ({ const Value t97290 = G.evening2_7047; ({ const Value t97291[] = {t_50488}; invoke(t97290, NM(1642), SITE(63494), t97291, uint32_t(1)); }); })); const Value t97289r = call(G.say4_8514, undefined, t97289->a, uint32_t(t97289->n)); keep(t97289); t97289r; });
} else {
if (((equal(ph_50490, Value(0.0)) && ({ Value t97292 = get(t_50488, NM(2634), SITE(63495)); less(t97292, Value(G.ASTRAY_4560), 1); })) && less(get(t_50488, NM(1992), SITE(63496)), Value(1.0), 0))) {
{
(void)({ const Value t97293 = G.host4_6791; ({ const Value t97294[] = {TX(5102)}; invoke(t97293, NM(2539), SITE(63497), t97294, uint32_t(1)); }); });
(void)({ const Value t97295[] = {TX(5287), TX(2), Value(3000.0)}; call(G.say4_8514, undefined, t97295, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t97298 = ({ const bool t97296 = (((equal(ph_50490, Value(0.0)) && !idle5_50498) && !equal(get(t_50488, NM(38), SITE(63498)), Value(1.0))) && !truthy(get(t_50488, NM(2608), SITE(63499)))); !t97296 ? Value(t97296) : call(G.pro_6895, undefined, nullptr, uint32_t(0)); }); !truthy(t97298) ? t97298 : Value(!truthy(get(({ const Value t97297[] = {get(t_50488, NM(2634), SITE(63500))}; call(G.beams2_4561, undefined, t97297, uint32_t(1)); }), NM(159), SITE(63501)))); }))) {
(void)({ const Value t97299[] = {glue({TX(5288), (truthy(get(({ const Value t97300[] = {get(t_50488, NM(2634), SITE(63502))}; call(G.beams2_4561, undefined, t97300, uint32_t(1)); }), NM(1621), SITE(63503))) ? TX(2) : TX(5289))}), TX(2)}; call(G.say4_8514, undefined, t97299, uint32_t(2)); });
} else {
if ((equal(ph_50490, Value(0.0)) && idle5_50498)) {
(void)({ const Value t97301[] = {({ const Value t97302[] = {t_50488}; call(G.wake5_7225, undefined, t97302, uint32_t(1)); }), (less(get(t_50488, NM(2630), SITE(63504)), Value(0.0), 1) ? TX(3062) : TX(2))}; call(G.say4_8514, undefined, t97301, uint32_t(2)); });
} else {
if ((idle5_50498 && less(ph_50490, Value(4.0), 0))) {
(void)({ const Value t97303[] = {(less(get(t_50488, NM(2596), SITE(63505)), Value(0.0), 2) ? TX(5290) : TX(5291)), TX(3031)}; call(G.say4_8514, undefined, t97303, uint32_t(2)); });
} else {
if ((((((equal(ph_50490, Value(0.0)) && equal(get(t_50488, NM(38), SITE(63506)), Value(0.0))) && !truthy(get(t_50488, NM(2608), SITE(63507)))) && less(get(t_50488, NM(499), SITE(63508)), Value(0.1), 0)) && (std::fabs(num(get(t_50488, NM(1992), SITE(63509)))) < 1.0)) && !truthy(get(({ const Value t97304[] = {get(t_50488, NM(2634), SITE(63510))}; call(G.beams2_4561, undefined, t97304, uint32_t(1)); }), NM(159), SITE(63511))))) {
(void)({ const Value t97305[] = {glue({TX(5292), (truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? TX(5293) : TX(5294)), (truthy(get(({ const Value t97306[] = {get(t_50488, NM(2634), SITE(63512))}; call(G.beams2_4561, undefined, t97306, uint32_t(1)); }), NM(1621), SITE(63513))) ? TX(2) : TX(5295))}), TX(2)}; call(G.say4_8514, undefined, t97305, uint32_t(2)); });
} else {
if (truthy(({ const bool t97308 = (equal(ph_50490, Value(0.0)) && less(get(t_50488, NM(499), SITE(63514)), Value(0.1), 0)); !t97308 ? Value(t97308) : ({ const Value t97307[] = {get(t_50488, NM(2634), SITE(63515)), get(get(G.S43_6810, NM(2548), SITE(63516)), NM(1583), SITE(63517))}; call(G.word3_4562, undefined, t97307, uint32_t(2)); }); }))) {
(void)({ Arr* t97309 = array(1); spread(t97309, ({ const Value t97310[] = {get(t_50488, NM(2634), SITE(63518)), get(get(G.S43_6810, NM(2548), SITE(63519)), NM(1583), SITE(63520)), get(G.S43_6810, NM(1905), SITE(63521)), Value(equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_4562, undefined, t97310, uint32_t(4)); })); const Value t97309r = call(G.say4_8514, undefined, t97309->a, uint32_t(t97309->n)); keep(t97309); t97309r; });
} else {
if (!truthy(tips_50495)) {
(void)({ const Value t97311[] = {(equal(ph_50490, Value(0.0)) ? glue({TX(5296), ({ const Value t97312 = G.U_21; ({ const Value t97313[] = {TX(5297), get(t_50488, NM(2635), SITE(63522))}; invoke(t97312, NM(103), SITE(63523), t97313, uint32_t(2)); }); })}) : ((equal(ph_50490, Value(3.0)) && less(get(t_50488, NM(1200), SITE(63524)), Value(0.8), 0)) ? TX(5298) : TX(2))), (equal(ph_50490, Value(3.0)) ? TX(5299) : TX(2))}; call(G.say4_8514, undefined, t97311, uint32_t(2)); });
} else {
if (truthy(({ const Value t97317 = ({ const Value t97316 = ({ const bool t97315 = equal(ph_50490, Value(0.0)); !t97315 ? Value(t97315) : get(({ const Value t97314[] = {get(t_50488, NM(2634), SITE(63525))}; call(G.beams2_4561, undefined, t97314, uint32_t(1)); }), NM(1621), SITE(63526)); }); !truthy(t97316) ? t97316 : Value((std::fabs(num(get(t_50488, NM(1992), SITE(63527)))) > 0.25)); }); !truthy(t97317) ? t97317 : Value(!less(get(G.S43_6810, NM(392), SITE(63528)), Value(0.4), 1)); }))) {
(void)({ const Value t97318[] = {TX(5300), TX(5299)}; call(G.say4_8514, undefined, t97318, uint32_t(2)); });
} else {
if (truthy(({ const bool t97320 = equal(ph_50490, Value(0.0)); !t97320 ? Value(t97320) : ({ const Value t97319[] = {t_50488}; call(G.lightly_7230, undefined, t97319, uint32_t(1)); }); }))) {
(void)({ const Value t97321[] = {TX(5301), TX(5299)}; call(G.say4_8514, undefined, t97321, uint32_t(2)); });
} else {
if (truthy(({ const Value t97327 = ({ const Value t97326 = ({ const bool t97325 = equal(ph_50490, Value(0.0)); !t97325 ? Value(t97325) : ({ Value t97323; t97323 = ({ const Value t97324 = get(G.venue_7130, NM(234), SITE(63529)); if (t97324.none()) goto L97322; get(t97324, NM(1141), SITE(63530)); }); L97322: t97323; }); }); !truthy(t97326) ? t97326 : Value(less(get(t_50488, NM(1912), SITE(63531)), Value((-1.0)), 1)); }); !truthy(t97327) ? t97327 : Value(less(get(t_50488, NM(1992), SITE(63532)), Value(1.0), 0)); }))) {
(void)({ const Value t97328[] = {TX(5302), TX(5299)}; call(G.say4_8514, undefined, t97328, uint32_t(2)); });
} else {
if (equal(ph_50490, Value(0.0))) {
{
Value w_50512 = ({ const Value t97329[] = {t_50488}; call(G.warmth_6853, undefined, t97329, uint32_t(1)); }); Value T6_50513 = glue({TX(5296), ({ const Value t97330 = G.U_21; ({ const Value t97331[] = {TX(5297), get(t_50488, NM(2635), SITE(63533))}; invoke(t97330, NM(103), SITE(63534), t97331, uint32_t(2)); }); })});
(void)({ const Value t97332[] = {(truthy(({ const bool t97336 = less(w_50512, Value(0.0), 0); !t97336 ? Value(t97336) : call(G.weak_6968, undefined, nullptr, uint32_t(0)); })) ? glue({T6_50513, TX(5303)}) : (less(w_50512, Value(0.0), 0) ? glue({T6_50513, TX(5304), ({ const Value t97333 = G.U_21; ({ const Value t97334[] = {TX(5297), Value(std::ceil(num(({ const Value t97335 = get(t_50488, NM(2636), SITE(63535)); !t97335.none() ? t97335 : Value(78.0); }))))}; invoke(t97333, NM(103), SITE(63536), t97334, uint32_t(2)); }); }), TX(5305)}) : (less(w_50512, Value(0.0), 1) ? glue({T6_50513, TX(5306)}) : glue({T6_50513, TX(5307)})))), (truthy(w_50512) ? TX(2) : TX(3062))}; call(G.say4_8514, undefined, t97332, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t97339 = equal(ph_50490, Value(1.0)); !t97339 ? Value(t97339) : ({ const Value t97337 = G.runs4_7137; ({ const Value t97338[] = {t_50488}; invoke(t97337, NM(1642), SITE(63537), t97338, uint32_t(1)); }); }); }))) {
(void)({ const Value t97340[] = {({ const Value t97341 = G.runs4_7137; ({ const Value t97342[] = {t_50488}; invoke(t97341, NM(1642), SITE(63538), t97342, uint32_t(1)); }); }), TX(5299)}; call(G.say4_8514, undefined, t97340, uint32_t(2)); });
} else {
if ((equal(ph_50490, Value(1.0)) && less(get(t_50488, NM(97), SITE(63539)), Value(0.8), 1))) {
(void)({ const Value t97343[] = {((equal(get(t_50488, NM(38), SITE(63541)), Value(0.0)) && !truthy(get(t_50488, NM(2608), SITE(63542)))) ? TX(5308) : (less(get(G.S43_6810, NM(392), SITE(63540)), Value(0.05), 1) ? TX(5309) : TX(5310))), TX(5299)}; call(G.say4_8514, undefined, t97343, uint32_t(2)); });
} else {
if (equal(ph_50490, Value(1.0))) {
(void)({ const Value t97344[] = {(truthy(get(G.S43_6810, NM(1895), SITE(63543))) ? TX(5311) : TX(5312))}; call(G.say4_8514, undefined, t97344, uint32_t(1)); });
} else {
if (equal(ph_50490, Value(2.0))) {
(void)({ const Value t97345[] = {((equal(get(t_50488, NM(38), SITE(63544)), Value(0.0)) && !truthy(get(t_50488, NM(2608), SITE(63545)))) ? TX(5308) : (truthy(({ const Value t97346[] = {t_50488}; call(G.topped_7229, undefined, t97346, uint32_t(1)); })) ? call(G.upWord_7226, undefined, nullptr, uint32_t(0)) : TX(2))), (truthy(({ const Value t97347[] = {t_50488}; call(G.topped_7229, undefined, t97347, uint32_t(1)); })) ? TX(5299) : TX(2))}; call(G.say4_8514, undefined, t97345, uint32_t(2)); });
} else {
if (equal(ph_50490, Value(3.0))) {
(void)({ const Value t97348[] = {((ch2_50501 && equal(get(t_50488, NM(1930), SITE(63559)), Value(0.0))) ? (({ Value t97351 = get(t_50488, NM(1992), SITE(63551)); less(t97351, get(get(get(G.S43_6810, NM(1146), SITE(63552)), NM(1565), SITE(63553)), NM(2629), SITE(63554)), 1); }) ? glue({TX(5313), ({ const Value t97349 = G.U_21; ({ const Value t97350[] = {get(get(get(G.S43_6810, NM(1146), SITE(63546)), NM(1565), SITE(63547)), NM(2629), SITE(63548))}; invoke(t97349, NM(296), SITE(63549), t97350, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(63550)), TX(5314)}) : TX(5315)) : (less(get(t_50488, NM(2260), SITE(63558)), Value(0.0), 1) ? TX(5316) : ((less(get(t_50488, NM(1193), SITE(63556)), Value(0.4), 1) && !truthy(get(t_50488, NM(1803), SITE(63557)))) ? TX(5317) : (less(get(t_50488, NM(1200), SITE(63555)), Value(0.8), 0) ? TX(5298) : TX(2))))), ((less(get(t_50488, NM(1193), SITE(63560)), Value(0.4), 1) || less(get(t_50488, NM(1200), SITE(63561)), Value(0.8), 0)) ? TX(5299) : TX(2))}; call(G.say4_8514, undefined, t97348, uint32_t(2)); });
} else {
if (less(ph_50490, Value(4.0), 3)) {
(void)({ const Value t97352[] = {TX(2)}; call(G.say4_8514, undefined, t97352, uint32_t(1)); });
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
if ((equal(ph_50490, Value(0.0)) && !idle5_50498)) {
(void)({ const Value t97353 = G.pa_6792; ({ const Value t97354[] = {TX(637), TX(5318), TX(3336), (less(get(t_50488, NM(2544), SITE(63562)), Value(45.0), 0) ? TX(5319) : TX(5320))}; invoke(t97353, NM(2025), SITE(63563), t97354, uint32_t(4)); }); });
}
if ((((equal(ph_50490, Value(2.0)) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63564)), NM(442), SITE(63565)))) && less(get(t_50488, NM(1912), SITE(63566)), Value(1.0), 1)) && less(get(t_50488, NM(1912), SITE(63567)), Value(25.0), 0))) {
{
if (less(get(t_50488, NM(2222), SITE(63568)), Value(0.6), 1)) {
{
(void)({ const double t97355 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63569)), NM(442), Value(t97355), SITE(63570)); t97355; });
(void)({ const Value t97356 = G.pa_6792; ({ const Value t97357[] = {Value(0.0), TX(5321)}; invoke(t97356, NM(1182), SITE(63571), t97357, uint32_t(2)); }); });
}
} else {
if ((({ Value t97358 = get(t_50488, NM(0), SITE(63572)); less(t97358, Value((num(get(get(G.S43_6810, NM(1146), SITE(63573)), NM(2025), SITE(63574))) * 1.25)), 0); }) && less(get(t_50488, NM(820), SITE(63575)), Value(0.5), 1))) {
{
(void)({ const double t97359 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63576)), NM(442), Value(t97359), SITE(63577)); t97359; });
(void)({ const Value t97360 = G.pa_6792; ({ const Value t97361[] = {Value(0.0), TX(5322)}; invoke(t97360, NM(1182), SITE(63578), t97361, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_50490, Value(0.0)) && !idle5_50498) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63579)), NM(685), SITE(63580)))) && ({ Value t97362 = get(t_50488, NM(2596), SITE(63581)); less(t97362, call(G.lasts2_6820, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t97363 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63582)), NM(685), Value(t97363), SITE(63583)); t97363; });
(void)({ const Value t97364[] = {glue({TX(5323), ({ const Value t97365 = G.U_21; ({ const Value t97366[] = {TX(5324), get(t_50488, NM(2596), SITE(63584)), Value(1.0)}; invoke(t97365, NM(103), SITE(63585), t97366, uint32_t(3)); }); })}), TX(5299), Value(4000.0)}; call(G.say4_8514, undefined, t97364, uint32_t(3)); });
}
}
if ((((((equal(ph_50490, Value(0.0)) && !idle5_50498) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63586)), NM(1621), SITE(63587)))) && less(get(G.S43_6810, NM(392), SITE(63588)), Value(0.3), 1)) && less(get(t_50488, NM(1912), SITE(63589)), Value((-3.0)), 1)) && less(get(t_50488, NM(1992), SITE(63590)), Value(0.3), 1))) {
{
(void)({ const double t97367 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63591)), NM(1621), Value(t97367), SITE(63592)); t97367; });
(void)({ const Value t97368 = G.pa_6792; ({ const Value t97369[] = {Value(0.0), TX(5325)}; invoke(t97368, NM(1182), SITE(63593), t97369, uint32_t(2)); }); });
}
}
(void)({ const Value t97370[] = {t_50488}; call(G.rein_6866, undefined, t97370, uint32_t(1)); });
(void)({ const Value t97371[] = {t_50488}; call(G.reach8_6978, undefined, t97371, uint32_t(1)); });
if (less(ph_50490, Value(1.0), 3)) {
(void)f6908(t_50488);
} else {
{
(void)({ Value t97374 = get(G.HUD_71, NM(563), SITE(63596)); ({ const Value t97373 = ({ const Value t97372 = TX(2); set(get(G.HUD_71, NM(563), SITE(63594)), NM(359), t97372, SITE(63595)); t97372; }); set(t97374, NM(507), t97373, SITE(63597)); t97373; }); });
(void)({ const Value t97375[] = {call(G.rivalData_6843, undefined, nullptr, uint32_t(0))}; call(G.beside7_7215, undefined, t97375, uint32_t(1)); });
}
}
bool over25_50511 = (((less(ph_50490, Value(1.0), 3) && less(ph_50490, Value(4.0), 0)) && less(get(t_50488, NM(1992), SITE(63598)), Value(1.0), 0)) && ((dead2_50497 || less(get(t_50488, NM(2008), SITE(63599)), Value(0.0), 2)) || less(get(t_50488, NM(2596), SITE(63600)), Value(0.0), 2)));
if (((equal(ph_50490, Value(3.0)) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63601)), NM(2637), SITE(63602)))) && !truthy(get(get(G.S43_6810, NM(563), SITE(63603)), NM(555), SITE(63604))))) {
{
double left_50514 = ({ Value t97377 = ({ Value t97376 = get(get(get(G.S43_6810, NM(1146), SITE(63605)), NM(1565), SITE(63606)), NM(1853), SITE(63607)); add(t97376, get(get(get(G.S43_6810, NM(1146), SITE(63608)), NM(1565), SITE(63609)), NM(2024), SITE(63610))); }); (num(t97377) - num(get(t_50488, NM(1912), SITE(63611)))); }); double v_50515 = (num(get(t_50488, NM(1992), SITE(63612))) / 3.6);
if ((((((v_50515 * v_50515) / 2.0) / Jmax(1.0, left_50514)) > ((less(get(get(get(G.S43_6810, NM(1146), SITE(63613)), NM(1565), SITE(63614)), NM(2638), SITE(63615)), Value(1.0), 0) && !equal(get(t_50488, NM(1930), SITE(63616)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_50488, NM(1992), SITE(63617)), Value(60.0), 1))) {
{
(void)({ const double t97378 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63618)), NM(2637), Value(t97378), SITE(63619)); t97378; });
(void)({ const Value t97379 = G.pa_6792; ({ const Value t97380[] = {Value(0.0), TX(4395)}; invoke(t97379, NM(1182), SITE(63620), t97380, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t97382 = ({ const bool t97381 = equal(ph_50490, Value(2.0)); !t97381 ? Value(t97381) : get(G.S43_6810, NM(2562), SITE(63621)); }); !truthy(t97382) ? t97382 : Value(!looseEqual(get(get(G.S43_6810, NM(563), SITE(63622)), NM(359), SITE(63623)), null)); }))) {
{
double q2_50516 = ({ Value t97383 = get(t_50488, NM(1912), SITE(63624)); (num(t97383) / num(get(get(get(G.S43_6810, NM(1146), SITE(63625)), NM(1565), SITE(63626)), NM(1853), SITE(63627)))); });
Value d0_50517 = get(get(G.S43_6810, NM(563), SITE(63628)), NM(359), SITE(63629)); double side8_50518 = ((std::fabs(num(d0_50517)) < 0.04) ? 0.0 : (less(d0_50517, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t97384 = side8_50518; !truthy(t97384) ? Value(t97384) : Value(less(get(t_50488, NM(1912), SITE(63630)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t97385 = get(get(G.S43_6810, NM(2251), SITE(63631)), NM(271), SITE(63632)); !truthy(t97385) ? t97385 : Value(!equal(get(get(G.S43_6810, NM(2251), SITE(63633)), NM(271), SITE(63634)), Value(side8_50518))); }))) {
(void)({ const Value t97386 = G.pa_6792; ({ const Value t97387[] = {Value(0.0), ((side8_50518 > 0.0) ? TX(5326) : TX(3306))}; invoke(t97386, NM(1182), SITE(63635), t97387, uint32_t(2)); }); });
}
(void)({ const double t97388 = side8_50518; set(get(G.S43_6810, NM(2251), SITE(63636)), NM(271), Value(t97388), SITE(63637)); t97388; });
}
}
if (((q2_50516 > 0.8) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63638)), NM(34), SITE(63639))))) {
{
(void)({ const double t97389 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63640)), NM(34), Value(t97389), SITE(63641)); t97389; });
(void)({ const Value t97390 = G.pa_6792; ({ const Value t97391[] = {Value(0.0), TX(5327)}; invoke(t97390, NM(1182), SITE(63642), t97391, uint32_t(2)); }); });
}
}
if (((q2_50516 > 0.5) && !truthy(get(get(G.S43_6810, NM(2251), SITE(63643)), NM(295), SITE(63644))))) {
{
(void)({ const double t97392 = 1.0; set(get(G.S43_6810, NM(2251), SITE(63645)), NM(295), Value(t97392), SITE(63646)); t97392; });
Value d_50519 = get(get(G.S43_6810, NM(563), SITE(63647)), NM(359), SITE(63648));
(void)({ const Value t97393 = G.pa_6792; ({ const Value t97394[] = {Value(0.0), ((std::fabs(num(d_50519)) < 0.08) ? TX(5328) : (less(d_50519, Value(0.0), 0) ? TX(2904) : TX(2907)))}; invoke(t97393, NM(1182), SITE(63649), t97394, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_50490, Value(4.0), 3) || over25_50511) && !truthy(get(get(G.S43_6810, NM(563), SITE(63650)), NM(555), SITE(63651))))) {
{
(void)({ const Value t97396 = get(G.S43_6810, NM(563), SITE(63654)); Value t97395 = get(t97396, NM(859), SITE(63652)); if (!truthy(t97395)) { t97395 = ({ const Value t97397 = global(NM(218), SITE(63655)); invoke(t97397, NM(219), SITE(63656), nullptr, uint32_t(0)); }); set(t97396, NM(859), t97395, SITE(63653)); } t97395; });
double w_50520 = ({ Value t97399 = ({ const Value t97398 = global(NM(218), SITE(63657)); invoke(t97398, NM(219), SITE(63658), nullptr, uint32_t(0)); }); (num(t97399) - num(get(get(G.S43_6810, NM(563), SITE(63659)), NM(859), SITE(63660)))); });
if ((w_50520 > (over25_50511 ? 3000.0 : 850.0))) {
(void)f6845(t_50488);
}
}
}
if (truthy(({ const Value t97404 = ({ const Value t97401 = get(get(G.S43_6810, NM(563), SITE(63661)), NM(555), SITE(63662)); !truthy(t97401) ? t97401 : Value(({ Value t97400 = get(get(G.S43_6810, NM(563), SITE(63663)), NM(778), SITE(63664)); equal(t97400, ({ 0.0; undefined; })); })); }); !truthy(t97404) ? t97404 : Value((({ Value t97403 = ({ const Value t97402 = global(NM(218), SITE(63665)); invoke(t97402, NM(219), SITE(63666), nullptr, uint32_t(0)); }); (num(t97403) - num(get(get(G.S43_6810, NM(563), SITE(63667)), NM(859), SITE(63668)))); }) > 1700.0)); }))) {
{
if (truthy(({ const bool t97407 = !truthy(get(get(G.strip5_6802, NM(2217), SITE(63669)), NM(2639), SITE(63670))); t97407 ? Value(t97407) : ({ const Value t97405 = get(G.body2_6784, NM(18), SITE(63671)); ({ const Value t97406[] = {TX(2904)}; invoke(t97405, NM(2097), SITE(63672), t97406, uint32_t(1)); }); }); }))) {
(void)f6844(true, undefined);
} else {
if (truthy(({ const bool t97411 = (({ Value t97409 = ({ const Value t97408 = global(NM(218), SITE(63673)); invoke(t97408, NM(219), SITE(63674), nullptr, uint32_t(0)); }); (num(t97409) - num(get(get(G.S43_6810, NM(563), SITE(63675)), NM(859), SITE(63676)))); }) > 3500.0); !t97411 ? Value(t97411) : get(({ const Value t97410[] = {TX(5067)}; call(G.__6783, undefined, t97410, uint32_t(1)); }), NM(1167), SITE(63677)); }))) {
(void)({ const bool t97413 = false; set(({ const Value t97412[] = {TX(5067)}; call(G.__6783, undefined, t97412, uint32_t(1)); }), NM(1167), Value(t97413), SITE(63678)); t97413; });
}
}
}
}
}
} else {
(void)f6909(t_50488);
}
{
bool o_50521 = (equal(get(G.S43_6810, NM(1230), SITE(63679)), TX(3063)) && !!truthy(get(G.tour_7129, NM(143), SITE(63680))));
if (!(o_50521 == G.shut2_6825)) {
{
(void)(G.shut2_6825 = o_50521);
(void)({ const Value t97414 = get(G.body2_6784, NM(18), SITE(63681)); ({ const Value t97415[] = {TX(638), Value(!!o_50521)}; invoke(t97414, NM(19), SITE(63682), t97415, uint32_t(2)); }); });
if (!o_50521) {
{
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_7133)) {
(void)({ const Value t97416 = G.host4_6791; ({ const Value t97417[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t97416, NM(2539), SITE(63683), t97417, uint32_t(2)); }); });
}
(void)(G.inD_7133 = Value(false));
}
}
}
}
if (truthy(({ const Value t97420 = ({ const bool t97418 = equal(get(G.S43_6810, NM(1230), SITE(63684)), TX(3063)); !t97418 ? Value(t97418) : get(G.tour_7129, NM(515), SITE(63685)); }); !truthy(t97420) ? t97420 : Value(({ Value t97419 = G.parkedIn_6927; !equal(t97419, get(G.tour_7129, NM(515), SITE(63686))); })); }))) {
{
bool first4_50522 = !truthy(G.parkedIn_6927);
(void)(G.parkedIn_6927 = get(G.tour_7129, NM(515), SITE(63687)));
(void)({ const Value t97421[] = {Value(!first4_50522)}; call(G.parkIt_6928, undefined, t97421, uint32_t(1)); });
}
}
if (!o_50521) {
(void)({ const Value t97422[] = {t_50488}; call(G.unpark_6930, undefined, t97422, uint32_t(1)); });
}
}
(void)({ const Value t97423[] = {({ const Value t97424 = global(NM(218), SITE(63688)); invoke(t97424, NM(219), SITE(63689), nullptr, uint32_t(0)); })}; call(G.parks_6926, undefined, t97423, uint32_t(1)); });
Value place9_50503 = ({ const bool t97426 = equal(get(G.S43_6810, NM(1230), SITE(63690)), TX(3063)); !t97426 ? Value(t97426) : ({ const Value t97425 = get(G.tour_7129, NM(143), SITE(63691)); truthy(t97425) ? t97425 : get(G.tour_7129, NM(2598), SITE(63692)); }); }); Value tw_50504 = (truthy(({ const bool t97430 = equal(get(G.S43_6810, NM(1230), SITE(63694)), TX(3063)); !t97430 ? Value(t97430) : ({ const Value t97429 = place9_50503; truthy(t97429) ? t97429 : Value(((!idle5_50498 && !dead2_50497) && less(get(t_50488, NM(2008), SITE(63695)), Value(0.0), 1))); }); })) ? ({ const Value t97427 = G.tour_7129; ({ const Value t97428[] = {t_50488}; invoke(t97427, NM(1642), SITE(63693), t97428, uint32_t(1)); }); }) : null);
if (equal(get(G.S43_6810, NM(1230), SITE(63696)), TX(3063))) {
{
Value fs_50523 = get(get(G.tour_7129, NM(685), SITE(63697)), NM(754), SITE(63698)); bool rs_50524 = ((equal(({ Value t97432; t97432 = ({ const Value t97433 = get(get(G.tour_7129, NM(685), SITE(63699)), NM(756), SITE(63700)); if (t97433.none()) goto L97431; get(t97433, NM(83), SITE(63701)); }); L97431: t97432; }), TX(55)) && !equal(fs_50523, TX(305))) && less(get(t_50488, NM(2596), SITE(63702)), Value(0.0), 1)); Value w_50525 = (truthy(get(G.tour_7129, NM(143), SITE(63704))) ? TX(5329) : (truthy(get(G.tour_7129, NM(2598), SITE(63703))) ? TX(3963) : (rs_50524 ? TX(5330) : TX(5198)))); Value f3_50526 = ({ const Value t97434[] = {TX(5197)}; call(G.__6783, undefined, t97434, uint32_t(1)); });
(void)f61(f3_50526, w_50525, undefined);
Value on14_50527 = ({ const bool t97435 = (!!truthy(get(G.tour_7129, NM(1107), SITE(63705))) && !truthy(get(get(G.tour_7129, NM(1107), SITE(63706)), NM(638), SITE(63707)))); !t97435 ? Value(t97435) : get(get(G.tour_7129, NM(1107), SITE(63708)), NM(610), SITE(63709)); });
if (!equal(({ const Value t97436 = get(f3_50526, NM(18), SITE(63710)); ({ const Value t97437[] = {TX(5331)}; invoke(t97436, NM(2097), SITE(63711), t97437, uint32_t(1)); }); }), on14_50527)) {
{
(void)({ const Value t97438 = get(f3_50526, NM(18), SITE(63712)); ({ const Value t97439[] = {TX(5331), Value(!!truthy(on14_50527))}; invoke(t97438, NM(19), SITE(63713), t97439, uint32_t(2)); }); });
(void)({ const Value t97440 = f3_50526; ({ const Value t97441[] = {TX(5170), on14_50527}; invoke(t97440, NM(106), SITE(63714), t97441, uint32_t(2)); }); });
}
}
(void)({ const Value t97442 = get(f3_50526, NM(18), SITE(63715)); ({ const Value t97443[] = {TX(5130), ({ const Value t97447 = ({ const Value t97446 = ({ const Value t97444 = listed({TX(265), TX(40), TX(622), TX(63), TX(3025), TX(1107), TX(55)}); ({ const Value t97445[] = {fs_50523}; invoke(t97444, NM(443), SITE(63716), t97445, uint32_t(1)); }); }); truthy(t97446) ? t97446 : Value(!!truthy(get(G.tour_7129, NM(143), SITE(63717)))); }); truthy(t97447) ? t97447 : Value(less(get(t_50488, NM(2596), SITE(63718)), Value(0.0), 2)); })}; invoke(t97442, NM(19), SITE(63719), t97443, uint32_t(2)); }); });
}
}
if ((equal(get(G.S43_6810, NM(1230), SITE(63720)), TX(3063)) && !G.shut2_6825)) {
(void)({ const Value t97448[] = {t_50488}; call(G.lockWords_6852, undefined, t97448, uint32_t(1)); });
}
if ((((((equal(get(G.S43_6810, NM(1230), SITE(63721)), TX(3063)) && !idle5_50498) && !dead2_50497) && less(get(t_50488, NM(38), SITE(63722)), Value(0.0), 3)) && less(get(t_50488, NM(1527), SITE(63723)), Value((-1.0)), 0)) && !G.shut2_6825)) {
(void)({ const Value t97449[] = {TX(5332), TX(5299)}; call(G.say4_8514, undefined, t97449, uint32_t(2)); });
} else {
if (truthy(({ const Value t97451 = ({ const Value t97450[] = {t_50488}; call(G.pressed_7221, undefined, t97450, uint32_t(1)); }); !truthy(t97451) ? t97451 : Value(!truthy(call(G.early2_7155, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97452[] = {TX(5333)}; call(G.say4_8514, undefined, t97452, uint32_t(1)); });
} else {
if (truthy(({ const Value t97454 = ({ const Value t97453[] = {t_50488}; call(G.idleRev_7222, undefined, t97453, uint32_t(1)); }); !truthy(t97454) ? t97454 : Value(!truthy(call(G.early2_7155, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t97455[] = {(truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? TX(5334) : TX(5335)), TX(5299)}; call(G.say4_8514, undefined, t97455, uint32_t(2)); });
} else {
if (truthy(({ const bool t97457 = ((equal(get(G.S43_6810, NM(1230), SITE(63724)), TX(3063)) && !idle5_50498) && !dead2_50497); !t97457 ? Value(t97457) : ({ const Value t97456[] = {t_50488}; call(G.topped_7229, undefined, t97456, uint32_t(1)); }); }))) {
(void)({ const Value t97458[] = {call(G.upWord_7226, undefined, nullptr, uint32_t(0)), TX(5299)}; call(G.say4_8514, undefined, t97458, uint32_t(2)); });
} else {
if (truthy(({ const Value t97460 = ({ const bool t97459 = equal(get(G.S43_6810, NM(1230), SITE(63725)), TX(3063)); !t97459 ? Value(t97459) : get(G.tour_7129, NM(2540), SITE(63726)); }); !truthy(t97460) ? t97460 : Value(!idle5_50498); }))) {
(void)({ Arr* t97461 = array(1); spread(t97461, ({ const Value t97464 = ({ const Value t97462[] = {get(G.tour_7129, NM(2540), SITE(63727)), ({ const Value t97463 = call(G.mine6_7156, undefined, nullptr, uint32_t(0)); !truthy(t97463) ? t97463 : Value(!less(get(t_50488, NM(38), SITE(63728)), Value(0.0), 1)); }), Value(!truthy(call(G.mine6_7156, undefined, nullptr, uint32_t(0))))}; call(G.steady_5496, undefined, t97462, uint32_t(3)); }); truthy(t97464) ? t97464 : listed({TX(2), TX(2)}); })); const Value t97461r = call(G.say4_8514, undefined, t97461->a, uint32_t(t97461->n)); keep(t97461); t97461r; });
} else {
if (truthy(tw_50504)) {
(void)({ const Value t97465[] = {element(tw_50504, 0.0), element(tw_50504, 1.0)}; call(G.say4_8514, undefined, t97465, uint32_t(2)); });
} else {
if (truthy(({ const Value t97473 = ({ const Value t97472 = ({ const Value t97471 = ({ const Value t97470 = ({ const Value t97469 = ({ const Value t97468 = ({ const Value t97467 = ({ const bool t97466 = st6_50489; !t97466 ? Value(t97466) : G.handOn_6909; }); !truthy(t97467) ? t97467 : Value(!G.pulled_6914); }); !truthy(t97468) ? t97468 : Value(!idle5_50498); }); !truthy(t97469) ? t97469 : Value(!dead2_50497); }); !truthy(t97470) ? t97470 : Value(less(get(G.S43_6810, NM(2027), SITE(63729)), Value(0.2), 1)); }); !truthy(t97471) ? t97471 : Value(!equal(get(t_50488, NM(38), SITE(63730)), Value(0.0))); }); !truthy(t97472) ? t97472 : Value(less(get(t_50488, NM(1992), SITE(63731)), Value(2.0), 0)); }); !truthy(t97473) ? t97473 : Value(!less(get(t_50488, NM(499), SITE(63732)), Value(0.2), 1)); }))) {
(void)({ const Value t97474[] = {glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(5336)}), TX(5299)}; call(G.say4_8514, undefined, t97474, uint32_t(2)); });
} else {
if (!st6_50489) {
(void)({ const Value t97475[] = {(equal(get(G.host4_6791, NM(2358), SITE(63752)), TX(5346)) ? TX(5337) : (less(get(t_50488, NM(2001), SITE(63751)), Value(0.0), 2) ? add(TX(5338), fixIt_50502) : (less(get(t_50488, NM(2008), SITE(63750)), Value(0.0), 2) ? add(TX(5339), fixIt_50502) : (truthy(get(get(G.S43_6810, NM(1146), SITE(63748)), NM(411), SITE(63749))) ? TX(2) : (idle5_50498 ? ({ const Value t97476[] = {t_50488}; call(G.wake5_7225, undefined, t97476, uint32_t(1)); }) : (truthy(({ const Value t97492 = ({ const Value t97490 = ({ const Value t97489 = G.handOn_6909; !truthy(t97489) ? t97489 : Value(((equal(get(G.S43_6810, NM(1230), SITE(63745)), TX(3063)) && G.handSelf_6912) || !G.pulled_6914)); }); !truthy(t97490) ? t97490 : Value(less(get(t_50488, NM(1992), SITE(63746)), Value(1.0), 0)); }); !truthy(t97492) ? t97492 : ({ const bool t97491 = (!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) || !equal(get(t_50488, NM(38), SITE(63747)), Value(0.0))); t97491 ? Value(t97491) : call(G.auto2_6985, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(5340)}) : (truthy(get(G.S43_6810, NM(1905), SITE(63733))) ? TX(5341) : glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(5342)}))) : (truthy(({ const Value t97488 = ({ const Value t97486 = tips_50495; !truthy(t97486) ? t97486 : Value(less(get(t_50488, NM(2544), SITE(63742)), Value(45.0), 0)); }); !truthy(t97488) ? t97488 : Value(({ Value t97487 = get(t_50488, NM(0), SITE(63743)); less(t97487, Value((num(get(t_50488, NM(2006), SITE(63744))) * 0.6)), 1); })); })) ? TX(5343) : (truthy(({ const Value t97485 = ({ const Value t97484 = ({ const Value t97483 = ({ const Value t97482 = tips_50495; !truthy(t97482) ? t97482 : Value(equal(get(t_50488, NM(38), SITE(63739)), Value(0.0))); }); !truthy(t97483) ? t97483 : get(t_50488, NM(2543), SITE(63740)); }); !truthy(t97484) ? t97484 : Value(!equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t97485) ? t97485 : Value(less(get(t_50488, NM(1992), SITE(63741)), Value(2.0), 0)); })) ? TX(5344) : (truthy(({ const Value t97481 = ({ const Value t97480 = ({ const Value t97479 = ({ const Value t97478 = ({ const Value t97477 = tips_50495; !truthy(t97477) ? t97477 : Value(equal(get(t_50488, NM(38), SITE(63734)), Value(0.0))); }); !truthy(t97478) ? t97478 : get(t_50488, NM(2543), SITE(63735)); }); !truthy(t97479) ? t97479 : Value(less(get(t_50488, NM(1992), SITE(63736)), Value(2.0), 0)); }); !truthy(t97480) ? t97480 : Value(equal(get(G.S43_6810, NM(1230), SITE(63737)), TX(2387))); }); !truthy(t97481) ? t97481 : Value(!truthy(get(G.S43_6810, NM(2545), SITE(63738)))); })) ? TX(5345) : TX(2)))))))))), ((less(get(t_50488, NM(2001), SITE(63753)), Value(0.0), 2) || less(get(t_50488, NM(2008), SITE(63754)), Value(0.0), 2)) ? TX(3031) : TX(2))}; call(G.say4_8514, undefined, t97475, uint32_t(2)); });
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
// function 744
Value w7038(const Call& c) { (void)c;     Value c2_50844 = c[0]; 
return listed({element(c2_50844, 0.0), c2_50844});
}
// function 996
Value w7093(const Call& c) { (void)c;     Value q2_51066 = c[0]; 
return Value(less(element(q2_51066, 1.0), Value(99.5), 0));
}
// function 1277
Value w7127(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L5_51260 = num(c.fn->held_()[0]); const double lh_51259 = num(c.fn->held_()[1]); const Value w_51257 = c.fn->held_()[2]; const double R6_51261 = num(c.fn->held_()[3]); const double W9_51262 = num(c.fn->held_()[4]); const Value h4_51258 = c.fn->held_()[5];  Value b_51265 = c[0]; 
(void)({ const Value t99582 = get(self, NM(659), SITE(65795)); ({ const Value t99583[] = {Value(function(w7128, "", 2, {b_51265, Value(L5_51260), Value(lh_51259), w_51257, Value(R6_51261)}, 2))}; invoke(t99582, NM(21), SITE(65796), t99583, uint32_t(1)); }); });
(void)({ const Value t99584 = TX(5471); set(b_51265, NM(27), t99584, SITE(65797)); t99584; });
{ double s2_51268 = 1.0;
for (; (s2_51268 < 11.0); (s2_51268 = (s2_51268 + 1.0))) {
(void)({ const Value t99586 = b_51265; ({ const Value t99587[] = {Value((W9_51262 - ((W9_51262 * s2_51268) / 11.7))), Value(0.0), Value(1.0), h4_51258}; invoke(t99586, NM(46), SITE(65798), t99587, uint32_t(4)); }); });
} }
return undefined;
}
// clear2 1540
Value f7170(Value l2_51491, double H7_51474, Value clk2_51402, Value mix40_51403, Value a0_51458, Value a1_51459, double n3_51473, Value x_51454, Value r4_51456, Value q2_51464, Value y_51455, Value st6_51463, Value fit5_51468) { 
return ({ const Value t99954 = l2_51491; ({ const Value t99955[] = {Value(function(w7171, "", 2, {l2_51491, Value(H7_51474), clk2_51402, mix40_51403, a0_51458, a1_51459, Value(n3_51473), x_51454, r4_51456, q2_51464, y_51455, st6_51463, fit5_51468}, 2))}; invoke(t99954, NM(529), SITE(66083), t99955, uint32_t(1)); }); });
}
// function 2249
Value w7222(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_51817 = c.fn->held_()[1]; const Value W9_51820 = c.fn->held_()[2];  const Value t100985 = listOf(c[0]); Value X_51829 = element(t100985, 0.0); Value y_51830 = element(t100985, 1.0); Value n3_51831 = element(t100985, 2.0); Value i_51832 = c[1]; 
{ double k_51833 = 0.0;
for (; (k_51833 <= 4.0); (k_51833 = (k_51833 + 1.0))) {
{
Value w_51834 = ({ const Value t100987[] = {Value(((-56.0) + (k_51833 * 28.0)))}; call(clk2_51402, undefined, t100987, uint32_t(1)); }); double c2_51835 = std::cos(num(w_51834)); double s2_51836 = std::sin(num(w_51834));
(void)({ const Value t100988 = p_51817; ({ const Value t100989[] = {((equal(i_51832, Value(1.0)) ? (k_51833 == 4.0) : (k_51833 == 0.0)) ? TX(5793) : W9_51820), Value((truthy(Jmod(k_51833, 2.0)) ? 1.0 : 2.0)), add(X_51829, Value((c2_51835 * 21.0))), add(add(y_51830, Value(8.0)), Value((s2_51836 * 21.0))), add(X_51829, Value((c2_51835 * 14.5))), add(add(y_51830, Value(8.0)), Value((s2_51836 * 14.5)))}; invoke(t100988, NM(49), SITE(66683), t100989, uint32_t(6)); }); });
}
} }
(void)({ const Value t100990 = p_51817; ({ const Value t100991[] = {n3_51831, X_51829, add(y_51830, Value(19.0)), Value(7.4), W9_51820, made(SHAPE(186), {Value(5.4)})}; invoke(t100990, NM(440), SITE(66684), t100991, uint32_t(6)); }); });
return undefined;
}
// max 3310
Value w7313(const Call& c) { (void)c;     Value r4_52499 = c[0]; 
return Value((std::ceil(((num(r4_52499) * 1.1) / 1000.0)) * 1000.0));
}
// function 3503
Value w7334(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value p_52630 = c.fn->held_()[2]; const Value N8_52635 = c.fn->held_()[3];  Value f3_52638 = c[0]; Value i_52639 = c[1]; 
const Value t102920 = listOf(element(get(self, NM(1262), SITE(67805)), i_52639)); Value X_52640 = element(t102920, 0.0); Value y_52641 = element(t102920, 1.0); Value d_52642 = element(t102920, 2.0); Value w_52643 = ({ const Value t102921[] = {Value((num(d_52642) * (134.0 - (88.0 * num(({ const Value t102922[] = {f3_52638, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102922, uint32_t(3)); }))))))}; call(clk2_51402, undefined, t102921, uint32_t(1)); }); double c2_52644 = std::cos(num(w_52643)); double s2_52645 = std::sin(num(w_52643));
(void)({ const Value t102923 = p_52630; ({ const Value t102924[] = {N8_52635, Value(1.9), add(X_52640, Value((c2_52644 * 17.0))), add(y_52641, Value((s2_52645 * 17.0))), add(X_52640, Value((c2_52644 * 31.5))), add(y_52641, Value((s2_52645 * 31.5)))}; invoke(t102923, NM(49), SITE(67806), t102924, uint32_t(6)); }); });
return undefined;
}
// back 5205
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value p_53373 = c[0]; Value S44_53374 = c[1]; 
for (Walk t104421(listed({Value((-1.0)), Value(1.0)})); t104421.next();) { Value m3_53375 = t104421.now();
{
(void)({ const Value t104422 = p_53373; ({ const Value t104423[] = {listed({Value((num(m3_53375) * 40.0)), Value((-52.0)), Value((num(m3_53375) * 134.0)), Value((-58.0)), Value((num(m3_53375) * 144.0)), Value((-46.0)), Value((num(m3_53375) * 138.0)), Value(64.0), Value((num(m3_53375) * 126.0)), Value(74.0), Value((num(m3_53375) * 40.0)), Value(80.0)}), Value(7.0), TX(6087), TX(6230), Value(1.2)}; invoke(t104422, NM(509), SITE(68786), t104423, uint32_t(5)); }); });
(void)({ const Value t104424 = p_53373; ({ const Value t104425[] = {listed({Value((num(m3_53375) * 48.0)), Value((-45.0)), Value((num(m3_53375) * 130.0)), Value((-51.0)), Value((num(m3_53375) * 137.0)), Value((-42.0)), Value((num(m3_53375) * 131.0)), Value(60.0), Value((num(m3_53375) * 121.0)), Value(67.0), Value((num(m3_53375) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t104426 = p_53373; ({ const Value t104427[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(6231), TX(6232)}; invoke(t104426, NM(335), SITE(68787), t104427, uint32_t(6)); }); })}; invoke(t104424, NM(509), SITE(68788), t104425, uint32_t(3)); }); });
}
}
(void)({ const Value t104428 = p_53373; ({ const Value t104429[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t104430 = p_53373; ({ const Value t104431[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5656), TX(5539), TX(5653)}; invoke(t104430, NM(335), SITE(68789), t104431, uint32_t(7)); }); })}; invoke(t104428, NM(349), SITE(68790), t104429, uint32_t(4)); }); });
(void)({ const Value t104432 = p_53373; ({ const Value t104433[] = {Value(0.0), Value(0.0), Value(96.5), TX(4853)}; invoke(t104432, NM(349), SITE(68791), t104433, uint32_t(4)); }); });
(void)({ const Value t104434 = p_53373; ({ const Value t104435[] = {Value(0.0), Value(0.0), Value(87.0), TX(6233), TX(6234)}; invoke(t104434, NM(930), SITE(68792), t104435, uint32_t(5)); }); });
(void)({ const Value t104436 = p_53373; ({ const Value t104437[] = {S44_53374, get(S44_53374, NM(24), SITE(68793)), get(S44_53374, NM(130), SITE(68794)), Value(83.0), Value(8.0), TX(6235)}; invoke(t104436, NM(1121), SITE(68795), t104437, uint32_t(6)); }); });
(void)({ const Value t104438 = p_53373; ({ const Value t104439[] = {S44_53374, Value(86.0), made(SHAPE(1297), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(200), TX(200), TX(6236)}), TX(6237)})}; invoke(t104438, NM(2748), SITE(68796), t104439, uint32_t(3)); }); });
(void)({ const Value t104440 = p_53373; ({ const Value t104441[] = {S44_53374, Value(64.0), Value(12.0), TX(309), made(SHAPE(1298), {G.WIDE_168, TX(6237)})}; invoke(t104440, NM(2749), SITE(68797), t104441, uint32_t(5)); }); });
(void)({ const Value t104442 = p_53373; ({ const Value t104443[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(309), ({ const Value t104444[] = {Value(190.0)}; call(G.clk_137, undefined, t104444, uint32_t(1)); }), ({ const Value t104445[] = {Value(440.0)}; call(G.clk_137, undefined, t104445, uint32_t(1)); })}; invoke(t104442, NM(48), SITE(68798), t104443, uint32_t(7)); }); });
(void)({ const Value t104446 = p_53373; ({ const Value t104447[] = {TX(5532), Value(28.0), Value((-14.0)), Value(8.0), TX(309), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104446, NM(440), SITE(68799), t104447, uint32_t(6)); }); });
(void)({ const Value t104448 = p_53373; ({ const Value t104449[] = {add(TX(5534), get(S44_53374, NM(2750), SITE(68800))), Value(29.0), Value((-4.5)), Value(7.0), TX(309), made(SHAPE(1345), {TX(5979), Value(700.0), Value(27.0)})}; invoke(t104448, NM(440), SITE(68801), t104449, uint32_t(6)); }); });
if (!truthy(get(p_53373, NM(2349), SITE(68802)))) {
(void)({ const Value t104450 = p_53373; ({ const Value t104451[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(6238), TX(309), Value(1.2)}; invoke(t104450, NM(509), SITE(68803), t104451, uint32_t(5)); }); });
}
(void)({ const Value t104452 = p_53373; ({ const Value t104453[] = {TX(4147), Value((-120.0)), Value((-30.0)), Value(7.6), TX(6239)}; invoke(t104452, NM(440), SITE(68804), t104453, uint32_t(5)); }); });
(void)({ const Value t104454 = p_53373; ({ const Value t104455[] = {TX(5495), Value((-118.0)), Value(14.0), Value(7.6), TX(6239)}; invoke(t104454, NM(440), SITE(68805), t104455, uint32_t(5)); }); });
return undefined;
}
// function 6461
Value w7570(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53907 = c.fn->held_()[0];  Value i_53915 = c[0]; Value f3_53916 = c[1]; 
return ({ const Value t106323 = self; ({ const Value t106324[] = {p_53907, Value(1.0), f3_53916, TX(6584), Value(14.0)}; invoke(t106323, NM(1734), SITE(69990), t106324, uint32_t(5)); }); });
}
// pos 6827
Value w7616(const Call& c) { (void)c; Value self = c.self;    Value S44_54097 = c[0]; Value r4_54098 = c[1]; Value now5_54099 = c[2]; 
const Value t106857 = listOf(({ const Value t106855 = self; ({ const Value t106856[] = {S44_54097, r4_54098, now5_54099}; invoke(t106855, NM(892), SITE(70360), t106856, uint32_t(3)); }); })); Value a2_54100 = element(t106857, 0.0); Value x_54101 = element(t106857, 1.0);
return ((std::fabs(num(a2_54100)) > 0.95) ? null : listed({x_54101, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// health 7321
Value w7656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54359 = c[0]; Value px3_54360 = c[1]; Value top3_54361 = c[2]; Value name_54362 = c[3]; Value v_54363 = c[4]; Value right3_54364 = c[5]; 
Value c2_54365 = (less(v_54363, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(71088)) : (less(v_54363, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(71089)) : get(G.C_30, NM(24), SITE(71090)))); double w_54366 = 44.0; Value l_54367 = (truthy(right3_54364) ? Value((num(px3_54360) - w_54366)) : px3_54360);
(void)({ const Value t107541 = ({ const Value t107540[] = {Value(10.5)}; call(G.F_31, undefined, t107540, uint32_t(1)); }); set(x_54359, NM(26), t107541, SITE(71091)); t107541; });
(void)({ const Value t107542 = get(G.C_30, NM(215), SITE(71092)); set(x_54359, NM(27), t107542, SITE(71093)); t107542; });
(void)({ const Value t107543 = TX(13); set(x_54359, NM(31), t107543, SITE(71094)); t107543; });
(void)({ const Value t107544 = TX(2630); set(x_54359, NM(1897), t107544, SITE(71095)); t107544; });
(void)({ const Value t107545 = x_54359; invoke(t107545, NM(35), SITE(71096), nullptr, uint32_t(0)); });
(void)({ const Value t107546 = TX(5441); set(x_54359, NM(37), t107546, SITE(71097)); t107546; });
(void)({ const double t107547 = (4.0 * num(get(get(self, NM(103), SITE(71098)), NM(473), SITE(71099)))); set(x_54359, NM(25), Value(t107547), SITE(71100)); t107547; });
(void)({ const Value t107548 = TX(6695); set(x_54359, NM(289), t107548, SITE(71101)); t107548; });
(void)({ const double t107549 = 2.4; set(x_54359, NM(290), Value(t107549), SITE(71102)); t107549; });
(void)({ const Value t107550 = TX(225); set(x_54359, NM(303), t107550, SITE(71103)); t107550; });
(void)({ const Value t107551 = x_54359; ({ const Value t107552[] = {name_54362, l_54367, add(top3_54361, Value(9.5))}; invoke(t107551, NM(1896), SITE(71104), t107552, uint32_t(3)); }); });
(void)({ const Value t107553 = get(G.C_30, NM(211), SITE(71105)); set(x_54359, NM(27), t107553, SITE(71106)); t107553; });
(void)({ const Value t107554 = x_54359; ({ const Value t107555[] = {name_54362, l_54367, add(top3_54361, Value(9.5))}; invoke(t107554, NM(33), SITE(71107), t107555, uint32_t(3)); }); });
(void)({ Value t107557 = add(l_54367, Value(w_54366)); Value t107558 = add(top3_54361, Value(9.5)); f4(x_54359, Value(std::ceil(num(v_54363))), t107557, t107558, ({ const Value t107556[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107556, uint32_t(2)); }), c2_54365, undefined); });
(void)({ const Value t107559 = get(G.C_30, NM(1629), SITE(71108)); set(x_54359, NM(27), t107559, SITE(71109)); t107559; });
(void)({ const Value t107560 = x_54359; ({ const Value t107561[] = {l_54367, add(top3_54361, Value(12.5)), Value(w_54366), Value(2.5)}; invoke(t107560, NM(46), SITE(71110), t107561, uint32_t(4)); }); });
(void)({ const Value t107562 = c2_54365; set(x_54359, NM(27), t107562, SITE(71111)); t107562; });
(void)({ const Value t107563 = x_54359; ({ const Value t107564[] = {l_54367, add(top3_54361, Value(12.5)), Value((w_54366 * num(({ const Value t107565[] = {Value((num(v_54363) / 100.0))}; call(G.clamp2_136, undefined, t107565, uint32_t(1)); })))), Value(2.5)}; invoke(t107563, NM(46), SITE(71112), t107564, uint32_t(4)); }); });
(void)({ const Value t107566 = x_54359; invoke(t107566, NM(40), SITE(71113), nullptr, uint32_t(0)); });
return undefined;
}
// on 7746
Value w7711(const Call& c) { Globals& G = *now_; (void)c;     Value p_54600 = c[0]; Value v_54601 = c[1]; Value t_54602 = c[2]; 
double f3_54603 = ({ Value t107959 = get(v_54601, NM(0), SITE(71476)); (num(t107959) / num(get(v_54601, NM(130), SITE(71477)))); }); double R6_54604 = ({ Value t107960 = get(v_54601, NM(24), SITE(71478)); (num(t107960) / num(get(v_54601, NM(130), SITE(71479)))); });
for (Walk t107961(listed({Value((-1.0)), Value(1.0)})); t107961.next();) { Value m3_54605 = t107961.now();
{ double i_54606 = 0.0;
for (; (i_54606 < 16.0); (i_54606 = (i_54606 + 1.0))) {
{
double g_54607 = ((i_54606 + 0.5) / 16.0); double y_54608 = (7.6 - (i_54606 * 0.92)); double x02_54609 = (num(m3_54605) * (6.6 + (std::sin((g_54607 * 2.6)) * 3.4))); double w_54610 = 2.1;
(void)({ const Value t107963 = p_54600; ({ const Value t107964[] = {Value((less(m3_54605, Value(0.0), 1) ? x02_54609 : (x02_54609 - w_54610))), Value(y_54608), Value(w_54610), Value(0.68), ((g_54607 < f3_54603) ? ((g_54607 >= R6_54604) ? TX(5861) : TX(6743)) : ((g_54607 >= R6_54604) ? TX(6744) : TX(6745)))}; invoke(t107963, NM(120), SITE(71480), t107964, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t107965 = p_54600; ({ const Value t107966[] = {get(v_54601, NM(38), SITE(71481)), Value(0.0), Value((-4.0)), Value(5.0), TX(6746), made(SHAPE(1271), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t107965, NM(2681), SITE(71482), t107966, uint32_t(6)); }); });
(void)({ const Value t107967 = p_54600; ({ const Value t107968[] = {get(v_54601, NM(1119), SITE(71483)), Value(0.0), Value(2.9), Value(4.0), TX(309), G.DIN2_199}; invoke(t107967, NM(2681), SITE(71484), t107968, uint32_t(6)); }); });
(void)({ const Value t107969 = p_54600; ({ const Value t107970[] = {get(G.U_21, NM(126), SITE(71485)), Value(0.0), Value(6.4), Value(1.15), TX(6736)}; invoke(t107969, NM(2791), SITE(71486), t107970, uint32_t(5)); }); });
return undefined;
}
// taper 9615
Value w7903(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55379 = c[0]; Value b_55380 = c[1]; 
return Value(((({ Value t109857 = ({ const Value t109853 = G.WIDE3_309; ({ const Value t109854[] = {a2_55379}; invoke(t109853, NM(84), SITE(73182), t109854, uint32_t(1)); }); }); !equal(t109857, ({ const Value t109855 = G.WIDE3_309; ({ const Value t109856[] = {b_55380}; invoke(t109855, NM(84), SITE(73183), t109856, uint32_t(1)); }); })); }) || (equal(a2_55379, TX(6829)) || equal(b_55380, TX(6829)))) ? 130.0 : 75.0));
}
// face 11985
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56467 = c[0]; 
if (equal(get(get(P15_56467, NM(171), SITE(74362)), NM(829), SITE(74363)), TX(734))) {
(void)({ const Value t112127[] = {P15_56467, G.PATROL_484}; call(G.livery_478, undefined, t112127, uint32_t(2)); });
}
return undefined;
}
// lid 14155
Value w8294(const Call& c) { (void)c;     Value P15_56841 = c[0]; 
for (Walk t114395(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t114395.next();) { const Value t114396 = listOf(t114395.now()); Value a2_56842 = element(t114396, 0.0); Value b_56843 = element(t114396, 1.0);
{
(void)({ const Value t114397 = P15_56841; ({ const Value t114398[] = {glue({TX(7110), add(a2_56842, Value(9.0)), TX(7111), Value((num(a2_56842) - 6.0)), TX(7112), add(a2_56842, Value(20.0)), TX(7113), add(b_56843, Value(3.0))}), Value(6.0), TX(165), Value(0.85)}; invoke(t114397, NM(117), SITE(75018), t114398, uint32_t(4)); }); });
(void)({ const Value t114399 = P15_56841; ({ const Value t114400[] = {glue({TX(7110), add(a2_56842, Value(6.0)), TX(7111), Value((num(a2_56842) - 9.0)), TX(7112), add(a2_56842, Value(17.0)), TX(7113), b_56843}), Value(1.0), TX(70), Value(0.3)}; invoke(t114399, NM(117), SITE(75019), t114400, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 14183
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56848 = c[0]; 
Value f3_56849 = ({ const Value t114438[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_444, undefined, t114438, uint32_t(4)); });
(void)({ const Value t114439 = P15_56848; ({ const Value t114440[] = {f3_56849, TX(129)}; invoke(t114439, NM(116), SITE(75035), t114440, uint32_t(2)); }); });
(void)({ const Value t114441 = P15_56848; ({ const Value t114442[] = {f3_56849, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114441, NM(127), SITE(75036), t114442, uint32_t(4)); }); });
(void)({ const Value t114443 = P15_56848; ({ const Value t114444[] = {TX(7116), Value(5.0), TX(165), Value(0.8)}; invoke(t114443, NM(117), SITE(75037), t114444, uint32_t(4)); }); });
(void)f130(P15_56848, made(SHAPE(1432), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(165), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(46.0), Value(98.0), TX(120)}), ({ const Value t114445[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114445, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t114446[] = {P15_56848, Value(58.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7287, undefined, t114446, uint32_t(5)); });
(void)({ const Value t114447[] = {P15_56848, Value(92.0), Value(274.0), TX(149)}; call(G.tops_524, undefined, t114447, uint32_t(4)); });
return undefined;
}
// first 14417
Value w8312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56899 = c[0]; 
(void)({ const Value t114641 = P15_56899; ({ const Value t114642[] = {TX(7125), Value(2.6), TX(152), Value(1.0)}; invoke(t114641, NM(117), SITE(75099), t114642, uint32_t(4)); }); });
(void)({ const Value t114643 = P15_56899; ({ const Value t114644[] = {({ const Value t114645[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx3_445, undefined, t114645, uint32_t(4)); }), TX(119)}; invoke(t114643, NM(129), SITE(75100), t114644, uint32_t(2)); }); });
return undefined;
}
// back 14440
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56904 = c[0]; 
(void)({ const Value t114680[] = {P15_56904, ({ const Value t114681[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t114681, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one_488, undefined, t114680, uint32_t(5)); });
(void)({ const Value t114682 = P15_56904; ({ const Value t114683[] = {({ const Value t114684[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx3_445, undefined, t114684, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114682, NM(117), SITE(75112), t114683, uint32_t(4)); }); });
(void)({ const Value t114685[] = {P15_56904}; call(G.bare_537, undefined, t114685, uint32_t(1)); });
return undefined;
}
// first 15798
Value w8416(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57184 = c[0]; Value back6_57185 = c[1]; 
(void)({ const Value t116326[] = {P15_57184, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_562, undefined, t116326, uint32_t(4)); });
(void)({ const Value t116327 = P15_57184; ({ const Value t116328[] = {TX(7229), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t116327, NM(129), SITE(75700), t116328, uint32_t(2)); }); });
(void)({ const Value t116329 = P15_57184; ({ const Value t116330[] = {TX(7230), Value(4.0), TX(152), Value(1.0)}; invoke(t116329, NM(128), SITE(75701), t116330, uint32_t(4)); }); });
(void)({ const Value t116331 = P15_57184; ({ const Value t116332[] = {TX(7231), Value(2.6), TX(152), Value(1.0)}; invoke(t116331, NM(117), SITE(75702), t116332, uint32_t(4)); }); });
Value e_57186 = ({ const Value t116333[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov3_446, undefined, t116333, uint32_t(4)); });
(void)f8417(P15_57184, e_57186, back6_57185);
(void)({ const Value t116334 = P15_57184; ({ const Value t116335[] = {TX(7232), Value(1.6), TX(152), Value(1.0)}; invoke(t116334, NM(117), SITE(75703), t116335, uint32_t(4)); }); });
(void)({ const Value t116336 = P15_57184; ({ const Value t116337[] = {({ const Value t116338[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx3_445, undefined, t116338, uint32_t(5)); }), TX(92)}; invoke(t116336, NM(116), SITE(75704), t116337, uint32_t(2)); }); });
if (!truthy(back6_57185)) {
{
for (Walk t116339(listed({Value((-34.0)), Value(34.0)})); t116339.next();) { Value x_57190 = t116339.now();
(void)f142(P15_57184, x_57190, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t116340 = P15_57184; ({ const Value t116341[] = {({ const Value t116342[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116342, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116340, NM(129), SITE(75705), t116341, uint32_t(2)); }); });
(void)({ const Value t116343 = P15_57184; ({ const Value t116344[] = {({ const Value t116345[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116345, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116343, NM(129), SITE(75706), t116344, uint32_t(2)); }); });
(void)({ const Value t116346 = P15_57184; ({ const Value t116347[] = {({ const Value t116348[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116348, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t116346, NM(116), SITE(75707), t116347, uint32_t(2)); }); });
(void)({ const Value t116349 = P15_57184; ({ const Value t116350[] = {({ const Value t116351[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t116351, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t116349, NM(116), SITE(75708), t116350, uint32_t(2)); }); });
}
}
return undefined;
}
// rear 16456
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57330 = c[0]; 
Value B14_57331 = ({ const Value t117192[] = {G.S22_584, TX(7352)}; call(G.hull_578, undefined, t117192, uint32_t(2)); });
(void)({ const Value t117193 = P15_57330; ({ const Value t117194[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t117193, NM(150), SITE(75975), t117194, uint32_t(3)); }); });
(void)({ const Value t117195 = P15_57330; ({ const Value t117196[] = {({ const Value t117197[] = {TX(7353)}; call(G.m_577, undefined, t117197, uint32_t(1)); }), TX(70)}; invoke(t117195, NM(116), SITE(75976), t117196, uint32_t(2)); }); });
(void)({ const Value t117198 = P15_57330; ({ const Value t117199[] = {B14_57331}; invoke(t117198, NM(116), SITE(75977), t117199, uint32_t(1)); }); });
(void)({ const Value t117200[] = {P15_57330, B14_57331, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round3_581, undefined, t117200, uint32_t(6)); });
(void)({ const Value t117201 = P15_57330; ({ const Value t117202[] = {({ const Value t117203[] = {TX(7354)}; call(G.m_577, undefined, t117203, uint32_t(1)); }), TX(70)}; invoke(t117201, NM(116), SITE(75978), t117202, uint32_t(2)); }); });
(void)({ const Value t117204 = P15_57330; ({ const Value t117205[] = {({ const Value t117206[] = {TX(7355)}; call(G.m_577, undefined, t117206, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t117204, NM(127), SITE(75979), t117205, uint32_t(4)); }); });
(void)({ const Value t117207 = P15_57330; ({ const Value t117208[] = {({ const Value t117209[] = {TX(7356)}; call(G.s_576, undefined, t117209, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t117207, NM(135), SITE(75980), t117208, uint32_t(4)); }); });
(void)({ const Value t117210 = P15_57330; ({ const Value t117211[] = {TX(7357), Value(0.5), TX(70), Value(0.9)}; invoke(t117210, NM(128), SITE(75981), t117211, uint32_t(4)); }); });
(void)({ const Value t117212 = P15_57330; ({ const Value t117213[] = {({ const Value t117214[] = {TX(7358)}; call(G.s_576, undefined, t117214, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117212, NM(135), SITE(75982), t117213, uint32_t(4)); }); });
(void)({ const Value t117215 = P15_57330; ({ const Value t117216[] = {({ const Value t117217[] = {TX(7359)}; call(G.s_576, undefined, t117217, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117215, NM(128), SITE(75983), t117216, uint32_t(4)); }); });
(void)({ const Value t117218 = P15_57330; ({ const Value t117219[] = {TX(7360), Value(0.3), TX(123), Value(0.4)}; invoke(t117218, NM(128), SITE(75984), t117219, uint32_t(4)); }); });
(void)({ const Value t117220 = P15_57330; ({ const Value t117221[] = {({ const Value t117222[] = {TX(7361)}; call(G.s_576, undefined, t117222, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117220, NM(135), SITE(75985), t117221, uint32_t(4)); }); });
Value K2_57332 = ({ const Value t117223[] = {TX(7362)}; call(G.m_577, undefined, t117223, uint32_t(1)); });
(void)({ const Value t117224 = P15_57330; ({ const Value t117225[] = {K2_57332, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117224, NM(127), SITE(75986), t117225, uint32_t(4)); }); });
(void)({ const Value t117226 = P15_57330; ({ const Value t117227[] = {({ const Value t117228[] = {TX(7363)}; call(G.s_576, undefined, t117228, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t117226, NM(117), SITE(75987), t117227, uint32_t(4)); }); });
(void)({ const Value t117229 = P15_57330; ({ const Value t117230[] = {({ const Value t117231[] = {TX(7364)}; call(G.s_576, undefined, t117231, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t117229, NM(117), SITE(75988), t117230, uint32_t(4)); }); });
(void)({ const Value t117232 = P15_57330; ({ const Value t117233[] = {TX(287), ({ const Value t117234[] = {TX(7365)}; call(G.m_577, undefined, t117234, uint32_t(1)); }), TX(6947)}; invoke(t117232, NM(133), SITE(75989), t117233, uint32_t(3)); }); });
Value G23_57333 = ({ const Value t117235[] = {TX(7366)}; call(G.s_576, undefined, t117235, uint32_t(1)); });
(void)({ const Value t117236 = P15_57330; ({ const Value t117237[] = {G23_57333, TX(70)}; invoke(t117236, NM(129), SITE(75990), t117237, uint32_t(2)); }); });
{ double q2_57336 = 0.0;
for (; (q2_57336 < 15.0); (q2_57336 = (q2_57336 + 1.0))) {
for (Walk t117239(listed({Value(1.0), Value((-1.0))})); t117239.next();) { Value e_57337 = t117239.now();
{
double x_57338 = (34.0 + (q2_57336 * 2.1)); double y02_57339 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_57338 - 31.0)) * 0.88))); double y12_57340 = 81.6;
if (((y12_57340 - y02_57339) > 1.0)) {
(void)({ const Value t117240 = P15_57330; ({ const Value t117241[] = {glue({TX(89), Value(x_57338), TX(1), Value((less(e_57337, Value(0.0), 1) ? y02_57339 : y12_57340)), TX(69), Value(Jmin(66.0, (x_57338 + ((y12_57340 - y02_57339) * 0.7)))), TX(1), Value((less(e_57337, Value(0.0), 1) ? y12_57340 : y02_57339))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t117240, NM(128), SITE(75991), t117241, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t117242 = P15_57330; ({ const Value t117243[] = {G23_57333, Value(0.35), TX(123), Value(0.8)}; invoke(t117242, NM(128), SITE(75992), t117243, uint32_t(4)); }); });
(void)({ const Value t117244 = P15_57330; ({ const Value t117245[] = {({ const Value t117246[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring_579, undefined, t117246, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t117244, NM(129), SITE(75993), t117245, uint32_t(2)); }); });
(void)({ const Value t117247 = P15_57330; ({ const Value t117248[] = {TX(60), ({ const Value t117249[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring_579, undefined, t117249, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t117247, NM(133), SITE(75994), t117248, uint32_t(3)); }); });
{ double q2_57341 = 0.0;
for (; (q2_57341 < 24.0); (q2_57341 = (q2_57341 + 1.0))) {
{
double a2_57342 = ((q2_57341 * M_PI) / 12.0); double c2_57343 = std::cos(a2_57342); double t_57344 = std::sin(a2_57342);
(void)({ const Value t117251 = P15_57330; ({ const Value t117252[] = {({ const Value t117253[] = {Value((72.4 + (c2_57343 * 5.4))), Value((81.0 + (t_57344 * 5.4))), Value(0.42)}; call(G.ring_579, undefined, t117253, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t117251, NM(129), SITE(75995), t117252, uint32_t(3)); }); });
}
} }
(void)({ const Value t117254 = P15_57330; ({ const Value t117255[] = {TX(143), ({ const Value t117256[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring_579, undefined, t117256, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t117254, NM(133), SITE(75996), t117255, uint32_t(3)); }); });
(void)({ const Value t117257 = P15_57330; ({ const Value t117258[] = {TX(144), ({ const Value t117259[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring_579, undefined, t117259, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t117257, NM(133), SITE(75997), t117258, uint32_t(3)); }); });
(void)({ const Value t117260 = P15_57330; ({ const Value t117261[] = {({ const Value t117262[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring_579, undefined, t117262, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t117260, NM(128), SITE(75998), t117261, uint32_t(4)); }); });
(void)({ const Value t117263[] = {P15_57330, B14_57331, Value(65.0), Value(74.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117263, uint32_t(6)); });
(void)({ const Value t117264 = P15_57330; ({ const Value t117265[] = {({ const Value t117266[] = {TX(7367)}; call(G.m_577, undefined, t117266, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t117264, NM(127), SITE(75999), t117265, uint32_t(4)); }); });
(void)({ const Value t117267 = P15_57330; ({ const Value t117268[] = {({ const Value t117269[] = {TX(7368)}; call(G.s_576, undefined, t117269, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t117267, NM(117), SITE(76000), t117268, uint32_t(4)); }); });
(void)({ const Value t117270 = P15_57330; ({ const Value t117271[] = {({ const Value t117272[] = {TX(7369)}; call(G.s_576, undefined, t117272, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117270, NM(128), SITE(76001), t117271, uint32_t(4)); }); });
(void)({ const Value t117273 = P15_57330; ({ const Value t117274[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t117273, NM(136), SITE(76002), t117274, uint32_t(4)); }); });
Value U2_57334 = ({ const Value t117275[] = {TX(7370)}; call(G.m_577, undefined, t117275, uint32_t(1)); });
(void)({ const Value t117276 = P15_57330; ({ const Value t117277[] = {U2_57334, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t117276, NM(127), SITE(76003), t117277, uint32_t(4)); }); });
(void)({ const Value t117278 = P15_57330; ({ const Value t117279[] = {({ const Value t117280[] = {TX(7371)}; call(G.s_576, undefined, t117280, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t117278, NM(128), SITE(76004), t117279, uint32_t(4)); }); });
(void)({ const Value t117281 = P15_57330; ({ const Value t117282[] = {({ const Value t117283[] = {TX(7372)}; call(G.s_576, undefined, t117283, uint32_t(1)); }), TX(70)}; invoke(t117281, NM(129), SITE(76005), t117282, uint32_t(2)); }); });
(void)({ const Value t117284 = P15_57330; ({ const Value t117285[] = {({ const Value t117286[] = {TX(7373)}; call(G.s_576, undefined, t117286, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t117284, NM(135), SITE(76006), t117285, uint32_t(4)); }); });
{ double x_57345 = 27.0;
for (; (x_57345 < 60.0); (void)(x_57345 = (x_57345 + 2.2))) {
(void)({ const Value t117288 = P15_57330; ({ const Value t117289[] = {glue({TX(89), Value(x_57345), TX(1), Value(((x_57345 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_57345 - 41.0) * 1.0))))), TX(69), Value((x_57345 + 1.0)), TX(1), Value((39.0 + ((x_57345 - 27.0) * 0.16)))}), Value(0.25), TX(70), Value(0.7)}; invoke(t117288, NM(128), SITE(76007), t117289, uint32_t(4)); }); });
} }
(void)({ const Value t117290 = P15_57330; ({ const Value t117291[] = {({ const Value t117292[] = {TX(7374)}; call(G.s_576, undefined, t117292, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t117290, NM(128), SITE(76008), t117291, uint32_t(4)); }); });
for (Walk t117293(listed({Value(20.4), Value(32.6), Value(45.0)})); t117293.next();) { Value x_57346 = t117293.now();
(void)({ const Value t117294 = P15_57330; ({ const Value t117295[] = {glue({TX(89), x_57346, TX(1), Value((less(x_57346, Value(40.0), 1) ? 30.0 : 35.0)), TX(69), Value((num(x_57346) * 0.98)), TX(7375)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t117294, NM(128), SITE(76009), t117295, uint32_t(4)); }); });
}
(void)({ const Value t117296 = P15_57330; ({ const Value t117297[] = {({ const Value t117298[] = {TX(7376)}; call(G.s_576, undefined, t117298, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t117296, NM(129), SITE(76010), t117297, uint32_t(2)); }); });
(void)({ const Value t117299 = P15_57330; ({ const Value t117300[] = {({ const Value t117301[] = {TX(7377)}; call(G.s_576, undefined, t117301, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t117299, NM(129), SITE(76011), t117300, uint32_t(2)); }); });
(void)({ const Value t117302 = P15_57330; ({ const Value t117303[] = {({ const Value t117304[] = {TX(7377)}; call(G.s_576, undefined, t117304, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(59), Value(0.9)}), listed({Value(0.5), TX(59), Value(0.0)}), listed({Value(1.0), TX(59), Value(0.5)})})}; invoke(t117302, NM(135), SITE(76012), t117303, uint32_t(4)); }); });
(void)({ const Value t117305 = P15_57330; ({ const Value t117306[] = {({ const Value t117307[] = {TX(7378)}; call(G.s_576, undefined, t117307, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117305, NM(128), SITE(76013), t117306, uint32_t(4)); }); });
Value O2_57335 = ({ const Value t117308[] = {TX(7379)}; call(G.m_577, undefined, t117308, uint32_t(1)); });
(void)({ const Value t117309 = P15_57330; ({ const Value t117310[] = {({ const Value t117311[] = {TX(7380)}; call(G.m_577, undefined, t117311, uint32_t(1)); })}; invoke(t117309, NM(116), SITE(76014), t117310, uint32_t(1)); }); });
(void)({ const Value t117312 = P15_57330; ({ const Value t117313[] = {({ const Value t117314[] = {TX(7380)}; call(G.m_577, undefined, t117314, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.35), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t117312, NM(127), SITE(76015), t117313, uint32_t(4)); }); });
(void)({ const Value t117315 = P15_57330; ({ const Value t117316[] = {O2_57335, TX(70)}; invoke(t117315, NM(116), SITE(76016), t117316, uint32_t(2)); }); });
(void)({ const Value t117317 = P15_57330; ({ const Value t117318[] = {O2_57335, Value(0.35), TX(123), Value(0.8)}; invoke(t117317, NM(117), SITE(76017), t117318, uint32_t(4)); }); });
for (Walk t117319(listed({Value(0.0), Value(11.6)})); t117319.next();) { Value x_57347 = t117319.now();
{
(void)({ const Value t117320 = P15_57330; ({ const Value t117321[] = {x_57347, Value(37.4), Value(5.2), Value(5.2), Value(less(x_57347, Value(0.0), 1))}; invoke(t117320, NM(153), SITE(76018), t117321, uint32_t(5)); }); });
(void)({ const Value t117322 = P15_57330; const Value t117323 = element(t117322, (truthy(x_57347) ? TX(7381) : TX(2564))); ({ const Value t117324[] = {({ const Value t117325[] = {x_57347, Value(37.4), Value(4.9)}; call(G.ring_579, undefined, t117325, uint32_t(3)); }), Value(0.5), TX(128), Value(0.9)}; call(t117323, t117322, t117324, uint32_t(4)); }); });
}
}
return undefined;
}
// over 19766
Value w8579(const Call& c) { (void)c;     Value l_57975 = c[0]; 
Value p_57976 = construct(global(NM(274), SITE(77527)), nullptr, uint32_t(0));
for (Walk t121497(l_57975); t121497.next();) { Value q2_57977 = t121497.now();
(void)({ const Value t121498 = p_57976; ({ const Value t121499[] = {q2_57977}; invoke(t121498, NM(379), SITE(77528), t121499, uint32_t(1)); }); });
}
return p_57976;
}
// function 19997
Value w8604(const Call& c) { (void)c;     Value q2_58036 = c[0]; 
return get(q2_58036, NM(268), SITE(77631));
}
// ov4 25432
Value w8716(const Call& c) { (void)c;     Value x_58349 = c[0]; Value y_58350 = c[1]; Value a2_58351 = c[2]; Value t122291 = c[3]; if (t122291.undef()) t122291 = a2_58351; Value b_58352 = t122291; 
return glue({TX(89), Value((num(x_58349) - num(a2_58351))), TX(1), y_58350, TX(6931), a2_58351, TX(1), b_58352, TX(2758), Value((2.0 * num(a2_58351))), TX(6932), a2_58351, TX(1), b_58352, TX(2758), Value(((-2.0) * num(a2_58351))), TX(6905)});
}
// dash 25900
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58520 = c[0]; 
(void)({ const Value t123274 = P15_58520; ({ const Value t123275[] = {({ const Value t123276[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box4_742, undefined, t123276, uint32_t(5)); }), TX(70)}; invoke(t123274, NM(116), SITE(78290), t123275, uint32_t(2)); }); });
(void)({ const Value t123277 = P15_58520; ({ const Value t123278[] = {({ const Value t123279[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t123279, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123277, NM(127), SITE(78291), t123278, uint32_t(4)); }); });
(void)({ const Value t123280 = P15_58520; ({ const Value t123281[] = {({ const Value t123282[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t123282, uint32_t(4)); }), TX(70)}; invoke(t123280, NM(116), SITE(78292), t123281, uint32_t(2)); }); });
Value d_58521 = ({ const Value t123283[] = {TX(8362)}; call(G.shut_739, undefined, t123283, uint32_t(1)); });
(void)({ const Value t123284 = P15_58520; ({ const Value t123285[] = {d_58521, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t123284, NM(116), SITE(78293), t123285, uint32_t(2)); }); });
(void)({ const Value t123286 = P15_58520; ({ const Value t123287[] = {d_58521, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t123286, NM(127), SITE(78294), t123287, uint32_t(4)); }); });
(void)({ const Value t123288 = P15_58520; ({ const Value t123289[] = {({ const Value t123290[] = {TX(8363)}; call(G.run2_740, undefined, t123290, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123288, NM(117), SITE(78295), t123289, uint32_t(4)); }); });
(void)({ const Value t123291 = P15_58520; ({ const Value t123292[] = {({ const Value t123293[] = {TX(8364)}; call(G.shut_739, undefined, t123293, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t123291, NM(127), SITE(78296), t123292, uint32_t(4)); }); });
(void)({ const Value t123294 = P15_58520; ({ const Value t123295[] = {({ const Value t123296[] = {TX(8365)}; call(G.run2_740, undefined, t123296, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t123294, NM(117), SITE(78297), t123295, uint32_t(4)); }); });
(void)({ const Value t123297 = P15_58520; ({ const Value t123298[] = {({ const Value t123299[] = {TX(8366)}; call(G.shut_739, undefined, t123299, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t123297, NM(127), SITE(78298), t123298, uint32_t(4)); }); });
(void)({ const Value t123300 = P15_58520; ({ const Value t123301[] = {({ const Value t123302[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t123302, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t123300, NM(116), SITE(78299), t123301, uint32_t(2)); }); });
(void)({ const Value t123303 = P15_58520; ({ const Value t123304[] = {({ const Value t123305[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t123305, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t123303, NM(117), SITE(78300), t123304, uint32_t(4)); }); });
(void)({ const Value t123306 = P15_58520; ({ const Value t123307[] = {({ const Value t123308[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box4_742, undefined, t123308, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123306, NM(116), SITE(78301), t123307, uint32_t(2)); }); });
Value G23_58522 = ({ const Value t123309[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box4_742, undefined, t123309, uint32_t(5)); });
(void)({ const Value t123310 = P15_58520; ({ const Value t123311[] = {G23_58522, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123310, NM(116), SITE(78302), t123311, uint32_t(2)); }); });
(void)({ const Value t123312 = P15_58520; ({ const Value t123313[] = {G23_58522, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t123312, NM(127), SITE(78303), t123313, uint32_t(4)); }); });
(void)({ const Value t123314 = P15_58520; ({ const Value t123315[] = {G23_58522, Value(0.3), TX(70), Value(0.7)}; invoke(t123314, NM(117), SITE(78304), t123315, uint32_t(4)); }); });
for (Walk t123316(listed({Value((-1.0)), Value(1.0)})); t123316.next();) { Value k_58523 = t123316.now();
for (Walk t123317(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t123317.next();) { const Value t123318 = listOf(t123317.now()); Value x_58524 = element(t123318, 0.0); Value y_58525 = element(t123318, 1.0); Value c2_58526 = element(t123318, 2.0);
{
(void)({ const Value t123319 = P15_58520; ({ const Value t123320[] = {({ const Value t123321[] = {Value((1.0 + (num(k_58523) * num(x_58524)))), y_58525, Value(1.05)}; call(G.ov4_741, undefined, t123321, uint32_t(3)); }), c2_58526}; invoke(t123319, NM(116), SITE(78305), t123320, uint32_t(2)); }); });
(void)({ const Value t123322 = P15_58520; ({ const Value t123323[] = {({ const Value t123324[] = {Value((1.0 + (num(k_58523) * num(x_58524)))), y_58525, Value(1.05)}; call(G.ov4_741, undefined, t123324, uint32_t(3)); }), Value(0.2), TX(70), Value(0.7)}; invoke(t123322, NM(117), SITE(78306), t123323, uint32_t(4)); }); });
}
}
}
(void)({ const Value t123325[] = {P15_58520, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_750, undefined, t123325, uint32_t(7)); });
(void)({ const Value t123326 = P15_58520; ({ const Value t123327[] = {({ const Value t123328[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123328, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123326, NM(116), SITE(78307), t123327, uint32_t(2)); }); });
(void)({ const Value t123329 = P15_58520; ({ const Value t123330[] = {({ const Value t123331[] = {TX(8367)}; call(G.shut_739, undefined, t123331, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t123329, NM(127), SITE(78308), t123330, uint32_t(4)); }); });
(void)({ const Value t123332 = P15_58520; ({ const Value t123333[] = {TX(8368), Value(0.4), TX(70), Value(0.8)}; invoke(t123332, NM(117), SITE(78309), t123333, uint32_t(4)); }); });
(void)({ const Value t123334 = P15_58520; ({ const Value t123335[] = {TX(8369), Value(0.4), TX(70), Value(0.8)}; invoke(t123334, NM(117), SITE(78310), t123335, uint32_t(4)); }); });
(void)({ const Value t123336 = P15_58520; ({ const Value t123337[] = {({ const Value t123338[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123338, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123336, NM(116), SITE(78311), t123337, uint32_t(2)); }); });
(void)({ const Value t123339 = P15_58520; ({ const Value t123340[] = {({ const Value t123341[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t123341, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t123339, NM(117), SITE(78312), t123340, uint32_t(4)); }); });
(void)({ const Value t123342 = P15_58520; ({ const Value t123343[] = {({ const Value t123344[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box4_742, undefined, t123344, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t123342, NM(117), SITE(78313), t123343, uint32_t(4)); }); });
(void)({ const Value t123345 = P15_58520; ({ const Value t123346[] = {TX(8370), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t123345, NM(117), SITE(78314), t123346, uint32_t(4)); }); });
{ double i_58527 = 0.0;
for (; (i_58527 < 4.0); (i_58527 = (i_58527 + 1.0))) {
for (Walk t123348(listed({Value(44.4), Value(49.0)})); t123348.next();) { Value x_58528 = t123348.now();
{
Value y_58529 = ({ const Value t123349[] = {Value(((-22.6) - (i_58527 * 1.55)))}; call(G.R_733, undefined, t123349, uint32_t(1)); });
(void)({ const Value t123350 = P15_58520; ({ const Value t123351[] = {({ const Value t123352[] = {Value((num(x_58528) - 1.0)), Value((num(y_58529) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box4_742, undefined, t123352, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t123350, NM(116), SITE(78315), t123351, uint32_t(3)); }); });
(void)({ const Value t123353 = P15_58520; ({ const Value t123354[] = {({ const Value t123355[] = {add(x_58528, Value(1.7)), y_58529, Value(0.25)}; call(G.ov4_741, undefined, t123355, uint32_t(3)); }), (truthy(i_58527) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t123353, NM(116), SITE(78316), t123354, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t123356 = P15_58520; ({ const Value t123357[] = {({ const Value t123358[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123358, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123356, NM(116), SITE(78317), t123357, uint32_t(2)); }); });
(void)({ const Value t123359 = P15_58520; ({ const Value t123360[] = {({ const Value t123361[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123361, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t123359, NM(127), SITE(78318), t123360, uint32_t(4)); }); });
(void)({ const Value t123362 = P15_58520; ({ const Value t123363[] = {({ const Value t123364[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123364, uint32_t(5)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t123362, NM(117), SITE(78319), t123363, uint32_t(4)); }); });
(void)({ const Value t123365 = P15_58520; ({ const Value t123366[] = {({ const Value t123367[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123367, uint32_t(5)); }), TX(70)}; invoke(t123365, NM(116), SITE(78320), t123366, uint32_t(2)); }); });
(void)({ const Value t123368 = P15_58520; ({ const Value t123369[] = {({ const Value t123370[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123370, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t123368, NM(117), SITE(78321), t123369, uint32_t(4)); }); });
(void)({ const Value t123371 = P15_58520; ({ const Value t123372[] = {({ const Value t123373[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t123373, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t123371, NM(116), SITE(78322), t123372, uint32_t(3)); }); });
(void)({ const Value t123374 = P15_58520; ({ const Value t123375[] = {({ const Value t123376[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123376, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123374, NM(116), SITE(78323), t123375, uint32_t(2)); }); });
(void)({ const Value t123377 = P15_58520; ({ const Value t123378[] = {({ const Value t123379[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123379, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123377, NM(116), SITE(78324), t123378, uint32_t(2)); }); });
{ double i_58530 = 0.0;
for (; (i_58530 < 5.0); (i_58530 = (i_58530 + 1.0))) {
(void)({ const Value t123381 = P15_58520; ({ const Value t123382[] = {({ const Value t123383[] = {Value((39.7 + (i_58530 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box4_742, undefined, t123383, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t123381, NM(116), SITE(78325), t123382, uint32_t(2)); }); });
} }
{ double i_58531 = 0.0;
for (; (i_58531 < 5.0); (i_58531 = (i_58531 + 1.0))) {
{
(void)({ const Value t123385 = P15_58520; ({ const Value t123386[] = {({ const Value t123387[] = {Value((35.2 + (i_58531 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t123387, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t123385, NM(116), SITE(78326), t123386, uint32_t(2)); }); });
(void)({ const Value t123388 = P15_58520; ({ const Value t123389[] = {glue({TX(89), Value((36.1 + (i_58531 * 3.75))), TX(8371)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t123388, NM(117), SITE(78327), t123389, uint32_t(4)); }); });
}
} }
(void)({ const Value t123390 = P15_58520; ({ const Value t123391[] = {({ const Value t123392[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box4_742, undefined, t123392, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123390, NM(116), SITE(78328), t123391, uint32_t(2)); }); });
for (Walk t123393(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t123393.next();) { const Value t123394 = listOf(t123393.now()); Value y_58532 = element(t123394, 0.0); Value x_58533 = element(t123394, 1.0); Value c2_58534 = element(t123394, 2.0);
{
(void)({ const Value t123395 = P15_58520; ({ const Value t123396[] = {glue({TX(8372), y_58532, TX(8373)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t123395, NM(117), SITE(78329), t123396, uint32_t(3)); }); });
(void)({ const Value t123397 = P15_58520; ({ const Value t123398[] = {({ const Value t123399[] = {x_58533, Value((num(y_58532) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t123399, uint32_t(5)); }), c2_58534, Value(0.85)}; invoke(t123397, NM(116), SITE(78330), t123398, uint32_t(3)); }); });
}
}
(void)({ const Value t123400 = P15_58520; ({ const Value t123401[] = {({ const Value t123402[] = {TX(8374)}; call(G.shut_739, undefined, t123402, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123400, NM(116), SITE(78331), t123401, uint32_t(2)); }); });
(void)({ const Value t123403 = P15_58520; ({ const Value t123404[] = {({ const Value t123405[] = {TX(8375)}; call(G.shut_739, undefined, t123405, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t123403, NM(116), SITE(78332), t123404, uint32_t(2)); }); });
(void)({ const Value t123406 = P15_58520; ({ const Value t123407[] = {TX(8376), Value(1.3), TX(128)}; invoke(t123406, NM(117), SITE(78333), t123407, uint32_t(3)); }); });
(void)({ const Value t123408 = P15_58520; ({ const Value t123409[] = {({ const Value t123410[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123410, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123408, NM(116), SITE(78334), t123409, uint32_t(2)); }); });
(void)({ const Value t123411 = P15_58520; ({ const Value t123412[] = {({ const Value t123413[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123413, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123411, NM(127), SITE(78335), t123412, uint32_t(4)); }); });
return undefined;
}
// function 26706
Value w8773(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58644 = c.fn->held_()[0];   
Value b_58645 = ({ const Value t124978[] = {TX(8703)}; call(G.shut_739, undefined, t124978, uint32_t(1)); });
(void)({ const Value t124979 = P15_58644; ({ const Value t124980[] = {b_58645, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124979, NM(127), SITE(78848), t124980, uint32_t(4)); }); });
(void)({ const Value t124981 = P15_58644; ({ const Value t124982[] = {({ const Value t124983[] = {TX(8704)}; call(G.run2_740, undefined, t124983, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124981, NM(117), SITE(78849), t124982, uint32_t(4)); }); });
(void)({ const Value t124984 = P15_58644; ({ const Value t124985[] = {({ const Value t124986[] = {TX(8705)}; call(G.run2_740, undefined, t124986, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124984, NM(117), SITE(78850), t124985, uint32_t(4)); }); });
(void)({ const Value t124987 = P15_58644; ({ const Value t124988[] = {({ const Value t124989[] = {TX(8706)}; call(G.run2_740, undefined, t124989, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124987, NM(117), SITE(78851), t124988, uint32_t(4)); }); });
(void)({ const Value t124990 = P15_58644; ({ const Value t124991[] = {({ const Value t124992[] = {TX(8707)}; call(G.run2_740, undefined, t124992, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124990, NM(117), SITE(78852), t124991, uint32_t(4)); }); });
return undefined;
}
// dash 27138
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58720 = c[0]; 
(void)({ const Value t125833 = P15_58720; ({ const Value t125834[] = {({ const Value t125835[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125835, uint32_t(5)); }), TX(116)}; invoke(t125833, NM(129), SITE(79134), t125834, uint32_t(2)); }); });
(void)({ const Value t125836 = P15_58720; ({ const Value t125837[] = {({ const Value t125838[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125838, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125836, NM(135), SITE(79135), t125837, uint32_t(4)); }); });
Value t_58721 = ({ const Value t125839[] = {TX(8836)}; call(G.half_737, undefined, t125839, uint32_t(1)); });
(void)({ const Value t125840 = P15_58720; ({ const Value t125841[] = {t_58721}; invoke(t125840, NM(116), SITE(79136), t125841, uint32_t(1)); }); });
(void)({ const Value t125842 = P15_58720; ({ const Value t125843[] = {t_58721, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.5), TX(1974), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125842, NM(127), SITE(79137), t125843, uint32_t(4)); }); });
(void)({ const Value t125844 = P15_58720; ({ const Value t125845[] = {t_58721, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1974), Value(0.9)}), listed({Value(0.24), TX(1974), Value(0.0)}), listed({Value(0.33), TX(113), Value(0.35)}), listed({Value(0.42), TX(1974), Value(0.0)}), listed({Value(0.58), TX(1974), Value(0.0)}), listed({Value(0.67), TX(113), Value(0.35)}), listed({Value(0.76), TX(1974), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.9)})})}; invoke(t125844, NM(131), SITE(79138), t125845, uint32_t(4)); }); });
(void)({ const Value t125846 = P15_58720; ({ const Value t125847[] = {t_58721, Value(0.5), TX(123), Value(0.8)}; invoke(t125846, NM(117), SITE(79139), t125847, uint32_t(4)); }); });
Value c2_58722 = ({ const Value t125848[] = {TX(8837)}; call(G.half_737, undefined, t125848, uint32_t(1)); });
(void)({ const Value t125849 = P15_58720; ({ const Value t125850[] = {c2_58722, TX(116)}; invoke(t125849, NM(116), SITE(79140), t125850, uint32_t(2)); }); });
(void)({ const Value t125851 = P15_58720; ({ const Value t125852[] = {c2_58722, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(116)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125851, NM(127), SITE(79141), t125852, uint32_t(4)); }); });
(void)({ const Value t125853 = P15_58720; ({ const Value t125854[] = {c2_58722, Value(0.45), TX(70), Value(0.6)}; invoke(t125853, NM(117), SITE(79142), t125854, uint32_t(4)); }); });
Value in__58723 = ({ const Value t125855[] = {TX(8838)}; call(G.half_737, undefined, t125855, uint32_t(1)); });
(void)({ const Value t125856 = P15_58720; ({ const Value t125857[] = {in__58723, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125856, NM(116), SITE(79143), t125857, uint32_t(2)); }); });
(void)({ const Value t125858 = P15_58720; ({ const Value t125859[] = {in__58723, Value((-70.0)), Value((-46.8)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125858, NM(127), SITE(79144), t125859, uint32_t(4)); }); });
(void)({ const Value t125860 = P15_58720; ({ const Value t125861[] = {in__58723, Value(0.35), TX(70), Value(0.7)}; invoke(t125860, NM(117), SITE(79145), t125861, uint32_t(4)); }); });
(void)({ const Value t125862 = P15_58720; ({ const Value t125863[] = {TX(8839), Value(0.5), TX(70), Value(0.8)}; invoke(t125862, NM(128), SITE(79146), t125863, uint32_t(4)); }); });
(void)({ const Value t125864 = P15_58720; ({ const Value t125865[] = {({ const Value t125866[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125866, uint32_t(4)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t125864, NM(116), SITE(79147), t125865, uint32_t(2)); }); });
(void)({ const Value t125867 = P15_58720; ({ const Value t125868[] = {({ const Value t125869[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125869, uint32_t(4)); }), Value((-40.4)), Value((-34.4)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.6), TX(92), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125867, NM(127), SITE(79148), t125868, uint32_t(4)); }); });
(void)({ const Value t125870 = P15_58720; ({ const Value t125871[] = {({ const Value t125872[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125872, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125870, NM(117), SITE(79149), t125871, uint32_t(4)); }); });
(void)({ const Value t125873 = P15_58720; ({ const Value t125874[] = {({ const Value t125875[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov4_741, undefined, t125875, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t125873, NM(116), SITE(79150), t125874, uint32_t(2)); }); });
(void)({ const Value t125876 = P15_58720; ({ const Value t125877[] = {({ const Value t125878[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov4_741, undefined, t125878, uint32_t(3)); }), TX(70)}; invoke(t125876, NM(116), SITE(79151), t125877, uint32_t(2)); }); });
for (Walk t125879(listed({listed({Value((-8.9)), Value((-28.8)), TX(59)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(149)})})); t125879.next();) { const Value t125880 = listOf(t125879.now()); Value x_58724 = element(t125880, 0.0); Value y_58725 = element(t125880, 1.0); Value q2_58726 = element(t125880, 2.0);
(void)({ const Value t125881 = P15_58720; ({ const Value t125882[] = {({ const Value t125883[] = {x_58724, y_58725, Value(0.9)}; call(G.ov4_741, undefined, t125883, uint32_t(3)); }), q2_58726}; invoke(t125881, NM(116), SITE(79152), t125882, uint32_t(2)); }); });
}
return undefined;
}
// draw 27384
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58797 = c[0]; Value s2_58798 = c[1]; 
for (Walk t126245(({ const Value t126246[] = {s2_58798}; call(G.rows_785, undefined, t126246, uint32_t(1)); })); t126245.next();) { Value q2_58799 = t126245.now();
{
if (truthy(get(q2_58799, NM(200), SITE(79286)))) {
{
(void)({ const Value t126247 = P15_58797; invoke(t126247, NM(200), SITE(79287), nullptr, uint32_t(0)); });
continue;
}
}
bool two11_58800 = equal(get(q2_58799, NM(2237), SITE(79288)), TX(2974));
for (Walk t126248(get(q2_58799, NM(815), SITE(79289))); t126248.next();) { Value g_58801 = t126248.now();
{
const Value t126249 = g_58801; needObject(t126249); Value d_58802 = get(t126249, NM(473), SITE(79290)); Value x02_58803 = get(t126249, NM(321), SITE(79291)); Value x12_58804 = get(t126249, NM(322), SITE(79292)); Value y02_58805 = get(t126249, NM(368), SITE(79293)); Value y12_58806 = get(t126249, NM(369), SITE(79294));
if (truthy(get(q2_58799, NM(133), SITE(79295)))) {
{
(void)({ const Value t126250 = P15_58797; ({ const Value t126251[] = {get(q2_58799, NM(603), SITE(79296)), d_58802, ({ Value t126252 = G.LENS_787; element(t126252, get(q2_58799, NM(603), SITE(79297))); })}; invoke(t126250, NM(133), SITE(79298), t126251, uint32_t(3)); }); });
if (two11_58800) {
(void)({ const Value t126253 = P15_58797; ({ const Value t126254[] = {d_58802, Value(0.3), TX(70), Value(0.6)}; invoke(t126253, NM(128), SITE(79299), t126254, uint32_t(4)); }); });
}
continue;
}
}
bool paint4_58807 = (equal(get(q2_58799, NM(603), SITE(79300)), TX(120)) || equal(get(q2_58799, NM(603), SITE(79301)), TX(117))); const Value t126258 = listOf(({ const Value t126257 = ({ Value t126255 = G.MADE_781; element(t126255, get(q2_58799, NM(603), SITE(79302))); }); truthy(t126257) ? t126257 : listed({(equal(element(get(q2_58799, NM(603), SITE(79306)), 0.0), TX(1791)) ? ({ const Value t126256[] = {get(q2_58799, NM(603), SITE(79303))}; call(G.hex_780, undefined, t126256, uint32_t(1)); }) : (equal(get(q2_58799, NM(603), SITE(79305)), TX(117)) ? TX(165) : get(q2_58799, NM(603), SITE(79304)))), TX(70), Value((paint4_58807 ? 0.42 : 0.45)), Value((paint4_58807 ? 0.34 : 0.25))}); })); Value c2_58808 = element(t126258, 0.0); Value foot8_58809 = element(t126258, 1.0); Value a2_58810 = element(t126258, 2.0); Value b_58811 = element(t126258, 3.0);
if (truthy(get(q2_58799, NM(4), SITE(79307)))) {
{
Value l_58814 = (two11_58800 ? TX(7381) : TX(2564));
if (less(get(q2_58799, NM(4), SITE(79308)), Value(0.7), 0)) {
{
(void)({ const Value t126259 = P15_58797; const Value t126260 = element(t126259, l_58814); ({ const Value t126261[] = {d_58802, get(q2_58799, NM(4), SITE(79309)), c2_58808, Value(1.0)}; call(t126260, t126259, t126261, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t126262 = P15_58797; const Value t126263 = element(t126262, l_58814); ({ const Value t126264[] = {d_58802, add(get(q2_58799, NM(4), SITE(79310)), Value(0.5)), TX(70), Value(0.65)}; call(t126263, t126262, t126264, uint32_t(4)); }); });
(void)({ const Value t126265 = P15_58797; const Value t126266 = element(t126265, l_58814); ({ const Value t126267[] = {d_58802, get(q2_58799, NM(4), SITE(79311)), c2_58808, Value(1.0)}; call(t126266, t126265, t126267, uint32_t(4)); }); });
(void)({ const Value t126268 = P15_58797; const Value t126269 = element(t126268, l_58814); ({ const Value t126270[] = {d_58802, Value((num(get(q2_58799, NM(4), SITE(79312))) * 0.28)), TX(92), Value(Jmin(0.6, num(b_58811)))}; call(t126269, t126268, t126270, uint32_t(4)); }); });
continue;
}
}
Value f3_58812 = (two11_58800 ? TX(74) : TX(250)); bool glass3_58813 = equal(get(q2_58799, NM(603), SITE(79313)), TX(118));
(void)({ const Value t126271 = P15_58797; const Value t126272 = element(t126271, f3_58812); ({ const Value t126273[] = {d_58802, c2_58808, Value((glass3_58813 ? 0.42 : 1.0))}; call(t126272, t126271, t126273, uint32_t(3)); }); });
if (truthy(get(q2_58799, NM(271), SITE(79314)))) {
{
Value t_58815 = listed({listed({Value(0.0), foot8_58809, a2_58810}), listed({Value(0.22), foot8_58809, Value((num(a2_58810) * 0.2))}), listed({Value(0.36), TX(92), b_58811}), listed({Value(0.52), TX(92), Value(0.0)}), listed({Value(0.78), foot8_58809, Value((num(a2_58810) * 0.35))}), listed({Value(1.0), foot8_58809, a2_58810})});
(void)({ const Value t126274 = P15_58797; ({ const Value t126275[] = {d_58802, x02_58803, x12_58804, t_58815}; invoke(t126274, NM(131), SITE(79315), t126275, uint32_t(4)); }); });
if (two11_58800) {
{
(void)({ const Value t126276 = get(P15_58797, NM(186), SITE(79316)); invoke(t126276, NM(35), SITE(79317), nullptr, uint32_t(0)); });
(void)({ const Value t126277 = get(P15_58797, NM(186), SITE(79318)); ({ const Value t126278[] = {Value((-1.0)), Value(1.0)}; invoke(t126277, NM(188), SITE(79319), t126278, uint32_t(2)); }); });
(void)({ const Value t126279 = P15_58797; ({ const Value t126280[] = {d_58802, x02_58803, x12_58804, t_58815}; invoke(t126279, NM(131), SITE(79320), t126280, uint32_t(4)); }); });
(void)({ const Value t126281 = get(P15_58797, NM(186), SITE(79321)); invoke(t126281, NM(40), SITE(79322), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t126282 = P15_58797; const Value t126283 = element(t126282, (two11_58800 ? TX(8891) : TX(199))); ({ const Value t126284[] = {d_58802, y02_58805, y12_58806, listed({listed({Value(0.0), foot8_58809, a2_58810}), listed({Value(0.5), foot8_58809, Value((num(a2_58810) * 0.22))}), listed({Value(0.62), TX(92), Value((num(b_58811) * 0.1))}), listed({Value(1.0), TX(92), b_58811})})}; call(t126283, t126282, t126284, uint32_t(4)); }); });
}
(void)({ const Value t126285 = P15_58797; const Value t126286 = element(t126285, (two11_58800 ? TX(7381) : TX(2564))); ({ const Value t126287[] = {d_58802, Value(0.38), (glass3_58813 ? listed({Value(200.0), Value(210.0), Value(216.0)}) : TX(70)), Value(0.65)}; call(t126286, t126285, t126287, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// front 28837
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59137 = c[0]; 
Value D11_59138 = ({ const Value t127871[] = {G.F21_820}; call(G.sym_803, undefined, t127871, uint32_t(1)); });
(void)({ const Value t127872 = P15_59137; ({ const Value t127873[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t127872, NM(150), SITE(79923), t127873, uint32_t(3)); }); });
(void)({ const Value t127874 = P15_59137; ({ const Value t127875[] = {D11_59138}; invoke(t127874, NM(116), SITE(79924), t127875, uint32_t(1)); }); });
(void)({ const Value t127876[] = {P15_59137, D11_59138, Value(89.6), Value(19.0), Value(144.2)}; call(G.round6_807, undefined, t127876, uint32_t(5)); });
Value W9_59139 = TX(9192);
(void)({ const Value t127877[] = {P15_59137, W9_59139, TX(9193), Value(95.0), Value(136.0)}; call(G.pane3_810, undefined, t127877, uint32_t(5)); });
(void)({ const Value t127878 = P15_59137; ({ const Value t127879[] = {TX(9194), Value(0.9), TX(70), Value(1.0)}; invoke(t127878, NM(117), SITE(79925), t127879, uint32_t(4)); }); });
(void)({ const Value t127880 = P15_59137; ({ const Value t127881[] = {TX(9195), Value(0.9), TX(70), Value(1.0)}; invoke(t127880, NM(117), SITE(79926), t127881, uint32_t(4)); }); });
Value N8_59140 = TX(9196);
(void)({ const Value t127882 = P15_59137; ({ const Value t127883[] = {N8_59140, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t127882, NM(127), SITE(79927), t127883, uint32_t(4)); }); });
(void)({ const Value t127884 = P15_59137; ({ const Value t127885[] = {TX(9197), Value(0.5), TX(123), Value(0.85)}; invoke(t127884, NM(128), SITE(79928), t127885, uint32_t(4)); }); });
(void)({ const Value t127886 = P15_59137; ({ const Value t127887[] = {TX(9198), Value(1.6), TX(281), Value(0.28)}; invoke(t127886, NM(128), SITE(79929), t127887, uint32_t(4)); }); });
Value G23_59141 = TX(9199);
(void)({ const Value t127888 = P15_59137; ({ const Value t127889[] = {G23_59141, TX(70)}; invoke(t127888, NM(116), SITE(79930), t127889, uint32_t(2)); }); });
{ double x_59145 = (-36.0);
for (; (x_59145 <= 36.0); (void)(x_59145 = (x_59145 + 4.0))) {
(void)({ const Value t127891 = P15_59137; ({ const Value t127892[] = {glue({TX(89), Value((x_59145 - 2.0)), TX(9200), Value((x_59145 - 2.0)), TX(9201)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127891, NM(117), SITE(79931), t127892, uint32_t(4)); }); });
} }
(void)({ const Value t127893 = P15_59137; ({ const Value t127894[] = {TX(9202), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127893, NM(117), SITE(79932), t127894, uint32_t(4)); }); });
(void)({ const Value t127895 = P15_59137; ({ const Value t127896[] = {G23_59141, Value(0.5), TX(123), Value(0.8)}; invoke(t127895, NM(117), SITE(79933), t127896, uint32_t(4)); }); });
(void)({ const Value t127897 = P15_59137; ({ const Value t127898[] = {({ const Value t127899[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_805, undefined, t127899, uint32_t(3)); }), TX(70)}; invoke(t127897, NM(116), SITE(79934), t127898, uint32_t(2)); }); });
(void)({ const Value t127900 = P15_59137; ({ const Value t127901[] = {({ const Value t127902[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_805, undefined, t127902, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127900, NM(116), SITE(79935), t127901, uint32_t(3)); }); });
(void)({ const Value t127903 = P15_59137; ({ const Value t127904[] = {({ const Value t127905[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_805, undefined, t127905, uint32_t(3)); }), TX(70), Value(0.7)}; invoke(t127903, NM(116), SITE(79936), t127904, uint32_t(3)); }); });
(void)({ const Value t127906 = P15_59137; ({ const Value t127907[] = {({ const Value t127908[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_805, undefined, t127908, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127906, NM(117), SITE(79937), t127907, uint32_t(4)); }); });
Value L5_59142 = TX(9203);
(void)({ const Value t127909 = P15_59137; ({ const Value t127910[] = {L5_59142, TX(70)}; invoke(t127909, NM(129), SITE(79938), t127910, uint32_t(2)); }); });
(void)({ const Value t127911 = P15_59137; ({ const Value t127912[] = {TX(9204), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t127911, NM(129), SITE(79939), t127912, uint32_t(2)); }); });
(void)({ const Value t127913 = P15_59137; ({ const Value t127914[] = {TX(143), TX(9205), TX(149)}; invoke(t127913, NM(133), SITE(79940), t127914, uint32_t(3)); }); });
(void)({ const Value t127915 = P15_59137; ({ const Value t127916[] = {({ const Value t127917[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_805, undefined, t127917, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127915, NM(129), SITE(79941), t127916, uint32_t(2)); }); });
(void)({ const Value t127918 = P15_59137; ({ const Value t127919[] = {TX(117), ({ const Value t127920[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_805, undefined, t127920, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t127918, NM(133), SITE(79942), t127919, uint32_t(3)); }); });
(void)({ const Value t127921 = P15_59137; ({ const Value t127922[] = {({ const Value t127923[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_805, undefined, t127923, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127921, NM(129), SITE(79943), t127922, uint32_t(2)); }); });
(void)({ const Value t127924 = P15_59137; ({ const Value t127925[] = {({ const Value t127926[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_805, undefined, t127926, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t127924, NM(129), SITE(79944), t127925, uint32_t(2)); }); });
(void)({ const Value t127927 = P15_59137; ({ const Value t127928[] = {TX(7020), TX(9206), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t127927, NM(133), SITE(79945), t127928, uint32_t(3)); }); });
(void)({ const Value t127929 = P15_59137; ({ const Value t127930[] = {TX(9207), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t127929, NM(129), SITE(79946), t127930, uint32_t(2)); }); });
(void)({ const Value t127931 = P15_59137; ({ const Value t127932[] = {TX(9208), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127931, NM(128), SITE(79947), t127932, uint32_t(4)); }); });
(void)({ const Value t127933 = P15_59137; ({ const Value t127934[] = {L5_59142, Value(0.5), TX(123), Value(0.8)}; invoke(t127933, NM(128), SITE(79948), t127934, uint32_t(4)); }); });
Value M7_59143 = TX(9209);
(void)({ const Value t127935 = P15_59137; ({ const Value t127936[] = {M7_59143, TX(70)}; invoke(t127935, NM(116), SITE(79949), t127936, uint32_t(2)); }); });
{ double r4_59146 = 0.0;
for (; (r4_59146 < 4.0); (r4_59146 = (r4_59146 + 1.0))) {
{ double x_59147 = ((-36.0) + (Jmod(r4_59146, 2.0) * 2.0));
for (; (x_59147 <= 36.0); (void)(x_59147 = (x_59147 + 4.0))) {
if (({ double t127939 = std::fabs(x_59147); (t127939 < (34.0 + (r4_59146 * 1.6))); })) {
(void)({ const Value t127940 = P15_59137; ({ const Value t127941[] = {glue({TX(89), Value((x_59147 - 1.6)), TX(1), Value((30.4 + (r4_59146 * 3.0))), TX(9210)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127940, NM(117), SITE(79950), t127941, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t127942 = P15_59137; ({ const Value t127943[] = {M7_59143, Value(0.5), TX(123), Value(0.7)}; invoke(t127942, NM(117), SITE(79951), t127943, uint32_t(4)); }); });
Value F6_59144 = TX(9211);
(void)({ const Value t127944 = P15_59137; ({ const Value t127945[] = {F6_59144, TX(70)}; invoke(t127944, NM(129), SITE(79952), t127945, uint32_t(2)); }); });
for (Walk t127946(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t127946.next();) { const Value t127947 = listOf(t127946.now()); Value y_59148 = element(t127947, 0.0); Value x_59149 = element(t127947, 1.0); Value q2_59150 = element(t127947, 2.0);
{
(void)({ const Value t127948 = P15_59137; ({ const Value t127949[] = {glue({TX(89), q2_59150, TX(1), add(y_59148, Value(0.6)), TX(9212), add(y_59148, Value(0.4)), TX(9213), Value((num(y_59148) - 0.4)), TX(67), x_59149, TX(1), Value((num(y_59148) - 1.6)), TX(9214), Value((num(y_59148) - 1.6)), TX(9215), Value((num(y_59148) - 1.8)), TX(67), Value((num(q2_59150) - 0.5)), TX(1), Value((num(y_59148) - 1.4)), TX(91)}), TX(119)}; invoke(t127948, NM(129), SITE(79953), t127949, uint32_t(2)); }); });
(void)({ const Value t127950 = P15_59137; ({ const Value t127951[] = {glue({TX(89), Value((num(q2_59150) - 0.2)), TX(1), add(y_59148, Value(0.5)), TX(9212), add(y_59148, Value(0.3)), TX(9213), Value((num(y_59148) - 0.5)), TX(67), x_59149, TX(1), Value((num(y_59148) - 1.6))}), Value(0.5), TX(129), Value(0.8)}; invoke(t127950, NM(128), SITE(79954), t127951, uint32_t(4)); }); });
}
}
(void)({ const Value t127952 = P15_59137; ({ const Value t127953[] = {F6_59144, Value(0.45), TX(123), Value(0.6)}; invoke(t127952, NM(128), SITE(79955), t127953, uint32_t(4)); }); });
(void)({ const Value t127954 = P15_59137; ({ const Value t127955[] = {TX(9216), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127954, NM(127), SITE(79956), t127955, uint32_t(4)); }); });
(void)({ const Value t127956 = P15_59137; ({ const Value t127957[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t127956, NM(136), SITE(79957), t127957, uint32_t(4)); }); });
(void)({ const Value t127958 = P15_59137; ({ const Value t127959[] = {TX(9217), TX(70)}; invoke(t127958, NM(116), SITE(79958), t127959, uint32_t(2)); }); });
(void)({ const Value t127960 = P15_59137; ({ const Value t127961[] = {TX(9218), Value(0.4), TX(123), Value(0.5)}; invoke(t127960, NM(128), SITE(79959), t127961, uint32_t(4)); }); });
(void)({ const Value t127962 = P15_59137; ({ const Value t127963[] = {TX(9219), Value(0.4), TX(123), Value(0.35)}; invoke(t127962, NM(128), SITE(79960), t127963, uint32_t(4)); }); });
return undefined;
}
// g 29022
Value f8889(double d_59176) { Globals& G = *now_; 
return ({ const Value t128283[] = {glue({TX(122), Value((53.4 + d_59176)), TX(9279), Value((54.0 + d_59176)), TX(9280), Value((54.6 + d_59176)), TX(67), Value((61.0 - d_59176)), TX(9281), Value((62.4 - d_59176)), TX(9282), Value((64.6 - d_59176)), TX(1), Value((76.0 - d_59176)), TX(9283), Value((78.0 - d_59176)), TX(9079), Value((78.8 - d_59176)), TX(160), Value((78.9 - d_59176))})}; call(G.sym_803, undefined, t128283, uint32_t(1)); });
}
// bonnet 32406
Value w9038(const Call& c) { (void)c;     Value P15_60083 = c[0]; 
Value N8_60084 = TX(10439);
(void)({ const Value t134003 = P15_60083; ({ const Value t134004[] = {N8_60084, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134003, NM(127), SITE(82336), t134004, uint32_t(4)); }); });
(void)({ const Value t134005 = P15_60083; ({ const Value t134006[] = {TX(10440), Value(0.4), TX(123), Value(0.6)}; invoke(t134005, NM(117), SITE(82337), t134006, uint32_t(4)); }); });
(void)({ const Value t134007 = P15_60083; ({ const Value t134008[] = {TX(10441), Value(0.5), TX(281), Value(0.5)}; invoke(t134007, NM(117), SITE(82338), t134008, uint32_t(4)); }); });
for (Walk t134009(listed({Value(14.6), Value(35.4)})); t134009.next();) { Value x_60085 = t134009.now();
{
Value V5_60086 = glue({TX(89), Value((num(x_60085) - 6.4)), TX(10281), add(x_60085, Value(6.4)), TX(10281), add(x_60085, Value(7.6)), TX(10184), Value((num(x_60085) - 7.6)), TX(10185)});
(void)({ const Value t134010 = P15_60083; ({ const Value t134011[] = {V5_60086, TX(281)}; invoke(t134010, NM(116), SITE(82339), t134011, uint32_t(2)); }); });
(void)({ const Value t134012 = P15_60083; ({ const Value t134013[] = {glue({TX(89), Value((num(x_60085) - 6.0)), TX(10442), add(x_60085, Value(6.0)), TX(10442), add(x_60085, Value(7.0)), TX(10184), Value((num(x_60085) - 7.0)), TX(10185)}), TX(70)}; invoke(t134012, NM(116), SITE(82340), t134013, uint32_t(2)); }); });
}
}
(void)({ const Value t134014 = P15_60083; ({ const Value t134015[] = {TX(10443), TX(70), Value(0.85)}; invoke(t134014, NM(116), SITE(82341), t134015, uint32_t(3)); }); });
return undefined;
}
// bonnet 33635
Value w9082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60385 = c[0]; 
(void)({ const Value t136214[] = {P15_60385, get(get(P15_60385, NM(171), SITE(83160)), NM(328), SITE(83161)), Value(function(w9083, "", 0, {P15_60385}, 2))}; call(G.dress2_747, undefined, t136214, uint32_t(3)); });
return undefined;
}
// rear 33885
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60434 = c[0]; 
(void)({ const Value t136704 = P15_60434; ({ const Value t136705[] = {({ const Value t136706[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136706, uint32_t(4)); }), TX(70)}; invoke(t136704, NM(116), SITE(83322), t136705, uint32_t(2)); }); });
(void)({ const Value t136707 = P15_60434; ({ const Value t136708[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t136707, NM(150), SITE(83323), t136708, uint32_t(3)); }); });
(void)({ const Value t136709[] = {P15_60434, ({ const Value t136710[] = {G.E51r_904}; call(G.half_737, undefined, t136710, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint_744, undefined, t136709, uint32_t(6)); });
Value T6_60435 = ({ const Value t136711[] = {TX(10946)}; call(G.half_737, undefined, t136711, uint32_t(1)); });
(void)({ const Value t136712 = P15_60434; ({ const Value t136713[] = {T6_60435, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t136712, NM(116), SITE(83324), t136713, uint32_t(2)); }); });
(void)({ const Value t136714 = P15_60434; ({ const Value t136715[] = {T6_60435, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t136714, NM(127), SITE(83325), t136715, uint32_t(4)); }); });
(void)({ const Value t136716 = P15_60434; ({ const Value t136717[] = {({ const Value t136718[] = {TX(10947)}; call(G.half_737, undefined, t136718, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t136716, NM(116), SITE(83326), t136717, uint32_t(3)); }); });
(void)({ const Value t136719 = P15_60434; ({ const Value t136720[] = {T6_60435, Value(0.7), TX(70), Value(0.75)}; invoke(t136719, NM(117), SITE(83327), t136720, uint32_t(4)); }); });
for (Walk t136721(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t136721.next();) { const Value t136722 = listOf(t136721.now()); Value y_60437 = element(t136722, 0.0); Value a2_60438 = element(t136722, 1.0); Value b_60439 = element(t136722, 2.0);
{
Value d_60440 = ({ const Value t136723[] = {glue({b_60439, TX(1), Value((num(y_60437) - 1.1)), TX(7305), a2_60438, TX(1), Value((num(y_60437) - 1.1)), TX(7305), Value((num(a2_60438) - 1.4)), TX(1), add(y_60437, Value(1.0)), TX(7305), b_60439, TX(1), add(y_60437, Value(1.0)), TX(253)})}; call(G.shut_739, undefined, t136723, uint32_t(1)); });
(void)({ const Value t136724 = P15_60434; ({ const Value t136725[] = {d_60440, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t136724, NM(129), SITE(83328), t136725, uint32_t(2)); }); });
(void)({ const Value t136726 = P15_60434; ({ const Value t136727[] = {d_60440, Value(0.3), TX(92), Value(0.4)}; invoke(t136726, NM(128), SITE(83329), t136727, uint32_t(4)); }); });
}
}
(void)({ const Value t136728 = P15_60434; ({ const Value t136729[] = {({ const Value t136730[] = {TX(10948)}; call(G.half_737, undefined, t136730, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136728, NM(127), SITE(83330), t136729, uint32_t(4)); }); });
for (Walk t136731(listed({Value(85.2), Value(86.1)})); t136731.next();) { Value y_60441 = t136731.now();
(void)({ const Value t136732 = P15_60434; ({ const Value t136733[] = {glue({TX(10866), y_60441, TX(10949)}), Value(0.45), TX(70), Value(0.75)}; invoke(t136732, NM(128), SITE(83331), t136733, uint32_t(4)); }); });
}
Value M7_60436 = ({ const Value t136734[] = {TX(10950)}; call(G.half_737, undefined, t136734, uint32_t(1)); });
(void)({ const Value t136735 = P15_60434; ({ const Value t136736[] = {M7_60436, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136735, NM(116), SITE(83332), t136736, uint32_t(2)); }); });
(void)({ const Value t136737 = P15_60434; ({ const Value t136738[] = {({ const Value t136739[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136739, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136737, NM(116), SITE(83333), t136738, uint32_t(3)); }); });
(void)({ const Value t136740 = P15_60434; ({ const Value t136741[] = {({ const Value t136742[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box4_742, undefined, t136742, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t136740, NM(116), SITE(83334), t136741, uint32_t(3)); }); });
(void)({ const Value t136743 = P15_60434; ({ const Value t136744[] = {({ const Value t136745[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t136745, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t136743, NM(116), SITE(83335), t136744, uint32_t(3)); }); });
{ double y_60442 = 54.0; double q2_60443 = 0.0;
for (; (y_60442 < 78.0); (void)(y_60442 = (y_60442 + 1.5)), (q2_60443 = (q2_60443 + 1.0))) {
{ double x_60444 = (1.0 + (Jmod(q2_60443, 2.0) * 1.1));
for (; (x_60444 < 86.0); (void)(x_60444 = (x_60444 + 2.2))) {
(void)({ const Value t136748 = P15_60434; ({ const Value t136749[] = {({ const Value t136750[] = {Value(x_60444), Value(y_60442), Value(0.55), Value(0.4)}; call(G.ov4_741, undefined, t136750, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t136748, NM(129), SITE(83336), t136749, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136751 = P15_60434; ({ const Value t136752[] = {M7_60436, Value(0.7), TX(123), Value(0.8)}; invoke(t136751, NM(117), SITE(83337), t136752, uint32_t(4)); }); });
for (Walk t136753(listed({Value(58.8), Value(77.2)})); t136753.next();) { Value x_60445 = t136753.now();
{
(void)({ const Value t136754 = P15_60434; ({ const Value t136755[] = {({ const Value t136756[] = {x_60445, Value(65.6), Value(9.3)}; call(G.ov4_741, undefined, t136756, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t136754, NM(129), SITE(83338), t136755, uint32_t(2)); }); });
(void)({ const Value t136757 = P15_60434; ({ const Value t136758[] = {({ const Value t136759[] = {x_60445, Value(65.6), Value(9.0)}; call(G.ov4_741, undefined, t136759, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t136757, NM(128), SITE(83339), t136758, uint32_t(4)); }); });
}
}
(void)({ const Value t136760 = P15_60434; ({ const Value t136761[] = {TX(143), ({ const Value t136762[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136762, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t136760, NM(133), SITE(83340), t136761, uint32_t(3)); }); });
(void)({ const Value t136763 = P15_60434; ({ const Value t136764[] = {({ const Value t136765[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136765, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136763, NM(128), SITE(83341), t136764, uint32_t(4)); }); });
(void)({ const Value t136766 = P15_60434; ({ const Value t136767[] = {TX(144), ({ const Value t136768[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov4_741, undefined, t136768, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t136766, NM(133), SITE(83342), t136767, uint32_t(3)); }); });
(void)({ const Value t136769 = P15_60434; ({ const Value t136770[] = {TX(60), ({ const Value t136771[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136771, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t136769, NM(133), SITE(83343), t136770, uint32_t(3)); }); });
(void)({ const Value t136772 = P15_60434; ({ const Value t136773[] = {({ const Value t136774[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov4_741, undefined, t136774, uint32_t(3)); }), Value(0.3), TX(70), Value(0.25)}; invoke(t136772, NM(128), SITE(83344), t136773, uint32_t(4)); }); });
(void)({ const Value t136775 = P15_60434; ({ const Value t136776[] = {({ const Value t136777[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov4_741, undefined, t136777, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t136775, NM(129), SITE(83345), t136776, uint32_t(3)); }); });
for (Walk t136778(listed({Value(58.8), Value(77.2)})); t136778.next();) { Value x_60446 = t136778.now();
(void)({ const Value t136779 = P15_60434; ({ const Value t136780[] = {({ const Value t136781[] = {x_60446, Value(65.6), Value(7.7)}; call(G.ov4_741, undefined, t136781, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136779, NM(135), SITE(83346), t136780, uint32_t(4)); }); });
}
(void)({ const Value t136782 = P15_60434; ({ const Value t136783[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t136782, NM(136), SITE(83347), t136783, uint32_t(4)); }); });
(void)({ const Value t136784 = P15_60434; ({ const Value t136785[] = {({ const Value t136786[] = {TX(10951)}; call(G.half_737, undefined, t136786, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136784, NM(127), SITE(83348), t136785, uint32_t(4)); }); });
(void)({ const Value t136787 = P15_60434; ({ const Value t136788[] = {({ const Value t136789[] = {TX(10952)}; call(G.half_737, undefined, t136789, uint32_t(1)); }), TX(70)}; invoke(t136787, NM(116), SITE(83349), t136788, uint32_t(2)); }); });
(void)({ const Value t136790 = P15_60434; ({ const Value t136791[] = {({ const Value t136792[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box4_742, undefined, t136792, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t136790, NM(129), SITE(83350), t136791, uint32_t(3)); }); });
(void)({ const Value t136793 = P15_60434; ({ const Value t136794[] = {({ const Value t136795[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov4_741, undefined, t136795, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t136793, NM(129), SITE(83351), t136794, uint32_t(2)); }); });
(void)({ const Value t136796 = P15_60434; ({ const Value t136797[] = {({ const Value t136798[] = {TX(10953)}; call(G.half_737, undefined, t136798, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136796, NM(127), SITE(83352), t136797, uint32_t(4)); }); });
(void)({ const Value t136799 = P15_60434; ({ const Value t136800[] = {({ const Value t136801[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box4_742, undefined, t136801, uint32_t(5)); }), TX(70)}; invoke(t136799, NM(129), SITE(83353), t136800, uint32_t(2)); }); });
(void)({ const Value t136802 = P15_60434; ({ const Value t136803[] = {({ const Value t136804[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136804, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t136802, NM(129), SITE(83354), t136803, uint32_t(2)); }); });
(void)({ const Value t136805 = P15_60434; ({ const Value t136806[] = {({ const Value t136807[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box4_742, undefined, t136807, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136805, NM(135), SITE(83355), t136806, uint32_t(4)); }); });
(void)({ const Value t136808 = P15_60434; ({ const Value t136809[] = {({ const Value t136810[] = {TX(10954)}; call(G.half_737, undefined, t136810, uint32_t(1)); }), TX(70)}; invoke(t136808, NM(116), SITE(83356), t136809, uint32_t(2)); }); });
(void)({ const Value t136811 = P15_60434; ({ const Value t136812[] = {({ const Value t136813[] = {TX(10955)}; call(G.shut_739, undefined, t136813, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t136811, NM(135), SITE(83357), t136812, uint32_t(4)); }); });
(void)({ const Value t136814 = P15_60434; ({ const Value t136815[] = {({ const Value t136816[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136816, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136814, NM(116), SITE(83358), t136815, uint32_t(2)); }); });
(void)({ const Value t136817 = P15_60434; ({ const Value t136818[] = {({ const Value t136819[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box4_742, undefined, t136819, uint32_t(5)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136817, NM(117), SITE(83359), t136818, uint32_t(4)); }); });
(void)({ const Value t136820 = P15_60434; ({ const Value t136821[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t136820, NM(153), SITE(83360), t136821, uint32_t(4)); }); });
(void)({ const Value t136822 = P15_60434; ({ const Value t136823[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t136822, NM(153), SITE(83361), t136823, uint32_t(5)); }); });
return undefined;
}
// draw 35402
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61029 = c[0]; Value L5_61030 = c[1]; Value X_61031 = c[2]; 
const Value t139521 = listOf(({ const Value t139520[] = {P15_61029, L5_61030, X_61031, made(SHAPE(1479), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap_926, undefined, t139520, uint32_t(4)); })); Value x_61032 = element(t139521, 0.0); Value y_61033 = element(t139521, 1.0);
(void)({ const Value t139522[] = {P15_61029, ({ const Value t139523[] = {Value((num(x_61032) * 0.84)), Value(0.0), Value((num(x_61032) * 0.36)), Value((num(y_61033) - 2.0))}; call(G.between_937, undefined, t139523, uint32_t(4)); }), Value(0.0), y_61033, Value(0.08)}; call(G.raise_929, undefined, t139522, uint32_t(5)); });
(void)({ const Value t139524[] = {P15_61029, ({ const Value t139525[] = {Value((num(x_61032) * 0.84)), Value(0.0), Value((num(x_61032) * 0.36)), Value((num(y_61033) - 2.0))}; call(G.two3_935, undefined, t139525, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139524, uint32_t(3)); });
for (Walk t139526(listed({Value((-1.0)), Value(1.0)})); t139526.next();) { Value s2_61034 = t139526.now();
(void)({ const Value t139527[] = {P15_61029, listed({listed({Value(((num(s2_61034) * num(x_61032)) * 0.05)), Value((num(L5_61030) * 0.42))}), listed({Value(((num(s2_61034) * num(x_61032)) * 0.46)), Value((num(L5_61030) * 0.36))}), listed({Value(((num(s2_61034) * num(x_61032)) * 0.4)), Value((num(L5_61030) * 0.56))}), listed({Value(((num(s2_61034) * num(x_61032)) * 0.05)), Value((num(L5_61030) * 0.6))})}), made(SHAPE(1498), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_930, undefined, t139527, uint32_t(3)); });
}
(void)({ const Value t139528[] = {P15_61029, listed({listed({Value((num(x_61032) * 0.6)), Value((num(L5_61030) * 0.5))}), listed({Value((num(x_61032) * 0.8)), Value((num(L5_61030) * 0.42))}), listed({Value((num(x_61032) * 0.76)), Value((num(L5_61030) * 0.56))})}), made(SHAPE(1499), {Value(1.0), Value(0.3)})}; call(G.hole3_930, undefined, t139528, uint32_t(3)); });
return undefined;
}
// at19 35619
Value f9222(double i_61205, Value shut3_61199, Value a2_61198, Value n3_61200) { 
return (truthy(shut3_61199) ? element(a2_61198, Jmod(num(add(Value(i_61205), n3_61200)), num(n3_61200))) : element(a2_61198, Jmax(0.0, Jmin((num(n3_61200) - 1.0), i_61205))));
}
// function 35665
Value w9231(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61245 = c.fn->held_()[0];  const Value t139973 = listOf(c[0]); Value b_61246 = element(t139973, 0.0); Value h4_61247 = element(t139973, 1.0); Value c2_61248 = element(t139973, 2.0); 
return ({ Arr* t139974 = array(2); spread(t139974, ({ const Value t139975 = self; ({ const Value t139976[] = {b_61246, h4_61247, o_61245}; invoke(t139975, NM(81), SITE(84311), t139976, uint32_t(3)); }); })); t139974->push(c2_61248); Value{t139974}; });
}
// sail 35775
Value w9261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61383 = c[0]; Value b_61384 = c[1]; Value t140218 = c[2]; if (t140218.undef()) t140218 = TX(119); Value col_61385 = t140218; 
const Value t140220 = listOf(({ const Value t140219 = get(get(self, NM(779), SITE(84434)), NM(62), SITE(84435)); truthy(t140219) ? t140219 : listed({Value(9.0)}); })); Value wf_61386 = element(t140220, 0.0); double u_61387 = (num(add(element(get(get(self, NM(779), SITE(84436)), NM(191), SITE(84437)), 0.0), wf_61386)) - 0.5); Value fr_61388 = (truthy(get(get(self, NM(779), SITE(84440)), NM(386), SITE(84441))) ? element(get(get(self, NM(779), SITE(84438)), NM(386), SITE(84439)), 0.0) : Value(0.0)); double t_61389 = (num(b_61384) / ({ Value t140221 = element(get(get(self, NM(779), SITE(84442)), NM(13), SITE(84443)), 1.0); (num(t140221) - num(element(get(get(self, NM(779), SITE(84444)), NM(191), SITE(84445)), 1.0))); })); Value e_61390 = ({ const Value t140222 = self; ({ const Value t140223[] = {Value(t_61389), Value(1.0)}; invoke(t140222, NM(861), SITE(84446), t140223, uint32_t(2)); }); }); Value q2_61391 = listed({listed({Value((num(add(Value(u_61387), fr_61388)) - 4.0)), Value((num(({ const Value t140224 = self; ({ const Value t140225[] = {Value((num(add(Value(u_61387), fr_61388)) - 4.0))}; invoke(t140224, NM(13), SITE(84447), t140225, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_61387), fr_61388), a2_61383), Value((num(({ const Value t140226 = self; ({ const Value t140227[] = {add(add(Value(u_61387), fr_61388), a2_61383)}; invoke(t140226, NM(13), SITE(84448), t140227, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_61390, 0.0), fr_61388), Value(0.3)), element(e_61390, 1.0), Value(true)}), listed({Value((num(add(element(e_61390, 0.0), fr_61388)) - 4.0)), element(e_61390, 1.0), Value(true)})}); Value d_61392 = ({ const Value t140228 = self; ({ const Value t140229[] = {q2_61391}; invoke(t140228, NM(124), SITE(84449), t140229, uint32_t(1)); }); });
(void)({ const Value t140230 = get(self, NM(892), SITE(84450)); ({ const Value t140231[] = {d_61392, col_61385}; invoke(t140230, NM(116), SITE(84451), t140231, uint32_t(2)); }); });
(void)({ const Value t140232 = get(self, NM(892), SITE(84452)); ({ const Value t140233[] = {d_61392, Value((num(get(self, NM(103), SITE(84453))) * u_61387)), Value(({ Value t140234 = get(self, NM(103), SITE(84454)); (num(t140234) * num(add(Value(u_61387), a2_61383))); })), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t140232, NM(131), SITE(84455), t140233, uint32_t(4)); }); });
(void)({ const Value t140235 = get(self, NM(892), SITE(84456)); ({ const Value t140236[] = {d_61392, Value(0.35), TX(70), Value(0.8)}; invoke(t140235, NM(117), SITE(84457), t140236, uint32_t(4)); }); });
return undefined;
}
// after 36536
Value w9308(const Call& c) { (void)c;     Value D11_61567 = c[0]; Value P15_61568 = c[1]; Value far8_61569 = c[2]; 
if (truthy(get(D11_61567, NM(294), SITE(84926)))) {
return undefined;
}
double m3_61570 = (truthy(far8_61569) ? 28.0 : 0.0); Value F6_61571 = ({ const Value t141184 = D11_61567; ({ const Value t141185[] = {({ const Value t141186 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t141187[] = {Value(function(w9309, "", 1, {Value(m3_61570)}, 2))}; invoke(t141186, NM(16), SITE(84927), t141187, uint32_t(1)); }); })}; invoke(t141184, NM(124), SITE(84928), t141185, uint32_t(1)); }); });
(void)({ const Value t141188 = P15_61568; ({ const Value t141189[] = {F6_61571, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141188, NM(116), SITE(84929), t141189, uint32_t(2)); }); });
(void)({ const Value t141190 = P15_61568; ({ const Value t141191[] = {F6_61571, Value((num(get(D11_61567, NM(103), SITE(84930))) * (42.0 + m3_61570))), Value((num(get(D11_61567, NM(103), SITE(84931))) * (62.0 + m3_61570))), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t141190, NM(131), SITE(84932), t141191, uint32_t(4)); }); });
(void)({ const Value t141192 = P15_61568; ({ const Value t141193[] = {({ const Value t141194 = D11_61567; ({ const Value t141195[] = {listed({listed({Value((50.0 + m3_61570)), Value(46.0)}), listed({Value((45.0 + m3_61570)), Value(24.0)}), listed({Value((42.0 + m3_61570)), Value(6.0)}), listed({Value((42.0 + m3_61570)), Value((-8.0))}), listed({Value((46.0 + m3_61570)), Value((-16.0))})}), Value(false)}; invoke(t141194, NM(124), SITE(84933), t141195, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t141192, NM(117), SITE(84934), t141193, uint32_t(4)); }); });
for (Walk t141196(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t141196.next();) { const Value t141197 = listOf(t141196.now()); Value x_61576 = element(t141197, 0.0); Value y_61577 = element(t141197, 1.0);
(void)({ const Value t141198 = P15_61568; ({ const Value t141199[] = {({ const Value t141200 = D11_61567; ({ const Value t141201[] = {({ const Value t141204 = ({ const Value t141202 = D11_61567; ({ const Value t141203[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t141202, NM(15), SITE(84935), t141203, uint32_t(3)); }); }); ({ const Value t141205[] = {Value(function(w9310, "", 1, {x_61576, Value(m3_61570), y_61577}, 2))}; invoke(t141204, NM(16), SITE(84936), t141205, uint32_t(1)); }); })}; invoke(t141200, NM(124), SITE(84937), t141201, uint32_t(1)); }); }), TX(152)}; invoke(t141198, NM(116), SITE(84938), t141199, uint32_t(2)); }); });
}
if (truthy(far8_61569)) {
return undefined;
}

(void)f9311(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P15_61568, D11_61567);
(void)f9311(listed({({ const Value t141206 = D11_61567; ({ const Value t141207[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t141206, NM(81), SITE(84939), t141207, uint32_t(3)); }); }), ({ const Value t141208 = D11_61567; ({ const Value t141209[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t141208, NM(81), SITE(84940), t141209, uint32_t(3)); }); })}), 3.4, P15_61568, D11_61567);
(void)f9311(listed({({ const Value t141210 = D11_61567; ({ const Value t141211[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t141210, NM(81), SITE(84941), t141211, uint32_t(3)); }); }), ({ const Value t141212 = D11_61567; ({ const Value t141213[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t141212, NM(81), SITE(84942), t141213, uint32_t(3)); }); })}), 3.2, P15_61568, D11_61567);
return undefined;
}
// lay 37455
Value w9357(const Call& c) { (void)c;     Value P15_61733 = c[0]; Value Q6_61734 = c[1]; 
Value M7_61735 = Value(array());
{ double i_61736 = 0.0;
for (; (i_61736 < 4.0); (i_61736 = (i_61736 + 1.0))) {
{
const Value t142177 = listOf(element(P15_61733, i_61736)); Value u_61737 = element(t142177, 0.0); Value w_61738 = element(t142177, 1.0); const Value t142178 = listOf(element(Q6_61734, i_61736)); Value x_61739 = element(t142178, 0.0); Value y_61740 = element(t142178, 1.0);
(void)({ const Value t142179 = M7_61735; ({ const Value t142180[] = {listed({u_61737, w_61738, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(((-num(u_61737)) * num(x_61739))), Value(((-num(w_61738)) * num(x_61739))), x_61739}), listed({Value(0.0), Value(0.0), Value(0.0), u_61737, w_61738, Value(1.0), Value(((-num(u_61737)) * num(y_61740))), Value(((-num(w_61738)) * num(y_61740))), y_61740})}; invoke(t142179, NM(2), SITE(85408), t142180, uint32_t(2)); }); });
}
} }
{ double i_61741 = 0.0;
for (; (i_61741 < 8.0); (i_61741 = (i_61741 + 1.0))) {
{
double p_61742 = i_61741;
{ double j_61744 = (i_61741 + 1.0);
for (; (j_61744 < 8.0); (j_61744 = (j_61744 + 1.0))) {
if (({ double t142185 = std::fabs(num(({ Value t142183 = element(M7_61735, j_61744); element(t142183, i_61741); }))); (t142185 > std::fabs(num(({ Value t142184 = element(M7_61735, p_61742); element(t142184, i_61741); })))); })) {
(void)(p_61742 = j_61744);
}
} }
Value r4_61743 = element(M7_61735, p_61742);
(void)({ double t142187 = p_61742; ({ const Value t142186 = element(M7_61735, i_61741); put(M7_61735, Value(t142187), t142186); t142186; }); });
(void)({ const Value t142188 = r4_61743; put(M7_61735, Value(i_61741), t142188); t142188; });
{ double j_61745 = 0.0;
for (; (j_61745 < 8.0); (j_61745 = (j_61745 + 1.0))) {
if (({ double t142190 = j_61745; !(t142190 == i_61741); })) {
{
double f3_61746 = ({ Value t142192 = ({ Value t142191 = element(M7_61735, j_61745); element(t142191, i_61741); }); (num(t142192) / num(element(r4_61743, i_61741))); });
{ double n3_61747 = i_61741;
for (; (n3_61747 < 9.0); (n3_61747 = (n3_61747 + 1.0))) {
(void)({ const Value t142194 = element(M7_61735, j_61745); const Value t142195 = Value(n3_61747); const Value t142196 = element(t142194, t142195); const double t142197 = (num(t142196) - (f3_61746 * num(element(r4_61743, n3_61747)))); put(t142194, t142195, Value(t142197)); t142197; });
} }
}
}
} }
}
} }
return ({ const Value t142198 = M7_61735; ({ const Value t142199[] = {Value(function(w9358, "", 2, {}, 2))}; invoke(t142198, NM(16), SITE(85409), t142199, uint32_t(1)); }); });
}
// ball 38011
Value w9401(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61927 = c[0]; Value x_61928 = c[1]; Value y_61929 = c[2]; Value r4_61930 = c[3]; Value col_61931 = c[4]; Value a2_61932 = c[5]; Value n3_61933 = c[6]; 
Value M7_61934 = ({ const Value t142499 = c2_61927; invoke(t142499, NM(471), SITE(85655), nullptr, uint32_t(0)); }); double k_61935 = ({ Value t142500 = get(M7_61934, NM(60), SITE(85656)); Jhypot(num(t142500), num(get(M7_61934, NM(129), SITE(85657)))); }); Value X_61936 = ({ double t142502 = ({ double t142501 = (num(get(M7_61934, NM(60), SITE(85658))) * num(x_61928)); (t142501 + (num(get(M7_61934, NM(186), SITE(85659))) * num(y_61929))); }); add(Value(t142502), get(M7_61934, NM(472), SITE(85660))); }); Value Y_61937 = ({ double t142504 = ({ double t142503 = (num(get(M7_61934, NM(129), SITE(85661))) * num(x_61928)); (t142503 + (num(get(M7_61934, NM(473), SITE(85662))) * num(y_61929))); }); add(Value(t142504), get(M7_61934, NM(116), SITE(85663))); }); double R6_61938 = (num(r4_61930) * k_61935); double A3_61939 = (num(a2_61932) * num(get(c2_61927, NM(30), SITE(85664))));
if (truthy(({ const Value t142508 = ({ const Value t142505 = G.last_1022; !truthy(t142505) ? t142505 : Value((std::fabs((num(n3_61933) - num(get(G.last_1022, NM(126), SITE(85665))))) == 1.0)); }); !truthy(t142508) ? t142508 : Value(({ Value t142507 = ({ Value t142506 = G.list3_1021; element(t142506, (num(lengthOf(G.list3_1021, SITE(85666))) - 1.0)); }); equal(t142507, get(G.last_1022, NM(779), SITE(85667))); })); }))) {
{
Value q3_61941 = get(G.last_1022, NM(779), SITE(85668)); Value l_61942 = get(G.last_1022, NM(117), SITE(85669));
(void)({ const Value t142509 = l_61942; ({ const Value t142510[] = {listed({X_61936, Y_61937, Value(R6_61938)})}; invoke(t142509, NM(2), SITE(85670), t142510, uint32_t(1)); }); });
Value a0_61943 = element(l_61942, 0.0); Value b0_61944 = element(l_61942, 0.0);
for (Walk t142511(l_61942); t142511.next();) { Value p_61945 = t142511.now();
if (({ Value t142512 = element(p_61945, 2.0); less(t142512, element(a0_61943, 2.0), 0); })) {
(void)(a0_61943 = p_61945);
}
}
for (Walk t142513(l_61942); t142513.next();) { Value p_61946 = t142513.now();
if (({ double t142520 = ({ double t142516 = ({ Value t142514 = element(p_61946, 0.0); (num(t142514) - num(element(a0_61943, 0.0))); }); Jhypot(t142516, ({ Value t142515 = element(p_61946, 1.0); (num(t142515) - num(element(a0_61943, 1.0))); })); }); (t142520 > ({ double t142519 = ({ Value t142517 = element(b0_61944, 0.0); (num(t142517) - num(element(a0_61943, 0.0))); }); Jhypot(t142519, ({ Value t142518 = element(b0_61944, 1.0); (num(t142518) - num(element(a0_61943, 1.0))); })); })); })) {
(void)(b0_61944 = p_61946);
}
}
(void)({ const Value t142521 = element(a0_61943, 0.0); put(q3_61941, Value(0.0), t142521); t142521; });
(void)({ const Value t142522 = element(a0_61943, 1.0); put(q3_61941, Value(1.0), t142522); t142522; });
(void)({ const double t142524 = ({ Value t142523 = element(b0_61944, 0.0); (num(t142523) - num(element(a0_61943, 0.0))); }); put(q3_61941, Value(2.0), Value(t142524)); t142524; });
(void)({ const double t142526 = ({ Value t142525 = element(b0_61944, 1.0); (num(t142525) - num(element(a0_61943, 1.0))); }); put(q3_61941, Value(3.0), Value(t142526)); t142526; });
(void)({ const Value t142527 = element(a0_61943, 2.0); put(q3_61941, Value(4.0), t142527); t142527; });
(void)({ const double t142529 = ({ Value t142528 = element(a0_61943, 2.0); Jmax(num(t142528), num(element(b0_61944, 2.0))); }); put(q3_61941, Value(5.0), Value(t142529)); t142529; });
(void)({ const double t142530 = Jmax(num(element(q3_61941, 7.0)), A3_61939); put(q3_61941, Value(7.0), Value(t142530)); t142530; });
(void)({ const Value t142531 = n3_61933; set(G.last_1022, NM(126), t142531, SITE(85671)); t142531; });
return undefined;
}
}
Value q2_61940 = listed({X_61936, Y_61937, Value(0.0), Value(((-2.0) * R6_61938)), Value(R6_61938), Value((R6_61938 * 1.6)), col_61931, Value(A3_61939)});
(void)({ const Value t142532 = G.list3_1021; ({ const Value t142533[] = {q2_61940}; invoke(t142532, NM(2), SITE(85672), t142533, uint32_t(1)); }); });
(void)(G.last_1022 = made(SHAPE(1510), {n3_61933, q2_61940, listed({listed({X_61936, Y_61937, Value(R6_61938)})})}));
return undefined;
}
// sill 38882
Value w9442(const Call& c) { (void)c;     Value z_62070 = c[0]; Value edge8_62071 = c[1]; 
return Value((({ double t142704 = (3.75 * num(z_62070)); (t142704 / num(add(edge8_62071, Value(0.6)))); }) - 4.6));
}
// near 39297
Value w9469(const Call& c) { (void)c;     Value K2_62201 = c[0]; 
return ({ const Value t142954 = global(NM(50), SITE(86047)); ({ const Value t142955[] = {Value(function(w9470, "", 1, {K2_62201}, 2)), made(SHAPE(587), {Value(function(w9471, "sun", 1, {K2_62201}, 2))})}; invoke(t142954, NM(55), SITE(86048), t142955, uint32_t(2)); }); });
}
// sure 40480
Value w9579(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62840 = c.fn->held_()[0]; const Value z_62842 = c.fn->held_()[1];  Value g_62853 = c[0]; 
return ({ const Value t144599[] = {K2_62840, Value((equal(z_62842, Value(480.0)) ? 330.0 : 176.0)), g_62853, Value(104.0)}; call(G.kindAt_1142, undefined, t144599, uint32_t(4)); });
}
// wordAt 40978
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value w_63134 = c[0]; Value X_63135 = c[1]; Value what_63136 = c[2]; 
Value s2_63137 = ({ Value t145319 = G.SAY2_1195; element(t145319, ({ const Value t145318[] = {w_63134, X_63135}; call(G.peopleAt_1189, undefined, t145318, uint32_t(2)); })); });
return (truthy(s2_63137) ? element(s2_63137, what_63136) : ({ 0.0; undefined; }));
}
// fitOf 41013
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value t_63152 = c[0]; Value w_63153 = c[1]; Value h4_63154 = c[2]; 
return Value(({ double t145342 = (num(h4_63154) * num(({ const Value t145340 = ({ Value t145339 = G.BIG2_1201; element(t145339, ({ const Value t145338[] = {t_63152}; call(G.script_1200, undefined, t145338, uint32_t(1)); })); }); truthy(t145340) ? t145340 : Value(1.0); }))); Jmin(t145342, (num(w_63153) / Jmax(0.5, num(({ const Value t145341[] = {t_63152}; call(G.wideOf_1204, undefined, t145341, uint32_t(1)); }))))); }));
}
// function 41550
Value w9741(const Call& c) { (void)c;   const double a2_63508 = num(c.fn->held_()[0]); const Value b_63509 = c.fn->held_()[1];  Value __63512 = c[0]; Value e_63513 = c[1]; 
return Value((a2_63508 + (((num(b_63509) - a2_63508) * num(e_63513)) / 16.0)));
}
// p 42071
Value f9784(Value X_63709, Value h4_63710, Value K2_63689, Value z_63697) { 
return listed({({ const Value t146854 = K2_63689; ({ const Value t146855[] = {X_63709, z_63697}; invoke(t146854, NM(523), SITE(88530), t146855, uint32_t(2)); }); }), ({ const Value t146856 = K2_63689; ({ const Value t146857[] = {h4_63710, z_63697}; invoke(t146856, NM(524), SITE(88531), t146857, uint32_t(2)); }); })});
}
// haydry 42756
Value w9841(const Call& c) { (void)c;     Value K2_64044 = c[0]; Value q2_64045 = c[1]; Value T6_64046 = c[2]; 
const Value t147671 = K2_64044; needObject(t147671); Value c2_64047 = get(t147671, NM(186), SITE(89102)); const Value t147672 = T6_64046; needObject(t147672); Value m3_64048 = get(t147672, NM(302), SITE(89103)); Value fill_64049 = get(t147672, NM(204), SITE(89104)); Value ink2_64050 = get(t147672, NM(190), SITE(89105));
{ double j_64051 = 0.0;
for (; (j_64051 < 8.0); (j_64051 = (j_64051 + 1.0))) {
{
const Value t147680 = listOf(({ const Value t147674 = T6_64046; ({ const Value t147675[] = {({ Value t147679 = ({ Value t147676 = get(q2_64045, NM(103), SITE(89106)); add(t147676, Value(((j_64051 - 4.0) * 3.1))); }); add(t147679, Value((num(({ const Value t147677 = T6_64046; ({ const Value t147678[] = {Value(j_64051)}; invoke(t147677, NM(61), SITE(89107), t147678, uint32_t(1)); }); })) * 1.2))); })}; invoke(t147674, NM(81), SITE(89108), t147675, uint32_t(1)); }); })); Value x_64052 = element(t147680, 0.0); Value y_64053 = element(t147680, 1.0); double h4_64054 = ((1.5 + (0.3 * num(({ const Value t147681 = T6_64046; ({ const Value t147682[] = {Value((j_64051 + 9.0))}; invoke(t147681, NM(61), SITE(89109), t147682, uint32_t(1)); }); })))) * num(m3_64048));
(void)({ const Value t147683 = T6_64046; ({ const Value t147684[] = {x_64052, y_64053, Value(0.6)}; invoke(t147683, NM(239), SITE(89110), t147684, uint32_t(3)); }); });
(void)({ const Value t147686 = ({ const Value t147685[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_64049, undefined, t147685, uint32_t(1)); }); set(c2_64047, NM(27), t147686, SITE(89111)); t147686; });
(void)({ const Value t147687 = ink2_64050; set(c2_64047, NM(289), t147687, SITE(89112)); t147687; });
(void)({ const double t147688 = 0.7; set(c2_64047, NM(290), Value(t147688), SITE(89113)); t147688; });
(void)({ const Value t147689 = c2_64047; invoke(t147689, NM(119), SITE(89114), nullptr, uint32_t(0)); });
(void)({ const Value t147690 = c2_64047; ({ const Value t147691[] = {Value((num(x_64052) - (0.6 * num(m3_64048)))), y_64053}; invoke(t147690, NM(326), SITE(89115), t147691, uint32_t(2)); }); });
(void)({ const Value t147692 = c2_64047; ({ const Value t147693[] = {Value((num(x_64052) - (0.75 * num(m3_64048)))), Value((num(y_64053) - (h4_64054 * 0.6))), Value((num(x_64052) - (0.1 * num(m3_64048)))), Value((num(y_64053) - h4_64054))}; invoke(t147692, NM(327), SITE(89116), t147693, uint32_t(4)); }); });
(void)({ const Value t147694 = c2_64047; ({ const Value t147695[] = {add(x_64052, Value((0.1 * num(m3_64048)))), Value((num(y_64053) - h4_64054))}; invoke(t147694, NM(276), SITE(89117), t147695, uint32_t(2)); }); });
(void)({ const Value t147696 = c2_64047; ({ const Value t147697[] = {add(x_64052, Value((0.75 * num(m3_64048)))), Value((num(y_64053) - (h4_64054 * 0.6))), add(x_64052, Value((0.6 * num(m3_64048)))), y_64053}; invoke(t147696, NM(327), SITE(89118), t147697, uint32_t(4)); }); });
(void)({ const Value t147698 = c2_64047; invoke(t147698, NM(277), SITE(89119), nullptr, uint32_t(0)); });
(void)({ const Value t147699 = c2_64047; invoke(t147699, NM(204), SITE(89120), nullptr, uint32_t(0)); });
(void)({ const Value t147700 = c2_64047; invoke(t147700, NM(35), SITE(89121), nullptr, uint32_t(0)); });
(void)({ const Value t147701 = c2_64047; const Value t147703 = get(t147701, NM(30), SITE(89122)); const double t147704 = (num(t147703) * 0.6); set(t147701, NM(30), Value(t147704), SITE(89123)); t147704; });
(void)({ const Value t147705 = c2_64047; invoke(t147705, NM(291), SITE(89124), nullptr, uint32_t(0)); });
(void)({ const Value t147706 = c2_64047; invoke(t147706, NM(40), SITE(89125), nullptr, uint32_t(0)); });
(void)({ const Value t147707 = c2_64047; invoke(t147707, NM(119), SITE(89126), nullptr, uint32_t(0)); });
(void)({ const Value t147708 = c2_64047; ({ const Value t147709[] = {x_64052, Value((num(y_64053) - h4_64054))}; invoke(t147708, NM(326), SITE(89127), t147709, uint32_t(2)); }); });
(void)({ const Value t147710 = c2_64047; ({ const Value t147711[] = {x_64052, Value(({ double t147712 = (num(y_64053) - h4_64054); (t147712 - (0.35 * num(m3_64048))); }))}; invoke(t147710, NM(276), SITE(89128), t147711, uint32_t(2)); }); });
(void)({ const Value t147713 = c2_64047; invoke(t147713, NM(291), SITE(89129), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_64044, NM(207), SITE(89130)), NM(577), SITE(89131)), Value((-2.5)), 1)) {
(void)({ const Value t147714 = K2_64044; ({ const Value t147715[] = {add(get(q2_64045, NM(103), SITE(89132)), Value(14.0)), get(q2_64045, NM(522), SITE(89133)), ({ Obj* t147716 = object(6); copyInto(t147716, ({ const Value t147717 = K2_64044; ({ const Value t147718[] = {get(q2_64045, NM(532), SITE(89134))}; invoke(t147717, NM(578), SITE(89135), t147718, uint32_t(1)); }); })); t147716->put(NM(361), TX(1080)); t147716->put(NM(84), TX(1081)); t147716->put(NM(297), Value(2.0)); t147716->put(NM(597), TX(11691)); t147716->put(NM(370), Value((-1.0))); Value{t147716}; })}; invoke(t147714, NM(579), SITE(89136), t147715, uint32_t(3)); }); });
}
return undefined;
}
// tablefort 44452
Value w9931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64849 = c[0]; Value i_64850 = c[1]; Value T6_64851 = c[2]; 
Value g_64852 = ({ const Value t150298 = K2_64849; ({ const Value t150299[] = {Value(0.34), get(T6_64851, NM(302), SITE(90883))}; invoke(t150298, NM(34), SITE(90884), t150299, uint32_t(2)); }); }); Value P15_64853 = f419(K2_64849, T6_64851, made(SHAPE(965), {g_64852}));
(void)({ const Value t150300 = P15_64853; ({ const Value t150301[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t150302 = K2_64849; ({ const Value t150303[] = {({ const Value t150304 = K2_64849; ({ const Value t150305[] = {get(i_64850, NM(522), SITE(90885)), ({ const Value t150306 = K2_64849; ({ const Value t150307[] = {({ const Value t150308 = get(K2_64849, NM(207), SITE(90886)); ({ const Value t150309[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t150308, NM(193), SITE(90887), t150309, uint32_t(1)); }); })}; invoke(t150306, NM(512), SITE(90888), t150307, uint32_t(1)); }); })}; invoke(t150304, NM(372), SITE(90889), t150305, uint32_t(2)); }); })}; invoke(t150302, NM(479), SITE(90890), t150303, uint32_t(1)); }); })}; invoke(t150300, NM(487), SITE(90891), t150301, uint32_t(2)); }); });
(void)({ const Value t150310 = P15_64853; ({ const Value t150311[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t150310, NM(487), SITE(90892), t150311, uint32_t(2)); }); });
Value l_64854 = Value(array());
{ double e_64855 = 0.0;
for (; (e_64855 < 17.0); (e_64855 = (e_64855 + 1.0))) {
{
double a2_64856 = ({ double t150315 = ((-158.0) + (e_64855 * 19.0)); (t150315 + (8.0 * num(({ const Value t150313 = T6_64851; ({ const Value t150314[] = {Value(1.0), Value(e_64855)}; invoke(t150313, NM(61), SITE(90893), t150314, uint32_t(2)); }); })))); });
(void)({ const Value t150316 = l_64854; ({ const Value t150317[] = {listed({listed({Value(a2_64856), Value(166.0)}), listed({Value((a2_64856 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t150318 = T6_64851; ({ const Value t150319[] = {Value(2.0), Value(e_64855)}; invoke(t150318, NM(61), SITE(90894), t150319, uint32_t(2)); }); })))))})})}; invoke(t150316, NM(2), SITE(90895), t150317, uint32_t(1)); }); });
}
} }
(void)({ const Value t150320 = P15_64853; ({ const Value t150321[] = {l_64854, ({ const Value t150322 = K2_64849; ({ const Value t150323[] = {G.BLACK3_1032, Value(0.28)}; invoke(t150322, NM(479), SITE(90896), t150323, uint32_t(2)); }); }), Value(0.8)}; invoke(t150320, NM(210), SITE(90897), t150321, uint32_t(3)); }); });
(void)({ const Value t150324 = P15_64853; ({ const Value t150325[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t150324, NM(488), SITE(90898), t150325, uint32_t(5)); }); });
for (Walk t150326(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t150326.next();) { const Value t150327 = listOf(t150326.now()); Value a2_64857 = element(t150327, 0.0); Value w_64858 = element(t150327, 1.0); Value h4_64859 = element(t150327, 2.0);
{
(void)({ const Value t150328 = P15_64853; ({ const Value t150329[] = {a2_64857, Value(176.0), w_64858, h4_64859, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t150328, NM(488), SITE(90899), t150329, uint32_t(5)); }); });
(void)({ const Value t150330 = P15_64853; ({ const Value t150331[] = {listed({listed({Value((num(a2_64857) - 1.0)), add(Value(176.0), h4_64859)}), listed({add(a2_64857, Value(4.0)), add(Value(184.0), h4_64859)}), listed({Value((num(add(a2_64857, w_64858)) - 4.0)), add(Value(184.0), h4_64859)}), listed({add(add(a2_64857, w_64858), Value(1.0)), add(Value(176.0), h4_64859)})}), ({ const Value t150332 = P15_64853; ({ const Value t150333[] = {G.TILE_1035}; invoke(t150332, NM(491), SITE(90900), t150333, uint32_t(1)); }); })}; invoke(t150330, NM(487), SITE(90901), t150331, uint32_t(2)); }); });
}
}
(void)({ const Value t150334 = P15_64853; ({ const Value t150335[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t150334, NM(488), SITE(90902), t150335, uint32_t(5)); }); });
(void)({ const Value t150336 = P15_64853; ({ const Value t150337[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t150338 = P15_64853; ({ const Value t150339[] = {G.SLATE_1034}; invoke(t150338, NM(491), SITE(90903), t150339, uint32_t(1)); }); })}; invoke(t150336, NM(487), SITE(90904), t150337, uint32_t(2)); }); });
(void)({ const Value t150340 = P15_64853; ({ const Value t150341[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t150340, NM(493), SITE(90905), t150341, uint32_t(3)); }); });
return undefined;
}
// lakes 44940
Value w9966(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65124 = c[0]; Value X_65125 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t151271[] = {({ Value t151274 = ({ const Value t151272[] = {sd_65124, Value(1422.0), Value((num(X_65125) / 2300.0))}; call(G.noise_269, undefined, t151272, uint32_t(3)); }); add(t151274, Value((0.3 * num(({ const Value t151273[] = {sd_65124, Value(1423.0), Value((num(X_65125) / 700.0))}; call(G.noise_269, undefined, t151273, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_267, undefined, t151271, uint32_t(3)); })))));
}
// near22 45283
Value w10003(const Call& c) { (void)c;     Value K2_65394 = c[0]; Value z_65395 = c[1]; 
const Value t151819 = K2_65394; needObject(t151819); Value css12_65396 = get(t151819, NM(479), SITE(91779)); Value mixc18_65397 = get(t151819, NM(480), SITE(91780)); Value L5_65398 = get(t151819, NM(207), SITE(91781)); double dark5_65399 = (0.5 * (1.0 - num(get(L5_65398, NM(502), SITE(91782))))); Value mat5_65400 = Value(function(w10004, "mat5", 1, {css12_65396, mixc18_65397, K2_65394, z_65395, L5_65398, Value(dark5_65399)}, 2));
(void)({ const Value t151820 = Value(function(w10005, "", 1, {K2_65394, mat5_65400, css12_65396, mixc18_65397, z_65395, L5_65398, Value(dark5_65399)}, 2)); set(mat5_65400, NM(501), t151820, SITE(91783)); t151820; });
return mat5_65400;
}
// on14 45311
double f10017(Value X_65442, Value sd_65425, Value K2_65416) { Globals& G = *now_; 
return ({ Value t151930 = ({ const Value t151927[] = {sd_65425, X_65442}; call(G.pit_1330, undefined, t151927, uint32_t(2)); }); (num(t151930) * num(({ const Value t151928 = get(K2_65416, NM(515), SITE(91857)); ({ const Value t151929[] = {X_65442, Value(function(w10018, "", 1, {}, 2))}; invoke(t151928, NM(267), SITE(91858), t151929, uint32_t(2)); }); }))); });
}
Value w10017(const Call& c) { (void)c; const Value sd_65425 = c.fn->held_()[0]; const Value K2_65416 = c.fn->held_()[1]; return Value(f10017(c[0], sd_65425, K2_65416)); }
// r 45759
Value w10039(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65543 = c.fn->held_()[0];  Value n3_65546 = c[0]; 
return ({ const Value t152117[] = {Value(double(i32((num(h4_65543) * 999.0)) | i32(0.0))), n3_65546}; call(G.hash_268, undefined, t152117, uint32_t(2)); });
}
// canoes 46621
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65830 = c[0]; Value q2_65831 = c[1]; Value T6_65832 = c[2]; 
Value P15_65833 = f419(K2_65830, T6_65832, undefined);
{ double e_65834 = 0.0;
for (; (e_65834 < 4.0); (e_65834 = (e_65834 + 1.0))) {
{
double b_65835 = (0.5 + (e_65834 * 0.55));
(void)({ const Value t152732 = P15_65833; ({ const Value t152733[] = {listed({listed({Value((-3.6)), Value((b_65835 + 0.15))}), listed({Value((-3.0)), Value(b_65835)}), listed({Value(2.8), Value(b_65835)}), listed({Value(3.4), Value((b_65835 + 0.15))}), listed({Value(2.8), Value((b_65835 + 0.34))}), listed({Value((-3.0)), Value((b_65835 + 0.34))})}), ({ Value t152734 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t152734, e_65834); })}; invoke(t152732, NM(487), SITE(92386), t152733, uint32_t(2)); }); });
}
} }
(void)({ const Value t152735 = P15_65833; ({ const Value t152736[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_65833, NM(190), SITE(92387)), Value(1.3)}; invoke(t152735, NM(210), SITE(92388), t152736, uint32_t(3)); }); });
if (truthy(({ const Value t152739 = ({ const Value t152737[] = {K2_65830}; call(G.out_1386, undefined, t152737, uint32_t(1)); }); !truthy(t152739) ? t152739 : ({ const Value t152738[] = {K2_65830}; call(G.warm3_1387, undefined, t152738, uint32_t(1)); }); }))) {
{ double e_65836 = 0.0;
for (; (e_65836 < 3.0); (e_65836 = (e_65836 + 1.0))) {
(void)({ const Value t152741 = K2_65830; ({ const Value t152742[] = {({ Value t152743 = add(get(q2_65831, NM(103), SITE(92389)), Value(4.6)); add(t152743, Value((e_65836 * 1.3))); }), get(q2_65831, NM(522), SITE(92390)), ({ Obj* t152744 = object(5); copyInto(t152744, ({ const Value t152745 = K2_65830; ({ const Value t152746[] = {({ Value t152747 = get(q2_65831, NM(532), SITE(92391)); add(t152747, Value(e_65836)); })}; invoke(t152745, NM(578), SITE(92392), t152746, uint32_t(1)); }); })); t152744->put(NM(588), TX(11762)); t152744->put(NM(84), TX(1393)); t152744->put(NM(370), Value((truthy(double(i32(e_65836) & i32(1.0))) ? (-1.0) : 1.0))); t152744->put(NM(152), Value(((e_65836 == 2.0) ? 0.7 : 1.0))); Value{t152744}; })}; invoke(t152741, NM(579), SITE(92393), t152742, uint32_t(3)); }); });
} }
}
return undefined;
}
// want 48826
Value w10220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66315 = c[0]; Value side8_66316 = c[1]; 
Value w_66317 = get(self, NM(4), SITE(93105)); const Value t153855 = listOf(({ const Value t153853 = w_66317; ({ const Value t153854[] = {X_66315}; invoke(t153853, NM(658), SITE(93106), t153854, uint32_t(1)); }); })); Value a2_66318 = element(t153855, 0.0); Value b_66319 = element(t153855, 1.0); Value t_66320 = element(t153855, 2.0); Value R6_66321 = ({ Value t153856 = get(get(w_66317, NM(104), SITE(93107)), NM(649), SITE(93108)); element(t153856, (less(t_66320, Value(0.5), 0) ? a2_66318 : b_66319)); }); Value q2_66322 = ({ const Value t153857 = w_66317; ({ const Value t153858[] = {X_66315}; invoke(t153857, NM(661), SITE(93109), t153858, uint32_t(1)); }); }); Value H7_66323 = ({ const Value t153859 = w_66317; ({ const Value t153860[] = {X_66315}; invoke(t153859, NM(42), SITE(93110), t153860, uint32_t(1)); }); }); Value out10_66324 = (truthy(({ const bool t153863 = less(get(q2_66322, NM(740), SITE(93113)), Value(0.6), 1); t153863 ? Value(t153863) : get(R6_66321, NM(681), SITE(93114)); })) ? Value(3.8) : ({ const Value t153862 = ({ Value t153861 = made(SHAPE(1600), {Value(8.0), Value(9.0)}); element(t153861, get(get(w_66317, NM(104), SITE(93111)), NM(80), SITE(93112))); }); !t153862.none() ? t153862 : Value(5.0); }));
if (truthy(({ const Value t153864 = get(self, NM(548), SITE(93115)); !truthy(t153864) ? t153864 : Value(!truthy(get(R6_66321, NM(681), SITE(93116)))); }))) {
return Value(false);
}
if (truthy(get(w_66317, NM(654), SITE(93117)))) {
{
Value b2_66328 = f787(w_66317, X_66315); Value far8_66329 = Value(function(w10221, "far8", 1, {H7_66323, X_66315, side8_66316, self}, 2));
if (truthy(({ const Value t153874 = ({ const Value t153866 = ({ const Value t153865 = b2_66328; !truthy(t153865) ? t153865 : Value(less(get(b2_66328, NM(61), SITE(93118)), Value(400.0), 0)); }); !truthy(t153866) ? t153866 : Value(equal(side8_66316, Value((-num(get(b2_66328, NM(762), SITE(93119))))))); }); !truthy(t153874) ? t153874 : ({ const bool t153873 = (({ Value t153868 = ({ const Value t153867[] = {Value(60.0)}; call(far8_66329, undefined, t153867, uint32_t(1)); }); less(t153868, Value((0.5 * num(out10_66324))), 1); }) || ({ Value t153870 = ({ const Value t153869[] = {Value(95.0)}; call(far8_66329, undefined, t153869, uint32_t(1)); }); less(t153870, Value((2.0 * num(out10_66324))), 1); })); t153873 ? Value(t153873) : ({ const Value t153871 = listed({Value(68.0), Value(80.0), Value(95.0), Value(110.0)}); ({ const Value t153872[] = {Value(function(w10222, "", 1, {X_66315, side8_66316, self}, 2))}; invoke(t153871, NM(73), SITE(93120), t153872, uint32_t(1)); }); }); }); }))) {
return Value(true);
}
}
}
if (truthy(({ const Value t153877 = ({ const Value t153876 = ({ const bool t153875 = equal(get(get(w_66317, NM(104), SITE(93121)), NM(80), SITE(93122)), TX(531)); !t153875 ? Value(t153875) : get(R6_66321, NM(256), SITE(93123)); }); !truthy(t153876) ? t153876 : Value(!truthy(get(R6_66321, NM(366), SITE(93124)))); }); !truthy(t153877) ? t153877 : Value(!equal(get(q2_66322, NM(80), SITE(93125)), TX(1806))); }))) {
return Value(false);
}
if (truthy(({ const Value t153881 = ({ const Value t153878 = self; ({ const Value t153879[] = {X_66315, side8_66316}; invoke(t153878, NM(729), SITE(93126), t153879, uint32_t(2)); }); }); !truthy(t153881) ? t153881 : Value((!equal(get(get(w_66317, NM(104), SITE(93127)), NM(80), SITE(93128)), TX(47)) || less(({ const Value t153880[] = {get(w_66317, NM(516), SITE(93129)), add(Value(90.0), side8_66316), Value((num(X_66315) / 900.0))}; call(G.noise_269, undefined, t153880, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_66325 = Value(function(w10223, "g", 1, {H7_66323, X_66315, side8_66316, self}, 2)); Value d_66326 = ({ const Value t153882[] = {Value(60.0)}; call(g_66325, undefined, t153882, uint32_t(1)); });
if (less(d_66326, out10_66324, 1)) {
{
Value a3_66333 = ({ const Value t153883[] = {Value(53.0)}; call(g_66325, undefined, t153883, uint32_t(1)); }); Value b2_66334 = ({ const Value t153884[] = {Value(56.0)}; call(g_66325, undefined, t153884, uint32_t(1)); });
if ((({ double t153886 = (num(a3_66333) / 15.0); double t153887 = ((num(b2_66334) - num(a3_66333)) / 3.0); double t153888 = ((num(d_66326) - num(b2_66334)) / 4.0); Jmax(Jmax(Jmax(t153886, t153887), t153888), ((num(({ const Value t153885[] = {Value(68.0)}; call(g_66325, undefined, t153885, uint32_t(1)); })) - num(d_66326)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t153890 = ({ const Value t153889[] = {Value(95.0)}; call(g_66325, undefined, t153889, uint32_t(1)); }); less(t153890, Value((5.0 * num(out10_66324))), 1); })) {
return Value(true);
}
for (Walk t153891(({ const Value t153892 = w_66317; ({ const Value t153893[] = {Value((num(X_66315) - 60.0)), add(X_66315, Value(60.0)), TX(592)}; invoke(t153892, NM(100), SITE(93130), t153893, uint32_t(3)); }); })); t153891.next();) { Value i_66335 = t153891.now();
if ((less(X_66315, Value((num(get(i_66335, NM(103), SITE(93131))) - 50.0)), 1) && less(X_66315, add(get(i_66335, NM(101), SITE(93132)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_66327 = ({ const Value t153895 = ({ Value t153894 = made(SHAPE(1601), {Value(0.72), Value(0.66), Value(0.7)}); element(t153894, get(get(w_66317, NM(104), SITE(93133)), NM(80), SITE(93134))); }); !t153895.none() ? t153895 : Value(0.5); });
return Value(((less(get(q2_66322, NM(740), SITE(93135)), Value(0.6), 1) && !equal(get(q2_66322, NM(80), SITE(93136)), TX(1806))) && less(({ const Value t153896[] = {get(w_66317, NM(516), SITE(93137)), add(Value(88.0), side8_66316), Value((num(X_66315) / 640.0))}; call(G.noise_269, undefined, t153896, uint32_t(3)); }), rare4_66327, 1)));
}
// function 49633
Value w10310(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_66762 = c[0]; 
return Value((({ Value t154738 = get(p_66762, NM(129), SITE(93703)); less(t154738, get(self, NM(60), SITE(93704)), 1); }) && ({ Value t154739 = get(p_66762, NM(60), SITE(93705)); less(t154739, get(self, NM(129), SITE(93706)), 0); })));
}
// canoe 50916
Value w10438(const Call& c) { (void)c;     Value c2_67296 = c[0]; Value a2_67297 = c[1]; Value b_67298 = c[2]; Value y_67299 = c[3]; 
(void)({ const Value t155626 = c2_67296; ({ const Value t155627[] = {Value((num(a2_67297) - 0.7)), add(y_67299, Value(0.42))}; invoke(t155626, NM(326), SITE(94235), t155627, uint32_t(2)); }); });
(void)({ const Value t155628 = c2_67296; ({ const Value t155629[] = {Value((num(add(a2_67297, b_67298)) / 2.0)), Value((num(y_67299) - 0.12)), add(b_67298, Value(0.8)), add(y_67299, Value(0.42))}; invoke(t155628, NM(327), SITE(94236), t155629, uint32_t(4)); }); });
(void)({ const Value t155630 = c2_67296; ({ const Value t155631[] = {Value((num(add(a2_67297, b_67298)) / 2.0)), add(y_67299, Value(0.3)), Value((num(a2_67297) - 0.7)), add(y_67299, Value(0.42))}; invoke(t155630, NM(327), SITE(94237), t155631, uint32_t(4)); }); });
return Value(true);
}
// flash 51627
Value w10468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67395 = get(self, NM(807), SITE(94534)); Value s2_67396 = get(T6_67395, NM(103), SITE(94535));
(void)({ const double t155924 = Jmin(6.0, num(add(get(self, NM(2427), SITE(94536)), Value(1.0)))); set(self, NM(2427), Value(t155924), SITE(94537)); t155924; });
if (less(get(self, NM(2427), SITE(94538)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t155925 = self; ({ const Value t155926[] = {Value(true)}; invoke(t155925, NM(751), SITE(94539), t155926, uint32_t(1)); }); });
double n3_67397 = 0.0;
for (Walk t155927(get(T6_67395, NM(117), SITE(94540))); t155927.next();) { Value o_67398 = t155927.now();
{
double d_67399 = (num(get(o_67398, NM(103), SITE(94541))) - num(s2_67396));
if (truthy(({ const Value t155933 = ({ const Value t155931 = ({ const Value t155928 = get(o_67398, NM(757), SITE(94542)); truthy(t155928) ? t155928 : get(o_67398, NM(838), SITE(94543)); }); truthy(t155931) ? t155931 : ({ const Value t155929 = G.SILENT_1704; ({ const Value t155930[] = {get(o_67398, NM(152), SITE(94544))}; invoke(t155929, NM(84), SITE(94545), t155930, uint32_t(1)); }); }); }); truthy(t155933) ? t155933 : Value(!truthy((less(get(o_67398, NM(370), SITE(94547)), Value(0.0), 0) ? Value(((d_67399 > 12.0) && (d_67399 < 150.0))) : ({ const Value t155932 = get(o_67398, NM(765), SITE(94546)); !truthy(t155932) ? t155932 : Value((std::fabs(d_67399) < 25.0)); })))); }))) {
continue;
}
if (((n3_67397 < 2.0) && ({ Value t155936 = ({ const Value t155934 = self; invoke(t155934, NM(1391), SITE(94548), nullptr, uint32_t(0)); }); less(t155936, ({ const Value t155935 = get(get(get(self, NM(1262), SITE(94549)), NM(2137), SITE(94550)), NM(1066), SITE(94551)); !t155935.none() ? t155935 : Value(0.22); }), 0); }))) {
{
(n3_67397 = (n3_67397 + 1.0));
(void)({ const Value t155937 = get(self, NM(2177), SITE(94552)); ({ const Value t155938[] = {made(SHAPE(1623), {o_67398, Value((0.4 + (0.7 * num(({ const Value t155939 = self; invoke(t155939, NM(1391), SITE(94553), nullptr, uint32_t(0)); }))))), Value(function(w10469, "do", 1, {}, 2))})}; invoke(t155937, NM(2), SITE(94554), t155938, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 52232
Value w10526(const Call& c) { (void)c;     Value q2_67631 = c[0]; 
return Value((({ const Value t156590 = q2_67631; const Value t156592 = get(t156590, NM(126), SITE(95237)); const double t156593 = (num(t156592) - 1.0); set(t156590, NM(126), Value(t156593), SITE(95238)); t156593; }) > 0.0));
}
// tight 52318
Value w10547(const Call& c) { Globals& G = *now_; (void)c;     Value len3_67684 = c[0]; 
return ({ const Value t156699[] = {Value(1.9), Value((0.92 * num(len3_67684)))}; call(G.max2_1739, undefined, t156699, uint32_t(2)); });
}
// constructor 52425
Value w10555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156741 = get(G.STOP_1423, NM(442), SITE(95339)); set(self, NM(125), t156741, SITE(95340)); t156741; });
(void)({ const double t156742 = 0.0; set(self, NM(857), Value(t156742), SITE(95341)); t156742; });
(void)({ const Value t156744 = ({ const Value t156743 = TX(11838); set(self, NM(690), t156743, SITE(95342)); t156743; }); set(self, NM(753), t156744, SITE(95343)); t156744; });
(void)({ const Value t156745 = null; set(self, NM(2193), t156745, SITE(95344)); t156745; });
(void)({ const double t156747 = ({ const double t156746 = 0.0; set(self, NM(1771), Value(t156746), SITE(95345)); t156746; }); set(self, NM(12), Value(t156747), SITE(95346)); t156747; });
(void)({ const Value t156748 = TX(54); set(self, NM(83), t156748, SITE(95347)); t156748; });
(void)({ const double t156749 = 0.0; set(self, NM(1313), Value(t156749), SITE(95348)); t156749; });
(void)({ const double t156750 = 0.0; set(self, NM(60), Value(t156750), SITE(95349)); t156750; });
return self;
}
// roomy 52675
Value w10580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67845 = c[0]; Value b_67846 = c[1]; 
Value E2_67847 = get(get(self, NM(807), SITE(95739)), NM(518), SITE(95740));
if (truthy(E2_67847)) {
{
{ Value x_67848 = a2_67845;
for (; less(x_67848, b_67846, 0); (void)(x_67848 = add(x_67848, Value(20.0)))) {
if ((less(({ const Value t157079 = E2_67847; ({ const Value t157080[] = {x_67848, Value(1.0)}; invoke(t157079, NM(1415), SITE(95741), t157080, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t157081 = E2_67847; ({ const Value t157082[] = {x_67848, Value((-1.0))}; invoke(t157081, NM(1415), SITE(95742), t157082, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// dirt 53457
Value w10652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68239 = c[0]; Value t_68240 = c[1]; Value me_68241 = c[2]; Value W9_68242 = c[3]; Value t158006 = c[4]; if (t158006.undef()) t158006 = ({ const Value t158007 = self; ({ const Value t158008[] = {o_68239, t_68240, me_68241, W9_68242}; invoke(t158007, NM(100), SITE(96678), t158008, uint32_t(4)); }); }); Value list5_68243 = t158006; 
Value E2_68244 = ({ const Value t158009 = self; ({ const Value t158010[] = {o_68239, W9_68242}; invoke(t158009, NM(1428), SITE(96679), t158010, uint32_t(2)); }); }); Value h4_68245 = ({ const Value t158011[] = {o_68239}; call(G.halfOf_1802, undefined, t158011, uint32_t(1)); }); Value z0_68246 = ({ const Value t158012 = self; ({ const Value t158013[] = {o_68239}; invoke(t158012, NM(522), SITE(96680), t158013, uint32_t(1)); }); });
Value best2_68247 = null;
for (Walk t158014(listed({Value(1.0), Value((-1.0))})); t158014.next();) { Value side8_68248 = t158014.now();
{
if (truthy(({ const Value t158016 = ({ const Value t158015 = get(E2_68244, NM(740), SITE(96681)); truthy(t158015) ? t158015 : get(self, NM(459), SITE(96682)); }); !truthy(t158016) ? t158016 : Value(!equal(side8_68248, get(o_68239, NM(370), SITE(96683)))); }))) {
continue;
}
Value end2_68249 = ({ const Value t158017 = self; ({ const Value t158018[] = {o_68239, side8_68248}; invoke(t158017, NM(452), SITE(96684), t158018, uint32_t(2)); }); });
for (Walk t158019(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1804)})); t158019.next();) { Value air_68250 = t158019.now();
{
Value want_68251 = (less(side8_68248, Value(0.0), 1) ? Value(((num(get(me_68241, NM(60), SITE(96685))) - num(h4_68245)) - num(air_68250))) : add(add(get(me_68241, NM(129), SITE(96686)), h4_68245), air_68250)); double z_68252 = (less(side8_68248, Value(0.0), 1) ? Jmin(num(want_68251), num(add(get(E2_68244, NM(319), SITE(96687)), h4_68245))) : Jmax(num(want_68251), (num(get(E2_68244, NM(320), SITE(96688))) - num(h4_68245))));
if ((less(side8_68248, Value(0.0), 1) ? less(Value(z_68252), end2_68249, 0) : less(Value(z_68252), end2_68249, 1))) {
continue;
}
Value slack_68253 = ({ const Value t158020 = self; ({ const Value t158021[] = {o_68239, z0_68246, Value(z_68252), h4_68245, list5_68243, Value(Jmin(num(air_68250), G.GAP2_1803))}; invoke(t158020, NM(72), SITE(96689), t158021, uint32_t(6)); }); });
if (truthy(({ const bool t158024 = equal(slack_68253, null); t158024 ? Value(t158024) : ({ const Value t158022 = self; ({ const Value t158023[] = {o_68239, Value(z_68252), get(E2_68244, NM(58), SITE(96690))}; invoke(t158022, NM(3037), SITE(96691), t158023, uint32_t(3)); }); }); }))) {
continue;
}
Value u_68254 = ({ Value t158027 = ({ const Value t158025 = self; ({ const Value t158026[] = {o_68239, Value((z_68252 - num(z0_68246)))}; invoke(t158025, NM(2758), SITE(96692), t158026, uint32_t(2)); }); }); add(t158027, Value((!equal(side8_68248, get(o_68239, NM(370), SITE(96693))) ? 1.0 : 0.0))); });
if ((!truthy(best2_68247) || less(u_68254, get(best2_68247, NM(125), SITE(96694)), 0))) {
(void)(best2_68247 = made(SHAPE(1658), {Value(z_68252), slack_68253, u_68254, Value(true), Value(!equal(side8_68248, get(o_68239, NM(370), SITE(96695)))), get(self, NM(177), SITE(96696))}));
}
break;
}
}
}
}
return best2_68247;
}
// ground 53562
Value w10669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68308 = c[0]; Value v_68309 = c[1]; 
Value T6_68310 = get(self, NM(807), SITE(96817)); double l_68311 = (num(get(T6_68310, NM(85), SITE(96818))) / 2.0); double far8_68312 = ((l_68311 + 6.0) + (std::fabs(num(v_68309)) * 6.5)); double a2_68313 = (less(v_68309, Value(0.0), 0) ? (num(s2_68308) - far8_68312) : (num(s2_68308) - l_68311)); Value b_68314 = (less(v_68309, Value(0.0), 0) ? add(s2_68308, Value(l_68311)) : add(s2_68308, Value(far8_68312)));
double y_68315 = 99.0;
{ double i_68316 = std::floor((a2_68313 / 9.0)); double e_68317 = std::floor((num(b_68314) / 9.0));
for (; (i_68316 <= e_68317); (i_68316 = (i_68316 + 1.0))) {
(void)(y_68315 = ({ double t158178 = y_68315; Jmin(t158178, num(({ const Value t158176 = self; ({ const Value t158177[] = {Value(i_68316)}; invoke(t158176, NM(1413), SITE(96819), t158177, uint32_t(1)); }); }))); }));
} }
return Value(({ double t158181 = ({ double t158180 = y_68315; (t158180 - num(({ const Value t158179[] = {T6_68310}; call(G.halfOf_1802, undefined, t158179, uint32_t(1)); }))); }); (t158181 / G.LANE_288); }));
}
// late 54131
Value w10708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68604 = c[0]; 
return ({ Value t158955 = ({ const Value t158952 = o_68604; Value t158951 = get(t158952, NM(1771), SITE(97579)); if (t158951.none()) { t158951 = Value((2.1 + (1.3 * num(({ const Value t158953 = get(self, NM(807), SITE(97581)); invoke(t158953, NM(1391), SITE(97582), nullptr, uint32_t(0)); }))))); set(t158952, NM(1771), t158951, SITE(97580)); } t158951; }); add(t158955, (less(get(o_68604, NM(85), SITE(97583)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t158954[] = {o_68604}; call(G.tailOf_1792, undefined, t158954, uint32_t(1)); })) : Value(0.0))); });
}
// by3 56958
Value f10881(Value f3_69639, Value l_69637) { 
return ({ const Value t162474 = l_69637; ({ const Value t162475[] = {f3_69639}; invoke(t162474, NM(70), SITE(101686), t162475, uint32_t(1)); }); });
}
// function 57306
Value w10958(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_70046 = c.fn->held_()[0]; const Value dirt2_70053 = c.fn->held_()[1]; const Value area6_70049 = c.fn->held_()[2]; const Value j_70045 = c.fn->held_()[3];  Value h4_70055 = c[0]; 
Value X_70056 = add(S03_70046, Value(({ Value t163217 = ({ const Value t163216[] = {Value(0.0)}; call(h4_70055, undefined, t163216, uint32_t(1)); }); (num(t163217) * G.CELL8_1903); }))); double l_70057 = (5.0 + (14.0 * num(({ const Value t163218[] = {Value(1.0)}; call(h4_70055, undefined, t163218, uint32_t(1)); })))); Value o_70058 = ({ Value t163220 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t163220, double(i32((num(({ const Value t163219[] = {Value(2.0)}; call(h4_70055, undefined, t163219, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t163223 = ({ const Value t163221[] = {X_70056}; call(dirt2_70053, undefined, t163221, uint32_t(1)); }); !truthy(t163223) ? t163223 : ({ const Value t163222[] = {add(X_70056, Value(l_70057))}; call(dirt2_70053, undefined, t163222, uint32_t(1)); }); }))) {
(void)({ const Value t163224[] = {({ const Value t163225 = self; ({ const Value t163226[] = {add(X_70056, Value((l_70057 / 2.0))), o_70058, Value((0.45 + (0.5 * num(({ const Value t163227[] = {Value(3.0)}; call(h4_70055, undefined, t163227, uint32_t(1)); }))))), Value((l_70057 / 1.6)), ({ double t163230 = (num(j_70045) * 3.0); add(Value(t163230), ({ const Value t163228[] = {Value((num(({ const Value t163229[] = {Value(4.0)}; call(h4_70055, undefined, t163229, uint32_t(1)); })) * 900.0))}; call(G.floor_1910, undefined, t163228, uint32_t(1)); })); })}; invoke(t163225, NM(1958), SITE(101984), t163226, uint32_t(5)); }); }), Value((less(({ const Value t163231[] = {Value(5.0)}; call(h4_70055, undefined, t163231, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(287), {Value(3.0)})}; call(area6_70049, undefined, t163224, uint32_t(3)); });
}
return undefined;
}
// function 57401
Value w10981(const Call& c) { (void)c;     Value m3_70155 = c[0]; 
return element(element(get(m3_70155, NM(124), SITE(102078)), 0.0), 0.0);
}
// ease3 57420
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value x_70168 = c[0]; Value a2_70169 = c[1]; Value b_70170 = c[2]; 
Value u_70171 = ({ const Value t163444[] = {Value(({ double t163445 = (num(x_70168) - num(a2_70169)); (t163445 / (num(b_70170) - num(a2_70169))); }))}; call(G.lim_1940, undefined, t163444, uint32_t(1)); });
return Value(({ double t163446 = (num(u_70171) * num(u_70171)); (t163446 * (3.0 - (2.0 * num(u_70171)))); }));
}
// hash2 61703
Value w11189(const Call& c) { (void)c;     Value l_70639 = restArgs(c, 0); 
double h4_70640 = 2166136261.0;
for (Walk t164244(l_70639); t164244.next();) { Value v_70641 = t164244.now();
{
(void)(h4_70640 = ({ double t164245 = h4_70640; double(i32(t164245) ^ i32((double(i32((num(v_70641) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_70640 = Jimul(({ double t164246 = h4_70640; double(i32(t164246) ^ i32(double(u32(h4_70640) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_70640 = ({ double t164247 = h4_70640; double(i32(t164247) ^ i32(double(u32(h4_70640) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_70640) >> (u32(0.0) & 31)) / 4294967296.0));
}
// step 61764
Value w11197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_70659 = c[0]; 
Value D11_70660 = get(get(self, NM(124), SITE(102378)), NM(1084), SITE(102379)); Value near14_70661 = (truthy(get(get(self, NM(1093), SITE(102386)), NM(1135), SITE(102387))) ? ({ const Value t164276 = ({ const Value t164275 = get(self, NM(1093), SITE(102380)); invoke(t164275, NM(292), SITE(102381), nullptr, uint32_t(0)); }); ({ const Value t164277[] = {Value(function(w11198, "", 1, {}, 2))}; invoke(t164276, NM(73), SITE(102382), t164277, uint32_t(1)); }); }) : ({ const Value t164279 = ({ const Value t164278 = get(self, NM(1093), SITE(102383)); invoke(t164278, NM(292), SITE(102384), nullptr, uint32_t(0)); }); ({ const Value t164280[] = {Value(function(w11199, "", 1, {D11_70660}, 2))}; invoke(t164279, NM(73), SITE(102385), t164280, uint32_t(1)); }); }));
(void)({ const Value t164283 = ({ const Value t164281[] = {({ Value t164282 = get(self, NM(137), SITE(102388)); add(t164282, Value((truthy(near14_70661) ? (num(dt_70659) / 0.45) : ((-num(dt_70659)) / 0.7)))); })}; call(G.clamp7_2078, undefined, t164281, uint32_t(1)); }); set(self, NM(137), t164283, SITE(102389)); t164283; });
(void)({ const Value t164286 = ({ const Value t164284 = get(self, NM(779), SITE(102390)); ({ const Value t164285[] = {Value(function(w11200, "", 1, {}, 2))}; invoke(t164284, NM(70), SITE(102391), t164285, uint32_t(1)); }); }); set(self, NM(779), t164286, SITE(102392)); t164286; });
if (truthy(({ Value t164288; t164288 = ({ const Value t164289 = get(self, NM(3137), SITE(102393)); if (t164289.none()) goto L164287; get(t164289, NM(1144), SITE(102394)); }); L164287: t164288; }))) {
(void)({ const Value t164290 = null; set(self, NM(3137), t164290, SITE(102395)); t164290; });
}
(void)({ const Value t164293 = ({ const Value t164291 = get(self, NM(1174), SITE(102396)); ({ const Value t164292[] = {Value(function(w11201, "", 1, {}, 2))}; invoke(t164291, NM(16), SITE(102397), t164292, uint32_t(1)); }); }); set(self, NM(1174), t164293, SITE(102398)); t164293; });
(void)({ const Value t164296 = ({ const Value t164294[] = {Value(0.0), Value((num(({ const Value t164295 = get(self, NM(3138), SITE(102399)); truthy(t164295) ? t164295 : Value(0.0); })) - num(dt_70659)))}; call(G.max7_2072, undefined, t164294, uint32_t(2)); }); set(self, NM(3138), t164296, SITE(102400)); t164296; });
return undefined;
}
// busy3 61905
Value w11218(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(779), SITE(102644)), SITE(102645)), Value(0.0), 1) || less(get(self, NM(3138), SITE(102646)), Value(0.0), 1)));
}
// hx3 62786
Value w11265(const Call& c) { (void)c;     Value s2_71017 = c[0]; 
return ({ const Value t165518 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t165519[] = {Value(function(w11266, "", 1, {s2_71017}, 2))}; invoke(t165518, NM(16), SITE(103113), t165519, uint32_t(1)); }); });
}
// function 63274
Value w11304(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71161 = c.fn->held_()[0]; const Value len3_71145 = c.fn->held_()[1]; const Value lane3_71144 = c.fn->held_()[2]; const bool rest5_71150 = truthy(c.fn->held_()[3]);  const Value t166027 = listOf(c[0]); Value s2_71162 = element(t166027, 0.0); Value n3_71163 = element(t166027, 1.0); Value t166028 = element(t166027, 2.0); if (t166028.undef()) t166028 = Value(0.0); Value in__71164 = t166028; 
return Value((less(s2_71162, x_71161, 1) ? ({ double t166032 = (num(s2_71162) - num(x_71161)); (t166032 >= (({ double t166031 = (num(add(n3_71163, len3_71145)) / 2.0); (t166031 + ({ double t166030 = G.KEEP2_1745; Jmax(Jmax(t166030, num(add(({ const Value t166029[] = {len3_71145}; call(G.need_1770, undefined, t166029, uint32_t(1)); }), Value(0.15)))), num(in__71164)); })); }) - 0.01)); }) : (({ double t166037 = (num(x_71161) - num(s2_71162)); (t166037 >= ({ double t166036 = (num(add(n3_71163, len3_71145)) / 2.0); (t166036 + ({ Value t166035 = ({ const Value t166033[] = {len3_71145}; call(G.into_1768, undefined, t166033, uint32_t(1)); }); Jmax(num(t166035), num(add(({ const Value t166034[] = {n3_71163}; call(G.need_1770, undefined, t166034, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_71144, TX(1565)) || rest5_71150) || less(len3_71145, Value(5.6), 0)))));
}
// function 63542
Value w11334(const Call& c) { (void)c;   const Value K2_71298 = c.fn->held_()[0]; const Value g_71300 = c.fn->held_()[1]; const Value z_71301 = c.fn->held_()[2];   
return ({ const Value t166561 = K2_71298; ({ const Value t166562[] = {g_71300, z_71301}; invoke(t166561, NM(1603), SITE(104111), t166562, uint32_t(2)); }); });
}
// function 68368
static Sleeper g11430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71593 = c[0]; 
Value a2_71594 = ({ const Value t167940 = S44_71593; ({ const Value t167941[] = {({ const Value t167942 = S44_71593; ({ const Value t167943[] = {TX(1346), TX(1123), TX(1122)}; invoke(t167942, NM(1137), SITE(105124), t167943, uint32_t(3)); }); }), ({ const Value t167944 = S44_71593; ({ const Value t167945[] = {TX(13), TX(9)}; invoke(t167944, NM(1137), SITE(105125), t167945, uint32_t(2)); }); })}; invoke(t167940, NM(1138), SITE(105126), t167941, uint32_t(2)); }); }); Value c2_71595 = ({ const Value t167946 = S44_71593; ({ const Value t167947[] = {TX(1677), ({ Value t167948 = get(a2_71594, NM(7), SITE(105127)); add(t167948, Value((num(get(a2_71594, NM(370), SITE(105128))) * 0.7))); }), Value((num(get(S44_71593, NM(522), SITE(105129))) - 0.05)), made(SHAPE(280), {({ const Value t167949 = S44_71593; ({ const Value t167950[] = {TX(11925), TX(1315), TX(11783)}; invoke(t167949, NM(1137), SITE(105130), t167950, uint32_t(3)); }); })})}; invoke(t167946, NM(411), SITE(105131), t167947, uint32_t(4)); }); });
(void)({ const Value t167951 = S44_71593; ({ const Value t167952[] = {({ const Value t167953 = Value(function(w11431, "", 0, {a2_71594, c2_71595}, 0)); call(t167953, undefined, nullptr, uint32_t(0)); })}; invoke(t167951, NM(453), SITE(105132), t167952, uint32_t(1)); }); });
(void)({ const Value t167954 = TX(1379); set(a2_71594, NM(361), t167954, SITE(105133)); t167954; });
(void)({ const double t167955 = 1.0; set(a2_71594, NM(400), Value(t167955), SITE(105134)); t167955; });
(void)(co_await Each{({ const Value t167956 = a2_71594; ({ const Value t167957[] = {get(S44_71593, NM(7), SITE(105135)), get(S44_71593, NM(522), SITE(105136)), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t167956, NM(1136), SITE(105137), t167957, uint32_t(3)); }); })});
if (truthy(({ const Value t167958 = S44_71593; ({ const Value t167959[] = {Value(0.6)}; invoke(t167958, NM(124), SITE(105138), t167959, uint32_t(1)); }); }))) {
{
(void)({ const Value t167960 = S44_71593; ({ const Value t167961[] = {TX(1678), Value((-22.0)), c2_71595}; invoke(t167960, NM(1122), SITE(105139), t167961, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167962 = a2_71594; ({ const Value t167963[] = {TX(117), Value(3.0)}; invoke(t167962, NM(1140), SITE(105140), t167963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167964 = a2_71594; ({ const Value t167965[] = {TX(1679), ({ const Value t167966 = S44_71593; ({ const Value t167967[] = {Value(8.0), Value(16.0)}; invoke(t167966, NM(126), SITE(105141), t167967, uint32_t(2)); }); }), made(SHAPE(182), {TX(11926)})}; invoke(t167964, NM(1140), SITE(105142), t167965, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167968 = a2_71594; ({ const Value t167969[] = {TX(117), Value(2.0)}; invoke(t167968, NM(1140), SITE(105143), t167969, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167970 = a2_71594; ({ const Value t167971[] = {TX(117), Value(3.0)}; invoke(t167970, NM(1140), SITE(105144), t167971, uint32_t(2)); }); })});
}
(void)({ const Value t167972 = TX(1379); set(a2_71594, NM(361), t167972, SITE(105145)); t167972; });
(void)(co_await Each{({ const Value t167973 = a2_71594; ({ const Value t167974[] = {Value((equal(get(a2_71594, NM(123), SITE(105146)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t167973, NM(143), SITE(105147), t167974, uint32_t(2)); }); })});
co_return undefined;
}
Value w11430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// block 70703
Value w11642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72256 = c[0]; Value z_72257 = c[1]; Value x02_72258 = c[2]; Value z0_72259 = c[3]; 
if (truthy(({ const Value t170912 = ({ const Value t170909 = get(self, NM(374), SITE(107558)); !truthy(t170909) ? t170909 : ({ const Value t170907 = self; ({ const Value t170908[] = {x_72256, z_72257}; invoke(t170907, NM(3165), SITE(107559), t170908, uint32_t(2)); }); }); }); !truthy(t170912) ? t170912 : Value(!truthy(({ const Value t170910 = self; ({ const Value t170911[] = {x02_72258, z0_72259}; invoke(t170910, NM(3165), SITE(107560), t170911, uint32_t(2)); }); }))); }))) {
return made(SHAPE(107), {({ const Value t170913[] = {get(self, NM(374), SITE(107561))}; call(G.abs8_2214, undefined, t170913, uint32_t(1)); })});
}
Value P15_72260 = get(get(self, NM(1145), SITE(107562)), NM(103), SITE(107563));
for (Walk t170914(get(get(self, NM(1524), SITE(107564)), NM(117), SITE(107565))); t170914.next();) { Value g_72265 = t170914.now();
{
Value l_72266 = ({ const Value t170921 = ({ Value t170916; t170916 = ({ const Value t170917 = get(g_72265, NM(610), SITE(107566)); if (t170917.none()) goto L170915; get(t170917, NM(117), SITE(107567)); }); L170915: t170916; }); truthy(t170921) ? t170921 : ({ Value t170919; t170919 = ({ const Value t170920 = get(g_72265, NM(1521), SITE(107568)); if (t170920.none()) goto L170918; get(t170920, NM(117), SITE(107569)); }); L170918: t170919; }); });
if (truthy(l_72266)) {
{

if (truthy(({ const Value t170922 = f11644(x_72256, z_72257, l_72266, P15_72260); !truthy(t170922) ? t170922 : Value(!truthy(f11644(x02_72258, z0_72259, l_72266, P15_72260))); }))) {
return g_72265;
}
}
}
}
}
for (Walk t170923(get(get(self, NM(1524), SITE(107570)), NM(117), SITE(107571))); t170923.next();) { Value g_72273 = t170923.now();
{
Value b_72274 = get(g_72273, NM(488), SITE(107572));
if ((!truthy(b_72274) || (less(({ const Value t170924[] = {get(g_72273, NM(296), SITE(107573))}; call(G.abs8_2214, undefined, t170924, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_72273, NM(857), SITE(107574)))))) {
continue;
}
Value n3_72276 = f11646(x_72256, z_72257, P15_72260, b_72274);
if ((less(n3_72276, Value(0.3), 0) && less(n3_72276, Value((num(f11646(x02_72258, z0_72259, P15_72260, b_72274)) - 0.0001)), 0))) {
return g_72273;
}
}
}
for (Walk t170925(get(get(self, NM(1524), SITE(107575)), NM(117), SITE(107576))); t170925.next();) { Value g_72281 = t170925.now();
if (truthy(({ const Value t170936 = f11643(g_72281, x_72256, z_72257, P15_72260); !truthy(t170936) ? t170936 : ({ const bool t170935 = !truthy(f11643(g_72281, x02_72258, z0_72259, P15_72260)); t170935 ? Value(t170935) : ({ const Value t170934 = ({ const Value t170926 = get(g_72281, NM(1144), SITE(107577)); truthy(t170926) ? t170926 : Value(less(get(g_72281, NM(174), SITE(107578)), Value(0.0), 0)); }); !truthy(t170934) ? t170934 : Value(({ Value t170933 = ({ const Value t170927[] = {Value(({ Value t170928 = add(x_72256, P15_72260); (num(t170928) - num(get(g_72281, NM(103), SITE(107579)))); })), Value((({ double t170929 = (30.0 - num(z_72257)); (t170929 - num(get(g_72281, NM(442), SITE(107580)))); }) * 2.0))}; call(G.hypot5_2215, undefined, t170927, uint32_t(2)); }); less(t170933, ({ const Value t170930[] = {Value(({ Value t170931 = add(x02_72258, P15_72260); (num(t170931) - num(get(g_72281, NM(103), SITE(107581)))); })), Value((({ double t170932 = (30.0 - num(z0_72259)); (t170932 - num(get(g_72281, NM(442), SITE(107582)))); }) * 2.0))}; call(G.hypot5_2215, undefined, t170930, uint32_t(2)); }), 0); })); }); }); }))) {
return g_72281;
}
}
return null;
}
// function 70802
Value w11664(const Call& c) { (void)c;   const Value K2_72339 = c.fn->held_()[0]; const Value a2_72337 = c.fn->held_()[1]; const Value X_72340 = c.fn->held_()[2]; const double m3_72341 = num(c.fn->held_()[3]);   
return ({ Value t171109 = ({ const Value t171101 = K2_72339; ({ const Value t171102[] = {X_72340, get(a2_72337, NM(522), SITE(107699))}; invoke(t171101, NM(523), SITE(107700), t171102, uint32_t(2)); }); }); f1934(K2_72339, a2_72337, t171109, ({ const Value t171103 = K2_72339; ({ const Value t171104[] = {({ Value t171108 = ({ const Value t171105 = get(K2_72339, NM(515), SITE(107701)); ({ const Value t171106[] = {X_72340}; invoke(t171105, NM(42), SITE(107702), t171106, uint32_t(1)); }); }); add(t171108, ({ const Value t171107 = get(a2_72337, NM(145), SITE(107703)); truthy(t171107) ? t171107 : Value(0.0); })); }), get(a2_72337, NM(522), SITE(107704))}; invoke(t171103, NM(524), SITE(107705), t171104, uint32_t(2)); }); }), m3_72341); });
}
// flowers 71129
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72729 = c[0]; Value a2_72730 = c[1]; Value x_72731 = c[2]; Value y_72732 = c[3]; Value m3_72733 = c[4]; Value t_72734 = c[5]; 
Value P15_72735 = ({ const Value t171600[] = {K2_72729, a2_72730, x_72731, y_72732, m3_72733}; call(G.pen2_2236, undefined, t171600, uint32_t(5)); });
{ double i_72736 = 0.0;
for (; (i_72736 < 6.0); (i_72736 = (i_72736 + 1.0))) {
{
(void)({ const Value t171602 = P15_72735; ({ const Value t171603[] = {listed({listed({Value(((i_72736 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_72736 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t171604[] = {TX(848)}; call(t_72734, undefined, t171604, uint32_t(1)); }), Value(0.015)}; invoke(t171602, NM(49), SITE(107956), t171603, uint32_t(3)); }); });
(void)({ const Value t171605 = P15_72735; ({ const Value t171606[] = {Value(((i_72736 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t171607[] = {({ Value t171608 = listed({TX(849), TX(850), TX(12002)}); element(t171608, Jmod(i_72736, 3.0)); })}; call(t_72734, undefined, t171607, uint32_t(1)); }), Value(false)}; invoke(t171605, NM(349), SITE(107957), t171606, uint32_t(5)); }); });
}
} }
return undefined;
}
// tint2 72467
Value w11777(const Call& c) { (void)c;     Value q2_73076 = c[0]; Value f3_73077 = c[1]; Value t172621 = c[2]; if (t172621.undef()) t172621 = Value(object()); Value o_73078 = t172621; 
Value n3_73079 = ({ const Value t172622 = get(o_73078, NM(239), SITE(108671)); !t172622.none() ? t172622 : Value(1.0); }); Value C7_73081 = ({ const Value t172623 = get(o_73078, NM(178), SITE(108672)); truthy(t172623) ? t172623 : get(q2_73076, NM(178), SITE(108673)); });
return made(SHAPE(1815), {f11778(get(C7_73081, NM(116), SITE(108674)), MISSING, f3_73077, n3_73079), f11778(get(C7_73081, NM(116), SITE(108675)), 0.74, f3_73077, n3_73079), f11778(get(C7_73081, NM(473), SITE(108676)), MISSING, f3_73077, n3_73079), f11778(get(C7_73081, NM(117), SITE(108677)), MISSING, f3_73077, n3_73079), f11778(get(C7_73081, NM(117), SITE(108678)), 0.74, f3_73077, n3_73079), f11778(get(C7_73081, NM(140), SITE(108679)), MISSING, f3_73077, n3_73079), f11778(({ const Value t172624 = get(q2_73076, NM(294), SITE(108680)); truthy(t172624) ? t172624 : get(C7_73081, NM(117), SITE(108681)); }), MISSING, f3_73077, n3_73079), f11778(({ const Value t172625 = get(q2_73076, NM(294), SITE(108682)); truthy(t172625) ? t172625 : get(C7_73081, NM(117), SITE(108683)); }), 0.74, f3_73077, n3_73079), get(o_73078, NM(49), SITE(108684))});
}
// pieces 72692
Value w11802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73216 = c[0]; 
Value out10_73217 = Value(array());
for (Walk t172910(({ const Value t172911 = get(self, NM(780), SITE(108991)); invoke(t172911, NM(1419), SITE(108992), nullptr, uint32_t(0)); })); t172910.next();) { Value g_73218 = t172910.now();
{
double X_73219 = ({ Value t172912 = get(g_73218, NM(103), SITE(108993)); (num(t172912) - G.SIGN2_2264); });
if ((std::fabs((X_73219 - num(get(K2_73216, NM(103), SITE(108994))))) < 80.0)) {
(void)({ const Value t172913 = out10_73217; ({ const Value t172914[] = {listed({Value(36.9), Value(function(w11803, "", 0, {K2_73216, Value(X_73219), g_73218}, 2))})}; invoke(t172913, NM(2), SITE(108995), t172914, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t172915 = get(g_73218, NM(103), SITE(108996)); (num(t172915) - num(get(K2_73216, NM(103), SITE(108997)))); })) > 90.0)) {
continue;
}
const Value t172916 = g_73218; needObject(t172916); Value T6_73220 = get(t172916, NM(1204), SITE(108998));
for (Walk t172917(get(g_73218, NM(117), SITE(108999))); t172917.next();) { Value q2_73222 = t172917.now();
{
Value p_73223 = f1963(g_73218, q2_73222, K2_73216);
if (truthy(p_73223)) {
(void)({ const Value t172918 = out10_73217; ({ const Value t172919[] = {listed({get(q2_73222, NM(522), SITE(109000)), Value(function(w11804, "", 0, {K2_73216, p_73223, q2_73222}, 2))})}; invoke(t172918, NM(2), SITE(109001), t172919, uint32_t(1)); }); });
}
}
}
double up6_73221 = (truthy(get(g_73218, NM(1785), SITE(109005))) ? (1.0 - num(({ const Value t172920 = get(K2_73216, NM(207), SITE(109002)); ({ const Value t172921[] = {({ const Value t172922[] = {Value(double(i32(num(get(g_73218, NM(103), SITE(109003)))) | i32(0.0))), Value(771.0)}; call(G.hash_268, undefined, t172922, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t172920, NM(220), SITE(109004), t172921, uint32_t(4)); }); }))) : 0.0);
if ((up6_73221 > 0.01)) {
{
Value m3_73224 = get(g_73218, NM(1785), SITE(109006));
(void)({ const Value t172923 = out10_73217; ({ const Value t172924[] = {listed({get(m3_73224, NM(522), SITE(109007)), Value(function(w11805, "", 0, {K2_73216, Value(up6_73221), m3_73224}, 2))})}; invoke(t172923, NM(2), SITE(109008), t172924, uint32_t(1)); }); });
}
}
}
}
return out10_73217;
}
// mug 72958
Value w11862(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_2465;
}
// frac 73541
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73673 = c[0]; Value seed2_73674 = c[1]; Value ph_73675 = c[2]; 
Value r4_73676 = ({ const Value t173583[] = {seed2_73674, Value(25.0)}; call(G.dice3_2294, undefined, t173583, uint32_t(2)); }); Value s2_73677 = ({ const Value t173584[] = {Value(0.0), Value(9.0)}; call(r4_73676, undefined, t173584, uint32_t(2)); }); Value s22_73678 = ({ const Value t173585[] = {Value(0.0), Value(9.0)}; call(r4_73676, undefined, t173585, uint32_t(2)); }); Value lean6_73679 = ({ const Value t173586[] = {Value(0.25), Value(0.6)}; call(r4_73676, undefined, t173586, uint32_t(2)); });
return Value(function(w11925, "", 2, {lean6_73679, s2_73677, ph_73675, s22_73678, W9_73673}, 2));
}
// function 74239
Value w11965(const Call& c) { (void)c;     Value a2_73929 = c[0]; Value q2_73930 = c[1]; 
return Value(double(i32(num(({ double t173903 = (num(a2_73929) * 31.0); add(Value(t173903), ({ const Value t173901 = q2_73930; ({ const Value t173902[] = {Value(0.0)}; invoke(t173901, NM(738), SITE(109155), t173902, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 74517
Value w11984(const Call& c) { (void)c;   const Value q2_74027 = c.fn->held_()[0];  Value e_74034 = c[0]; Value i_74035 = c[1]; 
return Value((std::fabs((num(e_74034) - num(element(get(q2_74027, NM(3186), SITE(109563)), i_74035)))) < 5.0));
}
// tick 76701
Value w12115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74700 = c[0]; Value here3_74701 = c[1]; 
(void)({ const Value t176764 = ({ Value t176763 = ({ const Value t176760 = get(self, NM(1913), SITE(111705)); truthy(t176760) ? t176760 : Value(0.0); }); add(t176763, Value((num(dt_74700) * num(({ const Value t176761[] = {Value(0.45), Value(1.35), ({ const Value t176762[] = {get(here3_74701, NM(542), SITE(111706)), Value(0.1), Value(0.85)}; call(G.ease_267, undefined, t176762, uint32_t(3)); })}; call(G.mix3_265, undefined, t176761, uint32_t(3)); }))))); }); set(self, NM(1913), t176764, SITE(111707)); t176764; });
return undefined;
}
// bend 77014
Value w12143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74876 = c[0]; Value i_74877 = c[1]; Value name_74878 = c[2]; 
Value W9_74879 = get(self, NM(1013), SITE(112064));
if ((!truthy(get(W9_74879, NM(3215), SITE(112065))) || !truthy(get(self, NM(2056), SITE(112066))))) {
return Value(0.0);
}
double d_74880 = (truthy(get(self, NM(1502), SITE(112071))) ? ({ Value t177183 = ({ double t177182 = ({ double t177181 = (num(x_74876) - num(get(self, NM(58), SITE(112067)))); (t177181 / num(get(self, NM(1502), SITE(112068)))); }); add(Value(t177182), get(self, NM(103), SITE(112069))); }); (num(t177183) - num(get(W9_74879, NM(103), SITE(112070)))); }) : 0.0); Value own9_74881 = ({ const Value t177184[] = {Value((num(i_74877) * 0.618034))}; call(G.frac2_2411, undefined, t177184, uint32_t(1)); }); double u_74882 = ({ Value t177188 = get(W9_74879, NM(1394), SITE(112072)); (num(t177188) * (1.0 + ({ Value t177187 = get(W9_74879, NM(1920), SITE(112073)); (num(t177187) * num(({ const Value t177185 = W9_74879; ({ const Value t177186[] = {Value((d_74880 * num(get(self, NM(1009), SITE(112074)))))}; invoke(t177185, NM(3215), SITE(112075), t177186, uint32_t(1)); }); }))); }))); }); double q2_74883 = ((0.0006 * u_74882) * u_74882); double l_74884 = (q2_74883 / (1.0 + (3.6 * q2_74883))); Value soft_2_74885 = ({ const Value t177189 = element(G.STIFF_2416, name_74878); !t177189.none() ? t177189 : Value(0.8); }); double t_74886 = ({ double t177191 = ({ Value t177190 = get(self, NM(507), SITE(112076)); (num(t177190) * (less(soft_2_74885, Value(0.52), 0) ? 2.8 : 1.7)); }); (t177191 * (0.85 + (0.3 * num(own9_74881)))); });
if (((q2_74883 * num(soft_2_74885)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t177194 = ({ double t177192 = (l_74884 * num(soft_2_74885)); (t177192 * num(get(self, NM(2954), SITE(112077)))); }); (t177194 * ({ double t177193 = (1.0 + ((0.42 - (0.6 * l_74884)) * std::sin((t_74886 + (num(i_74877) * 2.4))))); (t177193 + (0.06 * std::sin(((t_74886 * 2.3) + (num(i_74877) * 5.1))))); })); }));
}
// hoistHook 78288
Value w12246(const Call& c) { (void)c;     Value arm3_75914 = c[0]; Value out10_75915 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_75915))) * std::cos(num(arm3_75914)))), Value((1.42 + (num(add(Value(0.2), out10_75915)) * std::sin(num(arm3_75914)))))});
}
// leaf 78722
Value w12316(const Call& c) { (void)c;     Value p_76123 = c[0]; Value h4_76124 = c[1]; 
(void)({ const Value t179695 = p_76123; ({ const Value t179696[] = {glue({TX(1921), Value((num(h4_76124) * 0.1)), TX(67), Value((num(h4_76124) * 0.5)), TX(67), Value(((-num(h4_76124)) * 0.08)), TX(67), h4_76124}), Value(0.0), TX(12239), Value(0.012)}; invoke(t179695, NM(473), SITE(113920), t179696, uint32_t(4)); }); });
for (Walk t179697(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t179697.next();) { const Value t179698 = listOf(t179697.now()); Value y_76125 = element(t179698, 0.0); Value d_76126 = element(t179698, 1.0);
(void)({ const Value t179699 = p_76123; ({ const Value t179700[] = {glue({TX(4368), Value((num(h4_76124) * num(y_76125))), TX(12240), Value(((num(d_76126) * num(h4_76124)) * 0.16)), TX(67), Value((num(h4_76124) * 0.16)), TX(67), Value(((num(d_76126) * num(h4_76124)) * 0.34)), TX(67), Value((num(h4_76124) * 0.04)), TX(12240), Value((((-num(d_76126)) * num(h4_76124)) * 0.14)), TX(67), Value(((-num(h4_76124)) * 0.16)), TX(67), Value((((-num(d_76126)) * num(h4_76124)) * 0.34)), TX(67), Value(((-num(h4_76124)) * 0.04)), TX(4008)}), TX(4661), TX(12241), Value(0.005)}; invoke(t179699, NM(473), SITE(113921), t179700, uint32_t(4)); }); });
}
return undefined;
}
// dice4 79672
Value w12391(const Call& c) { (void)c;     Box* seed2_76373 = box(c[0]); 
return Value(function(w12392, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_76373), 0)}, 2));
}
// burst 79782
Value w12405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76450 = c[0]; Value z_76451 = c[1]; Value v_76452 = c[2]; Value col_76453 = c[3]; Value dir_76454 = c[4]; Value k_76455 = c[5]; 
Value rnd5_76456 = get(self, NM(1391), SITE(114180)); Value a2_76457 = ({ const Value t180265[] = {Value((std::fabs(num(v_76452)) / 28.0)), Value(0.3), Value(1.2)}; call(G.clamp11_2547, undefined, t180265, uint32_t(3)); });
{ double n3_76458 = Jround(((13.0 * num(k_76455)) * num(a2_76457)));
for (; ((({ const double t180267 = n3_76458; n3_76458 = (t180267 - 1.0); t180267; }) > 0.0) && ({ Value t180268 = lengthOf(get(self, NM(117), SITE(114181)), SITE(114182)); less(t180268, Value(G.MOST8_2551), 0); })); ) {
(void)({ const Value t180269 = get(self, NM(117), SITE(114183)); ({ const Value t180270[] = {made(SHAPE(1880), {Value((num(X_76450) - ((num(dir_76454) * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))) * 1.6))), Value((0.1 + (0.3 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(false), TX(2767), col_76453, call(rnd5_76456, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t180271 = self; const double t180273 = num(get(t180271, NM(126), SITE(114184))); const double t180274 = (t180273 + 1.0); set(t180271, NM(126), Value(t180274), SITE(114185)); t180273; }), 3.0)), Value(1.0), add(z_76451, Value(((num(call(rnd5_76456, undefined, nullptr, uint32_t(0))) - 0.5) * 2.4))), Value((num(v_76452) * (0.1 + (0.35 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0))))))), Value((1.0 + ((1.8 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))) * num(a2_76457)))), Value((1.0 + (1.3 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.3 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.7 + (0.5 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0))))))), Value(3.4), add(Value(1.5), call(rnd5_76456, undefined, nullptr, uint32_t(0)))})}; invoke(t180269, NM(2), SITE(114186), t180270, uint32_t(1)); }); });
} }
{ double n3_76459 = Jround(((12.0 * num(k_76455)) * num(a2_76457)));
for (; ((({ const double t180276 = n3_76459; n3_76459 = (t180276 - 1.0); t180276; }) > 0.0) && ({ Value t180277 = lengthOf(get(self, NM(117), SITE(114187)), SITE(114188)); less(t180277, Value(G.MOST8_2551), 0); })); ) {
(void)({ const Value t180278 = get(self, NM(117), SITE(114189)); ({ const Value t180279[] = {made(SHAPE(1878), {Value((num(X_76450) - (num(dir_76454) * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))))), add(z_76451, Value(((num(call(rnd5_76456, undefined, nullptr, uint32_t(0))) - 0.5) * 2.0))), Value(0.1), Value((num(v_76452) * (0.2 + (0.5 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0))))))), Value((1.5 + (3.0 * num(call(rnd5_76456, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(2.2), Value(true), TX(1956), col_76453, Value((0.03 + (0.06 * Jpow(num(call(rnd5_76456, undefined, nullptr, uint32_t(0))), 2.0)))), call(rnd5_76456, undefined, nullptr, uint32_t(0)), Value(0.0), Value(1.0), Value(1.0)})}; invoke(t180278, NM(2), SITE(114190), t180279, uint32_t(1)); }); });
} }
return undefined;
}
// function 80709
Value w12450(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76784 = c[0]; 
return ({ Arr* t180888 = array(2); spread(t180888, ({ const Value t180889[] = {({ const Value t180890[] = {element(r4_76784, 1.0)}; call(G.hex5_2577, undefined, t180890, uint32_t(1)); })}; call(G.lab_2589, undefined, t180889, uint32_t(1)); })); spread(t180888, ({ const Value t180891[] = {({ const Value t180892[] = {element(r4_76784, 2.0)}; call(G.hex5_2577, undefined, t180892, uint32_t(1)); })}; call(G.lab_2589, undefined, t180891, uint32_t(1)); })); Value{t180888}; });
}
// constructor 81094
Value w12468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t180985 = 0.0; set(self, NM(60), Value(t180985), SITE(114673)); t180985; });
(void)({ const double t180986 = 0.0; set(self, NM(103), Value(t180986), SITE(114674)); t180986; });
(void)({ const double t180987 = 0.0; set(self, NM(174), Value(t180987), SITE(114675)); t180987; });
return self;
}
// function 81998
Value w12528(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77229 = c.fn->held_()[0];  const Value t181891 = listOf(c[0]); Value x_77236 = element(t181891, 0.0); Value y_77237 = element(t181891, 1.0); Value i_77238 = c[1]; 
return listed({Value((num(x_77236) * 0.9)), Value(({ double t181893 = (num(y_77237) - 0.16); (t181893 - (0.1 * num(({ const Value t181892[] = {s2_77229, add(Value(30.0), i_77238)}; call(G.hash_268, undefined, t181892, uint32_t(2)); })))); }))});
}
// area4 82191
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77367 = c[0]; Value l_77368 = c[1]; Value X_77369 = c[2]; Value Y_77370 = c[3]; Value m3_77371 = c[4]; Value t182125 = c[5]; if (t182125.undef()) t182125 = Value(1.0); Value wide4_77372 = t182125; 
if (truthy(({ const bool t182126 = (equal(get(c2_77367, NM(537), SITE(115423)), Value(true)) && less(m3_77371, Value(2.0), 1)); !t182126 ? Value(t182126) : get(l_77368, NM(51), SITE(115424)); }))) {
(void)({ const Value t182127 = c2_77367; ({ const Value t182128[] = {({ const Value t182129[] = {get(l_77368, NM(51), SITE(115425))}; call(G.massOf_283, undefined, t182129, uint32_t(1)); }), X_77369, Y_77370, m3_77371, wide4_77372, G.BEND_2694}; invoke(t182127, NM(1463), SITE(115426), t182128, uint32_t(6)); }); });
} else {
(void)({ const Value t182130[] = {c2_77367, l_77368, X_77369, Y_77370, m3_77371, wide4_77372}; call(G.poly_2696, undefined, t182130, uint32_t(6)); });
}
return undefined;
}
// LANDS 87143
Value w12565(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_4153;
}
// liftstation 87833
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77875 = c[0]; Value i_77876 = c[1]; Value T6_77877 = c[2]; 
double dir_77878 = (less(({ const Value t183488 = T6_77877; ({ const Value t183489[] = {Value(1.0)}; invoke(t183488, NM(61), SITE(116193), t183489, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77879 = f419(K2_77875, T6_77877, made(SHAPE(1556), {Value(1.0), Value(dir_77878)})); const Value t183490 = K2_77875; needObject(t183490); Value c2_77880 = get(t183490, NM(186), SITE(116194)); Value css12_77881 = get(t183490, NM(479), SITE(116195));
Value s0_77882 = ({ Value t183495 = get(i_77876, NM(103), SITE(116196)); add(t183495, Value(({ double t183494 = ({ Value t183493 = get(T6_77877, NM(481), SITE(116197)); (num(t183493) - num(({ const Value t183491 = K2_77875; ({ const Value t183492[] = {get(i_77876, NM(103), SITE(116198)), get(i_77876, NM(522), SITE(116199))}; invoke(t183491, NM(523), SITE(116200), t183492, uint32_t(2)); }); }))); }); (t183494 / num(get(T6_77877, NM(302), SITE(116201)))); }))); }); double z1_77883 = Jmax(1200.0, (num(get(i_77876, NM(522), SITE(116202))) * 5.0)); double N8_77885 = 8.0; Value M7_77886 = ({ const Value t183496 = global(NM(122), SITE(116203)); ({ const Value t183497[] = {made(SHAPE(6), {Value((N8_77885 + 1.0))}), Value(function(w12621, "", 2, {Value(N8_77885), i_77876, Value(z1_77883), K2_77875, s0_77882, Value(dir_77878)}, 2))}; invoke(t183496, NM(123), SITE(116204), t183497, uint32_t(2)); }); });
double top3_77887 = 1000000000.0;
for (Walk t183498(M7_77886); t183498.next();) { Value q2_77896 = t183498.now();
{
(void)(top3_77887 = ({ double t183499 = top3_77887; Jmin(t183499, num(get(q2_77896, NM(8), SITE(116205)))); }));
(void)({ const double t183500 = top3_77887; set(q2_77896, NM(191), Value(t183500), SITE(116206)); t183500; });
(void)({ const double t183501 = (equal(q2_77896, element(M7_77886, 0.0)) ? 9.8 : 13.0); set(q2_77896, NM(140), Value(t183501), SITE(116207)); t183501; });
(void)({ const double t183502 = (equal(q2_77896, element(M7_77886, 0.0)) ? 1.4 : 2.6); set(q2_77896, NM(4), Value(t183502), SITE(116208)); t183502; });
}
}

{
Value q2_77904 = element(M7_77886, N8_77885); double w_77905 = (9.0 * num(get(q2_77904, NM(302), SITE(116209)))); double h4_77906 = (5.0 * num(get(q2_77904, NM(302), SITE(116210))));
(void)({ const Value t183505 = ({ const Value t183503 = T6_77877; ({ const Value t183504[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t183503, NM(484), SITE(116211), t183504, uint32_t(1)); }); }); set(c2_77880, NM(27), t183505, SITE(116212)); t183505; });
(void)({ const Value t183506 = c2_77880; ({ const Value t183507[] = {Value((num(get(q2_77904, NM(7), SITE(116213))) - w_77905)), Value((num(get(q2_77904, NM(191), SITE(116214))) - h4_77906)), Value((2.0 * w_77905)), Value(h4_77906)}; invoke(t183506, NM(46), SITE(116215), t183507, uint32_t(4)); }); });
(void)({ const Value t183510 = ({ const Value t183508 = T6_77877; ({ const Value t183509[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t183508, NM(484), SITE(116216), t183509, uint32_t(1)); }); }); set(c2_77880, NM(27), t183510, SITE(116217)); t183510; });
(void)({ const Value t183511 = c2_77880; ({ const Value t183512[] = {Value((num(get(q2_77904, NM(7), SITE(116218))) - (w_77905 * 1.1))), Value((num(get(q2_77904, NM(191), SITE(116219))) - (h4_77906 * 1.5))), Value((2.2 * w_77905)), Value((h4_77906 * 0.55))}; invoke(t183511, NM(46), SITE(116220), t183512, uint32_t(4)); }); });
}
{ double e_77907 = (N8_77885 - 1.0);
for (; (e_77907 >= 0.0); (e_77907 = (e_77907 - 1.0))) {
{
Value q2_77908 = element(M7_77886, (e_77907 + 1.0));
if (((e_77907 + 1.0) < N8_77885)) {
{
(void)({ const Value t183514 = f12622(q2_77908, css12_77881, K2_77875); set(c2_77880, NM(289), t183514, SITE(116221)); t183514; });
(void)({ const double t183515 = Jmax(0.8, (0.55 * num(get(q2_77908, NM(302), SITE(116222))))); set(c2_77880, NM(290), Value(t183515), SITE(116223)); t183515; });
(void)({ const Value t183516 = c2_77880; invoke(t183516, NM(119), SITE(116224), nullptr, uint32_t(0)); });
(void)({ const Value t183517 = c2_77880; ({ const Value t183518[] = {get(q2_77908, NM(7), SITE(116225)), get(q2_77908, NM(191), SITE(116226))}; invoke(t183517, NM(326), SITE(116227), t183518, uint32_t(2)); }); });
(void)({ const Value t183519 = c2_77880; ({ const Value t183520[] = {get(q2_77908, NM(7), SITE(116228)), Value(({ Value t183522 = get(q2_77908, NM(8), SITE(116229)); (num(t183522) - ({ Value t183521 = get(q2_77908, NM(140), SITE(116230)); (num(t183521) * num(get(q2_77908, NM(302), SITE(116231)))); })); }))}; invoke(t183519, NM(276), SITE(116232), t183520, uint32_t(2)); }); });
(void)({ const Value t183523 = c2_77880; ({ const Value t183524[] = {Value(({ Value t183526 = get(q2_77908, NM(7), SITE(116233)); (num(t183526) - ({ Value t183525 = get(q2_77908, NM(4), SITE(116234)); (num(t183525) * num(get(q2_77908, NM(302), SITE(116235)))); })); })), Value(({ Value t183528 = get(q2_77908, NM(8), SITE(116236)); (num(t183528) - ({ Value t183527 = get(q2_77908, NM(140), SITE(116237)); (num(t183527) * num(get(q2_77908, NM(302), SITE(116238)))); })); }))}; invoke(t183523, NM(326), SITE(116239), t183524, uint32_t(2)); }); });
(void)({ const Value t183529 = c2_77880; ({ const Value t183530[] = {({ Value t183532 = get(q2_77908, NM(7), SITE(116240)); add(t183532, Value(({ Value t183531 = get(q2_77908, NM(4), SITE(116241)); (num(t183531) * num(get(q2_77908, NM(302), SITE(116242)))); }))); }), Value(({ Value t183534 = get(q2_77908, NM(8), SITE(116243)); (num(t183534) - ({ Value t183533 = get(q2_77908, NM(140), SITE(116244)); (num(t183533) * num(get(q2_77908, NM(302), SITE(116245)))); })); }))}; invoke(t183529, NM(276), SITE(116246), t183530, uint32_t(2)); }); });
(void)({ const Value t183535 = c2_77880; invoke(t183535, NM(291), SITE(116247), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t183536 = f12622(element(M7_77886, e_77907), css12_77881, K2_77875); set(c2_77880, NM(289), t183536, SITE(116248)); t183536; });
(void)({ const double t183537 = Jmax(0.6, (0.1 * num(get(element(M7_77886, e_77907), NM(302), SITE(116249))))); set(c2_77880, NM(290), Value(t183537), SITE(116250)); t183537; });
(void)({ const Value t183538 = c2_77880; invoke(t183538, NM(119), SITE(116251), nullptr, uint32_t(0)); });
for (Walk t183539(listed({Value((-1.0)), Value(1.0)})); t183539.next();) { Value o_77909 = t183539.now();
{ double g_77910 = 0.0;
for (; (g_77910 <= 8.0); (g_77910 = (g_77910 + 1.0))) {
(void)({ const Value t183541 = c2_77880; const Value t183542 = element(t183541, (truthy(g_77910) ? TX(257) : TX(258))); ({ Arr* t183543 = array(1); spread(t183543, ({ double t183544 = e_77907; f12623(t183544, (g_77910 / 8.0), o_77909, M7_77886); })); const Value t183543r = call(t183542, t183541, t183543->a, uint32_t(t183543->n)); keep(t183543); t183543r; }); });
} }
}
(void)({ const Value t183545 = c2_77880; invoke(t183545, NM(291), SITE(116252), nullptr, uint32_t(0)); });
if ((less(get(K2_77875, NM(633), SITE(116253)), Value(8.0), 1) && less(get(K2_77875, NM(633), SITE(116254)), Value(22.0), 0))) {
for (Walk t183546(listed({Value((-1.0)), Value(1.0)})); t183546.next();) { Value o_77911 = t183546.now();
{ double j_77912 = 1.0;
for (; (j_77912 >= 0.0); (j_77912 = (j_77912 - 1.0))) {
{
double v_77913 = Jmod((Jmod(({ double t183548 = ((num(o_77911) * num(get(K2_77875, NM(507), SITE(116255)))) / 14.0); (t183548 + (j_77912 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t183549 = listOf(f12623(e_77907, v_77913, o_77911, M7_77886)); Value x_77914 = element(t183549, 0.0); Value y_77915 = element(t183549, 1.0); Value m3_77916 = ({ const Value t183550[] = {get(element(M7_77886, e_77907), NM(302), SITE(116256)), get(element(M7_77886, (e_77907 + 1.0)), NM(302), SITE(116257)), Value(v_77913)}; call(G.mix3_265, undefined, t183550, uint32_t(3)); });
if (less(m3_77916, Value(0.12), 0)) {
continue;
}
(void)({ const Value t183551 = get(P15_77879, NM(190), SITE(116258)); set(c2_77880, NM(289), t183551, SITE(116259)); t183551; });
(void)({ const double t183552 = Jmax(0.6, (0.1 * num(m3_77916))); set(c2_77880, NM(290), Value(t183552), SITE(116260)); t183552; });
(void)({ const Value t183553 = c2_77880; invoke(t183553, NM(119), SITE(116261), nullptr, uint32_t(0)); });
(void)({ const Value t183554 = c2_77880; ({ const Value t183555[] = {x_77914, y_77915}; invoke(t183554, NM(326), SITE(116262), t183555, uint32_t(2)); }); });
(void)({ const Value t183556 = c2_77880; ({ const Value t183557[] = {x_77914, add(y_77915, Value((1.5 * num(m3_77916))))}; invoke(t183556, NM(276), SITE(116263), t183557, uint32_t(2)); }); });
(void)({ const Value t183558 = c2_77880; invoke(t183558, NM(291), SITE(116264), nullptr, uint32_t(0)); });
(void)({ const Value t183561 = ({ const Value t183559 = T6_77877; ({ const Value t183560[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t183559, NM(484), SITE(116265), t183560, uint32_t(1)); }); }); set(c2_77880, NM(27), t183561, SITE(116266)); t183561; });
(void)({ const Value t183562 = c2_77880; ({ const Value t183563[] = {Value((num(x_77914) - (1.1 * num(m3_77916)))), add(y_77915, Value((1.5 * num(m3_77916)))), Value((2.2 * num(m3_77916))), Value((2.3 * num(m3_77916)))}; invoke(t183562, NM(46), SITE(116267), t183563, uint32_t(4)); }); });
(void)({ const Value t183571 = ({ const Value t183564[] = {({ const Value t183565 = K2_77875; ({ const Value t183566[] = {({ const Value t183567 = get(K2_77875, NM(207), SITE(116268)); ({ const Value t183568[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t183567, NM(193), SITE(116269), t183568, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t183569 = get(K2_77875, NM(207), SITE(116270)); ({ const Value t183570[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t183569, NM(220), SITE(116271), t183570, uint32_t(4)); }); }))))}; invoke(t183565, NM(480), SITE(116272), t183566, uint32_t(3)); }); })}; call(css12_77881, undefined, t183564, uint32_t(1)); }); set(c2_77880, NM(27), t183571, SITE(116273)); t183571; });
(void)({ const Value t183572 = c2_77880; ({ const Value t183573[] = {Value((num(x_77914) - (0.9 * num(m3_77916)))), add(y_77915, Value((1.8 * num(m3_77916)))), Value((1.8 * num(m3_77916))), Value((0.9 * num(m3_77916)))}; invoke(t183572, NM(46), SITE(116274), t183573, uint32_t(4)); }); });
if (less(m3_77916, Value(1.2), 1)) {
{
(void)({ const Value t183574 = get(T6_77877, NM(49), SITE(116275)); set(c2_77880, NM(289), t183574, SITE(116276)); t183574; });
(void)({ const double t183575 = 0.7; set(c2_77880, NM(290), Value(t183575), SITE(116277)); t183575; });
(void)({ const Value t183576 = c2_77880; ({ const Value t183577[] = {Value((num(x_77914) - (1.1 * num(m3_77916)))), add(y_77915, Value((1.5 * num(m3_77916)))), Value((2.2 * num(m3_77916))), Value((2.3 * num(m3_77916)))}; invoke(t183576, NM(607), SITE(116278), t183577, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t183578 = P15_77879; ({ const Value t183579[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t183578, NM(487), SITE(116279), t183579, uint32_t(2)); }); });
(void)({ const Value t183580 = P15_77879; ({ const Value t183581[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t183582 = K2_77875; ({ const Value t183583[] = {({ const Value t183584 = K2_77875; ({ const Value t183585[] = {({ const Value t183586 = get(K2_77875, NM(207), SITE(116280)); ({ const Value t183587[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t183586, NM(193), SITE(116281), t183587, uint32_t(1)); }); }), G.WARM3_1031, Value((0.5 * num(({ const Value t183588 = get(K2_77875, NM(207), SITE(116282)); ({ const Value t183589[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t183588, NM(220), SITE(116283), t183589, uint32_t(4)); }); }))))}; invoke(t183584, NM(480), SITE(116284), t183585, uint32_t(3)); }); })}; invoke(t183582, NM(479), SITE(116285), t183583, uint32_t(1)); }); })}; invoke(t183580, NM(487), SITE(116286), t183581, uint32_t(2)); }); });
(void)({ const Value t183590 = P15_77879; ({ const Value t183591[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_77876, NM(516), SITE(116287)), made(SHAPE(511), {Value(1.0), Value(0.9)})}; invoke(t183590, NM(495), SITE(116288), t183591, uint32_t(10)); }); });
(void)({ const Value t183592 = P15_77879; ({ const Value t183593[] = {TX(12334), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t183592, NM(39), SITE(116289), t183593, uint32_t(5)); }); });
return undefined;
}
// at19 87835
Value f12620(double u_77890, Value i_77876, double z1_77883, Value K2_77875, Value s0_77882, double dir_77878) { 
double z_77891 = ({ Value t183594 = get(i_77876, NM(522), SITE(116290)); (num(t183594) * Jpow((z1_77883 / num(get(i_77876, NM(522), SITE(116291)))), u_77890)); }); double m3_77892 = ({ Value t183595 = get(K2_77875, NM(116), SITE(116292)); (num(t183595) / num(add(Value(z_77891), get(K2_77875, NM(517), SITE(116293))))); }); Value a2_77893 = add(s0_77882, Value((dir_77878 * (13.0 + (0.42 * (z_77891 - num(get(i_77876, NM(522), SITE(116294)))))))));
return made(SHAPE(1893), {Value(m3_77892), ({ const Value t183596 = K2_77875; ({ const Value t183597[] = {a2_77893, Value(z_77891)}; invoke(t183596, NM(523), SITE(116295), t183597, uint32_t(2)); }); }), ({ const Value t183598 = K2_77875; ({ const Value t183599[] = {({ const Value t183600 = get(K2_77875, NM(104), SITE(116296)); ({ const Value t183601[] = {a2_77893, Value(z_77891)}; invoke(t183600, NM(81), SITE(116297), t183601, uint32_t(2)); }); }), Value(z_77891)}; invoke(t183598, NM(524), SITE(116298), t183599, uint32_t(2)); }); })});
}
// snowy 88016
Value w12638(const Call& c) { (void)c;     Value K2_77994 = c[0]; 
return Value(less(get(K2_77994, NM(559), SITE(116442)), Value(0.4), 1));
}
// lake2 88417
Value w12693(const Call& c) { (void)c;     Value V5_78225 = c[0]; Value low9_78226 = c[1]; Value more8_78227 = c[2]; Value soft9_78228 = c[3]; 
return Value(function(w12694, "", 6, {V5_78225, soft9_78228, low9_78226, more8_78227}, 2));
}
// function 89353
Value w12802(const Call& c) { (void)c;   const Value P15_78694 = c.fn->held_()[0];  const Value t185287 = listOf(c[0]); Value t_78695 = element(t185287, 0.0); Value a2_78696 = element(t185287, 1.0); 
(void)({ const Value t185288 = P15_78694; ({ const Value t185289[] = {Value((num(a2_78696) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t185288, NM(488), SITE(117361), t185289, uint32_t(5)); }); });
(void)({ const Value t185290 = P15_78694; ({ const Value t185291[] = {Value((num(a2_78696) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t185290, NM(488), SITE(117362), t185291, uint32_t(5)); }); });
(void)({ const Value t185292 = P15_78694; ({ const Value t185293[] = {t_78695, a2_78696, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t185292, NM(39), SITE(117363), t185293, uint32_t(5)); }); });
return undefined;
}
// shop 89851
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78858 = c[0]; Value i_78859 = c[1]; Value B14_78860 = c[2]; Value T6_78861 = c[3]; 
const Value t185596 = K2_78858; needObject(t185596); Value c2_78862 = get(t185596, NM(186), SITE(117553)); Value css12_78863 = get(t185596, NM(479), SITE(117554));
(void)({ Value t185601 = ({ const Value t185597 = B14_78860; ({ const Value t185598[] = {Value((-9.4))}; invoke(t185597, NM(481), SITE(117555), t185598, uint32_t(1)); }); }); Value t185602 = ({ const Value t185599 = B14_78860; ({ const Value t185600[] = {Value(0.0)}; invoke(t185599, NM(485), SITE(117556), t185600, uint32_t(1)); }); }); Value t185603 = get(B14_78860, NM(302), SITE(117557)); f536(K2_78858, t185601, t185602, t185603, made(SHAPE(1923), {Value(13.0), Value(2.0), get(i_78859, NM(516), SITE(117558)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t185604 = B14_78860; ({ const Value t185605[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t185606 = T6_78861; ({ const Value t185607[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t185606, NM(892), SITE(117559), t185607, uint32_t(1)); }); })}; invoke(t185604, NM(120), SITE(117560), t185605, uint32_t(5)); }); });
(void)({ const Value t185608 = T6_78861; ({ const Value t185609[] = {B14_78860}; invoke(t185608, NM(647), SITE(117561), t185609, uint32_t(1)); }); });
(void)({ const Value t185610 = c2_78862; invoke(t185610, NM(35), SITE(117562), nullptr, uint32_t(0)); });
(void)({ const Value t185611 = B14_78860; ({ const Value t185612[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t185613 = T6_78861; ({ const Value t185614[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t185613, NM(892), SITE(117563), t185614, uint32_t(1)); }); })}; invoke(t185611, NM(120), SITE(117564), t185612, uint32_t(5)); }); });
(void)({ const Value t185615 = B14_78860; ({ const Value t185616[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t185617 = T6_78861; ({ const Value t185618[] = {(less(get(K2_78858, NM(559), SITE(117565)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t185617, NM(892), SITE(117566), t185618, uint32_t(1)); }); })}; invoke(t185615, NM(509), SITE(117567), t185616, uint32_t(2)); }); });
for (Walk t185619(listed({Value(5.0), Value(7.4)})); t185619.next();) { Value x_78864 = t185619.now();
{
(void)({ const Value t185620 = B14_78860; ({ const Value t185621[] = {x_78864, Value(0.9), Value(1.7), Value(1.3), ({ const Value t185622 = T6_78861; ({ const Value t185623[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t185622, NM(892), SITE(117568), t185623, uint32_t(1)); }); })}; invoke(t185620, NM(120), SITE(117569), t185621, uint32_t(5)); }); });
(void)({ const Value t185624 = B14_78860; ({ const Value t185625[] = {x_78864, Value(0.9), Value(1.7), Value(1.3), ({ const Value t185626 = T6_78861; ({ const Value t185627[] = {Value(0.9)}; invoke(t185626, NM(470), SITE(117570), t185627, uint32_t(1)); }); }), Value(false)}; invoke(t185624, NM(120), SITE(117571), t185625, uint32_t(6)); }); });
(void)({ const Value t185628 = B14_78860; ({ const Value t185629[] = {listed({listed({listed({add(x_78864, Value(0.85)), Value(0.9)}), listed({add(x_78864, Value(0.85)), Value(2.2)})}), listed({listed({x_78864, Value(1.6)}), listed({add(x_78864, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t185628, NM(210), SITE(117572), t185629, uint32_t(3)); }); });
for (Walk t185630(listed({Value(0.0), Value(1.0)})); t185630.next();) { Value s2_78865 = t185630.now();
(void)({ const Value t185631 = B14_78860; ({ const Value t185632[] = {listed({listed({add(x_78864, Value((num(s2_78865) * 1.7))), Value(0.9)}), listed({add(x_78864, Value((num(s2_78865) * 1.7))), Value(2.2)}), listed({add(x_78864, Value((truthy(s2_78865) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_78864, Value((truthy(s2_78865) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t185633 = T6_78861; ({ const Value t185634[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t185633, NM(892), SITE(117573), t185634, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t185631, NM(509), SITE(117574), t185632, uint32_t(4)); }); });
}
(void)({ const Value t185635 = B14_78860; ({ const Value t185636[] = {Value((num(x_78864) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t185637 = T6_78861; ({ const Value t185638[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t185637, NM(892), SITE(117575), t185638, uint32_t(1)); }); })}; invoke(t185635, NM(120), SITE(117576), t185636, uint32_t(5)); }); });
(void)({ const Value t185639 = B14_78860; ({ const Value t185640[] = {add(x_78864, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t185641 = T6_78861; ({ const Value t185642[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t185641, NM(892), SITE(117577), t185642, uint32_t(1)); }); })}; invoke(t185639, NM(120), SITE(117578), t185640, uint32_t(5)); }); });
}
}
(void)({ const Value t185643 = B14_78860; ({ const Value t185644[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t185645 = T6_78861; ({ const Value t185646[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t185645, NM(892), SITE(117579), t185646, uint32_t(1)); }); })}; invoke(t185643, NM(120), SITE(117580), t185644, uint32_t(5)); }); });
(void)({ const Value t185647 = B14_78860; ({ const Value t185648[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t185649 = T6_78861; ({ const Value t185650[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t185649, NM(892), SITE(117581), t185650, uint32_t(1)); }); })}; invoke(t185647, NM(120), SITE(117582), t185648, uint32_t(5)); }); });
(void)({ const Value t185651 = B14_78860; ({ const Value t185652[] = {(truthy(({ const bool t185658 = (Jmod(num(get(i_78859, NM(516), SITE(117585))), 3.0) == 2.0); !t185658 ? Value(t185658) : ({ const Value t185655 = listed({TX(624), TX(1161), TX(1118)}); ({ const Value t185656[] = {({ const Value t185657[] = {get(K2_78858, NM(515), SITE(117586)), get(i_78859, NM(103), SITE(117587))}; call(G.peopleAt_1189, undefined, t185657, uint32_t(2)); })}; invoke(t185655, NM(443), SITE(117588), t185656, uint32_t(1)); }); }); })) ? TX(12495) : ({ const Value t185654 = ({ const Value t185653[] = {get(K2_78858, NM(515), SITE(117583)), get(i_78859, NM(103), SITE(117584)), TX(54)}; call(G.wordAt_1196, undefined, t185653, uint32_t(3)); }); truthy(t185654) ? t185654 : TX(522); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t185659[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_78863, undefined, t185659, uint32_t(2)); }), Value(700.0)}; invoke(t185651, NM(39), SITE(117589), t185652, uint32_t(6)); }); });
{ double e_78866 = 0.0;
for (; (e_78866 < 5.0); (e_78866 = (e_78866 + 1.0))) {
{ double q2_78867 = 0.0;
for (; ({ double t185662 = q2_78867; (t185662 < (3.0 - double(i32(e_78866) & i32(1.0)))); }); (q2_78867 = (q2_78867 + 1.0))) {
{
(void)({ const Value t185663 = c2_78862; invoke(t185663, NM(119), SITE(117590), nullptr, uint32_t(0)); });
(void)({ const Value t185664 = c2_78862; ({ const Value t185665[] = {({ const Value t185666 = B14_78860; ({ const Value t185667[] = {Value((12.4 + (e_78866 * 0.32)))}; invoke(t185666, NM(481), SITE(117591), t185667, uint32_t(1)); }); }), ({ const Value t185668 = B14_78860; ({ const Value t185669[] = {Value((0.16 + (q2_78867 * 0.3)))}; invoke(t185668, NM(485), SITE(117592), t185669, uint32_t(1)); }); }), Value((0.15 * num(get(B14_78860, NM(302), SITE(117593))))), Value(0.0), Value(7.0)}; invoke(t185664, NM(275), SITE(117594), t185665, uint32_t(5)); }); });
(void)({ const Value t185673 = ({ const Value t185670[] = {({ const Value t185671 = T6_78861; ({ const Value t185672[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t185671, NM(892), SITE(117595), t185672, uint32_t(1)); }); })}; call(css12_78863, undefined, t185670, uint32_t(1)); }); set(c2_78862, NM(27), t185673, SITE(117596)); t185673; });
(void)({ const Value t185674 = c2_78862; invoke(t185674, NM(204), SITE(117597), nullptr, uint32_t(0)); });
(void)({ const Value t185675 = get(T6_78861, NM(190), SITE(117598)); set(c2_78862, NM(289), t185675, SITE(117599)); t185675; });
(void)({ const double t185676 = 0.6; set(c2_78862, NM(290), Value(t185676), SITE(117600)); t185676; });
(void)({ const Value t185677 = c2_78862; invoke(t185677, NM(291), SITE(117601), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t185682 = ({ const Value t185678 = B14_78860; ({ const Value t185679[] = {Value((-11.4))}; invoke(t185678, NM(481), SITE(117602), t185679, uint32_t(1)); }); }); Value t185683 = ({ const Value t185680 = B14_78860; ({ const Value t185681[] = {Value(0.0)}; invoke(t185680, NM(485), SITE(117603), t185681, uint32_t(1)); }); }); Value t185684 = get(B14_78860, NM(302), SITE(117604)); f535(K2_78858, t185682, t185683, t185684, 7.0, get(i_78859, NM(516), SITE(117605))); });
(void)({ const Value t185685 = c2_78862; invoke(t185685, NM(40), SITE(117606), nullptr, uint32_t(0)); });
return undefined;
}
// dino 91459
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79717 = c[0]; Value q2_79718 = c[1]; Value T6_79719 = c[2]; 
Value P15_79720 = ({ const Value t188101[] = {K2_79717, q2_79718, T6_79719}; call(G.straight2_2888, undefined, t188101, uint32_t(3)); }); Value g_79721 = ({ const Value t188102 = T6_79719; ({ const Value t188103[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t188102, NM(204), SITE(119109), t188103, uint32_t(1)); }); }); Value d_79722 = ({ const Value t188104 = T6_79719; ({ const Value t188105[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t188104, NM(204), SITE(119110), t188105, uint32_t(1)); }); });
(void)({ const Value t188106 = T6_79719; ({ const Value t188107[] = {get(T6_79719, NM(7), SITE(119111)), get(T6_79719, NM(8), SITE(119112)), Value(5.0)}; invoke(t188106, NM(239), SITE(119113), t188107, uint32_t(3)); }); });
(void)({ const Value t188108 = P15_79720; ({ const Value t188109[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_79722}; invoke(t188108, NM(487), SITE(119114), t188109, uint32_t(2)); }); });
(void)({ const Value t188110 = P15_79720; ({ const Value t188111[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_79722}; invoke(t188110, NM(487), SITE(119115), t188111, uint32_t(2)); }); });
(void)({ const Value t188112 = P15_79720; ({ const Value t188113[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_79721}; invoke(t188112, NM(487), SITE(119116), t188113, uint32_t(2)); }); });
(void)({ const Value t188114 = P15_79720; ({ const Value t188115[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_79721}; invoke(t188114, NM(487), SITE(119117), t188115, uint32_t(2)); }); });
(void)({ const Value t188116 = P15_79720; ({ const Value t188117[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_79721}; invoke(t188116, NM(487), SITE(119118), t188117, uint32_t(2)); }); });
(void)({ const Value t188118 = P15_79720; ({ const Value t188119[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t188120 = K2_79717; ({ const Value t188121[] = {G.BLACK9_2844, Value(0.9)}; invoke(t188120, NM(479), SITE(119119), t188121, uint32_t(2)); }); })}; invoke(t188118, NM(349), SITE(119120), t188119, uint32_t(4)); }); });
(void)({ const Value t188122 = P15_79720; ({ const Value t188123[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t188124 = K2_79717; ({ const Value t188125[] = {G.BLACK9_2844, Value(0.4)}; invoke(t188124, NM(479), SITE(119121), t188125, uint32_t(2)); }); }), Value(0.9)}; invoke(t188122, NM(210), SITE(119122), t188123, uint32_t(3)); }); });
(void)({ const Value t188126 = P15_79720; ({ const Value t188127[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_79722}; invoke(t188126, NM(488), SITE(119123), t188127, uint32_t(5)); }); });
(void)({ const Value t188128 = P15_79720; ({ const Value t188129[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t188130 = T6_79719; ({ const Value t188131[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t188130, NM(204), SITE(119124), t188131, uint32_t(1)); }); })}; invoke(t188128, NM(488), SITE(119125), t188129, uint32_t(5)); }); });
(void)({ const Value t188132 = P15_79720; ({ const Value t188133[] = {TX(12597), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t188134 = K2_79717; ({ const Value t188135[] = {G.BLACK9_2844, Value(0.8)}; invoke(t188134, NM(479), SITE(119126), t188135, uint32_t(2)); }); })}; invoke(t188132, NM(39), SITE(119127), t188133, uint32_t(5)); }); });
(void)({ const Value t188136 = K2_79717; ({ const Value t188137[] = {add(get(q2_79718, NM(103), SITE(119128)), Value(7.6)), Value((num(get(q2_79718, NM(522), SITE(119129))) - 1.0)), ({ Obj* t188138 = object(3); copyInto(t188138, ({ const Value t188139 = K2_79717; ({ const Value t188140[] = {get(q2_79718, NM(532), SITE(119130))}; invoke(t188139, NM(578), SITE(119131), t188140, uint32_t(1)); }); })); t188138->put(NM(361), TX(1417)); t188138->put(NM(370), Value((-1.0))); Value{t188138}; })}; invoke(t188136, NM(579), SITE(119132), t188137, uint32_t(3)); }); });
return undefined;
}
// function 91920
Value w13060(const Call& c) { (void)c;     Value s2_79995 = c[0]; 
return f9(s2_79995, 0.135, 0.0105, 6.0, undefined);
}
// hue2 92259
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80023 = c[0]; Value k_80024 = c[1]; Value t188703 = c[2]; if (t188703.undef()) t188703 = Value(26.0); Value slow5_80025 = t188703; 
double u_80026 = ({ double t188704 = (num(get(K2_80023, NM(507), SITE(119404))) / num(slow5_80025)); (t188704 + (num(k_80024) * 3.7)); }); double i_80027 = std::floor(u_80026); Value t_80028 = ({ const Value t188705[] = {Value((u_80026 - i_80027)), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t188705, uint32_t(3)); });
return ({ const Value t188706 = K2_80023; ({ const Value t188707[] = {({ Value t188708 = G.HUES2_2935; element(t188708, Jmod((Jmod(num(add(Value((i_80027 * 3.0)), k_80024)), 7.0) + 7.0), 7.0)); }), ({ Value t188709 = G.HUES2_2935; element(t188709, Jmod((Jmod(num(add(Value(((i_80027 + 1.0) * 3.0)), k_80024)), 7.0) + 7.0), 7.0)); }), t_80028}; invoke(t188706, NM(480), SITE(119405), t188707, uint32_t(3)); }); });
}
// function 92683
Value w13095(const Call& c) { Globals& G = *now_; (void)c;     const Value t188889 = listOf(c[0]); Value k_80136 = element(t188889, 0.0); Value f3_80137 = element(t188889, 1.0); 
return listed({k_80136, (truthy(({ const Value t188892 = G.FLOAT2_2959; ({ const Value t188893[] = {k_80136}; invoke(t188892, NM(443), SITE(119557), t188893, uint32_t(1)); }); })) ? f3_80137 : ({ const Value t188890 = global(NM(50), SITE(119555)); ({ const Value t188891[] = {Value(function(w13096, "", 3, {f3_80137}, 2)), made(SHAPE(1002), {f3_80137})}; invoke(t188890, NM(55), SITE(119556), t188891, uint32_t(2)); }); }))});
}
// fall 92699
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value e_80149 = c[0]; 
return ({ const bool t188915 = (less(get(e_80149, NM(560), SITE(119576)), Value(255.0), 1) && less(get(e_80149, NM(560), SITE(119577)), Value(300.0), 0)); !t188915 ? Value(t188915) : ({ const Value t188914[] = {e_80149}; call(G.day4_2960, undefined, t188914, uint32_t(1)); }); });
}
// species 93634
Value w13141(const Call& c) { (void)c;     Value r4_80241 = c[0]; Value d_80242 = c[1]; Value H7_80243 = c[2]; 
return (less(H7_80243, Value(1990.0), 0) ? listed({TX(26), Value(0.5), Value(1.4)}) : (less(r4_80241, Value(0.34), 0) ? listed({TX(2568), Value(11.0), Value(24.0)}) : (less(r4_80241, Value(0.62), 0) ? listed({TX(2569), Value(3.0), Value(6.4)}) : (less(r4_80241, Value(0.8), 0) ? listed({TX(503), Value(2.4), Value(5.4)}) : (less(r4_80241, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(504), Value(0.5), Value(1.6)}))))));
}
// stampmill 94004
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80498 = c[0]; Value i_80499 = c[1]; Value T6_80500 = c[2]; 
Value P15_80501 = ({ const Value t189545[] = {K2_80498, T6_80500, made(SHAPE(273), {Value((less(({ const Value t189546 = T6_80500; ({ const Value t189547[] = {Value(1.0)}; invoke(t189546, NM(61), SITE(119905), t189547, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189545, uint32_t(3)); });
(void)({ const Value t189548 = P15_80501; ({ const Value t189549[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t189550 = K2_80498; ({ const Value t189551[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t189550, NM(512), SITE(119906), t189551, uint32_t(2)); }); })}; invoke(t189548, NM(487), SITE(119907), t189549, uint32_t(2)); }); });
(void)({ const Value t189552[] = {K2_80498, P15_80501, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade5_3015, undefined, t189552, uint32_t(5)); });
{ double e_80502 = 0.0;
for (; (e_80502 < 4.0); (e_80502 = (e_80502 + 1.0))) {
{
double a2_80503 = ((-20.0) + (e_80502 * 9.0)); double b_80504 = (1.0 + (e_80502 * 5.0));
(void)({ const Value t189554 = P15_80501; ({ const Value t189555[] = {Value(a2_80503), Value((b_80504 - 2.0)), Value(10.0), Value(8.0), ({ Value t189556 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t189556, e_80502); })}; invoke(t189554, NM(488), SITE(119908), t189555, uint32_t(5)); }); });
(void)({ const Value t189557 = P15_80501; ({ const Value t189558[] = {listed({listed({Value((a2_80503 - 0.8)), Value((b_80504 + 5.0))}), listed({Value((a2_80503 - 0.8)), Value((b_80504 + 5.4))}), listed({Value((a2_80503 + 10.6)), Value((b_80504 + 8.8))}), listed({Value((a2_80503 + 10.6)), Value((b_80504 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t189557, NM(487), SITE(119909), t189558, uint32_t(2)); }); });
if (less(get(P15_80501, NM(302), SITE(119910)), Value(1.6), 1)) {
(void)({ const Value t189559 = P15_80501; ({ const Value t189560[] = {({ const Value t189561 = global(NM(122), SITE(119911)); ({ const Value t189562[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13187, "", 2, {Value(a2_80503), Value(b_80504)}, 2))}; invoke(t189561, NM(123), SITE(119912), t189562, uint32_t(2)); }); }), ({ const Value t189563 = K2_80498; ({ const Value t189564[] = {G.BLACK3_1032, Value(0.2)}; invoke(t189563, NM(479), SITE(119913), t189564, uint32_t(2)); }); }), Value(0.6)}; invoke(t189559, NM(210), SITE(119914), t189560, uint32_t(3)); }); });
}
(void)({ const Value t189565 = P15_80501; ({ const Value t189566[] = {Value((a2_80503 + 2.0)), Value((b_80504 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t189567 = get(i_80499, NM(516), SITE(119915)); add(t189567, Value(e_80502)); }), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t189565, NM(495), SITE(119916), t189566, uint32_t(10)); }); });
}
} }
(void)({ const Value t189568 = P15_80501; ({ const Value t189569[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t189568, NM(487), SITE(119917), t189569, uint32_t(2)); }); });
(void)({ const Value t189570 = P15_80501; ({ const Value t189571[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t189570, NM(210), SITE(119918), t189571, uint32_t(3)); }); });
(void)({ const Value t189572 = P15_80501; ({ const Value t189573[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t189572, NM(349), SITE(119919), t189573, uint32_t(4)); }); });
(void)({ const Value t189574 = P15_80501; ({ const Value t189575[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_3006}; invoke(t189574, NM(488), SITE(119920), t189575, uint32_t(5)); }); });
return undefined;
}
// archdam 94411
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80741 = c[0]; Value i_80742 = c[1]; Value T6_80743 = c[2]; 
Value o_80744 = ({ const Value t190284[] = {K2_80741, i_80742, T6_80743, Value(40.0)}; call(G.across_2723, undefined, t190284, uint32_t(4)); });
if (!truthy(o_80744)) {
return undefined;
}
Value up6_80745 = (truthy(get(i_80742, NM(1754), SITE(120369))) ? Value(0.0) : ({ const Value t190285[] = {K2_80741, get(i_80742, NM(103), SITE(120365)), get(o_80744, NM(522), SITE(120366)), get(get(o_80744, NM(329), SITE(120367)), NM(677), SITE(120368))}; call(G.hidden_3010, undefined, t190285, uint32_t(4)); }));
if (less(up6_80745, Value(60.0), 1)) {
return undefined;
}
Value P15_80746 = ({ const Value t190286[] = {K2_80741, ({ Obj* t190287 = object(2); copyInto(t190287, get(o_80744, NM(807), SITE(120370))); t190287->put(NM(8), Value(({ Value t190288 = get(get(o_80744, NM(807), SITE(120371)), NM(8), SITE(120372)); (num(t190288) - (num(up6_80745) * num(get(get(o_80744, NM(807), SITE(120373)), NM(302), SITE(120374))))); }))); Value{t190287}; }), made(SHAPE(1560), {Value(Jmax(1.0, (0.95 / num(get(get(o_80744, NM(807), SITE(120375)), NM(302), SITE(120376)))))), Value((less(({ const Value t190289 = T6_80743; ({ const Value t190290[] = {Value(1.0)}; invoke(t190289, NM(61), SITE(120377), t190290, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190286, uint32_t(3)); }); Value rock3_80747 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_80748 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t190291 = P15_80746; ({ const Value t190292[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80746, NM(302), SITE(120378))))))}; invoke(t190291, NM(210), SITE(120379), t190292, uint32_t(3)); }); });
Value arch4_80749 = Value(array()); Value st6_80750 = Value(array());
{ double e_80751 = 0.0;
for (; (e_80751 <= 20.0); (e_80751 = (e_80751 + 1.0))) {
{
double u_80752 = (((e_80751 / 20.0) * 2.0) - 1.0); double y_80753 = (14.0 + (58.0 * (1.0 - (u_80752 * u_80752))));
(void)({ const Value t190294 = arch4_80749; ({ const Value t190295[] = {listed({Value((u_80752 * 118.0)), Value(y_80753)})}; invoke(t190294, NM(2), SITE(120380), t190295, uint32_t(1)); }); });
if ((Jmod(e_80751, 2.0) == 0.0)) {
(void)({ const Value t190296 = st6_80750; ({ const Value t190297[] = {listed({listed({Value((u_80752 * 118.0)), Value(y_80753)}), listed({Value((u_80752 * 118.0)), Value(78.0)})})}; invoke(t190296, NM(2), SITE(120381), t190297, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t190298 = P15_80746; ({ const Value t190299[] = {listed({arch4_80749}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_80746, NM(302), SITE(120382))))))}; invoke(t190298, NM(210), SITE(120383), t190299, uint32_t(3)); }); });
(void)({ const Value t190300 = P15_80746; ({ const Value t190301[] = {st6_80750, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t190300, NM(210), SITE(120384), t190301, uint32_t(3)); }); });
for (Walk t190302(listed({Value((-1.0)), Value(1.0)})); t190302.next();) { Value d_80754 = t190302.now();
{
Value l_80755 = listed({listed({Value((num(d_80754) * 260.0)), Value((-20.0))})});
{ double e_80756 = 0.0;
for (; (e_80756 <= 10.0); (e_80756 = (e_80756 + 1.0))) {
(void)({ const Value t190304 = l_80755; ({ const Value t190305[] = {listed({Value((num(d_80754) * (250.0 - (e_80756 * 17.0)))), Value(({ double t190307 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_80756 / 10.0) * 0.62) + 0.02))))); (t190307 * (0.8 + (0.3 * num(({ const Value t190306[] = {get(i_80742, NM(516), SITE(120385)), Value(e_80756), add(d_80754, Value(1.0))}; call(G.hash_268, undefined, t190306, uint32_t(3)); }))))); }))})}; invoke(t190304, NM(2), SITE(120386), t190305, uint32_t(1)); }); });
} }
(void)({ const Value t190308 = l_80755; ({ const Value t190309[] = {listed({Value((num(d_80754) * 72.0)), Value(40.0)}), listed({Value((num(d_80754) * 66.0)), Value(18.0)}), listed({Value((num(d_80754) * 62.0)), Value((-20.0))})}; invoke(t190308, NM(2), SITE(120387), t190309, uint32_t(3)); }); });
(void)({ const Value t190310[] = {K2_80741, P15_80746, l_80755, rock3_80747, Value(9.0), Value(0.13)}; call(G.beds_3014, undefined, t190310, uint32_t(6)); });
(void)({ const Value t190311 = P15_80746; ({ const Value t190312[] = {listed({listed({Value((num(d_80754) * 66.0)), Value((-2.0))}), listed({Value((num(d_80754) * 66.0)), Value(9.0)}), listed({Value((num(d_80754) * 250.0)), Value(9.0)}), listed({Value((num(d_80754) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t190311, NM(487), SITE(120388), t190312, uint32_t(3)); }); });
}
}
(void)({ const Value t190313 = P15_80746; ({ const Value t190314[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_80748}; invoke(t190313, NM(487), SITE(120389), t190314, uint32_t(2)); }); });
(void)({ const Value t190315 = P15_80746; ({ const Value t190316[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t190315, NM(488), SITE(120390), t190316, uint32_t(5)); }); });
for (Walk t190317(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t190317.next();) { Value a2_80757 = t190317.now();
{
(void)({ const Value t190318 = P15_80746; ({ const Value t190319[] = {Value((num(a2_80757) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_80748, Value(7.6)}; invoke(t190318, NM(496), SITE(120391), t190319, uint32_t(6)); }); });
(void)({ const Value t190320 = P15_80746; ({ const Value t190321[] = {Value((num(a2_80757) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t190320, NM(488), SITE(120392), t190321, uint32_t(5)); }); });
(void)({ const Value t190322 = P15_80746; ({ const Value t190323[] = {listed({listed({Value((num(a2_80757) - 3.0)), Value(25.0)}), listed({Value((num(a2_80757) - 1.4)), Value(28.6)}), listed({add(a2_80757, Value(1.4)), Value(28.6)}), listed({add(a2_80757, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t190322, NM(487), SITE(120393), t190323, uint32_t(2)); }); });
(void)({ const Value t190324 = P15_80746; ({ const Value t190325[] = {Value((num(a2_80757) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_80742, NM(516), SITE(120394)), a2_80757), made(SHAPE(514), {Value(1.0)})}; invoke(t190324, NM(495), SITE(120395), t190325, uint32_t(10)); }); });
(void)({ const Value t190326 = P15_80746; ({ const Value t190327[] = {listed({listed({Value((num(a2_80757) - 4.0)), Value(0.0)}), listed({Value((num(a2_80757) - 4.0)), Value(24.0)}), listed({add(a2_80757, Value(4.0)), Value(24.0)}), listed({add(a2_80757, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t190326, NM(493), SITE(120396), t190327, uint32_t(3)); }); });
}
}
{ double e_80758 = 0.0;
for (; (e_80758 < 9.0); (e_80758 = (e_80758 + 1.0))) {
(void)({ const Value t190329 = P15_80746; ({ const Value t190330[] = {Value(((-64.0) + (e_80758 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t190329, NM(133), SITE(120397), t190330, uint32_t(4)); }); });
} }
(void)({ const Value t190331[] = {K2_80741, P15_80746, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190331, uint32_t(6)); });
return undefined;
}
// oldsawmill 94640
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80858 = c[0]; Value i_80859 = c[1]; Value T6_80860 = c[2]; 
Value P15_80861 = ({ const Value t190667[] = {K2_80858, T6_80860, made(SHAPE(273), {Value((less(({ const Value t190668 = T6_80860; ({ const Value t190669[] = {Value(1.0)}; invoke(t190668, NM(61), SITE(120623), t190669, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190667, uint32_t(3)); });
(void)({ const Value t190670 = P15_80861; ({ const Value t190671[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t190670, NM(487), SITE(120624), t190671, uint32_t(2)); }); });
(void)({ const Value t190672 = P15_80861; ({ const Value t190673[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t190672, NM(215), SITE(120625), t190673, uint32_t(2)); }); });
(void)({ const Value t190674 = P15_80861; ({ const Value t190675[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t190674, NM(210), SITE(120626), t190675, uint32_t(3)); }); });
(void)({ const Value t190676 = P15_80861; ({ const Value t190677[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t190676, NM(488), SITE(120627), t190677, uint32_t(5)); }); });
(void)({ const Value t190678 = P15_80861; ({ const Value t190679[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t190678, NM(487), SITE(120628), t190679, uint32_t(2)); }); });
(void)({ const Value t190680 = P15_80861; ({ const Value t190681[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t190680, NM(488), SITE(120629), t190681, uint32_t(5)); }); });
(void)({ const Value t190682 = P15_80861; ({ const Value t190683[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t190682, NM(210), SITE(120630), t190683, uint32_t(3)); }); });
{ double e_80862 = 0.0;
for (; (e_80862 < 9.0); (e_80862 = (e_80862 + 1.0))) {
(void)({ const Value t190685 = P15_80861; ({ const Value t190686[] = {Value(({ double t190687 = ((-28.0) + (Jmod(e_80862, 5.0) * 1.5)); (t190687 + ((e_80862 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_80862 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t190685, NM(349), SITE(120631), t190686, uint32_t(4)); }); });
} }
return undefined;
}
// y 94946
Value f13272(double a2_81054) { Globals& G = *now_; 
return ((a2_81054 < 0.0) ? ({ const Value t191216[] = {Value(0.0), Value(36.0), ({ const Value t191217[] = {Value(a2_81054), Value((-66.0)), Value(0.0)}; call(G.ease_267, undefined, t191217, uint32_t(3)); })}; call(G.mix3_265, undefined, t191216, uint32_t(3)); }) : ({ const Value t191218[] = {Value(38.0), Value(0.0), ({ const Value t191219[] = {Value(a2_81054), Value(24.0), Value(86.0)}; call(G.ease_267, undefined, t191219, uint32_t(3)); })}; call(G.mix3_265, undefined, t191218, uint32_t(3)); }));
}
// function 96494
Value w13455(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82052 = c.fn->held_()[0]; const Value i_82053 = c.fn->held_()[1]; const Value z_82054 = c.fn->held_()[2];  const Value t193701 = listOf(c[0]); Value d_82056 = element(t193701, 0.0); Value o_82057 = element(t193701, 1.0); Value e_82058 = c[1]; 
if (equal(get(o_82057, NM(361), SITE(122512)), TX(1324))) {
(void)({ const Value t193702[] = {K2_82052, add(get(i_82053, NM(103), SITE(122513)), d_82056), z_82054, ({ const Value t193703 = get(o_82057, NM(370), SITE(122514)); truthy(t193703) ? t193703 : Value(1.0); }), add(get(i_82053, NM(516), SITE(122515)), e_82058)}; call(G.chair_3022, undefined, t193702, uint32_t(5)); });
}
(void)({ const Value t193704 = K2_82052; ({ const Value t193705[] = {add(get(i_82053, NM(103), SITE(122516)), d_82056), z_82054, ({ Obj* t193706 = object(2); copyInto(t193706, ({ const Value t193707 = K2_82052; ({ const Value t193708[] = {({ Value t193709 = get(i_82053, NM(516), SITE(122517)); add(t193709, Value((num(e_82058) * 7.0))); })}; invoke(t193707, NM(578), SITE(122518), t193708, uint32_t(1)); }); })); copyInto(t193706, o_82057); Value{t193706}; })}; invoke(t193704, NM(579), SITE(122519), t193705, uint32_t(3)); }); });
return undefined;
}
// sacks 98282
Value w13613(const Call& c) { (void)c;     Value c2_82887 = c[0]; Value a2_82888 = c[1]; Value b_82889 = c[2]; Value y_82890 = c[3]; 
{ double r4_82891 = 0.0;
for (; (r4_82891 < 3.0); (r4_82891 = (r4_82891 + 1.0))) {
{ Value x_82892 = add(a2_82888, Value((r4_82891 * 0.22)));
for (; ({ Value t195396 = x_82892; less(t195396, Value(({ double t195395 = (num(b_82889) - 0.4); (t195395 - (r4_82891 * 0.2)); })), 0); }); (void)(x_82892 = add(x_82892, Value(0.56)))) {
{
Value Y_82893 = add(y_82890, Value((r4_82891 * 0.24)));
(void)({ const Value t195397 = c2_82887; ({ const Value t195398[] = {add(x_82892, Value(0.06)), Y_82893}; invoke(t195397, NM(326), SITE(123384), t195398, uint32_t(2)); }); });
(void)({ const Value t195399 = c2_82887; ({ const Value t195400[] = {Value((num(x_82892) - 0.03)), add(Y_82893, Value(0.12)), add(x_82892, Value(0.08)), add(Y_82893, Value(0.24))}; invoke(t195399, NM(327), SITE(123385), t195400, uint32_t(4)); }); });
(void)({ const Value t195401 = c2_82887; ({ const Value t195402[] = {add(x_82892, Value(0.48)), add(Y_82893, Value(0.24))}; invoke(t195401, NM(276), SITE(123386), t195402, uint32_t(2)); }); });
(void)({ const Value t195403 = c2_82887; ({ const Value t195404[] = {add(x_82892, Value(0.58)), add(Y_82893, Value(0.12)), add(x_82892, Value(0.48)), Y_82893}; invoke(t195403, NM(327), SITE(123387), t195404, uint32_t(4)); }); });
(void)({ const Value t195405 = c2_82887; invoke(t195405, NM(277), SITE(123388), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// walkOf 98337
Value w13621(const Call& c) { (void)c;     Value K2_82917 = c[0]; Value q2_82918 = c[1]; Value T6_82919 = c[2]; Value reach9_82920 = c[3]; Value v_82921 = c[4]; 
double F6_82922 = ((num(reach9_82920) * 2.0) / num(v_82921)); double u_82923 = Jmod(num(({ double t195424 = (num(get(K2_82917, NM(507), SITE(123402))) / F6_82922); add(Value(t195424), ({ const Value t195422 = T6_82919; ({ const Value t195423[] = {Value(1.0)}; invoke(t195422, NM(61), SITE(123403), t195423, uint32_t(1)); }); })); })), 2.0); double go4_82924 = ((u_82923 < 1.0) ? u_82923 : (2.0 - u_82923));
return listed({({ Value t195425 = get(q2_82918, NM(103), SITE(123404)); add(t195425, Value((((go4_82924 - 0.5) * 2.0) * num(reach9_82920)))); }), Value(((u_82923 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_82924 * num(reach9_82920)) * 2.0) / 0.72) * M_PI))});
}
// function 98529
Value w13670(const Call& c) { (void)c;   const Value c2_83112 = c.fn->held_()[0];  const Value t195750 = listOf(c[0]); Value x_83121 = element(t195750, 0.0); Value y_83122 = element(t195750, 1.0); Value j_83123 = c[1]; 
return ({ const Value t195751 = c2_83112; const Value t195752 = element(t195751, (truthy(j_83123) ? TX(257) : TX(258))); ({ const Value t195753[] = {x_83121, y_83122}; call(t195752, t195751, t195753, uint32_t(2)); }); });
}
// craft 98667
Value w13691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83222 = c[0]; Value q2_83223 = c[1]; Value T6_83224 = c[2]; 
Value P15_83225 = ({ const Value t196102[] = {K2_83222, q2_83223, T6_83224}; call(G.straight3_3121, undefined, t196102, uint32_t(3)); }); Value wood5_83226 = ({ const Value t196103 = T6_83224; ({ const Value t196104[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t196103, NM(204), SITE(123821), t196104, uint32_t(1)); }); });
(void)({ const Value t196105[] = {K2_83222, P15_83225, Value(0.0), Value(4.4), Value(2.2), ({ const Value t196106 = T6_83224; ({ const Value t196107[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t196106, NM(204), SITE(123822), t196107, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t196105, uint32_t(6)); });
(void)({ const Value t196108 = P15_83225; ({ const Value t196109[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood5_83226, Value(1.4)}; invoke(t196108, NM(210), SITE(123823), t196109, uint32_t(3)); }); });
{ double e_83227 = 0.0;
for (; (e_83227 < 6.0); (e_83227 = (e_83227 + 1.0))) {
{
double a2_83228 = ((-1.85) + (e_83227 * 0.66)); Value col_83229 = ({ const Value t196111 = T6_83224; ({ const Value t196112[] = {({ Value t196115 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t196115, double(i32((num(({ const Value t196113 = T6_83224; ({ const Value t196114[] = {Value((10.0 + e_83227))}; invoke(t196113, NM(61), SITE(123824), t196114, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t196111, NM(204), SITE(123825), t196112, uint32_t(1)); }); });
(void)({ const Value t196116 = P15_83225; ({ const Value t196117[] = {listed({listed({Value(a2_83228), Value(1.56)}), listed({Value(a2_83228), Value(0.86)}), listed({Value((a2_83228 + 0.5)), Value(0.88)}), listed({Value((a2_83228 + 0.5)), Value(1.58)})}), col_83229}; invoke(t196116, NM(487), SITE(123826), t196117, uint32_t(2)); }); });
(void)({ const Value t196118 = P15_83225; ({ const Value t196119[] = {listed({listed({listed({Value(a2_83228), Value(1.34)}), listed({Value((a2_83228 + 0.25)), Value(1.12)}), listed({Value((a2_83228 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_83228), Value(1.16)}), listed({Value((a2_83228 + 0.25)), Value(0.94)}), listed({Value((a2_83228 + 0.5)), Value(1.16)})})}), ({ const Value t196120 = K2_83222; ({ const Value t196121[] = {G.BLACK10_3111, Value(0.4)}; invoke(t196120, NM(479), SITE(123827), t196121, uint32_t(2)); }); }), Value(0.9)}; invoke(t196118, NM(210), SITE(123828), t196119, uint32_t(3)); }); });
}
} }
{ double e_83230 = 0.0;
for (; (e_83230 < 5.0); (e_83230 = (e_83230 + 1.0))) {
{
double a2_83231 = ((-1.7) + (e_83230 * 0.8));
(void)({ const Value t196123 = P15_83225; ({ const Value t196124[] = {listed({listed({Value((a2_83231 - 0.2)), Value(0.0)}), listed({Value((a2_83231 - 0.28)), Value(0.2)}), listed({Value((a2_83231 - 0.12)), Value(0.42)}), listed({Value((a2_83231 + 0.12)), Value(0.42)}), listed({Value((a2_83231 + 0.28)), Value(0.2)}), listed({Value((a2_83231 + 0.2)), Value(0.0)})}), ({ const Value t196125 = T6_83224; ({ const Value t196126[] = {({ Value t196127 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t196127, Jmod(e_83230, 3.0)); })}; invoke(t196125, NM(204), SITE(123829), t196126, uint32_t(1)); }); })}; invoke(t196123, NM(487), SITE(123830), t196124, uint32_t(2)); }); });
}
} }
(void)({ Value t196128 = add(get(q2_83223, NM(103), SITE(123831)), Value(2.9)); Value t196129 = get(q2_83223, NM(522), SITE(123832)); Value t196130 = get(q2_83223, NM(532), SITE(123833)); f3005(K2_83222, t196128, t196129, t196130, made(SHAPE(1527), {TX(1324), TX(1501), Value((-1.0))})); });
if (less(({ const Value t196131 = T6_83224; ({ const Value t196132[] = {Value(4.0)}; invoke(t196131, NM(61), SITE(123834), t196132, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196133 = K2_83222; ({ const Value t196134[] = {Value((num(get(q2_83223, NM(103), SITE(123835))) - 2.9)), Value((num(get(q2_83223, NM(522), SITE(123836))) - 0.4)), ({ Obj* t196135 = object(4); copyInto(t196135, ({ const Value t196136 = K2_83222; ({ const Value t196137[] = {add(get(q2_83223, NM(532), SITE(123837)), Value(5.0))}; invoke(t196136, NM(578), SITE(123838), t196137, uint32_t(1)); }); })); t196135->put(NM(284), TX(2022)); t196135->put(NM(283), TX(13060)); t196135->put(NM(84), TX(1079)); Value{t196135}; })}; invoke(t196133, NM(579), SITE(123839), t196134, uint32_t(3)); }); });
}
return undefined;
}
// inside6 98940
Value w13720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83384 = c[0]; Value s2_83385 = c[1]; 
return ({ const Value t196640 = get(K2_83384, NM(207), SITE(124160)); ({ const Value t196641[] = {({ const Value t196642[] = {s2_83385, Value(773.0)}; call(G.hash_268, undefined, t196642, uint32_t(2)); }), ({ const Value t196643[] = {s2_83385, Value(774.0)}; call(G.hash_268, undefined, t196643, uint32_t(2)); })}; invoke(t196640, NM(154), SITE(124161), t196641, uint32_t(2)); }); });
}
// function 99252
Value w13762(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83606 = c.fn->held_()[0]; const double x_83610 = num(c.fn->held_()[1]); const double R6_83611 = num(c.fn->held_()[2]); const Value K2_83603 = c.fn->held_()[3];   
return ({ const Value t197331 = P15_83606; ({ const Value t197332[] = {listed({listed({Value((x_83610 - (R6_83611 * 0.1))), Value((R6_83611 * 0.8))}), listed({Value((x_83610 - (R6_83611 * 0.05))), Value((R6_83611 * 1.69))}), listed({Value((x_83610 + (R6_83611 * 0.15))), Value((R6_83611 * 1.68))}), listed({Value((x_83610 + (R6_83611 * 0.1))), Value((R6_83611 * 0.8))})}), ({ const Value t197333 = K2_83603; ({ const Value t197334[] = {G.BLACK10_3111, Value(0.9)}; invoke(t197333, NM(479), SITE(124640), t197334, uint32_t(2)); }); }), Value(false)}; invoke(t197331, NM(487), SITE(124641), t197332, uint32_t(3)); }); });
}
// bathing 99335
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83671 = c[0]; Value i_83672 = c[1]; Value T6_83673 = c[2]; 
if (!truthy(({ const Value t197531[] = {K2_83671, i_83672, Value((-20.0)), Value(20.0)}; call(G.wide2_3142, undefined, t197531, uint32_t(4)); }))) {
return undefined;
}
Value y_83674 = ({ const Value t197532 = K2_83671; ({ const Value t197533[] = {Value(G.RIVER2_3150), get(i_83672, NM(522), SITE(124795))}; invoke(t197532, NM(524), SITE(124796), t197533, uint32_t(2)); }); }); Value P15_83675 = ({ const Value t197534[] = {K2_83671, get(T6_83673, NM(481), SITE(124797)), y_83674, get(T6_83673, NM(302), SITE(124798)), get(T6_83673, NM(49), SITE(124799))}; call(G.pen4_2849, undefined, t197534, uint32_t(5)); });
Value lit8_83676 = ({ const Value t197535[] = {K2_83671, get(i_83672, NM(516), SITE(124800)), Value((-1.0))}; call(G.day10_3104, undefined, t197535, uint32_t(3)); });
(void)({ const Value t197536[] = {K2_83671, Value((1.0 - num(lit8_83676))), Value(function(w13772, "", 0, {K2_83671, i_83672, T6_83673}, 2))}; call(G.show_3106, undefined, t197536, uint32_t(3)); });
(void)({ const Value t197537[] = {K2_83671, lit8_83676, Value(function(w13773, "", 0, {i_83672, K2_83671, y_83674, T6_83673, P15_83675}, 2))}; call(G.show_3106, undefined, t197537, uint32_t(3)); });
return undefined;
}
// mosque 99544
Value w13787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83787 = c[0]; Value i_83788 = c[1]; Value T6_83789 = c[2]; 
if (!truthy(({ const Value t197937[] = {K2_83787, i_83788, Value((-16.0)), Value(16.0)}; call(G.wide2_3142, undefined, t197937, uint32_t(4)); }))) {
return undefined;
}
Value P15_83790 = ({ const Value t197938[] = {K2_83787, i_83788, T6_83789}; call(G.at9_3141, undefined, t197938, uint32_t(3)); }); Value w_83791 = ({ const Value t197939 = T6_83789; ({ const Value t197940[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t197939, NM(484), SITE(125097), t197940, uint32_t(1)); }); }); Value g_83792 = ({ const Value t197941 = T6_83789; ({ const Value t197942[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t197941, NM(484), SITE(125098), t197942, uint32_t(1)); }); }); Value lit8_83793 = ({ const Value t197943 = get(K2_83787, NM(207), SITE(125099)); ({ const Value t197944[] = {({ const Value t197945[] = {get(i_83788, NM(516), SITE(125100)), Value(772.0)}; call(G.hash_268, undefined, t197945, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t197943, NM(220), SITE(125101), t197944, uint32_t(4)); }); });
(void)({ const Value t197946 = P15_83790; ({ const Value t197947[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_83791}; invoke(t197946, NM(488), SITE(125102), t197947, uint32_t(5)); }); });
(void)({ const Value t197948 = P15_83790; ({ const Value t197949[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_83792}; invoke(t197948, NM(488), SITE(125103), t197949, uint32_t(5)); }); });
{ double e_83795 = 0.0;
for (; (e_83795 < 5.0); (e_83795 = (e_83795 + 1.0))) {
{
double x_83796 = ((-8.0) + (e_83795 * 2.6));
(void)({ const Value t197951 = P15_83790; ({ const Value t197952[] = {listed({listed({Value(x_83796), Value(0.0)}), listed({Value(x_83796), Value(2.4)}), listed({Value((x_83796 + 0.7)), Value(3.4)}), listed({Value((x_83796 + 1.4)), Value(2.4)}), listed({Value((x_83796 + 1.4)), Value(0.0)})}), ({ const Value t197953 = T6_83789; ({ const Value t197954[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t197953, NM(484), SITE(125104), t197954, uint32_t(1)); }); })}; invoke(t197951, NM(487), SITE(125105), t197952, uint32_t(2)); }); });
if (less(lit8_83793, Value(0.02), 1)) {
(void)({ const Value t197955 = P15_83790; ({ const Value t197956[] = {listed({listed({Value(x_83796), Value(0.0)}), listed({Value(x_83796), Value(2.4)}), listed({Value((x_83796 + 0.7)), Value(3.4)}), listed({Value((x_83796 + 1.4)), Value(2.4)}), listed({Value((x_83796 + 1.4)), Value(0.0)})}), ({ const Value t197957 = K2_83787; ({ const Value t197958[] = {G.WARM13_3110, Value((0.7 * num(lit8_83793)))}; invoke(t197957, NM(479), SITE(125106), t197958, uint32_t(2)); }); }), Value(false)}; invoke(t197955, NM(487), SITE(125107), t197956, uint32_t(3)); }); });
}
}
} }

(void)f13788((-2.0), 5.4, 2.9, P15_83790, g_83792);
(void)({ const Value t197959 = P15_83790; ({ const Value t197960[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_83791}; invoke(t197959, NM(488), SITE(125108), t197960, uint32_t(5)); }); });
(void)({ const Value t197961 = P15_83790; ({ const Value t197962[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_83792}; invoke(t197961, NM(488), SITE(125109), t197962, uint32_t(5)); }); });
(void)({ const Value t197963 = P15_83790; ({ const Value t197964[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_83792}; invoke(t197963, NM(488), SITE(125110), t197964, uint32_t(5)); }); });
(void)f13788(7.1, 13.4, 1.1, P15_83790, g_83792);
if (less(lit8_83793, Value(0.2), 1)) {
(void)({ const Value t197965 = P15_83790; ({ const Value t197966[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t197967 = K2_83787; ({ const Value t197968[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit8_83793}; invoke(t197967, NM(479), SITE(125111), t197968, uint32_t(2)); }); })}; invoke(t197965, NM(349), SITE(125112), t197966, uint32_t(4)); }); });
}
{ double j_83803 = 0.0;
for (; (j_83803 < 4.0); (j_83803 = (j_83803 + 1.0))) {
(void)({ const Value t197970 = K2_83787; ({ const Value t197971[] = {Value(({ double t197972 = (num(get(i_83788, NM(103), SITE(125113))) - 11.0); (t197972 - (j_83803 * 1.4)); })), Value((num(get(i_83788, NM(522), SITE(125114))) - 1.0)), ({ Obj* t197973 = object(5); copyInto(t197973, ({ const Value t197974 = K2_83787; ({ const Value t197975[] = {Value(Jmod(num(({ Value t197976 = get(i_83788, NM(516), SITE(125115)); add(t197976, Value(j_83803)); })), 47.0))}; invoke(t197974, NM(578), SITE(125116), t197975, uint32_t(1)); }); })); t197973->put(NM(588), TX(820)); t197973->put(NM(258), TX(820)); t197973->put(NM(297), Value(1.0)); t197973->put(NM(597), TX(802)); Value{t197973}; })}; invoke(t197970, NM(579), SITE(125117), t197971, uint32_t(3)); }); });
} }
(void)({ Value t197977 = add(get(i_83788, NM(103), SITE(125118)), Value(12.0)); Value t197978 = get(i_83788, NM(522), SITE(125119)); Value t197979 = get(i_83788, NM(516), SITE(125120)); f3001(K2_83787, TX(13092), t197977, t197978, Value(9.0), t197979, get(T6_83789, NM(484), SITE(125121)), undefined, undefined); });
return undefined;
}
// function 100497
Value w13872(const Call& c) { (void)c;   const Value P15_84141 = c.fn->held_()[0]; const Value K2_84143 = c.fn->held_()[1]; const Value S44_84140 = c.fn->held_()[2]; const Value cane2_84144 = c.fn->held_()[3]; const Value mat5_84142 = c.fn->held_()[4];   
{ double e_84145 = 0.0;
for (; (e_84145 < 3.0); (e_84145 = (e_84145 + 1.0))) {
{
double x_84146 = ((-1.6) + (e_84145 * 1.35));
(void)({ const Value t198946 = P15_84141; ({ const Value t198947[] = {listed({listed({Value((x_84146 - 0.56)), Value(0.0)}), listed({Value((x_84146 - 0.54)), Value(0.4)}), listed({Value((x_84146 - 0.3)), Value(0.68)}), listed({Value((x_84146 + 0.3)), Value(0.68)}), listed({Value((x_84146 + 0.54)), Value(0.4)}), listed({Value((x_84146 + 0.56)), Value(0.0)})}), ({ const Value t198948 = K2_84143; ({ const Value t198949[] = {({ const Value t198950 = get(K2_84143, NM(207), SITE(125702)); ({ const Value t198951[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t198950, NM(193), SITE(125703), t198951, uint32_t(1)); }); }), Value(0.35)}; invoke(t198948, NM(479), SITE(125704), t198949, uint32_t(2)); }); })}; invoke(t198946, NM(487), SITE(125705), t198947, uint32_t(2)); }); });
(void)({ const Value t198952 = K2_84143; ({ const Value t198953[] = {TX(1486), Value((num(add(get(S44_84140, NM(481), SITE(125706)), Value(x_84146))) - 0.14)), get(S44_84140, NM(522), SITE(125707)), made(SHAPE(2049), {Value((truthy(double(i32(e_84145) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t198954 = (num(get(K2_84143, NM(507), SITE(125708))) * 1.6); (t198954 + (e_84145 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t198956 = listed({TX(13056), TX(516), TX(13049)}); element(t198956, Jmod(num(({ double t198955 = e_84145; add(Value(t198955), get(S44_84140, NM(532), SITE(125709))); })), 3.0)); })})}; invoke(t198952, NM(1161), SITE(125710), t198953, uint32_t(4)); }); });
(void)({ const Value t198957 = P15_84141; ({ const Value t198958[] = {({ const Value t198961 = ({ const Value t198959 = global(NM(122), SITE(125711)); ({ const Value t198960[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13873, "", 2, {Value(x_84146)}, 2))}; invoke(t198959, NM(123), SITE(125712), t198960, uint32_t(2)); }); }); ({ const Value t198962[] = {listed({listed({listed({Value((x_84146 - 0.56)), Value(0.3)}), listed({Value((x_84146 + 0.56)), Value(0.3)})}), listed({listed({Value((x_84146 - 0.3)), Value(0.68)}), listed({Value((x_84146 + 0.3)), Value(0.68)})})})}; invoke(t198961, NM(358), SITE(125713), t198962, uint32_t(1)); }); }), cane2_84144, Value(1.0)}; invoke(t198957, NM(210), SITE(125714), t198958, uint32_t(3)); }); });
}
} }
{ double e_84149 = 0.0;
for (; (e_84149 < 2.0); (e_84149 = (e_84149 + 1.0))) {
{
double t_84150 = ({ double t198964 = (num(get(K2_84143, NM(507), SITE(125715))) * 0.3); (t198964 + (e_84149 * 2.0)); });
(void)({ const Value t198965 = K2_84143; ({ const Value t198966[] = {TX(1486), add(({ Value t198967 = add(get(S44_84140, NM(481), SITE(125716)), Value(2.1)); add(t198967, Value((e_84149 * 0.8))); }), Value((0.4 * std::sin(t_84150)))), Value((num(get(S44_84140, NM(522), SITE(125717))) - 0.8)), made(SHAPE(2049), {Value(((std::cos(t_84150) > 0.0) ? 1.0 : (-1.0))), Value((t_84150 * 6.0)), Value(((std::sin(({ double t198968 = (num(get(K2_84143, NM(507), SITE(125718))) * 1.9); (t198968 + e_84149); })) > 0.1) ? 1.0 : 0.0)), ({ Value t198969 = listed({TX(13109), TX(876)}); element(t198969, e_84149); })})}; invoke(t198965, NM(1161), SITE(125719), t198966, uint32_t(4)); }); });
}
} }
(void)({ const Value t198970 = P15_84141; ({ const Value t198971[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t198972[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_84142, undefined, t198972, uint32_t(1)); })}; invoke(t198970, NM(487), SITE(125720), t198971, uint32_t(2)); }); });
return undefined;
}
// palm 101264
Value w13973(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199995[] = {Value(8.0), ({ const Value t199996[] = {G.palm4_3213}; call(G.mid3_3228, undefined, t199996, uint32_t(1)); })}; call(G.set7_3205, undefined, t199995, uint32_t(2)); });
}
// function 101264
Value w13991(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84624 = c[0]; 
return ({ const Value t200024[] = {add(s2_84624, Value(9.0))}; call(G.thicket_3225, undefined, t200024, uint32_t(1)); });
}
// mat5 103528
Value f14113(Value q2_85703, Value K2_85691, Value T6_85694) { 
return ({ const Value t203172 = K2_85691; ({ const Value t203173[] = {({ const Value t203174 = T6_85694; ({ const Value t203175[] = {q2_85703}; invoke(t203174, NM(892), SITE(128381), t203175, uint32_t(1)); }); })}; invoke(t203172, NM(479), SITE(128382), t203173, uint32_t(1)); }); });
}
Value w14113(const Call& c) { (void)c; const Value K2_85691 = c.fn->held_()[0]; const Value T6_85694 = c.fn->held_()[1]; return Value(f14113(c[0], K2_85691, T6_85694)); }
// q2 104607
Value f14167(double e_86067, Value i_86052, Box* y_86060, Box* a2_86062) { Globals& G = *now_; 
return ({ const Value t204219[] = {get(i_86052, NM(516), SITE(128962)), Value(((num(y_86060->v) * 40.0) + e_86067)), Value(Jround((num(a2_86062->v) * 3.0)))}; call(G.hash_268, undefined, t204219, uint32_t(3)); });
}
// brickshrines 104737
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86158 = c[0]; Value i_86159 = c[1]; Value T6_86160 = c[2]; 
const Value t204504 = T6_86160; needObject(t204504); Value r4_86161 = get(t204504, NM(61), SITE(129129)); Value P15_86162 = ({ const Value t204505[] = {K2_86158, T6_86160, Value((less(({ const Value t204506[] = {Value(1.0)}; call(r4_86161, undefined, t204506, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3278, undefined, t204505, uint32_t(4)); }); double n3_86163 = (3.0 + double(i32((num(({ const Value t204507[] = {Value(2.0)}; call(r4_86161, undefined, t204507, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_86164 = (n3_86163 - 1.0);
for (; (e_86164 >= 0.0); (e_86164 = (e_86164 - 1.0))) {
(void)({ double t204516 = ({ double t204510 = ((e_86164 - ((n3_86163 - 1.0) / 2.0)) * 10.5); (t204510 + (2.0 * num(({ const Value t204509[] = {Value((3.0 + e_86164))}; call(r4_86161, undefined, t204509, uint32_t(1)); })))); }); double t204517 = ((e_86164 == 1.0) ? (13.0 + (4.0 * num(({ const Value t204511[] = {Value(10.0)}; call(r4_86161, undefined, t204511, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t204512[] = {Value((11.0 + e_86164))}; call(r4_86161, undefined, t204512, uint32_t(1)); }))))); Value t204518 = ((e_86164 == 1.0) ? Value((less(({ const Value t204513[] = {Value(12.0)}; call(r4_86161, undefined, t204513, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t204515 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t204515, Jmod(num(({ double t204514 = e_86164; add(Value(t204514), get(i_86159, NM(516), SITE(129130))); })), 5.0)); })); Value t204519 = get(T6_86160, NM(484), SITE(129131)); f3176(K2_86158, P15_86162, t204516, Value(t204517), t204518, t204519, r4_86161, (20.0 + (e_86164 * 3.0)), true); });
} }
if (((less(get(T6_86160, NM(302), SITE(129132)), Value(3.0), 1) && less(get(get(K2_86158, NM(207), SITE(129133)), NM(65), SITE(129134)), Value(0.7), 0)) && less(({ const Value t204520[] = {Value(5.0)}; call(r4_86161, undefined, t204520, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_86165 = ({ Value t204521 = get(i_86159, NM(103), SITE(129135)); add(t204521, Value((num(get(P15_86162, NM(370), SITE(129136))) * 16.0))); });
(void)({ const Value t204522 = K2_86158; ({ const Value t204523[] = {X_86165, Value((num(get(i_86159, NM(522), SITE(129137))) - 1.5)), ({ Obj* t204524 = object(3); copyInto(t204524, ({ const Value t204525 = K2_86158; ({ const Value t204526[] = {get(i_86159, NM(516), SITE(129138))}; invoke(t204525, NM(578), SITE(129139), t204526, uint32_t(1)); }); })); t204524->put(NM(370), Value((-num(get(P15_86162, NM(370), SITE(129140)))))); t204524->put(NM(84), TX(1079)); Value{t204524}; })}; invoke(t204522, NM(579), SITE(129141), t204523, uint32_t(3)); }); });
(void)({ const Value t204527[] = {K2_86158, add(X_86165, Value(3.0)), Value((num(get(i_86159, NM(522), SITE(129142))) - 1.5)), Value(double(i32(num(get(i_86159, NM(516), SITE(129143)))) & i32(7.0)))}; call(G.scoot_3265, undefined, t204527, uint32_t(4)); });
}
}
return undefined;
}
// function 104838
Value w14190(const Call& c) { (void)c;   const Value K2_86216 = c.fn->held_()[0]; const Value i_86217 = c.fn->held_()[1];  Value X_86235 = c[0]; 
return ({ const Value t204733 = get(K2_86216, NM(104), SITE(129272)); ({ const Value t204734[] = {X_86235, get(i_86217, NM(522), SITE(129273))}; invoke(t204733, NM(81), SITE(129274), t204734, uint32_t(2)); }); });
}
// kampung 104887
Value w14194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86279 = c[0]; Value i_86280 = c[1]; Value T6_86281 = c[2]; 
const Value t204827 = T6_86281; needObject(t204827); Value r4_86282 = get(t204827, NM(61), SITE(129332)); Value P15_86283 = ({ const Value t204828[] = {K2_86279, T6_86281, Value((less(({ const Value t204829[] = {Value(1.0)}; call(r4_86282, undefined, t204829, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3278, undefined, t204828, uint32_t(4)); }); double n3_86284 = (2.0 + double(i32((num(({ const Value t204830[] = {Value(2.0)}; call(r4_86282, undefined, t204830, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_86285 = box(Value(((-n3_86284) * 8.6)));
(void)({ const Value t204831[] = {K2_86279, P15_86283, Value((num(a2_86285->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t204832 = T6_86281; ({ const Value t204833[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204832, NM(484), SITE(129333), t204833, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204831, uint32_t(6)); });
{ double j_86286 = 0.0;
for (; (j_86286 < n3_86284); (j_86286 = (j_86286 + 1.0))) {
{
double w_86287 = (9.0 + (2.6 * num(({ const Value t204835[] = {Value((10.0 + j_86286))}; call(r4_86282, undefined, t204835, uint32_t(1)); })))); double up6_86288 = 1.4; Value wall6_86289 = ({ const Value t204836 = T6_86281; ({ const Value t204837[] = {({ Value t204839 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t204839, double(i32((num(({ const Value t204838[] = {Value((20.0 + j_86286))}; call(r4_86282, undefined, t204838, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t204836, NM(484), SITE(129334), t204837, uint32_t(1)); }); }); Value trim2_86290 = ({ const Value t204840 = T6_86281; ({ const Value t204841[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t204840, NM(484), SITE(129335), t204841, uint32_t(1)); }); }); Value roof6_86291 = ({ const Value t204842 = T6_86281; ({ const Value t204843[] = {({ Value t204845 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t204845, double(i32((num(({ const Value t204844[] = {Value((30.0 + j_86286))}; call(r4_86282, undefined, t204844, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204842, NM(484), SITE(129336), t204843, uint32_t(1)); }); });
(void)({ const Value t204846 = P15_86283; ({ const Value t204847[] = {({ const Value t204848 = global(NM(122), SITE(129337)); ({ const Value t204849[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14195, "", 2, {Value(reinterpret_cast<uint64_t>(a2_86285), 0), Value(w_86287), Value(up6_86288)}, 2))}; invoke(t204848, NM(123), SITE(129338), t204849, uint32_t(2)); }); }), ({ const Value t204850 = T6_86281; ({ const Value t204851[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t204850, NM(484), SITE(129339), t204851, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T6_86281, NM(302), SITE(129340))))))}; invoke(t204846, NM(210), SITE(129341), t204847, uint32_t(3)); }); });
(void)({ const Value t204852 = P15_86283; ({ const Value t204853[] = {a2_86285->v, Value(up6_86288), Value(w_86287), Value(2.8), wall6_86289}; invoke(t204852, NM(488), SITE(129342), t204853, uint32_t(5)); }); });
{ double e_86294 = 0.0;
for (; (e_86294 < 4.0); (e_86294 = (e_86294 + 1.0))) {
{
double x_86295 = num(({ Value t204855 = add(a2_86285->v, Value(0.7)); add(t204855, Value(((e_86294 * (w_86287 - 1.2)) / 4.0))); }));
(void)({ const Value t204856 = P15_86283; ({ const Value t204857[] = {Value(x_86295), Value((up6_86288 + 0.25)), Value(1.1), Value(2.1), ({ const Value t204858[] = {K2_86279, ({ const Value t204859[] = {Value(({ double t204860 = (40.0 + (j_86286 * 4.0)); (t204860 + e_86294); }))}; call(r4_86282, undefined, t204859, uint32_t(1)); })}; call(G.pane7_3197, undefined, t204858, uint32_t(2)); })}; invoke(t204856, NM(488), SITE(129343), t204857, uint32_t(5)); }); });
(void)({ const Value t204861 = P15_86283; ({ const Value t204862[] = {listed({listed({listed({Value((x_86295 + 0.55)), Value((up6_86288 + 0.25))}), listed({Value((x_86295 + 0.55)), Value((up6_86288 + 2.35))})}), listed({listed({Value(x_86295), Value((up6_86288 + 0.9))}), listed({Value((x_86295 + 1.1)), Value((up6_86288 + 0.9))})})}), trim2_86290, Value(0.8)}; invoke(t204861, NM(210), SITE(129344), t204862, uint32_t(3)); }); });
}
} }
(void)({ const Value t204863 = P15_86283; ({ const Value t204864[] = {listed({listed({Value((num(a2_86285->v) - 1.0)), Value((up6_86288 + 2.6))}), listed({add(a2_86285->v, Value(1.6)), Value((up6_86288 + 5.4))}), listed({Value((num(add(a2_86285->v, Value(w_86287))) - 1.6)), Value((up6_86288 + 5.4))}), listed({add(add(a2_86285->v, Value(w_86287)), Value(1.0)), Value((up6_86288 + 2.6))})}), roof6_86291}; invoke(t204863, NM(487), SITE(129345), t204864, uint32_t(2)); }); });
(void)({ const Value t204865 = P15_86283; ({ const Value t204866[] = {listed({listed({add(a2_86285->v, Value((w_86287 * 0.3))), Value((up6_86288 + 2.6))}), listed({add(a2_86285->v, Value((w_86287 * 0.5))), Value((up6_86288 + 4.8))}), listed({add(a2_86285->v, Value((w_86287 * 0.7))), Value((up6_86288 + 2.6))})}), wall6_86289}; invoke(t204865, NM(487), SITE(129346), t204866, uint32_t(2)); }); });
(void)({ const Value t204867 = P15_86283; ({ const Value t204868[] = {listed({listed({listed({add(a2_86285->v, Value((w_86287 * 0.27))), Value((up6_86288 + 2.5))}), listed({add(a2_86285->v, Value((w_86287 * 0.5))), Value((up6_86288 + 5.0))}), listed({add(a2_86285->v, Value((w_86287 * 0.73))), Value((up6_86288 + 2.5))})})}), trim2_86290, Value(Jmax(1.0, (0.16 * num(get(T6_86281, NM(302), SITE(129347))))))}; invoke(t204867, NM(210), SITE(129348), t204868, uint32_t(3)); }); });
(void)({ const Value t204869 = P15_86283; ({ const Value t204870[] = {listed({listed({Value((num(a2_86285->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_86285->v) - 2.2)), Value(0.9), Value((num(a2_86285->v) - 0.4)), Value((up6_86288 + 0.5))}), listed({a2_86285->v, Value((up6_86288 + 0.5))}), listed({a2_86285->v, Value(0.0)})}), ({ const Value t204871 = T6_86281; ({ const Value t204872[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t204871, NM(484), SITE(129349), t204872, uint32_t(1)); }); })}; invoke(t204869, NM(722), SITE(129350), t204870, uint32_t(2)); }); });
(void)({ const Value t204873 = P15_86283; ({ const Value t204874[] = {listed({listed({listed({Value((num(a2_86285->v) - 2.0)), Value(0.4)}), listed({a2_86285->v, Value(0.4)})}), listed({listed({Value((num(a2_86285->v) - 1.4)), Value(0.8)}), listed({a2_86285->v, Value(0.8)})})}), ({ const Value t204875 = T6_86281; ({ const Value t204876[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t204875, NM(484), SITE(129351), t204876, uint32_t(1)); }); }), Value(1.0)}; invoke(t204873, NM(210), SITE(129352), t204874, uint32_t(3)); }); });
if (less(({ const Value t204877[] = {Value((50.0 + j_86286))}; call(r4_86282, undefined, t204877, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t204878[] = {K2_86279, ({ Value t204880 = get(i_86280, NM(103), SITE(129353)); add(t204880, Value(({ Value t204879 = get(P15_86283, NM(370), SITE(129354)); (num(t204879) * num(add(a2_86285->v, Value((w_86287 * 0.5))))); }))); }), Value((num(get(i_86280, NM(522), SITE(129355))) - 1.6)), Value(double(i32(num(({ double t204881 = j_86286; add(Value(t204881), get(i_86280, NM(516), SITE(129356))); }))) & i32(7.0)))}; call(G.scoot_3265, undefined, t204878, uint32_t(4)); });
}
(void)({ const Value t204882[] = {K2_86279, P15_86283, add(add(a2_86285->v, Value(w_86287)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t204883[] = {Value((60.0 + j_86286))}; call(r4_86282, undefined, t204883, uint32_t(1)); }))))), Value((2.0 + j_86286)), ({ const Value t204884 = T6_86281; ({ const Value t204885[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204884, NM(484), SITE(129357), t204885, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t204882, uint32_t(6)); });
(void)(a2_86285->v = ({ Value t204887 = a2_86285->v; add(t204887, Value(((w_86287 + 5.0) + (2.0 * num(({ const Value t204886[] = {Value((70.0 + j_86286))}; call(r4_86282, undefined, t204886, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K2_86279, NM(207), SITE(129358)), NM(65), SITE(129359)), Value(0.01), 1)) {
(void)({ const Value t204888[] = {K2_86279, P15_86283, listed({listed({Value((((-n3_86284) * 8.6) - 0.4)), Value(3.4)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t204888, uint32_t(6)); });
}
return undefined;
}
// bay 105447
Value w14246(const Call& c) { (void)c;     Value high4_86674 = c[0]; Value far8_86675 = c[1]; 
return Value(function(w14247, "", 5, {far8_86675, high4_86674}, 2));
}
// q2 106189
Value f14289(double k_86972, Value i_86954, Box* y_86961, Box* e_86962) { Globals& G = *now_; 
return ({ const Value t206706[] = {get(i_86954, NM(516), SITE(130443)), Value(((num(y_86961->v) * 20.0) + k_86972)), e_86962->v}; call(G.hash_268, undefined, t206706, uint32_t(3)); });
}
// dhowyard 106388
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87113 = c[0]; Value i_87114 = c[1]; Value T6_87115 = c[2]; 
Value P15_87116 = ({ const Value t207172[] = {K2_87113, T6_87115, ({ const Value t207173[] = {T6_87115}; call(G.flip2_3317, undefined, t207173, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t207172, uint32_t(4)); }); Value wood5_87117 = ({ const Value t207174 = T6_87115; ({ const Value t207175[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t207174, NM(484), SITE(130704), t207175, uint32_t(1)); }); }); Value rib_87118 = ({ const Value t207176 = T6_87115; ({ const Value t207177[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t207176, NM(484), SITE(130705), t207177, uint32_t(1)); }); });
(void)({ const Value t207178 = P15_87116; ({ const Value t207179[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood5_87117}; invoke(t207178, NM(722), SITE(130706), t207179, uint32_t(2)); }); });
(void)({ const Value t207180 = P15_87116; ({ const Value t207181[] = {({ const Value t207182 = global(NM(122), SITE(130707)); ({ const Value t207183[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14307, "", 2, {}, 2))}; invoke(t207182, NM(123), SITE(130708), t207183, uint32_t(2)); }); }), rib_87118, Value(Jmax(1.2, (0.2 * num(get(T6_87115, NM(302), SITE(130709))))))}; invoke(t207180, NM(210), SITE(130710), t207181, uint32_t(3)); }); });
(void)({ const Value t207184 = P15_87116; ({ const Value t207185[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t207186[] = {K2_87113, Value(0.24)}; call(G.shade8_3316, undefined, t207186, uint32_t(2)); }), Value(0.8)}; invoke(t207184, NM(210), SITE(130711), t207185, uint32_t(3)); }); });
(void)({ const Value t207187 = P15_87116; ({ const Value t207188[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t207189 = T6_87115; ({ const Value t207190[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t207189, NM(484), SITE(130712), t207190, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_87115, NM(302), SITE(130713))))))}; invoke(t207187, NM(210), SITE(130714), t207188, uint32_t(3)); }); });
(void)({ const Value t207191[] = {K2_87113, ({ const Value t207192[] = {K2_87113, get(i_87114, NM(516), SITE(130715))}; call(G.day10_3104, undefined, t207192, uint32_t(2)); }), Value(function(w14308, "", 0, {K2_87113, i_87114}, 2))}; call(G.show_3106, undefined, t207191, uint32_t(3)); });
(void)({ Value t207193 = add(get(i_87114, NM(103), SITE(130716)), Value(17.0)); Value t207194 = add(get(i_87114, NM(522), SITE(130717)), Value(1.0)); f3001(K2_87113, TX(2241), t207193, t207194, Value(11.0), Value(2.0), get(T6_87115, NM(484), SITE(130718)), undefined, undefined); });
(void)({ double t207195 = (num(get(i_87114, NM(103), SITE(130719))) - 15.0); Value t207196 = add(get(i_87114, NM(522), SITE(130720)), Value(1.0)); f3001(K2_87113, TX(2241), Value(t207195), t207196, Value(9.0), Value(4.0), get(T6_87115, NM(484), SITE(130721)), undefined, undefined); });
(void)({ const Value t207197 = P15_87116; ({ const Value t207198[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_87118, Value(Jmax(1.4, (0.3 * num(get(T6_87115, NM(302), SITE(130722))))))}; invoke(t207197, NM(210), SITE(130723), t207198, uint32_t(3)); }); });
return undefined;
}
// function 106686
Value w14340(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87316 = c.fn->held_()[0]; const Value q2_87317 = c.fn->held_()[1]; const double dir_87319 = num(c.fn->held_()[2]); const Value u_87320 = c.fn->held_()[3]; const double n3_87322 = num(c.fn->held_()[4]); const Value T6_87318 = c.fn->held_()[5]; const Value f3_87323 = c.fn->held_()[6];   
(void)({ Value t207840 = ({ Value t207839 = get(q2_87317, NM(103), SITE(131117)); add(t207839, Value((dir_87319 * num(add(u_87320, Value(3.0)))))); }); double t207841 = (num(get(q2_87317, NM(522), SITE(131118))) - 0.2); Value t207842 = get(q2_87317, NM(532), SITE(131119)); f3276(K2_87316, t207840, Value(t207841), t207842, Value(dir_87319), Value((num(u_87320) * 4.0))); });
{ double j_87324 = 0.0;
for (; (j_87324 < n3_87322); (j_87324 = (j_87324 + 1.0))) {
{
Value X_87325 = ({ Value t207844 = get(q2_87317, NM(103), SITE(131120)); add(t207844, Value((dir_87319 * (num(u_87320) - (j_87324 * 4.0))))); }); const Value t207846 = listOf(({ const Value t207845[] = {K2_87316, X_87325, get(q2_87317, NM(522), SITE(131121))}; call(G.foot4_3249, undefined, t207845, uint32_t(3)); })); Value x_87326 = element(t207846, 0.0); Value y_87327 = element(t207846, 1.0); Value m3_87328 = element(t207846, 2.0); Value P15_87329 = ({ const Value t207847[] = {K2_87316, x_87326, y_87327, m3_87328, get(T6_87318, NM(190), SITE(131122)), Value(dir_87319)}; call(G.pen5_3198, undefined, t207847, uint32_t(6)); });
(void)({ const Value t207848 = K2_87316; ({ const Value t207849[] = {TX(2169), X_87325, get(q2_87317, NM(522), SITE(131123)), made(SHAPE(2106), {Value(dir_87319), Value(({ double t207850 = (num(u_87320) * 1.2); (t207850 + j_87324); })), ({ Value t207851 = get(K2_87316, NM(507), SITE(131124)); add(t207851, Value(j_87324)); }), ({ Value t207853 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t207853, Jmod(double(i32(num(({ double t207852 = j_87324; add(Value(t207852), get(q2_87317, NM(532), SITE(131125))); }))) & i32(255.0)), 4.0)); })})}; invoke(t207848, NM(1161), SITE(131126), t207849, uint32_t(4)); }); });
(void)({ const Value t207854 = P15_87329; ({ const Value t207855[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t207856[] = {({ Value t207857 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t207857, Jmod(j_87324, 3.0)); })}; call(f3_87323, undefined, t207856, uint32_t(1)); })}; invoke(t207854, NM(722), SITE(131127), t207855, uint32_t(2)); }); });
(void)({ const Value t207858 = P15_87329; ({ const Value t207859[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t207860[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87323, undefined, t207860, uint32_t(1)); }), Value(1.0)}; invoke(t207858, NM(210), SITE(131128), t207859, uint32_t(3)); }); });
(void)({ const Value t207861 = P15_87329; ({ const Value t207862[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T6_87318, NM(190), SITE(131129)), Value(0.7)}; invoke(t207861, NM(210), SITE(131130), t207862, uint32_t(3)); }); });
}
} }
return undefined;
}
// byNorth 106932
Value w14383(const Call& c) { (void)c;     Value a2_87576 = c[0]; Value b_87577 = c[1]; Value t208330 = c[2]; if (t208330.undef()) t208330 = Value(1.0); Value most2_87578 = t208330; 
return Value(function(w14384, "", 1, {a2_87576, b_87577, most2_87578}, 2));
}
// season 108125
Value w14424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_87622 = c[0]; Value d_87623 = c[1]; 
double k_87624 = Jround(num(d_87623));
if (equal(({ Value t208351; t208351 = ({ const Value t208352 = get(self, NM(3338), SITE(131411)); if (t208352.none()) goto L208350; get(t208352, NM(152), SITE(131412)); }); L208350: t208351; }), Value(k_87624))) {
return get(get(self, NM(3338), SITE(131413)), NM(117), SITE(131414));
}
Value g_87625 = ({ const Value t208353[] = {d_87623}; call(G.green3_3348, undefined, t208353, uint32_t(1)); }); Value l_87626 = ({ Obj* t208354 = object(1); copyInto(t208354, leaf4_87622); Value{t208354}; });
(void)f14425(TX(2571), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_87626, g_87625);
(void)f14425(TX(13076), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_87626, g_87625);
(void)f14425(TX(647), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_87626, g_87625);
(void)f14425(TX(2230), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_87626, g_87625);
(void)f14425(TX(2169), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_87626, g_87625);
(void)f14425(TX(1984), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_87626, g_87625);
(void)f14425(TX(13053), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_87626, g_87625);
(void)f14425(TX(13212), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_87626, g_87625);
(void)f14425(TX(13209), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_87626, g_87625);
(void)f14425(TX(2570), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_87626, g_87625);
(void)f14425(TX(13211), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_87626, g_87625);
(void)f14425(TX(2017), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_87626, g_87625);
(void)f14425(TX(24), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_87626, g_87625);
if (truthy(get(l_87626, NM(1030), SITE(131415)))) {
(void)({ const Value t208356 = ({ const Value t208355[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_87625}; call(G.rgb8_3349, undefined, t208355, uint32_t(3)); }); set(l_87626, NM(1030), t208356, SITE(131416)); t208356; });
}
if (truthy(({ const Value t208358 = ({ const Value t208357 = get(l_87626, NM(3339), SITE(131417)); !truthy(t208357) ? t208357 : Value(less(d_87623, Value(268.0), 1)); }); !truthy(t208358) ? t208358 : Value(less(d_87623, Value(322.0), 0)); }))) {
(void)({ const Value t208360 = ({ const Value t208359[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_87626, NM(3339), SITE(131418)), Value(((std::fabs((num(d_87623) - 295.0)) / 27.0) * 0.5))}; call(G.rgb8_3349, undefined, t208359, uint32_t(3)); }); set(l_87626, NM(3339), t208360, SITE(131419)); t208360; });
}
(void)({ const Value t208361 = made(SHAPE(889), {Value(k_87624), l_87626}); set(self, NM(3338), t208361, SITE(131420)); t208361; });
return l_87626;
}
// poultry 108375
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87719 = c[0]; 
const Value t208695 = S44_87719; needObject(t208695); Value P15_87720 = get(t208695, NM(892), SITE(131605)); Value mat5_87721 = get(t208695, NM(484), SITE(131606)); Value K2_87722 = get(t208695, NM(1204), SITE(131607)); Value cane2_87723 = ({ const Value t208696[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_87721, undefined, t208696, uint32_t(1)); });
(void)({ const Value t208697 = S44_87719; ({ const Value t208698[] = {Value(function(w14457, "", 0, {P15_87720, K2_87722, S44_87719, cane2_87723, mat5_87721}, 2))}; invoke(t208697, NM(233), SITE(131608), t208698, uint32_t(1)); }); });
if (less(({ const Value t208699 = S44_87719; ({ const Value t208700[] = {Value(3.0)}; invoke(t208699, NM(61), SITE(131609), t208700, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208701[] = {S44_87719, Value(0.0), ({ const Value t208702 = S44_87719; ({ const Value t208703[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208702, NM(1137), SITE(131610), t208703, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t208701, uint32_t(3)); });
}
(void)({ const Value t208704[] = {S44_87719, listed({Value((-2.7))})}; call(G.buyers2_3383, undefined, t208704, uint32_t(2)); });
return undefined;
}
// eve2 108673
Value w14503(const Call& c) { (void)c;     Value e_87894 = c[0]; 
return Value(less(get(e_87894, NM(65), SITE(131872)), Value(0.3), 1));
}
// id 108733
Value w14522(const Call& c) { (void)c;      
return listed({listed({TX(13306), TX(13307), TX(13308)}), listed({TX(13309), TX(13310), TX(13311), TX(13312)})});
}
// capelight 110195
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88248 = c[0]; Value i_88249 = c[1]; Value T6_88250 = c[2]; 
const Value t209779 = T6_88250; needObject(t209779); Value r4_88251 = get(t209779, NM(61), SITE(132203)); Value P15_88252 = ({ const Value t209780[] = {K2_88248, i_88249, T6_88250}; call(G.begin_3445, undefined, t209780, uint32_t(3)); }); const Value t209781 = K2_88248; needObject(t209781); Value c2_88253 = get(t209781, NM(186), SITE(132204)); Value L5_88254 = get(t209781, NM(207), SITE(132205)); Value time_88255 = get(t209781, NM(507), SITE(132206)); Value mat5_88256 = ({ const Value t209782[] = {K2_88248}; call(G.near6_3195, undefined, t209782, uint32_t(1)); }); double H7_88257 = 34.0; double red_88259 = double(i32(num(get(i_88249, NM(516), SITE(132207)))) & i32(1.0)); Value dark5_88260 = ({ const Value t209783[] = {(truthy(red_88259) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_88256, undefined, t209783, uint32_t(1)); }); Value l_88261 = Value(array());
(void)({ const Value t209784 = P15_88252; ({ const Value t209785[] = {listed({listed({Value((-num(f14604(0.0, H7_88257)))), Value(0.0)}), listed({Value((-num(f14604(H7_88257, H7_88257)))), Value(H7_88257)}), listed({f14604(H7_88257, H7_88257), Value(H7_88257)}), listed({f14604(0.0, H7_88257), Value(0.0)})}), ({ const Value t209786[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_88256, undefined, t209786, uint32_t(1)); })}; invoke(t209784, NM(487), SITE(132208), t209785, uint32_t(2)); }); });
{ double e_88263 = 0.0;
for (; (e_88263 < 5.0); (e_88263 = (e_88263 + 1.0))) {
{
double y_88264 = ((e_88263 * H7_88257) / 5.0); Value q2_88265 = Value(array());
{ double v_88266 = 0.0;
for (; (v_88266 <= 8.0); (v_88266 = (v_88266 + 1.0))) {
{
double u_88267 = (((v_88266 / 8.0) * 2.0) - 1.0); double y12_88268 = (y_88264 + ((((std::asin(u_88267) / M_PI) + 0.5) * H7_88257) / 5.0));
(void)({ const Value t209789 = q2_88265; ({ const Value t209790[] = {listed({Value((num(f14604(y12_88268, H7_88257)) * u_88267)), Value(y12_88268)})}; invoke(t209789, NM(2), SITE(132209), t209790, uint32_t(1)); }); });
}
} }
{ double v_88269 = 8.0;
for (; (v_88269 >= 0.0); (v_88269 = (v_88269 - 1.0))) {
{
double u_88270 = (((v_88269 / 8.0) * 2.0) - 1.0); double y12_88271 = Jmin(H7_88257, ((y_88264 + ((((std::asin(u_88270) / M_PI) + 0.5) * H7_88257) / 5.0)) + (H7_88257 / 10.0)));
(void)({ const Value t209792 = q2_88265; ({ const Value t209793[] = {listed({Value((num(f14604(y12_88271, H7_88257)) * u_88270)), Value(y12_88271)})}; invoke(t209792, NM(2), SITE(132210), t209793, uint32_t(1)); }); });
}
} }
(void)({ const Value t209794 = l_88261; ({ const Value t209795[] = {q2_88265}; invoke(t209794, NM(2), SITE(132211), t209795, uint32_t(1)); }); });
}
} }
for (Walk t209796(l_88261); t209796.next();) { Value q2_88272 = t209796.now();
(void)({ const Value t209797 = P15_88252; ({ const Value t209798[] = {q2_88272, dark5_88260, Value(false)}; invoke(t209797, NM(487), SITE(132212), t209798, uint32_t(3)); }); });
}
(void)({ const Value t209799 = P15_88252; ({ const Value t209800[] = {listed({listed({listed({Value((-num(f14604(0.0, H7_88257)))), Value(0.0)}), listed({Value((-num(f14604(H7_88257, H7_88257)))), Value(H7_88257)})}), listed({listed({f14604(0.0, H7_88257), Value(0.0)}), listed({f14604(H7_88257, H7_88257), Value(H7_88257)})})})}; invoke(t209799, NM(210), SITE(132213), t209800, uint32_t(1)); }); });
(void)({ const Value t209801 = P15_88252; ({ const Value t209802[] = {Value((-3.0)), Value(H7_88257), Value(6.0), Value(0.5), dark5_88260}; invoke(t209801, NM(488), SITE(132214), t209802, uint32_t(5)); }); });
(void)({ const Value t209803 = P15_88252; ({ const Value t209804[] = {({ Arr* t209805 = array(2); t209805->push(listed({listed({Value((-3.0)), Value((H7_88257 + 1.4))}), listed({Value(3.0), Value((H7_88257 + 1.4))})})); spread(t209805, ({ const Value t209806 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t209807[] = {Value(function(w14605, "", 1, {Value(H7_88257)}, 2))}; invoke(t209806, NM(16), SITE(132215), t209807, uint32_t(1)); }); })); Value{t209805}; })}; invoke(t209803, NM(210), SITE(132216), t209804, uint32_t(1)); }); });
(void)({ const Value t209808 = P15_88252; ({ const Value t209809[] = {Value((-1.5)), Value((H7_88257 + 0.5)), Value(3.0), Value(2.8), ({ const Value t209810 = K2_88248; ({ const Value t209811[] = {({ const Value t209812 = K2_88248; ({ const Value t209813[] = {({ const Value t209814 = L5_88254; ({ const Value t209815[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t209814, NM(193), SITE(132217), t209815, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L5_88254, NM(65), SITE(132218)))))}; invoke(t209812, NM(480), SITE(132219), t209813, uint32_t(3)); }); })}; invoke(t209810, NM(479), SITE(132220), t209811, uint32_t(1)); }); })}; invoke(t209808, NM(488), SITE(132221), t209809, uint32_t(5)); }); });
(void)({ const Value t209816 = P15_88252; ({ const Value t209817[] = {listed({listed({Value((-2.0)), Value((H7_88257 + 3.2))}), listed({Value(0.0), Value((H7_88257 + 5.2))}), listed({Value(2.0), Value((H7_88257 + 3.2))})}), dark5_88260}; invoke(t209816, NM(487), SITE(132222), t209817, uint32_t(2)); }); });
(void)({ const Value t209818 = P15_88252; ({ const Value t209819[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t209820[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_88256, undefined, t209820, uint32_t(1)); })}; invoke(t209818, NM(488), SITE(132223), t209819, uint32_t(5)); }); });
(void)({ const Value t209821 = P15_88252; ({ const Value t209822[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t209823[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_88256, undefined, t209823, uint32_t(1)); })}; invoke(t209821, NM(487), SITE(132224), t209822, uint32_t(2)); }); });
(void)({ const Value t209824 = P15_88252; ({ const Value t209825[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209826[] = {K2_88248, ({ const Value t209827[] = {Value(1.0)}; call(r4_88251, undefined, t209827, uint32_t(1)); })}; call(G.pane7_3197, undefined, t209826, uint32_t(2)); })}; invoke(t209824, NM(488), SITE(132225), t209825, uint32_t(5)); }); });
(void)({ const Value t209828 = P15_88252; ({ const Value t209829[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209830[] = {K2_88248, ({ const Value t209831[] = {Value(2.0)}; call(r4_88251, undefined, t209831, uint32_t(1)); })}; call(G.pane7_3197, undefined, t209830, uint32_t(2)); })}; invoke(t209828, NM(488), SITE(132226), t209829, uint32_t(5)); }); });
(void)({ const Value t209832 = P15_88252; ({ const Value t209833[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t209834[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_88256, undefined, t209834, uint32_t(1)); })}; invoke(t209832, NM(488), SITE(132227), t209833, uint32_t(5)); }); });
for (Walk t209835(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t209835.next();) { const Value t209836 = listOf(t209835.now()); Value x_88274 = element(t209836, 0.0); Value h4_88275 = element(t209836, 1.0);
(void)({ double t209838 = double(i32(num(add(get(i_88249, NM(516), SITE(132228)), x_88274))) | i32(0.0)); f3305(K2_88248, P15_88252, x_88274, h4_88275, Value(t209838), ({ const Value t209837[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88256, undefined, t209837, uint32_t(1)); }), undefined); });
}
if (less(get(L5_88254, NM(65), SITE(132229)), Value(0.05), 1)) {
{
Value t_88276 = ({ double t209839 = (num(time_88255) * 0.52); add(Value(t209839), get(i_88249, NM(516), SITE(132230))); }); Value a2_88277 = get(L5_88254, NM(65), SITE(132231));
for (Walk t209840(listed({Value(0.0), Value(M_PI)})); t209840.next();) { Value d_88278 = t209840.now();
{
double u_88279 = std::cos(num(add(t_88276, d_88278))); double v_88280 = std::sin(num(add(t_88276, d_88278))); Value x_88281 = ({ const Value t209841 = P15_88252; ({ const Value t209842[] = {Value(0.0)}; invoke(t209841, NM(481), SITE(132232), t209842, uint32_t(1)); }); }); Value y_88282 = ({ const Value t209843 = P15_88252; ({ const Value t209844[] = {Value((H7_88257 + 1.9))}; invoke(t209843, NM(485), SITE(132233), t209844, uint32_t(1)); }); }); double L22_88283 = (260.0 * std::fabs(u_88279));
if (((v_88280 < (-0.05)) && (std::fabs(u_88279) < 0.4))) {
continue;
}
Value g_88284 = ({ const Value t209845 = c2_88253; ({ const Value t209846[] = {x_88281, y_88282, add(x_88281, Value((Jsign(u_88279) * L22_88283))), y_88282}; invoke(t209845, NM(301), SITE(132234), t209846, uint32_t(4)); }); });
(void)({ const Value t209847 = g_88284; ({ const Value t209848[] = {Value(0.0), ({ const Value t209849 = K2_88248; ({ const Value t209850[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_88277)))}; invoke(t209849, NM(479), SITE(132235), t209850, uint32_t(2)); }); })}; invoke(t209847, NM(45), SITE(132236), t209848, uint32_t(2)); }); });
(void)({ const Value t209851 = g_88284; ({ const Value t209852[] = {Value(1.0), ({ const Value t209853 = K2_88248; ({ const Value t209854[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t209853, NM(479), SITE(132237), t209854, uint32_t(2)); }); })}; invoke(t209851, NM(45), SITE(132238), t209852, uint32_t(2)); }); });
(void)({ const Value t209855 = g_88284; set(c2_88253, NM(27), t209855, SITE(132239)); t209855; });
(void)({ const Value t209856 = c2_88253; invoke(t209856, NM(119), SITE(132240), nullptr, uint32_t(0)); });
(void)({ const Value t209857 = c2_88253; ({ const Value t209858[] = {x_88281, y_88282}; invoke(t209857, NM(326), SITE(132241), t209858, uint32_t(2)); }); });
(void)({ const Value t209859 = c2_88253; ({ const Value t209860[] = {add(x_88281, Value((Jsign(u_88279) * L22_88283))), Value(((num(y_88282) - 5.0) - (12.0 * std::fabs(u_88279))))}; invoke(t209859, NM(276), SITE(132242), t209860, uint32_t(2)); }); });
(void)({ const Value t209861 = c2_88253; ({ const Value t209862[] = {add(x_88281, Value((Jsign(u_88279) * L22_88283))), add(add(y_88282, Value(5.0)), Value((12.0 * std::fabs(u_88279))))}; invoke(t209861, NM(276), SITE(132243), t209862, uint32_t(2)); }); });
(void)({ const Value t209863 = c2_88253; invoke(t209863, NM(277), SITE(132244), nullptr, uint32_t(0)); });
(void)({ const Value t209864 = c2_88253; invoke(t209864, NM(204), SITE(132245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209865[] = {K2_88248, ({ const Value t209866 = P15_88252; ({ const Value t209867[] = {Value(0.0)}; invoke(t209866, NM(481), SITE(132246), t209867, uint32_t(1)); }); }), ({ const Value t209868 = P15_88252; ({ const Value t209869[] = {Value((H7_88257 + 1.9))}; invoke(t209868, NM(485), SITE(132247), t209869, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_88276))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_88276, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_88277)))}; call(G.glow3_3199, undefined, t209865, uint32_t(6)); });
}
}
return undefined;
}
// function 111449
Value w14721(const Call& c) { (void)c;     Value y_89187 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_89187) * 0.294))), y_89187}), listed({Value((num(y_89187) * 0.294)), y_89187})});
}
// launchcrowd 113986
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90487 = c[0]; Value q2_90488 = c[1]; Value T6_90489 = c[2]; 
Value P15_90490 = ({ const Value t216719[] = {K2_90487, T6_90489}; call(G.S02_3550, undefined, t216719, uint32_t(2)); }); Value f3_90491 = get(T6_90489, NM(204), SITE(136237));
{ double e_90493 = 0.0;
for (; (e_90493 < 5.0); (e_90493 = (e_90493 + 1.0))) {
{
double a2_90494 = ((-4.5) + (e_90493 * 2.1));
(void)({ const Value t216721 = P15_90490; ({ const Value t216722[] = {listed({listed({listed({Value((a2_90494 - 0.3)), Value(0.0)}), listed({Value((a2_90494 + 0.2)), Value(0.5)}), listed({Value((a2_90494 - 0.3)), Value(0.5)}), listed({Value((a2_90494 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_90494 - 0.3)), Value(0.5)}), listed({Value((a2_90494 - 0.42)), Value(1.05)})})}), ({ const Value t216723[] = {({ Value t216725 = G.SHADE_3441; element(t216725, Jmod(double(i32(num(({ double t216724 = e_90493; add(Value(t216724), get(q2_90488, NM(532), SITE(136238))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90491, undefined, t216723, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T6_90489, NM(302), SITE(136239))))))}; invoke(t216721, NM(210), SITE(136240), t216722, uint32_t(3)); }); });
(void)({ const Value t216726 = K2_90487; ({ const Value t216727[] = {add(get(q2_90488, NM(103), SITE(136241)), Value(a2_90494)), get(q2_90488, NM(522), SITE(136242)), ({ Obj* t216728 = object(6); copyInto(t216728, ({ const Value t216729 = K2_90487; ({ const Value t216730[] = {({ Value t216731 = get(q2_90488, NM(532), SITE(136243)); add(t216731, Value(e_90493)); })}; invoke(t216729, NM(578), SITE(136244), t216730, uint32_t(1)); }); })); t216728->put(NM(361), ((e_90493 == 2.0) ? TX(509) : TX(1324))); t216728->put(NM(818), TX(1501)); t216728->put(NM(370), Value(1.0)); t216728->put(NM(84), ((e_90493 == 2.0) ? TX(1079) : ((e_90493 == 3.0) ? TX(1078) : ({ 0.0; undefined; })))); t216728->put(NM(152), Value(((e_90493 == 4.0) ? 0.7 : 1.0))); Value{t216728}; })}; invoke(t216726, NM(579), SITE(136245), t216727, uint32_t(3)); }); });
}
} }
(void)({ const Value t216732 = P15_90490; ({ const Value t216733[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t216734[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90491, undefined, t216734, uint32_t(1)); })}; invoke(t216732, NM(488), SITE(136246), t216733, uint32_t(5)); }); });
(void)({ const Value t216735 = P15_90490; ({ const Value t216736[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t216737[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_90491, undefined, t216737, uint32_t(1)); }), Value(1.2)}; invoke(t216735, NM(210), SITE(136247), t216736, uint32_t(3)); }); });
(void)({ const Value t216738 = P15_90490; ({ const Value t216739[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t216740[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_90491, undefined, t216740, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T6_90489, NM(302), SITE(136248))))))}; invoke(t216738, NM(210), SITE(136249), t216739, uint32_t(3)); }); });
(void)({ const Value t216741 = P15_90490; ({ const Value t216742[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t216743[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_90491, undefined, t216743, uint32_t(1)); }), Value(1.3)}; invoke(t216741, NM(210), SITE(136250), t216742, uint32_t(3)); }); });
double s2_90492 = (0.1 * std::sin((num(get(K2_90487, NM(507), SITE(136251))) * 2.6)));
(void)({ const Value t216744 = P15_90490; ({ const Value t216745[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_90492))}), listed({Value((-5.0)), Value((2.0 + s2_90492))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t216746[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_90491, undefined, t216746, uint32_t(1)); })}; invoke(t216744, NM(487), SITE(136252), t216745, uint32_t(2)); }); });
return undefined;
}
// species 115087
Value w15011(const Call& c) { (void)c;     Value r4_90751 = c[0]; 
return (less(r4_90751, Value(0.34), 0) ? listed({TX(2243), Value(11.0), Value(19.0)}) : (less(r4_90751, Value(0.62), 0) ? listed({TX(2249), Value(8.0), Value(16.0)}) : (less(r4_90751, Value(0.84), 0) ? listed({TX(13515), Value(16.0), Value(26.0)}) : listed({TX(13482), Value(13.0), Value(22.0)}))));
}
// lockState 115417
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value w_90825 = c[0]; Value q2_90826 = c[1]; 
return ({ const Value t217358 = ({ const Value t217356[] = {w_90825, q2_90826}; call(G.stateOf_3620, undefined, t217356, uint32_t(2)); }); truthy(t217358) ? t217358 : ({ const Value t217357[] = {q2_90826}; call(G.fresh2_3619, undefined, t217357, uint32_t(1)); }); });
}
// q 115788
Value w15072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90948 = c[0]; Value a2_90949 = c[1]; 
return ({ const Value t217540[] = {(truthy(get(self, NM(126), SITE(136801))) ? listed({Value(((num(element(v_90948, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_90948, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_90948, 2.0)) * 0.25) + 17.0))}) : v_90948), a2_90949}; call(G.css3_3646, undefined, t217540, uint32_t(2)); });
}
// R6 116034
double f15100(double u_91096, Value w_91086) { 
return ({ double t217823 = (num(w_91086) / 2.0); (t217823 - ((num(w_91086) * 0.34) * Jpow(u_91096, 1.3))); });
}
// garden 116492
Value w15146(const Call& c) { (void)c;     Value r4_91420 = c[0]; 
return Value((less(r4_91420, Value(0.45), 0) ? 8.0 : 5.2));
}
// ROOF3 119579
Value w15329(const Call& c) { (void)c;     Value B14_92024 = c[0]; Value w_92025 = c[1]; Value h4_92026 = c[2]; Value sd_92027 = c[3]; 
(void)({ const Value t219842 = B14_92024; ({ const Value t219843[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t219842, NM(488), SITE(138049), t219843, uint32_t(6)); }); });
(void)({ const Value t219844 = B14_92024; ({ const Value t219845[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t219844, NM(488), SITE(138050), t219845, uint32_t(6)); }); });
{ double x_92029 = (-6.0);
for (; (x_92029 < 6.0); (void)(x_92029 = (x_92029 + 3.0))) {
(void)({ const Value t219847 = B14_92024; ({ const Value t219848[] = {listed({listed({Value(x_92029), Value(0.0)}), listed({Value(x_92029), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t219847, NM(49), SITE(138051), t219848, uint32_t(4)); }); });
} }
(void)({ const Value t219849 = B14_92024; ({ const Value t219850[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t219849, NM(49), SITE(138052), t219850, uint32_t(4)); }); });
(void)({ const Value t219851 = B14_92024; ({ const Value t219852[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t219851, NM(488), SITE(138053), t219852, uint32_t(6)); }); });
(void)({ const Value t219853 = B14_92024; ({ const Value t219854[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t219853, NM(488), SITE(138054), t219854, uint32_t(6)); }); });
double y_92028 = 1.5;
if ((Jmod(num(sd_92027), 3.0) == 0.0)) {
{
{ double x_92030 = (-4.6);
for (; (x_92030 < 4.6); (void)(x_92030 = (x_92030 + 0.5))) {
(void)({ const Value t219856 = B14_92024; ({ const Value t219857[] = {Value(x_92030), Value(y_92028), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t219856, NM(488), SITE(138055), t219857, uint32_t(6)); }); });
} }
(void)({ const Value t219858 = B14_92024; ({ const Value t219859[] = {Value((-4.7)), Value((y_92028 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t219858, NM(488), SITE(138056), t219859, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_92027), 3.0) == 1.0)) {
{
(void)({ const Value t219860 = B14_92024; ({ const Value t219861[] = {listed({listed({Value((-6.0)), Value((y_92028 + 0.32))}), listed({Value(6.0), Value((y_92028 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t219860, NM(49), SITE(138057), t219861, uint32_t(3)); }); });
(void)({ const Value t219862 = B14_92024; ({ const Value t219863[] = {listed({listed({Value((-6.0)), Value((y_92028 + 0.7))}), listed({Value(6.0), Value((y_92028 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t219862, NM(49), SITE(138058), t219863, uint32_t(3)); }); });
for (Walk t219864(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t219864.next();) { Value x_92031 = t219864.now();
(void)({ const Value t219865 = B14_92024; ({ const Value t219866[] = {x_92031, Value(y_92028), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t219865, NM(488), SITE(138059), t219866, uint32_t(5)); }); });
}
}
} else {
{ double j_92032 = 0.0;
for (; (j_92032 < 2.0); (j_92032 = (j_92032 + 1.0))) {
{ double i_92033 = 0.0;
for (; ({ double t219869 = i_92033; (t219869 < (9.0 - j_92032)); }); (i_92033 = (i_92033 + 1.0))) {
{
double x_92034 = ({ double t219870 = ((-5.0) + (i_92033 * 1.1)); (t219870 + (j_92032 * 0.55)); }); double Y_92035 = (y_92028 + (j_92032 * 0.36));
(void)({ const Value t219871 = B14_92024; ({ const Value t219872[] = {listed({listed({Value(x_92034), Value(Y_92035)}), listed({Value((x_92034 - 0.1)), Value((Y_92035 + 0.2))}), listed({Value((x_92034 + 0.1)), Value((Y_92035 + 0.38))}), listed({Value((x_92034 + 0.9)), Value((Y_92035 + 0.38))}), listed({Value((x_92034 + 1.06)), Value((Y_92035 + 0.18))}), listed({Value((x_92034 + 0.94)), Value(Y_92035)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t219871, NM(487), SITE(138060), t219872, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_92025; undefined; });
(void)({ h4_92026; undefined; });
return undefined;
}
// function 120840
Value w15413(const Call& c) { (void)c;   const Value s2_92539 = c.fn->held_()[0];  Value q2_92542 = c[0]; 
return Value((less(s2_92539, Value((num(get(q2_92542, NM(60), SITE(138917))) - 210.0)), 1) && less(s2_92539, add(get(q2_92542, NM(129), SITE(138918)), Value(300.0)), 0)));
}
// veil2 121060
Value w15427(const Call& c) { (void)c;     Value K2_92579 = c[0]; 
(void)f3614(K2_92579);
(void)f3690(K2_92579);
return undefined;
}
// steam 122992
Value w15591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93476 = c[0]; Value P15_93477 = c[1]; Value a2_93478 = c[2]; Value b_93479 = c[3]; Value w_93480 = c[4]; Value h4_93481 = c[5]; Value t223303 = c[6]; if (t223303.undef()) t223303 = Value(1.0); Value k_93482 = t223303; Value t223304 = c[7]; if (t223304.undef()) t223304 = Value(0.0); Value seed2_93483 = t223304; Value t223305 = c[8]; if (t223305.undef()) t223305 = null; Value q2_93484 = t223305; 
const Value t223306 = K2_93476; needObject(t223306); Value c2_93485 = get(t223306, NM(186), SITE(139977)); double n3_93486 = 8.0; Value wind_93487 = ({ const Value t223307[] = {Value((num(({ const Value t223312 = ({ const Value t223311 = ({ Value t223309; t223309 = ({ const Value t223310 = get(get(K2_93476, NM(504), SITE(139978)), NM(505), SITE(139979)); if (t223310.none()) goto L223308; get(t223310, NM(1119), SITE(139980)); }); L223308: t223309; }); !t223311.none() ? t223311 : get(get(K2_93476, NM(504), SITE(139981)), NM(505), SITE(139982)); }); !t223312.none() ? t223312 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_264, undefined, t223307, uint32_t(3)); }); Value col_93488 = ({ const Value t223315 = q2_93484; truthy(t223315) ? t223315 : ({ const Value t223313 = K2_93476; ({ const Value t223314[] = {get(get(K2_93476, NM(207), SITE(139983)), NM(506), SITE(139984)), G.WHITE25_3908, Value((0.25 + (0.5 * num(get(get(K2_93476, NM(207), SITE(139985)), NM(502), SITE(139986))))))}; invoke(t223313, NM(480), SITE(139987), t223314, uint32_t(3)); }); }); });
if (truthy(({ const Value t223316[] = {c2_93485, ({ const Value t223317 = P15_93477; ({ const Value t223318[] = {a2_93478}; invoke(t223317, NM(481), SITE(139988), t223318, uint32_t(1)); }); }), ({ const Value t223319 = P15_93477; ({ const Value t223320[] = {b_93479}; invoke(t223319, NM(485), SITE(139989), t223320, uint32_t(1)); }); }), Value(({ Value t223325 = ({ const Value t223321 = P15_93477; ({ const Value t223322[] = {add(a2_93478, Value(((0.7 * num(h4_93481)) * num(wind_93487))))}; invoke(t223321, NM(481), SITE(139990), t223322, uint32_t(1)); }); }); (num(t223325) - num(({ const Value t223323 = P15_93477; ({ const Value t223324[] = {a2_93478}; invoke(t223323, NM(481), SITE(139991), t223324, uint32_t(1)); }); }))); })), Value(({ Value t223330 = ({ const Value t223326 = P15_93477; ({ const Value t223327[] = {add(b_93479, h4_93481)}; invoke(t223326, NM(485), SITE(139992), t223327, uint32_t(1)); }); }); (num(t223330) - num(({ const Value t223328 = P15_93477; ({ const Value t223329[] = {b_93479}; invoke(t223328, NM(485), SITE(139993), t223329, uint32_t(1)); }); }))); })), Value(({ double t223331 = (num(w_93480) * 0.5); (t223331 * num(get(P15_93477, NM(302), SITE(139994)))); })), Value(({ double t223332 = (num(w_93480) * 2.0); (t223332 * num(get(P15_93477, NM(302), SITE(139995)))); })), col_93488, Value((0.5 * num(k_93482)))}; call(G.source_1024, undefined, t223316, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_93480) * num(get(P15_93477, NM(302), SITE(139996)))) < 0.8)) {
return undefined;
}
{ double e_93489 = 0.0;
for (; (e_93489 < n3_93486); (e_93489 = (e_93489 + 1.0))) {
{
Value u_93490 = ({ Value t223334 = get(K2_93476, NM(507), SITE(139997)); double t223335 = e_93489; f379(t223334, 0.09, t223335, Value(n3_93486), Value((num(seed2_93483) * 0.37))); }); double al_93491 = ({ double t223338 = ({ double t223336 = (0.34 * num(k_93482)); (t223336 * Jpow((1.0 - num(u_93490)), 1.4)); }); (t223338 * num(({ const Value t223337[] = {u_93490, Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223337, uint32_t(3)); }))); });
if ((al_93491 < 0.01)) {
continue;
}
double r4_93492 = ({ double t223339 = (num(w_93480) * (0.5 + (1.5 * num(u_93490)))); (t223339 * num(get(P15_93477, NM(302), SITE(139998)))); }); Value x_93493 = ({ const Value t223340 = P15_93477; ({ const Value t223341[] = {({ Value t223346 = ({ Value t223343 = add(a2_93478, Value((((num(({ const Value t223342[] = {seed2_93483, Value(e_93489)}; call(G.hash_268, undefined, t223342, uint32_t(2)); })) - 0.5) * num(w_93480)) * 0.5))); add(t223343, Value((((num(u_93490) * num(u_93490)) * num(h4_93481)) * num(wind_93487)))); }); add(t223346, Value(({ double t223345 = (0.3 * num(w_93480)); (t223345 * std::sin(({ double t223344 = (num(u_93490) * 5.0); (t223344 + e_93489); }))); }))); })}; invoke(t223340, NM(481), SITE(139999), t223341, uint32_t(1)); }); }); Value y_93494 = ({ const Value t223347 = P15_93477; ({ const Value t223348[] = {add(b_93479, Value((num(u_93490) * num(h4_93481))))}; invoke(t223347, NM(485), SITE(140000), t223348, uint32_t(1)); }); }); Value g_93495 = ({ const Value t223349 = c2_93485; ({ const Value t223350[] = {x_93493, y_93494, Value(0.0), x_93493, y_93494, Value(r4_93492)}; invoke(t223349, NM(44), SITE(140001), t223350, uint32_t(6)); }); });
(void)({ const Value t223351 = g_93495; ({ const Value t223352[] = {Value(0.0), ({ const Value t223353 = K2_93476; ({ const Value t223354[] = {col_93488, Value(al_93491)}; invoke(t223353, NM(479), SITE(140002), t223354, uint32_t(2)); }); })}; invoke(t223351, NM(45), SITE(140003), t223352, uint32_t(2)); }); });
(void)({ const Value t223355 = g_93495; ({ const Value t223356[] = {Value(0.5), ({ const Value t223357 = K2_93476; ({ const Value t223358[] = {col_93488, Value((al_93491 * 0.55))}; invoke(t223357, NM(479), SITE(140004), t223358, uint32_t(2)); }); })}; invoke(t223355, NM(45), SITE(140005), t223356, uint32_t(2)); }); });
(void)({ const Value t223359 = g_93495; ({ const Value t223360[] = {Value(1.0), ({ const Value t223361 = K2_93476; ({ const Value t223362[] = {col_93488, Value(0.0)}; invoke(t223361, NM(479), SITE(140006), t223362, uint32_t(2)); }); })}; invoke(t223359, NM(45), SITE(140007), t223360, uint32_t(2)); }); });
(void)({ const Value t223363 = g_93495; set(c2_93485, NM(27), t223363, SITE(140008)); t223363; });
(void)({ const Value t223364 = c2_93485; ({ const Value t223365[] = {Value((num(x_93493) - r4_93492)), Value((num(y_93494) - r4_93492)), Value((2.0 * r4_93492)), Value((2.0 * r4_93492))}; invoke(t223364, NM(46), SITE(140009), t223365, uint32_t(4)); }); });
}
} }
return undefined;
}
// lattice2 124238
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93738 = c[0]; Value P15_93739 = c[1]; Value a2_93740 = c[2]; Value b_93741 = c[3]; Value w_93742 = c[4]; Value h4_93743 = c[5]; Value wood5_93744 = c[6]; Value s2_93745 = c[7]; Value t223648 = c[8]; if (t223648.undef()) t223648 = Value(0.16); Value step5_93746 = t223648; 
Value on14_93747 = ({ const Value t223649[] = {K2_93738, ({ const Value t223650[] = {s2_93745, Value(5.0)}; call(G.hash_268, undefined, t223650, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3929, undefined, t223649, uint32_t(3)); });
(void)({ const Value t223651 = P15_93739; ({ const Value t223652[] = {a2_93740, b_93741, w_93742, h4_93743, ({ const Value t223653 = K2_93738; ({ const Value t223654[] = {({ const Value t223655 = K2_93738; ({ const Value t223656[] = {({ const Value t223657 = get(K2_93738, NM(207), SITE(140151)); ({ const Value t223658[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t223657, NM(193), SITE(140152), t223658, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on14_93747)))}; invoke(t223655, NM(480), SITE(140153), t223656, uint32_t(3)); }); })}; invoke(t223653, NM(479), SITE(140154), t223654, uint32_t(1)); }); })}; invoke(t223651, NM(488), SITE(140155), t223652, uint32_t(5)); }); });
Value l_93748 = Value(array()); double n3_93749 = Jmax(4.0, ({ double t223659 = Jround((num(w_93742) / num(step5_93746))); Jmin(t223659, Jround(((num(w_93742) * num(get(P15_93739, NM(302), SITE(140156)))) / 2.6))); }));
{ double e_93750 = 0.0;
for (; (e_93750 <= n3_93749); (e_93750 = (e_93750 + 1.0))) {
(void)({ const Value t223661 = l_93748; ({ const Value t223662[] = {listed({listed({add(a2_93740, Value(((num(w_93742) * e_93750) / n3_93749))), b_93741}), listed({add(a2_93740, Value(((num(w_93742) * e_93750) / n3_93749))), add(b_93741, h4_93743)})})}; invoke(t223661, NM(2), SITE(140157), t223662, uint32_t(1)); }); });
} }
(void)({ const Value t223663 = l_93748; ({ const Value t223664[] = {listed({listed({a2_93740, add(b_93741, Value((num(h4_93743) * 0.6)))}), listed({add(a2_93740, w_93742), add(b_93741, Value((num(h4_93743) * 0.6)))})})}; invoke(t223663, NM(2), SITE(140158), t223664, uint32_t(1)); }); });
(void)({ const Value t223665 = P15_93739; ({ const Value t223666[] = {l_93748, wood5_93744, Value(Jmax(0.7, (0.06 * num(get(P15_93739, NM(302), SITE(140159))))))}; invoke(t223665, NM(210), SITE(140160), t223666, uint32_t(3)); }); });
return undefined;
}
// noticeboard 125872
Value w15732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94386 = c[0]; Value i_94387 = c[1]; Value T6_94388 = c[2]; 
Value P15_94389 = ({ const Value t225449[] = {K2_94386, T6_94388}; call(G.at10_4036, undefined, t225449, uint32_t(2)); }); Value f3_94390 = ({ const Value t225450[] = {K2_94386}; call(G.near6_3195, undefined, t225450, uint32_t(1)); });
(void)({ const Value t225451 = P15_94389; ({ const Value t225452[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t225453[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_94390, undefined, t225453, uint32_t(1)); })}; invoke(t225451, NM(488), SITE(141083), t225452, uint32_t(5)); }); });
(void)({ const Value t225454 = P15_94389; ({ const Value t225455[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t225456[] = {element(G.WOOD5_4025, 0.0)}; call(f3_94390, undefined, t225456, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_94389, NM(302), SITE(141084))))))}; invoke(t225454, NM(210), SITE(141085), t225455, uint32_t(3)); }); });
for (Walk t225457(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(13715)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(13716)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(13717)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2461)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(13718)})})); t225457.next();) { const Value t225458 = listOf(t225457.now()); Value a2_94391 = element(t225458, 0.0); Value b_94392 = element(t225458, 1.0); Value w_94393 = element(t225458, 2.0); Value t_94394 = element(t225458, 3.0);
{
(void)({ const Value t225459 = P15_94389; ({ const Value t225460[] = {a2_94391, b_94392, w_94393, Value(0.84), ({ const Value t225461[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_94390, undefined, t225461, uint32_t(1)); })}; invoke(t225459, NM(488), SITE(141086), t225460, uint32_t(5)); }); });
(void)({ const Value t225462 = P15_94389; ({ const Value t225463[] = {t_94394, add(a2_94391, Value((num(w_94393) / 2.0))), add(b_94392, Value(0.22)), Value(0.46), ({ const Value t225464[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_94390, undefined, t225464, uint32_t(1)); })}; invoke(t225462, NM(39), SITE(141087), t225463, uint32_t(5)); }); });
}
}
(void)({ const Value t225465[] = {K2_94386, P15_94389, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t225466[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_94390, undefined, t225466, uint32_t(1)); }), made(SHAPE(2222), {TX(574), Value(0.4), Value(0.5), Value(true)})}; call(G.roof4_3937, undefined, t225465, uint32_t(8)); });
(void)({ const Value t225467[] = {K2_94386, P15_94389, Value(5.4), Value(2.0)}; call(G.lantern_4030, undefined, t225467, uint32_t(4)); });
(void)({ const Value t225468[] = {K2_94386, P15_94389, Value(8.4), Value(6.0), TX(2441), ({ const Value t225469[] = {get(i_94387, NM(516), SITE(141088)), Value(6.0)}; call(G.mod2_3982, undefined, t225469, uint32_t(2)); })}; call(G.grow2_3969, undefined, t225468, uint32_t(6)); });
return undefined;
}
// steamfield 125954
Value w15742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94446 = c[0]; Value i_94447 = c[1]; Value T6_94448 = c[2]; 
Value P15_94449 = ({ const Value t225654[] = {K2_94446, T6_94448}; call(G.at10_4036, undefined, t225654, uint32_t(2)); }); Value f3_94450 = ({ const Value t225655[] = {K2_94446}; call(G.near6_3195, undefined, t225655, uint32_t(1)); }); Value s2_94451 = get(i_94447, NM(516), SITE(141180));
(void)({ const Value t225656 = P15_94449; ({ const Value t225657[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t225658[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_94450, undefined, t225658, uint32_t(1)); })}; invoke(t225656, NM(487), SITE(141181), t225657, uint32_t(2)); }); });
{ double e_94452 = 0.0;
for (; (e_94452 < 8.0); (e_94452 = (e_94452 + 1.0))) {
{
double a2_94453 = ((-18.0) + (e_94452 * 5.0));
(void)({ const Value t225660 = P15_94449; ({ const Value t225661[] = {Value(a2_94453), Value(0.5), Value(4.2), Value(0.5), ({ const Value t225662[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_94450, undefined, t225662, uint32_t(1)); })}; invoke(t225660, NM(488), SITE(141182), t225661, uint32_t(5)); }); });
(void)({ const Value t225663 = P15_94449; ({ const Value t225664[] = {Value((a2_94453 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t225665 = K2_94446; ({ const Value t225666[] = {({ const Value t225667 = K2_94446; ({ const Value t225668[] = {get(get(K2_94446, NM(207), SITE(141183)), NM(506), SITE(141184)), ({ const Value t225669 = get(K2_94446, NM(207), SITE(141185)); ({ const Value t225670[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t225669, NM(193), SITE(141186), t225670, uint32_t(1)); }); }), Value(0.5)}; invoke(t225667, NM(480), SITE(141187), t225668, uint32_t(3)); }); })}; invoke(t225665, NM(479), SITE(141188), t225666, uint32_t(1)); }); }), Value(false)}; invoke(t225663, NM(488), SITE(141189), t225664, uint32_t(6)); }); });
}
} }
{ double e_94454 = 0.0;
for (; (e_94454 < 6.0); (e_94454 = (e_94454 + 1.0))) {
(void)({ const Value t225672[] = {K2_94446, P15_94449, Value(((-17.0) + (e_94454 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_94451, Value((e_94454 * 3.0)))}; call(G.steam_3977, undefined, t225672, uint32_t(8)); });
} }
(void)({ const Value t225673 = P15_94449; ({ const Value t225674[] = {({ Arr* t225675 = array(3); t225675->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t225675->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t225675, ({ const Value t225676 = global(NM(122), SITE(141190)); ({ const Value t225677[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w15743, "", 2, {}, 2))}; invoke(t225676, NM(123), SITE(141191), t225677, uint32_t(2)); }); })); Value{t225675}; }), ({ const Value t225678[] = {element(G.WOOD5_4025, 0.0)}; call(f3_94450, undefined, t225678, uint32_t(1)); }), Value(1.3)}; invoke(t225673, NM(210), SITE(141192), t225674, uint32_t(3)); }); });
for (Walk t225679(listed({Value((-23.0)), Value(23.0)})); t225679.next();) { Value a2_94457 = t225679.now();
(void)({ const Value t225680[] = {K2_94446, P15_94449, a2_94457, Value(2.2)}; call(G.lantern_4030, undefined, t225680, uint32_t(4)); });
}
(void)({ const Value t225681[] = {K2_94446, P15_94449, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(13720), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(614), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate5_3934, undefined, t225681, uint32_t(9)); });
(void)({ const Value t225682 = P15_94449; ({ const Value t225683[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t225684[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94450, undefined, t225684, uint32_t(1)); }), Value(1.6)}; invoke(t225682, NM(210), SITE(141193), t225683, uint32_t(3)); }); });
if (less(({ const Value t225685[] = {K2_94446}; call(G.eve3_3928, undefined, t225685, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225686[] = {K2_94446, P15_94449, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3933, undefined, t225686, uint32_t(8)); });
}
(void)({ const Value t225687[] = {K2_94446, get(i_94447, NM(103), SITE(141194)), Value((num(get(i_94447, NM(522), SITE(141195))) - 1.0)), Value(5.0), s2_94451, Value(34.0), made(SHAPE(249), {TX(13721), TX(13721)})}; call(G.crowd3_4038, undefined, t225687, uint32_t(7)); });
return undefined;
}
// reflect 126117
Value w15755(const Call& c) { (void)c;     Value K2_94553 = c[0]; Value P15_94554 = c[1]; Value l_94555 = c[2]; Value q2_94556 = c[3]; Value t225973 = c[4]; if (t225973.undef()) t225973 = Value(0.42); Value al_94557 = t225973; 
const Value t225974 = K2_94553; needObject(t225974); Value c2_94558 = get(t225974, NM(186), SITE(141331));
(void)({ const Value t225975 = c2_94558; invoke(t225975, NM(35), SITE(141332), nullptr, uint32_t(0)); });
(void)({ const Value t225982 = ({ const Value t225976 = K2_94553; ({ const Value t225977[] = {({ const Value t225978 = K2_94553; ({ const Value t225979[] = {({ const Value t225980 = get(K2_94553, NM(207), SITE(141333)); ({ const Value t225981[] = {q2_94556}; invoke(t225980, NM(193), SITE(141334), t225981, uint32_t(1)); }); }), get(get(K2_94553, NM(207), SITE(141335)), NM(506), SITE(141336)), Value(0.35)}; invoke(t225978, NM(480), SITE(141337), t225979, uint32_t(3)); }); }), al_94557}; invoke(t225976, NM(479), SITE(141338), t225977, uint32_t(2)); }); }); set(c2_94558, NM(27), t225982, SITE(141339)); t225982; });
(void)({ const Value t225983 = c2_94558; invoke(t225983, NM(119), SITE(141340), nullptr, uint32_t(0)); });
for (Walk t225984(l_94555); t225984.next();) { const Value t225985 = listOf(t225984.now()); Value a2_94559 = element(t225985, 0.0); Value w_94560 = element(t225985, 1.0); Value h4_94561 = element(t225985, 2.0);
{ double e_94562 = 0.0;
for (; (e_94562 < 7.0); (e_94562 = (e_94562 + 1.0))) {
{
double y_94563 = (({ double t225987 = ((-num(h4_94561)) * 0.5); (t225987 * (e_94562 + 0.4)); }) / 7.0); Value x_94564 = add(a2_94559, Value(({ double t225989 = (0.22 * num(w_94560)); (t225989 * std::sin(({ double t225988 = (num(get(K2_94553, NM(507), SITE(141341))) * 1.1); (t225988 + (e_94562 * 1.9)); }))); }))); double W9_94565 = (num(w_94560) * (1.0 - (e_94562 * 0.08)));
(void)({ const Value t225990 = c2_94558; ({ const Value t225991[] = {({ const Value t225992 = P15_94554; ({ const Value t225993[] = {Value((num(x_94564) - (W9_94565 / 2.0)))}; invoke(t225992, NM(481), SITE(141342), t225993, uint32_t(1)); }); }), ({ const Value t225994 = P15_94554; ({ const Value t225995[] = {Value(y_94563)}; invoke(t225994, NM(485), SITE(141343), t225995, uint32_t(1)); }); }), Value((W9_94565 * num(get(P15_94554, NM(302), SITE(141344))))), Value(Jmax(0.7, ({ double t225996 = (num(h4_94561) * 0.042); (t225996 * num(get(P15_94554, NM(302), SITE(141345)))); })))}; invoke(t225990, NM(120), SITE(141346), t225991, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t225997 = c2_94558; invoke(t225997, NM(204), SITE(141347), nullptr, uint32_t(0)); });
(void)({ const Value t225998 = c2_94558; invoke(t225998, NM(40), SITE(141348), nullptr, uint32_t(0)); });
return undefined;
}
// teapickers 127335
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95357 = c[0]; Value q2_95358 = c[1]; Value T6_95359 = c[2]; 
double n3_95360 = (3.0 + double(i32((num(({ const Value t228210 = T6_95359; ({ const Value t228211[] = {Value(1.0)}; invoke(t228210, NM(61), SITE(142606), t228211, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_95361 = ({ const Value t228212[] = {K2_95357, T6_95359}; call(G.at11_4075, undefined, t228212, uint32_t(2)); }); Value f3_95362 = ({ const Value t228213[] = {K2_95357}; call(G.near6_3195, undefined, t228213, uint32_t(1)); });
{ double j_95363 = 0.0;
for (; (j_95363 < n3_95360); (j_95363 = (j_95363 + 1.0))) {
{
double a2_95364 = ((j_95363 - (n3_95360 / 2.0)) * 1.8);
(void)({ const Value t228215 = K2_95357; ({ const Value t228216[] = {add(get(q2_95358, NM(103), SITE(142607)), Value(a2_95364)), get(q2_95358, NM(522), SITE(142608)), ({ Obj* t228217 = object(8); copyInto(t228217, ({ const Value t228218 = K2_95357; ({ const Value t228219[] = {({ Value t228220 = get(q2_95358, NM(532), SITE(142609)); add(t228220, Value(j_95363)); })}; invoke(t228218, NM(578), SITE(142610), t228219, uint32_t(1)); }); })); t228217->put(NM(588), TX(13750)); t228217->put(NM(258), TX(13750)); t228217->put(NM(297), Value(2.0)); t228217->put(NM(597), TX(12896)); t228217->put(NM(361), TX(1080)); t228217->put(NM(507), Value(({ double t228221 = (num(get(K2_95357, NM(507), SITE(142611))) * 0.5); (t228221 + j_95363); }))); t228217->put(NM(370), Value((truthy(double(i32(j_95363) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t228217}; })}; invoke(t228215, NM(579), SITE(142612), t228216, uint32_t(3)); }); });
(void)({ const Value t228222 = P15_95361; ({ const Value t228223[] = {listed({listed({listed({Value((a2_95364 - 0.16)), Value(1.3)}), listed({Value((a2_95364 + 0.16)), Value(1.0)})})}), ({ const Value t228224[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_95362, undefined, t228224, uint32_t(1)); }), Value(1.4)}; invoke(t228222, NM(210), SITE(142613), t228223, uint32_t(3)); }); });
(void)({ const Value t228225 = P15_95361; ({ const Value t228226[] = {listed({listed({Value((a2_95364 + (truthy(double(i32(j_95363) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_95364 + (truthy(double(i32(j_95363) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_95364 + (truthy(double(i32(j_95363) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_95364 + (truthy(double(i32(j_95363) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t228227[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_95362, undefined, t228227, uint32_t(1)); })}; invoke(t228225, NM(487), SITE(142614), t228226, uint32_t(2)); }); });
}
} }
return undefined;
}
// tunercars 127432
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95441 = c[0]; Value q2_95442 = c[1]; Value T6_95443 = c[2]; 
Value l_95444 = listed({TX(137), TX(139), TX(2440)});
{ double e_95445 = 0.0;
for (; (e_95445 < 2.0); (e_95445 = (e_95445 + 1.0))) {
(void)({ const Value t228431[] = {K2_95441, Value(({ double t228432 = (num(get(q2_95442, NM(103), SITE(142726))) - 2.6); (t228432 + (e_95445 * 5.4)); })), get(q2_95442, NM(522), SITE(142727)), element(l_95444, ({ const Value t228433[] = {({ Value t228434 = get(q2_95442, NM(532), SITE(142728)); add(t228434, Value(e_95445)); }), Value(2.0)}; call(G.mod2_3982, undefined, t228433, uint32_t(2)); })), Value((truthy(e_95445) ? (-1.0) : 1.0)), ({ Value t228435 = get(q2_95442, NM(532), SITE(142729)); add(t228435, Value((e_95445 * 3.0))); })}; call(G.park3_4039, undefined, t228431, uint32_t(6)); });
} }
(void)({ const Value t228436[] = {K2_95441, get(q2_95442, NM(103), SITE(142730)), Value((num(get(q2_95442, NM(522), SITE(142731))) - 0.5)), Value(3.0), get(q2_95442, NM(532), SITE(142732)), Value(5.0), Value(object())}; call(G.crowd3_4038, undefined, t228436, uint32_t(7)); });
if (less(({ const Value t228437[] = {K2_95441}; call(G.eve3_3928, undefined, t228437, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_95446 = ({ const Value t228438[] = {K2_95441, T6_95443}; call(G.at11_4075, undefined, t228438, uint32_t(2)); });
(void)({ const Value t228439 = get(K2_95441, NM(186), SITE(142733)); invoke(t228439, NM(35), SITE(142734), nullptr, uint32_t(0)); });
(void)({ const Value t228440 = get(K2_95441, NM(186), SITE(142735)); ({ const Value t228441[] = {({ const Value t228442 = P15_95446; ({ const Value t228443[] = {Value(0.0)}; invoke(t228442, NM(481), SITE(142736), t228443, uint32_t(1)); }); }), ({ const Value t228444 = P15_95446; ({ const Value t228445[] = {Value(0.0)}; invoke(t228444, NM(485), SITE(142737), t228445, uint32_t(1)); }); })}; invoke(t228440, NM(187), SITE(142738), t228441, uint32_t(2)); }); });
(void)({ const Value t228446 = get(K2_95441, NM(186), SITE(142739)); ({ const Value t228447[] = {Value(1.0), Value(0.18)}; invoke(t228446, NM(188), SITE(142740), t228447, uint32_t(2)); }); });
(void)({ const Value t228448[] = {K2_95441, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_95446, NM(302), SITE(142741))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t228449[] = {K2_95441}; call(G.eve3_3928, undefined, t228449, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t228448, uint32_t(6)); });
(void)({ const Value t228450 = get(K2_95441, NM(186), SITE(142742)); invoke(t228450, NM(40), SITE(142743), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// f3 127889
Value w15934(const Call& c) { (void)c;      
return Value(true);
}
// ribs2 127895
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95605 = c[0]; Value k_95606 = c[1]; Value X_95607 = c[2]; Value a2_95608 = c[3]; 
Value r4_95609 = ({ const Value t228767[] = {sd_95605, k_95606, X_95607, a2_95608}; call(G.ridge6_4126, undefined, t228767, uint32_t(4)); });
return Value(({ double t228769 = ((num(r4_95609) * num(r4_95609)) * 0.62); (t228769 + ((0.38 * Jpow(num(({ const Value t228768[] = {sd_95605, add(k_95606, Value(31.0)), X_95607, Value((num(a2_95608) * 0.34))}; call(G.ridge6_4126, undefined, t228768, uint32_t(4)); })), 2.0)) * num(r4_95609))); }));
}
// go4 129086
Value w16035(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_95982 = c.fn->held_()[0]; const Value at19_95953 = c.fn->held_()[1]; Box* text2_95986 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_95967 = c.fn->held_()[3]; const double w_95969 = num(c.fn->held_()[4]); const Value j_95985 = c.fn->held_()[5]; const double h4_95970 = num(c.fn->held_()[6]); Box* m3_95958 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_95983 = num(c.fn->held_()[8]); const double oy_95984 = num(c.fn->held_()[9]); const double kx2_95979 = num(c.fn->held_()[10]); const double ky2_95980 = num(c.fn->held_()[11]);  Value time_96039 = c[0]; 
(void)({ const Value t229539 = null; set(self, NM(1056), t229539, SITE(143406)); t229539; });
Value t2_96040 = get(self, NM(507), SITE(143407));
if (!equal(time_96039, ({ 0.0; undefined; }))) {
(void)({ const Value t229540 = time_96039; set(self, NM(507), t229540, SITE(143408)); t229540; });
}
(void)({ const Value t229541 = self; ({ const Value t229542[] = {Value(true)}; invoke(t229541, NM(121), SITE(143409), t229542, uint32_t(1)); }); });
Value own9_96041 = ({ const Value t229543 = global(NM(50), SITE(143410)); ({ const Value t229544[] = {out10_95982}; invoke(t229543, NM(463), SITE(143411), t229544, uint32_t(1)); }); }); bool left_96042 = ({ Value t229546 = ({ const Value t229545[] = {get(self, NM(4), SITE(143412))}; call(G.leftHand_4181, undefined, t229545, uint32_t(1)); }); !equal(t229546, Value(!!truthy(get(at19_95953, NM(610), SITE(143413))))); });
(void)({ const Value t229547 = f16036(TX(13824), text2_95986, left_96042, own9_96041, out10_95982); set(out10_95982, NM(33), t229547, SITE(143414)); t229547; });
(void)({ const Value t229548 = f16036(TX(13825), text2_95986, left_96042, own9_96041, out10_95982); set(out10_95982, NM(1896), t229548, SITE(143415)); t229548; });
{ Finally fin_229549([&] {
(void)eraseName(out10_95982, NM(33));
(void)eraseName(out10_95982, NM(1896));
(void)({ const Value t229550 = self; ({ const Value t229551[] = {Value(false)}; invoke(t229550, NM(121), SITE(143416), t229551, uint32_t(1)); }); });
(void)({ const Value t229552 = t2_96040; set(self, NM(507), t229552, SITE(143417)); t229552; });
});
{
(void)({ const Value t229553[] = {out10_95982, Value((w_95969 * num(j_95985))), Value((h4_95970 * num(j_95985))), Value((num(m3_95958->v) * num(j_95985))), Value((ox_95983 * num(j_95985))), Value((oy_95984 * num(j_95985))), Value((kx2_95979 / num(j_95985))), Value((ky2_95980 / num(j_95985))), get(at19_95953, NM(3397), SITE(143418))}; call(run9_95967, undefined, t229553, uint32_t(9)); });
}
}
return undefined;
}
// sizeOf 129214
Value w16048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96093 = c[0]; 
Value S44_96094 = get(self, NM(3399), SITE(143510)); double most2_96095 = (truthy(({ const Value t229651 = G.SMALL6_4179; ({ const Value t229652[] = {name_96093}; invoke(t229651, NM(84), SITE(143511), t229652, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T6_96096 = ({ const Value t229654 = self; Value t229653 = get(t229654, NM(3400), SITE(143512)); if (!truthy(t229653)) { t229653 = construct(global(NM(653), SITE(143514)), nullptr, uint32_t(0)); set(t229654, NM(3400), t229653, SITE(143513)); } t229653; });
if (!truthy(S44_96094)) {
return Value(most2_96095);
}
Value v_96097 = ({ const Value t229655 = T6_96096; ({ const Value t229656[] = {name_96093}; invoke(t229655, NM(75), SITE(143515), t229656, uint32_t(1)); }); });
if (({ Value t229657 = v_96097; equal(t229657, ({ 0.0; undefined; })); })) {
{
Box* w_96098 = box(Value(0.1)); Box* h4_96099 = box(Value(1.0));

(void)f16049(element(S44_96094, name_96093), w_96098, h4_96099);
(void)f16049(element(S44_96094, add(name_96093, TX(498))), w_96098, h4_96099);
(void)({ const Value t229658 = T6_96096; ({ const Value t229659[] = {name_96093, (v_96097 = Value(({ double t229660 = (0.455 / num(w_96098->v)); Jmin(Jmin(most2_96095, t229660), (0.955 / num(h4_96099->v))); })))}; invoke(t229658, NM(76), SITE(143516), t229659, uint32_t(2)); }); });
(void)({ const Value t229663 = ({ const Value t229662 = self; Value t229661 = get(t229662, NM(1470), SITE(143517)); if (!truthy(t229661)) { t229661 = construct(global(NM(653), SITE(143519)), nullptr, uint32_t(0)); set(t229662, NM(1470), t229661, SITE(143518)); } t229661; }); ({ const Value t229664[] = {name_96093, listed({w_96098->v, h4_96099->v})}; invoke(t229663, NM(76), SITE(143520), t229664, uint32_t(2)); }); });
}
}
return v_96097;
}
// function 129262
Value w16053(const Call& c) { (void)c;      
return undefined;
}
// HOME4 129611
Value w16077(const Call& c) { (void)c;     Value z_96188 = c[0]; Value i_96189 = c[1]; 
return Value((((num(i_96189) * 30.0) * num(z_96188)) / 600.0));
}
// mul 130699
Value w16116(const Call& c) { (void)c;     Value c2_96314 = c[0]; Value k_96315 = c[1]; 
return listed({Value((num(element(c2_96314, 0.0)) * num(k_96315))), Value((num(element(c2_96314, 1.0)) * num(k_96315))), Value((num(element(c2_96314, 2.0)) * num(k_96315)))});
}
// function 131204
Value w16146(const Call& c) { (void)c;   const Value U2_96543 = c.fn->held_()[0];  Value e_96549 = c[0]; 
return element(U2_96543, e_96549);
}
// end2 131811
double f16210(Value X_96903, Value l_96896) { 
return ({ Value t230935 = get(l_96896, NM(295), SITE(144290)); (num(t230935) - std::fabs((num(X_96903) - num(get(l_96896, NM(103), SITE(144291)))))); });
}
// bulbs 133015
Value w16276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97301 = c[0]; Value X1_97302 = c[1]; Value d_97303 = c[2]; Value y_97304 = c[3]; Value n3_97305 = c[4]; Value t231287 = c[5]; if (t231287.undef()) t231287 = Value(0.4); Value sag_97306 = t231287; Value t231288 = c[6]; if (t231288.undef()) t231288 = get(G.C2_4392, NM(133), SITE(144525)); Value c2_97307 = t231288; 
{ double i_97308 = 0.0;
for (; less(Value(i_97308), n3_97305, 0); (i_97308 = (i_97308 + 1.0))) {
{
double u_97309 = ((i_97308 + 0.5) / num(n3_97305)); Value X_97310 = add(X0_97301, Value(((num(X1_97302) - num(X0_97301)) * u_97309))); double Y_97311 = (num(y_97304) - (((num(sag_97306) * 4.0) * u_97309) * (1.0 - u_97309)));
{
double e_97312 = (truthy(get(get(self, NM(1903), SITE(144526)), NM(1520), SITE(144527))) ? 0.045 : 0.07);
(void)({ const Value t231290 = self; ({ const Value t231291[] = {Value((num(X_97310) - e_97312)), add(X_97310, Value(e_97312)), Value((Y_97311 - (e_97312 * 1.3))), Value((Y_97311 + e_97312)), d_97303, c2_97307, Value(2.0)}; invoke(t231290, NM(568), SITE(144528), t231291, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1903), SITE(144529)), NM(1520), SITE(144530)))) {
{
double u1_97313 = ((i_97308 + 1.5) / num(n3_97305)); double Z7_97314 = ((u1_97313 > 1.0) ? 0.0 : 1.0);
if (truthy(Z7_97314)) {
(void)({ const Value t231292 = self; ({ const Value t231293[] = {X_97310, Value((Y_97311 + e_97312)), d_97303, add(X0_97301, Value(((num(X1_97302) - num(X0_97301)) * u1_97313))), Value(((num(y_97304) - (((num(sag_97306) * 4.0) * u1_97313) * (1.0 - u1_97313))) + e_97312)), d_97303, Value(0.018), get(G.C2_4392, NM(65), SITE(144531))}; invoke(t231292, NM(146), SITE(144532), t231293, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t231294 = get(self, NM(197), SITE(144533)); ({ const Value t231295[] = {made(SHAPE(717), {Value((num(add(X0_97301, X1_97302)) / 2.0)), d_97303, Value((num(y_97304) - num(sag_97306))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t231294, NM(2), SITE(144534), t231295, uint32_t(1)); }); });
return undefined;
}
// bars 133705
Value w16341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97823 = c[0]; Value a2_97824 = c[1]; Value b_97825 = c[2]; Value t232392 = c[3]; if (t232392.undef()) t232392 = Value(0.1); Value d_97826 = t232392; 
{ double X_97827 = (std::ceil((num(a2_97824) / 2.5)) * 2.5);
for (; less(Value(X_97827), b_97825, 0); (void)(X_97827 = (X_97827 + 2.5))) {
{
(void)({ const Value t232394 = K2_97823; ({ const Value t232395[] = {Value((X_97827 + 0.04)), Value((X_97827 + 2.46)), Value(1.06), Value(1.11), d_97826, get(G.C2_4392, NM(1848), SITE(145040))}; invoke(t232394, NM(568), SITE(145041), t232395, uint32_t(6)); }); });
(void)({ const Value t232396 = K2_97823; ({ const Value t232397[] = {Value((X_97827 + 0.04)), Value((X_97827 + 2.46)), Value(0.2), Value(0.24), d_97826, get(G.C2_4392, NM(1848), SITE(145042))}; invoke(t232396, NM(568), SITE(145043), t232397, uint32_t(6)); }); });
{ double i_97828 = 0.0;
for (; (i_97828 <= 8.0); (i_97828 = (i_97828 + 1.0))) {
(void)({ const Value t232399 = K2_97823; ({ const Value t232400[] = {Value(({ double t232401 = (X_97827 + 0.04); (t232401 + (i_97828 * 0.3)); })), Value(({ double t232402 = (X_97827 + 0.07); (t232402 + (i_97828 * 0.3)); })), Value(0.2), Value(1.1), d_97826, ({ const Value t232403[] = {get(G.C2_4392, NM(1848), SITE(145044)), Value(0.92)}; call(G.dim10_4391, undefined, t232403, uint32_t(2)); })}; invoke(t232399, NM(568), SITE(145045), t232400, uint32_t(6)); }); });
} }
(void)({ const Value t232404 = K2_97823; ({ const Value t232405[] = {Value((X_97827 + 0.3)), Value((X_97827 + 0.34)), Value(0.0), Value(0.2), d_97826, get(G.C2_4392, NM(1848), SITE(145046))}; invoke(t232404, NM(568), SITE(145047), t232405, uint32_t(6)); }); });
(void)({ const Value t232406 = K2_97823; ({ const Value t232407[] = {Value((X_97827 + 2.16)), Value((X_97827 + 2.2)), Value(0.0), Value(0.2), d_97826, get(G.C2_4392, NM(1848), SITE(145048))}; invoke(t232406, NM(568), SITE(145049), t232407, uint32_t(6)); }); });
(void)({ const Value t232408 = K2_97823; ({ const Value t232409[] = {Value((X_97827 + 0.08)), Value((X_97827 + 2.42)), Value(0.3), Value(1.0), Value((num(d_97826) - 0.02)), ({ const Value t232410[] = {({ Value t232412 = G.TENTS_4393; element(t232412, double(i32((num(({ const Value t232411[] = {Value(83.0), Value(std::floor((X_97827 / 7.5))), add(get(K2_97823, NM(103), SITE(145050)), Value(2.0))}; call(G.hash_268, undefined, t232411, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim10_4391, undefined, t232410, uint32_t(2)); })}; invoke(t232408, NM(568), SITE(145051), t232409, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 134008
Value w16381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98059 = c[0]; Value X_98060 = c[1]; Value near14_98061 = c[2]; Value s2_98062 = c[3]; 
(void)({ const Value t232860 = K2_98059; ({ const Value t232861[] = {add(X_98060, Value(12.0)), Value(5.0)}; invoke(t232860, NM(81), SITE(145249), t232861, uint32_t(2)); }); });
if (less(near14_98061, Value(0.04), 1)) {
(void)({ const Value t232862[] = {K2_98059, Value((num(X_98060) - 4.0)), add(X_98060, Value(30.0)), Value(9.0)}; call(G.rope2_4404, undefined, t232862, uint32_t(4)); });
}
Value x_98063 = add(X_98060, Value(1.0));
if ((less(s2_98062, Value(0.0), 0) && equal(get(K2_98059, NM(126), SITE(145250)), Value(0.0)))) {
{
(void)({ const Value t232863 = K2_98059; ({ const Value t232864[] = {add(x_98063, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_4392, NM(1626), SITE(145251)), Value(3.0)}; invoke(t232863, NM(1844), SITE(145252), t232864, uint32_t(5)); }); });
(void)({ const Value t232865 = K2_98059; ({ const Value t232866[] = {add(x_98063, Value(2.0)), add(x_98063, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_4392, NM(559), SITE(145253))}; invoke(t232865, NM(488), SITE(145254), t232866, uint32_t(7)); }); });
(void)({ const Value t232867 = K2_98059; ({ const Value t232868[] = {add(x_98063, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232867, NM(1785), SITE(145255), t232868, uint32_t(4)); }); });
(void)({ const Value t232869 = K2_98059; ({ const Value t232870[] = {add(x_98063, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232869, NM(1785), SITE(145256), t232870, uint32_t(4)); }); });
(void)({ const Value t232871 = K2_98059; ({ const Value t232872[] = {add(x_98063, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t232871, NM(1028), SITE(145257), t232872, uint32_t(3)); }); });
(void)({ const Value t232873 = K2_98059; ({ const Value t232874[] = {add(x_98063, Value(10.0)), Value(13.0)}; invoke(t232873, NM(1846), SITE(145258), t232874, uint32_t(2)); }); });
(void)(x_98063 = add(x_98063, Value(18.0)));
}
}
while (({ Value t232875 = x_98063; less(t232875, add(X_98060, Value(22.0)), 0); })) {
{
Value q2_98064 = ({ const Value t232876 = K2_98059; invoke(t232876, NM(61), SITE(145259), nullptr, uint32_t(0)); });
if (({ Value t232878 = ({ const Value t232877 = K2_98059; invoke(t232877, NM(61), SITE(145260), nullptr, uint32_t(0)); }); less(t232878, Value((0.25 + (0.75 * num(near14_98061)))), 1); })) {
{
(void)(x_98063 = add(x_98063, Value(6.0)));
continue;
}
}
if (less(q2_98064, Value(0.3), 0)) {
{
(void)({ const Value t232879 = K2_98059; ({ const Value t232880[] = {x_98063, Value((11.0 + (3.0 * num(({ const Value t232881 = K2_98059; invoke(t232881, NM(61), SITE(145261), nullptr, uint32_t(0)); }))))), ({ const Value t232882 = K2_98059; ({ const Value t232883[] = {G.CARS3_4395}; invoke(t232882, NM(1137), SITE(145262), t232883, uint32_t(1)); }); }), Value(3.0)}; invoke(t232879, NM(1847), SITE(145263), t232880, uint32_t(4)); }); });
(void)(x_98063 = add(x_98063, Value(6.4)));
}
} else {
if (less(q2_98064, Value(0.55), 0)) {
{
double d_98065 = (11.0 + (2.0 * num(({ const Value t232884 = K2_98059; invoke(t232884, NM(61), SITE(145264), nullptr, uint32_t(0)); }))));
(void)({ const Value t232885 = K2_98059; ({ const Value t232886[] = {x_98063, Value(d_98065), Value(3.4), ({ const Value t232887 = K2_98059; ({ const Value t232888[] = {G.TENTS_4393}; invoke(t232887, NM(1137), SITE(145265), t232888, uint32_t(1)); }); })}; invoke(t232885, NM(1844), SITE(145266), t232886, uint32_t(4)); }); });
{ double i_98066 = 0.0;
for (; (i_98066 < 3.0); (i_98066 = (i_98066 + 1.0))) {
(void)({ const Value t232890 = K2_98059; ({ const Value t232891[] = {({ Value t232892 = add(x_98063, Value(0.6)); add(t232892, Value(i_98066)); }), Value((d_98065 + 0.9))}; invoke(t232890, NM(3417), SITE(145267), t232891, uint32_t(2)); }); });
} }
(void)(x_98063 = add(x_98063, Value(4.6)));
}
} else {
if (less(q2_98064, Value(0.72), 0)) {
{
(void)({ const Value t232893 = K2_98059; ({ const Value t232894[] = {x_98063, Value((15.0 + (4.0 * num(({ const Value t232895 = K2_98059; invoke(t232895, NM(61), SITE(145268), nullptr, uint32_t(0)); })))))}; invoke(t232893, NM(1846), SITE(145269), t232894, uint32_t(2)); }); });
(void)({ const Value t232896 = K2_98059; ({ const Value t232897[] = {add(x_98063, Value(5.4)), Value(12.6), ({ const Value t232898 = K2_98059; ({ const Value t232899[] = {G.TENTS_4393}; invoke(t232898, NM(1137), SITE(145270), t232899, uint32_t(1)); }); })}; invoke(t232896, NM(1842), SITE(145271), t232897, uint32_t(3)); }); });
(void)({ const Value t232900 = K2_98059; ({ const Value t232901[] = {add(x_98063, Value(4.5)), Value(12.8)}; invoke(t232900, NM(3417), SITE(145272), t232901, uint32_t(2)); }); });
(void)(x_98063 = add(x_98063, Value(8.0)));
}
} else {
if (less(q2_98064, Value(0.86), 0)) {
{
(void)({ const Value t232902 = K2_98059; ({ const Value t232903[] = {x_98063, Value(14.0), ({ const Value t232904 = K2_98059; ({ const Value t232905[] = {G.CARS3_4395}; invoke(t232904, NM(1137), SITE(145273), t232905, uint32_t(1)); }); })}; invoke(t232902, NM(1843), SITE(145274), t232903, uint32_t(3)); }); });
(void)(x_98063 = add(x_98063, Value(6.6)));
}
} else {
{
(void)({ const Value t232906 = K2_98059; ({ const Value t232907[] = {x_98063, Value(12.0)}; invoke(t232906, NM(81), SITE(145275), t232907, uint32_t(2)); }); });
(void)({ const Value t232908 = K2_98059; ({ const Value t232909[] = {add(x_98063, Value(1.4)), Value(12.0), ({ const Value t232910 = K2_98059; ({ const Value t232911[] = {G.TENTS_4393}; invoke(t232910, NM(1137), SITE(145276), t232911, uint32_t(1)); }); })}; invoke(t232908, NM(1842), SITE(145277), t232909, uint32_t(3)); }); });
(void)({ const Value t232912 = K2_98059; ({ const Value t232913[] = {add(x_98063, Value(0.7)), Value(12.2)}; invoke(t232912, NM(3417), SITE(145278), t232913, uint32_t(2)); }); });
(void)({ const Value t232914 = K2_98059; ({ const Value t232915[] = {add(x_98063, Value(2.0)), Value(12.2)}; invoke(t232914, NM(3417), SITE(145279), t232915, uint32_t(2)); }); });
(void)(x_98063 = add(x_98063, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K2_98059, NM(126), SITE(145280))), 3.0) == 0.0) && less(X_98060, Value(420.0), 0))) {
(void)({ const Value t232916 = K2_98059; ({ const Value t232917[] = {Value((num(X_98060) - 2.6)), Value(3.4)}; invoke(t232916, NM(3415), SITE(145281), t232917, uint32_t(2)); }); });
}
if ((Jmod(num(get(K2_98059, NM(126), SITE(145282))), 3.0) == 1.0)) {
(void)({ const Value t232918 = K2_98059; ({ const Value t232919[] = {Value((num(X_98060) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232918, NM(3416), SITE(145283), t232919, uint32_t(4)); }); });
}
return undefined;
}
// bay3 135510
Value w16442(const Call& c) { Globals& G = *now_; (void)c;     Value d_98374 = c[0]; 
return ({ const Value t234056[] = {Value((66.0 - num(({ const Value t234057[] = {d_98374}; call(G.abs9_4457, undefined, t234057, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t234056, uint32_t(3)); });
}
// function 136851
Value w16674(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0];  Value f3_99537 = c[0]; 
return Value((num(({ const Value t235882[] = {f3_99537}; call(o_99528, undefined, t235882, uint32_t(1)); })) - 0.7));
}
// function 136851
Value w16675(const Call& c) { (void)c;   const Value o_99528 = c.fn->held_()[0];  Value f3_99538 = c[0]; 
return add(({ const Value t235883[] = {f3_99538}; call(o_99528, undefined, t235883, uint32_t(1)); }), Value(0.7));
}
// beside4 138220
Value w16811(const Call& c) { Globals& G = *now_; (void)c;     Value p_100185 = c[0]; Value l_100186 = c[1]; 
double g_100187 = 1000000000.0; double y02_100188 = 1000000000.0; double y12_100189 = (-1000000000.0);
for (Walk t236823(p_100185); t236823.next();) { Value q2_100190 = t236823.now();
{
(void)(y02_100188 = ({ double t236824 = y02_100188; Jmin(t236824, num(element(q2_100190, 1.0))); }));
(void)(y12_100189 = ({ double t236825 = y12_100189; Jmax(t236825, num(element(q2_100190, 1.0))); }));
}
}
{ double e_100191 = 0.0;
for (; (e_100191 < 4.0); (e_100191 = (e_100191 + 1.0))) {
{
Value s2_100192 = ({ const Value t236827[] = {p_100185, ({ const Value t236828[] = {({ const Value t236829[] = {element(l_100186, 1.0), element(l_100186, 3.0), Value((e_100191 / 3.0))}; call(G.mix3_265, undefined, t236829, uint32_t(3)); }), Value((y02_100188 + 0.01)), Value((y12_100189 - 0.01))}; call(G.clamp4_264, undefined, t236828, uint32_t(3)); })}; call(G.span5_4511, undefined, t236827, uint32_t(2)); });
if (truthy(s2_100192)) {
(void)(g_100187 = ({ double t236837 = g_100187; Jmin(t236837, ({ double t236836 = ({ double t236832 = ({ Value t236830 = element(s2_100192, 0.0); (num(t236830) - num(element(l_100186, 2.0))); }); Jmax(Jmax(0.0, t236832), ({ Value t236831 = element(l_100186, 0.0); (num(t236831) - num(element(s2_100192, 1.0))); })); }); Jhypot(t236836, ({ double t236835 = ({ double t236833 = y02_100188; (t236833 - num(element(l_100186, 3.0))); }); Jmax(Jmax(0.0, t236835), ({ Value t236834 = element(l_100186, 1.0); (num(t236834) - y12_100189); })); })); })); }));
}
}
} }
return Value(g_100187);
}
// STRIP 138798
Value w16828(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP3_4616;
}
// clamp14 139090
Value w16859(const Call& c) { (void)c;     Value x_100262 = c[0]; Value t236958 = c[1]; if (t236958.undef()) t236958 = Value(0.0); Value a2_100263 = t236958; Value t236959 = c[2]; if (t236959.undef()) t236959 = Value(1.0); Value b_100264 = t236959; 
return (less(x_100262, a2_100263, 0) ? a2_100263 : (less(x_100262, b_100264, 1) ? b_100264 : x_100262));
}
// tail2 139156
Value w16869(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100292 = c[0]; Value u_100293 = c[1]; Value kind3_100294 = c[2]; Value wb_100295 = c[3]; 
double up6_100296 = (num(get(c2_100292, NM(807), SITE(148026))) * 0.4); double fl_100297 = Jmax(0.12, (num(get(c2_100292, NM(104), SITE(148027))) - up6_100296)); double top3_100298 = ((equal(kind3_100294, TX(770)) || equal(kind3_100294, TX(773))) ? 0.4 : (equal(kind3_100294, TX(529)) ? 3.2 : 1.0)); double q2_100299 = (num(u_100293) - up6_100296);
return Value((((q2_100299 > 0.0) && less(u_100293, get(c2_100292, NM(104), SITE(148029)), 0)) ? std::atan2(((({ double t236985 = (num(({ const Value t236984[] = {Value(((num(get(c2_100292, NM(203), SITE(148028))) * 1.6) - 0.25))}; call(G.clamp14_4573, undefined, t236984, uint32_t(1)); })) * top3_100298); (t236985 * (G.G14_4572 / 2.0)); }) * q2_100299) * (fl_100297 - q2_100299)), num(wb_100295)) : 0.0));
}
// list 139669
Value w16887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_100415 = Value(array()); Value t_100416 = get(self, NM(174), SITE(148271)); Value A3_100417 = get(self, NM(2205), SITE(148272)); Value stands5_100418 = Value(function(w16888, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1915), SITE(148273)))) {
return l_100415;
}
if (truthy(A3_100417)) {
(void)({ const Value t237417 = get(A3_100417, NM(425), SITE(148274)); ({ const Value t237418[] = {Value(function(w16889, "", 2, {A3_100417, l_100415, self}, 2))}; invoke(t237417, NM(21), SITE(148275), t237418, uint32_t(1)); }); });
}
for (Walk t237419(get(self, NM(1915), SITE(148276))); t237419.next();) { Value B14_100429 = t237419.now();
if ((!equal(B14_100429, A3_100417) && ({ Value t237423 = get(B14_100429, NM(91), SITE(148277)); !equal(t237423, ({ Value t237421; t237421 = ({ const Value t237422 = A3_100417; if (t237422.none()) goto L237420; get(t237422, NM(91), SITE(148278)); }); L237420: t237421; })); }))) {
(void)({ const Value t237424 = get(B14_100429, NM(425), SITE(148279)); ({ const Value t237425[] = {Value(function(w16890, "", 2, {l_100415, stands5_100418, B14_100429, t_100416, self}, 2))}; invoke(t237424, NM(21), SITE(148280), t237425, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1145), SITE(148281)), TX(600))) {
{
(void)({ const Value t237426 = l_100415; ({ const Value t237427[] = {made(SHAPE(2303), {TX(1496), Value(31.0), Value(9.4), Value((G.EL_4599 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2304), {TX(970), Value(4.0), Value(24.0), Value((G.ER_4600 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t237426, NM(2), SITE(148282), t237427, uint32_t(2)); }); });
(void)({ const Value t237428 = l_100415; ({ const Value t237429[] = {made(SHAPE(2305), {TX(2679), Value(2.0), Value(1.5), Value((G.EL_4599 - 0.95)), Value(0.34), Value(1.0), TX(1400), Value(1.0)})}; invoke(t237428, NM(2), SITE(148283), t237429, uint32_t(1)); }); });
{ double i_100432 = 0.0;
for (; (i_100432 < 3.0); (i_100432 = (i_100432 + 1.0))) {
(void)({ const Value t237431 = l_100415; ({ const Value t237432[] = {made(SHAPE(2306), {TX(1486), Value((20.0 + i_100432)), ({ Value t237435 = ({ Value t237433 = add(get(self, NM(81), SITE(148284)), Value(2.6)); add(t237433, Value((i_100432 * 0.8))); }); add(t237435, Value((0.3 * std::sin(({ double t237434 = (num(t_100416) * 0.3); (t237434 + i_100432); }))))); }), Value(({ double t237436 = (G.EL_4599 - 0.75); (t237436 - (0.3 * i_100432)); })), Value((truthy(double(i32(i_100432) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t237437[] = {Value(std::sin(({ double t237438 = (num(t_100416) * 1.3); (t237438 + (i_100432 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t237437, uint32_t(3)); })})}; invoke(t237431, NM(2), SITE(148285), t237432, uint32_t(1)); }); });
} }
}
}
return l_100415;
}
// constructor 141144
Value w16940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100561 = c[0]; Value world_100562 = c[1]; Value track3_100563 = c[2]; Value stamps_100564 = c[3]; Value s2_100565 = c[4]; 
(void)({ const Value t237722 = made(SHAPE(2311), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1734), t237722, SITE(148510)); t237722; });
(void)({ const Value t237723 = gl_100561; set(self, NM(537), t237723, SITE(148511)); t237723; });
(void)({ const Value t237724 = world_100562; set(self, NM(4), t237724, SITE(148512)); t237724; });
(void)({ const Value t237725 = track3_100563; set(self, NM(174), t237725, SITE(148513)); t237725; });
(void)({ const Value t237726 = stamps_100564; set(self, NM(268), t237726, SITE(148514)); t237726; });
(void)({ const Value t237727 = stamps_100564; ({ const Value t237728[] = {s2_100565, Value(function(w16941, "", 1, {stamps_100564}, 2))}; invoke(t237727, NM(1937), SITE(148515), t237728, uint32_t(2)); }); });
(void)({ const Value t237730 = ({ const Value t237729 = get(stamps_100564, NM(104), SITE(148516)); set(self, NM(3404), t237729, SITE(148517)); t237729; }); set(self, NM(104), t237730, SITE(148518)); t237730; });
(void)({ const Value t237731 = get(get(self, NM(104), SITE(148519)), NM(271), SITE(148520)); set(self, NM(271), t237731, SITE(148521)); t237731; });
(void)({ const Value t237733 = world_100562; Value t237732 = get(t237733, NM(518), SITE(148522)); if (!truthy(t237732)) { t237732 = get(self, NM(271), SITE(148524)); set(t237733, NM(518), t237732, SITE(148523)); } t237732; });
(void)({ const Value t237734 = get(world_100562, NM(576), SITE(148525)); set(self, NM(560), t237734, SITE(148526)); t237734; });
(void)({ const double t237735 = 9000000000.0; set(self, NM(440), Value(t237735), SITE(148527)); t237735; });
(void)({ const Value t237736 = construct(global(NM(653), SITE(148528)), nullptr, uint32_t(0)); set(self, NM(450), t237736, SITE(148529)); t237736; });
(void)({ const Value t237737 = construct(global(NM(653), SITE(148530)), nullptr, uint32_t(0)); set(self, NM(62), t237737, SITE(148531)); t237737; });
(void)({ const Value t237738 = construct(global(NM(653), SITE(148532)), nullptr, uint32_t(0)); set(self, NM(53), t237738, SITE(148533)); t237738; });
(void)({ const Value t237739 = Value(array()); set(self, NM(1912), t237739, SITE(148534)); t237739; });
(void)({ const double t237740 = 0.0; set(self, NM(559), Value(t237740), SITE(148535)); t237740; });
(void)({ const double t237741 = 0.0; set(self, NM(93), Value(t237741), SITE(148536)); t237741; });
(void)({ const Value t237742 = construct(global(NM(653), SITE(148537)), nullptr, uint32_t(0)); set(self, NM(696), t237742, SITE(148538)); t237742; });
(void)({ const Value t237745 = (truthy(({ const Value t237744 = get(world_100562, NM(457), SITE(148539)); truthy(t237744) ? t237744 : Value(equal(get(get(world_100562, NM(104), SITE(148540)), NM(80), SITE(148541)), TX(191))); })) ? null : ({ const Value t237743[] = {self}; construct(G.Rails_4340, t237743, uint32_t(1)); })); set(self, NM(342), t237745, SITE(148542)); t237745; });
(void)({ const Value t237749 = ({ const Value t237747 = stamps_100564; Value t237746 = get(t237747, NM(1064), SITE(148543)); if (!truthy(t237746)) { t237746 = ({ const Value t237748[] = {gl_100561, stamps_100564}; construct(G.Close2_4485, t237748, uint32_t(2)); }); set(t237747, NM(1064), t237746, SITE(148544)); } t237746; }); set(self, NM(1064), t237749, SITE(148545)); t237749; });
(void)({ const Value t237753 = ((equal(get(get(world_100562, NM(104), SITE(148548)), NM(80), SITE(148549)), TX(191)) && !truthy(get(world_100562, NM(457), SITE(148550)))) ? ({ const Value t237751 = stamps_100564; Value t237750 = get(t237751, NM(548), SITE(148546)); if (!truthy(t237750)) { t237750 = ({ const Value t237752[] = {gl_100561, world_100562, stamps_100564}; construct(G.Moon_4506, t237752, uint32_t(3)); }); set(t237751, NM(548), t237750, SITE(148547)); } t237750; }) : null); set(self, NM(548), t237753, SITE(148551)); t237753; });
if (truthy(({ const Value t237754 = get(world_100562, NM(457), SITE(148552)); truthy(t237754) ? t237754 : get(world_100562, NM(1933), SITE(148553)); }))) {
{
Value who3_100567 = ({ const Value t237759 = (truthy(get(world_100562, NM(457), SITE(148556))) ? ({ Value t237756; t237756 = ({ const Value t237757 = get(world_100562, NM(1903), SITE(148554)); if (t237757.none()) goto L237755; get(t237757, NM(579), SITE(148555)); }); L237755: t237756; }) : ({ const Value t237758[] = {world_100562}; call(G.folkOf_4661, undefined, t237758, uint32_t(1)); })); truthy(t237759) ? t237759 : null; });
if (truthy(({ const Value t237760 = get(stamps_100564, NM(3475), SITE(148557)); !truthy(t237760) ? t237760 : Value(!equal(get(stamps_100564, NM(3476), SITE(148558)), who3_100567)); }))) {
{
(void)({ const Value t237761 = gl_100561; ({ const Value t237762[] = {get(stamps_100564, NM(3475), SITE(148559))}; invoke(t237761, NM(1144), SITE(148560), t237762, uint32_t(1)); }); });
(void)({ const Value t237763 = null; set(stamps_100564, NM(3475), t237763, SITE(148561)); t237763; });
}
}
(void)({ const Value t237764 = who3_100567; set(stamps_100564, NM(3476), t237764, SITE(148562)); t237764; });
(void)({ const Value t237768 = ({ const Value t237766 = stamps_100564; Value t237765 = get(t237766, NM(3475), SITE(148563)); if (!truthy(t237765)) { t237765 = ({ const Value t237767 = Value(function(w16942, "", 0, {who3_100567, gl_100561}, 2)); call(t237767, undefined, nullptr, uint32_t(0)); }); set(t237766, NM(3475), t237765, SITE(148564)); } t237765; }); set(self, NM(3475), t237768, SITE(148565)); t237768; });
}
}
return self;
}
// rightAt 141270
Value w16955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100607 = c[0]; Value z_100608 = c[1]; 
return (truthy(get(self, NM(548), SITE(148705))) ? ({ Value t237916 = get(self, NM(4), SITE(148700)); Value t237917 = get(self, NM(104), SITE(148701)); f817(t237916, t237917, X_100607, z_100608, get(self, NM(548), SITE(148702))); }) : ({ const Value t237918 = get(self, NM(104), SITE(148703)); ({ const Value t237919[] = {X_100607, z_100608, Value(1.0), Value(function(w16956, "", 0, {X_100607, z_100608, self}, 2))}; invoke(t237918, NM(3480), SITE(148704), t237919, uint32_t(4)); }); }));
}
// yardOf 141931
Value f17045(Value X2_101236, Value z_101237, Value fine2_101103, Value side8_101171, Value stops2_101124, Value town2_101123) { 
return ({ const Value t239432 = ({ const Value t239429 = ({ const Value t239425 = fine2_101103; !truthy(t239425) ? t239425 : Value(less(z_101237, Value(62.0), 0)); }); !truthy(t239429) ? t239429 : Value(!truthy(({ const bool t239428 = less(side8_101171, Value(0.0), 1); !t239428 ? Value(t239428) : ({ const Value t239426 = stops2_101124; ({ const Value t239427[] = {Value(function(w17046, "", 1, {X2_101236}, 2))}; invoke(t239426, NM(73), SITE(149958), t239427, uint32_t(1)); }); }); }))); }); !truthy(t239432) ? t239432 : ({ const Value t239430 = town2_101123; ({ const Value t239431[] = {Value(function(w17047, "", 1, {X2_101236}, 2))}; invoke(t239430, NM(73), SITE(149959), t239431, uint32_t(1)); }); }); });
}
Value w17045(const Call& c) { (void)c; const Value fine2_101103 = c.fn->held_()[0]; const Value side8_101171 = c.fn->held_()[1]; const Value stops2_101124 = c.fn->held_()[2]; const Value town2_101123 = c.fn->held_()[3]; return Value(f17045(c[0], c[1], fine2_101103, side8_101171, stops2_101124, town2_101123)); }
// function 142839
Value w17215(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_102109 = c.fn->held_()[0];  Value x_102127 = c[0]; 
return Value(({ Value t241275 = ({ const Value t241271 = get(self, NM(3404), SITE(151797)); ({ const Value t241272[] = {add(get(i_102109, NM(1938), SITE(151798)), x_102127), get(i_102109, NM(522), SITE(151799))}; invoke(t241271, NM(81), SITE(151800), t241272, uint32_t(2)); }); }); (num(t241275) - num(({ const Value t241273 = get(self, NM(3404), SITE(151801)); ({ const Value t241274[] = {get(i_102109, NM(1938), SITE(151802)), get(i_102109, NM(522), SITE(151803))}; invoke(t241273, NM(81), SITE(151804), t241274, uint32_t(2)); }); }))); }));
}
// W9 143203
Value w17252(const Call& c) { Globals& G = *now_; (void)c;     Value X_102395 = c[0]; Value o_102396 = c[1]; 
return listed({({ const Value t241581[] = {X_102395}; call(G.toFro3_4732, undefined, t241581, uint32_t(1)); }), o_102396});
}
// quad2 143203
Value f17253(Value a2_102397, Value b_102398, Value d_102399, Value e_102400, double k_102401, Value L5_102370, Value pt_102379, Value C7_102376, Value W9_102380) { 
return ({ const Value t241582 = L5_102370; ({ const Value t241583[] = {({ Arr* t241584 = array(1); spread(t241584, a2_102397); const Value t241584r = call(pt_102379, undefined, t241584->a, uint32_t(t241584->n)); keep(t241584); t241584r; }), ({ Arr* t241585 = array(1); spread(t241585, b_102398); const Value t241585r = call(pt_102379, undefined, t241585->a, uint32_t(t241585->n)); keep(t241585); t241585r; }), ({ Arr* t241586 = array(1); spread(t241586, d_102399); const Value t241586r = call(pt_102379, undefined, t241586->a, uint32_t(t241586->n)); keep(t241586); t241586r; }), ({ Arr* t241587 = array(1); spread(t241587, e_102400); const Value t241587r = call(pt_102379, undefined, t241587->a, uint32_t(t241587->n)); keep(t241587); t241587r; }), ({ const Value t241588 = C7_102376; ({ const Value t241589[] = {Value(function(w17254, "", 1, {Value(k_102401)}, 2))}; invoke(t241588, NM(16), SITE(152186), t241589, uint32_t(1)); }); }), Value(0.0), ({ Arr* t241590 = array(1); spread(t241590, a2_102397); const Value t241590r = call(W9_102380, undefined, t241590->a, uint32_t(t241590->n)); keep(t241590); t241590r; }), ({ Arr* t241591 = array(1); spread(t241591, b_102398); const Value t241591r = call(W9_102380, undefined, t241591->a, uint32_t(t241591->n)); keep(t241591); t241591r; }), ({ Arr* t241592 = array(1); spread(t241592, d_102399); const Value t241592r = call(W9_102380, undefined, t241592->a, uint32_t(t241592->n)); keep(t241592); t241592r; }), ({ Arr* t241593 = array(1); spread(t241593, e_102400); const Value t241593r = call(W9_102380, undefined, t241593->a, uint32_t(t241593->n)); keep(t241593); t241593r; })}; invoke(t241582, NM(767), SITE(152187), t241583, uint32_t(10)); }); });
}
// market 143294
Value w17265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102508 = c[0]; Value out10_102509 = c[1]; 
Value c2_102510 = get(i_102508, NM(778), SITE(152294)); Value V5_102511 = Value(array()); Value S44_102512 = Value(array()); Value G23_102513 = get(i_102508, NM(678), SITE(152295)); double A3_102514 = 0.86; double ca_102515 = std::cos(A3_102514); double sa_102516 = std::sin(A3_102514); Value X2_102517 = get(i_102508, NM(1938), SITE(152296)); double low9_102519 = Jmax(0.0, num(get(c2_102510, NM(368), SITE(152297)))); double v0_102520 = (less(get(c2_102510, NM(368), SITE(152301)), Value(0.0), 0) ? ({ Value t241739 = get(c2_102510, NM(369), SITE(152298)); (num(t241739) / ({ Value t241738 = get(c2_102510, NM(369), SITE(152299)); (num(t241738) - num(get(c2_102510, NM(368), SITE(152300)))); })); }) : 1.0); Value g_102521 = ({ const Value t241740[] = {Value((({ Value t241745 = ({ const Value t241741 = get(self, NM(4), SITE(152302)); ({ const Value t241742[] = {add(get(i_102508, NM(481), SITE(152303)), Value(31.0))}; invoke(t241741, NM(42), SITE(152304), t241742, uint32_t(1)); }); }); (num(t241745) - num(({ const Value t241743 = get(self, NM(4), SITE(152305)); ({ const Value t241744[] = {add(get(i_102508, NM(481), SITE(152306)), Value(19.0))}; invoke(t241743, NM(42), SITE(152307), t241744, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t241740, uint32_t(3)); });
{ double n3_102523 = std::ceil(((num(X2_102517) / num(G23_102513)) - 0.5));
for (; ({ double t241747 = ((n3_102523 + 0.5) * num(G23_102513)); less(Value(t241747), add(X2_102517, Value(50.0)), 0); }); (n3_102523 = (n3_102523 + 1.0))) {
{
double m3_102524 = ((((n3_102523 + 0.5) * num(G23_102513)) - num(X2_102517)) - 25.0); double X_102525 = ({ Value t241748 = add(get(i_102508, NM(481), SITE(152308)), Value(25.0)); (num(t241748) - (num(get(i_102508, NM(271), SITE(152309))) * m3_102524)); }); Value p_102526 = ({ const Value t241749 = self; ({ const Value t241750[] = {Value(X_102525), out10_102509}; invoke(t241749, NM(178), SITE(152310), t241750, uint32_t(2)); }); }); Value o_102527 = (less(get(i_102508, NM(271), SITE(152313)), Value(0.0), 0) ? Value(((-num(get(p_102526, NM(768), SITE(152311)))) - 6.4)) : add(get(p_102526, NM(774), SITE(152312)), Value(6.4))); double rise_102528 = ({ Value t241755 = ({ const Value t241751 = get(self, NM(4), SITE(152314)); ({ const Value t241752[] = {add(add(X2_102517, Value(25.0)), Value(m3_102524))}; invoke(t241751, NM(42), SITE(152315), t241752, uint32_t(1)); }); }); (num(t241755) - num(({ const Value t241753 = get(self, NM(4), SITE(152316)); ({ const Value t241754[] = {add(X2_102517, Value(25.0))}; invoke(t241753, NM(42), SITE(152317), t241754, uint32_t(1)); }); }))); }); Value down5_102529 = listed({Value(0.0), Value(0.0)}); Value at19_102530 = Value(function(w17267, "at19", 2, {Value(X_102525), i_102508, Value(ca_102515), out10_102509, o_102527, Value(sa_102516), p_102526, down5_102529, Value(rise_102528), self}, 2)); Value a2_102531 = ({ const Value t241756[] = {Value(((-num(G23_102513)) / 2.0)), Value(0.0)}; call(at19_102530, undefined, t241756, uint32_t(2)); }); Value b_102532 = ({ const Value t241757[] = {Value((num(G23_102513) / 2.0)), Value(1.0)}; call(at19_102530, undefined, t241757, uint32_t(2)); }); Value ua_102533 = f17266(((m3_102524 - (num(G23_102513) / 2.0)) + 0.05), c2_102510); Value ub_102534 = f17266(((m3_102524 + (num(G23_102513) / 2.0)) - 0.05), c2_102510); Value lean6_102535 = listed({Value((num(get(p_102526, NM(126), SITE(152318))) * num(g_102521))), Value(((-num(get(p_102526, NM(186), SITE(152319)))) * num(g_102521)))});
for (Walk t241758(listed({listed({a2_102531, ua_102533, get(c2_102510, NM(368), SITE(152320)), Value(1.0)}), listed({b_102532, ub_102534, get(c2_102510, NM(368), SITE(152321)), Value(1.0)}), listed({b_102532, ub_102534, get(c2_102510, NM(369), SITE(152322)), Value(0.0)}), listed({a2_102531, ua_102533, get(c2_102510, NM(368), SITE(152323)), Value(1.0)}), listed({b_102532, ub_102534, get(c2_102510, NM(369), SITE(152324)), Value(0.0)}), listed({a2_102531, ua_102533, get(c2_102510, NM(369), SITE(152325)), Value(0.0)})})); t241758.next();) { const Value t241759 = listOf(t241758.now()); Value q2_102541 = element(t241759, 0.0); Value e_102542 = element(t241759, 1.0); Value y_102543 = element(t241759, 2.0); Value v_102544 = element(t241759, 3.0);
(void)({ const Value t241760 = V5_102511; ({ const Value t241761[] = {element(q2_102541, 0.0), add(element(q2_102541, 1.0), y_102543), element(q2_102541, 2.0), e_102542, v_102544}; invoke(t241760, NM(2), SITE(152326), t241761, uint32_t(5)); }); });
}
for (Walk t241762(listed({listed({a2_102531, ua_102533, Value(1.0)}), listed({b_102532, ub_102534, Value(1.0)}), listed({b_102532, ub_102534, Value(0.0)}), listed({a2_102531, ua_102533, Value(1.0)}), listed({b_102532, ub_102534, Value(0.0)}), listed({a2_102531, ua_102533, Value(0.0)})})); t241762.next();) { const Value t241763 = listOf(t241762.now()); Value q2_102545 = element(t241763, 0.0); Value e_102546 = element(t241763, 1.0); Value v_102547 = element(t241763, 2.0);
(void)({ const Value t241764 = S44_102512; ({ Arr* t241765 = array(6); spread(t241765, q2_102545); t241765->push(e_102546); t241765->push(Value((truthy(v_102547) ? v0_102520 : 0.0))); t241765->push(Value(0.0)); t241765->push((truthy(v_102547) ? Value(low9_102519) : get(c2_102510, NM(369), SITE(152327)))); spread(t241765, lean6_102535); const Value t241765r = invoke(t241764, NM(2), SITE(152328), t241765->a, uint32_t(t241765->n)); keep(t241765); t241765r; }); });
}
double w_102536 = ({ Value t241766 = element(down5_102529, 0.0); Jmin(num(t241766), num(element(down5_102529, 1.0))); });
if ((w_102536 < (-0.04))) {
(void)({ const Value t241767 = self; ({ const Value t241768[] = {V5_102511, element(a2_102531, 0.0), element(a2_102531, 2.0), ua_102533, element(b_102532, 0.0), element(b_102532, 2.0), ub_102534, Value(((num(({ Value t241769 = element(a2_102531, 1.0); add(t241769, element(b_102532, 1.0)); })) / 2.0) + rise_102528)), ({ double t241771 = (num(({ Value t241770 = element(a2_102531, 1.0); add(t241770, element(b_102532, 1.0)); })) / 2.0); add(Value(t241771), get(c2_102510, NM(368), SITE(152329))); }), Value((w_102536 - 0.2)), c2_102510}; invoke(t241767, NM(258), SITE(152330), t241768, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_102511, SITE(152331)))) {
{
(void)({ const Value t241775 = ({ const Value t241772 = get(self, NM(537), SITE(152332)); ({ const Value t241773[] = {TX(2618), ({ const Value t241774[] = {V5_102511}; construct(global(NM(205), SITE(152333)), t241774, uint32_t(1)); })}; invoke(t241772, NM(1890), SITE(152334), t241773, uint32_t(2)); }); }); set(i_102508, NM(302), t241775, SITE(152335)); t241775; });
(void)({ const Value t241779 = ({ const Value t241776 = get(self, NM(537), SITE(152336)); ({ const Value t241777[] = {TX(198), ({ const Value t241778[] = {S44_102512}; construct(global(NM(205), SITE(152337)), t241778, uint32_t(1)); })}; invoke(t241776, NM(1890), SITE(152338), t241777, uint32_t(2)); }); }); set(i_102508, NM(234), t241779, SITE(152339)); t241779; });
}
}
return undefined;
}
// function 143403
Value w17283(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102645 = c[0]; 
return ({ const Value t241944 = self; ({ const Value t241945[] = {k_102645, Value(G.DEEP4_4694), Value(40.0), G.WIDED_4708, Value(false)}; invoke(t241944, NM(3530), SITE(152484), t241945, uint32_t(5)); }); });
}
// sheet10 143580
Value w17297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_102712 = c[0]; Value canvas2_102713 = c[1]; 
Value t_102714 = (less(lengthOf(l_102712, SITE(152852)), Value(1.0), 1) ? ({ const Value t242238 = l_102712; invoke(t242238, NM(224), SITE(152851), nullptr, uint32_t(0)); }) : null);
Value w_102715 = get(canvas2_102713, NM(29), SITE(152853)); Value h4_102716 = get(canvas2_102713, NM(42), SITE(152854));
if (((!truthy(t_102714) || !equal(get(t_102714, NM(3537), SITE(152855)), w_102715)) || !equal(get(t_102714, NM(3538), SITE(152856)), h4_102716))) {
{
if (truthy(t_102714)) {
(void)({ const Value t242239 = get(self, NM(537), SITE(152857)); ({ const Value t242240[] = {t_102714}; invoke(t242239, NM(1144), SITE(152858), t242240, uint32_t(1)); }); });
}
(void)(t_102714 = ({ const Value t242241 = get(self, NM(537), SITE(152859)); ({ const Value t242242[] = {w_102715, h4_102716, Value(false)}; invoke(t242241, NM(1442), SITE(152860), t242242, uint32_t(3)); }); }));
(void)({ const Value t242243 = w_102715; set(t_102714, NM(3537), t242243, SITE(152861)); t242243; });
(void)({ const Value t242244 = h4_102716; set(t_102714, NM(3538), t242244, SITE(152862)); t242244; });
}
}
(void)({ const Value t242245 = l_102712; ({ const Value t242246[] = {t_102714}; invoke(t242245, NM(2), SITE(152863), t242246, uint32_t(1)); }); });
(void)({ const Value t242247 = get(self, NM(537), SITE(152864)); ({ const Value t242248[] = {t_102714, canvas2_102713, Value(0.0), Value(0.0), Value(false)}; invoke(t242247, NM(204), SITE(152865), t242248, uint32_t(5)); }); });
return get(t_102714, NM(80), SITE(152866));
}
// css 143958
Value w17328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102868 = c[0]; Value t242777 = c[1]; if (t242777.undef()) t242777 = Value(1.0); Value a2_102869 = t242777; 
Value w_102870 = (equal(Value(kindOf(q2_102868)), TX(495)) ? element(get(self, NM(152), SITE(153403)), q2_102868) : q2_102868);
if (!truthy(w_102870)) {
throw Thrown{({ const Value t242778[] = {add(TX(13925), q2_102868)}; call(global(NM(1619), SITE(153404)), undefined, t242778, uint32_t(1)); })};
}
Value v_102871 = (truthy(({ const Value t242783 = ({ const Value t242782 = ({ const Value t242781 = get(get(self, NM(171), SITE(153409)), NM(394), SITE(153410)); !truthy(t242781) ? t242781 : Value(!truthy(get(self, NM(470), SITE(153411)))); }); !truthy(t242782) ? t242782 : Value(!equal(w_102870, get(get(self, NM(152), SITE(153412)), NM(6), SITE(153413)))); }); !truthy(t242783) ? t242783 : Value(!((equal(Value(kindOf(q2_102868)), TX(495)) && !equal(q2_102868, TX(59))) && !equal(q2_102868, TX(6947)))); })) ? ({ const Value t242779[] = {w_102870, ({ const Value t242780 = get(get(self, NM(171), SITE(153405)), NM(6), SITE(153406)); truthy(t242780) ? t242780 : get(get(self, NM(152), SITE(153407)), NM(6), SITE(153408)); })}; call(G.ruby_390, undefined, t242779, uint32_t(2)); }) : w_102870);
return glue({TX(218), ({ const Value t242784 = v_102871; ({ const Value t242785[] = {Value(function(w17329, "", 1, {}, 2))}; invoke(t242784, NM(16), SITE(153414), t242785, uint32_t(1)); }); }), TX(1), a2_102869, TX(22)});
}
// raw 144026
Value f17343(Value c2_102933) { 
return glue({TX(470), ({ const Value t242905 = c2_102933; ({ const Value t242906[] = {Value(function(w17344, "", 1, {}, 2))}; invoke(t242905, NM(16), SITE(153505), t242906, uint32_t(1)); }); }), TX(22)});
}
// blur2 144117
Value w17358(const Call& c) { (void)c;     Box* l_102992 = box(c[0]); Value r4_102993 = c[1]; 
{ double k_102994 = 0.0;
for (; (k_102994 < 2.0); (k_102994 = (k_102994 + 1.0))) {
{
Value s2_102995 = listed({Value(0.0)});
for (Walk t243020(l_102992->v); t243020.next();) { Value v_102996 = t243020.now();
(void)({ const Value t243021 = s2_102995; ({ const Value t243022[] = {add(({ const Value t243023 = s2_102995; ({ const Value t243024[] = {Value((-1.0))}; invoke(t243023, NM(81), SITE(153575), t243024, uint32_t(1)); }); }), v_102996)}; invoke(t243021, NM(2), SITE(153576), t243022, uint32_t(1)); }); });
}
(void)(l_102992->v = ({ const Value t243025 = l_102992->v; ({ const Value t243026[] = {Value(function(w17359, "", 2, {r4_102993, Value(reinterpret_cast<uint64_t>(l_102992), 0), s2_102995}, 2))}; invoke(t243025, NM(16), SITE(153577), t243026, uint32_t(1)); }); }));
}
} }
return l_102992->v;
}
// tone 150331
Value w17859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105653 = c[0]; 
double a2_105654 = (0.8 + (0.045 * num(({ const Value t249730 = get(self, NM(559), SITE(159385)); truthy(t249730) ? t249730 : Value(0.0); }))));
return Value(function(w17860, "", 1, {L5_105653, Value(a2_105654)}, 2));
}
// P15 154072
double f18109(Value q2_107329, Value X_107324, Value k_107322) { 
return (num(X_107324) - (num(q2_107329) * num(k_107322)));
}
// car 154267
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107420 = c[0]; 
if (truthy(({ const Value t254744 = ({ const Value t254742 = get(self, NM(186), SITE(163602)); !truthy(t254742) ? t254742 : Value(({ Value t254741 = get(c2_107420, NM(80), SITE(163603)); !equal(t254741, ({ 0.0; undefined; })); })); }); !truthy(t254744) ? t254744 : Value(({ Value t254743 = get(get(self, NM(186), SITE(163604)), NM(80), SITE(163605)); equal(t254743, get(c2_107420, NM(80), SITE(163606))); })); }))) {
return undefined;
}
(void)({ const Value t254745 = c2_107420; set(self, NM(186), t254745, SITE(163607)); t254745; });
(void)({ const Value t254747 = ({ const Value t254746[] = {get(c2_107420, NM(1232), SITE(163608))}; call(G.hex12_5117, undefined, t254746, uint32_t(1)); }); set(self, NM(193), t254747, SITE(163609)); t254747; });
return undefined;
}
// th 156088
Value w18259(const Call& c) { (void)c;     Value n3_108386 = c[0]; 
return (!equal(Value(kindOf(n3_108386)), TX(1963)) ? n3_108386 : (less(n3_108386, Value(1000.0), 3) ? ({ const Value t257600 = Value(toStr(n3_108386)); ({ const Value t257601[] = {regex(TX(14125), "g"), TX(14126)}; invoke(t257600, NM(1662), SITE(166434), t257601, uint32_t(2)); }); }) : Value(toStr(n3_108386))));
}
// function 156106
Value w18265(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108392 = c[0]; 
return Value(!truthy(({ const Value t257617 = G.GONE2_5151; ({ const Value t257618[] = {get(c2_108392, NM(532), SITE(166441))}; invoke(t257617, NM(84), SITE(166442), t257618, uint32_t(1)); }); })));
}
// backs 158369
Value w18484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109138 = c[0]; 
{ double i_109139 = 0.0;
for (; ({ double t259865 = i_109139; less(Value(t259865), get(H7_109138, NM(126), SITE(168549)), 0); }); (i_109139 = (i_109139 + 1.0))) {
{
Value b_109140 = ({ Value t259866 = get(H7_109138, NM(292), SITE(168550)); element(t259866, i_109139); }); double g_109141 = ({ double t259869 = ({ Value t259867 = get(self, NM(103), SITE(168551)); (num(t259867) - num(get(b_109140, NM(103), SITE(168552)))); }); (t259869 - (num(({ Value t259868 = get(b_109140, NM(85), SITE(168553)); add(t259868, get(self, NM(85), SITE(168554))); })) / 2.0)); });
if ((((!equal(b_109140, self) && (g_109141 > (-1.0))) && (g_109141 < (1.2 + (1.5 * num(get(b_109140, NM(296), SITE(168555))))))) && ({ double t259872 = std::fabs(({ Value t259870 = get(b_109140, NM(8), SITE(168556)); (num(t259870) - num(get(self, NM(8), SITE(168557)))); })); (t259872 < ((num(({ Value t259871 = get(b_109140, NM(4), SITE(168558)); add(t259871, get(self, NM(4), SITE(168559))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// plain 158828
Value w18531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260366 = ({ const Value t260365 = ({ Value t260363; t260363 = ({ const Value t260364 = get(self, NM(1400), SITE(169078)); if (t260364.none()) goto L260362; get(t260364, NM(2030), SITE(169079)); }); L260362: t260363; }); truthy(t260365) ? t260365 : get(self, NM(3966), SITE(169080)); }); truthy(t260366) ? t260366 : TX(14307); });
}
// smoke 159659
Value w18603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109565 = c[0]; Value dt_109566 = c[1]; Value then_109567 = c[2]; 
Value n3_109568 = get(self, NM(219), SITE(170200)); bool on14_109569 = ((({ Value t261363 = ({ const Value t261361 = get(t_109565, NM(2788), SITE(170201)); truthy(t261361) ? t261361 : Value(0.0); }); (num(t261363) - num(({ const Value t261362 = get(t_109565, NM(1992), SITE(170202)); truthy(t261362) ? t261362 : Value(0.0); }))); }) > 22.0) && less(({ const Value t261364 = get(t_109565, NM(2876), SITE(170203)); truthy(t261364) ? t261364 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t261366 = (on14_109569 ? add(get(n3_109568, NM(1439), SITE(170204)), dt_109566) : Value(Jmax(0.0, ({ Value t261365 = get(n3_109568, NM(1439), SITE(170205)); (num(t261365) - (3.0 * num(dt_109566))); })))); set(n3_109568, NM(1439), t261366, SITE(170206)); t261366; });
if ((less(get(n3_109568, NM(1439), SITE(170207)), Value(0.9), 1) && !truthy(get(n3_109568, NM(4041), SITE(170208))))) {
{
(void)({ const bool t261367 = true; set(n3_109568, NM(4041), Value(t261367), SITE(170209)); t261367; });
(void)call(then_109567, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_109568, NM(1439), SITE(170210)), Value(0.0))) {
(void)({ const bool t261368 = false; set(n3_109568, NM(4041), Value(t261368), SITE(170211)); t261368; });
}
return Value(on14_109569);
}
// function 160072
Value w18662(const Call& c) { (void)c;   Box* end2_109763 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_109758 = c.fn->held_()[1]; const Value f3_109757 = c.fn->held_()[2]; const Value s2_109756 = c.fn->held_()[3];   
{ try {
(void)({ const Value t262117 = end2_109763->v; invoke(t262117, NM(3908), SITE(170939), nullptr, uint32_t(0)); });
(void)({ const Value t262118 = g_109758; invoke(t262118, NM(3908), SITE(170940), nullptr, uint32_t(0)); });
(void)({ const Value t262119 = f3_109757; invoke(t262119, NM(3908), SITE(170941), nullptr, uint32_t(0)); });
(void)({ const Value t262120 = s2_109756; invoke(t262120, NM(3908), SITE(170942), nullptr, uint32_t(0)); });
}
 catch (Thrown& t262116) { (void)t262116; 
} }
return undefined;
}
// function 160368
Value w18820(const Call& c) { (void)c;     Value e_109961 = c[0]; 
return Value((({ double t263385 = ({ double t263382 = ({ Value t263381 = ({ const Value t263377 = e_109961; ({ const Value t263378[] = {TX(179)}; invoke(t263377, NM(81), SITE(171629), t263378, uint32_t(1)); }); }); (num(t263381) * num(({ Value t263380 = get(e_109961, NM(4086), SITE(171630)); add(t263380, Value(({ double t263379 = (0.6 * num(get(e_109961, NM(502), SITE(171631)))); (t263379 * num(get(e_109961, NM(4087), SITE(171632)))); }))); }))); }); (t263382 * (equal(get(e_109961, NM(2136), SITE(171633)), Value(0.0)) ? 0.0 : 1.0)); }); (t263385 * num(({ const Value t263383 = e_109961; ({ const Value t263384[] = {Value(155.0), Value(245.0)}; invoke(t263383, NM(652), SITE(171634), t263384, uint32_t(2)); }); }))); }) * 0.3));
}
// function 160529
Value w18921(const Call& c) { (void)c;     Value e_110070 = c[0]; 
return Value((({ double t263924 = ({ Value t263921 = ({ const Value t263918 = e_110070; ({ const Value t263919[] = {TX(2057), TX(179)}; invoke(t263918, NM(81), SITE(171884), t263919, uint32_t(2)); }); }); (num(t263921) * num(({ Value t263920 = get(e_110070, NM(549), SITE(171885)); add(t263920, get(e_110070, NM(426), SITE(171886))); }))); }); (t263924 * num(({ const Value t263922 = e_110070; ({ const Value t263923[] = {Value(120.0), Value(235.0)}; invoke(t263922, NM(652), SITE(171887), t263923, uint32_t(2)); }); }))); }) * 0.4));
}
// function 160624
Value w19009(const Call& c) { (void)c;     Value e_110158 = c[0]; 
return Value((({ double t264529 = ({ Value t264526 = ({ const Value t264521 = e_110158; ({ const Value t264522[] = {TX(486), TX(2240), TX(618)}; invoke(t264521, NM(81), SITE(172226), t264522, uint32_t(3)); }); }); (num(t264526) * num(({ Value t264525 = ({ const Value t264523 = e_110158; ({ const Value t264524[] = {Value((-4.0)), Value(1.0)}; invoke(t264523, NM(624), SITE(172227), t264524, uint32_t(2)); }); }); add(t264525, Value((0.12 * num(get(e_110158, NM(549), SITE(172228)))))); }))); }); (t264529 * num(add(Value(0.3), ({ const Value t264527 = e_110158; ({ const Value t264528[] = {Value(40.0), Value(220.0)}; invoke(t264527, NM(652), SITE(172229), t264528, uint32_t(2)); }); })))); }) * 1.1));
}
// C7 161589
Value w19159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110647 = c[0]; Value w_110648 = c[1]; Value t266544 = c[2]; if (t266544.undef()) t266544 = Value((-9.0)); Value d_110649 = t266544; Value t266545 = c[3]; if (t266545.undef()) t266545 = Value(object()); Value o_110650 = t266545; 
return ({ const Value t266546 = self; ({ const Value t266547[] = {k_110647, w_110648, d_110649, ({ Obj* t266548 = object(3); t266548->put(NM(2342), TX(622)); t266548->put(NM(987), Value((-0.15))); copyInto(t266548, o_110650); Value{t266548}; })}; invoke(t266546, NM(4045), SITE(174010), t266547, uint32_t(4)); }); });
}
// poly2 165052
Value f19563(Value l_112476, Value q2_112477, Value ink2_112447, Value c2_112434, Value L5_112438, Value K2_112433, Value finish2_112431, double m3_112451, double foot8_112450, Value box11_112435, Value s2_112437, Value k_112432) { 
(void)({ const Value t271797 = f19557(q2_112477, L5_112438, K2_112433); set(c2_112434, NM(27), t271797, SITE(178593)); t271797; });
(void)({ const Value t271798 = c2_112434; invoke(t271798, NM(119), SITE(178594), nullptr, uint32_t(0)); });
(void)({ const Value t271799 = l_112476; ({ const Value t271800[] = {Value(function(w19564, "", 2, {c2_112434, finish2_112431, Value(m3_112451), Value(foot8_112450), box11_112435, K2_112433, s2_112437, k_112432}, 2))}; invoke(t271799, NM(21), SITE(178595), t271800, uint32_t(1)); }); });
(void)({ const Value t271801 = c2_112434; invoke(t271801, NM(204), SITE(178596), nullptr, uint32_t(0)); });
return undefined;
}
// glow 165126
Value w19569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t271869 = get(self, NM(1204), SITE(178628)); needObject(t271869); Value c2_112522 = get(t271869, NM(186), SITE(178629)); Value lit8_112523 = get(t271869, NM(66), SITE(178630)); Value thick_112524 = get(t271869, NM(1214), SITE(178631));
if (truthy(({ const bool t271873 = less(lit8_112523, Value(0.04), 0); t271873 ? Value(t271873) : ({ Value t271871; t271871 = ({ const Value t271872 = get(get(self, NM(1204), SITE(178632)), NM(1903), SITE(178633)); if (t271872.none()) goto L271870; get(t271872, NM(491), SITE(178634)); }); L271870: t271871; }); }))) {
return undefined;
}
double h4_112525 = Jmin(1.0, (0.35 + (num(thick_112524) * 2.5)));
for (Walk t271874(({ const Value t271876 = get(self, NM(1932), SITE(178635)); truthy(t271876) ? t271876 : Value(array()); })); t271874.next();) { const Value t271875 = listOf(t271874.now()); Value x_112526 = element(t271875, 0.0); Value y_112527 = element(t271875, 1.0); Value e_112528 = element(t271875, 2.0);
{
(void)({ Value t271879 = add(y_112527, Value(1.0)); double t271880 = (13.0 + (24.0 * num(thick_112524))); double t271881 = (11.0 + (20.0 * num(thick_112524))); Value t271882 = (truthy(e_112528) ? ({ const Value t271877 = get(e_112528, NM(186), SITE(178636)); ({ const Value t271878[] = {Value(function(w19570, "", 1, {}, 2))}; invoke(t271877, NM(16), SITE(178637), t271878, uint32_t(1)); }); }) : G.LAMP9_5458); f2046(c2_112522, x_112526, t271879, Value(t271880), Value(t271881), t271882, Value(((0.5 * num(lit8_112523)) * h4_112525))); });
(void)({ const Value t271884 = ({ const Value t271883[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit8_112523}; call(G.css2_2578, undefined, t271883, uint32_t(2)); }); set(c2_112522, NM(27), t271884, SITE(178638)); t271884; });
(void)({ const Value t271885 = c2_112522; ({ const Value t271886[] = {Value((num(x_112526) - 4.0)), Value((num(y_112527) - 1.0)), Value(8.0), Value(2.0)}; invoke(t271885, NM(46), SITE(178639), t271886, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 165543
Value w19603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272050 = null; set(self, NM(1313), t272050, SITE(178772)); t272050; });
(void)({ const Value t272051 = Value(array()); set(self, NM(779), t272051, SITE(178773)); t272051; });
(void)({ const double t272052 = 0.0; set(self, NM(1151), Value(t272052), SITE(178774)); t272052; });
(void)({ const bool t272053 = false; set(self, NM(1294), Value(t272053), SITE(178775)); t272053; });
return self;
}
// air 166016
Value w19647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112813 = c[0]; 
double q2_112814 = (num(v_112813) / Jmax(6.0, num(({ const Value t272549 = get(self, NM(4205), SITE(179360)); truthy(t272549) ? t272549 : Value(20.0); }))));
return Value(({ double t272552 = ({ double t272551 = Jmin(num(get(self, NM(2071), SITE(179361))), 0.35); (t272551 * num(({ const Value t272550[] = {Value((num(v_112813) / 6.0))}; call(G.clamp32_5520, undefined, t272550, uint32_t(1)); }))); }); (t272552 + (Jmax(0.0, (num(get(self, NM(2071), SITE(179362))) - 0.35)) * Jmin(1.2, (q2_112814 * q2_112814)))); }));
}
// hold 166714
Value w19691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_113080 = c[0]; Value x_113081 = c[1]; 
(void)({ Value t273490 = get(self, NM(2537), SITE(180251)); ({ const Value t273489 = ({ const Value t273488[] = {x_113081, Value((-1.0)), Value(1.0)}; call(G.clamp34_5549, undefined, t273488, uint32_t(3)); }); put(t273490, src_113080, t273489); t273489; }); });
return undefined;
}
// function 169336
Value w19926(const Call& c) { (void)c;   const Value b_114167 = c.fn->held_()[0]; Box* i_114180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_114196 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_114199 = c[0]; 
return Value(({ Value t277564 = get(q2_114199, NM(80), SITE(184758)); equal(t277564, element(b_114167, ({ Value t277563 = add(i_114180->v, Value(1.0)); add(t277563, Value((num(k_114196->v) * 2.0))); }))); }));
}
// function 170142
Value w20019(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_114583 = c.fn->held_()[0];  Value c2_114588 = c[0]; 
return ({ const Value t278526 = self; ({ const Value t278527[] = {p_114583, c2_114588}; invoke(t278526, NM(1757), SITE(185593), t278527, uint32_t(2)); }); });
}
// key 171539
Value w20121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_115053 = c[0]; 
return Value((!equal(get(b_115053, NM(507), SITE(187368)), null) ? (1000000000.0 - num(get(b_115053, NM(507), SITE(187360)))) : (truthy(get(b_115053, NM(143), SITE(187367))) ? ({ Value t280199 = add(Value((-1000000000.0)), get(b_115053, NM(103), SITE(187361))); (num(t280199) - num(get(get(self, NM(1565), SITE(187362)), NM(461), SITE(187363)))); }) : ({ Value t280200 = get(b_115053, NM(103), SITE(187364)); (num(t280200) - num(get(get(self, NM(1565), SITE(187365)), NM(461), SITE(187366)))); }))));
}
// log 172354
Value w20189(const Call& c) { (void)c;     Value x_115157 = c[0]; Value k_115158 = c[1]; 
return glue({TX(15109), (equal(k_115158, TX(15099)) ? TX(15110) : TX(15111))});
}
// tease 172411
Value w20208(const Call& c) { (void)c;      
return TX(15167);
}
// log 172498
Value w20234(const Call& c) { (void)c;     Value x_115200 = c[0]; Value k_115201 = c[1]; 
return glue({TX(15308), (equal(k_115201, TX(3232)) ? TX(15309) : (equal(get(get(x_115200, NM(116), SITE(187633)), NM(2210), SITE(187634)), TX(3233)) ? TX(15310) : TX(15311)))});
}
// log 172530
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value x_115208 = c[0]; 
return glue({TX(15353), (truthy(get(get(x_115208, NM(116), SITE(187649)), NM(4338), SITE(187650))) ? TX(15354) : glue({TX(15355), G.FOOT4_5710, TX(15356)})), TX(15357)});
}
// act 172588
Value w20262(const Call& c) { (void)c;     Value x_115223 = c[0]; 
(void)({ const double t280384 = 1.0; set(get(x_115223, NM(116), SITE(187659)), NM(2231), Value(t280384), SITE(187660)); t280384; });
return undefined;
}
// none 172913
Value w20352(const Call& c) { Globals& G = *now_; (void)c;     Value x_115316 = c[0]; Value D11_115317 = c[1]; 
Value was_115318 = ({ const Value t280469[] = {x_115316}; call(G.moved_5715, undefined, t280469, uint32_t(1)); });
if (!truthy(get(get(get(x_115316, NM(103), SITE(187786)), NM(2212), SITE(187787)), NM(101), SITE(187788)))) {
(void)({ const Value t280470 = TX(3240); set(get(get(x_115316, NM(103), SITE(187789)), NM(2212), SITE(187790)), NM(101), t280470, SITE(187791)); t280470; });
}
if (!truthy(was_115318)) {
(void)({ const Value t280471 = D11_115317; ({ const Value t280472[] = {get(x_115316, NM(103), SITE(187792))}; invoke(t280471, NM(2744), SITE(187793), t280472, uint32_t(1)); }); });
}
return (truthy(was_115318) ? TX(15758) : glue({TX(15759), G.FOOT4_5710, TX(15760)}));
}
// function 173075
Value w20404(const Call& c) { (void)c;     Value x_115360 = c[0]; 
return Value(equal(get(get(get(x_115360, NM(103), SITE(187883)), NM(2212), SITE(187884)), NM(101), SITE(187885)), TX(3239)));
}
// function 173102
Value w20424(const Call& c) { (void)c;     Value x_115381 = c[0]; 
return ({ const Value t280521 = ({ Value t280519; t280519 = ({ const Value t280520 = get(x_115381, NM(116), SITE(187929)); if (t280520.none()) goto L280518; get(t280520, NM(2230), SITE(187930)); }); L280518: t280519; }); !truthy(t280521) ? t280521 : Value(less(get(x_115381, NM(126), SITE(187931)), Value(13.0), 1)); });
}
// function 173363
Value w20438(const Call& c) { (void)c;   const Value id_115398 = c.fn->held_()[0];  Value c2_115399 = c[0]; 
return Value(equal(get(c2_115399, NM(80), SITE(187951)), id_115398));
}
// sum3 173582
Value w20442(const Call& c) { (void)c;     Value a2_115405 = c[0]; 
return ({ const Value t280539 = a2_115405; ({ const Value t280540[] = {Value(function(w20443, "", 2, {}, 2)), Value(0.0)}; invoke(t280539, NM(132), SITE(187952), t280540, uint32_t(2)); }); });
}
// bell4 173593
Value w20448(const Call& c) { (void)c;     Value s2_115413 = c[0]; 
return Value(({ double t280553 = std::sqrt(((-2.0) * std::log((1.0 - f5762(s2_115413))))); (t280553 * std::cos(((2.0 * M_PI) * f5762(s2_115413)))); }));
}
// added 173849
Value w20487(const Call& c) { (void)c;     Value l_115492 = c[0]; 
return ({ const Value t280667 = ({ const Value t280662 = global(NM(50), SITE(188013)); ({ const Value t280663[] = {({ const Value t280665 = ({ const Value t280664 = l_115492; truthy(t280664) ? t280664 : Value(array()); }); ({ const Value t280666[] = {Value(function(w20488, "", 2, {}, 2)), Value(object())}; invoke(t280665, NM(132), SITE(188014), t280666, uint32_t(2)); }); })}; invoke(t280662, NM(71), SITE(188015), t280663, uint32_t(1)); }); }); ({ const Value t280668[] = {Value(function(w20489, "", 1, {}, 2))}; invoke(t280667, NM(70), SITE(188016), t280668, uint32_t(1)); }); });
}
// d 176694
Value f20911(Value v_116316, Value name_116317, Value note2_116318, Value e_116301) { Globals& G = *now_; 
return ({ const Value t283203[] = {glue({name_116317, TX(2835), ({ const Value t283204[] = {({ const Value t283205[] = {e_116301, v_116316}; call(G.clampDial_5983, undefined, t283205, uint32_t(2)); })}; call(G.sec5_5758, undefined, t283204, uint32_t(1)); })}), listed({TX(2357), ({ const Value t283206[] = {e_116301, v_116316}; call(G.clampDial_5983, undefined, t283206, uint32_t(2)); })}), made(SHAPE(2874), {((std::fabs((num(({ const Value t283208[] = {e_116301, v_116316}; call(G.clampDial_5983, undefined, t283208, uint32_t(2)); })) - num(v_116316))) < 0.006) ? note2_116318 : glue({TX(16462), (less(v_116316, ({ const Value t283207[] = {e_116301, v_116316}; call(G.clampDial_5983, undefined, t283207, uint32_t(2)); }), 1) ? TX(16463) : TX(16464)), TX(2884)})), ({ const Value t283209[] = {e_116301, v_116316}; call(G.clampDial_5983, undefined, t283209, uint32_t(2)); })})}; call(G.ch_6013, undefined, t283203, uint32_t(3)); });
}
// Hall 177928
Value w21167(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_6068;
}
// PARK 178513
Value w21252(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_6114);
}
// function 179321
Value w21353(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117284 = c[0]; 
double a2_117285 = (truthy(get(get(c2_117284, NM(103), SITE(193076)), NM(3778), SITE(193077))) ? 0.5 : (num(get(c2_117284, NM(174), SITE(193075))) * 1.9)); double R6_117286 = 1.08; double Y_117287 = ({ Value t286133 = get(get(c2_117284, NM(806), SITE(193078)), NM(456), SITE(193079)); (num(t286133) - ({ double t286132 = (G.HIGH8_6108 - 0.45); (t286132 * num(get(get(c2_117284, NM(806), SITE(193080)), NM(152), SITE(193081)))); })); });
(void)({ const Value t286134 = get(c2_117284, NM(124), SITE(193082)); ({ const Value t286135[] = {({ const Value t286136 = c2_117284; ({ const Value t286137[] = {get(get(c2_117284, NM(892), SITE(193083)), NM(1799), SITE(193084))}; invoke(t286136, NM(481), SITE(193085), t286137, uint32_t(1)); }); }), Value(Y_117287), Value(function(w21354, "", 1, {Value(a2_117285), Value(R6_117286)}, 2))}; invoke(t286134, NM(81), SITE(193086), t286135, uint32_t(3)); }); });
return undefined;
}
// function 180169
Value w21503(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117555 = c[0]; 
if (!truthy(get(get(c2_117555, NM(103), SITE(193607)), NM(2472), SITE(193608)))) {
return undefined;
}
{ Box* n3_117556 = box(Value(0.0));
for (bool t286805 = false;; t286805 = true) { if (t286805) { n3_117556 = box(n3_117556->v); (n3_117556->v = Value((num(n3_117556->v) + 1.0)));
 } if (!less(n3_117556->v, Value(3.0), 0)) break;
{
Value u_117557 = ({ const Value t286806[] = {Value(({ double t286807 = (num(get(get(c2_117555, NM(103), SITE(193609)), NM(2472), SITE(193610))) * 1.6); (t286807 - (num(n3_117556->v) * 0.3)); }))}; call(G.clamp50_6169, undefined, t286806, uint32_t(1)); }); double a2_117558 = ({ double t286808 = (num(element(get(get(c2_117555, NM(892), SITE(193611)), NM(688), SITE(193612)), 0.0)) - 0.42); (t286808 - (num(n3_117556->v) * 0.42)); });
if (less(u_117557, Value(0.0), 1)) {
(void)({ const Value t286809 = get(c2_117555, NM(124), SITE(193613)); ({ const Value t286810[] = {({ const Value t286811 = c2_117555; ({ const Value t286812[] = {Value(a2_117558)}; invoke(t286811, NM(481), SITE(193614), t286812, uint32_t(1)); }); }), Value(({ Value t286816 = get(get(c2_117555, NM(806), SITE(193615)), NM(456), SITE(193616)); (num(t286816) - ({ double t286815 = ({ double t286814 = (0.62 + (0.3 * num(u_117557))); (t286814 + (0.012 * std::sin(({ double t286813 = (num(get(c2_117555, NM(174), SITE(193617))) * 2.3); (t286813 + (num(n3_117556->v) * 2.0)); })))); }); (t286815 * num(get(get(c2_117555, NM(806), SITE(193618)), NM(152), SITE(193619)))); })); })), Value(function(w21504, "", 1, {u_117557, Value(reinterpret_cast<uint64_t>(n3_117556), 0)}, 2))}; invoke(t286809, NM(81), SITE(193620), t286810, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 180294
Value w21528(const Call& c) { (void)c;   Box* s2_117636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117636->v = Value(Jmod((num(s2_117636->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// trestle 180413
Value w21544(const Call& c) { (void)c;     Value p_117673 = c[0]; 
(void)({ const Value t287130 = p_117673; ({ const Value t287131[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t287130, NM(239), SITE(193876), t287131, uint32_t(3)); }); });
for (Walk t287132(listed({Value(0.16), Value(1.2)})); t287132.next();) { Value a2_117674 = t287132.now();
{
(void)({ const Value t287133 = p_117673; ({ const Value t287134[] = {listed({listed({Value((num(a2_117674) - 0.1)), Value(0.0)}), listed({a2_117674, Value(0.74)})}), TX(4363), Value(0.04)}; invoke(t287133, NM(117), SITE(193877), t287134, uint32_t(3)); }); });
(void)({ const Value t287135 = p_117673; ({ const Value t287136[] = {listed({listed({add(a2_117674, Value(0.14)), Value(0.0)}), listed({add(a2_117674, Value(0.04)), Value(0.74)})}), TX(4363), Value(0.04)}; invoke(t287135, NM(117), SITE(193878), t287136, uint32_t(3)); }); });
(void)({ const Value t287137 = p_117673; ({ const Value t287138[] = {listed({listed({Value((num(a2_117674) - 0.06)), Value(0.3)}), listed({add(a2_117674, Value(0.1)), Value(0.3)})}), TX(4298), Value(0.03)}; invoke(t287137, NM(117), SITE(193879), t287138, uint32_t(3)); }); });
}
}
(void)({ const Value t287139 = p_117673; ({ const Value t287140[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t287141 = p_117673; ({ const Value t287142[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(17031)}), listed({Value(1.0), TX(17032)})}; invoke(t287141, NM(127), SITE(193880), t287142, uint32_t(6)); }); })}; invoke(t287139, NM(61), SITE(193881), t287140, uint32_t(5)); }); });
(void)({ const Value t287143 = p_117673; ({ const Value t287144[] = {Value(1.3), Value(0.77), Value(0.02), TX(4162)}; invoke(t287143, NM(171), SITE(193882), t287144, uint32_t(4)); }); });
(void)({ const Value t287145 = p_117673; ({ const Value t287146[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(17033), Value(0.0)}; invoke(t287145, NM(61), SITE(193883), t287146, uint32_t(6)); }); });
(void)({ const Value t287147 = listed({listed({Value(0.44), TX(4378), TX(17034)}), listed({Value(0.66), TX(17035), TX(17036)}), listed({Value(0.88), TX(4481), TX(17037)})}); ({ const Value t287148[] = {Value(function(w21545, "", 2, {p_117673}, 2))}; invoke(t287147, NM(21), SITE(193884), t287148, uint32_t(1)); }); });
return undefined;
}
// function 181175
Value w21631(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117893 = c[0]; 
const Value t287797 = c2_117893; needObject(t287797); Value P15_117894 = get(t287797, NM(892), SITE(194347)); Value G23_117895 = get(t287797, NM(678), SITE(194348)); Value x_117896 = add(get(P15_117894, NM(117), SITE(194349)), Value(0.16)); Value w_117897 = ({ const Value t287798[] = {TX(3155), get(P15_117894, NM(690), SITE(194350))}; construct(G.Way2_6083, t287798, uint32_t(2)); });
(void)({ const Value t287801 = ({ const Value t287799 = w_117897; ({ const Value t287800[] = {Value((num(x_117896) - 0.4)), Value(1.0)}; invoke(t287799, NM(1136), SITE(194351), t287800, uint32_t(2)); }); }); ({ const Value t287802[] = {Value(1.0)}; invoke(t287801, NM(169), SITE(194352), t287802, uint32_t(1)); }); });
Value t0_117898 = get(w_117897, NM(174), SITE(194353));
(void)({ const Value t287809 = ({ const Value t287807 = ({ const Value t287805 = ({ const Value t287803 = w_117897; ({ const Value t287804[] = {TX(1324), Value(9.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.04)})})}; invoke(t287803, NM(1140), SITE(194354), t287804, uint32_t(3)); }); }); ({ const Value t287806[] = {TX(1182), Value(2.0)}; invoke(t287805, NM(1140), SITE(194355), t287806, uint32_t(2)); }); }); ({ const Value t287808[] = {get(P15_117894, NM(690), SITE(194356)), Value(1.0)}; invoke(t287807, NM(1136), SITE(194357), t287808, uint32_t(2)); }); }); invoke(t287809, NM(101), SITE(194358), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117897, NM(174), SITE(194359)), Value(array()), Value(array()), Value(function(w21632, "at", 1, {w_117897, t0_117898, x_117896}, 2))});
}
// at 181235
Value w21651(const Call& c) { (void)c;   const Value w_117946 = c.fn->held_()[0];  Value t_117947 = c[0]; 
return made(SHAPE(2947), {({ const Value t287992 = w_117946; ({ const Value t287993[] = {t_117947}; invoke(t287992, NM(81), SITE(194476), t287993, uint32_t(1)); }); })});
}
// plan 181657
Value w21714(const Call& c) { (void)c;     Value i_118104 = c[0]; Value wide4_118105 = c[1]; Value G23_118106 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G23_118106, NM(186), SITE(194748)), Value((num(get(G23_118106, NM(186), SITE(194749))) - 2.2)), add(get(G23_118106, NM(186), SITE(194750)), Value(2.2)), Value((num(get(G23_118106, NM(186), SITE(194751))) - 2.6)), Value((num(get(G23_118106, NM(186), SITE(194752))) - 1.35))});
}
// clutch 182960
Value w21823(const Call& c) { (void)c;     Value c2_118415 = c[0]; 
return f6597(c2_118415, TX(3007));
}
// function 183659
Value w21955(const Call& c) { (void)c;     Value c2_118746 = c[0]; 
return Value((less(get(c2_118746, NM(633), SITE(195726)), Value(1.0), 3) && less(get(c2_118746, NM(633), SITE(195727)), Value(4.0), 0)));
}
// say 183838
Value w21981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118792 = c[0]; Value t289958 = c[1]; if (t289958.undef()) t289958 = Value(object()); const Value t289959 = t289958; needObject(t289959); Value t289960 = get(t289959, NM(647), SITE(195847)); if (t289960.undef()) t289960 = TX(3159); Value room9_118793 = t289960; Value t289961 = get(t289959, NM(886), SITE(195848)); if (t289961.undef()) t289961 = Value(1.0); Value gain2_118794 = t289961; Value t289962 = get(t289959, NM(987), SITE(195849)); if (t289962.undef()) t289962 = Value(0.0); Value pan3_118795 = t289962; Value t289963 = get(t289959, NM(1507), SITE(195850)); if (t289963.undef()) t289963 = Value(0.0); Value behind6_118796 = t289963; Value as_118797 = get(t289959, NM(2407), SITE(195851)); Value t289964 = get(t289959, NM(859), SITE(195852)); if (t289964.undef()) t289964 = Value(0.0); Value wait_118798 = t289964; 
Value x_118799 = get(self, NM(2220), SITE(195853)); Value k_118800 = ({ const Value t289965 = self; ({ const Value t289966[] = {id_118792, as_118797}; invoke(t289965, NM(4431), SITE(195854), t289966, uint32_t(2)); }); }); Value g_118801 = ({ const Value t289967 = self; invoke(t289967, NM(886), SITE(195855), nullptr, uint32_t(0)); });
(void)({ const Value t289968 = null; set(self, NM(1771), t289968, SITE(195856)); t289968; });
if (truthy(({ const Value t289986 = ({ const Value t289974 = ({ const Value t289973 = ({ const Value t289972 = ({ const Value t289969 = x_118799; !truthy(t289969) ? t289969 : g_118801; }); !truthy(t289972) ? t289972 : Value(!truthy(({ const Value t289970 = self; ({ const Value t289971[] = {k_118800}; invoke(t289970, NM(84), SITE(195857), t289971, uint32_t(1)); }); }))); }); !truthy(t289973) ? t289973 : get(self, NM(2977), SITE(195858)); }); !truthy(t289974) ? t289974 : Value(!truthy(get(self, NM(16), SITE(195859)))); }); truthy(t289986) ? t289986 : ({ const Value t289985 = ({ const Value t289982 = ({ const Value t289979 = ({ const Value t289978 = ({ Value t289976; t289976 = element(({ const Value t289977 = get(self, NM(16), SITE(195860)); if (t289977.none()) goto L289975; get(t289977, NM(4001), SITE(195861)); }), k_118800); L289975: t289976; }); !truthy(t289978) ? t289978 : x_118799; }); !truthy(t289979) ? t289979 : g_118801; }); !truthy(t289982) ? t289982 : Value(!truthy(({ const Value t289980 = self; ({ const Value t289981[] = {k_118800}; invoke(t289980, NM(84), SITE(195862), t289981, uint32_t(1)); }); }))); }); !truthy(t289985) ? t289985 : Value(({ Value t289984 = get(self, NM(1691), SITE(195863)); less(t289984, ({ const Value t289983 = global(NM(745), SITE(195864)); invoke(t289983, NM(219), SITE(195865), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at19_118802 = ({ Value t289988 = ({ const Value t289987 = global(NM(745), SITE(195866)); invoke(t289987, NM(219), SITE(195867), nullptr, uint32_t(0)); }); add(t289988, Value((num(wait_118798) * 1000.0))); });
(void)({ const Value t289989 = made(SHAPE(3012), {id_118792, made(SHAPE(3013), {room9_118793, gain2_118794, pan3_118795, behind6_118796, as_118797}), at19_118802, add(at19_118802, Value(2000.0))}); set(self, NM(1771), t289989, SITE(195868)); t289989; });
Value p_118803 = ({ Value t289991; t289991 = element(element(({ const Value t289992 = get(self, NM(16), SITE(195869)); if (t289992.none()) goto L289990; get(t289992, NM(4001), SITE(195870)); }), k_118800), 5.0); L289990: t289991; });
if ((!looseEqual(p_118803, null) && !truthy(element(get(self, NM(1141), SITE(195871)), p_118803)))) {
(void)({ const Value t289993 = self; ({ const Value t289994[] = {x_118799, listed({element(get(get(self, NM(16), SITE(195872)), NM(425), SITE(195873)), p_118803)})}; invoke(t289993, NM(834), SITE(195874), t289994, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_118799) || !equal(get(x_118799, NM(754), SITE(195875)), TX(14443))) || !truthy(g_118801)) || !less(gain2_118794, Value(0.0), 1)) || !truthy(({ const Value t289995 = self; ({ const Value t289996[] = {k_118800}; invoke(t289995, NM(84), SITE(195876), t289996, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t289998 = listOf(element(get(get(self, NM(16), SITE(195877)), NM(4001), SITE(195878)), k_118800)); Value at19_118804 = element(t289998, 0.0); Value len3_118805 = element(t289998, 1.0); Value t289999 = element(t289998, 5.0); if (t289999.undef()) t289999 = Value(0.0); Value part3_118806 = t289999; Value P15_118807 = element(get(self, NM(4430), SITE(195879)), part3_118806); Value b_118808 = ({ const Value t290000 = x_118799; ({ const Value t290001[] = {get(P15_118807, NM(4430), SITE(195880)), at19_118804, len3_118805}; invoke(t290000, NM(3530), SITE(195881), t290001, uint32_t(3)); }); });
if (!truthy(b_118808)) {
return Value(0.0);
}
Value who3_118809 = ({ const Value t290002 = element(element(get(get(self, NM(16), SITE(195882)), NM(4001), SITE(195883)), k_118800), 6.0); truthy(t290002) ? t290002 : element(id_118792, 0.0); });
(void)({ const Value t290003 = self; ({ const Value t290004[] = {who3_118809}; invoke(t290003, NM(2595), SITE(195884), t290004, uint32_t(1)); }); });
Value s2_118810 = ({ const Value t290005 = x_118799; invoke(t290005, NM(4071), SITE(195885), nullptr, uint32_t(0)); }); Value v_118811 = ({ const Value t290006 = x_118799; invoke(t290006, NM(4066), SITE(195886), nullptr, uint32_t(0)); });
(void)({ const Value t290007 = b_118808; set(s2_118810, NM(1788), t290007, SITE(195887)); t290007; });
(void)({ Value t290012 = get(v_118811, NM(886), SITE(195888)); ({ const double t290011 = ({ Value t290010 = ({ const Value t290008[] = {gain2_118794, Value(0.0), Value(2.0)}; call(G.lim7_6340, undefined, t290008, uint32_t(3)); }); (num(t290010) * (1.0 - (0.35 * num(({ const Value t290009[] = {behind6_118796, Value(0.0), Value(1.0)}; call(G.lim7_6340, undefined, t290009, uint32_t(3)); }))))); }); set(t290012, NM(114), Value(t290011), SITE(195889)); t290011; }); });
Value e_118812 = s2_118810;
if (less(behind6_118796, Value(0.0), 1)) {
{
Value l_118815 = ({ const Value t290013 = x_118799; invoke(t290013, NM(4067), SITE(195890), nullptr, uint32_t(0)); });
(void)({ const Value t290014 = TX(14441); set(l_118815, NM(199), t290014, SITE(195891)); t290014; });
(void)({ Value t290017 = get(l_118815, NM(4068), SITE(195892)); ({ const double t290016 = ((7000.0 * (1.0 - num(({ const Value t290015[] = {behind6_118796, Value(0.0), Value(1.0)}; call(G.lim7_6340, undefined, t290015, uint32_t(3)); })))) + 1300.0); set(t290017, NM(114), Value(t290016), SITE(195893)); t290016; }); });
(void)({ const Value t290018 = s2_118810; ({ const Value t290019[] = {l_118815}; invoke(t290018, NM(4058), SITE(195894), t290019, uint32_t(1)); }); });
(void)(e_118812 = l_118815);
}
}
for (Walk t290020(listed({listed({TX(17296), Value(220.0), element(({ const Value t290022[] = {room9_118793}; call(G.tone2_6346, undefined, t290022, uint32_t(1)); }), 0.0)}), listed({TX(17297), Value(2600.0), element(({ const Value t290023[] = {room9_118793}; call(G.tone2_6346, undefined, t290023, uint32_t(1)); }), 1.0)})})); t290020.next();) { const Value t290021 = listOf(t290020.now()); Value type_118816 = element(t290021, 0.0); Value f3_118817 = element(t290021, 1.0); Value db5_118818 = element(t290021, 2.0);
if (truthy(get(x_118799, NM(4067), SITE(195895)))) {
{
Value l_118819 = ({ const Value t290024 = x_118799; invoke(t290024, NM(4067), SITE(195896), nullptr, uint32_t(0)); });
(void)({ const Value t290025 = type_118816; set(l_118819, NM(199), t290025, SITE(195897)); t290025; });
(void)({ const Value t290026 = f3_118817; set(get(l_118819, NM(4068), SITE(195898)), NM(114), t290026, SITE(195899)); t290026; });
if (truthy(get(l_118819, NM(886), SITE(195900)))) {
{
(void)({ const Value t290027 = db5_118818; set(get(l_118819, NM(886), SITE(195901)), NM(114), t290027, SITE(195902)); t290027; });
if (equal(type_118816, TX(17297))) {
(void)({ const Value t290028 = self; ({ const Value t290029[] = {get(l_118819, NM(886), SITE(195903)), db5_118818, add(get(x_118799, NM(4048), SITE(195904)), Value(Jmax(0.0, num(wait_118798)))), len3_118805}; invoke(t290028, NM(610), SITE(195905), t290029, uint32_t(4)); }); });
}
}
}
(void)({ const Value t290030 = e_118812; ({ const Value t290031[] = {l_118819}; invoke(t290030, NM(4058), SITE(195906), t290031, uint32_t(1)); }); });
(void)(e_118812 = l_118819);
}
}
}
(void)({ const Value t290032 = e_118812; ({ const Value t290033[] = {v_118811}; invoke(t290032, NM(4058), SITE(195907), t290033, uint32_t(1)); }); });
Value to2_118813 = ({ const Value t290034 = self; ({ const Value t290035[] = {room9_118793}; invoke(t290034, NM(647), SITE(195908), t290035, uint32_t(1)); }); });
if (truthy(get(x_118799, NM(4076), SITE(195909)))) {
{
Value p_118820 = ({ const Value t290036 = x_118799; invoke(t290036, NM(4076), SITE(195910), nullptr, uint32_t(0)); });
(void)({ Value t290039 = get(p_118820, NM(987), SITE(195911)); ({ const double t290038 = (num(({ const Value t290037[] = {pan3_118795, Value((-1.0)), Value(1.0)}; call(G.lim7_6340, undefined, t290037, uint32_t(3)); })) * 0.7); set(t290039, NM(114), Value(t290038), SITE(195912)); t290038; }); });
(void)({ const Value t290040 = v_118811; ({ const Value t290041[] = {p_118820}; invoke(t290040, NM(4058), SITE(195913), t290041, uint32_t(1)); }); });
(void)({ const Value t290042 = p_118820; ({ const Value t290043[] = {get(self, NM(845), SITE(195914))}; invoke(t290042, NM(4058), SITE(195915), t290043, uint32_t(1)); }); });
}
} else {
(void)({ const Value t290044 = v_118811; ({ const Value t290045[] = {get(self, NM(845), SITE(195916))}; invoke(t290044, NM(4058), SITE(195917), t290045, uint32_t(1)); }); });
}
(void)({ const Value t290046 = v_118811; ({ const Value t290047[] = {to2_118813}; invoke(t290046, NM(4058), SITE(195918), t290047, uint32_t(1)); }); });
Value q2_118814 = made(SHAPE(3014), {s2_118810, v_118811});
(void)({ const Value t290048 = get(self, NM(220), SITE(195919)); ({ const Value t290049[] = {who3_118809, q2_118814}; invoke(t290048, NM(76), SITE(195920), t290049, uint32_t(2)); }); });
(void)({ const Value t290050 = Value(function(w21982, "", 0, {who3_118809, q2_118814, v_118811, self}, 2)); set(s2_118810, NM(4078), t290050, SITE(195921)); t290050; });
(void)({ const Value t290051 = s2_118810; ({ const Value t290052[] = {(less(wait_118798, Value(0.0), 1) ? add(get(x_118799, NM(4048), SITE(195922)), wait_118798) : Value(0.0))}; invoke(t290051, NM(1148), SITE(195923), t290052, uint32_t(1)); }); });
return len3_118805;
}
 catch (Thrown& t289997) { (void)t289997; Value e_118821 = t289997.v;
(void)({ const Value t290053 = global(NM(2510), SITE(195924)); ({ const Value t290054[] = {TX(14560), id_118792, e_118821}; invoke(t290053, NM(32), SITE(195925), t290054, uint32_t(3)); }); });
return Value(0.0);
} }
}
// gain 184101
Value w21999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(268), SITE(196045))) ? ({ double t290173 = (num(get(get(self, NM(268), SITE(196041)), NM(515), SITE(196042))) / 0.8); (t290173 * num(get(get(self, NM(268), SITE(196043)), NM(2550), SITE(196044)))); }) : 0.0));
}
// view 184512
Value w22053(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(142), SITE(196655)), NM(690), SITE(196656)), Value(0.5)), Value(1.45), Value(2.0)});
}
// cues 184592
Value w22062(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value dt_119041 = c.fn->held_()[0]; const Value h4_119042 = c.fn->held_()[1];  Value o_119046 = c[0]; Value now5_119047 = c[1]; Value from4_119048 = c[2]; Value to2_119049 = c[3]; 
(void)({ const Value t290971 = o_119046; Value t290970 = get(t290971, NM(2334), SITE(196827)); if (!truthy(t290970)) { t290970 = construct(global(NM(306), SITE(196829)), nullptr, uint32_t(0)); set(t290971, NM(2334), t290970, SITE(196828)); } t290970; });
for (Walk t290972(get(o_119046, NM(2425), SITE(196830))); t290972.next();) { Value q2_119050 = t290972.now();
{
if (truthy(({ const Value t290977 = ({ const Value t290973 = get(o_119046, NM(2334), SITE(196831)); ({ const Value t290974[] = {q2_119050}; invoke(t290973, NM(84), SITE(196832), t290974, uint32_t(1)); }); }); truthy(t290977) ? t290977 : Value(({ double t290976 = ({ Value t290975 = element(q2_119050, 0.0); (num(t290975) - num(call(now5_119047, undefined, nullptr, uint32_t(0)))); }); less(Value(t290976), add(Value(G.AHEAD4_6355), dt_119041), 1); })); }))) {
continue;
}
(void)({ const Value t290978 = get(o_119046, NM(2334), SITE(196833)); ({ const Value t290979[] = {q2_119050}; invoke(t290978, NM(307), SITE(196834), t290979, uint32_t(1)); }); });
if ((less(element(q2_119050, 0.0), to2_119049, 3) || (({ Value t290980 = element(q2_119050, 0.0); less(t290980, Value((num(from4_119048) - 0.02)), 0); }) && !({ Value t290981 = element(q2_119050, 4.0); less(t290981, add(call(now5_119047, undefined, nullptr, uint32_t(0)), Value(0.1)), 1); })))) {
continue;
}
(void)({ Value t290983; t290983 = ({ const Value t290984 = h4_119042; const Value t290985 = get(t290984, NM(2358), SITE(196835)); if (t290985.none()) goto L290982; ({ const Value t290986[] = {element(q2_119050, 1.0), ({ const Value t290987 = element(q2_119050, 2.0); truthy(t290987) ? t290987 : Value(0.0); }), ({ const Value t290988 = self; ({ const Value t290989[] = {element(q2_119050, 3.0)}; invoke(t290988, NM(2237), SITE(196836), t290989, uint32_t(1)); }); }), Value(function(w22063, "", 0, {q2_119050, now5_119047}, 2)), (({ Value t290990 = element(q2_119050, 4.0); equal(t290990, ({ 0.0; undefined; })); }) ? null : Value(function(w22064, "", 0, {q2_119050, now5_119047}, 2))), made(SHAPE(3026), {o_119046})}; call(t290985, t290984, t290986, uint32_t(6)); }); }); L290982: t290983; });
}
}
return undefined;
}
// engineOf 185051
Value w22150(const Call& c) { Globals& G = *now_; (void)c;     Value k_119320 = c[0]; 
return ({ Value t291879; t291879 = ({ const Value t291880 = element(G.KITS_130, k_119320); if (t291880.none()) goto L291878; get(t291880, NM(2001), SITE(197732)); }); L291878: t291879; });
}
// function 185551
Value w22250(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_119556 = c.fn->held_()[0];  Value p2_119559 = c[0]; 
return ({ const Value t292423[] = {p2_119559, h4_119556}; call(G.lid5_6415, undefined, t292423, uint32_t(2)); });
}
// planks2 185975
Value w22316(const Call& c) { (void)c;     Value p_119711 = c[0]; Value a2_119712 = c[1]; Value b_119713 = c[2]; Value w_119714 = c[3]; Value h4_119715 = c[4]; Value step5_119716 = c[5]; Value col_119717 = c[6]; Value R6_119718 = c[7]; Value t292857 = c[8]; if (t292857.undef()) t292857 = Value(0.22); Value dark5_119719 = t292857; 
(void)({ const Value t292858 = p_119711; ({ const Value t292859[] = {a2_119712, b_119713, w_119714, h4_119715, col_119717, Value(0.0)}; invoke(t292858, NM(61), SITE(198581), t292859, uint32_t(6)); }); });
{ Value q2_119720 = a2_119712;
for (; ({ Value t292861 = q2_119720; less(t292861, Value((num(add(a2_119712, w_119714)) - 0.01)), 0); }); (void)(q2_119720 = add(q2_119720, step5_119716))) {
{
double e_119721 = Jmin(num(step5_119716), ({ Value t292862 = add(a2_119712, w_119714); (num(t292862) - num(q2_119720)); }));
(void)({ const Value t292863 = p_119711; ({ const Value t292864[] = {q2_119720, b_119713, Value(e_119721), h4_119715, glue({TX(17425), ({ const Value t292865 = Value((num(call(R6_119718, undefined, nullptr, uint32_t(0))) * num(dark5_119719))); ({ const Value t292866[] = {Value(3.0)}; invoke(t292865, NM(437), SITE(198582), t292866, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t292863, NM(61), SITE(198583), t292864, uint32_t(6)); }); });
(void)({ const Value t292867 = p_119711; ({ const Value t292868[] = {listed({listed({q2_119720, b_119713}), listed({q2_119720, add(b_119713, h4_119715)})}), TX(17426), Value(0.014)}; invoke(t292867, NM(117), SITE(198584), t292868, uint32_t(3)); }); });
if (less(call(R6_119718, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t292869 = p_119711; ({ const Value t292870[] = {listed({listed({add(q2_119720, Value((e_119721 * 0.5))), add(b_119713, Value((num(h4_119715) * num(call(R6_119718, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t292871 = q2_119720; add(t292871, Value((e_119721 * (0.45 + (0.1 * num(call(R6_119718, undefined, nullptr, uint32_t(0)))))))); }), add(b_119713, Value((num(h4_119715) * num(call(R6_119718, undefined, nullptr, uint32_t(0))))))})}), TX(17427), Value(0.01)}; invoke(t292869, NM(117), SITE(198585), t292870, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// over 186069
Value w22330(const Call& c) { Globals& G = *now_; (void)c;     Value p_119783 = c[0]; Value c2_119784 = c[1]; 
(void)({ const Value t292994 = p_119783; ({ const Value t292995[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17462), Value(0.0)}; invoke(t292994, NM(61), SITE(198633), t292995, uint32_t(6)); }); });
(void)({ const Value t292996 = p_119783; ({ const Value t292997[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17463), Value(0.04)}; invoke(t292996, NM(117), SITE(198634), t292997, uint32_t(3)); }); });
if (truthy(get(c2_119784, NM(433), SITE(198635)))) {
{
(void)({ const Value t292998 = p_119783; ({ const Value t292999[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17464), Value(0.0)}; invoke(t292998, NM(61), SITE(198636), t292999, uint32_t(6)); }); });
(void)({ const Value t293000 = p_119783; ({ const Value t293001[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17463), Value(0.04)}; invoke(t293000, NM(117), SITE(198637), t293001, uint32_t(3)); }); });
}
}
(void)({ const Value t293002 = p_119783; ({ const Value t293003[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17465), Value(0.0)}; invoke(t293002, NM(472), SITE(198638), t293003, uint32_t(6)); }); });
(void)({ const Value t293004 = p_119783; ({ const Value t293005[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM27_6447, Value(0.42)}; invoke(t293004, NM(470), SITE(198639), t293005, uint32_t(5)); }); });
(void)({ const Value t293006 = p_119783; ({ const Value t293007[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM27_6447, Value(0.13), Value(2.2)}; invoke(t293006, NM(470), SITE(198640), t293007, uint32_t(6)); }); });
return undefined;
}
// function 186443
Value w22380(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_120025 = c.fn->held_()[0];  Value v_120040 = c[0]; Value i_120041 = c[1]; 
return Value(double(i32(num(({ const Value t293596[] = {Value((num(v_120040) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_120041)))), v_120040, G23_120025}; call(G.mix31_6440, undefined, t293596, uint32_t(3)); }))) | i32(0.0)));
}
// truck2 186487
Value w22385(const Call& c) { Globals& G = *now_; (void)c;     Value p_120058 = c[0]; Value o_120059 = c[1]; 
const Value t293623 = o_120059; needObject(t293623); Value lift6_120060 = get(t293623, NM(898), SITE(198958)); Value roll6_120061 = get(t293623, NM(374), SITE(198959)); Value Y_120062 = TX(17550);
(void)({ const Value t293624 = p_120058; ({ const Value t293625[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t293624, NM(239), SITE(198960), t293625, uint32_t(4)); }); });
(void)({ const Value t293626 = p_120058; ({ const Value t293627[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(17551)}; invoke(t293626, NM(61), SITE(198961), t293627, uint32_t(5)); }); });
(void)({ const Value t293628 = p_120058; ({ const Value t293629[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_120060, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198962)))) + 0.32)), Value((num(lift6_120060) - 0.02))})}), TX(1843), Value(0.1)}; invoke(t293628, NM(496), SITE(198963), t293629, uint32_t(3)); }); });
(void)({ const Value t293630 = p_120058; ({ const Value t293631[] = {Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198964)))) - 0.36)), Value((num(lift6_120060) - 0.07)), Value(0.7), Value(0.07), TX(17552)}; invoke(t293630, NM(61), SITE(198965), t293631, uint32_t(5)); }); });
(void)({ const Value t293632 = p_120058; ({ const Value t293633[] = {listed({listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198966)))) + 0.28)), lift6_120060}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198967)))) + 0.36)), add(lift6_120060, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198968)))) + 0.42)), add(lift6_120060, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198969)))) + 0.36)), Value((num(lift6_120060) - 0.05))})}), TX(17552)}; invoke(t293632, NM(124), SITE(198970), t293633, uint32_t(2)); }); });
(void)({ const Value t293634 = p_120058; ({ const Value t293635[] = {listed({listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198971)))) - 0.28)), lift6_120060}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198972)))) - 0.37)), add(lift6_120060, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198973)))) - 0.42)), add(lift6_120060, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_6486, NM(270), SITE(198974)))) - 0.36)), Value((num(lift6_120060) - 0.05))})}), TX(17552)}; invoke(t293634, NM(124), SITE(198975), t293635, uint32_t(2)); }); });
(void)({ const Value t293636 = p_120058; ({ const Value t293637[] = {TX(17553), Y_120062}; invoke(t293636, NM(473), SITE(198976), t293637, uint32_t(2)); }); });
(void)({ const Value t293638 = p_120058; ({ const Value t293639[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(17554), Value(0.02)}; invoke(t293638, NM(117), SITE(198977), t293639, uint32_t(3)); }); });
for (Walk t293640(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t293640.next();) { const Value t293641 = listOf(t293640.now()); Value a2_120068 = element(t293641, 0.0); Value w_120069 = element(t293641, 1.0);
{
(void)({ const Value t293642 = p_120058; ({ const Value t293643[] = {a2_120068, Value(0.92), w_120069, Value(0.38), TX(17555), TX(17556), Value(0.02), Value(0.012)}; invoke(t293642, NM(61), SITE(198978), t293643, uint32_t(8)); }); });
(void)({ const Value t293644 = p_120058; ({ const Value t293645[] = {Value((num(add(a2_120068, Value((num(w_120069) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(17557), Value(0.0)}; invoke(t293644, NM(61), SITE(198979), t293645, uint32_t(6)); }); });
}
}
(void)({ const Value t293646 = p_120058; ({ const Value t293647[] = {TX(17558), TX(17559), Value(0.0)}; invoke(t293646, NM(473), SITE(198980), t293647, uint32_t(3)); }); });
(void)({ const Value t293648 = p_120058; ({ const Value t293649[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1843), Value(0.14)}; invoke(t293648, NM(496), SITE(198981), t293649, uint32_t(3)); }); });
(void)({ const Value t293650 = p_120058; ({ const Value t293651[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6375), Value(0.17)}; invoke(t293650, NM(496), SITE(198982), t293651, uint32_t(3)); }); });
(void)({ const Value t293652 = p_120058; ({ const Value t293653[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5883), Value(0.09)}; invoke(t293652, NM(496), SITE(198983), t293653, uint32_t(3)); }); });
(void)({ const Value t293654 = p_120058; ({ const Value t293655[] = {Value(0.15), Value(2.42), Value(0.1), TX(1843)}; invoke(t293654, NM(171), SITE(198984), t293655, uint32_t(4)); }); });
(void)({ const Value t293656 = p_120058; ({ const Value t293657[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4646), Value(0.022)}; invoke(t293656, NM(117), SITE(198985), t293657, uint32_t(3)); }); });
(void)({ const Value t293658 = p_120058; ({ const Value t293659[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6375), Value(0.035)}; invoke(t293658, NM(275), SITE(198986), t293659, uint32_t(7)); }); });
(void)({ const Value t293660 = p_120058; ({ const Value t293661[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5883), Value(1.0), Value(0.04)}; invoke(t293660, NM(61), SITE(198987), t293661, uint32_t(7)); }); });
(void)({ const Value t293662 = p_120058; ({ const Value t293663[] = {TX(17560), Y_120062}; invoke(t293662, NM(473), SITE(198988), t293663, uint32_t(2)); }); });
(void)({ const Value t293664 = p_120058; ({ const Value t293665[] = {TX(17561), TX(17562)}; invoke(t293664, NM(473), SITE(198989), t293665, uint32_t(2)); }); });
(void)({ const Value t293666 = p_120058; ({ const Value t293667[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(17563), Value(0.018)}; invoke(t293666, NM(117), SITE(198990), t293667, uint32_t(3)); }); });
(void)({ const Value t293668 = p_120058; ({ const Value t293669[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4617), Value(0.0)}; invoke(t293668, NM(61), SITE(198991), t293669, uint32_t(6)); }); });
(void)({ const Value t293670 = p_120058; ({ const Value t293671[] = {TX(17564), Value(4.4), Value(1.2), Value(0.19), TX(17565)}; invoke(t293670, NM(174), SITE(198992), t293671, uint32_t(5)); }); });
(void)({ const Value t293672 = p_120058; ({ const Value t293673[] = {TX(17566), Value(4.4), Value(1.03), Value(0.11), TX(17565), TX(11), Value(600.0)}; invoke(t293672, NM(174), SITE(198993), t293673, uint32_t(7)); }); });
(void)({ const Value t293674 = p_120058; ({ const Value t293675[] = {TX(17567), TX(17559), Value(0.0)}; invoke(t293674, NM(473), SITE(198994), t293675, uint32_t(3)); }); });
(void)({ const Value t293676 = p_120058; ({ const Value t293677[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6375), Value(1.0), Value(0.03)}; invoke(t293676, NM(61), SITE(198995), t293677, uint32_t(7)); }); });
(void)({ const Value t293678 = p_120058; ({ const Value t293679[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_120059, NM(98), SITE(198996))) ? TX(17568) : TX(4783)), Value(1.0), Value(0.03)}; invoke(t293678, NM(61), SITE(198997), t293679, uint32_t(7)); }); });
(void)({ const Value t293680 = p_120058; ({ const Value t293681[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(17569), Value(0.0)}; invoke(t293680, NM(61), SITE(198998), t293681, uint32_t(6)); }); });
(void)({ const Value t293682 = p_120058; ({ const Value t293683[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5883)}; invoke(t293682, NM(61), SITE(198999), t293683, uint32_t(5)); }); });
(void)({ const Value t293684 = p_120058; ({ const Value t293685[] = {TX(17570), TX(17571)}; invoke(t293684, NM(473), SITE(199000), t293685, uint32_t(2)); }); });
(void)({ const Value t293686 = p_120058; ({ const Value t293687[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_120059, NM(98), SITE(199001))) ? TX(6089) : TX(4133)), Value(0.0)}; invoke(t293686, NM(61), SITE(199002), t293687, uint32_t(6)); }); });
(void)f22386(get(G.TRUCK2_6486, NM(148), SITE(199003)), Value(1.0), p_120058, roll6_120061);
(void)f22386(get(G.TRUCK2_6486, NM(149), SITE(199004)), undefined, p_120058, roll6_120061);
return undefined;
}
// function 188037
Value w22583(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120871 = num(c.fn->held_()[0]); const double H7_120872 = num(c.fn->held_()[1]); const double r4_120873 = num(c.fn->held_()[2]); const Value q2_120863 = c.fn->held_()[3]; const Value tip2_120870 = c.fn->held_()[4]; const Value arm3_120864 = c.fn->held_()[5];  Value p3_120877 = c[0]; 
(void)({ const Value t295885 = p3_120877; ({ const Value t295886[] = {Value(W9_120871), Value(0.0), Value(function(w22584, "", 1, {Value(W9_120871), Value(H7_120872), Value(r4_120873), q2_120863, tip2_120870, arm3_120864, self}, 2)), Value((((-num(tip2_120870)) * M_PI) / 2.0))}; invoke(t295885, NM(638), SITE(200804), t295886, uint32_t(4)); }); });
return undefined;
}
// function 188514
Value w22641(const Call& c) { (void)c;   const Value n3_121156 = c.fn->held_()[0]; const Value t_121153 = c.fn->held_()[1]; const Value rate_121157 = c.fn->held_()[2]; const Value seed2_121163 = c.fn->held_()[3]; const Value way4_121161 = c.fn->held_()[4]; const Value up6_121162 = c.fn->held_()[5]; const Value size2_121158 = c.fn->held_()[6]; const Value col_121159 = c.fn->held_()[7]; const Value al_121160 = c.fn->held_()[8];  Value x_121164 = c[0]; Value k_121165 = c[1]; 
{ double i_121166 = 0.0;
for (; less(Value(i_121166), n3_121156, 0); (i_121166 = (i_121166 + 1.0))) {
{
const Value t296520 = listOf(f380(t_121153, rate_121157, Value(i_121166), seed2_121163)); Value u_121167 = element(t296520, 0.0); Value r4_121168 = element(t296520, 1.0);
(void)({ double t296524 = (({ double t296522 = (num(way4_121161) * num(u_121167)); (t296522 + (0.12 * (num(({ const Value t296521[] = {Value(1.0)}; call(r4_121168, undefined, t296521, uint32_t(1)); })) - 0.5))); }) * num(k_121165)); double t296525 = ((-(num(up6_121162) * num(u_121167))) * num(k_121165)); double t296526 = ((num(size2_121158) * num(add(Value(0.35), u_121167))) * num(k_121165)); double t296527 = ({ double t296523 = (num(al_121160) * Jmin(1.0, (num(u_121167) * 6.0))); (t296523 * (1.0 - num(u_121167))); }); f417(x_121164, Value(t296524), Value(t296525), t296526, col_121159, Value(t296527), Value(i_121166)); });
}
} }
return undefined;
}
// back 188769
Value w22672(const Call& c) { Globals& G = *now_; (void)c;     Value p_121322 = c[0]; 
(void)({ const Value t296932 = p_121322; ({ const Value t296933[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4446), Value(0.0)}; invoke(t296932, NM(61), SITE(201376), t296933, uint32_t(6)); }); });
{ double i_121323 = 0.0;
for (; (i_121323 < 40.0); (i_121323 = (i_121323 + 1.0))) {
(void)({ const Value t296935 = p_121322; ({ const Value t296936[] = {Value((num(({ const Value t296937[] = {Value(1.0), Value(i_121323)}; call(G.hash_268, undefined, t296937, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t296938[] = {Value(2.0), Value(i_121323)}; call(G.hash_268, undefined, t296938, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t296939[] = {Value(3.0), Value(i_121323)}; call(G.hash_268, undefined, t296939, uint32_t(2)); })), Value(0.012), TX(17913), Value(0.0)}; invoke(t296935, NM(61), SITE(201377), t296936, uint32_t(6)); }); });
} }
(void)({ const Value t296940 = p_121322; ({ const Value t296941[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4471)}; invoke(t296940, NM(61), SITE(201378), t296941, uint32_t(5)); }); });
for (Walk t296942(listed({listed({Value(0.9), TX(17914)}), listed({Value(0.76), TX(17914)}), listed({Value(0.62), TX(17914)}), listed({Value(0.48), TX(17915)}), listed({Value(0.34), TX(17916)})})); t296942.next();) { const Value t296943 = listOf(t296942.now()); Value y_121324 = element(t296943, 0.0); Value c2_121325 = element(t296943, 1.0);
{
(void)({ const Value t296944 = p_121322; ({ const Value t296945[] = {Value(9.6), Value((num(y_121324) - 0.06)), Value(0.27), Value(0.12), TX(17917), G.INK21_6567, Value(0.02)}; invoke(t296944, NM(61), SITE(201379), t296945, uint32_t(7)); }); });
(void)({ const Value t296946 = p_121322; ({ const Value t296947[] = {Value(9.67), y_121324, Value(0.04), c2_121325, Value(0.0)}; invoke(t296946, NM(171), SITE(201380), t296947, uint32_t(5)); }); });
(void)({ const Value t296948 = p_121322; ({ const Value t296949[] = {Value(9.8), y_121324, Value(0.04), c2_121325, Value(0.0)}; invoke(t296948, NM(171), SITE(201381), t296949, uint32_t(5)); }); });
}
}
return undefined;
}
// function 189430
Value w22788(const Call& c) { (void)c;     Value p2_121599 = c[0]; 
(void)({ const Value t297713 = p2_121599; ({ const Value t297714[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t297713, NM(239), SITE(201682), t297714, uint32_t(3)); }); });
(void)({ const Value t297715 = p2_121599; ({ const Value t297716[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5932), Value(0.035)}; invoke(t297715, NM(117), SITE(201683), t297716, uint32_t(3)); }); });
for (Walk t297717(listed({Value((-0.3)), Value(0.3)})); t297717.next();) { Value d_121600 = t297717.now();
(void)({ const Value t297718 = p2_121599; ({ const Value t297719[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_121600, Value(0.0)})}), TX(5932), Value(0.03)}; invoke(t297718, NM(117), SITE(201684), t297719, uint32_t(3)); }); });
}
(void)({ const Value t297720 = p2_121599; ({ const Value t297721[] = {Value(0.02), Value(2.02), Value(function(w22789, "", 1, {}, 2)), Value((-0.3))}; invoke(t297720, NM(638), SITE(201685), t297721, uint32_t(4)); }); });
return undefined;
}
// eleven 189737
Value f22838(Value p2_121737, double W9_121725, double H7_121726) { Globals& G = *now_; 
return ({ const Value t298130[] = {p2_121737, Value(W9_121725), Value(H7_121726), Value(11.0), Value(function(w22839, "", 1, {Value(H7_121726)}, 2))}; call(G.page3_6600, undefined, t298130, uint32_t(5)); });
}
Value w22838(const Call& c) { (void)c; const double W9_121725 = num(c.fn->held_()[0]); const double H7_121726 = num(c.fn->held_()[1]); return Value(f22838(c[0], W9_121725, H7_121726)); }
// doorstep 191596
Value w23126(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122590 = c[0]; 
return ({ const Value t300374[] = {Value(1.0), Value(0.0), Value(function(w23127, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18466), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w23128, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300374, uint32_t(4)); });
}
// live 191765
Value w23159(const Call& c) { Globals& G = *now_; (void)c;     Value p_122698 = c[0]; Value t_122699 = c[1]; Value q3_122700 = c[2]; 
double y_122701 = ((num(get(q3_122700, NM(552), SITE(203080))) / 2.0) - 0.12); Value took_122702 = (equal(get(q3_122700, NM(1137), SITE(203081)), TX(1093)) ? ({ const Value t300692[] = {({ const Value t300693[] = {q3_122700, t_122699}; call(G.now4_6672, undefined, t300693, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6524, undefined, t300692, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t300694 = p_122698; ({ const Value t300695[] = {listed({listed({Value(0.26), Value((y_122701 - 0.02))}), listed({Value(0.5), Value((y_122701 - 0.02))}), listed({Value(0.5), Value((y_122701 + 0.02))}), listed({Value(0.3), Value((y_122701 + 0.02))}), listed({Value(0.3), Value((y_122701 + 0.2))}), listed({Value(0.26), Value((y_122701 + 0.2))})}), ({ const Value t300696 = p_122698; ({ const Value t300697[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(5025)}), listed({Value(1.0), TX(4354)})}; invoke(t300696, NM(127), SITE(203082), t300697, uint32_t(7)); }); }), G.INK22_6622, Value(0.003)}; invoke(t300694, NM(124), SITE(203083), t300695, uint32_t(4)); }); });
(void)({ const Value t300698 = p_122698; ({ const Value t300699[] = {listed({listed({Value(0.3), Value((y_122701 + 0.02))}), listed({Value(0.36), Value((y_122701 + 0.02))}), listed({Value(0.3), Value((y_122701 + 0.08))})}), TX(18522), G.INK22_6622, Value(0.002)}; invoke(t300698, NM(124), SITE(203084), t300699, uint32_t(4)); }); });
(void)({ const Value t300700 = p_122698; ({ const Value t300701[] = {Value(0.33), Value((y_122701 + 0.1)), Value(0.22), Value(0.03), ({ const Value t300702 = p_122698; ({ const Value t300703[] = {Value(0.0), Value((y_122701 + 0.1)), Value(0.0), Value((y_122701 + 0.13)), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(18523)}), listed({Value(1.0), TX(4471)})}; invoke(t300702, NM(127), SITE(203085), t300703, uint32_t(7)); }); }), G.INK22_6622, Value(0.004), Value(0.003)}; invoke(t300700, NM(61), SITE(203086), t300701, uint32_t(8)); }); });
for (Walk t300704(listed({listed({Value(0.28), Value((y_122701 + 0.16))}), listed({Value(0.28), Value((y_122701 + 0.06))}), listed({Value(0.36), Value(y_122701)}), listed({Value(0.46), Value(y_122701)})})); t300704.next();) { const Value t300705 = listOf(t300704.now()); Value a2_122703 = element(t300705, 0.0); Value b_122704 = element(t300705, 1.0);
{
(void)({ const Value t300706 = p_122698; ({ const Value t300707[] = {a2_122703, b_122704, Value(0.0085), TX(18523), G.INK22_6622, Value(0.0016)}; invoke(t300706, NM(171), SITE(203087), t300707, uint32_t(6)); }); });
(void)({ const Value t300708 = p_122698; ({ const Value t300709[] = {Value((num(a2_122703) - 0.002)), add(b_122704, Value(0.002)), Value(0.003), TX(309), Value(0.0)}; invoke(t300708, NM(171), SITE(203088), t300709, uint32_t(5)); }); });
}
}
(void)({ const Value t300710 = p_122698; ({ const Value t300711[] = {Value(0.36), Value((y_122701 + 0.02)), Value(0.15), Value(0.26), TX(17848), G.INK22_6622, Value(0.02), Value(0.003)}; invoke(t300710, NM(61), SITE(203089), t300711, uint32_t(8)); }); });
(void)({ const Value t300712 = p_122698; ({ const Value t300713[] = {Value(0.375), Value((y_122701 + 0.03)), Value(0.02), Value(0.23), TX(4775), Value(0.0)}; invoke(t300712, NM(61), SITE(203090), t300713, uint32_t(6)); }); });
(void)({ const Value t300714 = p_122698; ({ const Value t300715[] = {Value(0.365), Value((y_122701 + 0.25)), Value(0.14), Value(0.02), TX(1867), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t300714, NM(61), SITE(203091), t300715, uint32_t(8)); }); });
(void)({ const Value t300716 = p_122698; ({ const Value t300717[] = {Value(0.385), Value((y_122701 + 0.27)), Value(0.1), Value(0.06), TX(1867), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t300716, NM(61), SITE(203092), t300717, uint32_t(8)); }); });
(void)({ const Value t300718 = p_122698; ({ const Value t300719[] = {Value(0.33), Value((y_122701 + 0.1)), Value(0.06), Value(0.03), TX(1867), Value(0.0)}; invoke(t300718, NM(61), SITE(203093), t300719, uint32_t(6)); }); });
(void)({ const Value t300720[] = {p_122698, Value((0.63 + (0.02 * num(took_122702)))), Value(((y_122701 - 0.02) + (0.09 * num(took_122702)))), TX(1867), Value(0.9)}; call(G.MUG_6683, undefined, t300720, uint32_t(5)); });
if (truthy(took_122702)) {
(void)({ double t300722 = ((y_122701 + 0.03) + (0.09 * num(took_122702))); f6786(p_122698, TX(4985), Value(0.82), Value(t300722), Value(0.05), 0.9, ({ Obj* t300721 = object(2); copyInto(t300721, get(G.CUFF_6675, NM(2311), SITE(203094))); t300721->put(NM(370), Value((-1.0))); Value{t300721}; })); });
}
(void)({ const Value t300723[] = {p_122698, t_122699, Value(0.63), Value(((y_122701 + 0.09) + (0.09 * num(took_122702)))), Value(4.0)}; call(G.steam3_6585, undefined, t300723, uint32_t(5)); });
return undefined;
}
// bertdusk 192228
Value w23257(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123006 = c[0]; 
return ({ const Value t301393[] = {Value(1.8), Value(0.0), Value(function(w23258, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4898), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w23260, "live", 3, {}, 2)), Value(function(w23262, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301393, uint32_t(4)); });
}
// has 192368
Value w23286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123078 = c[0]; 
return Value(!!truthy(({ Value t301594; t301594 = ({ const Value t301595 = get(self, NM(234), SITE(203552)); if (t301595.none()) goto L301593; ({ const Value t301596[] = {who3_123078}; invoke(t301595, NM(84), SITE(203553), t301596, uint32_t(1)); }); }); L301593: t301594; })));
}
// open 192559
Value w23309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123165 = c[0]; 
Value S44_123166 = ({ const Value t301876 = ({ const Value t301874 = get(self, NM(3876), SITE(203838)); ({ const Value t301875[] = {id_123165}; invoke(t301874, NM(2217), SITE(203839), t301875, uint32_t(1)); }); }); set(self, NM(863), t301876, SITE(203840)); t301876; });
(void)({ const Value t301877 = id_123165; set(self, NM(80), t301877, SITE(203841)); t301877; });
(void)({ const bool t301878 = true; set(self, NM(220), Value(t301878), SITE(203842)); t301878; });
(void)({ const bool t301879 = false; set(self, NM(2251), Value(t301879), SITE(203843)); t301879; });
(void)({ const Value t301880 = Value(array()); set(self, NM(147), t301880, SITE(203844)); t301880; });
(void)({ const Value t301882 = ({ const Value t301881 = get(S44_123166, NM(210), SITE(203845)); invoke(t301881, NM(74), SITE(203846), nullptr, uint32_t(0)); }); set(self, NM(210), t301882, SITE(203847)); t301882; });
(void)({ const Value t301883 = get(S44_123166, NM(751), SITE(203848)); set(self, NM(751), t301883, SITE(203849)); t301883; });
(void)({ const Value t301884 = get(S44_123166, NM(76), SITE(203850)); set(self, NM(76), t301884, SITE(203851)); t301884; });
(void)({ Value t301886 = get(self, NM(107), SITE(203853)); ({ const Value t301885 = get(S44_123166, NM(107), SITE(203852)); set(t301886, NM(109), t301885, SITE(203854)); t301885; }); });
(void)({ Value t301888; t301888 = ({ const Value t301889 = get(get(self, NM(3876), SITE(203855)), NM(2398), SITE(203856)); if (t301889.none()) goto L301887; ({ const Value t301890[] = {({ const Value t301891[] = {({ const Value t301894 = ({ const Value t301892 = get(S44_123166, NM(210), SITE(203857)); ({ const Value t301893[] = {Value(function(w23310, "", 1, {}, 2))}; invoke(t301892, NM(70), SITE(203858), t301893, uint32_t(1)); }); }); ({ const Value t301895[] = {Value(function(w23311, "", 1, {}, 2))}; invoke(t301894, NM(16), SITE(203859), t301895, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203860)), t301891, uint32_t(1)); })}; invoke(t301889, NM(834), SITE(203861), t301890, uint32_t(1)); }); }); L301887: t301888; });
(void)({ const Value t301896 = TX(2); set(get(self, NM(2338), SITE(203862)), NM(108), t301896, SITE(203863)); t301896; });
(void)({ const Value t301897 = TX(2); set(self, NM(1313), t301897, SITE(203864)); t301897; });
(void)({ const bool t301898 = false; set(get(self, NM(7), SITE(203865)), NM(1167), Value(t301898), SITE(203866)); t301898; });
(void)({ const Value t301899 = get(self, NM(488), SITE(203867)); ({ const Value t301900[] = {TX(64), get(S44_123166, NM(107), SITE(203868))}; invoke(t301899, NM(106), SITE(203869), t301900, uint32_t(2)); }); });
(void)({ const Value t301901 = get(get(self, NM(547), SITE(203870)), NM(18), SITE(203871)); ({ const Value t301902[] = {TX(18653)}; invoke(t301901, NM(307), SITE(203872), t301902, uint32_t(1)); }); });
(void)({ const Value t301903 = get(self, NM(547), SITE(203873)); ({ const Value t301904[] = {get(self, NM(488), SITE(203874))}; invoke(t301903, NM(2565), SITE(203875), t301904, uint32_t(1)); }); });
(void)({ Value t301906; t301906 = ({ const Value t301907 = get(get(self, NM(3876), SITE(203876)), NM(1122), SITE(203877)); if (t301907.none()) goto L301905; invoke(t301907, NM(4435), SITE(203878), nullptr, uint32_t(0)); }); L301905: t301906; });
(void)({ const Value t301908 = self; ({ const Value t301909[] = {get(self, NM(1518), SITE(203879)), S44_123166}; invoke(t301908, NM(691), SITE(203880), t301909, uint32_t(2)); }); });
(void)({ const Value t301910 = self; invoke(t301910, NM(113), SITE(203881), nullptr, uint32_t(0)); });
(void)({ const Value t301911 = self; invoke(t301911, NM(2753), SITE(203882), nullptr, uint32_t(0)); });
return undefined;
}
// keys 192623
Value w23317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_123177 = get(self, NM(140), SITE(203951)); Value f3_123178 = get(self, NM(191), SITE(203952)); Value more8_123179 = lengthOf(get(self, NM(210), SITE(203953)), SITE(203954));
(void)({ const Value t301975 = get(f3_123178, NM(18), SITE(203955)); ({ const Value t301976[] = {TX(18657), Value(!!((!truthy(more8_123179) && !truthy(get(self, NM(2251), SITE(203956)))) && less(({ const Value t301980 = ({ Value t301978; t301978 = lengthOf(({ const Value t301979 = get(self, NM(751), SITE(203957)); if (t301979.none()) goto L301977; get(t301979, NM(2183), SITE(203958)); }), SITE(203959)); L301977: t301978; }); truthy(t301980) ? t301980 : Value(0.0); }), Value(2.0), 1)))}; invoke(t301975, NM(19), SITE(203960), t301976, uint32_t(2)); }); });
if (truthy(more8_123179)) {
{
if (!equal(get(get(f3_123178, NM(105), SITE(203961)), NM(4479), SITE(203962)), TX(18658))) {
(void)({ const Value t301981 = glue({TX(18659), get(self, NM(80), SITE(203963)), TX(18660)}); set(f3_123178, NM(108), t301981, SITE(203964)); t301981; });
}
(void)({ const Value t301982 = TX(18658); set(get(f3_123178, NM(105), SITE(203965)), NM(4479), t301982, SITE(203966)); t301982; });
return undefined;
}
}
(void)({ const Value t301983 = TX(2); set(get(f3_123178, NM(105), SITE(203967)), NM(4479), t301983, SITE(203968)); t301983; });
(void)({ const Value t301985 = ({ const Value t301984 = global(NM(218), SITE(203969)); invoke(t301984, NM(219), SITE(203970), nullptr, uint32_t(0)); }); set(self, NM(2193), t301985, SITE(203971)); t301985; });
if (truthy(get(self, NM(2251), SITE(203972)))) {
(void)({ const Value t301986 = TX(18661); set(f3_123178, NM(108), t301986, SITE(203973)); t301986; });
} else {
(void)({ const Value t301992 = glue({(truthy(get(get(self, NM(751), SITE(203976)), NM(39), SITE(203977))) ? glue({TX(2862), ({ const Value t301987[] = {get(get(self, NM(751), SITE(203974)), NM(39), SITE(203975))}; call(h4_123177, undefined, t301987, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(14833), ({ const Value t301990 = ({ const Value t301988 = get(get(self, NM(751), SITE(203978)), NM(2183), SITE(203979)); ({ const Value t301989[] = {Value(function(w23318, "", 1, {h4_123177}, 2))}; invoke(t301988, NM(16), SITE(203980), t301989, uint32_t(1)); }); }); ({ const Value t301991[] = {TX(2)}; invoke(t301990, NM(17), SITE(203981), t301991, uint32_t(1)); }); }), TX(2849)}); set(f3_123178, NM(108), t301992, SITE(203982)); t301992; });
}
(void)({ Value t301994 = get(self, NM(2338), SITE(203985)); ({ const Value t301993 = get(get(self, NM(2338), SITE(203983)), NM(4486), SITE(203984)); set(t301994, NM(2587), t301993, SITE(203986)); t301993; }); });
(void)({ const Value t301995 = self; invoke(t301995, NM(2753), SITE(203987), nullptr, uint32_t(0)); });
return undefined;
}
// function 192730
Value w23334(const Call& c) { (void)c;     const Value t302094 = listOf(c[0]); Value a2_123209 = element(t302094, 0.0); Value b_123210 = element(t302094, 1.0); 
return glue({({ const Value t302095 = a2_123209; ({ const Value t302096[] = {Value(1.0)}; invoke(t302095, NM(437), SITE(204080), t302096, uint32_t(1)); }); }), TX(1), ({ const Value t302097 = b_123210; ({ const Value t302098[] = {Value(1.0)}; invoke(t302097, NM(437), SITE(204081), t302098, uint32_t(1)); }); })});
}
// live 193229
Value w23440(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123608 = c.fn->held_()[0]; const Value W9_123609 = c.fn->held_()[1]; const Value e_123611 = c.fn->held_()[2]; const double c2_123610 = num(c.fn->held_()[3]);  Value p_123612 = c[0]; Value t_123613 = c[1]; 
Value r4_123614 = element(get(q2_123608, NM(2211), SITE(204651)), 0.0);
if (truthy(r4_123614)) {
{
Value a2_123615 = ({ const Value t302971[] = {Value((num(W9_123609) * 0.62)), add(W9_123609, ({ const Value t302972[] = {r4_123614}; call(G.long3_6579, undefined, t302972, uint32_t(1)); })), ({ const Value t302973[] = {t_123613, Value(3.4), Value(8.0)}; call(G.st5_6524, undefined, t302973, uint32_t(3)); })}; call(G.mix39_6707, undefined, t302971, uint32_t(3)); });
(void)({ const Value t302974 = p_123612; ({ const Value t302975[] = {a2_123615, Value(0.3), Value(function(w23441, "", 1, {r4_123614, a2_123615}, 2)), Value(0.0), Value(0.84)}; invoke(t302974, NM(638), SITE(204652), t302975, uint32_t(5)); }); });
}
}
(void)({ const Value t302976 = p_123612; ({ const Value t302977[] = {add(e_123611, Value(1.15)), Value(0.0), Value(function(w23442, "", 1, {}, 2))}; invoke(t302976, NM(638), SITE(204653), t302977, uint32_t(3)); }); });
(void)({ const Value t302978[] = {p_123612, q2_123608, Value(c2_123610), t_123613}; call(G.mine5_6755, undefined, t302978, uint32_t(4)); });
(void)({ const Value t302979[] = {p_123612, add(e_123611, Value(0.62)), TX(3155), made(SHAPE(1202), {t_123613, (less(t_123613, Value(1.6), 0) ? TX(637) : (less(t_123613, Value(3.4), 0) ? TX(1379) : TX(1265)))})}; call(G.man2_6577, undefined, t302979, uint32_t(4)); });
(void)({ const Value t302980[] = {p_123612, add(e_123611, Value(2.6)), q2_123608, made(SHAPE(3101), {t_123613, Value((-1.0)), (less(t_123613, Value(1.4), 0) ? TX(1380) : (less(t_123613, Value(3.2), 0) ? TX(1379) : TX(1213)))})}; call(G.host3_6754, undefined, t302980, uint32_t(4)); });
(void)({ const Value t302981[] = {p_123612, ({ const Value t302982[] = {add(e_123611, Value(2.1)), add(e_123611, Value(0.99)), ({ const Value t302983[] = {t_123613, Value(1.4), Value(2.4)}; call(G.st5_6524, undefined, t302983, uint32_t(3)); })}; call(G.mix39_6707, undefined, t302982, uint32_t(3)); }), Value((1.1 + (0.1 * num(({ const Value t302984[] = {Value((M_PI * num(({ const Value t302985[] = {t_123613, Value(1.4), Value(2.4)}; call(G.st5_6524, undefined, t302985, uint32_t(3)); }))))}; call(G.sin13_6708, undefined, t302984, uint32_t(1)); })))))}; call(G.pack_6751, undefined, t302981, uint32_t(3)); });
if (truthy(get(q2_123608, NM(425), SITE(204654)))) {
(void)({ const Value t302986[] = {p_123612, Value((num(W9_123609) - 0.5)), get(q2_123608, NM(425), SITE(204655)), made(SHAPE(3101), {t_123613, Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t302986, uint32_t(4)); });
}
return undefined;
}
// constructor 193482
Value w23483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_123724 = c[0]; 
(void)({ const Value t303260[] = {app_123724, TX(18880), Value(array())}; superCall(self, c.fn, t303260, uint32_t(3), fresh); });
(void)({ const Value t303261 = get(self, NM(488), SITE(204769)); ({ const Value t303262[] = {TX(17615), TX(17812)}; invoke(t303261, NM(106), SITE(204770), t303262, uint32_t(2)); }); });
(void)({ const Value t303263 = self; invoke(t303263, NM(1973), SITE(204771), nullptr, uint32_t(0)); });
return self;
}
// function 193534
Value w23500(const Call& c) { Globals& G = *now_; (void)c;     Value __123761 = c[0]; Value n3_123762 = c[1]; 
return glue({Value(Jround(({ Value t303355 = ({ const Value t303354[] = {n3_123762}; call(G.num6_6766, undefined, t303354, uint32_t(1)); }); (num(t303355) * num(element(get(get(G.U_21, NM(779), SITE(204856)), NM(1119), SITE(204857)), 0.0))); }))), TX(18888)});
}
// function 193539
Value w23506(const Call& c) { (void)c;     Value c2_123771 = c[0]; 
return glue({TX(14140), ({ const Value t303369 = c2_123771; ({ const Value t303370[] = {Value(0.0)}; invoke(t303369, NM(738), SITE(204867), t303370, uint32_t(1)); }); }), TX(243)});
}
// line 194190
Value w23653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124052 = c[0]; 
Value r4_124053 = get(v_124052, NM(563), SITE(206218)); Value t_124054 = get(r4_124053, NM(2211), SITE(206219)); Value me_124055 = get(get(r4_124053, NM(1146), SITE(206220)), NM(532), SITE(206221)); Value side8_124056 = Value(function(w23654, "side8", 5, {r4_124053}, 2));
double lead_124057 = (truthy(t_124054) ? ({ Value t304634 = get(get(r4_124053, NM(859), SITE(206222)), NM(2311), SITE(206223)); (num(t304634) - num(get(get(r4_124053, NM(859), SITE(206224)), NM(2211), SITE(206225)))); }) : 0.0);
bool help_124059 = (!truthy(t_124054) && !truthy(({ const Value t304635 = self; invoke(t304635, NM(833), SITE(206226), nullptr, uint32_t(0)); })));
return made(SHAPE(3233), {(truthy(t_124054) ? TX(16439) : (help_124059 ? TX(19029) : TX(16465))), get(get(get(self, NM(103), SITE(206227)), NM(2255), SITE(206228)), NM(91), SITE(206229)), glue({(help_124059 ? TX(2) : ({ const Value t304636 = self; invoke(t304636, NM(2323), SITE(206230), nullptr, uint32_t(0)); })), (truthy(t_124054) ? glue({TX(19030), ({ const Value t304637[] = {get(r4_124053, NM(1146), SITE(206231)), TX(2625), get(r4_124053, NM(2306), SITE(206232)), ((lead_124057 > 0.0) ? glue({TX(19031), ({ const Value t304638 = Value(lead_124057); ({ const Value t304639[] = {Value(2.0)}; invoke(t304638, NM(437), SITE(206233), t304639, uint32_t(1)); }); }), TX(19032)}) : ((lead_124057 < 0.0) ? glue({TX(19033), ({ const Value t304640 = Value((-lead_124057)); ({ const Value t304641[] = {Value(2.0)}; invoke(t304640, NM(437), SITE(206234), t304641, uint32_t(1)); }); }), TX(19034)}) : TX(19035))), get(get(r4_124053, NM(1146), SITE(206235)), NM(91), SITE(206236))}; call(side8_124056, undefined, t304637, uint32_t(5)); }), ({ const Value t304642[] = {made(SHAPE(3272), {get(t_124054, NM(532), SITE(206237)), get(t_124054, NM(91), SITE(206238))}), get(t_124054, NM(91), SITE(206239)), get(t_124054, NM(2306), SITE(206240)), ({ Value t304643 = get(get(r4_124053, NM(859), SITE(206241)), NM(2211), SITE(206242)); f23655(t304643, get(get(r4_124053, NM(859), SITE(206243)), NM(2311), SITE(206244)), lead_124057); }), ({ const Value t304644[] = {get(t_124054, NM(532), SITE(206245))}; call(G.carName_5773, undefined, t304644, uint32_t(1)); })}; call(side8_124056, undefined, t304642, uint32_t(5)); }), TX(2849)}) : (help_124059 ? glue({TX(19036), ({ const Value t304645[] = {get(r4_124053, NM(1146), SITE(206246))}; call(G.pic3_6762, undefined, t304645, uint32_t(1)); }), TX(2849), ({ const Value t304646 = self; ({ const Value t304647[] = {r4_124053}; invoke(t304646, NM(885), SITE(206247), t304647, uint32_t(1)); }); }), TX(18693), ({ const Value t304648[] = {({ const Value t304649[] = {get(self, NM(103), SITE(206248)), r4_124053}; call(G.briefing_6009, undefined, t304649, uint32_t(2)); })}; call(G.h3_6769, undefined, t304648, uint32_t(1)); }), TX(18680)}) : glue({TX(19037), ({ const Value t304650[] = {get(r4_124053, NM(1146), SITE(206249))}; call(G.pic3_6762, undefined, t304650, uint32_t(1)); }), TX(2849)}))), (help_124059 ? TX(2) : glue({TX(18693), ({ const Value t304651[] = {({ const Value t304652[] = {get(self, NM(103), SITE(206250)), r4_124053}; call(G.briefing_6009, undefined, t304652, uint32_t(2)); })}; call(G.h3_6769, undefined, t304651, uint32_t(1)); }), TX(2804)})), (truthy(t_124054) ? ({ const Value t304653 = self; invoke(t304653, NM(2608), SITE(206251), nullptr, uint32_t(0)); }) : TX(2))}), TX(19038)});
}
// read6 194398
Value w23734(const Call& c) { (void)c;     Value f3_124234 = c[0]; 
return ({ const Value t305197 = ({ const Value t305195[] = {({ const Value t305196[] = {glue({TX(19175), f3_124234, TX(14563)}), TX(13947)}; construct(global(NM(3575), SITE(206776)), t305196, uint32_t(2)); })}; call(global(NM(1329), SITE(206775)), undefined, t305195, uint32_t(1)); }); ({ const Value t305198[] = {Value(function(w23735, "", 1, {}, 2))}; invoke(t305197, NM(1340), SITE(206777), t305198, uint32_t(1)); }); });
}
// f2 194873
Value w23784(const Call& c) { (void)c;     Value v_124298 = c[0]; Value t305412 = c[1]; if (t305412.undef()) t305412 = Value(3.0); Value d_124299 = t305412; 
return (looseEqual(v_124298, null) ? TX(2) : ({ const Value t305413 = v_124298; ({ const Value t305414[] = {d_124299}; invoke(t305413, NM(437), SITE(207017), t305414, uint32_t(1)); }); }));
}
// upUp 195518
Value w23832(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305971[] = {G.inT_6897}; call(global(NM(1335), SITE(207541)), undefined, t305971, uint32_t(1)); });
if (truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t305972 = !truthy(G.footOnly_6896); !t305972 ? Value(t305972) : Value(G.byUp_6899); }))) {
(void)({ const Value t305973 = G.host4_6791; ({ const Value t305974[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t305973, NM(2539), SITE(207542), t305974, uint32_t(2)); }); });
}
(void)(G.footOnly_6896 = Value(false));
(void)(G.byUp_6899 = 0.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 195968
Value w23920(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306348[] = {Value(1.0)}; call(G.next2_6990, undefined, t306348, uint32_t(1)); });
}
// function 196241
Value w23950(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_7016, undefined, nullptr, uint32_t(0));
(void)({ const Value t306554[] = {glue({TX(19304), (truthy(get(call(G.ruled2_6894, undefined, nullptr, uint32_t(0)), NM(2051), SITE(208098))) ? TX(2613) : TX(3561))})}; call(G.spellOut_7022, undefined, t306554, uint32_t(1)); });
return undefined;
}
// straight4 196342
Value w23957(const Call& c) { Globals& G = *now_; (void)c;      
Value a2_124490 = ({ const Value t306568 = G.tilt_7032; invoke(t306568, NM(677), SITE(208114), nullptr, uint32_t(0)); });
if (equal(a2_124490, null)) {
return ({ const Value t306569[] = {({ const Value t306571 = ({ Value t306570 = G.TILTED_7030; element(t306570, get(G.tilt_7032, NM(754), SITE(208115))); }); truthy(t306571) ? t306571 : TX(19305); }), TX(5299), Value(3500.0)}; call(G.say4_8514, undefined, t306569, uint32_t(3)); });
}
(void)({ const Value t306572 = G.store4_5170; ({ const Value t306573[] = {TX(19306), get(G.tilt_7032, NM(2357), SITE(208116))}; invoke(t306572, NM(76), SITE(208117), t306573, uint32_t(2)); }); });
(void)({ const Value t306574[] = {TX(19307), TX(3062), Value(2600.0)}; call(G.say4_8514, undefined, t306574, uint32_t(3)); });
return undefined;
}
// controls 196496
Value w24031(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t307020[] = {({ const Value t307021[] = {TX(19295), ({ const Value t307022[] = {TX(19565), TX(19566), listed({listed({Value(1.0), TX(14680)}), listed({Value(0.0), TX(14679)})}), get(get(G.S43_6810, NM(2577), SITE(208501)), NM(12), SITE(208502))}; call(G.ask_7059, undefined, t307022, uint32_t(4)); }), ({ const Value t307023[] = {TX(19567), TX(19568), listed({TX(19569), TX(19449), TX(19570)}), get(get(G.S43_6810, NM(2577), SITE(208503)), NM(227), SITE(208504)), TX(19571)}; call(G.ask_7059, undefined, t307023, uint32_t(5)); }), ({ const Value t307024[] = {TX(19572), TX(19573), listed({TX(5469), TX(19574)}), get(get(G.S43_6810, NM(2577), SITE(208505)), NM(450), SITE(208506))}; call(G.ask_7059, undefined, t307024, uint32_t(4)); }), ({ const Value t307025[] = {TX(19575), (truthy(get(get(G.S43_6810, NM(2577), SITE(208507)), NM(2625), SITE(208508))) ? TX(19576) : TX(19577)), glue({TX(14345), (truthy(get(get(G.S43_6810, NM(2577), SITE(208509)), NM(2625), SITE(208510))) ? TX(19578) : TX(19579)), TX(2965)}), glue({(truthy(({ const Value t307026 = get(get(G.S43_6810, NM(2577), SITE(208514)), NM(2625), SITE(208515)); !truthy(t307026) ? t307026 : get(G.tour_7129, NM(1850), SITE(208516)); })) ? TX(19580) : (truthy(get(G.tour_7129, NM(1850), SITE(208513))) ? glue({TX(19581), (truthy(get(G.tour_7129, NM(2641), SITE(208511))) ? TX(13) : TX(9)), TX(19582), (truthy(get(G.tour_7129, NM(2641), SITE(208512))) ? TX(13) : TX(9)), TX(19583)}) : TX(19584))), (truthy(call(G.burnHow_6829, undefined, nullptr, uint32_t(0))) ? add(TX(67), call(G.burnHow_6829, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line9_7056, undefined, t307025, uint32_t(4)); }), call(G.rumbleAsk_7084, undefined, nullptr, uint32_t(0))}; call(G.group7_7062, undefined, t307021, uint32_t(6)); }), call(G.padPage_7089, undefined, nullptr, uint32_t(0))}; call(G.cols2_7063, undefined, t307020, uint32_t(2)); })});
}
// function 197054
Value w24131(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124747 = ({ const Value t307783 = G.shEl_7038; ({ const Value t307784[] = {TX(19762)}; invoke(t307783, NM(2586), SITE(209120), t307784, uint32_t(1)); }); });
if (truthy(({ const Value t307786 = b_124747; !truthy(t307786) ? t307786 : ({ Value t307785 = G.isStd_7111; element(t307785, G.sheet9_7036); }); }))) {
(void)({ const Value t307789 = ({ const Value t307787 = G.isStd_7111; const Value t307788 = element(t307787, G.sheet9_7036); call(t307788, t307787, nullptr, uint32_t(0)); }); set(b_124747, NM(2613), t307789, SITE(209121)); t307789; });
}
return undefined;
}
// seen3 197455
Value w24208(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124817 = ({ const Value t308009 = G.tour_7129; invoke(t308009, NM(1721), SITE(209353), nullptr, uint32_t(0)); });
return Value((((((!truthy(get(global(NM(5), SITE(209354)), NM(1167), SITE(209355))) && !truthy(G.sheet9_7036)) && !truthy(G.hello_7031)) && equal(get(G.S43_6810, NM(545), SITE(209356)), TX(3063))) && !!truthy(({ Value t308011; t308011 = ({ const Value t308012 = q2_124817; if (t308012.none()) goto L308010; get(t308012, NM(220), SITE(209357)); }); L308010: t308011; }))) && !less(({ Value t308014; t308014 = ({ const Value t308015 = get(G.tour_7129, NM(1078), SITE(209358)); if (t308015.none()) goto L308013; get(t308015, NM(152), SITE(209359)); }); L308013: t308014; }), Value(0.05), 1)));
}
void endOf10() {}
extern const Place PLACES10[] = {{(const void*)f15, "leafwork.js:27 stem2"},
{(const void*)w65, "loads.js:37 paintLoad"},
{(const void*)f116, "traffic.js:327 taxi"},
{(const void*)f152, "eight.js:7 run9"},
{(const void*)f174, "bodylight.js:21 next"}, {(const void*)w174, "bodylight.js:21 next"},
{(const void*)w226, "carpipes.js:24 function"},
{(const void*)w227, "carpipes.js:24 function"},
{(const void*)w442, "germanykit.js:29 lamp"},
{(const void*)w443, "germanykit.js:31 lamps"},
{(const void*)f519, "germanydom.js:35 r4"},
{(const void*)w616, "bends.js:20 ess"},
{(const void*)w621, "road.js:10 function"},
{(const void*)f625, "road.js:63 down5"},
{(const void*)w657, "road.js:136 fuel"},
{(const void*)w685, "road.js:168 function"},
{(const void*)f712, "road.js:37 beach4"},
{(const void*)f724, "road.js:49 could"},
{(const void*)w947, "lampmap.js:14 patch2"},
{(const void*)w1027, "figure.js:211 umbrella"},
{(const void*)w1046, "figure.js:212 hammer"},
{(const void*)w1070, "figure.js:214 pad"},
{(const void*)w1079, "figure.js:215 baby"},
{(const void*)f1096, "fauna.js:157 ear"},
{(const void*)f1131, "fauna.js:275 tint4"},
{(const void*)w1204, "stationroom.js:81 function"},
{(const void*)w1206, "stationroom.js:83 function"},
{(const void*)w1313, "restplace.js:48 function"},
{(const void*)g1343, "stationlocal.js:51 function"}, {(const void*)w1343, "stationlocal.js:51 function"},
{(const void*)w1390, "stationlocal.js:74 function"},
{(const void*)g1406, "stationlocal.js:89 function"}, {(const void*)w1406, "stationlocal.js:89 function"},
{(const void*)g1440, "stationlocal.js:111 function"}, {(const void*)w1440, "stationlocal.js:111 function"},
{(const void*)w1696, "stationrest.js:45 function"},
{(const void*)w1699, "stationrest.js:48 when"},
{(const void*)w1755, "stationrest.js:71 function"},
{(const void*)f1771, "stationmoonrest.js:13 O2"},
{(const void*)w1845, "stationmoon.js:16 function"},
{(const void*)w1897, "stationmoon.js:33 function"},
{(const void*)w2077, "crops.js:20 function"},
{(const void*)w2142, "roadpaint.js:27 function"},
{(const void*)w2289, "roadview.js:267 function"},
{(const void*)w2363, "roadview.js:479 under_2"},
{(const void*)f2522, "roadview.js:765 wallY"},
{(const void*)f2533, "roadview.js:791 on14"},
{(const void*)w2571, "roadview.js:877 parked"},
{(const void*)w2678, "roadview.js:366 function"},
{(const void*)w2751, "alpsvillage.js:37 function"},
{(const void*)f2808, "nevadaview.js:121 path4"},
{(const void*)f2951, "nevadacity.js:125 corner2"},
{(const void*)w3092, "africamarket.js:90 function"},
{(const void*)f3164, "asiaview.js:428 at19"},
{(const void*)f3200, "asiaplaces.js:84 tiled"},
{(const void*)f3210, "asiaplaces.js:108 block4"},
{(const void*)f3232, "africaplaces.js:35 at19"},
{(const void*)w3268, "africaplaces.js:108 function"},
{(const void*)f3342, "floridaplaces.js:56 r4"},
{(const void*)f3382, "floridacity.js:13 r4"},
{(const void*)w3411, "moonlock.js:62 function"},
{(const void*)w3423, "moontown.js:139 function"},
{(const void*)f3538, "mooncity.js:142 belt"},
{(const void*)w3567, "mooncity.js:180 function"},
{(const void*)f3668, "moonlockview.js:71 G23"},
{(const void*)f3753, "dreamview.js:170 mat5"}, {(const void*)w3753, "dreamview.js:170 mat5"},
{(const void*)f3804, "japankit.js:179 put7"},
{(const void*)f3815, "japantokyo.js:46 plan3"},
{(const void*)f3935, "japantokyo.js:237 either3"},
{(const void*)f4018, "japanroad.js:14 farwall"},
{(const void*)w4141, "earth.js:47 function"},
{(const void*)f4202, "earth.js:100 share9"}, {(const void*)w4202, "earth.js:100 share9"},
{(const void*)f4207, "earth.js:110 lookOf6"},
{(const void*)f4272, "stand.js:28 r4"},
{(const void*)w4277, "stand.js:31 function"},
{(const void*)w4308, "sown.js:48 function"},
{(const void*)f4353, "roofs.js:106 bar4"},
{(const void*)f4385, "portal.js:53 p0"},
{(const void*)f4524, "canyon.js:12 nose"},
{(const void*)f4526, "canyon.js:15 below4"},
{(const void*)w4532, "canyon.js:28 function"},
{(const void*)w4643, "form3.js:156 ring7"},
{(const void*)w4681, "form3.js:136 function"},
{(const void*)w4754, "houses.js:36 at"},
{(const void*)w4802, "storypeople.js:21 kiosk"},
{(const void*)f4851, "meet.js:68 P15"},
{(const void*)w5045, "skin.js:32 function"},
{(const void*)f5174, "solid.js:82 first4"},
{(const void*)f5176, "solid.js:82 of4"},
{(const void*)f5245, "solid.js:147 tube8"}, {(const void*)w5245, "solid.js:147 tube8"},
{(const void*)f5282, "rows.js:6 rowsOf"},
{(const void*)w5414, "garage.js:12 function"},
{(const void*)w5501, "board.js:69 function"},
{(const void*)w5526, "board.js:140 function"},
{(const void*)w5527, "board.js:140 function"},
{(const void*)w5593, "builder.js:123 function"},
{(const void*)w5612, "builder.js:15 function"},
{(const void*)w5653, "builder.js:69 ok"},
{(const void*)w5736, "careerroad.js:33 function"},
{(const void*)w5811, "career.js:365 pjob"},
{(const void*)w5866, "career.js:541 function"},
{(const void*)f5961, "career.js:902 without4"},
{(const void*)w6068, "shoprudy.js:39 function"},
{(const void*)w6111, "shopmarta.js:23 function"},
{(const void*)w6145, "shopunder.js:47 function"},
{(const void*)w6256, "shopdrive.js:42 function"},
{(const void*)w6301, "shophome.js:57 function"},
{(const void*)w6326, "shophome.js:68 function"},
{(const void*)w6386, "shopshed.js:143 at"},
{(const void*)f6411, "shopshed.js:189 folds2"}, {(const void*)w6411, "shopshed.js:189 folds2"},
{(const void*)w6432, "shopshed.js:216 view"},
{(const void*)w6573, "shopacts.js:39 function"},
{(const void*)f6623, "shopacts.js:109 rollbar"}, {(const void*)w6623, "shopacts.js:109 rollbar"},
{(const void*)f6805, "careerfield.js:12 near14"},
{(const void*)w6856, "main.js:225 function"},
{(const void*)f6895, "main.js:585 keepHeat"},
{(const void*)f6910, "main.js:695 hud"},
{(const void*)w7038, "draw.js:195 function"},
{(const void*)w7093, "draw.js:267 function"},
{(const void*)w7127, "draw.js:324 function"},
{(const void*)f7170, "dials2.js:16 clear2"},
{(const void*)w7222, "dials2.js:157 function"},
{(const void*)w7313, "dials2.js:380 max"},
{(const void*)w7334, "dials2.js:426 function"},
{(const void*)w7468, "dials.js:196 back"},
{(const void*)w7570, "dials.js:411 function"},
{(const void*)w7616, "dials.js:458 pos"},
{(const void*)w7656, "dials.js:583 health"},
{(const void*)w7711, "clocks.js:106 on"},
{(const void*)w7903, "roadshape.js:56 taper"},
{(const void*)w8135, "traffic.js:135 face"},
{(const void*)w8294, "traffic.js:430 lid"},
{(const void*)w8296, "traffic.js:431 nose"},
{(const void*)w8312, "traffic.js:467 first"},
{(const void*)w8316, "traffic.js:469 back"},
{(const void*)w8416, "traffic.js:639 first"},
{(const void*)w8477, "eight.js:104 rear"},
{(const void*)w8579, "bones.js:37 over"},
{(const void*)w8604, "dusk.js:23 function"},
{(const void*)w8716, "young.js:14 ov4"},
{(const void*)w8743, "young.js:171 dash"},
{(const void*)w8773, "young.js:481 function"},
{(const void*)w8789, "young.js:614 dash"},
{(const void*)w8812, "bikes.js:14 draw"},
{(const void*)w8882, "street.js:230 front"},
{(const void*)f8889, "street.js:292 g"},
{(const void*)w9038, "cars3.js:259 bonnet"},
{(const void*)w9082, "cars2.js:189 bonnet"},
{(const void*)w9091, "cars2.js:270 rear"},
{(const void*)w9185, "hoods.js:81 draw"},
{(const void*)f9222, "room.js:12 at19"},
{(const void*)w9231, "room.js:26 function"},
{(const void*)w9261, "room.js:60 sail"},
{(const void*)w9308, "eight.js:74 after"},
{(const void*)w9357, "blades.js:22 lay"},
{(const void*)w9401, "puff.js:14 ball"},
{(const void*)w9442, "water.js:30 sill"},
{(const void*)w9469, "germanyview.js:5 near"},
{(const void*)w9579, "germanydom.js:45 sure"},
{(const void*)w9637, "peoples.js:41 wordAt"},
{(const void*)w9643, "peoples.js:53 fitOf"},
{(const void*)w9741, "germanystation.js:96 function"},
{(const void*)f9784, "alpsview.js:51 p"},
{(const void*)w9841, "alpsview.js:138 haydry"},
{(const void*)w9931, "germanysights.js:108 tablefort"},
{(const void*)w9966, "germanyland.js:6 lakes"},
{(const void*)w10003, "germanyland.js:57 near22"},
{(const void*)f10017, "germanyland.js:70 on14"}, {(const void*)w10017, "germanyland.js:70 on14"},
{(const void*)w10039, "germanyland.js:164 r"},
{(const void*)w10109, "germanylittles.js:63 canoes"},
{(const void*)w10220, "roadside.js:43 want"},
{(const void*)w10310, "townside.js:32 function"},
{(const void*)w10438, "roadcars.js:85 canoe"},
{(const void*)w10468, "roadhorn.js:61 flash"},
{(const void*)w10526, "roadfast.js:78 function"},
{(const void*)w10547, "roadyard.js:41 tight"},
{(const void*)w10555, "roadyard.js:71 constructor"},
{(const void*)w10580, "roadclose.js:46 roomy"},
{(const void*)w10652, "roadroom.js:55 dirt"},
{(const void*)w10669, "roadhand.js:17 ground"},
{(const void*)w10708, "roadhand.js:113 late"},
{(const void*)f10881, "roadage.js:53 by3"},
{(const void*)w10958, "roadage.js:152 function"},
{(const void*)w10981, "roadage.js:174 function"},
{(const void*)w10986, "figure.js:5 ease3"},
{(const void*)w11189, "stationroom.js:7 hash2"},
{(const void*)w11197, "stationroom.js:24 step"},
{(const void*)w11218, "stationroom.js:54 busy3"},
{(const void*)w11265, "roadstop.js:11 hx3"},
{(const void*)w11304, "roadstop.js:134 function"},
{(const void*)w11334, "roadstop.js:189 function"},
{(const void*)g11430, "stationplays.js:90 function"}, {(const void*)w11430, "stationplays.js:90 function"},
{(const void*)w11642, "stationlife.js:201 block"},
{(const void*)w11664, "stationlife.js:220 function"},
{(const void*)w11726, "stationlife.js:263 flowers"},
{(const void*)w11777, "africabeasts.js:121 tint2"},
{(const void*)w11802, "roadherd.js:61 pieces"},
{(const void*)w11862, "shopthings.js:1 mug"},
{(const void*)w11924, "cloudpaint.js:174 frac"},
{(const void*)w11965, "clouds.js:125 function"},
{(const void*)w11984, "clouds.js:175 function"},
{(const void*)w12115, "wild.js:131 tick"},
{(const void*)w12143, "weatherview.js:42 bend"},
{(const void*)w12246, "shopthings.js:91 hoistHook"},
{(const void*)w12316, "shopwrecks.js:10 leaf"},
{(const void*)w12391, "roaddust.js:6 dice4"},
{(const void*)w12405, "roaddust.js:43 burst"},
{(const void*)w12450, "light.js:29 function"},
{(const void*)w12468, "light.js:160 constructor"},
{(const void*)w12528, "roadview.js:138 function"},
{(const void*)w12558, "roadview.js:177 area4"},
{(const void*)w12565, "index.js:1 LANDS"},
{(const void*)w12619, "alpssights.js:89 liftstation"},
{(const void*)f12620, "alpssights.js:91 at19"},
{(const void*)w12638, "alpsvillage.js:7 snowy"},
{(const void*)w12693, "alpsland.js:12 lake2"},
{(const void*)w12802, "alpslittles.js:56 function"},
{(const void*)w12845, "alps.js:80 shop"},
{(const void*)w12999, "nevadaview.js:299 dino"},
{(const void*)w13060, "nevadaland.js:30 function"},
{(const void*)w13067, "nevadaland.js:100 hue2"},
{(const void*)w13095, "nevadaland.js:181 function"},
{(const void*)w13103, "nevadaregions.js:6 fall"},
{(const void*)w13141, "nevadathird.js:20 species"},
{(const void*)w13186, "nevadasights.js:42 stampmill"},
{(const void*)w13225, "nevadasights.js:84 archdam"},
{(const void*)w13243, "nevadasights.js:106 oldsawmill"},
{(const void*)f13272, "nevadasights.js:137 y"},
{(const void*)w13455, "nevadacity.js:7 function"},
{(const void*)w13613, "africahouses.js:59 sacks"},
{(const void*)w13621, "africalittles.js:19 walkOf"},
{(const void*)w13670, "africalittles.js:56 function"},
{(const void*)w13691, "africalittles.js:74 craft"},
{(const void*)w13720, "africaview.js:6 inside6"},
{(const void*)w13762, "africaview.js:45 function"},
{(const void*)w13771, "africaview.js:55 bathing"},
{(const void*)w13787, "africaview.js:67 mosque"},
{(const void*)w13872, "africamarket.js:23 function"},
{(const void*)w13973, "asiaview.js:65 palm"},
{(const void*)w13991, "asiaview.js:65 function"},
{(const void*)f14113, "asiaview.js:461 mat5"}, {(const void*)w14113, "asiaview.js:461 mat5"},
{(const void*)f14167, "asiaplaces.js:179 q2"},
{(const void*)w14179, "asiaplaces.js:193 brickshrines"},
{(const void*)w14190, "asiaplaces.js:199 function"},
{(const void*)w14194, "asiaplaces.js:206 kampung"},
{(const void*)w14246, "africaplaces.js:22 bay"},
{(const void*)f14289, "africaplaces.js:150 q2"},
{(const void*)w14306, "africaplaces.js:172 dhowyard"},
{(const void*)w14340, "africaplaces.js:213 function"},
{(const void*)w14383, "africa.js:32 byNorth"},
{(const void*)w14424, "africa.js:193 season"},
{(const void*)w14456, "asiabazaar.js:32 poultry"},
{(const void*)w14503, "asia.js:5 eve2"},
{(const void*)w14522, "asia.js:34 id"},
{(const void*)w14603, "floridaview.js:146 capelight"},
{(const void*)w14721, "floridaview.js:282 function"},
{(const void*)w14919, "floridaplaces.js:288 launchcrowd"},
{(const void*)w15011, "florida.js:93 species"},
{(const void*)w15043, "moonlock.js:30 lockState"},
{(const void*)w15072, "moonstamp.js:11 q"},
{(const void*)f15100, "moonstamp.js:60 R6"},
{(const void*)w15146, "moontown.js:46 garden"},
{(const void*)w15329, "moonlockview.js:64 ROOF3"},
{(const void*)w15413, "moonrest.js:48 function"},
{(const void*)w15427, "dreamview.js:54 veil2"},
{(const void*)w15591, "japankit.js:186 steam"},
{(const void*)w15650, "japantowns.js:7 lattice2"},
{(const void*)w15732, "japanplaces.js:71 noticeboard"},
{(const void*)w15742, "japanplaces.js:79 steamfield"},
{(const void*)w15755, "japanplaces.js:96 reflect"},
{(const void*)w15882, "japanlittles.js:138 teapickers"},
{(const void*)w15895, "japanlittles.js:150 tunercars"},
{(const void*)w15934, "japan.js:5 f3"},
{(const void*)w15938, "japan.js:8 ribs2"},
{(const void*)w16035, "stamps.js:30 go4"},
{(const void*)w16048, "stamps.js:48 sizeOf"},
{(const void*)w16053, "stamps.js:57 function"},
{(const void*)w16077, "coarse.js:84 HOME4"},
{(const void*)w16116, "sown.js:3 mul"},
{(const void*)w16146, "roofs.js:47 function"},
{(const void*)f16210, "rails.js:28 end2"},
{(const void*)w16276, "sites.js:38 bulbs"},
{(const void*)w16341, "sites.js:133 bars"},
{(const void*)w16381, "sites.js:184 build"},
{(const void*)w16442, "stop.js:9 bay3"},
{(const void*)w16674, "moon.js:157 function"},
{(const void*)w16675, "moon.js:157 function"},
{(const void*)w16811, "form3.js:169 beside4"},
{(const void*)w16828, "meet.js:1 STRIP"},
{(const void*)w16859, "loose.js:4 clamp14"},
{(const void*)w16869, "loose.js:29 tail2"},
{(const void*)w16887, "cast.js:32 list"},
{(const void*)w16940, "scene.js:45 constructor"},
{(const void*)w16955, "scene.js:59 rightAt"},
{(const void*)f17045, "scene.js:204 yardOf"}, {(const void*)w17045, "scene.js:204 yardOf"},
{(const void*)w17215, "scene.js:374 function"},
{(const void*)w17252, "scene.js:427 W9"},
{(const void*)f17253, "scene.js:427 quad2"},
{(const void*)w17265, "scene.js:448 market"},
{(const void*)w17283, "scene.js:469 function"},
{(const void*)w17297, "sky.js:21 sheet10"},
{(const void*)w17328, "pen.js:23 css"},
{(const void*)f17343, "pen.js:37 raw"},
{(const void*)w17358, "skin.js:6 blur2"},
{(const void*)w17859, "cab.js:47 tone"},
{(const void*)f18109, "scene.js:644 P15"},
{(const void*)w18125, "crash.js:13 car"},
{(const void*)w18259, "carbook.js:13 th"},
{(const void*)w18265, "order.js:3 function"},
{(const void*)w18484, "rivals.js:124 backs"},
{(const void*)w18531, "evening.js:24 plain"},
{(const void*)w18603, "crowd.js:173 smoke"},
{(const void*)w18662, "crowd.js:285 function"},
{(const void*)w18820, "surroundlife.js:159 function"},
{(const void*)w18921, "surround.js:54 function"},
{(const void*)w19009, "surround.js:147 function"},
{(const void*)w19159, "station.js:93 C7"},
{(const void*)f19563, "venue.js:168 poly2"},
{(const void*)w19569, "venue.js:178 glow"},
{(const void*)w19603, "board.js:97 constructor"},
{(const void*)w19647, "roadaid.js:15 air"},
{(const void*)w19691, "reins.js:11 hold"},
{(const void*)w19926, "jpg.js:20 function"},
{(const void*)w20019, "pad.js:39 function"},
{(const void*)w20121, "heat.js:84 key"},
{(const void*)w20189, "story.js:109 log"},
{(const void*)w20208, "story.js:140 tease"},
{(const void*)w20234, "story.js:194 log"},
{(const void*)w20241, "story.js:211 log"},
{(const void*)w20262, "story.js:247 act"},
{(const void*)w20352, "story.js:387 none"},
{(const void*)w20404, "story.js:488 function"},
{(const void*)w20424, "story.js:516 function"},
{(const void*)w20438, "careerroad.js:16 function"},
{(const void*)w20442, "career.js:14 sum3"},
{(const void*)w20448, "career.js:21 bell4"},
{(const void*)w20487, "career.js:191 added"},
{(const void*)f20911, "career.js:1001 d"},
{(const void*)w21167, "shopmarta.js:1 Hall"},
{(const void*)w21252, "shopollie.js:1 PARK"},
{(const void*)w21353, "shopollie.js:108 function"},
{(const void*)w21503, "shopdrive.js:61 function"},
{(const void*)w21528, "shophome.js:5 function"},
{(const void*)w21544, "shophome.js:29 trestle"},
{(const void*)w21631, "shophome.js:135 function"},
{(const void*)w21651, "shophome.js:141 at"},
{(const void*)w21714, "shopshed.js:80 plan"},
{(const void*)w21823, "shopacts.js:170 clutch"},
{(const void*)w21955, "shoplife.js:57 function"},
{(const void*)w21981, "shopvoice.js:54 say"},
{(const void*)w21999, "shopsound.js:22 gain"},
{(const void*)w22053, "shop.js:33 view"},
{(const void*)w22062, "shop.js:47 cues"},
{(const void*)w22150, "shopview.js:18 engineOf"},
{(const void*)w22250, "shopbig.js:8 function"},
{(const void*)w22316, "firstplaces.js:14 planks2"},
{(const void*)w22330, "firstplaces.js:37 over"},
{(const void*)w22380, "firstplaces.js:122 function"},
{(const void*)w22385, "firstplaces.js:134 truck2"},
{(const void*)w22583, "tin.js:109 function"},
{(const void*)w22641, "weekcard.js:30 function"},
{(const void*)w22672, "weekcard.js:77 back"},
{(const void*)w22788, "weekcard.js:157 function"},
{(const void*)f22838, "weekcard.js:191 eleven"}, {(const void*)w22838, "weekcard.js:191 eleven"},
{(const void*)w23126, "storyart.js:182 doorstep"},
{(const void*)w23159, "storyart.js:193 live"},
{(const void*)w23257, "storyart.js:229 bertdusk"},
{(const void*)w23286, "storyart.js:255 has"},
{(const void*)w23309, "storyview.js:42 open"},
{(const void*)w23317, "storyview.js:56 keys"},
{(const void*)w23334, "roadpages.js:19 function"},
{(const void*)w23440, "roadcards.js:79 live"},
{(const void*)w23483, "roadcards.js:110 constructor"},
{(const void*)w23500, "careerview.js:12 function"},
{(const void*)w23506, "careerview.js:14 function"},
{(const void*)w23653, "careerview.js:220 line"},
{(const void*)w23734, "main.js:20 read6"},
{(const void*)w23784, "main.js:128 f2"},
{(const void*)w23832, "main.js:266 upUp"},
{(const void*)w23920, "main.js:316 function"},
{(const void*)w23950, "main.js:352 function"},
{(const void*)w23957, "main.js:373 straight4"},
{(const void*)w24031, "main.js:432 controls"},
{(const void*)w24131, "main.js:521 function"},
{(const void*)w24208, "main.js:572 seen3"},
{(const void*)endOf10, nullptr}};
extern const size_t PLACED10 = sizeof PLACES10 / sizeof(Place);
