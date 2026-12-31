#include "game.hpp"
// closePath 11009
Value w124(const Call& c) { (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1];   
(void)(cur_8435->v = null);
(void)({ const Value t1226 = get(own9_8432, NM(185), SITE(849)); ({ const Value t1227[] = {self}; invoke(t1226, NM(237), SITE(850), t1227, uint32_t(1)); }); });
return undefined;
}
// beam 11159
Value w148(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8575 = num(c.fn->held_()[1]);  Value a2_8610 = c[0]; Value b_8611 = c[1]; Value d_8612 = c[2]; Value e_8613 = c[3]; Value w_8614 = c[4]; Value q2_8615 = c[5]; 
double l_8616 = ({ const double t1365 = ({ double t1364 = (num(d_8612) - num(a2_8610)); Jhypot(t1364, (num(e_8613) - num(b_8611))); }); truthy(t1365) ? t1365 : 1.0; }); double u_8617 = ((((num(e_8613) - num(b_8611)) / l_8616) * num(w_8614)) / 2.0); double v_8618 = ((((num(d_8612) - num(a2_8610)) / l_8616) * num(w_8614)) / 2.0);
(void)({ const Value t1366 = P15_8588->v; ({ const Value t1367[] = {listed({listed({Value((num(a2_8610) - u_8617)), add(b_8611, Value(v_8618))}), listed({Value((num(d_8612) - u_8617)), add(e_8613, Value(v_8618))}), listed({add(d_8612, Value(u_8617)), Value((num(e_8613) - v_8618))}), listed({add(a2_8610, Value(u_8617)), Value((num(b_8611) - v_8618))})}), q2_8615, Value(((m3_8575 * num(w_8614)) > 2.2))}; invoke(t1366, NM(275), SITE(930), t1367, uint32_t(3)); }); });
return undefined;
}
// roof 11189
Value w151(const Call& c) { (void)c;   const Value snow2_8585 = c.fn->held_()[0]; const Value mat5_8580 = c.fn->held_()[1];  Value q2_8630 = c[0]; 
return ({ const Value t1391 = snow2_8585; truthy(t1391) ? t1391 : ({ const Value t1389 = ({ const Value t1388 = get(mat5_8580, NM(292), SITE(945)); truthy(t1388) ? t1388 : mat5_8580; }); ({ const Value t1390[] = {q2_8630}; call(t1389, undefined, t1390, uint32_t(1)); }); }); });
}
// lit2 11795
Value f180(Value ctx_8910, Value L3_8911) { Globals& G = *now_; 
if ((!truthy(G.P2_472) || (!equal(get(ctx_8910, NM(339), SITE(1288)), Value(true)) && !instanceOf(ctx_8910, global(NM(340), SITE(1289)))))) {
return undefined;
}
if (truthy(G.c_474)) {
(void)f182();
}
(void)(G.c_474 = ctx_8910);
(void)(G.kx_482 = (G.ky_483 = Value(1.0)));
(void)({ const double t1978 = 0.0; set(G.stack_484, NM(55), Value(t1978), SITE(1290)); t1978; });
(void)(G.x0_475 = (G.y0_476 = Value(1000000000.0)));
(void)(G.x1_477 = (G.y1_478 = Value((-1000000000.0))));
(void)(G.off_480 = num((G.n_481 = Value(0.0))));
Value q2_8912 = ({ const Value t1981 = ({ const Value t1979 = get(L3_8911, NM(242), SITE(1291)); ({ const Value t1980[] = {Value(function(w181, "", 1, {}, 2))}; invoke(t1979, NM(16), SITE(1292), t1980, uint32_t(1)); }); }); ({ const Value t1982[] = {TX(1)}; invoke(t1981, NM(17), SITE(1293), t1982, uint32_t(1)); }); }); double l_8913 = ({ const double t1984 = ({ Value t1983 = get(L3_8911, NM(7), SITE(1294)); Jhypot(num(t1983), num(get(L3_8911, NM(8), SITE(1295)))); }); truthy(t1984) ? t1984 : 1.0; });
(void)(G.S4_479 = made(SHAPE(25), {Value((num(get(L3_8911, NM(7), SITE(1296))) / l_8913)), Value((num(get(L3_8911, NM(8), SITE(1297))) / l_8913)), get(L3_8911, NM(326), SITE(1298)), Value((less(get(L3_8911, NM(224), SITE(1299)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(94), q2_8912, TX(1), ({ const Value t1985 = get(L3_8911, NM(126), SITE(1300)); ({ const Value t1986[] = {Value(3.0)}; invoke(t1985, NM(195), SITE(1301), t1986, uint32_t(1)); }); }), TX(22)}), glue({TX(94), q2_8912, TX(1), ({ const Value t1987 = Value((num(get(L3_8911, NM(126), SITE(1302))) * 0.25)); ({ const Value t1988[] = {Value(3.0)}; invoke(t1987, NM(195), SITE(1303), t1988, uint32_t(1)); }); }), TX(22)}), TX(126), glue({TX(127), ({ const Value t1989 = get(L3_8911, NM(341), SITE(1304)); ({ const Value t1990[] = {Value(3.0)}; invoke(t1989, NM(195), SITE(1305), t1990, uint32_t(1)); }); }), TX(22)})}));
if (equal(get(ctx_8910, NM(339), SITE(1306)), Value(true))) {
{
(void)({ const Value t1991 = global(NM(342), SITE(1307)); ({ const Value t1992[] = {ctx_8910, get(G.S4_479, NM(7), SITE(1308)), get(G.S4_479, NM(8), SITE(1309)), get(G.S4_479, NM(326), SITE(1310)), get(G.S4_479, NM(240), SITE(1311)), get(G.S4_479, NM(335), SITE(1312)), get(G.S4_479, NM(336), SITE(1313)), get(G.S4_479, NM(337), SITE(1314)), get(G.S4_479, NM(338), SITE(1315))}; invoke(t1991, NM(132), SITE(1316), t1992, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1993(G.NAMES2_473); t1993.next();) { Value k_8915 = t1993.now();
(void)({ const Value t1994 = element(G.OWN2_504, k_8915); put(ctx_8910, k_8915, t1994); t1994; });
}
return undefined;
}
// H6 16290
Value f272(Value X_9732, Value world_9718) { 
return ({ const Value t3784 = world_9718; ({ const Value t3785[] = {X_9732}; invoke(t3784, NM(42), SITE(2479), t3785, uint32_t(1)); }); });
}
// function 18303
Value w301(const Call& c) { (void)c;     Value v_9965 = c[0]; 
return Value(Jmin(240.0, num(add(v_9965, Value(26.0)))));
}
// again4 20651
Value f360(Value what_10406, Value x2_10407, Value put__10229) { 
return ({ const Value t5201 = put__10229; ({ const Value t5202[] = {Value(function(w361, "", 1, {what_10406, x2_10407}, 2))}; invoke(t5201, NM(56), SITE(3293), t5202, uint32_t(1)); }); });
}
// list5 20968
Value f466(Value a2_10738, Value b_10739, Value kind4_10740, Box* land2_10107, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
Value out10_10741 = Value(array());
(void)({ double t5611 = Jmax((num(a2_10738) - 3000.0), (-1000000000000.0)); Value t5612 = (truthy(get(land2_10107->v, NM(124), SITE(3648))) ? add(b_10739, element(G.PAVED_370, 0.0)) : b_10739); f465(t5611, t5612, Value(function(w467, "", 1, {b_10739, a2_10738, kind4_10740, out10_10741}, 2)), find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); });
return ({ const Value t5613 = out10_10741; ({ const Value t5614[] = {Value(function(w468, "", 2, {}, 2))}; invoke(t5613, NM(68), SITE(3649), t5614, uint32_t(1)); }); });
}
Value w466(const Call& c) { (void)c; Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f466(c[0], c[1], c[2], land2_10107, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// wires 20990
Value w475(const Call& c) { (void)c;   Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10766 = c[0]; 
Value c2_10767 = f436(s2_10766, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double x_10768 = (num(s2_10766) - num(get(c2_10767, NM(129), SITE(3664))));
return ({ const Value t5639 = ({ const Value t5637 = get(c2_10767, NM(435), SITE(3665)); ({ const Value t5638[] = {Value(function(w476, "", 1, {Value(x_10768)}, 2))}; invoke(t5637, NM(381), SITE(3666), t5638, uint32_t(1)); }); }); truthy(t5639) ? t5639 : null; });
}
// q2 21011
double f480(Value a2_10805) { Globals& G = *now_; 
return ({ double t5655 = Jmod(num(a2_10805), 360.0); (t5655 * G.RAD2_799); });
}
// plate2 23356
Value f557(Value c2_11561, Value q2_11562, Value A3_11563, Value tone3_11564) { 
const Value t6910 = listOf(get(q2_11562, NM(8), SITE(4350))); Value y02_11565 = element(t6910, 0.0); Value y12_11566 = element(t6910, 1.0); Value g_11567 = ({ const Value t6911 = c2_11561; ({ const Value t6912[] = {Value(0.0), y12_11566, Value(0.0), y02_11565}; invoke(t6911, NM(295), SITE(4351), t6912, uint32_t(4)); }); });
for (Walk t6913(listed({listed({Value(0.0), TX(314)}), listed({Value(0.3), TX(315)}), listed({Value(0.5), TX(316)}), listed({Value(0.6), TX(317)}), listed({Value(0.78), TX(318)}), listed({Value(1.0), TX(319)})})); t6913.next();) { const Value t6914 = listOf(t6913.now()); Value t_11568 = element(t6914, 0.0); Value n3_11569 = element(t6914, 1.0);
(void)({ const Value t6915 = g_11567; ({ const Value t6916[] = {t_11568, ({ const Value t6917[] = {n3_11569}; call(tone3_11564, undefined, t6917, uint32_t(1)); })}; invoke(t6915, NM(45), SITE(4352), t6916, uint32_t(2)); }); });
}
(void)({ const Value t6918 = A3_11563; set(c2_11561, NM(30), t6918, SITE(4353)); t6918; });
(void)({ const Value t6919 = g_11567; set(c2_11561, NM(27), t6919, SITE(4354)); t6919; });
(void)({ const Value t6920 = c2_11561; ({ const Value t6921[] = {get(q2_11562, NM(254), SITE(4355))}; invoke(t6920, NM(182), SITE(4356), t6921, uint32_t(1)); }); });
return undefined;
}
// drawCar 26380
Value f626(Value ctx_12009, Value i_12010, Value x_12011, Value y_12012, Value k_12013, Value o_12014) { Globals& G = *now_; if (missing(o_12014)) o_12014 = Value(object()); 
Value a2_12015 = element(G.ART_971, i_12010); Value d_12016 = element(G.D2_949, i_12010);
if (!truthy(a2_12015)) {
return undefined;
}
Value p_12017 = f606(i_12010); Value dir_12018 = ({ const Value t7721 = get(o_12014, NM(145), SITE(4874)); truthy(t7721) ? t7721 : Value(1.0); }); double px3_12019 = (num(lengthOf(a2_12015, SITE(4875))) * num(k_12013)); bool auto3_12020 = (looseEqual(get(o_12014, NM(646), SITE(4876)), null) || equal(get(o_12014, NM(646), SITE(4877)), TX(381))); double size2_12021 = (truthy(get(a2_12015, NM(399), SITE(4878))) ? (px3_12019 * 1.8) : px3_12019); Value lv_12022 = (auto3_12020 ? Value(((size2_12021 < 28.0) ? 0.0 : ((size2_12021 < 230.0) ? 1.0 : 2.0))) : get(o_12014, NM(646), SITE(4879))); double fin_12023 = (auto3_12020 ? Jmin(1.0, Jmax(0.0, ((size2_12021 - 28.0) / 20.0))) : 1.0); double fin2_12024 = (auto3_12020 ? Jmin(1.0, Jmax(0.0, ((size2_12021 - 230.0) / 60.0))) : 1.0);
bool bare6_12025 = equal(get(o_12014, NM(182), SITE(4880)), TX(382)); Value P15_12026 = (truthy(({ const Value t7722 = get(o_12014, NM(297), SITE(4882)); !truthy(t7722) ? t7722 : Value(!bare6_12025); })) ? get(o_12014, NM(297), SITE(4881)) : null); Value tone3_12027 = ({ const Value t7723 = get(o_12014, NM(313), SITE(4883)); truthy(t7723) ? t7723 : Value(function(w627, "", 1, {}, 2)); }); Value ink2_12028 = ({ const Value t7724 = get(o_12014, NM(49), SITE(4884)); truthy(t7724) ? t7724 : G.INK_943; }); Value fill_12029 = (truthy(P15_12026) ? ({ const Value t7725[] = {get(P15_12026, NM(160), SITE(4885))}; call(tone3_12027, undefined, t7725, uint32_t(1)); }) : ({ const Value t7727 = get(o_12014, NM(182), SITE(4886)); truthy(t7727) ? t7727 : (truthy(get(o_12014, NM(647), SITE(4888))) ? ({ const Value t7726[] = {G.FILL_944, get(o_12014, NM(647), SITE(4887)), Value(0.3)}; call(G.mix4_975, undefined, t7726, uint32_t(3)); }) : G.FILL_944); })); Value lum2_12030 = (truthy(P15_12026) ? ({ const Value t7728[] = {get(P15_12026, NM(160), SITE(4889))}; call(G.lumOf_985, undefined, t7728, uint32_t(1)); }) : Value(0.0)); Value sun_12031 = (truthy(P15_12026) ? ({ const Value t7729[] = {TX(383)}; call(tone3_12027, undefined, t7729, uint32_t(1)); }) : TX(383)); Value pale2_12032 = (truthy(P15_12026) ? ({ const Value t7730[] = {G.INK_943}; call(tone3_12027, undefined, t7730, uint32_t(1)); }) : ink2_12028); bool tiny_12033 = (!truthy(lv_12022) && (px3_12019 < 26.0)); double W9_12034 = (truthy(get(o_12014, NM(585), SITE(4891))) ? 0.85 : (auto3_12020 ? (equal(lv_12022, Value(2.0)) ? (1.2 + (0.3 * fin2_12024)) : Jmax((tiny_12033 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_12015, NM(399), SITE(4890))) ? (px3_12019 * 1.3) : px3_12019) - 34.0) / 80.0))))) : (equal(lv_12022, Value(2.0)) ? 1.5 : (truthy(lv_12022) ? Jmax(0.95, Jmin(1.2, (px3_12019 / 85.0))) : Jmax((tiny_12033 ? 0.6 : 0.7), Jmin(1.1, (px3_12019 / 55.0))))))); double u_12035 = (num(k_12013) / 100.0); Value roll4_12036 = ({ const Value t7731 = get(o_12014, NM(565), SITE(4892)); truthy(t7731) ? t7731 : Value(0.0); });
(void)({ const Value t7732 = ctx_12009; invoke(t7732, NM(35), SITE(4893), nullptr, uint32_t(0)); });
(void)({ const Value t7733 = ctx_12009; const Value t7735 = get(t7733, NM(30), SITE(4894)); const double t7736 = (num(t7735) * num(({ const Value t7737 = get(o_12014, NM(648), SITE(4895)); !t7737.none() ? t7737 : Value(1.0); }))); set(t7733, NM(30), Value(t7736), SITE(4896)); t7736; });
(void)({ const Value t7738 = ctx_12009; ({ const Value t7739[] = {x_12011, y_12012}; invoke(t7738, NM(201), SITE(4897), t7739, uint32_t(2)); }); });
(void)({ const Value t7740 = ctx_12009; ({ const Value t7741[] = {Value((num(dir_12018) * u_12035)), Value((-u_12035))}; invoke(t7740, NM(176), SITE(4898), t7741, uint32_t(2)); }); });
if (truthy(get(o_12014, NM(649), SITE(4899)))) {
{
double h4_12078 = (num(get(element(get(a2_12015, NM(588), SITE(4900)), 0.0), NM(158), SITE(4901))) * 100.0);
(void)({ const Value t7742 = ctx_12009; ({ const Value t7743[] = {Value(0.0), Value(h4_12078)}; invoke(t7742, NM(201), SITE(4902), t7743, uint32_t(2)); }); });
(void)({ const Value t7744 = ctx_12009; ({ const Value t7745[] = {get(o_12014, NM(649), SITE(4903))}; invoke(t7744, NM(650), SITE(4904), t7745, uint32_t(1)); }); });
(void)({ const Value t7746 = ctx_12009; ({ const Value t7747[] = {Value(0.0), Value((-h4_12078))}; invoke(t7746, NM(201), SITE(4905), t7747, uint32_t(2)); }); });
}
}
(void)({ const Value t7749 = ({ const Value t7748 = TX(91); set(ctx_12009, NM(178), t7748, SITE(4906)); t7748; }); set(ctx_12009, NM(177), t7749, SITE(4907)); t7749; });
Value base10_12037 = get(ctx_12009, NM(30), SITE(4908));
const Value t7752 = listOf(({ const Value t7751 = get(d_12016, NM(242), SITE(4909)); truthy(t7751) ? t7751 : listed({get(d_12016, NM(455), SITE(4910)), ({ const Value t7750[] = {i_12010}; call(G.lowOf_981, undefined, t7750, uint32_t(1)); })}); })); Value topL_12040 = element(t7752, 0.0); Value footL_12041 = element(t7752, 1.0); Value edge5_12042 = ((!truthy(P15_12026) || bare6_12025) ? ink2_12028 : ({ const Value t7753 = Value(function(w630, "", 0, {ctx_12009, topL_12040, footL_12041, fill_12029, pale2_12032, lum2_12030}, 2)); call(t7753, undefined, nullptr, uint32_t(0)); }));
Value roof5_12043 = (truthy(({ const Value t7757 = ({ const Value t7756 = ({ const Value t7755 = P15_12026; !truthy(t7755) ? t7755 : get(P15_12026, NM(13), SITE(4912)); }); !truthy(t7756) ? t7756 : Value(!truthy(get(P15_12026, NM(651), SITE(4913)))); }); !truthy(t7757) ? t7757 : Value(!bare6_12025); })) ? ({ const Value t7754[] = {get(P15_12026, NM(13), SITE(4911))}; call(tone3_12027, undefined, t7754, uint32_t(1)); }) : fill_12029); Value lit7_12044 = ((!truthy(P15_12026) || bare6_12025) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof5_12043, sun_12031, Value(0.0)})}));
if (truthy(({ const Value t7759 = ({ const Value t7758 = lengthOf(lit7_12044, SITE(4914)); !truthy(t7758) ? t7758 : get(o_12014, NM(225), SITE(4915)); }); !truthy(t7759) ? t7759 : Value(less(get(get(o_12014, NM(225), SITE(4916)), NM(164), SITE(4917)), Value(0.03), 1)); }))) {
(void)({ const Value t7760 = lit7_12044; ({ const Value t7761[] = {listed({Value((num(get(get(o_12014, NM(225), SITE(4918)), NM(7), SITE(4919))) * num(dir_12018))), get(get(o_12014, NM(225), SITE(4920)), NM(8), SITE(4921)), get(get(o_12014, NM(225), SITE(4922)), NM(164), SITE(4923)), roof5_12043, get(get(o_12014, NM(225), SITE(4924)), NM(160), SITE(4925)), Value(1.0)})}; invoke(t7760, NM(2), SITE(4926), t7761, uint32_t(1)); }); });
}


Value rgb11_12047 = ({ const Value t7766 = ({ const Value t7764 = ({ const Value t7762 = sun_12031; ({ const Value t7763[] = {regex(TX(384), "gi")}; invoke(t7762, NM(598), SITE(4927), t7763, uint32_t(1)); }); }); ({ const Value t7765[] = {Value(function(w635, "", 1, {}, 2))}; invoke(t7764, NM(16), SITE(4928), t7765, uint32_t(1)); }); }); ({ const Value t7767[] = {TX(1)}; invoke(t7766, NM(17), SITE(4929), t7767, uint32_t(1)); }); }); Value grey2_12048 = (truthy(P15_12026) ? ({ const Value t7768[] = {TX(385)}; call(tone3_12027, undefined, t7768, uint32_t(1)); }) : ink2_12028); Value rubber2_12049 = (!truthy(P15_12026) ? ink2_12028 : Value(function(w636, "", 1, {ctx_12009, tone3_12027}, 2)));











if (!equal(ctx_12009, G.onto2_952)) {
{
(void)(G.onto2_952 = ctx_12009);
(G.canvas_953 = (G.canvas_953 + 1.0));
}
}
Value night11_12062 = ({ Value t7770 = (truthy(P15_12026) ? ({ const Value t7769[] = {TX(386)}; call(tone3_12027, undefined, t7769, uint32_t(1)); }) : TX(2)); add(t7770, Value(G.canvas_953)); }); Value inked2_12064 = (truthy(P15_12026) ? grey2_12048 : ink2_12028);

Value lean5_12066 = ({ Value t7774 = ({ const Value t7771 = get(o_12014, NM(190), SITE(4930)); truthy(t7771) ? t7771 : Value(0.0); }); add(t7774, Value(({ Value t7773 = get(a2_12015, NM(594), SITE(4931)); (num(t7773) * (1.0 - num(({ const Value t7772 = get(o_12014, NM(652), SITE(4932)); truthy(t7772) ? t7772 : Value(0.0); })))); }))); });





Value wheel6_12074 = Value(function(w677, "wheel6", 2, {o_12014, ctx_12009, roll4_12036, dir_12018, p_12017, lv_12022, Value(W9_12034), Value(u_12035), base10_12037, P15_12026, rubber2_12049, ink2_12028, tone3_12027, Value(fin2_12024), a2_12015, Value(bare6_12025), Value(tiny_12033)}, 2));

if (({ Value t7775 = get(o_12014, NM(322), SITE(4933)); !equal(t7775, ({ 0.0; undefined; })); })) {
{
(void)({ Value t7777 = ({ Value t7776 = get(a2_12015, NM(588), SITE(4934)); element(t7776, get(o_12014, NM(322), SITE(4935))); }); f677(t7777, get(o_12014, NM(322), SITE(4936)), o_12014, ctx_12009, roll4_12036, dir_12018, p_12017, lv_12022, W9_12034, u_12035, base10_12037, P15_12026, rubber2_12049, ink2_12028, tone3_12027, fin2_12024, a2_12015, bare6_12025, tiny_12033); });
(void)({ const Value t7778 = ctx_12009; invoke(t7778, NM(40), SITE(4937), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t7779 = ctx_12009; invoke(t7779, NM(35), SITE(4938), nullptr, uint32_t(0)); });
(void)f655(o_12014, ctx_12009, lean5_12066, a2_12015, d_12016);
(void)f644(get(p_12017, NM(653), SITE(4939)), (W9_12034 * 0.8), 0.6, undefined, P15_12026, fill_12029, base10_12037, ctx_12009, o_12014, lv_12022, d_12016, edge5_12042, grey2_12048, ink2_12028, u_12035, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047);
(void)({ Value t7780 = get(p_12017, NM(654), SITE(4940)); f629(t7780, (bare6_12025 ? null : G.VOID_947), undefined, undefined, base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
(void)f654(get(p_12017, NM(655), SITE(4941)), lv_12022, tiny_12033, o_12014, fin2_12024, fin_12023, bare6_12025, W9_12034, ink2_12028, ctx_12009, P15_12026, fill_12029, base10_12037, d_12016, tone3_12027, p_12017, inked2_12064, u_12035, grey2_12048, edge5_12042, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047, night11_12062);
(void)({ const Value t7781 = ctx_12009; invoke(t7781, NM(40), SITE(4942), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7782 = lv_12022; !truthy(t7782) ? t7782 : P15_12026; }))) {
for (Walk t7783(get(p_12017, NM(253), SITE(4943))); t7783.next();) { Value q2_12372 = t7783.now();
(void)f558(ctx_12009, q2_12372, base10_12037, tone3_12027, !!truthy(get(o_12014, NM(585), SITE(4944))));
}
} else {
if (truthy(lv_12022)) {
for (Walk t7784(get(p_12017, NM(253), SITE(4945))); t7784.next();) { Value q2_12373 = t7784.now();
{
(void)({ const Value t7785 = base10_12037; set(ctx_12009, NM(30), t7785, SITE(4946)); t7785; });
(void)({ const Value t7786 = fill_12029; set(ctx_12009, NM(179), t7786, SITE(4947)); t7786; });
(void)({ const double t7787 = (2.0 * num(get(q2_12373, NM(158), SITE(4948)))); set(ctx_12009, NM(183), Value(t7787), SITE(4949)); t7787; });
(void)({ const Value t7788 = ctx_12009; invoke(t7788, NM(180), SITE(4950), nullptr, uint32_t(0)); });
(void)({ const Value t7789 = get(q2_12373, NM(204), SITE(4951)); ({ const Value t7790[] = {Value(function(w681, "", 2, {ctx_12009}, 2))}; invoke(t7789, NM(21), SITE(4952), t7790, uint32_t(1)); }); });
(void)({ const Value t7791 = ctx_12009; invoke(t7791, NM(184), SITE(4953), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_12016, NM(486), SITE(4954)), TX(387))) {
{
(void)({ Value t7792 = get(p_12017, NM(635), SITE(4955)); f629(t7792, (bare6_12025 ? null : G.VOID_947), undefined, undefined, base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
(void)f679(a2_12015, wheel6_12074, P15_12026, lv_12022, d_12016, o_12014, ctx_12009, base10_12037, fin_12023);
}
}
(void)({ const Value t7793 = ctx_12009; invoke(t7793, NM(35), SITE(4956), nullptr, uint32_t(0)); });
(void)f655(o_12014, ctx_12009, lean5_12066, a2_12015, d_12016);
if (!tiny_12033) {
(void)f644(get(p_12017, NM(620), SITE(4957)), (W9_12034 * 0.9), 0.8, undefined, P15_12026, fill_12029, base10_12037, ctx_12009, o_12014, lv_12022, d_12016, edge5_12042, grey2_12048, ink2_12028, u_12035, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047);
}
(void)f654(get(p_12017, NM(656), SITE(4958)), lv_12022, tiny_12033, o_12014, fin2_12024, fin_12023, bare6_12025, W9_12034, ink2_12028, ctx_12009, P15_12026, fill_12029, base10_12037, d_12016, tone3_12027, p_12017, inked2_12064, u_12035, grey2_12048, edge5_12042, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047, night11_12062);
(void)({ const Value t7794 = ctx_12009; invoke(t7794, NM(40), SITE(4959), nullptr, uint32_t(0)); });
(void)({ const Value t7795 = ctx_12009; invoke(t7795, NM(35), SITE(4960), nullptr, uint32_t(0)); });
(void)f655(o_12014, ctx_12009, lean5_12066, a2_12015, d_12016);
if (truthy(({ const Value t7796 = get(p_12017, NM(298), SITE(4961)); !truthy(t7796) ? t7796 : lv_12022; }))) {
(void)f629(get(p_12017, NM(298), SITE(4962)), null, Value((W9_12034 * 0.9)), Value((0.75 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035);
}
if (truthy(get(d_12016, NM(657), SITE(4963)))) {
(void)f649(1.0, o_12014, i_12010, tone3_12027, base10_12037, ctx_12009, grey2_12048, W9_12034, u_12035);
}
(void)({ Value t7797 = get(p_12017, NM(581), SITE(4964)); f629(t7797, fill_12029, Value((truthy(P15_12026) ? 0.0 : W9_12034)), undefined, base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
if (truthy(P15_12026)) {
(void)f641(get(p_12017, NM(581), SITE(4965)), Value(1.0), P15_12026, d_12016, ctx_12009, base10_12037, tone3_12027, p_12017, lv_12022, o_12014, px3_12019, a2_12015, i_12010, lit7_12044, topL_12040, footL_12041, lum2_12030, rgb11_12047, sun_12031);
}
(void)({ Value t7798 = get(p_12017, NM(224), SITE(4966)); Value t7799 = G.GLASS3_945; f629(t7798, t7799, Value((truthy(lv_12022) ? (W9_12034 * 0.7) : 0.0)), Value((0.7 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
if (truthy(({ const Value t7800 = get(p_12017, NM(601), SITE(4967)); !truthy(t7800) ? t7800 : lv_12022; }))) {
{
(void)({ Value t7802 = get(p_12017, NM(601), SITE(4968)); f629(t7802, (truthy(P15_12026) ? ({ const Value t7801[] = {TX(388)}; call(tone3_12027, undefined, t7801, uint32_t(1)); }) : fill_12029), Value((W9_12034 * 0.6)), Value((0.6 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
if (truthy(({ const Value t7803 = P15_12026; !truthy(t7803) ? t7803 : get(o_12014, NM(585), SITE(4969)); }))) {
{
for (Walk t7804(get(p_12017, NM(636), SITE(4970))); t7804.next();) { Value q2_12376 = t7804.now();
if ((({ Value t7805 = element(get(q2_12376, NM(8), SITE(4971)), 1.0); (num(t7805) - num(element(get(q2_12376, NM(8), SITE(4972)), 0.0))); }) > 1.5)) {
(void)f557(ctx_12009, q2_12376, base10_12037, tone3_12027);
}
}
}
}
}
}
if (truthy(lv_12022)) {
for (Walk t7806(get(p_12017, NM(602), SITE(4973))); t7806.next();) { Value q2_12377 = t7806.now();
if (truthy(P15_12026)) { (void)f556(ctx_12009, q2_12377, base10_12037, tone3_12027, !!truthy(get(o_12014, NM(585), SITE(4974))));
 } else { (void)f629(get(q2_12377, NM(254), SITE(4975)), fill_12029, Value((W9_12034 * 0.6)), Value((0.6 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035);
 }
}
}
(void)f651(get(p_12017, NM(296), SITE(4976)), P15_12026, lv_12022, W9_12034, ctx_12009, d_12016, o_12014, tone3_12027, base10_12037, fin2_12024, a2_12015, rgb11_12047, edge5_12042, grey2_12048, ink2_12028, u_12035);
if (truthy(({ const Value t7807 = get(p_12017, NM(658), SITE(4977)); !truthy(t7807) ? t7807 : lv_12022; }))) {
(void)({ Value t7809 = get(p_12017, NM(658), SITE(4978)); f629(t7809, (truthy(P15_12026) ? ({ const Value t7808[] = {TX(389)}; call(tone3_12027, undefined, t7808, uint32_t(1)); }) : G.GLASS3_945), Value((W9_12034 * 0.5)), Value((0.3 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
}
if (truthy(get(p_12017, NM(638), SITE(4979)))) {
for (Walk t7810(get(p_12017, NM(638), SITE(4980))); t7810.next();) { Value q2_12378 = t7810.now();
{
if (truthy(P15_12026)) {
(void)f545(ctx_12009, q2_12378, base10_12037, rgb11_12047, !!truthy(get(o_12014, NM(585), SITE(4981))));
} else {
if (!equal(get(q2_12378, NM(57), SITE(4982)), TX(292))) {
(void)({ Value t7811 = get(q2_12378, NM(254), SITE(4983)); f629(t7811, G.GLASS3_945, undefined, undefined, base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
}
}
}
}
}
if (truthy(({ const Value t7812 = lv_12022; !truthy(t7812) ? t7812 : P15_12026; }))) {
{
Value L3_12379 = (truthy(get(o_12014, NM(585), SITE(4985))) ? get(p_12017, NM(585), SITE(4984)) : p_12017);
if (truthy(get(o_12014, NM(585), SITE(4986)))) {
{
(void)({ const Value t7813 = get(L3_12379, NM(639), SITE(4987)); ({ const Value t7814[] = {Value(function(w682, "", 1, {ctx_12009, rgb11_12047, base10_12037, Value(fin2_12024), Value(u_12035)}, 2))}; invoke(t7813, NM(21), SITE(4988), t7814, uint32_t(1)); }); });
(void)({ const Value t7815 = get(L3_12379, NM(640), SITE(4989)); ({ const Value t7816[] = {Value(function(w683, "", 1, {ctx_12009, rgb11_12047, base10_12037, Value(fin2_12024), Value(u_12035)}, 2))}; invoke(t7815, NM(21), SITE(4990), t7816, uint32_t(1)); }); });
if (truthy(get(L3_12379, NM(641), SITE(4991)))) {
{
(void)({ const double t7817 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t7817), SITE(4992)); t7817; });
(void)({ const Value t7819 = ({ const Value t7818[] = {TX(390)}; call(tone3_12027, undefined, t7818, uint32_t(1)); }); set(ctx_12009, NM(27), t7819, SITE(4993)); t7819; });
(void)({ const Value t7820 = ctx_12009; ({ const Value t7821[] = {get(L3_12379, NM(641), SITE(4994))}; invoke(t7820, NM(182), SITE(4995), t7821, uint32_t(1)); }); });
}
}
(void)f646(get(L3_12379, NM(330), SITE(4996)), Jmax(1.1, (0.4 * u_12035)), (0.8 * fin_12023), lit7_12044, lum2_12030, ctx_12009, o_12014, u_12035, base10_12037, topL_12040, footL_12041, fill_12029, d_12016);
}
}
(void)({ Value t7822 = get(L3_12379, NM(659), SITE(4997)); f646(t7822, (truthy(get(o_12014, NM(585), SITE(4998))) ? Jmax(1.1, (0.42 * u_12035)) : (equal(lv_12022, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_12023), lit7_12044, lum2_12030, ctx_12009, o_12014, u_12035, base10_12037, topL_12040, footL_12041, fill_12029, d_12016); });
(void)f647(get(L3_12379, NM(660), SITE(4999)), fin_12023, lit7_12044, ctx_12009, lum2_12030, u_12035, base10_12037, topL_12040, footL_12041, fill_12029, d_12016);
if (equal(lv_12022, Value(2.0))) {
(void)({ Value t7823 = get(L3_12379, NM(661), SITE(5000)); f646(t7823, (truthy(get(o_12014, NM(585), SITE(5001))) ? Jmax(0.8, (0.3 * u_12035)) : 0.8), (0.6 * fin2_12024), lit7_12044, lum2_12030, ctx_12009, o_12014, u_12035, base10_12037, topL_12040, footL_12041, fill_12029, d_12016); });
}
(void)f638(get(p_12017, NM(581), SITE(5002)), P15_12026, lv_12022, W9_12034, edge5_12042, ctx_12009, lit7_12044, fin2_12024, u_12035, base10_12037, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016);
}
} else {
if (truthy(P15_12026)) {
{
(void)f638(get(p_12017, NM(581), SITE(5003)), P15_12026, lv_12022, W9_12034, edge5_12042, ctx_12009, lit7_12044, fin2_12024, u_12035, base10_12037, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016);
}
} else {
if (truthy(lv_12022)) {
{
(void)({ Value t7824 = get(p_12017, NM(659), SITE(5004)); f629(t7824, null, Value((equal(lv_12022, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
(void)f629(get(p_12017, NM(660), SITE(5005)), null, Value(0.9), Value((0.72 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035);
if (equal(lv_12022, Value(2.0))) {
(void)f629(get(p_12017, NM(661), SITE(5006)), null, Value(0.75), Value((0.5 * fin2_12024)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035);
}
}
}
}
}
if ((!tiny_12033 || !truthy(get(a2_12015, NM(399), SITE(5007))))) {
{
(void)({ Value t7825 = get(p_12017, NM(662), SITE(5008)); f629(t7825, fill_12029, Value((truthy(P15_12026) ? 0.0 : W9_12034)), undefined, base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
if (truthy(({ const Value t7826 = P15_12026; !truthy(t7826) ? t7826 : get(p_12017, NM(662), SITE(5009)); }))) {
{
(void)f641(get(p_12017, NM(662), SITE(5010)), undefined, P15_12026, d_12016, ctx_12009, base10_12037, tone3_12027, p_12017, lv_12022, o_12014, px3_12019, a2_12015, i_12010, lit7_12044, topL_12040, footL_12041, lum2_12030, rgb11_12047, sun_12031);
(void)f638(get(p_12017, NM(662), SITE(5011)), P15_12026, lv_12022, W9_12034, edge5_12042, ctx_12009, lit7_12044, fin2_12024, u_12035, base10_12037, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016);
}
}
}
}
(void)f654(get(p_12017, NM(663), SITE(5012)), lv_12022, tiny_12033, o_12014, fin2_12024, fin_12023, bare6_12025, W9_12034, ink2_12028, ctx_12009, P15_12026, fill_12029, base10_12037, d_12016, tone3_12027, p_12017, inked2_12064, u_12035, grey2_12048, edge5_12042, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047, night11_12062);
if (truthy(get(o_12014, NM(73), SITE(5013)))) {
(void)f629(get(p_12017, NM(664), SITE(5014)), fill_12029, Value(W9_12034), undefined, base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035);
}

if (truthy(get(p_12017, NM(665), SITE(5015)))) {
(void)({ Value t7831 = get(p_12017, NM(665), SITE(5016)); Value t7832 = (truthy(get(o_12014, NM(666), SITE(5020))) ? TX(391) : (truthy(get(o_12014, NM(73), SITE(5019))) ? TX(392) : (truthy(P15_12026) ? ({ Value t7830 = element(({ const Value t7827[] = {i_12010}; call(G.tailAt_979, undefined, t7827, uint32_t(1)); }), 1.0); f684(t7830, 11.0, ({ const Value t7828 = (truthy(get(o_12014, NM(585), SITE(5017))) ? listed({TX(393), TX(394), TX(395), TX(396), TX(397)}) : listed({TX(398), TX(399), TX(400)})); ({ const Value t7829[] = {Value(function(w686, "", 1, {P15_12026}, 2))}; invoke(t7828, NM(16), SITE(5018), t7829, uint32_t(1)); }); }), ctx_12009, tone3_12027); }) : TX(401)))); f629(t7831, t7832, Value((equal(lv_12022, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
}
if (truthy(get(p_12017, NM(667), SITE(5021)))) {
(void)({ Value t7834 = get(p_12017, NM(667), SITE(5022)); Value t7835 = (truthy(get(o_12014, NM(73), SITE(5025))) ? TX(402) : (truthy(P15_12026) ? ({ Value t7833 = element(get(d_12016, NM(287), SITE(5023)), 1.0); f684(t7833, 13.0, (truthy(get(o_12014, NM(585), SITE(5024))) ? listed({TX(403), TX(404), TX(405), TX(406), TX(407)}) : listed({TX(408), TX(409), TX(410)})), ctx_12009, tone3_12027); }) : (equal(lv_12022, Value(2.0)) ? TX(411) : null))); f629(t7834, t7835, Value((truthy(lv_12022) ? 0.8 : 0.0)), Value((0.7 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
}
if (truthy(({ const Value t7836 = get(p_12017, NM(668), SITE(5026)); !truthy(t7836) ? t7836 : Value(equal(lv_12022, Value(2.0))); }))) {
(void)({ Value t7838 = get(p_12017, NM(668), SITE(5027)); f629(t7838, (truthy(get(o_12014, NM(73), SITE(5028))) ? TX(412) : ({ const Value t7837[] = {TX(413)}; call(tone3_12027, undefined, t7837, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_12024)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
}
if (truthy(({ const Value t7840 = ({ const Value t7839 = get(p_12017, NM(24), SITE(5029)); !truthy(t7839) ? t7839 : P15_12026; }); !truthy(t7840) ? t7840 : lv_12022; }))) {
{
(void)({ const Value t7841 = base10_12037; set(ctx_12009, NM(30), t7841, SITE(5030)); t7841; });
(void)({ const Value t7843 = ({ const Value t7842[] = {TX(414)}; call(tone3_12027, undefined, t7842, uint32_t(1)); }); set(ctx_12009, NM(27), t7843, SITE(5031)); t7843; });
(void)({ const Value t7844 = ctx_12009; ({ const Value t7845[] = {get(p_12017, NM(24), SITE(5032))}; invoke(t7844, NM(182), SITE(5033), t7845, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t7846 = get(p_12017, NM(669), SITE(5034)); !truthy(t7846) ? t7846 : lv_12022; }))) {
(void)({ Value t7848 = get(p_12017, NM(669), SITE(5035)); f629(t7848, (truthy(P15_12026) ? ({ const Value t7847[] = {TX(415)}; call(tone3_12027, undefined, t7847, uint32_t(1)); }) : TX(416)), Value(0.7), Value((0.5 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
}
if (truthy(lv_12022)) {
{
(void)({ Value t7851 = get(p_12017, NM(670), SITE(5036)); f629(t7851, (truthy(({ const Value t7850 = get(d_12016, NM(671), SITE(5038)); !truthy(t7850) ? t7850 : P15_12026; })) ? ({ const Value t7849[] = {get(d_12016, NM(671), SITE(5037))}; call(tone3_12027, undefined, t7849, uint32_t(1)); }) : fill_12029), Value(0.9), Value((0.85 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
if (truthy(({ const Value t7852 = P15_12026; !truthy(t7852) ? t7852 : get(p_12017, NM(670), SITE(5039)); }))) {
{
Value B13_12389 = ({ const Value t7861 = ({ const Value t7859 = ({ const Value t7857 = ({ const Value t7855 = ({ const Value t7853 = Value(array()); ({ const Value t7854[] = {get(d_12016, NM(670), SITE(5040))}; invoke(t7853, NM(413), SITE(5041), t7854, uint32_t(1)); }); }); ({ const Value t7856[] = {TX(231)}; invoke(t7855, NM(17), SITE(5042), t7856, uint32_t(1)); }); }); ({ const Value t7858[] = {regex(TX(417), "")}; invoke(t7857, NM(20), SITE(5043), t7858, uint32_t(1)); }); }); ({ const Value t7860[] = {Value(function(w687, "", 1, {}, 2))}; invoke(t7859, NM(53), SITE(5044), t7860, uint32_t(1)); }); }); ({ const Value t7862[] = {Value(function(w688, "", 1, {}, 2))}; invoke(t7861, NM(16), SITE(5045), t7862, uint32_t(1)); }); }); double y02_12390 = num(({ const Value t7863 = global(NM(14), SITE(5046)); ({ Arr* t7864 = array(1); spread(t7864, B13_12389); const Value t7864r = invoke(t7863, NM(252), SITE(5047), t7864->a, uint32_t(t7864->n)); keep(t7864); t7864r; }); })); double y12_12391 = num(({ const Value t7865 = global(NM(14), SITE(5048)); ({ Arr* t7866 = array(1); spread(t7866, B13_12389); const Value t7866r = invoke(t7865, NM(251), SITE(5049), t7866->a, uint32_t(t7866->n)); keep(t7866); t7866r; }); })); Value g_12392 = ({ const Value t7867 = ctx_12009; ({ const Value t7868[] = {Value(0.0), Value(y12_12391), Value(0.0), Value(y02_12390)}; invoke(t7867, NM(295), SITE(5050), t7868, uint32_t(4)); }); });
(void)({ const Value t7869 = g_12392; ({ const Value t7870[] = {Value(0.0), glue({TX(94), rgb11_12047, TX(418)})}; invoke(t7869, NM(45), SITE(5051), t7870, uint32_t(2)); }); });
(void)({ const Value t7871 = g_12392; ({ const Value t7872[] = {Value(0.35), glue({TX(94), rgb11_12047, TX(419)})}; invoke(t7871, NM(45), SITE(5052), t7872, uint32_t(2)); }); });
(void)({ const Value t7873 = g_12392; ({ const Value t7874[] = {Value(0.55), TX(420)}; invoke(t7873, NM(45), SITE(5053), t7874, uint32_t(2)); }); });
(void)({ const Value t7875 = g_12392; ({ const Value t7876[] = {Value(1.0), TX(421)}; invoke(t7875, NM(45), SITE(5054), t7876, uint32_t(2)); }); });
(void)({ const Value t7877 = base10_12037; set(ctx_12009, NM(30), t7877, SITE(5055)); t7877; });
(void)({ const Value t7878 = g_12392; set(ctx_12009, NM(27), t7878, SITE(5056)); t7878; });
(void)({ const Value t7879 = ctx_12009; ({ const Value t7880[] = {get(p_12017, NM(670), SITE(5057))}; invoke(t7879, NM(182), SITE(5058), t7880, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t7881 = lv_12022; !truthy(t7881) ? t7881 : get(p_12017, NM(610), SITE(5059)); }))) {
{
(void)({ Value t7883 = get(p_12017, NM(610), SITE(5060)); f629(t7883, (truthy(P15_12026) ? ({ const Value t7882[] = {TX(388)}; call(tone3_12027, undefined, t7882, uint32_t(1)); }) : fill_12029), Value((W9_12034 * 0.6)), Value((0.6 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
if (truthy(({ const Value t7884 = P15_12026; !truthy(t7884) ? t7884 : get(o_12014, NM(585), SITE(5061)); }))) {
{
for (Walk t7885(get(p_12017, NM(637), SITE(5062))); t7885.next();) { Value q2_12395 = t7885.now();
if ((({ Value t7886 = element(get(q2_12395, NM(8), SITE(5063)), 1.0); (num(t7886) - num(element(get(q2_12395, NM(8), SITE(5064)), 0.0))); }) > 1.5)) {
(void)f557(ctx_12009, q2_12395, base10_12037, tone3_12027);
}
}
}
}
}
}
if (truthy(({ const Value t7888 = get(p_12017, NM(665), SITE(5065)); !truthy(t7888) ? t7888 : ({ const Value t7887 = get(o_12014, NM(666), SITE(5066)); truthy(t7887) ? t7887 : get(o_12014, NM(73), SITE(5067)); }); }))) {
{
const Value t7890 = listOf(({ const Value t7889[] = {i_12010}; call(G.tailAt_979, undefined, t7889, uint32_t(1)); })); Value X_12396 = element(t7890, 0.0); Value Y_12397 = element(t7890, 1.0); Value hot3_12398 = get(o_12014, NM(666), SITE(5068)); double r_12399 = ({ double t7891 = (truthy(hot3_12398) ? 26.0 : 13.0); Jmax(t7891, ((truthy(hot3_12398) ? 8.0 : 3.6) / u_12035)); }); Value g_12400 = ({ const Value t7892 = ctx_12009; ({ const Value t7893[] = {X_12396, Y_12397, Value(0.0), X_12396, Y_12397, Value(r_12399)}; invoke(t7892, NM(44), SITE(5069), t7893, uint32_t(6)); }); });
for (Walk t7894((truthy(hot3_12398) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t7894.next();) { const Value t7895 = listOf(t7894.now()); Value q2_12401 = element(t7895, 0.0); Value v_12402 = element(t7895, 1.0);
(void)({ const Value t7896 = g_12400; ({ const Value t7897[] = {q2_12401, glue({TX(422), Value((truthy(hot3_12398) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_12398) ? 52.0 : 40.0)), TX(1), v_12402, TX(22)})}; invoke(t7896, NM(45), SITE(5070), t7897, uint32_t(2)); }); });
}
(void)({ const Value t7898 = base10_12037; set(ctx_12009, NM(30), t7898, SITE(5071)); t7898; });
(void)({ const Value t7899 = g_12400; set(ctx_12009, NM(27), t7899, SITE(5072)); t7899; });
(void)({ const Value t7900 = ctx_12009; ({ const Value t7901[] = {Value((num(X_12396) - r_12399)), Value((num(Y_12397) - r_12399)), Value((2.0 * r_12399)), Value((2.0 * r_12399))}; invoke(t7900, NM(46), SITE(5073), t7901, uint32_t(4)); }); });
if (truthy(hot3_12398)) {
{
(void)({ const Value t7902 = TX(423); set(ctx_12009, NM(27), t7902, SITE(5074)); t7902; });
double c2_12403 = Jmax(2.4, (1.1 / u_12035)); double h4_12404 = Jmax(5.0, (1.7 / u_12035));
(void)({ const Value t7903 = ctx_12009; ({ const Value t7904[] = {Value((num(X_12396) - c2_12403)), Value((num(Y_12397) - h4_12404)), Value((2.0 * c2_12403)), Value((2.0 * h4_12404))}; invoke(t7903, NM(46), SITE(5075), t7904, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t7905 = get(o_12014, NM(672), SITE(5076)); !truthy(t7905) ? t7905 : get(d_12016, NM(287), SITE(5077)); }))) {
{
const Value t7906 = listOf(get(d_12016, NM(287), SITE(5078))); Value X_12405 = element(t7906, 0.0); Value Y_12406 = element(t7906, 1.0); double r_12407 = Jmax(30.0, (9.0 / u_12035)); Value g_12408 = ({ const Value t7907 = ctx_12009; ({ const Value t7908[] = {X_12405, Y_12406, Value(0.0), X_12405, Y_12406, Value(r_12407)}; invoke(t7907, NM(44), SITE(5079), t7908, uint32_t(6)); }); });
for (Walk t7909(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t7909.next();) { const Value t7910 = listOf(t7909.now()); Value q2_12409 = element(t7910, 0.0); Value v_12410 = element(t7910, 1.0);
(void)({ const Value t7911 = g_12408; ({ const Value t7912[] = {q2_12409, glue({TX(424), v_12410, TX(22)})}; invoke(t7911, NM(45), SITE(5080), t7912, uint32_t(2)); }); });
}
(void)({ const Value t7913 = base10_12037; set(ctx_12009, NM(30), t7913, SITE(5081)); t7913; });
(void)({ const Value t7914 = g_12408; set(ctx_12009, NM(27), t7914, SITE(5082)); t7914; });
(void)({ const Value t7915 = ctx_12009; ({ const Value t7916[] = {Value((num(X_12405) - r_12407)), Value((num(Y_12406) - r_12407)), Value((2.0 * r_12407)), Value((2.0 * r_12407))}; invoke(t7915, NM(46), SITE(5083), t7916, uint32_t(4)); }); });
}
}
(void)({ const Value t7917 = ctx_12009; invoke(t7917, NM(40), SITE(5084), nullptr, uint32_t(0)); });
if (equal(get(d_12016, NM(486), SITE(5085)), TX(387))) {
(void)f679(a2_12015, wheel6_12074, P15_12026, lv_12022, d_12016, o_12014, ctx_12009, base10_12037, fin_12023);
}
(void)({ const Value t7918 = ctx_12009; invoke(t7918, NM(35), SITE(5086), nullptr, uint32_t(0)); });
(void)f655(o_12014, ctx_12009, lean5_12066, a2_12015, d_12016);
if (truthy(({ const bool t7919 = (!tiny_12033 || !truthy(get(a2_12015, NM(399), SITE(5087)))); t7919 ? Value(t7919) : get(d_12016, NM(673), SITE(5088)); }))) {
(void)f644(get(p_12017, NM(511), SITE(5089)), W9_12034, 1.0, undefined, P15_12026, fill_12029, base10_12037, ctx_12009, o_12014, lv_12022, d_12016, edge5_12042, grey2_12048, ink2_12028, u_12035, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047);
}
if (truthy(({ const Value t7921 = get(p_12017, NM(36), SITE(5090)); !truthy(t7921) ? t7921 : ({ const bool t7920 = (!tiny_12033 || !truthy(get(a2_12015, NM(399), SITE(5091)))); t7920 ? Value(t7920) : get(d_12016, NM(673), SITE(5092)); }); }))) {
{
(void)({ Value t7923 = get(p_12017, NM(36), SITE(5093)); f629(t7923, (truthy(P15_12026) ? ({ const Value t7922[] = {TX(425)}; call(tone3_12027, undefined, t7922, uint32_t(1)); }) : fill_12029), Value(W9_12034), Value(1.0), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
if (truthy(P15_12026)) {
{
Value g_12411 = ({ const Value t7924 = ctx_12009; ({ const Value t7925[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t7924, NM(295), SITE(5094), t7925, uint32_t(4)); }); });
(void)({ const Value t7926 = g_12411; ({ const Value t7927[] = {Value(0.0), TX(382)}; invoke(t7926, NM(45), SITE(5095), t7927, uint32_t(2)); }); });
(void)({ const Value t7928 = g_12411; ({ const Value t7929[] = {Value(1.0), TX(426)}; invoke(t7928, NM(45), SITE(5096), t7929, uint32_t(2)); }); });
(void)({ const Value t7930 = base10_12037; set(ctx_12009, NM(30), t7930, SITE(5097)); t7930; });
(void)({ const Value t7931 = g_12411; set(ctx_12009, NM(27), t7931, SITE(5098)); t7931; });
(void)({ const Value t7932 = ctx_12009; ({ const Value t7933[] = {get(p_12017, NM(36), SITE(5099))}; invoke(t7932, NM(182), SITE(5100), t7933, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_12022)) {
(void)f629(get(p_12017, NM(674), SITE(5101)), null, Value(0.85), Value((0.6 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035);
}
(void)f654(get(p_12017, NM(675), SITE(5102)), lv_12022, tiny_12033, o_12014, fin2_12024, fin_12023, bare6_12025, W9_12034, ink2_12028, ctx_12009, P15_12026, fill_12029, base10_12037, d_12016, tone3_12027, p_12017, inked2_12064, u_12035, grey2_12048, edge5_12042, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047, night11_12062);
if (!equal(get(o_12014, NM(676), SITE(5103)), Value(false))) {
{
Value g_12412 = get(p_12017, NM(600), SITE(5104)); Value coat3_12413 = Value(function(w689, "coat3", 0, {Value(tiny_12033), base10_12037, ctx_12009, ink2_12028, grey2_12048, Value(W9_12034), g_12412, P15_12026, tone3_12027, Value(u_12035)}, 2));
if (truthy(g_12412)) {
{
(void)({ const Value t7934[] = {get(g_12412, NM(677), SITE(5105)), get(g_12412, NM(678), SITE(5106)), get(g_12412, NM(679), SITE(5107))}; call(coat3_12413, undefined, t7934, uint32_t(3)); });
if (truthy(({ const Value t7935 = get(o_12014, NM(680), SITE(5108)); !truthy(t7935) ? t7935 : Value(less(get(get(o_12014, NM(680), SITE(5109)), NM(664), SITE(5110)), Value(0.01), 1)); }))) {
{
Value up6_12418 = ({ const Value t7936[] = {get(d_12016, NM(600), SITE(5111)), get(o_12014, NM(680), SITE(5112))}; call(G.raised_990, undefined, t7936, uint32_t(2)); });
(void)({ Arr* t7937 = array(1); spread(t7937, get(up6_12418, NM(681), SITE(5113))); const Value t7937r = call(coat3_12413, undefined, t7937->a, uint32_t(t7937->n)); keep(t7937); t7937r; });
(void)({ const Value t7938[] = {get(up6_12418, NM(682), SITE(5114))}; call(coat3_12413, undefined, t7938, uint32_t(1)); });
}
} else {
(void)({ const Value t7939[] = {get(g_12412, NM(683), SITE(5115)), get(g_12412, NM(682), SITE(5116))}; call(coat3_12413, undefined, t7939, uint32_t(2)); });
}
}
}
if (truthy(get(d_12016, NM(599), SITE(5117)))) {
{
const Value t7940 = listOf(get(d_12016, NM(599), SITE(5118))); Value hx7_12419 = element(t7940, 0.0); Value hy2_12420 = element(t7940, 1.0); Value t_12421 = element(t7940, 2.0); Value kind3_12422 = element(t7940, 3.0);
(void)({ const Value t7941 = ctx_12009; invoke(t7941, NM(35), SITE(5119), nullptr, uint32_t(0)); });
(void)({ const Value t7942 = ctx_12009; ({ const Value t7943[] = {hx7_12419, hy2_12420}; invoke(t7942, NM(201), SITE(5120), t7943, uint32_t(2)); }); });
(void)({ const Value t7944 = ctx_12009; ({ const Value t7945[] = {Value((-num(t_12421)))}; invoke(t7944, NM(650), SITE(5121), t7945, uint32_t(1)); }); });
(void)({ Value t7946 = call(G.HAT_965, undefined, nullptr, uint32_t(0)); f629(t7946, (tiny_12033 ? ink2_12028 : f637(P15_12026, tone3_12027, d_12016)), Value((W9_12034 * 0.9)), undefined, base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
if (truthy(lv_12022)) {
(void)({ Value t7947 = call(G.VISOR_966, undefined, nullptr, uint32_t(0)); f629(t7947, G.GLASS3_945, Value((W9_12034 * 0.6)), Value((0.8 * fin_12023)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
}
if (truthy(kind3_12422)) {
(void)({ Value t7948 = call(G.PEAK_967, undefined, nullptr, uint32_t(0)); f629(t7948, f637(P15_12026, tone3_12027, d_12016), Value((W9_12034 * 0.8)), undefined, base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
}
(void)({ const Value t7949 = ctx_12009; invoke(t7949, NM(40), SITE(5122), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(a2_12015, NM(684), SITE(5123)))) {
{
Value q2_12423 = get(a2_12015, NM(684), SITE(5124)); double X_12424 = (num(get(q2_12423, NM(7), SITE(5125))) * 100.0); double Y_12425 = (num(get(q2_12423, NM(8), SITE(5126))) * 100.0); double R5_12426 = (num(get(q2_12423, NM(158), SITE(5127))) * 100.0); Value t_12427 = ({ const Value t7950 = get(o_12014, NM(684), SITE(5128)); !t7950.none() ? t7950 : roll4_12036; }); Value s2_12428 = ({ const Value t7951 = get(o_12014, NM(685), SITE(5129)); truthy(t7951) ? t7951 : Value(0.0); });
(void)({ const Value t7952 = grey2_12048; set(ctx_12009, NM(179), t7952, SITE(5130)); t7952; });
if (less(s2_12428, Value(1.0), 0)) {
for (Walk t7953((truthy(lv_12022) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t7953.next();) { Value tip2_12429 = t7953.now();
{
(void)({ const Value t7954 = ctx_12009; invoke(t7954, NM(180), SITE(5131), nullptr, uint32_t(0)); });
{ double n3_12430 = 0.0;
for (; ({ double t7956 = n3_12430; less(Value(t7956), get(q2_12423, NM(686), SITE(5132)), 0); }); (n3_12430 = (n3_12430 + 1.0))) {
{
double h4_12431 = std::cos(num(add(t_12427, Value(({ double t7958 = ({ double t7957 = n3_12430; (t7957 * G.TAU12_942); }); (t7958 / num(get(q2_12423, NM(686), SITE(5133)))); }))))); double z_12432 = std::fabs(std::sin(num(add(t_12427, Value(({ double t7960 = ({ double t7959 = n3_12430; (t7959 * G.TAU12_942); }); (t7960 / num(get(q2_12423, NM(686), SITE(5134)))); })))))); double e_12433 = (R5_12426 * h4_12431);
if ((std::fabs(e_12433) < 12.0)) {
continue;
}
double c2_12434 = (6.5 + (4.0 * z_12432)); double f3_12435 = (((e_12433 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_12431) * 1.5))); double g_12436 = (e_12433 - f3_12435);
if (truthy(tip2_12429)) {
{
(void)({ const Value t7961 = ctx_12009; ({ const Value t7962[] = {Value((X_12424 - (c2_12434 * 0.62))), Value((Y_12425 + g_12436))}; invoke(t7961, NM(187), SITE(5135), t7962, uint32_t(2)); }); });
(void)({ const Value t7963 = ctx_12009; ({ const Value t7964[] = {Value((X_12424 - (c2_12434 * 0.5))), Value((Y_12425 + e_12433)), Value(X_12424), Value((Y_12425 + e_12433))}; invoke(t7963, NM(243), SITE(5136), t7964, uint32_t(4)); }); });
(void)({ const Value t7965 = ctx_12009; ({ const Value t7966[] = {Value((X_12424 + (c2_12434 * 0.4))), Value((Y_12425 + e_12433)), Value((X_12424 + (c2_12434 * 0.5))), Value((Y_12425 + g_12436))}; invoke(t7965, NM(243), SITE(5137), t7966, uint32_t(4)); }); });
(void)({ const Value t7967 = ctx_12009; invoke(t7967, NM(185), SITE(5138), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t7968 = ctx_12009; ({ const Value t7969[] = {Value((X_12424 - 4.0)), Value((Y_12425 + (e_12433 * 0.1)))}; invoke(t7968, NM(187), SITE(5139), t7969, uint32_t(2)); }); });
(void)({ const Value t7970 = ctx_12009; ({ const Value t7971[] = {Value((X_12424 - 4.0)), Value((Y_12425 + (e_12433 * 0.25))), Value((X_12424 - (c2_12434 * 1.25))), Value((Y_12425 + (e_12433 * 0.4))), Value((X_12424 - c2_12434)), Value((Y_12425 + (e_12433 * 0.66)))}; invoke(t7970, NM(244), SITE(5140), t7971, uint32_t(6)); }); });
(void)({ const Value t7972 = ctx_12009; ({ const Value t7973[] = {Value((X_12424 - (c2_12434 * 0.72))), Value((Y_12425 + e_12433)), Value(X_12424), Value((Y_12425 + e_12433))}; invoke(t7972, NM(243), SITE(5141), t7973, uint32_t(4)); }); });
(void)({ const Value t7974 = ctx_12009; ({ const Value t7975[] = {Value((X_12424 + (c2_12434 * 0.5))), Value((Y_12425 + e_12433)), Value((X_12424 + (c2_12434 * 0.62))), Value((Y_12425 + (e_12433 * 0.66)))}; invoke(t7974, NM(243), SITE(5142), t7975, uint32_t(4)); }); });
(void)({ const Value t7976 = ctx_12009; ({ const Value t7977[] = {Value((X_12424 + (c2_12434 * 0.75))), Value((Y_12425 + (e_12433 * 0.4))), Value((X_12424 + 4.0)), Value((Y_12425 + (e_12433 * 0.25))), Value((X_12424 + 4.0)), Value((Y_12425 + (e_12433 * 0.1)))}; invoke(t7976, NM(244), SITE(5143), t7977, uint32_t(6)); }); });
(void)({ const Value t7978 = ctx_12009; invoke(t7978, NM(185), SITE(5144), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_12429)) {
{
if (truthy(P15_12026)) {
{
(void)({ const double t7979 = (num(base10_12037) * (1.0 - num(s2_12428))); set(ctx_12009, NM(30), Value(t7979), SITE(5145)); t7979; });
(void)({ const Value t7981 = ({ const Value t7980[] = {TX(427)}; call(tone3_12027, undefined, t7980, uint32_t(1)); }); set(ctx_12009, NM(27), t7981, SITE(5146)); t7981; });
(void)({ const Value t7982 = ctx_12009; invoke(t7982, NM(182), SITE(5147), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t7983 = (num(base10_12037) * (1.0 - num(s2_12428))); set(ctx_12009, NM(30), Value(t7983), SITE(5148)); t7983; });
(void)({ const Value t7985 = (truthy(P15_12026) ? ({ const Value t7984[] = {TX(428)}; call(tone3_12027, undefined, t7984, uint32_t(1)); }) : fill_12029); set(ctx_12009, NM(27), t7985, SITE(5149)); t7985; });
(void)({ const Value t7986 = ctx_12009; invoke(t7986, NM(182), SITE(5150), nullptr, uint32_t(0)); });
(void)f628(Value((W9_12034 * 0.9)), Value((0.9 * (1.0 - num(s2_12428)))), u_12035, ctx_12009, base10_12037);
(void)({ const Value t7987 = ctx_12009; invoke(t7987, NM(184), SITE(5151), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_12428, Value(0.0), 1)) {
{
(void)({ const Value t7988 = ctx_12009; invoke(t7988, NM(180), SITE(5152), nullptr, uint32_t(0)); });
(void)({ const Value t7989 = ctx_12009; ({ const Value t7990[] = {Value(X_12424), Value(Y_12425), Value(7.0), Value(R5_12426), Value(0.0), Value(0.0), Value(G.TAU12_942)}; invoke(t7989, NM(181), SITE(5153), t7990, uint32_t(7)); }); });
(void)f628(Value(0.8), Value((0.45 * num(s2_12428))), u_12035, ctx_12009, base10_12037);
(void)({ const Value t7991 = ctx_12009; invoke(t7991, NM(184), SITE(5154), nullptr, uint32_t(0)); });
(void)({ const Value t7992 = ctx_12009; invoke(t7992, NM(180), SITE(5155), nullptr, uint32_t(0)); });
(void)({ const Value t7993 = ctx_12009; ({ const Value t7994[] = {Value(X_12424), Value((Y_12425 - R5_12426))}; invoke(t7993, NM(187), SITE(5156), t7994, uint32_t(2)); }); });
(void)({ const Value t7995 = ctx_12009; ({ const Value t7996[] = {Value(X_12424), Value((Y_12425 + R5_12426))}; invoke(t7995, NM(186), SITE(5157), t7996, uint32_t(2)); }); });
(void)f628(Value(2.2), Value((0.22 * num(s2_12428))), u_12035, ctx_12009, base10_12037);
(void)({ const Value t7997 = ctx_12009; invoke(t7997, NM(184), SITE(5158), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t7998 = ctx_12009; invoke(t7998, NM(40), SITE(5159), nullptr, uint32_t(0)); });
(void)({ const Value t7999 = ctx_12009; invoke(t7999, NM(40), SITE(5160), nullptr, uint32_t(0)); });
return undefined;
}
Value w626(const Call& c) { (void)c;  return Value(f626(c[0], c[1], c[2], c[3], c[4], c[5])); }
// lay3 26447
Value f640(Value m3_12112, double f3_12113, Value ctx_12009, Value base10_12037, Value o_12014, Value P15_12026, Value sun_12031, Value lum2_12030) { Globals& G = *now_; 
(void)({ const Value t8071 = ctx_12009; invoke(t8071, NM(35), SITE(5195), nullptr, uint32_t(0)); });
(void)({ const Value t8072 = TX(435); set(ctx_12009, NM(689), t8072, SITE(5196)); t8072; });
(void)({ const Value t8073 = ctx_12009; ({ const Value t8074[] = {Value(1.0), Value((-1.0))}; invoke(t8073, NM(176), SITE(5197), t8074, uint32_t(2)); }); });
(void)({ const double t8075 = (num(base10_12037) * f3_12113); set(ctx_12009, NM(30), Value(t8075), SITE(5198)); t8075; });
(void)({ const Value t8076 = ctx_12009; ({ const Value t8077[] = {(truthy(({ const Value t8080 = get(o_12014, NM(585), SITE(5202)); !truthy(t8080) ? t8080 : Value(!truthy(get(P15_12026, NM(688), SITE(5203)))); })) ? ({ const Value t8078[] = {get(m3_12112, NM(341), SITE(5199)), ({ const Value t8079[] = {get(P15_12026, NM(160), SITE(5200)), TX(436), Value(0.86)}; call(G.mix4_975, undefined, t8079, uint32_t(3)); })}; call(G.tinted_959, undefined, t8078, uint32_t(2)); }) : get(m3_12112, NM(341), SITE(5201))), get(m3_12112, NM(7), SITE(5204)), Value((-num(get(m3_12112, NM(8), SITE(5205))))), get(m3_12112, NM(4), SITE(5206)), get(m3_12112, NM(203), SITE(5207))}; invoke(t8076, NM(47), SITE(5208), t8077, uint32_t(5)); }); });
(void)({ const double t8084 = ({ double t8083 = ({ double t8082 = (num(base10_12037) * f3_12113); (t8082 * Jmin(1.0, (num(({ const Value t8081[] = {sun_12031}; call(G.lumOf_985, undefined, t8081, uint32_t(1)); })) * 1.05))); }); (t8083 * (truthy(get(P15_12026, NM(688), SITE(5209))) ? 0.45 : 1.0)); }); set(ctx_12009, NM(30), Value(t8084), SITE(5210)); t8084; });
(void)({ const Value t8085 = ctx_12009; ({ const Value t8086[] = {(truthy(({ const Value t8091 = ({ const Value t8090 = ({ const Value t8089 = get(o_12014, NM(585), SITE(5214)); !truthy(t8089) ? t8089 : Value(less(lum2_12030, Value(0.06), 3)); }); !truthy(t8090) ? t8090 : Value(less(lum2_12030, Value(0.8), 0)); }); !truthy(t8091) ? t8091 : Value(!truthy(get(P15_12026, NM(595), SITE(5215)))); })) ? ({ const Value t8087[] = {get(m3_12112, NM(242), SITE(5211)), ({ const Value t8088[] = {get(P15_12026, NM(160), SITE(5212))}; call(G.vivid_983, undefined, t8088, uint32_t(1)); })}; call(G.tinted_959, undefined, t8087, uint32_t(2)); }) : get(m3_12112, NM(242), SITE(5213))), get(m3_12112, NM(7), SITE(5216)), Value((-num(get(m3_12112, NM(8), SITE(5217))))), get(m3_12112, NM(4), SITE(5218)), get(m3_12112, NM(203), SITE(5219))}; invoke(t8085, NM(47), SITE(5220), t8086, uint32_t(5)); }); });
if (truthy(get(m3_12112, NM(574), SITE(5221)))) {
(void)({ const Value t8092 = ctx_12009; ({ const Value t8093[] = {get(m3_12112, NM(574), SITE(5222)), get(m3_12112, NM(7), SITE(5223)), Value((-num(get(m3_12112, NM(8), SITE(5224))))), get(m3_12112, NM(4), SITE(5225)), get(m3_12112, NM(203), SITE(5226))}; invoke(t8092, NM(47), SITE(5227), t8093, uint32_t(5)); }); });
}
(void)({ const Value t8094 = ctx_12009; invoke(t8094, NM(40), SITE(5228), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 33436
Value f782(Value q2_13266, Value far7_13267, Value S37_13179, Value P15_13171, Value bone2_13189, Value o_13163, Value skin3_13183, Value sleeve2_13200, Value tp_13182, bool big3_13172, Value tint4_13168, double M7_13165, Value disc_13192, Box* few2_13185, Value got_13186, Value c2_13159, Value line9_13169, double w_13166) { Globals& G = *now_; 
Value a2_13268 = listed({Value(({ Value t11388 = element(S37_13179, 0.0); (num(t11388) - (truthy(far7_13267) ? 0.03 : 0.0)); })), element(S37_13179, 1.0)}); const Value t11392 = listOf(({ const Value t11389[] = {a2_13268, q2_13266, Value(0.28), Value(0.27), Value((truthy(get(P15_13171, NM(653), SITE(7761))) ? 1.0 : ((2.0 * num(({ const Value t11390[] = {Value(({ Value t11391 = element(q2_13266, 1.0); (num(t11391) - num(element(S37_13179, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease3_1202, undefined, t11390, uint32_t(3)); }))) - 1.0)))}; call(G.joint_1208, undefined, t11389, uint32_t(5)); })); Value e_13269 = element(t11392, 0.0); Value b_13270 = element(t11392, 1.0);
(void)({ Value t11393 = listed({a2_13268, e_13269, b_13270}); f774(t11393, Value(0.075), (truthy(get(o_13163, NM(101), SITE(7762))) ? skin3_13183 : sleeve2_13200), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
if (truthy(get(o_13163, NM(101), SITE(7763)))) {
(void)f774(listed({a2_13268, ({ const Value t11394[] = {a2_13268, e_13269, Value(0.55)}; call(G.mid2_1204, undefined, t11394, uint32_t(3)); })}), Value(0.095), tp_13182, few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166);
}
if (truthy(({ const Value t11399 = ({ const Value t11398 = ({ Value t11396; t11396 = ({ const Value t11397 = get(o_13163, NM(798), SITE(7764)); if (t11397.none()) goto L11395; get(t11397, NM(632), SITE(7765)); }); L11395: t11396; }); !truthy(t11398) ? t11398 : Value(!truthy(far7_13267)); }); !truthy(t11399) ? t11399 : Value(big3_13172); }))) {
(void)({ Value t11401 = listed({a2_13268, e_13269, b_13270}); f776(t11401, 0.026, ({ const Value t11400[] = {get(get(o_13163, NM(798), SITE(7766)), NM(632), SITE(7767))}; call(tint4_13168, undefined, t11400, uint32_t(1)); }), c2_13159, w_13166); });
}
if (((((M7_13165 > G.NEAR3_1210) && !truthy(get(o_13163, NM(798), SITE(7768)))) && !truthy(get(o_13163, NM(101), SITE(7769)))) && !truthy(get(o_13163, NM(305), SITE(7770))))) {
(void)f776(listed({listed({Value((num(({ const Value t11402[] = {element(e_13269, 0.0), element(b_13270, 0.0), Value(0.86)}; call(G.mix5_1201, undefined, t11402, uint32_t(3)); })) - 0.001)), ({ const Value t11403[] = {element(e_13269, 1.0), element(b_13270, 1.0), Value(0.86)}; call(G.mix5_1201, undefined, t11403, uint32_t(3)); })}), listed({({ const Value t11404[] = {element(e_13269, 0.0), element(b_13270, 0.0), Value(0.9)}; call(G.mix5_1201, undefined, t11404, uint32_t(3)); }), ({ const Value t11405[] = {element(e_13269, 1.0), element(b_13270, 1.0), Value(0.9)}; call(G.mix5_1201, undefined, t11405, uint32_t(3)); })})}), 0.082, tp_13182, c2_13159, w_13166);
}
if (!truthy(get(P15_13171, NM(816), SITE(7771)))) {
(void)({ Value t11408 = element(b_13270, 0.0); Value t11409 = element(b_13270, 1.0); double t11410 = (truthy(get(o_13163, NM(798), SITE(7772))) ? 0.042 : 0.036); f780(t11408, t11409, Value(t11410), (truthy(get(o_13163, NM(798), SITE(7777))) ? ({ const Value t11406[] = {get(get(o_13163, NM(798), SITE(7773)), NM(683), SITE(7774))}; call(tint4_13168, undefined, t11406, uint32_t(1)); }) : (truthy(get(o_13163, NM(683), SITE(7776))) ? ({ const Value t11407[] = {get(o_13163, NM(683), SITE(7775))}; call(tint4_13168, undefined, t11407, uint32_t(1)); }) : skin3_13183)), Value(false), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
}
if (truthy(({ const Value t11412 = ({ const Value t11411 = get(o_13163, NM(817), SITE(7778)); !truthy(t11411) ? t11411 : Value(!truthy(far7_13267)); }); !truthy(t11412) ? t11412 : Value((M7_13165 > 40.0)); }))) {
{
Value q3_13271 = ({ const Value t11413[] = {a2_13268, e_13269, Value(0.42)}; call(G.mid2_1204, undefined, t11413, uint32_t(3)); });
(void)({ Value t11415 = element(q3_13271, 0.0); Value t11416 = element(q3_13271, 1.0); f780(t11415, t11416, Value(0.044), ({ const Value t11414[] = {TX(653)}; call(tint4_13168, undefined, t11414, uint32_t(1)); }), undefined, few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
(void)({ Value t11418 = element(q3_13271, 0.0); Value t11419 = element(q3_13271, 1.0); f780(t11418, t11419, Value(0.029), ({ const Value t11417[] = {get(o_13163, NM(817), SITE(7779))}; call(tint4_13168, undefined, t11417, uint32_t(1)); }), Value(false), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
}
}
return b_13270;
}
// book 33967
Value w834(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value it_13337 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11911 = (num(x_13335) - 0.02); f795(Value(t11911), Value((num(y_13336) - 0.04)), 0.14, 0.18, it_13337, undefined, area5_13330); });
}
// ear 34579
Value f900(Value e_13557, bool far7_13558, Value sg_13559, Value base11_13560, Value hcol_13442, double flick22_13452, double flick3_13451, Value face5_13490, Value ha_13484, bool step4_13430, double ph_13456, Value eat_13455, Box* c2_13416, bool near13_13432, Value al_13454, Value line9_13435, double lw_13434, double hs_13481) { Globals& G = *now_; if (missing(sg_13559)) sg_13559 = Value(1.0); if (missing(base11_13560)) base11_13560 = hcol_13442; 
const Value t12678 = listOf(e_13557); Value X_13561 = element(t12678, 0.0); Value Y_13562 = element(t12678, 1.0); Value l_13563 = element(t12678, 2.0); Value w_13564 = element(t12678, 3.0); Value a2_13565 = element(t12678, 4.0); Value t_13566 = element(t12678, 5.0);
(void)(a2_13565 = ({ Value t12683 = a2_13565; add(t12683, Value(({ double t12682 = ({ double t12681 = (((far7_13558 ? (-0.22) : 0.0) + ((far7_13558 ? flick22_13452 : flick3_13451) * 0.5)) - (((!equal(t_13566, TX(798)) && !equal(t_13566, TX(799))) && !truthy(face5_13490)) ? (num(ha_13484) * 0.8) : 0.0)); (t12681 + ((equal(t_13566, TX(798)) && !truthy(face5_13490)) ? ({ double t12680 = (-num(ha_13484)); (t12680 + (step4_13430 ? (0.22 * num(({ const Value t12679[] = {Value(((ph_13456 * G.TAU17_1213) * 2.0))}; call(G.sin3_1214, undefined, t12679, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t12682 + (truthy(eat_13455) ? 0.0 : 0.0)); }))); }));
double dx_13567 = (num(({ const Value t12684[] = {a2_13565}; call(G.cos3_1215, undefined, t12684, uint32_t(1)); })) * num(sg_13559)); Value dy_13568 = ({ const Value t12685[] = {a2_13565}; call(G.sin3_1214, undefined, t12685, uint32_t(1)); }); double nx_13569 = ((-num(dy_13568)) * num(w_13564)); double ny_13570 = (dx_13567 * num(w_13564));
(void)(X_13561 = ({ Value t12686 = X_13561; add(t12686, Value(((far7_13558 && !truthy(face5_13490)) ? 0.035 : 0.0))); }));
(void)({ const Value t12687 = c2_13416->v; invoke(t12687, NM(180), SITE(8368), nullptr, uint32_t(0)); });
if (equal(t_13566, TX(799))) {
{
(void)({ const Value t12688 = c2_13416->v; ({ const Value t12689[] = {({ Value t12690 = X_13561; add(t12690, Value(((dx_13567 * num(l_13563)) * 0.5))); }), add(Y_13562, Value(((num(dy_13568) * num(l_13563)) * 0.5))), w_13564, Value((num(l_13563) * 0.62)), Value((std::atan2(num(dy_13568), dx_13567) - (num(G.PI4_1223) / 2.0))), Value(0.0), Value(G.TAU17_1213)}; invoke(t12688, NM(181), SITE(8369), t12689, uint32_t(7)); }); });
}
} else {
if (equal(t_13566, TX(91))) {
(void)({ const Value t12691 = c2_13416->v; ({ const Value t12692[] = {({ Value t12693 = X_13561; add(t12693, Value(((dx_13567 * num(l_13563)) * 0.35))); }), add(Y_13562, Value(((num(dy_13568) * num(l_13563)) * 0.35))), Value((num(l_13563) * 0.62)), Value(0.0), Value(G.TAU17_1213)}; invoke(t12691, NM(196), SITE(8370), t12692, uint32_t(5)); }); });
} else {
{
(void)({ const Value t12694 = c2_13416->v; ({ const Value t12695[] = {Value((num(X_13561) - (nx_13569 * 0.7))), Value((num(Y_13562) - (ny_13570 * 0.7)))}; invoke(t12694, NM(187), SITE(8371), t12695, uint32_t(2)); }); });
(void)({ const Value t12696 = c2_13416->v; ({ const Value t12697[] = {Value(({ Value t12699 = ({ Value t12698 = X_13561; add(t12698, Value(((dx_13567 * num(l_13563)) * 0.5))); }); (num(t12699) - (nx_13569 * (equal(t_13566, TX(800)) ? 0.9 : 1.25))); })), Value(({ Value t12700 = add(Y_13562, Value(((num(dy_13568) * num(l_13563)) * 0.5))); (num(t12700) - (ny_13570 * (equal(t_13566, TX(800)) ? 0.9 : 1.25))); })), ({ Value t12701 = X_13561; add(t12701, Value((dx_13567 * num(l_13563)))); }), add(Y_13562, Value((num(dy_13568) * num(l_13563))))}; invoke(t12696, NM(243), SITE(8372), t12697, uint32_t(4)); }); });
(void)({ const Value t12702 = c2_13416->v; ({ const Value t12703[] = {({ Value t12705 = ({ Value t12704 = X_13561; add(t12704, Value(((dx_13567 * num(l_13563)) * 0.5))); }); add(t12705, Value((nx_13569 * (equal(t_13566, TX(800)) ? 0.9 : 1.25)))); }), ({ Value t12706 = add(Y_13562, Value(((num(dy_13568) * num(l_13563)) * 0.5))); add(t12706, Value((ny_13570 * (equal(t_13566, TX(800)) ? 0.9 : 1.25)))); }), add(X_13561, Value((nx_13569 * 0.7))), add(Y_13562, Value((ny_13570 * 0.7)))}; invoke(t12702, NM(243), SITE(8373), t12703, uint32_t(4)); }); });
(void)({ const Value t12707 = c2_13416->v; invoke(t12707, NM(185), SITE(8374), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t12710 = c2_13416->v; ({ const Value t12709 = (far7_13558 ? ({ const Value t12708[] = {base11_13560, TX(801), Value(0.28)}; call(G.blend3_1228, undefined, t12708, uint32_t(3)); }) : base11_13560); set(t12710, NM(27), t12709, SITE(8375)); t12709; }); });
(void)({ const Value t12711 = c2_13416->v; invoke(t12711, NM(182), SITE(8376), nullptr, uint32_t(0)); });
if (near13_13432) {
{
(void)({ Value t12713 = c2_13416->v; ({ const double t12712 = (num(al_13454) * 0.5); set(t12713, NM(30), Value(t12712), SITE(8377)); t12712; }); });
(void)({ const Value t12714 = line9_13435; set(c2_13416->v, NM(179), t12714, SITE(8378)); t12714; });
(void)({ const double t12715 = (lw_13434 / hs_13481); set(c2_13416->v, NM(183), Value(t12715), SITE(8379)); t12715; });
(void)({ const Value t12716 = c2_13416->v; invoke(t12716, NM(184), SITE(8380), nullptr, uint32_t(0)); });
(void)({ const Value t12717 = al_13454; set(c2_13416->v, NM(30), t12717, SITE(8381)); t12717; });
}
}
if (((near13_13432 && !far7_13558) && (equal(t_13566, TX(99)) || equal(t_13566, TX(800))))) {
{
(void)({ const Value t12718 = c2_13416->v; invoke(t12718, NM(180), SITE(8382), nullptr, uint32_t(0)); });
(void)({ const Value t12719 = c2_13416->v; ({ const Value t12720[] = {({ Value t12721 = X_13561; add(t12721, Value(((dx_13567 * num(l_13563)) * 0.18))); }), add(Y_13562, Value(((num(dy_13568) * num(l_13563)) * 0.18)))}; invoke(t12719, NM(187), SITE(8383), t12720, uint32_t(2)); }); });
(void)({ const Value t12722 = c2_13416->v; ({ const Value t12723[] = {add(({ Value t12724 = X_13561; add(t12724, Value(((dx_13567 * num(l_13563)) * 0.5))); }), Value((nx_13569 * 0.55))), add(add(Y_13562, Value(((num(dy_13568) * num(l_13563)) * 0.5))), Value((ny_13570 * 0.55))), ({ Value t12725 = X_13561; add(t12725, Value(((dx_13567 * num(l_13563)) * 0.84))); }), add(Y_13562, Value(((num(dy_13568) * num(l_13563)) * 0.84)))}; invoke(t12722, NM(243), SITE(8384), t12723, uint32_t(4)); }); });
(void)({ const Value t12726 = c2_13416->v; ({ const Value t12727[] = {Value((num(({ Value t12728 = X_13561; add(t12728, Value(((dx_13567 * num(l_13563)) * 0.5))); })) - (nx_13569 * 0.4))), Value((num(add(Y_13562, Value(((num(dy_13568) * num(l_13563)) * 0.5)))) - (ny_13570 * 0.4))), ({ Value t12729 = X_13561; add(t12729, Value(((dx_13567 * num(l_13563)) * 0.18))); }), add(Y_13562, Value(((num(dy_13568) * num(l_13563)) * 0.18)))}; invoke(t12726, NM(243), SITE(8385), t12727, uint32_t(4)); }); });
(void)({ Value t12732 = c2_13416->v; ({ const Value t12731 = ({ const Value t12730[] = {base11_13560, TX(802), Value(0.45)}; call(G.blend3_1228, undefined, t12730, uint32_t(3)); }); set(t12732, NM(27), t12731, SITE(8386)); t12731; }); });
(void)({ const Value t12733 = c2_13416->v; invoke(t12733, NM(182), SITE(8387), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at15 35077
Value f926(double t_13710, Value crest2_13485) { 
double u_13711 = (1.0 - t_13710);
return listed({Value(({ double t13217 = ({ double t13216 = ((u_13711 * u_13711) * num(element(crest2_13485, 0.0))); (t13216 + (((2.0 * u_13711) * t_13710) * num(element(crest2_13485, 2.0)))); }); (t13217 + ((t_13710 * t_13710) * num(element(crest2_13485, 4.0)))); })), Value(({ double t13219 = ({ double t13218 = ((u_13711 * u_13711) * num(element(crest2_13485, 1.0))); (t13218 + (((2.0 * u_13711) * t_13710) * num(element(crest2_13485, 3.0)))); }); (t13219 + ((t_13710 * t_13710) * num(element(crest2_13485, 5.0)))); }))});
}
// fixed 37685
Value f999(Value kind3_14450, Value mid5_14451, Value land2_14452) { Globals& G = *now_; 
if (equal(kind3_14450, TX(42))) {
return Value(array());
}
Value l_14453 = listed({made(SHAPE(126), {({ const Value t16002[] = {mid5_14451, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1360, undefined, t16002, uint32_t(4)); }), Value(true)})});
for (Walk t16003((equal(land2_14452, TX(64)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land2_14452, TX(36)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t16003.next();) { Value x_14454 = t16003.now();
(void)({ const Value t16004 = l_14453; ({ const Value t16005[] = {made(SHAPE(126), {({ const Value t16006[] = {add(mid5_14451, x_14454), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1360, undefined, t16006, uint32_t(4)); }), Value(true)})}; invoke(t16004, NM(2), SITE(10458), t16005, uint32_t(1)); }); });
}
return l_14453;
}
// l 38746
Value f1037(Value d_14701, Value n3_14691, Value F7_14688, Value S37_14681, Value y12_14690, Value M7_14692, Value ym_14693, Value N8_14687, Value y02_14689) { 
return (truthy(n3_14691) ? ({ const Value t16752 = listed({listed({F7_14688, get(S37_14681, NM(126), SITE(10921)), y12_14690}), listed({M7_14692, get(S37_14681, NM(126), SITE(10922)), ym_14693}), listed({N8_14687, add(get(S37_14681, NM(126), SITE(10923)), n3_14691), y02_14689}), listed({N8_14687, Value((num(get(S37_14681, NM(127), SITE(10924))) - num(n3_14691))), y02_14689}), listed({M7_14692, get(S37_14681, NM(127), SITE(10925)), ym_14693}), listed({F7_14688, get(S37_14681, NM(127), SITE(10926)), y12_14690})}); ({ const Value t16753[] = {Value(function(w1038, "", 1, {d_14701}, 2))}; invoke(t16752, NM(16), SITE(10927), t16753, uint32_t(1)); }); }) : ({ const Value t16754 = listed({listed({F7_14688, get(S37_14681, NM(126), SITE(10928)), y12_14690}), listed({N8_14687, get(S37_14681, NM(126), SITE(10929)), y02_14689}), listed({N8_14687, get(S37_14681, NM(127), SITE(10930)), y02_14689}), listed({F7_14688, get(S37_14681, NM(127), SITE(10931)), y12_14690})}); ({ const Value t16755[] = {Value(function(w1039, "", 1, {d_14701}, 2))}; invoke(t16754, NM(16), SITE(10932), t16755, uint32_t(1)); }); }));
}
// function 38906
Value w1060(const Call& c) { (void)c;   const Value far7_14808 = c.fn->held_()[0]; const Value i_14791 = c.fn->held_()[1];  Value X_14829 = c[0]; 
return Value((num(f1056(X_14829, i_14791)) - 0.2));
}
// lines 38980
Value w1074(const Call& c) { (void)c; Value self = c.self;  const Value c2_14870 = c.fn->held_()[0]; const Value css12_14872 = c.fn->held_()[1]; const Value mixc17_14873 = c.fn->held_()[2]; const Value line9_14878 = c.fn->held_()[3];  Value p_14902 = c[0]; Value t17046 = c[1]; if (t17046.undef()) t17046 = Value(0.8); Value w_14903 = t17046; Value t17047 = c[2]; if (t17047.undef()) t17047 = Value(0.7); Value al_14904 = t17047; Value col_14905 = c[3]; 
(void)({ const Value t17048 = c2_14870; invoke(t17048, NM(180), SITE(11117), nullptr, uint32_t(0)); });
for (Walk t17049(p_14902); t17049.next();) { Value l_14906 = t17049.now();
(void)({ const Value t17050 = l_14906; ({ const Value t17051[] = {Value(function(w1075, "", 2, {c2_14870, self}, 2))}; invoke(t17050, NM(21), SITE(11118), t17051, uint32_t(1)); }); });
}
(void)({ const Value t17055 = ({ const Value t17052[] = {({ const Value t17054 = col_14905; truthy(t17054) ? t17054 : ({ const Value t17053[] = {line9_14878, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_14873, undefined, t17053, uint32_t(3)); }); }), al_14904}; call(css12_14872, undefined, t17052, uint32_t(2)); }); set(c2_14870, NM(179), t17055, SITE(11119)); t17055; });
(void)({ const Value t17056 = w_14903; set(c2_14870, NM(183), t17056, SITE(11120)); t17056; });
(void)({ const Value t17057 = c2_14870; invoke(t17057, NM(184), SITE(11121), nullptr, uint32_t(0)); });
return undefined;
}
// text 38993
Value w1077(const Call& c) { (void)c; Value self = c.self;  const Value K_14866 = c.fn->held_()[0]; const double m3_14882 = num(c.fn->held_()[1]); const Value c2_14870 = c.fn->held_()[2];  Value t_14914 = c[0]; Value x_14915 = c[1]; Value y_14916 = c[2]; Value h4_14917 = c[3]; Value col_14918 = c[4]; Value t17076 = c[5]; if (t17076.undef()) t17076 = Value(600.0); Value w_14919 = t17076; Value t17077 = c[6]; if (t17077.undef()) t17077 = TX(13); Value al_14920 = t17077; 
(void)({ const Value t17080 = ({ const Value t17078 = K_14866; ({ const Value t17079[] = {Value(Jmax(7.0, (num(h4_14917) * m3_14882))), w_14919}; invoke(t17078, NM(312), SITE(11130), t17079, uint32_t(2)); }); }); set(c2_14870, NM(26), t17080, SITE(11131)); t17080; });
(void)({ const Value t17081 = al_14920; set(c2_14870, NM(31), t17081, SITE(11132)); t17081; });
(void)({ const Value t17082 = col_14918; set(c2_14870, NM(27), t17082, SITE(11133)); t17082; });
(void)({ const Value t17083 = c2_14870; ({ const Value t17084[] = {t_14914, ({ const Value t17085 = self; ({ const Value t17086[] = {x_14915}; invoke(t17085, NM(114), SITE(11134), t17086, uint32_t(1)); }); }), ({ const Value t17087 = self; ({ const Value t17088[] = {y_14916, x_14915}; invoke(t17087, NM(271), SITE(11135), t17088, uint32_t(2)); }); })}; invoke(t17083, NM(33), SITE(11136), t17084, uint32_t(3)); }); });
(void)({ const Value t17089 = TX(13); set(c2_14870, NM(31), t17089, SITE(11137)); t17089; });
return undefined;
}
// function 41410
static Sleeper g1357(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15746 = c.fn->held_()[0]; const Value i_15751 = c.fn->held_()[1]; const Value r_15750 = c.fn->held_()[2]; const Value v_15749 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20746 = S37_15746; ({ const Value t20747[] = {Value((num(i_15751) * 0.7))}; invoke(t20746, NM(1001), SITE(13499), t20747, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20748 = r_15750; ({ const Value t20749[] = {Value(({ double t20750 = (num(get(v_15749, NM(7), SITE(13500))) - 0.2); (t20750 - (num(i_15751) * 0.5)); })), get(v_15749, NM(115), SITE(13501)), made(SHAPE(234), {Value(true), Value(1.1)})}; invoke(t20748, NM(1062), SITE(13502), t20749, uint32_t(3)); }); })});
(void)({ const bool t20751 = true; set(r_15750, NM(1070), Value(t20751), SITE(13503)); t20751; });
co_return undefined;
}
Value w1357(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1357(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42609
Value w1498(const Call& c) { (void)c;     Value a2_16063 = c[0]; 
return ({ const Value t23352 = TX(361); set(a2_16063, NM(144), t23352, SITE(15293)); t23352; });
}
// function 43084
static Sleeper g1557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16220 = c[0]; 
Value a2_16221 = ({ const Value t24255 = S37_16220; ({ const Value t24256[] = {({ const Value t24257 = S37_16220; ({ const Value t24258[] = {TX(996), TX(1042), TX(1012)}; invoke(t24257, NM(1063), SITE(15839), t24258, uint32_t(3)); }); }), TX(9)}; invoke(t24255, NM(1064), SITE(15840), t24256, uint32_t(2)); }); });
(void)({ const Value t24259 = TX(183); set(a2_16221, NM(58), t24259, SITE(15841)); t24259; });
(void)(co_await Each{({ const Value t24260 = a2_16221; ({ const Value t24261[] = {get(S37_16220, NM(7), SITE(15842)), get(S37_16220, NM(139), SITE(15843))}; invoke(t24260, NM(1062), SITE(15844), t24261, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24262 = a2_16221; ({ const Value t24263[] = {TX(212), Value(2.0)}; invoke(t24262, NM(1066), SITE(15845), t24263, uint32_t(2)); }); })});
(void)({ const Value t24264 = ({ 0.0; undefined; }); set(a2_16221, NM(58), t24264, SITE(15846)); t24264; });
Value c2_16222 = ({ const Value t24265 = S37_16220; ({ const Value t24266[] = {TX(1338), get(S37_16220, NM(7), SITE(15847)), add(get(S37_16220, NM(139), SITE(15848)), Value(0.04))}; invoke(t24265, NM(684), SITE(15849), t24266, uint32_t(3)); }); }); Value g_16223 = ({ const Value t24267 = S37_16220; ({ const Value t24268[] = {TX(1556), add(get(S37_16220, NM(7), SITE(15850)), Value(1.0)), get(S37_16220, NM(139), SITE(15851))}; invoke(t24267, NM(684), SITE(15852), t24268, uint32_t(3)); }); }); Value k_16224 = ({ const Value t24269 = S37_16220; ({ const Value t24270[] = {TX(1087), add(get(S37_16220, NM(7), SITE(15853)), Value(1.0)), Value((num(get(S37_16220, NM(139), SITE(15854))) - 0.04)), made(SHAPE(278), {Value(0.8), Value(0.16)})}; invoke(t24269, NM(684), SITE(15855), t24270, uint32_t(4)); }); });
(void)({ const double t24271 = 1.0; set(a2_16221, NM(145), Value(t24271), SITE(15856)); t24271; });
(void)({ const Value t24272 = TX(1197); set(a2_16221, NM(487), t24272, SITE(15857)); t24272; });
{ double i_16225 = 0.0;
for (; ({ double t24276 = i_16225; less(Value(t24276), ({ const Value t24274 = S37_16220; ({ const Value t24275[] = {Value(5.0), Value(7.0)}; invoke(t24274, NM(1063), SITE(15858), t24275, uint32_t(2)); }); }), 0); }); (i_16225 = (i_16225 + 1.0))) {
(void)(co_await Each{({ const Value t24277 = a2_16221; ({ const Value t24278[] = {({ const Value t24279 = S37_16220; ({ const Value t24280[] = {TX(1197), TX(1497), TX(1341), TX(1197)}; invoke(t24279, NM(1063), SITE(15859), t24280, uint32_t(4)); }); }), ({ const Value t24281 = S37_16220; ({ const Value t24282[] = {Value(5.0), Value(10.0)}; invoke(t24281, NM(146), SITE(15860), t24282, uint32_t(2)); }); }), made(SHAPE(143), {({ const Value t24283 = S37_16220; ({ const Value t24284[] = {TX(949), ({ 0.0; undefined; }), TX(1000)}; invoke(t24283, NM(1063), SITE(15861), t24284, uint32_t(3)); }); }), TX(1498)})}; invoke(t24277, NM(1066), SITE(15862), t24278, uint32_t(3)); }); })});
} }
(void)({ const double t24285 = 0.0; set(a2_16221, NM(487), Value(t24285), SITE(15863)); t24285; });
(void)({ const bool t24286 = true; set(k_16224, NM(1070), Value(t24286), SITE(15864)); t24286; });
(void)(co_await Each{({ const Value t24287 = a2_16221; ({ const Value t24288[] = {TX(212), Value(3.0)}; invoke(t24287, NM(1066), SITE(15865), t24288, uint32_t(2)); }); })});
(void)({ const bool t24290 = ({ const bool t24289 = true; set(g_16223, NM(1070), Value(t24289), SITE(15866)); t24289; }); set(c2_16222, NM(1070), Value(t24290), SITE(15867)); t24290; });
(void)(co_await Each{({ const Value t24291 = a2_16221; ({ const Value t24292[] = {Value(1.0)}; invoke(t24291, NM(581), SITE(15868), t24292, uint32_t(1)); }); })});
co_return undefined;
}
Value w1557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R5 43385
Value f1585(Value id_16326, double r_16327, Value o_16328, Value f3_16329, Value P15_16318) { 
return f1584(id_16326, r_16327, ({ Obj* t24874 = object(2); t24874->put(NM(54), TX(42)); copyInto(t24874, o_16328); Value{t24874}; }), f3_16329, P15_16318);
}
// function 43690
Value w1623(const Call& c) { (void)c;   const Value p_16433 = c.fn->held_()[0];  Value a2_16434 = c[0]; Value i_16435 = c[1]; 
return ({ const Value t25650 = a2_16434; ({ const Value t25651[] = {p_16433, Value((3.6 + (num(i_16435) * 0.15))), made(SHAPE(231), {Value(1.0)})}; invoke(t25650, NM(1066), SITE(16731), t25651, uint32_t(3)); }); });
}
// function 45447
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16675 = c[0]; 
Value t_16676 = ({ const Value t27112 = S37_16675; ({ const Value t27113[] = {TX(1219), TX(13)}; invoke(t27112, NM(1064), SITE(17713), t27113, uint32_t(2)); }); }); Value l_16677 = ({ const Value t27114[] = {S37_16675, listed({TX(996), TX(1245), TX(995)}), Value(3.0)}; call(G.group5_1506, undefined, t27114, uint32_t(3)); });
(void)({ const Value t27115 = ({ 0.0; undefined; }); set(t_16676, NM(58), t27115, SITE(17714)); t27115; });
(void)({ const Value t27116 = TX(1658); set(t_16676, NM(810), t27116, SITE(17715)); t27116; });
(void)({ const Value t27117 = l_16677; ({ const Value t27118[] = {Value(function(w1692, "", 1, {}, 2))}; invoke(t27117, NM(21), SITE(17716), t27118, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27119 = S37_16675; ({ Arr* t27120 = array(2); t27120->push(({ const Value t27121 = t_16676; ({ const Value t27122[] = {add(get(S37_16675, NM(7), SITE(17717)), Value(2.2)), get(S37_16675, NM(139), SITE(17718))}; invoke(t27121, NM(1062), SITE(17719), t27122, uint32_t(2)); }); })); spread(t27120, ({ const Value t27123 = l_16677; ({ const Value t27124[] = {Value(function(w1693, "", 2, {S37_16675}, 2))}; invoke(t27123, NM(16), SITE(17720), t27124, uint32_t(1)); }); })); const Value t27120r = invoke(t27119, NM(300), SITE(17721), t27120->a, uint32_t(t27120->n)); keep(t27120); t27120r; }); })});
(void)({ const double t27125 = (-1.0); set(t_16676, NM(145), Value(t27125), SITE(17722)); t27125; });
(void)({ const Value t27126 = l_16677; ({ const Value t27127[] = {Value(function(w1694, "", 1, {}, 2))}; invoke(t27126, NM(21), SITE(17723), t27127, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27128 = S37_16675; ({ Arr* t27129 = array(2); t27129->push(({ const Value t27130 = t_16676; ({ const Value t27131[] = {TX(67), Value(4.0)}; invoke(t27130, NM(1066), SITE(17724), t27131, uint32_t(2)); }); })); spread(t27129, ({ const Value t27132 = l_16677; ({ const Value t27133[] = {Value(function(w1695, "", 1, {}, 2))}; invoke(t27132, NM(16), SITE(17725), t27133, uint32_t(1)); }); })); const Value t27129r = invoke(t27128, NM(300), SITE(17726), t27129->a, uint32_t(t27129->n)); keep(t27129); t27129r; }); })});
(void)(co_await Each{({ const Value t27134[] = {S37_16675, t_16676, add(get(S37_16675, NM(7), SITE(17727)), Value(0.6)), Value(0.12)}; call(G.bound_6640, undefined, t27134, uint32_t(4)); })});
(void)({ const double t27135 = (-1.0); set(t_16676, NM(145), Value(t27135), SITE(17728)); t27135; });
for (Walk t27136(l_16677); t27136.next();) { Value a2_16683 = t27136.now();
{
Value x_16684 = get(a2_16683, NM(7), SITE(17729));
(void)(co_await Each{({ const Value t27137[] = {S37_16675, a2_16683, add(x_16684, Value(1.6)), ({ const Value t27138 = S37_16675; ({ const Value t27139[] = {Value(0.3), Value(0.9)}; invoke(t27138, NM(146), SITE(17730), t27139, uint32_t(2)); }); })}; call(G.bound_6640, undefined, t27137, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27140 = a2_16683; ({ const Value t27141[] = {({ const Value t27142 = S37_16675; ({ const Value t27143[] = {TX(1137), TX(1259), TX(1056)}; invoke(t27142, NM(1063), SITE(17731), t27143, uint32_t(3)); }); }), Value(1.6)}; invoke(t27140, NM(1066), SITE(17732), t27141, uint32_t(2)); }); })});
(void)({ const double t27144 = (-1.0); set(a2_16683, NM(145), Value(t27144), SITE(17733)); t27144; });
(void)(co_await Each{({ const Value t27145 = a2_16683; ({ const Value t27146[] = {x_16684, get(S37_16675, NM(139), SITE(17734))}; invoke(t27145, NM(1062), SITE(17735), t27146, uint32_t(2)); }); })});
(void)({ const double t27147 = 1.0; set(a2_16683, NM(145), Value(t27147), SITE(17736)); t27147; });
}
}
(void)({ const Value t27148 = S37_16675; ({ const Value t27149[] = {TX(1057), Value((-20.0)), element(l_16677, 0.0)}; invoke(t27148, NM(1048), SITE(17737), t27149, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27150 = S37_16675; ({ Arr* t27151 = array(2); t27151->push(({ const Value t27152 = t_16676; ({ const Value t27153[] = {TX(1138), Value(2.0)}; invoke(t27152, NM(1066), SITE(17738), t27153, uint32_t(2)); }); })); spread(t27151, ({ const Value t27154 = l_16677; ({ const Value t27155[] = {Value(function(w1696, "", 1, {}, 2))}; invoke(t27154, NM(16), SITE(17739), t27155, uint32_t(1)); }); })); const Value t27151r = invoke(t27150, NM(300), SITE(17740), t27151->a, uint32_t(t27151->n)); keep(t27151); t27151r; }); })});
(void)(co_await Each{({ const Value t27156 = S37_16675; ({ Arr* t27157 = array(2); t27157->push(({ const Value t27158 = t_16676; ({ const Value t27159[] = {Value(1.0)}; invoke(t27158, NM(581), SITE(17741), t27159, uint32_t(1)); }); })); spread(t27157, ({ const Value t27160 = l_16677; ({ const Value t27161[] = {Value(function(w1697, "", 1, {}, 2))}; invoke(t27160, NM(16), SITE(17742), t27161, uint32_t(1)); }); })); const Value t27157r = invoke(t27156, NM(300), SITE(17743), t27157->a, uint32_t(t27157->n)); keep(t27157); t27157r; }); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48421
Value w1775(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16980 = c.fn->held_()[0]; const Value o_16979 = c.fn->held_()[1]; const bool big3_16985 = truthy(c.fn->held_()[2]); const Value c2_16974 = c.fn->held_()[3]; const Value name_16975 = c.fn->held_()[4]; const Value C6_16983 = c.fn->held_()[5]; const double m3_16982 = num(c.fn->held_()[6]); const Value al_16995 = c.fn->held_()[7]; const double w_16984 = num(c.fn->held_()[8]); const Value wag_16986 = c.fn->held_()[9]; const double turn6_16999 = num(c.fn->held_()[10]); const bool moving_16987 = truthy(c.fn->held_()[11]); const double ph_16991 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t28259 = ({ const Value t28258 = get(q2_16980, NM(939), SITE(18680)); !truthy(t28258) ? t28258 : Value(!truthy(get(o_16979, NM(1153), SITE(18681)))); }); !truthy(t28259) ? t28259 : Value(big3_16985); }))) {
{
(void)({ const Value t28260 = c2_16974; invoke(t28260, NM(35), SITE(18682), nullptr, uint32_t(0)); });
(void)({ const Value t28261 = c2_16974; ({ const Value t28262[] = {Value((0.055 * num(get(q2_16980, NM(455), SITE(18683))))), Value(((-0.012) * num(get(q2_16980, NM(455), SITE(18684)))))}; invoke(t28261, NM(201), SITE(18685), t28262, uint32_t(2)); }); });
(void)({ const Value t28263 = c2_16974; ({ const Value t28264[] = {Value((-0.07))}; invoke(t28263, NM(650), SITE(18686), t28264, uint32_t(1)); }); });
(void)({ const Value t28265 = (equal(name_16975, TX(1488)) ? get(C6_16983, NM(1150), SITE(18687)) : get(C6_16983, NM(248), SITE(18688))); set(c2_16974, NM(179), t28265, SITE(18689)); t28265; });
(void)({ const double t28266 = Jmax((num(get(q2_16980, NM(455), SITE(18690))) * 0.032), (1.2 / m3_16982)); set(c2_16974, NM(183), Value(t28266), SITE(18691)); t28266; });
(void)f1765(c2_16974, q2_16980, turn6_16999);
(void)({ const Value t28267 = c2_16974; invoke(t28267, NM(40), SITE(18692), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t28268 = get(q2_16980, NM(1145), SITE(18693)); !truthy(t28268) ? t28268 : get(o_16979, NM(1146), SITE(18694)); }))) {
{
(void)({ const Value t28269 = get(C6_16983, NM(248), SITE(18695)); set(c2_16974, NM(27), t28269, SITE(18696)); t28269; });
(void)({ const Value t28270 = c2_16974; ({ const Value t28271[] = {get(q2_16980, NM(1145), SITE(18697))}; invoke(t28270, NM(182), SITE(18698), t28271, uint32_t(1)); }); });
}
}
if (truthy(get(q2_16980, NM(165), SITE(18699)))) {
{
(void)({ const Value t28272 = get(C6_16983, NM(248), SITE(18700)); set(c2_16974, NM(27), t28272, SITE(18701)); t28272; });
(void)({ const Value t28273 = c2_16974; ({ const Value t28274[] = {get(q2_16980, NM(165), SITE(18702))}; invoke(t28273, NM(182), SITE(18703), t28274, uint32_t(1)); }); });
}
}
(void)({ const Value t28275 = get(C6_16983, NM(202), SITE(18704)); set(c2_16974, NM(27), t28275, SITE(18705)); t28275; });
(void)({ const Value t28276 = c2_16974; ({ const Value t28277[] = {get(q2_16980, NM(203), SITE(18706))}; invoke(t28276, NM(182), SITE(18707), t28277, uint32_t(1)); }); });
if (truthy(get(q2_16980, NM(230), SITE(18708)))) {
{
(void)f1763(0.0, q2_16980, o_16979, wag_16986, moving_16987, ph_16991, c2_16974);
(void)({ const Value t28278 = c2_16974; invoke(t28278, NM(182), SITE(18709), nullptr, uint32_t(0)); });
}
}
(void)f1770(TX(850), q2_16980, big3_16985, name_16975, c2_16974, C6_16983);
if (truthy(({ const Value t28279 = get(q2_16980, NM(230), SITE(18710)); !truthy(t28279) ? t28279 : Value(big3_16985); }))) {
{
(void)({ const Value t28280 = get(C6_16983, NM(248), SITE(18711)); set(c2_16974, NM(179), t28280, SITE(18712)); t28280; });
(void)({ const double t28281 = 0.02; set(c2_16974, NM(183), Value(t28281), SITE(18713)); t28281; });
(void)({ const double t28282 = (num(al_16995) * 0.6); set(c2_16974, NM(30), Value(t28282), SITE(18714)); t28282; });
(void)({ const Value t28283 = c2_16974; invoke(t28283, NM(180), SITE(18715), nullptr, uint32_t(0)); });
{ double e_17089 = 0.0;
for (; (e_17089 < 5.0); (e_17089 = (e_17089 + 1.0))) {
{
double Y_17090 = ({ Value t28286 = element(get(q2_16980, NM(230), SITE(18716)), 1.0); (num(t28286) - ({ Value t28285 = element(get(q2_16980, NM(230), SITE(18717)), 3.0); (num(t28285) * (0.18 + (e_17089 * 0.1))); })); }); Value X_17091 = ({ Value t28287 = element(get(q2_16980, NM(230), SITE(18718)), 0.0); add(t28287, Value((num(element(get(q2_16980, NM(230), SITE(18719)), 2.0)) * 0.5))); });
(void)({ const Value t28288 = c2_16974; ({ const Value t28289[] = {Value((num(X_17091) - (num(element(get(q2_16980, NM(230), SITE(18720)), 2.0)) * 0.3))), Value(Y_17090)}; invoke(t28288, NM(187), SITE(18721), t28289, uint32_t(2)); }); });
(void)({ const Value t28290 = c2_16974; ({ const Value t28291[] = {add(X_17091, Value((num(element(get(q2_16980, NM(230), SITE(18722)), 2.0)) * 0.1))), Value((Y_17090 - 0.03))}; invoke(t28290, NM(186), SITE(18723), t28291, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_16979, NM(916), SITE(18724)))) {
(void)({ const Value t28292 = c2_16974; invoke(t28292, NM(184), SITE(18725), nullptr, uint32_t(0)); });
}
(void)({ const Value t28293 = al_16995; set(c2_16974, NM(30), t28293, SITE(18726)); t28293; });
}
}
if (truthy(get(q2_16980, NM(932), SITE(18727)))) {
{
(void)({ const Value t28294 = get(C6_16983, NM(248), SITE(18728)); set(c2_16974, NM(179), t28294, SITE(18729)); t28294; });
(void)({ const Value t28295 = element(get(q2_16980, NM(932), SITE(18730)), 1.0); set(c2_16974, NM(183), t28295, SITE(18731)); t28295; });
(void)({ const Value t28296 = c2_16974; ({ const Value t28297[] = {element(get(q2_16980, NM(932), SITE(18732)), 0.0)}; invoke(t28296, NM(184), SITE(18733), t28297, uint32_t(1)); }); });
}
}
if (truthy(get(q2_16980, NM(1144), SITE(18734)))) {
{
(void)({ const Value t28298 = (truthy(get(q2_16980, NM(230), SITE(18737))) ? get(C6_16983, NM(341), SITE(18735)) : get(C6_16983, NM(202), SITE(18736))); set(c2_16974, NM(27), t28298, SITE(18738)); t28298; });
(void)({ const Value t28299 = c2_16974; ({ const Value t28300[] = {get(q2_16980, NM(1144), SITE(18739))}; invoke(t28299, NM(182), SITE(18740), t28300, uint32_t(1)); }); });
if (big3_16985) {
{
(void)({ const Value t28301 = get(C6_16983, NM(248), SITE(18741)); set(c2_16974, NM(179), t28301, SITE(18742)); t28301; });
(void)({ const double t28302 = Jmax(0.012, (w_16984 * 0.7)); set(c2_16974, NM(183), Value(t28302), SITE(18743)); t28302; });
(void)({ const Value t28303 = c2_16974; ({ const Value t28304[] = {get(q2_16980, NM(1144), SITE(18744))}; invoke(t28303, NM(184), SITE(18745), t28304, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t28305 = get(q2_16980, NM(959), SITE(18746)); !truthy(t28305) ? t28305 : Value(!truthy(get(o_16979, NM(1153), SITE(18747)))); }))) {
{
(void)({ const Value t28306 = get(C6_16983, NM(203), SITE(18748)); set(c2_16974, NM(27), t28306, SITE(18749)); t28306; });
(void)({ const Value t28307 = c2_16974; ({ const Value t28308[] = {get(q2_16980, NM(959), SITE(18750))}; invoke(t28307, NM(182), SITE(18751), t28308, uint32_t(1)); }); });
}
}
if (truthy(get(q2_16980, NM(948), SITE(18752)))) {
{
(void)({ const Value t28309 = c2_16974; invoke(t28309, NM(35), SITE(18753), nullptr, uint32_t(0)); });
(void)({ const Value t28310 = c2_16974; ({ const Value t28311[] = {Value(0.2), Value(0.0)}; invoke(t28310, NM(201), SITE(18754), t28311, uint32_t(2)); }); });
(void)({ const Value t28312 = c2_16974; ({ const Value t28313[] = {Value(({ double t28314 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_16986) * 1.9))))); (t28314 + (truthy(get(o_16979, NM(485), SITE(18755))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t28312, NM(176), SITE(18756), t28313, uint32_t(2)); }); });
(void)({ const Value t28315 = c2_16974; ({ const Value t28316[] = {Value((-0.2)), Value(0.0)}; invoke(t28315, NM(201), SITE(18757), t28316, uint32_t(2)); }); });
(void)({ const Value t28317 = get(C6_16983, NM(341), SITE(18758)); set(c2_16974, NM(27), t28317, SITE(18759)); t28317; });
(void)({ const Value t28318 = c2_16974; ({ const Value t28319[] = {get(q2_16980, NM(948), SITE(18760))}; invoke(t28318, NM(182), SITE(18761), t28319, uint32_t(1)); }); });
(void)({ const Value t28321 = ({ const Value t28320 = get(C6_16983, NM(49), SITE(18762)); truthy(t28320) ? t28320 : get(C6_16983, NM(248), SITE(18763)); }); set(c2_16974, NM(179), t28321, SITE(18764)); t28321; });
(void)({ const double t28322 = (num(al_16995) * 0.5); set(c2_16974, NM(30), Value(t28322), SITE(18765)); t28322; });
(void)({ const double t28323 = (w_16984 * 0.9); set(c2_16974, NM(183), Value(t28323), SITE(18766)); t28323; });
(void)({ const Value t28324 = c2_16974; ({ const Value t28325[] = {get(q2_16980, NM(948), SITE(18767))}; invoke(t28324, NM(184), SITE(18768), t28325, uint32_t(1)); }); });
(void)({ const Value t28326 = al_16995; set(c2_16974, NM(30), t28326, SITE(18769)); t28326; });
(void)({ const Value t28327 = c2_16974; invoke(t28327, NM(40), SITE(18770), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16980, NM(1154), SITE(18771)))) {
{
(void)({ const Value t28328 = get(C6_16983, NM(203), SITE(18772)); set(c2_16974, NM(27), t28328, SITE(18773)); t28328; });
(void)({ const Value t28329 = c2_16974; ({ const Value t28330[] = {get(q2_16980, NM(1154), SITE(18774))}; invoke(t28329, NM(182), SITE(18775), t28330, uint32_t(1)); }); });
(void)({ const Value t28331 = get(C6_16983, NM(248), SITE(18776)); set(c2_16974, NM(179), t28331, SITE(18777)); t28331; });
(void)({ const double t28332 = (w_16984 * 0.7); set(c2_16974, NM(183), Value(t28332), SITE(18778)); t28332; });
if (big3_16985) {
(void)({ const Value t28333 = c2_16974; ({ const Value t28334[] = {get(q2_16980, NM(1154), SITE(18779))}; invoke(t28333, NM(184), SITE(18780), t28334, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t28335 = get(q2_16980, NM(939), SITE(18781)); !truthy(t28335) ? t28335 : Value(!truthy(get(o_16979, NM(1153), SITE(18782)))); }))) {
{
(void)({ const Value t28336 = get(C6_16983, NM(203), SITE(18783)); set(c2_16974, NM(179), t28336, SITE(18784)); t28336; });
(void)({ const double t28337 = Jmax((num(get(q2_16980, NM(455), SITE(18785))) * 0.036), (1.3 / m3_16982)); set(c2_16974, NM(183), Value(t28337), SITE(18786)); t28337; });
(void)f1765(c2_16974, q2_16980, turn6_16999);
}
}
if (truthy(get(q2_16980, NM(923), SITE(18787)))) {
{
(void)({ const Value t28338 = get(C6_16983, NM(248), SITE(18788)); set(c2_16974, NM(179), t28338, SITE(18789)); t28338; });
(void)({ const double t28339 = Jmax(0.05, (1.2 / m3_16982)); set(c2_16974, NM(183), Value(t28339), SITE(18790)); t28339; });
(void)({ const Value t28340 = c2_16974; ({ const Value t28341[] = {get(q2_16980, NM(923), SITE(18791))}; invoke(t28340, NM(184), SITE(18792), t28341, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t28342 = get(q2_16980, NM(954), SITE(18793)); !truthy(t28342) ? t28342 : Value((m3_16982 > 7.0)); }))) {
{
(void)({ const Value t28343 = TX(1673); set(c2_16974, NM(27), t28343, SITE(18794)); t28343; });
double r_17092 = Jmax((0.016 * std::sqrt(num(get(q2_16980, NM(455), SITE(18795))))), (0.7 / m3_16982));
(void)({ const Value t28344 = c2_16974; invoke(t28344, NM(180), SITE(18796), nullptr, uint32_t(0)); });
(void)({ const Value t28345 = c2_16974; ({ const Value t28346[] = {element(get(q2_16980, NM(954), SITE(18797)), 0.0), element(get(q2_16980, NM(954), SITE(18798)), 1.0), Value(r_17092), Value(0.0), Value(G.TAU22_1564)}; invoke(t28345, NM(196), SITE(18799), t28346, uint32_t(5)); }); });
(void)({ const Value t28347 = c2_16974; invoke(t28347, NM(182), SITE(18800), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56092
Value w1942(const Call& c) { (void)c;   const Value X_18855 = c.fn->held_()[0];  Value q2_18856 = c[0]; 
return Value((less(X_18855, get(q2_18856, NM(126), SITE(20660)), 3) && less(X_18855, get(q2_18856, NM(127), SITE(20661)), 0)));
}
// light5 56315
Value f1970(Value q2_19070, Value mixc17_19032, Value L3_19033) { 
return ({ const Value t31974[] = {get(L3_19033, NM(49), SITE(20853)), ({ const Value t31975 = L3_19033; ({ const Value t31976[] = {q2_19070}; invoke(t31975, NM(297), SITE(20854), t31976, uint32_t(1)); }); }), Value(0.75)}; call(mixc17_19032, undefined, t31974, uint32_t(3)); });
}
// mean 57028
Value f2048(double ve_19587) { Globals& G = *now_; 
double l_19588 = 0.0; double a2_19589 = 0.0; double b_19590 = 0.0;
{ double k_19591 = 0.0;
for (; (k_19591 < 9.0); (k_19591 = (k_19591 + 1.0))) {
{
Value p_19592 = f2047((({ double t32934 = Jround(({ double t32933 = ((k_19591 + 0.5) / 9.0); (t32933 * (G.TX_1927 - 1.0)); })); (t32934 * num(G.NV_1901)); }) * 3.0), Value(ve_19587), undefined);
(void)(l_19588 = ({ double t32935 = l_19588; (t32935 + (num(element(p_19592, 0.0)) / 9.0)); }));
(void)(a2_19589 = ({ double t32936 = a2_19589; (t32936 + (num(element(p_19592, 1.0)) / 9.0)); }));
(void)(b_19590 = ({ double t32937 = b_19590; (t32937 + (num(element(p_19592, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_19588), Value(a2_19589), Value(b_19590)});
}
// lightning 58213
Value f2080(Value world_19890, Value land2_19891, Value time_19892, Value here3_19893) { 
double often3_19894 = (({ Value t33370 = get(here3_19893, NM(1201), SITE(21524)); !equal(t33370, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_19893, NM(1201), SITE(21520)))) : ((less(get(here3_19893, NM(134), SITE(21522)), Value(0.75), 0) || less(get(here3_19893, NM(135), SITE(21523)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_19893, NM(134), SITE(21521))) - 0.55))));
if ((often3_19894 <= 0.0)) {
return null;
}
double n3_19895 = std::floor((num(time_19892) / 11.0));
if (less(f2081(1300.0, world_19890, n3_19895), Value(often3_19894), 1)) {
return null;
}
double u_19897 = ({ double t33371 = (num(time_19892) - (n3_19895 * 11.0)); (t33371 - (9.0 * num(f2081(1301.0, world_19890, n3_19895)))); });
if (((u_19897 < 0.0) || (u_19897 > 0.55))) {
return null;
}
double dist_19898 = (700.0 + (7000.0 * Jpow(num(f2081(1302.0, world_19890, n3_19895)), 1.4)));
if (!equal(get(land2_19891, NM(1375), SITE(21525)), Value(n3_19895))) {
{
(void)({ const double t33372 = n3_19895; set(land2_19891, NM(1375), Value(t33372), SITE(21526)); t33372; });
(void)({ const Value t33375 = ({ const Value t33374 = land2_19891; Value t33373 = get(t33374, NM(1373), SITE(21527)); if (!truthy(t33373)) { t33373 = Value(array()); set(t33374, NM(1373), t33373, SITE(21528)); } t33373; }); ({ const Value t33376[] = {made(SHAPE(374), {TX(1844), Value(dist_19898), Value(((num(f2081(1303.0, world_19890, n3_19895)) * 1.6) - 0.8))})}; invoke(t33375, NM(2), SITE(21529), t33376, uint32_t(1)); }); });
}
}
return made(SHAPE(375), {f2081(1303.0, world_19890, n3_19895), Value(dist_19898), Value((std::exp(((-u_19897) * 7.0)) * (((u_19897 > 0.12) && (u_19897 < 0.2)) ? 0.25 : 1.0))), Value(n3_19895)});
}
// now4 58322
Value f2377(Value q2_22350, Box* doy_19946) { 
return (equal(Value(kindOf(q2_22350)), TX(125)) ? ({ const Value t40312[] = {doy_19946->v}; call(q2_22350, undefined, t40312, uint32_t(1)); }) : q2_22350);
}
Value w2377(const Call& c) { (void)c; Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2377(c[0], doy_19946)); }
// function 58851
Value w2419(const Call& c) { (void)c;     Value b_22510 = c[0]; 
return Value(less(get(b_22510, NM(218), SITE(25842)), Value(400.0), 1));
}
// function 72829
Value w2713(const Call& c) { (void)c;     Value a2_24370 = c[0]; Value b_24371 = c[1]; 
return Value(({ Value t44233 = lengthOf(b_24371, SITE(28167)); (num(t44233) - num(lengthOf(a2_24370, SITE(28168)))); }));
}
// function 72848
Value w2717(const Call& c) { Globals& G = *now_; (void)c;   const Value X_24357 = c.fn->held_()[0]; const Value r_24355 = c.fn->held_()[1];  Value K3_24382 = c[0]; 
return ({ const Value t44235[] = {K3_24382, made(SHAPE(457), {X_24357}), Value(58.4), ({ Arr* t44236 = array(2); t44236->push(listed({Value((3.0 + (5.0 * num(({ const Value t44237[] = {Value(10.0)}; call(r_24355, undefined, t44237, uint32_t(1)); }))))), TX(2038), ({ Value t44239 = listed({TX(2039), TX(2040), TX(2041)}); element(t44239, double(i32((num(({ const Value t44238[] = {Value(11.0)}; call(r_24355, undefined, t44238, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t44236, (less(({ const Value t44243[] = {Value(12.0)}; call(r_24355, undefined, t44243, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t44240[] = {Value(13.0)}; call(r_24355, undefined, t44240, uint32_t(1)); }))))), TX(1614), ({ Value t44242 = listed({TX(2042), TX(2043), TX(2044)}); element(t44242, double(i32((num(({ const Value t44241[] = {Value(14.0)}; call(r_24355, undefined, t44241, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t44236}; })}; call(G.cars3_2363, undefined, t44235, uint32_t(4)); });
}
// on13 72959
double f2723(double X_24444, Value K_24427, Value zr_24428) { 
Value w_24445 = get(K_24427, NM(150), SITE(28294)); Value c2_24446 = ({ const Value t44380 = w_24445; ({ const Value t44381[] = {Value(X_24444)}; invoke(t44380, NM(118), SITE(28295), t44381, uint32_t(1)); }); }); Value R5_24447 = ({ Value t44382 = get(K_24427, NM(400), SITE(28296)); element(t44382, get(c2_24446, NM(120), SITE(28297))); });
if (!truthy(get(R5_24447, NM(1576), SITE(28298)))) {
return 0.0;
}
if (less(get(R5_24447, NM(1576), SITE(28299)), zr_24428, 2)) {
return 1.0;
}
if (!truthy(get(R5_24447, NM(441), SITE(28300)))) {
return 0.0;
}
Value CITY3_24448 = listed({TX(39), TX(2001), TX(1985)}); double d_24449 = (truthy(({ const Value t44387 = CITY3_24448; ({ const Value t44388[] = {get(({ const Value t44389 = w_24445; ({ const Value t44390[] = {add(get(c2_24446, NM(76), SITE(28307)), Value(1.0))}; invoke(t44389, NM(118), SITE(28308), t44390, uint32_t(1)); }); }), NM(120), SITE(28309))}; invoke(t44387, NM(306), SITE(28310), t44388, uint32_t(1)); }); })) ? (num(get(c2_24446, NM(76), SITE(28301))) - X_24444) : (truthy(({ const Value t44383 = CITY3_24448; ({ const Value t44384[] = {get(({ const Value t44385 = w_24445; ({ const Value t44386[] = {Value((num(get(c2_24446, NM(129), SITE(28303))) - 1.0))}; invoke(t44385, NM(118), SITE(28304), t44386, uint32_t(1)); }); }), NM(120), SITE(28305))}; invoke(t44383, NM(306), SITE(28306), t44384, uint32_t(1)); }); })) ? (X_24444 - num(get(c2_24446, NM(129), SITE(28302)))) : 1000000000.0));
return (less(Value(d_24449), element(made(SHAPE(459), {Value(5200.0), Value(1700.0)}), zr_24428), 0) ? 1.0 : 0.0);
}
// tinhouse 73723
Value w2747(const Call& c) { Globals& G = *now_; (void)c;     Value K_24557 = c[0]; Value P15_24558 = c[1]; Value mat5_24559 = c[2]; Value s2_24560 = c[3]; Value t44604 = c[4]; if (t44604.undef()) t44604 = Value(object()); const Value t44605 = t44604; needObject(t44605); Value t44606 = get(t44605, NM(7), SITE(28440)); if (t44606.undef()) t44606 = Value(0.0); Value x_24561 = t44606; Value t44607 = get(t44605, NM(4), SITE(28441)); if (t44607.undef()) t44607 = Value(7.0); Value w_24562 = t44607; Value t44608 = get(t44605, NM(203), SITE(28442)); if (t44608.undef()) t44608 = Value(2.6); Value h4_24563 = t44608; Value t44609 = get(t44605, NM(367), SITE(28443)); if (t44609.undef()) t44609 = ({ Value t44611 = G.STRONG_2427; element(t44611, double(i32((num(({ const Value t44610[] = {s2_24560, Value(1.0)}; call(G.hash_260, undefined, t44610, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall5_24564 = t44609; Value roof5_24565 = get(t44605, NM(279), SITE(28444)); Value t44612 = get(t44605, NM(225), SITE(28445)); if (t44612.undef()) t44612 = Value(0.0); Value lit7_24566 = t44612; Value t44613 = get(t44605, NM(1580), SITE(28446)); if (t44613.undef()) t44613 = Value(less(({ const Value t44614[] = {s2_24560, Value(2.0)}; call(G.hash_260, undefined, t44614, uint32_t(2)); }), Value(0.5), 0)); Value veranda_24567 = t44613; 
Value rc_24569 = ({ const Value t44616 = roof5_24565; truthy(t44616) ? t44616 : ({ Value t44615 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t44615, double(i32((num(f2748(3.0, s2_24560)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t44617 = P15_24558; ({ const Value t44618[] = {x_24561, Value(0.0), w_24562, h4_24563, ({ const Value t44619[] = {wall5_24564}; call(mat5_24559, undefined, t44619, uint32_t(1)); })}; invoke(t44617, NM(113), SITE(28447), t44618, uint32_t(5)); }); });
if (truthy(({ const Value t44620[] = {P15_24558}; call(G.all2_2431, undefined, t44620, uint32_t(1)); }))) {
(void)({ const Value t44621 = P15_24558; ({ const Value t44622[] = {x_24561, Value(0.0), w_24562, Value(0.45), ({ const Value t44623 = K_24557; ({ const Value t44624[] = {G.BLACK9_2426, Value(0.16)}; invoke(t44623, NM(263), SITE(28448), t44624, uint32_t(2)); }); }), Value(false)}; invoke(t44621, NM(113), SITE(28449), t44622, uint32_t(6)); }); });
}
(void)f2749((num(w_24562) * 0.12), 11.0, K_24557, P15_24558, x_24561, mat5_24559, s2_24560, lit7_24566);
if (less(w_24562, Value(6.0), 1)) {
(void)f2749((num(w_24562) * 0.72), 12.0, K_24557, P15_24558, x_24561, mat5_24559, s2_24560, lit7_24566);
}
(void)({ const Value t44625 = P15_24558; ({ const Value t44626[] = {add(x_24561, Value((num(w_24562) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t44627[] = {({ Value t44628 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t44628, double(i32((num(f2748(5.0, s2_24560)) * 3.0)) | i32(0.0))); })}; call(mat5_24559, undefined, t44627, uint32_t(1)); })}; invoke(t44625, NM(113), SITE(28450), t44626, uint32_t(5)); }); });
(void)({ const Value t44629 = P15_24558; ({ const Value t44630[] = {listed({listed({Value((num(x_24561) - 0.4)), Value((num(h4_24563) - 0.05))}), listed({add(x_24561, Value(0.5)), add(h4_24563, Value(1.15))}), listed({Value((num(add(x_24561, w_24562)) - 0.5)), add(h4_24563, Value(1.15))}), listed({add(add(x_24561, w_24562), Value(0.4)), Value((num(h4_24563) - 0.05))})}), ({ const Value t44631[] = {rc_24569}; call(mat5_24559, undefined, t44631, uint32_t(1)); })}; invoke(t44629, NM(275), SITE(28451), t44630, uint32_t(2)); }); });
if (truthy(({ const Value t44632[] = {P15_24558}; call(G.all2_2431, undefined, t44632, uint32_t(1)); }))) {
{
Value l_24574 = Value(array());
{ double a2_24575 = 1.0;
for (; less(Value(a2_24575), w_24562, 0); (void)(a2_24575 = (a2_24575 + 0.7))) {
(void)({ const Value t44634 = l_24574; ({ const Value t44635[] = {listed({listed({add(x_24561, Value(a2_24575)), h4_24563}), listed({add(x_24561, ({ const Value t44636[] = {Value(0.5), Value((num(w_24562) - 0.5)), Value((a2_24575 / num(w_24562)))}; call(G.mix3_257, undefined, t44636, uint32_t(3)); })), add(h4_24563, Value(1.1))})})}; invoke(t44634, NM(2), SITE(28452), t44635, uint32_t(1)); }); });
} }
(void)({ const Value t44637 = P15_24558; ({ const Value t44638[] = {l_24574, ({ const Value t44639 = K_24557; ({ const Value t44640[] = {G.BLACK9_2426, Value(0.17)}; invoke(t44639, NM(263), SITE(28453), t44640, uint32_t(2)); }); }), Value(0.6)}; invoke(t44637, NM(276), SITE(28454), t44638, uint32_t(3)); }); });
if (less(f2748(6.0, s2_24560), Value(0.5), 0)) {
(void)({ const Value t44641 = P15_24558; ({ const Value t44642[] = {listed({listed({add(x_24561, Value((num(w_24562) * 0.3))), add(h4_24563, Value(0.5))}), listed({add(x_24561, Value((num(w_24562) * 0.34))), add(h4_24563, Value(0.85))}), listed({add(x_24561, Value((num(w_24562) * 0.46))), add(h4_24563, Value(0.8))}), listed({add(x_24561, Value((num(w_24562) * 0.42))), add(h4_24563, Value(0.45))})}), ({ const Value t44643 = K_24557; ({ const Value t44644[] = {G.BLACK9_2426, Value(0.14)}; invoke(t44643, NM(263), SITE(28455), t44644, uint32_t(2)); }); }), Value(false)}; invoke(t44641, NM(275), SITE(28456), t44642, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_24567)) {
{
(void)({ const Value t44645 = P15_24558; ({ const Value t44646[] = {listed({listed({Value((num(x_24561) - 0.3)), Value((num(h4_24563) - 0.3))}), listed({add(x_24561, Value(0.1)), add(h4_24563, Value(0.15))}), listed({Value((num(add(x_24561, w_24562)) - 0.1)), add(h4_24563, Value(0.15))}), listed({add(add(x_24561, w_24562), Value(0.3)), Value((num(h4_24563) - 0.3))})}), ({ const Value t44647[] = {rc_24569}; call(mat5_24559, undefined, t44647, uint32_t(1)); })}; invoke(t44645, NM(275), SITE(28457), t44646, uint32_t(2)); }); });
(void)({ const Value t44648 = P15_24558; ({ const Value t44649[] = {({ const Value t44650 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44651[] = {Value(function(w2750, "", 1, {x_24561, w_24562, h4_24563}, 2))}; invoke(t44650, NM(16), SITE(28458), t44651, uint32_t(1)); }); }), ({ const Value t44652[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_24559, undefined, t44652, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_24558, NM(265), SITE(28459))))))}; invoke(t44648, NM(276), SITE(28460), t44649, uint32_t(3)); }); });
}
}
return undefined;
}
// tank2 73745
Value f2751(Value K_24577, Value P15_24578, Value mat5_24579, double x_24580, double up6_24581) { Globals& G = *now_; if (missing(up6_24581)) up6_24581 = 1.6; 
(void)({ const Value t44662 = P15_24578; ({ const Value t44663[] = {listed({listed({listed({Value((x_24580 - 0.7)), Value(0.0)}), listed({Value((x_24580 - 0.6)), Value(up6_24581)})}), listed({listed({Value((x_24580 + 0.7)), Value(0.0)}), listed({Value((x_24580 + 0.6)), Value(up6_24581)})}), listed({listed({Value((x_24580 - 0.7)), Value(0.1)}), listed({Value((x_24580 + 0.6)), Value(up6_24581)})})}), ({ const Value t44664[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_24579, undefined, t44664, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P15_24578, NM(265), SITE(28463))))))}; invoke(t44662, NM(276), SITE(28464), t44663, uint32_t(3)); }); });
(void)({ const Value t44665 = P15_24578; ({ const Value t44666[] = {listed({listed({Value((x_24580 - 0.8)), Value(up6_24581)}), listed({Value((x_24580 - 0.8)), Value((up6_24581 + 1.5))}), listed({Value((x_24580 - 0.5)), Value((up6_24581 + 1.8))}), listed({Value((x_24580 + 0.5)), Value((up6_24581 + 1.8))}), listed({Value((x_24580 + 0.8)), Value((up6_24581 + 1.5))}), listed({Value((x_24580 + 0.8)), Value(up6_24581)})}), ({ const Value t44667[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_24579, undefined, t44667, uint32_t(1)); })}; invoke(t44665, NM(275), SITE(28465), t44666, uint32_t(2)); }); });
if (truthy(({ const Value t44668[] = {P15_24578}; call(G.all2_2431, undefined, t44668, uint32_t(1)); }))) {
(void)({ const Value t44669 = P15_24578; ({ const Value t44670[] = {listed({listed({listed({Value((x_24580 - 0.8)), Value((up6_24581 + 0.5))}), listed({Value((x_24580 + 0.8)), Value((up6_24581 + 0.5))})}), listed({listed({Value((x_24580 - 0.8)), Value((up6_24581 + 1.0))}), listed({Value((x_24580 + 0.8)), Value((up6_24581 + 1.0))})})}), ({ const Value t44671 = K_24577; ({ const Value t44672[] = {G.BLACK9_2426, Value(0.2)}; invoke(t44671, NM(263), SITE(28466), t44672, uint32_t(2)); }); }), Value(0.7)}; invoke(t44669, NM(276), SITE(28467), t44670, uint32_t(3)); }); });
}
return undefined;
}
// eyes 74514
Value f2766(Value K_24714, Value q2_24715, Value T5_24716, double r_24717, double h4_24718) { Globals& G = *now_; 
Value see3_24719 = ({ const Value t44919 = get(K_24714, NM(192), SITE(28626)); ({ const Value t44920[] = {({ const Value t44921 = T5_24716; ({ const Value t44922[] = {Value(89.0)}; invoke(t44921, NM(158), SITE(28627), t44922, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t44919, NM(132), SITE(28628), t44920, uint32_t(4)); }); });
if (less(see3_24719, Value(0.01), 0)) {
return undefined;
}
{ double j_24720 = 0.0;
for (; (j_24720 < 2.0); (j_24720 = (j_24720 + 1.0))) {
{
Value P15_24721 = ({ const Value t44924[] = {K_24714, ({ Value t44927 = get(q2_24715, NM(78), SITE(28629)); add(t44927, Value(((r_24717 * (num(({ const Value t44925 = T5_24716; ({ const Value t44926[] = {Value((90.0 + j_24720))}; invoke(t44925, NM(158), SITE(28630), t44926, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_24715, NM(139), SITE(28631))}; call(G.spot_2430, undefined, t44924, uint32_t(3)); });
if ((std::sin(({ double t44928 = (num(get(K_24714, NM(154), SITE(28632))) * 0.7); (t44928 + (j_24720 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t44929(listed({Value(0.0), Value(0.14)})); t44929.next();) { Value a2_24722 = t44929.now();
{
(void)({ Value t44933 = get(K_24714, NM(160), SITE(28634)); ({ const Value t44932 = ({ const Value t44930 = K_24714; ({ const Value t44931[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_24719)))}; invoke(t44930, NM(263), SITE(28633), t44931, uint32_t(2)); }); }); set(t44933, NM(27), t44932, SITE(28635)); t44932; }); });
(void)({ const Value t44934 = get(K_24714, NM(160), SITE(28636)); ({ const Value t44935[] = {({ const Value t44936 = P15_24721; ({ const Value t44937[] = {a2_24722}; invoke(t44936, NM(114), SITE(28637), t44937, uint32_t(1)); }); }), ({ const Value t44938 = P15_24721; ({ const Value t44939[] = {Value(h4_24718)}; invoke(t44938, NM(271), SITE(28638), t44939, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t44934, NM(46), SITE(28639), t44935, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// hall5 76390
Value f2835(double a2_25247, double b_25248, double h4_25249, double n3_25250, Value P15_25222, Value K_25221, Value L3_25229, Value r_25223, bool big3_25235, Value mat5_25224, Value q22_25233, Value i_25225) { Globals& G = *now_; 
(void)({ const Value t46076 = P15_25222; ({ const Value t46077[] = {Value(a2_25247), Value(0.15), Value(b_25248), Value(h4_25249), ({ const Value t46078 = K_25221; ({ const Value t46079[] = {({ const Value t46080 = K_25221; ({ const Value t46081[] = {({ const Value t46082 = L3_25229; ({ const Value t46083[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t46082, NM(297), SITE(29334), t46083, uint32_t(1)); }); }), G.WARM13_2473, Value(({ double t46088 = (0.72 * num(get(L3_25229, NM(224), SITE(29335)))); (t46088 * num(({ const Value t46084 = L3_25229; ({ const Value t46085[] = {({ const Value t46086[] = {Value((30.0 + n3_25250))}; call(r_25223, undefined, t46086, uint32_t(1)); }), ({ const Value t46087[] = {Value((33.0 + n3_25250))}; call(r_25223, undefined, t46087, uint32_t(1)); })}; invoke(t46084, NM(299), SITE(29336), t46085, uint32_t(2)); }); }))); }))}; invoke(t46080, NM(264), SITE(29337), t46081, uint32_t(3)); }); })}; invoke(t46078, NM(263), SITE(29338), t46079, uint32_t(1)); }); })}; invoke(t46076, NM(113), SITE(29339), t46077, uint32_t(5)); }); });
if (big3_25235) {
{
(void)({ const Value t46089 = P15_25222; ({ const Value t46090[] = {Value(a2_25247), Value(0.15), Value((b_25248 * 0.16)), Value(h4_25249), ({ const Value t46091[] = {({ const Value t46092 = q22_25233; ({ const Value t46093[] = {Value(function(w2836, "", 1, {}, 2))}; invoke(t46092, NM(16), SITE(29340), t46093, uint32_t(1)); }); })}; call(mat5_25224, undefined, t46091, uint32_t(1)); })}; invoke(t46089, NM(113), SITE(29341), t46090, uint32_t(5)); }); });
(void)({ const Value t46094 = P15_25222; ({ const Value t46095[] = {Value((a2_25247 + (b_25248 * 0.84))), Value(0.15), Value((b_25248 * 0.16)), Value(h4_25249), ({ const Value t46096[] = {({ const Value t46097 = q22_25233; ({ const Value t46098[] = {Value(function(w2837, "", 1, {}, 2))}; invoke(t46097, NM(16), SITE(29342), t46098, uint32_t(1)); }); })}; call(mat5_25224, undefined, t46096, uint32_t(1)); })}; invoke(t46094, NM(113), SITE(29343), t46095, uint32_t(5)); }); });
{ double e_25253 = 0.0;
for (; (e_25253 < 3.0); (e_25253 = (e_25253 + 1.0))) {
(void)({ const Value t46100 = P15_25222; ({ const Value t46101[] = {Value((a2_25247 + (b_25248 * (0.24 + (0.2 * e_25253))))), Value(0.2), Value((b_25248 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t46102[] = {i_25225, Value(e_25253), Value(n3_25250)}; call(G.hash_260, undefined, t46102, uint32_t(3)); }))))), ({ const Value t46103[] = {({ Value t46104 = G.CLOTHS_2477; element(t46104, Jmod(double(i32(num(add(Value(((e_25253 * 3.0) + n3_25250)), i_25225))) & i32(1023.0)), 10.0)); })}; call(mat5_25224, undefined, t46103, uint32_t(1)); }), Value(false)}; invoke(t46100, NM(113), SITE(29344), t46101, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// r 77247
Value f2892(double n3_25624, Value sd_25588, Value k_25621) { Globals& G = *now_; 
return ({ const Value t46862[] = {sd_25588, Value((1920.0 + n3_25624)), k_25621}; call(G.hash_260, undefined, t46862, uint32_t(3)); });
}
// r 79312
Value f2939(Value e_26074, Value sd_26053, Value z_26041, Box* i_26065) { Globals& G = *now_; 
return ({ const Value t47798[] = {sd_26053, add(add(Value(2310.0), z_26041), e_26074), i_26065->v}; call(G.hash_260, undefined, t47798, uint32_t(3)); });
}
Value w2939(const Call& c) { (void)c; const Value sd_26053 = c.fn->held_()[0]; const Value z_26041 = c.fn->held_()[1]; Box* i_26065 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2939(c[0], sd_26053, z_26041, i_26065)); }
// f3 81094
double f2995(double j_26575, Value D10_26547, Value sd_26542, Value n3_26529, Value i0_26531, Value dx_26534, Value z_26530, Value S37_26548) { Globals& G = *now_; 
return (less(element(D10_26547, j_26575), Value(40.0), 1) ? ({ double t48895 = (Jmax(0.0, (num(({ const Value t48893[] = {sd_26542, add(Value(2520.0), n3_26529), Value(({ double t48894 = (num(add(i0_26531, Value(j_26575))) * num(dx_26534)); (t48894 / (num(z_26530) * 0.021)); }))}; call(G.noise_261, undefined, t48893, uint32_t(3)); })) - 0.22)) * 46.0); (t48895 * num(element(S37_26548, j_26575))); }) : 0.0);
}
// canal 85435
Value f3048(Value K_27085) { Globals& G = *now_; 
const Value t49967 = K_27085; needObject(t49967); Value c2_27086 = get(t49967, NM(160), SITE(31512)); Value css12_27087 = get(t49967, NM(263), SITE(31513)); Value mixc17_27088 = get(t49967, NM(264), SITE(31514)); Value L3_27089 = get(t49967, NM(192), SITE(31515)); Value PX_27090 = get(t49967, NM(323), SITE(31516)); Value PY_27091 = get(t49967, NM(324), SITE(31517)); Value world_27092 = get(t49967, NM(150), SITE(31518)); Value box10_27093 = get(t49967, NM(113), SITE(31519)); Value right_27094 = get(t49967, NM(327), SITE(31520)); Value f3_27095 = get(t49967, NM(202), SITE(31521)); Value dz_27096 = get(t49967, NM(314), SITE(31522)); double st4_27097 = 8.0; double z1_27098 = 79.0; double z0_27099 = 56.5; double m3_27100 = (num(f3_27095) / num(add(Value(z1_27098), dz_27096))); double a2_27101 = (std::floor((({ Value t49970 = get(K_27085, NM(78), SITE(31523)); (num(t49970) - (({ Value t49969 = ({ const Value t49968[] = {get(K_27085, NM(78), SITE(31524)), Value(z1_27098)}; call(PX_27090, undefined, t49968, uint32_t(2)); }); (num(t49969) - num(get(box10_27093, NM(7), SITE(31525)))); }) / m3_27100)); }) / st4_27097)) - 2.0); double b_27102 = (std::ceil((num(({ Value t49972 = get(K_27085, NM(78), SITE(31526)); add(t49972, Value(((num(right_27094) - num(({ const Value t49971[] = {get(K_27085, NM(78), SITE(31527)), Value(z1_27098)}; call(PX_27090, undefined, t49971, uint32_t(2)); }))) / m3_27100))); })) / st4_27097)) + 2.0);
Box* l_27105 = box(Value(array()));
Value water5_27106 = (truthy(get(L3_27089, NM(347), SITE(31531))) ? ({ const Value t49973[] = {get(L3_27089, NM(303), SITE(31528)), get(L3_27089, NM(13), SITE(31529)), Value(0.35)}; call(mixc17_27088, undefined, t49973, uint32_t(3)); }) : get(L3_27089, NM(303), SITE(31530)));

{ double i_27115 = a2_27101;
for (; (i_27115 <= b_27102); (i_27115 = (i_27115 + 1.0))) {
{
double X_27116 = (i_27115 * st4_27097);
if (f3050(X_27116, K_27085)) {
(void)({ const Value t49975 = l_27105->v; ({ const Value t49976[] = {Value(X_27116)}; invoke(t49975, NM(2), SITE(31532), t49976, uint32_t(1)); }); });
} else {
(void)f3051(l_27105, c2_27086, PX_27090, z1_27098, PY_27091, z0_27099, css12_27087, mixc17_27088, water5_27106, L3_27089, K_27085, world_27092);
}
}
} }
(void)f3051(l_27105, c2_27086, PX_27090, z1_27098, PY_27091, z0_27099, css12_27087, mixc17_27088, water5_27106, L3_27089, K_27085, world_27092);
(void)({ const Value t49977 = c2_27086; invoke(t49977, NM(180), SITE(31533), nullptr, uint32_t(0)); });
{ double e_27117 = 0.0;
for (; (e_27117 < 3.0); (e_27117 = (e_27117 + 1.0))) {
{
double z_27118 = (75.0 - (e_27117 * 6.0)); double m22_27119 = (num(f3_27095) / num(add(Value(z_27118), dz_27096)));
{ double i_27120 = (a2_27101 * 3.0);
for (; (i_27120 <= (b_27102 * 3.0)); (i_27120 = (i_27120 + 1.0))) {
{
double X_27121 = ((num(({ double t49981 = i_27120; add(Value(t49981), ({ const Value t49980[] = {get(world_27092, NM(137), SITE(31534)), Value((1680.0 + e_27117)), Value(i_27120)}; call(G.hash_260, undefined, t49980, uint32_t(3)); })); })) * st4_27097) / 3.0); Value n3_27122 = ({ const Value t49982[] = {get(world_27092, NM(137), SITE(31535)), Value((1683.0 + e_27117)), Value((X_27121 / 26.0))}; call(G.noise_261, undefined, t49982, uint32_t(3)); });
if ((less(n3_27122, Value(0.12), 0) || !f3050(X_27121, K_27085))) {
continue;
}
Value x_27123 = ({ const Value t49983[] = {Value(X_27121), Value(z_27118)}; call(PX_27090, undefined, t49983, uint32_t(2)); }); Value y_27124 = ({ const Value t49984[] = {f3049(Value(X_27121), K_27085, world_27092), Value(z_27118)}; call(PY_27091, undefined, t49984, uint32_t(2)); }); double w_27125 = ((0.3 + (0.3 * num(({ const Value t49985[] = {get(world_27092, NM(137), SITE(31536)), Value(1686.0), Value(i_27120), Value(e_27117)}; call(G.hash_260, undefined, t49985, uint32_t(4)); })))) * m22_27119);
(void)({ const Value t49986 = c2_27086; ({ const Value t49987[] = {add(x_27123, Value(w_27125)), y_27124}; invoke(t49986, NM(187), SITE(31537), t49987, uint32_t(2)); }); });
(void)({ const Value t49988 = c2_27086; ({ const Value t49989[] = {x_27123, y_27124, Value(w_27125), Value(Jmax(0.7, (w_27125 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t49988, NM(181), SITE(31538), t49989, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t49994 = ({ const Value t49990[] = {({ const Value t49991[] = {({ const Value t49992 = L3_27089; ({ const Value t49993[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t49992, NM(297), SITE(31539), t49993, uint32_t(1)); }); }), get(L3_27089, NM(79), SITE(31540)), Value(0.15)}; call(mixc17_27088, undefined, t49991, uint32_t(3)); })}; call(css12_27087, undefined, t49990, uint32_t(1)); }); set(c2_27086, NM(27), t49994, SITE(31541)); t49994; });
(void)({ const Value t49995 = c2_27086; invoke(t49995, NM(182), SITE(31542), nullptr, uint32_t(0)); });
return undefined;
}
// domes 85480
Value f3053(Value K_27126, Value n3_27127, Value z_27128, Value i0_27129, Value N8_27130, Value x02_27131, Value dx_27132, Value SP_27133, Value Y_27134) { Globals& G = *now_; 
const Value t50042 = K_27126; needObject(t50042); Value c2_27135 = get(t50042, NM(160), SITE(31568)); Value css12_27136 = get(t50042, NM(263), SITE(31569)); Value L3_27137 = get(t50042, NM(192), SITE(31570)); Value f3_27138 = get(t50042, NM(202), SITE(31571)); Value dz_27139 = get(t50042, NM(314), SITE(31572)); Value world_27140 = get(t50042, NM(150), SITE(31573)); Value land2_27141 = get(t50042, NM(79), SITE(31574)); double m3_27142 = (num(f3_27138) / num(add(z_27128, dz_27139))); Value G17_27143 = element(G.DOME_2785, z_27128); Value col_27144 = ({ const Value t50043 = K_27126; ({ const Value t50044[] = {z_27128, ({ const Value t50045 = L3_27137; ({ const Value t50046[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t50045, NM(297), SITE(31575), t50046, uint32_t(1)); }); })}; invoke(t50043, NM(313), SITE(31576), t50044, uint32_t(2)); }); }); double a2_27145 = (std::floor(((num(i0_27129) * num(dx_27132)) / num(G17_27143))) - 1.0); double b_27146 = (std::ceil(((num(add(i0_27129, N8_27130)) * num(dx_27132)) / num(G17_27143))) + 1.0);
(void)({ const double t50047 = 0.8; set(c2_27135, NM(183), Value(t50047), SITE(31577)); t50047; });
{ Box* i_27147 = box(Value(a2_27145));
for (bool t50048 = false;; t50048 = true) { if (t50048) { i_27147 = box(i_27147->v); (i_27147->v = Value((num(i_27147->v) + 1.0)));
 } if (!less(i_27147->v, Value(b_27146), 2)) break;
{

if (less(f3054(0.0, world_27140, n3_27127, i_27147), Value(0.52), 1)) {
continue;
}
double X_27149 = (num(({ Value t50049 = i_27147->v; add(t50049, f3054(1.0, world_27140, n3_27127, i_27147)); })) * num(G17_27143));
if (less(({ const Value t50050[] = {K_27126, Value(X_27149), TX(2121)}; call(G.share5_2783, undefined, t50050, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_27150 = (num(G17_27143) * (0.16 + (0.26 * num(f3054(2.0, world_27140, n3_27127, i_27147))))); double H6_27151 = (less(z_27128, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3054(3.0, world_27140, n3_27127, i_27147))))); double k_27152 = Jmax(10.0, Jround(((W9_27150 * 2.0) / 5.0))); Value y_27153 = add(({ const Value t50051 = K_27126; ({ const Value t50052[] = {({ Value t50055 = get(element(get(land2_27141, NM(775), SITE(31578)), n3_27127), NM(203), SITE(31579)); element(t50055, ({ const Value t50053 = land2_27141; ({ const Value t50054[] = {n3_27127, f3_27138, Value(Jround((X_27149 / num(dx_27132))))}; invoke(t50053, NM(1417), SITE(31580), t50054, uint32_t(3)); }); })); }), z_27128}; invoke(t50051, NM(324), SITE(31581), t50052, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t50058 = ({ const Value t50056 = K_27126; ({ const Value t50057[] = {Value((X_27149 + W9_27150)), z_27128}; invoke(t50056, NM(323), SITE(31582), t50057, uint32_t(2)); }); }); less(t50058, get(get(K_27126, NM(113), SITE(31583)), NM(7), SITE(31584)), 0); }) || ({ Value t50061 = ({ const Value t50059 = K_27126; ({ const Value t50060[] = {Value((X_27149 - W9_27150)), z_27128}; invoke(t50059, NM(323), SITE(31585), t50060, uint32_t(2)); }); }); less(t50061, get(K_27126, NM(327), SITE(31586)), 1); }))) {
continue;
}
(void)({ const Value t50062 = c2_27135; invoke(t50062, NM(180), SITE(31587), nullptr, uint32_t(0)); });
(void)({ const Value t50063 = c2_27135; ({ const Value t50064[] = {({ const Value t50065 = K_27126; ({ const Value t50066[] = {Value((X_27149 - W9_27150)), z_27128}; invoke(t50065, NM(323), SITE(31588), t50066, uint32_t(2)); }); }), y_27153}; invoke(t50063, NM(187), SITE(31589), t50064, uint32_t(2)); }); });
{ double e_27155 = 0.0;
for (; (e_27155 <= k_27152); (e_27155 = (e_27155 + 1.0))) {
{
double u_27156 = (((e_27155 / k_27152) * 2.0) - 1.0); double h4_27157 = ({ double t50069 = ((H6_27151 * (1.0 - ((u_27156 * u_27156) * 0.82))) * (0.72 + (0.28 * num(({ const Value t50068[] = {i_27147->v, Value(e_27155), n3_27127}; call(G.hash_260, undefined, t50068, uint32_t(3)); }))))); (t50069 * (truthy(double(i32(e_27155) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t50070 = c2_27135; ({ const Value t50071[] = {({ const Value t50072 = K_27126; ({ const Value t50073[] = {Value((X_27149 + (u_27156 * W9_27150))), z_27128}; invoke(t50072, NM(323), SITE(31590), t50073, uint32_t(2)); }); }), Value((num(y_27153) - (h4_27157 * m3_27142)))}; invoke(t50070, NM(186), SITE(31591), t50071, uint32_t(2)); }); });
}
} }
(void)({ const Value t50074 = c2_27135; ({ const Value t50075[] = {({ const Value t50076 = K_27126; ({ const Value t50077[] = {Value((X_27149 + W9_27150)), z_27128}; invoke(t50076, NM(323), SITE(31592), t50077, uint32_t(2)); }); }), y_27153}; invoke(t50074, NM(186), SITE(31593), t50075, uint32_t(2)); }); });
(void)({ const Value t50078 = c2_27135; invoke(t50078, NM(185), SITE(31594), nullptr, uint32_t(0)); });
(void)({ const Value t50082 = ({ const Value t50079[] = {(less(f3054(4.0, world_27140, n3_27127, i_27147), Value(0.4), 0) ? ({ const Value t50080 = K_27126; ({ const Value t50081[] = {col_27144, get(L3_27137, NM(79), SITE(31595)), Value(0.2)}; invoke(t50080, NM(264), SITE(31596), t50081, uint32_t(3)); }); }) : col_27144)}; call(css12_27136, undefined, t50079, uint32_t(1)); }); set(c2_27135, NM(27), t50082, SITE(31597)); t50082; });
(void)({ const Value t50083 = c2_27135; invoke(t50083, NM(182), SITE(31598), nullptr, uint32_t(0)); });
(void)({ const Value t50089 = ({ const Value t50084[] = {({ const Value t50085 = K_27126; ({ const Value t50086[] = {get(K_27126, NM(49), SITE(31599)), get(L3_27137, NM(303), SITE(31600)), Value((num(({ const Value t50087 = K_27126; ({ const Value t50088[] = {z_27128}; invoke(t50087, NM(319), SITE(31601), t50088, uint32_t(1)); }); })) * 0.8))}; invoke(t50085, NM(264), SITE(31602), t50086, uint32_t(3)); }); }), Value(0.5)}; call(css12_27136, undefined, t50084, uint32_t(2)); }); set(c2_27135, NM(179), t50089, SITE(31603)); t50089; });
(void)({ const Value t50090 = c2_27135; invoke(t50090, NM(184), SITE(31604), nullptr, uint32_t(0)); });
if ((less(z_27128, Value(1000.0), 0) && less(get(L3_27137, NM(293), SITE(31605)), Value(0.05), 1))) {
{
(void)({ const Value t50091 = c2_27135; invoke(t50091, NM(180), SITE(31606), nullptr, uint32_t(0)); });
{ double e_27158 = 1.0;
for (; (e_27158 < k_27152); (void)(e_27158 = (e_27158 + 2.0))) {
{
double u_27159 = (((e_27158 / k_27152) * 2.0) - 1.0); Value x_27160 = ({ const Value t50093 = K_27126; ({ const Value t50094[] = {Value((X_27149 + (u_27159 * W9_27150))), z_27128}; invoke(t50093, NM(323), SITE(31607), t50094, uint32_t(2)); }); }); double h4_27161 = ((H6_27151 * (1.0 - ((u_27159 * u_27159) * 0.82))) * m3_27142);
(void)({ const Value t50095 = c2_27135; ({ const Value t50096[] = {x_27160, y_27153}; invoke(t50095, NM(187), SITE(31608), t50096, uint32_t(2)); }); });
(void)({ const Value t50097 = c2_27135; ({ const Value t50098[] = {x_27160, Value((num(y_27153) - (h4_27161 * 0.55)))}; invoke(t50097, NM(186), SITE(31609), t50098, uint32_t(2)); }); });
}
} }
(void)({ const Value t50104 = ({ const Value t50099[] = {({ const Value t50100 = K_27126; ({ const Value t50101[] = {({ const Value t50102 = L3_27137; ({ const Value t50103[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t50102, NM(297), SITE(31610), t50103, uint32_t(1)); }); }), get(L3_27137, NM(79), SITE(31611)), Value(0.3)}; invoke(t50100, NM(264), SITE(31612), t50101, uint32_t(3)); }); }), Value(0.55)}; call(css12_27136, undefined, t50099, uint32_t(2)); }); set(c2_27135, NM(179), t50104, SITE(31613)); t50104; });
(void)({ const Value t50105 = c2_27135; invoke(t50105, NM(184), SITE(31614), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 91178
Value w3170(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_28198 = c.fn->held_()[0];  Value e_28201 = c[0]; 
return ({ Obj* t52549 = object(3); copyInto(t52549, e_28201); t52549->put(NM(896), ({ const Value t52550[] = {Value(((num(get(e_28201, NM(54), SITE(33004))) - num(s2_28198)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_256, undefined, t52550, uint32_t(3)); })); t52549->put(NM(1049), Value(({ Value t52551 = get(e_28201, NM(1049), SITE(33005)); (num(t52551) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_28201, NM(54), SITE(33006))) - num(s2_28198)))) / 8.0)))); }))); Value{t52549}; });
}
// r 92731
Value f3200(double n3_28416, Value Q6_28404, double z_28405, Box* i_28411) { Globals& G = *now_; 
return ({ const Value t52944[] = {get(Q6_28404, NM(137), SITE(33286)), Value((7140.0 + n3_28416)), Value(double(i32(z_28405) | i32(0.0))), i_28411->v}; call(G.hash_260, undefined, t52944, uint32_t(4)); });
}
// lockPanels 95442
Value f3448(Value q2_30133) { Globals& G = *now_; 
Value l_30134 = Value(array());
{ Box* i_30135 = box(Value(0.0));
for (bool t56926 = false;; t56926 = true) { if (t56926) { i_30135 = box(i_30135->v); (i_30135->v = Value((num(i_30135->v) + 1.0)));
 } if (!({ Value t56927 = i_30135->v; less(t56927, get(q2_30133, NM(1623), SITE(35710)), 0); })) break;
{
Value x02_30136 = ({ Value t56928 = get(q2_30133, NM(1622), SITE(35711)); element(t56928, i_30135->v); }); Value x12_30137 = ({ Value t56929 = get(q2_30133, NM(1622), SITE(35712)); element(t56929, add(i_30135->v, Value(1.0))); }); double n3_30138 = Jround(({ double t56930 = (num(x12_30137) - num(x02_30136)); (t56930 / G.P12_3093); })); double W9_30139 = ((num(x12_30137) - num(x02_30136)) / n3_30138);
{ double j_30140 = 0.0;
for (; (j_30140 < n3_30138); (j_30140 = (j_30140 + 1.0))) {
{
Value k_30141 = ({ const Value t56932[] = {q2_30133, i_30135->v, Value(j_30140)}; call(G.panelAt_3108, undefined, t56932, uint32_t(3)); }); double raw_30142 = ({ double t56939 = Jmod(num(({ Value t56935 = ({ Value t56934 = ({ const Value t56933[] = {q2_30133}; call(G.sum2_3109, undefined, t56933, uint32_t(1)); }); add(t56934, Value((num(i_30135->v) * 5.0))); }); add(t56935, Value(j_30140)); })), 8.0); (t56939 + (!equal(k_30141, TX(2242)) ? 0.0 : (equal(({ Value t56937; t56937 = ({ const Value t56938 = get(q2_30133, NM(1621), SITE(35714)); if (t56938.none()) goto L56936; get(t56938, NM(57), SITE(35715)); }); L56936: t56937; }), TX(1868)) ? 8.0 : (less(get(q2_30133, NM(115), SITE(35713)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_30143 = num((equal(k_30141, TX(2243)) ? i_30135->v : Value(((equal(k_30141, TX(2242)) || equal(k_30141, TX(2262))) ? raw_30142 : (equal(k_30141, TX(2267)) ? Jmod(raw_30142, 2.0) : (equal(k_30141, TX(2266)) ? Jmod(raw_30142, 5.0) : 0.0))))));
(void)({ const Value t56940 = l_30134; ({ const Value t56941[] = {made(SHAPE(539), {i_30135->v, Value(j_30140), add(x02_30136, Value(((j_30140 + 0.5) * W9_30139))), Value(W9_30139), k_30141, glue({k_30141, TX(333), Value(sd_30143)}), Value(function(w3449, "paint", 1, {k_30141, Value(sd_30143), q2_30133, Value(reinterpret_cast<uint64_t>(i_30135), 0)}, 2))})}; invoke(t56940, NM(2), SITE(35716), t56941, uint32_t(1)); }); });
}
} }
}
} }
return l_30134;
}
// r 97274
Value f3511(Value n3_30605, Value world_30581, Box* i_30600) { Globals& G = *now_; 
return ({ const Value t57902[] = {get(world_30581, NM(137), SITE(36333)), add(Value(3700.0), n3_30605), i_30600->v}; call(G.hash_260, undefined, t57902, uint32_t(3)); });
}
Value w3511(const Call& c) { (void)c; const Value world_30581 = c.fn->held_()[0]; Box* i_30600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3511(c[0], world_30581, i_30600)); }
// paddies2 98228
Value f3530(Value K_30719, Value n3_30720, Value z_30721, Value i0_30722, Value N8_30723, Value x02_30724, Value dx_30725, Value SP_30726, Value Y_30727) { Globals& G = *now_; 
const Value t58191 = K_30719; needObject(t58191); Value c2_30728 = get(t58191, NM(160), SITE(36516)); Value L3_30729 = get(t58191, NM(192), SITE(36517)); Value css12_30730 = get(t58191, NM(263), SITE(36518)); Value mixc17_30731 = get(t58191, NM(264), SITE(36519)); Value world_30732 = get(t58191, NM(150), SITE(36520)); Value land2_30733 = get(t58191, NM(79), SITE(36521)); Value PX_30734 = get(t58191, NM(323), SITE(36522)); Value PY_30735 = get(t58191, NM(324), SITE(36523)); Value tone3_30736 = get(t58191, NM(313), SITE(36524)); Value W9_30737 = element(G.PLOT2_3288, z_30721); Value z2_30738 = ({ Value t58192 = G.ROWS5_3228; element(t58192, add(n3_30720, Value(1.0))); }); Value sd_30739 = get(world_30732, NM(137), SITE(36525)); Value d0_30740 = ({ const Value t58193[] = {K_30719}; call(G.dayOf2_3230, undefined, t58193, uint32_t(1)); }); double dx2_30741 = ({ double t58194 = (num(get(K_30719, NM(1506), SITE(36526))) * num(z2_30738)); (t58194 / num(get(K_30719, NM(202), SITE(36527)))); }); Value bunds_30744 = Value(array()); Value rows4_30745 = Value(object()); double m3_30746 = ({ Value t58195 = get(K_30719, NM(202), SITE(36528)); (num(t58195) / num(add(z2_30738, get(K_30719, NM(314), SITE(36529))))); }); bool white2_30747 = less(get(K_30719, NM(358), SITE(36530)), Value(0.35), 1);
{ Box* i_30752 = box(Value((std::floor(((num(i0_30722) * num(dx_30725)) / num(W9_30737))) - 1.0))); double b_30753 = (std::ceil(((num(add(i0_30722, N8_30723)) * num(dx_30725)) / num(W9_30737))) + 1.0);
for (bool t58196 = false;; t58196 = true) { if (t58196) { i_30752 = box(i_30752->v); (i_30752->v = Value((num(i_30752->v) + 1.0)));
 } if (!less(i_30752->v, Value(b_30753), 2)) break;
{
double X_30755 = (num(({ Value t58197 = i_30752->v; add(t58197, Value((0.1 * num(f3533(9.0, sd_30739, i_30752, n3_30720))))); })) * num(W9_30737)); double xb_30756 = (num(({ Value t58199 = add(i_30752->v, Value(1.0)); add(t58199, Value((0.1 * num(({ const Value t58198[] = {sd_30739, Value(3409.0), add(i_30752->v, Value(1.0)), n3_30720}; call(G.hash_260, undefined, t58198, uint32_t(4)); }))))); })) * num(W9_30737)); Value kind3_30757 = ({ const Value t58200 = world_30732; ({ const Value t58201[] = {Value(((X_30755 + xb_30756) / 2.0)), Value(function(w3534, "", 1, {}, 2))}; invoke(t58200, NM(329), SITE(36531), t58201, uint32_t(2)); }); });
if ((((less(kind3_30757, Value(0.75), 0) || less(f3533(0.0, sd_30739, i_30752, n3_30720), Value(0.9), 1)) || less(({ const Value t58202 = land2_30733; ({ const Value t58203[] = {Value(X_30755), z_30721}; invoke(t58202, NM(333), SITE(36532), t58203, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t58209 = ({ Value t58208 = ({ const Value t58204 = land2_30733; ({ const Value t58205[] = {Value(((X_30755 + xb_30756) / 2.0)), z_30721}; invoke(t58204, NM(54), SITE(36533), t58205, uint32_t(2)); }); }); (num(t58208) - num(({ const Value t58206 = world_30732; ({ const Value t58207[] = {Value(X_30755)}; invoke(t58206, NM(42), SITE(36534), t58207, uint32_t(1)); }); }))); }); (t58209 > (5.0 + (3.0 * num(f3533(8.0, sd_30739, i_30752, n3_30720))))); }))) {
continue;
}
Value l1_30758 = ({ const Value t58210[] = {Value(X_30755), z_30721}; call(PX_30734, undefined, t58210, uint32_t(2)); }); Value r12_30759 = ({ const Value t58211[] = {Value(xb_30756), z_30721}; call(PX_30734, undefined, t58211, uint32_t(2)); }); Value l2_30760 = ({ const Value t58212[] = {Value(X_30755), z2_30738}; call(PX_30734, undefined, t58212, uint32_t(2)); }); Value r22_30761 = ({ const Value t58213[] = {Value(xb_30756), z2_30738}; call(PX_30734, undefined, t58213, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_30759), num(r22_30761))), get(get(K_30719, NM(113), SITE(36535)), NM(7), SITE(36536)), 0) || less(Value(Jmin(num(l1_30758), num(l2_30760))), get(K_30719, NM(327), SITE(36537)), 1))) {
continue;
}
Value ya_30762 = f3531(X_30755, dx_30725, i0_30722, N8_30723, Y_30727); Value yb_30763 = f3531(xb_30756, dx_30725, i0_30722, N8_30723, Y_30727); Value yc_30764 = f3532(X_30755, PY_30735, land2_30733, n3_30720, K_30719, dx2_30741, z2_30738); Value yd_30765 = f3532(xb_30756, PY_30735, land2_30733, n3_30720, K_30719, dx2_30741, z2_30738);
if ((less(yc_30764, add(ya_30762, Value(0.8)), 0) && less(yd_30765, add(yb_30763, Value(0.8)), 0))) {
continue;
}

const Value t58215 = listOf(({ const Value t58214[] = {add(d0_30740, Value(((num(f3533(1.0, sd_30739, i_30752, n3_30720)) - 0.5) * 16.0)))}; call(G.crop2_3236, undefined, t58214, uint32_t(1)); })); Value k_30768 = element(t58215, 0.0); Value u_30769 = element(t58215, 1.0);
if (less(f3533(7.0, sd_30739, i_30752, n3_30720), Value(0.1), 0)) {
(void)(k_30768 = TX(2275));
}
bool wet7_30770 = ((equal(k_30768, TX(66)) || equal(k_30768, TX(37))) || ((equal(k_30768, TX(2065)) && less(get(get(K_30719, NM(151), SITE(36538)), NM(520), SITE(36539)), Value(0.5), 1)) && less(f3533(2.0, sd_30739, i_30752, n3_30720), Value(0.4), 0)));
(void)f3536(c2_30728, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765);
if ((wet7_30770 && !white2_30747)) {
{
(void)({ const Value t58217 = ({ const Value t58216[] = {K_30719}; call(G.sheen_2546, undefined, t58216, uint32_t(1)); }); set(c2_30728, NM(27), t58217, SITE(36540)); t58217; });
(void)({ const Value t58218 = c2_30728; invoke(t58218, NM(182), SITE(36541), nullptr, uint32_t(0)); });
if (equal(k_30768, TX(37))) {
{
(void)({ const Value t58223 = ({ const Value t58219[] = {({ const Value t58220[] = {z_30721, ({ const Value t58221 = L3_30729; ({ const Value t58222[] = {listed({Value(120.0), Value(144.0), Value(85.0)})}; invoke(t58221, NM(297), SITE(36542), t58222, uint32_t(1)); }); })}; call(tone3_30736, undefined, t58220, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_30769))))}; call(css12_30730, undefined, t58219, uint32_t(2)); }); set(c2_30728, NM(27), t58223, SITE(36543)); t58223; });
(void)({ const Value t58224 = c2_30728; invoke(t58224, NM(182), SITE(36544), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_30775 = (equal(k_30768, TX(2275)) ? listed({Value(108.0), Value(124.0), Value(80.0)}) : (equal(k_30768, TX(44)) ? ({ const Value t58225[] = {({ const Value t58226[] = {listed({Value(135.0), Value(159.0), Value(94.0)}), listed({Value(98.0), Value(122.0), Value(69.0)}), ({ const Value t58227[] = {u_30769, Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t58227, uint32_t(3)); })}; call(mixc17_30731, undefined, t58226, uint32_t(3)); }), listed({Value(143.0), Value(154.0), Value(92.0)}), Value(({ double t58229 = (num(({ const Value t58228[] = {u_30769, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t58228, uint32_t(3)); })) * 0.7); (t58229 + (num(f3533(3.0, sd_30739, i_30752, n3_30720)) * 0.12)); }))}; call(mixc17_30731, undefined, t58225, uint32_t(3)); }) : (equal(k_30768, TX(2064)) ? ({ const Value t58230[] = {listed({Value(157.0), Value(161.0), Value(96.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t58231[] = {add(u_30769, Value((0.3 * (num(f3533(3.0, sd_30739, i_30752, n3_30720)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t58231, uint32_t(3)); })}; call(mixc17_30731, undefined, t58230, uint32_t(3)); }) : ({ const Value t58232[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3533(4.0, sd_30739, i_30752, n3_30720)}; call(mixc17_30731, undefined, t58232, uint32_t(3)); }))));
(void)({ const Value t58239 = ({ const Value t58233[] = {({ const Value t58234[] = {z_30721, ({ const Value t58235 = K_30719; ({ const Value t58236[] = {({ const Value t58237 = L3_30729; ({ const Value t58238[] = {q2_30775}; invoke(t58237, NM(297), SITE(36545), t58238, uint32_t(1)); }); }), Value(1.0)}; invoke(t58235, NM(310), SITE(36546), t58236, uint32_t(2)); }); })}; call(tone3_30736, undefined, t58234, uint32_t(2)); })}; call(css12_30730, undefined, t58233, uint32_t(1)); }); set(c2_30728, NM(27), t58239, SITE(36547)); t58239; });
(void)({ const Value t58240 = c2_30728; invoke(t58240, NM(182), SITE(36548), nullptr, uint32_t(0)); });
}
}
if (((less(z_30721, Value(260.0), 2) && less(get(L3_30729, NM(293), SITE(36549)), Value(0.05), 1)) && !white2_30747)) {
{
Value e1_30776 = ({ const Value t58241[] = {Value(Jround(({ double t58242 = (num(r22_30761) - num(l2_30760)); (t58242 / (equal(k_30768, TX(37)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp4_256, undefined, t58241, uint32_t(3)); }); Value G17_30777 = ({ const Value t58244 = rows4_30745; const Value t58245 = k_30768; Value t58243 = element(t58244, t58245); if (!truthy(t58243)) { t58243 = made(SHAPE(546), {({ Value t58246 = made(SHAPE(547), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(79.0), Value(99.0), Value(56.0)}), listed({Value(85.0), Value(101.0), Value(62.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t58246, k_30768); }), Value(array())}); put(t58244, t58245, t58243); } t58243; });
if (!equal(k_30768, TX(66))) {
{ double e_30778 = 1.0;
for (; less(Value(e_30778), e1_30776, 0); (e_30778 = (e_30778 + 1.0))) {
(void)({ const Value t58248 = get(G17_30777, NM(204), SITE(36550)); ({ const Value t58249[] = {listed({f3535((e_30778 / num(e1_30776)), 0.04, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765), f3535(({ double t58250 = (e_30778 / num(e1_30776)); (t58250 + (0.004 * (num(f3533(6.0, sd_30739, i_30752, n3_30720)) - 0.5))); }), 0.97, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)})}; invoke(t58248, NM(2), SITE(36551), t58249, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t58251 = bunds_30744; ({ const Value t58252[] = {listed({f3535(0.0, 0.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765), f3535(0.0, 1.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)}), listed({f3535(0.0, 1.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765), f3535(1.0, 1.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)})}; invoke(t58251, NM(2), SITE(36552), t58252, uint32_t(2)); }); });
}
} }
for (Keys t58253(rows4_30745); t58253.next();) { Value k_30779 = t58253.now();
{
Value q2_30780 = element(rows4_30745, k_30779);
(void)({ const Value t58254 = c2_30728; invoke(t58254, NM(180), SITE(36553), nullptr, uint32_t(0)); });
for (Walk t58255(get(q2_30780, NM(204), SITE(36554))); t58255.next();) { const Value t58256 = listOf(t58255.now()); Value a2_30781 = element(t58256, 0.0); Value b_30782 = element(t58256, 1.0);
{
(void)({ const Value t58257 = c2_30728; ({ const Value t58258[] = {element(a2_30781, 0.0), element(a2_30781, 1.0)}; invoke(t58257, NM(187), SITE(36555), t58258, uint32_t(2)); }); });
(void)({ const Value t58259 = c2_30728; ({ const Value t58260[] = {element(b_30782, 0.0), element(b_30782, 1.0)}; invoke(t58259, NM(186), SITE(36556), t58260, uint32_t(2)); }); });
}
}
if (equal(k_30779, TX(37))) {
(void)({ const Value t58261 = c2_30728; ({ const Value t58262[] = {listed({Value(1.3), Value(2.4)})}; invoke(t58261, NM(708), SITE(36557), t58262, uint32_t(1)); }); });
}
if (equal(k_30779, TX(2065))) {
(void)({ const Value t58263 = c2_30728; ({ const Value t58264[] = {listed({Value(1.6), Value(1.8)})}; invoke(t58263, NM(708), SITE(36558), t58264, uint32_t(1)); }); });
}
(void)({ const Value t58268 = ({ const Value t58265[] = {({ const Value t58266 = L3_30729; ({ const Value t58267[] = {get(q2_30780, NM(726), SITE(36559))}; invoke(t58266, NM(297), SITE(36560), t58267, uint32_t(1)); }); }), Value((equal(k_30779, TX(37)) ? 0.8 : 0.28))}; call(css12_30730, undefined, t58265, uint32_t(2)); }); set(c2_30728, NM(179), t58268, SITE(36561)); t58268; });
(void)({ const double t58269 = (equal(k_30779, TX(37)) ? 1.1 : 0.7); set(c2_30728, NM(183), Value(t58269), SITE(36562)); t58269; });
(void)({ const Value t58270 = c2_30728; invoke(t58270, NM(184), SITE(36563), nullptr, uint32_t(0)); });
(void)({ const Value t58271 = c2_30728; ({ const Value t58272[] = {Value(array())}; invoke(t58271, NM(708), SITE(36564), t58272, uint32_t(1)); }); });
}
}
(void)({ const Value t58273 = c2_30728; invoke(t58273, NM(180), SITE(36565), nullptr, uint32_t(0)); });
for (Walk t58274(bunds_30744); t58274.next();) { const Value t58275 = listOf(t58274.now()); Value a2_30783 = element(t58275, 0.0); Value b_30784 = element(t58275, 1.0);
{
(void)({ const Value t58276 = c2_30728; ({ const Value t58277[] = {element(a2_30783, 0.0), element(a2_30783, 1.0)}; invoke(t58276, NM(187), SITE(36566), t58277, uint32_t(2)); }); });
(void)({ const Value t58278 = c2_30728; ({ const Value t58279[] = {element(b_30784, 0.0), element(b_30784, 1.0)}; invoke(t58278, NM(186), SITE(36567), t58279, uint32_t(2)); }); });
}
}
(void)({ const Value t58287 = ({ const Value t58280[] = {({ const Value t58281[] = {({ const Value t58282[] = {z_30721, ({ const Value t58283 = K_30719; ({ const Value t58284[] = {({ const Value t58285 = L3_30729; ({ const Value t58286[] = {listed({Value(113.0), Value(125.0), Value(79.0)})}; invoke(t58285, NM(297), SITE(36568), t58286, uint32_t(1)); }); }), Value(1.0)}; invoke(t58283, NM(310), SITE(36569), t58284, uint32_t(2)); }); })}; call(tone3_30736, undefined, t58282, uint32_t(2)); }), get(L3_30729, NM(79), SITE(36570)), Value(0.2)}; call(mixc17_30731, undefined, t58281, uint32_t(3)); }), Value(0.95)}; call(css12_30730, undefined, t58280, uint32_t(2)); }); set(c2_30728, NM(179), t58287, SITE(36571)); t58287; });
(void)({ const Value t58289 = ({ const Value t58288[] = {Value((0.42 * m3_30746)), Value(0.8), Value(3.0)}; call(G.clamp4_256, undefined, t58288, uint32_t(3)); }); set(c2_30728, NM(183), t58289, SITE(36572)); t58289; });
(void)({ const Value t58290 = c2_30728; invoke(t58290, NM(184), SITE(36573), nullptr, uint32_t(0)); });
return undefined;
}
// function 98959
Value w3598(const Call& c) { (void)c;   const Value K_31273 = c.fn->held_()[0];  Value __31304 = c[0]; Value e_31305 = c[1]; 
return Value(Jmod(num(add(e_31305, Value(std::floor((num(get(K_31273, NM(154), SITE(37247))) * 3.0))))), 3.0));
}
// function 105147
Value w3853(const Call& c) { (void)c;   const Value r_33282 = c.fn->held_()[0]; Box* m3_33341 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_33263 = c.fn->held_()[2]; Box* i_33281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_33277 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_33279 = c.fn->held_()[5];  Value e_33343 = c[0]; 
return f3852(add(e_33343, Value((40.0 * num(m3_33341->v)))), sd_33263, i_33281, j_33277, side7_33279);
}
// r 105187
Value f3857(Value e_33396, Value sd_33365, Box* i_33378, Box* j_33374, Value side7_33376) { Globals& G = *now_; 
return ({ const Value t64395[] = {sd_33365, add(Value(1690.0), e_33396), ({ double t64396 = (num(i_33378->v) * 128.0); add(Value(t64396), j_33374->v); }), side7_33376}; call(G.hash_260, undefined, t64395, uint32_t(4)); });
}
Value w3857(const Call& c) { (void)c; const Value sd_33365 = c.fn->held_()[0]; Box* i_33378 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33374 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33376 = c.fn->held_()[3]; return Value(f3857(c[0], sd_33365, i_33378, j_33374, side7_33376)); }
// to2 105835
double f4004(Value p_34203, double bx3_34144, double bz_34145) { 
return ({ double t65741 = (num(element(p_34203, 0.0)) * bx3_34144); (t65741 + (num(element(p_34203, 2.0)) * bz_34145)); });
}
// free4 107421
bool f4105(Value e_35048, Value s2_35049, Value list5_34785) { 
return !truthy(({ const Value t67165 = list5_34785; ({ const Value t67166[] = {Value(function(w4106, "", 1, {e_35048, s2_35049}, 2))}; invoke(t67165, NM(56), SITE(41483), t67166, uint32_t(1)); }); }));
}
// function 109882
Value w4169(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35524 = c[0]; Value X_35525 = c[1]; Value h4_35526 = c[2]; 
(void)f4140(X_35525, 0.74, 0.035, out10_35325, L3_35326, R5_35327);
for (Walk t67781(({ const Value t67784 = listed({listed({L3_35326, Value((-1.85))}), listed({Value((-1.85)), R5_35327})}); invoke(t67784, NM(52), SITE(41708), nullptr, uint32_t(0)); })); t67781.next();) { const Value t67782 = listOf(t67781.now()); Value j_35527 = element(t67782, 0.0); const Value t67783 = listOf(element(t67782, 1.0)); Value o0_35528 = element(t67783, 0.0); Value o1_35529 = element(t67783, 1.0);
{
double v_35530 = (0.965 + (0.07 * num(({ const Value t67785[] = {j_35527}; call(h4_35526, undefined, t67785, uint32_t(1)); }))));
(void)({ const Value t67786 = out10_35325; ({ const Value t67787[] = {made(SHAPE(616), {listed({listed({X_35525, o0_35528}), listed({add(X_35525, Value(8.0)), o0_35528}), listed({add(X_35525, Value(8.0)), o1_35529}), listed({X_35525, o1_35529})}), listed({Value(v_35530), Value(v_35530), Value(v_35530)})})}; invoke(t67786, NM(2), SITE(41709), t67787, uint32_t(1)); }); });
if (less(({ const Value t67788[] = {j_35527, Value(1.0)}; call(h4_35526, undefined, t67788, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67793 = add(X_35525, Value((6.0 * num(({ const Value t67789[] = {j_35527, Value(2.0)}; call(h4_35526, undefined, t67789, uint32_t(2)); }))))); Value t67794 = add(o0_35528, Value((3.6 * num(({ const Value t67790[] = {j_35527, Value(3.0)}; call(h4_35526, undefined, t67790, uint32_t(2)); }))))); double t67795 = (0.5 + (1.4 * num(({ const Value t67791[] = {j_35527, Value(4.0)}; call(h4_35526, undefined, t67791, uint32_t(2)); })))); double t67796 = (0.3 + (0.8 * num(({ const Value t67792[] = {j_35527, Value(5.0)}; call(h4_35526, undefined, t67792, uint32_t(2)); })))); f4137(t67793, t67794, t67795, t67796, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_35325); });
}
}
}
return undefined;
}
// function 110287
Value w4220(const Call& c) { Globals& G = *now_; (void)c;   const double out10_35895 = num(c.fn->held_()[0]); const double size2_35888 = num(c.fn->held_()[1]); const double long4_35887 = num(c.fn->held_()[2]); const Value H6_35882 = c.fn->held_()[3]; const double h4_35894 = num(c.fn->held_()[4]); const double k_35880 = num(c.fn->held_()[5]); const double turn6_35889 = num(c.fn->held_()[6]); const Value at15_35868 = c.fn->held_()[7]; const Value p_35877 = c.fn->held_()[8]; const Value side7_35872 = c.fn->held_()[9]; const double o_35878 = num(c.fn->held_()[10]); const Value sc_35863 = c.fn->held_()[11]; const double n3_35874 = num(c.fn->held_()[12]); Box* j_35893 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value sd_35870 = c.fn->held_()[14];  Value __35896 = c[0]; Value c2_35897 = c[1]; 
double a2_35898 = ((num(c2_35897) / G.SIDES2_3718) * 6.2832); double u_35899 = ((out10_35895 * (0.78 + (0.44 * num(f4219((10.0 + Jmod(num(c2_35897), 3.0)), c2_35897, sd_35870, n3_35874))))) * size2_35888); double x_35900 = ((std::cos(a2_35898) * u_35899) * long4_35887); double z_35901 = (std::sin(a2_35898) * u_35899); Value y_35902 = add(H6_35882, Value(((h4_35894 - G.EYE4_3716) * k_35880))); double g_35903 = ((x_35900 * std::sin(turn6_35889)) + (z_35901 * std::cos(turn6_35889))); Value q2_35904 = ({ const Value t68270[] = {p_35877, Value((num(side7_35872) * o_35878)), y_35902}; call(at15_35868, undefined, t68270, uint32_t(3)); }); double t_35905 = ((x_35900 * std::cos(turn6_35889)) - (z_35901 * std::sin(turn6_35889)));
return made(SHAPE(625), {listed({({ Value t68272 = ({ Value t68271 = element(q2_35904, 0.0); add(t68271, Value((num(get(p_35877, NM(160), SITE(41937))) * t_35905))); }); add(t68272, Value((num(get(p_35877, NM(146), SITE(41938))) * g_35903))); }), Value((num(y_35902) - num(get(sc_35863, NM(1769), SITE(41939))))), Value(({ Value t68274 = ({ Value t68273 = element(q2_35904, 2.0); add(t68273, Value((num(get(p_35877, NM(146), SITE(41940))) * t_35905))); }); (num(t68274) - (num(get(p_35877, NM(160), SITE(41941))) * g_35903)); }))}), Value(h4_35894), Value(((a2_35898 * 90.0) + (Jmod(n3_35874, 97.0) * 40.0))), Value(t_35905), element(({ Value t68275 = G.BEDS_3720; element(t68275, j_35893->v); }), 2.0)});
}
// function 112535
Value w4281(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36407 = c.fn->held_()[0]; const Value by3_36412 = c.fn->held_()[1]; const double G17_36410 = num(c.fn->held_()[2]); const Value box10_36408 = c.fn->held_()[3];  Value i_36425 = c[0]; Value n3_36426 = c[1]; 
Value s2_36427 = element(l_36407, i_36425);
{ double r_36428 = 0.0; bool go4_36429 = true;
for (; (go4_36429 && (r_36428 < 6.0)); (r_36428 = (r_36428 + 1.0))) {
{
(void)(go4_36429 = false);
{ double m3_36430 = 0.0;
for (; less(Value(m3_36430), n3_36426, 0); (m3_36430 = (m3_36430 + 1.0))) {
{
Value q2_36431 = element(l_36407, element(by3_36412, m3_36430));
if (!f4275(i_36425, element(by3_36412, m3_36430), box10_36408)) {
continue;
}
bool wide4_36432 = less(({ const Value t69407[] = {get(s2_36427, NM(255), SITE(42875)), get(s2_36427, NM(256), SITE(42876)), get(q2_36431, NM(255), SITE(42877)), get(q2_36431, NM(256), SITE(42878))}; call(G.cross3_3796, undefined, t69407, uint32_t(4)); }), Value(0.15), 1); bool deep4_36433 = less(({ const Value t69408[] = {get(s2_36427, NM(127), SITE(42879)), ({ Value t69409 = get(s2_36427, NM(127), SITE(42880)); add(t69409, get(s2_36427, NM(1006), SITE(42881))); }), get(q2_36431, NM(127), SITE(42882)), ({ Value t69410 = get(q2_36431, NM(127), SITE(42883)); add(t69410, get(q2_36431, NM(1006), SITE(42884))); })}; call(G.cross3_3796, undefined, t69408, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_36432 && less(({ const Value t69411[] = {Value(({ double t69414 = ({ Value t69413 = ({ Value t69412 = get(s2_36427, NM(127), SITE(42885)); add(t69412, get(s2_36427, NM(1006), SITE(42886))); }); (num(t69413) - num(get(q2_36431, NM(127), SITE(42887)))); }); (t69414 - num(get(q2_36431, NM(1006), SITE(42888)))); }))}; call(G.abs10_3787, undefined, t69411, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69415 = s2_36427; const Value t69417 = get(t69415, NM(1006), SITE(42889)); const Value t69418 = add(t69417, Value((less(get(s2_36427, NM(1006), SITE(42890)), Value(0.5), 1) ? (-G17_36410) : G17_36410))); set(t69415, NM(1006), t69418, SITE(42891)); t69418; });
(void)(go4_36429 = true);
}
}
if ((wide4_36432 && less(({ const Value t69419[] = {Value(({ Value t69420 = get(s2_36427, NM(127), SITE(42892)); (num(t69420) - num(get(q2_36431, NM(127), SITE(42893)))); }))}; call(G.abs10_3787, undefined, t69419, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69421 = s2_36427; const Value t69423 = get(t69421, NM(127), SITE(42894)); const double t69424 = (num(t69423) - G17_36410); set(t69421, NM(127), Value(t69424), SITE(42895)); t69424; });
(void)({ const Value t69425 = s2_36427; const Value t69427 = get(t69425, NM(1006), SITE(42896)); const Value t69428 = add(t69427, Value(G17_36410)); set(t69425, NM(1006), t69428, SITE(42897)); t69428; });
(void)(go4_36429 = true);
}
}
if (((((wide4_36432 && deep4_36433) && !truthy(get(s2_36427, NM(279), SITE(42898)))) && !truthy(get(q2_36431, NM(279), SITE(42899)))) && less(({ const Value t69429[] = {Value(({ Value t69430 = get(s2_36427, NM(258), SITE(42900)); (num(t69430) - num(get(q2_36431, NM(258), SITE(42901)))); }))}; call(G.abs10_3787, undefined, t69429, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69433 = ({ const Value t69431 = get(s2_36427, NM(254), SITE(42902)); ({ const Value t69432[] = {Value(function(w4282, "", 1, {s2_36427, Value(G17_36410)}, 2))}; invoke(t69431, NM(16), SITE(42903), t69432, uint32_t(1)); }); }); set(s2_36427, NM(254), t69433, SITE(42904)); t69433; });
(void)({ const Value t69434 = s2_36427; const Value t69436 = get(t69434, NM(258), SITE(42905)); const double t69437 = (num(t69436) - G17_36410); set(t69434, NM(258), Value(t69437), SITE(42906)); t69437; });
(void)(go4_36429 = true);
}
}
if ((deep4_36433 && less(({ const Value t69438[] = {Value(({ Value t69439 = get(s2_36427, NM(255), SITE(42907)); (num(t69439) - num(get(q2_36431, NM(255), SITE(42908)))); }))}; call(G.abs10_3787, undefined, t69438, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4276(s2_36427, get(s2_36427, NM(255), SITE(42909)), G17_36410);
(void)({ const Value t69440 = s2_36427; const Value t69442 = get(t69440, NM(255), SITE(42910)); const Value t69443 = add(t69442, Value(G17_36410)); set(t69440, NM(255), t69443, SITE(42911)); t69443; });
(void)(go4_36429 = true);
}
}
if ((deep4_36433 && less(({ const Value t69444[] = {Value(({ Value t69445 = get(s2_36427, NM(256), SITE(42912)); (num(t69445) - num(get(q2_36431, NM(256), SITE(42913)))); }))}; call(G.abs10_3787, undefined, t69444, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4276(s2_36427, get(s2_36427, NM(256), SITE(42914)), (-G17_36410));
(void)({ const Value t69446 = s2_36427; const Value t69448 = get(t69446, NM(256), SITE(42915)); const double t69449 = (num(t69448) - G17_36410); set(t69446, NM(256), Value(t69449), SITE(42916)); t69449; });
(void)(go4_36429 = true);
}
}
}
} }
}
} }
(void)({ const double t69451 = ({ Value t69450 = get(s2_36427, NM(256), SITE(42917)); (num(t69450) - num(get(s2_36427, NM(255), SITE(42918)))); }); set(s2_36427, NM(4), Value(t69451), SITE(42919)); t69451; });
return undefined;
}
// function 113082
Value w4379(const Call& c) { (void)c;     Value s2_36913 = c[0]; 
return made(SHAPE(636), {s2_36913, listed({Value(({ Value t70235 = get(s2_36913, NM(255), SITE(43566)); Jmin(num(t70235), num(({ const Value t70234 = ({ Value t70232; t70232 = ({ const Value t70233 = get(s2_36913, NM(279), SITE(43567)); if (t70233.none()) goto L70231; get(t70233, NM(255), SITE(43568)); }); L70231: t70232; }); !t70234.none() ? t70234 : Value(1000000000.0); }))); })), get(s2_36913, NM(257), SITE(43569)), Value(({ Value t70240 = get(s2_36913, NM(256), SITE(43570)); Jmax(num(t70240), num(({ const Value t70239 = ({ Value t70237; t70237 = ({ const Value t70238 = get(s2_36913, NM(279), SITE(43571)); if (t70238.none()) goto L70236; get(t70238, NM(256), SITE(43572)); }); L70236: t70237; }); !t70239.none() ? t70239 : Value((-1000000000.0)); }))); })), f4376(s2_36913)}), Value((!equal(get(f4375(s2_36913), NM(1777), SITE(43573)), TX(2489)) && !equal(get(f4375(s2_36913), NM(1777), SITE(43574)), TX(2186))))});
}
// spread3 113108
Value f4391(Value free4_36905, Value T5_36906) { 
{ bool go4_36942 = true;
for (; go4_36942; ) {
{
(void)(go4_36942 = false);
for (Walk t70273(free4_36905); t70273.next();) { Value p_36943 = t70273.now();
if (truthy(({ const bool t70278 = !truthy(get(p_36943, NM(1251), SITE(43645))); !t70278 ? Value(t70278) : ({ const Value t70276 = ({ const Value t70274 = T5_36906; ({ const Value t70275[] = {p_36943}; invoke(t70274, NM(197), SITE(43646), t70275, uint32_t(1)); }); }); ({ const Value t70277[] = {Value(function(w4392, "", 1, {p_36943}, 2))}; invoke(t70276, NM(56), SITE(43647), t70277, uint32_t(1)); }); }); }))) {
(void)({ const bool t70279 = (go4_36942 = true); set(p_36943, NM(1251), Value(t70279), SITE(43648)); t70279; });
}
}
}
} }
return undefined;
}
// function 113264
Value w4406(const Call& c) { (void)c;   const Value r_37075 = c.fn->held_()[0];  Value o_37077 = c[0]; 
return Value((({ Value t70461 = element(o_37077, 0.0); equal(t70461, element(r_37075, 0.0)); }) && ({ Value t70462 = element(o_37077, 1.0); equal(t70462, element(r_37075, 1.0)); })));
}
// mould 113338
Value f4409(Value i_37090, Value what_37091, Value ground5_37092) { Globals& G = *now_; 
Value c2_37093 = get(i_37090, NM(1730), SITE(43776)); Value H6_37094 = (truthy(ground5_37092) ? ({ Obj* t70468 = object(2); copyInto(t70468, ({ const Value t70469[] = {what_37091}; call(G.hintOf_3829, undefined, t70469, uint32_t(1)); })); t70468->put(NM(392), ground5_37092); Value{t70468}; }) : ({ const Value t70470[] = {what_37091}; call(G.hintOf_3829, undefined, t70470, uint32_t(1)); }));
if (truthy(get(H6_37094, NM(573), SITE(43777)))) {
return null;
}
if (!truthy(get(i_37090, NM(409), SITE(43778)))) {
{
Value f3_37095 = ({ const Value t70474 = get(c2_37093, NM(409), SITE(43779)); truthy(t70474) ? t70474 : ({ const Value t70472 = ({ const Value t70471[] = {what_37091, ground5_37092}; call(G.read3_3828, undefined, t70471, uint32_t(2)); }); ({ const Value t70473[] = {c2_37093}; call(t70472, undefined, t70473, uint32_t(1)); }); }); });
if (!truthy(f3_37095)) {
return null;
}
(void)({ const Value t70476 = ({ const Value t70475 = get(i_37090, NM(449), SITE(43780)); !t70475.none() ? t70475 : Value(9.0); }); set(f3_37095, NM(449), t70476, SITE(43781)); t70476; });
(void)({ const Value t70477 = f3_37095; set(i_37090, NM(409), t70477, SITE(43782)); t70477; });
if (truthy(get(i_37090, NM(305), SITE(43783)))) {
for (Walk t70478(get(f3_37095, NM(204), SITE(43784))); t70478.next();) { Value s2_37096 = t70478.now();
(void)({ const Value t70479 = Value(array()); set(s2_37096, NM(284), t70479, SITE(43785)); t70479; });
}
}
if (truthy(get(c2_37093, NM(409), SITE(43786)))) {
(void)({ const Value t70480[] = {f3_37095, c2_37093}; call(G.recolour_3827, undefined, t70480, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t70481[] = {get(i_37090, NM(409), SITE(43787)), c2_37093}; call(G.recolour_3827, undefined, t70481, uint32_t(2)); });
if (({ Value t70482 = get(i_37090, NM(449), SITE(43788)); less(t70482, get(get(i_37090, NM(409), SITE(43789)), NM(449), SITE(43790)), 1); })) {
{
(void)({ Value t70486 = get(i_37090, NM(409), SITE(43793)); ({ const Value t70485 = ({ Value t70483 = get(c2_37093, NM(1203), SITE(43791)); Value t70484 = get(i_37090, NM(409), SITE(43792)); f4395(t70483, c2_37093, t70484, G.sheet4_3825, H6_37094); }); set(t70486, NM(1448), t70485, SITE(43794)); t70485; }); });
(void)({ Value t70488 = get(i_37090, NM(409), SITE(43796)); ({ const Value t70487 = get(i_37090, NM(449), SITE(43795)); set(t70488, NM(449), t70487, SITE(43797)); t70487; }); });
}
}
}
}
return get(i_37090, NM(409), SITE(43798));
}
// function 114000
Value w4475(const Call& c) { (void)c;     Value a2_37529 = c[0]; Value b_37530 = c[1]; 
return Value(({ Value t71198 = element(b_37530, 0.0); (num(t71198) - num(element(a2_37529, 0.0))); }));
}
// L3 114536
Value f4499(Value pts3_37670, double w_37671, Value col_37672, Value tone3_37656, Value c2_37651, Value m3_37654, Value x_37652, double e_37667, Value y_37653) { 
(void)({ const Value t71550 = ({ const Value t71549[] = {col_37672}; call(tone3_37656, undefined, t71549, uint32_t(1)); }); set(c2_37651, NM(179), t71550, SITE(44664)); t71550; });
(void)({ const double t71551 = Jmax(0.9, (w_37671 * num(m3_37654))); set(c2_37651, NM(183), Value(t71551), SITE(44665)); t71551; });
(void)({ const Value t71552 = c2_37651; invoke(t71552, NM(180), SITE(44666), nullptr, uint32_t(0)); });
(void)({ const Value t71553 = pts3_37670; ({ const Value t71554[] = {Value(function(w4500, "", 2, {c2_37651, x_37652, Value(e_37667), y_37653, m3_37654}, 2))}; invoke(t71553, NM(21), SITE(44667), t71554, uint32_t(1)); }); });
(void)({ const Value t71555 = c2_37651; invoke(t71555, NM(184), SITE(44668), nullptr, uint32_t(0)); });
return undefined;
}
// wires 114659
Value w4513(const Call& c) { (void)c;      
return null;
}
// cliffs 115504
Value f4622(Value sc_38449, Value L3_38450, Value P15_38451, Value at15_38452, Value D10_38453) { Globals& G = *now_; 
Value w_38454 = get(sc_38449, NM(4), SITE(45464)); Value sd_38455 = get(w_38454, NM(137), SITE(45465)); double s0_38456 = Jmod(num(get(element(P15_38451, 0.0), NM(78), SITE(45466))), 4000.0);
for (Keys t72895(G.CLIFFS_727); t72895.next();) { Value name_38457 = t72895.now();
{
Value C6_38458 = element(G.CLIFFS_727, name_38457); Value on13_38459 = ({ const Value t72896 = P15_38451; ({ const Value t72897[] = {Value(function(w4623, "", 1, {w_38454, name_38457}, 2))}; invoke(t72896, NM(16), SITE(45467), t72897, uint32_t(1)); }); });
if (less(({ const Value t72898 = global(NM(14), SITE(45468)); ({ Arr* t72899 = array(1); spread(t72899, on13_38459); const Value t72899r = invoke(t72898, NM(251), SITE(45469), t72899->a, uint32_t(t72899->n)); keep(t72899); t72899r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t72900(listed({Value((-1.0)), Value(1.0)})); t72900.next();) { Value side7_38462 = t72900.now();
for (Keys t72901(get(C6_38458, NM(159), SITE(45470))); t72901.next();) { Value key7_38463 = t72901.now();
{
double z_38464 = num(key7_38463); Value top3_38465 = ({ const Value t72902 = D10_38453; ({ const Value t72903[] = {Value(function(w4625, "", 1, {Value(z_38464)}, 2))}; invoke(t72902, NM(471), SITE(45471), t72903, uint32_t(1)); }); }); Value far7_38466 = element(D10_38453, top3_38465); Value near13_38467 = element(D10_38453, (num(top3_38465) - 1.0));
if (less(top3_38465, Value(1.0), 0)) {
continue;
}
Value l_38468 = ({ const Value t72904 = P15_38451; ({ const Value t72905[] = {Value(function(w4626, "", 2, {on13_38459, C6_38458, sd_38455, side7_38462, Value(z_38464), far7_38466, sc_38449, near13_38467, at15_38452}, 2))}; invoke(t72904, NM(16), SITE(45472), t72905, uint32_t(1)); }); });
{ double i_38496 = 0.0;
for (; ({ double t72907 = (i_38496 + 1.0); less(Value(t72907), lengthOf(l_38468, SITE(45473)), 0); }); (i_38496 = (i_38496 + 1.0))) {
{
double i0_38497 = i_38496; Value a2_38498 = element(l_38468, i_38496); Value b_38499 = element(l_38468, (i_38496 + 1.0));
if (((!truthy(a2_38498) || !truthy(b_38499)) || (({ Value t72910 = ({ double t72909 = ({ Value t72908 = get(a2_38498, NM(203), SITE(45474)); (num(t72908) - num(get(a2_38498, NM(209), SITE(45475)))); }); add(Value(t72909), get(b_38499, NM(203), SITE(45476))); }); (num(t72910) - num(get(b_38499, NM(209), SITE(45477)))); }) < 5.0))) {
continue;
}
Value c2_38500 = ({ const Value t72911 = sc_38449; ({ const Value t72912[] = {get(C6_38458, NM(194), SITE(45478)), Value(0.3)}; invoke(t72911, NM(310), SITE(45479), t72912, uint32_t(2)); }); }); Value N8_38502 = lengthOf(get(a2_38498, NM(247), SITE(45480)), SITE(45481));
Value ga_38506 = f4632(i_38496, sc_38449, l_38468, z_38464, side7_38462, sd_38455); Value gb_38507 = f4632((i_38496 + 1.0), sc_38449, l_38468, z_38464, side7_38462, sd_38455);

{ double j_38535 = 0.0;
for (; less(Value((j_38535 + 1.0)), N8_38502, 0); (j_38535 = (j_38535 + 1.0))) {
{
double ledge_38536 = double(i32(j_38535) & i32(1.0));
(void)({ Value t72926 = listed({({ Value t72914 = get(a2_38498, NM(247), SITE(45482)); element(t72914, j_38535); }), ({ Value t72915 = get(b_38499, NM(247), SITE(45483)); element(t72915, j_38535); }), ({ Value t72916 = get(b_38499, NM(247), SITE(45484)); element(t72916, (j_38535 + 1.0)); }), ({ Value t72917 = get(a2_38498, NM(247), SITE(45485)); element(t72917, (j_38535 + 1.0)); })}); Value t72927 = listed({({ double t72918 = i_38496; f4634(t72918, j_38535, ledge_38536, l_38468, sd_38455, z_38464, N8_38502, i0_38497, ga_38506, gb_38507, c2_38500); }), ({ double t72919 = (i_38496 + 1.0); f4634(t72919, j_38535, ledge_38536, l_38468, sd_38455, z_38464, N8_38502, i0_38497, ga_38506, gb_38507, c2_38500); }), ({ double t72920 = (i_38496 + 1.0); f4634(t72920, (j_38535 + 1.0), ledge_38536, l_38468, sd_38455, z_38464, N8_38502, i0_38497, ga_38506, gb_38507, c2_38500); }), ({ double t72921 = i_38496; f4634(t72921, (j_38535 + 1.0), ledge_38536, l_38468, sd_38455, z_38464, N8_38502, i0_38497, ga_38506, gb_38507, c2_38500); })}); f4636(t72926, t72927, 16.0, listed({({ double t72922 = i_38496; f4631(t72922, j_38535, s0_38456, l_38468, P15_38451, N8_38502); }), ({ double t72923 = (i_38496 + 1.0); f4631(t72923, j_38535, s0_38456, l_38468, P15_38451, N8_38502); }), ({ double t72924 = (i_38496 + 1.0); f4631(t72924, (j_38535 + 1.0), s0_38456, l_38468, P15_38451, N8_38502); }), ({ double t72925 = i_38496; f4631(t72925, (j_38535 + 1.0), s0_38456, l_38468, P15_38451, N8_38502); })}), side7_38462, L3_38450); });
}
} }
(void)({ Value t72930 = listed({({ Value t72928 = get(a2_38498, NM(247), SITE(45486)); element(t72928, (num(N8_38502) - 1.0)); }), ({ Value t72929 = get(b_38499, NM(247), SITE(45487)); element(t72929, (num(N8_38502) - 1.0)); }), get(b_38499, NM(127), SITE(45488)), get(a2_38498, NM(127), SITE(45489))}); Value t72931 = listed({ga_38506, gb_38507, gb_38507, ga_38506}); f4636(t72930, t72931, 4.0, listed({f4635(i_38496, (z_38464 - 60.0), side7_38462, s0_38456, l_38468, P15_38451), f4635((i_38496 + 1.0), (z_38464 - 60.0), side7_38462, s0_38456, l_38468, P15_38451), f4635((i_38496 + 1.0), z_38464, side7_38462, s0_38456, l_38468, P15_38451), f4635(i_38496, z_38464, side7_38462, s0_38456, l_38468, P15_38451)}), side7_38462, L3_38450); });
}
} }
}
}
}
}
}
return undefined;
}
// function 115532
Value w4633(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_38455 = c.fn->held_()[0]; const Value l_38468 = c.fn->held_()[1]; const double i2_38516 = num(c.fn->held_()[2]); const double z_38464 = num(c.fn->held_()[3]);  Value v_38517 = c[0]; 
return Value((num(v_38517) * (1.0 + (0.1 * num(({ const Value t72972[] = {sd_38455, Value(1620.0), Value((num(get(element(l_38468, i2_38516), NM(78), SITE(45516))) / 33.0)), Value((z_38464 / 9.0))}; call(G.noise2_262, undefined, t72972, uint32_t(4)); }))))));
}
// r 115593
Value f4656(double e_38657, Value sd_38545, bool swamp2_38649, Value n3_38648, double j_38651) { Globals& G = *now_; 
return ({ const Value t73135[] = {sd_38545, Value((((swamp2_38649 ? 1750.0 : 1730.0) + e_38657) + (num(n3_38648) * 7.0))), Value(j_38651)}; call(G.hash_260, undefined, t73135, uint32_t(3)); });
}
// P15 119439
Value f4842(double t_39641, double x_39642, Value sx_39633, Value r_39631, Value a2_39616) { 
return listed({Value((num(sx_39633) * x_39642)), add(r_39631, Value((num(r_39631) * std::sin(t_39641)))), ({ Value t75002 = get(a2_39616, NM(7), SITE(46612)); add(t75002, Value((num(r_39631) * std::cos(t_39641)))); })});
}
// tex3 119449
Value f4845(Value v_39666, double kS_39083, double S37_39075, double sideY_39084, double TT_39077) { 
return ({ Value t75006 = element(v_39666, 2.0); f4768(t75006, element(v_39666, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); });
}
Value w4845(const Call& c) { (void)c; const double kS_39083 = num(c.fn->held_()[0]); const double S37_39075 = num(c.fn->held_()[1]); const double sideY_39084 = num(c.fn->held_()[2]); const double TT_39077 = num(c.fn->held_()[3]); return Value(f4845(c[0], kS_39083, S37_39075, sideY_39084, TT_39077)); }
// function 119649
Value w4881(const Call& c) { (void)c;   const Value s2_39938 = c.fn->held_()[0]; const Value M_2_39922 = c.fn->held_()[1]; const double S37_39075 = num(c.fn->held_()[2]); const double TT_39077 = num(c.fn->held_()[3]);  Value p_39957 = c[0]; 
return listed({Value(((6.0 + (({ double t75103 = ({ double t75102 = (num(element(p_39957, 0.0)) * num(s2_39938)); (t75102 - num(get(M_2_39922, NM(7), SITE(46648)))); }); (t75103 / num(get(M_2_39922, NM(4), SITE(46649)))); }) * 6.0)) / S37_39075)), Value((((S37_39075 - 6.0) - (({ double t75105 = ({ Value t75104 = element(p_39957, 1.0); (num(t75104) - num(get(M_2_39922, NM(8), SITE(46650)))); }); (t75105 / num(get(M_2_39922, NM(203), SITE(46651)))); }) * 6.0)) / TT_39077))});
}
// round10 119809
Value f4899(Value P15_40038, Value s2_40039, Value k_40040) { Globals& G = *now_; if (missing(k_40040)) k_40040 = Value(1.0); 
Value d_40041 = ({ const Value t75152[] = {s2_40039}; call(G.shell2_4030, undefined, t75152, uint32_t(1)); }); Value h4_40042 = element(element(s2_40039, (num(lengthOf(s2_40039, SITE(46680))) - 1.0)), 1.0); Value y_40043 = element(element(s2_40039, 0.0), 1.0); double w_40044 = num(({ const Value t75153 = global(NM(14), SITE(46681)); ({ Arr* t75154 = array(1); spread(t75154, ({ const Value t75155 = s2_40039; ({ const Value t75156[] = {Value(function(w4900, "", 1, {}, 2))}; invoke(t75155, NM(16), SITE(46682), t75156, uint32_t(1)); }); })); const Value t75154r = invoke(t75153, NM(251), SITE(46683), t75154->a, uint32_t(t75154->n)); keep(t75154); t75154r; }); }));
(void)({ const Value t75157 = P15_40038; ({ const Value t75158[] = {d_40041, y_40043, h4_40042, listed({listed({Value(0.0), G.SH_4033, Value(0.55)}), listed({Value(0.14), G.SH_4033, Value(0.27)}), listed({Value(0.4), G.SH_4033, Value(0.0)})})}; invoke(t75157, NM(266), SITE(46684), t75158, uint32_t(4)); }); });
(void)({ const Value t75159 = P15_40038; ({ const Value t75160[] = {d_40041, y_40043, h4_40042, listed({listed({Value(0.7), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value((0.25 + (0.2 * num(k_40040))))})})}; invoke(t75159, NM(266), SITE(46685), t75160, uint32_t(4)); }); });
double a2_40045 = (0.15 + (0.2 * num(k_40040)));
(void)({ const Value t75161 = P15_40038; ({ const Value t75162[] = {d_40041, Value((-w_40044)), Value(w_40044), listed({listed({Value(0.0), G.SH_4033, Value(a2_40045)}), listed({Value(0.05), G.SH_4033, Value((a2_40045 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_40040)))), G.SH_4033, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_40040)))), G.SH_4033, Value(0.0)}), listed({Value(0.95), G.SH_4033, Value((a2_40045 * 0.45))}), listed({Value(1.0), G.SH_4033, Value(a2_40045)})})}; invoke(t75161, NM(1868), SITE(46686), t75162, uint32_t(4)); }); });
return undefined;
}
// freight 121977
Value f4935(Value P15_40193, Value k_40194, double x_40195, double y_40196, double m3_40197, Value col_40198, bool front6_40199) { Globals& G = *now_; 
Value c2_40200 = get(P15_40193, NM(160), SITE(46924)); Value o_40201 = get(P15_40193, NM(143), SITE(46925)); Value b_40202 = get(P15_40193, NM(164), SITE(46926));
(void)({ const Value t75683 = c2_40200; invoke(t75683, NM(35), SITE(46927), nullptr, uint32_t(0)); });
(void)({ const Value t75684 = c2_40200; ({ const Value t75685[] = {Value(x_40195), Value(y_40196)}; invoke(t75684, NM(201), SITE(46928), t75685, uint32_t(2)); }); });
(void)({ const Value t75686 = c2_40200; ({ const Value t75687[] = {Value(m3_40197), Value(m3_40197)}; invoke(t75686, NM(176), SITE(46929), t75687, uint32_t(2)); }); });
(void)({ const Value t75688 = made(SHAPE(701), {Value(true)}); set(P15_40193, NM(143), t75688, SITE(46930)); t75688; });
(void)({ const Value t75698 = ({ Obj* t75689 = object(6); copyInto(t75689, b_40202); t75689->put(NM(6), col_40198); t75689->put(NM(159), ({ const Value t75690 = col_40198; ({ const Value t75691[] = {Value(function(w4936, "", 1, {}, 2))}; invoke(t75690, NM(16), SITE(46931), t75691, uint32_t(1)); }); })); t75689->put(NM(224), ({ const Value t75692 = col_40198; ({ const Value t75693[] = {Value(function(w4937, "", 1, {}, 2))}; invoke(t75692, NM(16), SITE(46932), t75693, uint32_t(1)); }); })); t75689->put(NM(242), ({ const Value t75694 = col_40198; ({ const Value t75695[] = {Value(function(w4938, "", 1, {}, 2))}; invoke(t75694, NM(16), SITE(46933), t75695, uint32_t(1)); }); })); t75689->put(NM(269), ({ const Value t75696 = col_40198; ({ const Value t75697[] = {Value(function(w4939, "", 1, {}, 2))}; invoke(t75696, NM(16), SITE(46934), t75697, uint32_t(1)); }); })); Value{t75689}; }); set(P15_40193, NM(164), t75698, SITE(46935)); t75698; });
(void)({ const Value t75699 = element(G.KINDS8_4051, k_40194); const Value t75700 = element(t75699, (front6_40199 ? TX(986) : TX(275))); ({ const Value t75701[] = {P15_40193}; call(t75700, t75699, t75701, uint32_t(1)); }); });
(void)({ const Value t75702 = o_40201; set(P15_40193, NM(143), t75702, SITE(46936)); t75702; });
(void)({ const Value t75703 = b_40202; set(P15_40193, NM(164), t75703, SITE(46937)); t75703; });
(void)({ const Value t75704 = c2_40200; invoke(t75704, NM(40), SITE(46938), nullptr, uint32_t(0)); });
return undefined;
}
// function 138799
Value w5005(const Call& c) { (void)c;   const double cr_40582 = num(c.fn->held_()[0]); Box* Y_40586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_40583 = num(c.fn->held_()[2]);  Value q2_40592 = c[0]; Value i_40593 = c[1]; 
return Value(({ double t76579 = (num(q2_40592) * cr_40582); (t76579 + (num(element(Y_40586->v, i_40593)) * sr_40583)); }));
}
// function 139830
Value w5021(const Call& c) { (void)c;     Value a2_40837 = c[0]; Value b2_40838 = c[1]; 
return Value(({ Value t77110 = get(b2_40838, NM(248), SITE(47757)); (num(t77110) - num(get(a2_40837, NM(248), SITE(47758)))); }));
}
// up6 148352
Value f5103(Value k_41462) { 
return Value(function(w5104, "", 2, {k_41462}, 2));
}
// job 160950
Value f5423(Value s2_42682, Value car3_42683, Value what_42684, Value who3_42685) { Globals& G = *now_; 
Value c2_42686 = ({ Value t81386 = G.CARS4_5070; element(t81386, get(car3_42683, NM(141), SITE(51239))); }); Value h4_42687 = element(G.HANDS_5104, who3_42685); Value j_42688 = element(G.JOBS_5240, what_42684); Value f3_42689 = element(G.FAULTS_5092, what_42684); Value part2_42690 = ({ const Value t81393 = ({ Value t81388; t81388 = ({ const Value t81389 = j_42688; if (t81389.none()) goto L81387; get(t81389, NM(1849), SITE(51240)); }); L81387: t81388; }); truthy(t81393) ? t81393 : ({ Value t81391; t81391 = ({ const Value t81392 = f3_42689; if (t81392.none()) goto L81390; get(t81392, NM(1849), SITE(51241)); }); L81390: t81391; }); }); Value b_42691 = ({ const Value t81394[] = {get(car3_42683, NM(141), SITE(51242))}; call(G.baseOf2_5143, undefined, t81394, uint32_t(1)); });
Value full_42692 = undefined;
if (truthy(f3_42689)) {
(void)(full_42692 = (equal(what_42684, TX(2820)) ? get(c2_42686, NM(2095), SITE(51243)) : (equal(what_42684, TX(1550)) ? get(c2_42686, NM(1998), SITE(51244)) : Value(({ Value t81395 = get(f3_42689, NM(555), SITE(51245)); (num(t81395) * num(element(b_42691, part2_42690))); })))));
}
if (truthy(({ const Value t81398 = f3_42689; !truthy(t81398) ? t81398 : Value(!truthy(({ const Value t81396 = G.ONCE3_5095; ({ const Value t81397[] = {what_42684}; invoke(t81396, NM(306), SITE(51246), t81397, uint32_t(1)); }); }))); }))) {
(void)(full_42692 = Value(({ Value t81403 = full_42692; (num(t81403) * num(({ const Value t81399[] = {({ const Value t81402 = ({ const Value t81400 = get(car3_42683, NM(1992), SITE(51247)); ({ const Value t81401[] = {Value(function(w5424, "", 1, {what_42684}, 2))}; invoke(t81400, NM(381), SITE(51248), t81401, uint32_t(1)); }); }); truthy(t81402) ? t81402 : Value(object()); })}; call(G.grown3_5094, undefined, t81399, uint32_t(1)); }))); })));
} else {
if (truthy(f3_42689)) {
} else {
if (equal(what_42684, TX(3263))) {
(void)(full_42692 = Value(((((num(get(c2_42686, NM(2094), SITE(51249))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_42684, TX(387))) {
(void)(full_42692 = ({ Value t81406 = ({ const Value t81404[] = {get(car3_42683, NM(141), SITE(51250)), Value(Jmax(4.0, (92.0 - num(get(car3_42683, NM(6), SITE(51251))))))}; call(G.bodyBill_5153, undefined, t81404, uint32_t(2)); }); add(t81406, Value((truthy(({ const Value t81405[] = {car3_42683, TX(2829)}; call(G.has8_5141, undefined, t81405, uint32_t(2)); })) ? (num(get(c2_42686, NM(2094), SITE(51252))) * 0.14) : 0.0))); }));
} else {
(void)(full_42692 = Value(({ double t81408 = ({ Value t81407 = get(j_42688, NM(164), SITE(51253)); (num(t81407) * num(element(b_42691, part2_42690))); }); (t81408 * ((equal(what_42684, TX(3264)) && less(get(car3_42683, NM(1917), SITE(51254)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_42692 = Value(({ double t81409 = (equal(get(c2_42686, NM(57), SITE(51255)), TX(1491)) ? 15.0 : 45.0); Jmax(t81409, num(full_42692)); })));
double parts4_42693 = (num(full_42692) * 0.6); double hours2_42694 = ({ double t81411 = Jmax(1.5, ((num(full_42692) * 0.4) / 110.0)); (t81411 * num((equal(who3_42685, TX(2952)) ? Value(1.0) : ({ const Value t81410[] = {car3_42683}; call(G.labour_5193, undefined, t81410, uint32_t(1)); })))); }); bool hard_42695 = ((less(get(c2_42686, NM(2094), SITE(51256)), Value(100000.0), 1) || (equal(get(car3_42683, NM(141), SITE(51257)), Value(21.0)) && equal(part2_42690, TX(60)))) && !truthy(({ const Value t81414 = ({ const Value t81412 = f3_42689; !truthy(t81412) ? t81412 : Value(!equal(part2_42690, TX(60))); }); !truthy(t81414) ? t81414 : Value(less(({ const Value t81413 = get(car3_42683, NM(2051), SITE(51258)); truthy(t81413) ? t81413 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_42696 = ({ const Value t81415[] = {Value((equal(who3_42685, TX(2952)) ? parts4_42693 : (parts4_42693 + (hours2_42694 * num(get(h4_42687, NM(1627), SITE(51259)))))))}; call(G.round52_5060, undefined, t81415, uint32_t(1)); }); double evenings_42697 = (equal(who3_42685, TX(2952)) ? Jmax(1.0, Jround((hours2_42694 / 3.0))) : 0.0); Value weeks4_42698 = (equal(who3_42685, TX(2952)) ? Value(0.0) : ({ Value t81416 = get(h4_42687, NM(2041), SITE(51260)); add(t81416, Value((((equal(who3_42685, TX(2958)) && equal(part2_42690, TX(2823))) && less(full_42692, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_42699 = (truthy(get(car3_42683, NM(2009), SITE(51270))) ? TX(3265) : (truthy(({ const Value t81424 = get(car3_42683, NM(2039), SITE(51268)); !truthy(t81424) ? t81424 : ({ const Value t81422 = listed({TX(3273), TX(3264)}); ({ const Value t81423[] = {what_42684}; invoke(t81422, NM(306), SITE(51269), t81423, uint32_t(1)); }); }); })) ? TX(3266) : (truthy(({ const bool t81421 = equal(what_42684, TX(3263)); !t81421 ? Value(t81421) : get(car3_42683, NM(87), SITE(51267)); })) ? TX(3267) : ((equal(what_42684, TX(3273)) && less(get(car3_42683, NM(1917), SITE(51266)), Value(0.0), 2)) ? TX(3268) : ((equal(who3_42685, TX(2952)) && hard_42695) ? TX(3269) : ((equal(who3_42685, TX(2956)) && hard_42695) ? TX(3270) : ((equal(who3_42685, TX(2957)) && !truthy(({ const Value t81420[] = {get(car3_42683, NM(141), SITE(51265)), part2_42690}; call(G.ollieDoes_5105, undefined, t81420, uint32_t(2)); }))) ? TX(3002) : (truthy(get(car3_42683, NM(1995), SITE(51264))) ? TX(3271) : (({ Value t81419 = get(car3_42683, NM(581), SITE(51263)); less(t81419, ({ const Value t81418[] = {s2_42682}; call(G.stamp2_5173, undefined, t81418, uint32_t(1)); }), 1); }) ? ({ const Value t81417[] = {s2_42682, car3_42683}; call(G.whoHas_5323, undefined, t81417, uint32_t(2)); }) : (less(cost_42696, get(s2_42682, NM(1966), SITE(51262)), 1) ? TX(3272) : ((equal(who3_42685, TX(2952)) && less(get(s2_42682, NM(2036), SITE(51261)), Value(1.0), 0)) ? TX(2997) : TX(2))))))))))));
Value chance_42700 = (equal(who3_42685, TX(2952)) ? ({ const Value t81425[] = {Value(({ double t81427 = ((0.42 * (1.0 - (num(get(s2_42682, NM(2050), SITE(51271))) / 100.0))) * ((hours2_42694 > 10.0) ? 1.3 : 1.0)); (t81427 * (1.0 - ((0.4 * num(({ const Value t81426 = get(car3_42683, NM(2051), SITE(51272)); truthy(t81426) ? t81426 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp31_5055, undefined, t81425, uint32_t(3)); }) : get(h4_42687, NM(2052), SITE(51273)));
return made(SHAPE(827), {cost_42696, Value(evenings_42697), weeks4_42698, off3_42699, chance_42700});
}
// function 163815
Value w5593(const Call& c) { (void)c;     Value p2_43300 = c[0]; 
return ({ const Value t83857 = p2_43300; ({ const Value t83858[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3847), Value(0.0)}; invoke(t83857, NM(158), SITE(53625), t83858, uint32_t(6)); }); });
}
// function 163958
Value w5610(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p3_43388 = c[0]; 
(void)({ const Value t84020 = p3_43388; ({ const Value t84021[] = {Value((-0.21)), Value((truthy(get(s2_43345, NM(2249), SITE(53730))) ? 0.0 : (-0.62))), Value(function(w5611, "", 1, {s2_43345}, 2))}; invoke(t84020, NM(458), SITE(53731), t84021, uint32_t(3)); }); });
return undefined;
}
// function 164001
Value w5626(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43410 = c[0]; 
return ({ const Value t84082[] = {p2_43410}; call(G.bench_1796, undefined, t84082, uint32_t(1)); });
}
// function 164574
Value w5675(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43569 = c[0]; 
return ({ const Value t84417 = p2_43569; ({ const Value t84418[] = {get(G.FIRES_1781, NM(2261), SITE(54011)), Value(0.42), Value(0.9), Value(0.045), TX(3981)}; invoke(t84417, NM(153), SITE(54012), t84418, uint32_t(5)); }); });
}
// function 165356
Value w5741(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43830 = c[0]; 
(void)({ const Value t84988 = p2_43830; ({ const Value t84989[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4100)}; invoke(t84988, NM(158), SITE(54319), t84989, uint32_t(5)); }); });
(void)({ const Value t84990 = p2_43830; ({ const Value t84991[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4101), Value(0.008)}; invoke(t84990, NM(204), SITE(54320), t84991, uint32_t(3)); }); });
Box* a2_43831 = box(Value(0.07));
(void)({ const Value t84994 = ({ const Value t84992 = G.SIZES2_5436; ({ const Value t84993[] = {listed({Value(0.112)})}; invoke(t84992, NM(413), SITE(54321), t84993, uint32_t(1)); }); }); ({ const Value t84995[] = {Value(function(w5742, "", 2, {Value(reinterpret_cast<uint64_t>(a2_43831), 0), p2_43830}, 2))}; invoke(t84994, NM(21), SITE(54322), t84995, uint32_t(1)); }); });
return undefined;
}
// sh3 166959
Value f5853(Value p2_44234) { 
(void)({ const Value t86250 = p2_44234; ({ const Value t86251[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4305)}; invoke(t86250, NM(158), SITE(54977), t86251, uint32_t(5)); }); });
for (Walk t86252(listed({Value(0.12), Value(1.52)})); t86252.next();) { Value a2_44235 = t86252.now();
{
(void)({ const Value t86253 = p2_44234; ({ const Value t86254[] = {listed({listed({a2_44235, Value(0.0)}), listed({a2_44235, Value((-0.14))})}), TX(1723), Value(0.016)}; invoke(t86253, NM(204), SITE(54978), t86254, uint32_t(3)); }); });
(void)({ const Value t86255 = p2_44234; ({ const Value t86256[] = {listed({listed({a2_44235, Value((-0.13))}), listed({add(a2_44235, Value(0.1)), Value(0.0)})}), TX(1723), Value(0.01)}; invoke(t86255, NM(204), SITE(54979), t86256, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5853(const Call& c) { (void)c;  return Value(f5853(c[0])); }
// function 166996
Value w5866(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44191 = c.fn->held_()[0];  Value p2_44252 = c[0]; 
(void)({ const Value t86303 = p2_44252; ({ const Value t86304[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4325)}; invoke(t86303, NM(158), SITE(55002), t86304, uint32_t(5)); }); });
(void)({ const Value t86305 = p2_44252; ({ const Value t86306[] = {TX(4326), Value(0.21), Value(0.185), Value(0.036), TX(4112)}; invoke(t86305, NM(153), SITE(55003), t86306, uint32_t(5)); }); });
{ double n3_44253 = 0.0;
for (; (n3_44253 < 6.0); (n3_44253 = (n3_44253 + 1.0))) {
{
double a2_44254 = (0.05 + (n3_44253 * 0.064));
(void)({ const Value t86308 = p2_44252; ({ const Value t86309[] = {Value(a2_44254), Value(0.15), Value(0.012), Value(M_PI), G.TAU73_5489, TX(3922), Value(0.006)}; invoke(t86308, NM(196), SITE(55004), t86309, uint32_t(7)); }); });
if (({ double t86310 = n3_44253; (t86310 < Jmin(6.0, num(get(H6_44191, NM(1431), SITE(55005))))); })) {
{
(void)({ const Value t86311 = p2_44252; ({ const Value t86312[] = {Value(a2_44254), Value(0.115), Value(0.018), Value(0.0), TX(1747), Value(0.006)}; invoke(t86311, NM(143), SITE(55006), t86312, uint32_t(6)); }); });
(void)({ const Value t86313 = p2_44252; ({ const Value t86314[] = {Value((a2_44254 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1783)}; invoke(t86313, NM(158), SITE(55007), t86314, uint32_t(5)); }); });
(void)({ const Value t86315 = p2_44252; ({ const Value t86316[] = {Value((a2_44254 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t86317 = listed({TX(3966), TX(1821), TX(4303), TX(4327), TX(4328), TX(2520)}); element(t86317, n3_44253); }), Value(1.0), Value(0.005)}; invoke(t86315, NM(158), SITE(55008), t86316, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 167016
Value w5868(const Call& c) { (void)c;     Value p2_44257 = c[0]; 
(void)({ const Value t86329 = p2_44257; ({ const Value t86330[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4325)}; invoke(t86329, NM(158), SITE(55016), t86330, uint32_t(5)); }); });
(void)({ const Value t86331 = p2_44257; ({ const Value t86332[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4330), Value(0.0)}; invoke(t86331, NM(158), SITE(55017), t86332, uint32_t(6)); }); });
(void)({ const Value t86333 = p2_44257; ({ const Value t86334[] = {TX(4335), Value(0.26), Value(0.23), Value(0.06), TX(4045)}; invoke(t86333, NM(153), SITE(55018), t86334, uint32_t(5)); }); });
(void)({ const Value t86335 = p2_44257; ({ const Value t86336[] = {TX(4336), Value(0.26), Value(0.16), Value(0.04), TX(4312)}; invoke(t86335, NM(153), SITE(55019), t86336, uint32_t(5)); }); });
(void)({ const Value t86337 = p2_44257; ({ const Value t86338[] = {TX(4337), Value(0.21), Value(0.045), Value(0.034), TX(4312)}; invoke(t86337, NM(153), SITE(55020), t86338, uint32_t(5)); }); });
(void)({ const Value t86339 = p2_44257; ({ const Value t86340[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4338), TX(4312), Value(0.0), Value(0.004)}; invoke(t86339, NM(158), SITE(55021), t86340, uint32_t(8)); }); });
(void)({ const Value t86341 = p2_44257; ({ const Value t86342[] = {Value(0.08), Value(0.19), Value(0.025), TX(4339), Value(0.0)}; invoke(t86341, NM(143), SITE(55022), t86342, uint32_t(5)); }); });
(void)({ const Value t86343 = p2_44257; ({ const Value t86344[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4340), Value(0.0)}; invoke(t86343, NM(158), SITE(55023), t86344, uint32_t(6)); }); });
return undefined;
}
// function 168405
Value w5998(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44617 = c.fn->held_()[0];  Value q2_44624 = c[0]; 
return ({ const Value t87245[] = {t_44617, q2_44624, add(q2_44624, Value(0.35))}; call(G.on6_5544, undefined, t87245, uint32_t(3)); });
}
// at 168593
Value w6075(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44839 = c.fn->held_()[0]; const bool v_44838 = truthy(c.fn->held_()[1]); const Value d_44835 = c.fn->held_()[2]; const Value G17_44837 = c.fn->held_()[3];  Value t_44842 = c[0]; 
Value r_44843 = ({ Value t87587 = listed({listed({Value(0.0), add(X_44839, Value(0.95)), TX(67)}), listed({Value(3.6), add(X_44839, Value(0.95)), TX(4004)}), listed({Value(8.0), add(X_44839, Value(0.95)), TX(70)})}); f5679(t_44842, TX(2848), t87587, made(SHAPE(231), {Value((-1.0))})); }); Value z_44844 = ({ Value t87588 = listed({listed({Value(0.0), add(X_44839, Value(1.6)), TX(70)}), listed({Value((v_44838 ? 8.0 : 5.0)), add(X_44839, Value(1.6)), TX(67)}), listed({Value(9.0), add(X_44839, Value(1.6)), TX(1442)})}); f5679(t_44842, TX(2867), t87588, made(SHAPE(231), {Value((-1.0))})); }); Value y_44845 = made(SHAPE(965), {TX(2952), Value((num(X_44839) - 0.05)), Value(1.0), (less(t_44842, Value(9.0), 0) ? TX(1273) : TX(70)), t_44842});
if (equal(get(d_44835, NM(164), SITE(55788)), TX(4447))) {
(void)({ const double t87589 = 1.0; set(r_44843, NM(823), Value(t87589), SITE(55789)); t87589; });
}
if (truthy(({ const Value t87590[] = {t_44842, Value(3.6), Value(8.0)}; call(G.on6_5544, undefined, t87590, uint32_t(3)); }))) {
{
(void)({ const Value t87591 = made(SHAPE(978), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_44843, NM(794), t87591, SITE(55790)); t87591; });
}
}
return ({ Obj* t87592 = object(3); copyInto(t87592, ({ const Value t87593[] = {d_44835, G17_44837, t_44842}; call(G.dead_5571, undefined, t87593, uint32_t(3)); })); t87592->put(NM(2265), listed({z_44844, r_44843, y_44845})); t87592->put(NM(387), listed({Value(function(w6076, "", 1, {t_44842, X_44839, Value(v_44838)}, 2))})); Value{t87592}; });
}
// painter 168696
Value f6095(Value who3_44908, Value q2_44909, Value t_44910, double v_44911, Value more8_44912) { Globals& G = *now_; 
Value m3_44913 = ({ Obj* t87775 = object(9); t87775->put(NM(696), who3_44908); t87775->put(NM(7), Value(((({ Value t87776 = get(q2_44909, NM(7), SITE(55909)); (num(t87776) - G.GAP4_5591); }) - 0.115) - 0.42))); t87775->put(NM(145), Value(1.0)); t87775->put(NM(144), TX(1090)); t87775->put(NM(153), t_44910); t87775->put(NM(58), TX(4528)); t87775->put(NM(142), Value((num(get(q2_44909, NM(7), SITE(55910))) / 0.42))); t87775->put(NM(795), Value((truthy(get(q2_44909, NM(664), SITE(55911))) ? 0.0 : 0.58))); copyInto(t87775, more8_44912); Value{t87775}; });
(void)({ const Value t87777 = made(SHAPE(985), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_44909, NM(664), SITE(55912))) ? 0.06 : 1.15)), Value((truthy(get(q2_44909, NM(664), SITE(55913))) ? 0.0 : (-0.35)))}); set(m3_44913, NM(794), t87777, SITE(55914)); t87777; });
double h4_44914 = ((truthy(get(q2_44909, NM(664), SITE(55915))) ? 0.9 : 0.58) - 0.01); double a2_44915 = ((num(get(get(m3_44913, NM(794), SITE(55916)), NM(617), SITE(55917))) * 0.6) + 0.04); Value k_44916 = ({ const Value t87781 = ({ Value t87779; t87779 = ({ const Value t87780 = more8_44912; if (t87780.none()) goto L87778; get(t87780, NM(164), SITE(55918)); }); L87778: t87779; }); truthy(t87781) ? t87781 : Value(1.0); }); double sx_44917 = (std::sin(a2_44915) * 0.52); double sy_44918 = (h4_44914 + (std::cos(a2_44915) * 0.52));
(void)({ Value t87785 = get(m3_44913, NM(794), SITE(55922)); ({ const Value t87784 = listed({Value(((({ double t87783 = (({ Value t87782 = get(q2_44909, NM(7), SITE(55919)); (num(t87782) - G.GAP4_5591); }) - 0.115); (t87783 - num(get(m3_44913, NM(7), SITE(55920)))); }) / num(k_44916)) - sx_44917)), Value((((num(get(q2_44909, NM(8), SITE(55921))) - 0.03) / num(k_44916)) - sy_44918))}); set(t87785, NM(121), t87784, SITE(55923)); t87784; }); });
return m3_44913;
}
// start2 171850
Value f6283(Value c2_45721, Value d_45722) { Globals& G = *now_; 
Value a2_45723 = f6211(TX(2814), ({ Obj* t89239 = object(8); copyInto(t89239, c2_45721); t89239->put(NM(696), ({ const Value t89240[] = {get(d_45722, NM(446), SITE(56878))}; call(G.HOST_5674, undefined, t89240, uint32_t(1)); })); t89239->put(NM(446), get(d_45722, NM(446), SITE(56879))); t89239->put(NM(1160), get(d_45722, NM(1160), SITE(56880))); t89239->put(NM(2272), get(d_45722, NM(2272), SITE(56881))); t89239->put(NM(2273), get(d_45722, NM(2273), SITE(56882))); t89239->put(NM(371), Value(1.0)); t89239->put(NM(681), get(d_45722, NM(681), SITE(56883))); Value{t89239}; })); Value said_45724 = Value(object());
return ({ Obj* t89241 = object(4); copyInto(t89241, a2_45723); t89241->put(NM(681), get(d_45722, NM(681), SITE(56884))); t89241->put(NM(276), ({ const Value t89244 = ({ const Value t89242 = get(a2_45723, NM(276), SITE(56885)); ({ const Value t89243[] = {Value(function(w6284, "", 1, {said_45724, d_45722}, 2))}; invoke(t89242, NM(16), SITE(56886), t89243, uint32_t(1)); }); }); ({ const Value t89245[] = {Value(function(w6286, "", 1, {d_45722}, 2))}; invoke(t89244, NM(53), SITE(56887), t89245, uint32_t(1)); }); })); t89241->put(NM(1085), Value((num(get(a2_45723, NM(59), SITE(56888))) - 0.05))); Value{t89241}; });
}
// view 171856
Value w6288(const Call& c) { (void)c;   const double cut3_45736 = num(c.fn->held_()[0]); const Value e_45733 = c.fn->held_()[1]; const Value G17_45732 = c.fn->held_()[2]; const Value a2_45734 = c.fn->held_()[3];  Value t_45738 = c[0]; 
return (less(t_45738, Value(cut3_45736), 0) ? listed({add(get(e_45733, NM(7), SITE(56899)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G17_45732, NM(665), SITE(56900)), a2_45734), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 174449
Value w6340(const Call& c) { (void)c;   const Value P15_45945 = c.fn->held_()[0]; Box* t_45947 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t89633 = listOf(c[0]); Value a2_45955 = element(t89633, 0.0); Value x_45956 = element(t89633, 1.0); Value i_45957 = c[1]; 
return ({ const Value t89634 = get(P15_45945, NM(2194), SITE(57183)); ({ const Value t89635[] = {listed({add(t_45947->v, a2_45955), TX(1316), Value((1.0 - (Jmod(num(i_45957), 2.0) * 2.0))), Value((0.3 + (num(x_45956) * 0.05))), Value(0.9)})}; invoke(t89634, NM(2), SITE(57184), t89635, uint32_t(1)); }); });
}
// text 182766
Value f6441(Value el2_46306, Value s2_46307) { 
if (!equal(get(get(el2_46306, NM(80), SITE(58622)), NM(78), SITE(58623)), s2_46307)) {
{
(void)({ const Value t91064 = s2_46307; set(get(el2_46306, NM(80), SITE(58624)), NM(78), t91064, SITE(58625)); t91064; });
(void)({ const Value t91065 = s2_46307; set(el2_46306, NM(84), t91065, SITE(58626)); t91065; });
(void)({ const Value t91066 = el2_46306; ({ const Value t91067[] = {({ const Value t91068 = global(NM(5), SITE(58627)); ({ const Value t91069[] = {TX(2459)}; invoke(t91068, NM(41), SITE(58628), t91069, uint32_t(1)); }); })}; invoke(t91066, NM(2415), SITE(58629), t91067, uint32_t(1)); }); });
}
}
return undefined;
}
// contains 10
Value w6467(const Call& c) { (void)c;      
return Value(false);
}
// function 539
Value w6540(const Call& c) { (void)c;     const Value t92471 = listOf(c[0]); Value n3_46579 = element(t92471, 0.0); Value l_46580 = element(t92471, 1.0); 
return ({ Arr* t92472 = array(2); t92472->push(made(SHAPE(1003), {n3_46579})); spread(t92472, ({ const Value t92473 = l_46580; ({ const Value t92474[] = {Value(function(w6541, "", 1, {}, 2))}; invoke(t92473, NM(16), SITE(60198), t92474, uint32_t(1)); }); })); Value{t92472}; });
}
// footing 766
Value w6577(const Call& c) { Globals& G = *now_; (void)c;     Value x_46700 = c[0]; Value t_46701 = c[1]; Value l_46702 = c[2]; Value e_46703 = c[3]; Value y_46704 = c[4]; Value says_46705 = c[5]; Value L3_46706 = c[6]; Value sign4_46707 = c[7]; Value over23_46708 = c[8]; Value us_46709 = c[9]; Value bare6_46710 = c[10]; Value t92714 = c[11]; if (t92714.undef()) t92714 = Value(19.0); Value fz_46711 = t92714; 
Value grey2_46712 = G.NAME_90;
(void)({ const Value t92715 = TX(5176); set(x_46700, NM(37), t92715, SITE(60424)); t92715; });
(void)({ const double t92716 = 5.0; set(x_46700, NM(25), Value(t92716), SITE(60425)); t92716; });
Box* X_46713 = box(l_46702);
if (!truthy(get(says_46705, NM(38), SITE(60426)))) {
{
(void)({ Value t92718 = (equal(get(t_46701, NM(38), SITE(60429)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46701, NM(38), SITE(60428))) ? TX(18) : get(t_46701, NM(38), SITE(60427)))); Value t92719 = add(X_46713->v, Value(9.0)); Value t92720 = ({ const Value t92717[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92717, uint32_t(2)); }); f4(x_46700, t92718, t92719, y_46704, t92720, (truthy(get(t_46701, NM(2456), SITE(60431))) ? get(G.C_30, NM(32), SITE(60430)) : grey2_46712), TX(11)); });
(void)(X_46713->v = add(X_46713->v, Value(30.0)));
}
}
if (!truthy(get(says_46705, NM(1045), SITE(60432)))) {
{
(void)({ const Value t92722 = ({ const Value t92721[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92721, uint32_t(2)); }); set(x_46700, NM(26), t92722, SITE(60433)); t92722; });
Value n3_46714 = get(({ const Value t92723 = x_46700; ({ const Value t92724[] = {TX(5177)}; invoke(t92723, NM(28), SITE(60434), t92724, uint32_t(1)); }); }), NM(29), SITE(60435));
(void)({ double t92728 = Jround(({ double t92726 = std::fabs(num(({ const Value t92725 = get(t_46701, NM(1907), SITE(60436)); truthy(t92725) ? t92725 : Value(0.0); }))); (t92726 * num(get(G.U_21, NM(164), SITE(60437)))); })); Value t92729 = add(X_46713->v, n3_46714); Value t92730 = ({ const Value t92727[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92727, uint32_t(2)); }); f4(x_46700, Value(t92728), t92729, y_46704, t92730, (truthy(over23_46708) ? get(G.C_30, NM(32), SITE(60438)) : get(G.C_30, NM(39), SITE(60439))), undefined); });
(void)({ const Value t92731[] = {x_46700, get(G.U_21, NM(146), SITE(60440)), add(add(X_46713->v, n3_46714), Value(4.0)), y_46704, Value(12.0), grey2_46712}; call(G.label_55, undefined, t92731, uint32_t(6)); });
(void)(X_46713->v = ({ Value t92732 = X_46713->v; add(t92732, add(n3_46714, Value(42.0))); }));
}
}
if (!truthy(bare6_46710)) {
{
if (truthy(sign4_46707)) {
{
(void)({ const Value t92733[] = {x_46700, add(X_46713->v, Value(15.0)), Value((num(y_46704) - 11.0)), Value(15.0), sign4_46707, us_46709, over23_46708}; call(G.roundel_95, undefined, t92733, uint32_t(7)); });
(void)(X_46713->v = add(X_46713->v, Value(42.0)));
}
}
Value W9_46715 = ({ const Value t92734 = L3_46706; ({ const Value t92735[] = {Value(function(w6578, "", 1, {x_46700, fz_46711}, 2))}; invoke(t92734, NM(16), SITE(60441), t92735, uint32_t(1)); }); });
while ((less(lengthOf(W9_46715, SITE(60442)), Value(1.0), 1) && ({ Value t92736 = f6579(W9_46715); less(t92736, Value((num(e_46703) - num(X_46713->v))), 1); }))) {
{
(void)({ const Value t92737 = W9_46715; invoke(t92737, NM(223), SITE(60443), nullptr, uint32_t(0)); });
(void)({ const Value t92738 = L3_46706; invoke(t92738, NM(223), SITE(60444), nullptr, uint32_t(0)); });
}
}
double gap3_46717 = (less(lengthOf(W9_46715, SITE(60447)), Value(1.0), 1) ? Jmin(30.0, ({ double t92742 = ({ double t92741 = (num(e_46703) - num(X_46713->v)); (t92741 - num(({ const Value t92739 = W9_46715; ({ const Value t92740[] = {Value(function(w6581, "", 2, {}, 2)), Value(0.0)}; invoke(t92739, NM(470), SITE(60445), t92740, uint32_t(2)); }); }))); }); (t92742 / (num(lengthOf(W9_46715, SITE(60446))) - 1.0)); })) : 0.0);
(void)({ const Value t92743 = L3_46706; ({ const Value t92744[] = {Value(function(w6582, "", 2, {x_46700, Value(reinterpret_cast<uint64_t>(X_46713), 0), y_46704, fz_46711, grey2_46712, W9_46715, Value(gap3_46717)}, 2))}; invoke(t92743, NM(21), SITE(60448), t92744, uint32_t(1)); }); });
}
}
(void)({ const Value t92745 = TX(113); set(x_46700, NM(37), t92745, SITE(60449)); t92745; });
(void)({ const double t92746 = 0.0; set(x_46700, NM(25), Value(t92746), SITE(60450)); t92746; });
return undefined;
}
// function 2495
Value w6767(const Call& c) { (void)c;   const Value p_47801 = c.fn->held_()[0];  const Value t95289 = listOf(c[0]); Value c2_47813 = element(t95289, 0.0); Value on13_47814 = element(t95289, 1.0); Value i_47815 = c[1]; 
return ({ const Value t95290 = p_47801; ({ const Value t95291[] = {Value(((-24.0) + (num(i_47815) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_47814) ? c2_47813 : TX(477))}; invoke(t95290, NM(262), SITE(62261), t95291, uint32_t(4)); }); });
}
// W9 4319
double f6888(Value c2_48633, Value t_48616, Value r_48617, Value w_48615, Box* h4_48610) { 
return ({ Value t97166 = (equal(c2_48633, TX(2873)) ? t_48616 : ((equal(c2_48633, TX(4667)) && less(r_48617, Value(0.5), 1)) ? Value((num(w_48615) * 0.62)) : w_48615)); (num(t97166) * num(h4_48610->v)); });
}
// win 4514
Value w6904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48767 = restArgs(c, 0); 
if (!truthy(get(self, NM(2181), SITE(63486)))) {
(void)({ const Value t97355 = self; ({ Arr* t97356 = array(1); spread(t97356, q2_48767); const Value t97356r = invoke(t97355, NM(113), SITE(63487), t97356->a, uint32_t(t97356->n)); keep(t97356); t97356r; }); });
}
return undefined;
}
// press 4864
Value w6962(const Call& c) { (void)c;     Value t_49050 = c[0]; Value D10_49051 = c[1]; 
return Value((equal(get(get(D10_49051, NM(1072), SITE(63830)), NM(2099), SITE(63831)), TX(1203)) ? (num(({ const Value t97859 = get(t_49050, NM(16), SITE(63826)); truthy(t97859) ? t97859 : Value(0.0); })) / 1.1) : ({ Value t97861 = add(({ const Value t97860 = get(t_49050, NM(1994), SITE(63827)); truthy(t97860) ? t97860 : Value(0.0); }), Value(0.4)); (num(t97861) / ((num(get(get(D10_49051, NM(1072), SITE(63828)), NM(1994), SITE(63829))) * 1.6) + 0.4)); })));
}
// live 4933
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value p_49081 = c[0]; Value S37_49082 = c[1]; Value D10_49083 = c[2]; Value v_49084 = c[3]; 
Value t_49085 = get(v_49084, NM(153), SITE(63883));
(void)({ const Value t97945 = listed({({ const Value t97941[] = {t_49085}; call(G.oilP_146, undefined, t97941, uint32_t(1)); }), ({ const Value t97942[] = {t_49085}; call(G.oilT_147, undefined, t97942, uint32_t(1)); }), ({ const Value t97943[] = {t_49085}; call(G.water_148, undefined, t97943, uint32_t(1)); }), ({ const Value t97944[] = {t_49085, D10_49083}; call(G.fuel_149, undefined, t97944, uint32_t(2)); })}); ({ const Value t97946[] = {Value(function(w6971, "", 2, {p_49081}, 2))}; invoke(t97945, NM(21), SITE(63884), t97946, uint32_t(1)); }); });
(void)({ const Value t97947 = p_49081; ({ const Value t97948[] = {Value((-40.0)), Value(1.0), ({ const Value t97949 = p_49081; ({ const Value t97950[] = {S37_49082, get(v_49084, NM(0), SITE(63885))}; invoke(t97949, NM(1425), SITE(63886), t97950, uint32_t(2)); }); }), TX(5302), Value(78.0), Value(4.2), TX(5901), Value(0.0)}; invoke(t97947, NM(681), SITE(63887), t97948, uint32_t(8)); }); });
(void)({ const Value t97951 = p_49081; ({ const Value t97952[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4416)}; invoke(t97951, NM(262), SITE(63888), t97952, uint32_t(4)); }); });
(void)({ const Value t97953 = p_49081; ({ const Value t97954[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5902)}; invoke(t97953, NM(48), SITE(63889), t97954, uint32_t(5)); }); });
(void)({ const Value t97955 = p_49081; ({ const Value t97956[] = {get(v_49084, NM(38), SITE(63890)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t97957 = v_49084; ({ const Value t97958[] = {TX(5903), TX(5904)}; invoke(t97957, NM(269), SITE(63891), t97958, uint32_t(2)); }); }), ({ Obj* t97959 = object(2); copyInto(t97959, G.DIN_159); t97959->put(NM(2433), Value(21.0)); Value{t97959}; })}; invoke(t97955, NM(2582), SITE(63892), t97956, uint32_t(6)); }); });
(void)({ const Value t97960 = p_49081; ({ const Value t97961[] = {get(v_49084, NM(1045), SITE(63893)), Value((-28.0)), Value(53.5), Value(15.5), TX(5903), ({ Obj* t97962 = object(2); copyInto(t97962, G.DIN_159); t97962->put(NM(2433), Value(46.0)); Value{t97962}; })}; invoke(t97960, NM(2582), SITE(63894), t97961, uint32_t(6)); }); });
(void)({ const Value t97963 = p_49081; ({ const Value t97964[] = {get(v_49084, NM(2590), SITE(63895)), Value((-28.0)), Value(68.5), Value(7.5), TX(5905), made(SHAPE(1205), {Value(1.0)})}; invoke(t97963, NM(39), SITE(63896), t97964, uint32_t(6)); }); });
return undefined;
}
// live 5757
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value p_49410 = c[0]; Value S37_49411 = c[1]; Value D10_49412 = c[2]; Value v_49413 = c[3]; 
Value J4_49414 = made(SHAPE(1230), {Value(0.62), Value(0.12), Value(0.9), TX(91), Value(0.06)});
(void)({ const Value t99223 = p_49410; ({ const Value t99224[] = {get(v_49413, NM(38), SITE(64682)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t99225 = v_49413; ({ const Value t99226[] = {TX(6150), TX(6158)}; invoke(t99225, NM(269), SITE(64683), t99226, uint32_t(2)); }); }), ({ Obj* t99227 = object(2); copyInto(t99227, J4_49414); t99227->put(NM(2433), Value(32.0)); Value{t99227}; })}; invoke(t99223, NM(2582), SITE(64684), t99224, uint32_t(6)); }); });
(void)({ const Value t99228 = p_49410; ({ const Value t99229[] = {get(v_49413, NM(1045), SITE(64685)), Value(14.0), Value(73.0), Value(20.0), TX(6150), ({ Obj* t99230 = object(2); copyInto(t99230, J4_49414); t99230->put(NM(2433), Value(38.0)); Value{t99230}; })}; invoke(t99228, NM(2582), SITE(64686), t99229, uint32_t(6)); }); });
(void)({ const Value t99231 = p_49410; ({ const Value t99232[] = {get(v_49413, NM(2590), SITE(64687)), Value(52.0), Value(76.0), Value(9.0), TX(6150), made(SHAPE(1208), {TX(4690), Value(700.0), Value(26.0)})}; invoke(t99231, NM(39), SITE(64688), t99232, uint32_t(6)); }); });
Value x_49415 = get(p_49410, NM(7), SITE(64689)); Value on13_49416 = get(v_49413, NM(272), SITE(64690));
if (truthy(on13_49416)) {
{
(void)({ const double t99233 = 0.3; set(x_49415, NM(30), Value(t99233), SITE(64691)); t99233; });
(void)({ const Value t99234 = p_49410; ({ const Value t99235[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6078)}; invoke(t99234, NM(262), SITE(64692), t99235, uint32_t(4)); }); });
(void)({ const double t99236 = 1.0; set(x_49415, NM(30), Value(t99236), SITE(64693)); t99236; });
}
}
(void)({ const Value t99237 = (truthy(on13_49416) ? TX(5593) : TX(3893)); set(x_49415, NM(27), t99237, SITE(64694)); t99237; });
(void)({ const Value t99238 = x_49415; invoke(t99238, NM(180), SITE(64695), nullptr, uint32_t(0)); });
(void)({ const Value t99239 = x_49415; ({ const Value t99240[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_127)}; invoke(t99239, NM(181), SITE(64696), t99240, uint32_t(7)); }); });
(void)({ const Value t99241 = x_49415; invoke(t99241, NM(182), SITE(64697), nullptr, uint32_t(0)); });
(void)({ const Value t99242 = p_49410; ({ const Value t99243[] = {TX(6159), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t99242, NM(49), SITE(64698), t99243, uint32_t(6)); }); });
(void)({ const Value t99244 = x_49415; invoke(t99244, NM(35), SITE(64699), nullptr, uint32_t(0)); });
(void)({ const Value t99245 = x_49415; ({ const Value t99246[] = {Value((-2.0)), Value((-8.0))}; invoke(t99245, NM(201), SITE(64700), t99246, uint32_t(2)); }); });

double a2_49418 = (num(({ const Value t99247 = p_49410; ({ const Value t99248[] = {S37_49411, get(v_49413, NM(0), SITE(64701))}; invoke(t99247, NM(1425), SITE(64702), t99248, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t99249 = x_49415; invoke(t99249, NM(35), SITE(64703), nullptr, uint32_t(0)); });
(void)({ const Value t99250 = x_49415; ({ const Value t99251[] = {Value(1.4), Value(2.4)}; invoke(t99250, NM(201), SITE(64704), t99251, uint32_t(2)); }); });
(void)({ const Value t99252 = x_49415; ({ const Value t99253[] = {Value(a2_49418)}; invoke(t99252, NM(650), SITE(64705), t99253, uint32_t(1)); }); });
(void)f7031(TX(6160), x_49415);
(void)({ const Value t99254 = x_49415; invoke(t99254, NM(40), SITE(64706), nullptr, uint32_t(0)); });
(void)({ const Value t99255 = x_49415; ({ const Value t99256[] = {Value(a2_49418)}; invoke(t99255, NM(650), SITE(64707), t99256, uint32_t(1)); }); });
(void)f7031(TX(6161), x_49415);
(void)({ const Value t99257 = x_49415; invoke(t99257, NM(40), SITE(64708), nullptr, uint32_t(0)); });
(void)({ const Value t99258 = p_49410; ({ const Value t99259[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6162)}; invoke(t99258, NM(262), SITE(64709), t99259, uint32_t(4)); }); });
(void)({ const Value t99260 = p_49410; ({ const Value t99261[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6163)}; invoke(t99260, NM(262), SITE(64710), t99261, uint32_t(4)); }); });
return undefined;
}
// Y 6087
Value w7056(const Call& c) { (void)c;     Value f3_49561 = c[0]; 
return Value((60.0 - (104.0 * num(f3_49561))));
}
// clamp3 7319
Value w7181(const Call& c) { (void)c;     Value x_50198 = c[0]; Value t101416 = c[1]; if (t101416.undef()) t101416 = Value(0.0); Value a2_50199 = t101416; Value t101417 = c[2]; if (t101417.undef()) t101417 = Value(1.0); Value b_50200 = t101417; 
return (less(x_50198, a2_50199, 0) ? a2_50199 : (less(x_50198, b_50200, 1) ? b_50200 : x_50198));
}
// V 7369
Value w7201(const Call& c) { (void)c;     Value x_50233 = c[0]; Value y_50234 = c[1]; Value r_50235 = c[2]; Value o_50236 = c[3]; 
return ({ Obj* t101472 = object(5); t101472->put(NM(164), TX(5200)); t101472->put(NM(7), x_50233); t101472->put(NM(8), y_50234); t101472->put(NM(158), r_50235); copyInto(t101472, o_50236); Value{t101472}; });
}
// on 7498
Value w7219(const Call& c) { Globals& G = *now_; (void)c;     Value p_50318 = c[0]; Value v_50319 = c[1]; 
(void)f8(p_50318, 0.0, 0.0, 5.0, ({ Value t101592 = get(v_50319, NM(1045), SITE(66621)); (num(t101592) / num(get(v_50319, NM(2625), SITE(66622)))); }), TX(383), TX(6447));
(void)({ const Value t101593 = p_50318; ({ const Value t101594[] = {get(v_50319, NM(1045), SITE(66623)), Value(0.0), Value(0.1), Value(2.2), TX(383)}; invoke(t101593, NM(2508), SITE(66624), t101594, uint32_t(5)); }); });
(void)({ const Value t101595 = p_50318; ({ const Value t101596[] = {get(G.U_21, NM(146), SITE(66625)), Value(0.0), Value(2.7), Value(1.05), TX(5956)}; invoke(t101595, NM(2626), SITE(66626), t101596, uint32_t(5)); }); });
return undefined;
}
// digits 8392
Value w7313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50802 = c[0]; Value c2_50803 = c[1]; 
double h4_50804 = (truthy(get(c2_50803, NM(1019), SITE(67702))) ? 1.15 : (truthy(get(c2_50803, NM(152), SITE(67701))) ? (num(get(c2_50803, NM(203), SITE(67699))) * 0.66) : Jmin((num(get(c2_50803, NM(203), SITE(67700))) * 0.5), 1.25)));
(void)({ const Value t102710 = self; ({ const Value t102711[] = {p_50802, get(c2_50803, NM(116), SITE(67703)), get(c2_50803, NM(7), SITE(67704)), (truthy(get(c2_50803, NM(1019), SITE(67708))) ? Value(({ Value t102712 = get(c2_50803, NM(271), SITE(67705)); (num(t102712) - (num(get(c2_50803, NM(203), SITE(67706))) * 0.2)); })) : get(c2_50803, NM(271), SITE(67707))), Value(h4_50804), get(c2_50803, NM(194), SITE(67709))}; invoke(t102710, NM(585), SITE(67710), t102711, uint32_t(6)); }); });
if (truthy(get(c2_50803, NM(1019), SITE(67711)))) {
(void)({ const Value t102713 = self; ({ const Value t102714[] = {p_50802, get(c2_50803, NM(1019), SITE(67712)), get(c2_50803, NM(7), SITE(67713)), ({ Value t102715 = get(c2_50803, NM(271), SITE(67714)); add(t102715, Value((num(get(c2_50803, NM(203), SITE(67715))) * 0.22))); }), Value(h4_50804), get(c2_50803, NM(194), SITE(67716))}; invoke(t102713, NM(585), SITE(67717), t102714, uint32_t(6)); }); });
}
return undefined;
}
// function 8626
Value w7350(const Call& c) { (void)c;     Value q2_50888 = c[0]; 
return Value(!equal(q2_50888, TX(2)));
}
// function 8649
Value w7353(const Call& c) { (void)c;     Value v_50903 = c[0]; 
return Value(less(v_50903, Value(21.5), 1));
}
// function 8813
Value w7381(const Call& c) { (void)c;   const Value b_50968 = c.fn->held_()[0]; const Value k_50969 = c.fn->held_()[1];  Value v_50970 = c[0]; Value i_50971 = c[1]; 
return add(v_50970, Value(((num(element(b_50968, i_50971)) - num(v_50970)) * num(k_50969))));
}
// peopleAt 9660
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value w_51503 = c[0]; Value X_51504 = c[1]; 
return ({ const Value t104274[] = {get(get(w_51503, NM(79), SITE(68994)), NM(50), SITE(68995)), ({ const Value t104275[] = {w_51503, X_51504}; call(G.typeAt_337, undefined, t104275, uint32_t(2)); })}; call(G.peopleOf_333, undefined, t104274, uint32_t(2)); });
}
// r 11949
Value f7587(double n3_51924, Value sd_51917, Value i_51914, Value t_51915) { Globals& G = *now_; 
return ({ const Value t104861[] = {sd_51917, Value((2600.0 + n3_51924)), i_51914, t_51915}; call(G.hash_260, undefined, t104861, uint32_t(4)); });
}
// function 11970
Value w7589(const Call& c) { (void)c;   const Value b_51932 = c.fn->held_()[0];  Value q2_51942 = c[0]; 
return ({ Value t104886 = get(b_51932, NM(78), SITE(69456)); add(t104886, Value((num(q2_51942) * num(get(b_51932, NM(371), SITE(69457)))))); });
}
// function 13994
Value w7762(const Call& c) { (void)c;   const Value i_52936 = c.fn->held_()[0];  const Value t107406 = listOf(c[0]); Value s2_52938 = element(t107406, 1.0); 
return ({ const Value t107407 = s2_52938; ({ const Value t107408[] = {get(i_52936, NM(404), SITE(71124))}; invoke(t107407, NM(58), SITE(71125), t107408, uint32_t(1)); }); });
}
// oldskyline 17036
Value w8016(const Call& c) { Globals& G = *now_; (void)c;     Value K_54444 = c[0]; Value i_54445 = c[1]; Value T5_54446 = c[2]; 
Value g_54447 = ({ const Value t111847 = K_54444; ({ const Value t111848[] = {Value(0.5), get(T5_54446, NM(265), SITE(74147))}; invoke(t111847, NM(34), SITE(74148), t111848, uint32_t(2)); }); }); Value P15_54448 = f139(K_54444, T5_54446, made(SHAPE(850), {g_54447})); Value sand3_54449 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_54450 = (less(get(K_54444, NM(358), SITE(74149)), Value(0.4), 1) ? null : G.TILE_464);
for (Walk t111849(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t111849.next();) { const Value t111850 = listOf(t111849.now()); Value h0_54451 = element(t111850, 0.0); Value k_54452 = element(t111850, 1.0);
{ double e_54453 = 0.0;
for (; (e_54453 < 26.0); (e_54453 = (e_54453 + 1.0))) {
{
double a2_54454 = ({ double t111854 = ((e_54453 - 13.0) * 13.0); (t111854 + (6.0 * num(({ const Value t111852 = T5_54446; ({ const Value t111853[] = {add(Value(1.0), k_54452), Value(e_54453)}; invoke(t111852, NM(158), SITE(74150), t111853, uint32_t(2)); }); })))); }); double w_54455 = (9.0 + (5.0 * num(({ const Value t111855 = T5_54446; ({ const Value t111856[] = {add(Value(2.0), k_54452), Value(e_54453)}; invoke(t111855, NM(158), SITE(74151), t111856, uint32_t(2)); }); })))); double h4_54456 = (8.0 + (5.0 * num(({ const Value t111857 = T5_54446; ({ const Value t111858[] = {add(Value(3.0), k_54452), Value(e_54453)}; invoke(t111857, NM(158), SITE(74152), t111858, uint32_t(2)); }); }))));
(void)({ const Value t111859 = P15_54448; ({ const Value t111860[] = {Value(a2_54454), Value((-2.0)), Value(w_54455), add(Value(h4_54456), h0_54451), ({ Value t111863 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t111863, double(i32((num(({ const Value t111861 = T5_54446; ({ const Value t111862[] = {add(Value(4.0), k_54452), Value(e_54453)}; invoke(t111861, NM(158), SITE(74153), t111862, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t111859, NM(113), SITE(74154), t111860, uint32_t(5)); }); });
(void)({ const Value t111864 = P15_54448; ({ const Value t111865[] = {listed({listed({Value((a2_54454 - 0.5)), Value((num(add(Value(h4_54456), h0_54451)) - 2.0))}), listed({Value((a2_54454 + (w_54455 / 2.0))), add(add(Value(h4_54456), h0_54451), Value(6.0))}), listed({Value(((a2_54454 + w_54455) + 0.5)), Value((num(add(Value(h4_54456), h0_54451)) - 2.0))})}), ({ const Value t111866 = P15_54448; ({ const Value t111867[] = {({ const Value t111868 = q2_54450; truthy(t111868) ? t111868 : G.TILE_464; })}; invoke(t111866, NM(279), SITE(74155), t111867, uint32_t(1)); }); })}; invoke(t111864, NM(275), SITE(74156), t111865, uint32_t(2)); }); });
if (((num(get(T5_54446, NM(265), SITE(74157))) * num(g_54447)) > 0.4)) {
(void)({ const Value t111869 = P15_54448; ({ const Value t111870[] = {Value((a2_54454 + 1.6)), add(h0_54451, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t111871 = get(i_54445, NM(137), SITE(74158)); add(t111871, Value(e_54453)); }), k_54452), made(SHAPE(1293), {Value(0.8)})}; invoke(t111869, NM(284), SITE(74159), t111870, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t111872 = P15_54448; ({ const Value t111873[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_54444, NM(358), SITE(74161)), Value(0.4), 1) ? get(T5_54446, NM(1327), SITE(74160)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t111872, NM(275), SITE(74162), t111873, uint32_t(2)); }); });
(void)({ const Value t111874 = P15_54448; ({ const Value t111875[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_54449}; invoke(t111874, NM(113), SITE(74163), t111875, uint32_t(5)); }); });
(void)({ const Value t111876 = P15_54448; ({ const Value t111877[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t111878 = P15_54448; ({ const Value t111879[] = {G.TILE_464}; invoke(t111878, NM(279), SITE(74164), t111879, uint32_t(1)); }); })}; invoke(t111876, NM(275), SITE(74165), t111877, uint32_t(2)); }); });
(void)({ const Value t111880 = P15_54448; ({ const Value t111881[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_54449}; invoke(t111880, NM(285), SITE(74166), t111881, uint32_t(5)); }); });
(void)({ const Value t111882 = P15_54448; ({ const Value t111883[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t111884 = P15_54448; ({ const Value t111885[] = {G.TILE_464}; invoke(t111884, NM(279), SITE(74167), t111885, uint32_t(1)); }); })}; invoke(t111882, NM(275), SITE(74168), t111883, uint32_t(2)); }); });
(void)({ const Value t111886 = P15_54448; ({ const Value t111887[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_54445, NM(137), SITE(74169)), Value(7.0))}; invoke(t111886, NM(284), SITE(74170), t111887, uint32_t(9)); }); });
for (Walk t111888(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t111888.next();) { const Value t111889 = listOf(t111888.now()); Value a2_54457 = element(t111889, 0.0); Value h4_54458 = element(t111889, 1.0);
{
(void)({ const Value t111890 = P15_54448; ({ const Value t111891[] = {add(a2_54457, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_54449}; invoke(t111890, NM(113), SITE(74171), t111891, uint32_t(5)); }); });
(void)({ const Value t111892 = P15_54448; ({ const Value t111893[] = {listed({listed({add(a2_54457, Value(12.0)), Value(23.0)}), listed({add(a2_54457, Value(15.0)), Value(40.0)}), listed({add(a2_54457, Value(46.0)), Value(40.0)}), listed({add(a2_54457, Value(47.0)), Value(23.0)})}), ({ const Value t111894 = P15_54448; ({ const Value t111895[] = {G.TILE_464}; invoke(t111894, NM(279), SITE(74172), t111895, uint32_t(1)); }); })}; invoke(t111892, NM(275), SITE(74173), t111893, uint32_t(2)); }); });
for (Walk t111896((less(a2_54457, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t111896.next();) { Value d_54459 = t111896.now();
{
(void)({ const Value t111897 = P15_54448; ({ const Value t111898[] = {add(a2_54457, d_54459), Value(0.0), Value(8.4), Value((num(h4_54458) * 0.62)), sand3_54449}; invoke(t111897, NM(113), SITE(74174), t111898, uint32_t(5)); }); });
(void)({ const Value t111899 = P15_54448; ({ const Value t111900[] = {listed({listed({Value((num(add(a2_54457, d_54459)) - 0.4)), Value((num(h4_54458) * 0.62))}), listed({add(add(a2_54457, d_54459), Value(4.2)), h4_54458}), listed({add(add(a2_54457, d_54459), Value(8.8)), Value((num(h4_54458) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t111899, NM(275), SITE(74175), t111900, uint32_t(2)); }); });
}
}
(void)({ const Value t111901 = P15_54448; ({ const Value t111902[] = {listed({listed({a2_54457, Value(0.0)}), listed({a2_54457, Value((num(h4_54458) * 0.62))}), listed({add(a2_54457, Value((less(a2_54457, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_54458) * 0.62))}), listed({add(a2_54457, Value((less(a2_54457, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t111901, NM(282), SITE(74176), t111902, uint32_t(3)); }); });
}
}
(void)({ const Value t111903 = P15_54448; ({ const Value t111904[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t111903, NM(282), SITE(74177), t111904, uint32_t(3)); }); });
(void)({ const Value t111905 = P15_54448; ({ const Value t111906[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t111905, NM(113), SITE(74178), t111906, uint32_t(5)); }); });
{ double e_54460 = 0.0;
for (; (e_54460 < 5.0); (e_54460 = (e_54460 + 1.0))) {
{
double a2_54461 = ((-160.0) + (e_54460 * 78.0));
(void)({ const Value t111908 = P15_54448; ({ const Value t111909[] = {Value(a2_54461), Value((-4.0)), Value(11.0), Value(22.0), sand3_54449}; invoke(t111908, NM(285), SITE(74179), t111909, uint32_t(5)); }); });
(void)({ const Value t111910 = P15_54448; ({ const Value t111911[] = {listed({listed({Value((a2_54461 - 1.0)), Value(18.0)}), listed({Value((a2_54461 + 5.5)), Value(28.0)}), listed({Value((a2_54461 + 12.0)), Value(18.0)})}), ({ const Value t111912 = P15_54448; ({ const Value t111913[] = {G.TILE_464}; invoke(t111912, NM(279), SITE(74180), t111913, uint32_t(1)); }); })}; invoke(t111910, NM(275), SITE(74181), t111911, uint32_t(2)); }); });
}
} }
return undefined;
}
// digger 17136
Value w8020(const Call& c) { Globals& G = *now_; (void)c;     Value K_54503 = c[0]; Value i_54504 = c[1]; Value T5_54505 = c[2]; 
Value P15_54506 = f139(K_54503, T5_54505, made(SHAPE(231), {Value((less(({ const Value t112051 = T5_54505; ({ const Value t112052[] = {Value(1.0)}; invoke(t112051, NM(158), SITE(74255), t112052, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_54507 = ({ Value t112055 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t112055, double(i32((num(({ const Value t112053 = T5_54505; ({ const Value t112054[] = {Value(2.0)}; invoke(t112053, NM(158), SITE(74256), t112054, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_54508 = Jmax(1.7, (3.0 * num(get(T5_54505, NM(265), SITE(74257))))); double sw_54509 = (5.0 * std::sin(num(({ double t112056 = (num(get(K_54503, NM(154), SITE(74258))) * 0.03); add(Value(t112056), get(i_54504, NM(137), SITE(74259))); })))); double t_54510 = (num(get(K_54503, NM(154), SITE(74260))) * 0.3);
for (Walk t112057(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t112057.next();) { Value a3_54514 = t112057.now();
(void)({ const Value t112058 = P15_54506; ({ const Value t112059[] = {a3_54514, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t112058, NM(113), SITE(74261), t112059, uint32_t(5)); }); });
}
(void)({ const Value t112060 = P15_54506; ({ const Value t112061[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_54507}; invoke(t112060, NM(113), SITE(74262), t112061, uint32_t(5)); }); });
(void)({ const Value t112062 = P15_54506; ({ const Value t112063[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_54507}; invoke(t112062, NM(113), SITE(74263), t112063, uint32_t(5)); }); });
(void)({ const Value t112064 = P15_54506; ({ const Value t112065[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_54504, NM(137), SITE(74264)), made(SHAPE(455), {Value(1.0)})}; invoke(t112064, NM(284), SITE(74265), t112065, uint32_t(10)); }); });
(void)({ const Value t112066 = P15_54506; ({ const Value t112067[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_54509))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_54509 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_54507, Value(Jmax(1.0, (1.1 * num(get(T5_54505, NM(265), SITE(74266))))))}; invoke(t112066, NM(276), SITE(74267), t112067, uint32_t(3)); }); });
(void)({ const Value t112068 = P15_54506; ({ const Value t112069[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_54509))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_54509))})}), Value(14.0), q2_54507, Value((w_54508 * 0.5))}; invoke(t112068, NM(286), SITE(74268), t112069, uint32_t(5)); }); });
(void)({ const Value t112070 = P15_54506; ({ const Value t112071[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_54509)), Value(2.6), q2_54507}; invoke(t112070, NM(277), SITE(74269), t112071, uint32_t(6)); }); });
(void)({ const Value t112072 = P15_54506; ({ const Value t112073[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_54507, Value((w_54508 * 0.5))}; invoke(t112072, NM(286), SITE(74270), t112073, uint32_t(5)); }); });
(void)({ const Value t112074 = P15_54506; ({ const Value t112075[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t112074, NM(113), SITE(74271), t112075, uint32_t(5)); }); });
(void)({ const Value t112076 = P15_54506; ({ const Value t112077[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_54507}; invoke(t112076, NM(277), SITE(74272), t112077, uint32_t(6)); }); });
(void)({ const Value t112078 = P15_54506; ({ const Value t112079[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_54507, Value((w_54508 * 0.4))}; invoke(t112078, NM(286), SITE(74273), t112079, uint32_t(5)); }); });
double a2_54511 = (-96.0); double b_54512 = (14.0 + sw_54509);
(void)({ const Value t112080 = P15_54506; ({ const Value t112081[] = {Value(a2_54511), Value(b_54512), Value(10.5), null}; invoke(t112080, NM(262), SITE(74274), t112081, uint32_t(4)); }); });
(void)({ const Value t112082 = P15_54506; ({ const Value t112083[] = {Value(a2_54511), Value(b_54512), Value(7.6), q2_54507}; invoke(t112082, NM(262), SITE(74275), t112083, uint32_t(4)); }); });
Value l_54513 = Value(array());
{ double e_54515 = 0.0;
for (; (e_54515 < 14.0); (e_54515 = (e_54515 + 1.0))) {
{
double u_54516 = (t_54510 + (({ double t112085 = e_54515; (t112085 * G.TAU7_458); }) / 14.0));
(void)({ const Value t112086 = l_54513; ({ const Value t112087[] = {listed({listed({Value((a2_54511 + (std::cos(u_54516) * 7.6))), Value((b_54512 + (std::sin(u_54516) * 7.6)))}), listed({Value((a2_54511 + (std::cos(u_54516) * 11.4))), Value((b_54512 + (std::sin(u_54516) * 11.4)))}), listed({Value((a2_54511 + (std::cos((u_54516 + 0.2)) * 11.2))), Value((b_54512 + (std::sin((u_54516 + 0.2)) * 11.2)))})})}; invoke(t112086, NM(2), SITE(74276), t112087, uint32_t(1)); }); });
}
} }
(void)({ const Value t112088 = P15_54506; ({ const Value t112089[] = {l_54513, q2_54507, Value(Jmax(1.0, (1.1 * num(get(T5_54505, NM(265), SITE(74277))))))}; invoke(t112088, NM(276), SITE(74278), t112089, uint32_t(3)); }); });
(void)({ const Value t112090 = P15_54506; ({ const Value t112091[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112090, NM(287), SITE(74279), t112091, uint32_t(4)); }); });
for (Walk t112092(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t112092.next();) { const Value t112093 = listOf(t112092.now()); Value u_54517 = element(t112093, 0.0); Value v_54518 = element(t112093, 1.0);
(void)({ const Value t112094 = P15_54506; ({ const Value t112095[] = {u_54517, v_54518, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t112094, NM(287), SITE(74280), t112095, uint32_t(5)); }); });
}
(void)({ const Value t112096 = P15_54506; ({ const Value t112097[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t112096, NM(289), SITE(74281), t112097, uint32_t(5)); }); });
(void)({ const Value t112098 = P15_54506; ({ const Value t112099[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_54504, NM(137), SITE(74282)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t112098, NM(275), SITE(74283), t112099, uint32_t(2)); }); });
if (less(get(get(K_54503, NM(151), SITE(74284)), NM(520), SITE(74285)), Value(0.3), 0)) {
{ double e_54519 = 0.0;
for (; (e_54519 < 4.0); (e_54519 = (e_54519 + 1.0))) {
(void)({ const Value t112101 = P15_54506; ({ const Value t112102[] = {Value(((a2_54511 - 4.0) + (e_54519 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t112101, NM(290), SITE(74286), t112102, uint32_t(8)); }); });
} }
}
return undefined;
}
// pil 17201
Value f8028(double a2_54560, double w_54561, double h4_54562, double s2_54563, Value P15_54557, Value rock3_54558, Value K_54554) { Globals& G = *now_; 
Value l_54564 = listed({listed({Value((a2_54560 - (w_54561 * 0.55))), Value((-10.0))})}); double n3_54565 = 7.0;
{ double e_54567 = 0.0;
for (; (e_54567 <= n3_54565); (e_54567 = (e_54567 + 1.0))) {
(void)({ const Value t112202 = l_54564; ({ const Value t112203[] = {listed({Value((a2_54560 - (w_54561 * (0.42 + (0.1 * num(({ const Value t112204[] = {Value(s2_54563), Value(e_54567)}; call(G.hash_260, undefined, t112204, uint32_t(2)); }))))))), Value(((h4_54562 * e_54567) / n3_54565))})}; invoke(t112202, NM(2), SITE(74355), t112203, uint32_t(1)); }); });
} }
(void)({ const Value t112205 = l_54564; ({ const Value t112206[] = {listed({Value((a2_54560 - (w_54561 * 0.28))), Value((h4_54562 + 2.0))}), listed({Value((a2_54560 + (w_54561 * 0.2))), Value((h4_54562 + 3.0))})}; invoke(t112205, NM(2), SITE(74356), t112206, uint32_t(2)); }); });
{ double e_54568 = n3_54565;
for (; (e_54568 >= 0.0); (e_54568 = (e_54568 - 1.0))) {
(void)({ const Value t112208 = l_54564; ({ const Value t112209[] = {listed({Value((a2_54560 + (w_54561 * (0.4 + (0.12 * num(({ const Value t112210[] = {Value(s2_54563), Value(e_54568), Value(1.0)}; call(G.hash_260, undefined, t112210, uint32_t(3)); }))))))), Value(((h4_54562 * e_54568) / n3_54565))})}; invoke(t112208, NM(2), SITE(74357), t112209, uint32_t(1)); }); });
} }
(void)({ const Value t112211 = l_54564; ({ const Value t112212[] = {listed({Value((a2_54560 + (w_54561 * 0.6))), Value((-10.0))})}; invoke(t112211, NM(2), SITE(74358), t112212, uint32_t(1)); }); });
(void)({ const Value t112213 = P15_54557; ({ const Value t112214[] = {l_54564, rock3_54558}; invoke(t112213, NM(275), SITE(74359), t112214, uint32_t(2)); }); });
Value q2_54566 = Value(array());
{ double e_54569 = 1.0;
for (; (e_54569 < 6.0); (e_54569 = (e_54569 + 1.0))) {
(void)({ const Value t112216 = q2_54566; ({ const Value t112217[] = {listed({listed({Value((a2_54560 - (w_54561 * 0.42))), Value(((h4_54562 * e_54569) / 6.0))}), listed({Value((a2_54560 + (w_54561 * (0.1 + (0.3 * num(({ const Value t112218[] = {Value(s2_54563), Value(e_54569), Value(2.0)}; call(G.hash_260, undefined, t112218, uint32_t(3)); }))))))), Value((((h4_54562 * e_54569) / 6.0) + 0.6))})})}; invoke(t112216, NM(2), SITE(74360), t112217, uint32_t(1)); }); });
} }
for (Walk t112219(listed({Value((-0.12)), Value(0.16)})); t112219.next();) { Value u_54570 = t112219.now();
(void)({ const Value t112220 = q2_54566; ({ const Value t112221[] = {listed({listed({Value((a2_54560 + (w_54561 * num(u_54570)))), Value((h4_54562 * 0.96))}), listed({Value((a2_54560 + ((w_54561 * num(u_54570)) * 1.2))), Value((h4_54562 * 0.2))})})}; invoke(t112220, NM(2), SITE(74361), t112221, uint32_t(1)); }); });
}
(void)({ const Value t112222 = P15_54557; ({ const Value t112223[] = {q2_54566, ({ const Value t112224 = K_54554; ({ const Value t112225[] = {G.BLACK2_461, Value(0.3)}; invoke(t112224, NM(263), SITE(74362), t112225, uint32_t(2)); }); }), Value(0.8)}; invoke(t112222, NM(276), SITE(74363), t112223, uint32_t(3)); }); });
(void)({ const Value t112226 = P15_54557; ({ const Value t112227[] = {listed({listed({Value((a2_54560 + (w_54561 * 0.16))), Value((h4_54562 + 2.0))}), listed({Value((a2_54560 + (w_54561 * 0.4))), Value(h4_54562)}), listed({Value((a2_54560 + (w_54561 * 0.5))), Value(0.0)}), listed({Value((a2_54560 + (w_54561 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t112226, NM(280), SITE(74364), t112227, uint32_t(2)); }); });
(void)({ const Value t112228 = P15_54557; ({ const Value t112229[] = {Value((a2_54560 - (w_54561 * 0.1))), Value((h4_54562 + 1.0)), Value(7.0), TX(119), Value(double(i32(s2_54563) & i32(3.0)))}; invoke(t112228, NM(291), SITE(74365), t112229, uint32_t(5)); }); });
return undefined;
}
// lakes 17786
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value X_54901 = c[0]; Value z_54902 = c[1]; Value base10_54903 = c[2]; Value k_54904 = c[3]; Value sd_54905 = c[4]; Value w_54906 = c[5]; 
Value V5_54907 = get(G.LEVEL2_723, NM(1612), SITE(74999)); Value B13_54908 = ({ const Value t113311[] = {w_54906, X_54901}; call(G.far2_543, undefined, t113311, uint32_t(2)); }); Value q2_54909 = ({ const Value t113312[] = {sd_54905, add(Value(1440.0), k_54904), Value((num(X_54901) / ((num(z_54902) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t113312, uint32_t(3)); }); Value R5_54910 = ({ const Value t113313[] = {sd_54905, add(Value(1430.0), k_54904), Value((num(X_54901) / ((num(z_54902) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113313, uint32_t(3)); });
if (less(z_54902, Value(62.0), 0)) {
return Value(({ Value t113315 = add(V5_54907, Value(1.4)); Jmax(num(t113315), ({ double t113314 = (num(base10_54903) - 1.5); (t113314 + (0.4 * num(q2_54909))); })); }));
}
if (less(z_54902, Value(78.0), 0)) {
return (less(B13_54908, Value(90.0), 0) ? Value(({ Value t113317 = add(V5_54907, Value(1.2)); Jmax(num(t113317), ({ double t113316 = (num(base10_54903) - 2.6); (t113316 + (0.5 * num(q2_54909))); })); })) : ({ const Value t113318[] = {Value((num(base10_54903) - 2.4)), add(V5_54907, Value(0.9)), ({ const Value t113319[] = {B13_54908, Value(80.0), Value(160.0)}; call(G.ease_259, undefined, t113319, uint32_t(3)); })}; call(G.mix3_257, undefined, t113318, uint32_t(3)); }));
}
Value up6_54911 = ({ Value t113325 = ({ Value t113324 = ({ Value t113323 = ({ const Value t113320[] = {Value((num(base10_54903) - 2.2)), add(V5_54907, Value(1.8)), ({ const Value t113321[] = {B13_54908, Value(80.0), Value(150.0)}; call(G.ease_259, undefined, t113321, uint32_t(3)); })}; call(G.mix3_257, undefined, t113320, uint32_t(3)); }); add(t113323, Value(({ double t113322 = (1.0 - std::exp(((-Jmax(0.0, (num(z_54902) - Jmax(70.0, num(B13_54908))))) / 900.0))); (t113322 * (16.0 + (20.0 * num(R5_54910)))); }))); }); add(t113324, Value((1.4 * num(q2_54909)))); }); add(t113325, Value((less(z_54902, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t113326[] = {Value((num(V5_54907) - 3.0)), up6_54911, ({ const Value t113327[] = {Value((num(z_54902) - num(B13_54908))), Value(((-14.0) - (num(z_54902) * 0.06))), Value((6.0 + (num(z_54902) * 0.06)))}; call(G.ease_259, undefined, t113327, uint32_t(3)); })}; call(G.mix3_257, undefined, t113326, uint32_t(3)); });
}
// fishvan 19251
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value K_55470 = c[0]; Value q2_55471 = c[1]; Value T5_55472 = c[2]; 
Value P15_55473 = f139(K_55470, T5_55472, undefined);
(void)({ const Value t114439 = T5_55472; ({ const Value t114440[] = {get(T5_55472, NM(7), SITE(75728)), get(T5_55472, NM(8), SITE(75729)), Value(3.0)}; invoke(t114439, NM(341), SITE(75730), t114440, uint32_t(3)); }); });
(void)({ const Value t114441 = P15_55473; ({ const Value t114442[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t114441, NM(275), SITE(75731), t114442, uint32_t(2)); }); });
for (Walk t114443(listed({Value((-2.0)), Value(1.9)})); t114443.next();) { Value a2_55474 = t114443.now();
(void)({ const Value t114444 = P15_55473; ({ const Value t114445[] = {a2_55474, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t114444, NM(262), SITE(75732), t114445, uint32_t(4)); }); });
}
(void)({ const Value t114446 = P15_55473; ({ const Value t114447[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t114448 = K_55470; ({ const Value t114449[] = {({ const Value t114450 = K_55470; ({ const Value t114451[] = {({ const Value t114452 = get(K_55470, NM(192), SITE(75733)); ({ const Value t114453[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t114452, NM(297), SITE(75734), t114453, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t114454 = get(K_55470, NM(192), SITE(75735)); ({ const Value t114455[] = {({ const Value t114456 = T5_55472; ({ const Value t114457[] = {Value(2.0)}; invoke(t114456, NM(158), SITE(75736), t114457, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114454, NM(132), SITE(75737), t114455, uint32_t(4)); }); }))))}; invoke(t114450, NM(264), SITE(75738), t114451, uint32_t(3)); }); })}; invoke(t114448, NM(263), SITE(75739), t114449, uint32_t(1)); }); })}; invoke(t114446, NM(113), SITE(75740), t114447, uint32_t(5)); }); });
(void)({ const Value t114458[] = {P15_55473, K_55470, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_55471, NM(141), SITE(75741))}; call(G.inside3_789, undefined, t114458, uint32_t(7)); });
(void)({ const Value t114459[] = {P15_55473, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_785, undefined, t114459, uint32_t(9)); });
(void)({ const Value t114460 = P15_55473; ({ const Value t114461[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t114460, NM(113), SITE(75742), t114461, uint32_t(5)); }); });
(void)({ const Value t114462 = P15_55473; ({ const Value t114463[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t114462, NM(113), SITE(75743), t114463, uint32_t(5)); }); });
(void)({ const Value t114464 = P15_55473; ({ const Value t114465[] = {TX(6715), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t114464, NM(39), SITE(75744), t114465, uint32_t(5)); }); });
if ((less(get(get(K_55470, NM(192), SITE(75745)), NM(378), SITE(75746)), Value((-8.0)), 1) && less(get(get(K_55470, NM(151), SITE(75747)), NM(134), SITE(75748)), Value(0.4), 0))) {
{ double e_55475 = 0.0;
for (; (e_55475 < 4.0); (e_55475 = (e_55475 + 1.0))) {
(void)({ const Value t114467[] = {K_55470, q2_55471, Value(((-2.0) + (e_55475 * 1.2))), made(SHAPE(235), {Value((truthy(double(i32(e_55475) & i32(1.0))) ? 1.0 : (-1.0))), ((e_55475 > 1.0) ? TX(949) : ({ 0.0; undefined; }))}), Value(e_55475)}; call(G.one2_783, undefined, t114467, uint32_t(5)); });
} }
}
return undefined;
}
// has3 21392
Value w8328(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_56117 = c[0]; 
return Value(!!truthy(element(G.PICS_870, kind3_56117)));
}
// moveTo 26110
Value w8406(const Call& c) { (void)c;   Box* ox_56457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56453 = c.fn->held_()[2]; const Value B13_56455 = c.fn->held_()[3]; const Value P15_56456 = c.fn->held_()[4];  Value x_56474 = c[0]; Value y_56475 = c[1]; 
(void)({ Value t116595 = add(x_56474, ox_56457->v); f8405(t116595, add(y_56475, oy_56458->v), B13_56455, P15_56456); });
(void)({ const Value t116596 = p_56453; ({ const Value t116597[] = {add(x_56474, ox_56457->v), add(y_56475, oy_56458->v)}; invoke(t116596, NM(187), SITE(76859), t116597, uint32_t(2)); }); });
return undefined;
}
// meet 30471
Value w8665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57445 = c[0]; Value q2_57446 = c[1]; Value W9_57447 = c[2]; Value t119041 = c[3]; if (t119041.undef()) t119041 = Value(1.2); Value pad3_57448 = t119041; 
double d_57449 = ({ Value t119042 = get(q2_57446, NM(78), SITE(79185)); (num(t119042) - num(get(o_57445, NM(78), SITE(79186)))); }); double u_57450 = ({ double t119045 = ({ Value t119043 = get(q2_57446, NM(188), SITE(79187)); (num(t119043) * num(get(q2_57446, NM(145), SITE(79188)))); }); (t119045 - ({ Value t119044 = get(o_57445, NM(188), SITE(79189)); (num(t119044) * num(get(o_57445, NM(145), SITE(79190)))); })); }); Value L3_57451 = add(Value((num(({ Value t119046 = get(q2_57446, NM(59), SITE(79191)); add(t119046, get(o_57445, NM(59), SITE(79192))); })) / 2.0)), pad3_57448);
if ((std::fabs(u_57450) < 0.05)) {
return (less(Value(std::fabs(d_57449)), L3_57451, 0) ? listed({Value(0.0), W9_57447}) : null);
}
Value a2_57452 = Value((((-num(L3_57451)) - d_57449) / u_57450)); Value b_57453 = Value(((num(L3_57451) - d_57449) / u_57450));
if (({ Value t119047 = a2_57452; less(t119047, b_57453, 1); })) {
(void)({ const Value t119048 = listed({b_57453, a2_57452}); const Value t119049 = listOf(t119048); a2_57452 = element(t119049, 0.0); b_57453 = element(t119049, 1.0); t119048; });
}
return ((less(b_57453, Value(0.0), 0) || less(a2_57452, W9_57447, 1)) ? null : listed({Value(Jmax(0.0, num(a2_57452))), Value(Jmin(num(W9_57447), num(b_57453)))}));
}
// at15 30539
Value w8671(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_57502 = c.fn->held_()[0]; const double hi_57503 = num(c.fn->held_()[1]); const Value o_57494 = c.fn->held_()[2]; const Value z0_57501 = c.fn->held_()[3]; const Value h4_57500 = c.fn->held_()[4]; const Value list5_57498 = c.fn->held_()[5]; const Value gap3_57504 = c.fn->held_()[6]; const Value E2_57499 = c.fn->held_()[7]; const Value me_57496 = c.fn->held_()[8]; Box* best2_57505 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_57507 = c[0]; Value k_57508 = c[1]; 
if ((less(z_57507, Value((num(lo_57502) - 0.000001)), 0) || less(z_57507, Value((hi_57503 + 0.000001)), 1))) {
return undefined;
}
Value slack_57509 = ({ const Value t119141 = self; ({ const Value t119142[] = {o_57494, z0_57501, z_57507, h4_57500, list5_57498, gap3_57504}; invoke(t119141, NM(231), SITE(79266), t119142, uint32_t(6)); }); });
if (truthy(({ const bool t119145 = equal(slack_57509, null); t119145 ? Value(t119145) : ({ const Value t119143 = self; ({ const Value t119144[] = {o_57494, z_57507, get(E2_57499, NM(620), SITE(79267))}; invoke(t119143, NM(2832), SITE(79268), t119144, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_57510 = (less(get(o_57494, NM(145), SITE(79271)), Value(0.0), 1) ? less(z_57507, get(E2_57499, NM(620), SITE(79269)), 1) : less(z_57507, get(E2_57499, NM(620), SITE(79270)), 0)); Value u_57511 = ({ Value t119156 = ({ Value t119153 = add(({ Value t119149 = ({ const Value t119146 = self; ({ const Value t119147[] = {o_57494, Value((num(z_57507) - num(z0_57501)))}; invoke(t119146, NM(2593), SITE(79272), t119147, uint32_t(2)); }); }); add(t119149, Value((wrong_57510 ? (0.9 + (6.0 * num(({ const Value t119148 = get(self, NM(915), SITE(79273)); truthy(t119148) ? t119148 : Value(0.0); })))) : 0.0))); }), k_57508); add(t119153, Value(((({ double t119152 = (num(z_57507) - (num(({ Value t119150 = get(me_57496, NM(126), SITE(79274)); add(t119150, get(me_57496, NM(127), SITE(79275))); })) / 2.0)); (t119152 * (num(z0_57501) - (num(({ Value t119151 = get(me_57496, NM(126), SITE(79276)); add(t119151, get(me_57496, NM(127), SITE(79277))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t119156, Value((0.4 * Jmax(0.0, (1.0 - ({ double t119155 = ({ double t119154 = (num(z_57507) - num(h4_57500)); (t119154 - num(get(me_57496, NM(127), SITE(79278)))); }); Jmax(t119155, ((num(get(me_57496, NM(126), SITE(79279))) - num(z_57507)) - num(h4_57500))); })))))); });
if ((!truthy(best2_57505->v) || less(u_57511, get(best2_57505->v, NM(569), SITE(79280)), 0))) {
(void)(best2_57505->v = made(SHAPE(1417), {z_57507, slack_57509, u_57511, Value(wrong_57510), Value(false), get(self, NM(486), SITE(79281))}));
}
return undefined;
}
// at15 30645
Value f8687(Value k_57600, Value L3_57593, Value o_57580, Value m3_57595, Value e_57588, Value W9_57583) { 
return ({ Arr* t119316 = array(2); spread(t119316, L3_57593); t119316->push(({ Obj* t119317 = object(4); t119317->put(NM(726), o_57580); copyInto(t119317, ({ const Value t119318[] = {k_57600}; call(m3_57595, undefined, t119318, uint32_t(1)); })); t119317->put(NM(1175), get(e_57588, NM(1175), SITE(79418))); t119317->put(NM(1176), W9_57583); Value{t119317}; })); Value{t119316}; });
}
// y 30696
Value w8694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_57604 = c[0]; Value t119370 = c[1]; if (t119370.undef()) t119370 = get(get(self, NM(562), SITE(79465)), NM(496), SITE(79466)); Value q2_57605 = t119370; 
return Value(({ Value t119372 = ({ const Value t119371[] = {q2_57605, out10_57604}; call(G.oursAt_273, undefined, t119371, uint32_t(2)); }); (num(t119372) / G.LANE_264); }));
}
// flee 31006
Value w8721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57771 = c[0]; Value r_57772 = c[1]; Value t_57773 = c[2]; Value why_57774 = c[3]; Value how_57775 = c[4]; 
Value T5_57776 = get(self, NM(562), SITE(79899)); Value S37_57777 = get(self, NM(766), SITE(79900)); bool first3_57778 = ({ Value t119779 = get(o_57771, NM(2804), SITE(79901)); equal(t119779, ({ 0.0; undefined; })); });
if (truthy(get(r_57772, NM(343), SITE(79902)))) {
{
Value q2_57780 = get(r_57772, NM(343), SITE(79903)); Value was_57781 = get(q2_57780, NM(2804), SITE(79904));
(void)({ const Value t119780 = ({ 0.0; undefined; }); set(q2_57780, NM(2072), t119780, SITE(79905)); t119780; });
(void)({ const double t119781 = 0.0; set(q2_57780, NM(2802), Value(t119781), SITE(79906)); t119781; });
(void)({ const Value t119784 = ({ const Value t119782 = S37_57777; ({ const Value t119783[] = {q2_57780, get(r_57772, NM(534), SITE(79907))}; invoke(t119782, NM(2072), SITE(79908), t119783, uint32_t(2)); }); }); set(q2_57780, NM(2804), t119784, SITE(79909)); t119784; });
(void)({ const Value t119785 = get(T5_57776, NM(981), SITE(79910)); ({ const Value t119786[] = {q2_57780, get(q2_57780, NM(2804), SITE(79911)), Value(1.1), Value(true)}; invoke(t119785, NM(2072), SITE(79912), t119786, uint32_t(4)); }); });
if (truthy(({ const bool t119787 = equal(was_57781, ({ 0.0; undefined; })); t119787 ? Value(t119787) : get(r_57772, NM(111), SITE(79913)); }))) {
{
({ const Value t119788 = get(self, NM(1888), SITE(79914)); const Value t119789 = (truthy(get(r_57772, NM(111), SITE(79915))) ? TX(6901) : TX(6902)); const Value t119790 = element(t119788, t119789); const double t119791 = (num(t119790) + 1.0); put(t119788, t119789, Value(t119791)); t119791; });
(void)({ const Value t119792 = self; ({ const Value t119793[] = {q2_57780, Value(G.LONG2_1061), TX(6900), Value(0.15)}; invoke(t119792, NM(2190), SITE(79916), t119793, uint32_t(4)); }); });
}
}
if (truthy(get(r_57772, NM(111), SITE(79917)))) {
(void)({ const Value t119794 = get(get(r_57772, NM(111), SITE(79918)), NM(706), SITE(79919)); set(q2_57780, NM(2846), t119794, SITE(79920)); t119794; });
}
(void)({ const Value t119795 = add(get(T5_57776, NM(154), SITE(79921)), Value(1.2)); set(q2_57780, NM(2847), t119795, SITE(79922)); t119795; });
(void)({ Value t119797; t119797 = ({ const Value t119798 = self; const Value t119799 = get(t119798, NM(1993), SITE(79923)); if (t119799.none()) goto L119796; ({ const Value t119800[] = {made(SHAPE(1425), {q2_57780, (truthy(get(r_57772, NM(111), SITE(79924))) ? Value(9.0) : t_57773), ({ const Value t119801 = get(r_57772, NM(111), SITE(79925)); truthy(t119801) ? t119801 : made(SHAPE(1426), {get(r_57772, NM(534), SITE(79926)), Value(false)}); }), (truthy(get(r_57772, NM(111), SITE(79927))) ? TX(6901) : TX(6902))})}; call(t119799, t119798, t119800, uint32_t(1)); }); }); L119796: t119797; });
}
}
Value l_57779 = ({ const Value t119802 = S37_57777; ({ const Value t119803[] = {o_57771, get(r_57772, NM(139), SITE(79928))}; invoke(t119802, NM(2072), SITE(79929), t119803, uint32_t(2)); }); });
(void)({ const Value t119804 = ({ 0.0; undefined; }); set(o_57771, NM(2072), t119804, SITE(79930)); t119804; });
(void)({ const double t119805 = 0.0; set(o_57771, NM(2802), Value(t119805), SITE(79931)); t119805; });
(void)({ const Value t119806 = l_57779; set(o_57771, NM(2804), t119806, SITE(79932)); t119806; });
(void)({ const Value t119807 = get(r_57772, NM(706), SITE(79933)); set(o_57771, NM(2846), t119807, SITE(79934)); t119807; });
(void)({ const Value t119808 = (truthy(get(r_57772, NM(1311), SITE(79936))) ? get(r_57772, NM(139), SITE(79935)) : ({ 0.0; undefined; })); set(o_57771, NM(2842), t119808, SITE(79937)); t119808; });
(void)({ const Value t119809 = get(T5_57776, NM(981), SITE(79938)); ({ const Value t119810[] = {o_57771, l_57779, Value(Jmax(0.7, Jmin(3.0, num(add(t_57773, Value(0.5)))))), Value(true)}; invoke(t119809, NM(2072), SITE(79939), t119810, uint32_t(4)); }); });
if ((((!truthy(get(r_57772, NM(706), SITE(79940))) && (std::fabs((num(l_57779) - Jround(num(l_57779)))) < 0.2)) && less(l_57779, Value((-0.2)), 1)) && less(l_57779, Value((num(({ const Value t119811[] = {get(o_57771, NM(726), SITE(79941)), get(o_57771, NM(145), SITE(79942))}; call(G.lanesOf_276, undefined, t119811, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t119812 = Jround(num(l_57779)); set(o_57771, NM(549), Value(t119812), SITE(79943)); t119812; });
(void)({ const double t119813 = 0.0; set(o_57771, NM(2373), Value(t119813), SITE(79944)); t119813; });
}
}
(void)({ Value t119815; t119815 = ({ const Value t119816 = self; const Value t119817 = get(t119816, NM(1993), SITE(79945)); if (t119817.none()) goto L119814; ({ const Value t119818[] = {made(SHAPE(1425), {o_57771, t_57773, r_57772, why_57774})}; call(t119817, t119816, t119818, uint32_t(1)); }); }); L119814: t119815; });
if (!first3_57778) {
return undefined;
}
({ const Value t119819 = get(self, NM(1888), SITE(79946)); const Value t119820 = why_57774; const Value t119821 = element(t119819, t119820); const double t119822 = (num(t119821) + 1.0); put(t119819, t119820, Value(t119822)); t119822; });
(void)({ const double t119823 = 1.0; set(self, NM(2291), Value(t119823), SITE(79947)); t119823; });
(void)({ const Value t119824 = why_57774; set(self, NM(1311), t119824, SITE(79948)); t119824; });
if (!equal(how_57775, ({ 0.0; undefined; }))) {
(void)({ const Value t119825 = self; ({ const Value t119826[] = {o_57771, how_57775, TX(6900)}; invoke(t119825, NM(2190), SITE(79949), t119826, uint32_t(3)); }); });
}
return undefined;
}
// backs 31139
Value w8730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57842 = c[0]; Value t_57843 = c[1]; Value me_57844 = c[2]; Value g_57845 = c[3]; Value rel_57846 = c[4]; 
Value T5_57847 = get(self, NM(562), SITE(80147));
if (({ Value t120006 = get(o_57842, NM(2847), SITE(80148)); less(t120006, get(T5_57847, NM(154), SITE(80149)), 1); })) {
return undefined;
}
Value r_57848 = ({ const Value t120007 = self; ({ const Value t120008[] = {o_57842, t_57843, me_57844, Value(Jmin(9.0, num(add(add(t_57843, Value((num(add(({ Value t120009 = get(o_57842, NM(59), SITE(80150)); add(t120009, get(T5_57847, NM(59), SITE(80151))); }), Value(6.0))) / Jmax(2.0, num(rel_57846))))), Value(1.0)))))}; invoke(t120007, NM(111), SITE(80152), t120008, uint32_t(4)); }); });
if (((!truthy(r_57848) || less(get(r_57848, NM(1001), SITE(80153)), Value(0.0), 1)) || (({ Value t120012 = get(r_57848, NM(2833), SITE(80154)); less(t120012, add(({ const Value t120010 = self; ({ const Value t120011[] = {o_57842}; invoke(t120010, NM(2845), SITE(80155), t120011, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_57845, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t120013 = add(get(T5_57847, NM(154), SITE(80156)), Value(1.6)); set(o_57842, NM(2847), t120013, SITE(80157)); t120013; });
Value why_57849 = (truthy(get(r_57848, NM(706), SITE(80163))) ? TX(6903) : (truthy(get(r_57848, NM(2834), SITE(80162))) ? TX(2847) : (truthy(({ const Value t120014[] = {get(r_57848, NM(139), SITE(80158)), ({ const Value t120015 = get(T5_57847, NM(4), SITE(80159)); ({ const Value t120016[] = {get(o_57842, NM(78), SITE(80160))}; invoke(t120015, NM(147), SITE(80161), t120016, uint32_t(1)); }); })}; call(G.S__1151, undefined, t120014, uint32_t(2)); })) ? TX(2216) : TX(1282))));
(void)({ const Value t120017 = self; ({ const Value t120018[] = {o_57842, r_57848, t_57843, why_57849, Value(G.LONG2_1061)}; invoke(t120017, NM(2848), SITE(80164), t120018, uint32_t(5)); }); });
return undefined;
}
// function 31970
Value w8803(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_58246 = c[0]; 
return Value((((((less(get(o_58246, NM(145), SITE(81553)), Value(0.0), 1) && !truthy(get(o_58246, NM(553), SITE(81554)))) && less(get(o_58246, NM(54), SITE(81555)), Value(0.6), 0)) && ({ Value t121336 = get(o_58246, NM(78), SITE(81556)); less(t121336, get(self, NM(78), SITE(81557)), 1); })) && ({ Value t121337 = get(self, NM(188), SITE(81558)); less(t121337, add(get(o_58246, NM(188), SITE(81559)), Value(0.5)), 1); })) && (({ double t121340 = ({ Value t121338 = get(o_58246, NM(78), SITE(81560)); (num(t121338) - num(get(self, NM(78), SITE(81561)))); }); (t121340 / ({ Value t121339 = get(self, NM(188), SITE(81562)); (num(t121339) - num(get(o_58246, NM(188), SITE(81563)))); })); }) < 9.0)));
}
// function 32561
Value w8816(const Call& c) { (void)c;   const Value o_58442 = c.fn->held_()[0]; const Value s2_58444 = c.fn->held_()[1];  Value q3_58461 = c[0]; 
return ({ const Value t122380 = ({ const bool t122379 = ((!equal(q3_58461, o_58442) && less(get(q3_58461, NM(145), SITE(82884)), Value(0.0), 1)) && !truthy(get(q3_58461, NM(553), SITE(82885)))); !t122379 ? Value(t122379) : get(q3_58461, NM(549), SITE(82886)); }); !truthy(t122380) ? t122380 : Value((std::fabs((num(get(q3_58461, NM(78), SITE(82887))) - num(s2_58444))) < 60.0)); });
}
// slap 33242
Value w8936(const Call& c) { Globals& G = *now_; (void)c;     Value t_58691 = c[0]; 
Value u_58692 = ({ const Value t122770[] = {t_58691, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1203, undefined, t122770, uint32_t(4)); });
return made(SHAPE(1444), {({ const Value t122771[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_58692}; call(G.mid2_1204, undefined, t122771, uint32_t(3)); }), ({ const Value t122772[] = {G.E_1206, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_58692)))}; call(G.mid2_1204, undefined, t122772, uint32_t(3)); }), Value((0.1 * num(u_58692)))});
}
// tight 37589
Value w9080(const Call& c) { Globals& G = *now_; (void)c;     Value len2_59236 = c[0]; 
return ({ const Value t123757[] = {Value(1.9), Value((0.92 * num(len2_59236)))}; call(G.max5_1344, undefined, t123757, uint32_t(2)); });
}
// function 39339
Value w9221(const Call& c) { (void)c;   const Value x_59829 = c.fn->held_()[0];  const Value t125679 = listOf(c[0]); Value s2_59831 = element(t125679, 0.0); 
return Value(less(s2_59831, x_59829, 1));
}
// function 39598
Value w9244(const Call& c) { (void)c;   const Value K_59959 = c.fn->held_()[0]; const Value g_59961 = c.fn->held_()[1]; const Value z_59962 = c.fn->held_()[2];   
return ({ const Value t126177 = K_59959; ({ const Value t126178[] = {g_59961, z_59962}; invoke(t126177, NM(1512), SITE(85492), t126178, uint32_t(2)); }); });
}
// steps 39985
Value w9257(const Call& c) { (void)c;     Value who3_60003 = c[0]; Value list5_60004 = c[1]; Value t126261 = c[2]; if (t126261.undef()) t126261 = Value(object()); Value o_60005 = t126261; 
return Value(function(w9258, "", 1, {who3_60003, o_60005, list5_60004}, 0));
}
// function 40128
Value w9278(const Call& c) { (void)c;     Value q2_60071 = c[0]; 
return get(q2_60071, NM(1004), SITE(85839));
}
// function 42696
Value w9304(const Call& c) { (void)c;     Value a2_60141 = c[0]; 
(void)({ const Value t126967 = ({ const Value t126966 = TX(1497); set(a2_60141, NM(144), t126966, SITE(86065)); t126966; }); set(a2_60141, NM(487), t126967, SITE(86066)); t126967; });
return undefined;
}
// function 43799
static Sleeper g9320(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_60177 = c.fn->held_()[0]; const Value a2_60175 = c.fn->held_()[1]; const Value b_60176 = c.fn->held_()[2];  
while (truthy(({ const Value t127026 = get(q2_60177, NM(132), SITE(86116)); !truthy(t127026) ? t127026 : Value(!truthy(get(a2_60175, NM(1070), SITE(86117)))); }))) {
{
(void)({ const bool t127028 = !!truthy(({ const Value t127027 = get(a2_60175, NM(1093), SITE(86118)); truthy(t127027) ? t127027 : get(a2_60175, NM(458), SITE(86119)); })); set(b_60176, NM(1093), Value(t127028), SITE(86120)); t127028; });
(void)({ const Value t127030 = ({ Value t127029 = get(a2_60175, NM(7), SITE(86121)); add(t127029, Value((num(get(a2_60175, NM(145), SITE(86122))) * 0.5))); }); set(b_60176, NM(7), t127030, SITE(86123)); t127030; });
(void)({ const double t127031 = (num(get(a2_60175, NM(139), SITE(86124))) - 0.05); set(b_60176, NM(139), Value(t127031), SITE(86125)); t127031; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_60175, NM(1070), SITE(86126)))) {
(void)({ const bool t127032 = true; set(b_60176, NM(1070), Value(t127032), SITE(86127)); t127032; });
}
co_return undefined;
}
Value w9320(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9320(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 46454
Value w9499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_60741 = c[0]; 
Value dt_60742 = ({ const Value t129992[] = {Value(({ Value t129994 = get(st4_60741, NM(154), SITE(88350)); (num(t129994) - num(({ const Value t129993 = get(self, NM(154), SITE(88351)); !t129993.none() ? t129993 : get(st4_60741, NM(154), SITE(88352)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp7_1536, undefined, t129992, uint32_t(3)); });
(void)({ const Value t129995 = get(st4_60741, NM(154), SITE(88353)); set(self, NM(154), t129995, SITE(88354)); t129995; });
(void)({ const Value t129996 = get(st4_60741, NM(1071), SITE(88355)); set(self, NM(1071), t129996, SITE(88356)); t129996; });
(void)({ const Value t129998 = ({ const Value t129997 = get(st4_60741, NM(577), SITE(88357)); truthy(t129997) ? t129997 : get(self, NM(577), SITE(88358)); }); set(self, NM(577), t129998, SITE(88359)); t129998; });
if (truthy(({ const Value t130000 = get(st4_60741, NM(1071), SITE(88360)); !truthy(t130000) ? t130000 : Value(({ Value t129999 = get(get(st4_60741, NM(1071), SITE(88361)), NM(78), SITE(88362)); !equal(t129999, get(self, NM(54), SITE(88363))); })); }))) {
{
(void)({ const Value t130001 = get(get(st4_60741, NM(1071), SITE(88364)), NM(78), SITE(88365)); set(self, NM(54), t130001, SITE(88366)); t130001; });
(void)({ const Value t130003 = ({ const Value t130002[] = {get(self, NM(4), SITE(88367)), get(get(st4_60741, NM(1071), SITE(88368)), NM(78), SITE(88369))}; call(G.wearAt_358, undefined, t130002, uint32_t(2)); }); set(self, NM(156), t130003, SITE(88370)); t130003; });
(void)({ const Value t130005 = (truthy(get(get(self, NM(4), SITE(88374)), NM(118), SITE(88375))) ? ({ const Value t130004[] = {get(self, NM(4), SITE(88371)), get(get(st4_60741, NM(1071), SITE(88372)), NM(78), SITE(88373))}; call(G.peopleAt_338, undefined, t130004, uint32_t(2)); }) : TX(2)); set(self, NM(161), t130005, SITE(88376)); t130005; });
}
}
Value far7_60743 = ({ const Value t130006 = get(st4_60741, NM(348), SITE(88377)); !truthy(t130006) ? t130006 : Value((less(element(get(st4_60741, NM(348), SITE(88378)), 0.0), Value(45.0), 1) || less(element(get(st4_60741, NM(348), SITE(88379)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_60741, NM(348), SITE(88380)))) {
(void)({ const Value t130009 = (truthy(({ const bool t130008 = ({ Value t130007 = get(st4_60741, NM(954), SITE(88383)); equal(t130007, ({ 0.0; undefined; })); }); t130008 ? Value(t130008) : far7_60743; })) ? null : made(SHAPE(1536), {get(st4_60741, NM(954), SITE(88381)), get(st4_60741, NM(314), SITE(88382))})); set(self, NM(954), t130009, SITE(88384)); t130009; });
}
(void)({ const Value t130010 = (truthy(far7_60743) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_60741, NM(348), SITE(88385))); set(self, NM(348), t130010, SITE(88386)); t130010; });
(void)({ const Value t130013 = (truthy(({ const Value t130012 = get(st4_60741, NM(994), SITE(88388)); !truthy(t130012) ? t130012 : Value(less(({ const Value t130011[] = {get(get(st4_60741, NM(994), SITE(88389)), NM(7), SITE(88390))}; call(G.abs7_1532, undefined, t130011, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_60741, NM(994), SITE(88387)) : null); set(self, NM(994), t130013, SITE(88391)); t130013; });
(void)({ const Value t130016 = (truthy(({ const Value t130015 = get(st4_60741, NM(994), SITE(88393)); !truthy(t130015) ? t130015 : Value(less(({ const Value t130014[] = {get(get(st4_60741, NM(994), SITE(88394)), NM(7), SITE(88395))}; call(G.abs7_1532, undefined, t130014, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_60741, NM(994), SITE(88392)) : null); set(self, NM(2509), t130016, SITE(88396)); t130016; });
(void)({ const Value t130020 = (truthy(({ const Value t130019 = get(self, NM(2509), SITE(88398)); !truthy(t130019) ? t130019 : Value(less(({ const Value t130017[] = {({ const Value t130018 = get(st4_60741, NM(188), SITE(88399)); truthy(t130018) ? t130018 : Value(0.0); })}; call(G.abs7_1532, undefined, t130017, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_60741, NM(188), SITE(88397)) : Value(0.0)); set(self, NM(565), t130020, SITE(88400)); t130020; });
if (!truthy(get(st4_60741, NM(1071), SITE(88401)))) {
{
if (truthy(({ const Value t130021 = lengthOf(get(self, NM(2930), SITE(88402)), SITE(88403)); truthy(t130021) ? t130021 : lengthOf(get(self, NM(12), SITE(88404)), SITE(88405)); }))) {
(void)({ const Value t130022 = self; invoke(t130022, NM(199), SITE(88406), nullptr, uint32_t(0)); });
}
(void)({ const Value t130023 = null; set(self, NM(1235), t130023, SITE(88407)); t130023; });
return undefined;
}
}
if (({ Value t130024 = get(self, NM(1235), SITE(88408)); !equal(t130024, get(get(st4_60741, NM(1071), SITE(88409)), NM(78), SITE(88410))); })) {
{
(void)({ const Value t130025 = self; invoke(t130025, NM(199), SITE(88411), nullptr, uint32_t(0)); });
(void)({ const Value t130026 = get(get(st4_60741, NM(1071), SITE(88412)), NM(78), SITE(88413)); set(self, NM(1235), t130026, SITE(88414)); t130026; });
(void)({ const double t130027 = 0.0; set(self, NM(2931), Value(t130027), SITE(88415)); t130027; });
(void)({ const Value t130028 = self; invoke(t130028, NM(1074), SITE(88416), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_60742)) {
return undefined;
}
(void)({ const Value t130029 = self; const Value t130031 = get(t130029, NM(153), SITE(88417)); const Value t130032 = add(t130031, dt_60742); set(t130029, NM(153), t130032, SITE(88418)); t130032; });
if (truthy(get(st4_60741, NM(151), SITE(88419)))) {
(void)({ const Value t130033 = self; const Value t130035 = get(t130033, NM(2931), SITE(88420)); const Value t130036 = add(t130035, dt_60742); set(t130033, NM(2931), t130036, SITE(88421)); t130036; });
} else {
if (less(({ const Value t130037[] = {get(st4_60741, NM(188), SITE(88422))}; call(G.abs7_1532, undefined, t130037, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t130039 = ({ const Value t130038[] = {Value(0.0), Value((num(get(self, NM(2931), SITE(88423))) - num(dt_60742)))}; call(G.max8_1531, undefined, t130038, uint32_t(2)); }); set(self, NM(2931), t130039, SITE(88424)); t130039; });
}
}
for (Walk t130040(get(get(self, NM(1439), SITE(88425)), NM(204), SITE(88426))); t130040.next();) { Value g_60744 = t130040.now();
if (truthy(({ const Value t130041 = get(g_60744, NM(1313), SITE(88427)); !truthy(t130041) ? t130041 : Value(less(get(g_60744, NM(153), SITE(88428)), Value(0.8), 3)); }))) {
{
(void)({ const bool t130042 = false; set(g_60744, NM(1313), Value(t130042), SITE(88429)); t130042; });
(void)({ const Value t130046 = ({ const Value t130043[] = {({ const Value t130044 = get(self, NM(330), SITE(88430)); truthy(t130044) ? t130044 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t130045 = self; invoke(t130045, NM(1305), SITE(88431), nullptr, uint32_t(0)); })))))}; call(G.max8_1531, undefined, t130043, uint32_t(2)); }); set(self, NM(330), t130046, SITE(88432)); t130046; });
Value S37_60745 = ({ const Value t130047[] = {self, made(SHAPE(1537), {TX(7014), Value(0.0), Value(true)}), made(SHAPE(246), {Value(({ Value t130048 = get(g_60744, NM(78), SITE(88433)); (num(t130048) - num(get(get(st4_60741, NM(1071), SITE(88434)), NM(78), SITE(88435)))); })), Value((30.0 - num(get(g_60744, NM(706), SITE(88436)))))})}; construct(G.Scene_1546, t130047, uint32_t(3)); });
(void)({ const Value t130049 = get(S37_60745, NM(1431), SITE(88437)); ({ const Value t130050[] = {g_60744}; invoke(t130049, NM(2), SITE(88438), t130050, uint32_t(1)); }); });
(void)({ const Value t130051 = S37_60745; set(g_60744, NM(2067), t130051, SITE(88439)); t130051; });
(void)({ const Value t130052 = self; ({ const Value t130053[] = {S37_60745, ({ const Value t130054[] = {S37_60745, ({ const Value t130055 = S37_60745; ({ const Value t130056[] = {g_60744}; invoke(t130055, NM(2926), SITE(88440), t130056, uint32_t(1)); }); })}; call(G.visit_6634, undefined, t130054, uint32_t(2)); })}; invoke(t130052, NM(362), SITE(88441), t130053, uint32_t(2)); }); });
}
}
}
{ Value i_60746 = lengthOf(get(self, NM(2930), SITE(88442)), SITE(88443));
for (; truthy(({ const double t130058 = num(i_60746); i_60746 = Value((t130058 - 1.0)); t130058; })); ) {
{
Value S37_60747 = ({ Value t130059 = get(self, NM(2930), SITE(88444)); element(t130059, i_60746); });
Value on13_60748 = undefined;
{ try {
(void)(on13_60748 = ({ const Value t130061 = S37_60747; ({ const Value t130062[] = {dt_60742}; invoke(t130061, NM(424), SITE(88445), t130062, uint32_t(1)); }); }));
}
 catch (Thrown& t130060) { (void)t130060; Value e_60749 = t130060.v;
(void)(on13_60748 = Value(false));
if (truthy(get(self, NM(2932), SITE(88446)))) {
throw Thrown{({ const Value t130063 = global(NM(51), SITE(88447)); ({ const Value t130064[] = {e_60749, made(SHAPE(1538), {get(get(S37_60747, NM(1037), SITE(88448)), NM(50), SITE(88449))})}; invoke(t130063, NM(454), SITE(88450), t130064, uint32_t(2)); }); })};
}
(void)({ const Value t130065 = global(NM(2352), SITE(88451)); ({ const Value t130066[] = {TX(7015), get(get(S37_60747, NM(1037), SITE(88452)), NM(50), SITE(88453)), e_60749}; invoke(t130065, NM(32), SITE(88454), t130066, uint32_t(3)); }); });
} }
if (!truthy(on13_60748)) {
(void)({ const Value t130067 = self; ({ const Value t130068[] = {S37_60747}; invoke(t130067, NM(76), SITE(88455), t130068, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(446), SITE(88456)))) {
{
(void)({ const Value t130069 = get(self, NM(446), SITE(88457)); ({ const Value t130070[] = {dt_60742}; invoke(t130069, NM(424), SITE(88458), t130070, uint32_t(1)); }); });
{ try {
(void)({ const Value t130072 = get(self, NM(2933), SITE(88459)); ({ const Value t130073[] = {dt_60742}; invoke(t130072, NM(424), SITE(88460), t130073, uint32_t(1)); }); });
}
 catch (Thrown& t130071) { (void)t130071; Value e_60750 = t130071.v;
if (truthy(get(self, NM(2932), SITE(88461)))) {
throw Thrown{({ const Value t130074 = global(NM(51), SITE(88462)); ({ const Value t130075[] = {e_60750, made(SHAPE(1538), {TX(1467)})}; invoke(t130074, NM(454), SITE(88463), t130075, uint32_t(2)); }); })};
}
(void)({ const Value t130076 = global(NM(2352), SITE(88464)); ({ const Value t130077[] = {TX(1467), e_60750}; invoke(t130076, NM(32), SITE(88465), t130077, uint32_t(2)); }); });
(void)({ const Value t130079 = ({ const Value t130078 = null; set(self, NM(446), t130078, SITE(88466)); t130078; }); set(self, NM(2933), t130079, SITE(88467)); t130079; });
} }
}
}
if (truthy(get(self, NM(565), SITE(88468)))) {
{
for (Walk t130080(get(self, NM(2930), SITE(88469))); t130080.next();) { Value S37_60751 = t130080.now();
for (Walk t130081(get(S37_60751, NM(204), SITE(88470))); t130081.next();) { Value a2_60752 = t130081.now();
if (truthy(({ const bool t130084 = ((((!truthy(get(a2_60752, NM(1078), SITE(88471))) && !truthy(get(a2_60752, NM(458), SITE(88472)))) && !truthy(get(a2_60752, NM(1093), SITE(88473)))) && !less(get(a2_60752, NM(664), SITE(88474)), Value(0.3), 1)) && !equal(get(a2_60752, NM(57), SITE(88475)), TX(959))); !t130084 ? Value(t130084) : ({ const Value t130082 = self; ({ const Value t130083[] = {get(a2_60752, NM(7), SITE(88476)), get(a2_60752, NM(139), SITE(88477))}; invoke(t130082, NM(2929), SITE(88478), t130083, uint32_t(2)); }); }); }))) {
{
double u_60753 = ({ Value t130087 = get(a2_60752, NM(139), SITE(88479)); (num(t130087) - num(({ const Value t130085 = self; ({ const Value t130086[] = {get(a2_60752, NM(7), SITE(88480))}; invoke(t130085, NM(549), SITE(88481), t130086, uint32_t(1)); }); }))); }); Value e_60754 = ({ const Value t130088[] = {Value(0.0), Value((({ Value t130091 = ({ const Value t130089[] = {Value(({ Value t130090 = get(a2_60752, NM(7), SITE(88482)); (num(t130090) - num(get(get(self, NM(2509), SITE(88483)), NM(7), SITE(88484)))); }))}; call(G.abs7_1532, undefined, t130089, uint32_t(1)); }); (num(t130091) - (num(get(get(self, NM(2509), SITE(88485)), NM(59), SITE(88486))) / 2.0)); }) - 0.6))}; call(G.max8_1531, undefined, t130088, uint32_t(2)); }); Value v_60755 = ({ const Value t130092[] = {Value(({ double t130096 = (1.45 - num(({ const Value t130093[] = {Value(u_60753)}; call(G.abs7_1532, undefined, t130093, uint32_t(1)); }))); (t130096 / num(({ const Value t130094[] = {Value(0.25), Value(((num(e_60754) / num(({ const Value t130095[] = {get(self, NM(565), SITE(88487))}; call(G.abs7_1532, undefined, t130095, uint32_t(1)); }))) - 0.3))}; call(G.max8_1531, undefined, t130094, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp7_1536, undefined, t130092, uint32_t(3)); }); double q2_60756 = (num(v_60755) * num(dt_60742));
(void)({ const Value t130097 = a2_60752; const Value t130099 = get(t130097, NM(139), SITE(88488)); const Value t130100 = add(t130099, Value((((u_60753 < 0.0) ? (-1.0) : 1.0) * q2_60756))); set(t130097, NM(139), t130100, SITE(88489)); t130100; });
(void)({ const Value t130103 = ({ const Value t130101[] = {({ const Value t130102 = get(a2_60752, NM(2770), SITE(88490)); truthy(t130102) ? t130102 : Value(0.0); }), Value((num(dt_60742) * 1.5))}; call(G.max8_1531, undefined, t130101, uint32_t(2)); }); set(a2_60752, NM(2770), t130103, SITE(88491)); t130103; });
if (({ Value t130104 = get(a2_60752, NM(142), SITE(88492)); !equal(t130104, ({ 0.0; undefined; })); })) {
(void)({ const Value t130105 = a2_60752; ({ const Value t130106[] = {Value(q2_60756), v_60755}; invoke(t130105, NM(1785), SITE(88493), t130106, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t130109 = ({ const Value t130107 = get(self, NM(12), SITE(88494)); ({ const Value t130108[] = {Value(function(w9500, "", 1, {self}, 2))}; invoke(t130107, NM(53), SITE(88495), t130108, uint32_t(1)); }); }); set(self, NM(12), t130109, SITE(88496)); t130109; });
(void)({ const bool t130110 = false; set(get(self, NM(1439), SITE(88497)), NM(499), Value(t130110), SITE(88498)); t130110; });
if (truthy(({ const Value t130111 = get(st4_60741, NM(151), SITE(88499)); !truthy(t130111) ? t130111 : Value(less(get(self, NM(2931), SITE(88500)), Value(1.5), 1)); }))) {
(void)({ const Value t130112 = self; ({ const Value t130113[] = {dt_60742}; invoke(t130112, NM(1364), SITE(88501), t130113, uint32_t(1)); }); });
}
for (Walk t130114(get(self, NM(2930), SITE(88502))); t130114.next();) { Value S37_60758 = t130114.now();
for (Walk t130115(get(S37_60758, NM(204), SITE(88503))); t130115.next();) { Value a2_60759 = t130115.now();
if (!truthy(get(a2_60759, NM(2934), SITE(88504)))) {
{
(void)({ const double t130116 = 1.0; set(a2_60759, NM(2934), Value(t130116), SITE(88505)); t130116; });
if (truthy(({ const Value t130118 = ({ const Value t130117 = get(a2_60759, NM(1078), SITE(88506)); truthy(t130117) ? t130117 : get(a2_60759, NM(458), SITE(88507)); }); truthy(t130118) ? t130118 : get(a2_60759, NM(1093), SITE(88508)); }))) {
continue;
}
double sg_60760 = (({ Value t130120 = get(a2_60759, NM(7), SITE(88509)); less(t130120, Value((num(({ Value t130119 = element(get(self, NM(348), SITE(88510)), 0.0); add(t130119, element(get(self, NM(348), SITE(88511)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_60761 = 0.0;
for (; truthy(({ const bool t130124 = (n3_60761 < 20.0); !t130124 ? Value(t130124) : ({ const Value t130122 = get(get(self, NM(1439), SITE(88512)), NM(204), SITE(88513)); ({ const Value t130123[] = {Value(function(w9501, "", 1, {a2_60759, self}, 2))}; invoke(t130122, NM(56), SITE(88514), t130123, uint32_t(1)); }); }); })); (n3_60761 = (n3_60761 + 1.0))) {
(void)({ const Value t130125 = a2_60759; const Value t130127 = get(t130125, NM(7), SITE(88515)); const Value t130128 = add(t130127, Value((sg_60760 * 0.5))); set(t130125, NM(7), t130128, SITE(88516)); t130128; });
} }
}
}
}
}
return undefined;
}
// function 46768
Value w9558(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_60930 = c.fn->held_()[0]; const Value P15_60922 = c.fn->held_()[1]; const Value b_60931 = c.fn->held_()[2];  const Value t130565 = c[0]; needObject(t130565); Value e_60932 = get(t130565, NM(113), SITE(88966)); 
double X_60933 = ({ Value t130566 = add(a2_60930, P15_60922); (num(t130566) - num(get(e_60932, NM(7), SITE(88967)))); }); double Y_60934 = ({ double t130567 = (30.0 - num(b_60931)); (t130567 - num(get(e_60932, NM(8), SITE(88968)))); });
return Value((({ Value t130570 = ({ const Value t130568[] = {Value(({ double t130569 = (X_60933 * num(get(e_60932, NM(160), SITE(88969)))); (t130569 + (Y_60934 * num(get(e_60932, NM(78), SITE(88970))))); }))}; call(G.abs7_1532, undefined, t130568, uint32_t(1)); }); less(t130570, add(get(e_60932, NM(126), SITE(88971)), Value(0.25)), 0); }) && ({ Value t130573 = ({ const Value t130571[] = {Value(({ double t130572 = (Y_60934 * num(get(e_60932, NM(160), SITE(88972)))); (t130572 - (X_60933 * num(get(e_60932, NM(78), SITE(88973))))); }))}; call(G.abs7_1532, undefined, t130571, uint32_t(1)); }); less(t130573, add(get(e_60932, NM(127), SITE(88974)), Value(0.25)), 0); })));
}
// table 47083
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value K_61180 = c[0]; Value a2_61181 = c[1]; Value x_61182 = c[2]; Value y_61183 = c[3]; Value m3_61184 = c[4]; Value t_61185 = c[5]; Value line9_61186 = c[6]; 
Value P15_61187 = ({ const Value t131024[] = {K_61180, a2_61181, x_61182, y_61183, m3_61184, line9_61186}; call(G.pen2_1554, undefined, t131024, uint32_t(6)); }); Value w_61188 = ({ const Value t131025[] = {({ const Value t131026 = get(a2_61181, NM(171), SITE(89264)); truthy(t131026) ? t131026 : TX(7042); })}; call(t_61185, undefined, t131025, uint32_t(1)); });
(void)({ const Value t131027 = P15_61187; ({ const Value t131028[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_61188}; invoke(t131027, NM(113), SITE(89265), t131028, uint32_t(5)); }); });
(void)({ const Value t131029 = P15_61187; ({ const Value t131030[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_61188, Value(0.07)}; invoke(t131029, NM(49), SITE(89266), t131030, uint32_t(3)); }); });
(void)({ const Value t131031 = P15_61187; ({ const Value t131032[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_61188, Value(0.07)}; invoke(t131031, NM(49), SITE(89267), t131032, uint32_t(3)); }); });
(void)({ const Value t131033 = P15_61187; ({ const Value t131034[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_61188}; invoke(t131033, NM(113), SITE(89268), t131034, uint32_t(5)); }); });
if (truthy(get(a2_61181, NM(1104), SITE(89269)))) {
for (Walk t131035(({ const Value t131037 = listed({listed({Value((-0.5)), TX(7043), Value(0.07)}), listed({Value((-0.2)), TX(89), Value(0.14)}), listed({Value(0.05), TX(761), Value(0.09)}), listed({Value(0.3), TX(7044), Value(0.06)}), listed({Value(0.55), TX(6683), Value(0.18)})}); ({ const Value t131038[] = {Value(0.0), get(a2_61181, NM(1104), SITE(89270))}; invoke(t131037, NM(232), SITE(89271), t131038, uint32_t(2)); }); })); t131035.next();) { const Value t131036 = listOf(t131035.now()); Value u_61189 = element(t131036, 0.0); Value q2_61190 = element(t131036, 1.0); Value h4_61191 = element(t131036, 2.0);
(void)({ const Value t131039 = P15_61187; ({ const Value t131040[] = {u_61189, Value(0.76), Value(0.14), h4_61191, ({ const Value t131041[] = {q2_61190}; call(t_61185, undefined, t131041, uint32_t(1)); })}; invoke(t131039, NM(113), SITE(89272), t131040, uint32_t(5)); }); });
}
}
return undefined;
}
// function 48167
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     const Value t132241 = listOf(c[0]); Value w_61727 = element(t132241, 0.0); Value h4_61728 = element(t132241, 1.0); Value p_61729 = element(t132241, 2.0); Value col_61730 = element(t132241, 3.0); Value T5_61731 = element(t132241, 4.0); 
return listed({w_61727, h4_61728, ({ const Value t132242[] = {p_61729}; call(G.P9_1566, undefined, t132242, uint32_t(1)); }), col_61730, T5_61731});
}
// function 48599
Value w9702(const Call& c) { (void)c;   const Value e_61772 = c.fn->held_()[0];  Value q2_61784 = c[0]; 
return ({ const bool t132336 = !truthy(element(q2_61784, 2.0)); t132336 ? Value(t132336) : ({ const Value t132333 = q2_61784; const Value t132334 = element(t132333, Value(2.0)); ({ const Value t132335[] = {e_61772}; call(t132334, t132333, t132335, uint32_t(1)); }); }); });
}
// function 48755
Value w9716(const Call& c) { (void)c;   const Value K_61878 = c.fn->held_()[0]; const double X_61881 = num(c.fn->held_()[1]); const Value g_61880 = c.fn->held_()[2];   
return f1777(K_61878, X_61881, g_61880);
}
// drainer 48989
Value w9755(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1822;
}
// pegboard 49011
Value w9777(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1799;
}
// cb 49907
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62591 = c[0]; Value seed2_62592 = c[1]; Value r_62593 = c[2]; Value p_62594 = c[3]; 
Value l_62595 = Value(array()); double foot8_62596 = 0.115; Value age2_62597 = ({ const Value t133763 = ({ Value t133761; t133761 = ({ const Value t133762 = p_62594; if (t133762.none()) goto L133760; get(t133762, NM(1173), SITE(90854)); }); L133760: t133761; }); !t133763.none() ? t133763 : Value(1.0); }); double x_62598 = (num(W9_62591) * num(({ const Value t133764[] = {Value(0.56), Value(0.64)}; call(r_62593, undefined, t133764, uint32_t(2)); }))); Value k_62599 = (less(age2_62597, Value(0.5), 0) ? ({ const Value t133765[] = {Value(0.7), Value(0.8)}; call(r_62593, undefined, t133765, uint32_t(2)); }) : Value(0.87)); double wa_62600 = ({ double t133767 = (num(W9_62591) * 0.22); Jmin(t133767, num(({ const Value t133766[] = {Value(0.2), Value(0.28)}; call(r_62593, undefined, t133766, uint32_t(2)); }))); });
(void)({ const Value t133768[] = {l_62595, r_62593, Value((x_62598 - (wa_62600 * num(({ const Value t133769[] = {Value(1.5), Value(2.1)}; call(r_62593, undefined, t133769, uint32_t(2)); }))))), Value((x_62598 + (wa_62600 * num(({ const Value t133770[] = {Value(1.7), Value(2.3)}; call(r_62593, undefined, t133770, uint32_t(2)); }))))), Value(foot8_62596), ({ const Value t133771[] = {Value(0.05), Value(0.085)}; call(r_62593, undefined, t133771, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1642, undefined, t133768, uint32_t(7)); });
(void)({ double t133773 = (num(k_62599) - foot8_62596); double t133774 = (3.0 + double(i32((num(call(r_62593, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t133775 = ({ const Value t133772[] = {Value((-0.1)), Value(0.0)}; call(r_62593, undefined, t133772, uint32_t(2)); }); f1797(l_62595, r_62593, x_62598, foot8_62596, Value(t133773), wa_62600, t133774, t133775, W9_62591, (less(age2_62597, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_62601 = 0.0; double n3_62602 = (2.0 + double(i32((num(call(r_62593, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_62601 < n3_62602); (i_62601 = (i_62601 + 1.0))) {
{
double u_62603 = (num(({ double t133778 = i_62601; add(Value(t133778), ({ const Value t133777[] = {Value(0.2), Value(0.8)}; call(r_62593, undefined, t133777, uint32_t(2)); })); })) / n3_62602);
(void)({ double t133785 = ({ double t133782 = ({ double t133780 = (num(k_62599) - foot8_62596); (t133780 * num(({ const Value t133779[] = {Value(0.62), Value(0.16), Value(u_62603)}; call(G.mix3_257, undefined, t133779, uint32_t(3)); }))); }); (t133782 * num(({ const Value t133781[] = {Value(0.8), Value(1.15)}; call(r_62593, undefined, t133781, uint32_t(2)); }))); }); double t133786 = (wa_62600 * num(({ const Value t133783[] = {Value(0.42), Value(0.22), Value(u_62603)}; call(G.mix3_257, undefined, t133783, uint32_t(3)); }))); f1796(l_62595, r_62593, Value((x_62598 + (wa_62600 * (1.05 + (1.15 * u_62603))))), Value(foot8_62596), Value(t133785), t133786, Value(1.9), ({ const Value t133784[] = {Value((-0.2)), Value(0.0)}; call(r_62593, undefined, t133784, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_62595, made(SHAPE(1589), {Value(3.0), Value(7.0), Value(foot8_62596), Value(1.0), Value(function(w9930, "calm", 2, {}, 2))}), made(SHAPE(1590), {Value(foot8_62596), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_62598), Value(wa_62600), k_62599})});
}
// cc 50135
Value w9952(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62861 = c[0]; Value ph_62862 = c[1]; Value r_62863 = c[2]; 
Value a2_62864 = ({ const Value t134118[] = {Value((-0.6)), Value(0.6)}; call(r_62863, undefined, t134118, uint32_t(2)); }); double ca_62865 = std::cos(num(a2_62864)); double sa_62866 = std::sin(num(a2_62864)); Value k_62867 = ({ const Value t134119[] = {Value(9.0), Value(12.0)}; call(r_62863, undefined, t134119, uint32_t(2)); }); Value s0_62868 = ({ const Value t134120[] = {s2_62861, Value(7.0)}; call(G.hash_260, undefined, t134120, uint32_t(2)); }); Value s1_62869 = ({ const Value t134121[] = {s2_62861, Value(8.0)}; call(G.hash_260, undefined, t134121, uint32_t(2)); });
return Value(function(w9953, "", 3, {s0_62868, s1_62869, ph_62862, Value(ca_62865), Value(sa_62866), k_62867}, 2));
}
// step 52272
Value w10075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63513 = c[0]; Value dt_63514 = c[1]; 
(void)({ const Value t135928 = K_63513; set(self, NM(2997), t135928, SITE(92419)); t135928; });
Value o_63515 = get(K_63513, NM(151), SITE(92420)); Value q2_63516 = ({ const Value t135931 = ({ const Value t135929 = self; ({ const Value t135930[] = {o_63515}; invoke(t135929, NM(550), SITE(92421), t135930, uint32_t(1)); }); }); set(self, NM(726), t135931, SITE(92422)); t135931; }); Value r_63517 = get(self, NM(1305), SITE(92423));
if (less(dt_63514, Value(0.0), 1)) {
for (Keys t135932(G.RATES2_1740); t135932.next();) { Value k_63518 = t135932.now();
{
Value R5_63519 = element(G.RATES2_1740, k_63518); Value on13_63520 = (truthy(get(o_63515, NM(482), SITE(92425))) ? Value(0.0) : ({ const Value t135933 = R5_63519; ({ const Value t135934[] = {q2_63516}; invoke(t135933, NM(1052), SITE(92424), t135934, uint32_t(1)); }); }));
if (({ Value t135935 = element(get(self, NM(2785), SITE(92426)), k_63518); equal(t135935, ({ 0.0; undefined; })); })) {
(void)({ Value t135939 = get(self, NM(2785), SITE(92431)); ({ const Value t135938 = (truthy(get(R5_63519, NM(486), SITE(92430))) ? ({ const Value t135936[] = {element(get(R5_63519, NM(486), SITE(92427)), 0.0), element(get(R5_63519, NM(486), SITE(92428)), 1.0), call(r_63517, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t135936, uint32_t(3)); }) : Value((({ double t135937 = ((-std::log((1.0 - (0.999 * num(call(r_63517, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t135937 / num(get(R5_63519, NM(203), SITE(92429)))); }) * 0.7))); put(t135939, k_63518, t135938); t135938; }); });
}
if (less(on13_63520, Value(0.02), 0)) {
continue;
}
(void)({ const Value t135940 = get(self, NM(2785), SITE(92432)); const Value t135941 = k_63518; const Value t135942 = element(t135940, t135941); const double t135943 = (num(t135942) - (num(dt_63514) * num(on13_63520))); put(t135940, t135941, Value(t135943)); t135943; });
if (less(element(get(self, NM(2785), SITE(92433)), k_63518), Value(0.0), 2)) {
{
(void)({ Value t135948 = get(self, NM(2785), SITE(92437)); ({ const double t135947 = ({ Value t135946 = get(R5_63519, NM(1586), SITE(92434)); (num(t135946) - ({ double t135945 = std::log((1.0 - (0.999 * num(call(r_63517, undefined, nullptr, uint32_t(0)))))); (t135945 * Jmax(10.0, ({ double t135944 = (3600.0 / num(get(R5_63519, NM(203), SITE(92435)))); (t135944 - num(get(R5_63519, NM(1586), SITE(92436)))); }))); })); }); put(t135948, k_63518, Value(t135947)); t135947; }); });
if (less(lengthOf(get(self, NM(204), SITE(92438)), SITE(92439)), Value(9.0), 0)) {
(void)({ const Value t135949 = self; ({ const Value t135950[] = {K_63513, k_63518}; invoke(t135949, NM(2413), SITE(92440), t135950, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_63521 = lengthOf(get(self, NM(204), SITE(92441)), SITE(92442));
for (; truthy(({ const double t135952 = num(i_63521); i_63521 = Value((t135952 - 1.0)); t135952; })); ) {
{
Value e_63522 = ({ Value t135953 = get(self, NM(204), SITE(92443)); element(t135953, i_63521); });
(void)({ const Value t135954 = e_63522; const Value t135956 = get(t135954, NM(153), SITE(92444)); const Value t135957 = add(t135956, dt_63514); set(t135954, NM(153), t135957, SITE(92445)); t135957; });
(void)({ const Value t135958 = e_63522; const Value t135960 = get(t135958, NM(114), SITE(92446)); const Value t135961 = add(t135960, Value((num(({ Value t135964 = get(e_63522, NM(2998), SITE(92447)); add(t135964, Value(({ double t135963 = (0.16 * num(get(e_63522, NM(2999), SITE(92448)))); (t135963 * num(({ const Value t135962[] = {get(e_63522, NM(50), SITE(92449)), Value(3.0), Value((num(get(e_63522, NM(153), SITE(92450))) * 0.9))}; call(G.noise_261, undefined, t135962, uint32_t(3)); }))); }))); })) * num(dt_63514)))); set(t135958, NM(114), t135961, SITE(92451)); t135961; });
Value x_63523 = ({ const Value t135965 = K_63513; ({ const Value t135966[] = {get(e_63522, NM(114), SITE(92452)), get(e_63522, NM(139), SITE(92453))}; invoke(t135965, NM(323), SITE(92454), t135966, uint32_t(2)); }); }); double pad3_63524 = ({ double t135968 = (5.0 * num(get(K_63513, NM(202), SITE(92455)))); (t135968 / num(({ Value t135967 = get(e_63522, NM(139), SITE(92456)); add(t135967, get(K_63513, NM(314), SITE(92457))); }))); });
if (((less(get(e_63522, NM(153), SITE(92458)), Value(45.0), 1) || (less(get(e_63522, NM(145), SITE(92462)), Value(0.0), 0) ? less(x_63523, Value((num(get(get(K_63513, NM(113), SITE(92459)), NM(7), SITE(92460))) - pad3_63524)), 0) : less(x_63523, add(get(K_63513, NM(327), SITE(92461)), Value(pad3_63524)), 1))) || (less(get(e_63522, NM(145), SITE(92466)), Value(0.0), 0) ? less(x_63523, add(get(K_63513, NM(327), SITE(92463)), Value(900.0)), 1) : less(x_63523, Value((num(get(get(K_63513, NM(113), SITE(92464)), NM(7), SITE(92465))) - 900.0)), 0)))) {
(void)({ const Value t135969 = get(self, NM(204), SITE(92467)); ({ const Value t135970[] = {i_63521, Value(1.0)}; invoke(t135969, NM(344), SITE(92468), t135970, uint32_t(2)); }); });
} else {
if (((equal(get(e_63522, NM(164), SITE(92469)), TX(781)) && !truthy(get(e_63522, NM(2117), SITE(92470)))) && (std::fabs((num(x_63523) - (num(({ Value t135971 = get(get(K_63513, NM(113), SITE(92471)), NM(7), SITE(92472)); add(t135971, get(K_63513, NM(327), SITE(92473))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t135972 = true; set(e_63522, NM(2117), Value(t135972), SITE(92474)); t135972; });
(void)({ const Value t135973 = get(self, NM(1373), SITE(92475)); ({ const Value t135974[] = {made(SHAPE(374), {TX(7114), Value((num(get(e_63522, NM(139), SITE(92476))) * 0.6)), Value(0.0)})}; invoke(t135973, NM(2), SITE(92477), t135974, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// things 52619
Value w10098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63660 = c[0]; 
Value out10_63661 = Value(array()); double G17_63662 = 620.0;
if (truthy(get(get(K_63660, NM(151), SITE(92825)), NM(482), SITE(92826)))) {
return out10_63661;
}
for (Walk t136467(get(self, NM(204), SITE(92827))); t136467.next();) { Value e_63663 = t136467.now();
if (less(get(e_63663, NM(139), SITE(92828)), Value(45.0), 3)) {
(void)({ const Value t136468 = out10_63661; ({ const Value t136469[] = {made(SHAPE(388), {get(e_63663, NM(139), SITE(92829)), Value(function(w10099, "draw", 0, {K_63660, e_63663, self}, 2))})}; invoke(t136468, NM(2), SITE(92830), t136469, uint32_t(1)); }); });
}
}
{ double i_63664 = std::floor(((num(get(K_63660, NM(148), SITE(92831))) - 90.0) / G17_63662));
for (; ({ double t136471 = i_63664; (t136471 <= std::ceil((num(add(get(K_63660, NM(149), SITE(92832)), Value(90.0))) / G17_63662))); }); (i_63664 = (i_63664 + 1.0))) {
{
Value y_63665 = ({ const Value t136472 = self; ({ const Value t136473[] = {K_63660, Value(i_63664)}; invoke(t136472, NM(1454), SITE(92833), t136473, uint32_t(2)); }); });
if (!truthy(y_63665)) {
continue;
}
Value x_63666 = ({ const Value t136474 = K_63660; ({ const Value t136475[] = {get(y_63665, NM(114), SITE(92834)), get(y_63665, NM(139), SITE(92835))}; invoke(t136474, NM(323), SITE(92836), t136475, uint32_t(2)); }); }); double m3_63667 = ({ Value t136477 = get(K_63660, NM(202), SITE(92837)); (num(t136477) / num(({ Value t136476 = get(y_63665, NM(139), SITE(92838)); add(t136476, get(K_63660, NM(314), SITE(92839))); }))); });
if ((((less(x_63666, Value((num(get(get(K_63660, NM(113), SITE(92840)), NM(7), SITE(92841))) - (14.0 * m3_63667))), 0) || less(x_63666, add(get(K_63660, NM(327), SITE(92842)), Value((14.0 * m3_63667))), 1)) || less(({ const Value t136478 = get(K_63660, NM(79), SITE(92843)); ({ const Value t136479[] = {get(y_63665, NM(114), SITE(92844)), get(y_63665, NM(139), SITE(92845))}; invoke(t136478, NM(333), SITE(92846), t136479, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_63665, NM(139), SITE(92847)), Value(52.0), 1) && (std::fabs(({ Value t136484 = ({ const Value t136480 = get(K_63660, NM(79), SITE(92848)); ({ const Value t136481[] = {Value((num(get(y_63665, NM(114), SITE(92849))) - 8.0)), get(y_63665, NM(139), SITE(92850))}; invoke(t136480, NM(54), SITE(92851), t136481, uint32_t(2)); }); }); (num(t136484) - num(({ const Value t136482 = get(K_63660, NM(79), SITE(92852)); ({ const Value t136483[] = {add(get(y_63665, NM(114), SITE(92853)), Value(8.0)), get(y_63665, NM(139), SITE(92854))}; invoke(t136482, NM(54), SITE(92855), t136483, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t136485 = out10_63661; ({ const Value t136486[] = {made(SHAPE(388), {get(y_63665, NM(139), SITE(92856)), Value(function(w10100, "draw", 0, {K_63660, y_63665, x_63666, Value(m3_63667), self}, 2))})}; invoke(t136485, NM(2), SITE(92857), t136486, uint32_t(1)); }); });
}
} }
return out10_63661;
}
// xAt 53112
Value f10137(Value h4_63887, Value K_63855, Value q2_63856, Value time_63862, Value z_63864) { Globals& G = *now_; 
return ({ const Value t137296 = K_63855; ({ const Value t137297[] = {({ Value t137307 = ({ Value t137303 = ({ Value t137298 = get(q2_63856, NM(114), SITE(93497)); add(t137298, Value(((num(get(q2_63856, NM(1863), SITE(93498))) * num(h4_63887)) * 0.55))); }); add(t137303, Value(({ double t137302 = (22.0 * num(({ const Value t137299[] = {Value(7.0), Value(1.0), Value(({ double t137300 = (num(h4_63887) / 120.0); (t137300 + (num(time_63862) * 0.16)); }))}; call(G.noise_261, undefined, t137299, uint32_t(3)); }))); (t137302 * num(({ const Value t137301[] = {h4_63887, Value(0.0), Value(80.0)}; call(G.ease_259, undefined, t137301, uint32_t(3)); }))); }))); }); add(t137307, Value(({ double t137306 = (6.0 * std::sin(({ double t137304 = (num(h4_63887) / 38.0); (t137304 - (num(time_63862) * 1.3)); }))); (t137306 * num(({ const Value t137305[] = {h4_63887, Value(0.0), Value(40.0)}; call(G.ease_259, undefined, t137305, uint32_t(3)); }))); }))); }), z_63864}; invoke(t137296, NM(323), SITE(93499), t137297, uint32_t(2)); }); });
}
// wheel4 54360
Value w10239(const Call& c) { Globals& G = *now_; (void)c;     Value p_64947 = c[0]; Value i_64948 = c[1]; Value n3_64949 = c[2]; Value t139064 = c[3]; if (t139064.undef()) t139064 = Value(0.0); Value roll4_64950 = t139064; Value t139065 = c[4]; if (t139065.undef()) t139065 = Value(0.0); Value coat3_64951 = t139065; 
Value w_64952 = element(get(element(G.ART_971, i_64948), NM(588), SITE(94985)), n3_64949);
(void)({ const Value t139066 = p_64947; ({ const Value t139067[] = {i_64948, Value((-num(get(w_64952, NM(7), SITE(94986))))), Value((-num(get(w_64952, NM(158), SITE(94987))))), Value(1.0), made(SHAPE(1629), {coat3_64951, roll4_64950, roll4_64950, n3_64949})}; invoke(t139066, NM(1072), SITE(94988), t139067, uint32_t(5)); }); });
return undefined;
}
// basket 54864
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value p_65143 = c[0]; Value t139741 = c[1]; if (t139741.undef()) t139741 = Value(object()); Value s2_65144 = t139741; 
(void)({ const Value t139742 = p_65143; ({ const Value t139743[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t139742, NM(341), SITE(95344), t139743, uint32_t(3)); }); });
(void)({ const Value t139744 = p_65143; ({ const Value t139745[] = {TX(7237), ({ const Value t139746 = p_65143; ({ const Value t139747[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7238)}), listed({Value(1.0), TX(7239)})}; invoke(t139746, NM(266), SITE(95345), t139747, uint32_t(6)); }); })}; invoke(t139744, NM(248), SITE(95346), t139745, uint32_t(2)); }); });
{ double n3_65145 = 0.0;
for (; (n3_65145 < 9.0); (n3_65145 = (n3_65145 + 1.0))) {
(void)({ const Value t139749 = p_65143; ({ const Value t139750[] = {listed({listed({Value((0.06 + (n3_65145 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_65145 * 0.078))), Value(0.15)})}), TX(7240), Value(0.01)}; invoke(t139749, NM(204), SITE(95347), t139750, uint32_t(3)); }); });
} }
(void)({ const Value t139751 = p_65143; ({ const Value t139752[] = {TX(7241), TX(7242), Value(0.0)}; invoke(t139751, NM(248), SITE(95348), t139752, uint32_t(3)); }); });
if (truthy(get(s2_65144, NM(113), SITE(95349)))) {
{
(void)({ const Value t139753 = p_65143; ({ const Value t139754[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1767, Value(0.025)}; invoke(t139753, NM(204), SITE(95350), t139754, uint32_t(3)); }); });
(void)({ const Value t139755 = p_65143; ({ const Value t139756[] = {Value(0.68), Value(0.66), Value(function(w10294, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t139755, NM(458), SITE(95351), t139756, uint32_t(4)); }); });
(void)({ const Value t139757 = p_65143; ({ const Value t139758[] = {TX(7243), Value(0.68), Value(0.665), Value(0.085), TX(7244)}; invoke(t139757, NM(153), SITE(95352), t139758, uint32_t(5)); }); });
(void)({ const Value t139759 = p_65143; ({ const Value t139760[] = {TX(3923), Value(0.68), Value(0.575), Value(0.085), TX(7244)}; invoke(t139759, NM(153), SITE(95353), t139760, uint32_t(5)); }); });
}
}
if (truthy(get(s2_65144, NM(407), SITE(95354)))) {
{
(void)({ const Value t139761 = p_65143; ({ const Value t139762[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1767, Value(0.025)}; invoke(t139761, NM(204), SITE(95355), t139762, uint32_t(3)); }); });
(void)({ const Value t139763 = p_65143; ({ const Value t139764[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7184)}; invoke(t139763, NM(158), SITE(95356), t139764, uint32_t(5)); }); });
(void)({ const Value t139765 = p_65143; ({ const Value t139766[] = {element(get(s2_65144, NM(407), SITE(95357)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3754)}; invoke(t139765, NM(153), SITE(95358), t139766, uint32_t(5)); }); });
(void)({ const Value t139767 = p_65143; ({ const Value t139768[] = {element(get(s2_65144, NM(407), SITE(95359)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4070)}; invoke(t139767, NM(153), SITE(95360), t139768, uint32_t(5)); }); });
}
}
return undefined;
}
// soilOf2 55435
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value land2_65372 = c[0]; Value region2_65373 = c[1]; 
return ({ Value t140297; t140297 = ({ const Value t140298 = element(G.SOIL_1863, land2_65372); if (t140298.none()) goto L140296; element(t140298, region2_65373); }); L140296: t140297; });
}
// function 55990
Value w10401(const Call& c) { (void)c;     Value v_65512 = c[0]; 
return Value((num(v_65512) * 0.9));
}
// leaf4 62959
Value f10552(double e_66367, double len2_66368, Value col_66369, Value X_66357, Value Y_66358, Value P15_66351) { 
double u_66370 = (M_PI * e_66367); Value up6_66371 = Value(array()); Value lo_66372 = Value(array());
{ double k_66373 = 0.0;
for (; (k_66373 <= 6.0); (k_66373 = (k_66373 + 1.0))) {
{
double v_66374 = (k_66373 / 6.0); Value x_66375 = add(X_66357, Value(((std::cos(u_66370) * len2_66368) * v_66374))); double y_66376 = (num(add(Y_66358, Value((((std::sin(u_66370) * len2_66368) * v_66374) * 0.92)))) - ((0.95 * v_66374) * v_66374)); double w_66377 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_66374 * 0.9))))), 0.7));
(void)({ const Value t142236 = up6_66371; ({ const Value t142237[] = {listed({x_66375, Value((y_66376 + (w_66377 * 0.45)))})}; invoke(t142236, NM(2), SITE(96882), t142237, uint32_t(1)); }); });
(void)({ const Value t142238 = lo_66372; ({ const Value t142239[] = {listed({x_66375, Value((y_66376 - (w_66377 * 0.75)))})}; invoke(t142238, NM(1116), SITE(96883), t142239, uint32_t(1)); }); });
}
} }
(void)({ const Value t142240 = P15_66351; ({ const Value t142241[] = {({ Arr* t142242 = array(2); spread(t142242, up6_66371); spread(t142242, lo_66372); Value{t142242}; }), ({ const Value t142243 = get(P15_66351, NM(1130), SITE(96884)); ({ const Value t142244[] = {col_66369, Value(0.35)}; invoke(t142243, NM(310), SITE(96885), t142244, uint32_t(2)); }); }), Value(false)}; invoke(t142240, NM(275), SITE(96886), t142241, uint32_t(3)); }); });
return undefined;
}
// observatory 63729
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_66863 = c[0]; Value i_66864 = c[1]; Value T5_66865 = c[2]; 
Value P15_66866 = f139(K_66863, T5_66865, made(SHAPE(850), {({ const Value t143670 = K_66863; ({ const Value t143671[] = {Value(0.8), get(T5_66865, NM(265), SITE(97739))}; invoke(t143670, NM(34), SITE(97740), t143671, uint32_t(2)); }); })}));
(void)({ const Value t143672 = P15_66866; ({ const Value t143673[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2038}; invoke(t143672, NM(275), SITE(97741), t143673, uint32_t(2)); }); });
(void)({ const Value t143674 = P15_66866; ({ const Value t143675[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t143674, NM(113), SITE(97742), t143675, uint32_t(5)); }); });
(void)({ const Value t143676 = P15_66866; ({ const Value t143677[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t143678 = P15_66866; ({ const Value t143679[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t143678, NM(279), SITE(97743), t143679, uint32_t(1)); }); })}; invoke(t143676, NM(275), SITE(97744), t143677, uint32_t(2)); }); });
(void)({ const Value t143680 = P15_66866; ({ const Value t143681[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_66864, NM(137), SITE(97745))}; invoke(t143680, NM(284), SITE(97746), t143681, uint32_t(9)); }); });
(void)({ const Value t143682 = P15_66866; ({ const Value t143683[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t143682, NM(285), SITE(97747), t143683, uint32_t(5)); }); });
Value l_66867 = Value(array());
{ double e_66868 = 0.0;
for (; (e_66868 <= 12.0); (e_66868 = (e_66868 + 1.0))) {
{
double u_66869 = ((M_PI * e_66868) / 12.0);
(void)({ const Value t143685 = l_66867; ({ const Value t143686[] = {listed({Value((12.0 + (std::cos(u_66869) * 6.6))), Value((10.0 + (std::sin(u_66869) * 6.4)))})}; invoke(t143685, NM(2), SITE(97748), t143686, uint32_t(1)); }); });
}
} }
(void)({ const Value t143687 = P15_66866; ({ const Value t143688[] = {l_66867, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t143687, NM(275), SITE(97749), t143688, uint32_t(2)); }); });
(void)({ const Value t143689 = P15_66866; ({ const Value t143690[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_66866, NM(269), SITE(97750)), Value(0.8)}; invoke(t143689, NM(276), SITE(97751), t143690, uint32_t(3)); }); });
return undefined;
}
// draw 63799
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66930 = c[0]; Value l_66931 = c[1]; Value T5_66932 = c[2]; 
Value q2_66933 = ({ const Value t143769 = l_66931; ({ const Value t143770[] = {Value(function(w10627, "", 1, {K2_66930}, 2))}; invoke(t143769, NM(53), SITE(97827), t143770, uint32_t(1)); }); });
if (truthy(lengthOf(q2_66933, SITE(97828)))) {
(void)({ const Value t143771[] = {K2_66930, q2_66933, T5_66932}; call(G.terrace2_2062, undefined, t143771, uint32_t(3)); });
}
return undefined;
}
// high4 64316
double f10699(double i_67281, double e_67282, Value d_67270, Value sd_67221, Value i0_67215, double m3_67224) { Globals& G = *now_; 
return (({ double t144623 = Jmin(1.0, (num(element(d_67270, i_67281)) * 5.0)); (t144623 * (5.0 + (8.0 * num(({ const Value t144622[] = {sd_67221, Value(1706.0), add(i0_67215, Value(i_67281)), Value(e_67282)}; call(G.hash_260, undefined, t144622, uint32_t(4)); }))))); }) * m3_67224);
}
// engadin 64416
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_67306 = c[0]; Value x_67307 = c[1]; Value y_67308 = c[2]; Value m3_67309 = c[3]; Value o_67310 = c[4]; 
Value r_67311 = Value(function(w10707, "r", 1, {o_67310}, 2)); Value P15_67312 = f139(K_67306, made(SHAPE(38), {x_67307, y_67308, m3_67309, ({ const Value t144662[] = {K_67306}; call(G.near_530, undefined, t144662, uint32_t(1)); }), get(K_67306, NM(269), SITE(98353)), r_67311}), undefined); Value w_67313 = get(o_67310, NM(4), SITE(98354)); double H6_67314 = (8.6 + (2.4 * num(f10707(Value(1.0), o_67310)))); Value wall5_67315 = ({ Value t144663 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t144663, double(i32((num(f10707(Value(2.0), o_67310)) * 4.0)) | i32(0.0))); }); Value dark5_67316 = ({ const Value t144664 = wall5_67315; ({ const Value t144665[] = {Value(function(w10708, "", 1, {}, 2))}; invoke(t144664, NM(16), SITE(98355), t144665, uint32_t(1)); }); }); double rise_67317 = (num(w_67313) * 0.2);
(void)({ const Value t144666 = P15_67312; ({ const Value t144667[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_67314)}), listed({Value((num(w_67313) / 2.0)), Value((H6_67314 + rise_67317))}), listed({w_67313, Value(H6_67314)}), listed({w_67313, Value((-0.3))})}), wall5_67315}; invoke(t144666, NM(275), SITE(98356), t144667, uint32_t(2)); }); });
if (less(m3_67309, Value(3.0), 1)) {
{
Value l_67323 = Value(array());
for (Walk t144668(listed({Value(0.35), Value((num(w_67313) - 1.25))})); t144668.next();) { Value a3_67324 = t144668.now();
{ double e_67325 = 0.0;
for (; (e_67325 < ((H6_67314 / 0.9) - 1.0)); (e_67325 = (e_67325 + 1.0))) {
{
(void)({ const Value t144670 = l_67323; ({ const Value t144671[] = {listed({listed({a3_67324, Value((0.3 + (e_67325 * 0.9)))}), listed({add(a3_67324, Value(0.9)), Value((0.3 + (e_67325 * 0.9)))}), listed({add(a3_67324, Value(0.9)), Value((1.2 + (e_67325 * 0.9)))}), listed({a3_67324, Value((1.2 + (e_67325 * 0.9)))}), listed({a3_67324, Value((0.3 + (e_67325 * 0.9)))})}), listed({listed({a3_67324, Value((0.3 + (e_67325 * 0.9)))}), listed({add(a3_67324, Value(0.9)), Value((1.2 + (e_67325 * 0.9)))})})}; invoke(t144670, NM(2), SITE(98357), t144671, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t144672 = P15_67312; ({ const Value t144673[] = {l_67323, dark5_67316, Value(0.8)}; invoke(t144672, NM(276), SITE(98358), t144673, uint32_t(3)); }); });
(void)({ const Value t144674 = P15_67312; ({ const Value t144675[] = {listed({({ const Value t144676 = global(NM(175), SITE(98359)); ({ const Value t144677[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10709, "", 2, {w_67313, Value(H6_67314)}, 2))}; invoke(t144676, NM(131), SITE(98360), t144677, uint32_t(2)); }); })}), dark5_67316, Value(0.9)}; invoke(t144674, NM(276), SITE(98361), t144675, uint32_t(3)); }); });
(void)({ const Value t144678 = P15_67312; ({ const Value t144679[] = {Value((num(w_67313) / 2.0)), Value((H6_67314 + (rise_67317 * 0.3))), Value(0.75), null}; invoke(t144678, NM(262), SITE(98362), t144679, uint32_t(4)); }); });
(void)({ const Value t144680 = P15_67312; ({ const Value t144681[] = {({ const Value t144682 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144683[] = {Value(function(w10710, "", 1, {w_67313, Value(H6_67314), Value(rise_67317)}, 2))}; invoke(t144682, NM(16), SITE(98363), t144683, uint32_t(1)); }); }), dark5_67316, Value(0.8)}; invoke(t144680, NM(276), SITE(98364), t144681, uint32_t(3)); }); });
}
}
double nx_67318 = Jmax(3.0, Jround((num(w_67313) / 3.2))); double d_67319 = ((num(w_67313) - 3.0) / nx_67318);
{ double f3_67329 = 0.0;
for (; (f3_67329 < 3.0); (f3_67329 = (f3_67329 + 1.0))) {
{ double e_67330 = 0.0;
for (; (e_67330 < nx_67318); (e_67330 = (e_67330 + 1.0))) {
{
if (truthy(({ const bool t144688 = !truthy(f3_67329); !t144688 ? Value(t144688) : ({ const bool t144687 = (e_67330 == 1.0); t144687 ? Value(t144687) : ({ const bool t144686 = (e_67330 == (nx_67318 - 1.0)); !t144686 ? Value(t144686) : get(o_67310, NM(388), SITE(98365)); }); }); }))) {
continue;
}
double a3_67331 = (1.5 + (d_67319 * (e_67330 + 0.5))); double b_67332 = (1.1 + (f3_67329 * 2.75));
(void)({ const Value t144689 = P15_67312; ({ const Value t144690[] = {listed({listed({Value((a3_67331 - 0.85)), Value((b_67332 - 0.3))}), listed({Value((a3_67331 - 0.85)), Value((b_67332 + 1.35))}), listed({Value((a3_67331 + 0.85)), Value((b_67332 + 1.35))}), listed({Value((a3_67331 + 0.85)), Value((b_67332 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_67309, Value(3.0), 1))}; invoke(t144689, NM(275), SITE(98366), t144690, uint32_t(3)); }); });
(void)({ const Value t144691 = P15_67312; ({ const Value t144692[] = {listed({listed({Value((a3_67331 - 0.85)), Value((b_67332 - 0.3))}), listed({Value((a3_67331 - 0.48)), Value(b_67332)}), listed({Value((a3_67331 - 0.48)), Value((b_67332 + 1.05))}), listed({Value((a3_67331 - 0.85)), Value((b_67332 + 1.35))})}), dark5_67316, Value(false)}; invoke(t144691, NM(275), SITE(98367), t144692, uint32_t(3)); }); });
(void)({ const Value t144693 = P15_67312; ({ const Value t144694[] = {Value((a3_67331 - 0.48)), Value(b_67332), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t144696 = ({ Value t144695 = get(o_67310, NM(137), SITE(98368)); add(t144695, Value((f3_67329 * 9.0))); }); add(t144696, Value(e_67330)); })}; invoke(t144693, NM(284), SITE(98369), t144694, uint32_t(9)); }); });
if (truthy(({ const Value t144700 = ({ const Value t144698 = ({ const double t144697 = f3_67329; !truthy(t144697) ? Value(t144697) : Value(less(get(K_67306, NM(358), SITE(98370)), Value(0.3), 0)); }); !truthy(t144698) ? t144698 : Value(less(get(get(K_67306, NM(192), SITE(98371)), NM(293), SITE(98372)), Value(0.1), 1)); }); !truthy(t144700) ? t144700 : Value(less(f10707(Value(({ double t144699 = (20.0 + e_67330); (t144699 + (f3_67329 * 9.0)); })), o_67310), Value(0.5), 0)); }))) {
(void)({ const Value t144701 = P15_67312; ({ const Value t144702[] = {Value((a3_67331 - 0.6)), Value((b_67332 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t144701, NM(113), SITE(98373), t144702, uint32_t(6)); }); });
}
}
} }
} }
double a2_67320 = (1.5 + (d_67319 * 1.5));
(void)({ const Value t144703 = P15_67312; ({ const Value t144704[] = {listed({listed({Value((a2_67320 - 1.3)), Value(0.0)}), listed({Value((a2_67320 - 1.3)), Value(2.1)}), listed({Value((a2_67320 - 0.8)), Value(2.9)}), listed({Value(a2_67320), Value(3.2)}), listed({Value((a2_67320 + 0.8)), Value(2.9)}), listed({Value((a2_67320 + 1.3)), Value(2.1)}), listed({Value((a2_67320 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t144703, NM(275), SITE(98374), t144704, uint32_t(2)); }); });
(void)({ const Value t144705 = P15_67312; ({ const Value t144706[] = {listed({listed({listed({Value(a2_67320), Value(0.0)}), listed({Value(a2_67320), Value(3.2)})})}), get(P15_67312, NM(269), SITE(98375)), Value(0.9)}; invoke(t144705, NM(276), SITE(98376), t144706, uint32_t(3)); }); });
(void)({ const Value t144707 = P15_67312; ({ const Value t144708[] = {listed({listed({Value((-1.0)), Value((H6_67314 - (1.0 * 0.4)))}), listed({Value((num(w_67313) / 2.0)), Value(((H6_67314 + rise_67317) + 0.1))}), listed({add(w_67313, Value(1.0)), Value((H6_67314 - 0.4))}), listed({add(w_67313, Value(1.0)), Value(H6_67314)}), listed({Value((num(w_67313) / 2.0)), Value(((H6_67314 + rise_67317) + 0.6))}), listed({Value((-1.0)), Value(H6_67314)})}), ({ const Value t144709 = P15_67312; ({ const Value t144710[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t144709, NM(279), SITE(98377), t144710, uint32_t(1)); }); })}; invoke(t144707, NM(275), SITE(98378), t144708, uint32_t(2)); }); });
if (less(f10707(Value(5.0), o_67310), Value(0.7), 0)) {
(void)({ const Value t144711 = P15_67312; ({ const Value t144712[] = {Value((num(w_67313) * 0.68)), Value((H6_67314 + (rise_67317 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t144711, NM(113), SITE(98379), t144712, uint32_t(5)); }); });
}
if (truthy(get(o_67310, NM(388), SITE(98380)))) {
(void)({ const Value t144713[] = {K_67306, P15_67312, ({ Value t144714 = get(get(G.DIALECT_750, NM(1547), SITE(98381)), NM(3061), SITE(98382)); element(t144714, Jmod((Jmod(num(get(o_67310, NM(407), SITE(98383))), 7.0) + 7.0), 7.0)); }), w_67313, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2105, undefined, t144713, uint32_t(6)); });
}
return undefined;
}
// snowy2 64544
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value e_67361 = c[0]; 
return ({ const bool t144768 = less(get(e_67361, NM(358), SITE(98427)), Value(0.5), 1); !t144768 ? Value(t144768) : ({ const Value t144767[] = {e_67361}; call(G.day2_2114, undefined, t144767, uint32_t(1)); }); });
}
// function 65687
Value w10829(const Call& c) { (void)c;   const Value k_67790 = c.fn->held_()[0]; const Value dx_67788 = c.fn->held_()[1]; const Value n3_67792 = c.fn->held_()[2];  Value v_67793 = c[0]; Value i_67794 = c[1]; 
if (((equal(k_67790, TX(1970)) || (equal(k_67790, TX(6920)) && (Jmod(num(i_67794), 7.0) == 5.0))) || (((equal(k_67790, TX(260)) || equal(k_67790, TX(1973))) || equal(k_67790, TX(462))) && !truthy(double(i32(num(i_67794)) & i32(1.0)))))) {
(void)({ const double t145685 = num(({ const Value t145683 = add(v_67793, dx_67788); ({ const Value t145684[] = {Value(3.0)}; invoke(t145683, NM(195), SITE(99004), t145684, uint32_t(1)); }); })); put(n3_67792, i_67794, Value(t145685)); t145685; });
}
return undefined;
}
// function 66802
Value w10916(const Call& c) { (void)c;   const Value c2_68271 = c.fn->held_()[0]; const Value P15_68274 = c.fn->held_()[1];  Value p_68282 = c[0]; Value e_68283 = c[1]; 
return ({ const Value t147093 = c2_68271; const Value t147094 = element(t147093, (truthy(e_68283) ? TX(116) : TX(117))); ({ const Value t147095[] = {({ const Value t147096 = P15_68274; ({ const Value t147097[] = {element(p_68282, 0.0)}; invoke(t147096, NM(114), SITE(99802), t147097, uint32_t(1)); }); }), ({ const Value t147098 = P15_68274; ({ const Value t147099[] = {element(p_68282, 1.0)}; invoke(t147098, NM(271), SITE(99803), t147099, uint32_t(1)); }); })}; call(t147094, t147093, t147095, uint32_t(2)); }); });
}
// golden 67531
Value w10998(const Call& c) { (void)c;     Value a2_68719 = c[0]; Value b_68720 = c[1]; 
return Value(function(w10999, "", 1, {a2_68719, b_68720}, 2));
}
// has5 67588
Value w11012(const Call& c) { (void)c;     Value K_68806 = c[0]; Value k_68807 = c[1]; 
return ({ const Value t148465 = element(({ Value t148463 = get(K_68806, NM(400), SITE(100719)); element(t148463, get(K_68806, NM(401), SITE(100720))); }), k_68807); truthy(t148465) ? t148465 : element(({ Value t148464 = get(K_68806, NM(400), SITE(100721)); element(t148464, get(K_68806, NM(403), SITE(100722))); }), k_68807); });
}
// species 68741
Value w11089(const Call& c) { (void)c;     Value r_69049 = c[0]; 
return (less(r_69049, Value(0.74), 0) ? listed({TX(7870), Value(17.0), Value(34.0)}) : (less(r_69049, Value(0.86), 0) ? listed({TX(119), Value(12.0), Value(24.0)}) : listed({TX(124), Value(0.8), Value(3.6)})));
}
// hoodoos 69721
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value K_69411 = c[0]; Value i_69412 = c[1]; Value T5_69413 = c[2]; 
Value P15_69414 = ({ const Value t149572[] = {K_69411, T5_69413}; call(G.kit3_2317, undefined, t149572, uint32_t(2)); }); Value s2_69415 = get(i_69412, NM(137), SITE(101337)); double n3_69416 = 11.0;
(void)({ const Value t149573 = P15_69414; ({ const Value t149574[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t149575 = K_69411; ({ const Value t149576[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t149575, NM(310), SITE(101338), t149576, uint32_t(2)); }); })}; invoke(t149573, NM(275), SITE(101339), t149574, uint32_t(2)); }); });
Value l_69417 = ({ const Value t149579 = ({ const Value t149577 = global(NM(175), SITE(101340)); ({ const Value t149578[] = {made(SHAPE(12), {Value(n3_69416)}), Value(function(w11164, "", 2, {s2_69415}, 2))}; invoke(t149577, NM(131), SITE(101341), t149578, uint32_t(2)); }); }); ({ const Value t149580[] = {Value(function(w11165, "", 2, {}, 2))}; invoke(t149579, NM(68), SITE(101342), t149580, uint32_t(1)); }); });
for (Walk t149581(l_69417); t149581.next();) { const Value t149582 = listOf(t149581.now()); Value a2_69422 = element(t149582, 0.0); Value h4_69423 = element(t149582, 1.0); Value w_69424 = element(t149582, 2.0); Value e_69425 = element(t149582, 3.0);
{
Value L3_69426 = Value(array()); Value R5_69427 = Value(array()); double k_69428 = 6.0;
{ double q2_69429 = 0.0;
for (; (q2_69429 <= k_69428); (q2_69429 = (q2_69429 + 1.0))) {
{
double u_69430 = (q2_69429 / k_69428); double t_69431 = (num(w_69424) * ((0.62 - (0.26 * u_69430)) + (0.16 * std::sin(num(add(Value((q2_69429 * 2.3)), e_69425))))));
(void)({ const Value t149584 = L3_69426; ({ const Value t149585[] = {listed({Value((num(a2_69422) - t_69431)), Value((num(h4_69423) * u_69430))})}; invoke(t149584, NM(2), SITE(101343), t149585, uint32_t(1)); }); });
(void)({ const Value t149586 = R5_69427; ({ const Value t149587[] = {listed({add(a2_69422, Value(t_69431)), Value((num(h4_69423) * u_69430))})}; invoke(t149586, NM(2), SITE(101344), t149587, uint32_t(1)); }); });
}
} }
(void)({ const Value t149588[] = {K_69411, P15_69414, ({ Arr* t149589 = array(2); spread(t149589, L3_69426); spread(t149589, ({ const Value t149590 = R5_69427; invoke(t149590, NM(222), SITE(101345), nullptr, uint32_t(0)); })); Value{t149589}; }), ({ Value t149591 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t149591, Jmod(num(e_69425), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2329, undefined, t149588, uint32_t(6)); });
(void)({ const Value t149592 = P15_69414; ({ const Value t149593[] = {listed({listed({add(a2_69422, Value((num(w_69424) * 0.1))), Value(0.0)}), listed({add(a2_69422, Value((num(w_69424) * 0.1))), h4_69423}), listed({add(a2_69422, Value((num(w_69424) * 0.36))), h4_69423}), listed({add(a2_69422, Value((num(w_69424) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t149592, NM(280), SITE(101346), t149593, uint32_t(2)); }); });
(void)({ const Value t149594 = P15_69414; ({ const Value t149595[] = {listed({listed({Value((num(a2_69422) - (num(w_69424) * 0.7))), h4_69423}), listed({Value((num(a2_69422) - (num(w_69424) * 0.6))), add(h4_69423, Value((num(w_69424) * 0.5)))}), listed({a2_69422, add(h4_69423, Value((num(w_69424) * 0.74)))}), listed({add(a2_69422, Value((num(w_69424) * 0.66))), add(h4_69423, Value((num(w_69424) * 0.46)))}), listed({add(a2_69422, Value((num(w_69424) * 0.74))), h4_69423})}), ({ const Value t149596 = K_69411; ({ const Value t149597[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t149596, NM(310), SITE(101347), t149597, uint32_t(2)); }); })}; invoke(t149594, NM(275), SITE(101348), t149595, uint32_t(2)); }); });
}
}
return undefined;
}
// function 70117
Value w11199(const Call& c) { (void)c;   const double a2_69645 = num(c.fn->held_()[0]);  Value b_69646 = c[0]; 
return listed({listed({add(Value(a2_69645), b_69646), Value(0.4)}), listed({add(Value(a2_69645), b_69646), Value(4.0)})});
}
// fossilhall 70665
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_69974 = c[0]; Value i_69975 = c[1]; Value T5_69976 = c[2]; 
Value P15_69977 = ({ const Value t151214[] = {K_69974, T5_69976}; call(G.kit3_2317, undefined, t151214, uint32_t(2)); }); Value q2_69978 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t151215 = P15_69977; ({ const Value t151216[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_69978}; invoke(t151215, NM(113), SITE(102323), t151216, uint32_t(5)); }); });
(void)({ const Value t151217 = P15_69977; ({ const Value t151218[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t151217, NM(113), SITE(102324), t151218, uint32_t(5)); }); });
(void)({ const Value t151219 = P15_69977; ({ const Value t151220[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t151221 = K_69974; ({ const Value t151222[] = {({ const Value t151223 = K_69974; ({ const Value t151224[] = {({ const Value t151225 = get(K_69974, NM(192), SITE(102325)); ({ const Value t151226[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t151225, NM(297), SITE(102326), t151226, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t151227 = get(K_69974, NM(192), SITE(102327)); ({ const Value t151228[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t151227, NM(132), SITE(102328), t151228, uint32_t(4)); }); }))))}; invoke(t151223, NM(264), SITE(102329), t151224, uint32_t(3)); }); })}; invoke(t151221, NM(263), SITE(102330), t151222, uint32_t(1)); }); })}; invoke(t151219, NM(275), SITE(102331), t151220, uint32_t(2)); }); });
(void)({ const Value t151229 = P15_69977; ({ const Value t151230[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t151229, NM(113), SITE(102332), t151230, uint32_t(5)); }); });
Value b_69979 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t151231 = P15_69977; ({ const Value t151232[] = {({ Arr* t151233 = array(4); t151233->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t151233->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t151233->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t151233, ({ const Value t151234 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t151235[] = {Value(function(w11248, "", 1, {}, 2))}; invoke(t151234, NM(16), SITE(102333), t151235, uint32_t(1)); }); })); Value{t151233}; }), b_69979, Value(Jmax(1.4, (0.3 * num(get(P15_69977, NM(265), SITE(102334))))))}; invoke(t151231, NM(276), SITE(102335), t151232, uint32_t(3)); }); });
(void)({ const Value t151236 = P15_69977; ({ const Value t151237[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_69979, Value(false)}; invoke(t151236, NM(275), SITE(102336), t151237, uint32_t(3)); }); });
(void)({ const Value t151238 = P15_69977; ({ const Value t151239[] = {({ const Value t151240 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t151241[] = {Value(function(w11249, "", 1, {}, 2))}; invoke(t151240, NM(16), SITE(102337), t151241, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t151238, NM(276), SITE(102338), t151239, uint32_t(3)); }); });
(void)({ const Value t151242 = P15_69977; ({ const Value t151243[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_69975, NM(137), SITE(102339))}; invoke(t151242, NM(284), SITE(102340), t151243, uint32_t(9)); }); });
(void)({ const Value t151244 = P15_69977; ({ const Value t151245[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t151244, NM(113), SITE(102341), t151245, uint32_t(5)); }); });
(void)({ const Value t151246 = P15_69977; ({ const Value t151247[] = {TX(7927), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t151246, NM(39), SITE(102342), t151247, uint32_t(5)); }); });
(void)({ const Value t151248 = P15_69977; ({ const Value t151249[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t151248, NM(276), SITE(102343), t151249, uint32_t(3)); }); });
(void)({ const Value t151250 = P15_69977; ({ const Value t151251[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t151250, NM(275), SITE(102344), t151251, uint32_t(2)); }); });
(void)({ const Value t151252 = K_69974; ({ const Value t151253[] = {made(SHAPE(462), {TX(7913), Value((num(get(i_69975, NM(78), SITE(102345))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7914), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69975, NM(139), SITE(102346))) - 1.0)), Value(function(w11250, "", 1, {K_69974, i_69975}, 2))}; invoke(t151252, NM(1513), SITE(102347), t151253, uint32_t(3)); }); });
(void)({ const Value t151254[] = {K_69974, i_69975, Value((num(get(i_69975, NM(139), SITE(102348))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1714), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1714), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1714), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1659), {Value((-1.0)), Value(2.0), TX(631)})})})}; call(G.people3_2323, undefined, t151254, uint32_t(4)); });
return undefined;
}
// redjeeps 71188
Value w11316(const Call& c) { Globals& G = *now_; (void)c;     Value K_70336 = c[0]; Value q2_70337 = c[1]; Value T5_70338 = c[2]; 
Value g_70339 = ({ const Value t152108[] = {K_70336, Value(150.0), Value(2.6), Value((num(({ const Value t152109 = T5_70338; ({ const Value t152110[] = {Value(1.0)}; invoke(t152109, NM(158), SITE(102925), t152110, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152108, uint32_t(4)); });
{ double e_70340 = 0.0;
for (; (e_70340 < 3.0); (e_70340 = (e_70340 + 1.0))) {
{
double X_70341 = ({ Value t152114 = ({ Value t152112 = get(q2_70337, NM(78), SITE(102926)); add(t152112, get(g_70339, NM(7), SITE(102927))); }); (num(t152114) - ({ double t152113 = (e_70340 * 9.0); (t152113 * num(get(g_70339, NM(145), SITE(102928)))); })); });
(void)({ const Value t152115 = K_70336; ({ const Value t152116[] = {made(SHAPE(422), {TX(2131), Value(X_70341), get(g_70339, NM(145), SITE(102929)), Value(2.6), Value(4.4), ({ Value t152117 = listed({TX(7947), TX(7947), TX(7948)}); element(t152117, e_70340); }), get(g_70339, NM(7), SITE(102930))}), get(q2_70337, NM(139), SITE(102931)), Value(function(w11317, "", 1, {K_70336, q2_70337}, 2))}; invoke(t152115, NM(1513), SITE(102932), t152116, uint32_t(3)); }); });
}
} }
if (less(get(get(K_70336, NM(151), SITE(102933)), NM(520), SITE(102934)), Value(0.3), 0)) {
(void)({ const Value t152118 = K_70336; ({ const Value t152119[] = {Value(({ Value t152121 = ({ Value t152120 = get(q2_70337, NM(78), SITE(102935)); add(t152120, get(g_70339, NM(7), SITE(102936))); }); (num(t152121) - (22.0 * num(get(g_70339, NM(145), SITE(102937))))); })), Value(function(w11318, "", 1, {K_70336, q2_70337}, 2)), get(q2_70337, NM(139), SITE(102938)), get(g_70339, NM(145), SITE(102939)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t152118, NM(821), SITE(102940), t152119, uint32_t(9)); }); });
}
return undefined;
}
// function 71732
Value w11377(const Call& c) { (void)c;     const Value t152917 = listOf(c[0]); Value a2_70661 = element(t152917, 0.0); Value b_70662 = element(t152917, 1.0); 
return listed({Value(({ double t152918 = (num(a2_70661) * 0.95); (t152918 - (num(b_70662) * 0.3)); })), Value(({ double t152919 = (4.8 + (num(b_70662) * 0.95)); (t152919 + (num(a2_70661) * 0.3)); }))});
}
// oldtractors 72058
Value w11415(const Call& c) { Globals& G = *now_; (void)c;     Value K_70885 = c[0]; Value q2_70886 = c[1]; Value T5_70887 = c[2]; 
Value g_70888 = ({ const Value t153482[] = {K_70885, Value(110.0), Value(3.4), Value((num(({ const Value t153483 = T5_70887; ({ const Value t153484[] = {Value(1.0)}; invoke(t153483, NM(158), SITE(103774), t153484, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t153482, uint32_t(4)); }); Value d_70889 = ({ const Value t153485 = get(g_70888, NM(145), SITE(103775)); truthy(t153485) ? t153485 : Value(1.0); });
{ double e_70890 = 0.0;
for (; (e_70890 < 4.0); (e_70890 = (e_70890 + 1.0))) {
{
double X_70891 = ({ Value t153488 = ({ Value t153487 = get(q2_70886, NM(78), SITE(103776)); add(t153487, get(g_70888, NM(7), SITE(103777))); }); (num(t153488) - ((num(d_70889) * e_70890) * 5.4)); }); const Value t153491 = listOf(({ const Value t153489 = T5_70887; ({ const Value t153490[] = {Value(X_70891)}; invoke(t153489, NM(54), SITE(103778), t153490, uint32_t(1)); }); })); Value x_70892 = element(t153491, 0.0); Value y_70893 = element(t153491, 1.0);
(void)({ const Value t153492 = G.small4_2358; ({ const Value t153493[] = {K_70885, ({ Obj* t153494 = object(2); copyInto(t153494, q2_70886); t153494->put(NM(141), ({ Value t153495 = get(q2_70886, NM(141), SITE(103779)); add(t153495, Value(e_70890)); })); Value{t153494}; }), ({ Obj* t153496 = object(4); copyInto(t153496, T5_70887); t153496->put(NM(7), x_70892); t153496->put(NM(8), y_70893); t153496->put(NM(158), Value(function(w11416, "r", 0, {d_70889}, 2))); Value{t153496}; })}; invoke(t153492, NM(3095), SITE(103780), t153493, uint32_t(3)); }); });
(void)({ const Value t153497 = get(K_70885, NM(160), SITE(103781)); invoke(t153497, NM(35), SITE(103782), nullptr, uint32_t(0)); });
(void)({ const Value t153498 = get(K_70885, NM(160), SITE(103783)); ({ const Value t153499[] = {Value(0.0), Value(((-0.72) * num(get(T5_70887, NM(265), SITE(103784)))))}; invoke(t153498, NM(201), SITE(103785), t153499, uint32_t(2)); }); });
(void)({ const Value t153500 = K_70885; ({ const Value t153501[] = {Value((X_70891 - (0.72 * num(d_70889)))), get(q2_70886, NM(139), SITE(103786)), ({ Obj* t153502 = object(5); copyInto(t153502, ({ const Value t153503 = K_70885; ({ const Value t153504[] = {({ Value t153505 = get(q2_70886, NM(141), SITE(103787)); add(t153505, Value(e_70890)); })}; invoke(t153503, NM(379), SITE(103788), t153504, uint32_t(1)); }); })); t153502->put(NM(144), TX(1197)); t153502->put(NM(145), d_70889); t153502->put(NM(104), Value(2.0)); t153502->put(NM(164), Value(0.96)); Value{t153502}; })}; invoke(t153500, NM(157), SITE(103789), t153501, uint32_t(3)); }); });
(void)({ const Value t153506 = get(K_70885, NM(160), SITE(103790)); invoke(t153506, NM(40), SITE(103791), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lightvault 72464
Value w11453(const Call& c) { Globals& G = *now_; (void)c;     Value K_71130 = c[0]; Value i_71131 = c[1]; Value T5_71132 = c[2]; 
Value P15_71133 = ({ const Value t154163[] = {K_71130, T5_71132}; call(G.kit4_2359, undefined, t154163, uint32_t(2)); }); Value c2_71134 = get(K_71130, NM(160), SITE(104186)); Value d_71135 = get(get(K_71130, NM(192), SITE(104187)), NM(224), SITE(104188)); Value L3_71136 = get(K_71130, NM(192), SITE(104189)); double W9_71137 = 19.0; double H6_71138 = 27.0; double vx_71139 = 0.0; double vy_71140 = 6.0; double n3_71141 = 7.0; double lum2_71142 = (0.35 + (0.65 * num(d_71135)));
(void)({ const Value t154164 = P15_71133; ({ const Value t154165[] = {listed({listed({Value(((-W9_71137) - 6.0)), Value((-0.6))}), f11454(((-W9_71137) - 6.0), 0.0, Value(f11455(n3_71141)), vx_71139, vy_71140), f11454((W9_71137 + 6.0), 0.0, Value(f11455(n3_71141)), vx_71139, vy_71140), listed({Value((W9_71137 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t154164, NM(275), SITE(104190), t154165, uint32_t(3)); }); });
(void)({ const Value t154166 = P15_71133; ({ const Value t154167[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t154168[] = {K_71130, Value(2.0), Value(12.0)}; call(G.hue2_2251, undefined, t154168, uint32_t(3)); }), Value(0.3)}; invoke(t154166, NM(289), SITE(104191), t154167, uint32_t(5)); }); });
{ double e_71154 = (n3_71141 - 1.0);
for (; (e_71154 >= 0.0); (e_71154 = (e_71154 - 1.0))) {
{
double u0_71155 = f11455(e_71154); double u1_71156 = f11455((e_71154 + 1.0));
for (Walk t154170(listed({Value((-1.0)), Value(1.0)})); t154170.next();) { Value s2_71157 = t154170.now();
{
double h4_71158 = (11.0 + (7.0 * num(({ const Value t154171[] = {get(i_71131, NM(137), SITE(104192)), Value(e_71154), add(s2_71157, Value(2.0))}; call(G.hash_260, undefined, t154171, uint32_t(3)); })))); Value q2_71159 = ({ Value t154173 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t154173, double(i32((num(({ const Value t154172[] = {get(i_71131, NM(137), SITE(104193)), Value(e_71154), add(s2_71157, Value(5.0))}; call(G.hash_260, undefined, t154172, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C6_71160 = ({ Value t154177 = G.NEON2_2162; element(t154177, ({ Value t154176 = G.COLS2_2195; element(t154176, Jmod(num(({ double t154175 = ({ double t154174 = (e_71154 * 2.0); (t154174 + (less(s2_71157, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t154175), get(i_71131, NM(137), SITE(104194))); })), 6.0)); })); }); double X_71161 = (W9_71137 * num(s2_71157));
(void)({ const Value t154178 = P15_71133; ({ const Value t154179[] = {listed({f11454(X_71161, 0.0, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, h4_71158, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, h4_71158, Value(u1_71156), vx_71139, vy_71140), f11454(X_71161, 0.0, Value(u1_71156), vx_71139, vy_71140)}), ({ const Value t154180 = K_71130; ({ const Value t154181[] = {({ const Value t154182 = K_71130; ({ const Value t154183[] = {({ const Value t154184 = get(K_71130, NM(192), SITE(104195)); ({ const Value t154185[] = {q2_71159}; invoke(t154184, NM(297), SITE(104196), t154185, uint32_t(1)); }); }), get(get(K_71130, NM(192), SITE(104197)), NM(79), SITE(104198)), Value((0.3 * num(get(L3_71136, NM(224), SITE(104199)))))}; invoke(t154182, NM(264), SITE(104200), t154183, uint32_t(3)); }); })}; invoke(t154180, NM(263), SITE(104201), t154181, uint32_t(1)); }); })}; invoke(t154178, NM(275), SITE(104202), t154179, uint32_t(2)); }); });
(void)({ const Value t154186[] = {K_71130, P15_71133, listed({f11454(X_71161, 0.0, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, h4_71158, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, h4_71158, Value(u1_71156), vx_71139, vy_71140), f11454(X_71161, 0.0, Value(u1_71156), vx_71139, vy_71140)}), C6_71160, Value(0.5)}; call(G.wash3_2364, undefined, t154186, uint32_t(5)); });
(void)({ const Value t154187 = P15_71133; ({ const Value t154188[] = {listed({f11454(X_71161, 0.3, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, 3.4, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, 3.4, Value(u1_71156), vx_71139, vy_71140), f11454(X_71161, 0.3, Value(u1_71156), vx_71139, vy_71140)}), ({ const Value t154189 = K_71130; ({ const Value t154190[] = {({ const Value t154191 = K_71130; ({ const Value t154192[] = {({ const Value t154193 = L3_71136; ({ const Value t154194[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t154193, NM(297), SITE(104203), t154194, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t154195 = L3_71136; ({ const Value t154196[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t154195, NM(132), SITE(104204), t154196, uint32_t(4)); }); }))))}; invoke(t154191, NM(264), SITE(104205), t154192, uint32_t(3)); }); })}; invoke(t154189, NM(263), SITE(104206), t154190, uint32_t(1)); }); }), Value(false)}; invoke(t154187, NM(275), SITE(104207), t154188, uint32_t(3)); }); });
(void)({ const Value t154197[] = {K_71130, P15_71133, listed({listed({f11454(X_71161, 4.2, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, 4.2, Value(u1_71156), vx_71139, vy_71140)}), listed({f11454(X_71161, h4_71158, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, h4_71158, Value(u1_71156), vx_71139, vy_71140)}), listed({f11454(X_71161, (h4_71158 * 0.6), Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, (h4_71158 * 0.74), Value(((u0_71155 + u1_71156) / 2.0)), vx_71139, vy_71140), f11454(X_71161, (h4_71158 * 0.6), Value(u1_71156), vx_71139, vy_71140)})}), C6_71160, Value(((e_71154 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_2167, undefined, t154197, uint32_t(5)); });
{ double k_71162 = 0.0;
for (; (k_71162 < 4.0); (k_71162 = (k_71162 + 1.0))) {
{
Value v_71163 = ({ const Value t154199[] = {Value(u0_71155), Value(u1_71156), Value(((k_71162 + 0.5) / 4.0))}; call(G.mix3_257, undefined, t154199, uint32_t(3)); }); Value p_71164 = f11454(X_71161, 4.8, v_71163, vx_71139, vy_71140);
(void)({ const Value t154200 = P15_71133; ({ const Value t154201[] = {element(p_71164, 0.0), element(p_71164, 1.0), Value(((e_71154 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t154203 = ({ double t154202 = (num(get(K_71130, NM(154), SITE(104208))) * 2.4); (t154202 - k_71162); }); (t154203 - (e_71154 * 4.0)); })))))}; invoke(t154200, NM(287), SITE(104209), t154201, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_71165 = (n3_71141 - 1.0);
for (; (e_71165 >= 0.0); (e_71165 = (e_71165 - 1.0))) {
{
Value A3_71166 = f11456(f11455(e_71165), W9_71137, vx_71139, vy_71140); Value B13_71167 = f11456(f11455((e_71165 + 1.0)), W9_71137, vx_71139, vy_71140); Value g_71168 = ({ const Value t154205 = c2_71134; ({ const Value t154206[] = {({ const Value t154207 = P15_71133; ({ const Value t154208[] = {Value((-W9_71137))}; invoke(t154207, NM(114), SITE(104210), t154208, uint32_t(1)); }); }), Value(0.0), ({ const Value t154209 = P15_71133; ({ const Value t154210[] = {Value(W9_71137)}; invoke(t154209, NM(114), SITE(104211), t154210, uint32_t(1)); }); }), Value(0.0)}; invoke(t154205, NM(295), SITE(104212), t154206, uint32_t(4)); }); });
{ double k_71169 = 0.0;
for (; (k_71169 <= 6.0); (k_71169 = (k_71169 + 1.0))) {
{
double v_71170 = (0.5 + (0.5 * std::sin(({ double t154213 = ({ double t154212 = (num(get(K_71130, NM(154), SITE(104213))) * 0.7); (t154212 + (e_71165 * 0.9)); }); (t154213 - (k_71169 * 0.8)); })))); double w_71171 = (0.5 + (0.5 * std::sin(({ double t154215 = ({ double t154214 = (num(get(K_71130, NM(154), SITE(104214))) * 0.37); (t154214 - (e_71165 * 0.6)); }); (t154215 + (k_71169 * 1.3)); }))));
(void)({ const Value t154216 = g_71168; ({ const Value t154217[] = {Value((k_71169 / 6.0)), ({ const Value t154218 = K_71130; ({ const Value t154219[] = {({ const Value t154220 = K_71130; ({ const Value t154221[] = {({ const Value t154222 = K_71130; ({ const Value t154223[] = {({ const Value t154224[] = {K_71130, Value(Jmod(num(get(i_71131, NM(137), SITE(104215))), 5.0)), Value(12.0)}; call(G.hue2_2251, undefined, t154224, uint32_t(3)); }), ({ const Value t154225[] = {K_71130, Value((Jmod(num(get(i_71131, NM(137), SITE(104216))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2251, undefined, t154225, uint32_t(3)); }), Value(v_71170)}; invoke(t154222, NM(264), SITE(104217), t154223, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_71171))}; invoke(t154220, NM(264), SITE(104218), t154221, uint32_t(3)); }); }), Value(lum2_71142)}; invoke(t154218, NM(263), SITE(104219), t154219, uint32_t(2)); }); })}; invoke(t154216, NM(45), SITE(104220), t154217, uint32_t(2)); }); });
}
} }
(void)({ const Value t154226 = c2_71134; invoke(t154226, NM(180), SITE(104221), nullptr, uint32_t(0)); });
for (Walk t154227(({ Arr* t154228 = array(2); spread(t154228, A3_71166); spread(t154228, ({ const Value t154230 = ({ const Value t154229 = B13_71167; invoke(t154229, NM(232), SITE(104222), nullptr, uint32_t(0)); }); invoke(t154230, NM(222), SITE(104223), nullptr, uint32_t(0)); })); Value{t154228}; })); t154227.next();) { Value p_71172 = t154227.now();
(void)({ const Value t154231 = c2_71134; ({ const Value t154232[] = {({ const Value t154233 = P15_71133; ({ const Value t154234[] = {element(p_71172, 0.0)}; invoke(t154233, NM(114), SITE(104224), t154234, uint32_t(1)); }); }), ({ const Value t154235 = P15_71133; ({ const Value t154236[] = {element(p_71172, 1.0)}; invoke(t154235, NM(271), SITE(104225), t154236, uint32_t(1)); }); })}; invoke(t154231, NM(186), SITE(104226), t154232, uint32_t(2)); }); });
}
(void)({ const Value t154237 = c2_71134; invoke(t154237, NM(185), SITE(104227), nullptr, uint32_t(0)); });
if (less(d_71135, Value(0.9), 0)) {
{
(void)({ const Value t154240 = ({ const Value t154238 = P15_71133; ({ const Value t154239[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t154238, NM(194), SITE(104228), t154239, uint32_t(1)); }); }); set(c2_71134, NM(27), t154240, SITE(104229)); t154240; });
(void)({ const Value t154241 = c2_71134; invoke(t154241, NM(182), SITE(104230), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t154242 = g_71168; set(c2_71134, NM(27), t154242, SITE(104231)); t154242; });
(void)({ const Value t154243 = c2_71134; invoke(t154243, NM(182), SITE(104232), nullptr, uint32_t(0)); });
{ double q2_71173 = 0.0;
for (; (q2_71173 < 9.0); (q2_71173 = (q2_71173 + 1.0))) {
{
double s2_71174 = Jmod(num(get(i_71131, NM(137), SITE(104233))), 3.0); Value v_71175 = ({ Value t154245 = get(K_71130, NM(154), SITE(104234)); f61(t154245, 0.06, q2_71173, Value(9.0), undefined); }); double a2_71176 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t154246[] = {Value(e_71165), Value(q2_71173), Value(7.0)}; call(G.hash_260, undefined, t154246, uint32_t(3)); }), v_71175)), 1.0)))); Value u_71177 = ({ const Value t154247[] = {Value(f11455(e_71165)), Value(f11455((e_71165 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t154248[] = {Value(e_71165), Value(q2_71173), Value(8.0)}; call(G.hash_260, undefined, t154248, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t154247, uint32_t(3)); }); const Value t154249 = listOf(f11454(((std::cos(a2_71176) * W9_71137) * 0.985), (15.0 + (std::sin(a2_71176) * 11.8)), u_71177, vx_71139, vy_71140)); Value px3_71178 = element(t154249, 0.0); Value py2_71179 = element(t154249, 1.0); double R5_71180 = ({ double t154252 = ({ double t154251 = (1.0 - num(u_71177)); (t154251 * (1.1 + (1.5 * num(({ const Value t154250[] = {Value(e_71165), Value(q2_71173), Value(9.0)}; call(G.hash_260, undefined, t154250, uint32_t(3)); }))))); }); (t154252 * num(get(P15_71133, NM(265), SITE(104235)))); }); double al_71181 = (lum2_71142 * ({ double t154253 = (num(v_71175) * 6.0); Jmin(Jmin(1.0, t154253), ((1.0 - num(v_71175)) * 6.0)); }));
if ((R5_71180 < 1.0)) {
continue;
}
(void)({ const Value t154254 = c2_71134; invoke(t154254, NM(35), SITE(104236), nullptr, uint32_t(0)); });
(void)({ const Value t154255 = c2_71134; ({ const Value t154256[] = {({ const Value t154257 = P15_71133; ({ const Value t154258[] = {px3_71178}; invoke(t154257, NM(114), SITE(104237), t154258, uint32_t(1)); }); }), ({ const Value t154259 = P15_71133; ({ const Value t154260[] = {py2_71179}; invoke(t154259, NM(271), SITE(104238), t154260, uint32_t(1)); }); })}; invoke(t154255, NM(201), SITE(104239), t154256, uint32_t(2)); }); });
(void)({ const Value t154261 = c2_71134; ({ const Value t154262[] = {Value(((-a2_71176) + (M_PI / 2.0)))}; invoke(t154261, NM(650), SITE(104240), t154262, uint32_t(1)); }); });
(void)({ const Value t154263 = c2_71134; ({ const Value t154264[] = {Value(1.0), Value(0.55)}; invoke(t154263, NM(176), SITE(104241), t154264, uint32_t(2)); }); });
(void)({ const Value t154265 = c2_71134; invoke(t154265, NM(180), SITE(104242), nullptr, uint32_t(0)); });
if ((s2_71174 == 0.0)) {
{ double k_71182 = 0.0;
for (; (k_71182 < 10.0); (k_71182 = (k_71182 + 1.0))) {
{
double b_71183 = ({ double t154268 = ({ double t154267 = (k_71182 / 10.0); (t154267 * G.TAU7_458); }); (t154268 + (num(get(K_71130, NM(154), SITE(104243))) * 0.3)); }); double rr2_71184 = (truthy(double(i32(k_71182) & i32(1.0))) ? (R5_71180 * 0.42) : R5_71180);
(void)({ const Value t154269 = c2_71134; ({ const Value t154270[] = {Value((std::cos(b_71183) * rr2_71184)), Value((std::sin(b_71183) * rr2_71184))}; invoke(t154269, NM(186), SITE(104244), t154270, uint32_t(2)); }); });
}
} }
} else {
if ((s2_71174 == 1.0)) {
{ double k_71185 = 0.0;
for (; (k_71185 <= 20.0); (k_71185 = (k_71185 + 1.0))) {
{
double b_71186 = ({ double t154272 = (k_71185 / 20.0); (t154272 * G.TAU7_458); }); double rr2_71187 = (R5_71180 * (0.55 + (0.45 * std::fabs(std::cos((b_71186 * 2.5))))));
(void)({ const Value t154273 = c2_71134; ({ const Value t154274[] = {Value((std::cos(b_71186) * rr2_71187)), Value((std::sin(b_71186) * rr2_71187))}; invoke(t154273, NM(186), SITE(104245), t154274, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t154275 = c2_71134; ({ const Value t154276[] = {Value(0.0), Value(0.0), Value((R5_71180 * 0.8)), Value(0.0), Value(G.TAU7_458)}; invoke(t154275, NM(196), SITE(104246), t154276, uint32_t(5)); }); });
}
}
(void)({ const Value t154277 = c2_71134; invoke(t154277, NM(185), SITE(104247), nullptr, uint32_t(0)); });
(void)({ const Value t154284 = ({ const Value t154278 = K_71130; ({ const Value t154279[] = {({ const Value t154280 = K_71130; ({ const Value t154281[] = {({ Value t154283 = G.HOT_2370; element(t154283, Jmod(({ double t154282 = q2_71173; (t154282 + e_71165); }), 5.0)); }), G.WHITE2_459, Value(0.15)}; invoke(t154280, NM(264), SITE(104248), t154281, uint32_t(3)); }); }), Value(al_71181)}; invoke(t154278, NM(263), SITE(104249), t154279, uint32_t(2)); }); }); set(c2_71134, NM(27), t154284, SITE(104250)); t154284; });
(void)({ const Value t154285 = c2_71134; invoke(t154285, NM(182), SITE(104251), nullptr, uint32_t(0)); });
(void)({ const Value t154286 = c2_71134; invoke(t154286, NM(40), SITE(104252), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t154287 = P15_71133; ({ const Value t154288[] = {listed({A3_71166}), (truthy(e_71165) ? ({ const Value t154289 = K_71130; ({ const Value t154290[] = {G.BLACK2_461, Value(0.3)}; invoke(t154289, NM(263), SITE(104253), t154290, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_71165) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_71133, NM(265), SITE(104254)))))))}; invoke(t154287, NM(276), SITE(104255), t154288, uint32_t(3)); }); });
}
} }
for (Walk t154291(listed({Value((-1.0)), Value(1.0)})); t154291.next();) { Value s2_71188 = t154291.now();
{
(void)({ const Value t154292 = P15_71133; ({ const Value t154293[] = {listed({listed({listed({Value((num(s2_71188) * W9_71137)), Value(0.0)}), listed({Value((num(s2_71188) * W9_71137)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_71133, NM(265), SITE(104256))))))}; invoke(t154292, NM(276), SITE(104257), t154293, uint32_t(3)); }); });
(void)({ const Value t154294 = P15_71133; ({ const Value t154295[] = {listed({listed({listed({Value((num(s2_71188) * W9_71137)), Value(9.0)}), listed({Value((num(s2_71188) * (W9_71137 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t154294, NM(276), SITE(104258), t154295, uint32_t(3)); }); });
}
}
if (less(d_71135, Value(0.02), 1)) {
(void)({ const Value t154296[] = {K_71130, ({ const Value t154297 = P15_71133; ({ const Value t154298[] = {Value(0.0)}; invoke(t154297, NM(114), SITE(104259), t154298, uint32_t(1)); }); }), ({ const Value t154299 = P15_71133; ({ const Value t154300[] = {Value(16.0)}; invoke(t154299, NM(271), SITE(104260), t154300, uint32_t(1)); }); }), Value((34.0 * num(get(P15_71133, NM(265), SITE(104261))))), ({ const Value t154301[] = {K_71130, Value(Jmod(num(get(i_71131, NM(137), SITE(104262))), 5.0)), Value(12.0)}; call(G.hue2_2251, undefined, t154301, uint32_t(3)); }), Value((0.32 * num(d_71135)))}; call(G.glow2_2166, undefined, t154296, uint32_t(6)); });
}
(void)({ const Value t154302[] = {K_71130, P15_71133, listed({f11456(0.0, W9_71137, vx_71139, vy_71140)}), get(G.NEON2_2162, NM(1042), SITE(104263)), Value(2.0)}; call(G.tube3_2167, undefined, t154302, uint32_t(5)); });
(void)({ const Value t154303 = P15_71133; ({ const Value t154304[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t154303, NM(276), SITE(104264), t154304, uint32_t(3)); }); });
(void)({ const Value t154305 = P15_71133; ({ const Value t154306[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t154305, NM(113), SITE(104265), t154306, uint32_t(5)); }); });
(void)({ const Value t154307[] = {K_71130, P15_71133, TX(8032), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2162, NM(957), SITE(104266)), ({ const Value t154308[] = {K_71130, get(i_71131, NM(137), SITE(104267))}; call(G.flick_2169, undefined, t154308, uint32_t(2)); })}; call(G.word2_2366, undefined, t154307, uint32_t(8)); });
(void)({ const Value t154309[] = {K_71130, P15_71133, ({ Value t154310 = listed({TX(8033), TX(8034), TX(8035)}); element(t154310, Jmod(num(get(i_71131, NM(137), SITE(104268))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2162, NM(1574), SITE(104269))}; call(G.word2_2366, undefined, t154309, uint32_t(7)); });
Value l_71146 = Value(array());
{ double e_71189 = 0.0;
for (; (e_71189 < 15.0); (e_71189 = (e_71189 + 1.0))) {
(void)({ const Value t154312 = l_71146; ({ const Value t154313[] = {listed({Value(((num(({ const Value t154314[] = {get(i_71131, NM(137), SITE(104270)), Value(e_71189), Value(11.0)}; call(G.hash_260, undefined, t154314, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1669), {Value((less(({ const Value t154315[] = {Value(e_71189), Value(12.0)}; call(G.hash_260, undefined, t154315, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t154317 = listed({TX(70), TX(71), TX(1291), TX(70)}); element(t154317, double(i32((num(({ const Value t154316[] = {Value(e_71189), Value(13.0)}; call(G.hash_260, undefined, t154316, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t154319[] = {Value(e_71189), Value(14.0)}; call(G.hash_260, undefined, t154319, uint32_t(2)); }), Value(0.3), 0) ? TX(949) : (less(({ const Value t154318[] = {Value(e_71189), Value(14.0)}; call(G.hash_260, undefined, t154318, uint32_t(2)); }), Value(0.8), 1) ? TX(950) : ({ 0.0; undefined; })))})})}; invoke(t154312, NM(2), SITE(104271), t154313, uint32_t(1)); }); });
} }
(void)({ const Value t154320 = l_71146; ({ const Value t154321[] = {Value(function(w11458, "", 2, {K_71130, i_71131}, 2))}; invoke(t154320, NM(21), SITE(104272), t154321, uint32_t(1)); }); });
(void)({ Value t154322 = get(G.NEON2_2162, NM(1042), SITE(104273)); Value t154323 = get(G.NEON2_2162, NM(24), SITE(104274)); f2707(K_71130, P15_71133, 23.0, 22.0, 15.0, t154322, t154323, TX(8036), get(i_71131, NM(137), SITE(104275))); });
(void)({ Value t154324 = get(G.NEON2_2162, NM(1574), SITE(104276)); Value t154325 = get(G.NEON2_2162, NM(957), SITE(104277)); f2707(K_71130, P15_71133, (-45.0), 22.0, 13.0, t154324, t154325, TX(8037), add(get(i_71131, NM(137), SITE(104278)), Value(3.0))); });
return undefined;
}
// rafts 72769
Value w11481(const Call& c) { Globals& G = *now_; (void)c;     Value K_71336 = c[0]; Value q2_71337 = c[1]; Value T5_71338 = c[2]; 
Value R5_71339 = ({ const Value t154749 = get(({ Value t154747 = get(K_71336, NM(400), SITE(104544)); element(t154747, get(K_71336, NM(401), SITE(104545))); }), NM(448), SITE(104546)); truthy(t154749) ? t154749 : get(({ Value t154748 = get(K_71336, NM(400), SITE(104547)); element(t154748, get(K_71336, NM(403), SITE(104548))); }), NM(448), SITE(104549)); });
if (!truthy(R5_71339)) {
return undefined;
}
{ double b_71340 = 0.0;
for (; (b_71340 < 2.0); (b_71340 = (b_71340 + 1.0))) {
{
Value x_71341 = ({ double t154755 = ({ double t154751 = (num(get(q2_71337, NM(78), SITE(104550))) - 60.0); (t154751 + (b_71340 * 13.0)); }); add(Value(t154755), ({ const Value t154752[] = {K_71336, Value(460.0), Value(2.2), ({ const Value t154753 = T5_71338; ({ const Value t154754[] = {Value(1.0)}; invoke(t154753, NM(158), SITE(104551), t154754, uint32_t(1)); }); }), Value(1.0)}; call(G.run_466, undefined, t154752, uint32_t(5)); })); }); Value z_71342 = ({ Value t154756 = get(q2_71337, NM(139), SITE(104552)); add(t154756, Value((b_71340 * 5.0))); }); double m3_71343 = ({ Value t154757 = get(K_71336, NM(202), SITE(104553)); (num(t154757) / num(add(z_71342, get(K_71336, NM(314), SITE(104554))))); }); Value X_71344 = ({ const Value t154758 = K_71336; ({ const Value t154759[] = {x_71341, z_71342}; invoke(t154758, NM(323), SITE(104555), t154759, uint32_t(2)); }); });
if (((({ Value t154762 = ({ const Value t154760 = get(K_71336, NM(79), SITE(104556)); ({ const Value t154761[] = {x_71341, z_71342}; invoke(t154760, NM(54), SITE(104557), t154761, uint32_t(2)); }); }); less(t154762, Value((num(get(R5_71339, NM(449), SITE(104558))) - 0.5)), 1); }) || less(X_71344, Value((num(get(get(K_71336, NM(113), SITE(104559)), NM(7), SITE(104560))) - 90.0)), 0)) || less(X_71344, add(get(K_71336, NM(327), SITE(104561)), Value(90.0)), 1))) {
continue;
}
double w_71345 = ({ double t154763 = (num(get(K_71336, NM(154), SITE(104562))) * 1.5); (t154763 + (b_71340 * 2.0)); }); Value P15_71346 = ({ const Value t154764 = global(NM(51), SITE(104563)); ({ const Value t154765[] = {f139(K_71336, ({ Obj* t154766 = object(4); copyInto(t154766, T5_71338); t154766->put(NM(7), X_71344); t154766->put(NM(8), ({ const Value t154767 = K_71336; ({ const Value t154768[] = {add(get(R5_71339, NM(449), SITE(104564)), Value((0.14 * std::sin(w_71345)))), z_71342}; invoke(t154767, NM(324), SITE(104565), t154768, uint32_t(2)); }); })); t154766->put(NM(265), Value(m3_71343)); Value{t154766}; }), undefined), made(SHAPE(449), {K_71336})}; invoke(t154764, NM(454), SITE(104566), t154765, uint32_t(2)); }); }); Value c2_71347 = ({ const Value t154771 = ({ Value t154770 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t154770, double(i32(Jmod(num(({ Value t154769 = get(q2_71337, NM(141), SITE(104567)); add(t154769, Value(b_71340)); })), 3.0)) & i32(3.0))); }); truthy(t154771) ? t154771 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t154772 = P15_71346; ({ const Value t154773[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_71347}; invoke(t154772, NM(275), SITE(104568), t154773, uint32_t(2)); }); });
(void)({ const Value t154774 = P15_71346; ({ const Value t154775[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t154774, NM(276), SITE(104569), t154775, uint32_t(3)); }); });
for (Walk t154776(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t154776.next();) { const Value t154777 = listOf(t154776.now()); Value a2_71348 = element(t154777, 0.0); Value o_71349 = element(t154777, 1.0);
{
(void)({ const Value t154778 = P15_71346; ({ const Value t154779[] = {Value((num(a2_71348) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_71349) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t154778, NM(113), SITE(104570), t154779, uint32_t(6)); }); });
(void)({ const Value t154780 = P15_71346; ({ const Value t154781[] = {a2_71348, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t154780, NM(262), SITE(104571), t154781, uint32_t(5)); }); });
(void)({ const Value t154782 = P15_71346; ({ const Value t154783[] = {Value((num(a2_71348) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_71349) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t154782, NM(113), SITE(104572), t154783, uint32_t(6)); }); });
}
}
(void)({ const Value t154784 = P15_71346; ({ const Value t154785[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t154786 = K_71336; ({ const Value t154787[] = {({ const Value t154788 = K_71336; ({ const Value t154789[] = {get(get(K_71336, NM(192), SITE(104573)), NM(79), SITE(104574)), G.WHITE2_459, Value((0.5 * num(get(get(K_71336, NM(192), SITE(104575)), NM(293), SITE(104576)))))}; invoke(t154788, NM(264), SITE(104577), t154789, uint32_t(3)); }); }), Value(0.5)}; invoke(t154786, NM(263), SITE(104578), t154787, uint32_t(2)); }); }), Value(1.0)}; invoke(t154784, NM(276), SITE(104579), t154785, uint32_t(3)); }); });
}
} }
return undefined;
}
// hot 73033
Value w11489(const Call& c) { (void)c;     Value e_71365 = c[0]; 
return Value((((less(get(e_71365, NM(224), SITE(104590)), Value(0.3), 0) && less(get(e_71365, NM(349), SITE(104591)), Value(22.0), 1)) && less(get(get(e_71365, NM(151), SITE(104592)), NM(135), SITE(104593)), Value(17.0), 1)) && less(get(get(e_71365, NM(151), SITE(104594)), NM(520), SITE(104595)), Value(0.2), 0)));
}
// camel 73528
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71516 = c[0]; 
Value L3_71518 = Value(array()); Value W9_71519 = listed({({ const Value t154958[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2394, undefined, t154958, uint32_t(6)); })}); double n3_71520 = 5.0;
{ double i_71522 = 0.0;
for (; (i_71522 < n3_71520); (i_71522 = (i_71522 + 1.0))) {
{
double u_71523 = (((i_71522 / (n3_71520 - 1.0)) * 2.0) - 1.0); double x_71524 = (u_71523 * 0.56); double y_71525 = ((0.66 + (0.16 * (1.0 - (u_71523 * u_71523)))) + (0.06 * num(f11521((4.0 + i_71522), s2_71516))));
(void)({ const Value t154960 = W9_71519; ({ const Value t154961[] = {({ const Value t154962[] = {Value(0.05), Value(0.28), Value((x_71524 * 0.5)), Value((y_71525 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2394, undefined, t154962, uint32_t(6)); }), ({ const Value t154963[] = {Value((x_71524 * 0.5)), Value((y_71525 - 0.2)), Value(x_71524), Value(y_71525), Value(0.02), Value(0.008)}; call(G.stick2_2394, undefined, t154963, uint32_t(6)); })}; invoke(t154960, NM(2), SITE(104640), t154961, uint32_t(2)); }); });
(void)({ const Value t154964 = L3_71518; ({ const Value t154965[] = {({ const Value t154966[] = {Value(({ double t154967 = (num(s2_71516) * 9.0); (t154967 + i_71522); })), Value(x_71524), Value((y_71525 - 0.04)), Value((0.25 + (0.06 * num(f11521((20.0 + i_71522), s2_71516))))), Value((0.2 + (0.06 * num(f11521((30.0 + i_71522), s2_71516)))))}; call(G.cushion_2396, undefined, t154966, uint32_t(5)); })}; invoke(t154964, NM(2), SITE(104641), t154965, uint32_t(1)); }); });
}
} }
return ({ const Value t154968[] = {({ const Value t154969[] = {L3_71518, W9_71519}; call(G.many2_2393, undefined, t154969, uint32_t(2)); }), G.flat4_2398}; call(G.far3_2397, undefined, t154968, uint32_t(2)); });
}
// basin 73962
Value w11586(const Call& c) { (void)c;     Value P15_71750 = c[0]; Value col_71751 = c[1]; Value up6_71752 = c[2]; Value fill_71753 = c[3]; 
(void)({ const Value t155290 = P15_71750; ({ const Value t155291[] = {listed({listed({Value((-0.3)), add(up6_71752, Value(0.16))}), listed({Value((-0.2)), up6_71752}), listed({Value(0.2), up6_71752}), listed({Value(0.3), add(up6_71752, Value(0.16))})}), col_71751}; invoke(t155290, NM(275), SITE(104742), t155291, uint32_t(2)); }); });
if (truthy(fill_71753)) {
(void)({ const Value t155292 = P15_71750; ({ const Value t155293[] = {listed({listed({Value((-0.27)), add(up6_71752, Value(0.16))}), listed({Value((-0.1)), add(up6_71752, Value(0.32))}), listed({Value(0.12), add(up6_71752, Value(0.33))}), listed({Value(0.27), add(up6_71752, Value(0.16))})}), fill_71753}; invoke(t155292, NM(275), SITE(104743), t155293, uint32_t(2)); }); });
}
return undefined;
}
// kudus 74091
Value w11620(const Call& c) { Globals& G = *now_; (void)c;     Value K_71890 = c[0]; Value q2_71891 = c[1]; Value T5_71892 = c[2]; 
(void)({ Value t155489 = ({ const Value t155488[] = {T5_71892, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2437, undefined, t155488, uint32_t(4)); }); f2758(K_71890, q2_71891, T5_71892, TX(8093), t155489, 14.0, made(SHAPE(1791), {Value(function(w11621, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// nightgrill 74413
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K_72147 = c[0]; Value q2_72148 = c[1]; Value T5_72149 = c[2]; 
Value P15_72150 = ({ const Value t156293[] = {K_72147, q2_72148, T5_72149}; call(G.straight2_2436, undefined, t156293, uint32_t(3)); });
(void)({ const Value t156294[] = {K_72147, P15_72150, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2432, undefined, t156294, uint32_t(6)); });
(void)({ const Value t156295[] = {K_72147, P15_72150, Value(0.0), ({ const Value t156296 = T5_72149; ({ const Value t156297[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t156296, NM(182), SITE(105372), t156297, uint32_t(1)); }); })}; call(G.parasol_2447, undefined, t156295, uint32_t(4)); });
(void)({ const Value t156298 = P15_72150; ({ const Value t156299[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t156300 = T5_72149; ({ const Value t156301[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t156300, NM(182), SITE(105373), t156301, uint32_t(1)); }); })}; invoke(t156298, NM(113), SITE(105374), t156299, uint32_t(5)); }); });
(void)({ const Value t156302 = P15_72150; ({ const Value t156303[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T5_72149, NM(269), SITE(105375)), Value(1.4)}; invoke(t156302, NM(276), SITE(105376), t156303, uint32_t(3)); }); });
(void)({ const Value t156304 = P15_72150; ({ const Value t156305[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t156306 = K_72147; ({ const Value t156307[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t156306, NM(263), SITE(105377), t156307, uint32_t(2)); }); }), Value(false)}; invoke(t156304, NM(113), SITE(105378), t156305, uint32_t(6)); }); });
(void)({ const Value t156308[] = {K_72147, ({ const Value t156309 = P15_72150; ({ const Value t156310[] = {Value(0.0)}; invoke(t156309, NM(114), SITE(105379), t156310, uint32_t(1)); }); }), ({ const Value t156311 = P15_72150; ({ const Value t156312[] = {Value(1.0)}; invoke(t156311, NM(271), SITE(105380), t156312, uint32_t(1)); }); }), Value((4.0 * num(get(P15_72150, NM(265), SITE(105381))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2166, undefined, t156308, uint32_t(6)); });
{ double e_72151 = 0.0;
for (; (e_72151 < 5.0); (e_72151 = (e_72151 + 1.0))) {
(void)({ const Value t156314 = P15_72150; ({ const Value t156315[] = {Value(((-0.7) + (e_72151 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t156316 = T5_72149; ({ const Value t156317[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t156316, NM(182), SITE(105382), t156317, uint32_t(1)); }); }), Value(false)}; invoke(t156314, NM(113), SITE(105383), t156315, uint32_t(6)); }); });
} }
(void)({ const Value t156318 = K_72147; ({ const Value t156319[] = {Value((num(get(q2_72148, NM(78), SITE(105384))) - 1.3)), get(q2_72148, NM(139), SITE(105385)), ({ Obj* t156320 = object(2); copyInto(t156320, ({ const Value t156321 = K_72147; ({ const Value t156322[] = {get(q2_72148, NM(141), SITE(105386))}; invoke(t156321, NM(379), SITE(105387), t156322, uint32_t(1)); }); })); t156320->put(NM(144), TX(951)); Value{t156320}; })}; invoke(t156318, NM(157), SITE(105388), t156319, uint32_t(3)); }); });
{ double j_72152 = 0.0;
for (; (j_72152 < 3.0); (j_72152 = (j_72152 + 1.0))) {
(void)({ const Value t156324 = K_72147; ({ const Value t156325[] = {({ Value t156326 = add(get(q2_72148, NM(78), SITE(105389)), Value(1.5)); add(t156326, Value((j_72152 * 0.8))); }), ({ Value t156327 = get(q2_72148, NM(139), SITE(105390)); add(t156327, Value((0.2 * j_72152))); }), ({ Obj* t156328 = object(3); copyInto(t156328, ({ const Value t156329 = K_72147; ({ const Value t156330[] = {add(({ Value t156331 = get(q2_72148, NM(141), SITE(105391)); add(t156331, Value(j_72152)); }), Value(2.0))}; invoke(t156329, NM(379), SITE(105392), t156330, uint32_t(1)); }); })); t156328->put(NM(145), Value((-1.0))); t156328->put(NM(58), (truthy(j_72152) ? ({ 0.0; undefined; }) : TX(949))); Value{t156328}; })}; invoke(t156324, NM(157), SITE(105393), t156325, uint32_t(3)); }); });
} }
{
(void)({ const Value t156332 = P15_72150; ({ const Value t156333[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T5_72149, NM(269), SITE(105394)), Value(0.6)}; invoke(t156332, NM(276), SITE(105395), t156333, uint32_t(3)); }); });
{ double e_72153 = 0.0;
for (; (e_72153 < 4.0); (e_72153 = (e_72153 + 1.0))) {
(void)({ const Value t156335 = P15_72150; ({ const Value t156336[] = {Value(((-0.9) + (e_72153 * 0.6))), Value(2.2), Value(0.07), ({ const Value t156337 = K_72147; ({ const Value t156338[] = {({ const Value t156339 = K_72147; ({ const Value t156340[] = {({ const Value t156341 = get(K_72147, NM(192), SITE(105396)); ({ const Value t156342[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t156341, NM(297), SITE(105397), t156342, uint32_t(1)); }); }), G.WARM12_2425, ({ const Value t156343[] = {K_72147, get(q2_72148, NM(141), SITE(105398))}; call(G.lamp4_2420, undefined, t156343, uint32_t(2)); })}; invoke(t156339, NM(264), SITE(105399), t156340, uint32_t(3)); }); })}; invoke(t156337, NM(263), SITE(105400), t156338, uint32_t(1)); }); })}; invoke(t156335, NM(262), SITE(105401), t156336, uint32_t(4)); }); });
} }
}
return undefined;
}
// waterhole 74722
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K_72357 = c[0]; Value i_72358 = c[1]; Value T5_72359 = c[2]; 
if (!truthy(({ const Value t156825[] = {K_72357, i_72358, Value((-50.0)), Value(50.0)}; call(G.wide2_2457, undefined, t156825, uint32_t(4)); }))) {
return undefined;
}
const Value t156826 = K_72357; needObject(t156826); Value c2_72360 = get(t156826, NM(160), SITE(105712)); Value y_72361 = add(({ const Value t156827 = get(K_72357, NM(79), SITE(105713)); ({ const Value t156828[] = {get(i_72358, NM(78), SITE(105714)), get(i_72358, NM(139), SITE(105715))}; invoke(t156827, NM(54), SITE(105716), t156828, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t156829 = c2_72360; invoke(t156829, NM(180), SITE(105717), nullptr, uint32_t(0)); });
(void)({ const Value t156830 = c2_72360; ({ const Value t156831[] = {get(T5_72359, NM(114), SITE(105718)), ({ const Value t156832 = K_72357; ({ const Value t156833[] = {y_72361, get(i_72358, NM(139), SITE(105719))}; invoke(t156832, NM(324), SITE(105720), t156833, uint32_t(2)); }); }), Value((40.0 * num(get(T5_72359, NM(265), SITE(105721))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t156830, NM(181), SITE(105722), t156831, uint32_t(7)); }); });
(void)({ const Value t156840 = ({ const Value t156834 = K_72357; ({ const Value t156835[] = {({ const Value t156836 = K_72357; ({ const Value t156837[] = {get(i_72358, NM(139), SITE(105723)), ({ const Value t156838 = get(K_72357, NM(192), SITE(105724)); ({ const Value t156839[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t156838, NM(297), SITE(105725), t156839, uint32_t(1)); }); })}; invoke(t156836, NM(313), SITE(105726), t156837, uint32_t(2)); }); }), Value(0.75)}; invoke(t156834, NM(263), SITE(105727), t156835, uint32_t(2)); }); }); set(c2_72360, NM(27), t156840, SITE(105728)); t156840; });
(void)({ const Value t156841 = c2_72360; invoke(t156841, NM(182), SITE(105729), nullptr, uint32_t(0)); });
(void)({ const Value t156842[] = {K_72357, i_72358, Value((-26.0)), Value(26.0), Value((num(get(i_72358, NM(139), SITE(105730))) - 6.0)), add(get(i_72358, NM(139), SITE(105731)), Value(9.0)), y_72361}; call(G.flatWater_2462, undefined, t156842, uint32_t(7)); });
(void)({ const Value t156843[] = {K_72357, Value(({ Value t156844 = get(T5_72359, NM(114), SITE(105732)); (num(t156844) - (14.0 * num(get(T5_72359, NM(265), SITE(105733))))); })), ({ const Value t156845 = K_72357; ({ const Value t156846[] = {y_72361, get(i_72358, NM(139), SITE(105734))}; invoke(t156845, NM(324), SITE(105735), t156846, uint32_t(2)); }); }), Value((3.0 * num(get(T5_72359, NM(265), SITE(105736)))))}; call(G.ripple_2463, undefined, t156843, uint32_t(4)); });
Value late3_72362 = ({ const Value t156847 = get(K_72357, NM(192), SITE(105737)); ({ const Value t156848[] = {({ const Value t156849 = T5_72359; ({ const Value t156850[] = {Value(7.0)}; invoke(t156849, NM(158), SITE(105738), t156850, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t156847, NM(132), SITE(105739), t156848, uint32_t(4)); }); });
(void)({ const Value t156851[] = {K_72357, late3_72362, Value(function(w11712, "", 0, {T5_72359, K_72357, i_72358}, 2))}; call(G.show_2421, undefined, t156851, uint32_t(3)); });
(void)({ const Value t156852[] = {K_72357, Value((1.0 - num(late3_72362))), Value(function(w11713, "", 0, {T5_72359, K_72357, i_72358}, 2))}; call(G.show_2421, undefined, t156852, uint32_t(3)); });
return undefined;
}
// X 75816
double f11788(Value e_72835, Value i_72825, Value w_72827, double n3_72830) { 
return ({ double t158473 = (num(get(i_72825, NM(78), SITE(106842))) - num(w_72827)); (t158473 + (((2.0 * num(w_72827)) * num(e_72835)) / n3_72830)); });
}
// function 76516
Value w11888(const Call& c) { (void)c;   const Value K_73135 = c.fn->held_()[0];  Value q2_73136 = c[0]; 
return ({ const Value t159358 = K_73135; ({ const Value t159359[] = {({ const Value t159360 = K_73135; ({ const Value t159361[] = {({ const Value t159362 = get(K_73135, NM(192), SITE(107371)); ({ const Value t159363[] = {q2_73136}; invoke(t159362, NM(297), SITE(107372), t159363, uint32_t(1)); }); }), get(get(K_73135, NM(192), SITE(107373)), NM(79), SITE(107374)), Value(0.14)}; invoke(t159360, NM(264), SITE(107375), t159361, uint32_t(3)); }); })}; invoke(t159358, NM(263), SITE(107376), t159359, uint32_t(1)); }); });
}
// put7 76822
Value f11929(double n3_73390, double w_73391, double y_73392, double rx_73393, double ry_73394, double k_73395, Value m3_73388, Value s2_73387) { Globals& G = *now_; 
{ double i_73396 = 0.0;
for (; (i_73396 < n3_73390); (i_73396 = (i_73396 + 1.0))) {
{
double u_73397 = ((n3_73390 > 1.0) ? (((i_73396 / (n3_73390 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t159772 = m3_73388; ({ const Value t159773[] = {({ const Value t159774[] = {Value((({ double t159775 = (num(s2_73387) * 17.0); (t159775 + i_73396); }) + k_73395)), Value(((u_73397 * w_73391) + (0.06 * (num(({ const Value t159776[] = {s2_73387, Value(i_73396), Value(k_73395)}; call(G.hash_260, undefined, t159776, uint32_t(3)); })) - 0.5)))), Value((y_73392 + ((0.1 * (num(({ const Value t159777[] = {s2_73387, Value(i_73396), Value((k_73395 + 1.0))}; call(G.hash_260, undefined, t159777, uint32_t(3)); })) - 0.5)) * (truthy(k_73395) ? 1.0 : 0.4)))), Value((rx_73393 * (0.85 + (0.3 * num(({ const Value t159778[] = {s2_73387, Value(i_73396), Value((k_73395 + 2.0))}; call(G.hash_260, undefined, t159778, uint32_t(3)); })))))), Value(ry_73394), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t159774, uint32_t(7)); })}; invoke(t159772, NM(2), SITE(107554), t159773, uint32_t(1)); }); });
}
} }
return undefined;
}
// scoot 78248
Value w12018(const Call& c) { Globals& G = *now_; (void)c;     Value K_74035 = c[0]; Value X_74036 = c[1]; Value z_74037 = c[2]; Value k_74038 = c[3]; Value t161697 = c[4]; if (t161697.undef()) t161697 = Value(1.0); Value dir_74039 = t161697; 
return ({ const Value t161698 = K_74035; ({ const Value t161699[] = {made(SHAPE(462), {TX(1492), X_74036, dir_74039, Value(0.0), Value(1.84), ({ Value t161700 = G.BIKES_2572; element(t161700, Jmod(num(k_74038), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_74037, (less(z_74037, Value(52.0), 0) ? get(get(K_74035, NM(150), SITE(108773)), NM(42), SITE(108774)) : Value(function(w12019, "", 1, {K_74035, z_74037}, 2)))}; invoke(t161698, NM(1513), SITE(108775), t161699, uint32_t(3)); }); });
}
// function 79938
Value w12105(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_74672 = c.fn->held_()[0]; const Value K_74668 = c.fn->held_()[1]; const Value T5_74670 = c.fn->held_()[2];  const Value t163494 = listOf(c[0]); Value a2_74701 = element(t163494, 0.0); Value b_74702 = element(t163494, 1.0); Value e_74703 = c[1]; 
return ({ const Value t163500 = e_74703; !truthy(t163500) ? t163500 : ({ const Value t163495 = P15_74672; ({ const Value t163496[] = {listed({listed({Value((num(a2_74701) - 0.3)), b_74702}), listed({add(a2_74701, Value(0.3)), b_74702}), listed({add(a2_74701, Value((0.04 * std::sin(num(add(Value((num(get(K_74668, NM(154), SITE(110010))) * 3.0)), e_74703)))))), Value((num(b_74702) - 0.6))})}), ({ const Value t163497 = T5_74670; ({ const Value t163498[] = {({ Value t163499 = G.FRUIT3_2571; element(t163499, Jmod(num(e_74703), 5.0)); })}; invoke(t163497, NM(270), SITE(110011), t163498, uint32_t(1)); }); }), Value(false)}; invoke(t163495, NM(275), SITE(110012), t163496, uint32_t(3)); }); }); });
}
// S8 80887
Value w12189(const Call& c) { (void)c;     Value w_75411 = c[0]; Value d_75412 = c[1]; Value h4_75413 = c[2]; Value at15_75414 = c[3]; Value m3_75415 = restArgs(c, 4); 
return made(SHAPE(1850), {listed({w_75411, d_75412, h4_75413}), at15_75414, m3_75415});
}
// surfers 81552
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value K_75615 = c[0]; Value i_75616 = c[1]; Value T5_75617 = c[2]; 
Value m3_75618 = get(T5_75617, NM(265), SITE(111522)); Value y_75619 = ({ const Value t166061 = K_75615; ({ const Value t166062[] = {Value(0.0), get(i_75616, NM(139), SITE(111523))}; invoke(t166061, NM(324), SITE(111524), t166062, uint32_t(2)); }); });
{ double j_75620 = 0.0;
for (; (j_75620 < 5.0); (j_75620 = (j_75620 + 1.0))) {
{
double u_75621 = Jmod(({ double t166064 = (num(get(K_75615, NM(154), SITE(111525))) / 14.0); (t166064 + (j_75620 * 0.31)); }), 1.0); bool ride6_75622 = ((j_75620 < 2.0) && (u_75621 < 0.5)); Value X_75623 = ({ Value t166066 = ({ Value t166065 = get(i_75616, NM(78), SITE(111526)); add(t166065, Value(((j_75620 - 2.0) * 16.0))); }); add(t166066, Value((ride6_75622 ? ((((u_75621 * 2.0) - 0.5) * 34.0) * (truthy(j_75620) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_75624 = ({ const Value t166067[] = {K_75615, ({ const Value t166068 = K_75615; ({ const Value t166069[] = {X_75623, get(i_75616, NM(139), SITE(111527))}; invoke(t166068, NM(323), SITE(111528), t166069, uint32_t(2)); }); }), add(y_75619, Value((ride6_75622 ? 0.0 : (0.6 * std::sin(num(({ Value t166070 = get(K_75615, NM(154), SITE(111529)); add(t166070, Value(j_75620)); }))))))), m3_75618, get(T5_75617, NM(49), SITE(111530)), Value((truthy(j_75620) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t166067, uint32_t(6)); }); Value a2_75625 = get(get(K_75615, NM(160), SITE(111531)), NM(30), SITE(111532));
if (ride6_75622) {
(void)({ Value t166075 = get(K_75615, NM(160), SITE(111533)); ({ const double t166074 = ({ double t166073 = (num(a2_75625) * num(({ const Value t166071[] = {Value(u_75621), Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t166071, uint32_t(3)); }))); (t166073 * num(({ const Value t166072[] = {Value(u_75621), Value(0.5), Value(0.45)}; call(G.ease_259, undefined, t166072, uint32_t(3)); }))); }); set(t166075, NM(30), Value(t166074), SITE(111534)); t166074; }); });
}
(void)({ const Value t166076 = P15_75624; ({ const Value t166077[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t166078 = T5_75617; ({ const Value t166079[] = {({ Value t166080 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t166080, Jmod(j_75620, 3.0)); })}; invoke(t166078, NM(270), SITE(111535), t166079, uint32_t(1)); }); })}; invoke(t166076, NM(513), SITE(111536), t166077, uint32_t(2)); }); });
Value q2_75626 = ({ const Value t166081 = T5_75617; ({ const Value t166082[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t166081, NM(270), SITE(111537), t166082, uint32_t(1)); }); });
if (ride6_75622) {
{
(void)({ const Value t166083 = P15_75624; ({ const Value t166084[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_75626, Value(Jmax(1.2, (0.2 * num(m3_75618))))}; invoke(t166083, NM(276), SITE(111538), t166084, uint32_t(3)); }); });
(void)({ const Value t166085 = P15_75624; ({ const Value t166086[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t166087 = T5_75617; ({ const Value t166088[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t166087, NM(270), SITE(111539), t166088, uint32_t(1)); }); }), Value(false)}; invoke(t166085, NM(262), SITE(111540), t166086, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t166089 = P15_75624; ({ const Value t166090[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_75626, Value(Jmax(1.4, (0.3 * num(m3_75618))))}; invoke(t166089, NM(276), SITE(111541), t166090, uint32_t(3)); }); });
(void)({ const Value t166091 = P15_75624; ({ const Value t166092[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t166093 = T5_75617; ({ const Value t166094[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t166093, NM(270), SITE(111542), t166094, uint32_t(1)); }); }), Value(false)}; invoke(t166091, NM(262), SITE(111543), t166092, uint32_t(5)); }); });
}
}
(void)({ const Value t166095 = a2_75625; set(get(K_75615, NM(160), SITE(111544)), NM(30), t166095, SITE(111545)); t166095; });
}
} }
return undefined;
}
// cococlimb 82322
Value w12307(const Call& c) { Globals& G = *now_; (void)c;     Value K_76184 = c[0]; Value q2_76185 = c[1]; Value T5_76186 = c[2]; 
Value f3_76187 = get(T5_76186, NM(182), SITE(112616)); double H6_76188 = 11.0; Value P15_76189 = ({ const Value t167860[] = {K_76184, get(T5_76186, NM(7), SITE(112617)), get(T5_76186, NM(8), SITE(112618)), get(T5_76186, NM(265), SITE(112619)), get(T5_76186, NM(269), SITE(112620))}; call(G.pen5_2513, undefined, t167860, uint32_t(5)); }); const Value t167861 = K_76184; needObject(t167861); Value c2_76190 = get(t167861, NM(160), SITE(112621)); Value g_76191 = element(get(get(K_76184, NM(304), SITE(112622)), NM(3108), SITE(112623)), 2.0); double u_76192 = (0.46 + (0.38 * std::sin(({ double t167864 = (num(get(K_76184, NM(154), SITE(112624))) * 0.08); (t167864 + (6.0 * num(({ const Value t167862 = T5_76186; ({ const Value t167863[] = {Value(1.0)}; invoke(t167862, NM(158), SITE(112625), t167863, uint32_t(1)); }); })))); })))); double y_76193 = ((H6_76188 * 0.8) * u_76192); double s2_76194 = (0.1 * std::sin((num(get(K_76184, NM(154), SITE(112626))) * 1.5))); Value tr_76195 = ({ const Value t167865 = get(g_76191, NM(230), SITE(112627)); truthy(t167865) ? t167865 : null; }); double X_76196 = (truthy(tr_76195) ? (num(({ const Value t167866[] = {Value((num(({ Value t167869 = element(element(tr_76195, 0.0), 0.0); add(t167869, element(({ const Value t167867 = tr_76195; ({ const Value t167868[] = {Value((-1.0))}; invoke(t167867, NM(54), SITE(112628), t167868, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t167870 = element(element(tr_76195, double(i32((num(lengthOf(tr_76195, SITE(112629))) / 2.0)) | i32(0.0))), 0.0); add(t167870, element(element(tr_76195, (double(i32((num(lengthOf(tr_76195, SITE(112630))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_76192)}; call(G.mix3_257, undefined, t167866, uint32_t(3)); })) * H6_76188) : 0.0);
(void)({ const Value t167871 = c2_76190; invoke(t167871, NM(180), SITE(112631), nullptr, uint32_t(0)); });
(void)({ const Value t167872 = K_76184; ({ const Value t167873[] = {c2_76190, g_76191, get(T5_76186, NM(7), SITE(112632)), get(T5_76186, NM(8), SITE(112633)), Value((H6_76188 * num(get(T5_76186, NM(265), SITE(112634)))))}; invoke(t167872, NM(307), SITE(112635), t167873, uint32_t(5)); }); });
(void)({ const Value t167875 = ({ const Value t167874[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_76187, undefined, t167874, uint32_t(1)); }); set(c2_76190, NM(27), t167875, SITE(112636)); t167875; });
(void)({ const Value t167876 = c2_76190; invoke(t167876, NM(182), SITE(112637), nullptr, uint32_t(0)); });
(void)({ const Value t167879 = ({ const Value t167877 = K_76184; ({ const Value t167878[] = {get(K_76184, NM(49), SITE(112638)), Value(0.5)}; invoke(t167877, NM(263), SITE(112639), t167878, uint32_t(2)); }); }); set(c2_76190, NM(179), t167879, SITE(112640)); t167879; });
(void)({ const Value t167880 = c2_76190; invoke(t167880, NM(184), SITE(112641), nullptr, uint32_t(0)); });
if (truthy(tr_76195)) {
{
(void)({ const Value t167881 = c2_76190; invoke(t167881, NM(180), SITE(112642), nullptr, uint32_t(0)); });
(void)({ const Value t167882 = K_76184; ({ const Value t167883[] = {c2_76190, tr_76195, get(T5_76186, NM(7), SITE(112643)), get(T5_76186, NM(8), SITE(112644)), Value((H6_76188 * num(get(T5_76186, NM(265), SITE(112645)))))}; invoke(t167882, NM(307), SITE(112646), t167883, uint32_t(5)); }); });
(void)({ const Value t167885 = ({ const Value t167884[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_76187, undefined, t167884, uint32_t(1)); }); set(c2_76190, NM(27), t167885, SITE(112647)); t167885; });
(void)({ const Value t167886 = c2_76190; invoke(t167886, NM(182), SITE(112648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t167887 = P15_76189; ({ const Value t167888[] = {listed({listed({listed({Value((X_76196 + 0.2)), Value((y_76193 + 0.8))}), listed({Value((X_76196 + 0.44)), Value(((y_76193 + 0.4) + s2_76194))}), listed({Value((X_76196 + 0.16)), Value((y_76193 + s2_76194))})}), listed({listed({Value((X_76196 + 0.3)), Value((y_76193 + 1.3))}), listed({Value((X_76196 + 0.1)), Value(((y_76193 + 1.6) + s2_76194))})})}), ({ const Value t167889[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_76187, undefined, t167889, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_76186, NM(265), SITE(112649))))))}; invoke(t167887, NM(276), SITE(112650), t167888, uint32_t(3)); }); });
(void)({ const Value t167890 = P15_76189; ({ const Value t167891[] = {listed({listed({Value((X_76196 + 0.16)), Value((y_76193 + 0.8))}), listed({Value((X_76196 + 0.2)), Value((y_76193 + 1.4))}), listed({Value((X_76196 + 0.46)), Value((y_76193 + 1.4))}), listed({Value((X_76196 + 0.42)), Value((y_76193 + 0.8))})}), ({ const Value t167892[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_76187, undefined, t167892, uint32_t(1)); })}; invoke(t167890, NM(275), SITE(112651), t167891, uint32_t(2)); }); });
(void)({ const Value t167893 = P15_76189; ({ const Value t167894[] = {Value((X_76196 + 0.3)), Value((y_76193 + 1.56)), Value(0.12), ({ const Value t167895[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_76187, undefined, t167895, uint32_t(1)); })}; invoke(t167893, NM(262), SITE(112652), t167894, uint32_t(4)); }); });
{ double e_76197 = 0.0;
for (; (e_76197 < 4.0); (e_76197 = (e_76197 + 1.0))) {
(void)({ const Value t167897 = P15_76189; ({ const Value t167898[] = {Value((1.6 + (e_76197 * 0.36))), Value(0.17), Value(0.17), ({ const Value t167899[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_76187, undefined, t167899, uint32_t(1)); })}; invoke(t167897, NM(262), SITE(112653), t167898, uint32_t(4)); }); });
} }
(void)({ const Value t167900 = K_76184; ({ const Value t167901[] = {add(get(q2_76185, NM(78), SITE(112654)), Value(3.6)), get(q2_76185, NM(139), SITE(112655)), ({ Obj* t167902 = object(2); copyInto(t167902, ({ const Value t167903 = K_76184; ({ const Value t167904[] = {get(q2_76185, NM(141), SITE(112656))}; invoke(t167903, NM(379), SITE(112657), t167904, uint32_t(1)); }); })); t167902->put(NM(145), Value((-1.0))); Value{t167902}; })}; invoke(t167900, NM(157), SITE(112658), t167901, uint32_t(3)); }); });
return undefined;
}
// function 82460
Value w12340(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76362 = c.fn->held_()[0]; const Value b_76363 = c.fn->held_()[1]; const Value most2_76364 = c.fn->held_()[2];  Value d_76365 = c[0]; 
return ({ const Value t168137[] = {a2_76362, b_76363, Value((num(({ const Value t168138[] = {d_76365}; call(G.rainNorth_2682, undefined, t168138, uint32_t(1)); })) * num(most2_76364)))}; call(G.rgb6_2662, undefined, t168137, uint32_t(3)); });
}
// species 84652
Value w12493(const Call& c) { (void)c;     Value r_76772 = c[0]; 
return (less(r_76772, Value(0.4), 0) ? listed({TX(7665), Value(7.0), Value(13.0)}) : (less(r_76772, Value(0.7), 0) ? listed({TX(1368), Value(2.6), Value(4.4)}) : listed({TX(8377), Value(7.0), Value(13.0)})));
}
// boatforsale 86837
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value K_77850 = c[0]; Value q2_77851 = c[1]; Value T5_77852 = c[2]; 
Value P15_77853 = ({ const Value t172167[] = {K_77850, T5_77852}; call(G.small6_2759, undefined, t172167, uint32_t(2)); }); Value f3_77854 = get(T5_77852, NM(182), SITE(115111));
Value steel_77855 = ({ const Value t172168[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_77854, undefined, t172168, uint32_t(1)); });
(void)({ const Value t172169 = P15_77853; ({ const Value t172170[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_77855}; invoke(t172169, NM(113), SITE(115112), t172170, uint32_t(5)); }); });
(void)({ const Value t172171 = P15_77853; ({ const Value t172172[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_77855, Value(Jmax(1.4, (0.07 * num(get(P15_77853, NM(265), SITE(115113))))))}; invoke(t172171, NM(276), SITE(115114), t172172, uint32_t(3)); }); });
(void)({ const Value t172173[] = {K_77850, ({ const Value t172174[] = {K_77850, ({ const Value t172175 = P15_77853; ({ const Value t172176[] = {Value(0.0)}; invoke(t172175, NM(114), SITE(115115), t172176, uint32_t(1)); }); }), ({ const Value t172177 = P15_77853; ({ const Value t172178[] = {Value(0.62)}; invoke(t172177, NM(271), SITE(115116), t172178, uint32_t(1)); }); }), get(P15_77853, NM(265), SITE(115117)), get(P15_77853, NM(269), SITE(115118))}; call(G.pen5_2513, undefined, t172174, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t172179[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_77854, undefined, t172179, uint32_t(1)); }), made(SHAPE(517), {Value(0.9)})}; call(G.boat2_2745, undefined, t172173, uint32_t(6)); });
(void)({ const Value t172180 = P15_77853; ({ const Value t172181[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t172182[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_77854, undefined, t172182, uint32_t(1)); })}; invoke(t172180, NM(262), SITE(115119), t172181, uint32_t(4)); }); });
(void)({ const Value t172183 = P15_77853; ({ const Value t172184[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t172185[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_77854, undefined, t172185, uint32_t(1)); })}; invoke(t172183, NM(262), SITE(115120), t172184, uint32_t(4)); }); });
(void)({ const Value t172186 = P15_77853; ({ const Value t172187[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_77855}; invoke(t172186, NM(275), SITE(115121), t172187, uint32_t(2)); }); });
(void)({ const Value t172188 = P15_77853; ({ const Value t172189[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t172190[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_77854, undefined, t172190, uint32_t(1)); })}; invoke(t172188, NM(275), SITE(115122), t172189, uint32_t(2)); }); });
(void)({ const Value t172191 = P15_77853; ({ const Value t172192[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t172193[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_77854, undefined, t172193, uint32_t(1)); })}; invoke(t172191, NM(113), SITE(115123), t172192, uint32_t(5)); }); });
(void)({ const Value t172194 = P15_77853; ({ const Value t172195[] = {TX(8486), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t172196 = K_77850; ({ const Value t172197[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t172196, NM(263), SITE(115124), t172197, uint32_t(1)); }); })}; invoke(t172194, NM(39), SITE(115125), t172195, uint32_t(5)); }); });
return undefined;
}
// edge5 88694
Value f12784(double k_78677, double e_78678, Value sd_78662, Value i_78652, double zn_78661, double zf_78660) { Globals& G = *now_; 
double g2_78679 = ((e_78678 / 48.0) * G.TAU44_2813); double q2_78680 = (k_78677 * (1.0 + (0.12 * num(({ const Value t174647[] = {sd_78662, Value((1780.0 + double(i32(num(get(i_78652, NM(137), SITE(116553)))) & i32(63.0)))), Value((((std::cos(g2_78679) * 1.6) + 5.0) + std::sin(g2_78679)))}; call(G.noise_261, undefined, t174647, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_78679) * 46.0) * q2_78680)), ({ const Value t174648[] = {Value(zn_78661), Value(zf_78660), ({ const Value t174649[] = {Value((0.5 + ((0.5 * std::sin(g2_78679)) * q2_78680))), Value((-0.03)), Value(1.05)}; call(G.clamp4_256, undefined, t174649, uint32_t(3)); })}; call(G.mix3_257, undefined, t174648, uint32_t(3)); })});
}
// ring7 88697
Value f12785(double k_78681, Value c2_78654, Value at15_78664, Value sd_78662, Value i_78652, double zn_78661, double zf_78660) { 
(void)({ const Value t174650 = c2_78654; invoke(t174650, NM(180), SITE(116554), nullptr, uint32_t(0)); });
{ double e_78682 = 0.0;
for (; (e_78682 <= 48.0); (e_78682 = (e_78682 + 1.0))) {
(void)({ const Value t174652 = c2_78654; const Value t174653 = element(t174652, (truthy(e_78682) ? TX(116) : TX(117))); ({ Arr* t174654 = array(1); spread(t174654, ({ Arr* t174655 = array(1); spread(t174655, f12784(k_78681, e_78682, sd_78662, i_78652, zn_78661, zf_78660)); const Value t174655r = call(at15_78664, undefined, t174655->a, uint32_t(t174655->n)); keep(t174655); t174655r; })); const Value t174654r = call(t174653, t174652, t174654->a, uint32_t(t174654->n)); keep(t174654); t174654r; }); });
} }
(void)({ const Value t174656 = c2_78654; invoke(t174656, NM(185), SITE(116555), nullptr, uint32_t(0)); });
return undefined;
}
// charHall 91807
Value w13080(const Call& c) { Globals& G = *now_; (void)c;     Value w_80062 = c[0]; Value t_80063 = c[1]; Value h4_80064 = c[2]; 
return (equal(get(h4_80064, NM(57), SITE(118406)), TX(188)) ? ({ const Value t177948[] = {w_80062, t_80063}; call(G.charOf_2985, undefined, t177948, uint32_t(2)); }) : (equal(get(h4_80064, NM(57), SITE(118405)), TX(213)) ? (less(({ const Value t177949[] = {get(h4_80064, NM(137), SITE(118403)), Value(7901.0)}; call(G.hash_260, undefined, t177949, uint32_t(2)); }), Value(0.5), 0) ? TX(218) : TX(8635)) : get(h4_80064, NM(57), SITE(118404))));
}
// frisbee 92330
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80380 = c[0]; 
if ((!truthy(get(E2_80380, NM(293), SITE(118786))) || less(get(E2_80380, NM(1067), SITE(118787)), Value(0.3), 0))) {
return undefined;
}
double T5_80381 = 3.4; Value b_80382 = ({ const Value t178733[] = {({ Value t178736 = get(E2_80380, NM(153), SITE(118788)); add(t178736, Value((4.0 * num(({ const Value t178734 = E2_80380; ({ const Value t178735[] = {Value(5.0)}; invoke(t178734, NM(158), SITE(118789), t178735, uint32_t(1)); }); }))))); }), Value(T5_80381)}; call(G.flight2_3004, undefined, t178733, uint32_t(2)); }); double l_80383 = double(i32(num(get(b_80382, NM(146), SITE(118790)))) & i32(1.0)); Value u_80384 = (truthy(l_80383) ? Value((1.0 - num(get(b_80382, NM(569), SITE(118791))))) : get(b_80382, NM(569), SITE(118792)));
(void)({ const Value t178737 = E2_80380; ({ const Value t178738[] = {Value(1.0), Value((-4.0)), made(SHAPE(1903), {(truthy(l_80383) ? TX(361) : TX(1267)), Value(1.0), Value(0.0)})}; invoke(t178737, NM(696), SITE(118793), t178738, uint32_t(3)); }); });
(void)({ const Value t178739 = E2_80380; ({ const Value t178740[] = {Value(2.0), Value(4.0), made(SHAPE(1903), {(truthy(l_80383) ? TX(1267) : TX(361)), Value((-1.0)), Value(0.0)})}; invoke(t178739, NM(696), SITE(118794), t178740, uint32_t(3)); }); });
Value x_80385 = ({ const Value t178741 = get(E2_80380, NM(794), SITE(118795)); ({ const Value t178742[] = {({ const Value t178743[] = {Value((-3.6)), Value(3.6), u_80384}; call(G.mix3_257, undefined, t178743, uint32_t(3)); })}; invoke(t178741, NM(114), SITE(118796), t178742, uint32_t(1)); }); }); Value y_80386 = ({ const Value t178744 = get(E2_80380, NM(794), SITE(118797)); ({ const Value t178745[] = {Value((1.3 + (num(get(b_80382, NM(203), SITE(118798))) * 0.34)))}; invoke(t178744, NM(271), SITE(118799), t178745, uint32_t(1)); }); }); Value c2_80387 = get(get(E2_80380, NM(1130), SITE(118800)), NM(160), SITE(118801));
(void)({ const Value t178746 = c2_80387; invoke(t178746, NM(180), SITE(118802), nullptr, uint32_t(0)); });
(void)({ const Value t178747 = c2_80387; ({ const Value t178748[] = {x_80385, y_80386, Value((0.2 * num(get(E2_80380, NM(265), SITE(118803))))), Value((0.06 * num(get(E2_80380, NM(265), SITE(118804))))), Value(0.12), Value(0.0), Value(G.TAU47_2980)}; invoke(t178747, NM(181), SITE(118805), t178748, uint32_t(7)); }); });
(void)({ const Value t178751 = ({ const Value t178749 = E2_80380; ({ const Value t178750[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t178749, NM(194), SITE(118806), t178750, uint32_t(1)); }); }); set(c2_80387, NM(27), t178751, SITE(118807)); t178751; });
(void)({ const Value t178752 = c2_80387; invoke(t178752, NM(182), SITE(118808), nullptr, uint32_t(0)); });
return undefined;
}
// function 93432
Value w13228(const Call& c) { (void)c;   const Value K_80620 = c.fn->held_()[0]; const Value U2_80622 = c.fn->held_()[1];  Value q2_80626 = c[0]; 
return ({ const Value t179216 = K_80620; ({ const Value t179217[] = {({ const Value t179218 = U2_80622; ({ const Value t179219[] = {q2_80626}; invoke(t179218, NM(794), SITE(119151), t179219, uint32_t(1)); }); })}; invoke(t179216, NM(263), SITE(119152), t179217, uint32_t(1)); }); });
}
// PX 95431
Value w13290(const Call& c) { (void)c;   const Value X_80855 = c.fn->held_()[0]; const Value S37_80854 = c.fn->held_()[1];  Value x_80857 = c[0]; 
return Value(((num(x_80857) - num(X_80855)) * num(S37_80854)));
}
// fireworks 97685
Value w13475(const Call& c) { (void)c;     Value d_81857 = c[0]; 
return Value((less(d_81857, Value(200.0), 1) && less(d_81857, Value(244.0), 0)));
}
// bare 97689
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value d_81861 = c[0]; 
return Value(({ double t182371 = (1.0 - num(({ const Value t182369[] = {d_81861, Value(84.0), Value(108.0)}; call(G.ease_259, undefined, t182369, uint32_t(3)); }))); Jmax(t182371, num(({ const Value t182370[] = {d_81861, Value(340.0), Value(352.0)}; call(G.ease_259, undefined, t182370, uint32_t(3)); }))); }));
}
// suburb 99249
Value w13591(const Call& c) { Globals& G = *now_; (void)c;     Value K_82490 = c[0]; Value P15_82491 = c[1]; Value r_82492 = c[2]; Value i_82493 = c[3]; Value G17_82494 = c[4]; Value X_82495 = c[5]; 
Value u_82496 = ({ const Value t183422[] = {Value(1.0)}; call(r_82492, undefined, t183422, uint32_t(1)); }); double n3_82497 = ((std::fabs(num(i_82493)) * 4.0) + 7.0);
if (less(u_82496, Value(0.14), 0)) {
(void)({ const Value t183423[] = {K_82490, P15_82491, Value(0.5), Value((num(G17_82494) - 2.0)), Value(n3_82497), X_82495, Value((3.0 + double(i32((num(({ const Value t183424[] = {Value(2.0)}; call(r_82492, undefined, t183424, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3321, undefined, t183423, uint32_t(7)); });
} else {
if (less(u_82496, Value(0.24), 0)) {
{
(void)f3638(K_82490, P15_82491, 0.4, (num(G17_82494) - 0.8), n3_82497, X_82495);
}
} else {
if (less(u_82496, Value(0.3), 0)) {
{
(void)({ const Value t183425[] = {K_82490, P15_82491, Value(0.0), Value((num(G17_82494) * 0.6)), Value(n3_82497), X_82495}; call(G.oldshop_3323, undefined, t183425, uint32_t(6)); });
(void)f3600(K_82490, P15_82491, Value((num(G17_82494) * 0.68)), Value(n3_82497), MISSING);
}
} else {
{
(void)({ const Value t183426[] = {K_82490, P15_82491, Value(0.4), Value((num(G17_82494) - 0.8)), Value(n3_82497), X_82495}; call(G.villa_3328, undefined, t183426, uint32_t(6)); });
}
}
}
}
return undefined;
}
// shinkansen 100829
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value K_82761 = c[0]; Value i_82762 = c[1]; Value T5_82763 = c[2]; 
Value w_82764 = ({ const Value t183931 = G.SLOPES_3366; ({ const Value t183932[] = {get(K_82761, NM(150), SITE(121707))}; invoke(t183931, NM(197), SITE(121708), t183932, uint32_t(1)); }); });
if (!truthy(w_82764)) {
(void)({ const Value t183933 = G.SLOPES_3366; ({ const Value t183934[] = {get(K_82761, NM(150), SITE(121709)), (w_82764 = construct(global(NM(423), SITE(121710)), nullptr, uint32_t(0)))}; invoke(t183933, NM(200), SITE(121711), t183934, uint32_t(2)); }); });
}
Box* l_82765 = box(({ const Value t183935 = w_82764; ({ const Value t183936[] = {get(i_82762, NM(78), SITE(121712))}; invoke(t183935, NM(197), SITE(121713), t183936, uint32_t(1)); }); }));
if (!truthy(l_82765->v)) {
{
Value g_82768 = Value(array());
{ double e_82770 = (-15.0);
for (; (e_82770 <= 15.0); (e_82770 = (e_82770 + 1.0))) {
(void)({ const Value t183938 = g_82768; ({ const Value t183939[] = {Value(({ Value t183945 = ({ const Value t183940 = get(K_82761, NM(79), SITE(121714)); ({ const Value t183941[] = {({ Value t183942 = get(i_82762, NM(78), SITE(121715)); add(t183942, Value((e_82770 * 100.0))); }), get(i_82762, NM(139), SITE(121716))}; invoke(t183940, NM(54), SITE(121717), t183941, uint32_t(2)); }); }); (num(t183945) - num(({ const Value t183943 = get(K_82761, NM(79), SITE(121718)); ({ const Value t183944[] = {get(i_82762, NM(78), SITE(121719)), get(i_82762, NM(139), SITE(121720))}; invoke(t183943, NM(54), SITE(121721), t183944, uint32_t(2)); }); }))); }))}; invoke(t183938, NM(2), SITE(121722), t183939, uint32_t(1)); }); });
} }
Value k_82769 = ({ const Value t183946[] = {Value((({ Value t183947 = element(g_82768, 30.0); (num(t183947) - num(element(g_82768, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_256, undefined, t183946, uint32_t(3)); });
(void)({ const Value t183948 = w_82764; ({ const Value t183949[] = {get(i_82762, NM(78), SITE(121723)), (l_82765->v = made(SHAPE(1969), {g_82768, k_82769, ({ const Value t183950 = global(NM(14), SITE(121724)); ({ Arr* t183951 = array(2); t183951->push(Value(0.0)); spread(t183951, ({ const Value t183952 = g_82768; ({ const Value t183953[] = {Value(function(w13634, "", 2, {k_82769}, 2))}; invoke(t183952, NM(16), SITE(121725), t183953, uint32_t(1)); }); })); const Value t183951r = invoke(t183950, NM(251), SITE(121726), t183951->a, uint32_t(t183951->n)); keep(t183951); t183951r; }); })}))}; invoke(t183948, NM(200), SITE(121727), t183949, uint32_t(2)); }); });
}
}
Value low9_82766 = Value(function(w13635, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_82765), 0)}, 2)); Value c0_82767 = get(K_82761, NM(160), SITE(121728));
(void)({ const Value t183954 = c0_82767; invoke(t183954, NM(35), SITE(121729), nullptr, uint32_t(0)); });
(void)({ const Value t183955 = c0_82767; ({ const Value t183956[] = {Value(1.0), Value((-num(get(l_82765->v, NM(164), SITE(121730))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t183959 = ({ Value t183957 = get(l_82765->v, NM(164), SITE(121731)); (num(t183957) * num(get(T5_82763, NM(114), SITE(121732)))); }); (t183959 - ({ Value t183958 = get(l_82765->v, NM(664), SITE(121733)); (num(t183958) * num(get(T5_82763, NM(265), SITE(121734)))); })); }))}; invoke(t183955, NM(1536), SITE(121735), t183956, uint32_t(6)); }); });
(void)({ const Value t183960[] = {K_82761, i_82762, T5_82763, low9_82766}; call(G.line3_3367, undefined, t183960, uint32_t(4)); });
(void)({ const Value t183961 = c0_82767; invoke(t183961, NM(40), SITE(121736), nullptr, uint32_t(0)); });
return undefined;
}
// g 101558
double f13703(double x_83308) { 
return (((66.0 * std::exp((-Jpow(((x_83308 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_83308 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// couple 102604
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value K_83986 = c[0]; Value q2_83987 = c[1]; Value T5_83988 = c[2]; 
Value P15_83989 = ({ const Value t187585[] = {K_83986, T5_83988}; call(G.at8_3388, undefined, t187585, uint32_t(2)); });
(void)({ const Value t187586 = P15_83989; ({ const Value t187587[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t187589 = ({ const Value t187588[] = {K_83986}; call(G.near6_2510, undefined, t187588, uint32_t(1)); }); ({ const Value t187590[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t187589, undefined, t187590, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_83989, NM(265), SITE(123728))))))}; invoke(t187586, NM(276), SITE(123729), t187587, uint32_t(3)); }); });
(void)({ const Value t187591 = K_83986; ({ const Value t187592[] = {Value((num(get(q2_83987, NM(78), SITE(123730))) - 0.3)), get(q2_83987, NM(139), SITE(123731)), ({ Obj* t187593 = object(3); copyInto(t187593, ({ const Value t187594 = K_83986; ({ const Value t187595[] = {get(q2_83987, NM(141), SITE(123732))}; invoke(t187594, NM(379), SITE(123733), t187595, uint32_t(1)); }); })); t187593->put(NM(144), TX(1197)); t187593->put(NM(145), Value(1.0)); Value{t187593}; })}; invoke(t187591, NM(157), SITE(123734), t187592, uint32_t(3)); }); });
(void)({ const Value t187596 = K_83986; ({ const Value t187597[] = {add(get(q2_83987, NM(78), SITE(123735)), Value(0.35)), get(q2_83987, NM(139), SITE(123736)), ({ Obj* t187598 = object(3); copyInto(t187598, ({ const Value t187599 = K_83986; ({ const Value t187600[] = {add(get(q2_83987, NM(141), SITE(123737)), Value(47.0))}; invoke(t187599, NM(379), SITE(123738), t187600, uint32_t(1)); }); })); t187598->put(NM(144), TX(1197)); t187598->put(NM(145), Value((-1.0))); Value{t187598}; })}; invoke(t187596, NM(157), SITE(123739), t187597, uint32_t(3)); }); });
return undefined;
}
// lanternrow 102852
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value K_84183 = c[0]; Value q2_84184 = c[1]; Value T5_84185 = c[2]; 
Value P15_84186 = ({ const Value t188092[] = {K_84183, T5_84185}; call(G.at8_3388, undefined, t188092, uint32_t(2)); }); double n3_84187 = 7.0; Value w_84188 = ({ const Value t188093[] = {listed({TX(2355), TX(2320), TX(2347), TX(2)}), ({ const Value t188094 = T5_84185; ({ const Value t188095[] = {Value(1.0)}; invoke(t188094, NM(158), SITE(123981), t188095, uint32_t(1)); }); })}; call(G.pickOf3_3297, undefined, t188093, uint32_t(2)); });
(void)({ const Value t188096 = P15_84186; ({ const Value t188097[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t188098 = global(NM(175), SITE(123982)); ({ const Value t188099[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13841, "", 2, {}, 2))}; invoke(t188098, NM(131), SITE(123983), t188099, uint32_t(2)); }); })}), ({ const Value t188101 = ({ const Value t188100[] = {K_84183}; call(G.near6_2510, undefined, t188100, uint32_t(1)); }); ({ const Value t188102[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t188101, undefined, t188102, uint32_t(1)); }); }), Value(1.1)}; invoke(t188096, NM(276), SITE(123984), t188097, uint32_t(3)); }); });
{ double e_84191 = 0.0;
for (; (e_84191 < n3_84187); (e_84191 = (e_84191 + 1.0))) {
{
double a2_84192 = ((-5.2) + ((e_84191 * 10.4) / (n3_84187 - 1.0))); double y_84193 = (3.3 - (0.5 * std::sin((((a2_84192 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t188104[] = {K_84183, P15_84186, Value(a2_84192), Value((y_84193 - 0.5)), Value(0.55), Value(0.8), w_84188, (less(({ const Value t188105 = T5_84185; ({ const Value t188106[] = {Value(2.0)}; invoke(t188105, NM(158), SITE(123985), t188106, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t188107 = T5_84185; ({ const Value t188108[] = {Value(2.0)}; invoke(t188107, NM(158), SITE(123986), t188108, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3255, undefined, t188104, uint32_t(9)); });
}
} }
return undefined;
}
// tree 104514
Value w13978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84760 = c[0]; Value pick6_84761 = c[1]; Value j_84762 = c[2]; Value dress9_84763 = c[3]; 
Value T5_84764 = get(self, NM(250), SITE(124658)); Value key7_84765 = add(add(add(name_84760, pick6_84761), j_84762), dress9_84763);
Value q2_84766 = ({ const Value t189186 = get(T5_84764, NM(16), SITE(124659)); ({ const Value t189187[] = {key7_84765}; invoke(t189186, NM(197), SITE(124660), t189187, uint32_t(1)); }); });
if (truthy(q2_84766)) {
{
(void)({ Value t189189 = q2_84766; ({ const Value t189188 = get(self, NM(1888), SITE(124661)); set(t189189, NM(2956), t189188, SITE(124662)); t189188; }); });
return q2_84766;
}
}
if (less(get(get(T5_84764, NM(16), SITE(124663)), NM(198), SITE(124664)), Value(40.0), 3)) {
{
Value l_84768 = ({ const Value t189192 = ({ Arr* t189190 = array(1); spread(t189190, ({ const Value t189191 = get(T5_84764, NM(16), SITE(124665)); invoke(t189191, NM(1333), SITE(124666), nullptr, uint32_t(0)); })); Value{t189190}; }); ({ const Value t189193[] = {Value(function(w13979, "", 1, {name_84760, dress9_84763}, 2))}; invoke(t189192, NM(53), SITE(124667), t189193, uint32_t(1)); }); });
if (({ Value t189194 = lengthOf(l_84768, SITE(124668)); less(t189194, Value((less(get(get(T5_84764, NM(16), SITE(124669)), NM(198), SITE(124670)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_84766 = element(l_84768, ({ Value t189195 = add(Value((num(pick6_84761) * 2.0)), j_84762); Jmod(num(t189195), num(lengthOf(l_84768, SITE(124671)))); })));
(void)({ Value t189197 = q2_84766; ({ const Value t189196 = get(self, NM(1888), SITE(124672)); set(t189197, NM(2956), t189196, SITE(124673)); t189196; }); });
return q2_84766;
}
}
}
}
Value n3_84767 = undefined;
if (less(get(get(T5_84764, NM(16), SITE(124674)), NM(198), SITE(124675)), Value(64.0), 0)) {
(void)(n3_84767 = get(get(T5_84764, NM(16), SITE(124676)), NM(198), SITE(124677)));
} else {
{
Value old3_84770 = null;
for (Walk t189198(get(T5_84764, NM(16), SITE(124678))); t189198.next();) { const Value t189199 = listOf(t189198.now()); Value k_84771 = element(t189199, 0.0); Value e_84772 = element(t189199, 1.0);
if ((!truthy(old3_84770) || ({ Value t189200 = get(e_84772, NM(2956), SITE(124679)); less(t189200, get(element(old3_84770, 1.0), NM(2956), SITE(124680)), 0); }))) {
(void)(old3_84770 = listed({k_84771, e_84772}));
}
}
(void)(n3_84767 = get(element(old3_84770, 1.0), NM(146), SITE(124681)));
(void)({ const Value t189201 = get(T5_84764, NM(16), SITE(124682)); ({ const Value t189202[] = {element(old3_84770, 0.0)}; invoke(t189201, NM(528), SITE(124683), t189202, uint32_t(1)); }); });
(void)({ const bool t189203 = true; set(self, NM(595), Value(t189203), SITE(124684)); t189203; });
}
}
(void)(q2_84766 = made(SHAPE(1997), {n3_84767, Value((Jmod(num(n3_84767), 8.0) / 8.0)), Value((double(i32(num(n3_84767)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t189204 = self; ({ const Value t189205[] = {name_84760}; invoke(t189204, NM(3169), SITE(124685), t189205, uint32_t(1)); }); }), get(self, NM(1888), SITE(124686)), name_84760, pick6_84761, j_84762, dress9_84763}));
(void)({ const Value t189206 = get(T5_84764, NM(16), SITE(124687)); ({ const Value t189207[] = {key7_84765, q2_84766}; invoke(t189206, NM(200), SITE(124688), t189207, uint32_t(2)); }); });
(void)({ const Value t189208 = get(self, NM(3164), SITE(124689)); ({ const Value t189209[] = {q2_84766}; invoke(t189208, NM(2), SITE(124690), t189209, uint32_t(1)); }); });
return q2_84766;
}
// function 104599
Value w13989(const Call& c) { (void)c;     Value o_84817 = c[0]; 
return o_84817;
}
// function 105209
Value w14015(const Call& c) { (void)c;   const Value side7_84888 = c.fn->held_()[0]; const Value X_84886 = c.fn->held_()[1]; const Value D10_84887 = c.fn->held_()[2];  Value q2_84889 = c[0]; 
return Value((((equal(element(q2_84889, 2.0), side7_84888) && (std::fabs((num(X_84886) - num(element(q2_84889, 0.0)))) < 6.0)) && less(D10_84887, add(element(q2_84889, 1.0), Value(7.0)), 0)) && (less(D10_84887, Value((num(element(q2_84889, 1.0)) - 7.0)), 1) || less(element(q2_84889, 1.0), Value(30.0), 0))));
}
// R_ 105624
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84954 = c[0]; Value K_84955 = c[1]; 
return ({ const Value t189467 = K_84955; Value t189466 = get(t189467, NM(644), SITE(124914)); if (t189466.none()) { t189466 = ({ const Value t189468[] = {({ const Value t189469 = sc_84954; ({ const Value t189470[] = {get(K_84955, NM(365), SITE(124916)), Value(0.7)}; invoke(t189469, NM(310), SITE(124917), t189470, uint32_t(2)); }); }), get(K_84955, NM(659), SITE(124918))}; call(G.dim3_3536, undefined, t189468, uint32_t(2)); }); set(t189467, NM(644), t189466, SITE(124915)); } t189466; });
}
// frost 106693
Value f14130(Value q2_85514, Value c2_85507) { 
return ({ const Value t190428 = c2_85507; ({ const Value t190429[] = {q2_85514}; invoke(t190428, NM(310), SITE(125430), t190429, uint32_t(1)); }); });
}
// nose2 106853
Value f14161(double g_85725, double N8_85726, double y02_85727, double y12_85728, double w2_85729, Value c3_85730, double h4_85671, Value L3_85665, double near13_85673, double back5_85674, Value m3_85670, Value U2_85668, Value V5_85669) { 
double a2_85731 = (g_85725 * (h4_85671 - N8_85726)); double z_85732 = (g_85725 * h4_85671); double q2_85733 = (g_85725 * (h4_85671 - (N8_85726 * 0.42))); double y2_85734 = (y12_85728 - ((y12_85728 - y02_85727) * 0.34));
for (Walk t190618(listed({listed({Value(a2_85731), Value(q2_85733), Value(y12_85728), Value(y2_85734)}), listed({Value(q2_85733), Value(z_85732), Value(y2_85734), Value((y02_85727 + 0.5))})})); t190618.next();) { const Value t190619 = listOf(t190618.now()); Value u0_85735 = element(t190619, 0.0); Value u1_85736 = element(t190619, 1.0); Value a1_85737 = element(t190619, 2.0); Value b1_85738 = element(t190619, 3.0);
{
double lo_85739 = 1.0;
(void)({ const Value t190620 = L3_85665; ({ const Value t190621[] = {f14153(u0_85735, Value(lo_85739), Value((near13_85673 * w2_85729)), m3_85670, U2_85668, V5_85669), f14153(u1_85736, Value(lo_85739), Value((near13_85673 * w2_85729)), m3_85670, U2_85668, V5_85669), f14153(u1_85736, b1_85738, Value(((near13_85673 * w2_85729) * 0.96)), m3_85670, U2_85668, V5_85669), f14153(u0_85735, a1_85737, Value((near13_85673 * w2_85729)), m3_85670, U2_85668, V5_85669), c3_85730, Value(3.0)}; invoke(t190620, NM(1663), SITE(125564), t190621, uint32_t(6)); }); });
(void)({ const Value t190622 = L3_85665; ({ const Value t190623[] = {f14153(u0_85735, a1_85737, Value((-w2_85729)), m3_85670, U2_85668, V5_85669), f14153(u0_85735, a1_85737, Value(w2_85729), m3_85670, U2_85668, V5_85669), f14153(u1_85736, b1_85738, Value((w2_85729 * 0.96)), m3_85670, U2_85668, V5_85669), f14153(u1_85736, b1_85738, Value(((-w2_85729) * 0.96)), m3_85670, U2_85668, V5_85669), f14154(c3_85730, 1.04), Value(3.0)}; invoke(t190622, NM(1663), SITE(125565), t190623, uint32_t(6)); }); });
}
}
if ((back5_85674 == g_85725)) {
(void)({ const Value t190624 = L3_85665; ({ const Value t190625[] = {f14153(Value(z_85732), Value(1.0), Value((-w2_85729)), m3_85670, U2_85668, V5_85669), f14153(Value(z_85732), Value(1.0), Value(w2_85729), m3_85670, U2_85668, V5_85669), f14153(Value(z_85732), Value((y02_85727 + 0.5)), Value((w2_85729 * 0.96)), m3_85670, U2_85668, V5_85669), f14153(Value(z_85732), Value((y02_85727 + 0.5)), Value(((-w2_85729) * 0.96)), m3_85670, U2_85668, V5_85669), f14154(c3_85730, 0.82), Value(3.0)}; invoke(t190624, NM(1663), SITE(125566), t190625, uint32_t(6)); }); });
}
return undefined;
}
// h4 107528
Value f14174(Value v_85813) { Globals& G = *now_; 
return ({ const Value t190665 = element(G.HUE3_3659, v_85813); truthy(t190665) ? t190665 : get(G.HUE3_3659, NM(1745), SITE(125604)); });
}
// face 107834
Value w14185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85830 = c[0]; Value c2_85831 = c[1]; Value t190699 = c[2]; if (t190699.undef()) t190699 = Value(3.0); Value k_85832 = t190699; Value t190700 = c[3]; if (t190700.undef()) t190700 = Value(0.0); Value t_85833 = t190700; 
(void)({ const Value t190701 = get(self, NM(202), SITE(125629)); ({ const Value t190702[] = {made(SHAPE(2007), {p_85830, c2_85831, k_85832, t_85833, get(self, NM(266), SITE(125630)), Value(({ Value t190703 = element(element(p_85830, 0.0), 2.0); Value t190704 = element(element(p_85830, 1.0), 2.0); Value t190705 = element(element(p_85830, 2.0), 2.0); Jmin(Jmin(Jmin(num(t190703), num(t190704)), num(t190705)), num(element(element(p_85830, 3.0), 2.0))); }))})}; invoke(t190701, NM(2), SITE(125631), t190702, uint32_t(1)); }); });
return undefined;
}
// flat 110387
Value w14369(const Call& c) { (void)c;   const Value L3_86980 = c.fn->held_()[0]; const Value a2_86983 = c.fn->held_()[1]; const Value sc_86979 = c.fn->held_()[2]; const Value out10_86982 = c.fn->held_()[3]; const Value at15_86981 = c.fn->held_()[4];  Value s0_86996 = c[0]; Value s1_86997 = c[1]; Value o0_86998 = c[2]; Value o1_86999 = c[3]; Value c2_87000 = c[4]; Value t193549 = c[5]; if (t193549.undef()) t193549 = Value(0.03); Value h4_87001 = t193549; Value t193550 = c[6]; if (t193550.undef()) t193550 = Value(3.0); Value k_87002 = t193550; Value t193551 = c[7]; if (t193551.undef()) t193551 = o0_86998; Value o2_87003 = t193551; Value t193552 = c[8]; if (t193552.undef()) t193552 = o1_86999; Value o3_87004 = t193552; 
return ({ const Value t193553 = L3_86980; ({ const Value t193554[] = {f14366(s0_86996, o0_86998, h4_87001, sc_86979, out10_86982, at15_86981), f14366(s0_86996, o1_86999, h4_87001, sc_86979, out10_86982, at15_86981), f14366(s1_86997, o3_87004, h4_87001, sc_86979, out10_86982, at15_86981), f14366(s1_86997, o2_87003, h4_87001, sc_86979, out10_86982, at15_86981), c2_87000, k_87002}; invoke(t193553, NM(1663), SITE(127057), t193554, uint32_t(6)); }); });
}
// function 110787
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87066 = c[0]; Value p_87067 = c[1]; 
{ double i_87068 = 0.0;
for (; (i_87068 < 9.0); (i_87068 = (i_87068 + 1.0))) {
{
double x_87069 = ((num(({ const Value t193686[] = {p_87067, Value(i_87068), Value(21.0)}; call(G.hash_260, undefined, t193686, uint32_t(3)); })) - 0.5) * 1.1); double y_87070 = (0.45 + (0.5 * num(({ const Value t193687[] = {p_87067, Value(i_87068), Value(22.0)}; call(G.hash_260, undefined, t193687, uint32_t(3)); })))); double r_87071 = (0.035 + (0.03 * num(({ const Value t193688[] = {p_87067, Value(i_87068), Value(23.0)}; call(G.hash_260, undefined, t193688, uint32_t(3)); }))));
(void)({ const Value t193689 = c2_87066; invoke(t193689, NM(180), SITE(127148), nullptr, uint32_t(0)); });
(void)({ const Value t193690 = c2_87066; ({ const Value t193691[] = {Value(x_87069), Value(y_87070), Value((r_87071 * 1.15)), Value((r_87071 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t193690, NM(181), SITE(127149), t193691, uint32_t(7)); }); });
(void)({ const Value t193692 = (truthy(Jmod(i_87068, 2.0)) ? TX(291) : TX(8943)); set(c2_87066, NM(27), t193692, SITE(127150)); t193692; });
(void)({ const Value t193693 = c2_87066; invoke(t193693, NM(182), SITE(127151), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 110830
Value w14399(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G17_87084 = c.fn->held_()[0]; const Value pick6_87083 = c.fn->held_()[1]; const Value K_87081 = c.fn->held_()[2]; const Value name_87082 = c.fn->held_()[3];  Value c2_87085 = c[0]; 
Box* see3_87089 = box();
Value l_87086 = element(G17_87084, Jmod(num(pick6_87083), num(lengthOf(G17_87084, SITE(127182))))); Value sh3_87087 = ({ const Value t193743 = get(l_87086, NM(620), SITE(127183)); truthy(t193743) ? t193743 : l_87086; });
Box* W9_87088 = box(Value(1.0));
see3_87089->v = Value(function(w14400, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_87089), 0), Value(reinterpret_cast<uint64_t>(W9_87088), 0)}, 2));
(void)f14400(sh3_87087, see3_87089, W9_87088);
(void)({ const Value t193744 = W9_87088->v; set(self, NM(326), t193744, SITE(127184)); t193744; });
double k_87090 = (({ double t193745 = G.CELL15_3757; (t193745 / num(W9_87088->v)); }) * 0.97);
(void)({ const Value t193746 = c2_87085; ({ const Value t193747[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t193746, NM(568), SITE(127185), t193747, uint32_t(6)); }); });
(void)({ const Value t193748 = c2_87085; invoke(t193748, NM(180), SITE(127186), nullptr, uint32_t(0)); });
(void)({ const Value t193749 = K_87081; ({ const Value t193750[] = {c2_87085, l_87086, Value((G.CELL15_3757 / 2.0)), Value((G.CELL15_3757 - 1.0)), Value(k_87090)}; invoke(t193749, NM(307), SITE(127187), t193750, uint32_t(5)); }); });
Value g_87091 = ({ const Value t193751 = c2_87085; ({ const Value t193752[] = {Value(0.0), Value(G.CELL15_3757), Value(0.0), Value((G.CELL15_3757 - k_87090))}; invoke(t193751, NM(295), SITE(127188), t193752, uint32_t(4)); }); });
(void)({ const Value t193753 = g_87091; ({ const Value t193754[] = {Value(0.0), TX(8947)}; invoke(t193753, NM(45), SITE(127189), t193754, uint32_t(2)); }); });
(void)({ const Value t193755 = g_87091; ({ const Value t193756[] = {Value(0.5), TX(8948)}; invoke(t193755, NM(45), SITE(127190), t193756, uint32_t(2)); }); });
(void)({ const Value t193757 = g_87091; ({ const Value t193758[] = {Value(1.0), TX(291)}; invoke(t193757, NM(45), SITE(127191), t193758, uint32_t(2)); }); });
(void)({ const Value t193759 = g_87091; set(c2_87085, NM(27), t193759, SITE(127192)); t193759; });
(void)({ const Value t193760 = c2_87085; invoke(t193760, NM(182), SITE(127193), nullptr, uint32_t(0)); });
Value w_87092 = ({ const Value t193761[] = {name_87082, l_87086}; call(G.workOf_442, undefined, t193761, uint32_t(2)); });
if (truthy(w_87092)) {
{
(void)f14401(get(w_87092, NM(227), SITE(127194)), TX(8949), 1.0, c2_87085, k_87090);
(void)f14401(get(w_87092, NM(224), SITE(127195)), TX(8950), 0.5, c2_87085, k_87090);
(void)f14401(element(get(w_87092, NM(225), SITE(127196)), 1.0), TX(291), 0.55, c2_87085, k_87090);
(void)f14401(element(get(w_87092, NM(226), SITE(127197)), 1.0), TX(291), 0.5, c2_87085, k_87090);
}
}
if (!truthy(get(G17_87084, NM(305), SITE(127198)))) {
{
(void)({ const Value t193762 = TX(8951); set(c2_87085, NM(179), t193762, SITE(127199)); t193762; });
(void)({ const double t193763 = 1.0; set(c2_87085, NM(183), Value(t193763), SITE(127200)); t193763; });
(void)({ const Value t193764 = c2_87085; invoke(t193764, NM(184), SITE(127201), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 110972
Value w14417(const Call& c) { (void)c;   Box* k_87227 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_87228 = c[0]; 
(void)(k_87227->v = made(SHAPE(2034), {get(K_87228, NM(304), SITE(127382)), get(K_87228, NM(307), SITE(127383)), get(K_87228, NM(1411), SITE(127384)), get(K_87228, NM(305), SITE(127385)), get(K_87228, NM(309), SITE(127386))}));
return Value(1.0);
}
// bore2 111157
Value w14454(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_87331 = c.fn->held_()[0]; Box* kit5_87346 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_87394 = c[0]; Value b_87395 = c[1]; 
Value x_87396 = a2_87394;
for (Walk t194257(({ const Value t194259 = ({ Arr* t194258 = array(1); spread(t194258, get(M7_87331, NM(3121), SITE(127622))); Value{t194258}; }); ({ const Value t194260[] = {Value(function(w14455, "", 2, {}, 2))}; invoke(t194259, NM(68), SITE(127623), t194260, uint32_t(1)); }); })); t194257.next();) { Value q2_87399 = t194257.now();
if (((!equal(get(q2_87399, NM(57), SITE(127624)), TX(349)) && ({ Value t194261 = get(q2_87399, NM(127), SITE(127625)); less(t194261, x_87396, 1); })) && less(get(q2_87399, NM(126), SITE(127626)), b_87395, 0))) {
{
(void)({ const Value t194262 = self; ({ const Value t194263[] = {kit5_87346->v, get(M7_87331, NM(153), SITE(127627)), x_87396, Value(Jmin(num(b_87395), num(get(q2_87399, NM(126), SITE(127628)))))}; invoke(t194262, NM(1903), SITE(127629), t194263, uint32_t(4)); }); });
(void)(x_87396 = Value(({ Value t194264 = x_87396; Jmax(num(t194264), num(get(q2_87399, NM(127), SITE(127630)))); })));
}
}
}
(void)({ const Value t194265 = self; ({ const Value t194266[] = {kit5_87346->v, get(M7_87331, NM(153), SITE(127631)), x_87396, b_87395}; invoke(t194265, NM(1903), SITE(127632), t194266, uint32_t(4)); }); });
return undefined;
}
// function 111255
Value w14486(const Call& c) { (void)c;     Value f3_87499 = c[0]; 
return add(get(f3_87499, NM(1714), SITE(127716)), Value(1.36));
}
// ro 111445
Value f14524(Value f3_87760) { 
return add(get(f3_87760, NM(1714), SITE(127873)), Value(1.55));
}
Value w14524(const Call& c) { (void)c;  return Value(f14524(c[0])); }
// function 111679
Value w14586(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88099 = c[0]; 
return add(({ const Value t195286[] = {f3_88099}; call(o_88084, undefined, t195286, uint32_t(1)); }), Value(e_88088));
}
// function 111920
Value w14652(const Call& c) { (void)c;     Value d_88386 = c[0]; 
return Value(!equal(get(d_88386, NM(292), SITE(128449)), Value(false)));
}
// constructor 112151
Value w14677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_88539 = c[0]; Value id_88540 = c[1]; Value q2_88541 = c[2]; 
(void)({ const Value t195925[] = {M7_88539, id_88540, q2_88541}; superCall(self, c.fn, t195925, uint32_t(3), fresh); });
(void)({ const double t195926 = (G.SHEET2_3765 / 2.0); set(self, NM(3226), Value(t195926), SITE(128749)); t195926; });
return self;
}
// function 112163
Value w14680(const Call& c) { Globals& G = *now_; (void)c;   Box* i_88555 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_88556 = c[0]; 
return ({ const Value t195943[] = {i_88555->v, B13_88556}; call(G.lockHull_3117, undefined, t195943, uint32_t(2)); });
}
// here3 112179
bool f14689(Value s2_88599, double a2_88569, double b_88570) { 
return (less(s2_88599, Value(a2_88569), 3) && less(s2_88599, Value(b_88570), 0));
}
// lean2 112581
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88704 = c[0]; Value y_88705 = c[1]; 
return (equal(get(s2_88704, NM(57), SITE(128919)), TX(957)) ? ({ Value t196122 = get(s2_88704, NM(127), SITE(128901)); add(t196122, Value(({ Value t196121 = ({ const Value t196117[] = {Value(({ double t196118 = (num(y_88705) - num(get(s2_88704, NM(257), SITE(128902)))); (t196118 / num(get(s2_88704, NM(203), SITE(128903)))); }))}; call(G.clamp4_256, undefined, t196117, uint32_t(1)); }); (num(t196121) * num(({ const Value t196119[] = {Value((({ Value t196120 = get(s2_88704, NM(4), SITE(128904)); (num(t196120) - num(get(s2_88704, NM(13), SITE(128905)))); }) / 2.0)), Value(0.0), Value((num(get(s2_88704, NM(1006), SITE(128906))) / 2.0))}; call(G.clamp4_256, undefined, t196119, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t196128 = ({ const Value t196127 = get(s2_88704, NM(279), SITE(128914)); !truthy(t196127) ? t196127 : Value(!equal(get(get(s2_88704, NM(279), SITE(128915)), NM(57), SITE(128916)), TX(1937))); }); !truthy(t196128) ? t196128 : Value(less(y_88705, get(get(s2_88704, NM(279), SITE(128917)), NM(257), SITE(128918)), 1)); })) ? ({ Value t196126 = get(s2_88704, NM(127), SITE(128907)); add(t196126, Value((({ Value t196125 = ({ const Value t196123[] = {Value(({ double t196124 = (num(y_88705) - num(get(get(s2_88704, NM(279), SITE(128908)), NM(257), SITE(128909)))); (t196124 / num(get(get(s2_88704, NM(279), SITE(128910)), NM(203), SITE(128911)))); }))}; call(G.clamp4_256, undefined, t196123, uint32_t(1)); }); (num(t196125) * num(get(s2_88704, NM(1006), SITE(128912)))); }) / 2.0))); }) : get(s2_88704, NM(127), SITE(128913))));
}
// mix8 113660
Value w14767(const Call& c) { (void)c;     Value a2_88818 = c[0]; Value b_88819 = c[1]; Value t_88820 = c[2]; 
return add(a2_88818, Value(((num(b_88819) - num(a2_88818)) * num(t_88820))));
}
// blow 113956
Value w14786(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_88866 = c[0]; Value kind3_88867 = c[1]; 
double v_88868 = (num(kmh_88866) / 3.6); Value hard_88869 = ({ const Value t196401[] = {Value((num(kmh_88866) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3851, undefined, t196401, uint32_t(3)); }); Value fold2_88870 = ({ const Value t196402[] = {Value((((num(kmh_88866) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t196403 = element(G.MOST13_3867, kind3_88867); !t196403.none() ? t196403 : Value(1.0); })}; call(G.clamp13_3851, undefined, t196402, uint32_t(3)); }); double mean_88871 = ({ double t196405 = G.G12_3850; (t196405 * num(({ const Value t196404[] = {Value((16.0 + ((num(kmh_88866) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3851, undefined, t196404, uint32_t(3)); }))); }); double all6_88872 = Jmax(num(add(fold2_88870, Value(0.06))), ((v_88868 * v_88868) / (2.0 * mean_88871))); double give_88873 = (all6_88872 - num(fold2_88870)); Value e_88874 = ({ const Value t196406[] = {Value((0.33 - (num(fold2_88870) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3851, undefined, t196406, uint32_t(3)); });
return made(SHAPE(2057), {Value(0.0), Value(v_88868), kmh_88866, hard_88869, fold2_88870, Value(give_88873), Value(all6_88872), Value(((M_PI * all6_88872) / (2.0 * v_88868))), Value(Jmin(1.6, ({ double t196407 = Jpow((v_88868 * num(e_88874)), 2.0); (t196407 / ((2.0 * 0.55) * G.G12_3850)); }))), e_88874, Value(0.0), Value(0.0), Value(0.0), Value((give_88873 * ((give_88873 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_88866, Value(25.0), 0) ? 0.0 : (less(kmh_88866, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_88869))))});
}
// stands5 114489
Value w14808(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_89010 = c[0]; Value side7_89011 = c[1]; Value t196875 = c[2]; if (t196875.undef()) t196875 = Value(object()); Value o_89012 = t196875; 
return ({ Obj* t196876 = object(6); copyInto(t196876, q2_89010); t196876->put(NM(114), ({ Value t196877 = get(self, NM(54), SITE(129405)); add(t196877, element(get(q2_89010, NM(78), SITE(129406)), 0.0)); })); t196876->put(NM(143), (less(side7_89011, Value(0.0), 1) ? ({ double t196878 = G.ER_3878; add(Value(t196878), element(get(q2_89010, NM(78), SITE(129407)), 1.0)); }) : Value(({ double t196879 = G.EL_3877; (t196879 - num(element(get(q2_89010, NM(78), SITE(129408)), 1.0))); })))); t196876->put(NM(1062), Value((-num(side7_89011)))); copyInto(t196876, o_89012); t196876->put(NM(50), ({ const Value t196880 = get(q2_89010, NM(50), SITE(129409)); !t196880.none() ? t196880 : get(o_89012, NM(50), SITE(129410)); })); Value{t196876}; });
}
// function 115331
Value w14824(const Call& c) { (void)c;   const Value sc_89065 = c.fn->held_()[0]; const Value out10_89066 = c.fn->held_()[1];  Value X_89071 = c[0]; 
return ({ const Value t196989 = sc_89065; ({ const Value t196990[] = {X_89071, out10_89066}; invoke(t196989, NM(194), SITE(129498), t196990, uint32_t(2)); }); });
}
// sheet 116218
Value w14914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89484 = c[0]; Value side7_89485 = c[1]; Value o_89486 = c[2]; Value X_89487 = c[3]; 
double d_89488 = (num(o_89486) - num((less(side7_89485, Value(0.0), 0) ? get(p_89484, NM(1698), SITE(130227)) : get(p_89484, NM(1699), SITE(130228))))); double k_89489 = std::floor((num(X_89487) / G.PIECE_3950)); Value D10_89490 = ({ const Value t197888 = self; ({ const Value t197889[] = {Value(k_89489)}; invoke(t197888, NM(3266), SITE(130229), t197889, uint32_t(1)); }); }); double N8_89491 = (num(lengthOf(D10_89490, SITE(130230))) - 1.0);
if (((d_89488 <= 0.0) || less(Value(d_89488), element(D10_89490, N8_89491), 3))) {
{
Value q2_89511 = (equal(X_89487, get(p_89484, NM(78), SITE(130231))) ? p_89484 : ({ Obj* t197890 = object(2); copyInto(t197890, p_89484); t197890->put(NM(78), X_89487); Value{t197890}; }));
return ({ const Value t197891 = self; ({ const Value t197892[] = {q2_89511, side7_89485, o_89486, ({ const Value t197893 = self; ({ const Value t197894[] = {p_89484, Value((num(side7_89485) * num(o_89486)))}; invoke(t197893, NM(1707), SITE(130232), t197894, uint32_t(2)); }); })}; invoke(t197891, NM(915), SITE(130233), t197892, uint32_t(4)); }); });
}
}
Value l_89492 = ({ const Value t197895 = self; ({ const Value t197896[] = {Value(k_89489)}; invoke(t197895, NM(3268), SITE(130234), t197896, uint32_t(1)); }); });
double i_89493 = 0.0; double e_89494 = (num(lengthOf(l_89492, SITE(130235))) - 1.0);
while ((({ double t197897 = e_89494; (t197897 - i_89493); }) > 1.0)) {
{
double m3_89512 = double(i32(({ double t197898 = i_89493; (t197898 + e_89494); })) >> (u32(1.0) & 31));
if (less(get(element(l_89492, m3_89512), NM(78), SITE(130236)), X_89487, 2)) {
(void)(i_89493 = m3_89512);
} else {
(void)(e_89494 = m3_89512);
}
}
}
Box* A3_89495 = box(element(l_89492, i_89493)); Box* B13_89496 = box(element(l_89492, (i_89493 + 1.0)));
double n3_89497 = (less(side7_89485, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_89498 = ({ const Value t197901 = ({ const Value t197899 = get(A3_89495->v, NM(608), SITE(130237)); truthy(t197899) ? t197899 : get(B13_89496->v, NM(608), SITE(130238)); }); !truthy(t197901) ? t197901 : Value(less(Value(d_89488), element(D10_89490, ({ const Value t197900[] = {D10_89490}; call(G.outer_3960, undefined, t197900, uint32_t(1)); })), 1)); });
if (truthy(wide4_89498)) {
{
(void)(A3_89495->v = ({ const Value t197902 = get(A3_89495->v, NM(608), SITE(130239)); truthy(t197902) ? t197902 : A3_89495->v; }));
(void)(B13_89496->v = ({ const Value t197903 = get(B13_89496->v, NM(609), SITE(130240)); truthy(t197903) ? t197903 : B13_89496->v; }));
}
}
Value u_89499 = ({ const Value t197904[] = {Value(({ double t197906 = (num(X_89487) - num(get(A3_89495->v, NM(78), SITE(130241)))); (t197906 / ({ Value t197905 = get(B13_89496->v, NM(78), SITE(130242)); (num(t197905) - num(get(A3_89495->v, NM(78), SITE(130243)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t197904, uint32_t(3)); }); double r_89500 = std::fabs(num(({ const Value t197907[] = {p_89484, Value((num(side7_89485) * num(o_89486)))}; call(G.bow2_3475, undefined, t197907, uint32_t(2)); }))); Value at15_89501 = Value(function(w14915, "at15", 1, {Value(reinterpret_cast<uint64_t>(A3_89495), 0), side7_89485, Value(reinterpret_cast<uint64_t>(B13_89496), 0), Value(n3_89497), u_89499, self}, 2));
double j_89502 = (N8_89491 - 1.0);
while (((j_89502 > 0.0) && less(element(D10_89490, j_89502), Value(d_89488), 1))) {
(j_89502 = (j_89502 - 1.0));
}
while (((j_89502 > 0.0) && less(({ const Value t197908[] = {Value(j_89502)}; call(at15_89501, undefined, t197908, uint32_t(1)); }), Value(r_89500), 1))) {
(j_89502 = (j_89502 - 1.0));
}
while (((j_89502 < (N8_89491 - 1.0)) && less(({ const Value t197909[] = {Value((j_89502 + 1.0))}; call(at15_89501, undefined, t197909, uint32_t(1)); }), Value(r_89500), 0))) {
(j_89502 = (j_89502 + 1.0));
}
Value r0_89503 = ({ const Value t197910[] = {Value(j_89502)}; call(at15_89501, undefined, t197910, uint32_t(1)); }); Value r12_89504 = ({ const Value t197911[] = {Value((j_89502 + 1.0))}; call(at15_89501, undefined, t197911, uint32_t(1)); }); Value v_89505 = (((num(r12_89504) - num(r0_89503)) > 0.01) ? ({ const Value t197912[] = {Value(({ double t197913 = (r_89500 - num(r0_89503)); (t197913 / (num(r12_89504) - num(r0_89503))); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t197912, uint32_t(3)); }) : Value(0.0)); Value a2_89506 = ({ Value t197914 = element(get(A3_89495->v, NM(203), SITE(130244)), n3_89497); element(t197914, j_89502); }); Value c2_89507 = ({ Value t197915 = element(get(B13_89496->v, NM(203), SITE(130245)), n3_89497); element(t197915, (j_89502 + 1.0)); }); Value f3_89508 = ({ Value t197916 = element(get(A3_89495->v, NM(203), SITE(130246)), n3_89497); element(t197916, (j_89502 + 1.0)); }); Value b_89509 = ({ Value t197917 = element(get(B13_89496->v, NM(203), SITE(130247)), n3_89497); element(t197917, j_89502); });
Value C6_89510 = get(self, NM(1639), SITE(130248));
(void)({ const Value t197918 = A3_89495->v; set(C6_89510, NM(126), t197918, SITE(130249)); t197918; });
(void)({ const Value t197919 = B13_89496->v; set(C6_89510, NM(127), t197919, SITE(130250)); t197919; });
(void)({ const double t197920 = j_89502; set(C6_89510, NM(382), Value(t197920), SITE(130251)); t197920; });
(void)({ const Value t197921 = u_89499; set(C6_89510, NM(569), t197921, SITE(130252)); t197921; });
(void)({ const Value t197922 = v_89505; set(C6_89510, NM(188), t197922, SITE(130253)); t197922; });
if (truthy(({ const Value t197925 = wide4_89498; !truthy(t197925) ? t197925 : Value(({ double t197924 = j_89502; equal(Value(t197924), ({ const Value t197923[] = {D10_89490}; call(G.outer_3960, undefined, t197923, uint32_t(1)); })); })); }))) {
{
double m3_89514 = ({ double t197933 = ({ Value t197931 = get(element(l_89492, double(i32(num(({ Value t197930 = ({ const Value t197926 = l_89492; ({ const Value t197927[] = {A3_89495->v}; invoke(t197926, NM(383), SITE(130254), t197927, uint32_t(1)); }); }); add(t197930, ({ const Value t197928 = l_89492; ({ const Value t197929[] = {B13_89496->v}; invoke(t197928, NM(383), SITE(130255), t197929, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(78), SITE(130256)); (num(t197931) - num(get(A3_89495->v, NM(78), SITE(130257)))); }); (t197933 / ({ Value t197932 = get(B13_89496->v, NM(78), SITE(130258)); (num(t197932) - num(get(A3_89495->v, NM(78), SITE(130259)))); })); });
if (less(u_89499, Value((m3_89514 * (1.0 - num(v_89505)))), 2)) {
return ({ Value t197934 = add(a2_89506, Value((num(v_89505) * (num(f3_89508) - num(a2_89506))))); add(t197934, Value((num(u_89499) * (num(b_89509) - num(a2_89506))))); });
}
if (less(u_89499, Value((m3_89514 + ((1.0 - m3_89514) * num(v_89505)))), 3)) {
return Value(({ Value t197936 = add(b_89509, Value((num(v_89505) * (num(c2_89507) - num(b_89509))))); (num(t197936) - ({ double t197935 = (1.0 - num(u_89499)); (t197935 * (num(b_89509) - num(a2_89506))); })); }));
}
double w_89515 = (num(u_89499) - ((1.0 - num(v_89505)) * m3_89514));
return Value(({ double t197940 = ({ double t197939 = ({ double t197938 = (1.0 - num(v_89505)); (t197938 * num(({ const Value t197937[] = {a2_89506, b_89509, Value(m3_89514)}; call(G.mix3_257, undefined, t197937, uint32_t(3)); }))); }); (t197939 + (w_89515 * num(c2_89507))); }); (t197940 + ((num(v_89505) - w_89515) * num(f3_89508))); }));
}
}
return (less(side7_89485, Value(0.0), 1) ? (less(v_89505, u_89499, 1) ? ({ Value t197941 = add(a2_89506, Value((num(v_89505) * (num(f3_89508) - num(a2_89506))))); add(t197941, Value((num(u_89499) * (num(c2_89507) - num(f3_89508))))); }) : ({ Value t197942 = add(a2_89506, Value((num(u_89499) * (num(b_89509) - num(a2_89506))))); add(t197942, Value((num(v_89505) * (num(c2_89507) - num(b_89509))))); })) : (less(add(u_89499, v_89505), Value(1.0), 0) ? ({ Value t197943 = add(a2_89506, Value((num(u_89499) * (num(b_89509) - num(a2_89506))))); add(t197943, Value((num(v_89505) * (num(f3_89508) - num(a2_89506))))); }) : ({ Value t197946 = add(c2_89507, Value(({ double t197944 = (1.0 - num(u_89499)); (t197944 * (num(f3_89508) - num(c2_89507))); }))); add(t197946, Value(({ double t197945 = (1.0 - num(v_89505)); (t197945 * (num(b_89509) - num(c2_89507))); }))); })));
}
// function 116302
Value w14923(const Call& c) { (void)c;     Value q2_89573 = c[0]; 
return Value((!truthy(get(q2_89573, NM(399), SITE(130359))) && less(get(q2_89573, NM(480), SITE(130360)), Value(14.0), 1)));
}
// frost 116366
Value w14935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89655 = c[0]; Value t198175 = c[1]; if (t198175.undef()) t198175 = Value(1.0); Value k_89656 = t198175; 
return (less(get(self, NM(358), SITE(130434)), Value(0.01), 1) ? ({ const Value t198176[] = {c2_89655, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(358), SITE(130433))) * 0.88) * num(k_89656)))}; call(G.mixc11_3969, undefined, t198176, uint32_t(3)); }) : c2_89655);
}
// function 116821
Value w15023(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_90024 = c.fn->held_()[0]; const Value p_90023 = c.fn->held_()[1]; const Value at15_90015 = c.fn->held_()[2]; const Value b_90020 = c.fn->held_()[3]; const Value S03_90017 = c.fn->held_()[4];  Value u_90026 = c[0]; 
Value z_90027 = ({ const Value t199019[] = {element(S37_90024, 0.0), element(S37_90024, 1.0), u_90026}; call(G.mix3_257, undefined, t199019, uint32_t(3)); }); Value g_90028 = ({ const Value t199020 = self; ({ const Value t199021[] = {p_90023, Value((-1.0)), Value((num(z_90027) - 30.0)), get(p_90023, NM(78), SITE(131278))}; invoke(t199020, NM(1203), SITE(131279), t199021, uint32_t(4)); }); });
return made(SHAPE(2081), {({ const Value t199022[] = {p_90023, Value((30.0 - num(z_90027))), Value(({ Value t199023 = get(b_90020, NM(192), SITE(131280)); Jmax(num(t199023), num(add(g_90028, Value(0.14)))); }))}; call(at15_90015, undefined, t199022, uint32_t(3)); }), g_90028, z_90027, Value(({ double t199024 = (num(get(p_90023, NM(78), SITE(131281))) - num(S03_90017)); (t199024 + Jmod(num(S03_90017), 4000.0)); }))});
}
// function 116929
Value w15042(const Call& c) { (void)c;   Box* X_90164 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_90166 = c[0]; 
return Value((({ Value t199315 = X_90164->v; less(t199315, Value((num(get(i_90166, NM(78), SITE(131456))) - 5.0)), 1); }) && ({ Value t199316 = X_90164->v; less(t199316, add(get(i_90166, NM(76), SITE(131457)), Value(5.0)), 0); })));
}
// at15 117728
Value w15164(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_90932 = c.fn->held_()[0]; const double Y02_90947 = num(c.fn->held_()[1]); const Value up6_90946 = c.fn->held_()[2];  Value X_90956 = c[0]; Value l_90957 = c[1]; 
Value p_90958 = ({ const Value t200892 = self; ({ const Value t200893[] = {X_90956, out10_90932}; invoke(t200892, NM(194), SITE(133189), t200893, uint32_t(2)); }); }); Value o_90959 = ({ const Value t200894[] = {p_90958, l_90957}; call(G.bow2_3475, undefined, t200894, uint32_t(2)); });
return listed({({ Value t200895 = get(p_90958, NM(7), SITE(133190)); add(t200895, Value((num(get(p_90958, NM(160), SITE(133191))) * num(o_90959)))); }), ({ Value t200896 = get(p_90958, NM(139), SITE(133192)); add(t200896, Value((num(get(p_90958, NM(146), SITE(133193))) * num(o_90959)))); }), add(Value(Y02_90947), ({ const Value t200897[] = {X_90956}; call(up6_90946, undefined, t200897, uint32_t(1)); }))});
}
// over 120507
Value w15343(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91733 = c[0]; 
(void)({ const Value t202901 = P15_91733; ({ const Value t202902[] = {({ const Value t202903[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx2_4025, undefined, t202903, uint32_t(5)); }), TX(2619)}; invoke(t202901, NM(202), SITE(134680), t202902, uint32_t(2)); }); });
(void)({ Arr* t202904 = array(5); t202904->push(P15_91733); t202904->push(Value(50.0)); t202904->push(Value(152.0)); t202904->push(Value(163.0)); spread(t202904, (equal(get(get(P15_91733, NM(143), SITE(134683)), NM(734), SITE(134684)), TX(603)) ? get(G.LTS_4062, NM(3072), SITE(134681)) : get(G.LTS_4062, NM(3337), SITE(134682)))); const Value t202904r = call(G.beam_4059, undefined, t202904->a, uint32_t(t202904->n)); keep(t202904); t202904r; });
return undefined;
}
// nose 121451
Value w15408(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91910 = c[0]; 
(void)({ const Value t203995 = P15_91910; ({ const Value t203996[] = {({ const Value t203997[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx2_4025, undefined, t203997, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203995, NM(202), SITE(134986), t203996, uint32_t(2)); }); });
(void)({ const Value t203998 = P15_91910; ({ const Value t203999[] = {({ const Value t204000[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx2_4025, undefined, t204000, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(387), Value(0.35)}), listed({Value(1.0), TX(387), Value(0.35)})})}; invoke(t203998, NM(266), SITE(134987), t203999, uint32_t(4)); }); });
for (Walk t204001(listed({listed({TX(192), Value(88.0)}), listed({TX(1937), Value(64.0)})})); t204001.next();) { const Value t204002 = listOf(t204001.now()); Value k_91913 = element(t204002, 0.0); Value x_91914 = element(t204002, 1.0);
{
(void)({ const Value t204003 = P15_91910; ({ const Value t204004[] = {({ const Value t204005[] = {x_91914, Value(280.0), Value(11.6)}; call(G.ov2_4026, undefined, t204005, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t204003, NM(127), SITE(134988), t204004, uint32_t(2)); }); });
(void)({ const Value t204006 = P15_91910; ({ const Value t204007[] = {({ const Value t204008[] = {x_91914, Value(280.0), Value(9.0)}; call(G.ov2_4026, undefined, t204008, uint32_t(3)); }), (equal(k_91913, TX(192)) ? TX(46) : TX(365))}; invoke(t204006, NM(127), SITE(134989), t204007, uint32_t(2)); }); });
(void)({ const Value t204009 = P15_91910; ({ const Value t204010[] = {({ const Value t204011[] = {x_91914, Value(280.0), Value(9.0)}; call(G.ov2_4026, undefined, t204011, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204009, NM(1869), SITE(134990), t204010, uint32_t(4)); }); });
}
}
(void)({ const Value t204012 = P15_91910; ({ const Value t204013[] = {({ const Value t204014[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t204014, uint32_t(7)); }), TX(356), Value(0.35)}; invoke(t204012, NM(202), SITE(134991), t204013, uint32_t(3)); }); });
(void)f4930(P15_91910, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t204015 = P15_91910; ({ const Value t204016[] = {TX(9122), Value(3.0), TX(242), Value(1.0)}; invoke(t204015, NM(204), SITE(134992), t204016, uint32_t(4)); }); });
Value m3_91911 = ({ const Value t204017[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_4024, undefined, t204017, uint32_t(10)); });
(void)({ const Value t204018 = P15_91910; ({ const Value t204019[] = {m3_91911}; invoke(t204018, NM(202), SITE(134993), t204019, uint32_t(1)); }); });
(void)({ const Value t204020 = P15_91910; ({ const Value t204021[] = {m3_91911, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(0.35), G.SH_4033, Value(0.0)}), listed({Value(0.75), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t204020, NM(266), SITE(134994), t204021, uint32_t(4)); }); });
(void)({ const Value t204022 = P15_91910; ({ const Value t204023[] = {m3_91911, Value(0.7), TX(2576), Value(0.7)}; invoke(t204022, NM(204), SITE(134995), t204023, uint32_t(4)); }); });
(void)({ const Value t204024 = P15_91910; ({ const Value t204025[] = {TX(9123), Value(0.5), TX(2576), Value(0.6)}; invoke(t204024, NM(570), SITE(134996), t204025, uint32_t(4)); }); });
Value g_91912 = ({ const Value t204026[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx2_4025, undefined, t204026, uint32_t(5)); });
(void)({ const Value t204027[] = {P15_91910, g_91912, Value(88.0), Value(146.0)}; call(G.hole2_4050, undefined, t204027, uint32_t(4)); });
(void)({ const Value t204028[] = {P15_91910, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2603), Value(0.7), Value(1.6)}; call(G.slats_4049, undefined, t204028, uint32_t(9)); });
(void)({ const Value t204029 = P15_91910; ({ const Value t204030[] = {g_91912, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t204029, NM(204), SITE(134997), t204030, uint32_t(4)); }); });
(void)f4911(P15_91910, TX(212), Value(68.0), 114.0, 10.0, TX(2581), undefined);
(void)({ const Value t204031 = P15_91910; ({ const Value t204032[] = {TX(1937), ({ const Value t204033[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx2_4025, undefined, t204033, uint32_t(5)); })}; invoke(t204031, NM(287), SITE(134998), t204032, uint32_t(2)); }); });
(void)({ const Value t204034 = P15_91910; ({ const Value t204035[] = {({ const Value t204036[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx2_4025, undefined, t204036, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t204034, NM(202), SITE(134999), t204035, uint32_t(2)); }); });
(void)({ const Value t204037 = P15_91910; ({ const Value t204038[] = {({ const Value t204039[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx2_4025, undefined, t204039, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.8), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t204037, NM(266), SITE(135000), t204038, uint32_t(4)); }); });
(void)({ const Value t204040 = P15_91910; ({ const Value t204041[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t204040, NM(631), SITE(135001), t204041, uint32_t(4)); }); });
(void)({ const Value t204042 = P15_91910; ({ const Value t204043[] = {TX(9124), Value(2.0), TX(2581), Value(1.0)}; invoke(t204042, NM(570), SITE(135002), t204043, uint32_t(4)); }); });
(void)({ const Value t204044 = P15_91910; ({ const Value t204045[] = {({ const Value t204046[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov2_4026, undefined, t204046, uint32_t(4)); }), TX(2581)}; invoke(t204044, NM(127), SITE(135003), t204045, uint32_t(2)); }); });
return undefined;
}
// lid 122003
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92001 = c[0]; 
(void)({ const Value t204557 = P15_92001; ({ const Value t204558[] = {({ const Value t204559[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx2_4025, undefined, t204559, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t204557, NM(202), SITE(135138), t204558, uint32_t(2)); }); });
return undefined;
}
// nose 123217
Value w15546(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92226 = c[0]; 
(void)({ Value t205781 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4930(P15_92226, t205781, made(SHAPE(702), {Value(0.0), Value(3.0)})); });
(void)({ const Value t205782 = P15_92226; ({ const Value t205783[] = {TX(9222), Value(2.4), TX(242), Value(1.0)}; invoke(t205782, NM(204), SITE(135523), t205783, uint32_t(4)); }); });
(void)({ const Value t205784 = P15_92226; ({ const Value t205785[] = {TX(9223), Value(1.6), TX(242), Value(1.0)}; invoke(t205784, NM(570), SITE(135524), t205785, uint32_t(4)); }); });
for (Walk t205786(listed({Value(0.0)})); t205786.next();) { Value x_92228 = t205786.now();
(void)({ const Value t205787 = P15_92226; ({ const Value t205788[] = {({ const Value t205789[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx2_4025, undefined, t205789, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t205787, NM(202), SITE(135525), t205788, uint32_t(3)); }); });
}
for (Walk t205790(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t205790.next();) { Value x_92229 = t205790.now();
(void)({ const Value t205791 = P15_92226; ({ const Value t205792[] = {({ const Value t205793[] = {Value((num(x_92229) - 5.0)), Value(346.0), add(x_92229, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx2_4025, undefined, t205793, uint32_t(5)); }), TX(365)}; invoke(t205791, NM(202), SITE(135526), t205792, uint32_t(2)); }); });
}
(void)({ Value t205795 = ({ const Value t205794[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_4024, undefined, t205794, uint32_t(4)); }); f4912(P15_92226, t205795, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t205796 = P15_92226; ({ const Value t205797[] = {({ const Value t205798[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov2_4026, undefined, t205798, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.7)}; invoke(t205796, NM(570), SITE(135527), t205797, uint32_t(4)); }); });
(void)({ const Value t205799 = P15_92226; ({ const Value t205800[] = {TX(1937), ({ const Value t205801[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_4024, undefined, t205801, uint32_t(4)); })}; invoke(t205799, NM(287), SITE(135528), t205800, uint32_t(2)); }); });
Value g_92227 = ({ const Value t205802[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_4027, undefined, t205802, uint32_t(7)); });
(void)({ const Value t205803[] = {P15_92226, g_92227, Value(74.0), Value(105.0)}; call(G.hole2_4050, undefined, t205803, uint32_t(4)); });
(void)({ const Value t205804[] = {P15_92226, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2619), Value(0.7), Value(2.0)}; call(G.slats_4049, undefined, t205804, uint32_t(9)); });
(void)({ const Value t205805 = P15_92226; ({ const Value t205806[] = {g_92227, Value(1.2), TX(2619), Value(0.9)}; invoke(t205805, NM(204), SITE(135529), t205806, uint32_t(4)); }); });
(void)({ const Value t205807[] = {P15_92226, Value(36.0), Value(66.0), TX(387), Value(126.0), Value(121.0)}; call(G.bump2_7255, undefined, t205807, uint32_t(6)); });
(void)({ const Value t205808 = P15_92226; ({ const Value t205809[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t205808, NM(631), SITE(135530), t205809, uint32_t(4)); }); });
(void)({ const Value t205810 = P15_92226; ({ const Value t205811[] = {({ const Value t205812[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov2_4026, undefined, t205812, uint32_t(4)); }), TX(242)}; invoke(t205810, NM(127), SITE(135531), t205811, uint32_t(2)); }); });
(void)f4922(P15_92226, 94.0, 50.0, 4.4);
return undefined;
}
// LIT4 127002
Value w15764(const Call& c) { (void)c;     Value P15_93209 = c[0]; 
return Value((equal(get(get(P15_93209, NM(143), SITE(137738)), NM(225), SITE(137739)), TX(9000)) || less(({ Value t212187; t212187 = ({ const Value t212188 = get(get(P15_93209, NM(143), SITE(137740)), NM(225), SITE(137741)); if (t212188.none()) goto L212186; get(t212188, NM(479), SITE(137742)); }); L212186: t212187; }), Value(0.25), 1)));
}
// front 129747
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93790 = c[0]; 
Value D10_93791 = ({ const Value t217493[] = {G.F19_4247}; call(G.sym_4232, undefined, t217493, uint32_t(1)); });
(void)({ const Value t217494 = P15_93790; ({ const Value t217495[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t217494, NM(719), SITE(139566), t217495, uint32_t(3)); }); });
(void)({ const Value t217496 = P15_93790; ({ const Value t217497[] = {D10_93791}; invoke(t217496, NM(202), SITE(139567), t217497, uint32_t(1)); }); });
(void)({ const Value t217498[] = {P15_93790, D10_93791, Value(86.7), Value(17.0), Value(143.9)}; call(G.round12_4236, undefined, t217498, uint32_t(5)); });
Value W9_93792 = TX(11249);
(void)({ const Value t217499[] = {P15_93790, W9_93792, TX(11250), Value(95.0), Value(135.0)}; call(G.pane7_4239, undefined, t217499, uint32_t(5)); });
(void)({ const Value t217500 = P15_93790; ({ const Value t217501[] = {TX(11251), Value(0.9), TX(242), Value(1.0)}; invoke(t217500, NM(204), SITE(139568), t217501, uint32_t(4)); }); });
(void)({ const Value t217502 = P15_93790; ({ const Value t217503[] = {TX(11252), Value(0.9), TX(242), Value(1.0)}; invoke(t217502, NM(204), SITE(139569), t217503, uint32_t(4)); }); });
Value N8_93793 = TX(11253);
(void)({ const Value t217504 = P15_93790; ({ const Value t217505[] = {N8_93793, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t217504, NM(266), SITE(139570), t217505, uint32_t(4)); }); });
(void)({ const Value t217506 = P15_93790; ({ const Value t217507[] = {TX(11254), Value(0.5), TX(2576), Value(0.8)}; invoke(t217506, NM(570), SITE(139571), t217507, uint32_t(4)); }); });
(void)({ const Value t217508 = P15_93790; ({ const Value t217509[] = {TX(11255), Value(1.6), TX(356), Value(0.3)}; invoke(t217508, NM(570), SITE(139572), t217509, uint32_t(4)); }); });
Value G17_93794 = TX(11256);
(void)({ const Value t217510 = P15_93790; ({ const Value t217511[] = {G17_93794, TX(242)}; invoke(t217510, NM(202), SITE(139573), t217511, uint32_t(2)); }); });
for (Walk t217512(listed({Value(65.8), Value(69.2)})); t217512.next();) { Value y_93800 = t217512.now();
{
(void)({ const Value t217513 = P15_93790; ({ const Value t217514[] = {glue({TX(11257), Value((num(y_93800) - 0.75)), TX(11258)})}; invoke(t217513, NM(202), SITE(139574), t217514, uint32_t(1)); }); });
(void)({ const Value t217515 = P15_93790; ({ const Value t217516[] = {glue({TX(11257), add(y_93800, Value(0.6)), TX(11259)}), Value(0.4), TX(289), Value(0.6)}; invoke(t217515, NM(204), SITE(139575), t217516, uint32_t(4)); }); });
}
}
(void)({ const Value t217517 = P15_93790; ({ const Value t217518[] = {G17_93794, Value(0.5), TX(2576), Value(0.8)}; invoke(t217517, NM(204), SITE(139576), t217518, uint32_t(4)); }); });
(void)({ const Value t217519 = P15_93790; ({ const Value t217520[] = {({ const Value t217521[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_4234, undefined, t217521, uint32_t(3)); }), TX(387)}; invoke(t217519, NM(202), SITE(139577), t217520, uint32_t(2)); }); });
(void)({ const Value t217522 = P15_93790; ({ const Value t217523[] = {({ const Value t217524[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_4234, undefined, t217524, uint32_t(3)); }), TX(2603), Value(0.9)}; invoke(t217522, NM(202), SITE(139578), t217523, uint32_t(3)); }); });
(void)({ const Value t217525 = P15_93790; ({ const Value t217526[] = {({ const Value t217527[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_4234, undefined, t217527, uint32_t(3)); }), TX(242), Value(0.75)}; invoke(t217525, NM(202), SITE(139579), t217526, uint32_t(3)); }); });
Value L3_93795 = TX(11260);
(void)({ const Value t217528 = P15_93790; ({ const Value t217529[] = {L3_93795, TX(242)}; invoke(t217528, NM(127), SITE(139580), t217529, uint32_t(2)); }); });
(void)({ const Value t217530 = P15_93790; ({ const Value t217531[] = {TX(11261), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t217530, NM(127), SITE(139581), t217531, uint32_t(2)); }); });
(void)({ const Value t217532 = P15_93790; ({ const Value t217533[] = {({ const Value t217534[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_4234, undefined, t217534, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t217532, NM(127), SITE(139582), t217533, uint32_t(2)); }); });
(void)({ const Value t217535 = P15_93790; ({ const Value t217536[] = {TX(212), ({ const Value t217537[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_4234, undefined, t217537, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t217535, NM(287), SITE(139583), t217536, uint32_t(3)); }); });
(void)({ const Value t217538 = P15_93790; ({ const Value t217539[] = {({ const Value t217540[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_4234, undefined, t217540, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t217538, NM(127), SITE(139584), t217539, uint32_t(2)); }); });
(void)({ const Value t217541 = P15_93790; ({ const Value t217542[] = {TX(8999), ({ const Value t217543[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_4234, undefined, t217543, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t217541, NM(287), SITE(139585), t217542, uint32_t(3)); }); });
(void)({ const Value t217544 = P15_93790; ({ const Value t217545[] = {TX(1937), ({ const Value t217546[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_4234, undefined, t217546, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t217544, NM(287), SITE(139586), t217545, uint32_t(3)); }); });
(void)({ const Value t217547 = P15_93790; ({ const Value t217548[] = {({ const Value t217549[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_4234, undefined, t217549, uint32_t(3)); }), TX(2603), Value(0.7)}; invoke(t217547, NM(127), SITE(139587), t217548, uint32_t(3)); }); });
(void)({ const Value t217550 = P15_93790; ({ const Value t217551[] = {TX(11262), Value(0.3), TX(2603), Value(0.6)}; invoke(t217550, NM(570), SITE(139588), t217551, uint32_t(4)); }); });
(void)({ const Value t217552 = P15_93790; ({ const Value t217553[] = {L3_93795, Value(0.5), TX(2576), Value(0.8)}; invoke(t217552, NM(570), SITE(139589), t217553, uint32_t(4)); }); });
Value S37_93796 = TX(11263);
(void)({ const Value t217554 = P15_93790; ({ const Value t217555[] = {S37_93796, TX(2581)}; invoke(t217554, NM(202), SITE(139590), t217555, uint32_t(2)); }); });
(void)({ const Value t217556 = P15_93790; ({ const Value t217557[] = {S37_93796, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t217556, NM(266), SITE(139591), t217557, uint32_t(4)); }); });
(void)({ const Value t217558 = P15_93790; ({ const Value t217559[] = {S37_93796, Value(0.4), TX(2576), Value(0.8)}; invoke(t217558, NM(204), SITE(139592), t217559, uint32_t(4)); }); });
(void)({ const Value t217560 = P15_93790; ({ const Value t217561[] = {TX(11264), Value(0.4), TX(2576), Value(0.35)}; invoke(t217560, NM(204), SITE(139593), t217561, uint32_t(4)); }); });
Value A3_93797 = TX(11265); Value C6_93798 = TX(11266);
(void)({ const Value t217562 = P15_93790; ({ const Value t217563[] = {A3_93797, TX(242)}; invoke(t217562, NM(202), SITE(139594), t217563, uint32_t(2)); }); });
(void)({ const Value t217564 = P15_93790; ({ const Value t217565[] = {C6_93798, TX(242)}; invoke(t217564, NM(127), SITE(139595), t217565, uint32_t(2)); }); });
for (Walk t217566(listed({Value(30.4), Value(33.4), Value(36.4)})); t217566.next();) { Value y_93801 = t217566.now();
{
(void)({ const Value t217567 = P15_93790; ({ const Value t217568[] = {glue({TX(11267), y_93801, TX(11268)}), Value(0.7), TX(2603), Value(0.5)}; invoke(t217567, NM(204), SITE(139596), t217568, uint32_t(4)); }); });
(void)({ const Value t217569 = P15_93790; ({ const Value t217570[] = {glue({TX(11269), y_93801, TX(11270), y_93801}), Value(0.7), TX(2603), Value(0.5)}; invoke(t217569, NM(570), SITE(139597), t217570, uint32_t(4)); }); });
}
}
(void)({ const Value t217571 = P15_93790; ({ const Value t217572[] = {A3_93797, Value(0.45), TX(2576), Value(0.7)}; invoke(t217571, NM(204), SITE(139598), t217572, uint32_t(4)); }); });
(void)({ const Value t217573 = P15_93790; ({ const Value t217574[] = {C6_93798, Value(0.45), TX(2576), Value(0.7)}; invoke(t217573, NM(570), SITE(139599), t217574, uint32_t(4)); }); });
(void)({ const Value t217575 = P15_93790; ({ const Value t217576[] = {({ const Value t217577[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4235, undefined, t217577, uint32_t(5)); }), TX(242)}; invoke(t217575, NM(202), SITE(139600), t217576, uint32_t(2)); }); });
(void)({ const Value t217578 = P15_93790; ({ const Value t217579[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t217578, NM(631), SITE(139601), t217579, uint32_t(4)); }); });
Value U2_93799 = ({ const Value t217580[] = {TX(11271)}; call(G.sym_4232, undefined, t217580, uint32_t(1)); });
(void)({ const Value t217581 = P15_93790; ({ const Value t217582[] = {U2_93799, TX(2581)}; invoke(t217581, NM(202), SITE(139602), t217582, uint32_t(2)); }); });
(void)({ const Value t217583 = P15_93790; ({ const Value t217584[] = {U2_93799, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t217583, NM(266), SITE(139603), t217584, uint32_t(4)); }); });
(void)({ const Value t217585 = P15_93790; ({ const Value t217586[] = {TX(11272), TX(242)}; invoke(t217585, NM(202), SITE(139604), t217586, uint32_t(2)); }); });
(void)({ const Value t217587 = P15_93790; ({ const Value t217588[] = {TX(11273), Value(0.4), TX(2576), Value(0.5)}; invoke(t217587, NM(570), SITE(139605), t217588, uint32_t(4)); }); });
return undefined;
}
// function 130869
Value w15930(const Call& c) { (void)c;     Value __94088 = c[0]; Value x_94089 = c[1]; Value y_94090 = c[2]; 
return glue({Value((-num(x_94089))), TX(1), y_94090});
}
// rear 131203
Value w15950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94186 = c[0]; 
(void)({ const Value t219997 = P15_94186; ({ const Value t219998[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t219997, NM(719), SITE(140559), t219998, uint32_t(3)); }); });
(void)({ const Value t219999[] = {P15_94186, ({ const Value t220000[] = {G.S25_4284}; call(G.hull5_4264, undefined, t220000, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2146), {Value(0.3)})}; call(G.shell3_4268, undefined, t219999, uint32_t(5)); });
(void)({ const Value t220001[] = {P15_94186, ({ const Value t220002[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_4264, undefined, t220002, uint32_t(1)); }), ({ const Value t220003[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4264, undefined, t220003, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane8_4269, undefined, t220001, uint32_t(5)); });
(void)({ const Value t220004 = P15_94186; ({ const Value t220005[] = {TX(11784), TX(242)}; invoke(t220004, NM(202), SITE(140560), t220005, uint32_t(2)); }); });
(void)({ const Value t220006 = P15_94186; ({ const Value t220007[] = {TX(11785), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t220006, NM(204), SITE(140561), t220007, uint32_t(4)); }); });
Value lidd_94187 = ({ const Value t220008[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4264, undefined, t220008, uint32_t(1)); });
(void)({ const Value t220009 = P15_94186; ({ const Value t220010[] = {({ const Value t220011[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4264, undefined, t220011, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.6), TX(289), Value(0.55)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t220009, NM(266), SITE(140562), t220010, uint32_t(4)); }); });
(void)({ const Value t220012 = P15_94186; ({ const Value t220013[] = {TX(11786), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(1.0), TX(356), Value(0.55)})})}; invoke(t220012, NM(266), SITE(140563), t220013, uint32_t(4)); }); });
(void)({ const Value t220014 = P15_94186; ({ const Value t220015[] = {TX(11787), Value(0.4), TX(2576), Value(0.4)}; invoke(t220014, NM(204), SITE(140564), t220015, uint32_t(4)); }); });
(void)({ const Value t220016 = P15_94186; ({ const Value t220017[] = {TX(362), ({ const Value t220018[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_4266, undefined, t220018, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t220016, NM(287), SITE(140565), t220017, uint32_t(3)); }); });
(void)({ const Value t220019 = P15_94186; ({ const Value t220020[] = {lidd_94187, Value(0.55), TX(2576), Value(0.85)}; invoke(t220019, NM(204), SITE(140566), t220020, uint32_t(4)); }); });
(void)({ const Value t220021 = P15_94186; ({ const Value t220022[] = {TX(11788), Value(0.55), TX(2576), Value(0.8)}; invoke(t220021, NM(570), SITE(140567), t220022, uint32_t(4)); }); });
(void)({ const Value t220023 = P15_94186; ({ const Value t220024[] = {({ const Value t220025[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_4267, undefined, t220025, uint32_t(3)); }), TX(242)}; invoke(t220023, NM(202), SITE(140568), t220024, uint32_t(2)); }); });
(void)({ const Value t220026 = P15_94186; ({ const Value t220027[] = {({ const Value t220028[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_4267, undefined, t220028, uint32_t(3)); }), TX(363)}; invoke(t220026, NM(202), SITE(140569), t220027, uint32_t(2)); }); });
(void)({ const Value t220029 = P15_94186; ({ const Value t220030[] = {({ const Value t220031[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_4267, undefined, t220031, uint32_t(3)); }), TX(242)}; invoke(t220029, NM(127), SITE(140570), t220030, uint32_t(2)); }); });
(void)({ const Value t220032 = P15_94186; ({ const Value t220033[] = {TX(47), ({ const Value t220034[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4267, undefined, t220034, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t220032, NM(287), SITE(140571), t220033, uint32_t(3)); }); });
(void)({ const Value t220035 = P15_94186; ({ const Value t220036[] = {({ const Value t220037[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_4267, undefined, t220037, uint32_t(3)); }), TX(242)}; invoke(t220035, NM(127), SITE(140572), t220036, uint32_t(2)); }); });
(void)({ const Value t220038 = P15_94186; ({ const Value t220039[] = {TX(192), ({ const Value t220040[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4267, undefined, t220040, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t220038, NM(287), SITE(140573), t220039, uint32_t(3)); }); });
if (!truthy(({ const Value t220041[] = {P15_94186, TX(192)}; call(G.on2_4270, undefined, t220041, uint32_t(2)); }))) {
{
(void)({ const Value t220042 = P15_94186; ({ const Value t220043[] = {({ const Value t220044[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4267, undefined, t220044, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t220042, NM(1869), SITE(140574), t220043, uint32_t(4)); }); });
(void)({ const Value t220045 = P15_94186; ({ const Value t220046[] = {({ const Value t220047[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_4267, undefined, t220047, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t220045, NM(127), SITE(140575), t220046, uint32_t(2)); }); });
(void)({ const Value t220048 = P15_94186; ({ const Value t220049[] = {({ const Value t220050[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_4267, undefined, t220050, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t220048, NM(570), SITE(140576), t220049, uint32_t(4)); }); });
(void)({ const Value t220051 = P15_94186; ({ const Value t220052[] = {({ const Value t220053[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4267, undefined, t220053, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t220051, NM(1869), SITE(140577), t220052, uint32_t(4)); }); });
}
}
(void)({ const Value t220054 = P15_94186; ({ const Value t220055[] = {({ const Value t220056[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_4267, undefined, t220056, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t220054, NM(127), SITE(140578), t220055, uint32_t(2)); }); });
(void)({ const Value t220057 = P15_94186; ({ const Value t220058[] = {TX(1937), ({ const Value t220059[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_4267, undefined, t220059, uint32_t(3)); })}; invoke(t220057, NM(287), SITE(140579), t220058, uint32_t(2)); }); });
(void)({ const Value t220060 = P15_94186; ({ const Value t220061[] = {TX(11789), TX(263), Value(0.35)}; invoke(t220060, NM(127), SITE(140580), t220061, uint32_t(3)); }); });
(void)({ const Value t220062 = P15_94186; ({ const Value t220063[] = {TX(11790), TX(263), Value(0.3)}; invoke(t220062, NM(127), SITE(140581), t220063, uint32_t(3)); }); });
(void)({ const Value t220064 = P15_94186; ({ const Value t220065[] = {({ const Value t220066[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_4264, undefined, t220066, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.3), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t220064, NM(266), SITE(140582), t220065, uint32_t(4)); }); });
(void)({ const Value t220067 = P15_94186; ({ const Value t220068[] = {({ const Value t220069[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_4264, undefined, t220069, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.85), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.5)})})}; invoke(t220067, NM(266), SITE(140583), t220068, uint32_t(4)); }); });
(void)({ const Value t220070 = P15_94186; ({ const Value t220071[] = {TX(11791), Value(0.4), TX(2576), Value(0.45)}; invoke(t220070, NM(204), SITE(140584), t220071, uint32_t(4)); }); });
(void)({ const Value t220072 = P15_94186; ({ const Value t220073[] = {TX(11792), TX(242)}; invoke(t220072, NM(202), SITE(140585), t220073, uint32_t(2)); }); });
(void)({ const Value t220074[] = {P15_94186, TX(2595), ({ const Value t220075[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4266, undefined, t220075, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_4273, undefined, t220074, uint32_t(4)); });
(void)({ const Value t220076 = P15_94186; ({ const Value t220077[] = {({ const Value t220078[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4266, undefined, t220078, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t220076, NM(202), SITE(140586), t220077, uint32_t(2)); }); });
(void)({ const Value t220079 = P15_94186; ({ const Value t220080[] = {({ const Value t220081[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4266, undefined, t220081, uint32_t(5)); }), Value(0.35), TX(242), Value(0.55)}; invoke(t220079, NM(204), SITE(140587), t220080, uint32_t(4)); }); });
{ double x_94189 = 23.0;
for (; (x_94189 < 36.0); (void)(x_94189 = (x_94189 + 1.9))) {
(void)({ const Value t220083 = P15_94186; ({ const Value t220084[] = {glue({TX(260), Value(x_94189), TX(11793), Value(x_94189), TX(11794)}), Value(0.2), TX(242), Value(0.3)}; invoke(t220083, NM(570), SITE(140588), t220084, uint32_t(4)); }); });
} }
for (Walk t220085(listed({Value(44.7), Value(46.4), Value(48.1)})); t220085.next();) { Value y_94190 = t220085.now();
(void)({ const Value t220086 = P15_94186; ({ const Value t220087[] = {glue({TX(11795), y_94190, TX(11796), y_94190}), Value(0.2), TX(242), Value(0.3)}; invoke(t220086, NM(570), SITE(140589), t220087, uint32_t(4)); }); });
}
(void)({ const Value t220088 = P15_94186; ({ const Value t220089[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t220088, NM(631), SITE(140590), t220089, uint32_t(4)); }); });
Value du_94188 = TX(11797);
(void)({ const Value t220090 = P15_94186; ({ const Value t220091[] = {TX(11798), TX(242)}; invoke(t220090, NM(202), SITE(140591), t220091, uint32_t(2)); }); });
(void)({ const Value t220092 = P15_94186; ({ const Value t220093[] = {du_94188, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220092, NM(202), SITE(140592), t220093, uint32_t(2)); }); });
(void)({ const Value t220094 = P15_94186; ({ const Value t220095[] = {du_94188, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(0.35), TX(242), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t220094, NM(266), SITE(140593), t220095, uint32_t(4)); }); });
(void)({ const Value t220096 = P15_94186; ({ const Value t220097[] = {TX(11799), TX(242)}; invoke(t220096, NM(202), SITE(140594), t220097, uint32_t(2)); }); });
(void)({ const Value t220098 = P15_94186; ({ const Value t220099[] = {TX(11800), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t220098, NM(127), SITE(140595), t220099, uint32_t(2)); }); });
(void)({ const Value t220100 = P15_94186; ({ const Value t220101[] = {TX(11801), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t220100, NM(570), SITE(140596), t220101, uint32_t(4)); }); });
(void)({ const Value t220102 = P15_94186; ({ const Value t220103[] = {TX(11802), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t220102, NM(202), SITE(140597), t220103, uint32_t(2)); }); });
(void)({ const Value t220104 = P15_94186; ({ const Value t220105[] = {TX(11803), TX(387)}; invoke(t220104, NM(127), SITE(140598), t220105, uint32_t(2)); }); });
(void)({ const Value t220106 = P15_94186; ({ const Value t220107[] = {TX(11803), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.6), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t220106, NM(1869), SITE(140599), t220107, uint32_t(4)); }); });
(void)({ const Value t220108 = P15_94186; ({ const Value t220109[] = {TX(11804), Value(0.5), TX(2576), Value(0.8)}; invoke(t220108, NM(570), SITE(140600), t220109, uint32_t(4)); }); });
(void)({ const Value t220110 = P15_94186; ({ const Value t220111[] = {TX(11805), TX(242)}; invoke(t220110, NM(202), SITE(140601), t220111, uint32_t(2)); }); });
for (Walk t220112(listed({Value((-48.0)), Value((-38.4))})); t220112.next();) { Value x_94191 = t220112.now();
{
(void)({ const Value t220113 = P15_94186; ({ const Value t220114[] = {x_94191, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t220113, NM(898), SITE(140602), t220114, uint32_t(5)); }); });
(void)({ const Value t220115 = P15_94186; ({ const Value t220116[] = {({ const Value t220117[] = {x_94191, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_4267, undefined, t220117, uint32_t(4)); }), Value(0.6), TX(363), Value(0.7)}; invoke(t220115, NM(204), SITE(140603), t220116, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_94186, NM(143), SITE(140604)), NM(1120), SITE(140605)))) {
{
(void)({ const Value t220118 = P15_94186; ({ const Value t220119[] = {TX(11806), TX(387)}; invoke(t220118, NM(127), SITE(140606), t220119, uint32_t(2)); }); });
(void)({ const Value t220120 = P15_94186; ({ const Value t220121[] = {TX(11806), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.8), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t220120, NM(1869), SITE(140607), t220121, uint32_t(4)); }); });
(void)({ const Value t220122 = P15_94186; ({ const Value t220123[] = {TX(11807), Value(0.4), TX(2576), Value(0.7)}; invoke(t220122, NM(570), SITE(140608), t220123, uint32_t(4)); }); });
(void)({ const Value t220124 = P15_94186; ({ const Value t220125[] = {TX(11808), TX(356)}; invoke(t220124, NM(202), SITE(140609), t220125, uint32_t(2)); }); });
(void)({ const Value t220126 = P15_94186; ({ const Value t220127[] = {TX(11809), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(0.45), TX(387), Value(0.8)}), listed({Value(1.0), TX(356), Value(0.7)})})}; invoke(t220126, NM(266), SITE(140610), t220127, uint32_t(4)); }); });
(void)({ const Value t220128 = P15_94186; ({ const Value t220129[] = {TX(11810), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t220128, NM(266), SITE(140611), t220129, uint32_t(4)); }); });
(void)({ const Value t220130 = P15_94186; ({ const Value t220131[] = {TX(11811), Value(0.4), TX(2576), Value(0.8)}; invoke(t220130, NM(204), SITE(140612), t220131, uint32_t(4)); }); });
Value pl_94192 = TX(11812);
(void)({ const Value t220132 = P15_94186; ({ const Value t220133[] = {pl_94192, TX(387)}; invoke(t220132, NM(127), SITE(140613), t220133, uint32_t(2)); }); });
(void)({ const Value t220134 = P15_94186; ({ const Value t220135[] = {pl_94192, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t220134, NM(1869), SITE(140614), t220135, uint32_t(4)); }); });
(void)({ const Value t220136 = P15_94186; ({ const Value t220137[] = {pl_94192, Value(0.4), TX(2576), Value(0.7)}; invoke(t220136, NM(570), SITE(140615), t220137, uint32_t(4)); }); });
}
}
return undefined;
}
// function 136190
Value w16141(const Call& c) { (void)c;     Value q2_95474 = c[0]; 
return element(q2_95474, 1.0);
}
// car 137250
Value w16300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96187 = c[0]; 
(void)({ const Value t230470 = ({ const Value t230469 = self; Value t230468 = get(t230469, NM(1431), SITE(144581)); if (!truthy(t230468)) { t230468 = Value(array()); set(t230469, NM(1431), t230468, SITE(144582)); } t230468; }); ({ const Value t230471[] = {q2_96187}; invoke(t230470, NM(2), SITE(144583), t230471, uint32_t(1)); }); });
return undefined;
}
// function 138321
Value w16420(const Call& c) { (void)c;   const Value eye4_96792 = c.fn->held_()[0];  Value v_96794 = c[0]; Value i_96795 = c[1]; 
return Value((num(v_96794) - num(element(eye4_96792, i_96795))));
}
// P15 139532
Value f16488(Value x_97256, Value y_97257, Value z_97258, Value q2_97242, Value M7_97245) { 
return listed({({ Value t233360 = ({ Value t233359 = ({ Value t233358 = get(q2_97242, NM(7), SITE(147140)); add(t233358, Value((num(element(M7_97245, 0.0)) * num(x_97256)))); }); add(t233359, Value((num(element(M7_97245, 4.0)) * num(y_97257)))); }); add(t233360, Value((num(element(M7_97245, 8.0)) * num(z_97258)))); }), ({ Value t233363 = ({ Value t233362 = ({ Value t233361 = get(q2_97242, NM(8), SITE(147141)); add(t233361, Value((num(element(M7_97245, 1.0)) * num(x_97256)))); }); add(t233362, Value((num(element(M7_97245, 5.0)) * num(y_97257)))); }); add(t233363, Value((num(element(M7_97245, 9.0)) * num(z_97258)))); }), ({ Value t233366 = ({ Value t233365 = ({ Value t233364 = get(q2_97242, NM(139), SITE(147142)); add(t233364, Value((num(element(M7_97245, 2.0)) * num(x_97256)))); }); add(t233365, Value((num(element(M7_97245, 6.0)) * num(y_97257)))); }); add(t233366, Value((num(element(M7_97245, 10.0)) * num(z_97258)))); })});
}
Value w16488(const Call& c) { (void)c; const Value q2_97242 = c.fn->held_()[0]; const Value M7_97245 = c.fn->held_()[1]; return Value(f16488(c[0], c[1], c[2], q2_97242, M7_97245)); }
// function 139629
Value w16499(const Call& c) { Globals& G = *now_; (void)c;   const Value l_97314 = c.fn->held_()[0]; const Value q3_97331 = c.fn->held_()[1]; const Value L3_97302 = c.fn->held_()[2];  Value c2_97332 = c[0]; Value i_97333 = c[1]; 
return ({ const Value t233504 = l_97314; ({ const Value t233505[] = {listed({add(({ Value t233506 = element(get(q3_97331, NM(57), SITE(147253)), 0.0); add(t233506, (truthy(get(q3_97331, NM(553), SITE(147254))) ? TX(5863) : TX(290))); }), i_97333), Value(({ double t233508 = ({ Value t233507 = get(q3_97331, NM(146), SITE(147255)); (num(t233507) / num(lengthOf(get(q3_97331, NM(1310), SITE(147256)), SITE(147257)))); }); (t233508 / G.MOST17_4518); })), (truthy(get(q3_97331, NM(553), SITE(147260))) ? listed({Value(56.0), get(q3_97331, NM(455), SITE(147258)), Value(56.0)}) : listed({Value(56.0), get(q3_97331, NM(455), SITE(147259)), Value(56.0)})), Value((truthy(get(q3_97331, NM(553), SITE(147262))) ? (equal(get(q3_97331, NM(57), SITE(147261)), TX(1703)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_97331, NM(198), SITE(147263)), Value((equal(get(q3_97331, NM(57), SITE(147264)), TX(1702)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t233509 = L3_97302; ({ const Value t233510[] = {c2_97332}; invoke(t233509, NM(297), SITE(147265), t233510, uint32_t(1)); }); }), Value((equal(get(q3_97331, NM(57), SITE(147266)), TX(1702)) ? 0.5 : 0.95)), Value((truthy(get(q3_97331, NM(553), SITE(147267))) ? 1.3 : 1.6)), Value((equal(get(q3_97331, NM(57), SITE(147268)), TX(1702)) ? 0.0 : 1.0)), q3_97331})}; invoke(t233504, NM(2), SITE(147269), t233505, uint32_t(1)); }); });
}
// constructor 139679
Value w16500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233512 = ({ const Value t233511[] = {Value(60000.0)}; construct(global(NM(540), SITE(147270)), t233511, uint32_t(1)); }); set(self, NM(126), t233512, SITE(147271)); t233512; });
(void)({ const double t233513 = 0.0; set(self, NM(146), Value(t233513), SITE(147272)); t233513; });
(void)({ const Value t233514 = construct(global(NM(423), SITE(147273)), nullptr, uint32_t(0)); set(self, NM(572), t233514, SITE(147274)); t233514; });
return self;
}
// facing 141018
Value w16621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98026 = c[0]; Value turn6_98027 = c[1]; Value who3_98028 = c[2]; 
double c2_98029 = ({ double t235516 = std::fabs(({ double t235511 = ({ Value t235509 = element(turn6_98027, 8.0); (num(t235509) * num(element(at15_98026, 0.0))); }); (t235511 + ({ Value t235510 = element(turn6_98027, 10.0); (num(t235510) * num(element(at15_98026, 2.0))); })); })); (t235516 / ({ const double t235515 = ({ double t235514 = ({ Value t235512 = element(turn6_98027, 8.0); Jhypot(num(t235512), num(element(turn6_98027, 10.0))); }); (t235514 * ({ Value t235513 = element(at15_98026, 0.0); Jhypot(num(t235513), num(element(at15_98026, 2.0))); })); }); truthy(t235515) ? t235515 : 1.0; })); });
if (!truthy(who3_98028)) {
return Value(((c2_98029 > 0.79) ? 1.0 : 0.0));
}
Value t_98030 = ({ const Value t235517 = get(get(self, NM(1121), SITE(148978)), NM(154), SITE(148979)); truthy(t235517) ? t235517 : Value(0.0); }); Value w_98031 = ({ const Value t235519 = who3_98028; Value t235518 = get(t235519, NM(3412), SITE(148980)); if (!truthy(t235518)) { t235518 = made(SHAPE(2242), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t235519, NM(3412), t235518, SITE(148981)); } t235518; }); double d_98032 = (num(t_98030) - num(get(w_98031, NM(153), SITE(148982))));
if (((d_98032 < 0.0) || (d_98032 > 0.6))) {
{
(void)({ const double t235520 = ((c2_98029 > 0.79) ? 1.0 : 0.0); set(w_98031, NM(534), Value(t235520), SITE(148983)); t235520; });
(void)({ const double t235521 = (-9.0); set(w_98031, NM(54), Value(t235521), SITE(148984)); t235521; });
}
} else {
if (truthy(d_98032)) {
{
Value to2_98033 = ((c2_98029 > 0.87) ? Value(1.0) : ((c2_98029 < 0.7) ? Value(0.0) : get(w_98031, NM(534), SITE(148985))));
if ((!equal(to2_98033, get(w_98031, NM(534), SITE(148986))) && (((((num(t_98030) - num(get(w_98031, NM(54), SITE(148987)))) > 1.2) || less(t_98030, get(w_98031, NM(54), SITE(148988)), 0)) || (c2_98029 > 0.96)) || (c2_98029 < 0.3)))) {
{
(void)({ const Value t235522 = to2_98033; set(w_98031, NM(534), t235522, SITE(148989)); t235522; });
(void)({ const Value t235523 = t_98030; set(w_98031, NM(54), t235523, SITE(148990)); t235523; });
}
}
}
}
}
(void)({ const Value t235524 = t_98030; set(w_98031, NM(153), t235524, SITE(148991)); t235524; });
return get(w_98031, NM(534), SITE(148992));
}
// far_ 141067
Value w16623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_98054 = c[0]; Value st4_98055 = c[1]; Value dt_98056 = c[2]; Value all6_98057 = c[3]; 
double v_98058 = std::fabs(num(({ const Value t235592 = get(st4_98055, NM(188), SITE(149059)); truthy(t235592) ? t235592 : Value(0.0); }))); Value met_98059 = ({ const Value t235593 = all6_98057; ({ const Value t235594[] = {Value(function(w16624, "", 1, {}, 2))}; invoke(t235593, NM(56), SITE(149060), t235594, uint32_t(1)); }); }); double to2_98060 = ({ double t235597 = ({ Value t235596 = get(K_98054, NM(1351), SITE(149061)); (num(t235596) * num(({ const Value t235595[] = {Value(v_98058), Value(12.0), Value(34.0)}; call(G.ease_259, undefined, t235595, uint32_t(3)); }))); }); (t235597 * (truthy(met_98059) ? 0.5 : 1.0)); }); Value wide4_98061 = add(Value(1.0), ({ const Value t235598[] = {Value(v_98058), Value(30.0), Value(90.0)}; call(G.ease_259, undefined, t235598, uint32_t(3)); }));
(void)({ const Value t235603 = (truthy(({ const Value t235602 = get(st4_98055, NM(553), SITE(149064)); truthy(t235602) ? t235602 : Value(({ Value t235601 = get(self, NM(3474), SITE(149065)); equal(t235601, ({ 0.0; undefined; })); })); })) ? Value(to2_98060) : ({ Value t235600 = get(self, NM(3474), SITE(149062)); add(t235600, Value(({ double t235599 = (to2_98060 - num(get(self, NM(3474), SITE(149063)))); (t235599 * Jmin(1.0, (num(dt_98056) * 2.5))); }))); })); set(self, NM(3474), t235603, SITE(149066)); t235603; });
return (less(get(self, NM(3474), SITE(149069)), Value(0.98), 1) ? wide4_98061 : Value(({ Value t235605 = get(self, NM(3474), SITE(149067)); (num(t235605) * (1.0 + ({ double t235604 = (num(wide4_98061) - 1.0); (t235604 * num(get(self, NM(3474), SITE(149068)))); }))); })));
}
// also 141940
Value w16718(const Call& c) { (void)c;     Value P15_98540 = c[0]; Value near13_98541 = c[1]; Value far7_98542 = c[2]; 
Value b_98543 = ({ const Value t236911 = far7_98542; ({ const Value t236912[] = {TX(13669)}; invoke(t236911, NM(254), SITE(149798), t236912, uint32_t(1)); }); });
(void)({ const Value t236913 = P15_98540; ({ const Value t236914[] = {b_98543, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t236913, NM(202), SITE(149799), t236914, uint32_t(2)); }); });
(void)({ const Value t236915 = P15_98540; ({ const Value t236916[] = {b_98543, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), TX(242), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t236915, NM(266), SITE(149800), t236916, uint32_t(4)); }); });
(void)({ const Value t236917 = P15_98540; ({ const Value t236918[] = {b_98543, Value(0.4), TX(242), Value(0.8)}; invoke(t236917, NM(204), SITE(149801), t236918, uint32_t(4)); }); });
for (Walk t236919(listed({Value(67.0), Value(77.0)})); t236919.next();) { Value u_98544 = t236919.now();
(void)({ const Value t236920 = P15_98540; ({ const Value t236921[] = {({ const Value t236922 = far7_98542; ({ const Value t236923[] = {listed({listed({u_98544, Value((-37.6))}), listed({u_98544, Value((-49.4))})}), Value(false)}; invoke(t236922, NM(254), SITE(149802), t236923, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t236920, NM(204), SITE(149803), t236921, uint32_t(4)); }); });
}
return undefined;
}
// constructor 143042
Value w16801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_98795 = c[0]; Value o_98796 = c[1]; Value f3_98797 = c[2]; 
(void)({ const Value t238248[] = {c2_98795, o_98796}; superCall(self, c.fn, t238248, uint32_t(2), fresh); });
(void)({ const Value t238249 = f3_98797; set(self, NM(313), t238249, SITE(150464)); t238249; });
return self;
}
// scratch 144050
Value w16883(const Call& c) { Globals& G = *now_; (void)c;     Value o_99220 = c[0]; Value u_99221 = c[1]; 
(void)({ const Value t239224[] = {o_99220, Value(G.STAND2_4666), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t239225[] = {u_99221}; call(G.ease9_4649, undefined, t239225, uint32_t(1)); }))))), TX(1086), TX(354)}; call(G.pose2_4682, undefined, t239224, uint32_t(6)); });
(void)({ const Value t239226 = o_99220; const Value t239227 = Value(11.0); const Value t239228 = element(t239226, t239227); const Value t239229 = add(t239228, Value(({ double t239231 = (0.025 * std::sin((num(u_99221) * 19.0))); (t239231 * num(({ const Value t239230[] = {Value(((num(u_99221) * 3.0) - 0.8))}; call(G.ease9_4649, undefined, t239230, uint32_t(1)); }))); }))); put(t239226, t239227, t239229); t239229; });
(void)({ const Value t239232 = o_99220; const Value t239233 = Value(12.0); const Value t239234 = element(t239232, t239233); const Value t239235 = add(t239234, Value((0.02 * std::cos((num(u_99221) * 19.0))))); put(t239232, t239233, t239235); t239235; });
return undefined;
}
// seam 146090
Value w17012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100053 = ({ const Value t242002 = get(self, NM(1160), SITE(153638)); truthy(t242002) ? t242002 : G.FILL2_4645; }); double l_100054 = (equal(element(c2_100053, 0.0), TX(533)) ? (({ double t242013 = ({ double t242009 = (num(({ const Value t242003[] = {({ const Value t242004 = c2_100053; ({ const Value t242005[] = {Value(1.0), Value(3.0)}; invoke(t242004, NM(232), SITE(153640), t242005, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(153639)), undefined, t242003, uint32_t(2)); })) * 0.3); (t242009 + (num(({ const Value t242006[] = {({ const Value t242007 = c2_100053; ({ const Value t242008[] = {Value(3.0), Value(5.0)}; invoke(t242007, NM(232), SITE(153642), t242008, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(153641)), undefined, t242006, uint32_t(2)); })) * 0.59)); }); (t242013 + (num(({ const Value t242010[] = {({ const Value t242011 = c2_100053; ({ const Value t242012[] = {Value(5.0), Value(7.0)}; invoke(t242011, NM(232), SITE(153644), t242012, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(153643)), undefined, t242010, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_100054 < 0.15) ? TX(13879) : TX(2702));
}
// full 147350
Value w17109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t243745 = ({ const Value t243743 = ({ const Value t243742 = ({ const Value t243741 = get(G.CHIP_43, NM(132), SITE(155129)); !truthy(t243741) ? t243741 : Value(less(get(self, NM(164), SITE(155130)), Value(1.0), 3)); }); !truthy(t243742) ? t243742 : Value(!!truthy(get(self, NM(1425), SITE(155131)))); }); !truthy(t243743) ? t243743 : Value(!truthy(get(self, NM(2210), SITE(155132)))); }); !truthy(t243745) ? t243745 : ({ const Value t243744 = self; invoke(t243744, NM(1445), SITE(155133), nullptr, uint32_t(0)); }); });
}
// m3 147707
Value f17159(Value a2_100965, Value b_100966, double e_100963) { 
return add(a2_100965, Value(((num(b_100966) - num(a2_100965)) * e_100963)));
}
// seated 149770
Value w17350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101620 = c[0]; 
return ({ const Value t246950 = get(self, NM(718), SITE(158327)); const Value t246951 = get(c2_101620, NM(696), SITE(158328)); Value t246949 = element(t246950, t246951); if (!truthy(t246949)) { t246949 = made(SHAPE(2352), {Value(({ double t246954 = (less(({ const Value t246952 = self; invoke(t246952, NM(1305), SITE(158329), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t246954 * (0.15 + (0.7 * num(({ const Value t246953 = self; invoke(t246953, NM(1305), SITE(158330), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t246955 = self; invoke(t246955, NM(1305), SITE(158331), nullptr, uint32_t(0)); })))))}); put(t246950, t246951, t246949); } t246949; });
}
// start 149799
Value w17362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101657 = c[0]; 
if (((less(get(self, NM(3693), SITE(158410)), Value(0.5), 1) && !truthy(get(p_101657, NM(3707), SITE(158411)))) && less(get(p_101657, NM(3719), SITE(158412)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2216), SITE(158413)), Value(0.5), 1) && less(get(p_101657, NM(3719), SITE(158414)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t247046 = equal(get(p_101657, NM(3719), SITE(158415)), Value(0.0)); !t247046 ? Value(t247046) : lengthOf(get(self, NM(1396), SITE(158416)), SITE(158417)); }))) {
return undefined;
}
if (truthy(({ const Value t247053 = ({ const Value t247050 = ({ const Value t247047 = get(get(self, NM(577), SITE(158418)), NM(1241), SITE(158419)); !truthy(t247047) ? t247047 : Value(!truthy(get(get(self, NM(577), SITE(158420)), NM(2126), SITE(158421)))); }); !truthy(t247050) ? t247050 : Value(!truthy(({ const Value t247048 = G.SAD_4816; ({ const Value t247049[] = {get(get(p_101657, NM(160), SITE(158422)), NM(2171), SITE(158423))}; invoke(t247048, NM(58), SITE(158424), t247049, uint32_t(1)); }); }))); }); !truthy(t247053) ? t247053 : Value(!truthy(({ const Value t247051 = listed({TX(14113), TX(14115)}); ({ const Value t247052[] = {get(get(p_101657, NM(160), SITE(158425)), NM(2171), SITE(158426))}; invoke(t247051, NM(306), SITE(158427), t247052, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t247057 = ({ const Value t247054 = get(get(p_101657, NM(160), SITE(158428)), NM(696), SITE(158429)); !truthy(t247054) ? t247054 : Value(less(get(p_101657, NM(3719), SITE(158430)), Value(3.0), 0)); }); !truthy(t247057) ? t247057 : ({ const Value t247055 = self; ({ const Value t247056[] = {get(p_101657, NM(160), SITE(158431))}; invoke(t247055, NM(3733), SITE(158432), t247056, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t247061 = ({ const Value t247059 = ({ const Value t247058 = get(self, NM(3734), SITE(158433)); truthy(t247058) ? t247058 : Value(array()); }); ({ const Value t247060[] = {Value(function(w17363, "", 1, {self}, 2))}; invoke(t247059, NM(53), SITE(158434), t247060, uint32_t(1)); }); }); set(self, NM(3734), t247061, SITE(158435)); t247061; });
if ((less(get(p_101657, NM(3719), SITE(158436)), Value(2.0), 0) && ({ Value t247063 = lengthOf(get(self, NM(3734), SITE(158437)), SITE(158438)); less(t247063, ({ Value t247062 = listed({Value(9.0), Value(13.0)}); element(t247062, get(p_101657, NM(3719), SITE(158439))); }), 3); }))) {
return undefined;
}
Value many4_101658 = element(({ Value t247064 = G.KIND12_4814; element(t247064, get(get(p_101657, NM(160), SITE(158440)), NM(2171), SITE(158441))); }), 3.0); Value out10_101659 = Value(array()); bool shock_101660 = less(get(p_101657, NM(3719), SITE(158442)), Value(2.0), 1); Value young2_101661 = Value(function(w17364, "young2", 1, {Value(shock_101660), self}, 2)); Value same_101662 = ({ const Value t247067 = ({ const Value t247065 = get(self, NM(1396), SITE(158443)); ({ const Value t247066[] = {Value(function(w17365, "", 1, {many4_101658}, 2))}; invoke(t247065, NM(53), SITE(158444), t247066, uint32_t(1)); }); }); ({ const Value t247068[] = {Value(function(w17366, "", 2, {}, 2))}; invoke(t247067, NM(68), SITE(158445), t247068, uint32_t(1)); }); });
if (truthy(many4_101658)) {
for (Walk t247069(same_101662); t247069.next();) { Value v2_101669 = t247069.now();
{
if (({ Value t247074 = ({ const Value t247070 = G.SAD_4816; ({ const Value t247071[] = {get(v2_101669, NM(2171), SITE(158446))}; invoke(t247070, NM(58), SITE(158447), t247071, uint32_t(1)); }); }); !equal(t247074, ({ const Value t247072 = G.SAD_4816; ({ const Value t247073[] = {get(get(p_101657, NM(160), SITE(158448)), NM(2171), SITE(158449))}; invoke(t247072, NM(58), SITE(158450), t247073, uint32_t(1)); }); })); })) {
(void)({ const Value t247075 = out10_101659; ({ const Value t247076[] = {listed({v2_101669, Value(0.6)})}; invoke(t247075, NM(2), SITE(158451), t247076, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_101657, NM(2538), SITE(158452))) && ({ Value t247077 = get(v2_101669, NM(3719), SITE(158453)); less(t247077, get(p_101657, NM(3719), SITE(158454)), 0); }))) {
(void)({ const Value t247078 = out10_101659; ({ const Value t247079[] = {listed({v2_101669, Value((({ Value t247080 = get(v2_101669, NM(2171), SITE(158455)); equal(t247080, get(get(p_101657, NM(160), SITE(158456)), NM(2171), SITE(158457))); }) ? 0.95 : 0.7))})}; invoke(t247078, NM(2), SITE(158458), t247079, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t247082 = ({ Value t247081 = lengthOf(same_101662, SITE(158459)); (num(t247081) - num(lengthOf(out10_101659, SITE(158460)))); }); (t247082 >= (truthy(many4_101658) ? 3.0 : 2.0)); })) {
{
Value v2_101670 = ({ const Value t247083 = same_101662; ({ const Value t247084[] = {Value(function(w17367, "", 1, {out10_101659}, 2))}; invoke(t247083, NM(381), SITE(158461), t247084, uint32_t(1)); }); });
if (({ Value t247085 = get(v2_101670, NM(3719), SITE(158462)); less(t247085, get(p_101657, NM(3719), SITE(158463)), 1); })) {
return undefined;
}
(void)({ const Value t247086 = out10_101659; ({ const Value t247087[] = {listed({v2_101670, Value(0.5)})}; invoke(t247086, NM(2), SITE(158464), t247087, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t247088 = out10_101659; ({ const Value t247089[] = {Value(function(w17369, "", 1, {young2_101661}, 2))}; invoke(t247088, NM(56), SITE(158465), t247089, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t247092 = get(p_101657, NM(2538), SITE(158466)); truthy(t247092) ? t247092 : Value(less(({ const Value t247091 = add(({ const Value t247090 = get(p_101657, NM(1678), SITE(158467)); truthy(t247090) ? t247090 : Value(0.0); }), Value(1.0)); set(p_101657, NM(1678), t247091, SITE(158468)); t247091; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t247093 = add(get(self, NM(153), SITE(158469)), Value(0.7)); set(p_101657, NM(54), t247093, SITE(158470)); t247093; });
(void)({ const Value t247094 = get(self, NM(474), SITE(158471)); ({ const Value t247095[] = {p_101657}; invoke(t247094, NM(2), SITE(158472), t247095, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t247096(out10_101659); t247096.next();) { const Value t247097 = listOf(t247096.now()); Value v2_101674 = element(t247097, 0.0); Value f3_101675 = element(t247097, 1.0);
(void)({ const Value t247098 = self; ({ const Value t247099[] = {v2_101674, f3_101675}; invoke(t247098, NM(1057), SITE(158473), t247099, uint32_t(2)); }); });
}
Value v_101663 = made(SHAPE(2354), {get(get(p_101657, NM(160), SITE(158474)), NM(50), SITE(158475)), get(get(p_101657, NM(160), SITE(158476)), NM(2171), SITE(158477)), get(p_101657, NM(3719), SITE(158478)), many4_101658, get(self, NM(153), SITE(158479)), ({ Value t247102 = get(self, NM(153), SITE(158480)); add(t247102, Value(({ double t247101 = ({ Value t247100 = get(get(p_101657, NM(160), SITE(158481)), NM(59), SITE(158482)); (num(t247100) / num(get(p_101657, NM(1627), SITE(158483)))); }); Jmin(t247101, num(get(p_101657, NM(1058), SITE(158484)))); }))); }), p_101657});
(void)({ const Value t247103 = get(self, NM(1396), SITE(158485)); ({ const Value t247104[] = {v_101663}; invoke(t247103, NM(2), SITE(158486), t247104, uint32_t(1)); }); });
(void)({ const Value t247105 = get(self, NM(3734), SITE(158487)); ({ const Value t247106[] = {get(self, NM(153), SITE(158488))}; invoke(t247105, NM(2), SITE(158489), t247106, uint32_t(1)); }); });
(void)({ Value t247108 = get(self, NM(3690), SITE(158491)); Value t247109 = get(v_101663, NM(50), SITE(158492)); ({ const Value t247107 = get(self, NM(153), SITE(158490)); put(t247108, t247109, t247107); t247107; }); });
if (truthy(get(get(p_101657, NM(160), SITE(158493)), NM(696), SITE(158494)))) {
{
(void)({ const Value t247110 = get(self, NM(3691), SITE(158495)); ({ const Value t247111[] = {get(self, NM(153), SITE(158496))}; invoke(t247110, NM(2), SITE(158497), t247111, uint32_t(1)); }); });
(void)({ Value t247113 = get(self, NM(2117), SITE(158499)); Value t247114 = get(get(p_101657, NM(160), SITE(158500)), NM(1108), SITE(158501)); ({ const Value t247112 = get(self, NM(153), SITE(158498)); put(t247113, t247114, t247112); t247112; }); });
}
}
(void)({ Value t247116; t247116 = ({ const Value t247117 = self; const Value t247118 = get(t247117, NM(1993), SITE(158502)); if (t247118.none()) goto L247115; ({ const Value t247119[] = {made(SHAPE(2355), {get(self, NM(153), SITE(158503)), get(self, NM(362), SITE(158504)), get(v_101663, NM(50), SITE(158505)), get(v_101663, NM(2171), SITE(158506)), get(v_101663, NM(3719), SITE(158507)), get(get(p_101657, NM(160), SITE(158508)), NM(198), SITE(158509)), get(get(p_101657, NM(160), SITE(158510)), NM(595), SITE(158511)), Value(({ Value t247120 = get(v_101663, NM(534), SITE(158512)); (num(t247120) - num(get(v_101663, NM(131), SITE(158513)))); })), get(p_101657, NM(1049), SITE(158514)), get(self, NM(2713), SITE(158515)), get(self, NM(3693), SITE(158516)), get(self, NM(2216), SITE(158517)), get(p_101657, NM(2538), SITE(158518)), get(get(p_101657, NM(160), SITE(158519)), NM(696), SITE(158520)), get(get(p_101657, NM(160), SITE(158521)), NM(1108), SITE(158522)), get(p_101657, NM(896), SITE(158523)), get(p_101657, NM(363), SITE(158524))})}; call(t247118, t247117, t247119, uint32_t(1)); }); }); L247115: t247116; });
(void)({ const Value t247121 = self; ({ const Value t247122[] = {v_101663}; invoke(t247121, NM(2194), SITE(158525), t247122, uint32_t(1)); }); });
return undefined;
}
// function 149813
Value w17367(const Call& c) { (void)c;   const Value out10_101659 = c.fn->held_()[0];  Value v3_101671 = c[0]; 
return Value(!truthy(({ const Value t247127 = out10_101659; ({ const Value t247128[] = {Value(function(w17368, "", 1, {v3_101671}, 2))}; invoke(t247127, NM(56), SITE(158534), t247128, uint32_t(1)); }); })));
}
// function 149873
Value w17377(const Call& c) { (void)c;     const Value t247202 = listOf(c[0]); Value id_101693 = element(t247202, 0.0); Value group8_101694 = element(t247202, 1.0); Value size2_101695 = element(t247202, 2.0); Value wild3_101696 = element(t247202, 3.0); Value len2_101697 = element(t247202, 4.0); Value kB_101698 = element(t247202, 5.0); Value loop2_101699 = element(t247202, 6.0); Value who3_101700 = element(t247202, 7.0); Value say6_101701 = element(t247202, 8.0); 
return made(SHAPE(2357), {id_101693, group8_101694, size2_101695, wild3_101696, len2_101697, kB_101698, loop2_101699, who3_101700, say6_101701});
}
// function 150193
Value w17444(const Call& c) { (void)c;     Value e_101842 = c[0]; 
return Value((({ double t247891 = ({ double t247888 = ({ bool t247886 = (less(get(e_101842, NM(203), SITE(159152)), Value(900.0), 1) && less(get(e_101842, NM(203), SITE(159153)), Value(1950.0), 0)); (double(t247886) * num(({ const Value t247884 = e_101842; ({ const Value t247885[] = {TX(1934)}; invoke(t247884, NM(54), SITE(159154), t247885, uint32_t(1)); }); }))); }); (t247888 * num(({ Value t247887 = get(e_101842, NM(3773), SITE(159155)); add(t247887, get(e_101842, NM(3774), SITE(159156))); }))); }); (t247891 * num(add(Value(0.3), ({ const Value t247889 = e_101842; ({ const Value t247890[] = {Value(250.0), Value(125.0)}; invoke(t247889, NM(422), SITE(159157), t247890, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150374
Value w17612(const Call& c) { Globals& G = *now_; (void)c;     Value e_102013 = c[0]; 
return ({ const Value t249033[] = {get(e_102013, NM(135), SITE(159698)), Value(2.0), Value(6.0)}; call(G.up3_4828, undefined, t249033, uint32_t(3)); });
}
// function 150466
Value w17647(const Call& c) { (void)c;     Value e_102053 = c[0]; 
return Value(({ double t249175 = ({ double t249174 = ({ double t249171 = (num(({ const Value t249167 = e_102053; ({ const Value t249168[] = {TX(239), TX(1882), TX(14143), TX(61), TX(1934)}; invoke(t249167, NM(54), SITE(159748), t249168, uint32_t(5)); }); })) * 0.35); (t249171 + (0.9 * num(({ const Value t249169 = e_102053; ({ const Value t249170[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t249169, NM(422), SITE(159749), t249170, uint32_t(3)); }); })))); }); (t249174 * num(({ const Value t249172 = e_102053; ({ const Value t249173[] = {Value((-4.0)), Value(1.0)}; invoke(t249172, NM(405), SITE(159750), t249173, uint32_t(2)); }); }))); }); (t249175 * double(less(get(e_102053, NM(203), SITE(159751)), Value(1700.0), 0))); }));
}
// function 150524
Value w17702(const Call& c) { (void)c;     Value e_102108 = c[0]; 
return Value((({ Value t249561 = ({ Value t249557 = get(e_102108, NM(352), SITE(159958)); add(t249557, Value((0.5 * num(get(e_102108, NM(3773), SITE(159959)))))); }); (num(t249561) * num(({ Value t249560 = ({ const Value t249558 = e_102108; ({ const Value t249559[] = {TX(97), TX(1982)}; invoke(t249558, NM(54), SITE(159960), t249559, uint32_t(2)); }); }); add(t249560, Value((0.5 * double(equal(get(e_102108, NM(404), SITE(159961)), TX(14159)))))); }))); }) * 0.55));
}
// function 150544
Value w17721(const Call& c) { (void)c;     Value e_102127 = c[0]; 
return Value((({ Value t249668 = ({ const Value t249664 = e_102127; ({ const Value t249665[] = {TX(214), TX(61), TX(3405), TX(233)}; invoke(t249664, NM(54), SITE(160028), t249665, uint32_t(4)); }); }); (num(t249668) * ({ double t249667 = ({ double t249666 = (0.9 * num(get(e_102127, NM(293), SITE(160029)))); (t249666 + (0.7 * num(get(e_102127, NM(3774), SITE(160030))))); }); (t249667 + (0.25 * num(get(e_102127, NM(352), SITE(160031))))); })); }) * 0.8));
}
// function 150586
Value w17772(const Call& c) { Globals& G = *now_; (void)c;     Value e_102178 = c[0]; 
return Value(({ double t250053 = ({ double t250051 = ({ Value t250048 = ({ Value t250045 = ({ Value t250043 = get(e_102178, NM(352), SITE(160232)); add(t250043, Value((0.8 * num(get(e_102178, NM(3774), SITE(160233)))))); }); add(t250045, Value((truthy(({ const Value t250044 = get(e_102178, NM(1365), SITE(160235)); truthy(t250044) ? t250044 : Value(less(get(e_102178, NM(134), SITE(160236)), Value(0.1), 1)); })) ? (0.5 * num(get(e_102178, NM(293), SITE(160234)))) : 0.0))); }); (num(t250048) * num(({ const Value t250046 = e_102178; ({ const Value t250047[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t250046, NM(422), SITE(160237), t250047, uint32_t(3)); }); }))); }); (t250051 * num(({ const Value t250049 = e_102178; ({ const Value t250050[] = {TX(3405)}; invoke(t250049, NM(54), SITE(160238), t250050, uint32_t(1)); }); }))); }); (t250053 * num(({ const Value t250052[] = {get(e_102178, NM(135), SITE(160239)), Value(9.0), Value(15.0)}; call(G.up4_4850, undefined, t250052, uint32_t(3)); }))); }));
}
// drone 151113
Value w17847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102445 = c[0]; Value k_102446 = c[1]; Value x_102447 = c[2]; Value z_102448 = c[3]; Value L3_102449 = c[4]; Value t251061 = c[5]; if (t251061.undef()) t251061 = Value(1.0); Value on13_102450 = t251061; Value t251062 = c[6]; if (t251062.undef()) t251062 = Value(object()); Value more8_102451 = t251062; 
Value T5_102452 = (equal(k_102446, TX(3852)) ? listed({TX(3852)}) : ({ const Value t251063 = self; ({ const Value t251064[] = {k_102446}; invoke(t251063, NM(3801), SITE(161152), t251064, uint32_t(1)); }); }));
if ((less(on13_102450, Value(0.02), 2) || !truthy(lengthOf(T5_102452, SITE(161153))))) {
return ({ ({ const Value t251065 = get(self, NM(3777), SITE(161154)); ({ const Value t251066[] = {id_102445}; invoke(t251065, NM(528), SITE(161155), t251066, uint32_t(1)); }); }); undefined; });
}
double spl_102453 = ({ Value t251071 = ({ const Value t251067 = get(more8_102451, NM(13), SITE(161156)); !t251067.none() ? t251067 : Value(99.0); }); Jmin(num(t251071), num(add(({ const Value t251068 = self; ({ const Value t251069[] = {L3_102449, x_102447, z_102448, ({ const Value t251070 = get(more8_102451, NM(203), SITE(161157)); truthy(t251070) ? t251070 : Value(6.0); })}; invoke(t251068, NM(3800), SITE(161158), t251069, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_102450))))))); });
if ((spl_102453 < 17.0)) {
return ({ ({ const Value t251072 = get(self, NM(3777), SITE(161159)); ({ const Value t251073[] = {id_102445}; invoke(t251072, NM(528), SITE(161160), t251073, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t251074 = get(self, NM(709), SITE(161161)); ({ const Value t251075[] = {id_102445}; invoke(t251074, NM(241), SITE(161162), t251075, uint32_t(1)); }); });
Value d_102454 = ({ const Value t251076 = get(self, NM(3777), SITE(161163)); ({ const Value t251077[] = {id_102445}; invoke(t251076, NM(197), SITE(161164), t251077, uint32_t(1)); }); });
if (truthy(d_102454)) {
(void)({ const Value t251078 = global(NM(51), SITE(161165)); ({ const Value t251079[] = {d_102454, made(SHAPE(2380), {x_102447, z_102448, Value(spl_102453), ({ const Value t251080 = get(more8_102451, NM(2716), SITE(161166)); truthy(t251080) ? t251080 : Value(0.0); }), ({ const Value t251081 = get(more8_102451, NM(326), SITE(161167)); truthy(t251081) ? t251081 : Value(0.0); })})}; invoke(t251078, NM(454), SITE(161168), t251079, uint32_t(2)); }); });
} else {
(void)({ const Value t251082 = get(self, NM(3777), SITE(161169)); ({ const Value t251083[] = {id_102445, made(SHAPE(2381), {id_102445, element(T5_102452, ({ double t251086 = double(i32(({ Value t251085 = ({ const Value t251084[] = {Value(double(i32(Jround(num(x_102447))) & i32(65535.0))), Value(48.0)}; call(G.hash_260, undefined, t251084, uint32_t(2)); }); (num(t251085) * num(lengthOf(T5_102452, SITE(161170)))); })) | i32(0.0)); Jmod(t251086, num(lengthOf(T5_102452, SITE(161171)))); })), x_102447, z_102448, ({ const Value t251087 = get(more8_102451, NM(203), SITE(161172)); truthy(t251087) ? t251087 : Value(6.0); }), Value(spl_102453), ({ const Value t251088 = get(more8_102451, NM(2716), SITE(161173)); truthy(t251088) ? t251088 : Value(0.0); }), ({ const Value t251089 = get(more8_102451, NM(326), SITE(161174)); truthy(t251089) ? t251089 : Value(0.0); }), ({ const Value t251090 = get(more8_102451, NM(1627), SITE(161175)); truthy(t251090) ? t251090 : Value(1.0); }), ({ const Value t251091 = get(more8_102451, NM(313), SITE(161176)); truthy(t251091) ? t251091 : Value(0.0); })})}; invoke(t251082, NM(200), SITE(161177), t251083, uint32_t(2)); }); });
}
return undefined;
}
// load 152723
static Sleeper g18023(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t253475 = true; set(self, NM(2406), Value(t253475), SITE(163491)); t253475; });
(void)({ const bool t253476 = false; set(self, NM(1958), Value(t253476), SITE(163492)); t253476; });
(void)({ const Value t253477 = Value(object()); set(self, NM(300), t253477, SITE(163493)); t253477; });
Value turn6_103133 = ({ const Value t253479 = add(({ const Value t253478 = get(self, NM(391), SITE(163494)); truthy(t253478) ? t253478 : Value(0.0); }), Value(1.0)); set(self, NM(391), t253479, SITE(163495)); t253479; }); Value on13_103134 = Value(function(w18024, "on13", 0, {turn6_103133, self}, 2));
Box* first3_103136 = box(Value(true));
Value more8_103137 = Value(array());
Value take3_103138 = Value(function(w18026, "take3", 4, {on13_103134, Value(reinterpret_cast<uint64_t>(first3_103136), 0), self}, 2));
Value open11_103139 = Value(function(w18028, "open11", 2, {take3_103138, on13_103134, more8_103137, self}, 2));
(void)({ const Value t253480 = Value(function(w18033, "", 0, {on13_103134, take3_103138, self}, 2)); set(self, NM(169), t253480, SITE(163496)); t253480; });
if (truthy(({ Value t253482; t253482 = ({ const Value t253483 = get(self, NM(794), SITE(163497)); if (t253483.none()) goto L253481; get(t253483, NM(125), SITE(163498)); }); L253481: t253482; }))) {
{
(void)({ const Value t253484 = Value(object()); set(self, NM(188), t253484, SITE(163499)); t253484; });
(void)({ const bool t253485 = true; set(self, NM(1958), Value(t253485), SITE(163500)); t253485; });
{
Value L3_103187 = get(self, NM(1678), SITE(163501));
(void)({ const Value t253486 = null; set(self, NM(1678), t253486, SITE(163502)); t253486; });
if (truthy(({ const Value t253489 = L3_103187; !truthy(t253489) ? t253489 : Value((({ Value t253488 = ({ const Value t253487 = global(NM(576), SITE(163503)); invoke(t253487, NM(577), SITE(163504), nullptr, uint32_t(0)); }); (num(t253488) - num(element(L3_103187, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t253490[] = {Value(function(w18037, "", 0, {L3_103187, self}, 2)), Value(600.0)}; call(global(NM(579), SITE(163505)), undefined, t253490, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t253492 = ({ const Value t253491 = self; invoke(t253491, NM(169), SITE(163506), nullptr, uint32_t(0)); }); ({ const Value t253493[] = {Value(function(w18038, "", 1, {}, 2))}; invoke(t253492, NM(2666), SITE(163507), t253493, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t253496 = false; Value t253495; try {
(void)(co_await Wait{({ const Value t253497 = self; invoke(t253497, NM(123), SITE(163508), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t253498(({ const Value t253499 = self; invoke(t253499, NM(414), SITE(163509), nullptr, uint32_t(0)); })); t253498.next();) { Value n3_103191 = t253498.now();
if (truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253501 = ({ const Value t253500[] = {n3_103191, n3_103191}; call(open11_103139, undefined, t253500, uint32_t(2)); }); ({ const Value t253502[] = {Value(function(w18039, "", 1, {n3_103191}, 2))}; invoke(t253501, NM(2666), SITE(163510), t253502, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t253503 = first3_103136->v; !truthy(t253503) ? t253503 : call(on13_103134, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t253504[] = {element(({ const Value t253505 = self; invoke(t253505, NM(414), SITE(163511), nullptr, uint32_t(0)); }), 0.0), TX(14255)}; call(open11_103139, undefined, t253504, uint32_t(2)); })});
}
if (truthy(({ const bool t253506 = !truthy(call(on13_103134, undefined, nullptr, uint32_t(0))); t253506 ? Value(t253506) : first3_103136->v; }))) {
co_return undefined;
}
(void)({ const bool t253507 = true; set(self, NM(1958), Value(t253507), SITE(163512)); t253507; });
(void)(co_await Wait{({ const Value t253509 = ({ const Value t253508 = self; invoke(t253508, NM(169), SITE(163513), nullptr, uint32_t(0)); }); ({ const Value t253510[] = {Value(function(w18040, "", 1, {}, 2))}; invoke(t253509, NM(2666), SITE(163514), t253510, uint32_t(1)); }); })});
Value lim9_103189 = add(({ Value t253511 = G.LIMIT_4895; element(t253511, get(get(self, NM(200), SITE(163515)), NM(595), SITE(163516))); }), Value(0.001)); Value news_103190 = Value(function(w18041, "news", 1, {lim9_103189, self}, 2));
for (Walk t253512(({ const Value t253513 = self; invoke(t253513, NM(414), SITE(163517), nullptr, uint32_t(0)); })); t253512.next();) { Value w_103200 = t253512.now();
{
Value l_103201 = ({ const Value t253522 = ({ const Value t253520 = ({ const Value t253518 = ({ const Value t253516 = ({ const Value t253514 = more8_103137; ({ const Value t253515[] = {Value(function(w18043, "", 1, {w_103200}, 2))}; invoke(t253514, NM(53), SITE(163518), t253515, uint32_t(1)); }); }); ({ const Value t253517[] = {Value(function(w18044, "", 1, {news_103190}, 2))}; invoke(t253516, NM(16), SITE(163519), t253517, uint32_t(1)); }); }); ({ const Value t253519[] = {Value(function(w18045, "", 1, {}, 2))}; invoke(t253518, NM(53), SITE(163520), t253519, uint32_t(1)); }); }); ({ const Value t253521[] = {Value(function(w18046, "", 1, {self}, 2))}; invoke(t253520, NM(16), SITE(163521), t253521, uint32_t(1)); }); }); ({ const Value t253523[] = {Value(function(w18047, "", 2, {}, 2))}; invoke(t253522, NM(68), SITE(163522), t253523, uint32_t(1)); }); });
double left_103202 = ({ double t253525 = G.HOLD2_4898; (t253525 / num(lengthOf(({ const Value t253524 = self; invoke(t253524, NM(414), SITE(163523), nullptr, uint32_t(0)); }), SITE(163524)))); }); Value one9_103203 = Value(0.0);
for (Walk t253526(l_103201); t253526.next();) { const Value t253527 = listOf(t253526.now()); Value q2_103211 = element(t253527, 0.0);
{
if (!truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t253528 = element(q2_103211, 4.0); !truthy(t253528) ? t253528 : one9_103203; }))) {
continue;
}
Value sec7_103212 = ({ const Value t253529 = element(q2_103211, 2.0); ({ const Value t253530[] = {Value(function(w18048, "", 2, {}, 2)), Value(0.0)}; invoke(t253529, NM(470), SITE(163525), t253530, uint32_t(2)); }); });
if (less(sec7_103212, Value(left_103202), 1)) {
continue;
}
(void)(left_103202 = (left_103202 - num(sec7_103212)));
(void)({ Value t253531 = one9_103203; if (!truthy(t253531)) { t253531 = element(q2_103211, 4.0); one9_103203 = t253531; } t253531; });
(void)(co_await Wait{({ Arr* t253532 = array(1); spread(t253532, ({ const Value t253533 = q2_103211; ({ const Value t253534[] = {Value(0.0), Value(4.0)}; invoke(t253533, NM(232), SITE(163526), t253534, uint32_t(2)); }); })); const Value t253532r = call(take3_103138, undefined, t253532->a, uint32_t(t253532->n)); keep(t253532); t253532r; })});
}
}
}
}
}
 catch (Thrown& t253494) { t253496 = true; t253495 = t253494.v; } if (t253496) { Value e_103215 = t253495;
(void)({ const Value t253535 = global(NM(2352), SITE(163527)); ({ const Value t253536[] = {TX(14256), e_103215}; invoke(t253535, NM(32), SITE(163528), t253536, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152800
Value w18046(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t253682 = listOf(c[0]); Value q2_103207 = element(t253682, 0.0); Value n3_103208 = element(t253682, 1.0); 
return listed({q2_103207, (truthy(element(q2_103207, 4.0)) ? ({ const Value t253683 = self; invoke(t253683, NM(1305), SITE(163617), nullptr, uint32_t(0)); }) : add(n3_103208, Value((num(({ const Value t253684 = self; invoke(t253684, NM(1305), SITE(163618), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 152913
Value w18082(const Call& c) { (void)c;     Value c2_103301 = c[0]; 
return get(c2_103301, NM(39), SITE(163819));
}
// function 152996
Value w18111(const Call& c) { (void)c;     Value x_103372 = c[0]; 
return (equal(Value(kindOf(x_103372)), TX(1839)) ? x_103372 : ({ Obj* t254128 = object(2); copyInto(t254128, x_103372); t254128->put(NM(2399), Value(0.63)); Value{t254128}; }));
}
// best 153321
Value w18134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_103472 = ({ const Value t254463 = ({ const Value t254461 = listed({get(self, NM(2269), SITE(164364)), get(self, NM(1311), SITE(164365))}); ({ const Value t254462[] = {Value(function(w18135, "", 1, {}, 2))}; invoke(t254461, NM(16), SITE(164366), t254462, uint32_t(1)); }); }); ({ const Value t254464[] = {Value(function(w18136, "", 1, {}, 2))}; invoke(t254463, NM(381), SITE(164367), t254464, uint32_t(1)); }); });
if ((!truthy(l_103472) || !truthy(get(self, NM(2176), SITE(164368))))) {
return null;
}
Value B13_103473 = ({ const Value t254465 = listed({Value(0.0), Value(1.0)}); ({ const Value t254466[] = {Value(function(w18138, "", 1, {l_103472}, 2))}; invoke(t254465, NM(16), SITE(164369), t254466, uint32_t(1)); }); }); Value own9_103474 = ({ const Value t254467[] = {get(self, NM(2176), SITE(164370))}; call(G.peaks_52, undefined, t254467, uint32_t(1)); });
return (truthy(({ const Value t254468 = B13_103473; ({ const Value t254469[] = {Value(function(w18140, "", 2, {own9_103474}, 2))}; invoke(t254468, NM(331), SITE(164371), t254469, uint32_t(1)); }); })) ? own9_103474 : B13_103473);
}
// function 153673
Value w18155(const Call& c) { (void)c;     Value q2_103641 = c[0]; Value n3_103642 = c[1]; 
return listed({Value((num(n3_103642) * 100.0)), q2_103641});
}
// draw 154121
Value w18179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103817 = c[0]; Value light5_103818 = c[1]; 
if (!truthy(get(get(self, NM(78), SITE(165096)), NM(7), SITE(165097)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(2003), SITE(165098)))) {
(void)({ Value t255514; t255514 = ({ const Value t255516 = ({ const Value t255515 = get(G.CHIP_43, NM(312), SITE(165099)); if (t255515.none()) goto L255513; get(t255515, NM(2267), SITE(165100)); }); if (t255516.none()) goto L255513; ({ const Value t255517[] = {Value(false)}; invoke(t255516, NM(2482), SITE(165101), t255517, uint32_t(1)); }); }); L255513: t255514; });
}
(void)({ Value t255519; t255519 = ({ const Value t255520 = get(self, NM(78), SITE(165102)); const Value t255521 = get(t255520, NM(2482), SITE(165103)); if (t255521.none()) goto L255518; ({ const Value t255522[] = {get(G.CHIP_43, NM(2003), SITE(165104))}; call(t255521, t255520, t255522, uint32_t(1)); }); }); L255518: t255519; });
{ Finally fin_255523([&] {
(void)({ Value t255525; t255525 = ({ const Value t255526 = get(self, NM(78), SITE(165105)); const Value t255527 = get(t255526, NM(76), SITE(165106)); if (t255527.none()) goto L255524; call(t255527, t255526, nullptr, uint32_t(0)); }); L255524: t255525; });
});
{
(void)({ const Value t255528 = self; ({ const Value t255529[] = {t_103817, light5_103818}; invoke(t255528, NM(297), SITE(165107), t255529, uint32_t(2)); }); });
}
}
return undefined;
}
// function 154903
Value w18283(const Call& c) { (void)c;     Value p_104389 = c[0]; Value q2_104390 = c[1]; 
return Value(({ Value t256985 = get(p_104389, NM(139), SITE(166388)); (num(t256985) - num(get(q2_104390, NM(139), SITE(166389)))); }));
}
// step 155665
Value w18348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257893 = c[0]; needObject(t257893); Value world_104737 = get(t257893, NM(150), SITE(167263)); Value here3_104738 = get(t257893, NM(151), SITE(167264)); Value pos_104739 = get(t257893, NM(1819), SITE(167265)); Value v_104740 = get(t257893, NM(188), SITE(167266)); Value t257894 = get(t257893, NM(115), SITE(167267)); if (t257894.undef()) t257894 = Value(0.0); Value side7_104741 = t257894; Value t257895 = get(t257893, NM(387), SITE(167268)); if (t257895.undef()) t257895 = Value(1.3); Value front6_104742 = t257895; Value t257896 = get(t257893, NM(2481), SITE(167269)); if (t257896.undef()) t257896 = Value(0.016); Value dt_104743 = t257896; Value T5_104744 = get(t257893, NM(748), SITE(167270)); Value t257897 = get(t257893, NM(358), SITE(167271)); if (t257897.undef()) t257897 = Value(0.0); Value white2_104745 = t257897; Value t257898 = get(t257893, NM(520), SITE(167272)); if (t257898.undef()) t257898 = Value(0.0); Value wet7_104746 = t257898; Value t257899 = get(t257893, NM(706), SITE(167273)); if (t257899.undef()) t257899 = Value(false); Value off3_104747 = t257899; Value t257900 = get(t257893, NM(110), SITE(167274)); if (t257900.undef()) t257900 = null; Value exit_104748 = t257900; Value send2_104749 = c[1]; 
if ((Jmod(num(get(self, NM(146), SITE(167275))), 240.0) == 239.0)) {
(void)({ const Value t257901 = Value(object()); set(self, NM(2117), t257901, SITE(167276)); t257901; });
}
Value say6_104750 = Value(function(w18349, "say6", 2, {send2_104749, self}, 2)); Value made4_104751 = get(here3_104738, NM(67), SITE(167277)); bool slabs2_104752 = (equal(made4_104751, TX(33)) && ({ Value t257902 = get(here3_104738, NM(516), SITE(167278)); !equal(t257902, ({ 0.0; undefined; })); })); Value away3_104753 = ({ const Value t257903 = off3_104747; truthy(t257903) ? t257903 : Value((less(get(T5_104744, NM(581), SITE(167279)), Value((-0.6)), 0) && (std::fabs(num(v_104740)) < 3.0))); });
(void)({ const Value t257904[] = {Value(110.0), (slabs2_104752 ? Value(1.0) : ({ const Value t257905 = element(G.GROUND_4958, made4_104751); !t257905.none() ? t257905 : Value(0.0); }))}; call(say6_104750, undefined, t257904, uint32_t(2)); });
Value at15_104754 = add(pos_104739, front6_104742); bool calm2_104755 = (((((!slabs2_104752 && !truthy(away3_104753)) && less(white2_104745, Value(0.4), 0)) && !equal(made4_104751, TX(29))) && !equal(made4_104751, TX(227))) && (std::fabs(num(v_104740)) > 2.0));
if (((({ Value t257906 = get(self, NM(208), SITE(167280)); !equal(t257906, ({ 0.0; undefined; })); }) && less(at15_104754, get(self, NM(208), SITE(167281)), 3)) && !truthy(get(self, NM(1002), SITE(167282))))) {
(void)({ const bool t257908 = ({ const bool t257907 = true; set(self, NM(320), Value(t257907), SITE(167283)); t257907; }); set(self, NM(1002), Value(t257908), SITE(167284)); t257908; });
}
if ((({ Value t257909 = get(self, NM(208), SITE(167285)); !equal(t257909, ({ 0.0; undefined; })); }) && ((less(at15_104754, add(get(self, NM(208), SITE(167286)), Value(14.0)), 1) || less(at15_104754, Value((num(get(self, NM(208), SITE(167287))) - 60.0)), 0)) || !calm2_104755))) {
(void)({ const Value t257910 = ({ 0.0; undefined; }); set(self, NM(208), t257910, SITE(167288)); t257910; });
}
if ((((calm2_104755 && ({ Value t257911 = get(self, NM(208), SITE(167289)); equal(t257911, ({ 0.0; undefined; })); })) && less(v_104740, Value(0.0), 1)) && !less(get(self, NM(487), SITE(167290)), Value(0.0), 1))) {
{
Value e_104765 = element(({ const Value t257913 = ({ const Value t257912[] = {world_104737}; call(G.ageOf_1619, undefined, t257912, uint32_t(1)); }); ({ const Value t257914[] = {add(at15_104754, Value(1.0)), ({ Value t257915 = add(at15_104754, Value(4.0)); add(t257915, Value((num(v_104740) * 0.2))); })}; invoke(t257913, NM(3109), SITE(167291), t257914, uint32_t(2)); }); }), 0.0);
if (!equal(e_104765, ({ 0.0; undefined; }))) {
{
(void)({ const Value t257916 = e_104765; set(self, NM(208), t257916, SITE(167292)); t257916; });
(void)({ const bool t257917 = false; set(self, NM(1002), Value(t257917), SITE(167293)); t257917; });
(void)({ const double t257918 = 9.0; set(self, NM(487), Value(t257918), SITE(167294)); t257918; });
(void)({ const Value t257919[] = {Value(111.0), Value(40.0)}; call(say6_104750, undefined, t257919, uint32_t(2)); });
(void)({ const Value t257920[] = {Value(112.0), Value((num(e_104765) - num(at15_104754)))}; call(send2_104749, undefined, t257920, uint32_t(2)); });
}
}
}
}
(void)({ const double t257922 = Jmax(0.0, (num(({ const Value t257921 = get(self, NM(487), SITE(167295)); truthy(t257921) ? t257921 : Value(0.0); })) - num(dt_104743))); set(self, NM(487), Value(t257922), SITE(167296)); t257922; });
{
Value s2_104766 = add(pos_104739, front6_104742); Value w_104767 = get(self, NM(1235), SITE(167297));
(void)({ const Value t257923 = s2_104766; set(self, NM(1235), t257923, SITE(167298)); t257923; });
if (((((calm2_104755 && less(v_104740, Value(0.0), 1)) && !equal(w_104767, ({ 0.0; undefined; }))) && less(s2_104766, w_104767, 1)) && ((num(s2_104766) - num(w_104767)) < 6.0))) {
{
Value hard_104768 = ({ const Value t257925 = ({ const Value t257924[] = {world_104737}; call(G.ageOf_1619, undefined, t257924, uint32_t(1)); }); ({ const Value t257926[] = {w_104767, s2_104766, side7_104741}; invoke(t257925, NM(641), SITE(167299), t257926, uint32_t(3)); }); });
if ((less(hard_104768, Value(0.0), 1) && !less(get(self, NM(2017), SITE(167300)), Value(0.0), 1))) {
{
(void)({ const bool t257927 = true; set(self, NM(320), Value(t257927), SITE(167301)); t257927; });
(void)({ const double t257928 = 0.09; set(self, NM(2017), Value(t257928), SITE(167302)); t257928; });
(void)({ const Value t257929[] = {Value(131.0), Value((Jround(({ double t257931 = (100.0 * num(hard_104768)); (t257931 * num(({ const Value t257930[] = {Value((num(v_104740) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp26_4960, undefined, t257930, uint32_t(3)); }))); })) / 100.0))}; call(send2_104749, undefined, t257929, uint32_t(2)); });
}
}
}
}
(void)({ const double t257933 = Jmax(0.0, (num(({ const Value t257932 = get(self, NM(2017), SITE(167303)); truthy(t257932) ? t257932 : Value(0.0); })) - num(dt_104743))); set(self, NM(2017), Value(t257933), SITE(167304)); t257933; });
}
(void)({ const Value t257934[] = {Value(111.0), Value((slabs2_104752 ? G.JOINT2_4961 : (({ Value t257935 = get(self, NM(208), SITE(167305)); !equal(t257935, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_104750, undefined, t257934, uint32_t(2)); });
if ((slabs2_104752 && (({ Value t257936 = get(self, NM(516), SITE(167306)); !equal(t257936, get(here3_104738, NM(516), SITE(167307))); }) || (Jmod(num(get(self, NM(146), SITE(167308))), 90.0) == 0.0)))) {
{
double x_104769 = ({ Value t257937 = add(pos_104739, front6_104742); (num(t257937) - num(get(here3_104738, NM(516), SITE(167309)))); });
(void)({ const Value t257938[] = {Value(112.0), Value(({ double t257941 = G.JOINT2_4961; (t257941 - ({ double t257940 = ({ double t257939 = Jmod(x_104769, G.JOINT2_4961); (t257939 + G.JOINT2_4961); }); Jmod(t257940, G.JOINT2_4961); })); }))}; call(send2_104749, undefined, t257938, uint32_t(2)); });
}
}
{
Value j_104770 = (slabs2_104752 ? Value(std::floor(({ double t257943 = ({ Value t257942 = add(pos_104739, front6_104742); (num(t257942) - num(get(here3_104738, NM(516), SITE(167310)))); }); (t257943 / G.JOINT2_4961); }))) : ({ 0.0; undefined; }));
if (((!equal(j_104770, ({ 0.0; undefined; })) && ({ Value t257944 = get(self, NM(692), SITE(167311)); !equal(t257944, ({ 0.0; undefined; })); })) && !equal(j_104770, get(self, NM(692), SITE(167312))))) {
(void)({ const bool t257945 = true; set(self, NM(320), Value(t257945), SITE(167313)); t257945; });
}
(void)({ const Value t257946 = j_104770; set(self, NM(692), t257946, SITE(167314)); t257946; });
}
(void)({ const Value t257947 = (slabs2_104752 ? get(here3_104738, NM(516), SITE(167315)) : ({ 0.0; undefined; })); set(self, NM(516), t257947, SITE(167316)); t257947; });
({ const Value t257948 = self; const Value t257950 = get(t257948, NM(146), SITE(167317)); const double t257951 = (num(t257950) + 1.0); set(t257948, NM(146), Value(t257951), SITE(167318)); t257951; });
Value wide4_104756 = (truthy(({ const Value t257952 = away3_104753; !truthy(t257952) ? t257952 : exit_104748; })) ? get(exit_104748, NM(1327), SITE(167319)) : Value(0.0)); Value out10_104757 = (less(wide4_104756, Value(0.0), 1) ? wide4_104756 : (truthy(({ const Value t257959 = ({ const Value t257958 = away3_104753; truthy(t257958) ? t257958 : get(here3_104738, NM(517), SITE(167322)); }); truthy(t257959) ? t257959 : get(here3_104738, NM(482), SITE(167323)); })) ? Value(0.0) : ({ const Value t257953[] = {Value((num(({ const Value t257957 = ({ Value t257955; t257955 = ({ const Value t257956 = get(T5_104744, NM(981), SITE(167320)); if (t257956.none()) goto L257954; get(t257956, NM(1329), SITE(167321)); }); L257954: t257955; }); truthy(t257957) ? t257957 : Value(0.0); })) / 0.9))}; call(G.clamp26_4960, undefined, t257953, uint32_t(1)); }))); Value kind3_104758 = (less(out10_104757, Value(0.0), 1) ? ({ const Value t257960[] = {world_104737, pos_104739, made(SHAPE(1636), {white2_104745, wet7_104746})}; call(G.verge2_6704, undefined, t257960, uint32_t(3)); }) : get(self, NM(57), SITE(167324)));
if (less(out10_104757, Value(0.0), 1)) {
{
(void)({ const Value t257961 = kind3_104758; set(self, NM(57), t257961, SITE(167325)); t257961; });
(void)({ const Value t257962[] = {Value(113.0), ({ const Value t257963 = element(G.BESIDE4_4959, kind3_104758); !t257963.none() ? t257963 : Value(4.0); })}; call(say6_104750, undefined, t257962, uint32_t(2)); });
}
}
(void)({ const Value t257964[] = {Value(114.0), Value((Jround((num(out10_104757) * 20.0)) / 20.0))}; call(say6_104750, undefined, t257964, uint32_t(2)); });
Value across3_104759 = (truthy(({ const Value t257966 = exit_104748; !truthy(t257966) ? t257966 : Value((std::fabs(num(get(exit_104748, NM(771), SITE(167328)))) > 0.5)); })) ? get(exit_104748, NM(771), SITE(167326)) : (truthy(away3_104753) ? Value(0.0) : ({ const Value t257965 = get(T5_104744, NM(2828), SITE(167327)); truthy(t257965) ? t257965 : Value(0.0); }))); double a2_104760 = ((std::fabs(num(v_104740)) < 8.0) ? 0.0 : std::fabs(num(across3_104759)));
(void)({ const Value t257967[] = {Value(115.0), Value(((a2_104760 < 2.0) ? 0.0 : (Jround((a2_104760 * 4.0)) / 4.0)))}; call(say6_104750, undefined, t257967, uint32_t(2)); });
{
Value to2_104771 = ({ const Value t257968[] = {Value((num((truthy(({ const Value t257970 = exit_104748; !truthy(t257970) ? t257970 : Value((std::fabs(num(get(exit_104748, NM(771), SITE(167331)))) > 0.5)); })) ? get(exit_104748, NM(771), SITE(167329)) : Value((truthy(away3_104753) ? 0.0 : (-num(({ const Value t257969 = get(T5_104744, NM(2828), SITE(167330)); truthy(t257969) ? t257969 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp26_4960, undefined, t257968, uint32_t(3)); });
{ double q2_104772 = Jmin(0.1, num(dt_104743));
for (; (q2_104772 > 0.0); (void)(q2_104772 = (q2_104772 - 0.008))) {
{
double h4_104773 = Jmin(0.008, q2_104772);
(void)({ const Value t257972 = self; const Value t257974 = get(t257972, NM(3904), SITE(167332)); const Value t257975 = add(t257974, Value((({ double t257976 = (110.0 * (num(to2_104771) - num(get(self, NM(617), SITE(167333))))); (t257976 - (9.0 * num(get(self, NM(3904), SITE(167334))))); }) * h4_104773))); set(t257972, NM(3904), t257975, SITE(167335)); t257975; });
(void)({ const Value t257977 = self; const Value t257979 = get(t257977, NM(617), SITE(167336)); const Value t257980 = add(t257979, Value((num(get(self, NM(3904), SITE(167337))) * h4_104773))); set(t257977, NM(617), t257980, SITE(167338)); t257980; });
}
} }
}
(void)({ const Value t257983 = ({ const Value t257981[] = {Value(({ double t257982 = (num(out10_104757) * ((equal(kind3_104758, TX(1831)) || equal(kind3_104758, TX(1829))) ? 0.6 : 1.0)); (t257982 + ((equal(made4_104751, TX(29)) || equal(made4_104751, TX(227))) ? 0.3 : 0.0)); }))}; call(G.clamp26_4960, undefined, t257981, uint32_t(1)); }); set(self, NM(2291), t257983, SITE(167339)); t257983; });
return self;
}
// word_ 156403
Value w18418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104975 = c[0]; 
Value f3_104976 = get(self, NM(468), SITE(168518)); Value d_104977 = Value(function(w18419, "d", 1, {}, 2)); bool full_104978 = ({ Value t258954 = get(t_104975, NM(2447), SITE(168519)); less(t258954, Value((num(({ const Value t258953 = get(self, NM(3636), SITE(168520)); invoke(t258953, NM(548), SITE(168521), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_104979 = add(({ const Value t258955 = get(f3_104976, NM(1032), SITE(168522)); !t258955.none() ? t258955 : Value(0.0); }), Value(1.0));
Value self2_104981 = ({ const bool t258959 = !!truthy(({ Value t258957; t258957 = ({ const Value t258958 = get(self, NM(3928), SITE(168523)); if (t258958.none()) goto L258956; get(t258958, NM(128), SITE(168524)); }); L258956: t258957; })); !t258959 ? Value(t258959) : get(get(self, NM(1032), SITE(168525)), NM(458), SITE(168526)); }); bool quiet4_104982 = equal(({ Value t258961; t258961 = ({ const Value t258963 = get(({ const Value t258962 = get(self, NM(3636), SITE(168527)); invoke(t258962, NM(3921), SITE(168528), nullptr, uint32_t(0)); }), NM(2396), SITE(168529)); if (t258963.none()) goto L258960; get(t258963, NM(110), SITE(168530)); }); L258960: t258961; }), Value(2.0));
if (truthy(({ const Value t258967 = ({ const Value t258966 = ({ const Value t258965 = ({ const Value t258964 = self2_104981; !truthy(t258964) ? t258964 : Value(!equal(get(f3_104976, NM(550), SITE(168531)), TX(42))); }); !truthy(t258965) ? t258965 : Value(!equal(get(f3_104976, NM(550), SITE(168532)), TX(107))); }); !truthy(t258966) ? t258966 : Value(!equal(get(f3_104976, NM(550), SITE(168533)), TX(980))); }); !truthy(t258967) ? t258967 : Value((std::fabs(num(get(t_104975, NM(1907), SITE(168534)))) > 0.5)); }))) {
return (quiet4_104982 ? null : listed({(less(get(({ const Value t258968 = get(self, NM(3636), SITE(168535)); invoke(t258968, NM(3921), SITE(168536), nullptr, uint32_t(0)); }), NM(1943), SITE(168537)), Value(0.05), 1) ? TX(14382) : TX(14383)), TX(2858)}));
}
{
Value w_104989 = ({ const Value t258973 = ({ const bool t258969 = !truthy(get(self, NM(581), SITE(168538))); !t258969 ? Value(t258969) : get(self, NM(150), SITE(168539)); }); !truthy(t258973) ? t258973 : ({ const Value t258971 = get(get(({ const Value t258970[] = {get(self, NM(150), SITE(168540))}; call(G.liveOf_2010, undefined, t258970, uint32_t(1)); }), NM(748), SITE(168541)), NM(681), SITE(168542)); ({ const Value t258972[] = {d_104977, (truthy(get(self, NM(1760), SITE(168544))) ? (truthy(get(self, NM(2471), SITE(168543))) ? TX(13) : TX(9)) : TX(2))}; invoke(t258971, NM(1552), SITE(168545), t258972, uint32_t(2)); }); }); });
if (truthy(w_104989)) {
return w_104989;
}
}
bool rest5_104983 = equal(({ Value t258975; t258975 = ({ const Value t258976 = get(f3_104976, NM(552), SITE(168546)); if (t258976.none()) goto L258974; get(t258976, NM(57), SITE(168547)); }); L258974: t258975; }), TX(42)); bool low__104984 = less(get(t_104975, NM(2457), SITE(168548)), Value(30.0), 0);
if (truthy(get(self, NM(581), SITE(168549)))) {
return (equal(get(get(self, NM(581), SITE(168555)), NM(57), SITE(168556)), TX(988)) ? listed({TX(14384), TX(2)}) : (truthy(get(get(self, NM(581), SITE(168553)), NM(1102), SITE(168554))) ? listed({glue({TX(14385), (truthy(get(({ const Value t258977 = get(self, NM(3636), SITE(168550)); invoke(t258977, NM(3921), SITE(168551), nullptr, uint32_t(0)); }), NM(1812), SITE(168552))) ? TX(1555) : TX(2596))}), TX(2)}) : listed({TX(14386), TX(2858)})));
}
if ((rest5_104983 && !equal(get(f3_104976, NM(550), SITE(168557)), TX(237)))) {
{
if (equal(get(f3_104976, NM(550), SITE(168558)), TX(42))) {
return listed({TX(14387), TX(2858)});
}
if (equal(get(f3_104976, NM(550), SITE(168559)), TX(27))) {
return ((less(get(f3_104976, NM(3896), SITE(168564)), Value((-3.0)), 0) && less(get(t_104975, NM(1907), SITE(168565)), Value(12.0), 1)) ? null : (less(get(f3_104976, NM(3896), SITE(168563)), Value(0.0), 1) ? listed({glue({TX(14388), f18420(get(f3_104976, NM(3896), SITE(168560)))}), TX(2858)}) : (less(get(f3_104976, NM(3896), SITE(168562)), Value((-3.0)), 0) ? listed({glue({TX(14389), f18420(get(f3_104976, NM(3896), SITE(168561))), TX(14390)}), TX(5039)}) : listed({TX(14391), TX(2858)}))));
}
if (equal(get(f3_104976, NM(550), SITE(168566)), TX(2820))) {
return listed({TX(14371), TX(2858)});
}
if ((equal(get(f3_104976, NM(550), SITE(168567)), TX(14104)) && less(get(t_104975, NM(1907), SITE(168568)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t258978 = get(self, NM(3636), SITE(168569)); invoke(t258978, NM(3921), SITE(168570), nullptr, uint32_t(0)); }), NM(1812), SITE(168571))) ? TX(14392) : TX(14393)), TX(2)});
}
if (truthy(({ const Value t258979 = get(get(self, NM(1032), SITE(168572)), NM(458), SITE(168573)); truthy(t258979) ? t258979 : Value(less(get(f3_104976, NM(3896), SITE(168574)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1032), SITE(168575)), NM(391), SITE(168576)))) {
return null;
}
if ((((less(get(t_104975, NM(2447), SITE(168577)), Value(0.0), 1) && !low__104984) && !truthy(({ Value t258981; t258981 = ({ const Value t258982 = get(get(self, NM(150), SITE(168578)), NM(1430), SITE(168579)); if (t258982.none()) goto L258980; ({ const Value t258983[] = {get(self, NM(1819), SITE(168580)), d_104977}; invoke(t258982, NM(1552), SITE(168581), t258983, uint32_t(2)); }); }); L258980: t258981; }))) && (equal(get(f3_104976, NM(550), SITE(168582)), TX(239)) || equal(get(f3_104976, NM(550), SITE(168583)), TX(50))))) {
return listed({glue({TX(14394), (less(get(f3_104976, NM(3896), SITE(168585)), Value(15.0), 0) ? TX(4606) : f18419(get(f3_104976, NM(3896), SITE(168584)))), TX(14395)}), TX(2)});
}
}
}
if ((rest5_104983 && !equal(get(f3_104976, NM(550), SITE(168586)), TX(237)))) {
{
if (less(get(t_104975, NM(2447), SITE(168587)), Value(0.0), 2)) {
return (less(get(t_104975, NM(1907), SITE(168588)), Value(2.0), 0) ? listed({TX(14396), TX(2826)}) : listed({TX(14397), TX(2826)}));
}
Value h4_104990 = ({ Value t258985; t258985 = ({ const Value t258986 = get(get(self, NM(150), SITE(168589)), NM(1430), SITE(168590)); if (t258986.none()) goto L258984; ({ const Value t258987[] = {get(self, NM(1819), SITE(168591)), d_104977}; invoke(t258986, NM(1552), SITE(168592), t258987, uint32_t(2)); }); }); L258984: t258985; });
if (truthy(h4_104990)) {
return h4_104990;
}
if (low__104984) {
return ({ const Value t258988 = self; ({ const Value t258989[] = {d_104977}; invoke(t258988, NM(3938), SITE(168593), t258989, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t258991 = ({ const Value t258990 = get(get(self, NM(1032), SITE(168594)), NM(391), SITE(168595)); !truthy(t258990) ? t258990 : Value(!truthy(get(get(self, NM(1032), SITE(168596)), NM(458), SITE(168597)))); }); !truthy(t258991) ? t258991 : Value((equal(get(f3_104976, NM(550), SITE(168598)), TX(239)) || equal(get(f3_104976, NM(550), SITE(168599)), TX(50)))); }))) {
return null;
}
if (equal(get(f3_104976, NM(550), SITE(168600)), TX(979))) {
return listed({TX(14398), TX(2858)});
}
if (truthy(({ const Value t258997 = ({ const bool t258992 = equal(get(f3_104976, NM(550), SITE(168601)), TX(27)); !t258992 ? Value(t258992) : get(get(self, NM(1032), SITE(168602)), NM(458), SITE(168603)); }); !truthy(t258997) ? t258997 : ({ Value t258994; t258994 = ({ const Value t258996 = get(({ const Value t258995 = get(self, NM(3636), SITE(168604)); invoke(t258995, NM(3921), SITE(168605), nullptr, uint32_t(0)); }), NM(2396), SITE(168606)); if (t258996.none()) goto L258993; get(t258996, NM(1032), SITE(168607)); }); L258993: t258994; }); }))) {
return (less(get(f3_104976, NM(3896), SITE(168611)), Value(1.5), 1) ? listed({glue({TX(14399), n3_104979, TX(3544), f18420(get(f3_104976, NM(3896), SITE(168608)))}), TX(2858)}) : (less(get(f3_104976, NM(3896), SITE(168610)), Value((-1.5)), 0) ? listed({glue({TX(14389), f18420(get(f3_104976, NM(3896), SITE(168609))), TX(14400), n3_104979}), TX(5039)}) : listed({glue({TX(14401), n3_104979}), TX(2858)})));
}
if (equal(get(f3_104976, NM(550), SITE(168612)), TX(2820))) {
return listed({TX(14372), TX(2858)});
}
if (truthy(({ const bool t258999 = equal(get(f3_104976, NM(550), SITE(168613)), TX(980)); t258999 ? Value(t258999) : ({ const bool t258998 = equal(get(f3_104976, NM(550), SITE(168614)), TX(238)); !t258998 ? Value(t258998) : get(self, NM(3918), SITE(168615)); }); }))) {
return listed({TX(14402), TX(2858)});
}
double flown_104985 = ({ Value t259003 = ({ const Value t259000 = get(self, NM(2180), SITE(168616)); truthy(t259000) ? t259000 : Value(0.0); }); Jmin(num(t259003), ({ Value t259002 = get(t_104975, NM(2447), SITE(168617)); (num(t259002) - num(({ const Value t259001 = get(self, NM(2822), SITE(168618)); !t259001.none() ? t259001 : get(t_104975, NM(2447), SITE(168619)); }))); })); });
if (truthy(({ const bool t259005 = equal(get(f3_104976, NM(550), SITE(168620)), TX(107)); t259005 ? Value(t259005) : ({ const bool t259004 = equal(get(f3_104976, NM(550), SITE(168621)), TX(238)); !t259004 ? Value(t259004) : get(get(self, NM(1032), SITE(168622)), NM(458), SITE(168623)); }); }))) {
return ((flown_104985 < 1.0) ? listed({TX(5125), TX(2858)}) : listed({glue({({ const Value t259006 = G.U_21; ({ const Value t259007[] = {TX(5062), Value(flown_104985)}; invoke(t259006, NM(78), SITE(168624), t259007, uint32_t(2)); }); }), TX(13951)}), TX(2858)}));
}
if ((equal(get(f3_104976, NM(550), SITE(168625)), TX(14104)) && less(get(t_104975, NM(1907), SITE(168626)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t259008 = get(self, NM(3636), SITE(168627)); invoke(t259008, NM(3921), SITE(168628), nullptr, uint32_t(0)); }), NM(1812), SITE(168629))) ? TX(14392) : TX(14393)), TX(2)});
}
if (less(get(t_104975, NM(2447), SITE(168630)), Value(0.0), 2)) {
return (less(get(t_104975, NM(1907), SITE(168631)), Value(2.0), 0) ? listed({TX(14396), TX(2826)}) : listed({TX(14397), TX(2826)}));
}
{
Value h4_104991 = ({ Value t259010; t259010 = ({ const Value t259011 = get(get(self, NM(150), SITE(168632)), NM(1430), SITE(168633)); if (t259011.none()) goto L259009; ({ const Value t259012[] = {get(self, NM(1819), SITE(168634)), d_104977}; invoke(t259011, NM(1552), SITE(168635), t259012, uint32_t(2)); }); }); L259009: t259010; });
if (truthy(h4_104991)) {
return h4_104991;
}
Value l_104992 = ({ Value t259014; t259014 = ({ const Value t259015 = get(get(self, NM(150), SITE(168636)), NM(79), SITE(168637)); const Value t259016 = get(t259015, NM(3939), SITE(168638)); if (t259016.none()) goto L259013; ({ const Value t259017[] = {get(self, NM(150), SITE(168639)), get(self, NM(1819), SITE(168640))}; call(t259016, t259015, t259017, uint32_t(2)); }); }); L259013: t259014; });
if (truthy(l_104992)) {
return listed({l_104992, TX(2)});
}
}
if (full_104978) {
return null;
}
bool low9_104986 = (less(get(t_104975, NM(2457), SITE(168641)), Value(30.0), 0) || !!truthy(get(t_104975, NM(2542), SITE(168642))));
if (truthy(({ const Value t259022 = ({ Value t259019; t259019 = ({ const Value t259021 = get(({ const Value t259020 = get(self, NM(3636), SITE(168643)); invoke(t259020, NM(3921), SITE(168644), nullptr, uint32_t(0)); }), NM(2396), SITE(168645)); if (t259021.none()) goto L259018; get(t259021, NM(1032), SITE(168646)); }); L259018: t259019; }); !truthy(t259022) ? t259022 : Value((equal(get(f3_104976, NM(550), SITE(168647)), TX(239)) || equal(get(f3_104976, NM(550), SITE(168648)), TX(50)))); }))) {
return listed({glue({TX(14403), (less(get(f3_104976, NM(3896), SITE(168650)), Value(15.0), 0) ? TX(4606) : f18419(get(f3_104976, NM(3896), SITE(168649)))), TX(14404), (truthy(get(self, NM(1760), SITE(168652))) ? glue({TX(14405), (truthy(get(self, NM(2471), SITE(168651))) ? TX(13) : TX(9))}) : TX(2))}), (low9_104986 ? TX(5039) : TX(2))});
}
if (((equal(get(f3_104976, NM(550), SITE(168653)), TX(239)) || equal(get(f3_104976, NM(550), SITE(168654)), TX(27))) || equal(get(f3_104976, NM(550), SITE(168655)), TX(238)))) {
return (truthy(get(get(self, NM(1032), SITE(168661)), NM(458), SITE(168662))) ? (full_104978 ? null : listed({TX(14372), TX(2858)})) : (equal(get(f3_104976, NM(550), SITE(168660)), TX(239)) ? listed({glue({TX(14403), (less(get(f3_104976, NM(3896), SITE(168657)), Value(15.0), 0) ? TX(4606) : f18419(get(f3_104976, NM(3896), SITE(168656)))), TX(14404), (truthy(get(self, NM(1760), SITE(168659))) ? glue({TX(14405), (truthy(get(self, NM(2471), SITE(168658))) ? TX(13) : TX(9))}) : TX(2))}), (low9_104986 ? TX(5039) : TX(2))}) : null));
}
if (equal(get(f3_104976, NM(550), SITE(168663)), TX(50))) {
return listed({glue({TX(14403), (less(get(f3_104976, NM(3896), SITE(168665)), Value(15.0), 0) ? TX(4606) : f18419(get(f3_104976, NM(3896), SITE(168664)))), TX(14404), (truthy(get(self, NM(1760), SITE(168667))) ? glue({TX(14405), (truthy(get(self, NM(2471), SITE(168666))) ? TX(13) : TX(9))}) : TX(2))}), (low9_104986 ? TX(5039) : TX(2))});
}
if (low9_104986) {
return ({ const Value t259023 = self; ({ const Value t259024[] = {d_104977}; invoke(t259023, NM(3938), SITE(168668), t259024, uint32_t(1)); }); });
}
return null;
}
// W0 156768
Value f18462(Value top__105085, Value L3_105219, double tight2_105220) { 
return ({ double t259885 = (truthy(top__105085) ? 36.0 : 0.0); add(Value(t259885), ({ const Value t259883 = L3_105219; ({ const Value t259884[] = {Value(function(w18463, "", 2, {Value(tight2_105220)}, 2)), Value(0.0)}; invoke(t259883, NM(470), SITE(169737), t259884, uint32_t(2)); }); })); });
}
// function 157327
Value w18515(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105468 = c.fn->held_()[0];  Value n3_105476 = c[0]; 
return ({ const Value t260360[] = {n3_105476, ({ Value t260363 = get(o_105468, NM(1046), SITE(170086)); element(t260363, ({ const Value t260361 = G.INDEX_4995; ({ const Value t260362[] = {n3_105476}; invoke(t260361, NM(383), SITE(170087), t260362, uint32_t(1)); }); })); })}; call(G.pic2_5000, undefined, t260360, uint32_t(2)); });
}
// find 157882
Value w18574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_105716 = null;
for (Walk t260956(({ const Value t260957 = self; invoke(t260957, NM(197), SITE(170648), nullptr, uint32_t(0)); })); t260956.next();) { Value p_105717 = t260956.now();
if (truthy(({ const Value t260962 = ({ const Value t260959 = ({ const Value t260958 = p_105717; !truthy(t260958) ? t260958 : Value(!equal(get(p_105717, NM(3971), SITE(170649)), Value(false))); }); !truthy(t260959) ? t260959 : Value(less(lengthOf(get(p_105717, NM(2523), SITE(170650)), SITE(170651)), Value(6.0), 3)); }); !truthy(t260962) ? t260962 : Value((!truthy(best2_105716) || (({ Value t260960 = get(p_105717, NM(3972), SITE(170652)); less(t260960, get(best2_105716, NM(3972), SITE(170653)), 1); }) && (std::fabs(({ Value t260961 = get(p_105717, NM(3972), SITE(170654)); (num(t260961) - num(get(best2_105716, NM(3972), SITE(170655)))); })) > 4000.0)))); }))) {
(void)(best2_105716 = p_105717);
}
}
return best2_105716;
}
// none 159071
Value w18697(const Call& c) { (void)c;     Value x_105918 = c[0]; 
(void)({ const double t261437 = 1.0; set(get(x_105918, NM(202), SITE(171110)), NM(449), Value(t261437), SITE(171111)); t261437; });
return TX(14839);
}
// lines 159103
Value w18706(const Call& c) { Globals& G = *now_; (void)c;     Value x_105923 = c[0]; 
return ({ Arr* t261439 = array(10); t261439->push(listed({TX(2), TX(14857)})); t261439->push(listed({TX(2958), TX(14858), TX(14610)})); t261439->push(listed({TX(14604), TX(14859), TX(14696)})); t261439->push(listed({TX(2958), TX(14860), TX(14610)})); t261439->push(listed({TX(2957), TX(14615), TX(14861)})); t261439->push(listed({TX(2), TX(14862)})); t261439->push(listed({TX(14863), TX(14864), TX(14669)})); t261439->push(listed({TX(2), TX(14865), TX(14866)})); spread(t261439, (truthy(({ const Value t261442 = get(x_105923, NM(476), SITE(171118)); !truthy(t261442) ? t261442 : get(x_105923, NM(363), SITE(171119)); })) ? listed({listed({TX(2), glue({TX(14867), ({ const Value t261440[] = {get(x_105923, NM(476), SITE(171116))}; call(G.sec4_5032, undefined, t261440, uint32_t(1)); }), TX(14868), ({ const Value t261441[] = {get(x_105923, NM(363), SITE(171117))}; call(G.sec4_5032, undefined, t261441, uint32_t(1)); }), TX(14869)})})}) : Value(array()))); t261439->push(listed({TX(14604), TX(14870), TX(14871)})); Value{t261439}; });
}
// function 160409
Value w19012(const Call& c) { (void)c;   const Value id_106329 = c.fn->held_()[0];  Value l_106330 = c[0]; 
return Value(equal(get(l_106330, NM(146), SITE(171637)), id_106329));
}
// function 160734
Value w19061(const Call& c) { (void)c;     Value q2_106409 = c[0]; 
return Value(less(get(q2_106409, NM(8), SITE(171743)), Value(2000.0), 0));
}
// sitPay 160896
Value w19089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106455 = c[0]; 
if (equal(get(get(s2_106455, NM(594), SITE(171805)), NM(164), SITE(171806)), TX(2841))) {
return ({ const Value t262178 = G.W8_5325; ({ const Value t262179[] = {s2_106455}; invoke(t262178, NM(508), SITE(171807), t262179, uint32_t(1)); }); });
}
if (!equal(get(get(s2_106455, NM(594), SITE(171808)), NM(164), SITE(171809)), TX(3084))) {
return ({ const Value t262181 = ({ Value t262180 = G.SITPAY_5236; element(t262180, get(get(s2_106455, NM(594), SITE(171810)), NM(164), SITE(171811))); }); truthy(t262181) ? t262181 : Value(0.0); });
}
Value c2_106456 = ({ const Value t262182 = get(s2_106455, NM(1431), SITE(171812)); ({ const Value t262183[] = {Value(function(w19090, "", 1, {s2_106455}, 2))}; invoke(t262182, NM(381), SITE(171813), t262183, uint32_t(1)); }); });
return (truthy(c2_106456) ? ({ const Value t262184[] = {Value(f5342(c2_106456))}; call(G.round52_5060, undefined, t262184, uint32_t(1)); }) : Value(0.0));
}
// ok 160914
Value w19117(const Call& c) { (void)c;      
return Value(true);
}
// title 160916
Value w19125(const Call& c) { (void)c;      
return TX(15623);
}
// title 160918
Value w19132(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106483 = c[0]; 
return glue({TX(15628), ({ const Value t262225[] = {({ Value t262227; t262227 = ({ const Value t262230 = ({ const Value t262228 = get(s2_106483, NM(1431), SITE(171848)); ({ const Value t262229[] = {Value(function(w19133, "", 1, {s2_106483}, 2))}; invoke(t262228, NM(381), SITE(171849), t262229, uint32_t(1)); }); }); if (t262230.none()) goto L262226; get(t262230, NM(141), SITE(171850)); }); L262226: t262227; })}; call(G.ride5_5085, undefined, t262225, uint32_t(1)); })});
}
// set 161398
Value w19223(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106676 = c[0]; Value id_106677 = c[1]; Value k_106678 = c[2]; Value v_106679 = c[3]; 
Value e_106680 = get(s2_106676, NM(2113), SITE(172330)); Value c2_106681 = (truthy(e_106680) ? ({ const Value t262893[] = {s2_106676}; call(G.carOf_5270, undefined, t262893, uint32_t(1)); }) : ({ const Value t262894[] = {s2_106676, id_106677}; call(G.own8_5174, undefined, t262894, uint32_t(2)); }));
(void)({ const Value t262895[] = {({ const Value t262901 = ({ const Value t262897 = ({ const Value t262896 = c2_106681; !truthy(t262896) ? t262896 : Value((!truthy(e_106680) || equal(get(e_106680, NM(1820), SITE(172331)), TX(3387)))); }); !truthy(t262897) ? t262897 : Value(!truthy(get(c2_106681, NM(2030), SITE(172332)))); }); !truthy(t262901) ? t262901 : Value(!truthy(({ Value t262899; t262899 = ({ const Value t262900 = e_106680; if (t262900.none()) goto L262898; get(t262900, NM(585), SITE(172333)); }); L262898: t262899; }))); }), TX(15732)}; call(G.need2_5246, undefined, t262895, uint32_t(2)); });
Value l_106682 = element(({ const Value t262902[] = {c2_106681}; call(G.tuneLimits_5285, undefined, t262902, uint32_t(1)); }), k_106678);
(void)({ const Value t262903[] = {({ const Value t262906 = l_106682; !truthy(t262906) ? t262906 : ({ const Value t262904 = listed({TX(4583), TX(4974)}); ({ const Value t262905[] = {k_106678}; invoke(t262904, NM(306), SITE(172334), t262905, uint32_t(1)); }); }); }), TX(15733)}; call(G.need2_5246, undefined, t262903, uint32_t(2)); });
(void)({ const Value t262910 = ({ Obj* t262907 = object(2); copyInto(t262907, get(c2_106681, NM(200), SITE(172335))); { const Name k_ = nameOf(k_106678); t262907->put(k_, ({ const Value t262908[] = {({ const Value t262909[] = {Value(num(v_106679)), element(l_106682, 0.0), element(l_106682, 1.0)}; call(G.clamp31_5055, undefined, t262909, uint32_t(3)); })}; call(G.r2_5056, undefined, t262908, uint32_t(1)); })); } Value{t262907}; }); set(c2_106681, NM(200), t262910, SITE(172336)); t262910; });
if (truthy(({ Value t262912; t262912 = ({ const Value t262913 = e_106680; if (t262913.none()) goto L262911; get(t262913, NM(2131), SITE(172337)); }); L262911: t262912; }))) {
(void)({ const Value t262917 = ({ const Value t262914[] = {e_106680, ({ const Value t262915[] = {c2_106681, get(e_106680, NM(1374), SITE(172338)), ({ const Value t262916[] = {e_106680}; call(G.groundOf_5160, undefined, t262916, uint32_t(1)); })}; call(G.expected_5167, undefined, t262915, uint32_t(3)); })}; call(G.clampDial_5286, undefined, t262914, uint32_t(2)); }); set(e_106680, NM(2132), t262917, SITE(172339)); t262917; });
}
return undefined;
}
// home 161813
Value w19264(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106790 = c[0]; 
Value e_106791 = get(s2_106790, NM(2113), SITE(172783));
(void)({ const Value t263460[] = {e_106791, TX(15853)}; call(G.need2_5246, undefined, t263460, uint32_t(2)); });
if ((equal(get(e_106791, NM(1820), SITE(172784)), TX(3387)) || equal(get(e_106791, NM(1820), SITE(172785)), TX(840)))) {
{
(void)({ const Value t263461 = get(e_106791, NM(2117), SITE(172786)); ({ const Value t263462[] = {TX(15854)}; invoke(t263461, NM(2), SITE(172787), t263462, uint32_t(1)); }); });
if (!equal(get(e_106791, NM(57), SITE(172788)), TX(3299))) {
(void)({ const bool t263463 = true; set(e_106791, NM(2225), Value(t263463), SITE(172789)); t263463; });
}
}
}
(void)f5493(s2_106790);
return undefined;
}
// roadRubber 161899
Value w19293(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106838 = c[0]; Value e_106839 = c[1]; 
Value c2_106840 = ({ const Value t263542[] = {s2_106838}; call(G.carOf_5270, undefined, t263542, uint32_t(1)); });
return ({ const Value t263548 = ({ const Value t263547 = ({ const Value t263546 = ({ const Value t263545 = c2_106840; !truthy(t263545) ? t263545 : ({ const Value t263543 = listed({TX(3087), TX(3099)}); ({ const Value t263544[] = {get(get(c2_106840, NM(1755), SITE(172861)), NM(57), SITE(172862))}; invoke(t263543, NM(306), SITE(172863), t263544, uint32_t(1)); }); }); }); !truthy(t263546) ? t263546 : Value(f19294(get(c2_106840, NM(141), SITE(172864)))); }); !truthy(t263547) ? t263547 : get(e_106839, NM(2061), SITE(172865)); }); !truthy(t263548) ? t263548 : Value(f19294(get(get(e_106839, NM(2061), SITE(172866)), NM(141), SITE(172867)))); });
}
// riskOf 161908
Value w19297(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106847 = c[0]; Value car3_106848 = c[1]; 
return ({ const Value t263564[] = {Value(Jmax(250.0, ({ double t263565 = f5342(car3_106848); (t263565 * (0.1 + (0.05 * num(get(s2_106847, NM(2106), SITE(172878)))))); })))}; call(G.round52_5060, undefined, t263564, uint32_t(1)); });
}
// function 161966
Value w19301(const Call& c) { Globals& G = *now_; (void)c;     Value i_106855 = c[0]; 
return element(G.T4_5075, i_106855);
}
// southern 162766
Value w19322(const Call& c) { (void)c;     Value s2_106902 = c[0]; 
return made(SHAPE(2567), {Value(Jpow(({ Value t263670 = add(get(get(s2_106902, NM(1993), SITE(172966)), NM(2086), SITE(172967)), Value(2.0)); (num(t263670) / num(add(get(get(s2_106902, NM(1993), SITE(172968)), NM(1103), SITE(172969)), Value(5.0)))); }), 1.5)), ({ Value t263672 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t263672, ({ const Value t263671 = get(get(s2_106902, NM(2006), SITE(172970)), NM(2200), SITE(172971)); truthy(t263671) ? t263671 : Value(0.0); })); })});
}
// function 163076
Value w19397(const Call& c) { (void)c;   const Value look7_107051 = c.fn->held_()[0];  const Value t264380 = listOf(c[0]); Value k_107069 = element(t264380, 0.0); Value n3_107070 = element(t264380, 1.0); 
return listed({n3_107070, ({ const Value t264381 = look7_107051; ({ const Value t264382[] = {Value(function(w19398, "", 1, {k_107069}, 2))}; invoke(t264381, NM(56), SITE(173722), t264382, uint32_t(1)); }); })});
}
// function 163091
Value w19419(const Call& c) { Globals& G = *now_; (void)c;     Value k2_107114 = c[0]; 
return ({ const Value t264768[] = {get(element(G.GEAR_5175, k2_107114), NM(65), SITE(174062)), listed({TX(2703), k2_107114}), made(SHAPE(2583), {get(element(G.GEAR_5175, k2_107114), NM(508), SITE(174063)), ({ const Value t264769 = get(element(G.GEAR_5175, k2_107114), NM(2036), SITE(174064)); truthy(t264769) ? t264769 : Value(0.0); }), glue({TX(16001), get(element(G.GEAR_5175, k2_107114), NM(2133), SITE(174065)), TX(2873)})})}; call(G.ch_5316, undefined, t264768, uint32_t(3)); });
}
// function 163116
Value w19437(const Call& c) { (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value f3_107141 = c[0]; 
return Value(!equal(f3_107141, get(c2_107101, NM(2002), SITE(174134))));
}
// function 163180
Value w19483(const Call& c) { Globals& G = *now_; (void)c;     const Value t265118 = listOf(c[0]); Value k_107220 = element(t265118, 0.0); Value v_107221 = element(t265118, 1.0); 
return listed({({ const Value t265119[] = {k_107220}; call(G.cap3_5133, undefined, t265119, uint32_t(1)); }), ({ const Value t265120[] = {v_107221}; call(G.money_5059, undefined, t265120, uint32_t(1)); })});
}
// out 163212
Value w19492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107233 = c[0]; Value id_107234 = c[1]; Value w_107235 = c[2]; 
Value m3_107236 = element(get(s2_107233, NM(2029), SITE(174493)), id_107234);
if (truthy(m3_107236)) {
(void)({ const double t265141 = ({ Value t265140 = get(m3_107236, NM(581), SITE(174494)); Jmax(num(t265140), num((truthy(w_107235) ? add(add(({ const Value t265138[] = {s2_107233}; call(G.stamp2_5173, undefined, t265138, uint32_t(1)); }), Value(1.0)), w_107235) : Value((({ Value t265139 = get(s2_107233, NM(422), SITE(174495)); (num(t265139) * G.WEEKS_5053); }) + 1.0))))); }); set(m3_107236, NM(581), Value(t265141), SITE(174496)); t265141; });
}
return undefined;
}
// hear 163535
Value w19557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_107420 = c[0]; Value broke_107421 = c[1]; Value hand7_107422 = c[2]; 
const Value t265678 = get(self, NM(3636), SITE(175189)); needObject(t265678); Value S37_107423 = get(t265678, NM(766), SITE(175190)); Value host4_107424 = get(t265678, NM(2267), SITE(175191));
if (!truthy(car3_107420)) {
return ({ const Value t265679 = self; invoke(t265679, NM(2181), SITE(175192), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_107423, NM(1847), SITE(175193)))) {
return undefined;
}
if (!truthy(get(self, NM(1416), SITE(175194)))) {
(void)({ const Value t265680 = self; ({ const Value t265681[] = {made(SHAPE(2644), {Value(true), car3_107420, Value(true)})}; invoke(t265680, NM(399), SITE(175195), t265681, uint32_t(1)); }); });
}
(void)({ const Value t265682 = car3_107420; set(get(S37_107423, NM(1847), SITE(175196)), NM(1072), t265682, SITE(175197)); t265682; });
(void)({ const Value t265683 = get(car3_107420, NM(141), SITE(175198)); set(S37_107423, NM(141), t265683, SITE(175199)); t265683; });
(void)({ const Value t265684 = ({ 0.0; undefined; }); set(S37_107423, NM(2390), t265684, SITE(175200)); t265684; });
(void)({ const Value t265685 = TX(2273); set(S37_107423, NM(1158), t265685, SITE(175201)); t265685; });
if (truthy(hand7_107422)) {
(void)({ const Value t265687 = ({ Obj* t265686 = object(2); copyInto(t265686, get(S37_107423, NM(2396), SITE(175202))); t265686->put(NM(538), Value(2.0)); Value{t265686}; }); set(S37_107423, NM(2396), t265687, SITE(175203)); t265687; });
}
(void)({ const Value t265688 = get(self, NM(3636), SITE(175204)); invoke(t265688, NM(4030), SITE(175205), nullptr, uint32_t(0)); });
(void)({ const Value t265689[] = {get(self, NM(214), SITE(175207))}; call(global(NM(2404), SITE(175206)), undefined, t265689, uint32_t(1)); });
(void)({ const Value t265690 = host4_107424; ({ const Value t265691[] = {TX(2742), made(SHAPE(67), {Value(true)})}; invoke(t265690, NM(2387), SITE(175208), t265691, uint32_t(2)); }); });
if (truthy(hand7_107422)) {
{
(void)({ const Value t265692 = host4_107424; ({ const Value t265693[] = {TX(2804), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t265692, NM(2387), SITE(175209), t265693, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_107425 = ({ const Value t265694 = global(NM(576), SITE(175210)); invoke(t265694, NM(577), SITE(175211), nullptr, uint32_t(0)); });
(void)({ const Value t265695 = host4_107424; ({ const Value t265696[] = {TX(2804), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t265695, NM(2387), SITE(175212), t265696, uint32_t(2)); }); });
(void)({ const Value t265697[] = {Value(function(w19558, "", 0, {host4_107424, self}, 2)), Value(500.0)}; call(global(NM(579), SITE(175213)), undefined, t265697, uint32_t(2)); });
(void)({ const Value t265699 = ({ const Value t265698[] = {Value(function(w19559, "", 0, {host4_107424, t0_107425, broke_107421, S37_107423, car3_107420, self}, 2)), Value(60.0)}; call(global(NM(2407), SITE(175214)), undefined, t265698, uint32_t(2)); }); set(self, NM(214), t265699, SITE(175215)); t265699; });
return undefined;
}
// act 164811
Value w19707(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_7451;
}
// function 165431
Value w19772(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107882 = c[0]; 
for (Walk t266857(listed({Value((-1.12)), Value(1.16)})); t266857.next();) { Value a2_107883 = t266857.now();
{
(void)({ const Value t266858 = p3_107882; ({ const Value t266859[] = {a2_107883, Value(0.27), Value(0.27), TX(6390)}; invoke(t266858, NM(143), SITE(176220), t266859, uint32_t(4)); }); });
(void)({ const Value t266860 = p3_107882; ({ const Value t266861[] = {a2_107883, Value(0.27), Value(0.14), TX(1723)}; invoke(t266860, NM(143), SITE(176221), t266861, uint32_t(4)); }); });
}
}
(void)({ const Value t266862 = p3_107882; ({ const Value t266863[] = {TX(16531), ({ const Value t266864 = p3_107882; ({ const Value t266865[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16495)}), listed({Value(1.0), TX(16532)})}; invoke(t266864, NM(266), SITE(176222), t266865, uint32_t(6)); }); })}; invoke(t266862, NM(248), SITE(176223), t266863, uint32_t(2)); }); });
(void)({ const Value t266866[] = {p3_107882, listed({TX(16533), TX(16534), TX(16535), TX(16536), TX(16537)})}; call(G.folds_5429, undefined, t266866, uint32_t(2)); });
(void)({ const Value t266867 = p3_107882; ({ const Value t266868[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16501)}; invoke(t266867, NM(158), SITE(176224), t266868, uint32_t(5)); }); });
(void)({ const Value t266869 = p3_107882; ({ const Value t266870[] = {TX(16538), Value(0.01), Value(0.545), Value(0.085), TX(4366)}; invoke(t266869, NM(153), SITE(176225), t266870, uint32_t(5)); }); });
return undefined;
}
// mixc15 165503
Value w19782(const Call& c) { (void)c;     Value a2_107918 = c[0]; Value b_107919 = c[1]; Value u_107920 = c[2]; 
return ({ const Value t266965 = a2_107918; ({ const Value t266966[] = {Value(function(w19783, "", 2, {b_107919, u_107920}, 2))}; invoke(t266965, NM(16), SITE(176272), t266966, uint32_t(1)); }); });
}
// function 165599
Value w19796(const Call& c) { (void)c;     Value c2_107956 = c[0]; 
return ({ const Value t267064 = c2_107956; ({ const Value t267065[] = {TX(4017), Value(function(w19797, "", 1, {c2_107956}, 2))}; invoke(t267064, NM(2286), SITE(176356), t267065, uint32_t(2)); }); });
}
// function 165906
Value w19855(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108120 = c[0]; 
const Value t267400 = c2_108120; needObject(t267400); Value P15_108121 = get(t267400, NM(794), SITE(176645)); Value w_108122 = ({ const Value t267401[] = {TX(2957), get(P15_108121, NM(476), SITE(176646))}; construct(G.Way2_5384, t267401, uint32_t(2)); });
(void)({ const Value t267404 = ({ const Value t267402 = w_108122; ({ const Value t267403[] = {Value((-1.0))}; invoke(t267402, NM(801), SITE(176647), t267403, uint32_t(1)); }); }); ({ const Value t267405[] = {TX(212), Value(4.6), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t267404, NM(1066), SITE(176648), t267405, uint32_t(3)); }); });
Value t0_108123 = get(w_108122, NM(153), SITE(176649));
(void)({ const Value t267412 = ({ const Value t267410 = ({ const Value t267408 = ({ const Value t267406 = w_108122; ({ const Value t267407[] = {TX(1258), Value(2.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.3)})})}; invoke(t267406, NM(1066), SITE(176650), t267407, uint32_t(3)); }); }); ({ const Value t267409[] = {TX(212), Value(1.8), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t267408, NM(1066), SITE(176651), t267409, uint32_t(3)); }); }); ({ const Value t267411[] = {TX(1138), Value(1.4)}; invoke(t267410, NM(1066), SITE(176652), t267411, uint32_t(2)); }); }); invoke(t267412, NM(76), SITE(176653), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108122, NM(153), SITE(176654)), listed({listed({add(t0_108123, Value(0.7)), TX(2957), TX(16587)})}), listed({listed({Value(0.4), TX(4010), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_108123, Value(2.8)), TX(4010), Value(0.0), Value(0.1), add(t0_108123, Value(4.2))})}), Value(function(w19856, "at", 1, {w_108122, t0_108123, P15_108121}, 2))});
}
// at 165922
Value w19860(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_108131 = c.fn->held_()[0]; const Value w_108130 = c.fn->held_()[1]; const Value P15_108128 = c.fn->held_()[2];  Value t_108132 = c[0]; 
double u_108133 = ({ Value t267442 = ({ const Value t267440[] = {t_108132, add(t0_108131, Value(0.2)), add(t0_108131, Value(0.9))}; call(G.S17_5406, undefined, t267440, uint32_t(3)); }); (num(t267442) * (1.0 - num(({ const Value t267441[] = {t_108132, add(t0_108131, Value(2.4)), add(t0_108131, Value(3.0))}; call(G.S17_5406, undefined, t267441, uint32_t(3)); })))); });
return made(SHAPE(2664), {({ const Value t267443 = w_108130; ({ const Value t267444[] = {t_108132}; invoke(t267443, NM(54), SITE(176675), t267444, uint32_t(1)); }); }), ((u_108133 > 0.02) ? listed({Value(function(w19861, "", 1, {P15_108128, Value(u_108133)}, 2))}) : Value(array()))});
}
// HIGH 166053
Value w19923(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5474);
}
// function 166540
Value w19969(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108287 = c[0]; 
const Value t267876 = c2_108287; needObject(t267876); Value P15_108288 = get(t267876, NM(794), SITE(177047)); Value V5_108289 = get(t267876, NM(561), SITE(177048)); Value s2_108290 = get(c2_108287, NM(78), SITE(177049));
if (equal(get(s2_108290, NM(1384), SITE(177050)), TX(4130))) {
{ Box* n3_108291 = box(Value(0.0));
for (bool t267877 = false;; t267877 = true) { if (t267877) { n3_108291 = box(n3_108291->v); (n3_108291->v = Value((num(n3_108291->v) + 1.0)));
 } if (!less(n3_108291->v, Value(5.0), 0)) break;
{
const Value t267879 = listOf(({ Value t267878 = get(c2_108287, NM(153), SITE(177051)); f62(t267878, Value(0.09), n3_108291->v, Value(7.0)); })); Value u_108292 = element(t267879, 0.0); Value r_108293 = element(t267879, 1.0); Value a2_108294 = ({ Value t267884 = ({ const Value t267880[] = {get(P15_108288, NM(12), SITE(177052)), get(P15_108288, NM(327), SITE(177053)), Value(({ double t267882 = (num(({ const Value t267881[] = {Value(1.0)}; call(r_108293, undefined, t267881, uint32_t(1)); })) * 0.8); (t267882 + (num(u_108292) * 0.2)); }))}; call(G.mix23_5471, undefined, t267880, uint32_t(3)); }); add(t267884, Value((0.2 * std::sin(num(({ Value t267883 = get(c2_108287, NM(153), SITE(177054)); add(t267883, n3_108291->v); })))))); }); double y_108295 = (3.4 * (1.0 - num(u_108292)));
(void)({ const Value t267885 = get(c2_108287, NM(254), SITE(177055)); ({ const Value t267886[] = {({ const Value t267887 = c2_108287; ({ const Value t267888[] = {a2_108294}; invoke(t267887, NM(114), SITE(177056), t267888, uint32_t(1)); }); }), Value(({ Value t267889 = get(V5_108289, NM(8), SITE(177057)); (num(t267889) - (y_108295 * num(get(V5_108289, NM(164), SITE(177058))))); })), Value(function(w19970, "", 1, {r_108293, c2_108287, Value(reinterpret_cast<uint64_t>(n3_108291), 0)}, 2))}; invoke(t267885, NM(54), SITE(177059), t267886, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 167545
Value w20112(const Call& c) { (void)c;      
return Value(1.0);
}
// function 168045
Value w20180(const Call& c) { (void)c;   const Value what_108840 = c.fn->held_()[0];  Value p3_108846 = c[0]; 
return ({ const Value t269580[] = {p3_108846}; call(what_108840, undefined, t269580, uint32_t(1)); });
}
// function 168071
Value w20188(const Call& c) { (void)c;   const Value G17_108865 = c.fn->held_()[0];  Value q2_108875 = c[0]; 
return Value((({ Value t269644 = element(q2_108875, 0.0); less(t269644, get(G17_108865, NM(716), SITE(178186)), 0); }) && less(element(q2_108875, 1.0), Value(0.6), 1)));
}
// close2 168680
Value w20246(const Call& c) { (void)c;     Value G17_109006 = c[0]; 
return Value(({ double t269876 = (Jmax(3.9, num(get(G17_109006, NM(59), SITE(178311)))) + 4.5); (t269876 / (({ Value t269875 = get(G17_109006, NM(59), SITE(178312)); Jmax(num(t269875), (num(get(G17_109006, NM(455), SITE(178313))) * 1.72)); }) + 1.75)); }));
}
// function 169254
Value w20265(const Call& c) { Globals& G = *now_; (void)c;     Value t_109084 = c[0]; 
return Value((num(t_109084) - G.HALF8_5616));
}
// quiet3 170278
Value w20442(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t271086[] = {G.soon_5651}; call(global(NM(1250), SITE(179314)), undefined, t271086, uint32_t(1)); });
(void)(G.until_5650 = Value(0.0));
(void)({ const Value t271087 = G.voice2_5649; invoke(t271087, NM(1085), SITE(179315), nullptr, uint32_t(0)); });
return undefined;
}
// function 171416
Value w20626(const Call& c) { (void)c;   const Value id_110036 = c.fn->held_()[0];  Value q2_110047 = c[0]; 
return Value(({ Value t272993 = get(q2_110047, NM(50), SITE(181207)); equal(t272993, Value(num(id_110036))); }));
}
// function 171729
Value w20686(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110211 = c[0]; 
return ({ const Value t273326 = p3_110211; ({ const Value t273327[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_5699, G.INK15_5686, Value(0.005)}; invoke(t273326, NM(158), SITE(181505), t273327, uint32_t(7)); }); });
}
// close 172190
Value w20751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(181831)))) {
return undefined;
}
(void)({ const bool t273745 = false; set(self, NM(132), Value(t273745), SITE(181832)); t273745; });
if (truthy(get(get(self, NM(539), SITE(181833)), NM(362), SITE(181834)))) {
(void)({ Value t273747; t273747 = ({ const Value t273748 = get(self, NM(3636), SITE(181835)); const Value t273749 = get(t273748, NM(2181), SITE(181836)); if (t273749.none()) goto L273746; call(t273749, t273748, nullptr, uint32_t(0)); }); L273746: t273747; });
}
(void)({ Value t273751; t273751 = ({ const Value t273752 = get(self, NM(1048), SITE(181837)); if (t273752.none()) goto L273750; invoke(t273752, NM(4091), SITE(181838), nullptr, uint32_t(0)); }); L273750: t273751; });
if (truthy(get(self, NM(2214), SITE(181839)))) {
{
(void)({ const bool t273753 = false; set(self, NM(2214), Value(t273753), SITE(181840)); t273753; });
(void)({ Value t273755; t273755 = ({ const Value t273756 = get(self, NM(3636), SITE(181841)); const Value t273757 = get(t273756, NM(2047), SITE(181842)); if (t273757.none()) goto L273754; ({ const Value t273758[] = {null}; call(t273757, t273756, t273758, uint32_t(1)); }); }); L273754: t273755; });
}
}
(void)({ const Value t273759 = null; set(get(self, NM(539), SITE(181843)), NM(362), t273759, SITE(181844)); t273759; });
(void)({ const Value t273760 = null; set(get(self, NM(539), SITE(181845)), NM(2117), t273760, SITE(181846)); t273760; });
(void)({ const Value t273761 = get(get(self, NM(350), SITE(181847)), NM(18), SITE(181848)); ({ const Value t273762[] = {TX(4687)}; invoke(t273761, NM(2444), SITE(181849), t273762, uint32_t(1)); }); });
(void)({ const Value t273763 = get(self, NM(113), SITE(181850)); invoke(t273763, NM(2444), SITE(181851), nullptr, uint32_t(0)); });
Value d_110351 = get(self, NM(1365), SITE(181852));
(void)({ const Value t273764 = null; set(self, NM(1365), t273764, SITE(181853)); t273764; });
(void)({ Value t273766; t273766 = ({ const Value t273767 = d_110351; if (t273767.none()) goto L273765; call(t273767, undefined, nullptr, uint32_t(0)); }); L273765: t273766; });
return undefined;
}
// tyre2 172310
Value f20776(double a2_110445, double r_110446, double n3_110447, Value p_110440, Value cream_110443, Value red_110442, Value o_110441) { Globals& G = *now_; 
(void)({ const Value t273891 = p_110440; ({ const Value t273892[] = {Value(a2_110445), Value(r_110446), Value(r_110446), TX(5813)}; invoke(t273891, NM(143), SITE(181926), t273892, uint32_t(4)); }); });
(void)({ const Value t273893 = p_110440; ({ const Value t273894[] = {Value(a2_110445), Value(r_110446), Value((r_110446 * 0.62)), cream_110443}; invoke(t273893, NM(143), SITE(181927), t273894, uint32_t(4)); }); });
(void)({ const Value t273895 = p_110440; ({ const Value t273896[] = {Value(a2_110445), Value(r_110446), Value((r_110446 * 0.5)), TX(17078), Value(0.0)}; invoke(t273895, NM(143), SITE(181928), t273896, uint32_t(5)); }); });
(void)({ const Value t273897 = p_110440; ({ const Value t273898[] = {Value(a2_110445), Value(r_110446), Value((r_110446 * 0.2)), red_110442}; invoke(t273897, NM(143), SITE(181929), t273898, uint32_t(4)); }); });
if (!truthy(get(o_110441, NM(138), SITE(181930)))) {
{ double i_110448 = 0.0;
for (; (i_110448 < n3_110447); (i_110448 = (i_110448 + 1.0))) {
{
double e_110449 = ({ double t273900 = (i_110448 / n3_110447); (t273900 * num(G.TAU81_5738)); });
(void)({ const Value t273901 = p_110440; ({ const Value t273902[] = {listed({listed({Value((a2_110445 + ((std::cos(e_110449) * r_110446) * 0.84))), Value((r_110446 + ((std::sin(e_110449) * r_110446) * 0.84)))}), listed({Value((a2_110445 + ((std::cos((e_110449 + 0.12)) * r_110446) * 0.99))), Value((r_110446 + ((std::sin((e_110449 + 0.12)) * r_110446) * 0.99)))})}), TX(17079), Value((r_110446 * 0.07))}; invoke(t273901, NM(204), SITE(181931), t273902, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 174332
Value w21034(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111555 = num(c.fn->held_()[0]); const Value tip2_111554 = c.fn->held_()[1]; const double H6_111556 = num(c.fn->held_()[2]); const double r_111557 = num(c.fn->held_()[3]); const Value q2_111547 = c.fn->held_()[4]; const Value arm3_111548 = c.fn->held_()[5];  Value p2_111560 = c[0]; 
return ({ const Value t276838 = p2_111560; ({ const Value t276839[] = {Value(((-W9_111555) * num(tip2_111554))), Value(0.0), Value(function(w21035, "", 1, {Value(W9_111555), Value(H6_111556), Value(r_111557), q2_111547, tip2_111554, arm3_111548, self}, 2))}; invoke(t276838, NM(458), SITE(184114), t276839, uint32_t(3)); }); });
}
// cell2 174418
Value w21044(const Call& c) { Globals& G = *now_; (void)c;     Value n3_111583 = c[0]; 
const Value t276928 = listOf(G.CAL_5854); Value x_111584 = element(t276928, 0.0); Value w_111585 = element(t276928, 2.0); double W9_111586 = ((0.92 / 4.0) * num(w_111585)); double H6_111587 = ((1.06 / 5.0) * num(w_111585));
return listed({({ Value t276929 = add(x_111584, Value((0.04 * num(w_111585)))); add(t276929, Value(((Jmod(num(n3_111583), 4.0) + 0.5) * W9_111586))); }), Value(({ double t276932 = ({ Value t276931 = ({ Value t276930 = element(G.CAL_5854, 1.0); add(t276930, Value((1.42 * num(w_111585)))); }); (num(t276931) - (0.32 * num(w_111585))); }); (t276932 - ((double(i32((num(n3_111583) / 4.0)) | i32(0.0)) + 0.5) * H6_111587)); })), Value(W9_111586), Value(H6_111587)});
}
// function 174552
Value w21061(const Call& c) { (void)c;   const Value z_111646 = c.fn->held_()[0]; const Value top3_111651 = c.fn->held_()[1];  Value o2_111657 = c[0]; 
return Value(less(({ Value t277124 = ({ Value t277123 = element(z_111646, o2_111657); add(t277123, element(z_111646, add(o2_111657, Value(1.0)))); }); add(t277124, element(z_111646, add(o2_111657, Value(2.0)))); }), top3_111651, 3));
}
// shine 174729
Value w21080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_111781 = c[0]; 
return (less(u_111781, Value(0.0), 0) ? Value(0.0) : ({ const Value t277390 = global(NM(14), SITE(184489)); ({ Arr* t277391 = array(2); t277391->push(Value(0.0)); spread(t277391, ({ const Value t277392 = G.FIRE_5864; ({ const Value t277393[] = {Value(function(w21081, "", 1, {u_111781}, 2))}; invoke(t277392, NM(16), SITE(184490), t277393, uint32_t(1)); }); })); const Value t277391r = invoke(t277390, NM(251), SITE(184491), t277391->a, uint32_t(t277391->n)); keep(t277391); t277391r; }); }));
}
// back 174984
Value w21118(const Call& c) { Globals& G = *now_; (void)c;     Value p_111978 = c[0]; Value w_111979 = c[1]; Value h4_111980 = c[2]; 
(void)({ const Value t277765[] = {p_111978, w_111979, h4_111980, TX(17530), TX(17531)}; call(G.night10_5887, undefined, t277765, uint32_t(5)); });
{ double i_111981 = 0.0;
for (; (i_111981 < 16.0); (i_111981 = (i_111981 + 1.0))) {
(void)({ const Value t277767 = p_111978; ({ const Value t277768[] = {Value((i_111981 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t277769[] = {Value(1.0), Value(i_111981)}; call(G.hash_260, undefined, t277769, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t277770[] = {Value(2.0), Value(i_111981)}; call(G.hash_260, undefined, t277770, uint32_t(2)); }))))), TX(17532), Value(0.0)}; invoke(t277767, NM(143), SITE(184640), t277768, uint32_t(5)); }); });
} }
{ double i_111982 = 0.0;
for (; (i_111982 < 9.0); (i_111982 = (i_111982 + 1.0))) {
(void)({ const Value t277772 = p_111978; ({ const Value t277773[] = {Value(({ double t277775 = (0.6 + (i_111982 * 1.2)); (t277775 + (0.5 * num(({ const Value t277774[] = {Value(3.0), Value(i_111982)}; call(G.hash_260, undefined, t277774, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t277776[] = {Value(4.0), Value(i_111982)}; call(G.hash_260, undefined, t277776, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_111982, 3.0)) ? TX(4179) : TX(17533)), Value(0.0)}; invoke(t277772, NM(158), SITE(184641), t277773, uint32_t(6)); }); });
} }
(void)({ const Value t277777 = p_111978; ({ const Value t277778[] = {Value((-0.1)), Value(0.3), add(w_111979, Value(0.2)), Value(0.32), TX(17534), Value(0.0)}; invoke(t277777, NM(158), SITE(184642), t277778, uint32_t(6)); }); });
(void)({ const Value t277779[] = {p_111978, w_111979, TX(17535), Value(0.34)}; call(G.tarmac2_5889, undefined, t277779, uint32_t(4)); });
(void)({ const Value t277780 = p_111978; ({ const Value t277781[] = {Value((-0.1)), Value(0.3), add(w_111979, Value(0.2)), Value(0.025), TX(3774), Value(0.0)}; invoke(t277780, NM(158), SITE(184643), t277781, uint32_t(6)); }); });
{ double a2_111983 = 0.3;
for (; less(Value(a2_111983), w_111979, 0); (void)(a2_111983 = (a2_111983 + 1.35))) {
(void)({ const Value t277783 = p_111978; ({ const Value t277784[] = {Value(a2_111983), Value(0.34), Value(0.07), Value(0.44), TX(4786)}; invoke(t277783, NM(158), SITE(184644), t277784, uint32_t(5)); }); });
} }
(void)({ const Value t277785 = p_111978; ({ const Value t277786[] = {Value((-0.1)), Value(0.62), add(w_111979, Value(0.2)), Value(0.17), ({ const Value t277787 = p_111978; ({ const Value t277788[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4786)}), listed({Value(0.5), TX(4374)}), listed({Value(1.0), TX(1712)})}; invoke(t277787, NM(266), SITE(184645), t277788, uint32_t(7)); }); })}; invoke(t277785, NM(158), SITE(184646), t277786, uint32_t(5)); }); });
(void)({ const Value t277789 = p_111978; ({ const Value t277790[] = {Value((-0.1)), Value(0.695), add(w_111979, Value(0.2)), Value(0.02), TX(1723), Value(0.0)}; invoke(t277789, NM(158), SITE(184647), t277790, uint32_t(6)); }); });
(void)({ const Value t277791 = p_111978; ({ const Value t277792[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4232)}; invoke(t277791, NM(158), SITE(184648), t277792, uint32_t(5)); }); });
(void)({ const Value t277793 = p_111978; ({ const Value t277794[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4232)}; invoke(t277793, NM(158), SITE(184649), t277794, uint32_t(5)); }); });
(void)({ const Value t277795 = p_111978; ({ const Value t277796[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17486), G.INK21_5868, Value(0.04)}; invoke(t277795, NM(158), SITE(184650), t277796, uint32_t(7)); }); });
(void)({ const Value t277797 = p_111978; ({ const Value t277798[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4235), Value(0.03), Value(0.02)}; invoke(t277797, NM(158), SITE(184651), t277798, uint32_t(8)); }); });
(void)({ const Value t277799 = p_111978; ({ const Value t277800[] = {TX(17536), Value(0.8), Value(1.6), Value(0.3), TX(17537)}; invoke(t277799, NM(153), SITE(184652), t277800, uint32_t(5)); }); });
return undefined;
}
// live 175444
Value w21188(const Call& c) { Globals& G = *now_; (void)c;     Value p_112163 = c[0]; Value t_112164 = c[1]; 
Value c2_112165 = made(SHAPE(1087), {Value(19.0), Value(1.0)}); double a2_112166 = 5.4; double n3_112167 = (a2_112166 + (num(({ const Value t278296[] = {c2_112165}; call(G.long3_5880, undefined, t278296, uint32_t(1)); })) / 2.0));
Value b_112168 = listed({Value((n3_112167 - 1.02)), Value(0.98)}); double u_112169 = 1.02;
(void)({ const Value t278297[] = {p_112163, c2_112165, Value(a2_112166)}; call(G.auto_5882, undefined, t278297, uint32_t(3)); });
(void)({ const Value t278298 = p_112163; ({ const Value t278299[] = {listed({listed({element(b_112168, 0.0), Value((num(element(b_112168, 1.0)) - 0.04))}), listed({Value((n3_112167 - 0.12)), Value(0.72)}), listed({Value((n3_112167 - 0.16)), Value(0.62)}), listed({add(element(b_112168, 0.0), Value(0.04)), Value(0.86)})}), TX(5535), Value(0.0)}; invoke(t278298, NM(254), SITE(184874), t278299, uint32_t(3)); }); });
(void)({ const Value t278300 = p_112163; ({ const Value t278301[] = {listed({listed({element(b_112168, 0.0), element(b_112168, 1.0)}), listed({add(element(b_112168, 0.0), Value((std::cos(u_112169) * 0.95))), add(element(b_112168, 1.0), Value((std::sin(u_112169) * 0.95)))}), listed({add(add(element(b_112168, 0.0), Value((std::cos(u_112169) * 0.95))), Value(0.05)), Value((num(add(element(b_112168, 1.0), Value((std::sin(u_112169) * 0.95)))) - 0.03))}), listed({add(element(b_112168, 0.0), Value(0.06)), Value((num(element(b_112168, 1.0)) - 0.02))})}), TX(1720)}; invoke(t278300, NM(254), SITE(184875), t278301, uint32_t(2)); }); });
(void)({ const Value t278302 = p_112163; ({ const Value t278303[] = {listed({listed({Value((n3_112167 - 0.3)), Value(0.74)}), listed({add(element(b_112168, 0.0), Value((std::cos(u_112169) * 0.8))), add(element(b_112168, 1.0), Value((std::sin(u_112169) * 0.8)))})}), TX(1723), Value(0.02)}; invoke(t278302, NM(204), SITE(184876), t278303, uint32_t(3)); }); });
(void)({ const Value t278304[] = {p_112163, t_112164, Value((n3_112167 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5885, undefined, t278304, uint32_t(11)); });
(void)({ const Value t278305[] = {p_112163, Value((n3_112167 + 0.52)), TX(4491), made(SHAPE(2819), {t_112164, Value((-1.0)), (less(t_112164, Value(2.4), 0) ? TX(1441) : (less(t_112164, Value(5.0), 0) ? TX(1320) : TX(1114)))})}; call(G.man2_5878, undefined, t278305, uint32_t(4)); });
(void)({ const Value t278306[] = {p_112163, Value(0.95), TX(2952), made(SHAPE(2824), {t_112164, (less(t_112164, Value(4.0), 0) ? TX(70) : TX(4431)), (less(t_112164, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1441), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5878, undefined, t278306, uint32_t(4)); });
return undefined;
}
// live 175791
Value w21248(const Call& c) { Globals& G = *now_; (void)c;     Value p_112305 = c[0]; Value t_112306 = c[1]; 
Value C6_112307 = listed({TX(16758), TX(4143), TX(17662), TX(17661), TX(1824), TX(17495), TX(17663), TX(17664)}); Value H6_112308 = listed({TX(17665), TX(6262), TX(4386), TX(4538), TX(17666), TX(17570)}); Value K_112309 = listed({TX(4539), TX(17667), TX(3904), TX(17668), TX(17669)}); Value A3_112310 = listed({TX(1291), TX(1282), TX(800), TX(2273), TX(69), TX(1113), TX(1306), TX(67), TX(1320), TX(2273), TX(69), TX(1056)});
{ double r_112311 = 1.0;
for (; (r_112311 >= 0.0); (r_112311 = (r_112311 - 1.0))) {
{ double i_112312 = 0.0;
for (; (i_112312 < 12.0); (i_112312 = (i_112312 + 1.0))) {
{
double n3_112313 = ({ double t278750 = (r_112311 * 12.0); (t278750 + i_112312); }); double a2_112314 = ({ double t278753 = ({ double t278751 = (2.35 + (i_112312 * 0.57)); (t278751 + (truthy(r_112311) ? 0.28 : 0.0)); }); (t278753 + (0.1 * (num(({ const Value t278752[] = {Value(n3_112313), Value(1.0)}; call(G.hash_260, undefined, t278752, uint32_t(2)); })) - 0.5))); }); double z_112315 = std::floor(({ Value t278756 = add(t_112306, Value((9.0 * num(({ const Value t278754[] = {Value(n3_112313), Value(2.0)}; call(G.hash_260, undefined, t278754, uint32_t(2)); }))))); (num(t278756) / (1.6 + (1.5 * num(({ const Value t278755[] = {Value(n3_112313), Value(3.0)}; call(G.hash_260, undefined, t278755, uint32_t(2)); }))))); })); Value act5_112316 = element(A3_112310, double(i32(({ Value t278758 = ({ const Value t278757[] = {Value(n3_112313), Value(z_112315), Value(4.0)}; call(G.hash_260, undefined, t278757, uint32_t(3)); }); (num(t278758) * num(lengthOf(A3_112310, SITE(185025)))); })) | i32(0.0))); Value g_112317 = add(t_112306, Value((7.0 * num(({ const Value t278759[] = {Value(n3_112313), Value(5.0)}; call(G.hash_260, undefined, t278759, uint32_t(2)); }))))); bool girl_112318 = less(({ const Value t278760[] = {Value(n3_112313), Value(6.0)}; call(G.hash_260, undefined, t278760, uint32_t(2)); }), Value(0.5), 0);
Value o_112319 = (equal(act5_112316, TX(2273)) ? made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t278761[] = {Value((num(g_112317) * 4.0))}; call(G.sin9_5873, undefined, t278761, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t278762[] = {Value((num(g_112317) * 4.0))}; call(G.sin9_5873, undefined, t278762, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(578), {act5_112316}));
(void)({ const Value t278763[] = {p_112305, Value(a2_112314), TX(1276), ({ Obj* t278764 = object(11); t278764->put(NM(153), g_112317); t278764->put(NM(164), Value((0.6 + (0.1 * num(({ const Value t278765[] = {Value(n3_112313), Value(7.0)}; call(G.hash_260, undefined, t278765, uint32_t(2)); })))))); t278764->put(NM(145), Value((less(({ const Value t278766[] = {Value(n3_112313), Value(z_112315), Value(8.0)}; call(G.hash_260, undefined, t278766, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t278764->put(NM(92), element(C6_112307, double(i32((num(({ const Value t278767[] = {Value(n3_112313), Value(9.0)}; call(G.hash_260, undefined, t278767, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t278764->put(NM(98), (less(({ const Value t278768[] = {Value(n3_112313), Value(10.0)}; call(G.hash_260, undefined, t278768, uint32_t(2)); }), Value(0.5), 0) ? TX(17670) : TX(17556))); t278764->put(NM(162), element(H6_112308, double(i32((num(({ const Value t278769[] = {Value(n3_112313), Value(11.0)}; call(G.hash_260, undefined, t278769, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t278764->put(NM(90), element(K_112309, double(i32((num(({ const Value t278770[] = {Value(n3_112313), Value(12.0)}; call(G.hash_260, undefined, t278770, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t278764->put(NM(665), Value(((girl_112318 && less(({ const Value t278771[] = {Value(n3_112313), Value(13.0)}; call(G.hash_260, undefined, t278771, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t278764->put(NM(173), Value((girl_112318 ? 1.0 : 0.0))); copyInto(t278764, o_112319); t278764->put(NM(341), Value(0.0)); Value{t278764}; }), Value((truthy(r_112311) ? 0.17 : 0.0))}; call(G.man2_5878, undefined, t278763, uint32_t(5)); });
(void)({ const Value t278772 = p_112305; ({ const Value t278773[] = {Value(a2_112314), Value(0.2), Value(0.3), Value(0.03)}; invoke(t278772, NM(341), SITE(185026), t278773, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t278774[] = {p_112305, Value(1.72), TX(17671), ({ Obj* t278775 = object(4); t278775->put(NM(153), t_112306); t278775->put(NM(145), Value(((less(t_112306, Value(3.0), 1) && less(t_112306, Value(5.4), 0)) ? 1.0 : (-1.0)))); t278775->put(NM(144), TX(1273)); copyInto(t278775, (less(t_112306, Value(5.4), 1) ? made(SHAPE(927), {made(SHAPE(1469), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t278775}; })}; call(G.man2_5878, undefined, t278774, uint32_t(4)); });
return undefined;
}
// function 176137
Value w21309(const Call& c) { (void)c;   const Value E2_112450 = c.fn->held_()[0]; const Value W9_112451 = c.fn->held_()[1]; const double h4_112457 = num(c.fn->held_()[2]);  Value p2_112468 = c[0]; 
return ({ const Value t279218 = E2_112450; ({ const Value t279219[] = {p2_112468, W9_112451, Value(h4_112457)}; invoke(t279218, NM(653), SITE(185271), t279219, uint32_t(3)); }); });
}
// function 176933
Value w21410(const Call& c) { (void)c;   const Value q2_112827 = c.fn->held_()[0];  Value p3_112838 = c[0]; 
return ({ const Value t280050 = p3_112838; ({ const Value t280051[] = {({ const Value t280055 = ({ Value t280053; t280053 = ({ const Value t280054 = get(q2_112827, NM(994), SITE(185693)); if (t280054.none()) goto L280052; get(t280054, NM(141), SITE(185694)); }); L280052: t280053; }); !t280055.none() ? t280055 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(872), {({ const Value t280059 = ({ Value t280057; t280057 = ({ const Value t280058 = get(q2_112827, NM(994), SITE(185695)); if (t280058.none()) goto L280056; get(t280058, NM(1160), SITE(185696)); }); L280056: t280057; }); !t280059.none() ? t280059 : Value(0.0); }), Value(2.0)})}; invoke(t280050, NM(1072), SITE(185697), t280051, uint32_t(5)); }); });
}
// function 176997
Value w21422(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112867 = c[0]; 
(void)({ const Value t280148 = p2_112867; ({ const Value t280149[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t280148, NM(341), SITE(185728), t280149, uint32_t(4)); }); });
(void)({ const Value t280150[] = {p2_112867, Value(0.0), Value(2.3), Value(1.0), TX(17896), Value(0.23)}; call(G.planks3_5899, undefined, t280150, uint32_t(6)); });
(void)({ const Value t280151 = p2_112867; ({ const Value t280152[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16714)}; invoke(t280151, NM(158), SITE(185729), t280152, uint32_t(5)); }); });
for (Walk t280153(listed({Value(1.45), Value(1.78)})); t280153.next();) { Value y_112868 = t280153.now();
{
(void)({ const Value t280154 = p2_112867; ({ const Value t280155[] = {Value(0.1), y_112868, Value(2.1), Value(0.03), TX(3802)}; invoke(t280154, NM(158), SITE(185730), t280155, uint32_t(5)); }); });
{ double i_112869 = 0.0;
for (; (i_112869 < 15.0); (i_112869 = (i_112869 + 1.0))) {
{
(void)({ const Value t280157 = p2_112867; ({ const Value t280158[] = {Value((0.15 + (i_112869 * 0.135))), add(y_112868, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_112869, 4.0) == 3.0) ? TX(1747) : TX(17897)), G.INK22_5923, Value(0.008)}; invoke(t280157, NM(158), SITE(185731), t280158, uint32_t(7)); }); });
(void)({ const Value t280159 = p2_112867; ({ const Value t280160[] = {Value((0.15 + (i_112869 * 0.135))), add(y_112868, Value(0.06)), Value(0.095), Value(0.05), TX(17898), Value(0.0)}; invoke(t280159, NM(158), SITE(185732), t280160, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t280161 = p2_112867; ({ const Value t280162[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17899)}; invoke(t280161, NM(158), SITE(185733), t280162, uint32_t(5)); }); });
for (Walk t280163(listed({Value(0.0), Value(2.23)})); t280163.next();) { Value a2_112870 = t280163.now();
(void)({ const Value t280164 = p2_112867; ({ const Value t280165[] = {a2_112870, Value(1.0), Value(0.07), Value(1.1), TX(17900)}; invoke(t280164, NM(158), SITE(185734), t280165, uint32_t(5)); }); });
}
(void)({ const Value t280166 = p2_112867; ({ const Value t280167[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17070)}; invoke(t280166, NM(254), SITE(185735), t280167, uint32_t(2)); }); });
{ double i_112871 = 0.0;
for (; (i_112871 < 9.0); (void)(i_112871 = (i_112871 + 2.0))) {
(void)({ const Value t280169 = p2_112867; ({ const Value t280170[] = {listed({listed({Value(((-0.2) + (i_112871 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_112871 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_112871 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_112871 * 0.29))), Value(2.36)})}), TX(17901), Value(0.0)}; invoke(t280169, NM(254), SITE(185736), t280170, uint32_t(3)); }); });
} }
(void)({ const Value t280171 = p2_112867; ({ const Value t280172[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17901)}; invoke(t280171, NM(158), SITE(185737), t280172, uint32_t(5)); }); });
(void)({ const Value t280173 = p2_112867; ({ const Value t280174[] = {TX(17902), Value(1.15), Value(2.47), Value(0.24), TX(3893)}; invoke(t280173, NM(153), SITE(185738), t280174, uint32_t(5)); }); });
(void)({ const Value t280175 = p2_112867; ({ const Value t280176[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17780)}; invoke(t280175, NM(158), SITE(185739), t280176, uint32_t(5)); }); });
(void)({ const Value t280177 = p2_112867; ({ const Value t280178[] = {TX(17903), Value(0.64), Value(0.66), Value(0.115), TX(17898)}; invoke(t280177, NM(153), SITE(185740), t280178, uint32_t(5)); }); });
(void)({ const Value t280179 = p2_112867; ({ const Value t280180[] = {TX(17904), Value(0.64), Value(0.51), Value(0.09), TX(17388)}; invoke(t280179, NM(153), SITE(185741), t280180, uint32_t(5)); }); });
(void)({ const Value t280181 = p2_112867; ({ const Value t280182[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17780)}; invoke(t280181, NM(158), SITE(185742), t280182, uint32_t(5)); }); });
(void)({ const Value t280183 = p2_112867; ({ const Value t280184[] = {TX(2532), Value(1.76), Value(0.66), Value(0.115), TX(3893)}; invoke(t280183, NM(153), SITE(185743), t280184, uint32_t(5)); }); });
(void)({ const Value t280185 = p2_112867; ({ const Value t280186[] = {TX(17905), Value(1.76), Value(0.51), Value(0.09), TX(17388)}; invoke(t280185, NM(153), SITE(185744), t280186, uint32_t(5)); }); });
return undefined;
}
// live 177440
Value w21500(const Call& c) { Globals& G = *now_; (void)c;     Value p_113042 = c[0]; Value t_113043 = c[1]; Value q2_113044 = c[2]; 
(void)({ const Value t280743 = p_113042; ({ const Value t280744[] = {Value(4.1), Value((-0.05)), Value(function(w21501, "", 1, {}, 2))}; invoke(t280743, NM(458), SITE(185968), t280744, uint32_t(3)); }); });
(void)({ const Value t280745 = q2_113044; ({ const Value t280746[] = {p_113042, t_113043, TX(2526), Value(4.1), made(SHAPE(2891), {TX(1258), TX(1016), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t280745, NM(2055), SITE(185969), t280746, uint32_t(6)); }); });
(void)({ const Value t280747 = q2_113044; ({ const Value t280748[] = {p_113042, t_113043, TX(14604), Value(2.0), made(SHAPE(2892), {TX(1273), Value((truthy(get(q2_113044, NM(1063), SITE(185970))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t280747, NM(2055), SITE(185971), t280748, uint32_t(6)); }); });
(void)({ const Value t280749 = q2_113044; ({ const Value t280750[] = {p_113042, t_113043, TX(15261), Value(0.65), made(SHAPE(578), {TX(1086)}), Value((-0.1))}; invoke(t280749, NM(2055), SITE(185972), t280750, uint32_t(6)); }); });
(void)({ const Value t280751 = q2_113044; ({ const Value t280752[] = {p_113042, t_113043, TX(3393), Value(1.3), made(SHAPE(578), {TX(1273)}), Value((-0.14))}; invoke(t280751, NM(2055), SITE(185973), t280752, uint32_t(6)); }); });
(void)({ const Value t280753 = q2_113044; ({ const Value t280754[] = {p_113042, t_113043, TX(14769), Value(2.8), made(SHAPE(1082), {TX(1273), Value(1.0)}), Value((-0.08))}; invoke(t280753, NM(2055), SITE(185974), t280754, uint32_t(6)); }); });
(void)({ const Value t280755 = q2_113044; ({ const Value t280756[] = {p_113042, t_113043, TX(14773), Value(3.35), (truthy(({ const Value t280757 = get(q2_113044, NM(151), SITE(185975)); ({ const Value t280758[] = {TX(3047)}; invoke(t280757, NM(58), SITE(185976), t280758, uint32_t(1)); }); })) ? made(SHAPE(1669), {Value((-1.0)), TX(1258), TX(1016)}) : made(SHAPE(1346), {Value(1.0), TX(69)})), Value((-0.14))}; invoke(t280755, NM(2055), SITE(185977), t280756, uint32_t(6)); }); });
Value held6_113045 = ({ const Value t280759 = get(q2_113044, NM(151), SITE(185978)); ({ const Value t280760[] = {TX(14818)}; invoke(t280759, NM(58), SITE(185979), t280760, uint32_t(1)); }); });
(void)({ const Value t280761 = q2_113044; ({ const Value t280762[] = {p_113042, t_113043, TX(2528), Value(6.25), made(SHAPE(1092), {Value((truthy(({ const bool t280767 = ({ Value t280766 = ({ Value t280764; t280764 = ({ const Value t280765 = get(q2_113044, NM(486), SITE(185980)); if (t280765.none()) goto L280763; get(t280765, NM(2064), SITE(185981)); }); L280763: t280764; }); !equal(t280766, ({ 0.0; undefined; })); }); t280767 ? Value(t280767) : held6_113045; })) ? 1.0 : (-1.0))), (truthy(held6_113045) ? TX(1252) : TX(1273)), Value(1.0)}), Value((-0.1))}; invoke(t280761, NM(2055), SITE(185982), t280762, uint32_t(6)); }); });
(void)({ const Value t280768 = q2_113044; ({ const Value t280769[] = {p_113042, t_113043, TX(2527), Value((truthy(held6_113045) ? 7.15 : 7.35)), made(SHAPE(2893), {Value((-1.0)), (truthy(held6_113045) ? TX(1252) : TX(69)), Value(9.2)}), Value((-0.12))}; invoke(t280768, NM(2055), SITE(185983), t280769, uint32_t(6)); }); });
if (truthy(held6_113045)) {
{
(void)({ const Value t280770 = p_113042; ({ const Value t280771[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1747), G.INK22_5923, Value(0.01)}; invoke(t280770, NM(158), SITE(185984), t280771, uint32_t(7)); }); });
(void)({ const Value t280772 = p_113042; ({ const Value t280773[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1747), G.INK22_5923, Value(0.01)}; invoke(t280772, NM(158), SITE(185985), t280773, uint32_t(7)); }); });
}
}
return undefined;
}
// over 178086
Value w21616(const Call& c) { (void)c;     Value p_113403 = c[0]; Value t_113404 = c[1]; Value q3_113405 = c[2]; 
return ({ const Value t281692 = p_113403; ({ const Value t281693[] = {Value(1.36), Value((num(get(q3_113405, NM(221), SITE(186410))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t281692, NM(240), SITE(186411), t281693, uint32_t(5)); }); });
}
// waltnear 178191
Value w21640(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113476 = c[0]; 
return ({ const Value t281845[] = {Value(1.8), Value(0.0), Value(function(w21641, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4471), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4007), Value((-20.0)), Value(0.5)})}), Value(function(w21642, "live", 3, {}, 2)), Value(function(w21647, "over", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281845, uint32_t(4)); });
}
// function 178350
Value w21672(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113583 = c[0]; 
(void)({ const Value t282117 = p2_113583; ({ const Value t282118[] = {TX(18223), TX(3792), G.INK22_5923, Value(0.003)}; invoke(t282117, NM(248), SITE(186617), t282118, uint32_t(4)); }); });
{ double i_113584 = 0.0;
for (; (i_113584 < 4.0); (i_113584 = (i_113584 + 1.0))) {
(void)({ const Value t282120 = p2_113583; ({ const Value t282121[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_113584 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_113584 * 0.022)))})}), TX(18224), Value(0.004)}; invoke(t282120, NM(204), SITE(186618), t282121, uint32_t(3)); }); });
} }
return undefined;
}
// function 179255
Value w21828(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_113943 = c[0]; 
return Value(({ Value t283457 = get(l2_113943, NM(50), SITE(187824)); equal(t283457, Value(num(element(get(self, NM(54), SITE(187825)), 1.0)))); }));
}
// pits 179548
Value w21903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114108 = c[0]; 
Value e_114109 = get(get(self, NM(78), SITE(188483)), NM(2113), SITE(188484)); Value out10_114110 = listed({({ const Value t284049 = self; invoke(t284049, NM(2151), SITE(188485), nullptr, uint32_t(0)); })}); Value main_114111 = ({ const Value t284054 = ({ const Value t284052 = ({ const Value t284050 = get(v_114108, NM(2034), SITE(188486)); ({ const Value t284051[] = {Value(function(w21904, "", 1, {}, 2))}; invoke(t284050, NM(53), SITE(188487), t284051, uint32_t(1)); }); }); ({ const Value t284053[] = {Value(function(w21905, "", 1, {}, 2))}; invoke(t284052, NM(501), SITE(188488), t284053, uint32_t(1)); }); }); ({ const Value t284055[] = {Value(function(w21906, "", 1, {}, 2))}; invoke(t284054, NM(381), SITE(188489), t284055, uint32_t(1)); }); });
if (truthy(get(v_114108, NM(39), SITE(188490)))) {
(void)({ const Value t284056 = out10_114110; ({ const Value t284057[] = {glue({TX(18426), ({ const Value t284058[] = {get(v_114108, NM(39), SITE(188491))}; call(G.h3_5999, undefined, t284058, uint32_t(1)); }), TX(2722)})}; invoke(t284056, NM(2), SITE(188492), t284057, uint32_t(1)); }); });
}
Value say6_114112 = (truthy(({ const Value t284061 = ({ const Value t284059 = listed({TX(3404), TX(3413), TX(3414)}); ({ const Value t284060[] = {get(e_114109, NM(1820), SITE(188495))}; invoke(t284059, NM(306), SITE(188496), t284060, uint32_t(1)); }); }); truthy(t284061) ? t284061 : get(e_114109, NM(2192), SITE(188497)); })) ? get(e_114109, NM(2192), SITE(188493)) : get(e_114109, NM(2191), SITE(188494)));
if (truthy(({ const Value t284062 = say6_114112; !truthy(t284062) ? t284062 : get(e_114109, NM(2178), SITE(188498)); }))) {
{
(void)({ const Value t284063 = out10_114110; ({ const Value t284064[] = {({ const Value t284065 = self; ({ const Value t284066[] = {get(e_114109, NM(2178), SITE(188499)), say6_114112}; invoke(t284065, NM(228), SITE(188500), t284066, uint32_t(2)); }); })}; invoke(t284063, NM(2), SITE(188501), t284064, uint32_t(1)); }); });
(void)({ Value t284068; t284068 = ({ const Value t284069 = get(get(self, NM(3636), SITE(188502)), NM(2235), SITE(188503)); if (t284069.none()) goto L284067; ({ const Value t284070[] = {TX(6973), get(e_114109, NM(2178), SITE(188504)), say6_114112}; invoke(t284069, NM(695), SITE(188505), t284070, uint32_t(3)); }); }); L284067: t284068; });
}
}
(void)({ const Value t284071 = out10_114110; ({ const Value t284072[] = {({ const Value t284073 = self; ({ const Value t284074[] = {({ const Value t284075 = get(v_114108, NM(1913), SITE(188506)); ({ const Value t284076[] = {Value(function(w21907, "", 1, {}, 2))}; invoke(t284075, NM(53), SITE(188507), t284076, uint32_t(1)); }); })}; invoke(t284073, NM(1913), SITE(188508), t284074, uint32_t(1)); }); })}; invoke(t284071, NM(2), SITE(188509), t284072, uint32_t(1)); }); });
if (truthy(({ const Value t284077 = listed({TX(3404), TX(3413), TX(3414)}); ({ const Value t284078[] = {get(e_114109, NM(1820), SITE(188510))}; invoke(t284077, NM(306), SITE(188511), t284078, uint32_t(1)); }); }))) {
{
Value l_114119 = get(element(get(v_114108, NM(2034), SITE(188512)), 0.0), NM(2031), SITE(188513)); Value m3_114120 = ({ const Value t284081 = ({ const Value t284079 = l_114119; ({ const Value t284080[] = {Value(function(w21908, "", 1, {}, 2))}; invoke(t284079, NM(381), SITE(188514), t284080, uint32_t(1)); }); }); truthy(t284081) ? t284081 : element(l_114119, 0.0); }); Value o_114121 = ({ const Value t284082 = l_114119; ({ const Value t284083[] = {Value(function(w21909, "", 1, {m3_114120}, 2))}; invoke(t284082, NM(53), SITE(188515), t284083, uint32_t(1)); }); });
return made(SHAPE(2962), {get(v_114108, NM(82), SITE(188516)), get(e_114109, NM(65), SITE(188517)), ({ const Value t284084 = out10_114110; ({ const Value t284085[] = {TX(2)}; invoke(t284084, NM(17), SITE(188518), t284085, uint32_t(1)); }); }), ({ Value t284094 = ({ const Value t284088 = ({ const Value t284086 = o_114121; ({ const Value t284087[] = {Value(function(w21910, "", 1, {self}, 2))}; invoke(t284086, NM(16), SITE(188519), t284087, uint32_t(1)); }); }); ({ const Value t284089[] = {TX(2)}; invoke(t284088, NM(17), SITE(188520), t284089, uint32_t(1)); }); }); add(t284094, ({ const Value t284090 = self; ({ const Value t284091[] = {m3_114120, ((equal(element(get(m3_114120, NM(1066), SITE(188522)), 0.0), TX(3406)) && !truthy(({ const Value t284092 = regex(TX(1), ""); ({ const Value t284093[] = {get(m3_114120, NM(507), SITE(188523))}; invoke(t284092, NM(231), SITE(188524), t284093, uint32_t(1)); }); }))) ? TX(2) : get(m3_114120, NM(507), SITE(188521)))}; invoke(t284090, NM(2040), SITE(188525), t284091, uint32_t(2)); }); })); })});
}
}
Value foot8_114113 = TX(2);
Value home2_114114 = ({ const Value t284097 = ({ const Value t284095 = get(v_114108, NM(2034), SITE(188526)); ({ const Value t284096[] = {Value(function(w21911, "", 1, {}, 2))}; invoke(t284095, NM(501), SITE(188527), t284096, uint32_t(1)); }); }); ({ const Value t284098[] = {Value(function(w21912, "", 1, {}, 2))}; invoke(t284097, NM(381), SITE(188528), t284098, uint32_t(1)); }); });
for (Walk t284099(get(v_114108, NM(2034), SITE(188529))); t284099.next();) { Value g_114127 = t284099.now();
{
if (truthy(get(g_114127, NM(2132), SITE(188530)))) {
{
(void)({ const Value t284101 = self; Value t284100 = get(t284101, NM(2132), SITE(188531)); if (t284100.none()) { t284100 = ({ const Value t284105 = get(({ const Value t284104 = ({ const Value t284102 = get(g_114127, NM(2031), SITE(188533)); ({ const Value t284103[] = {Value(function(w21913, "", 1, {}, 2))}; invoke(t284102, NM(381), SITE(188534), t284103, uint32_t(1)); }); }); truthy(t284104) ? t284104 : Value(object()); }), NM(2132), SITE(188535)); !t284105.none() ? t284105 : get(get(g_114127, NM(2132), SITE(188536)), NM(527), SITE(188537)); }); set(t284101, NM(2132), t284100, SITE(188532)); } t284100; });
Value q2_114129 = get(self, NM(2132), SITE(188538)); Value near13_114130 = ({ const Value t284106 = get(g_114127, NM(2031), SITE(188539)); ({ const Value t284107[] = {Value(function(w21914, "", 2, {q2_114129}, 2))}; invoke(t284106, NM(470), SITE(188540), t284107, uint32_t(1)); }); });
(void)({ const Value t284108 = out10_114110; ({ const Value t284109[] = {glue({TX(18442), get(g_114127, NM(132), SITE(188541)), TX(18407), ({ const Value t284110[] = {get(g_114127, NM(39), SITE(188542))}; call(G.h3_5999, undefined, t284110, uint32_t(1)); }), TX(18443), ({ const Value t284111 = q2_114129; ({ const Value t284112[] = {Value(2.0)}; invoke(t284111, NM(195), SITE(188543), t284112, uint32_t(1)); }); }), TX(18444), ({ const Value t284115 = ({ const Value t284113 = get(g_114127, NM(2031), SITE(188544)); ({ const Value t284114[] = {Value(function(w21915, "", 1, {q2_114129}, 2))}; invoke(t284113, NM(16), SITE(188545), t284114, uint32_t(1)); }); }); ({ const Value t284116[] = {TX(2)}; invoke(t284115, NM(17), SITE(188546), t284116, uint32_t(1)); }); }), TX(18445), ({ const Value t284117[] = {get(near13_114130, NM(507), SITE(188547))}; call(G.h3_5999, undefined, t284117, uint32_t(1)); }), TX(18446)})}; invoke(t284108, NM(2), SITE(188548), t284109, uint32_t(1)); }); });
(void)(foot8_114113 = glue({TX(18447), (truthy(main_114111) ? TX(18448) : TX(4857)), TX(18449), ({ const Value t284118 = q2_114129; ({ const Value t284119[] = {Value(2.0)}; invoke(t284118, NM(195), SITE(188549), t284119, uint32_t(1)); }); }), TX(15751), get(g_114127, NM(132), SITE(188550)), TX(14050), (truthy(main_114111) ? ({ const Value t284120 = self; ({ const Value t284121[] = {main_114111, TX(18450)}; invoke(t284120, NM(2040), SITE(188551), t284121, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_114127, NM(141), SITE(188552)), null)) {
{
(void)({ const Value t284122 = out10_114110; ({ const Value t284123[] = {glue({TX(18451), ({ const Value t284124[] = {g_114127}; call(G.pic3_5992, undefined, t284124, uint32_t(1)); }), TX(18452), ({ const Value t284125[] = {get(g_114127, NM(82), SITE(188553))}; call(G.h3_5999, undefined, t284125, uint32_t(1)); }), TX(18407), ({ const Value t284126[] = {get(g_114127, NM(39), SITE(188554))}; call(G.h3_5999, undefined, t284126, uint32_t(1)); }), TX(18446)})}; invoke(t284122, NM(2), SITE(188555), t284123, uint32_t(1)); }); });
continue;
}
}
Value l_114128 = ({ const Value t284127 = get(g_114127, NM(2031), SITE(188556)); ({ const Value t284128[] = {Value(function(w21916, "", 1, {main_114111, home2_114114}, 2))}; invoke(t284127, NM(53), SITE(188557), t284128, uint32_t(1)); }); });
if (truthy(get(g_114127, NM(2195), SITE(188558)))) {
{
(void)({ const Value t284129 = out10_114110; ({ const Value t284130[] = {({ const Value t284131 = self; ({ const Value t284132[] = {TX(2804), TX(18453), TX(2), TX(2), Value(function(w21917, "", 0, {l_114128, self}, 2))}; invoke(t284131, NM(4165), SITE(188559), t284132, uint32_t(5)); }); })}; invoke(t284129, NM(2), SITE(188560), t284130, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t284138 = get(g_114127, NM(82), SITE(188561)); !truthy(t284138) ? t284138 : ({ const Value t284137 = lengthOf(l_114128, SITE(188562)); truthy(t284137) ? t284137 : ({ const Value t284136 = ({ const Value t284135 = get(g_114127, NM(39), SITE(188563)); !truthy(t284135) ? t284135 : ({ const Value t284133 = get(g_114127, NM(2031), SITE(188564)); ({ const Value t284134[] = {main_114111}; invoke(t284133, NM(306), SITE(188565), t284134, uint32_t(1)); }); }); }); !truthy(t284136) ? t284136 : Value(less(lengthOf(get(v_114108, NM(2034), SITE(188566)), SITE(188567)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t284139 = out10_114110; ({ const Value t284140[] = {({ const Value t284141 = self; ({ const Value t284142[] = {g_114127, l_114128}; invoke(t284141, NM(113), SITE(188568), t284142, uint32_t(2)); }); })}; invoke(t284139, NM(2), SITE(188569), t284140, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t284143 = !truthy(foot8_114113); !t284143 ? Value(t284143) : main_114111; }))) {
(void)(foot8_114113 = ({ const Value t284144 = self; ({ const Value t284145[] = {main_114111}; invoke(t284144, NM(2040), SITE(188570), t284145, uint32_t(1)); }); }));
}
return made(SHAPE(2962), {get(v_114108, NM(82), SITE(188571)), ({ const Value t284146[] = {get(self, NM(78), SITE(188572))}; call(G.dayOf3_5304, undefined, t284146, uint32_t(1)); }), ({ Value t284151 = ({ const Value t284147 = out10_114110; ({ const Value t284148[] = {TX(2)}; invoke(t284147, NM(17), SITE(188573), t284148, uint32_t(1)); }); }); add(t284151, (truthy(home2_114114) ? glue({TX(18396), ({ const Value t284149 = self; ({ const Value t284150[] = {home2_114114}; invoke(t284149, NM(1417), SITE(188574), t284150, uint32_t(1)); }); }), TX(2767)}) : TX(2))); }), foot8_114113});
}
// garageCars 179797
Value w22004(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t284745 = array(2); spread(t284745, G.cars5_6017); spread(t284745, ({ const Value t284746[] = {({ const Value t284747 = call(G.built2_6018, undefined, nullptr, uint32_t(0)); ({ const Value t284748[] = {Value(function(w22005, "", 1, {}, 2))}; invoke(t284747, NM(16), SITE(189158), t284748, uint32_t(1)); }); })}; construct(global(NM(483), SITE(189159)), t284746, uint32_t(1)); })); Value{t284745}; });
}
// bestKey 179909
Value w22012(const Call& c) { Globals& G = *now_; (void)c;     Value i_114338 = c[0]; Value t284787 = c[1]; if (t284787.undef()) t284787 = TX(18609); Value list5_114339 = t284787; 
Value m3_114340 = lengthOf(({ const Value t284788[] = {get(G.S36_6039, NM(449), SITE(189208)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.changed_4412, undefined, t284788, uint32_t(2)); }), SITE(189209));
return ({ Value t284792 = ({ Value t284791 = ({ Value t284789 = add(list5_114339, i_114338); add(t284789, (equal(get(G.S36_6039, NM(1374), SITE(189211)), Value(2.0)) ? TX(2) : add(TX(2873), get(G.S36_6039, NM(1374), SITE(189210))))); }); add(t284791, ((equal(get(G.S36_6039, NM(449), SITE(189213)), Value(2.0)) && !truthy(m3_114340)) ? TX(2) : ({ Value t284790 = add(TX(18610), get(G.S36_6039, NM(449), SITE(189212))); add(t284790, (truthy(m3_114340) ? TX(328) : TX(2))); }))); }); add(t284792, call(G.under13_6043, undefined, nullptr, uint32_t(0))); });
}
// function 180089
Value w22035(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t284891 = equal(get(G.S36_6039, NM(1158), SITE(189332)), TX(39)); !t284891 ? Value(t284891) : ({ Value t284889; t284889 = ({ const Value t284890 = G.place8_6042; if (t284890.none()) goto L284888; get(t284890, NM(151), SITE(189333)); }); L284888: t284889; }); })) ? get(G.place8_6042, NM(2120), SITE(189331)) : null);
}
// oldBest 180171
Value w22040(const Call& c) { Globals& G = *now_; (void)c;     Value i_114366 = c[0]; 
return ({ const Value t284900 = G.store4_4778; ({ const Value t284901[] = {({ const Value t284902[] = {i_114366, TX(18619)}; call(G.bestKey_6045, undefined, t284902, uint32_t(2)); }), null}; invoke(t284900, NM(197), SITE(189344), t284901, uint32_t(2)); }); });
}
// function 180258
Value w22049(const Call& c) { (void)c;     Value q2_114384 = c[0]; 
return Value(equal(element(q2_114384, 0.0), Value(3.0)));
}
// nosOn 180649
Value w22067(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_6039, NM(1072), SITE(189653)), NM(2195), SITE(189654)), NM(2129), SITE(189655)), Value(0.0), 1) && !truthy(call(G.off2_6176, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_6039, NM(1158), SITE(189656)), TX(39)) && equal(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// starts 180831
Value w22089(const Call& c) { Globals& G = *now_; (void)c;      
Value t_114459 = get(G.host3_6020, NM(577), SITE(189838)); double v_114460 = std::fabs(num(({ const Value t285444 = get(t_114459, NM(1907), SITE(189839)); truthy(t285444) ? t285444 : Value(0.0); })));
return Value(((equal(get(t_114459, NM(38), SITE(189840)), Value(1.0)) && !((num(get(t_114459, NM(2623), SITE(189841))) - v_114460) > 8.0)) && ((v_114460 < 3.0) || (equal(get(G.S36_6039, NM(1158), SITE(189842)), TX(39)) && (equal(get(t_114459, NM(1820), SITE(189843)), Value(0.0)) || (equal(get(t_114459, NM(1820), SITE(189844)), Value(1.0)) && less(get(t_114459, NM(72), SITE(189845)), Value(0.0), 0)))))));
}
// function 181002
Value w22113(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285538[] = {Value(false)}; call(G.horn2_6158, undefined, t285538, uint32_t(1)); });
}
// function 181233
Value w22163(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114504 = c.fn->held_()[0];   
return ({ const Value t285737 = G.tour_6330; ({ const Value t285738[] = {Value((truthy(i_114504) ? 1.0 : (-1.0)))}; invoke(t285737, NM(2453), SITE(190120), t285738, uint32_t(1)); }); });
}
// function 181244
Value w22168(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114505 = c.fn->held_()[0];   
(void)(G.woke_6207 = ({ const Value t285745 = global(NM(576), SITE(190127)); invoke(t285745, NM(577), SITE(190128), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t285748 = equal(q2_114505, TX(13930)); !t285748 ? Value(t285748) : ({ const Value t285746 = get(G.body2_6013, NM(18), SITE(190129)); ({ const Value t285747[] = {TX(4821)}; invoke(t285746, NM(2414), SITE(190130), t285747, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6208, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// ask 181595
Value w22219(const Call& c) { Globals& G = *now_; (void)c;     Value k_114561 = c[0]; Value name_114562 = c[1]; Value o_114563 = c[2]; Value on13_114564 = c[3]; Value t285956 = c[4]; if (t285956.undef()) t285956 = TX(2); Value note2_114565 = t285956; Value t285957 = c[5]; if (t285957.undef()) t285957 = TX(2); Value mark2_114566 = t285957; 
if (truthy(({ const Value t285958[] = {k_114561}; call(G.fixed2_6254, undefined, t285958, uint32_t(1)); }))) {
return TX(2);
}
Value l_114567 = ({ const Value t285959 = o_114563; ({ const Value t285960[] = {Value(function(w22220, "", 2, {}, 2))}; invoke(t285959, NM(16), SITE(190347), t285960, uint32_t(1)); }); }); Value now4_114568 = ({ const Value t285961 = l_114567; ({ const Value t285962[] = {Value(function(w22221, "", 1, {on13_114564}, 2))}; invoke(t285961, NM(381), SITE(190348), t285962, uint32_t(1)); }); });
(void)({ Value t285964 = G.OPT_6250; ({ const Value t285963 = made(SHAPE(2981), {name_114562, l_114567, on13_114564}); put(t285964, k_114561, t285963); t285963; }); });
if (((equal(lengthOf(l_114567, SITE(190349)), Value(2.0)) && equal(element(element(l_114567, 0.0), 1.0), TX(18741))) && equal(element(element(l_114567, 1.0), 1.0), TX(18742)))) {
{
Value y_114572 = ({ const Value t285965[] = {element(element(l_114567, 1.0), 0.0), on13_114564}; call(G.isOn_6258, undefined, t285965, uint32_t(2)); });
return ({ const Value t285966[] = {k_114561, name_114562, glue({TX(18743), y_114572, TX(14062), name_114562, TX(18744), k_114561, TX(18740), element(element(l_114567, (truthy(y_114572) ? 0.0 : 1.0)), 0.0), TX(18745)}), note2_114565, mark2_114566}; call(G.line8_6262, undefined, t285966, uint32_t(5)); });
}
}
if (truthy(({ const Value t285975 = ({ const bool t285967 = less(lengthOf(l_114567, SITE(190350)), Value(4.0), 0); !t285967 ? Value(t285967) : now4_114568; }); !truthy(t285975) ? t285975 : Value(({ Value t285974 = ({ double t285973 = ({ double t285970 = ({ double t285969 = (num(({ const Value t285968[] = {name_114562}; call(G.widthOf_4406, undefined, t285968, uint32_t(1)); })) * 1.04); (t285969 + (truthy(note2_114565) ? 50.0 : 14.0)); }); (t285970 + (truthy(mark2_114566) ? 56.0 : 0.0)); }); add(Value(t285973), ({ const Value t285971 = l_114567; ({ const Value t285972[] = {Value(function(w22222, "", 2, {}, 2)), Value(0.0)}; invoke(t285971, NM(470), SITE(190351), t285972, uint32_t(2)); }); })); }); less(t285974, call(G.half5_6259, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t285976[] = {k_114561, name_114562, glue({TX(18746), ({ const Value t285979 = ({ const Value t285977 = l_114567; ({ const Value t285978[] = {Value(function(w22223, "", 1, {k_114561, on13_114564}, 2))}; invoke(t285977, NM(16), SITE(190352), t285978, uint32_t(1)); }); }); ({ const Value t285980[] = {TX(2)}; invoke(t285979, NM(17), SITE(190353), t285980, uint32_t(1)); }); }), TX(2767)}), note2_114565, mark2_114566}; call(G.line8_6262, undefined, t285976, uint32_t(5)); });
}
return ({ const Value t285981[] = {k_114561, name_114562, ({ const Value t285982[] = {TX(239), k_114561, (truthy(now4_114568) ? element(now4_114568, 1.0) : TX(18747)), name_114562}; call(G.hit2_6263, undefined, t285982, uint32_t(4)); }), note2_114565, mark2_114566}; call(G.line8_6262, undefined, t285981, uint32_t(5)); });
}
// distance 181658
Value w22247(const Call& c) { Globals& G = *now_; (void)c;     Value name_114628 = c[0]; 
return ((!looseEqual(({ Value t286104; t286104 = ({ const Value t286105 = G.place8_6042; if (t286105.none()) goto L286103; get(t286105, NM(322), SITE(190442)); }); L286103: t286104; }), null) && equal(get(G.S36_6039, NM(1158), SITE(190443)), TX(39))) ? ({ const Value t286096[] = {TX(1148), name_114628, glue({TX(18770), get(({ Value t286097 = G.DIST2_24; element(t286097, get(G.place8_6042, NM(322), SITE(190436))); }), NM(65), SITE(190437)), TX(6555)}), (truthy(get(G.place8_6042, NM(3883), SITE(190438))) ? TX(18771) : TX(18772))}; call(G.line8_6262, undefined, t286096, uint32_t(4)); }) : ({ const Value t286098[] = {TX(2515), name_114628, ({ const Value t286101 = ({ const Value t286099 = G.DIST2_24; ({ const Value t286100[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t286099, NM(232), SITE(190439), t286100, uint32_t(2)); }); }); ({ const Value t286102[] = {Value(function(w22248, "", 1, {}, 2))}; invoke(t286101, NM(16), SITE(190440), t286102, uint32_t(1)); }); }), get(G.S36_6039, NM(1374), SITE(190441))}; call(G.ask_6264, undefined, t286098, uint32_t(4)); }));
}
// function 181702
Value w22279(const Call& c) { (void)c;     Value k_114675 = c[0]; 
return element(k_114675, 1.0);
}
// again3 182534
Value w22454(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t287282 = get(G.body2_6013, NM(18), SITE(191430)); ({ const Value t287283[] = {TX(5001)}; invoke(t287282, NM(2414), SITE(191431), t287283, uint32_t(1)); }); }))) {
(void)({ const Value t287285 = ({ const Value t287284[] = {TX(4979)}; call(G.__6012, undefined, t287284, uint32_t(1)); }); invoke(t287285, NM(4152), SITE(191432), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_6039, NM(1158), SITE(191433)), TX(39))) {
(void)f6401();
}
}
return undefined;
}
// function 182561
Value w22463(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287305 = G.tour_6330; ({ const Value t287306[] = {Value((-1.0))}; invoke(t287305, NM(2453), SITE(191447), t287306, uint32_t(1)); }); });
}
// function 182578
Value w22483(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
(void)f6409(Value(false));
return undefined;
}
// function 183236
Value w22519(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4401, undefined, nullptr, uint32_t(0));
for (Walk t287495(listed({get(G.tour_6330, NM(150), SITE(191631)), get(G.tour_6330, NM(119), SITE(191632))})); t287495.next();) { Value w_114915 = t287495.now();
if (truthy(w_114915)) {
(void)({ Value t287497; t287497 = ({ const Value t287499 = get(({ const Value t287498[] = {w_114915}; call(G.liveOf_2010, undefined, t287498, uint32_t(1)); }), NM(1386), SITE(191633)); if (t287499.none()) goto L287496; invoke(t287499, NM(199), SITE(191634), nullptr, uint32_t(0)); }); L287496: t287497; });
}
}
return undefined;
}
// function 183505
Value w22531(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287563 = get(G.S36_6039, NM(2406), SITE(191726)); !truthy(t287563) ? t287563 : ({ const Value t287562 = G.host3_6020; invoke(t287562, NM(1499), SITE(191727), nullptr, uint32_t(0)); }); });
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w124, "mould.js:34 closePath"},
{(const void*)w148, "germanykit.js:13 beam"},
{(const void*)w151, "germanykit.js:16 roof"},
{(const void*)f180, "form.js:49 lit2"},
{(const void*)f272, "alpsview.js:184 H6"},
{(const void*)w301, "germanyland.js:114 function"},
{(const void*)f360, "road.js:142 again4"},
{(const void*)f466, "road.js:217 list5"}, {(const void*)w466, "road.js:217 list5"},
{(const void*)w475, "road.js:220 wires"},
{(const void*)f480, "road.js:234 q2"},
{(const void*)f557, "carpipes.js:41 plate2"},
{(const void*)f626, "carart.js:1350 drawCar"}, {(const void*)w626, "carart.js:1350 drawCar"},
{(const void*)f640, "carart.js:1365 lay3"},
{(const void*)f782, "figure.js:162 arm3"},
{(const void*)w834, "figure.js:211 book"},
{(const void*)f900, "fauna.js:157 ear"},
{(const void*)f926, "fauna.js:213 at15"},
{(const void*)f999, "roadyard.js:53 fixed"},
{(const void*)f1037, "stationkinds.js:138 l"},
{(const void*)w1060, "roadstop.js:20 function"},
{(const void*)w1074, "roadstop.js:37 lines"},
{(const void*)w1077, "roadstop.js:39 text"},
{(const void*)g1357, "stationwild.js:12 function"}, {(const void*)w1357, "stationwild.js:12 function"},
{(const void*)w1498, "stationwild.js:65 function"},
{(const void*)g1557, "stationrest.js:64 function"}, {(const void*)w1557, "stationrest.js:64 function"},
{(const void*)f1585, "stationmoonrest.js:13 R5"},
{(const void*)w1623, "stationmoonrest.js:41 function"},
{(const void*)g1691, "stationmoon.js:30 function"}, {(const void*)w1691, "stationmoon.js:30 function"},
{(const void*)w1775, "africabeasts.js:109 function"},
{(const void*)w1942, "roadpaint.js:22 function"},
{(const void*)f1970, "roadpaint.js:59 light5"},
{(const void*)f2048, "light.js:109 mean"},
{(const void*)f2080, "roadview.js:169 lightning"},
{(const void*)f2377, "roadview.js:203 now4"}, {(const void*)w2377, "roadview.js:203 now4"},
{(const void*)w2419, "roadview.js:303 function"},
{(const void*)w2713, "nevadacity.js:132 function"},
{(const void*)w2717, "nevadacity.js:133 function"},
{(const void*)f2723, "nevadacity.js:153 on13"},
{(const void*)w2747, "africahouses.js:23 tinhouse"},
{(const void*)f2751, "africahouses.js:29 tank2"},
{(const void*)f2766, "africalittles.js:102 eyes"},
{(const void*)f2835, "africamarket.js:63 hall5"},
{(const void*)f2892, "asiaview.js:146 r"},
{(const void*)f2939, "asiaplaces.js:52 r"}, {(const void*)w2939, "asiaplaces.js:52 r"},
{(const void*)f2995, "africaplaces.js:46 f3"},
{(const void*)f3048, "floridaview.js:90 canal"},
{(const void*)f3053, "floridaview.js:98 domes"},
{(const void*)w3170, "moonlock.js:80 function"},
{(const void*)f3200, "mooncity.js:38 r"},
{(const void*)f3448, "moonlockview.js:121 lockPanels"},
{(const void*)f3511, "dreamview.js:171 r"}, {(const void*)w3511, "dreamview.js:171 r"},
{(const void*)f3530, "japankit.js:140 paddies2"},
{(const void*)w3598, "japantokyo.js:101 function"},
{(const void*)w3853, "gorge.js:46 function"},
{(const void*)f3857, "gorge.js:56 r"}, {(const void*)w3857, "gorge.js:56 r"},
{(const void*)f4004, "earth.js:124 to2"},
{(const void*)f4105, "borewall.js:55 free4"},
{(const void*)w4169, "sites.js:340 function"},
{(const void*)w4220, "canyon.js:42 function"},
{(const void*)w4281, "form3.js:69 function"},
{(const void*)w4379, "form3.js:173 function"},
{(const void*)f4391, "form3.js:179 spread3"},
{(const void*)w4406, "form3.js:203 function"},
{(const void*)f4409, "houses.js:11 mould"},
{(const void*)w4475, "loose.js:34 function"},
{(const void*)f4499, "cast.js:51 L3"},
{(const void*)w4513, "meet.js:10 wires"},
{(const void*)f4622, "cliffs.js:5 cliffs"},
{(const void*)w4633, "cliffs.js:17 function"},
{(const void*)f4656, "wetland.js:20 r"},
{(const void*)f4842, "solid.js:94 P15"},
{(const void*)f4845, "solid.js:96 tex3"}, {(const void*)w4845, "solid.js:96 tex3"},
{(const void*)w4881, "solid.js:138 function"},
{(const void*)f4899, "traffic.js:20 round10"},
{(const void*)f4935, "traffic.js:349 freight"},
{(const void*)w5005, "gl.js:323 function"},
{(const void*)w5021, "rear.js:27 function"},
{(const void*)f5103, "order.js:10 up6"},
{(const void*)f5423, "career.js:518 job"},
{(const void*)w5593, "shopyard.js:19 function"},
{(const void*)w5610, "shoprudy.js:31 function"},
{(const void*)w5626, "shoprudy.js:39 function"},
{(const void*)w5675, "shopmarta.js:23 function"},
{(const void*)w5741, "shopollie.js:69 function"},
{(const void*)f5853, "shophome.js:53 sh3"}, {(const void*)w5853, "shophome.js:53 sh3"},
{(const void*)w5866, "shophome.js:58 function"},
{(const void*)w5868, "shophome.js:60 function"},
{(const void*)w5998, "shopshed.js:219 function"},
{(const void*)w6075, "shopshed.js:285 at"},
{(const void*)f6095, "shoppaint.js:18 painter"},
{(const void*)f6283, "shopbig.js:12 start2"},
{(const void*)w6288, "shopbig.js:15 view"},
{(const void*)w6340, "lastweek.js:19 function"},
{(const void*)f6441, "main.js:576 text"},
{(const void*)w6467, "shim.js:2 contains"},
{(const void*)w6540, "draw.js:120 function"},
{(const void*)w6577, "draw.js:208 footing"},
{(const void*)w6767, "dials2.js:220 function"},
{(const void*)f6888, "dials.js:46 W9"},
{(const void*)w6904, "dials.js:82 win"},
{(const void*)w6962, "dials.js:151 press"},
{(const void*)w6970, "dials.js:172 live"},
{(const void*)w7030, "dials.js:323 live"},
{(const void*)w7056, "dials.js:381 Y"},
{(const void*)w7181, "clocks.js:6 clamp3"},
{(const void*)w7201, "clocks.js:27 V"},
{(const void*)w7219, "clocks.js:71 on"},
{(const void*)w7313, "clocks.js:334 digits"},
{(const void*)w7350, "report.js:37 function"},
{(const void*)w7353, "report.js:42 function"},
{(const void*)w7381, "ready.js:26 function"},
{(const void*)w7458, "peoples.js:15 peopleAt"},
{(const void*)f7587, "water.js:52 r"},
{(const void*)w7589, "water.js:57 function"},
{(const void*)w7762, "pumproofs.js:23 function"},
{(const void*)w8016, "germanysights.js:86 oldskyline"},
{(const void*)w8020, "germanysights.js:95 digger"},
{(const void*)f8028, "germanysights.js:102 pil"},
{(const void*)w8075, "germanyland.js:16 lakes"},
{(const void*)w8193, "germanylittles.js:30 fishvan"},
{(const void*)w8328, "loads.js:35 has3"},
{(const void*)w8406, "carart.js:1268 moveTo"},
{(const void*)w8665, "roadroom.js:26 meet"},
{(const void*)w8671, "roadroom.js:43 at15"},
{(const void*)f8687, "roadroom.js:67 at15"},
{(const void*)w8694, "roadhand.js:15 y"},
{(const void*)w8721, "roadhand.js:78 flee"},
{(const void*)w8730, "roadhand.js:106 backs"},
{(const void*)w8803, "traffic.js:120 function"},
{(const void*)w8816, "traffic.js:217 function"},
{(const void*)w8936, "figure.js:114 slap"},
{(const void*)w9080, "roadyard.js:31 tight"},
{(const void*)w9221, "roadstop.js:130 function"},
{(const void*)w9244, "roadstop.js:185 function"},
{(const void*)w9257, "stationlocal.js:6 steps"},
{(const void*)w9278, "stationlocal.js:27 function"},
{(const void*)w9304, "stationrest.js:30 function"},
{(const void*)g9320, "stationplays.js:20 function"}, {(const void*)w9320, "stationplays.js:20 function"},
{(const void*)w9499, "stationlife.js:129 step"},
{(const void*)w9558, "stationlife.js:201 function"},
{(const void*)w9613, "stationlife.js:261 table"},
{(const void*)w9688, "africabeasts.js:78 function"},
{(const void*)w9702, "roadherd.js:22 function"},
{(const void*)w9716, "roadherd.js:63 function"},
{(const void*)w9755, "shopthings.js:1 drainer"},
{(const void*)w9777, "shopthings.js:1 pegboard"},
{(const void*)w9929, "cloudpaint.js:92 cb"},
{(const void*)w9952, "cloudpaint.js:163 cc"},
{(const void*)w10075, "wild.js:33 step"},
{(const void*)w10098, "wild.js:78 things"},
{(const void*)f10137, "wild.js:145 xAt"},
{(const void*)w10239, "shopthings.js:44 wheel4"},
{(const void*)w10293, "shopthings.js:121 basket"},
{(const void*)w10379, "roadcut.js:9 soilOf2"},
{(const void*)w10401, "roaddust.js:52 function"},
{(const void*)f10552, "alpssights.js:15 leaf4"},
{(const void*)w10607, "alpssights.js:104 observatory"},
{(const void*)w10626, "alpsvillage.js:16 draw"},
{(const void*)f10699, "alpsland.js:41 high4"},
{(const void*)w10706, "alpsland.js:70 engadin"},
{(const void*)w10720, "alpsregions.js:5 snowy2"},
{(const void*)w10829, "tow.js:6 function"},
{(const void*)w10916, "nevadaview.js:228 function"},
{(const void*)w10998, "nevadaland.js:6 golden"},
{(const void*)w11012, "nevadaland.js:23 has5"},
{(const void*)w11089, "nevadaregions.js:45 species"},
{(const void*)w11163, "nevadasights.js:49 hoodoos"},
{(const void*)w11199, "nevadasights.js:88 function"},
{(const void*)w11247, "nevadasights.js:146 fossilhall"},
{(const void*)w11316, "nevadalittles.js:63 redjeeps"},
{(const void*)w11377, "nevadalittles.js:134 function"},
{(const void*)w11415, "nevadalittles.js:181 oldtractors"},
{(const void*)w11453, "nevadacity.js:64 lightvault"},
{(const void*)w11481, "nevadacity.js:121 rafts"},
{(const void*)w11489, "nevada.js:4 hot"},
{(const void*)w11520, "africaplants.js:17 camel"},
{(const void*)w11586, "africalittles.js:17 basin"},
{(const void*)w11620, "africalittles.js:44 kudus"},
{(const void*)w11673, "africalittles.js:85 nightgrill"},
{(const void*)w11709, "africaview.js:30 waterhole"},
{(const void*)f11788, "stalls.js:9 X"},
{(const void*)w11888, "asiaview.js:9 function"},
{(const void*)f11929, "asiaview.js:55 put7"},
{(const void*)w12018, "asiaview.js:308 scoot"},
{(const void*)w12105, "asiaplaces.js:161 function"},
{(const void*)w12189, "asiaplaces.js:260 S8"},
{(const void*)w12224, "africaplaces.js:132 surfers"},
{(const void*)w12307, "africaplaces.js:229 cococlimb"},
{(const void*)w12340, "africa.js:32 function"},
{(const void*)w12493, "asia.js:79 species"},
{(const void*)w12655, "floridaview.js:260 boatforsale"},
{(const void*)f12784, "floridaplaces.js:197 edge5"},
{(const void*)f12785, "floridaplaces.js:197 ring7"},
{(const void*)w13080, "moontown.js:11 charHall"},
{(const void*)w13148, "moontown.js:96 frisbee"},
{(const void*)w13228, "mooncity.js:134 function"},
{(const void*)w13290, "moonlockview.js:118 PX"},
{(const void*)w13475, "japankit.js:16 fireworks"},
{(const void*)w13479, "japankit.js:17 bare"},
{(const void*)w13591, "japantokyo.js:157 suburb"},
{(const void*)w13633, "japanplaces.js:20 shinkansen"},
{(const void*)f13703, "japanplaces.js:85 g"},
{(const void*)w13810, "japanlittles.js:113 couple"},
{(const void*)w13840, "japanlittles.js:144 lanternrow"},
{(const void*)w13978, "stamps.js:43 tree"},
{(const void*)w13989, "stamps.js:57 function"},
{(const void*)w14015, "gorge.js:63 function"},
{(const void*)w14035, "earth.js:50 R_"},
{(const void*)f14130, "rails.js:28 frost"},
{(const void*)f14161, "rails.js:80 nose2"},
{(const void*)f14174, "fans.js:25 h4"},
{(const void*)w14185, "sites.js:23 face"},
{(const void*)w14369, "stop.js:15 flat"},
{(const void*)w14393, "close.js:16 function"},
{(const void*)w14399, "close.js:19 function"},
{(const void*)w14417, "close.js:41 function"},
{(const void*)w14454, "moon.js:52 bore2"},
{(const void*)w14486, "moon.js:76 function"},
{(const void*)f14524, "moon.js:115 ro"}, {(const void*)w14524, "moon.js:115 ro"},
{(const void*)w14586, "moon.js:155 function"},
{(const void*)w14652, "moon.js:190 function"},
{(const void*)w14677, "moon.js:232 constructor"},
{(const void*)w14680, "moon.js:235 function"},
{(const void*)f14689, "moon.js:238 here3"},
{(const void*)w14711, "form3.js:73 lean2"},
{(const void*)w14767, "lineup.js:5 mix8"},
{(const void*)w14786, "loose.js:26 blow"},
{(const void*)w14808, "cast.js:33 stands5"},
{(const void*)w14824, "tokyo.js:12 function"},
{(const void*)w14914, "scene.js:138 sheet"},
{(const void*)w14923, "scene.js:156 function"},
{(const void*)w14935, "scene.js:175 frost"},
{(const void*)w15023, "scene.js:247 function"},
{(const void*)w15042, "scene.js:268 function"},
{(const void*)w15164, "scene.js:415 at15"},
{(const void*)w15343, "traffic.js:143 over"},
{(const void*)w15408, "traffic.js:274 nose"},
{(const void*)w15452, "traffic.js:354 lid"},
{(const void*)w15546, "traffic.js:510 nose"},
{(const void*)w15764, "young.js:29 LIT4"},
{(const void*)w15875, "street.js:181 front"},
{(const void*)w15930, "icons.js:15 function"},
{(const void*)w15950, "icons.js:174 rear"},
{(const void*)w16141, "hoods.js:16 function"},
{(const void*)w16300, "maker.js:38 car"},
{(const void*)w16420, "folk.js:26 function"},
{(const void*)f16488, "others.js:61 P15"}, {(const void*)w16488, "others.js:61 P15"},
{(const void*)w16499, "fall.js:18 function"},
{(const void*)w16500, "fall.js:32 constructor"},
{(const void*)w16621, "view.js:147 facing"},
{(const void*)w16623, "view.js:161 far_"},
{(const void*)w16718, "street.js:60 also"},
{(const void*)w16801, "cab.js:28 constructor"},
{(const void*)w16883, "scene.js:127 scratch"},
{(const void*)w17012, "scene.js:600 seam"},
{(const void*)w17109, "ride.js:20 full"},
{(const void*)f17159, "strip.js:38 m3"},
{(const void*)w17350, "crowd.js:225 seated"},
{(const void*)w17362, "crowd.js:238 start"},
{(const void*)w17367, "crowd.js:244 function"},
{(const void*)w17377, "crowd.js:256 function"},
{(const void*)w17444, "surroundlife.js:42 function"},
{(const void*)w17612, "surroundlife.js:208 function"},
{(const void*)w17647, "surround.js:46 function"},
{(const void*)w17702, "surround.js:103 function"},
{(const void*)w17721, "surround.js:123 function"},
{(const void*)w17772, "surround.js:165 function"},
{(const void*)w17847, "surround.js:278 drone"},
{(const void*)g18023, "announcer.js:54 load"}, {(const void*)w18023, "announcer.js:54 load"},
{(const void*)w18046, "announcer.js:70 function"},
{(const void*)w18082, "announcer.js:103 function"},
{(const void*)w18111, "announcer.js:128 function"},
{(const void*)w18134, "stage.js:75 best"},
{(const void*)w18155, "stage.js:119 function"},
{(const void*)w18179, "stage.js:165 draw"},
{(const void*)w18283, "venue.js:158 function"},
{(const void*)w18348, "roadfeel.js:9 step"},
{(const void*)w18418, "tour.js:142 word_"},
{(const void*)f18462, "tour.js:235 W0"},
{(const void*)w18515, "hello.js:25 function"},
{(const void*)w18574, "pad.js:27 find"},
{(const void*)w18697, "story.js:151 none"},
{(const void*)w18706, "story.js:169 lines"},
{(const void*)w19012, "career.js:274 function"},
{(const void*)w19061, "career.js:407 function"},
{(const void*)w19089, "career.js:482 sitPay"},
{(const void*)w19117, "career.js:492 ok"},
{(const void*)w19125, "career.js:494 title"},
{(const void*)w19132, "career.js:496 title"},
{(const void*)w19223, "career.js:583 set"},
{(const void*)w19264, "career.js:633 home"},
{(const void*)w19293, "career.js:667 roadRubber"},
{(const void*)w19297, "career.js:671 riskOf"},
{(const void*)w19301, "career.js:692 function"},
{(const void*)w19322, "career.js:883 southern"},
{(const void*)w19397, "career.js:1004 function"},
{(const void*)w19419, "career.js:1009 function"},
{(const void*)w19437, "career.js:1020 function"},
{(const void*)w19483, "career.js:1048 function"},
{(const void*)w19492, "career.js:1064 out"},
{(const void*)w19557, "careerrun.js:112 hear"},
{(const void*)w19707, "shopollie.js:1 act"},
{(const void*)w19772, "shopollie.js:81 function"},
{(const void*)w19782, "shopollie.js:87 mixc15"},
{(const void*)w19796, "shopollie.js:104 function"},
{(const void*)w19855, "shopollie.js:180 function"},
{(const void*)w19860, "shopollie.js:181 at"},
{(const void*)w19923, "shopdrive.js:1 HIGH"},
{(const void*)w19969, "shopdrive.js:67 function"},
{(const void*)w20112, "shophome.js:146 function"},
{(const void*)w20180, "shopshed.js:94 function"},
{(const void*)w20188, "shopshed.js:101 function"},
{(const void*)w20246, "shoppaint.js:6 close2"},
{(const void*)w20265, "shopacts.js:169 function"},
{(const void*)w20442, "shopvoice.js:81 quiet3"},
{(const void*)w20626, "shopview.js:37 function"},
{(const void*)w20686, "shopdeal.js:83 function"},
{(const void*)w20751, "shopfilm.js:45 close"},
{(const void*)f20776, "firstplaces.js:22 tyre2"},
{(const void*)w21034, "tin.js:109 function"},
{(const void*)w21044, "lastweek.js:10 cell2"},
{(const void*)w21061, "lastweek.js:54 function"},
{(const void*)w21080, "lastweek.js:91 shine"},
{(const void*)w21118, "weekcard.js:65 back"},
{(const void*)w21188, "weekcard.js:125 live"},
{(const void*)w21248, "weekcard.js:165 live"},
{(const void*)w21309, "weekcard.js:210 function"},
{(const void*)w21410, "storyart.js:93 function"},
{(const void*)w21422, "storyart.js:98 function"},
{(const void*)w21500, "storyart.js:135 live"},
{(const void*)w21616, "storyart.js:194 over"},
{(const void*)w21640, "storyart.js:204 waltnear"},
{(const void*)w21672, "storyart.js:213 function"},
{(const void*)w21828, "careerview.js:107 function"},
{(const void*)w21903, "careerview.js:196 pits"},
{(const void*)w22004, "main.js:21 garageCars"},
{(const void*)w22012, "main.js:41 bestKey"},
{(const void*)w22035, "main.js:90 function"},
{(const void*)w22040, "main.js:110 oldBest"},
{(const void*)w22049, "main.js:129 function"},
{(const void*)w22067, "main.js:219 nosOn"},
{(const void*)w22089, "main.js:253 starts"},
{(const void*)w22113, "main.js:270 function"},
{(const void*)w22163, "main.js:301 function"},
{(const void*)w22168, "main.js:301 function"},
{(const void*)w22219, "main.js:365 ask"},
{(const void*)w22247, "main.js:385 distance"},
{(const void*)w22279, "main.js:406 function"},
{(const void*)w22454, "main.js:549 again3"},
{(const void*)w22463, "main.js:552 function"},
{(const void*)w22483, "main.js:552 function"},
{(const void*)w22519, "main.js:681 function"},
{(const void*)w22531, "main.js:724 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
