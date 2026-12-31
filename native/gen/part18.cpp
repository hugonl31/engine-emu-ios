#include "game.hpp"
// function 10770
Value w102(const Call& c) { (void)c;     Value p_8344 = c[0]; Value i_8345 = c[1]; 
return listed({element(p_8344, 0.0), add(element(p_8344, 1.0), Value(0.004))});
}
// function 10804
Value w104(const Call& c) { (void)c;   const Value o_8379 = c.fn->held_()[0]; const double w_8377 = num(c.fn->held_()[1]);  Value p_8380 = c[0]; 
return listed({({ Value t1103 = element(p_8380, 0.0); add(t1103, Value((((truthy(o_8379) ? 1.0 : (-1.0)) * w_8377) * 2.2))); }), element(p_8380, 1.0)});
}
// beam 11159
Value w148(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8575 = num(c.fn->held_()[1]);  Value a2_8610 = c[0]; Value b_8611 = c[1]; Value d_8612 = c[2]; Value e_8613 = c[3]; Value w_8614 = c[4]; Value q2_8615 = c[5]; 
double l_8616 = ({ const double t1365 = ({ double t1364 = (num(d_8612) - num(a2_8610)); Jhypot(t1364, (num(e_8613) - num(b_8611))); }); truthy(t1365) ? t1365 : 1.0; }); double u_8617 = ((((num(e_8613) - num(b_8611)) / l_8616) * num(w_8614)) / 2.0); double v_8618 = ((((num(d_8612) - num(a2_8610)) / l_8616) * num(w_8614)) / 2.0);
(void)({ const Value t1366 = P15_8588->v; ({ const Value t1367[] = {listed({listed({Value((num(a2_8610) - u_8617)), add(b_8611, Value(v_8618))}), listed({Value((num(d_8612) - u_8617)), add(e_8613, Value(v_8618))}), listed({add(d_8612, Value(u_8617)), Value((num(e_8613) - v_8618))}), listed({add(a2_8610, Value(u_8617)), Value((num(b_8611) - v_8618))})}), q2_8615, Value(((m3_8575 * num(w_8614)) > 2.2))}; invoke(t1366, NM(275), SITE(930), t1367, uint32_t(3)); }); });
return undefined;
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
// journey 20360
Value f399(Value j_10544, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return f394(journeys9_10115->v, j_10544, Value(function(w400, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_10109), 0), j_10544, Value(reinterpret_cast<uint64_t>(seed2_10105), 0)}, 2)), 6.0);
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
// high 32996
double f760(double a2_13108, double b_13109, double v_13110, Value gap3_13111) { Globals& G = *now_; if (missing(gap3_13111)) gap3_13111 = Value(0.55); 
if ((a2_13108 < 2.0)) {
return 0.0;
}
Value w_13112 = add(add(gap3_13111, Value(0.9)), Value((0.1 * a2_13108))); double u_13113 = Jmax(0.0, (v_13110 - (0.035 * a2_13108)));
return (({ double t10976 = (num(({ const Value t10975[] = {Value(a2_13108), Value(2.0), Value(34.0)}; call(G.ease_259, undefined, t10975, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_13108 - 34.0))) / 95.0))); (t10976 * std::exp((((-b_13109) * b_13109) / (num(w_13112) * num(w_13112))))); }) * std::exp((((-u_13113) * u_13113) / (0.3 + ((0.0016 * a2_13108) * a2_13108)))));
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
// bread 33875
Value w809(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11803 = (num(x_13335) - 0.03); f795(Value(t11803), y_13336, 0.16, 0.055, ({ const Value t11802[] = {TX(684)}; call(tint4_13327, undefined, t11802, uint32_t(1)); }), undefined, area5_13330); });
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
// l 38746
Value f1037(Value d_14701, Value n3_14691, Value F7_14688, Value S37_14681, Value y12_14690, Value M7_14692, Value ym_14693, Value N8_14687, Value y02_14689) { 
return (truthy(n3_14691) ? ({ const Value t16752 = listed({listed({F7_14688, get(S37_14681, NM(126), SITE(10921)), y12_14690}), listed({M7_14692, get(S37_14681, NM(126), SITE(10922)), ym_14693}), listed({N8_14687, add(get(S37_14681, NM(126), SITE(10923)), n3_14691), y02_14689}), listed({N8_14687, Value((num(get(S37_14681, NM(127), SITE(10924))) - num(n3_14691))), y02_14689}), listed({M7_14692, get(S37_14681, NM(127), SITE(10925)), ym_14693}), listed({F7_14688, get(S37_14681, NM(127), SITE(10926)), y12_14690})}); ({ const Value t16753[] = {Value(function(w1038, "", 1, {d_14701}, 2))}; invoke(t16752, NM(16), SITE(10927), t16753, uint32_t(1)); }); }) : ({ const Value t16754 = listed({listed({F7_14688, get(S37_14681, NM(126), SITE(10928)), y12_14690}), listed({N8_14687, get(S37_14681, NM(126), SITE(10929)), y02_14689}), listed({N8_14687, get(S37_14681, NM(127), SITE(10930)), y02_14689}), listed({F7_14688, get(S37_14681, NM(127), SITE(10931)), y12_14690})}); ({ const Value t16755[] = {Value(function(w1039, "", 1, {d_14701}, 2))}; invoke(t16754, NM(16), SITE(10932), t16755, uint32_t(1)); }); }));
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
// function 40943
Value w1280(const Call& c) { (void)c;     Value a2_15584 = c[0]; 
return ({ const Value t19737 = ({ 0.0; undefined; }); set(a2_15584, NM(58), t19737, SITE(12818)); t19737; });
}
// function 40947
Value w1282(const Call& c) { (void)c;   const Value p_15587 = c.fn->held_()[0]; const Value d_15588 = c.fn->held_()[1];  Value a2_15589 = c[0]; 
return ({ const Value t19741 = a2_15589; ({ const Value t19742[] = {p_15587, Value(4.4), made(SHAPE(231), {d_15588})}; invoke(t19741, NM(1066), SITE(12822), t19742, uint32_t(3)); }); });
}
// function 40985
Value w1287(const Call& c) { (void)c;   const Value S37_15594 = c.fn->held_()[0]; const Value s2_15595 = c.fn->held_()[1];  Value c2_15599 = c[0]; Value i_15600 = c[1]; 
return ({ const Value t19826 = c2_15599; ({ const Value t19827[] = {Value(({ Value t19828 = get(S37_15594, NM(7), SITE(12885)); (num(t19828) - ((num(s2_15595) * num(i_15600)) * 0.3)); })), get(c2_15599, NM(139), SITE(12886)), made(SHAPE(229), {Value(0.6)})}; invoke(t19826, NM(1062), SITE(12887), t19827, uint32_t(3)); }); });
}
// function 41046
Value w1297(const Call& c) { (void)c;   const Value S37_15617 = c.fn->held_()[0];  Value d_15623 = c[0]; 
return ({ const Value t19954 = Value(function(w1298, "", 0, {d_15623, S37_15617}, 0)); call(t19954, undefined, nullptr, uint32_t(0)); });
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
// lit7 48843
Value f1782(Value col2_17164, double a2_17165, Value css12_17140, double g_17136, Value mixc17_17141, Value L3_17142, double thin2_17147) { Globals& G = *now_; 
return ({ const Value t28514[] = {((g_17136 > 0.02) ? ({ const Value t28515[] = {({ const Value t28516 = L3_17142; ({ const Value t28517[] = {col2_17164}; invoke(t28516, NM(297), SITE(18967), t28517, uint32_t(1)); }); }), ({ const Value t28518[] = {col2_17164, G.LAMP2_1591, Value(0.35)}; call(mixc17_17141, undefined, t28518, uint32_t(3)); }), Value(Jmin(1.0, g_17136))}; call(mixc17_17141, undefined, t28515, uint32_t(3)); }) : ({ const Value t28519 = L3_17142; ({ const Value t28520[] = {col2_17164}; invoke(t28519, NM(297), SITE(18968), t28520, uint32_t(1)); }); })), Value((a2_17165 * thin2_17147))}; call(css12_17140, undefined, t28514, uint32_t(2)); });
}
// function 56222
Value w1953(const Call& c) { Globals& G = *now_; (void)c;   const double l_18930 = num(c.fn->held_()[0]);   
return Value((G.LANE_264 * l_18930));
}
// function 56403
Value w1994(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19147 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19148 = c[0]; 
return ({ Value t32069 = ({ const Value t32067[] = {q2_19148}; call(G.base_271, undefined, t32067, uint32_t(1)); }); add(t32069, Value(({ double t32068 = G.LANE_264; (t32068 * (num(l_19147->v) - 0.5)); }))); });
}
// function 56428
Value w2004(const Call& c) { (void)c;     Value q2_19169 = c[0]; 
return Value((f2003(q2_19169) && f2001(q2_19169)));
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
// function 59765
Value w2167(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36135 = c2_19900->v; invoke(t36135, NM(182), SITE(23209), nullptr, uint32_t(0)); });
}
// land_2 61224
bool f2450(double i_22661, Value P15_20038, Value V5_20039) { 
return ((({ Value t40674 = element(P15_20038, i_22661); (num(t40674) - num(element(V5_20039, i_22661))); }) > (-0.3)) || less(element(V5_20039, i_22661), Value(1.0), 2));
}
// function 66163
Value w2563(const Call& c) { (void)c;     Value q2_23345 = c[0]; 
return Value((truthy(get(q2_23345, NM(1415), SITE(26904))) ? 1.0 : 0.0));
}
// X 67352
Value w2599(const Call& c) { (void)c;   const Value P15_23519 = c.fn->held_()[0];  Value q2_23557 = c[0]; 
return ({ const Value t42551 = P15_23519; ({ const Value t42552[] = {q2_23557}; invoke(t42551, NM(114), SITE(27183), t42552, uint32_t(1)); }); });
}
// function 67659
Value w2605(const Call& c) { Globals& G = *now_; (void)c;   const Value w_23598 = c.fn->held_()[0]; const double bare6_23595 = num(c.fn->held_()[1]);  Value v_23599 = c[0]; Value i_23600 = c[1]; 
return ({ const Value t42574[] = {v_23599, element(w_23598, i_23600), Value(bare6_23595)}; call(G.mix3_257, undefined, t42574, uint32_t(3)); });
}
// r 68134
Value w2650(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_23962 = c.fn->held_()[0];  Value n3_23966 = c[0]; 
return ({ const Value t43196[] = {get(q2_23962, NM(137), SITE(27584)), n3_23966}; call(G.hash_260, undefined, t43196, uint32_t(2)); });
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
// function 76393
Value w2836(const Call& c) { (void)c;     Value v_25251 = c[0]; 
return Value((num(v_25251) * 0.8));
}
// mat5 76495
Value f2846(Value q2_25291, Value K_25274, Value z_25281) { 
return ({ const Value t46146 = K_25274; ({ const Value t46147[] = {({ const Value t46148 = K_25274; ({ const Value t46149[] = {({ const Value t46150 = K_25274; ({ const Value t46151[] = {z_25281, ({ const Value t46152 = get(K_25274, NM(192), SITE(29380)); ({ const Value t46153[] = {q2_25291}; invoke(t46152, NM(297), SITE(29381), t46153, uint32_t(1)); }); })}; invoke(t46150, NM(313), SITE(29382), t46151, uint32_t(2)); }); }), get(get(K_25274, NM(192), SITE(29383)), NM(79), SITE(29384)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_25274, NM(192), SITE(29385)), NM(293), SITE(29386)))))))}; invoke(t46148, NM(264), SITE(29387), t46149, uint32_t(3)); }); })}; invoke(t46146, NM(263), SITE(29388), t46147, uint32_t(1)); }); });
}
Value w2846(const Call& c) { (void)c; const Value K_25274 = c.fn->held_()[0]; const Value z_25281 = c.fn->held_()[1]; return Value(f2846(c[0], K_25274, z_25281)); }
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
// deco 87164
bool f3074(double X_27357, Value world_27339) { 
return equal(get(({ const Value t50447 = world_27339; ({ const Value t50448[] = {Value(X_27357), Value(12.0)}; invoke(t50447, NM(54), SITE(31865), t50448, uint32_t(2)); }); }), NM(404), SITE(31866)), TX(2130));
}
// function 87225
Value w3084(const Call& c) { (void)c;   const double cx_27419 = num(c.fn->held_()[0]); const double y02_27402 = num(c.fn->held_()[1]); const double top3_27403 = num(c.fn->held_()[2]); const double H6_27420 = num(c.fn->held_()[3]);  Value x_27436 = c[0]; 
return listed({listed({add(Value(cx_27419), x_27436), Value((y02_27402 + 0.2))}), listed({add(Value(cx_27419), x_27436), Value((top3_27403 + (H6_27420 * 0.7)))})});
}
// function 93247
Value w3251(const Call& c) { (void)c;   const double X_28766 = num(c.fn->held_()[0]); const Value K_28678 = c.fn->held_()[1]; const Value Q6_28679 = c.fn->held_()[2]; const double z_28768 = num(c.fn->held_()[3]); const Value r_28765 = c.fn->held_()[4]; const Value busy3_28685 = c.fn->held_()[5];   
{ double e_28776 = 0.0;
for (; (e_28776 < 2.0); (e_28776 = (e_28776 + 1.0))) {
{
double x_28777 = ((X_28766 + (e_28776 * 3.0)) - 1.5);
(void)f3270(K_28678, Q6_28679, x_28777, z_28768, less(({ const Value t53797[] = {Value((5.0 + e_28776))}; call(r_28765, undefined, t53797, uint32_t(1)); }), busy3_28685, 0));
}
} }
return undefined;
}
// function 93291
Value w3265(const Call& c) { (void)c;     Value p_28791 = c[0]; Value q2_28792 = c[1]; 
return Value(({ Value t53843 = element(q2_28792, 0.0); (num(t53843) - num(element(p_28791, 0.0))); }));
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
// half6 98855
Value f3588(double h4_31229) { Globals& G = *now_; 
return ((h4_31229 < 300.0) ? ({ const Value t59189[] = {Value(34.0), Value(15.0), Value(Jpow((h4_31229 / 300.0), 0.7))}; call(G.mix3_257, undefined, t59189, uint32_t(3)); }) : ((h4_31229 < 497.0) ? ({ const Value t59190[] = {Value(15.0), Value(9.0), Value(((h4_31229 - 300.0) / 197.0))}; call(G.mix3_257, undefined, t59190, uint32_t(3)); }) : ({ const Value t59191[] = {Value(4.0), Value(1.6), Value(((h4_31229 - 497.0) / 137.0))}; call(G.mix3_257, undefined, t59191, uint32_t(3)); })));
}
// function 98936
Value w3593(const Call& c) { (void)c;   const Value a2_31275 = c.fn->held_()[0]; const double w_31276 = num(c.fn->held_()[1]);  Value __31290 = c[0]; Value e_31291 = c[1]; 
return listed({listed({a2_31275, Value((0.3 + (num(e_31291) * 0.34)))}), listed({add(a2_31275, Value(w_31276)), Value((0.3 + (num(e_31291) * 0.34)))})});
}
// function 104778
Value w3804(const Call& c) { (void)c;     Value q2_32855 = c[0]; 
return ({ const Value t63577 = get(q2_32855, NM(1592), SITE(39178)); truthy(t63577) ? t63577 : Value(0.0); });
}
// sh3 104927
Value f3831(Value c2_33054, double k_33055) { 
return listed({Value((num(element(c2_33054, 0.0)) * k_33055)), Value((num(element(c2_33054, 1.0)) * k_33055)), Value((num(element(c2_33054, 2.0)) * k_33055))});
}
// function 105223
Value w3872(const Call& c) { (void)c;   Box* s2_33475 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33492 = c[0]; 
return Value((({ Value t64504 = s2_33475->v; less(t64504, Value((num(get(q2_33492, NM(78), SITE(39712))) - 4.0)), 1); }) && ({ Value t64505 = s2_33475->v; less(t64505, add(get(q2_33492, NM(76), SITE(39713)), Value(4.0)), 0); })));
}
// function 105688
Value w3952(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34000 = c[0]; 
return ({ const Value t65459[] = {sc_33970, get(e_34000, NM(1130), SITE(40447))}; call(G.G__3555, undefined, t65459, uint32_t(2)); });
}
// g 106146
Value f4015(Value v_34285, Value S37_34241, double z_34281, double mid5_34249) { 
return listed({({ Value t65862 = element(v_34285, 0.0); add(t65862, Value((({ Value t65861 = element(v_34285, 0.0); less(t65861, Value((num(({ Value t65860 = get(S37_34241, NM(126), SITE(40830)); add(t65860, get(S37_34241, NM(127), SITE(40831))); })) / 2.0)), 1); }) ? z_34281 : (-z_34281)))); }), ({ Value t65863 = element(v_34285, 1.0); add(t65863, Value((less(element(v_34285, 1.0), Value(mid5_34249), 1) ? z_34281 : (-z_34281)))); })});
}
// pool4 107191
double f4079(Value s2_34818, Value t_34771) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t67118 = (num(s2_34818) - num(get(t_34771, NM(78), SITE(41450)))); (t67118 / G.LAMPS2_363); }) * 2.0) * M_PI))));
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
// mine5 110406
bool f4231(Value s2_36020, Value S03_36008, Value S110_36009) { 
return (less(s2_36020, S03_36008, 3) && less(s2_36020, S110_36009, 0));
}
// P15 110475
Value f4240(Value e_36128, double x_36129, double o_36130, double y_36131, Value a2_36076, Value m3_36080) { 
return ({ const Value t68653[] = {add(add(m3_36080, element(e_36128, 0.0)), Value(x_36129)), add(element(e_36128, 1.0), Value(o_36130)), add(element(e_36128, 2.0), Value(y_36131))}; call(a2_36076, undefined, t68653, uint32_t(3)); });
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
// function 114261
Value w4483(const Call& c) { (void)c;   const Value X_37569 = c.fn->held_()[0]; const Value d_37570 = c.fn->held_()[1]; const double e_37574 = num(c.fn->held_()[2]);  const Value t71279 = listOf(c[0]); Value a2_37577 = element(t71279, 0.0); Value y_37578 = element(t71279, 1.0); 
return listed({add(X_37569, a2_37577), y_37578, Value((num(d_37570) - e_37574))});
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
// lanesEach 114656
Value w4510(const Call& c) { (void)c;      
return Value(2.0);
}
// disc 114871
Value f4528(double X_37803, Value o_37804, Value y_37805, double r_37806, Value c2_37807, Value L3_37721, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { 
{ double i_37808 = 0.0;
for (; (i_37808 < 6.0); (i_37808 = (i_37808 + 1.0))) {
{
double t_37809 = ((i_37808 * M_PI) / 3.0); double u_37810 = (t_37809 + (M_PI / 3.0));
(void)({ const Value t71994 = L3_37721; ({ const Value t71995[] = {f4529(t_37809, 1.0, X_37803, o_37804, r_37806, y_37805, out10_37722, cache2_37727, sc_37720, S03_37724), f4529(u_37810, 1.0, X_37803, o_37804, r_37806, y_37805, out10_37722, cache2_37727, sc_37720, S03_37724), f4529(u_37810, 0.02, X_37803, o_37804, r_37806, y_37805, out10_37722, cache2_37727, sc_37720, S03_37724), f4529(t_37809, 0.02, X_37803, o_37804, r_37806, y_37805, out10_37722, cache2_37727, sc_37720, S03_37724), c2_37807, Value(2.0)}; invoke(t71994, NM(1663), SITE(44829), t71995, uint32_t(6)); }); });
}
} }
return undefined;
}
// P15 114894
Value f4533(double u_37826, double v_37827, Value F7_37737, double W9_37817, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { Globals& G = *now_; 
return ({ double t72031 = (num(F7_37737) - 0.03); double t72032 = ((G.EL2_3891 - 0.7) + (u_37826 * W9_37817)); f4535(Value(t72031), Value(t72032), Value((f4532(u_37826) + v_37827)), out10_37722, cache2_37727, sc_37720, S03_37724); });
}
// s2 115295
Value f4594(double k_38266, double y_38267, Value e_38260, Value dx_38262, double r_38264, Value dz_38263) { 
return listed({({ Value t72650 = element(e_38260, 0.0); add(t72650, Value(((num(dx_38262) * k_38266) * r_38264))); }), add(element(e_38260, 1.0), Value(y_38267)), ({ Value t72651 = element(e_38260, 2.0); add(t72651, Value(((num(dz_38263) * k_38266) * r_38264))); })});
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
// function 118678
Value w4693(const Call& c) { (void)c;     Value v_38846 = c[0]; 
return v_38846;
}
// Y 118940
double f4741(double z_39132, double sideY_39084, Value Ol_39089, Value len2_39081, double kS_39083) { Globals& G = *now_; 
return ((sideY_39084 - 3.0) - (num(element(({ const Value t74513 = Ol_39089; ({ const Value t74514[] = {({ const Value t74515[] = {Value(z_39132), Value(1.0), Value((num(len2_39081) - 1.0))}; call(G.clamp4_256, undefined, t74515, uint32_t(3)); })}; invoke(t74513, NM(54), SITE(46387), t74514, uint32_t(1)); }); }), 0.0)) * kS_39083));
}
// back5 119601
Value f4867(Value p_39869, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077) { 
return ({ Value t75088 = element(p_39869, 0.0); f4769(t75088, element(p_39869, 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
Value w4867(const Call& c) { (void)c; const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]); return Value(f4867(c[0], tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077)); }
// round10 119809
Value f4899(Value P15_40038, Value s2_40039, Value k_40040) { Globals& G = *now_; if (missing(k_40040)) k_40040 = Value(1.0); 
Value d_40041 = ({ const Value t75152[] = {s2_40039}; call(G.shell2_4030, undefined, t75152, uint32_t(1)); }); Value h4_40042 = element(element(s2_40039, (num(lengthOf(s2_40039, SITE(46680))) - 1.0)), 1.0); Value y_40043 = element(element(s2_40039, 0.0), 1.0); double w_40044 = num(({ const Value t75153 = global(NM(14), SITE(46681)); ({ Arr* t75154 = array(1); spread(t75154, ({ const Value t75155 = s2_40039; ({ const Value t75156[] = {Value(function(w4900, "", 1, {}, 2))}; invoke(t75155, NM(16), SITE(46682), t75156, uint32_t(1)); }); })); const Value t75154r = invoke(t75153, NM(251), SITE(46683), t75154->a, uint32_t(t75154->n)); keep(t75154); t75154r; }); }));
(void)({ const Value t75157 = P15_40038; ({ const Value t75158[] = {d_40041, y_40043, h4_40042, listed({listed({Value(0.0), G.SH_4033, Value(0.55)}), listed({Value(0.14), G.SH_4033, Value(0.27)}), listed({Value(0.4), G.SH_4033, Value(0.0)})})}; invoke(t75157, NM(266), SITE(46684), t75158, uint32_t(4)); }); });
(void)({ const Value t75159 = P15_40038; ({ const Value t75160[] = {d_40041, y_40043, h4_40042, listed({listed({Value(0.7), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value((0.25 + (0.2 * num(k_40040))))})})}; invoke(t75159, NM(266), SITE(46685), t75160, uint32_t(4)); }); });
double a2_40045 = (0.15 + (0.2 * num(k_40040)));
(void)({ const Value t75161 = P15_40038; ({ const Value t75162[] = {d_40041, Value((-w_40044)), Value(w_40044), listed({listed({Value(0.0), G.SH_4033, Value(a2_40045)}), listed({Value(0.05), G.SH_4033, Value((a2_40045 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_40040)))), G.SH_4033, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_40040)))), G.SH_4033, Value(0.0)}), listed({Value(0.95), G.SH_4033, Value((a2_40045 * 0.45))}), listed({Value(1.0), G.SH_4033, Value(a2_40045)})})}; invoke(t75161, NM(1868), SITE(46686), t75162, uint32_t(4)); }); });
return undefined;
}
// function 119828
Value w4908(const Call& c) { (void)c;   const Value r_40059 = c.fn->held_()[0];  Value p_40078 = c[0]; 
return ({ Arr* t75217 = array(2); spread(t75217, p_40078); t75217->push(r_40059); Value{t75217}; });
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
// most2 137557
double f4983(Value l_40495, Value pad3_40496, double room8_40484) { 
return Jmax(1.0, ({ Value t76464 = lengthOf(l_40495, SITE(47297)); Jmin(num(t76464), std::floor(((room8_40484 + 6.0) / num(add(add(({ const Value t76460 = global(NM(14), SITE(47298)); ({ Arr* t76461 = array(1); spread(t76461, ({ const Value t76462 = l_40495; ({ const Value t76463[] = {Value(function(w4984, "", 1, {}, 2))}; invoke(t76462, NM(16), SITE(47299), t76463, uint32_t(1)); }); })); const Value t76461r = invoke(t76460, NM(251), SITE(47300), t76461->a, uint32_t(t76461->n)); keep(t76461); t76461r; }); }), pad3_40496), Value(6.0)))))); }));
}
// function 158685
Value w5182(const Call& c) { (void)c;   const Value c2_41920 = c.fn->held_()[0];  Value g_41921 = c[0]; 
return Value(({ Value t79212 = get(g_41921, NM(1072), SITE(49247)); !equal(t79212, get(c2_41920, NM(50), SITE(49248))); }));
}
// waiting 159769
Value f5313(Value s2_42302, Box* n3_42197, Box* ctx_42198, Value D10_42196) { Globals& G = *now_; 
if ((!truthy(get(s2_42302, NM(2062), SITE(50236))) || (f5307(s2_42302, D10_42196) < 1.0))) {
return null;
}
Value x_42303 = f5308(s2_42302, n3_42197, D10_42196); Value p_42304 = ({ const bool t80192 = less(get(x_42303, NM(146), SITE(50237)), Value(18.0), 0); !t80192 ? Value(t80192) : get(get(s2_42302, NM(2062), SITE(50238)), NM(474), SITE(50239)); }); Value k_42305 = ({ const Value t80193 = G.ORDER2_5040; ({ const Value t80194[] = {Value(function(w5314, "", 1, {p_42304, x_42303}, 2))}; invoke(t80193, NM(381), SITE(50240), t80194, uint32_t(1)); }); });
return ({ const Value t80195 = k_42305; truthy(t80195) ? t80195 : null; });
}
Value w5313(const Call& c) { (void)c; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; return Value(f5313(c[0], n3_42197, ctx_42198, D10_42196)); }
// function 160744
Value w5393(const Call& c) { (void)c;     Value l_42594 = c[0]; 
return element(l_42594, 0.0);
}
// job 160951
Value f5423(Value s2_42682, Value car3_42683, Value what_42684, Value who3_42685) { Globals& G = *now_; 
Value c2_42686 = ({ Value t81388 = G.CARS4_5070; element(t81388, get(car3_42683, NM(141), SITE(51240))); }); Value h4_42687 = element(G.HANDS_5104, who3_42685); Value j_42688 = element(G.JOBS_5240, what_42684); Value f3_42689 = element(G.FAULTS_5092, what_42684); Value part2_42690 = ({ const Value t81395 = ({ Value t81390; t81390 = ({ const Value t81391 = j_42688; if (t81391.none()) goto L81389; get(t81391, NM(1849), SITE(51241)); }); L81389: t81390; }); truthy(t81395) ? t81395 : ({ Value t81393; t81393 = ({ const Value t81394 = f3_42689; if (t81394.none()) goto L81392; get(t81394, NM(1849), SITE(51242)); }); L81392: t81393; }); }); Value b_42691 = ({ const Value t81396[] = {get(car3_42683, NM(141), SITE(51243))}; call(G.baseOf2_5143, undefined, t81396, uint32_t(1)); });
Value full_42692 = undefined;
if (truthy(f3_42689)) {
(void)(full_42692 = (equal(what_42684, TX(2820)) ? get(c2_42686, NM(2095), SITE(51244)) : (equal(what_42684, TX(1550)) ? get(c2_42686, NM(1998), SITE(51245)) : Value(({ Value t81397 = get(f3_42689, NM(555), SITE(51246)); (num(t81397) * num(element(b_42691, part2_42690))); })))));
}
if (truthy(({ const Value t81400 = f3_42689; !truthy(t81400) ? t81400 : Value(!truthy(({ const Value t81398 = G.ONCE3_5095; ({ const Value t81399[] = {what_42684}; invoke(t81398, NM(306), SITE(51247), t81399, uint32_t(1)); }); }))); }))) {
(void)(full_42692 = Value(({ Value t81405 = full_42692; (num(t81405) * num(({ const Value t81401[] = {({ const Value t81404 = ({ const Value t81402 = get(car3_42683, NM(1992), SITE(51248)); ({ const Value t81403[] = {Value(function(w5424, "", 1, {what_42684}, 2))}; invoke(t81402, NM(381), SITE(51249), t81403, uint32_t(1)); }); }); truthy(t81404) ? t81404 : Value(object()); })}; call(G.grown3_5094, undefined, t81401, uint32_t(1)); }))); })));
} else {
if (truthy(f3_42689)) {
} else {
if (equal(what_42684, TX(3263))) {
(void)(full_42692 = Value(((((num(get(c2_42686, NM(2094), SITE(51250))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_42684, TX(387))) {
(void)(full_42692 = ({ Value t81408 = ({ const Value t81406[] = {get(car3_42683, NM(141), SITE(51251)), Value(Jmax(4.0, (92.0 - num(get(car3_42683, NM(6), SITE(51252))))))}; call(G.bodyBill_5153, undefined, t81406, uint32_t(2)); }); add(t81408, Value((truthy(({ const Value t81407[] = {car3_42683, TX(2829)}; call(G.has8_5141, undefined, t81407, uint32_t(2)); })) ? (num(get(c2_42686, NM(2094), SITE(51253))) * 0.14) : 0.0))); }));
} else {
(void)(full_42692 = Value(({ double t81410 = ({ Value t81409 = get(j_42688, NM(164), SITE(51254)); (num(t81409) * num(element(b_42691, part2_42690))); }); (t81410 * ((equal(what_42684, TX(3264)) && less(get(car3_42683, NM(1917), SITE(51255)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_42692 = Value(({ double t81411 = (equal(get(c2_42686, NM(57), SITE(51256)), TX(1491)) ? 15.0 : 45.0); Jmax(t81411, num(full_42692)); })));
double parts4_42693 = (num(full_42692) * 0.6); double hours2_42694 = ({ double t81413 = Jmax(1.5, ((num(full_42692) * 0.4) / 110.0)); (t81413 * num((equal(who3_42685, TX(2952)) ? Value(1.0) : ({ const Value t81412[] = {car3_42683}; call(G.labour_5193, undefined, t81412, uint32_t(1)); })))); }); bool hard_42695 = ((less(get(c2_42686, NM(2094), SITE(51257)), Value(100000.0), 1) || (equal(get(car3_42683, NM(141), SITE(51258)), Value(21.0)) && equal(part2_42690, TX(60)))) && !truthy(({ const Value t81416 = ({ const Value t81414 = f3_42689; !truthy(t81414) ? t81414 : Value(!equal(part2_42690, TX(60))); }); !truthy(t81416) ? t81416 : Value(less(({ const Value t81415 = get(car3_42683, NM(2051), SITE(51259)); truthy(t81415) ? t81415 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_42696 = ({ const Value t81417[] = {Value((equal(who3_42685, TX(2952)) ? parts4_42693 : (parts4_42693 + (hours2_42694 * num(get(h4_42687, NM(1627), SITE(51260)))))))}; call(G.round52_5060, undefined, t81417, uint32_t(1)); }); double evenings_42697 = (equal(who3_42685, TX(2952)) ? Jmax(1.0, Jround((hours2_42694 / 3.0))) : 0.0); Value weeks4_42698 = (equal(who3_42685, TX(2952)) ? Value(0.0) : ({ Value t81418 = get(h4_42687, NM(2041), SITE(51261)); add(t81418, Value((((equal(who3_42685, TX(2958)) && equal(part2_42690, TX(2823))) && less(full_42692, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_42699 = (truthy(get(car3_42683, NM(2009), SITE(51271))) ? TX(3265) : (truthy(({ const Value t81426 = get(car3_42683, NM(2039), SITE(51269)); !truthy(t81426) ? t81426 : ({ const Value t81424 = listed({TX(3273), TX(3264)}); ({ const Value t81425[] = {what_42684}; invoke(t81424, NM(306), SITE(51270), t81425, uint32_t(1)); }); }); })) ? TX(3266) : (truthy(({ const bool t81423 = equal(what_42684, TX(3263)); !t81423 ? Value(t81423) : get(car3_42683, NM(87), SITE(51268)); })) ? TX(3267) : ((equal(what_42684, TX(3273)) && less(get(car3_42683, NM(1917), SITE(51267)), Value(0.0), 2)) ? TX(3268) : ((equal(who3_42685, TX(2952)) && hard_42695) ? TX(3269) : ((equal(who3_42685, TX(2956)) && hard_42695) ? TX(3270) : ((equal(who3_42685, TX(2957)) && !truthy(({ const Value t81422[] = {get(car3_42683, NM(141), SITE(51266)), part2_42690}; call(G.ollieDoes_5105, undefined, t81422, uint32_t(2)); }))) ? TX(3002) : (truthy(get(car3_42683, NM(1995), SITE(51265))) ? TX(3271) : (({ Value t81421 = get(car3_42683, NM(581), SITE(51264)); less(t81421, ({ const Value t81420[] = {s2_42682}; call(G.stamp2_5173, undefined, t81420, uint32_t(1)); }), 1); }) ? ({ const Value t81419[] = {s2_42682, car3_42683}; call(G.whoHas_5323, undefined, t81419, uint32_t(2)); }) : (less(cost_42696, get(s2_42682, NM(1966), SITE(51263)), 1) ? TX(3272) : ((equal(who3_42685, TX(2952)) && less(get(s2_42682, NM(2036), SITE(51262)), Value(1.0), 0)) ? TX(2997) : TX(2))))))))))));
Value chance_42700 = (equal(who3_42685, TX(2952)) ? ({ const Value t81427[] = {Value(({ double t81429 = ((0.42 * (1.0 - (num(get(s2_42682, NM(2050), SITE(51272))) / 100.0))) * ((hours2_42694 > 10.0) ? 1.3 : 1.0)); (t81429 * (1.0 - ((0.4 * num(({ const Value t81428 = get(car3_42683, NM(2051), SITE(51273)); truthy(t81428) ? t81428 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp31_5055, undefined, t81427, uint32_t(3)); }) : get(h4_42687, NM(2052), SITE(51274)));
return made(SHAPE(827), {cost_42696, Value(evenings_42697), weeks4_42698, off3_42699, chance_42700});
}
// function 161978
Value w5445(const Call& c) { (void)c;     Value l_42772 = c[0]; 
return get(l_42772, NM(2130), SITE(51521));
}
// function 162638
Value w5503(const Call& c) { (void)c;   const Value e_42970 = c.fn->held_()[0];  Value l_43000 = c[0]; 
return (truthy(get(e_42970, NM(572), SITE(52758))) ? ({ Obj* t82825 = object(2); copyInto(t82825, l_43000); t82825->put(NM(2132), null); Value{t82825}; }) : l_43000);
}
// function 162981
Value w5572(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43170 = c.fn->held_()[0];  Value c2_43175 = c[0]; 
return (truthy(get(c2_43175, NM(1066), SITE(53428))) ? ({ const Value t83526[] = {s2_43170, c2_43175}; call(G.guard_5318, undefined, t83526, uint32_t(2)); }) : c2_43175);
}
// function 163960
Value w5612(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p5_43390 = c[0]; 
return f5577(p5_43390, get(s2_43345, NM(2250), SITE(53736)), undefined);
}
// function 164482
Value w5659(const Call& c) { (void)c;     Value p2_43519 = c[0]; 
(void)({ const Value t84319 = p2_43519; ({ const Value t84320[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(495), Value(0.8), Value(0.008)}; invoke(t84319, NM(158), SITE(53933), t84320, uint32_t(7)); }); });
(void)({ const Value t84321 = p2_43519; ({ const Value t84322[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(488), Value(0.5), Value(0.005)}; invoke(t84321, NM(158), SITE(53934), t84322, uint32_t(7)); }); });
return undefined;
}
// function 164950
Value w5709(const Call& c) { (void)c;   const Value x_43709 = c.fn->held_()[0]; const Value y_43707 = c.fn->held_()[1]; const bool old3_43706 = truthy(c.fn->held_()[2]); const Value i1_43692 = c.fn->held_()[3]; const Value i2_43693 = c.fn->held_()[4];  Value p_43713 = c[0]; 
(void)({ const Value t84671 = p_43713; ({ const Value t84672[] = {x_43709, Value(0.0), Value(function(w5710, "", 1, {y_43707}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84671, NM(458), SITE(54154), t84672, uint32_t(6)); }); });
(void)({ const Value t84673 = p_43713; ({ const Value t84674[] = {x_43709, y_43707, Value(function(w5711, "", 1, {Value(old3_43706), i1_43692, i2_43693}, 2))}; invoke(t84673, NM(458), SITE(54155), t84674, uint32_t(3)); }); });
return undefined;
}
// function 165282
Value w5729(const Call& c) { (void)c;     Value p2_43799 = c[0]; 
(void)({ const Value t84874 = p2_43799; ({ const Value t84875[] = {TX(4056), TX(3940), TX(4057), Value(0.006)}; invoke(t84874, NM(248), SITE(54262), t84875, uint32_t(4)); }); });
return undefined;
}
// function 165365
Value w5743(const Call& c) { (void)c;   const Value r_43832 = c.fn->held_()[0];  Value p3_43836 = c[0]; 
return ({ const Value t85019 = p3_43836; ({ const Value t85020[] = {Value((-0.005)), Value((num(r_43832) - 0.003)), Value(0.01), Value(0.011), TX(4114), Value(0.0)}; invoke(t85019, NM(158), SITE(54332), t85020, uint32_t(6)); }); });
}
// sh3 166960
Value f5853(Value p2_44234) { 
(void)({ const Value t86252 = p2_44234; ({ const Value t86253[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4305)}; invoke(t86252, NM(158), SITE(54978), t86253, uint32_t(5)); }); });
for (Walk t86254(listed({Value(0.12), Value(1.52)})); t86254.next();) { Value a2_44235 = t86254.now();
{
(void)({ const Value t86255 = p2_44234; ({ const Value t86256[] = {listed({listed({a2_44235, Value(0.0)}), listed({a2_44235, Value((-0.14))})}), TX(1723), Value(0.016)}; invoke(t86255, NM(204), SITE(54979), t86256, uint32_t(3)); }); });
(void)({ const Value t86257 = p2_44234; ({ const Value t86258[] = {listed({listed({a2_44235, Value((-0.13))}), listed({add(a2_44235, Value(0.1)), Value(0.0)})}), TX(1723), Value(0.01)}; invoke(t86257, NM(204), SITE(54980), t86258, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5853(const Call& c) { (void)c;  return Value(f5853(c[0])); }
// function 166997
Value w5866(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44191 = c.fn->held_()[0];  Value p2_44252 = c[0]; 
(void)({ const Value t86305 = p2_44252; ({ const Value t86306[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4325)}; invoke(t86305, NM(158), SITE(55003), t86306, uint32_t(5)); }); });
(void)({ const Value t86307 = p2_44252; ({ const Value t86308[] = {TX(4326), Value(0.21), Value(0.185), Value(0.036), TX(4112)}; invoke(t86307, NM(153), SITE(55004), t86308, uint32_t(5)); }); });
{ double n3_44253 = 0.0;
for (; (n3_44253 < 6.0); (n3_44253 = (n3_44253 + 1.0))) {
{
double a2_44254 = (0.05 + (n3_44253 * 0.064));
(void)({ const Value t86310 = p2_44252; ({ const Value t86311[] = {Value(a2_44254), Value(0.15), Value(0.012), Value(M_PI), G.TAU73_5489, TX(3922), Value(0.006)}; invoke(t86310, NM(196), SITE(55005), t86311, uint32_t(7)); }); });
if (({ double t86312 = n3_44253; (t86312 < Jmin(6.0, num(get(H6_44191, NM(1431), SITE(55006))))); })) {
{
(void)({ const Value t86313 = p2_44252; ({ const Value t86314[] = {Value(a2_44254), Value(0.115), Value(0.018), Value(0.0), TX(1747), Value(0.006)}; invoke(t86313, NM(143), SITE(55007), t86314, uint32_t(6)); }); });
(void)({ const Value t86315 = p2_44252; ({ const Value t86316[] = {Value((a2_44254 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1783)}; invoke(t86315, NM(158), SITE(55008), t86316, uint32_t(5)); }); });
(void)({ const Value t86317 = p2_44252; ({ const Value t86318[] = {Value((a2_44254 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t86319 = listed({TX(3966), TX(1821), TX(4303), TX(4327), TX(4328), TX(2520)}); element(t86319, n3_44253); }), Value(1.0), Value(0.005)}; invoke(t86317, NM(158), SITE(55009), t86318, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 167017
Value w5868(const Call& c) { (void)c;     Value p2_44257 = c[0]; 
(void)({ const Value t86331 = p2_44257; ({ const Value t86332[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4325)}; invoke(t86331, NM(158), SITE(55017), t86332, uint32_t(5)); }); });
(void)({ const Value t86333 = p2_44257; ({ const Value t86334[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4330), Value(0.0)}; invoke(t86333, NM(158), SITE(55018), t86334, uint32_t(6)); }); });
(void)({ const Value t86335 = p2_44257; ({ const Value t86336[] = {TX(4335), Value(0.26), Value(0.23), Value(0.06), TX(4045)}; invoke(t86335, NM(153), SITE(55019), t86336, uint32_t(5)); }); });
(void)({ const Value t86337 = p2_44257; ({ const Value t86338[] = {TX(4336), Value(0.26), Value(0.16), Value(0.04), TX(4312)}; invoke(t86337, NM(153), SITE(55020), t86338, uint32_t(5)); }); });
(void)({ const Value t86339 = p2_44257; ({ const Value t86340[] = {TX(4337), Value(0.21), Value(0.045), Value(0.034), TX(4312)}; invoke(t86339, NM(153), SITE(55021), t86340, uint32_t(5)); }); });
(void)({ const Value t86341 = p2_44257; ({ const Value t86342[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4338), TX(4312), Value(0.0), Value(0.004)}; invoke(t86341, NM(158), SITE(55022), t86342, uint32_t(8)); }); });
(void)({ const Value t86343 = p2_44257; ({ const Value t86344[] = {Value(0.08), Value(0.19), Value(0.025), TX(4339), Value(0.0)}; invoke(t86343, NM(143), SITE(55023), t86344, uint32_t(5)); }); });
(void)({ const Value t86345 = p2_44257; ({ const Value t86346[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4340), Value(0.0)}; invoke(t86345, NM(158), SITE(55024), t86346, uint32_t(6)); }); });
return undefined;
}
// function 168232
Value w5962(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44485 = c.fn->held_()[0]; const Value t2_44478 = c.fn->held_()[1]; const Value G17_44471 = c.fn->held_()[2]; const Value z_44477 = c.fn->held_()[3]; const Value P15_44470 = c.fn->held_()[4];  Value p_44491 = c[0]; 
if (less(t_44485, add(t2_44478, Value(0.7)), 1)) {
(void)({ const Value t87068[] = {p_44491, G17_44471}; call(G.wiper_5562, undefined, t87068, uint32_t(2)); });
}
if (less(t_44485, Value((num(get(z_44477, NM(153), SITE(55394))) - 1.5)), 1)) {
(void)({ const Value t87069 = p_44491; ({ const Value t87070[] = {Value((num(get(P15_44470, NM(204), SITE(55395))) - 0.5)), Value(1.06), Value(function(w5963, "", 1, {}, 2))}; invoke(t87069, NM(458), SITE(55396), t87070, uint32_t(3)); }); });
}
return undefined;
}
// function 168516
Value w6045(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44749 = c.fn->held_()[0]; const Value up6_44753 = c.fn->held_()[1]; const bool off3_44754 = truthy(c.fn->held_()[2]);  Value p2_44761 = c[0]; 
return ({ const Value t87464[] = {p2_44761, t_44749, up6_44753, Value(off3_44754), Value(function(w6046, "", 1, {}, 2))}; call(G.loader_5557, undefined, t87464, uint32_t(5)); });
}
// at 168594
Value w6075(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44839 = c.fn->held_()[0]; const bool v_44838 = truthy(c.fn->held_()[1]); const Value d_44835 = c.fn->held_()[2]; const Value G17_44837 = c.fn->held_()[3];  Value t_44842 = c[0]; 
Value r_44843 = ({ Value t87589 = listed({listed({Value(0.0), add(X_44839, Value(0.95)), TX(67)}), listed({Value(3.6), add(X_44839, Value(0.95)), TX(4004)}), listed({Value(8.0), add(X_44839, Value(0.95)), TX(70)})}); f5679(t_44842, TX(2848), t87589, made(SHAPE(231), {Value((-1.0))})); }); Value z_44844 = ({ Value t87590 = listed({listed({Value(0.0), add(X_44839, Value(1.6)), TX(70)}), listed({Value((v_44838 ? 8.0 : 5.0)), add(X_44839, Value(1.6)), TX(67)}), listed({Value(9.0), add(X_44839, Value(1.6)), TX(1442)})}); f5679(t_44842, TX(2867), t87590, made(SHAPE(231), {Value((-1.0))})); }); Value y_44845 = made(SHAPE(965), {TX(2952), Value((num(X_44839) - 0.05)), Value(1.0), (less(t_44842, Value(9.0), 0) ? TX(1273) : TX(70)), t_44842});
if (equal(get(d_44835, NM(164), SITE(55789)), TX(4447))) {
(void)({ const double t87591 = 1.0; set(r_44843, NM(823), Value(t87591), SITE(55790)); t87591; });
}
if (truthy(({ const Value t87592[] = {t_44842, Value(3.6), Value(8.0)}; call(G.on6_5544, undefined, t87592, uint32_t(3)); }))) {
{
(void)({ const Value t87593 = made(SHAPE(978), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r_44843, NM(794), t87593, SITE(55791)); t87593; });
}
}
return ({ Obj* t87594 = object(3); copyInto(t87594, ({ const Value t87595[] = {d_44835, G17_44837, t_44842}; call(G.dead_5571, undefined, t87595, uint32_t(3)); })); t87594->put(NM(2265), listed({z_44844, r_44843, y_44845})); t87594->put(NM(387), listed({Value(function(w6076, "", 1, {t_44842, X_44839, Value(v_44838)}, 2))})); Value{t87594}; });
}
// painter 168697
Value f6095(Value who3_44908, Value q2_44909, Value t_44910, double v_44911, Value more8_44912) { Globals& G = *now_; 
Value m3_44913 = ({ Obj* t87777 = object(9); t87777->put(NM(696), who3_44908); t87777->put(NM(7), Value(((({ Value t87778 = get(q2_44909, NM(7), SITE(55910)); (num(t87778) - G.GAP4_5591); }) - 0.115) - 0.42))); t87777->put(NM(145), Value(1.0)); t87777->put(NM(144), TX(1090)); t87777->put(NM(153), t_44910); t87777->put(NM(58), TX(4528)); t87777->put(NM(142), Value((num(get(q2_44909, NM(7), SITE(55911))) / 0.42))); t87777->put(NM(795), Value((truthy(get(q2_44909, NM(664), SITE(55912))) ? 0.0 : 0.58))); copyInto(t87777, more8_44912); Value{t87777}; });
(void)({ const Value t87779 = made(SHAPE(985), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_44909, NM(664), SITE(55913))) ? 0.06 : 1.15)), Value((truthy(get(q2_44909, NM(664), SITE(55914))) ? 0.0 : (-0.35)))}); set(m3_44913, NM(794), t87779, SITE(55915)); t87779; });
double h4_44914 = ((truthy(get(q2_44909, NM(664), SITE(55916))) ? 0.9 : 0.58) - 0.01); double a2_44915 = ((num(get(get(m3_44913, NM(794), SITE(55917)), NM(617), SITE(55918))) * 0.6) + 0.04); Value k_44916 = ({ const Value t87783 = ({ Value t87781; t87781 = ({ const Value t87782 = more8_44912; if (t87782.none()) goto L87780; get(t87782, NM(164), SITE(55919)); }); L87780: t87781; }); truthy(t87783) ? t87783 : Value(1.0); }); double sx_44917 = (std::sin(a2_44915) * 0.52); double sy_44918 = (h4_44914 + (std::cos(a2_44915) * 0.52));
(void)({ Value t87787 = get(m3_44913, NM(794), SITE(55923)); ({ const Value t87786 = listed({Value(((({ double t87785 = (({ Value t87784 = get(q2_44909, NM(7), SITE(55920)); (num(t87784) - G.GAP4_5591); }) - 0.115); (t87785 - num(get(m3_44913, NM(7), SITE(55921)))); }) / num(k_44916)) - sx_44917)), Value((((num(get(q2_44909, NM(8), SITE(55922))) - 0.03) / num(k_44916)) - sy_44918))}); set(t87787, NM(121), t87786, SITE(55924)); t87786; }); });
return m3_44913;
}
// function 171505
Value w6237(const Call& c) { (void)c;   const Value cx_45522 = c.fn->held_()[0]; const Value cy_45523 = c.fn->held_()[1];  Value a2_45529 = c[0]; Value r_45530 = c[1]; 
return listed({add(cx_45522, Value((std::cos(num(a2_45529)) * num(r_45530)))), add(cy_45523, Value((std::sin(num(a2_45529)) * num(r_45530))))});
}
// function 171768
Value w6263(const Call& c) { (void)c;   const Value g_45666 = c.fn->held_()[0]; const Value G17_45647 = c.fn->held_()[1]; const Value d_45645 = c.fn->held_()[2]; const Value t_45660 = c.fn->held_()[3];  Value p_45668 = c[0]; 
return ({ const Value t89109 = p_45668; ({ const Value t89110[] = {g_45666, Value(0.0), Value(function(w6264, "", 1, {G17_45647, d_45645, t_45660}, 2))}; invoke(t89109, NM(458), SITE(56773), t89110, uint32_t(3)); }); });
}
// function 171816
Value w6279(const Call& c) { (void)c;   const Value l_45706 = c.fn->held_()[0];  Value c2_45716 = c[0]; 
return Value(({ Value t89237 = get(c2_45716, NM(50), SITE(56871)); equal(t89237, get(get(l_45706, NM(1072), SITE(56872)), NM(50), SITE(56873))); }));
}
// start2 171851
Value f6283(Value c2_45721, Value d_45722) { Globals& G = *now_; 
Value a2_45723 = f6211(TX(2814), ({ Obj* t89241 = object(8); copyInto(t89241, c2_45721); t89241->put(NM(696), ({ const Value t89242[] = {get(d_45722, NM(446), SITE(56879))}; call(G.HOST_5674, undefined, t89242, uint32_t(1)); })); t89241->put(NM(446), get(d_45722, NM(446), SITE(56880))); t89241->put(NM(1160), get(d_45722, NM(1160), SITE(56881))); t89241->put(NM(2272), get(d_45722, NM(2272), SITE(56882))); t89241->put(NM(2273), get(d_45722, NM(2273), SITE(56883))); t89241->put(NM(371), Value(1.0)); t89241->put(NM(681), get(d_45722, NM(681), SITE(56884))); Value{t89241}; })); Value said_45724 = Value(object());
return ({ Obj* t89243 = object(4); copyInto(t89243, a2_45723); t89243->put(NM(681), get(d_45722, NM(681), SITE(56885))); t89243->put(NM(276), ({ const Value t89246 = ({ const Value t89244 = get(a2_45723, NM(276), SITE(56886)); ({ const Value t89245[] = {Value(function(w6284, "", 1, {said_45724, d_45722}, 2))}; invoke(t89244, NM(16), SITE(56887), t89245, uint32_t(1)); }); }); ({ const Value t89247[] = {Value(function(w6286, "", 1, {d_45722}, 2))}; invoke(t89246, NM(53), SITE(56888), t89247, uint32_t(1)); }); })); t89243->put(NM(1085), Value((num(get(a2_45723, NM(59), SITE(56889))) - 0.05))); Value{t89243}; });
}
// function 171914
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45817 = c.fn->held_()[0]; const Value d_45816 = c.fn->held_()[1]; const Value t_45825 = c.fn->held_()[2]; const double A3_45821 = num(c.fn->held_()[3]);  Value p_45828 = c[0]; 
return ({ const Value t89350[] = {p_45828, get(P15_45817, NM(160), SITE(56953)), Value(1.3), d_45816, ({ const Value t89351[] = {t_45825, Value((A3_45821 + 0.5)), Value((A3_45821 + 2.6))}; call(G.S35_5713, undefined, t89351, uint32_t(3)); })}; call(G.page2_5722, undefined, t89350, uint32_t(5)); });
}
// word4 183411
Value f6456(Value c2_46408) { Globals& G = *now_; 
return ({ const Value t91901 = G.pad2_6356; ({ const Value t91902[] = {element(({ const Value t91903[] = {c2_46408}; call(G.codes_5006, undefined, t91903, uint32_t(1)); }), 0.0)}; invoke(t91901, NM(65), SITE(59613), t91902, uint32_t(1)); }); });
}
// function 540
Value w6542(const Call& c) { (void)c;     Value a2_46582 = c[0]; Value i_46583 = c[1]; 
return add(a2_46582, Value((truthy(get(i_46583, NM(146), SITE(60200))) ? 0.72 : 1.0)));
}
// footing 766
Value w6577(const Call& c) { Globals& G = *now_; (void)c;     Value x_46700 = c[0]; Value t_46701 = c[1]; Value l_46702 = c[2]; Value e_46703 = c[3]; Value y_46704 = c[4]; Value says_46705 = c[5]; Value L3_46706 = c[6]; Value sign4_46707 = c[7]; Value over23_46708 = c[8]; Value us_46709 = c[9]; Value bare6_46710 = c[10]; Value t92716 = c[11]; if (t92716.undef()) t92716 = Value(19.0); Value fz_46711 = t92716; 
Value grey2_46712 = G.NAME_90;
(void)({ const Value t92717 = TX(5176); set(x_46700, NM(37), t92717, SITE(60425)); t92717; });
(void)({ const double t92718 = 5.0; set(x_46700, NM(25), Value(t92718), SITE(60426)); t92718; });
Box* X_46713 = box(l_46702);
if (!truthy(get(says_46705, NM(38), SITE(60427)))) {
{
(void)({ Value t92720 = (equal(get(t_46701, NM(38), SITE(60430)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46701, NM(38), SITE(60429))) ? TX(18) : get(t_46701, NM(38), SITE(60428)))); Value t92721 = add(X_46713->v, Value(9.0)); Value t92722 = ({ const Value t92719[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92719, uint32_t(2)); }); f4(x_46700, t92720, t92721, y_46704, t92722, (truthy(get(t_46701, NM(2456), SITE(60432))) ? get(G.C_30, NM(32), SITE(60431)) : grey2_46712), TX(11)); });
(void)(X_46713->v = add(X_46713->v, Value(30.0)));
}
}
if (!truthy(get(says_46705, NM(1045), SITE(60433)))) {
{
(void)({ const Value t92724 = ({ const Value t92723[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92723, uint32_t(2)); }); set(x_46700, NM(26), t92724, SITE(60434)); t92724; });
Value n3_46714 = get(({ const Value t92725 = x_46700; ({ const Value t92726[] = {TX(5177)}; invoke(t92725, NM(28), SITE(60435), t92726, uint32_t(1)); }); }), NM(29), SITE(60436));
(void)({ double t92730 = Jround(({ double t92728 = std::fabs(num(({ const Value t92727 = get(t_46701, NM(1907), SITE(60437)); truthy(t92727) ? t92727 : Value(0.0); }))); (t92728 * num(get(G.U_21, NM(164), SITE(60438)))); })); Value t92731 = add(X_46713->v, n3_46714); Value t92732 = ({ const Value t92729[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t92729, uint32_t(2)); }); f4(x_46700, Value(t92730), t92731, y_46704, t92732, (truthy(over23_46708) ? get(G.C_30, NM(32), SITE(60439)) : get(G.C_30, NM(39), SITE(60440))), undefined); });
(void)({ const Value t92733[] = {x_46700, get(G.U_21, NM(146), SITE(60441)), add(add(X_46713->v, n3_46714), Value(4.0)), y_46704, Value(12.0), grey2_46712}; call(G.label_55, undefined, t92733, uint32_t(6)); });
(void)(X_46713->v = ({ Value t92734 = X_46713->v; add(t92734, add(n3_46714, Value(42.0))); }));
}
}
if (!truthy(bare6_46710)) {
{
if (truthy(sign4_46707)) {
{
(void)({ const Value t92735[] = {x_46700, add(X_46713->v, Value(15.0)), Value((num(y_46704) - 11.0)), Value(15.0), sign4_46707, us_46709, over23_46708}; call(G.roundel_95, undefined, t92735, uint32_t(7)); });
(void)(X_46713->v = add(X_46713->v, Value(42.0)));
}
}
Value W9_46715 = ({ const Value t92736 = L3_46706; ({ const Value t92737[] = {Value(function(w6578, "", 1, {x_46700, fz_46711}, 2))}; invoke(t92736, NM(16), SITE(60442), t92737, uint32_t(1)); }); });
while ((less(lengthOf(W9_46715, SITE(60443)), Value(1.0), 1) && ({ Value t92738 = f6579(W9_46715); less(t92738, Value((num(e_46703) - num(X_46713->v))), 1); }))) {
{
(void)({ const Value t92739 = W9_46715; invoke(t92739, NM(223), SITE(60444), nullptr, uint32_t(0)); });
(void)({ const Value t92740 = L3_46706; invoke(t92740, NM(223), SITE(60445), nullptr, uint32_t(0)); });
}
}
double gap3_46717 = (less(lengthOf(W9_46715, SITE(60448)), Value(1.0), 1) ? Jmin(30.0, ({ double t92744 = ({ double t92743 = (num(e_46703) - num(X_46713->v)); (t92743 - num(({ const Value t92741 = W9_46715; ({ const Value t92742[] = {Value(function(w6581, "", 2, {}, 2)), Value(0.0)}; invoke(t92741, NM(470), SITE(60446), t92742, uint32_t(2)); }); }))); }); (t92744 / (num(lengthOf(W9_46715, SITE(60447))) - 1.0)); })) : 0.0);
(void)({ const Value t92745 = L3_46706; ({ const Value t92746[] = {Value(function(w6582, "", 2, {x_46700, Value(reinterpret_cast<uint64_t>(X_46713), 0), y_46704, fz_46711, grey2_46712, W9_46715, Value(gap3_46717)}, 2))}; invoke(t92745, NM(21), SITE(60449), t92746, uint32_t(1)); }); });
}
}
(void)({ const Value t92747 = TX(113); set(x_46700, NM(37), t92747, SITE(60450)); t92747; });
(void)({ const double t92748 = 0.0; set(x_46700, NM(25), Value(t92748), SITE(60451)); t92748; });
return undefined;
}
// function 1322
Value w6661(const Call& c) { (void)c;     Value d_47114 = c[0]; 
return get(d_47114, NM(1), SITE(61216));
}
// bend 1565
Value w6698(const Call& c) { (void)c;     Value r_47328 = c[0]; 
double m3_47329 = ((std::ceil(((num(r_47328) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_47329), Value(118.0)})});
}
// live 4933
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value p_49081 = c[0]; Value S37_49082 = c[1]; Value D10_49083 = c[2]; Value v_49084 = c[3]; 
Value t_49085 = get(v_49084, NM(153), SITE(63884));
(void)({ const Value t97947 = listed({({ const Value t97943[] = {t_49085}; call(G.oilP_146, undefined, t97943, uint32_t(1)); }), ({ const Value t97944[] = {t_49085}; call(G.oilT_147, undefined, t97944, uint32_t(1)); }), ({ const Value t97945[] = {t_49085}; call(G.water_148, undefined, t97945, uint32_t(1)); }), ({ const Value t97946[] = {t_49085, D10_49083}; call(G.fuel_149, undefined, t97946, uint32_t(2)); })}); ({ const Value t97948[] = {Value(function(w6971, "", 2, {p_49081}, 2))}; invoke(t97947, NM(21), SITE(63885), t97948, uint32_t(1)); }); });
(void)({ const Value t97949 = p_49081; ({ const Value t97950[] = {Value((-40.0)), Value(1.0), ({ const Value t97951 = p_49081; ({ const Value t97952[] = {S37_49082, get(v_49084, NM(0), SITE(63886))}; invoke(t97951, NM(1425), SITE(63887), t97952, uint32_t(2)); }); }), TX(5302), Value(78.0), Value(4.2), TX(5901), Value(0.0)}; invoke(t97949, NM(681), SITE(63888), t97950, uint32_t(8)); }); });
(void)({ const Value t97953 = p_49081; ({ const Value t97954[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4416)}; invoke(t97953, NM(262), SITE(63889), t97954, uint32_t(4)); }); });
(void)({ const Value t97955 = p_49081; ({ const Value t97956[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5902)}; invoke(t97955, NM(48), SITE(63890), t97956, uint32_t(5)); }); });
(void)({ const Value t97957 = p_49081; ({ const Value t97958[] = {get(v_49084, NM(38), SITE(63891)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t97959 = v_49084; ({ const Value t97960[] = {TX(5903), TX(5904)}; invoke(t97959, NM(269), SITE(63892), t97960, uint32_t(2)); }); }), ({ Obj* t97961 = object(2); copyInto(t97961, G.DIN_159); t97961->put(NM(2433), Value(21.0)); Value{t97961}; })}; invoke(t97957, NM(2582), SITE(63893), t97958, uint32_t(6)); }); });
(void)({ const Value t97962 = p_49081; ({ const Value t97963[] = {get(v_49084, NM(1045), SITE(63894)), Value((-28.0)), Value(53.5), Value(15.5), TX(5903), ({ Obj* t97964 = object(2); copyInto(t97964, G.DIN_159); t97964->put(NM(2433), Value(46.0)); Value{t97964}; })}; invoke(t97962, NM(2582), SITE(63895), t97963, uint32_t(6)); }); });
(void)({ const Value t97965 = p_49081; ({ const Value t97966[] = {get(v_49084, NM(2590), SITE(63896)), Value((-28.0)), Value(68.5), Value(7.5), TX(5905), made(SHAPE(1205), {Value(1.0)})}; invoke(t97965, NM(39), SITE(63897), t97966, uint32_t(6)); }); });
return undefined;
}
// live 5757
Value w7030(const Call& c) { Globals& G = *now_; (void)c;     Value p_49410 = c[0]; Value S37_49411 = c[1]; Value D10_49412 = c[2]; Value v_49413 = c[3]; 
Value J4_49414 = made(SHAPE(1230), {Value(0.62), Value(0.12), Value(0.9), TX(91), Value(0.06)});
(void)({ const Value t99225 = p_49410; ({ const Value t99226[] = {get(v_49413, NM(38), SITE(64683)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t99227 = v_49413; ({ const Value t99228[] = {TX(6150), TX(6158)}; invoke(t99227, NM(269), SITE(64684), t99228, uint32_t(2)); }); }), ({ Obj* t99229 = object(2); copyInto(t99229, J4_49414); t99229->put(NM(2433), Value(32.0)); Value{t99229}; })}; invoke(t99225, NM(2582), SITE(64685), t99226, uint32_t(6)); }); });
(void)({ const Value t99230 = p_49410; ({ const Value t99231[] = {get(v_49413, NM(1045), SITE(64686)), Value(14.0), Value(73.0), Value(20.0), TX(6150), ({ Obj* t99232 = object(2); copyInto(t99232, J4_49414); t99232->put(NM(2433), Value(38.0)); Value{t99232}; })}; invoke(t99230, NM(2582), SITE(64687), t99231, uint32_t(6)); }); });
(void)({ const Value t99233 = p_49410; ({ const Value t99234[] = {get(v_49413, NM(2590), SITE(64688)), Value(52.0), Value(76.0), Value(9.0), TX(6150), made(SHAPE(1208), {TX(4690), Value(700.0), Value(26.0)})}; invoke(t99233, NM(39), SITE(64689), t99234, uint32_t(6)); }); });
Value x_49415 = get(p_49410, NM(7), SITE(64690)); Value on13_49416 = get(v_49413, NM(272), SITE(64691));
if (truthy(on13_49416)) {
{
(void)({ const double t99235 = 0.3; set(x_49415, NM(30), Value(t99235), SITE(64692)); t99235; });
(void)({ const Value t99236 = p_49410; ({ const Value t99237[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6078)}; invoke(t99236, NM(262), SITE(64693), t99237, uint32_t(4)); }); });
(void)({ const double t99238 = 1.0; set(x_49415, NM(30), Value(t99238), SITE(64694)); t99238; });
}
}
(void)({ const Value t99239 = (truthy(on13_49416) ? TX(5593) : TX(3893)); set(x_49415, NM(27), t99239, SITE(64695)); t99239; });
(void)({ const Value t99240 = x_49415; invoke(t99240, NM(180), SITE(64696), nullptr, uint32_t(0)); });
(void)({ const Value t99241 = x_49415; ({ const Value t99242[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_127)}; invoke(t99241, NM(181), SITE(64697), t99242, uint32_t(7)); }); });
(void)({ const Value t99243 = x_49415; invoke(t99243, NM(182), SITE(64698), nullptr, uint32_t(0)); });
(void)({ const Value t99244 = p_49410; ({ const Value t99245[] = {TX(6159), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t99244, NM(49), SITE(64699), t99245, uint32_t(6)); }); });
(void)({ const Value t99246 = x_49415; invoke(t99246, NM(35), SITE(64700), nullptr, uint32_t(0)); });
(void)({ const Value t99247 = x_49415; ({ const Value t99248[] = {Value((-2.0)), Value((-8.0))}; invoke(t99247, NM(201), SITE(64701), t99248, uint32_t(2)); }); });

double a2_49418 = (num(({ const Value t99249 = p_49410; ({ const Value t99250[] = {S37_49411, get(v_49413, NM(0), SITE(64702))}; invoke(t99249, NM(1425), SITE(64703), t99250, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t99251 = x_49415; invoke(t99251, NM(35), SITE(64704), nullptr, uint32_t(0)); });
(void)({ const Value t99252 = x_49415; ({ const Value t99253[] = {Value(1.4), Value(2.4)}; invoke(t99252, NM(201), SITE(64705), t99253, uint32_t(2)); }); });
(void)({ const Value t99254 = x_49415; ({ const Value t99255[] = {Value(a2_49418)}; invoke(t99254, NM(650), SITE(64706), t99255, uint32_t(1)); }); });
(void)f7031(TX(6160), x_49415);
(void)({ const Value t99256 = x_49415; invoke(t99256, NM(40), SITE(64707), nullptr, uint32_t(0)); });
(void)({ const Value t99257 = x_49415; ({ const Value t99258[] = {Value(a2_49418)}; invoke(t99257, NM(650), SITE(64708), t99258, uint32_t(1)); }); });
(void)f7031(TX(6161), x_49415);
(void)({ const Value t99259 = x_49415; invoke(t99259, NM(40), SITE(64709), nullptr, uint32_t(0)); });
(void)({ const Value t99260 = p_49410; ({ const Value t99261[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6162)}; invoke(t99260, NM(262), SITE(64710), t99261, uint32_t(4)); }); });
(void)({ const Value t99262 = p_49410; ({ const Value t99263[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6163)}; invoke(t99262, NM(262), SITE(64711), t99263, uint32_t(4)); }); });
return undefined;
}
// small 7860
Value w7255(const Call& c) { Globals& G = *now_; (void)c;     Value i_50447 = c[0]; Value C6_50448 = c[1]; 
Value q2_50449 = ({ const Value t101842 = G.minor_222; ({ const Value t101843[] = {i_50447}; invoke(t101842, NM(197), SITE(66836), t101843, uint32_t(1)); }); });
if (!truthy(q2_50449)) {
{
Value D10_50450 = ({ const Value t101844[] = {i_50447, C6_50448}; call(G.chief_228, undefined, t101844, uint32_t(2)); });
(void)({ const Value t101845 = G.minor_222; ({ const Value t101846[] = {i_50447, (q2_50449 = ({ const Value t101850 = ({ const Value t101848 = ({ const Value t101847[] = {i_50447}; call(G.norm_217, undefined, t101847, uint32_t(1)); }); ({ const Value t101849[] = {Value(function(w7256, "", 2, {D10_50450}, 2))}; invoke(t101848, NM(53), SITE(66837), t101849, uint32_t(1)); }); }); ({ const Value t101851[] = {Value(function(w7257, "", 1, {}, 2))}; invoke(t101850, NM(16), SITE(66838), t101851, uint32_t(1)); }); }))}; invoke(t101845, NM(200), SITE(66839), t101846, uint32_t(2)); }); });
}
}
return q2_50449;
}
// function 8249
Value w7308(const Call& c) { (void)c;   const Value e_50745 = c.fn->held_()[0]; const double wd_50743 = num(c.fn->held_()[1]); const double h4_50728 = num(c.fn->held_()[2]);  Value o_50746 = c[0]; 
return Value((({ double t102511 = std::fabs(({ Value t102510 = element(o_50746, 1.0); (num(t102510) - num(element(e_50745, 1.0))); })); (t102511 > ((num(add(element(o_50746, 3.0), Value(wd_50743))) / 2.0) + (h4_50728 * 0.42))); }) || (std::fabs(({ Value t102512 = element(o_50746, 2.0); (num(t102512) - num(element(e_50745, 2.0))); })) > (h4_50728 * 1.14))));
}
// digits 8392
Value w7313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50802 = c[0]; Value c2_50803 = c[1]; 
double h4_50804 = (truthy(get(c2_50803, NM(1019), SITE(67703))) ? 1.15 : (truthy(get(c2_50803, NM(152), SITE(67702))) ? (num(get(c2_50803, NM(203), SITE(67700))) * 0.66) : Jmin((num(get(c2_50803, NM(203), SITE(67701))) * 0.5), 1.25)));
(void)({ const Value t102712 = self; ({ const Value t102713[] = {p_50802, get(c2_50803, NM(116), SITE(67704)), get(c2_50803, NM(7), SITE(67705)), (truthy(get(c2_50803, NM(1019), SITE(67709))) ? Value(({ Value t102714 = get(c2_50803, NM(271), SITE(67706)); (num(t102714) - (num(get(c2_50803, NM(203), SITE(67707))) * 0.2)); })) : get(c2_50803, NM(271), SITE(67708))), Value(h4_50804), get(c2_50803, NM(194), SITE(67710))}; invoke(t102712, NM(585), SITE(67711), t102713, uint32_t(6)); }); });
if (truthy(get(c2_50803, NM(1019), SITE(67712)))) {
(void)({ const Value t102715 = self; ({ const Value t102716[] = {p_50802, get(c2_50803, NM(1019), SITE(67713)), get(c2_50803, NM(7), SITE(67714)), ({ Value t102717 = get(c2_50803, NM(271), SITE(67715)); add(t102717, Value((num(get(c2_50803, NM(203), SITE(67716))) * 0.22))); }), Value(h4_50804), get(c2_50803, NM(194), SITE(67717))}; invoke(t102715, NM(585), SITE(67718), t102716, uint32_t(6)); }); });
}
return undefined;
}
// now 8428
Value w7318(const Call& c) { (void)c;      
return ({ const Value t102762 = global(NM(576), SITE(67758)); invoke(t102762, NM(577), SITE(67759), nullptr, uint32_t(0)); });
}
// shell 8462
Value w7324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t102789; t102789 = ({ const Value t102791 = ({ const Value t102790 = get(global(NM(693), SITE(67786)), NM(2648), SITE(67787)); if (t102790.none()) goto L102788; get(t102790, NM(2649), SITE(67788)); }); if (t102791.none()) goto L102788; get(t102791, NM(1993), SITE(67789)); }); L102788: t102789; });
}
// function 8800
Value w7378(const Call& c) { (void)c;     Value a2_50964 = c[0]; const Value t103284 = listOf(c[1]); Value g_50965 = element(t103284, 2.0); 
return add(a2_50964, g_50965);
}
// n 10219
Value w7508(const Call& c) { (void)c;      
return Value(16.0);
}
// function 10377
Value w7519(const Call& c) { (void)c;   const Value c2_51681 = c.fn->held_()[0];  const Value t104533 = listOf(c[0]); Value x_51683 = element(t104533, 0.0); Value y_51684 = element(t104533, 1.0); Value i_51685 = c[1]; 
return (truthy(i_51685) ? ({ const Value t104534 = c2_51681; ({ const Value t104535[] = {x_51683, y_51684}; invoke(t104534, NM(186), SITE(69193), t104535, uint32_t(2)); }); }) : ({ const Value t104536 = c2_51681; ({ const Value t104537[] = {x_51683, y_51684}; invoke(t104536, NM(187), SITE(69194), t104537, uint32_t(2)); }); }));
}
// p 13586
Value f7733(Value X_52751, Value h4_52752, Value z_52753, Value K_52725) { 
return listed({({ const Value t106955 = K_52725; ({ const Value t106956[] = {X_52751, z_52753}; invoke(t106955, NM(323), SITE(70807), t106956, uint32_t(2)); }); }), ({ const Value t106957 = K_52725; ({ const Value t106958[] = {h4_52752, z_52753}; invoke(t106957, NM(324), SITE(70808), t106958, uint32_t(2)); }); })});
}
// function 16512
Value w7983(const Call& c) { (void)c;   const Value a2_54122 = c.fn->held_()[0];  const Value t110969 = listOf(c[0]); Value x_54136 = element(t110969, 0.0); Value b_54137 = element(t110969, 1.0); 
return listed({add(a2_54122, Value(((num(x_54136) - num(a2_54122)) * 0.35))), b_54137});
}
// oldskyline 17036
Value w8016(const Call& c) { Globals& G = *now_; (void)c;     Value K_54444 = c[0]; Value i_54445 = c[1]; Value T5_54446 = c[2]; 
Value g_54447 = ({ const Value t111849 = K_54444; ({ const Value t111850[] = {Value(0.5), get(T5_54446, NM(265), SITE(74148))}; invoke(t111849, NM(34), SITE(74149), t111850, uint32_t(2)); }); }); Value P15_54448 = f139(K_54444, T5_54446, made(SHAPE(850), {g_54447})); Value sand3_54449 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_54450 = (less(get(K_54444, NM(358), SITE(74150)), Value(0.4), 1) ? null : G.TILE_464);
for (Walk t111851(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t111851.next();) { const Value t111852 = listOf(t111851.now()); Value h0_54451 = element(t111852, 0.0); Value k_54452 = element(t111852, 1.0);
{ double e_54453 = 0.0;
for (; (e_54453 < 26.0); (e_54453 = (e_54453 + 1.0))) {
{
double a2_54454 = ({ double t111856 = ((e_54453 - 13.0) * 13.0); (t111856 + (6.0 * num(({ const Value t111854 = T5_54446; ({ const Value t111855[] = {add(Value(1.0), k_54452), Value(e_54453)}; invoke(t111854, NM(158), SITE(74151), t111855, uint32_t(2)); }); })))); }); double w_54455 = (9.0 + (5.0 * num(({ const Value t111857 = T5_54446; ({ const Value t111858[] = {add(Value(2.0), k_54452), Value(e_54453)}; invoke(t111857, NM(158), SITE(74152), t111858, uint32_t(2)); }); })))); double h4_54456 = (8.0 + (5.0 * num(({ const Value t111859 = T5_54446; ({ const Value t111860[] = {add(Value(3.0), k_54452), Value(e_54453)}; invoke(t111859, NM(158), SITE(74153), t111860, uint32_t(2)); }); }))));
(void)({ const Value t111861 = P15_54448; ({ const Value t111862[] = {Value(a2_54454), Value((-2.0)), Value(w_54455), add(Value(h4_54456), h0_54451), ({ Value t111865 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t111865, double(i32((num(({ const Value t111863 = T5_54446; ({ const Value t111864[] = {add(Value(4.0), k_54452), Value(e_54453)}; invoke(t111863, NM(158), SITE(74154), t111864, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t111861, NM(113), SITE(74155), t111862, uint32_t(5)); }); });
(void)({ const Value t111866 = P15_54448; ({ const Value t111867[] = {listed({listed({Value((a2_54454 - 0.5)), Value((num(add(Value(h4_54456), h0_54451)) - 2.0))}), listed({Value((a2_54454 + (w_54455 / 2.0))), add(add(Value(h4_54456), h0_54451), Value(6.0))}), listed({Value(((a2_54454 + w_54455) + 0.5)), Value((num(add(Value(h4_54456), h0_54451)) - 2.0))})}), ({ const Value t111868 = P15_54448; ({ const Value t111869[] = {({ const Value t111870 = q2_54450; truthy(t111870) ? t111870 : G.TILE_464; })}; invoke(t111868, NM(279), SITE(74156), t111869, uint32_t(1)); }); })}; invoke(t111866, NM(275), SITE(74157), t111867, uint32_t(2)); }); });
if (((num(get(T5_54446, NM(265), SITE(74158))) * num(g_54447)) > 0.4)) {
(void)({ const Value t111871 = P15_54448; ({ const Value t111872[] = {Value((a2_54454 + 1.6)), add(h0_54451, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t111873 = get(i_54445, NM(137), SITE(74159)); add(t111873, Value(e_54453)); }), k_54452), made(SHAPE(1293), {Value(0.8)})}; invoke(t111871, NM(284), SITE(74160), t111872, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t111874 = P15_54448; ({ const Value t111875[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_54444, NM(358), SITE(74162)), Value(0.4), 1) ? get(T5_54446, NM(1327), SITE(74161)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t111874, NM(275), SITE(74163), t111875, uint32_t(2)); }); });
(void)({ const Value t111876 = P15_54448; ({ const Value t111877[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_54449}; invoke(t111876, NM(113), SITE(74164), t111877, uint32_t(5)); }); });
(void)({ const Value t111878 = P15_54448; ({ const Value t111879[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t111880 = P15_54448; ({ const Value t111881[] = {G.TILE_464}; invoke(t111880, NM(279), SITE(74165), t111881, uint32_t(1)); }); })}; invoke(t111878, NM(275), SITE(74166), t111879, uint32_t(2)); }); });
(void)({ const Value t111882 = P15_54448; ({ const Value t111883[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_54449}; invoke(t111882, NM(285), SITE(74167), t111883, uint32_t(5)); }); });
(void)({ const Value t111884 = P15_54448; ({ const Value t111885[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t111886 = P15_54448; ({ const Value t111887[] = {G.TILE_464}; invoke(t111886, NM(279), SITE(74168), t111887, uint32_t(1)); }); })}; invoke(t111884, NM(275), SITE(74169), t111885, uint32_t(2)); }); });
(void)({ const Value t111888 = P15_54448; ({ const Value t111889[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_54445, NM(137), SITE(74170)), Value(7.0))}; invoke(t111888, NM(284), SITE(74171), t111889, uint32_t(9)); }); });
for (Walk t111890(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t111890.next();) { const Value t111891 = listOf(t111890.now()); Value a2_54457 = element(t111891, 0.0); Value h4_54458 = element(t111891, 1.0);
{
(void)({ const Value t111892 = P15_54448; ({ const Value t111893[] = {add(a2_54457, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_54449}; invoke(t111892, NM(113), SITE(74172), t111893, uint32_t(5)); }); });
(void)({ const Value t111894 = P15_54448; ({ const Value t111895[] = {listed({listed({add(a2_54457, Value(12.0)), Value(23.0)}), listed({add(a2_54457, Value(15.0)), Value(40.0)}), listed({add(a2_54457, Value(46.0)), Value(40.0)}), listed({add(a2_54457, Value(47.0)), Value(23.0)})}), ({ const Value t111896 = P15_54448; ({ const Value t111897[] = {G.TILE_464}; invoke(t111896, NM(279), SITE(74173), t111897, uint32_t(1)); }); })}; invoke(t111894, NM(275), SITE(74174), t111895, uint32_t(2)); }); });
for (Walk t111898((less(a2_54457, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t111898.next();) { Value d_54459 = t111898.now();
{
(void)({ const Value t111899 = P15_54448; ({ const Value t111900[] = {add(a2_54457, d_54459), Value(0.0), Value(8.4), Value((num(h4_54458) * 0.62)), sand3_54449}; invoke(t111899, NM(113), SITE(74175), t111900, uint32_t(5)); }); });
(void)({ const Value t111901 = P15_54448; ({ const Value t111902[] = {listed({listed({Value((num(add(a2_54457, d_54459)) - 0.4)), Value((num(h4_54458) * 0.62))}), listed({add(add(a2_54457, d_54459), Value(4.2)), h4_54458}), listed({add(add(a2_54457, d_54459), Value(8.8)), Value((num(h4_54458) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t111901, NM(275), SITE(74176), t111902, uint32_t(2)); }); });
}
}
(void)({ const Value t111903 = P15_54448; ({ const Value t111904[] = {listed({listed({a2_54457, Value(0.0)}), listed({a2_54457, Value((num(h4_54458) * 0.62))}), listed({add(a2_54457, Value((less(a2_54457, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_54458) * 0.62))}), listed({add(a2_54457, Value((less(a2_54457, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t111903, NM(282), SITE(74177), t111904, uint32_t(3)); }); });
}
}
(void)({ const Value t111905 = P15_54448; ({ const Value t111906[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t111905, NM(282), SITE(74178), t111906, uint32_t(3)); }); });
(void)({ const Value t111907 = P15_54448; ({ const Value t111908[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t111907, NM(113), SITE(74179), t111908, uint32_t(5)); }); });
{ double e_54460 = 0.0;
for (; (e_54460 < 5.0); (e_54460 = (e_54460 + 1.0))) {
{
double a2_54461 = ((-160.0) + (e_54460 * 78.0));
(void)({ const Value t111910 = P15_54448; ({ const Value t111911[] = {Value(a2_54461), Value((-4.0)), Value(11.0), Value(22.0), sand3_54449}; invoke(t111910, NM(285), SITE(74180), t111911, uint32_t(5)); }); });
(void)({ const Value t111912 = P15_54448; ({ const Value t111913[] = {listed({listed({Value((a2_54461 - 1.0)), Value(18.0)}), listed({Value((a2_54461 + 5.5)), Value(28.0)}), listed({Value((a2_54461 + 12.0)), Value(18.0)})}), ({ const Value t111914 = P15_54448; ({ const Value t111915[] = {G.TILE_464}; invoke(t111914, NM(279), SITE(74181), t111915, uint32_t(1)); }); })}; invoke(t111912, NM(275), SITE(74182), t111913, uint32_t(2)); }); });
}
} }
return undefined;
}
// digger 17136
Value w8020(const Call& c) { Globals& G = *now_; (void)c;     Value K_54503 = c[0]; Value i_54504 = c[1]; Value T5_54505 = c[2]; 
Value P15_54506 = f139(K_54503, T5_54505, made(SHAPE(231), {Value((less(({ const Value t112053 = T5_54505; ({ const Value t112054[] = {Value(1.0)}; invoke(t112053, NM(158), SITE(74256), t112054, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_54507 = ({ Value t112057 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t112057, double(i32((num(({ const Value t112055 = T5_54505; ({ const Value t112056[] = {Value(2.0)}; invoke(t112055, NM(158), SITE(74257), t112056, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_54508 = Jmax(1.7, (3.0 * num(get(T5_54505, NM(265), SITE(74258))))); double sw_54509 = (5.0 * std::sin(num(({ double t112058 = (num(get(K_54503, NM(154), SITE(74259))) * 0.03); add(Value(t112058), get(i_54504, NM(137), SITE(74260))); })))); double t_54510 = (num(get(K_54503, NM(154), SITE(74261))) * 0.3);
for (Walk t112059(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t112059.next();) { Value a3_54514 = t112059.now();
(void)({ const Value t112060 = P15_54506; ({ const Value t112061[] = {a3_54514, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t112060, NM(113), SITE(74262), t112061, uint32_t(5)); }); });
}
(void)({ const Value t112062 = P15_54506; ({ const Value t112063[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_54507}; invoke(t112062, NM(113), SITE(74263), t112063, uint32_t(5)); }); });
(void)({ const Value t112064 = P15_54506; ({ const Value t112065[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_54507}; invoke(t112064, NM(113), SITE(74264), t112065, uint32_t(5)); }); });
(void)({ const Value t112066 = P15_54506; ({ const Value t112067[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_54504, NM(137), SITE(74265)), made(SHAPE(455), {Value(1.0)})}; invoke(t112066, NM(284), SITE(74266), t112067, uint32_t(10)); }); });
(void)({ const Value t112068 = P15_54506; ({ const Value t112069[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_54509))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_54509 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_54507, Value(Jmax(1.0, (1.1 * num(get(T5_54505, NM(265), SITE(74267))))))}; invoke(t112068, NM(276), SITE(74268), t112069, uint32_t(3)); }); });
(void)({ const Value t112070 = P15_54506; ({ const Value t112071[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_54509))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_54509))})}), Value(14.0), q2_54507, Value((w_54508 * 0.5))}; invoke(t112070, NM(286), SITE(74269), t112071, uint32_t(5)); }); });
(void)({ const Value t112072 = P15_54506; ({ const Value t112073[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_54509)), Value(2.6), q2_54507}; invoke(t112072, NM(277), SITE(74270), t112073, uint32_t(6)); }); });
(void)({ const Value t112074 = P15_54506; ({ const Value t112075[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_54507, Value((w_54508 * 0.5))}; invoke(t112074, NM(286), SITE(74271), t112075, uint32_t(5)); }); });
(void)({ const Value t112076 = P15_54506; ({ const Value t112077[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t112076, NM(113), SITE(74272), t112077, uint32_t(5)); }); });
(void)({ const Value t112078 = P15_54506; ({ const Value t112079[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_54507}; invoke(t112078, NM(277), SITE(74273), t112079, uint32_t(6)); }); });
(void)({ const Value t112080 = P15_54506; ({ const Value t112081[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_54507, Value((w_54508 * 0.4))}; invoke(t112080, NM(286), SITE(74274), t112081, uint32_t(5)); }); });
double a2_54511 = (-96.0); double b_54512 = (14.0 + sw_54509);
(void)({ const Value t112082 = P15_54506; ({ const Value t112083[] = {Value(a2_54511), Value(b_54512), Value(10.5), null}; invoke(t112082, NM(262), SITE(74275), t112083, uint32_t(4)); }); });
(void)({ const Value t112084 = P15_54506; ({ const Value t112085[] = {Value(a2_54511), Value(b_54512), Value(7.6), q2_54507}; invoke(t112084, NM(262), SITE(74276), t112085, uint32_t(4)); }); });
Value l_54513 = Value(array());
{ double e_54515 = 0.0;
for (; (e_54515 < 14.0); (e_54515 = (e_54515 + 1.0))) {
{
double u_54516 = (t_54510 + (({ double t112087 = e_54515; (t112087 * G.TAU7_458); }) / 14.0));
(void)({ const Value t112088 = l_54513; ({ const Value t112089[] = {listed({listed({Value((a2_54511 + (std::cos(u_54516) * 7.6))), Value((b_54512 + (std::sin(u_54516) * 7.6)))}), listed({Value((a2_54511 + (std::cos(u_54516) * 11.4))), Value((b_54512 + (std::sin(u_54516) * 11.4)))}), listed({Value((a2_54511 + (std::cos((u_54516 + 0.2)) * 11.2))), Value((b_54512 + (std::sin((u_54516 + 0.2)) * 11.2)))})})}; invoke(t112088, NM(2), SITE(74277), t112089, uint32_t(1)); }); });
}
} }
(void)({ const Value t112090 = P15_54506; ({ const Value t112091[] = {l_54513, q2_54507, Value(Jmax(1.0, (1.1 * num(get(T5_54505, NM(265), SITE(74278))))))}; invoke(t112090, NM(276), SITE(74279), t112091, uint32_t(3)); }); });
(void)({ const Value t112092 = P15_54506; ({ const Value t112093[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112092, NM(287), SITE(74280), t112093, uint32_t(4)); }); });
for (Walk t112094(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t112094.next();) { const Value t112095 = listOf(t112094.now()); Value u_54517 = element(t112095, 0.0); Value v_54518 = element(t112095, 1.0);
(void)({ const Value t112096 = P15_54506; ({ const Value t112097[] = {u_54517, v_54518, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t112096, NM(287), SITE(74281), t112097, uint32_t(5)); }); });
}
(void)({ const Value t112098 = P15_54506; ({ const Value t112099[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t112098, NM(289), SITE(74282), t112099, uint32_t(5)); }); });
(void)({ const Value t112100 = P15_54506; ({ const Value t112101[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_54504, NM(137), SITE(74283)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t112100, NM(275), SITE(74284), t112101, uint32_t(2)); }); });
if (less(get(get(K_54503, NM(151), SITE(74285)), NM(520), SITE(74286)), Value(0.3), 0)) {
{ double e_54519 = 0.0;
for (; (e_54519 < 4.0); (e_54519 = (e_54519 + 1.0))) {
(void)({ const Value t112103 = P15_54506; ({ const Value t112104[] = {Value(((a2_54511 - 4.0) + (e_54519 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t112103, NM(290), SITE(74287), t112104, uint32_t(8)); }); });
} }
}
return undefined;
}
// pil 17201
Value f8028(double a2_54560, double w_54561, double h4_54562, double s2_54563, Value P15_54557, Value rock3_54558, Value K_54554) { Globals& G = *now_; 
Value l_54564 = listed({listed({Value((a2_54560 - (w_54561 * 0.55))), Value((-10.0))})}); double n3_54565 = 7.0;
{ double e_54567 = 0.0;
for (; (e_54567 <= n3_54565); (e_54567 = (e_54567 + 1.0))) {
(void)({ const Value t112204 = l_54564; ({ const Value t112205[] = {listed({Value((a2_54560 - (w_54561 * (0.42 + (0.1 * num(({ const Value t112206[] = {Value(s2_54563), Value(e_54567)}; call(G.hash_260, undefined, t112206, uint32_t(2)); }))))))), Value(((h4_54562 * e_54567) / n3_54565))})}; invoke(t112204, NM(2), SITE(74356), t112205, uint32_t(1)); }); });
} }
(void)({ const Value t112207 = l_54564; ({ const Value t112208[] = {listed({Value((a2_54560 - (w_54561 * 0.28))), Value((h4_54562 + 2.0))}), listed({Value((a2_54560 + (w_54561 * 0.2))), Value((h4_54562 + 3.0))})}; invoke(t112207, NM(2), SITE(74357), t112208, uint32_t(2)); }); });
{ double e_54568 = n3_54565;
for (; (e_54568 >= 0.0); (e_54568 = (e_54568 - 1.0))) {
(void)({ const Value t112210 = l_54564; ({ const Value t112211[] = {listed({Value((a2_54560 + (w_54561 * (0.4 + (0.12 * num(({ const Value t112212[] = {Value(s2_54563), Value(e_54568), Value(1.0)}; call(G.hash_260, undefined, t112212, uint32_t(3)); }))))))), Value(((h4_54562 * e_54568) / n3_54565))})}; invoke(t112210, NM(2), SITE(74358), t112211, uint32_t(1)); }); });
} }
(void)({ const Value t112213 = l_54564; ({ const Value t112214[] = {listed({Value((a2_54560 + (w_54561 * 0.6))), Value((-10.0))})}; invoke(t112213, NM(2), SITE(74359), t112214, uint32_t(1)); }); });
(void)({ const Value t112215 = P15_54557; ({ const Value t112216[] = {l_54564, rock3_54558}; invoke(t112215, NM(275), SITE(74360), t112216, uint32_t(2)); }); });
Value q2_54566 = Value(array());
{ double e_54569 = 1.0;
for (; (e_54569 < 6.0); (e_54569 = (e_54569 + 1.0))) {
(void)({ const Value t112218 = q2_54566; ({ const Value t112219[] = {listed({listed({Value((a2_54560 - (w_54561 * 0.42))), Value(((h4_54562 * e_54569) / 6.0))}), listed({Value((a2_54560 + (w_54561 * (0.1 + (0.3 * num(({ const Value t112220[] = {Value(s2_54563), Value(e_54569), Value(2.0)}; call(G.hash_260, undefined, t112220, uint32_t(3)); }))))))), Value((((h4_54562 * e_54569) / 6.0) + 0.6))})})}; invoke(t112218, NM(2), SITE(74361), t112219, uint32_t(1)); }); });
} }
for (Walk t112221(listed({Value((-0.12)), Value(0.16)})); t112221.next();) { Value u_54570 = t112221.now();
(void)({ const Value t112222 = q2_54566; ({ const Value t112223[] = {listed({listed({Value((a2_54560 + (w_54561 * num(u_54570)))), Value((h4_54562 * 0.96))}), listed({Value((a2_54560 + ((w_54561 * num(u_54570)) * 1.2))), Value((h4_54562 * 0.2))})})}; invoke(t112222, NM(2), SITE(74362), t112223, uint32_t(1)); }); });
}
(void)({ const Value t112224 = P15_54557; ({ const Value t112225[] = {q2_54566, ({ const Value t112226 = K_54554; ({ const Value t112227[] = {G.BLACK2_461, Value(0.3)}; invoke(t112226, NM(263), SITE(74363), t112227, uint32_t(2)); }); }), Value(0.8)}; invoke(t112224, NM(276), SITE(74364), t112225, uint32_t(3)); }); });
(void)({ const Value t112228 = P15_54557; ({ const Value t112229[] = {listed({listed({Value((a2_54560 + (w_54561 * 0.16))), Value((h4_54562 + 2.0))}), listed({Value((a2_54560 + (w_54561 * 0.4))), Value(h4_54562)}), listed({Value((a2_54560 + (w_54561 * 0.5))), Value(0.0)}), listed({Value((a2_54560 + (w_54561 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t112228, NM(280), SITE(74365), t112229, uint32_t(2)); }); });
(void)({ const Value t112230 = P15_54557; ({ const Value t112231[] = {Value((a2_54560 - (w_54561 * 0.1))), Value((h4_54562 + 1.0)), Value(7.0), TX(119), Value(double(i32(s2_54563) & i32(3.0)))}; invoke(t112230, NM(291), SITE(74366), t112231, uint32_t(5)); }); });
return undefined;
}
// lakes 17786
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value X_54901 = c[0]; Value z_54902 = c[1]; Value base10_54903 = c[2]; Value k_54904 = c[3]; Value sd_54905 = c[4]; Value w_54906 = c[5]; 
Value V5_54907 = get(G.LEVEL2_723, NM(1612), SITE(75000)); Value B13_54908 = ({ const Value t113313[] = {w_54906, X_54901}; call(G.far2_543, undefined, t113313, uint32_t(2)); }); Value q2_54909 = ({ const Value t113314[] = {sd_54905, add(Value(1440.0), k_54904), Value((num(X_54901) / ((num(z_54902) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t113314, uint32_t(3)); }); Value R5_54910 = ({ const Value t113315[] = {sd_54905, add(Value(1430.0), k_54904), Value((num(X_54901) / ((num(z_54902) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113315, uint32_t(3)); });
if (less(z_54902, Value(62.0), 0)) {
return Value(({ Value t113317 = add(V5_54907, Value(1.4)); Jmax(num(t113317), ({ double t113316 = (num(base10_54903) - 1.5); (t113316 + (0.4 * num(q2_54909))); })); }));
}
if (less(z_54902, Value(78.0), 0)) {
return (less(B13_54908, Value(90.0), 0) ? Value(({ Value t113319 = add(V5_54907, Value(1.2)); Jmax(num(t113319), ({ double t113318 = (num(base10_54903) - 2.6); (t113318 + (0.5 * num(q2_54909))); })); })) : ({ const Value t113320[] = {Value((num(base10_54903) - 2.4)), add(V5_54907, Value(0.9)), ({ const Value t113321[] = {B13_54908, Value(80.0), Value(160.0)}; call(G.ease_259, undefined, t113321, uint32_t(3)); })}; call(G.mix3_257, undefined, t113320, uint32_t(3)); }));
}
Value up6_54911 = ({ Value t113327 = ({ Value t113326 = ({ Value t113325 = ({ const Value t113322[] = {Value((num(base10_54903) - 2.2)), add(V5_54907, Value(1.8)), ({ const Value t113323[] = {B13_54908, Value(80.0), Value(150.0)}; call(G.ease_259, undefined, t113323, uint32_t(3)); })}; call(G.mix3_257, undefined, t113322, uint32_t(3)); }); add(t113325, Value(({ double t113324 = (1.0 - std::exp(((-Jmax(0.0, (num(z_54902) - Jmax(70.0, num(B13_54908))))) / 900.0))); (t113324 * (16.0 + (20.0 * num(R5_54910)))); }))); }); add(t113326, Value((1.4 * num(q2_54909)))); }); add(t113327, Value((less(z_54902, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t113328[] = {Value((num(V5_54907) - 3.0)), up6_54911, ({ const Value t113329[] = {Value((num(z_54902) - num(B13_54908))), Value(((-14.0) - (num(z_54902) * 0.06))), Value((6.0 + (num(z_54902) * 0.06)))}; call(G.ease_259, undefined, t113329, uint32_t(3)); })}; call(G.mix3_257, undefined, t113328, uint32_t(3)); });
}
// function 18500
Value w8136(const Call& c) { Globals& G = *now_; (void)c;   const Value world_55277 = c.fn->held_()[0]; const double G17_55279 = num(c.fn->held_()[1]);  Value g_55282 = c[0]; 
return ({ const bool t114043 = equal(({ const Value t114039[] = {world_55277, Value((num(add(g_55282, Value(0.5))) * G17_55279)), g_55282}; call(G.lookOf2_746, undefined, t114039, uint32_t(3)); }), TX(40)); !t114043 ? Value(t114043) : ({ const Value t114040[] = {({ const Value t114041 = world_55277; ({ const Value t114042[] = {Value(((num(g_55282) * G17_55279) - 3000.0)), Value(((num(g_55282) * G17_55279) + 3000.0))}; invoke(t114041, NM(75), SITE(75446), t114042, uint32_t(2)); }); }), Value((num(add(g_55282, Value(0.5))) * G17_55279)), Value(46.0)}; call(G.clear_377, undefined, t114040, uint32_t(3)); }); });
}
// species 18742
Value w8163(const Call& c) { (void)c;     Value r_55356 = c[0]; 
return (less(r_55356, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : (less(r_55356, Value(0.7), 0) ? listed({TX(1857), Value(12.0), Value(18.0)}) : listed({TX(97), Value(1.5), Value(3.0)})));
}
// fishvan 19251
Value w8193(const Call& c) { Globals& G = *now_; (void)c;     Value K_55470 = c[0]; Value q2_55471 = c[1]; Value T5_55472 = c[2]; 
Value P15_55473 = f139(K_55470, T5_55472, undefined);
(void)({ const Value t114441 = T5_55472; ({ const Value t114442[] = {get(T5_55472, NM(7), SITE(75729)), get(T5_55472, NM(8), SITE(75730)), Value(3.0)}; invoke(t114441, NM(341), SITE(75731), t114442, uint32_t(3)); }); });
(void)({ const Value t114443 = P15_55473; ({ const Value t114444[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t114443, NM(275), SITE(75732), t114444, uint32_t(2)); }); });
for (Walk t114445(listed({Value((-2.0)), Value(1.9)})); t114445.next();) { Value a2_55474 = t114445.now();
(void)({ const Value t114446 = P15_55473; ({ const Value t114447[] = {a2_55474, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t114446, NM(262), SITE(75733), t114447, uint32_t(4)); }); });
}
(void)({ const Value t114448 = P15_55473; ({ const Value t114449[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t114450 = K_55470; ({ const Value t114451[] = {({ const Value t114452 = K_55470; ({ const Value t114453[] = {({ const Value t114454 = get(K_55470, NM(192), SITE(75734)); ({ const Value t114455[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t114454, NM(297), SITE(75735), t114455, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t114456 = get(K_55470, NM(192), SITE(75736)); ({ const Value t114457[] = {({ const Value t114458 = T5_55472; ({ const Value t114459[] = {Value(2.0)}; invoke(t114458, NM(158), SITE(75737), t114459, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114456, NM(132), SITE(75738), t114457, uint32_t(4)); }); }))))}; invoke(t114452, NM(264), SITE(75739), t114453, uint32_t(3)); }); })}; invoke(t114450, NM(263), SITE(75740), t114451, uint32_t(1)); }); })}; invoke(t114448, NM(113), SITE(75741), t114449, uint32_t(5)); }); });
(void)({ const Value t114460[] = {P15_55473, K_55470, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_55471, NM(141), SITE(75742))}; call(G.inside3_789, undefined, t114460, uint32_t(7)); });
(void)({ const Value t114461[] = {P15_55473, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_785, undefined, t114461, uint32_t(9)); });
(void)({ const Value t114462 = P15_55473; ({ const Value t114463[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t114462, NM(113), SITE(75743), t114463, uint32_t(5)); }); });
(void)({ const Value t114464 = P15_55473; ({ const Value t114465[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t114464, NM(113), SITE(75744), t114465, uint32_t(5)); }); });
(void)({ const Value t114466 = P15_55473; ({ const Value t114467[] = {TX(6715), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t114466, NM(39), SITE(75745), t114467, uint32_t(5)); }); });
if ((less(get(get(K_55470, NM(192), SITE(75746)), NM(378), SITE(75747)), Value((-8.0)), 1) && less(get(get(K_55470, NM(151), SITE(75748)), NM(134), SITE(75749)), Value(0.4), 0))) {
{ double e_55475 = 0.0;
for (; (e_55475 < 4.0); (e_55475 = (e_55475 + 1.0))) {
(void)({ const Value t114469[] = {K_55470, q2_55471, Value(((-2.0) + (e_55475 * 1.2))), made(SHAPE(235), {Value((truthy(double(i32(e_55475) & i32(1.0))) ? 1.0 : (-1.0))), ((e_55475 > 1.0) ? TX(949) : ({ 0.0; undefined; }))}), Value(e_55475)}; call(G.one2_783, undefined, t114469, uint32_t(5)); });
} }
}
return undefined;
}
// function 19845
Value w8242(const Call& c) { (void)c;     Value h4_55818 = c[0]; 
return ({ const Value t115489[] = {h4_55818, Value(16.0)}; call(global(NM(687), SITE(76397)), undefined, t115489, uint32_t(2)); });
}
// species 20219
Value w8265(const Call& c) { (void)c;     Value r_55904 = c[0]; Value d_55905 = c[1]; 
return (less(r_55904, Value(0.34), 0) ? listed({TX(122), Value(1.8), Value(5.5)}) : (less(r_55904, Value(0.56), 0) ? listed({TX(6695), Value(8.0), Value(15.0)}) : (less(r_55904, Value(0.72), 0) ? listed({TX(121), Value(10.0), Value(17.0)}) : listed({TX(97), Value(0.6), Value(1.8)}))));
}
// mast 20309
Value w8267(const Call& c) { Globals& G = *now_; (void)c;     Value i_55910 = c[0]; 
return Value(equal(({ const Value t115645[] = {TX(36), i_55910}; call(G.kindOf_641, undefined, t115645, uint32_t(2)); }), TX(141)));
}
// top 21345
Value w8318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56086 = c[0]; Value w_56087 = c[1]; Value h4_56088 = c[2]; 
(void)({ const Value t115885 = P15_56086; ({ const Value t115886[] = {({ const Value t115887[] = {Value((-9.0)), Value((-9.0)), add(w_56087, Value(9.0)), add(h4_56088, Value(9.0))}; call(G.bx_861, undefined, t115887, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t115885, NM(202), SITE(76537), t115886, uint32_t(2)); }); });
return undefined;
}
// function 22945
Value w8362(const Call& c) { (void)c;   const Value g_56271 = c.fn->held_()[0];  const Value t116192 = listOf(c[0]); Value c2_56272 = element(t116192, 0.0); Value p_56273 = element(t116192, 1.0); 
return ({ const Value t116193 = g_56271; ({ const Value t116194[] = {p_56273, c2_56272}; invoke(t116193, NM(45), SITE(76678), t116194, uint32_t(2)); }); });
}
// VISOR 26184
Value w8414(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t116638 = G.visor_961; if (t116638.none()) { t116638 = ({ const Value t116639[] = {TX(6856)}; call(G.make3_954, undefined, t116639, uint32_t(1)); }); G.visor_961 = t116638; } t116638; });
}
// function 26349
Value w8445(const Call& c) { (void)c;     Value t_56562 = c[0]; 
return ({ const Value t116807[] = {element(({ const Value t116808 = t_56562; ({ const Value t116809[] = {TX(1)}; invoke(t116808, NM(20), SITE(77009), t116809, uint32_t(1)); }); }), 1.0)}; call(global(NM(259), SITE(77008)), undefined, t116807, uint32_t(1)); });
}
// classOf 28749
Value w8507(const Call& c) { Globals& G = *now_; (void)c;     Value o_56733 = c[0]; 
return ({ const Value t117140 = ({ Value t117139 = G.CLASS_1054; element(t117139, get(o_56733, NM(164), SITE(77162))); }); truthy(t117140) ? t117140 : (less(get(o_56733, NM(59), SITE(77164)), Value(9.0), 1) ? TX(1615) : (less(get(o_56733, NM(59), SITE(77163)), Value(2.6), 0) ? TX(1555) : TX(2596))); });
}
// function 29542
Value w8569(const Call& c) { (void)c;   const Value T5_56980 = c.fn->held_()[0];  Value o_56985 = c[0]; 
return ({ const Value t117920 = get(T5_56980, NM(204), SITE(78000)); ({ const Value t117921[] = {o_56985}; invoke(t117920, NM(306), SITE(78001), t117921, uint32_t(1)); }); });
}
// fresh 29716
Value w8596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t118153 = null; set(self, NM(1183), t118153, SITE(78219)); t118153; });
(void)({ const Value t118154 = null; set(self, NM(2801), t118154, SITE(78220)); t118154; });
(void)({ const Value t118155 = null; set(self, NM(1760), t118155, SITE(78221)); t118155; });
(void)({ const double t118156 = 0.0; set(self, NM(1329), Value(t118156), SITE(78222)); t118156; });
(void)({ const Value t118157 = construct(global(NM(423), SITE(78223)), nullptr, uint32_t(0)); set(self, NM(2409), t118157, SITE(78224)); t118157; });
return undefined;
}
// do 30030
Value w8624(const Call& c) { (void)c;   const Value T5_57251 = c.fn->held_()[0];  Value q2_57254 = c[0]; 
(void)({ const double t118587 = 1.0; set(q2_57254, NM(225), Value(t118587), SITE(78713)); t118587; });
(void)({ const Value t118588 = get(T5_57251, NM(1370), SITE(78714)); ({ const Value t118589[] = {q2_57254, ({ const Value t118590 = get(T5_57251, NM(1370), SITE(78715)); ({ const Value t118591[] = {Value(2.0)}; invoke(t118590, NM(1361), SITE(78716), t118591, uint32_t(1)); }); }), TX(6893)}; invoke(t118588, NM(2753), SITE(78717), t118589, uint32_t(3)); }); });
return undefined;
}
// meet 30471
Value w8665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57445 = c[0]; Value q2_57446 = c[1]; Value W9_57447 = c[2]; Value t119043 = c[3]; if (t119043.undef()) t119043 = Value(1.2); Value pad3_57448 = t119043; 
double d_57449 = ({ Value t119044 = get(q2_57446, NM(78), SITE(79186)); (num(t119044) - num(get(o_57445, NM(78), SITE(79187)))); }); double u_57450 = ({ double t119047 = ({ Value t119045 = get(q2_57446, NM(188), SITE(79188)); (num(t119045) * num(get(q2_57446, NM(145), SITE(79189)))); }); (t119047 - ({ Value t119046 = get(o_57445, NM(188), SITE(79190)); (num(t119046) * num(get(o_57445, NM(145), SITE(79191)))); })); }); Value L3_57451 = add(Value((num(({ Value t119048 = get(q2_57446, NM(59), SITE(79192)); add(t119048, get(o_57445, NM(59), SITE(79193))); })) / 2.0)), pad3_57448);
if ((std::fabs(u_57450) < 0.05)) {
return (less(Value(std::fabs(d_57449)), L3_57451, 0) ? listed({Value(0.0), W9_57447}) : null);
}
Value a2_57452 = Value((((-num(L3_57451)) - d_57449) / u_57450)); Value b_57453 = Value(((num(L3_57451) - d_57449) / u_57450));
if (({ Value t119049 = a2_57452; less(t119049, b_57453, 1); })) {
(void)({ const Value t119050 = listed({b_57453, a2_57452}); const Value t119051 = listOf(t119050); a2_57452 = element(t119051, 0.0); b_57453 = element(t119051, 1.0); t119050; });
}
return ((less(b_57453, Value(0.0), 0) || less(a2_57452, W9_57447, 1)) ? null : listed({Value(Jmax(0.0, num(a2_57452))), Value(Jmin(num(W9_57447), num(b_57453)))}));
}
// at15 30539
Value w8671(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_57502 = c.fn->held_()[0]; const double hi_57503 = num(c.fn->held_()[1]); const Value o_57494 = c.fn->held_()[2]; const Value z0_57501 = c.fn->held_()[3]; const Value h4_57500 = c.fn->held_()[4]; const Value list5_57498 = c.fn->held_()[5]; const Value gap3_57504 = c.fn->held_()[6]; const Value E2_57499 = c.fn->held_()[7]; const Value me_57496 = c.fn->held_()[8]; Box* best2_57505 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_57507 = c[0]; Value k_57508 = c[1]; 
if ((less(z_57507, Value((num(lo_57502) - 0.000001)), 0) || less(z_57507, Value((hi_57503 + 0.000001)), 1))) {
return undefined;
}
Value slack_57509 = ({ const Value t119143 = self; ({ const Value t119144[] = {o_57494, z0_57501, z_57507, h4_57500, list5_57498, gap3_57504}; invoke(t119143, NM(231), SITE(79267), t119144, uint32_t(6)); }); });
if (truthy(({ const bool t119147 = equal(slack_57509, null); t119147 ? Value(t119147) : ({ const Value t119145 = self; ({ const Value t119146[] = {o_57494, z_57507, get(E2_57499, NM(620), SITE(79268))}; invoke(t119145, NM(2832), SITE(79269), t119146, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_57510 = (less(get(o_57494, NM(145), SITE(79272)), Value(0.0), 1) ? less(z_57507, get(E2_57499, NM(620), SITE(79270)), 1) : less(z_57507, get(E2_57499, NM(620), SITE(79271)), 0)); Value u_57511 = ({ Value t119158 = ({ Value t119155 = add(({ Value t119151 = ({ const Value t119148 = self; ({ const Value t119149[] = {o_57494, Value((num(z_57507) - num(z0_57501)))}; invoke(t119148, NM(2593), SITE(79273), t119149, uint32_t(2)); }); }); add(t119151, Value((wrong_57510 ? (0.9 + (6.0 * num(({ const Value t119150 = get(self, NM(915), SITE(79274)); truthy(t119150) ? t119150 : Value(0.0); })))) : 0.0))); }), k_57508); add(t119155, Value(((({ double t119154 = (num(z_57507) - (num(({ Value t119152 = get(me_57496, NM(126), SITE(79275)); add(t119152, get(me_57496, NM(127), SITE(79276))); })) / 2.0)); (t119154 * (num(z0_57501) - (num(({ Value t119153 = get(me_57496, NM(126), SITE(79277)); add(t119153, get(me_57496, NM(127), SITE(79278))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t119158, Value((0.4 * Jmax(0.0, (1.0 - ({ double t119157 = ({ double t119156 = (num(z_57507) - num(h4_57500)); (t119156 - num(get(me_57496, NM(127), SITE(79279)))); }); Jmax(t119157, ((num(get(me_57496, NM(126), SITE(79280))) - num(z_57507)) - num(h4_57500))); })))))); });
if ((!truthy(best2_57505->v) || less(u_57511, get(best2_57505->v, NM(569), SITE(79281)), 0))) {
(void)(best2_57505->v = made(SHAPE(1417), {z_57507, slack_57509, u_57511, Value(wrong_57510), Value(false), get(self, NM(486), SITE(79282))}));
}
return undefined;
}
// flee 31006
Value w8721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57771 = c[0]; Value r_57772 = c[1]; Value t_57773 = c[2]; Value why_57774 = c[3]; Value how_57775 = c[4]; 
Value T5_57776 = get(self, NM(562), SITE(79900)); Value S37_57777 = get(self, NM(766), SITE(79901)); bool first3_57778 = ({ Value t119781 = get(o_57771, NM(2804), SITE(79902)); equal(t119781, ({ 0.0; undefined; })); });
if (truthy(get(r_57772, NM(343), SITE(79903)))) {
{
Value q2_57780 = get(r_57772, NM(343), SITE(79904)); Value was_57781 = get(q2_57780, NM(2804), SITE(79905));
(void)({ const Value t119782 = ({ 0.0; undefined; }); set(q2_57780, NM(2072), t119782, SITE(79906)); t119782; });
(void)({ const double t119783 = 0.0; set(q2_57780, NM(2802), Value(t119783), SITE(79907)); t119783; });
(void)({ const Value t119786 = ({ const Value t119784 = S37_57777; ({ const Value t119785[] = {q2_57780, get(r_57772, NM(534), SITE(79908))}; invoke(t119784, NM(2072), SITE(79909), t119785, uint32_t(2)); }); }); set(q2_57780, NM(2804), t119786, SITE(79910)); t119786; });
(void)({ const Value t119787 = get(T5_57776, NM(981), SITE(79911)); ({ const Value t119788[] = {q2_57780, get(q2_57780, NM(2804), SITE(79912)), Value(1.1), Value(true)}; invoke(t119787, NM(2072), SITE(79913), t119788, uint32_t(4)); }); });
if (truthy(({ const bool t119789 = equal(was_57781, ({ 0.0; undefined; })); t119789 ? Value(t119789) : get(r_57772, NM(111), SITE(79914)); }))) {
{
({ const Value t119790 = get(self, NM(1888), SITE(79915)); const Value t119791 = (truthy(get(r_57772, NM(111), SITE(79916))) ? TX(6901) : TX(6902)); const Value t119792 = element(t119790, t119791); const double t119793 = (num(t119792) + 1.0); put(t119790, t119791, Value(t119793)); t119793; });
(void)({ const Value t119794 = self; ({ const Value t119795[] = {q2_57780, Value(G.LONG2_1061), TX(6900), Value(0.15)}; invoke(t119794, NM(2190), SITE(79917), t119795, uint32_t(4)); }); });
}
}
if (truthy(get(r_57772, NM(111), SITE(79918)))) {
(void)({ const Value t119796 = get(get(r_57772, NM(111), SITE(79919)), NM(706), SITE(79920)); set(q2_57780, NM(2846), t119796, SITE(79921)); t119796; });
}
(void)({ const Value t119797 = add(get(T5_57776, NM(154), SITE(79922)), Value(1.2)); set(q2_57780, NM(2847), t119797, SITE(79923)); t119797; });
(void)({ Value t119799; t119799 = ({ const Value t119800 = self; const Value t119801 = get(t119800, NM(1993), SITE(79924)); if (t119801.none()) goto L119798; ({ const Value t119802[] = {made(SHAPE(1425), {q2_57780, (truthy(get(r_57772, NM(111), SITE(79925))) ? Value(9.0) : t_57773), ({ const Value t119803 = get(r_57772, NM(111), SITE(79926)); truthy(t119803) ? t119803 : made(SHAPE(1426), {get(r_57772, NM(534), SITE(79927)), Value(false)}); }), (truthy(get(r_57772, NM(111), SITE(79928))) ? TX(6901) : TX(6902))})}; call(t119801, t119800, t119802, uint32_t(1)); }); }); L119798: t119799; });
}
}
Value l_57779 = ({ const Value t119804 = S37_57777; ({ const Value t119805[] = {o_57771, get(r_57772, NM(139), SITE(79929))}; invoke(t119804, NM(2072), SITE(79930), t119805, uint32_t(2)); }); });
(void)({ const Value t119806 = ({ 0.0; undefined; }); set(o_57771, NM(2072), t119806, SITE(79931)); t119806; });
(void)({ const double t119807 = 0.0; set(o_57771, NM(2802), Value(t119807), SITE(79932)); t119807; });
(void)({ const Value t119808 = l_57779; set(o_57771, NM(2804), t119808, SITE(79933)); t119808; });
(void)({ const Value t119809 = get(r_57772, NM(706), SITE(79934)); set(o_57771, NM(2846), t119809, SITE(79935)); t119809; });
(void)({ const Value t119810 = (truthy(get(r_57772, NM(1311), SITE(79937))) ? get(r_57772, NM(139), SITE(79936)) : ({ 0.0; undefined; })); set(o_57771, NM(2842), t119810, SITE(79938)); t119810; });
(void)({ const Value t119811 = get(T5_57776, NM(981), SITE(79939)); ({ const Value t119812[] = {o_57771, l_57779, Value(Jmax(0.7, Jmin(3.0, num(add(t_57773, Value(0.5)))))), Value(true)}; invoke(t119811, NM(2072), SITE(79940), t119812, uint32_t(4)); }); });
if ((((!truthy(get(r_57772, NM(706), SITE(79941))) && (std::fabs((num(l_57779) - Jround(num(l_57779)))) < 0.2)) && less(l_57779, Value((-0.2)), 1)) && less(l_57779, Value((num(({ const Value t119813[] = {get(o_57771, NM(726), SITE(79942)), get(o_57771, NM(145), SITE(79943))}; call(G.lanesOf_276, undefined, t119813, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t119814 = Jround(num(l_57779)); set(o_57771, NM(549), Value(t119814), SITE(79944)); t119814; });
(void)({ const double t119815 = 0.0; set(o_57771, NM(2373), Value(t119815), SITE(79945)); t119815; });
}
}
(void)({ Value t119817; t119817 = ({ const Value t119818 = self; const Value t119819 = get(t119818, NM(1993), SITE(79946)); if (t119819.none()) goto L119816; ({ const Value t119820[] = {made(SHAPE(1425), {o_57771, t_57773, r_57772, why_57774})}; call(t119819, t119818, t119820, uint32_t(1)); }); }); L119816: t119817; });
if (!first3_57778) {
return undefined;
}
({ const Value t119821 = get(self, NM(1888), SITE(79947)); const Value t119822 = why_57774; const Value t119823 = element(t119821, t119822); const double t119824 = (num(t119823) + 1.0); put(t119821, t119822, Value(t119824)); t119824; });
(void)({ const double t119825 = 1.0; set(self, NM(2291), Value(t119825), SITE(79948)); t119825; });
(void)({ const Value t119826 = why_57774; set(self, NM(1311), t119826, SITE(79949)); t119826; });
if (!equal(how_57775, ({ 0.0; undefined; }))) {
(void)({ const Value t119827 = self; ({ const Value t119828[] = {o_57771, how_57775, TX(6900)}; invoke(t119827, NM(2190), SITE(79950), t119828, uint32_t(3)); }); });
}
return undefined;
}
// backs 31139
Value w8730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57842 = c[0]; Value t_57843 = c[1]; Value me_57844 = c[2]; Value g_57845 = c[3]; Value rel_57846 = c[4]; 
Value T5_57847 = get(self, NM(562), SITE(80148));
if (({ Value t120008 = get(o_57842, NM(2847), SITE(80149)); less(t120008, get(T5_57847, NM(154), SITE(80150)), 1); })) {
return undefined;
}
Value r_57848 = ({ const Value t120009 = self; ({ const Value t120010[] = {o_57842, t_57843, me_57844, Value(Jmin(9.0, num(add(add(t_57843, Value((num(add(({ Value t120011 = get(o_57842, NM(59), SITE(80151)); add(t120011, get(T5_57847, NM(59), SITE(80152))); }), Value(6.0))) / Jmax(2.0, num(rel_57846))))), Value(1.0)))))}; invoke(t120009, NM(111), SITE(80153), t120010, uint32_t(4)); }); });
if (((!truthy(r_57848) || less(get(r_57848, NM(1001), SITE(80154)), Value(0.0), 1)) || (({ Value t120014 = get(r_57848, NM(2833), SITE(80155)); less(t120014, add(({ const Value t120012 = self; ({ const Value t120013[] = {o_57842}; invoke(t120012, NM(2845), SITE(80156), t120013, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_57845, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t120015 = add(get(T5_57847, NM(154), SITE(80157)), Value(1.6)); set(o_57842, NM(2847), t120015, SITE(80158)); t120015; });
Value why_57849 = (truthy(get(r_57848, NM(706), SITE(80164))) ? TX(6903) : (truthy(get(r_57848, NM(2834), SITE(80163))) ? TX(2847) : (truthy(({ const Value t120016[] = {get(r_57848, NM(139), SITE(80159)), ({ const Value t120017 = get(T5_57847, NM(4), SITE(80160)); ({ const Value t120018[] = {get(o_57842, NM(78), SITE(80161))}; invoke(t120017, NM(147), SITE(80162), t120018, uint32_t(1)); }); })}; call(G.S__1151, undefined, t120016, uint32_t(2)); })) ? TX(2216) : TX(1282))));
(void)({ const Value t120019 = self; ({ const Value t120020[] = {o_57842, r_57848, t_57843, why_57849, Value(G.LONG2_1061)}; invoke(t120019, NM(2848), SITE(80165), t120020, uint32_t(5)); }); });
return undefined;
}
// function 31268
Value w8732(const Call& c) { (void)c;   const Value s2_57851 = c.fn->held_()[0]; const Value me_57855 = c.fn->held_()[1];  Value o_57889 = c[0]; 
return Value(((((less(get(o_57889, NM(145), SITE(80401)), Value(0.0), 1) && !truthy(get(o_57889, NM(553), SITE(80402)))) && less(get(o_57889, NM(78), SITE(80403)), s2_57851, 1)) && ({ Value t120234 = get(o_57889, NM(78), SITE(80404)); less(t120234, add(s2_57851, Value(260.0)), 0); })) && (std::fabs((num(get(o_57889, NM(54), SITE(80405))) - num(me_57855))) < 0.58)));
}
// sneeze 33091
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value t_58589 = c[0]; 
Value a2_58590 = ({ const Value t122601[] = {t_58589, Value(0.1), Value(0.9)}; call(G.ease3_1202, undefined, t122601, uint32_t(3)); }); double j_58591 = ({ Value t122604 = ({ const Value t122602[] = {t_58589, Value(1.0), Value(1.12)}; call(G.ease3_1202, undefined, t122602, uint32_t(3)); }); (num(t122604) * (1.0 - num(({ const Value t122603[] = {t_58589, Value(1.3), Value(1.9)}; call(G.ease3_1202, undefined, t122603, uint32_t(3)); })))); });
return made(SHAPE(1441), {Value(((((-0.12) * num(a2_58590)) * (1.0 - j_58591)) + (0.5 * j_58591))), ({ const Value t122605[] = {G.D4_1205, listed({Value(0.13), Value(0.1)}), a2_58590}; call(G.mid2_1204, undefined, t122605, uint32_t(3)); }), G.E_1206, Value(((((-0.35) * num(a2_58590)) * (1.0 - j_58591)) + (0.5 * j_58591)))});
}
// ride 33251
Value w8942(const Call& c) { Globals& G = *now_; (void)c;     Value t_58698 = c[0]; 
return made(SHAPE(1478), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t122791[] = {Value((num(t_58698) * 5.0))}; call(G.cos2_1193, undefined, t122791, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t122792[] = {Value((num(t_58698) * 5.0))}; call(G.sin2_1192, undefined, t122792, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t122793[] = {Value((num(t_58698) * 5.0))}; call(G.cos2_1193, undefined, t122793, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t122794[] = {Value((num(t_58698) * 5.0))}; call(G.sin2_1192, undefined, t122794, uint32_t(1)); })))))})})});
}
// macaqueWalk 36875
Value w9005(const Call& c) { (void)c;      
return Value(0.4);
}
// shop 39246
Value w9200(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_59772 = c.fn->held_()[0];  Value K_59773 = c[0]; Value i_59774 = c[1]; Value B13_59775 = c[2]; Value T5_59776 = c[3]; 
(void)({ const Value t125468[] = {K_59773, i_59774, B13_59775, T5_59776}; call(shop2_59772, undefined, t125468, uint32_t(4)); });
(void)({ const Value t125469[] = {B13_59775, T5_59776, listed({listed({TX(4883), Value((-8.8))}), listed({TX(966), Value(5.1)}), listed({TX(1613), Value(7.95)}), listed({TX(6962), Value(12.9)})})}; call(G.front_1426, undefined, t125469, uint32_t(3)); });
return undefined;
}
// meal 42675
Value w9299(const Call& c) { (void)c;     Value t126860 = c[0]; if (t126860.undef()) t126860 = Value(object()); Value o_60126 = t126860; 
return Value(function(w9300, "", 1, {o_60126}, 0));
}
// function 43799
static Sleeper g9320(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_60177 = c.fn->held_()[0]; const Value a2_60175 = c.fn->held_()[1]; const Value b_60176 = c.fn->held_()[2];  
while (truthy(({ const Value t127028 = get(q2_60177, NM(132), SITE(86117)); !truthy(t127028) ? t127028 : Value(!truthy(get(a2_60175, NM(1070), SITE(86118)))); }))) {
{
(void)({ const bool t127030 = !!truthy(({ const Value t127029 = get(a2_60175, NM(1093), SITE(86119)); truthy(t127029) ? t127029 : get(a2_60175, NM(458), SITE(86120)); })); set(b_60176, NM(1093), Value(t127030), SITE(86121)); t127030; });
(void)({ const Value t127032 = ({ Value t127031 = get(a2_60175, NM(7), SITE(86122)); add(t127031, Value((num(get(a2_60175, NM(145), SITE(86123))) * 0.5))); }); set(b_60176, NM(7), t127032, SITE(86124)); t127032; });
(void)({ const double t127033 = (num(get(a2_60175, NM(139), SITE(86125))) - 0.05); set(b_60176, NM(139), Value(t127033), SITE(86126)); t127033; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_60175, NM(1070), SITE(86127)))) {
(void)({ const bool t127034 = true; set(b_60176, NM(1070), Value(t127034), SITE(86128)); t127034; });
}
co_return undefined;
}
Value w9320(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9320(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44633
Value w9358(const Call& c) { (void)c;     Value a2_60297 = c[0]; 
return ({ const Value t127999 = a2_60297; ({ const Value t128000[] = {Value(1.0)}; invoke(t127999, NM(581), SITE(86820), t128000, uint32_t(1)); }); });
}
// pick 46138
Value w9452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_60599 = restArgs(c, 0); 
if (truthy(({ const bool t129478 = equal(lengthOf(l_60599, SITE(87928)), Value(1.0)); !t129478 ? Value(t129478) : ({ const Value t129476 = global(NM(175), SITE(87929)); ({ const Value t129477[] = {element(l_60599, 0.0)}; invoke(t129476, NM(1504), SITE(87930), t129477, uint32_t(1)); }); }); }))) {
(void)(l_60599 = element(l_60599, 0.0));
}
return ({ Value t129481 = l_60599; element(t129481, double(i32(({ Value t129480 = ({ const Value t129479 = self; invoke(t129479, NM(158), SITE(87931), nullptr, uint32_t(0)); }); (num(t129480) * num(lengthOf(l_60599, SITE(87932)))); })) | i32(0.0))); });
}
// step 46454
Value w9499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_60741 = c[0]; 
Value dt_60742 = ({ const Value t129994[] = {Value(({ Value t129996 = get(st4_60741, NM(154), SITE(88351)); (num(t129996) - num(({ const Value t129995 = get(self, NM(154), SITE(88352)); !t129995.none() ? t129995 : get(st4_60741, NM(154), SITE(88353)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp7_1536, undefined, t129994, uint32_t(3)); });
(void)({ const Value t129997 = get(st4_60741, NM(154), SITE(88354)); set(self, NM(154), t129997, SITE(88355)); t129997; });
(void)({ const Value t129998 = get(st4_60741, NM(1071), SITE(88356)); set(self, NM(1071), t129998, SITE(88357)); t129998; });
(void)({ const Value t130000 = ({ const Value t129999 = get(st4_60741, NM(577), SITE(88358)); truthy(t129999) ? t129999 : get(self, NM(577), SITE(88359)); }); set(self, NM(577), t130000, SITE(88360)); t130000; });
if (truthy(({ const Value t130002 = get(st4_60741, NM(1071), SITE(88361)); !truthy(t130002) ? t130002 : Value(({ Value t130001 = get(get(st4_60741, NM(1071), SITE(88362)), NM(78), SITE(88363)); !equal(t130001, get(self, NM(54), SITE(88364))); })); }))) {
{
(void)({ const Value t130003 = get(get(st4_60741, NM(1071), SITE(88365)), NM(78), SITE(88366)); set(self, NM(54), t130003, SITE(88367)); t130003; });
(void)({ const Value t130005 = ({ const Value t130004[] = {get(self, NM(4), SITE(88368)), get(get(st4_60741, NM(1071), SITE(88369)), NM(78), SITE(88370))}; call(G.wearAt_358, undefined, t130004, uint32_t(2)); }); set(self, NM(156), t130005, SITE(88371)); t130005; });
(void)({ const Value t130007 = (truthy(get(get(self, NM(4), SITE(88375)), NM(118), SITE(88376))) ? ({ const Value t130006[] = {get(self, NM(4), SITE(88372)), get(get(st4_60741, NM(1071), SITE(88373)), NM(78), SITE(88374))}; call(G.peopleAt_338, undefined, t130006, uint32_t(2)); }) : TX(2)); set(self, NM(161), t130007, SITE(88377)); t130007; });
}
}
Value far7_60743 = ({ const Value t130008 = get(st4_60741, NM(348), SITE(88378)); !truthy(t130008) ? t130008 : Value((less(element(get(st4_60741, NM(348), SITE(88379)), 0.0), Value(45.0), 1) || less(element(get(st4_60741, NM(348), SITE(88380)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_60741, NM(348), SITE(88381)))) {
(void)({ const Value t130011 = (truthy(({ const bool t130010 = ({ Value t130009 = get(st4_60741, NM(954), SITE(88384)); equal(t130009, ({ 0.0; undefined; })); }); t130010 ? Value(t130010) : far7_60743; })) ? null : made(SHAPE(1536), {get(st4_60741, NM(954), SITE(88382)), get(st4_60741, NM(314), SITE(88383))})); set(self, NM(954), t130011, SITE(88385)); t130011; });
}
(void)({ const Value t130012 = (truthy(far7_60743) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_60741, NM(348), SITE(88386))); set(self, NM(348), t130012, SITE(88387)); t130012; });
(void)({ const Value t130015 = (truthy(({ const Value t130014 = get(st4_60741, NM(994), SITE(88389)); !truthy(t130014) ? t130014 : Value(less(({ const Value t130013[] = {get(get(st4_60741, NM(994), SITE(88390)), NM(7), SITE(88391))}; call(G.abs7_1532, undefined, t130013, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_60741, NM(994), SITE(88388)) : null); set(self, NM(994), t130015, SITE(88392)); t130015; });
(void)({ const Value t130018 = (truthy(({ const Value t130017 = get(st4_60741, NM(994), SITE(88394)); !truthy(t130017) ? t130017 : Value(less(({ const Value t130016[] = {get(get(st4_60741, NM(994), SITE(88395)), NM(7), SITE(88396))}; call(G.abs7_1532, undefined, t130016, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_60741, NM(994), SITE(88393)) : null); set(self, NM(2509), t130018, SITE(88397)); t130018; });
(void)({ const Value t130022 = (truthy(({ const Value t130021 = get(self, NM(2509), SITE(88399)); !truthy(t130021) ? t130021 : Value(less(({ const Value t130019[] = {({ const Value t130020 = get(st4_60741, NM(188), SITE(88400)); truthy(t130020) ? t130020 : Value(0.0); })}; call(G.abs7_1532, undefined, t130019, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_60741, NM(188), SITE(88398)) : Value(0.0)); set(self, NM(565), t130022, SITE(88401)); t130022; });
if (!truthy(get(st4_60741, NM(1071), SITE(88402)))) {
{
if (truthy(({ const Value t130023 = lengthOf(get(self, NM(2930), SITE(88403)), SITE(88404)); truthy(t130023) ? t130023 : lengthOf(get(self, NM(12), SITE(88405)), SITE(88406)); }))) {
(void)({ const Value t130024 = self; invoke(t130024, NM(199), SITE(88407), nullptr, uint32_t(0)); });
}
(void)({ const Value t130025 = null; set(self, NM(1235), t130025, SITE(88408)); t130025; });
return undefined;
}
}
if (({ Value t130026 = get(self, NM(1235), SITE(88409)); !equal(t130026, get(get(st4_60741, NM(1071), SITE(88410)), NM(78), SITE(88411))); })) {
{
(void)({ const Value t130027 = self; invoke(t130027, NM(199), SITE(88412), nullptr, uint32_t(0)); });
(void)({ const Value t130028 = get(get(st4_60741, NM(1071), SITE(88413)), NM(78), SITE(88414)); set(self, NM(1235), t130028, SITE(88415)); t130028; });
(void)({ const double t130029 = 0.0; set(self, NM(2931), Value(t130029), SITE(88416)); t130029; });
(void)({ const Value t130030 = self; invoke(t130030, NM(1074), SITE(88417), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_60742)) {
return undefined;
}
(void)({ const Value t130031 = self; const Value t130033 = get(t130031, NM(153), SITE(88418)); const Value t130034 = add(t130033, dt_60742); set(t130031, NM(153), t130034, SITE(88419)); t130034; });
if (truthy(get(st4_60741, NM(151), SITE(88420)))) {
(void)({ const Value t130035 = self; const Value t130037 = get(t130035, NM(2931), SITE(88421)); const Value t130038 = add(t130037, dt_60742); set(t130035, NM(2931), t130038, SITE(88422)); t130038; });
} else {
if (less(({ const Value t130039[] = {get(st4_60741, NM(188), SITE(88423))}; call(G.abs7_1532, undefined, t130039, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t130041 = ({ const Value t130040[] = {Value(0.0), Value((num(get(self, NM(2931), SITE(88424))) - num(dt_60742)))}; call(G.max8_1531, undefined, t130040, uint32_t(2)); }); set(self, NM(2931), t130041, SITE(88425)); t130041; });
}
}
for (Walk t130042(get(get(self, NM(1439), SITE(88426)), NM(204), SITE(88427))); t130042.next();) { Value g_60744 = t130042.now();
if (truthy(({ const Value t130043 = get(g_60744, NM(1313), SITE(88428)); !truthy(t130043) ? t130043 : Value(less(get(g_60744, NM(153), SITE(88429)), Value(0.8), 3)); }))) {
{
(void)({ const bool t130044 = false; set(g_60744, NM(1313), Value(t130044), SITE(88430)); t130044; });
(void)({ const Value t130048 = ({ const Value t130045[] = {({ const Value t130046 = get(self, NM(330), SITE(88431)); truthy(t130046) ? t130046 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t130047 = self; invoke(t130047, NM(1305), SITE(88432), nullptr, uint32_t(0)); })))))}; call(G.max8_1531, undefined, t130045, uint32_t(2)); }); set(self, NM(330), t130048, SITE(88433)); t130048; });
Value S37_60745 = ({ const Value t130049[] = {self, made(SHAPE(1537), {TX(7014), Value(0.0), Value(true)}), made(SHAPE(246), {Value(({ Value t130050 = get(g_60744, NM(78), SITE(88434)); (num(t130050) - num(get(get(st4_60741, NM(1071), SITE(88435)), NM(78), SITE(88436)))); })), Value((30.0 - num(get(g_60744, NM(706), SITE(88437)))))})}; construct(G.Scene_1546, t130049, uint32_t(3)); });
(void)({ const Value t130051 = get(S37_60745, NM(1431), SITE(88438)); ({ const Value t130052[] = {g_60744}; invoke(t130051, NM(2), SITE(88439), t130052, uint32_t(1)); }); });
(void)({ const Value t130053 = S37_60745; set(g_60744, NM(2067), t130053, SITE(88440)); t130053; });
(void)({ const Value t130054 = self; ({ const Value t130055[] = {S37_60745, ({ const Value t130056[] = {S37_60745, ({ const Value t130057 = S37_60745; ({ const Value t130058[] = {g_60744}; invoke(t130057, NM(2926), SITE(88441), t130058, uint32_t(1)); }); })}; call(G.visit_6634, undefined, t130056, uint32_t(2)); })}; invoke(t130054, NM(362), SITE(88442), t130055, uint32_t(2)); }); });
}
}
}
{ Value i_60746 = lengthOf(get(self, NM(2930), SITE(88443)), SITE(88444));
for (; truthy(({ const double t130060 = num(i_60746); i_60746 = Value((t130060 - 1.0)); t130060; })); ) {
{
Value S37_60747 = ({ Value t130061 = get(self, NM(2930), SITE(88445)); element(t130061, i_60746); });
Value on13_60748 = undefined;
{ try {
(void)(on13_60748 = ({ const Value t130063 = S37_60747; ({ const Value t130064[] = {dt_60742}; invoke(t130063, NM(424), SITE(88446), t130064, uint32_t(1)); }); }));
}
 catch (Thrown& t130062) { (void)t130062; Value e_60749 = t130062.v;
(void)(on13_60748 = Value(false));
if (truthy(get(self, NM(2932), SITE(88447)))) {
throw Thrown{({ const Value t130065 = global(NM(51), SITE(88448)); ({ const Value t130066[] = {e_60749, made(SHAPE(1538), {get(get(S37_60747, NM(1037), SITE(88449)), NM(50), SITE(88450))})}; invoke(t130065, NM(454), SITE(88451), t130066, uint32_t(2)); }); })};
}
(void)({ const Value t130067 = global(NM(2352), SITE(88452)); ({ const Value t130068[] = {TX(7015), get(get(S37_60747, NM(1037), SITE(88453)), NM(50), SITE(88454)), e_60749}; invoke(t130067, NM(32), SITE(88455), t130068, uint32_t(3)); }); });
} }
if (!truthy(on13_60748)) {
(void)({ const Value t130069 = self; ({ const Value t130070[] = {S37_60747}; invoke(t130069, NM(76), SITE(88456), t130070, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(446), SITE(88457)))) {
{
(void)({ const Value t130071 = get(self, NM(446), SITE(88458)); ({ const Value t130072[] = {dt_60742}; invoke(t130071, NM(424), SITE(88459), t130072, uint32_t(1)); }); });
{ try {
(void)({ const Value t130074 = get(self, NM(2933), SITE(88460)); ({ const Value t130075[] = {dt_60742}; invoke(t130074, NM(424), SITE(88461), t130075, uint32_t(1)); }); });
}
 catch (Thrown& t130073) { (void)t130073; Value e_60750 = t130073.v;
if (truthy(get(self, NM(2932), SITE(88462)))) {
throw Thrown{({ const Value t130076 = global(NM(51), SITE(88463)); ({ const Value t130077[] = {e_60750, made(SHAPE(1538), {TX(1467)})}; invoke(t130076, NM(454), SITE(88464), t130077, uint32_t(2)); }); })};
}
(void)({ const Value t130078 = global(NM(2352), SITE(88465)); ({ const Value t130079[] = {TX(1467), e_60750}; invoke(t130078, NM(32), SITE(88466), t130079, uint32_t(2)); }); });
(void)({ const Value t130081 = ({ const Value t130080 = null; set(self, NM(446), t130080, SITE(88467)); t130080; }); set(self, NM(2933), t130081, SITE(88468)); t130081; });
} }
}
}
if (truthy(get(self, NM(565), SITE(88469)))) {
{
for (Walk t130082(get(self, NM(2930), SITE(88470))); t130082.next();) { Value S37_60751 = t130082.now();
for (Walk t130083(get(S37_60751, NM(204), SITE(88471))); t130083.next();) { Value a2_60752 = t130083.now();
if (truthy(({ const bool t130086 = ((((!truthy(get(a2_60752, NM(1078), SITE(88472))) && !truthy(get(a2_60752, NM(458), SITE(88473)))) && !truthy(get(a2_60752, NM(1093), SITE(88474)))) && !less(get(a2_60752, NM(664), SITE(88475)), Value(0.3), 1)) && !equal(get(a2_60752, NM(57), SITE(88476)), TX(959))); !t130086 ? Value(t130086) : ({ const Value t130084 = self; ({ const Value t130085[] = {get(a2_60752, NM(7), SITE(88477)), get(a2_60752, NM(139), SITE(88478))}; invoke(t130084, NM(2929), SITE(88479), t130085, uint32_t(2)); }); }); }))) {
{
double u_60753 = ({ Value t130089 = get(a2_60752, NM(139), SITE(88480)); (num(t130089) - num(({ const Value t130087 = self; ({ const Value t130088[] = {get(a2_60752, NM(7), SITE(88481))}; invoke(t130087, NM(549), SITE(88482), t130088, uint32_t(1)); }); }))); }); Value e_60754 = ({ const Value t130090[] = {Value(0.0), Value((({ Value t130093 = ({ const Value t130091[] = {Value(({ Value t130092 = get(a2_60752, NM(7), SITE(88483)); (num(t130092) - num(get(get(self, NM(2509), SITE(88484)), NM(7), SITE(88485)))); }))}; call(G.abs7_1532, undefined, t130091, uint32_t(1)); }); (num(t130093) - (num(get(get(self, NM(2509), SITE(88486)), NM(59), SITE(88487))) / 2.0)); }) - 0.6))}; call(G.max8_1531, undefined, t130090, uint32_t(2)); }); Value v_60755 = ({ const Value t130094[] = {Value(({ double t130098 = (1.45 - num(({ const Value t130095[] = {Value(u_60753)}; call(G.abs7_1532, undefined, t130095, uint32_t(1)); }))); (t130098 / num(({ const Value t130096[] = {Value(0.25), Value(((num(e_60754) / num(({ const Value t130097[] = {get(self, NM(565), SITE(88488))}; call(G.abs7_1532, undefined, t130097, uint32_t(1)); }))) - 0.3))}; call(G.max8_1531, undefined, t130096, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp7_1536, undefined, t130094, uint32_t(3)); }); double q2_60756 = (num(v_60755) * num(dt_60742));
(void)({ const Value t130099 = a2_60752; const Value t130101 = get(t130099, NM(139), SITE(88489)); const Value t130102 = add(t130101, Value((((u_60753 < 0.0) ? (-1.0) : 1.0) * q2_60756))); set(t130099, NM(139), t130102, SITE(88490)); t130102; });
(void)({ const Value t130105 = ({ const Value t130103[] = {({ const Value t130104 = get(a2_60752, NM(2770), SITE(88491)); truthy(t130104) ? t130104 : Value(0.0); }), Value((num(dt_60742) * 1.5))}; call(G.max8_1531, undefined, t130103, uint32_t(2)); }); set(a2_60752, NM(2770), t130105, SITE(88492)); t130105; });
if (({ Value t130106 = get(a2_60752, NM(142), SITE(88493)); !equal(t130106, ({ 0.0; undefined; })); })) {
(void)({ const Value t130107 = a2_60752; ({ const Value t130108[] = {Value(q2_60756), v_60755}; invoke(t130107, NM(1785), SITE(88494), t130108, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t130111 = ({ const Value t130109 = get(self, NM(12), SITE(88495)); ({ const Value t130110[] = {Value(function(w9500, "", 1, {self}, 2))}; invoke(t130109, NM(53), SITE(88496), t130110, uint32_t(1)); }); }); set(self, NM(12), t130111, SITE(88497)); t130111; });
(void)({ const bool t130112 = false; set(get(self, NM(1439), SITE(88498)), NM(499), Value(t130112), SITE(88499)); t130112; });
if (truthy(({ const Value t130113 = get(st4_60741, NM(151), SITE(88500)); !truthy(t130113) ? t130113 : Value(less(get(self, NM(2931), SITE(88501)), Value(1.5), 1)); }))) {
(void)({ const Value t130114 = self; ({ const Value t130115[] = {dt_60742}; invoke(t130114, NM(1364), SITE(88502), t130115, uint32_t(1)); }); });
}
for (Walk t130116(get(self, NM(2930), SITE(88503))); t130116.next();) { Value S37_60758 = t130116.now();
for (Walk t130117(get(S37_60758, NM(204), SITE(88504))); t130117.next();) { Value a2_60759 = t130117.now();
if (!truthy(get(a2_60759, NM(2934), SITE(88505)))) {
{
(void)({ const double t130118 = 1.0; set(a2_60759, NM(2934), Value(t130118), SITE(88506)); t130118; });
if (truthy(({ const Value t130120 = ({ const Value t130119 = get(a2_60759, NM(1078), SITE(88507)); truthy(t130119) ? t130119 : get(a2_60759, NM(458), SITE(88508)); }); truthy(t130120) ? t130120 : get(a2_60759, NM(1093), SITE(88509)); }))) {
continue;
}
double sg_60760 = (({ Value t130122 = get(a2_60759, NM(7), SITE(88510)); less(t130122, Value((num(({ Value t130121 = element(get(self, NM(348), SITE(88511)), 0.0); add(t130121, element(get(self, NM(348), SITE(88512)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_60761 = 0.0;
for (; truthy(({ const bool t130126 = (n3_60761 < 20.0); !t130126 ? Value(t130126) : ({ const Value t130124 = get(get(self, NM(1439), SITE(88513)), NM(204), SITE(88514)); ({ const Value t130125[] = {Value(function(w9501, "", 1, {a2_60759, self}, 2))}; invoke(t130124, NM(56), SITE(88515), t130125, uint32_t(1)); }); }); })); (n3_60761 = (n3_60761 + 1.0))) {
(void)({ const Value t130127 = a2_60759; const Value t130129 = get(t130127, NM(7), SITE(88516)); const Value t130130 = add(t130129, Value((sg_60760 * 0.5))); set(t130127, NM(7), t130130, SITE(88517)); t130130; });
} }
}
}
}
}
return undefined;
}
// function 46768
Value w9558(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_60930 = c.fn->held_()[0]; const Value P15_60922 = c.fn->held_()[1]; const Value b_60931 = c.fn->held_()[2];  const Value t130567 = c[0]; needObject(t130567); Value e_60932 = get(t130567, NM(113), SITE(88967)); 
double X_60933 = ({ Value t130568 = add(a2_60930, P15_60922); (num(t130568) - num(get(e_60932, NM(7), SITE(88968)))); }); double Y_60934 = ({ double t130569 = (30.0 - num(b_60931)); (t130569 - num(get(e_60932, NM(8), SITE(88969)))); });
return Value((({ Value t130572 = ({ const Value t130570[] = {Value(({ double t130571 = (X_60933 * num(get(e_60932, NM(160), SITE(88970)))); (t130571 + (Y_60934 * num(get(e_60932, NM(78), SITE(88971))))); }))}; call(G.abs7_1532, undefined, t130570, uint32_t(1)); }); less(t130572, add(get(e_60932, NM(126), SITE(88972)), Value(0.25)), 0); }) && ({ Value t130575 = ({ const Value t130573[] = {Value(({ double t130574 = (Y_60934 * num(get(e_60932, NM(160), SITE(88973)))); (t130574 - (X_60933 * num(get(e_60932, NM(78), SITE(88974))))); }))}; call(G.abs7_1532, undefined, t130573, uint32_t(1)); }); less(t130575, add(get(e_60932, NM(127), SITE(88975)), Value(0.25)), 0); })));
}
// table 47083
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value K_61180 = c[0]; Value a2_61181 = c[1]; Value x_61182 = c[2]; Value y_61183 = c[3]; Value m3_61184 = c[4]; Value t_61185 = c[5]; Value line9_61186 = c[6]; 
Value P15_61187 = ({ const Value t131026[] = {K_61180, a2_61181, x_61182, y_61183, m3_61184, line9_61186}; call(G.pen2_1554, undefined, t131026, uint32_t(6)); }); Value w_61188 = ({ const Value t131027[] = {({ const Value t131028 = get(a2_61181, NM(171), SITE(89265)); truthy(t131028) ? t131028 : TX(7042); })}; call(t_61185, undefined, t131027, uint32_t(1)); });
(void)({ const Value t131029 = P15_61187; ({ const Value t131030[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_61188}; invoke(t131029, NM(113), SITE(89266), t131030, uint32_t(5)); }); });
(void)({ const Value t131031 = P15_61187; ({ const Value t131032[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_61188, Value(0.07)}; invoke(t131031, NM(49), SITE(89267), t131032, uint32_t(3)); }); });
(void)({ const Value t131033 = P15_61187; ({ const Value t131034[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_61188, Value(0.07)}; invoke(t131033, NM(49), SITE(89268), t131034, uint32_t(3)); }); });
(void)({ const Value t131035 = P15_61187; ({ const Value t131036[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_61188}; invoke(t131035, NM(113), SITE(89269), t131036, uint32_t(5)); }); });
if (truthy(get(a2_61181, NM(1104), SITE(89270)))) {
for (Walk t131037(({ const Value t131039 = listed({listed({Value((-0.5)), TX(7043), Value(0.07)}), listed({Value((-0.2)), TX(89), Value(0.14)}), listed({Value(0.05), TX(761), Value(0.09)}), listed({Value(0.3), TX(7044), Value(0.06)}), listed({Value(0.55), TX(6683), Value(0.18)})}); ({ const Value t131040[] = {Value(0.0), get(a2_61181, NM(1104), SITE(89271))}; invoke(t131039, NM(232), SITE(89272), t131040, uint32_t(2)); }); })); t131037.next();) { const Value t131038 = listOf(t131037.now()); Value u_61189 = element(t131038, 0.0); Value q2_61190 = element(t131038, 1.0); Value h4_61191 = element(t131038, 2.0);
(void)({ const Value t131041 = P15_61187; ({ const Value t131042[] = {u_61189, Value(0.76), Value(0.14), h4_61191, ({ const Value t131043[] = {q2_61190}; call(t_61185, undefined, t131043, uint32_t(1)); })}; invoke(t131041, NM(113), SITE(89273), t131042, uint32_t(5)); }); });
}
}
return undefined;
}
// function 49142
Value w9808(const Call& c) { (void)c;     Value i_61919 = c[0]; 
return Value(equal(get(i_61919, NM(57), SITE(90451)), TX(49)));
}
// lane 49188
Value w9819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61959 = c[0]; Value side7_61960 = c[1]; Value l_61961 = c[2]; 
Value q2_61962 = ({ const Value t132705 = get(self, NM(4), SITE(90504)); ({ const Value t132706[] = {s2_61959}; invoke(t132705, NM(147), SITE(90505), t132706, uint32_t(1)); }); });
return (less(l_61961, Value((num((less(side7_61960, Value(0.0), 1) ? get(q2_61962, NM(146), SITE(90506)) : get(q2_61962, NM(265), SITE(90507)))) - 0.98)), 1) ? null : Value((less(side7_61960, Value(0.0), 1) ? (G.LANE_264 * num(l_61961)) : ({ double t132709 = ({ Value t132708 = ({ const Value t132707[] = {q2_61962}; call(G.base_271, undefined, t132707, uint32_t(1)); }); (num(t132708) - G.OURS_265); }); (t132709 + (G.LANE_264 * num(l_61961))); }))));
}
// wo 49663
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value x_62485 = c[0]; Value y_62486 = c[1]; 
return ({ const Value t133594[] = {G.G7_1625, x_62485, y_62486}; call(G.read2_1631, undefined, t133594, uint32_t(3)); });
}
// cb 49907
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62591 = c[0]; Value seed2_62592 = c[1]; Value r_62593 = c[2]; Value p_62594 = c[3]; 
Value l_62595 = Value(array()); double foot8_62596 = 0.115; Value age2_62597 = ({ const Value t133765 = ({ Value t133763; t133763 = ({ const Value t133764 = p_62594; if (t133764.none()) goto L133762; get(t133764, NM(1173), SITE(90855)); }); L133762: t133763; }); !t133765.none() ? t133765 : Value(1.0); }); double x_62598 = (num(W9_62591) * num(({ const Value t133766[] = {Value(0.56), Value(0.64)}; call(r_62593, undefined, t133766, uint32_t(2)); }))); Value k_62599 = (less(age2_62597, Value(0.5), 0) ? ({ const Value t133767[] = {Value(0.7), Value(0.8)}; call(r_62593, undefined, t133767, uint32_t(2)); }) : Value(0.87)); double wa_62600 = ({ double t133769 = (num(W9_62591) * 0.22); Jmin(t133769, num(({ const Value t133768[] = {Value(0.2), Value(0.28)}; call(r_62593, undefined, t133768, uint32_t(2)); }))); });
(void)({ const Value t133770[] = {l_62595, r_62593, Value((x_62598 - (wa_62600 * num(({ const Value t133771[] = {Value(1.5), Value(2.1)}; call(r_62593, undefined, t133771, uint32_t(2)); }))))), Value((x_62598 + (wa_62600 * num(({ const Value t133772[] = {Value(1.7), Value(2.3)}; call(r_62593, undefined, t133772, uint32_t(2)); }))))), Value(foot8_62596), ({ const Value t133773[] = {Value(0.05), Value(0.085)}; call(r_62593, undefined, t133773, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1642, undefined, t133770, uint32_t(7)); });
(void)({ double t133775 = (num(k_62599) - foot8_62596); double t133776 = (3.0 + double(i32((num(call(r_62593, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t133777 = ({ const Value t133774[] = {Value((-0.1)), Value(0.0)}; call(r_62593, undefined, t133774, uint32_t(2)); }); f1797(l_62595, r_62593, x_62598, foot8_62596, Value(t133775), wa_62600, t133776, t133777, W9_62591, (less(age2_62597, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_62601 = 0.0; double n3_62602 = (2.0 + double(i32((num(call(r_62593, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_62601 < n3_62602); (i_62601 = (i_62601 + 1.0))) {
{
double u_62603 = (num(({ double t133780 = i_62601; add(Value(t133780), ({ const Value t133779[] = {Value(0.2), Value(0.8)}; call(r_62593, undefined, t133779, uint32_t(2)); })); })) / n3_62602);
(void)({ double t133787 = ({ double t133784 = ({ double t133782 = (num(k_62599) - foot8_62596); (t133782 * num(({ const Value t133781[] = {Value(0.62), Value(0.16), Value(u_62603)}; call(G.mix3_257, undefined, t133781, uint32_t(3)); }))); }); (t133784 * num(({ const Value t133783[] = {Value(0.8), Value(1.15)}; call(r_62593, undefined, t133783, uint32_t(2)); }))); }); double t133788 = (wa_62600 * num(({ const Value t133785[] = {Value(0.42), Value(0.22), Value(u_62603)}; call(G.mix3_257, undefined, t133785, uint32_t(3)); }))); f1796(l_62595, r_62593, Value((x_62598 + (wa_62600 * (1.05 + (1.15 * u_62603))))), Value(foot8_62596), Value(t133787), t133788, Value(1.9), ({ const Value t133786[] = {Value((-0.2)), Value(0.0)}; call(r_62593, undefined, t133786, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_62595, made(SHAPE(1589), {Value(3.0), Value(7.0), Value(foot8_62596), Value(1.0), Value(function(w9930, "calm", 2, {}, 2))}), made(SHAPE(1590), {Value(foot8_62596), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_62598), Value(wa_62600), k_62599})});
}
// function 50737
Value w9983(const Call& c) { (void)c;     Value r_63073 = c[0]; Value i_63074 = c[1]; 
(void)({ const Value t134357 = i_63074; set(r_63073, NM(1222), t134357, SITE(90909)); t134357; });
return undefined;
}
// edge5 52023
double f10049(double dir_63448, Value w_63433, Box* d_63435, Value top3_63436) { 
double x_63449 = 0.0;
while (((x_63449 < 110.0) && less(({ const Value t135753 = w_63433; ({ const Value t135754[] = {({ Value t135755 = get(d_63435->v, NM(78), SITE(92279)); add(t135755, Value((dir_63448 * x_63449))); })}; invoke(t135753, NM(42), SITE(92280), t135754, uint32_t(1)); }); }), top3_63436, 0))) {
(void)(x_63449 = (x_63449 + 2.0));
}
return x_63449;
}
// step 52272
Value w10075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63513 = c[0]; Value dt_63514 = c[1]; 
(void)({ const Value t135930 = K_63513; set(self, NM(2997), t135930, SITE(92420)); t135930; });
Value o_63515 = get(K_63513, NM(151), SITE(92421)); Value q2_63516 = ({ const Value t135933 = ({ const Value t135931 = self; ({ const Value t135932[] = {o_63515}; invoke(t135931, NM(550), SITE(92422), t135932, uint32_t(1)); }); }); set(self, NM(726), t135933, SITE(92423)); t135933; }); Value r_63517 = get(self, NM(1305), SITE(92424));
if (less(dt_63514, Value(0.0), 1)) {
for (Keys t135934(G.RATES2_1740); t135934.next();) { Value k_63518 = t135934.now();
{
Value R5_63519 = element(G.RATES2_1740, k_63518); Value on13_63520 = (truthy(get(o_63515, NM(482), SITE(92426))) ? Value(0.0) : ({ const Value t135935 = R5_63519; ({ const Value t135936[] = {q2_63516}; invoke(t135935, NM(1052), SITE(92425), t135936, uint32_t(1)); }); }));
if (({ Value t135937 = element(get(self, NM(2785), SITE(92427)), k_63518); equal(t135937, ({ 0.0; undefined; })); })) {
(void)({ Value t135941 = get(self, NM(2785), SITE(92432)); ({ const Value t135940 = (truthy(get(R5_63519, NM(486), SITE(92431))) ? ({ const Value t135938[] = {element(get(R5_63519, NM(486), SITE(92428)), 0.0), element(get(R5_63519, NM(486), SITE(92429)), 1.0), call(r_63517, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t135938, uint32_t(3)); }) : Value((({ double t135939 = ((-std::log((1.0 - (0.999 * num(call(r_63517, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t135939 / num(get(R5_63519, NM(203), SITE(92430)))); }) * 0.7))); put(t135941, k_63518, t135940); t135940; }); });
}
if (less(on13_63520, Value(0.02), 0)) {
continue;
}
(void)({ const Value t135942 = get(self, NM(2785), SITE(92433)); const Value t135943 = k_63518; const Value t135944 = element(t135942, t135943); const double t135945 = (num(t135944) - (num(dt_63514) * num(on13_63520))); put(t135942, t135943, Value(t135945)); t135945; });
if (less(element(get(self, NM(2785), SITE(92434)), k_63518), Value(0.0), 2)) {
{
(void)({ Value t135950 = get(self, NM(2785), SITE(92438)); ({ const double t135949 = ({ Value t135948 = get(R5_63519, NM(1586), SITE(92435)); (num(t135948) - ({ double t135947 = std::log((1.0 - (0.999 * num(call(r_63517, undefined, nullptr, uint32_t(0)))))); (t135947 * Jmax(10.0, ({ double t135946 = (3600.0 / num(get(R5_63519, NM(203), SITE(92436)))); (t135946 - num(get(R5_63519, NM(1586), SITE(92437)))); }))); })); }); put(t135950, k_63518, Value(t135949)); t135949; }); });
if (less(lengthOf(get(self, NM(204), SITE(92439)), SITE(92440)), Value(9.0), 0)) {
(void)({ const Value t135951 = self; ({ const Value t135952[] = {K_63513, k_63518}; invoke(t135951, NM(2413), SITE(92441), t135952, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_63521 = lengthOf(get(self, NM(204), SITE(92442)), SITE(92443));
for (; truthy(({ const double t135954 = num(i_63521); i_63521 = Value((t135954 - 1.0)); t135954; })); ) {
{
Value e_63522 = ({ Value t135955 = get(self, NM(204), SITE(92444)); element(t135955, i_63521); });
(void)({ const Value t135956 = e_63522; const Value t135958 = get(t135956, NM(153), SITE(92445)); const Value t135959 = add(t135958, dt_63514); set(t135956, NM(153), t135959, SITE(92446)); t135959; });
(void)({ const Value t135960 = e_63522; const Value t135962 = get(t135960, NM(114), SITE(92447)); const Value t135963 = add(t135962, Value((num(({ Value t135966 = get(e_63522, NM(2998), SITE(92448)); add(t135966, Value(({ double t135965 = (0.16 * num(get(e_63522, NM(2999), SITE(92449)))); (t135965 * num(({ const Value t135964[] = {get(e_63522, NM(50), SITE(92450)), Value(3.0), Value((num(get(e_63522, NM(153), SITE(92451))) * 0.9))}; call(G.noise_261, undefined, t135964, uint32_t(3)); }))); }))); })) * num(dt_63514)))); set(t135960, NM(114), t135963, SITE(92452)); t135963; });
Value x_63523 = ({ const Value t135967 = K_63513; ({ const Value t135968[] = {get(e_63522, NM(114), SITE(92453)), get(e_63522, NM(139), SITE(92454))}; invoke(t135967, NM(323), SITE(92455), t135968, uint32_t(2)); }); }); double pad3_63524 = ({ double t135970 = (5.0 * num(get(K_63513, NM(202), SITE(92456)))); (t135970 / num(({ Value t135969 = get(e_63522, NM(139), SITE(92457)); add(t135969, get(K_63513, NM(314), SITE(92458))); }))); });
if (((less(get(e_63522, NM(153), SITE(92459)), Value(45.0), 1) || (less(get(e_63522, NM(145), SITE(92463)), Value(0.0), 0) ? less(x_63523, Value((num(get(get(K_63513, NM(113), SITE(92460)), NM(7), SITE(92461))) - pad3_63524)), 0) : less(x_63523, add(get(K_63513, NM(327), SITE(92462)), Value(pad3_63524)), 1))) || (less(get(e_63522, NM(145), SITE(92467)), Value(0.0), 0) ? less(x_63523, add(get(K_63513, NM(327), SITE(92464)), Value(900.0)), 1) : less(x_63523, Value((num(get(get(K_63513, NM(113), SITE(92465)), NM(7), SITE(92466))) - 900.0)), 0)))) {
(void)({ const Value t135971 = get(self, NM(204), SITE(92468)); ({ const Value t135972[] = {i_63521, Value(1.0)}; invoke(t135971, NM(344), SITE(92469), t135972, uint32_t(2)); }); });
} else {
if (((equal(get(e_63522, NM(164), SITE(92470)), TX(781)) && !truthy(get(e_63522, NM(2117), SITE(92471)))) && (std::fabs((num(x_63523) - (num(({ Value t135973 = get(get(K_63513, NM(113), SITE(92472)), NM(7), SITE(92473)); add(t135973, get(K_63513, NM(327), SITE(92474))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t135974 = true; set(e_63522, NM(2117), Value(t135974), SITE(92475)); t135974; });
(void)({ const Value t135975 = get(self, NM(1373), SITE(92476)); ({ const Value t135976[] = {made(SHAPE(374), {TX(7114), Value((num(get(e_63522, NM(139), SITE(92477))) * 0.6)), Value(0.0)})}; invoke(t135975, NM(2), SITE(92478), t135976, uint32_t(1)); }); });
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
if (truthy(get(get(K_63660, NM(151), SITE(92826)), NM(482), SITE(92827)))) {
return out10_63661;
}
for (Walk t136469(get(self, NM(204), SITE(92828))); t136469.next();) { Value e_63663 = t136469.now();
if (less(get(e_63663, NM(139), SITE(92829)), Value(45.0), 3)) {
(void)({ const Value t136470 = out10_63661; ({ const Value t136471[] = {made(SHAPE(388), {get(e_63663, NM(139), SITE(92830)), Value(function(w10099, "draw", 0, {K_63660, e_63663, self}, 2))})}; invoke(t136470, NM(2), SITE(92831), t136471, uint32_t(1)); }); });
}
}
{ double i_63664 = std::floor(((num(get(K_63660, NM(148), SITE(92832))) - 90.0) / G17_63662));
for (; ({ double t136473 = i_63664; (t136473 <= std::ceil((num(add(get(K_63660, NM(149), SITE(92833)), Value(90.0))) / G17_63662))); }); (i_63664 = (i_63664 + 1.0))) {
{
Value y_63665 = ({ const Value t136474 = self; ({ const Value t136475[] = {K_63660, Value(i_63664)}; invoke(t136474, NM(1454), SITE(92834), t136475, uint32_t(2)); }); });
if (!truthy(y_63665)) {
continue;
}
Value x_63666 = ({ const Value t136476 = K_63660; ({ const Value t136477[] = {get(y_63665, NM(114), SITE(92835)), get(y_63665, NM(139), SITE(92836))}; invoke(t136476, NM(323), SITE(92837), t136477, uint32_t(2)); }); }); double m3_63667 = ({ Value t136479 = get(K_63660, NM(202), SITE(92838)); (num(t136479) / num(({ Value t136478 = get(y_63665, NM(139), SITE(92839)); add(t136478, get(K_63660, NM(314), SITE(92840))); }))); });
if ((((less(x_63666, Value((num(get(get(K_63660, NM(113), SITE(92841)), NM(7), SITE(92842))) - (14.0 * m3_63667))), 0) || less(x_63666, add(get(K_63660, NM(327), SITE(92843)), Value((14.0 * m3_63667))), 1)) || less(({ const Value t136480 = get(K_63660, NM(79), SITE(92844)); ({ const Value t136481[] = {get(y_63665, NM(114), SITE(92845)), get(y_63665, NM(139), SITE(92846))}; invoke(t136480, NM(333), SITE(92847), t136481, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_63665, NM(139), SITE(92848)), Value(52.0), 1) && (std::fabs(({ Value t136486 = ({ const Value t136482 = get(K_63660, NM(79), SITE(92849)); ({ const Value t136483[] = {Value((num(get(y_63665, NM(114), SITE(92850))) - 8.0)), get(y_63665, NM(139), SITE(92851))}; invoke(t136482, NM(54), SITE(92852), t136483, uint32_t(2)); }); }); (num(t136486) - num(({ const Value t136484 = get(K_63660, NM(79), SITE(92853)); ({ const Value t136485[] = {add(get(y_63665, NM(114), SITE(92854)), Value(8.0)), get(y_63665, NM(139), SITE(92855))}; invoke(t136484, NM(54), SITE(92856), t136485, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t136487 = out10_63661; ({ const Value t136488[] = {made(SHAPE(388), {get(y_63665, NM(139), SITE(92857)), Value(function(w10100, "draw", 0, {K_63660, y_63665, x_63666, Value(m3_63667), self}, 2))})}; invoke(t136487, NM(2), SITE(92858), t136488, uint32_t(1)); }); });
}
} }
return out10_63661;
}
// xAt 53112
Value f10137(Value h4_63887, Value K_63855, Value q2_63856, Value time_63862, Value z_63864) { Globals& G = *now_; 
return ({ const Value t137298 = K_63855; ({ const Value t137299[] = {({ Value t137309 = ({ Value t137305 = ({ Value t137300 = get(q2_63856, NM(114), SITE(93498)); add(t137300, Value(((num(get(q2_63856, NM(1863), SITE(93499))) * num(h4_63887)) * 0.55))); }); add(t137305, Value(({ double t137304 = (22.0 * num(({ const Value t137301[] = {Value(7.0), Value(1.0), Value(({ double t137302 = (num(h4_63887) / 120.0); (t137302 + (num(time_63862) * 0.16)); }))}; call(G.noise_261, undefined, t137301, uint32_t(3)); }))); (t137304 * num(({ const Value t137303[] = {h4_63887, Value(0.0), Value(80.0)}; call(G.ease_259, undefined, t137303, uint32_t(3)); }))); }))); }); add(t137309, Value(({ double t137308 = (6.0 * std::sin(({ double t137306 = (num(h4_63887) / 38.0); (t137306 - (num(time_63862) * 1.3)); }))); (t137308 * num(({ const Value t137307[] = {h4_63887, Value(0.0), Value(40.0)}; call(G.ease_259, undefined, t137307, uint32_t(3)); }))); }))); }), z_63864}; invoke(t137298, NM(323), SITE(93500), t137299, uint32_t(2)); }); });
}
// basket 54864
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value p_65143 = c[0]; Value t139743 = c[1]; if (t139743.undef()) t139743 = Value(object()); Value s2_65144 = t139743; 
(void)({ const Value t139744 = p_65143; ({ const Value t139745[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t139744, NM(341), SITE(95345), t139745, uint32_t(3)); }); });
(void)({ const Value t139746 = p_65143; ({ const Value t139747[] = {TX(7237), ({ const Value t139748 = p_65143; ({ const Value t139749[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7238)}), listed({Value(1.0), TX(7239)})}; invoke(t139748, NM(266), SITE(95346), t139749, uint32_t(6)); }); })}; invoke(t139746, NM(248), SITE(95347), t139747, uint32_t(2)); }); });
{ double n3_65145 = 0.0;
for (; (n3_65145 < 9.0); (n3_65145 = (n3_65145 + 1.0))) {
(void)({ const Value t139751 = p_65143; ({ const Value t139752[] = {listed({listed({Value((0.06 + (n3_65145 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_65145 * 0.078))), Value(0.15)})}), TX(7240), Value(0.01)}; invoke(t139751, NM(204), SITE(95348), t139752, uint32_t(3)); }); });
} }
(void)({ const Value t139753 = p_65143; ({ const Value t139754[] = {TX(7241), TX(7242), Value(0.0)}; invoke(t139753, NM(248), SITE(95349), t139754, uint32_t(3)); }); });
if (truthy(get(s2_65144, NM(113), SITE(95350)))) {
{
(void)({ const Value t139755 = p_65143; ({ const Value t139756[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1767, Value(0.025)}; invoke(t139755, NM(204), SITE(95351), t139756, uint32_t(3)); }); });
(void)({ const Value t139757 = p_65143; ({ const Value t139758[] = {Value(0.68), Value(0.66), Value(function(w10294, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t139757, NM(458), SITE(95352), t139758, uint32_t(4)); }); });
(void)({ const Value t139759 = p_65143; ({ const Value t139760[] = {TX(7243), Value(0.68), Value(0.665), Value(0.085), TX(7244)}; invoke(t139759, NM(153), SITE(95353), t139760, uint32_t(5)); }); });
(void)({ const Value t139761 = p_65143; ({ const Value t139762[] = {TX(3923), Value(0.68), Value(0.575), Value(0.085), TX(7244)}; invoke(t139761, NM(153), SITE(95354), t139762, uint32_t(5)); }); });
}
}
if (truthy(get(s2_65144, NM(407), SITE(95355)))) {
{
(void)({ const Value t139763 = p_65143; ({ const Value t139764[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1767, Value(0.025)}; invoke(t139763, NM(204), SITE(95356), t139764, uint32_t(3)); }); });
(void)({ const Value t139765 = p_65143; ({ const Value t139766[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7184)}; invoke(t139765, NM(158), SITE(95357), t139766, uint32_t(5)); }); });
(void)({ const Value t139767 = p_65143; ({ const Value t139768[] = {element(get(s2_65144, NM(407), SITE(95358)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3754)}; invoke(t139767, NM(153), SITE(95359), t139768, uint32_t(5)); }); });
(void)({ const Value t139769 = p_65143; ({ const Value t139770[] = {element(get(s2_65144, NM(407), SITE(95360)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4070)}; invoke(t139769, NM(153), SITE(95361), t139770, uint32_t(5)); }); });
}
}
return undefined;
}
// function 55198
Value w10342(const Call& c) { (void)c;   const Value o_65262 = c.fn->held_()[0];  Value p3_65264 = c[0]; 
return f1873(p3_65264, o_65262);
}
// C6 55227
Value f10352(Value a2_65296, Value b_65297, bool late3_65293) { 
return (late3_65293 ? b_65297 : a2_65296);
}
// s8 56704
Value w10423(const Call& c) { Globals& G = *now_; (void)c;     Value v_65640 = c[0]; 
if (less(v_65640, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_65640, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_65640, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_65640)));
}
double q2_65641 = (num(v_65640) * 4096.0); double i_65642 = double(i32(q2_65641) | i32(0.0));
return ({ Value t140742 = element(G.TO8_1905, i_65642); add(t140742, Value((({ Value t140741 = element(G.TO8_1905, (i_65642 + 1.0)); (num(t140741) - num(element(G.TO8_1905, i_65642))); }) * (q2_65641 - i_65642)))); });
}
// function 58164
Value w10530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66251 = c[0]; 
return ({ const Value t141954[] = {add(s2_66251, Value(20.0))}; call(G.firBig_1985, undefined, t141954, uint32_t(1)); });
}
// leaf4 62959
Value f10552(double e_66367, double len2_66368, Value col_66369, Value X_66357, Value Y_66358, Value P15_66351) { 
double u_66370 = (M_PI * e_66367); Value up6_66371 = Value(array()); Value lo_66372 = Value(array());
{ double k_66373 = 0.0;
for (; (k_66373 <= 6.0); (k_66373 = (k_66373 + 1.0))) {
{
double v_66374 = (k_66373 / 6.0); Value x_66375 = add(X_66357, Value(((std::cos(u_66370) * len2_66368) * v_66374))); double y_66376 = (num(add(Y_66358, Value((((std::sin(u_66370) * len2_66368) * v_66374) * 0.92)))) - ((0.95 * v_66374) * v_66374)); double w_66377 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_66374 * 0.9))))), 0.7));
(void)({ const Value t142238 = up6_66371; ({ const Value t142239[] = {listed({x_66375, Value((y_66376 + (w_66377 * 0.45)))})}; invoke(t142238, NM(2), SITE(96883), t142239, uint32_t(1)); }); });
(void)({ const Value t142240 = lo_66372; ({ const Value t142241[] = {listed({x_66375, Value((y_66376 - (w_66377 * 0.75)))})}; invoke(t142240, NM(1116), SITE(96884), t142241, uint32_t(1)); }); });
}
} }
(void)({ const Value t142242 = P15_66351; ({ const Value t142243[] = {({ Arr* t142244 = array(2); spread(t142244, up6_66371); spread(t142244, lo_66372); Value{t142244}; }), ({ const Value t142245 = get(P15_66351, NM(1130), SITE(96885)); ({ const Value t142246[] = {col_66369, Value(0.35)}; invoke(t142245, NM(310), SITE(96886), t142246, uint32_t(2)); }); }), Value(false)}; invoke(t142242, NM(275), SITE(96887), t142243, uint32_t(3)); }); });
return undefined;
}
// observatory 63729
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value K_66863 = c[0]; Value i_66864 = c[1]; Value T5_66865 = c[2]; 
Value P15_66866 = f139(K_66863, T5_66865, made(SHAPE(850), {({ const Value t143672 = K_66863; ({ const Value t143673[] = {Value(0.8), get(T5_66865, NM(265), SITE(97740))}; invoke(t143672, NM(34), SITE(97741), t143673, uint32_t(2)); }); })}));
(void)({ const Value t143674 = P15_66866; ({ const Value t143675[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2038}; invoke(t143674, NM(275), SITE(97742), t143675, uint32_t(2)); }); });
(void)({ const Value t143676 = P15_66866; ({ const Value t143677[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t143676, NM(113), SITE(97743), t143677, uint32_t(5)); }); });
(void)({ const Value t143678 = P15_66866; ({ const Value t143679[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t143680 = P15_66866; ({ const Value t143681[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t143680, NM(279), SITE(97744), t143681, uint32_t(1)); }); })}; invoke(t143678, NM(275), SITE(97745), t143679, uint32_t(2)); }); });
(void)({ const Value t143682 = P15_66866; ({ const Value t143683[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_66864, NM(137), SITE(97746))}; invoke(t143682, NM(284), SITE(97747), t143683, uint32_t(9)); }); });
(void)({ const Value t143684 = P15_66866; ({ const Value t143685[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t143684, NM(285), SITE(97748), t143685, uint32_t(5)); }); });
Value l_66867 = Value(array());
{ double e_66868 = 0.0;
for (; (e_66868 <= 12.0); (e_66868 = (e_66868 + 1.0))) {
{
double u_66869 = ((M_PI * e_66868) / 12.0);
(void)({ const Value t143687 = l_66867; ({ const Value t143688[] = {listed({Value((12.0 + (std::cos(u_66869) * 6.6))), Value((10.0 + (std::sin(u_66869) * 6.4)))})}; invoke(t143687, NM(2), SITE(97749), t143688, uint32_t(1)); }); });
}
} }
(void)({ const Value t143689 = P15_66866; ({ const Value t143690[] = {l_66867, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t143689, NM(275), SITE(97750), t143690, uint32_t(2)); }); });
(void)({ const Value t143691 = P15_66866; ({ const Value t143692[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_66866, NM(269), SITE(97751)), Value(0.8)}; invoke(t143691, NM(276), SITE(97752), t143692, uint32_t(3)); }); });
return undefined;
}
// single 64220
Value w10681(const Call& c) { (void)c;     Value f3_67185 = c[0]; 
return Value(function(w10682, "", 3, {f3_67185}, 2));
}
// function 64263
Value w10691(const Call& c) { (void)c;     Value R5_67230 = c[0]; 
return Value((truthy(get(R5_67230, NM(2959), SITE(98313))) ? 1.0 : 0.0));
}
// function 67532
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value q2_68725 = c[0]; Value i_68726 = c[1]; 
return ({ const Value t148405[] = {q2_68725, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_68726), Value(0.6)}; call(G.mix3_257, undefined, t148405, uint32_t(3)); });
}
// utah 67632
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68862 = c[0]; 
Value l_68863 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_68864 = 0.0;
for (; (e_68864 <= 16.0); (e_68864 = (e_68864 + 1.0))) {
{
double a2_68865 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_68864 / 16.0)))); double r_68866 = (0.8 + (0.3 * num(({ const Value t148523[] = {s2_68862, Value(e_68864)}; call(G.hash_260, undefined, t148523, uint32_t(2)); }))));
(void)({ const Value t148524 = l_68863; ({ const Value t148525[] = {listed({Value(((std::cos(a2_68865) * 0.42) * r_68866)), Value((0.52 + ((std::sin(a2_68865) * 0.48) * r_68866)))})}; invoke(t148524, NM(2), SITE(100739), t148525, uint32_t(1)); }); });
}
} }
(void)({ const Value t148526 = l_68863; ({ const Value t148527[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t148526, NM(2), SITE(100740), t148527, uint32_t(2)); }); });
return l_68863;
}
// species 68466
Value w11080(const Call& c) { (void)c;     Value r_69038 = c[0]; 
return (less(r_69038, Value(0.7), 0) ? listed({TX(1893), Value(0.3), Value(0.8)}) : listed({TX(1912), Value(0.3), Value(0.7)}));
}
// function 69538
Value w11147(const Call& c) { (void)c;   const double x_69287 = num(c.fn->held_()[0]); const double d_69286 = num(c.fn->held_()[1]);  const Value t149258 = listOf(c[0]); Value a2_69295 = element(t149258, 0.0); Value b_69296 = element(t149258, 1.0); 
return listed({Value((x_69287 + (num(a2_69295) * d_69286))), Value((num(b_69296) - 0.4))});
}
// hoodoos 69721
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value K_69411 = c[0]; Value i_69412 = c[1]; Value T5_69413 = c[2]; 
Value P15_69414 = ({ const Value t149574[] = {K_69411, T5_69413}; call(G.kit3_2317, undefined, t149574, uint32_t(2)); }); Value s2_69415 = get(i_69412, NM(137), SITE(101338)); double n3_69416 = 11.0;
(void)({ const Value t149575 = P15_69414; ({ const Value t149576[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t149577 = K_69411; ({ const Value t149578[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t149577, NM(310), SITE(101339), t149578, uint32_t(2)); }); })}; invoke(t149575, NM(275), SITE(101340), t149576, uint32_t(2)); }); });
Value l_69417 = ({ const Value t149581 = ({ const Value t149579 = global(NM(175), SITE(101341)); ({ const Value t149580[] = {made(SHAPE(12), {Value(n3_69416)}), Value(function(w11164, "", 2, {s2_69415}, 2))}; invoke(t149579, NM(131), SITE(101342), t149580, uint32_t(2)); }); }); ({ const Value t149582[] = {Value(function(w11165, "", 2, {}, 2))}; invoke(t149581, NM(68), SITE(101343), t149582, uint32_t(1)); }); });
for (Walk t149583(l_69417); t149583.next();) { const Value t149584 = listOf(t149583.now()); Value a2_69422 = element(t149584, 0.0); Value h4_69423 = element(t149584, 1.0); Value w_69424 = element(t149584, 2.0); Value e_69425 = element(t149584, 3.0);
{
Value L3_69426 = Value(array()); Value R5_69427 = Value(array()); double k_69428 = 6.0;
{ double q2_69429 = 0.0;
for (; (q2_69429 <= k_69428); (q2_69429 = (q2_69429 + 1.0))) {
{
double u_69430 = (q2_69429 / k_69428); double t_69431 = (num(w_69424) * ((0.62 - (0.26 * u_69430)) + (0.16 * std::sin(num(add(Value((q2_69429 * 2.3)), e_69425))))));
(void)({ const Value t149586 = L3_69426; ({ const Value t149587[] = {listed({Value((num(a2_69422) - t_69431)), Value((num(h4_69423) * u_69430))})}; invoke(t149586, NM(2), SITE(101344), t149587, uint32_t(1)); }); });
(void)({ const Value t149588 = R5_69427; ({ const Value t149589[] = {listed({add(a2_69422, Value(t_69431)), Value((num(h4_69423) * u_69430))})}; invoke(t149588, NM(2), SITE(101345), t149589, uint32_t(1)); }); });
}
} }
(void)({ const Value t149590[] = {K_69411, P15_69414, ({ Arr* t149591 = array(2); spread(t149591, L3_69426); spread(t149591, ({ const Value t149592 = R5_69427; invoke(t149592, NM(222), SITE(101346), nullptr, uint32_t(0)); })); Value{t149591}; }), ({ Value t149593 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t149593, Jmod(num(e_69425), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2329, undefined, t149590, uint32_t(6)); });
(void)({ const Value t149594 = P15_69414; ({ const Value t149595[] = {listed({listed({add(a2_69422, Value((num(w_69424) * 0.1))), Value(0.0)}), listed({add(a2_69422, Value((num(w_69424) * 0.1))), h4_69423}), listed({add(a2_69422, Value((num(w_69424) * 0.36))), h4_69423}), listed({add(a2_69422, Value((num(w_69424) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t149594, NM(280), SITE(101347), t149595, uint32_t(2)); }); });
(void)({ const Value t149596 = P15_69414; ({ const Value t149597[] = {listed({listed({Value((num(a2_69422) - (num(w_69424) * 0.7))), h4_69423}), listed({Value((num(a2_69422) - (num(w_69424) * 0.6))), add(h4_69423, Value((num(w_69424) * 0.5)))}), listed({a2_69422, add(h4_69423, Value((num(w_69424) * 0.74)))}), listed({add(a2_69422, Value((num(w_69424) * 0.66))), add(h4_69423, Value((num(w_69424) * 0.46)))}), listed({add(a2_69422, Value((num(w_69424) * 0.74))), h4_69423})}), ({ const Value t149598 = K_69411; ({ const Value t149599[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t149598, NM(310), SITE(101348), t149599, uint32_t(2)); }); })}; invoke(t149596, NM(275), SITE(101349), t149597, uint32_t(2)); }); });
}
}
return undefined;
}
// function 70038
Value w11191(const Call& c) { Globals& G = *now_; (void)c;   const Value i_69596 = c.fn->held_()[0];  Value __69604 = c[0]; Value e_69605 = c[1]; 
return listed({Value(((-32.0) + (num(e_69605) * 8.6))), ({ Value t150139 = listed({TX(2038), TX(1614), TX(2131), TX(2132)}); element(t150139, double(i32(num(add(e_69605, get(i_69596, NM(137), SITE(101691))))) & i32(3.0))); }), ({ Value t150141 = G.PAINT_2327; element(t150141, Jmod(num(({ double t150140 = (num(e_69605) * 3.0); add(Value(t150140), get(i_69596, NM(137), SITE(101692))); })), 7.0)); }), Value((truthy(double(i32(num(e_69605)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// fossilhall 70665
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value K_69974 = c[0]; Value i_69975 = c[1]; Value T5_69976 = c[2]; 
Value P15_69977 = ({ const Value t151216[] = {K_69974, T5_69976}; call(G.kit3_2317, undefined, t151216, uint32_t(2)); }); Value q2_69978 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t151217 = P15_69977; ({ const Value t151218[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_69978}; invoke(t151217, NM(113), SITE(102324), t151218, uint32_t(5)); }); });
(void)({ const Value t151219 = P15_69977; ({ const Value t151220[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t151219, NM(113), SITE(102325), t151220, uint32_t(5)); }); });
(void)({ const Value t151221 = P15_69977; ({ const Value t151222[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t151223 = K_69974; ({ const Value t151224[] = {({ const Value t151225 = K_69974; ({ const Value t151226[] = {({ const Value t151227 = get(K_69974, NM(192), SITE(102326)); ({ const Value t151228[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t151227, NM(297), SITE(102327), t151228, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t151229 = get(K_69974, NM(192), SITE(102328)); ({ const Value t151230[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t151229, NM(132), SITE(102329), t151230, uint32_t(4)); }); }))))}; invoke(t151225, NM(264), SITE(102330), t151226, uint32_t(3)); }); })}; invoke(t151223, NM(263), SITE(102331), t151224, uint32_t(1)); }); })}; invoke(t151221, NM(275), SITE(102332), t151222, uint32_t(2)); }); });
(void)({ const Value t151231 = P15_69977; ({ const Value t151232[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t151231, NM(113), SITE(102333), t151232, uint32_t(5)); }); });
Value b_69979 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t151233 = P15_69977; ({ const Value t151234[] = {({ Arr* t151235 = array(4); t151235->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t151235->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t151235->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t151235, ({ const Value t151236 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t151237[] = {Value(function(w11248, "", 1, {}, 2))}; invoke(t151236, NM(16), SITE(102334), t151237, uint32_t(1)); }); })); Value{t151235}; }), b_69979, Value(Jmax(1.4, (0.3 * num(get(P15_69977, NM(265), SITE(102335))))))}; invoke(t151233, NM(276), SITE(102336), t151234, uint32_t(3)); }); });
(void)({ const Value t151238 = P15_69977; ({ const Value t151239[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_69979, Value(false)}; invoke(t151238, NM(275), SITE(102337), t151239, uint32_t(3)); }); });
(void)({ const Value t151240 = P15_69977; ({ const Value t151241[] = {({ const Value t151242 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t151243[] = {Value(function(w11249, "", 1, {}, 2))}; invoke(t151242, NM(16), SITE(102338), t151243, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t151240, NM(276), SITE(102339), t151241, uint32_t(3)); }); });
(void)({ const Value t151244 = P15_69977; ({ const Value t151245[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_69975, NM(137), SITE(102340))}; invoke(t151244, NM(284), SITE(102341), t151245, uint32_t(9)); }); });
(void)({ const Value t151246 = P15_69977; ({ const Value t151247[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t151246, NM(113), SITE(102342), t151247, uint32_t(5)); }); });
(void)({ const Value t151248 = P15_69977; ({ const Value t151249[] = {TX(7927), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t151248, NM(39), SITE(102343), t151249, uint32_t(5)); }); });
(void)({ const Value t151250 = P15_69977; ({ const Value t151251[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t151250, NM(276), SITE(102344), t151251, uint32_t(3)); }); });
(void)({ const Value t151252 = P15_69977; ({ const Value t151253[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t151252, NM(275), SITE(102345), t151253, uint32_t(2)); }); });
(void)({ const Value t151254 = K_69974; ({ const Value t151255[] = {made(SHAPE(462), {TX(7913), Value((num(get(i_69975, NM(78), SITE(102346))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7914), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69975, NM(139), SITE(102347))) - 1.0)), Value(function(w11250, "", 1, {K_69974, i_69975}, 2))}; invoke(t151254, NM(1513), SITE(102348), t151255, uint32_t(3)); }); });
(void)({ const Value t151256[] = {K_69974, i_69975, Value((num(get(i_69975, NM(139), SITE(102349))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1714), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1714), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1714), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1659), {Value((-1.0)), Value(2.0), TX(631)})})})}; call(G.people3_2323, undefined, t151256, uint32_t(4)); });
return undefined;
}
// redjeeps 71188
Value w11316(const Call& c) { Globals& G = *now_; (void)c;     Value K_70336 = c[0]; Value q2_70337 = c[1]; Value T5_70338 = c[2]; 
Value g_70339 = ({ const Value t152110[] = {K_70336, Value(150.0), Value(2.6), Value((num(({ const Value t152111 = T5_70338; ({ const Value t152112[] = {Value(1.0)}; invoke(t152111, NM(158), SITE(102926), t152112, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152110, uint32_t(4)); });
{ double e_70340 = 0.0;
for (; (e_70340 < 3.0); (e_70340 = (e_70340 + 1.0))) {
{
double X_70341 = ({ Value t152116 = ({ Value t152114 = get(q2_70337, NM(78), SITE(102927)); add(t152114, get(g_70339, NM(7), SITE(102928))); }); (num(t152116) - ({ double t152115 = (e_70340 * 9.0); (t152115 * num(get(g_70339, NM(145), SITE(102929)))); })); });
(void)({ const Value t152117 = K_70336; ({ const Value t152118[] = {made(SHAPE(422), {TX(2131), Value(X_70341), get(g_70339, NM(145), SITE(102930)), Value(2.6), Value(4.4), ({ Value t152119 = listed({TX(7947), TX(7947), TX(7948)}); element(t152119, e_70340); }), get(g_70339, NM(7), SITE(102931))}), get(q2_70337, NM(139), SITE(102932)), Value(function(w11317, "", 1, {K_70336, q2_70337}, 2))}; invoke(t152117, NM(1513), SITE(102933), t152118, uint32_t(3)); }); });
}
} }
if (less(get(get(K_70336, NM(151), SITE(102934)), NM(520), SITE(102935)), Value(0.3), 0)) {
(void)({ const Value t152120 = K_70336; ({ const Value t152121[] = {Value(({ Value t152123 = ({ Value t152122 = get(q2_70337, NM(78), SITE(102936)); add(t152122, get(g_70339, NM(7), SITE(102937))); }); (num(t152123) - (22.0 * num(get(g_70339, NM(145), SITE(102938))))); })), Value(function(w11318, "", 1, {K_70336, q2_70337}, 2)), get(q2_70337, NM(139), SITE(102939)), get(g_70339, NM(145), SITE(102940)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t152120, NM(821), SITE(102941), t152121, uint32_t(9)); }); });
}
return undefined;
}
// oldtractors 72058
Value w11415(const Call& c) { Globals& G = *now_; (void)c;     Value K_70885 = c[0]; Value q2_70886 = c[1]; Value T5_70887 = c[2]; 
Value g_70888 = ({ const Value t153484[] = {K_70885, Value(110.0), Value(3.4), Value((num(({ const Value t153485 = T5_70887; ({ const Value t153486[] = {Value(1.0)}; invoke(t153485, NM(158), SITE(103775), t153486, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t153484, uint32_t(4)); }); Value d_70889 = ({ const Value t153487 = get(g_70888, NM(145), SITE(103776)); truthy(t153487) ? t153487 : Value(1.0); });
{ double e_70890 = 0.0;
for (; (e_70890 < 4.0); (e_70890 = (e_70890 + 1.0))) {
{
double X_70891 = ({ Value t153490 = ({ Value t153489 = get(q2_70886, NM(78), SITE(103777)); add(t153489, get(g_70888, NM(7), SITE(103778))); }); (num(t153490) - ((num(d_70889) * e_70890) * 5.4)); }); const Value t153493 = listOf(({ const Value t153491 = T5_70887; ({ const Value t153492[] = {Value(X_70891)}; invoke(t153491, NM(54), SITE(103779), t153492, uint32_t(1)); }); })); Value x_70892 = element(t153493, 0.0); Value y_70893 = element(t153493, 1.0);
(void)({ const Value t153494 = G.small4_2358; ({ const Value t153495[] = {K_70885, ({ Obj* t153496 = object(2); copyInto(t153496, q2_70886); t153496->put(NM(141), ({ Value t153497 = get(q2_70886, NM(141), SITE(103780)); add(t153497, Value(e_70890)); })); Value{t153496}; }), ({ Obj* t153498 = object(4); copyInto(t153498, T5_70887); t153498->put(NM(7), x_70892); t153498->put(NM(8), y_70893); t153498->put(NM(158), Value(function(w11416, "r", 0, {d_70889}, 2))); Value{t153498}; })}; invoke(t153494, NM(3095), SITE(103781), t153495, uint32_t(3)); }); });
(void)({ const Value t153499 = get(K_70885, NM(160), SITE(103782)); invoke(t153499, NM(35), SITE(103783), nullptr, uint32_t(0)); });
(void)({ const Value t153500 = get(K_70885, NM(160), SITE(103784)); ({ const Value t153501[] = {Value(0.0), Value(((-0.72) * num(get(T5_70887, NM(265), SITE(103785)))))}; invoke(t153500, NM(201), SITE(103786), t153501, uint32_t(2)); }); });
(void)({ const Value t153502 = K_70885; ({ const Value t153503[] = {Value((X_70891 - (0.72 * num(d_70889)))), get(q2_70886, NM(139), SITE(103787)), ({ Obj* t153504 = object(5); copyInto(t153504, ({ const Value t153505 = K_70885; ({ const Value t153506[] = {({ Value t153507 = get(q2_70886, NM(141), SITE(103788)); add(t153507, Value(e_70890)); })}; invoke(t153505, NM(379), SITE(103789), t153506, uint32_t(1)); }); })); t153504->put(NM(144), TX(1197)); t153504->put(NM(145), d_70889); t153504->put(NM(104), Value(2.0)); t153504->put(NM(164), Value(0.96)); Value{t153504}; })}; invoke(t153502, NM(157), SITE(103790), t153503, uint32_t(3)); }); });
(void)({ const Value t153508 = get(K_70885, NM(160), SITE(103791)); invoke(t153508, NM(40), SITE(103792), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lightvault 72464
Value w11453(const Call& c) { Globals& G = *now_; (void)c;     Value K_71130 = c[0]; Value i_71131 = c[1]; Value T5_71132 = c[2]; 
Value P15_71133 = ({ const Value t154165[] = {K_71130, T5_71132}; call(G.kit4_2359, undefined, t154165, uint32_t(2)); }); Value c2_71134 = get(K_71130, NM(160), SITE(104187)); Value d_71135 = get(get(K_71130, NM(192), SITE(104188)), NM(224), SITE(104189)); Value L3_71136 = get(K_71130, NM(192), SITE(104190)); double W9_71137 = 19.0; double H6_71138 = 27.0; double vx_71139 = 0.0; double vy_71140 = 6.0; double n3_71141 = 7.0; double lum2_71142 = (0.35 + (0.65 * num(d_71135)));
(void)({ const Value t154166 = P15_71133; ({ const Value t154167[] = {listed({listed({Value(((-W9_71137) - 6.0)), Value((-0.6))}), f11454(((-W9_71137) - 6.0), 0.0, Value(f11455(n3_71141)), vx_71139, vy_71140), f11454((W9_71137 + 6.0), 0.0, Value(f11455(n3_71141)), vx_71139, vy_71140), listed({Value((W9_71137 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t154166, NM(275), SITE(104191), t154167, uint32_t(3)); }); });
(void)({ const Value t154168 = P15_71133; ({ const Value t154169[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t154170[] = {K_71130, Value(2.0), Value(12.0)}; call(G.hue2_2251, undefined, t154170, uint32_t(3)); }), Value(0.3)}; invoke(t154168, NM(289), SITE(104192), t154169, uint32_t(5)); }); });
{ double e_71154 = (n3_71141 - 1.0);
for (; (e_71154 >= 0.0); (e_71154 = (e_71154 - 1.0))) {
{
double u0_71155 = f11455(e_71154); double u1_71156 = f11455((e_71154 + 1.0));
for (Walk t154172(listed({Value((-1.0)), Value(1.0)})); t154172.next();) { Value s2_71157 = t154172.now();
{
double h4_71158 = (11.0 + (7.0 * num(({ const Value t154173[] = {get(i_71131, NM(137), SITE(104193)), Value(e_71154), add(s2_71157, Value(2.0))}; call(G.hash_260, undefined, t154173, uint32_t(3)); })))); Value q2_71159 = ({ Value t154175 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t154175, double(i32((num(({ const Value t154174[] = {get(i_71131, NM(137), SITE(104194)), Value(e_71154), add(s2_71157, Value(5.0))}; call(G.hash_260, undefined, t154174, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C6_71160 = ({ Value t154179 = G.NEON2_2162; element(t154179, ({ Value t154178 = G.COLS2_2195; element(t154178, Jmod(num(({ double t154177 = ({ double t154176 = (e_71154 * 2.0); (t154176 + (less(s2_71157, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t154177), get(i_71131, NM(137), SITE(104195))); })), 6.0)); })); }); double X_71161 = (W9_71137 * num(s2_71157));
(void)({ const Value t154180 = P15_71133; ({ const Value t154181[] = {listed({f11454(X_71161, 0.0, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, h4_71158, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, h4_71158, Value(u1_71156), vx_71139, vy_71140), f11454(X_71161, 0.0, Value(u1_71156), vx_71139, vy_71140)}), ({ const Value t154182 = K_71130; ({ const Value t154183[] = {({ const Value t154184 = K_71130; ({ const Value t154185[] = {({ const Value t154186 = get(K_71130, NM(192), SITE(104196)); ({ const Value t154187[] = {q2_71159}; invoke(t154186, NM(297), SITE(104197), t154187, uint32_t(1)); }); }), get(get(K_71130, NM(192), SITE(104198)), NM(79), SITE(104199)), Value((0.3 * num(get(L3_71136, NM(224), SITE(104200)))))}; invoke(t154184, NM(264), SITE(104201), t154185, uint32_t(3)); }); })}; invoke(t154182, NM(263), SITE(104202), t154183, uint32_t(1)); }); })}; invoke(t154180, NM(275), SITE(104203), t154181, uint32_t(2)); }); });
(void)({ const Value t154188[] = {K_71130, P15_71133, listed({f11454(X_71161, 0.0, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, h4_71158, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, h4_71158, Value(u1_71156), vx_71139, vy_71140), f11454(X_71161, 0.0, Value(u1_71156), vx_71139, vy_71140)}), C6_71160, Value(0.5)}; call(G.wash3_2364, undefined, t154188, uint32_t(5)); });
(void)({ const Value t154189 = P15_71133; ({ const Value t154190[] = {listed({f11454(X_71161, 0.3, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, 3.4, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, 3.4, Value(u1_71156), vx_71139, vy_71140), f11454(X_71161, 0.3, Value(u1_71156), vx_71139, vy_71140)}), ({ const Value t154191 = K_71130; ({ const Value t154192[] = {({ const Value t154193 = K_71130; ({ const Value t154194[] = {({ const Value t154195 = L3_71136; ({ const Value t154196[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t154195, NM(297), SITE(104204), t154196, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t154197 = L3_71136; ({ const Value t154198[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t154197, NM(132), SITE(104205), t154198, uint32_t(4)); }); }))))}; invoke(t154193, NM(264), SITE(104206), t154194, uint32_t(3)); }); })}; invoke(t154191, NM(263), SITE(104207), t154192, uint32_t(1)); }); }), Value(false)}; invoke(t154189, NM(275), SITE(104208), t154190, uint32_t(3)); }); });
(void)({ const Value t154199[] = {K_71130, P15_71133, listed({listed({f11454(X_71161, 4.2, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, 4.2, Value(u1_71156), vx_71139, vy_71140)}), listed({f11454(X_71161, h4_71158, Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, h4_71158, Value(u1_71156), vx_71139, vy_71140)}), listed({f11454(X_71161, (h4_71158 * 0.6), Value(u0_71155), vx_71139, vy_71140), f11454(X_71161, (h4_71158 * 0.74), Value(((u0_71155 + u1_71156) / 2.0)), vx_71139, vy_71140), f11454(X_71161, (h4_71158 * 0.6), Value(u1_71156), vx_71139, vy_71140)})}), C6_71160, Value(((e_71154 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_2167, undefined, t154199, uint32_t(5)); });
{ double k_71162 = 0.0;
for (; (k_71162 < 4.0); (k_71162 = (k_71162 + 1.0))) {
{
Value v_71163 = ({ const Value t154201[] = {Value(u0_71155), Value(u1_71156), Value(((k_71162 + 0.5) / 4.0))}; call(G.mix3_257, undefined, t154201, uint32_t(3)); }); Value p_71164 = f11454(X_71161, 4.8, v_71163, vx_71139, vy_71140);
(void)({ const Value t154202 = P15_71133; ({ const Value t154203[] = {element(p_71164, 0.0), element(p_71164, 1.0), Value(((e_71154 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t154205 = ({ double t154204 = (num(get(K_71130, NM(154), SITE(104209))) * 2.4); (t154204 - k_71162); }); (t154205 - (e_71154 * 4.0)); })))))}; invoke(t154202, NM(287), SITE(104210), t154203, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_71165 = (n3_71141 - 1.0);
for (; (e_71165 >= 0.0); (e_71165 = (e_71165 - 1.0))) {
{
Value A3_71166 = f11456(f11455(e_71165), W9_71137, vx_71139, vy_71140); Value B13_71167 = f11456(f11455((e_71165 + 1.0)), W9_71137, vx_71139, vy_71140); Value g_71168 = ({ const Value t154207 = c2_71134; ({ const Value t154208[] = {({ const Value t154209 = P15_71133; ({ const Value t154210[] = {Value((-W9_71137))}; invoke(t154209, NM(114), SITE(104211), t154210, uint32_t(1)); }); }), Value(0.0), ({ const Value t154211 = P15_71133; ({ const Value t154212[] = {Value(W9_71137)}; invoke(t154211, NM(114), SITE(104212), t154212, uint32_t(1)); }); }), Value(0.0)}; invoke(t154207, NM(295), SITE(104213), t154208, uint32_t(4)); }); });
{ double k_71169 = 0.0;
for (; (k_71169 <= 6.0); (k_71169 = (k_71169 + 1.0))) {
{
double v_71170 = (0.5 + (0.5 * std::sin(({ double t154215 = ({ double t154214 = (num(get(K_71130, NM(154), SITE(104214))) * 0.7); (t154214 + (e_71165 * 0.9)); }); (t154215 - (k_71169 * 0.8)); })))); double w_71171 = (0.5 + (0.5 * std::sin(({ double t154217 = ({ double t154216 = (num(get(K_71130, NM(154), SITE(104215))) * 0.37); (t154216 - (e_71165 * 0.6)); }); (t154217 + (k_71169 * 1.3)); }))));
(void)({ const Value t154218 = g_71168; ({ const Value t154219[] = {Value((k_71169 / 6.0)), ({ const Value t154220 = K_71130; ({ const Value t154221[] = {({ const Value t154222 = K_71130; ({ const Value t154223[] = {({ const Value t154224 = K_71130; ({ const Value t154225[] = {({ const Value t154226[] = {K_71130, Value(Jmod(num(get(i_71131, NM(137), SITE(104216))), 5.0)), Value(12.0)}; call(G.hue2_2251, undefined, t154226, uint32_t(3)); }), ({ const Value t154227[] = {K_71130, Value((Jmod(num(get(i_71131, NM(137), SITE(104217))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2251, undefined, t154227, uint32_t(3)); }), Value(v_71170)}; invoke(t154224, NM(264), SITE(104218), t154225, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_71171))}; invoke(t154222, NM(264), SITE(104219), t154223, uint32_t(3)); }); }), Value(lum2_71142)}; invoke(t154220, NM(263), SITE(104220), t154221, uint32_t(2)); }); })}; invoke(t154218, NM(45), SITE(104221), t154219, uint32_t(2)); }); });
}
} }
(void)({ const Value t154228 = c2_71134; invoke(t154228, NM(180), SITE(104222), nullptr, uint32_t(0)); });
for (Walk t154229(({ Arr* t154230 = array(2); spread(t154230, A3_71166); spread(t154230, ({ const Value t154232 = ({ const Value t154231 = B13_71167; invoke(t154231, NM(232), SITE(104223), nullptr, uint32_t(0)); }); invoke(t154232, NM(222), SITE(104224), nullptr, uint32_t(0)); })); Value{t154230}; })); t154229.next();) { Value p_71172 = t154229.now();
(void)({ const Value t154233 = c2_71134; ({ const Value t154234[] = {({ const Value t154235 = P15_71133; ({ const Value t154236[] = {element(p_71172, 0.0)}; invoke(t154235, NM(114), SITE(104225), t154236, uint32_t(1)); }); }), ({ const Value t154237 = P15_71133; ({ const Value t154238[] = {element(p_71172, 1.0)}; invoke(t154237, NM(271), SITE(104226), t154238, uint32_t(1)); }); })}; invoke(t154233, NM(186), SITE(104227), t154234, uint32_t(2)); }); });
}
(void)({ const Value t154239 = c2_71134; invoke(t154239, NM(185), SITE(104228), nullptr, uint32_t(0)); });
if (less(d_71135, Value(0.9), 0)) {
{
(void)({ const Value t154242 = ({ const Value t154240 = P15_71133; ({ const Value t154241[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t154240, NM(194), SITE(104229), t154241, uint32_t(1)); }); }); set(c2_71134, NM(27), t154242, SITE(104230)); t154242; });
(void)({ const Value t154243 = c2_71134; invoke(t154243, NM(182), SITE(104231), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t154244 = g_71168; set(c2_71134, NM(27), t154244, SITE(104232)); t154244; });
(void)({ const Value t154245 = c2_71134; invoke(t154245, NM(182), SITE(104233), nullptr, uint32_t(0)); });
{ double q2_71173 = 0.0;
for (; (q2_71173 < 9.0); (q2_71173 = (q2_71173 + 1.0))) {
{
double s2_71174 = Jmod(num(get(i_71131, NM(137), SITE(104234))), 3.0); Value v_71175 = ({ Value t154247 = get(K_71130, NM(154), SITE(104235)); f61(t154247, 0.06, q2_71173, Value(9.0), undefined); }); double a2_71176 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t154248[] = {Value(e_71165), Value(q2_71173), Value(7.0)}; call(G.hash_260, undefined, t154248, uint32_t(3)); }), v_71175)), 1.0)))); Value u_71177 = ({ const Value t154249[] = {Value(f11455(e_71165)), Value(f11455((e_71165 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t154250[] = {Value(e_71165), Value(q2_71173), Value(8.0)}; call(G.hash_260, undefined, t154250, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t154249, uint32_t(3)); }); const Value t154251 = listOf(f11454(((std::cos(a2_71176) * W9_71137) * 0.985), (15.0 + (std::sin(a2_71176) * 11.8)), u_71177, vx_71139, vy_71140)); Value px3_71178 = element(t154251, 0.0); Value py2_71179 = element(t154251, 1.0); double R5_71180 = ({ double t154254 = ({ double t154253 = (1.0 - num(u_71177)); (t154253 * (1.1 + (1.5 * num(({ const Value t154252[] = {Value(e_71165), Value(q2_71173), Value(9.0)}; call(G.hash_260, undefined, t154252, uint32_t(3)); }))))); }); (t154254 * num(get(P15_71133, NM(265), SITE(104236)))); }); double al_71181 = (lum2_71142 * ({ double t154255 = (num(v_71175) * 6.0); Jmin(Jmin(1.0, t154255), ((1.0 - num(v_71175)) * 6.0)); }));
if ((R5_71180 < 1.0)) {
continue;
}
(void)({ const Value t154256 = c2_71134; invoke(t154256, NM(35), SITE(104237), nullptr, uint32_t(0)); });
(void)({ const Value t154257 = c2_71134; ({ const Value t154258[] = {({ const Value t154259 = P15_71133; ({ const Value t154260[] = {px3_71178}; invoke(t154259, NM(114), SITE(104238), t154260, uint32_t(1)); }); }), ({ const Value t154261 = P15_71133; ({ const Value t154262[] = {py2_71179}; invoke(t154261, NM(271), SITE(104239), t154262, uint32_t(1)); }); })}; invoke(t154257, NM(201), SITE(104240), t154258, uint32_t(2)); }); });
(void)({ const Value t154263 = c2_71134; ({ const Value t154264[] = {Value(((-a2_71176) + (M_PI / 2.0)))}; invoke(t154263, NM(650), SITE(104241), t154264, uint32_t(1)); }); });
(void)({ const Value t154265 = c2_71134; ({ const Value t154266[] = {Value(1.0), Value(0.55)}; invoke(t154265, NM(176), SITE(104242), t154266, uint32_t(2)); }); });
(void)({ const Value t154267 = c2_71134; invoke(t154267, NM(180), SITE(104243), nullptr, uint32_t(0)); });
if ((s2_71174 == 0.0)) {
{ double k_71182 = 0.0;
for (; (k_71182 < 10.0); (k_71182 = (k_71182 + 1.0))) {
{
double b_71183 = ({ double t154270 = ({ double t154269 = (k_71182 / 10.0); (t154269 * G.TAU7_458); }); (t154270 + (num(get(K_71130, NM(154), SITE(104244))) * 0.3)); }); double rr2_71184 = (truthy(double(i32(k_71182) & i32(1.0))) ? (R5_71180 * 0.42) : R5_71180);
(void)({ const Value t154271 = c2_71134; ({ const Value t154272[] = {Value((std::cos(b_71183) * rr2_71184)), Value((std::sin(b_71183) * rr2_71184))}; invoke(t154271, NM(186), SITE(104245), t154272, uint32_t(2)); }); });
}
} }
} else {
if ((s2_71174 == 1.0)) {
{ double k_71185 = 0.0;
for (; (k_71185 <= 20.0); (k_71185 = (k_71185 + 1.0))) {
{
double b_71186 = ({ double t154274 = (k_71185 / 20.0); (t154274 * G.TAU7_458); }); double rr2_71187 = (R5_71180 * (0.55 + (0.45 * std::fabs(std::cos((b_71186 * 2.5))))));
(void)({ const Value t154275 = c2_71134; ({ const Value t154276[] = {Value((std::cos(b_71186) * rr2_71187)), Value((std::sin(b_71186) * rr2_71187))}; invoke(t154275, NM(186), SITE(104246), t154276, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t154277 = c2_71134; ({ const Value t154278[] = {Value(0.0), Value(0.0), Value((R5_71180 * 0.8)), Value(0.0), Value(G.TAU7_458)}; invoke(t154277, NM(196), SITE(104247), t154278, uint32_t(5)); }); });
}
}
(void)({ const Value t154279 = c2_71134; invoke(t154279, NM(185), SITE(104248), nullptr, uint32_t(0)); });
(void)({ const Value t154286 = ({ const Value t154280 = K_71130; ({ const Value t154281[] = {({ const Value t154282 = K_71130; ({ const Value t154283[] = {({ Value t154285 = G.HOT_2370; element(t154285, Jmod(({ double t154284 = q2_71173; (t154284 + e_71165); }), 5.0)); }), G.WHITE2_459, Value(0.15)}; invoke(t154282, NM(264), SITE(104249), t154283, uint32_t(3)); }); }), Value(al_71181)}; invoke(t154280, NM(263), SITE(104250), t154281, uint32_t(2)); }); }); set(c2_71134, NM(27), t154286, SITE(104251)); t154286; });
(void)({ const Value t154287 = c2_71134; invoke(t154287, NM(182), SITE(104252), nullptr, uint32_t(0)); });
(void)({ const Value t154288 = c2_71134; invoke(t154288, NM(40), SITE(104253), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t154289 = P15_71133; ({ const Value t154290[] = {listed({A3_71166}), (truthy(e_71165) ? ({ const Value t154291 = K_71130; ({ const Value t154292[] = {G.BLACK2_461, Value(0.3)}; invoke(t154291, NM(263), SITE(104254), t154292, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_71165) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_71133, NM(265), SITE(104255)))))))}; invoke(t154289, NM(276), SITE(104256), t154290, uint32_t(3)); }); });
}
} }
for (Walk t154293(listed({Value((-1.0)), Value(1.0)})); t154293.next();) { Value s2_71188 = t154293.now();
{
(void)({ const Value t154294 = P15_71133; ({ const Value t154295[] = {listed({listed({listed({Value((num(s2_71188) * W9_71137)), Value(0.0)}), listed({Value((num(s2_71188) * W9_71137)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_71133, NM(265), SITE(104257))))))}; invoke(t154294, NM(276), SITE(104258), t154295, uint32_t(3)); }); });
(void)({ const Value t154296 = P15_71133; ({ const Value t154297[] = {listed({listed({listed({Value((num(s2_71188) * W9_71137)), Value(9.0)}), listed({Value((num(s2_71188) * (W9_71137 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t154296, NM(276), SITE(104259), t154297, uint32_t(3)); }); });
}
}
if (less(d_71135, Value(0.02), 1)) {
(void)({ const Value t154298[] = {K_71130, ({ const Value t154299 = P15_71133; ({ const Value t154300[] = {Value(0.0)}; invoke(t154299, NM(114), SITE(104260), t154300, uint32_t(1)); }); }), ({ const Value t154301 = P15_71133; ({ const Value t154302[] = {Value(16.0)}; invoke(t154301, NM(271), SITE(104261), t154302, uint32_t(1)); }); }), Value((34.0 * num(get(P15_71133, NM(265), SITE(104262))))), ({ const Value t154303[] = {K_71130, Value(Jmod(num(get(i_71131, NM(137), SITE(104263))), 5.0)), Value(12.0)}; call(G.hue2_2251, undefined, t154303, uint32_t(3)); }), Value((0.32 * num(d_71135)))}; call(G.glow2_2166, undefined, t154298, uint32_t(6)); });
}
(void)({ const Value t154304[] = {K_71130, P15_71133, listed({f11456(0.0, W9_71137, vx_71139, vy_71140)}), get(G.NEON2_2162, NM(1042), SITE(104264)), Value(2.0)}; call(G.tube3_2167, undefined, t154304, uint32_t(5)); });
(void)({ const Value t154305 = P15_71133; ({ const Value t154306[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t154305, NM(276), SITE(104265), t154306, uint32_t(3)); }); });
(void)({ const Value t154307 = P15_71133; ({ const Value t154308[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t154307, NM(113), SITE(104266), t154308, uint32_t(5)); }); });
(void)({ const Value t154309[] = {K_71130, P15_71133, TX(8032), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2162, NM(957), SITE(104267)), ({ const Value t154310[] = {K_71130, get(i_71131, NM(137), SITE(104268))}; call(G.flick_2169, undefined, t154310, uint32_t(2)); })}; call(G.word2_2366, undefined, t154309, uint32_t(8)); });
(void)({ const Value t154311[] = {K_71130, P15_71133, ({ Value t154312 = listed({TX(8033), TX(8034), TX(8035)}); element(t154312, Jmod(num(get(i_71131, NM(137), SITE(104269))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2162, NM(1574), SITE(104270))}; call(G.word2_2366, undefined, t154311, uint32_t(7)); });
Value l_71146 = Value(array());
{ double e_71189 = 0.0;
for (; (e_71189 < 15.0); (e_71189 = (e_71189 + 1.0))) {
(void)({ const Value t154314 = l_71146; ({ const Value t154315[] = {listed({Value(((num(({ const Value t154316[] = {get(i_71131, NM(137), SITE(104271)), Value(e_71189), Value(11.0)}; call(G.hash_260, undefined, t154316, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1669), {Value((less(({ const Value t154317[] = {Value(e_71189), Value(12.0)}; call(G.hash_260, undefined, t154317, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t154319 = listed({TX(70), TX(71), TX(1291), TX(70)}); element(t154319, double(i32((num(({ const Value t154318[] = {Value(e_71189), Value(13.0)}; call(G.hash_260, undefined, t154318, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t154321[] = {Value(e_71189), Value(14.0)}; call(G.hash_260, undefined, t154321, uint32_t(2)); }), Value(0.3), 0) ? TX(949) : (less(({ const Value t154320[] = {Value(e_71189), Value(14.0)}; call(G.hash_260, undefined, t154320, uint32_t(2)); }), Value(0.8), 1) ? TX(950) : ({ 0.0; undefined; })))})})}; invoke(t154314, NM(2), SITE(104272), t154315, uint32_t(1)); }); });
} }
(void)({ const Value t154322 = l_71146; ({ const Value t154323[] = {Value(function(w11458, "", 2, {K_71130, i_71131}, 2))}; invoke(t154322, NM(21), SITE(104273), t154323, uint32_t(1)); }); });
(void)({ Value t154324 = get(G.NEON2_2162, NM(1042), SITE(104274)); Value t154325 = get(G.NEON2_2162, NM(24), SITE(104275)); f2707(K_71130, P15_71133, 23.0, 22.0, 15.0, t154324, t154325, TX(8036), get(i_71131, NM(137), SITE(104276))); });
(void)({ Value t154326 = get(G.NEON2_2162, NM(1574), SITE(104277)); Value t154327 = get(G.NEON2_2162, NM(957), SITE(104278)); f2707(K_71130, P15_71133, (-45.0), 22.0, 13.0, t154326, t154327, TX(8037), add(get(i_71131, NM(137), SITE(104279)), Value(3.0))); });
return undefined;
}
// rafts 72769
Value w11481(const Call& c) { Globals& G = *now_; (void)c;     Value K_71336 = c[0]; Value q2_71337 = c[1]; Value T5_71338 = c[2]; 
Value R5_71339 = ({ const Value t154751 = get(({ Value t154749 = get(K_71336, NM(400), SITE(104545)); element(t154749, get(K_71336, NM(401), SITE(104546))); }), NM(448), SITE(104547)); truthy(t154751) ? t154751 : get(({ Value t154750 = get(K_71336, NM(400), SITE(104548)); element(t154750, get(K_71336, NM(403), SITE(104549))); }), NM(448), SITE(104550)); });
if (!truthy(R5_71339)) {
return undefined;
}
{ double b_71340 = 0.0;
for (; (b_71340 < 2.0); (b_71340 = (b_71340 + 1.0))) {
{
Value x_71341 = ({ double t154757 = ({ double t154753 = (num(get(q2_71337, NM(78), SITE(104551))) - 60.0); (t154753 + (b_71340 * 13.0)); }); add(Value(t154757), ({ const Value t154754[] = {K_71336, Value(460.0), Value(2.2), ({ const Value t154755 = T5_71338; ({ const Value t154756[] = {Value(1.0)}; invoke(t154755, NM(158), SITE(104552), t154756, uint32_t(1)); }); }), Value(1.0)}; call(G.run_466, undefined, t154754, uint32_t(5)); })); }); Value z_71342 = ({ Value t154758 = get(q2_71337, NM(139), SITE(104553)); add(t154758, Value((b_71340 * 5.0))); }); double m3_71343 = ({ Value t154759 = get(K_71336, NM(202), SITE(104554)); (num(t154759) / num(add(z_71342, get(K_71336, NM(314), SITE(104555))))); }); Value X_71344 = ({ const Value t154760 = K_71336; ({ const Value t154761[] = {x_71341, z_71342}; invoke(t154760, NM(323), SITE(104556), t154761, uint32_t(2)); }); });
if (((({ Value t154764 = ({ const Value t154762 = get(K_71336, NM(79), SITE(104557)); ({ const Value t154763[] = {x_71341, z_71342}; invoke(t154762, NM(54), SITE(104558), t154763, uint32_t(2)); }); }); less(t154764, Value((num(get(R5_71339, NM(449), SITE(104559))) - 0.5)), 1); }) || less(X_71344, Value((num(get(get(K_71336, NM(113), SITE(104560)), NM(7), SITE(104561))) - 90.0)), 0)) || less(X_71344, add(get(K_71336, NM(327), SITE(104562)), Value(90.0)), 1))) {
continue;
}
double w_71345 = ({ double t154765 = (num(get(K_71336, NM(154), SITE(104563))) * 1.5); (t154765 + (b_71340 * 2.0)); }); Value P15_71346 = ({ const Value t154766 = global(NM(51), SITE(104564)); ({ const Value t154767[] = {f139(K_71336, ({ Obj* t154768 = object(4); copyInto(t154768, T5_71338); t154768->put(NM(7), X_71344); t154768->put(NM(8), ({ const Value t154769 = K_71336; ({ const Value t154770[] = {add(get(R5_71339, NM(449), SITE(104565)), Value((0.14 * std::sin(w_71345)))), z_71342}; invoke(t154769, NM(324), SITE(104566), t154770, uint32_t(2)); }); })); t154768->put(NM(265), Value(m3_71343)); Value{t154768}; }), undefined), made(SHAPE(449), {K_71336})}; invoke(t154766, NM(454), SITE(104567), t154767, uint32_t(2)); }); }); Value c2_71347 = ({ const Value t154773 = ({ Value t154772 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t154772, double(i32(Jmod(num(({ Value t154771 = get(q2_71337, NM(141), SITE(104568)); add(t154771, Value(b_71340)); })), 3.0)) & i32(3.0))); }); truthy(t154773) ? t154773 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t154774 = P15_71346; ({ const Value t154775[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_71347}; invoke(t154774, NM(275), SITE(104569), t154775, uint32_t(2)); }); });
(void)({ const Value t154776 = P15_71346; ({ const Value t154777[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t154776, NM(276), SITE(104570), t154777, uint32_t(3)); }); });
for (Walk t154778(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t154778.next();) { const Value t154779 = listOf(t154778.now()); Value a2_71348 = element(t154779, 0.0); Value o_71349 = element(t154779, 1.0);
{
(void)({ const Value t154780 = P15_71346; ({ const Value t154781[] = {Value((num(a2_71348) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_71349) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t154780, NM(113), SITE(104571), t154781, uint32_t(6)); }); });
(void)({ const Value t154782 = P15_71346; ({ const Value t154783[] = {a2_71348, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t154782, NM(262), SITE(104572), t154783, uint32_t(5)); }); });
(void)({ const Value t154784 = P15_71346; ({ const Value t154785[] = {Value((num(a2_71348) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_71349) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t154784, NM(113), SITE(104573), t154785, uint32_t(6)); }); });
}
}
(void)({ const Value t154786 = P15_71346; ({ const Value t154787[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t154788 = K_71336; ({ const Value t154789[] = {({ const Value t154790 = K_71336; ({ const Value t154791[] = {get(get(K_71336, NM(192), SITE(104574)), NM(79), SITE(104575)), G.WHITE2_459, Value((0.5 * num(get(get(K_71336, NM(192), SITE(104576)), NM(293), SITE(104577)))))}; invoke(t154790, NM(264), SITE(104578), t154791, uint32_t(3)); }); }), Value(0.5)}; invoke(t154788, NM(263), SITE(104579), t154789, uint32_t(2)); }); }), Value(1.0)}; invoke(t154786, NM(276), SITE(104580), t154787, uint32_t(3)); }); });
}
} }
return undefined;
}
// day9 73031
Value w11487(const Call& c) { (void)c;     Value e_71363 = c[0]; 
return Value(less(get(e_71363, NM(224), SITE(104589)), Value(0.6), 0));
}
// species 73110
Value w11495(const Call& c) { (void)c;     Value r_71395 = c[0]; 
return (less(r_71395, Value(0.8), 0) ? listed({TX(1912), Value(0.5), Value(1.3)}) : (less(r_71395, Value(0.94), 0) ? listed({TX(1893), Value(0.6), Value(1.6)}) : listed({TX(7865), Value(2.4), Value(5.0)})));
}
// camel 73528
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71516 = c[0]; 
Value L3_71518 = Value(array()); Value W9_71519 = listed({({ const Value t154960[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2394, undefined, t154960, uint32_t(6)); })}); double n3_71520 = 5.0;
{ double i_71522 = 0.0;
for (; (i_71522 < n3_71520); (i_71522 = (i_71522 + 1.0))) {
{
double u_71523 = (((i_71522 / (n3_71520 - 1.0)) * 2.0) - 1.0); double x_71524 = (u_71523 * 0.56); double y_71525 = ((0.66 + (0.16 * (1.0 - (u_71523 * u_71523)))) + (0.06 * num(f11521((4.0 + i_71522), s2_71516))));
(void)({ const Value t154962 = W9_71519; ({ const Value t154963[] = {({ const Value t154964[] = {Value(0.05), Value(0.28), Value((x_71524 * 0.5)), Value((y_71525 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2394, undefined, t154964, uint32_t(6)); }), ({ const Value t154965[] = {Value((x_71524 * 0.5)), Value((y_71525 - 0.2)), Value(x_71524), Value(y_71525), Value(0.02), Value(0.008)}; call(G.stick2_2394, undefined, t154965, uint32_t(6)); })}; invoke(t154962, NM(2), SITE(104641), t154963, uint32_t(2)); }); });
(void)({ const Value t154966 = L3_71518; ({ const Value t154967[] = {({ const Value t154968[] = {Value(({ double t154969 = (num(s2_71516) * 9.0); (t154969 + i_71522); })), Value(x_71524), Value((y_71525 - 0.04)), Value((0.25 + (0.06 * num(f11521((20.0 + i_71522), s2_71516))))), Value((0.2 + (0.06 * num(f11521((30.0 + i_71522), s2_71516)))))}; call(G.cushion_2396, undefined, t154968, uint32_t(5)); })}; invoke(t154966, NM(2), SITE(104642), t154967, uint32_t(1)); }); });
}
} }
return ({ const Value t154970[] = {({ const Value t154971[] = {L3_71518, W9_71519}; call(G.many2_2393, undefined, t154971, uint32_t(2)); }), G.flat4_2398}; call(G.far3_2397, undefined, t154970, uint32_t(2)); });
}
// function 73659
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71646 = c[0]; 
return ({ const Value t155118[] = {s2_71646, made(SHAPE(1772), {Value(0.3), Value(0.44)})}; call(G.round6_2401, undefined, t155118, uint32_t(2)); });
}
// basin 73962
Value w11586(const Call& c) { (void)c;     Value P15_71750 = c[0]; Value col_71751 = c[1]; Value up6_71752 = c[2]; Value fill_71753 = c[3]; 
(void)({ const Value t155292 = P15_71750; ({ const Value t155293[] = {listed({listed({Value((-0.3)), add(up6_71752, Value(0.16))}), listed({Value((-0.2)), up6_71752}), listed({Value(0.2), up6_71752}), listed({Value(0.3), add(up6_71752, Value(0.16))})}), col_71751}; invoke(t155292, NM(275), SITE(104743), t155293, uint32_t(2)); }); });
if (truthy(fill_71753)) {
(void)({ const Value t155294 = P15_71750; ({ const Value t155295[] = {listed({listed({Value((-0.27)), add(up6_71752, Value(0.16))}), listed({Value((-0.1)), add(up6_71752, Value(0.32))}), listed({Value(0.12), add(up6_71752, Value(0.33))}), listed({Value(0.27), add(up6_71752, Value(0.16))})}), fill_71753}; invoke(t155294, NM(275), SITE(104744), t155295, uint32_t(2)); }); });
}
return undefined;
}
// nightgrill 74413
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K_72147 = c[0]; Value q2_72148 = c[1]; Value T5_72149 = c[2]; 
Value P15_72150 = ({ const Value t156295[] = {K_72147, q2_72148, T5_72149}; call(G.straight2_2436, undefined, t156295, uint32_t(3)); });
(void)({ const Value t156296[] = {K_72147, P15_72150, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2432, undefined, t156296, uint32_t(6)); });
(void)({ const Value t156297[] = {K_72147, P15_72150, Value(0.0), ({ const Value t156298 = T5_72149; ({ const Value t156299[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t156298, NM(182), SITE(105373), t156299, uint32_t(1)); }); })}; call(G.parasol_2447, undefined, t156297, uint32_t(4)); });
(void)({ const Value t156300 = P15_72150; ({ const Value t156301[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t156302 = T5_72149; ({ const Value t156303[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t156302, NM(182), SITE(105374), t156303, uint32_t(1)); }); })}; invoke(t156300, NM(113), SITE(105375), t156301, uint32_t(5)); }); });
(void)({ const Value t156304 = P15_72150; ({ const Value t156305[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T5_72149, NM(269), SITE(105376)), Value(1.4)}; invoke(t156304, NM(276), SITE(105377), t156305, uint32_t(3)); }); });
(void)({ const Value t156306 = P15_72150; ({ const Value t156307[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t156308 = K_72147; ({ const Value t156309[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t156308, NM(263), SITE(105378), t156309, uint32_t(2)); }); }), Value(false)}; invoke(t156306, NM(113), SITE(105379), t156307, uint32_t(6)); }); });
(void)({ const Value t156310[] = {K_72147, ({ const Value t156311 = P15_72150; ({ const Value t156312[] = {Value(0.0)}; invoke(t156311, NM(114), SITE(105380), t156312, uint32_t(1)); }); }), ({ const Value t156313 = P15_72150; ({ const Value t156314[] = {Value(1.0)}; invoke(t156313, NM(271), SITE(105381), t156314, uint32_t(1)); }); }), Value((4.0 * num(get(P15_72150, NM(265), SITE(105382))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2166, undefined, t156310, uint32_t(6)); });
{ double e_72151 = 0.0;
for (; (e_72151 < 5.0); (e_72151 = (e_72151 + 1.0))) {
(void)({ const Value t156316 = P15_72150; ({ const Value t156317[] = {Value(((-0.7) + (e_72151 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t156318 = T5_72149; ({ const Value t156319[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t156318, NM(182), SITE(105383), t156319, uint32_t(1)); }); }), Value(false)}; invoke(t156316, NM(113), SITE(105384), t156317, uint32_t(6)); }); });
} }
(void)({ const Value t156320 = K_72147; ({ const Value t156321[] = {Value((num(get(q2_72148, NM(78), SITE(105385))) - 1.3)), get(q2_72148, NM(139), SITE(105386)), ({ Obj* t156322 = object(2); copyInto(t156322, ({ const Value t156323 = K_72147; ({ const Value t156324[] = {get(q2_72148, NM(141), SITE(105387))}; invoke(t156323, NM(379), SITE(105388), t156324, uint32_t(1)); }); })); t156322->put(NM(144), TX(951)); Value{t156322}; })}; invoke(t156320, NM(157), SITE(105389), t156321, uint32_t(3)); }); });
{ double j_72152 = 0.0;
for (; (j_72152 < 3.0); (j_72152 = (j_72152 + 1.0))) {
(void)({ const Value t156326 = K_72147; ({ const Value t156327[] = {({ Value t156328 = add(get(q2_72148, NM(78), SITE(105390)), Value(1.5)); add(t156328, Value((j_72152 * 0.8))); }), ({ Value t156329 = get(q2_72148, NM(139), SITE(105391)); add(t156329, Value((0.2 * j_72152))); }), ({ Obj* t156330 = object(3); copyInto(t156330, ({ const Value t156331 = K_72147; ({ const Value t156332[] = {add(({ Value t156333 = get(q2_72148, NM(141), SITE(105392)); add(t156333, Value(j_72152)); }), Value(2.0))}; invoke(t156331, NM(379), SITE(105393), t156332, uint32_t(1)); }); })); t156330->put(NM(145), Value((-1.0))); t156330->put(NM(58), (truthy(j_72152) ? ({ 0.0; undefined; }) : TX(949))); Value{t156330}; })}; invoke(t156326, NM(157), SITE(105394), t156327, uint32_t(3)); }); });
} }
{
(void)({ const Value t156334 = P15_72150; ({ const Value t156335[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T5_72149, NM(269), SITE(105395)), Value(0.6)}; invoke(t156334, NM(276), SITE(105396), t156335, uint32_t(3)); }); });
{ double e_72153 = 0.0;
for (; (e_72153 < 4.0); (e_72153 = (e_72153 + 1.0))) {
(void)({ const Value t156337 = P15_72150; ({ const Value t156338[] = {Value(((-0.9) + (e_72153 * 0.6))), Value(2.2), Value(0.07), ({ const Value t156339 = K_72147; ({ const Value t156340[] = {({ const Value t156341 = K_72147; ({ const Value t156342[] = {({ const Value t156343 = get(K_72147, NM(192), SITE(105397)); ({ const Value t156344[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t156343, NM(297), SITE(105398), t156344, uint32_t(1)); }); }), G.WARM12_2425, ({ const Value t156345[] = {K_72147, get(q2_72148, NM(141), SITE(105399))}; call(G.lamp4_2420, undefined, t156345, uint32_t(2)); })}; invoke(t156341, NM(264), SITE(105400), t156342, uint32_t(3)); }); })}; invoke(t156339, NM(263), SITE(105401), t156340, uint32_t(1)); }); })}; invoke(t156337, NM(262), SITE(105402), t156338, uint32_t(4)); }); });
} }
}
return undefined;
}
// waterhole 74722
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K_72357 = c[0]; Value i_72358 = c[1]; Value T5_72359 = c[2]; 
if (!truthy(({ const Value t156827[] = {K_72357, i_72358, Value((-50.0)), Value(50.0)}; call(G.wide2_2457, undefined, t156827, uint32_t(4)); }))) {
return undefined;
}
const Value t156828 = K_72357; needObject(t156828); Value c2_72360 = get(t156828, NM(160), SITE(105713)); Value y_72361 = add(({ const Value t156829 = get(K_72357, NM(79), SITE(105714)); ({ const Value t156830[] = {get(i_72358, NM(78), SITE(105715)), get(i_72358, NM(139), SITE(105716))}; invoke(t156829, NM(54), SITE(105717), t156830, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t156831 = c2_72360; invoke(t156831, NM(180), SITE(105718), nullptr, uint32_t(0)); });
(void)({ const Value t156832 = c2_72360; ({ const Value t156833[] = {get(T5_72359, NM(114), SITE(105719)), ({ const Value t156834 = K_72357; ({ const Value t156835[] = {y_72361, get(i_72358, NM(139), SITE(105720))}; invoke(t156834, NM(324), SITE(105721), t156835, uint32_t(2)); }); }), Value((40.0 * num(get(T5_72359, NM(265), SITE(105722))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t156832, NM(181), SITE(105723), t156833, uint32_t(7)); }); });
(void)({ const Value t156842 = ({ const Value t156836 = K_72357; ({ const Value t156837[] = {({ const Value t156838 = K_72357; ({ const Value t156839[] = {get(i_72358, NM(139), SITE(105724)), ({ const Value t156840 = get(K_72357, NM(192), SITE(105725)); ({ const Value t156841[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t156840, NM(297), SITE(105726), t156841, uint32_t(1)); }); })}; invoke(t156838, NM(313), SITE(105727), t156839, uint32_t(2)); }); }), Value(0.75)}; invoke(t156836, NM(263), SITE(105728), t156837, uint32_t(2)); }); }); set(c2_72360, NM(27), t156842, SITE(105729)); t156842; });
(void)({ const Value t156843 = c2_72360; invoke(t156843, NM(182), SITE(105730), nullptr, uint32_t(0)); });
(void)({ const Value t156844[] = {K_72357, i_72358, Value((-26.0)), Value(26.0), Value((num(get(i_72358, NM(139), SITE(105731))) - 6.0)), add(get(i_72358, NM(139), SITE(105732)), Value(9.0)), y_72361}; call(G.flatWater_2462, undefined, t156844, uint32_t(7)); });
(void)({ const Value t156845[] = {K_72357, Value(({ Value t156846 = get(T5_72359, NM(114), SITE(105733)); (num(t156846) - (14.0 * num(get(T5_72359, NM(265), SITE(105734))))); })), ({ const Value t156847 = K_72357; ({ const Value t156848[] = {y_72361, get(i_72358, NM(139), SITE(105735))}; invoke(t156847, NM(324), SITE(105736), t156848, uint32_t(2)); }); }), Value((3.0 * num(get(T5_72359, NM(265), SITE(105737)))))}; call(G.ripple_2463, undefined, t156845, uint32_t(4)); });
Value late3_72362 = ({ const Value t156849 = get(K_72357, NM(192), SITE(105738)); ({ const Value t156850[] = {({ const Value t156851 = T5_72359; ({ const Value t156852[] = {Value(7.0)}; invoke(t156851, NM(158), SITE(105739), t156852, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t156849, NM(132), SITE(105740), t156850, uint32_t(4)); }); });
(void)({ const Value t156853[] = {K_72357, late3_72362, Value(function(w11712, "", 0, {T5_72359, K_72357, i_72358}, 2))}; call(G.show_2421, undefined, t156853, uint32_t(3)); });
(void)({ const Value t156854[] = {K_72357, Value((1.0 - num(late3_72362))), Value(function(w11713, "", 0, {T5_72359, K_72357, i_72358}, 2))}; call(G.show_2421, undefined, t156854, uint32_t(3)); });
return undefined;
}
// function 74881
Value w11729(const Call& c) { (void)c;   const double x_72453 = num(c.fn->held_()[0]); const double R5_72454 = num(c.fn->held_()[1]);  Value q2_72458 = c[0]; 
return Value(less(element(q2_72458, 0.0), Value((x_72453 + (R5_72454 * 0.3))), 1));
}
// put7 76822
Value f11929(double n3_73390, double w_73391, double y_73392, double rx_73393, double ry_73394, double k_73395, Value m3_73388, Value s2_73387) { Globals& G = *now_; 
{ double i_73396 = 0.0;
for (; (i_73396 < n3_73390); (i_73396 = (i_73396 + 1.0))) {
{
double u_73397 = ((n3_73390 > 1.0) ? (((i_73396 / (n3_73390 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t159774 = m3_73388; ({ const Value t159775[] = {({ const Value t159776[] = {Value((({ double t159777 = (num(s2_73387) * 17.0); (t159777 + i_73396); }) + k_73395)), Value(((u_73397 * w_73391) + (0.06 * (num(({ const Value t159778[] = {s2_73387, Value(i_73396), Value(k_73395)}; call(G.hash_260, undefined, t159778, uint32_t(3)); })) - 0.5)))), Value((y_73392 + ((0.1 * (num(({ const Value t159779[] = {s2_73387, Value(i_73396), Value((k_73395 + 1.0))}; call(G.hash_260, undefined, t159779, uint32_t(3)); })) - 0.5)) * (truthy(k_73395) ? 1.0 : 0.4)))), Value((rx_73393 * (0.85 + (0.3 * num(({ const Value t159780[] = {s2_73387, Value(i_73396), Value((k_73395 + 2.0))}; call(G.hash_260, undefined, t159780, uint32_t(3)); })))))), Value(ry_73394), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t159776, uint32_t(7)); })}; invoke(t159774, NM(2), SITE(107555), t159775, uint32_t(1)); }); });
}
} }
return undefined;
}
// heads 76880
Value w11953(const Call& c) { (void)c;     Value l_73426 = c[0]; 
return ({ const Value t159858 = ({ const Value t159856 = l_73426; ({ const Value t159857[] = {Value(function(w11954, "", 1, {}, 2))}; invoke(t159856, NM(16), SITE(107567), t159857, uint32_t(1)); }); }); ({ const Value t159859[] = {TX(2)}; invoke(t159858, NM(17), SITE(107568), t159859, uint32_t(1)); }); });
}
// function 79214
Value w12088(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74548 = c.fn->held_()[0];  Value j_74551 = c[0]; 
return listed({Value((num(({ Value t163115 = add(j_74551, Value(0.5)); add(t163115, Value((0.3 * (num(({ const Value t163114[] = {sd_74548, Value(2300.0), j_74551}; call(G.hash_260, undefined, t163114, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t163116[] = {sd_74548, Value(2301.0), j_74551}; call(G.hash_260, undefined, t163116, uint32_t(3)); })))))});
}
// function 80953
Value w12195(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75428 = c.fn->held_()[0]; const Value P15_75429 = c.fn->held_()[1];  const Value t165682 = listOf(c[0]); Value x_75432 = element(t165682, 0.0); Value y_75433 = element(t165682, 1.0); 
return listed({Value(({ double t165684 = (num(x_75432) * (-num(({ const Value t165683[] = {K_75428}; call(G.sunSide2_2517, undefined, t165683, uint32_t(1)); })))); (t165684 * num(get(P15_75429, NM(145), SITE(111347)))); })), y_75433});
}
// surfers 81552
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value K_75615 = c[0]; Value i_75616 = c[1]; Value T5_75617 = c[2]; 
Value m3_75618 = get(T5_75617, NM(265), SITE(111523)); Value y_75619 = ({ const Value t166063 = K_75615; ({ const Value t166064[] = {Value(0.0), get(i_75616, NM(139), SITE(111524))}; invoke(t166063, NM(324), SITE(111525), t166064, uint32_t(2)); }); });
{ double j_75620 = 0.0;
for (; (j_75620 < 5.0); (j_75620 = (j_75620 + 1.0))) {
{
double u_75621 = Jmod(({ double t166066 = (num(get(K_75615, NM(154), SITE(111526))) / 14.0); (t166066 + (j_75620 * 0.31)); }), 1.0); bool ride6_75622 = ((j_75620 < 2.0) && (u_75621 < 0.5)); Value X_75623 = ({ Value t166068 = ({ Value t166067 = get(i_75616, NM(78), SITE(111527)); add(t166067, Value(((j_75620 - 2.0) * 16.0))); }); add(t166068, Value((ride6_75622 ? ((((u_75621 * 2.0) - 0.5) * 34.0) * (truthy(j_75620) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_75624 = ({ const Value t166069[] = {K_75615, ({ const Value t166070 = K_75615; ({ const Value t166071[] = {X_75623, get(i_75616, NM(139), SITE(111528))}; invoke(t166070, NM(323), SITE(111529), t166071, uint32_t(2)); }); }), add(y_75619, Value((ride6_75622 ? 0.0 : (0.6 * std::sin(num(({ Value t166072 = get(K_75615, NM(154), SITE(111530)); add(t166072, Value(j_75620)); }))))))), m3_75618, get(T5_75617, NM(49), SITE(111531)), Value((truthy(j_75620) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t166069, uint32_t(6)); }); Value a2_75625 = get(get(K_75615, NM(160), SITE(111532)), NM(30), SITE(111533));
if (ride6_75622) {
(void)({ Value t166077 = get(K_75615, NM(160), SITE(111534)); ({ const double t166076 = ({ double t166075 = (num(a2_75625) * num(({ const Value t166073[] = {Value(u_75621), Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t166073, uint32_t(3)); }))); (t166075 * num(({ const Value t166074[] = {Value(u_75621), Value(0.5), Value(0.45)}; call(G.ease_259, undefined, t166074, uint32_t(3)); }))); }); set(t166077, NM(30), Value(t166076), SITE(111535)); t166076; }); });
}
(void)({ const Value t166078 = P15_75624; ({ const Value t166079[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t166080 = T5_75617; ({ const Value t166081[] = {({ Value t166082 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t166082, Jmod(j_75620, 3.0)); })}; invoke(t166080, NM(270), SITE(111536), t166081, uint32_t(1)); }); })}; invoke(t166078, NM(513), SITE(111537), t166079, uint32_t(2)); }); });
Value q2_75626 = ({ const Value t166083 = T5_75617; ({ const Value t166084[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t166083, NM(270), SITE(111538), t166084, uint32_t(1)); }); });
if (ride6_75622) {
{
(void)({ const Value t166085 = P15_75624; ({ const Value t166086[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_75626, Value(Jmax(1.2, (0.2 * num(m3_75618))))}; invoke(t166085, NM(276), SITE(111539), t166086, uint32_t(3)); }); });
(void)({ const Value t166087 = P15_75624; ({ const Value t166088[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t166089 = T5_75617; ({ const Value t166090[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t166089, NM(270), SITE(111540), t166090, uint32_t(1)); }); }), Value(false)}; invoke(t166087, NM(262), SITE(111541), t166088, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t166091 = P15_75624; ({ const Value t166092[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_75626, Value(Jmax(1.4, (0.3 * num(m3_75618))))}; invoke(t166091, NM(276), SITE(111542), t166092, uint32_t(3)); }); });
(void)({ const Value t166093 = P15_75624; ({ const Value t166094[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t166095 = T5_75617; ({ const Value t166096[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t166095, NM(270), SITE(111543), t166096, uint32_t(1)); }); }), Value(false)}; invoke(t166093, NM(262), SITE(111544), t166094, uint32_t(5)); }); });
}
}
(void)({ const Value t166097 = a2_75625; set(get(K_75615, NM(160), SITE(111545)), NM(30), t166097, SITE(111546)); t166097; });
}
} }
return undefined;
}
// cococlimb 82322
Value w12307(const Call& c) { Globals& G = *now_; (void)c;     Value K_76184 = c[0]; Value q2_76185 = c[1]; Value T5_76186 = c[2]; 
Value f3_76187 = get(T5_76186, NM(182), SITE(112617)); double H6_76188 = 11.0; Value P15_76189 = ({ const Value t167862[] = {K_76184, get(T5_76186, NM(7), SITE(112618)), get(T5_76186, NM(8), SITE(112619)), get(T5_76186, NM(265), SITE(112620)), get(T5_76186, NM(269), SITE(112621))}; call(G.pen5_2513, undefined, t167862, uint32_t(5)); }); const Value t167863 = K_76184; needObject(t167863); Value c2_76190 = get(t167863, NM(160), SITE(112622)); Value g_76191 = element(get(get(K_76184, NM(304), SITE(112623)), NM(3108), SITE(112624)), 2.0); double u_76192 = (0.46 + (0.38 * std::sin(({ double t167866 = (num(get(K_76184, NM(154), SITE(112625))) * 0.08); (t167866 + (6.0 * num(({ const Value t167864 = T5_76186; ({ const Value t167865[] = {Value(1.0)}; invoke(t167864, NM(158), SITE(112626), t167865, uint32_t(1)); }); })))); })))); double y_76193 = ((H6_76188 * 0.8) * u_76192); double s2_76194 = (0.1 * std::sin((num(get(K_76184, NM(154), SITE(112627))) * 1.5))); Value tr_76195 = ({ const Value t167867 = get(g_76191, NM(230), SITE(112628)); truthy(t167867) ? t167867 : null; }); double X_76196 = (truthy(tr_76195) ? (num(({ const Value t167868[] = {Value((num(({ Value t167871 = element(element(tr_76195, 0.0), 0.0); add(t167871, element(({ const Value t167869 = tr_76195; ({ const Value t167870[] = {Value((-1.0))}; invoke(t167869, NM(54), SITE(112629), t167870, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t167872 = element(element(tr_76195, double(i32((num(lengthOf(tr_76195, SITE(112630))) / 2.0)) | i32(0.0))), 0.0); add(t167872, element(element(tr_76195, (double(i32((num(lengthOf(tr_76195, SITE(112631))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_76192)}; call(G.mix3_257, undefined, t167868, uint32_t(3)); })) * H6_76188) : 0.0);
(void)({ const Value t167873 = c2_76190; invoke(t167873, NM(180), SITE(112632), nullptr, uint32_t(0)); });
(void)({ const Value t167874 = K_76184; ({ const Value t167875[] = {c2_76190, g_76191, get(T5_76186, NM(7), SITE(112633)), get(T5_76186, NM(8), SITE(112634)), Value((H6_76188 * num(get(T5_76186, NM(265), SITE(112635)))))}; invoke(t167874, NM(307), SITE(112636), t167875, uint32_t(5)); }); });
(void)({ const Value t167877 = ({ const Value t167876[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_76187, undefined, t167876, uint32_t(1)); }); set(c2_76190, NM(27), t167877, SITE(112637)); t167877; });
(void)({ const Value t167878 = c2_76190; invoke(t167878, NM(182), SITE(112638), nullptr, uint32_t(0)); });
(void)({ const Value t167881 = ({ const Value t167879 = K_76184; ({ const Value t167880[] = {get(K_76184, NM(49), SITE(112639)), Value(0.5)}; invoke(t167879, NM(263), SITE(112640), t167880, uint32_t(2)); }); }); set(c2_76190, NM(179), t167881, SITE(112641)); t167881; });
(void)({ const Value t167882 = c2_76190; invoke(t167882, NM(184), SITE(112642), nullptr, uint32_t(0)); });
if (truthy(tr_76195)) {
{
(void)({ const Value t167883 = c2_76190; invoke(t167883, NM(180), SITE(112643), nullptr, uint32_t(0)); });
(void)({ const Value t167884 = K_76184; ({ const Value t167885[] = {c2_76190, tr_76195, get(T5_76186, NM(7), SITE(112644)), get(T5_76186, NM(8), SITE(112645)), Value((H6_76188 * num(get(T5_76186, NM(265), SITE(112646)))))}; invoke(t167884, NM(307), SITE(112647), t167885, uint32_t(5)); }); });
(void)({ const Value t167887 = ({ const Value t167886[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_76187, undefined, t167886, uint32_t(1)); }); set(c2_76190, NM(27), t167887, SITE(112648)); t167887; });
(void)({ const Value t167888 = c2_76190; invoke(t167888, NM(182), SITE(112649), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t167889 = P15_76189; ({ const Value t167890[] = {listed({listed({listed({Value((X_76196 + 0.2)), Value((y_76193 + 0.8))}), listed({Value((X_76196 + 0.44)), Value(((y_76193 + 0.4) + s2_76194))}), listed({Value((X_76196 + 0.16)), Value((y_76193 + s2_76194))})}), listed({listed({Value((X_76196 + 0.3)), Value((y_76193 + 1.3))}), listed({Value((X_76196 + 0.1)), Value(((y_76193 + 1.6) + s2_76194))})})}), ({ const Value t167891[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_76187, undefined, t167891, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_76186, NM(265), SITE(112650))))))}; invoke(t167889, NM(276), SITE(112651), t167890, uint32_t(3)); }); });
(void)({ const Value t167892 = P15_76189; ({ const Value t167893[] = {listed({listed({Value((X_76196 + 0.16)), Value((y_76193 + 0.8))}), listed({Value((X_76196 + 0.2)), Value((y_76193 + 1.4))}), listed({Value((X_76196 + 0.46)), Value((y_76193 + 1.4))}), listed({Value((X_76196 + 0.42)), Value((y_76193 + 0.8))})}), ({ const Value t167894[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_76187, undefined, t167894, uint32_t(1)); })}; invoke(t167892, NM(275), SITE(112652), t167893, uint32_t(2)); }); });
(void)({ const Value t167895 = P15_76189; ({ const Value t167896[] = {Value((X_76196 + 0.3)), Value((y_76193 + 1.56)), Value(0.12), ({ const Value t167897[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_76187, undefined, t167897, uint32_t(1)); })}; invoke(t167895, NM(262), SITE(112653), t167896, uint32_t(4)); }); });
{ double e_76197 = 0.0;
for (; (e_76197 < 4.0); (e_76197 = (e_76197 + 1.0))) {
(void)({ const Value t167899 = P15_76189; ({ const Value t167900[] = {Value((1.6 + (e_76197 * 0.36))), Value(0.17), Value(0.17), ({ const Value t167901[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_76187, undefined, t167901, uint32_t(1)); })}; invoke(t167899, NM(262), SITE(112654), t167900, uint32_t(4)); }); });
} }
(void)({ const Value t167902 = K_76184; ({ const Value t167903[] = {add(get(q2_76185, NM(78), SITE(112655)), Value(3.6)), get(q2_76185, NM(139), SITE(112656)), ({ Obj* t167904 = object(2); copyInto(t167904, ({ const Value t167905 = K_76184; ({ const Value t167906[] = {get(q2_76185, NM(141), SITE(112657))}; invoke(t167905, NM(379), SITE(112658), t167906, uint32_t(1)); }); })); t167904->put(NM(145), Value((-1.0))); Value{t167904}; })}; invoke(t167902, NM(157), SITE(112659), t167903, uint32_t(3)); }); });
return undefined;
}
// eve 82405
Value w12324(const Call& c) { (void)c;     Value e_76262 = c[0]; 
return Value((less(get(e_76262, NM(224), SITE(112729)), Value(0.35), 1) && less(get(get(e_76262, NM(151), SITE(112730)), NM(134), SITE(112731)), Value(0.2), 0)));
}
// function 83839
Value w12403(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76471 = c.fn->held_()[0];  Value __76477 = c[0]; Value e_76478 = c[1]; 
return listed({listed({Value((0.95 + (num(e_76478) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_76478) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t168404[] = {get(S37_76471, NM(141), SITE(112887)), e_76478}; call(G.hash_260, undefined, t168404, uint32_t(2)); })))))})});
}
// small6 85085
Value w12511(const Call& c) { Globals& G = *now_; (void)c;     Value K_76810 = c[0]; Value T5_76811 = c[1]; 
(void)({ const double t169111 = 0.9; set(get(K_76810, NM(160), SITE(113286)), NM(183), Value(t169111), SITE(113287)); t169111; });
return ({ const Value t169112[] = {K_76810, get(T5_76811, NM(7), SITE(113288)), get(T5_76811, NM(8), SITE(113289)), get(T5_76811, NM(265), SITE(113290)), get(T5_76811, NM(269), SITE(113291))}; call(G.pen5_2513, undefined, t169112, uint32_t(5)); });
}
// man4 86815
Value f12652(double a2_77837, double b_77838, Value col_77839, Value P15_77834, Value f3_77835, double m3_77833) { 
(void)({ const Value t172129 = P15_77834; ({ const Value t172130[] = {listed({listed({listed({Value(a2_77837), Value(b_77838)}), listed({Value(a2_77837), Value((b_77838 + 0.8))})})}), ({ const Value t172131[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_77835, undefined, t172131, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_77833)))}; invoke(t172129, NM(276), SITE(115087), t172130, uint32_t(3)); }); });
(void)({ const Value t172132 = P15_77834; ({ const Value t172133[] = {listed({listed({listed({Value(a2_77837), Value((b_77838 + 0.8))}), listed({Value((a2_77837 + 0.05)), Value((b_77838 + 1.4))})})}), ({ const Value t172134[] = {col_77839}; call(f3_77835, undefined, t172134, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_77833)))}; invoke(t172132, NM(276), SITE(115088), t172133, uint32_t(3)); }); });
(void)({ const Value t172135 = P15_77834; ({ const Value t172136[] = {Value((a2_77837 + 0.06)), Value((b_77838 + 1.62)), Value(0.15), ({ const Value t172137[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_77835, undefined, t172137, uint32_t(1)); }), Value(false)}; invoke(t172135, NM(262), SITE(115089), t172136, uint32_t(5)); }); });
(void)({ const Value t172138 = P15_77834; ({ const Value t172139[] = {Value((a2_77837 - 0.16)), Value((b_77838 + 1.7)), Value(0.5), Value(0.08), ({ const Value t172140[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_77835, undefined, t172140, uint32_t(1)); }), Value(false)}; invoke(t172138, NM(113), SITE(115090), t172139, uint32_t(6)); }); });
return undefined;
}
// boatforsale 86837
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value K_77850 = c[0]; Value q2_77851 = c[1]; Value T5_77852 = c[2]; 
Value P15_77853 = ({ const Value t172169[] = {K_77850, T5_77852}; call(G.small6_2759, undefined, t172169, uint32_t(2)); }); Value f3_77854 = get(T5_77852, NM(182), SITE(115112));
Value steel_77855 = ({ const Value t172170[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_77854, undefined, t172170, uint32_t(1)); });
(void)({ const Value t172171 = P15_77853; ({ const Value t172172[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_77855}; invoke(t172171, NM(113), SITE(115113), t172172, uint32_t(5)); }); });
(void)({ const Value t172173 = P15_77853; ({ const Value t172174[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_77855, Value(Jmax(1.4, (0.07 * num(get(P15_77853, NM(265), SITE(115114))))))}; invoke(t172173, NM(276), SITE(115115), t172174, uint32_t(3)); }); });
(void)({ const Value t172175[] = {K_77850, ({ const Value t172176[] = {K_77850, ({ const Value t172177 = P15_77853; ({ const Value t172178[] = {Value(0.0)}; invoke(t172177, NM(114), SITE(115116), t172178, uint32_t(1)); }); }), ({ const Value t172179 = P15_77853; ({ const Value t172180[] = {Value(0.62)}; invoke(t172179, NM(271), SITE(115117), t172180, uint32_t(1)); }); }), get(P15_77853, NM(265), SITE(115118)), get(P15_77853, NM(269), SITE(115119))}; call(G.pen5_2513, undefined, t172176, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t172181[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_77854, undefined, t172181, uint32_t(1)); }), made(SHAPE(517), {Value(0.9)})}; call(G.boat2_2745, undefined, t172175, uint32_t(6)); });
(void)({ const Value t172182 = P15_77853; ({ const Value t172183[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t172184[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_77854, undefined, t172184, uint32_t(1)); })}; invoke(t172182, NM(262), SITE(115120), t172183, uint32_t(4)); }); });
(void)({ const Value t172185 = P15_77853; ({ const Value t172186[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t172187[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_77854, undefined, t172187, uint32_t(1)); })}; invoke(t172185, NM(262), SITE(115121), t172186, uint32_t(4)); }); });
(void)({ const Value t172188 = P15_77853; ({ const Value t172189[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_77855}; invoke(t172188, NM(275), SITE(115122), t172189, uint32_t(2)); }); });
(void)({ const Value t172190 = P15_77853; ({ const Value t172191[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t172192[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_77854, undefined, t172192, uint32_t(1)); })}; invoke(t172190, NM(275), SITE(115123), t172191, uint32_t(2)); }); });
(void)({ const Value t172193 = P15_77853; ({ const Value t172194[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t172195[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_77854, undefined, t172195, uint32_t(1)); })}; invoke(t172193, NM(113), SITE(115124), t172194, uint32_t(5)); }); });
(void)({ const Value t172196 = P15_77853; ({ const Value t172197[] = {TX(8486), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t172198 = K_77850; ({ const Value t172199[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t172198, NM(263), SITE(115125), t172199, uint32_t(1)); }); })}; invoke(t172196, NM(39), SITE(115126), t172197, uint32_t(5)); }); });
return undefined;
}
// function 86903
Value w12663(const Call& c) { (void)c;   const Value T5_77896 = c.fn->held_()[0];  Value q22_77904 = c[0]; 
return ({ const Value t172346 = T5_77896; ({ const Value t172347[] = {q22_77904}; invoke(t172346, NM(182), SITE(115228), t172347, uint32_t(1)); }); });
}
// afloat3 89286
Value w12846(const Call& c) { Globals& G = *now_; (void)c;     Value K_79091 = c[0]; Value T5_79092 = c[1]; Value X_79093 = c[2]; Value z_79094 = c[3]; Value t175997 = c[4]; if (t175997.undef()) t175997 = Value(1.0); Value dir_79095 = t175997; 
(void)({ const double t175998 = 0.9; set(get(K_79091, NM(160), SITE(117264)), NM(183), Value(t175998), SITE(117265)); t175998; });
return ({ const Value t175999[] = {K_79091, ({ const Value t176000 = K_79091; ({ const Value t176001[] = {X_79093, z_79094}; invoke(t176000, NM(323), SITE(117266), t176001, uint32_t(2)); }); }), ({ const Value t176002 = K_79091; ({ const Value t176003[] = {({ const Value t176004[] = {K_79091, X_79093}; call(G.levOf_2851, undefined, t176004, uint32_t(2)); }), z_79094}; invoke(t176002, NM(324), SITE(117267), t176003, uint32_t(2)); }); }), Value(({ Value t176005 = get(K_79091, NM(202), SITE(117268)); (num(t176005) / num(add(z_79094, get(K_79091, NM(314), SITE(117269))))); })), get(T5_79092, NM(269), SITE(117270)), dir_79095}; call(G.pen5_2513, undefined, t175999, uint32_t(6)); });
}
// function 89851
Value w12906(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79414 = c.fn->held_()[0]; const Value sd_79415 = c.fn->held_()[1];  Value b_79417 = c[0]; Value X02_79418 = c[1]; 
if (truthy(({ const Value t176844 = ({ const Value t176842 = ({ const Value t176840 = ({ const Value t176838[] = {K_79414, add(X02_79418, Value(72.0))}; call(G.isCity_2881, undefined, t176838, uint32_t(2)); }); !truthy(t176840) ? t176840 : ({ const Value t176839[] = {K_79414, add(X02_79418, Value(72.0)), Value(150.0)}; call(G.inTown_2880, undefined, t176839, uint32_t(3)); }); }); !truthy(t176842) ? t176842 : Value(equal(({ const Value t176841[] = {sd_79415, b_79417}; call(G.kindOf5_2879, undefined, t176841, uint32_t(2)); }), TX(8557))); }); !truthy(t176844) ? t176844 : ({ const Value t176843[] = {K_79414, add(X02_79418, Value(72.0)), Value(40.0)}; call(G.free_2883, undefined, t176843, uint32_t(3)); }); }))) {
(void)f3139(K_79414, b_79417);
}
return undefined;
}
// constructor 91326
Value w13027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79744 = c[0]; Value n3_79745 = c[1]; Value px3_79746 = c[2]; 
(void)({ const Value t177359 = c2_79744; set(self, NM(160), t177359, SITE(118133)); t177359; });
(void)({ const Value t177360 = n3_79745; set(self, NM(146), t177360, SITE(118134)); t177360; });
(void)({ const Value t177361 = px3_79746; set(self, NM(1881), t177361, SITE(118135)); t177361; });
(void)({ const Value t177362 = TX(91); set(c2_79744, NM(177), t177362, SITE(118136)); t177362; });
(void)({ const double t177363 = (0.8 * num(px3_79746)); set(c2_79744, NM(183), Value(t177363), SITE(118137)); t177363; });
return self;
}
// r 91565
Value f13053(double i_79881, Value sd_79878) { Globals& G = *now_; 
return ({ const Value t177612[] = {sd_79878, Value(3.0), Value(i_79881)}; call(G.hash_260, undefined, t177612, uint32_t(3)); });
}
// frisbee 92330
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80380 = c[0]; 
if ((!truthy(get(E2_80380, NM(293), SITE(118787))) || less(get(E2_80380, NM(1067), SITE(118788)), Value(0.3), 0))) {
return undefined;
}
double T5_80381 = 3.4; Value b_80382 = ({ const Value t178735[] = {({ Value t178738 = get(E2_80380, NM(153), SITE(118789)); add(t178738, Value((4.0 * num(({ const Value t178736 = E2_80380; ({ const Value t178737[] = {Value(5.0)}; invoke(t178736, NM(158), SITE(118790), t178737, uint32_t(1)); }); }))))); }), Value(T5_80381)}; call(G.flight2_3004, undefined, t178735, uint32_t(2)); }); double l_80383 = double(i32(num(get(b_80382, NM(146), SITE(118791)))) & i32(1.0)); Value u_80384 = (truthy(l_80383) ? Value((1.0 - num(get(b_80382, NM(569), SITE(118792))))) : get(b_80382, NM(569), SITE(118793)));
(void)({ const Value t178739 = E2_80380; ({ const Value t178740[] = {Value(1.0), Value((-4.0)), made(SHAPE(1903), {(truthy(l_80383) ? TX(361) : TX(1267)), Value(1.0), Value(0.0)})}; invoke(t178739, NM(696), SITE(118794), t178740, uint32_t(3)); }); });
(void)({ const Value t178741 = E2_80380; ({ const Value t178742[] = {Value(2.0), Value(4.0), made(SHAPE(1903), {(truthy(l_80383) ? TX(1267) : TX(361)), Value((-1.0)), Value(0.0)})}; invoke(t178741, NM(696), SITE(118795), t178742, uint32_t(3)); }); });
Value x_80385 = ({ const Value t178743 = get(E2_80380, NM(794), SITE(118796)); ({ const Value t178744[] = {({ const Value t178745[] = {Value((-3.6)), Value(3.6), u_80384}; call(G.mix3_257, undefined, t178745, uint32_t(3)); })}; invoke(t178743, NM(114), SITE(118797), t178744, uint32_t(1)); }); }); Value y_80386 = ({ const Value t178746 = get(E2_80380, NM(794), SITE(118798)); ({ const Value t178747[] = {Value((1.3 + (num(get(b_80382, NM(203), SITE(118799))) * 0.34)))}; invoke(t178746, NM(271), SITE(118800), t178747, uint32_t(1)); }); }); Value c2_80387 = get(get(E2_80380, NM(1130), SITE(118801)), NM(160), SITE(118802));
(void)({ const Value t178748 = c2_80387; invoke(t178748, NM(180), SITE(118803), nullptr, uint32_t(0)); });
(void)({ const Value t178749 = c2_80387; ({ const Value t178750[] = {x_80385, y_80386, Value((0.2 * num(get(E2_80380, NM(265), SITE(118804))))), Value((0.06 * num(get(E2_80380, NM(265), SITE(118805))))), Value(0.12), Value(0.0), Value(G.TAU47_2980)}; invoke(t178749, NM(181), SITE(118806), t178750, uint32_t(7)); }); });
(void)({ const Value t178753 = ({ const Value t178751 = E2_80380; ({ const Value t178752[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t178751, NM(194), SITE(118807), t178752, uint32_t(1)); }); }); set(c2_80387, NM(27), t178753, SITE(118808)); t178753; });
(void)({ const Value t178754 = c2_80387; invoke(t178754, NM(182), SITE(118809), nullptr, uint32_t(0)); });
return undefined;
}
// onto3 95432
Value w13297(const Call& c) { (void)c;     Value B13_80867 = c[0]; Value f3_80868 = c[1]; 
const Value t179734 = B13_80867; needObject(t179734); Value c2_80869 = get(t179734, NM(160), SITE(119415));
(void)({ const Value t179735 = c2_80869; invoke(t179735, NM(35), SITE(119416), nullptr, uint32_t(0)); });
(void)({ const Value t179736 = c2_80869; ({ const Value t179737[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t179736, NM(176), SITE(119417), t179737, uint32_t(2)); }); });
{ Finally fin_179738([&] {
(void)({ const Value t179739 = c2_80869; invoke(t179739, NM(40), SITE(119418), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t179740[] = {c2_80869}; call(f3_80868, undefined, t179740, uint32_t(1)); });
}
}
return undefined;
}
// bright2 95930
Value w13334(const Call& c) { (void)c;     Value L3_81109 = c[0]; Value k_81110 = c[1]; 
return (less(get(L3_81109, NM(224), SITE(119885)), k_81110, 3) ? L3_81109 : ({ const Value t180471 = global(NM(51), SITE(119883)); ({ const Value t180472[] = {L3_81109, made(SHAPE(1946), {made(SHAPE(1947), {k_81110})})}; invoke(t180471, NM(1525), SITE(119884), t180472, uint32_t(2)); }); }));
}
// H6 96111
double f13347(Value u_81223) { 
return (5.1 + (0.7 * num(u_81223)));
}
Value w13347(const Call& c) { (void)c;  return Value(f13347(c[0])); }
// function 98119
Value w13543(const Call& c) { (void)c;   const Value k_82264 = c.fn->held_()[0]; const Value RG_82255 = c.fn->held_()[1];  Value e_82265 = c[0]; 
return ({ const bool t183110 = equal(element(e_82265, 0.0), k_82264); !t183110 ? Value(t183110) : ({ Value t183108; t183108 = ({ const Value t183109 = element(RG_82255, k_82264); if (t183109.none()) goto L183107; get(t183109, NM(3147), SITE(121308)); }); L183107: t183108; }); });
}
// function 99217
Value w13581(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82456 = c.fn->held_()[0]; const Value P15_82457 = c.fn->held_()[1]; const Value G17_82460 = c.fn->held_()[2]; const double w_82466 = num(c.fn->held_()[3]); const double n3_82463 = num(c.fn->held_()[4]); const Value X_82461 = c.fn->held_()[5];   
return ({ const Value t183395[] = {K_82456, P15_82457, Value((num(G17_82460) * w_82466)), Value((num(G17_82460) * (1.0 - w_82466))), Value((n3_82463 + 2.0)), X_82461, f13579(2.0, n3_82463)}; call(G.pencil_3320, undefined, t183395, uint32_t(7)); });
}
// suburb 99249
Value w13591(const Call& c) { Globals& G = *now_; (void)c;     Value K_82490 = c[0]; Value P15_82491 = c[1]; Value r_82492 = c[2]; Value i_82493 = c[3]; Value G17_82494 = c[4]; Value X_82495 = c[5]; 
Value u_82496 = ({ const Value t183424[] = {Value(1.0)}; call(r_82492, undefined, t183424, uint32_t(1)); }); double n3_82497 = ((std::fabs(num(i_82493)) * 4.0) + 7.0);
if (less(u_82496, Value(0.14), 0)) {
(void)({ const Value t183425[] = {K_82490, P15_82491, Value(0.5), Value((num(G17_82494) - 2.0)), Value(n3_82497), X_82495, Value((3.0 + double(i32((num(({ const Value t183426[] = {Value(2.0)}; call(r_82492, undefined, t183426, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3321, undefined, t183425, uint32_t(7)); });
} else {
if (less(u_82496, Value(0.24), 0)) {
{
(void)f3638(K_82490, P15_82491, 0.4, (num(G17_82494) - 0.8), n3_82497, X_82495);
}
} else {
if (less(u_82496, Value(0.3), 0)) {
{
(void)({ const Value t183427[] = {K_82490, P15_82491, Value(0.0), Value((num(G17_82494) * 0.6)), Value(n3_82497), X_82495}; call(G.oldshop_3323, undefined, t183427, uint32_t(6)); });
(void)f3600(K_82490, P15_82491, Value((num(G17_82494) * 0.68)), Value(n3_82497), MISSING);
}
} else {
{
(void)({ const Value t183428[] = {K_82490, P15_82491, Value(0.4), Value((num(G17_82494) - 0.8)), Value(n3_82497), X_82495}; call(G.villa_3328, undefined, t183428, uint32_t(6)); });
}
}
}
}
return undefined;
}
// shinkansen 100829
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value K_82761 = c[0]; Value i_82762 = c[1]; Value T5_82763 = c[2]; 
Value w_82764 = ({ const Value t183933 = G.SLOPES_3366; ({ const Value t183934[] = {get(K_82761, NM(150), SITE(121708))}; invoke(t183933, NM(197), SITE(121709), t183934, uint32_t(1)); }); });
if (!truthy(w_82764)) {
(void)({ const Value t183935 = G.SLOPES_3366; ({ const Value t183936[] = {get(K_82761, NM(150), SITE(121710)), (w_82764 = construct(global(NM(423), SITE(121711)), nullptr, uint32_t(0)))}; invoke(t183935, NM(200), SITE(121712), t183936, uint32_t(2)); }); });
}
Box* l_82765 = box(({ const Value t183937 = w_82764; ({ const Value t183938[] = {get(i_82762, NM(78), SITE(121713))}; invoke(t183937, NM(197), SITE(121714), t183938, uint32_t(1)); }); }));
if (!truthy(l_82765->v)) {
{
Value g_82768 = Value(array());
{ double e_82770 = (-15.0);
for (; (e_82770 <= 15.0); (e_82770 = (e_82770 + 1.0))) {
(void)({ const Value t183940 = g_82768; ({ const Value t183941[] = {Value(({ Value t183947 = ({ const Value t183942 = get(K_82761, NM(79), SITE(121715)); ({ const Value t183943[] = {({ Value t183944 = get(i_82762, NM(78), SITE(121716)); add(t183944, Value((e_82770 * 100.0))); }), get(i_82762, NM(139), SITE(121717))}; invoke(t183942, NM(54), SITE(121718), t183943, uint32_t(2)); }); }); (num(t183947) - num(({ const Value t183945 = get(K_82761, NM(79), SITE(121719)); ({ const Value t183946[] = {get(i_82762, NM(78), SITE(121720)), get(i_82762, NM(139), SITE(121721))}; invoke(t183945, NM(54), SITE(121722), t183946, uint32_t(2)); }); }))); }))}; invoke(t183940, NM(2), SITE(121723), t183941, uint32_t(1)); }); });
} }
Value k_82769 = ({ const Value t183948[] = {Value((({ Value t183949 = element(g_82768, 30.0); (num(t183949) - num(element(g_82768, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_256, undefined, t183948, uint32_t(3)); });
(void)({ const Value t183950 = w_82764; ({ const Value t183951[] = {get(i_82762, NM(78), SITE(121724)), (l_82765->v = made(SHAPE(1969), {g_82768, k_82769, ({ const Value t183952 = global(NM(14), SITE(121725)); ({ Arr* t183953 = array(2); t183953->push(Value(0.0)); spread(t183953, ({ const Value t183954 = g_82768; ({ const Value t183955[] = {Value(function(w13634, "", 2, {k_82769}, 2))}; invoke(t183954, NM(16), SITE(121726), t183955, uint32_t(1)); }); })); const Value t183953r = invoke(t183952, NM(251), SITE(121727), t183953->a, uint32_t(t183953->n)); keep(t183953); t183953r; }); })}))}; invoke(t183950, NM(200), SITE(121728), t183951, uint32_t(2)); }); });
}
}
Value low9_82766 = Value(function(w13635, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_82765), 0)}, 2)); Value c0_82767 = get(K_82761, NM(160), SITE(121729));
(void)({ const Value t183956 = c0_82767; invoke(t183956, NM(35), SITE(121730), nullptr, uint32_t(0)); });
(void)({ const Value t183957 = c0_82767; ({ const Value t183958[] = {Value(1.0), Value((-num(get(l_82765->v, NM(164), SITE(121731))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t183961 = ({ Value t183959 = get(l_82765->v, NM(164), SITE(121732)); (num(t183959) * num(get(T5_82763, NM(114), SITE(121733)))); }); (t183961 - ({ Value t183960 = get(l_82765->v, NM(664), SITE(121734)); (num(t183960) * num(get(T5_82763, NM(265), SITE(121735)))); })); }))}; invoke(t183957, NM(1536), SITE(121736), t183958, uint32_t(6)); }); });
(void)({ const Value t183962[] = {K_82761, i_82762, T5_82763, low9_82766}; call(G.line3_3367, undefined, t183962, uint32_t(4)); });
(void)({ const Value t183963 = c0_82767; invoke(t183963, NM(40), SITE(121737), nullptr, uint32_t(0)); });
return undefined;
}
// function 101376
Value w13683(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_83163 = c.fn->held_()[0]; const double R5_83164 = num(c.fn->held_()[1]);  Value __83165 = c[0]; Value e_83166 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_83163, Value(((num(e_83166) * G.TAU53_3221) / 10.0))))) * R5_83164) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_83163, Value(((num(e_83166) * G.TAU53_3221) / 10.0))))) * R5_83164) * 1.08)))})});
}
// function 101880
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value v_83459 = c[0]; 
return ({ const Value t185979 = ({ const Value t185977 = Value(Jround(num(({ const Value t185976[] = {v_83459, Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t185976, uint32_t(3)); })))); ({ const Value t185978[] = {Value(16.0)}; invoke(t185977, NM(1128), SITE(122789), t185978, uint32_t(1)); }); }); ({ const Value t185980[] = {Value(2.0), TX(10)}; invoke(t185979, NM(1129), SITE(122790), t185980, uint32_t(2)); }); });
}
// ricework 102157
Value w13763(const Call& c) { Globals& G = *now_; (void)c;     Value K_83656 = c[0]; Value q2_83657 = c[1]; Value T5_83658 = c[2]; 
const Value t186546 = listOf(({ const Value t186544[] = {({ const Value t186545[] = {K_83656}; call(G.dayOf2_3230, undefined, t186545, uint32_t(1)); })}; call(G.crop2_3236, undefined, t186544, uint32_t(1)); })); Value k_83659 = element(t186546, 0.0); double dir_83660 = (less(({ const Value t186547 = T5_83658; ({ const Value t186548[] = {Value(1.0)}; invoke(t186547, NM(158), SITE(123093), t186548, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186552 = listOf(({ const Value t186549[] = {get(K_83656, NM(154), SITE(123094)), Value(0.8), Value(44.0), Value((num(({ const Value t186550 = T5_83658; ({ const Value t186551[] = {Value(2.0)}; invoke(t186550, NM(158), SITE(123095), t186551, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3293, undefined, t186549, uint32_t(5)); })); Value u_83661 = element(t186552, 0.0); Value a2_83662 = element(t186552, 1.0); Value X_83663 = ({ Value t186553 = get(q2_83657, NM(78), SITE(123096)); add(t186553, Value((dir_83660 * num(u_83661)))); }); Value P15_83664 = ({ const Value t186554[] = {K_83656, ({ const Value t186555 = K_83656; ({ const Value t186556[] = {X_83663, get(q2_83657, NM(139), SITE(123097))}; invoke(t186555, NM(323), SITE(123098), t186556, uint32_t(2)); }); }), add(({ const Value t186557 = K_83656; ({ const Value t186558[] = {({ const Value t186559 = get(K_83656, NM(79), SITE(123099)); ({ const Value t186560[] = {X_83663, get(q2_83657, NM(139), SITE(123100))}; invoke(t186559, NM(54), SITE(123101), t186560, uint32_t(2)); }); }), get(q2_83657, NM(139), SITE(123102))}; invoke(t186557, NM(324), SITE(123103), t186558, uint32_t(2)); }); }), Value(1.0)), get(T5_83658, NM(265), SITE(123104)), get(T5_83658, NM(269), SITE(123105)), Value(dir_83660)}; call(G.pen6_3233, undefined, t186554, uint32_t(6)); }); Value f3_83665 = ({ const Value t186561[] = {K_83656}; call(G.near6_2510, undefined, t186561, uint32_t(1)); }); Value g_83666 = get(get(K_83656, NM(160), SITE(123106)), NM(30), SITE(123107));
(void)({ const double t186562 = 0.9; set(get(K_83656, NM(160), SITE(123108)), NM(183), Value(t186562), SITE(123109)); t186562; });
if ((equal(k_83659, TX(44)) || (equal(k_83659, TX(2065)) && less(({ const Value t186563[] = {K_83656}; call(G.dayOf2_3230, undefined, t186563, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_83667 = 0.0;
for (; (j_83667 < 2.0); (j_83667 = (j_83667 + 1.0))) {
(void)({ const Value t186565 = K_83656; ({ const Value t186566[] = {({ Value t186567 = get(q2_83657, NM(78), SITE(123110)); add(t186567, Value((j_83667 * 3.0))); }), get(q2_83657, NM(139), SITE(123111)), ({ Obj* t186568 = object(7); copyInto(t186568, ({ const Value t186569 = K_83656; ({ const Value t186570[] = {({ Value t186571 = get(q2_83657, NM(141), SITE(123112)); add(t186571, Value(j_83667)); })}; invoke(t186569, NM(379), SITE(123113), t186570, uint32_t(1)); }); })); t186568->put(NM(104), Value(2.0)); t186568->put(NM(105), TX(8821)); t186568->put(NM(144), TX(951)); t186568->put(NM(154), Value(({ double t186572 = (num(get(K_83656, NM(154), SITE(123114))) * 0.3); (t186572 + j_83667); }))); t186568->put(NM(145), Value((truthy(j_83667) ? 1.0 : (-1.0)))); t186568->put(NM(98), TX(8822)); Value{t186568}; })}; invoke(t186565, NM(157), SITE(123115), t186566, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t186574 = get(K_83656, NM(160), SITE(123116)); ({ const double t186573 = (num(g_83666) * num(a2_83662)); set(t186574, NM(30), Value(t186573), SITE(123117)); t186573; }); });
if ((equal(k_83659, TX(66)) || equal(k_83659, TX(37)))) {
{
(void)({ const Value t186575 = P15_83664; ({ const Value t186576[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t186577[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_83665, undefined, t186577, uint32_t(1)); })}; invoke(t186575, NM(113), SITE(123118), t186576, uint32_t(5)); }); });
(void)({ const Value t186578 = P15_83664; ({ const Value t186579[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t186580[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_83665, undefined, t186580, uint32_t(1)); }), Value(1.4)}; invoke(t186578, NM(276), SITE(123119), t186579, uint32_t(3)); }); });
(void)({ const Value t186581 = P15_83664; ({ const Value t186582[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t186583[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83665, undefined, t186583, uint32_t(1)); })}; invoke(t186581, NM(262), SITE(123120), t186582, uint32_t(4)); }); });
(void)({ const Value t186584 = P15_83664; ({ const Value t186585[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t186586[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_83665, undefined, t186586, uint32_t(1)); })}; invoke(t186584, NM(262), SITE(123121), t186585, uint32_t(4)); }); });
(void)({ const Value t186587 = P15_83664; ({ const Value t186588[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t186589[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_83665, undefined, t186589, uint32_t(1)); })}; invoke(t186587, NM(275), SITE(123122), t186588, uint32_t(2)); }); });
(void)({ const Value t186590 = get(K_83656, NM(160), SITE(123123)); invoke(t186590, NM(35), SITE(123124), nullptr, uint32_t(0)); });
(void)({ const Value t186591 = get(K_83656, NM(160), SITE(123125)); ({ const Value t186592[] = {Value(0.0), Value(((-0.5) * num(get(T5_83658, NM(265), SITE(123126)))))}; invoke(t186591, NM(201), SITE(123127), t186592, uint32_t(2)); }); });
(void)({ const Value t186593 = K_83656; ({ const Value t186594[] = {X_83663, get(q2_83657, NM(139), SITE(123128)), ({ Obj* t186595 = object(5); copyInto(t186595, ({ const Value t186596 = K_83656; ({ const Value t186597[] = {get(q2_83657, NM(141), SITE(123129))}; invoke(t186596, NM(379), SITE(123130), t186597, uint32_t(1)); }); })); t186595->put(NM(104), Value(2.0)); t186595->put(NM(105), TX(8821)); t186595->put(NM(144), TX(1197)); t186595->put(NM(145), Value(dir_83660)); Value{t186595}; })}; invoke(t186593, NM(157), SITE(123131), t186594, uint32_t(3)); }); });
(void)({ const Value t186598 = get(K_83656, NM(160), SITE(123132)); invoke(t186598, NM(40), SITE(123133), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t186599 = P15_83664; ({ const Value t186600[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t186601[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_83665, undefined, t186601, uint32_t(1)); })}; invoke(t186599, NM(113), SITE(123134), t186600, uint32_t(5)); }); });
(void)({ const Value t186602 = P15_83664; ({ const Value t186603[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t186604[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_83665, undefined, t186604, uint32_t(1)); })}; invoke(t186602, NM(113), SITE(123135), t186603, uint32_t(5)); }); });
(void)({ const Value t186605 = P15_83664; ({ const Value t186606[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t186607[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_83665, undefined, t186607, uint32_t(1)); })}; invoke(t186605, NM(113), SITE(123136), t186606, uint32_t(5)); }); });
(void)({ const Value t186608 = P15_83664; ({ const Value t186609[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t186610[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_83665, undefined, t186610, uint32_t(1)); })}; invoke(t186608, NM(275), SITE(123137), t186609, uint32_t(2)); }); });
(void)({ const Value t186611 = P15_83664; ({ const Value t186612[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t186613[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_83665, undefined, t186613, uint32_t(1)); })}; invoke(t186611, NM(113), SITE(123138), t186612, uint32_t(5)); }); });
(void)({ const Value t186614 = P15_83664; ({ const Value t186615[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t186616[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_83665, undefined, t186616, uint32_t(1)); }), Value(2.0)}; invoke(t186614, NM(276), SITE(123139), t186615, uint32_t(3)); }); });
}
}
(void)({ const Value t186617 = g_83666; set(get(K_83656, NM(160), SITE(123140)), NM(30), t186617, SITE(123141)); t186617; });
return undefined;
}
// couple 102604
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value K_83986 = c[0]; Value q2_83987 = c[1]; Value T5_83988 = c[2]; 
Value P15_83989 = ({ const Value t187587[] = {K_83986, T5_83988}; call(G.at8_3388, undefined, t187587, uint32_t(2)); });
(void)({ const Value t187588 = P15_83989; ({ const Value t187589[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t187591 = ({ const Value t187590[] = {K_83986}; call(G.near6_2510, undefined, t187590, uint32_t(1)); }); ({ const Value t187592[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t187591, undefined, t187592, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_83989, NM(265), SITE(123729))))))}; invoke(t187588, NM(276), SITE(123730), t187589, uint32_t(3)); }); });
(void)({ const Value t187593 = K_83986; ({ const Value t187594[] = {Value((num(get(q2_83987, NM(78), SITE(123731))) - 0.3)), get(q2_83987, NM(139), SITE(123732)), ({ Obj* t187595 = object(3); copyInto(t187595, ({ const Value t187596 = K_83986; ({ const Value t187597[] = {get(q2_83987, NM(141), SITE(123733))}; invoke(t187596, NM(379), SITE(123734), t187597, uint32_t(1)); }); })); t187595->put(NM(144), TX(1197)); t187595->put(NM(145), Value(1.0)); Value{t187595}; })}; invoke(t187593, NM(157), SITE(123735), t187594, uint32_t(3)); }); });
(void)({ const Value t187598 = K_83986; ({ const Value t187599[] = {add(get(q2_83987, NM(78), SITE(123736)), Value(0.35)), get(q2_83987, NM(139), SITE(123737)), ({ Obj* t187600 = object(3); copyInto(t187600, ({ const Value t187601 = K_83986; ({ const Value t187602[] = {add(get(q2_83987, NM(141), SITE(123738)), Value(47.0))}; invoke(t187601, NM(379), SITE(123739), t187602, uint32_t(1)); }); })); t187600->put(NM(144), TX(1197)); t187600->put(NM(145), Value((-1.0))); Value{t187600}; })}; invoke(t187598, NM(157), SITE(123740), t187599, uint32_t(3)); }); });
return undefined;
}
// lanternrow 102852
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value K_84183 = c[0]; Value q2_84184 = c[1]; Value T5_84185 = c[2]; 
Value P15_84186 = ({ const Value t188094[] = {K_84183, T5_84185}; call(G.at8_3388, undefined, t188094, uint32_t(2)); }); double n3_84187 = 7.0; Value w_84188 = ({ const Value t188095[] = {listed({TX(2355), TX(2320), TX(2347), TX(2)}), ({ const Value t188096 = T5_84185; ({ const Value t188097[] = {Value(1.0)}; invoke(t188096, NM(158), SITE(123982), t188097, uint32_t(1)); }); })}; call(G.pickOf3_3297, undefined, t188095, uint32_t(2)); });
(void)({ const Value t188098 = P15_84186; ({ const Value t188099[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t188100 = global(NM(175), SITE(123983)); ({ const Value t188101[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13841, "", 2, {}, 2))}; invoke(t188100, NM(131), SITE(123984), t188101, uint32_t(2)); }); })}), ({ const Value t188103 = ({ const Value t188102[] = {K_84183}; call(G.near6_2510, undefined, t188102, uint32_t(1)); }); ({ const Value t188104[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t188103, undefined, t188104, uint32_t(1)); }); }), Value(1.1)}; invoke(t188098, NM(276), SITE(123985), t188099, uint32_t(3)); }); });
{ double e_84191 = 0.0;
for (; (e_84191 < n3_84187); (e_84191 = (e_84191 + 1.0))) {
{
double a2_84192 = ((-5.2) + ((e_84191 * 10.4) / (n3_84187 - 1.0))); double y_84193 = (3.3 - (0.5 * std::sin((((a2_84192 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t188106[] = {K_84183, P15_84186, Value(a2_84192), Value((y_84193 - 0.5)), Value(0.55), Value(0.8), w_84188, (less(({ const Value t188107 = T5_84185; ({ const Value t188108[] = {Value(2.0)}; invoke(t188107, NM(158), SITE(123986), t188108, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t188109 = T5_84185; ({ const Value t188110[] = {Value(2.0)}; invoke(t188109, NM(158), SITE(123987), t188110, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3255, undefined, t188106, uint32_t(9)); });
}
} }
return undefined;
}
// ridge6 103366
Value w13887(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84380 = c[0]; Value k_84381 = c[1]; Value X_84382 = c[2]; Value a2_84383 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t188564[] = {sd_84380, k_84381, Value((num(X_84382) / num(a2_84383)))}; call(G.noise_261, undefined, t188564, uint32_t(3)); })), 0.3)));
}
// bent 104484
Value w13974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_84748 = c[0]; 
return Value(!(({ Value t189155 = element(a2_84748, 1.0); less(t189155, Value((num(element(a2_84748, 0.0)) * 1.11)), 1); }) && ({ Value t189156 = element(a2_84748, 1.0); less(t189156, Value((num(element(a2_84748, 2.0)) * 1.25)), 1); })));
}
// tree 104514
Value w13978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84760 = c[0]; Value pick6_84761 = c[1]; Value j_84762 = c[2]; Value dress9_84763 = c[3]; 
Value T5_84764 = get(self, NM(250), SITE(124659)); Value key7_84765 = add(add(add(name_84760, pick6_84761), j_84762), dress9_84763);
Value q2_84766 = ({ const Value t189188 = get(T5_84764, NM(16), SITE(124660)); ({ const Value t189189[] = {key7_84765}; invoke(t189188, NM(197), SITE(124661), t189189, uint32_t(1)); }); });
if (truthy(q2_84766)) {
{
(void)({ Value t189191 = q2_84766; ({ const Value t189190 = get(self, NM(1888), SITE(124662)); set(t189191, NM(2956), t189190, SITE(124663)); t189190; }); });
return q2_84766;
}
}
if (less(get(get(T5_84764, NM(16), SITE(124664)), NM(198), SITE(124665)), Value(40.0), 3)) {
{
Value l_84768 = ({ const Value t189194 = ({ Arr* t189192 = array(1); spread(t189192, ({ const Value t189193 = get(T5_84764, NM(16), SITE(124666)); invoke(t189193, NM(1333), SITE(124667), nullptr, uint32_t(0)); })); Value{t189192}; }); ({ const Value t189195[] = {Value(function(w13979, "", 1, {name_84760, dress9_84763}, 2))}; invoke(t189194, NM(53), SITE(124668), t189195, uint32_t(1)); }); });
if (({ Value t189196 = lengthOf(l_84768, SITE(124669)); less(t189196, Value((less(get(get(T5_84764, NM(16), SITE(124670)), NM(198), SITE(124671)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_84766 = element(l_84768, ({ Value t189197 = add(Value((num(pick6_84761) * 2.0)), j_84762); Jmod(num(t189197), num(lengthOf(l_84768, SITE(124672)))); })));
(void)({ Value t189199 = q2_84766; ({ const Value t189198 = get(self, NM(1888), SITE(124673)); set(t189199, NM(2956), t189198, SITE(124674)); t189198; }); });
return q2_84766;
}
}
}
}
Value n3_84767 = undefined;
if (less(get(get(T5_84764, NM(16), SITE(124675)), NM(198), SITE(124676)), Value(64.0), 0)) {
(void)(n3_84767 = get(get(T5_84764, NM(16), SITE(124677)), NM(198), SITE(124678)));
} else {
{
Value old3_84770 = null;
for (Walk t189200(get(T5_84764, NM(16), SITE(124679))); t189200.next();) { const Value t189201 = listOf(t189200.now()); Value k_84771 = element(t189201, 0.0); Value e_84772 = element(t189201, 1.0);
if ((!truthy(old3_84770) || ({ Value t189202 = get(e_84772, NM(2956), SITE(124680)); less(t189202, get(element(old3_84770, 1.0), NM(2956), SITE(124681)), 0); }))) {
(void)(old3_84770 = listed({k_84771, e_84772}));
}
}
(void)(n3_84767 = get(element(old3_84770, 1.0), NM(146), SITE(124682)));
(void)({ const Value t189203 = get(T5_84764, NM(16), SITE(124683)); ({ const Value t189204[] = {element(old3_84770, 0.0)}; invoke(t189203, NM(528), SITE(124684), t189204, uint32_t(1)); }); });
(void)({ const bool t189205 = true; set(self, NM(595), Value(t189205), SITE(124685)); t189205; });
}
}
(void)(q2_84766 = made(SHAPE(1997), {n3_84767, Value((Jmod(num(n3_84767), 8.0) / 8.0)), Value((double(i32(num(n3_84767)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t189206 = self; ({ const Value t189207[] = {name_84760}; invoke(t189206, NM(3169), SITE(124686), t189207, uint32_t(1)); }); }), get(self, NM(1888), SITE(124687)), name_84760, pick6_84761, j_84762, dress9_84763}));
(void)({ const Value t189208 = get(T5_84764, NM(16), SITE(124688)); ({ const Value t189209[] = {key7_84765, q2_84766}; invoke(t189208, NM(200), SITE(124689), t189209, uint32_t(2)); }); });
(void)({ const Value t189210 = get(self, NM(3164), SITE(124690)); ({ const Value t189211[] = {q2_84766}; invoke(t189210, NM(2), SITE(124691), t189211, uint32_t(1)); }); });
return q2_84766;
}
// function 106668
Value w14123(const Call& c) { (void)c;   const Value g_85472 = c.fn->held_()[0];  Value i_85481 = c[0]; 
return Value(({ Value t190280 = get(i_85481, NM(78), SITE(125335)); !equal(t190280, get(g_85472, NM(78), SITE(125336))); }));
}
// function 106693
Value w14133(const Call& c) { (void)c;   const double k_85517 = num(c.fn->held_()[0]);  Value v_85518 = c[0]; 
return Value((num(v_85518) * k_85517));
}
// nose2 106853
Value f14161(double g_85725, double N8_85726, double y02_85727, double y12_85728, double w2_85729, Value c3_85730, double h4_85671, Value L3_85665, double near13_85673, double back5_85674, Value m3_85670, Value U2_85668, Value V5_85669) { 
double a2_85731 = (g_85725 * (h4_85671 - N8_85726)); double z_85732 = (g_85725 * h4_85671); double q2_85733 = (g_85725 * (h4_85671 - (N8_85726 * 0.42))); double y2_85734 = (y12_85728 - ((y12_85728 - y02_85727) * 0.34));
for (Walk t190620(listed({listed({Value(a2_85731), Value(q2_85733), Value(y12_85728), Value(y2_85734)}), listed({Value(q2_85733), Value(z_85732), Value(y2_85734), Value((y02_85727 + 0.5))})})); t190620.next();) { const Value t190621 = listOf(t190620.now()); Value u0_85735 = element(t190621, 0.0); Value u1_85736 = element(t190621, 1.0); Value a1_85737 = element(t190621, 2.0); Value b1_85738 = element(t190621, 3.0);
{
double lo_85739 = 1.0;
(void)({ const Value t190622 = L3_85665; ({ const Value t190623[] = {f14153(u0_85735, Value(lo_85739), Value((near13_85673 * w2_85729)), m3_85670, U2_85668, V5_85669), f14153(u1_85736, Value(lo_85739), Value((near13_85673 * w2_85729)), m3_85670, U2_85668, V5_85669), f14153(u1_85736, b1_85738, Value(((near13_85673 * w2_85729) * 0.96)), m3_85670, U2_85668, V5_85669), f14153(u0_85735, a1_85737, Value((near13_85673 * w2_85729)), m3_85670, U2_85668, V5_85669), c3_85730, Value(3.0)}; invoke(t190622, NM(1663), SITE(125565), t190623, uint32_t(6)); }); });
(void)({ const Value t190624 = L3_85665; ({ const Value t190625[] = {f14153(u0_85735, a1_85737, Value((-w2_85729)), m3_85670, U2_85668, V5_85669), f14153(u0_85735, a1_85737, Value(w2_85729), m3_85670, U2_85668, V5_85669), f14153(u1_85736, b1_85738, Value((w2_85729 * 0.96)), m3_85670, U2_85668, V5_85669), f14153(u1_85736, b1_85738, Value(((-w2_85729) * 0.96)), m3_85670, U2_85668, V5_85669), f14154(c3_85730, 1.04), Value(3.0)}; invoke(t190624, NM(1663), SITE(125566), t190625, uint32_t(6)); }); });
}
}
if ((back5_85674 == g_85725)) {
(void)({ const Value t190626 = L3_85665; ({ const Value t190627[] = {f14153(Value(z_85732), Value(1.0), Value((-w2_85729)), m3_85670, U2_85668, V5_85669), f14153(Value(z_85732), Value(1.0), Value(w2_85729), m3_85670, U2_85668, V5_85669), f14153(Value(z_85732), Value((y02_85727 + 0.5)), Value((w2_85729 * 0.96)), m3_85670, U2_85668, V5_85669), f14153(Value(z_85732), Value((y02_85727 + 0.5)), Value(((-w2_85729) * 0.96)), m3_85670, U2_85668, V5_85669), f14154(c3_85730, 0.82), Value(3.0)}; invoke(t190626, NM(1663), SITE(125567), t190627, uint32_t(6)); }); });
}
return undefined;
}
// face 107834
Value w14185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85830 = c[0]; Value c2_85831 = c[1]; Value t190701 = c[2]; if (t190701.undef()) t190701 = Value(3.0); Value k_85832 = t190701; Value t190702 = c[3]; if (t190702.undef()) t190702 = Value(0.0); Value t_85833 = t190702; 
(void)({ const Value t190703 = get(self, NM(202), SITE(125630)); ({ const Value t190704[] = {made(SHAPE(2007), {p_85830, c2_85831, k_85832, t_85833, get(self, NM(266), SITE(125631)), Value(({ Value t190705 = element(element(p_85830, 0.0), 2.0); Value t190706 = element(element(p_85830, 1.0), 2.0); Value t190707 = element(element(p_85830, 2.0), 2.0); Jmin(Jmin(Jmin(num(t190705), num(t190706)), num(t190707)), num(element(element(p_85830, 3.0), 2.0))); }))})}; invoke(t190703, NM(2), SITE(125632), t190704, uint32_t(1)); }); });
return undefined;
}
// function 109315
Value w14329(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86744 = c.fn->held_()[0];  Value a2_86808 = c[0]; 
(void)({ const Value t193142 = K_86744; ({ const Value t193143[] = {add(a2_86808, Value(1.6)), Value(5.0)}; invoke(t193142, NM(54), SITE(126792), t193143, uint32_t(2)); }); });
(void)({ const Value t193144 = K_86744; ({ const Value t193145[] = {add(a2_86808, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3670, NM(3183), SITE(126793)), Value(0.75)}; invoke(t193144, NM(864), SITE(126794), t193145, uint32_t(6)); }); });
(void)({ const Value t193146 = K_86744; ({ const Value t193147[] = {add(a2_86808, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t193148[] = {get(G.C2_3670, NM(3183), SITE(126795)), Value(1.05)}; call(G.dim8_3669, undefined, t193148, uint32_t(2)); }), Value(0.9)}; invoke(t193146, NM(864), SITE(126796), t193147, uint32_t(6)); }); });
return undefined;
}
// flat 110387
Value w14369(const Call& c) { (void)c;   const Value L3_86980 = c.fn->held_()[0]; const Value a2_86983 = c.fn->held_()[1]; const Value sc_86979 = c.fn->held_()[2]; const Value out10_86982 = c.fn->held_()[3]; const Value at15_86981 = c.fn->held_()[4];  Value s0_86996 = c[0]; Value s1_86997 = c[1]; Value o0_86998 = c[2]; Value o1_86999 = c[3]; Value c2_87000 = c[4]; Value t193551 = c[5]; if (t193551.undef()) t193551 = Value(0.03); Value h4_87001 = t193551; Value t193552 = c[6]; if (t193552.undef()) t193552 = Value(3.0); Value k_87002 = t193552; Value t193553 = c[7]; if (t193553.undef()) t193553 = o0_86998; Value o2_87003 = t193553; Value t193554 = c[8]; if (t193554.undef()) t193554 = o1_86999; Value o3_87004 = t193554; 
return ({ const Value t193555 = L3_86980; ({ const Value t193556[] = {f14366(s0_86996, o0_86998, h4_87001, sc_86979, out10_86982, at15_86981), f14366(s0_86996, o1_86999, h4_87001, sc_86979, out10_86982, at15_86981), f14366(s1_86997, o3_87004, h4_87001, sc_86979, out10_86982, at15_86981), f14366(s1_86997, o2_87003, h4_87001, sc_86979, out10_86982, at15_86981), c2_87000, k_87002}; invoke(t193555, NM(1663), SITE(127058), t193556, uint32_t(6)); }); });
}
// sheet3 110720
Value w14385(const Call& c) { Globals& G = *now_; (void)c;      
Value k_87034 = ({ const Value t193601 = global(NM(5), SITE(127090)); ({ const Value t193602[] = {TX(19)}; invoke(t193601, NM(41), SITE(127091), t193602, uint32_t(1)); }); });
(void)({ const double t193604 = ({ const double t193603 = G.CELL15_3757; set(k_87034, NM(42), Value(t193603), SITE(127092)); t193603; }); set(k_87034, NM(29), Value(t193604), SITE(127093)); t193604; });
return ({ const Value t193605 = k_87034; ({ const Value t193606[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t193605, NM(43), SITE(127094), t193606, uint32_t(2)); }); });
}
// function 110787
Value w14393(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87066 = c[0]; Value p_87067 = c[1]; 
{ double i_87068 = 0.0;
for (; (i_87068 < 9.0); (i_87068 = (i_87068 + 1.0))) {
{
double x_87069 = ((num(({ const Value t193688[] = {p_87067, Value(i_87068), Value(21.0)}; call(G.hash_260, undefined, t193688, uint32_t(3)); })) - 0.5) * 1.1); double y_87070 = (0.45 + (0.5 * num(({ const Value t193689[] = {p_87067, Value(i_87068), Value(22.0)}; call(G.hash_260, undefined, t193689, uint32_t(3)); })))); double r_87071 = (0.035 + (0.03 * num(({ const Value t193690[] = {p_87067, Value(i_87068), Value(23.0)}; call(G.hash_260, undefined, t193690, uint32_t(3)); }))));
(void)({ const Value t193691 = c2_87066; invoke(t193691, NM(180), SITE(127149), nullptr, uint32_t(0)); });
(void)({ const Value t193692 = c2_87066; ({ const Value t193693[] = {Value(x_87069), Value(y_87070), Value((r_87071 * 1.15)), Value((r_87071 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t193692, NM(181), SITE(127150), t193693, uint32_t(7)); }); });
(void)({ const Value t193694 = (truthy(Jmod(i_87068, 2.0)) ? TX(291) : TX(8943)); set(c2_87066, NM(27), t193694, SITE(127151)); t193694; });
(void)({ const Value t193695 = c2_87066; invoke(t193695, NM(182), SITE(127152), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 110830
Value w14399(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G17_87084 = c.fn->held_()[0]; const Value pick6_87083 = c.fn->held_()[1]; const Value K_87081 = c.fn->held_()[2]; const Value name_87082 = c.fn->held_()[3];  Value c2_87085 = c[0]; 
Box* see3_87089 = box();
Value l_87086 = element(G17_87084, Jmod(num(pick6_87083), num(lengthOf(G17_87084, SITE(127183))))); Value sh3_87087 = ({ const Value t193745 = get(l_87086, NM(620), SITE(127184)); truthy(t193745) ? t193745 : l_87086; });
Box* W9_87088 = box(Value(1.0));
see3_87089->v = Value(function(w14400, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_87089), 0), Value(reinterpret_cast<uint64_t>(W9_87088), 0)}, 2));
(void)f14400(sh3_87087, see3_87089, W9_87088);
(void)({ const Value t193746 = W9_87088->v; set(self, NM(326), t193746, SITE(127185)); t193746; });
double k_87090 = (({ double t193747 = G.CELL15_3757; (t193747 / num(W9_87088->v)); }) * 0.97);
(void)({ const Value t193748 = c2_87085; ({ const Value t193749[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t193748, NM(568), SITE(127186), t193749, uint32_t(6)); }); });
(void)({ const Value t193750 = c2_87085; invoke(t193750, NM(180), SITE(127187), nullptr, uint32_t(0)); });
(void)({ const Value t193751 = K_87081; ({ const Value t193752[] = {c2_87085, l_87086, Value((G.CELL15_3757 / 2.0)), Value((G.CELL15_3757 - 1.0)), Value(k_87090)}; invoke(t193751, NM(307), SITE(127188), t193752, uint32_t(5)); }); });
Value g_87091 = ({ const Value t193753 = c2_87085; ({ const Value t193754[] = {Value(0.0), Value(G.CELL15_3757), Value(0.0), Value((G.CELL15_3757 - k_87090))}; invoke(t193753, NM(295), SITE(127189), t193754, uint32_t(4)); }); });
(void)({ const Value t193755 = g_87091; ({ const Value t193756[] = {Value(0.0), TX(8947)}; invoke(t193755, NM(45), SITE(127190), t193756, uint32_t(2)); }); });
(void)({ const Value t193757 = g_87091; ({ const Value t193758[] = {Value(0.5), TX(8948)}; invoke(t193757, NM(45), SITE(127191), t193758, uint32_t(2)); }); });
(void)({ const Value t193759 = g_87091; ({ const Value t193760[] = {Value(1.0), TX(291)}; invoke(t193759, NM(45), SITE(127192), t193760, uint32_t(2)); }); });
(void)({ const Value t193761 = g_87091; set(c2_87085, NM(27), t193761, SITE(127193)); t193761; });
(void)({ const Value t193762 = c2_87085; invoke(t193762, NM(182), SITE(127194), nullptr, uint32_t(0)); });
Value w_87092 = ({ const Value t193763[] = {name_87082, l_87086}; call(G.workOf_442, undefined, t193763, uint32_t(2)); });
if (truthy(w_87092)) {
{
(void)f14401(get(w_87092, NM(227), SITE(127195)), TX(8949), 1.0, c2_87085, k_87090);
(void)f14401(get(w_87092, NM(224), SITE(127196)), TX(8950), 0.5, c2_87085, k_87090);
(void)f14401(element(get(w_87092, NM(225), SITE(127197)), 1.0), TX(291), 0.55, c2_87085, k_87090);
(void)f14401(element(get(w_87092, NM(226), SITE(127198)), 1.0), TX(291), 0.5, c2_87085, k_87090);
}
}
if (!truthy(get(G17_87084, NM(305), SITE(127199)))) {
{
(void)({ const Value t193764 = TX(8951); set(c2_87085, NM(179), t193764, SITE(127200)); t193764; });
(void)({ const double t193765 = 1.0; set(c2_87085, NM(183), Value(t193765), SITE(127201)); t193765; });
(void)({ const Value t193766 = c2_87085; invoke(t193766, NM(184), SITE(127202), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 110854
Value w14402(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_87085 = c.fn->held_()[0]; const double k_87090 = num(c.fn->held_()[1]);  const Value t193781 = listOf(c[0]); Value x_87100 = element(t193781, 0.0); Value y_87101 = element(t193781, 1.0); Value i_87102 = c[1]; 
return ({ const Value t193782 = c2_87085; const Value t193783 = element(t193782, (truthy(i_87102) ? TX(116) : TX(117))); ({ const Value t193784[] = {Value(({ double t193785 = (G.CELL15_3757 / 2.0); (t193785 + (num(x_87100) * k_87090)); })), Value(({ double t193786 = (G.CELL15_3757 - 1.0); (t193786 - (num(y_87101) * k_87090)); }))}; call(t193783, t193782, t193784, uint32_t(2)); }); });
}
// bore2 111157
Value w14454(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_87331 = c.fn->held_()[0]; Box* kit5_87346 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_87394 = c[0]; Value b_87395 = c[1]; 
Value x_87396 = a2_87394;
for (Walk t194259(({ const Value t194261 = ({ Arr* t194260 = array(1); spread(t194260, get(M7_87331, NM(3121), SITE(127623))); Value{t194260}; }); ({ const Value t194262[] = {Value(function(w14455, "", 2, {}, 2))}; invoke(t194261, NM(68), SITE(127624), t194262, uint32_t(1)); }); })); t194259.next();) { Value q2_87399 = t194259.now();
if (((!equal(get(q2_87399, NM(57), SITE(127625)), TX(349)) && ({ Value t194263 = get(q2_87399, NM(127), SITE(127626)); less(t194263, x_87396, 1); })) && less(get(q2_87399, NM(126), SITE(127627)), b_87395, 0))) {
{
(void)({ const Value t194264 = self; ({ const Value t194265[] = {kit5_87346->v, get(M7_87331, NM(153), SITE(127628)), x_87396, Value(Jmin(num(b_87395), num(get(q2_87399, NM(126), SITE(127629)))))}; invoke(t194264, NM(1903), SITE(127630), t194265, uint32_t(4)); }); });
(void)(x_87396 = Value(({ Value t194266 = x_87396; Jmax(num(t194266), num(get(q2_87399, NM(127), SITE(127631)))); })));
}
}
}
(void)({ const Value t194267 = self; ({ const Value t194268[] = {kit5_87346->v, get(M7_87331, NM(153), SITE(127632)), x_87396, b_87395}; invoke(t194267, NM(1903), SITE(127633), t194268, uint32_t(4)); }); });
return undefined;
}
// r0 111417
Value f14512(Value f3_87730) { 
return add(get(f3_87730, NM(1714), SITE(127865)), Value(1.2));
}
Value w14512(const Call& c) { (void)c;  return Value(f14512(c[0])); }
// r 111978
Value f14658(double n4_88415, Value sd_88405, Value side7_88409, Box* i_88410) { Globals& G = *now_; 
return ({ const Value t195731[] = {sd_88405, add(Value(7801.0), side7_88409), i_88410->v, Value(n4_88415)}; call(G.hash_260, undefined, t195731, uint32_t(4)); });
}
// blow 113956
Value w14786(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_88866 = c[0]; Value kind3_88867 = c[1]; 
double v_88868 = (num(kmh_88866) / 3.6); Value hard_88869 = ({ const Value t196403[] = {Value((num(kmh_88866) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3851, undefined, t196403, uint32_t(3)); }); Value fold2_88870 = ({ const Value t196404[] = {Value((((num(kmh_88866) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t196405 = element(G.MOST13_3867, kind3_88867); !t196405.none() ? t196405 : Value(1.0); })}; call(G.clamp13_3851, undefined, t196404, uint32_t(3)); }); double mean_88871 = ({ double t196407 = G.G12_3850; (t196407 * num(({ const Value t196406[] = {Value((16.0 + ((num(kmh_88866) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3851, undefined, t196406, uint32_t(3)); }))); }); double all6_88872 = Jmax(num(add(fold2_88870, Value(0.06))), ((v_88868 * v_88868) / (2.0 * mean_88871))); double give_88873 = (all6_88872 - num(fold2_88870)); Value e_88874 = ({ const Value t196408[] = {Value((0.33 - (num(fold2_88870) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3851, undefined, t196408, uint32_t(3)); });
return made(SHAPE(2057), {Value(0.0), Value(v_88868), kmh_88866, hard_88869, fold2_88870, Value(give_88873), Value(all6_88872), Value(((M_PI * all6_88872) / (2.0 * v_88868))), Value(Jmin(1.6, ({ double t196409 = Jpow((v_88868 * num(e_88874)), 2.0); (t196409 / ((2.0 * 0.55) * G.G12_3850)); }))), e_88874, Value(0.0), Value(0.0), Value(0.0), Value((give_88873 * ((give_88873 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_88866, Value(25.0), 0) ? 0.0 : (less(kmh_88866, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_88869))))});
}
// stands5 114489
Value w14808(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_89010 = c[0]; Value side7_89011 = c[1]; Value t196877 = c[2]; if (t196877.undef()) t196877 = Value(object()); Value o_89012 = t196877; 
return ({ Obj* t196878 = object(6); copyInto(t196878, q2_89010); t196878->put(NM(114), ({ Value t196879 = get(self, NM(54), SITE(129406)); add(t196879, element(get(q2_89010, NM(78), SITE(129407)), 0.0)); })); t196878->put(NM(143), (less(side7_89011, Value(0.0), 1) ? ({ double t196880 = G.ER_3878; add(Value(t196880), element(get(q2_89010, NM(78), SITE(129408)), 1.0)); }) : Value(({ double t196881 = G.EL_3877; (t196881 - num(element(get(q2_89010, NM(78), SITE(129409)), 1.0))); })))); t196878->put(NM(1062), Value((-num(side7_89011)))); copyInto(t196878, o_89012); t196878->put(NM(50), ({ const Value t196882 = get(q2_89010, NM(50), SITE(129410)); !t196882.none() ? t196882 : get(o_89012, NM(50), SITE(129411)); })); Value{t196878}; });
}
// sheet 116218
Value w14914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89484 = c[0]; Value side7_89485 = c[1]; Value o_89486 = c[2]; Value X_89487 = c[3]; 
double d_89488 = (num(o_89486) - num((less(side7_89485, Value(0.0), 0) ? get(p_89484, NM(1698), SITE(130228)) : get(p_89484, NM(1699), SITE(130229))))); double k_89489 = std::floor((num(X_89487) / G.PIECE_3950)); Value D10_89490 = ({ const Value t197890 = self; ({ const Value t197891[] = {Value(k_89489)}; invoke(t197890, NM(3266), SITE(130230), t197891, uint32_t(1)); }); }); double N8_89491 = (num(lengthOf(D10_89490, SITE(130231))) - 1.0);
if (((d_89488 <= 0.0) || less(Value(d_89488), element(D10_89490, N8_89491), 3))) {
{
Value q2_89511 = (equal(X_89487, get(p_89484, NM(78), SITE(130232))) ? p_89484 : ({ Obj* t197892 = object(2); copyInto(t197892, p_89484); t197892->put(NM(78), X_89487); Value{t197892}; }));
return ({ const Value t197893 = self; ({ const Value t197894[] = {q2_89511, side7_89485, o_89486, ({ const Value t197895 = self; ({ const Value t197896[] = {p_89484, Value((num(side7_89485) * num(o_89486)))}; invoke(t197895, NM(1707), SITE(130233), t197896, uint32_t(2)); }); })}; invoke(t197893, NM(915), SITE(130234), t197894, uint32_t(4)); }); });
}
}
Value l_89492 = ({ const Value t197897 = self; ({ const Value t197898[] = {Value(k_89489)}; invoke(t197897, NM(3268), SITE(130235), t197898, uint32_t(1)); }); });
double i_89493 = 0.0; double e_89494 = (num(lengthOf(l_89492, SITE(130236))) - 1.0);
while ((({ double t197899 = e_89494; (t197899 - i_89493); }) > 1.0)) {
{
double m3_89512 = double(i32(({ double t197900 = i_89493; (t197900 + e_89494); })) >> (u32(1.0) & 31));
if (less(get(element(l_89492, m3_89512), NM(78), SITE(130237)), X_89487, 2)) {
(void)(i_89493 = m3_89512);
} else {
(void)(e_89494 = m3_89512);
}
}
}
Box* A3_89495 = box(element(l_89492, i_89493)); Box* B13_89496 = box(element(l_89492, (i_89493 + 1.0)));
double n3_89497 = (less(side7_89485, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_89498 = ({ const Value t197903 = ({ const Value t197901 = get(A3_89495->v, NM(608), SITE(130238)); truthy(t197901) ? t197901 : get(B13_89496->v, NM(608), SITE(130239)); }); !truthy(t197903) ? t197903 : Value(less(Value(d_89488), element(D10_89490, ({ const Value t197902[] = {D10_89490}; call(G.outer_3960, undefined, t197902, uint32_t(1)); })), 1)); });
if (truthy(wide4_89498)) {
{
(void)(A3_89495->v = ({ const Value t197904 = get(A3_89495->v, NM(608), SITE(130240)); truthy(t197904) ? t197904 : A3_89495->v; }));
(void)(B13_89496->v = ({ const Value t197905 = get(B13_89496->v, NM(609), SITE(130241)); truthy(t197905) ? t197905 : B13_89496->v; }));
}
}
Value u_89499 = ({ const Value t197906[] = {Value(({ double t197908 = (num(X_89487) - num(get(A3_89495->v, NM(78), SITE(130242)))); (t197908 / ({ Value t197907 = get(B13_89496->v, NM(78), SITE(130243)); (num(t197907) - num(get(A3_89495->v, NM(78), SITE(130244)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t197906, uint32_t(3)); }); double r_89500 = std::fabs(num(({ const Value t197909[] = {p_89484, Value((num(side7_89485) * num(o_89486)))}; call(G.bow2_3475, undefined, t197909, uint32_t(2)); }))); Value at15_89501 = Value(function(w14915, "at15", 1, {Value(reinterpret_cast<uint64_t>(A3_89495), 0), side7_89485, Value(reinterpret_cast<uint64_t>(B13_89496), 0), Value(n3_89497), u_89499, self}, 2));
double j_89502 = (N8_89491 - 1.0);
while (((j_89502 > 0.0) && less(element(D10_89490, j_89502), Value(d_89488), 1))) {
(j_89502 = (j_89502 - 1.0));
}
while (((j_89502 > 0.0) && less(({ const Value t197910[] = {Value(j_89502)}; call(at15_89501, undefined, t197910, uint32_t(1)); }), Value(r_89500), 1))) {
(j_89502 = (j_89502 - 1.0));
}
while (((j_89502 < (N8_89491 - 1.0)) && less(({ const Value t197911[] = {Value((j_89502 + 1.0))}; call(at15_89501, undefined, t197911, uint32_t(1)); }), Value(r_89500), 0))) {
(j_89502 = (j_89502 + 1.0));
}
Value r0_89503 = ({ const Value t197912[] = {Value(j_89502)}; call(at15_89501, undefined, t197912, uint32_t(1)); }); Value r12_89504 = ({ const Value t197913[] = {Value((j_89502 + 1.0))}; call(at15_89501, undefined, t197913, uint32_t(1)); }); Value v_89505 = (((num(r12_89504) - num(r0_89503)) > 0.01) ? ({ const Value t197914[] = {Value(({ double t197915 = (r_89500 - num(r0_89503)); (t197915 / (num(r12_89504) - num(r0_89503))); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t197914, uint32_t(3)); }) : Value(0.0)); Value a2_89506 = ({ Value t197916 = element(get(A3_89495->v, NM(203), SITE(130245)), n3_89497); element(t197916, j_89502); }); Value c2_89507 = ({ Value t197917 = element(get(B13_89496->v, NM(203), SITE(130246)), n3_89497); element(t197917, (j_89502 + 1.0)); }); Value f3_89508 = ({ Value t197918 = element(get(A3_89495->v, NM(203), SITE(130247)), n3_89497); element(t197918, (j_89502 + 1.0)); }); Value b_89509 = ({ Value t197919 = element(get(B13_89496->v, NM(203), SITE(130248)), n3_89497); element(t197919, j_89502); });
Value C6_89510 = get(self, NM(1639), SITE(130249));
(void)({ const Value t197920 = A3_89495->v; set(C6_89510, NM(126), t197920, SITE(130250)); t197920; });
(void)({ const Value t197921 = B13_89496->v; set(C6_89510, NM(127), t197921, SITE(130251)); t197921; });
(void)({ const double t197922 = j_89502; set(C6_89510, NM(382), Value(t197922), SITE(130252)); t197922; });
(void)({ const Value t197923 = u_89499; set(C6_89510, NM(569), t197923, SITE(130253)); t197923; });
(void)({ const Value t197924 = v_89505; set(C6_89510, NM(188), t197924, SITE(130254)); t197924; });
if (truthy(({ const Value t197927 = wide4_89498; !truthy(t197927) ? t197927 : Value(({ double t197926 = j_89502; equal(Value(t197926), ({ const Value t197925[] = {D10_89490}; call(G.outer_3960, undefined, t197925, uint32_t(1)); })); })); }))) {
{
double m3_89514 = ({ double t197935 = ({ Value t197933 = get(element(l_89492, double(i32(num(({ Value t197932 = ({ const Value t197928 = l_89492; ({ const Value t197929[] = {A3_89495->v}; invoke(t197928, NM(383), SITE(130255), t197929, uint32_t(1)); }); }); add(t197932, ({ const Value t197930 = l_89492; ({ const Value t197931[] = {B13_89496->v}; invoke(t197930, NM(383), SITE(130256), t197931, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(78), SITE(130257)); (num(t197933) - num(get(A3_89495->v, NM(78), SITE(130258)))); }); (t197935 / ({ Value t197934 = get(B13_89496->v, NM(78), SITE(130259)); (num(t197934) - num(get(A3_89495->v, NM(78), SITE(130260)))); })); });
if (less(u_89499, Value((m3_89514 * (1.0 - num(v_89505)))), 2)) {
return ({ Value t197936 = add(a2_89506, Value((num(v_89505) * (num(f3_89508) - num(a2_89506))))); add(t197936, Value((num(u_89499) * (num(b_89509) - num(a2_89506))))); });
}
if (less(u_89499, Value((m3_89514 + ((1.0 - m3_89514) * num(v_89505)))), 3)) {
return Value(({ Value t197938 = add(b_89509, Value((num(v_89505) * (num(c2_89507) - num(b_89509))))); (num(t197938) - ({ double t197937 = (1.0 - num(u_89499)); (t197937 * (num(b_89509) - num(a2_89506))); })); }));
}
double w_89515 = (num(u_89499) - ((1.0 - num(v_89505)) * m3_89514));
return Value(({ double t197942 = ({ double t197941 = ({ double t197940 = (1.0 - num(v_89505)); (t197940 * num(({ const Value t197939[] = {a2_89506, b_89509, Value(m3_89514)}; call(G.mix3_257, undefined, t197939, uint32_t(3)); }))); }); (t197941 + (w_89515 * num(c2_89507))); }); (t197942 + ((num(v_89505) - w_89515) * num(f3_89508))); }));
}
}
return (less(side7_89485, Value(0.0), 1) ? (less(v_89505, u_89499, 1) ? ({ Value t197943 = add(a2_89506, Value((num(v_89505) * (num(f3_89508) - num(a2_89506))))); add(t197943, Value((num(u_89499) * (num(c2_89507) - num(f3_89508))))); }) : ({ Value t197944 = add(a2_89506, Value((num(u_89499) * (num(b_89509) - num(a2_89506))))); add(t197944, Value((num(v_89505) * (num(c2_89507) - num(b_89509))))); })) : (less(add(u_89499, v_89505), Value(1.0), 0) ? ({ Value t197945 = add(a2_89506, Value((num(u_89499) * (num(b_89509) - num(a2_89506))))); add(t197945, Value((num(v_89505) * (num(f3_89508) - num(a2_89506))))); }) : ({ Value t197948 = add(c2_89507, Value(({ double t197946 = (1.0 - num(u_89499)); (t197946 * (num(f3_89508) - num(c2_89507))); }))); add(t197948, Value(({ double t197947 = (1.0 - num(v_89505)); (t197947 * (num(b_89509) - num(c2_89507))); }))); })));
}
// function 116709
Value w15008(const Call& c) { (void)c;   const Value p_89967 = c.fn->held_()[0];  Value q2_89973 = c[0]; 
return Value((({ Value t198881 = get(p_89967, NM(78), SITE(131148)); less(t198881, Value((num(get(q2_89973, NM(126), SITE(131149))) - 0.1)), 1); }) && ({ Value t198882 = get(p_89967, NM(78), SITE(131150)); less(t198882, add(get(q2_89973, NM(127), SITE(131151)), Value(0.1)), 0); })));
}
// function 116821
Value w15023(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_90024 = c.fn->held_()[0]; const Value p_90023 = c.fn->held_()[1]; const Value at15_90015 = c.fn->held_()[2]; const Value b_90020 = c.fn->held_()[3]; const Value S03_90017 = c.fn->held_()[4];  Value u_90026 = c[0]; 
Value z_90027 = ({ const Value t199021[] = {element(S37_90024, 0.0), element(S37_90024, 1.0), u_90026}; call(G.mix3_257, undefined, t199021, uint32_t(3)); }); Value g_90028 = ({ const Value t199022 = self; ({ const Value t199023[] = {p_90023, Value((-1.0)), Value((num(z_90027) - 30.0)), get(p_90023, NM(78), SITE(131279))}; invoke(t199022, NM(1203), SITE(131280), t199023, uint32_t(4)); }); });
return made(SHAPE(2081), {({ const Value t199024[] = {p_90023, Value((30.0 - num(z_90027))), Value(({ Value t199025 = get(b_90020, NM(192), SITE(131281)); Jmax(num(t199025), num(add(g_90028, Value(0.14)))); }))}; call(at15_90015, undefined, t199024, uint32_t(3)); }), g_90028, z_90027, Value(({ double t199026 = (num(get(p_90023, NM(78), SITE(131282))) - num(S03_90017)); (t199026 + Jmod(num(S03_90017), 4000.0)); }))});
}
// function 117107
Value w15087(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0]; const Value side7_90353 = c.fn->held_()[1]; const Value zt_90371 = c.fn->held_()[2];  Value q3_90394 = c[0]; 
return Value((std::fabs(({ double t199684 = ({ double t199683 = (num(X_90366) - num(get(q3_90394, NM(613), SITE(131785)))); Jhypot(t199683, ({ Value t199682 = (less(side7_90353, Value(0.0), 0) ? zt_90371 : Value((63.7 - num(zt_90371)))); (num(t199682) - num(get(q3_90394, NM(1659), SITE(131786)))); })); }); (t199684 - num(get(q3_90394, NM(121), SITE(131787)))); })) < 16.0));
}
// nose 121451
Value w15408(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91910 = c[0]; 
(void)({ const Value t203997 = P15_91910; ({ const Value t203998[] = {({ const Value t203999[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx2_4025, undefined, t203999, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203997, NM(202), SITE(134987), t203998, uint32_t(2)); }); });
(void)({ const Value t204000 = P15_91910; ({ const Value t204001[] = {({ const Value t204002[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx2_4025, undefined, t204002, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(387), Value(0.35)}), listed({Value(1.0), TX(387), Value(0.35)})})}; invoke(t204000, NM(266), SITE(134988), t204001, uint32_t(4)); }); });
for (Walk t204003(listed({listed({TX(192), Value(88.0)}), listed({TX(1937), Value(64.0)})})); t204003.next();) { const Value t204004 = listOf(t204003.now()); Value k_91913 = element(t204004, 0.0); Value x_91914 = element(t204004, 1.0);
{
(void)({ const Value t204005 = P15_91910; ({ const Value t204006[] = {({ const Value t204007[] = {x_91914, Value(280.0), Value(11.6)}; call(G.ov2_4026, undefined, t204007, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t204005, NM(127), SITE(134989), t204006, uint32_t(2)); }); });
(void)({ const Value t204008 = P15_91910; ({ const Value t204009[] = {({ const Value t204010[] = {x_91914, Value(280.0), Value(9.0)}; call(G.ov2_4026, undefined, t204010, uint32_t(3)); }), (equal(k_91913, TX(192)) ? TX(46) : TX(365))}; invoke(t204008, NM(127), SITE(134990), t204009, uint32_t(2)); }); });
(void)({ const Value t204011 = P15_91910; ({ const Value t204012[] = {({ const Value t204013[] = {x_91914, Value(280.0), Value(9.0)}; call(G.ov2_4026, undefined, t204013, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204011, NM(1869), SITE(134991), t204012, uint32_t(4)); }); });
}
}
(void)({ const Value t204014 = P15_91910; ({ const Value t204015[] = {({ const Value t204016[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t204016, uint32_t(7)); }), TX(356), Value(0.35)}; invoke(t204014, NM(202), SITE(134992), t204015, uint32_t(3)); }); });
(void)f4930(P15_91910, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t204017 = P15_91910; ({ const Value t204018[] = {TX(9122), Value(3.0), TX(242), Value(1.0)}; invoke(t204017, NM(204), SITE(134993), t204018, uint32_t(4)); }); });
Value m3_91911 = ({ const Value t204019[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_4024, undefined, t204019, uint32_t(10)); });
(void)({ const Value t204020 = P15_91910; ({ const Value t204021[] = {m3_91911}; invoke(t204020, NM(202), SITE(134994), t204021, uint32_t(1)); }); });
(void)({ const Value t204022 = P15_91910; ({ const Value t204023[] = {m3_91911, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(0.35), G.SH_4033, Value(0.0)}), listed({Value(0.75), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t204022, NM(266), SITE(134995), t204023, uint32_t(4)); }); });
(void)({ const Value t204024 = P15_91910; ({ const Value t204025[] = {m3_91911, Value(0.7), TX(2576), Value(0.7)}; invoke(t204024, NM(204), SITE(134996), t204025, uint32_t(4)); }); });
(void)({ const Value t204026 = P15_91910; ({ const Value t204027[] = {TX(9123), Value(0.5), TX(2576), Value(0.6)}; invoke(t204026, NM(570), SITE(134997), t204027, uint32_t(4)); }); });
Value g_91912 = ({ const Value t204028[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx2_4025, undefined, t204028, uint32_t(5)); });
(void)({ const Value t204029[] = {P15_91910, g_91912, Value(88.0), Value(146.0)}; call(G.hole2_4050, undefined, t204029, uint32_t(4)); });
(void)({ const Value t204030[] = {P15_91910, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2603), Value(0.7), Value(1.6)}; call(G.slats_4049, undefined, t204030, uint32_t(9)); });
(void)({ const Value t204031 = P15_91910; ({ const Value t204032[] = {g_91912, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t204031, NM(204), SITE(134998), t204032, uint32_t(4)); }); });
(void)f4911(P15_91910, TX(212), Value(68.0), 114.0, 10.0, TX(2581), undefined);
(void)({ const Value t204033 = P15_91910; ({ const Value t204034[] = {TX(1937), ({ const Value t204035[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx2_4025, undefined, t204035, uint32_t(5)); })}; invoke(t204033, NM(287), SITE(134999), t204034, uint32_t(2)); }); });
(void)({ const Value t204036 = P15_91910; ({ const Value t204037[] = {({ const Value t204038[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx2_4025, undefined, t204038, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t204036, NM(202), SITE(135000), t204037, uint32_t(2)); }); });
(void)({ const Value t204039 = P15_91910; ({ const Value t204040[] = {({ const Value t204041[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx2_4025, undefined, t204041, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.8), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t204039, NM(266), SITE(135001), t204040, uint32_t(4)); }); });
(void)({ const Value t204042 = P15_91910; ({ const Value t204043[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t204042, NM(631), SITE(135002), t204043, uint32_t(4)); }); });
(void)({ const Value t204044 = P15_91910; ({ const Value t204045[] = {TX(9124), Value(2.0), TX(2581), Value(1.0)}; invoke(t204044, NM(570), SITE(135003), t204045, uint32_t(4)); }); });
(void)({ const Value t204046 = P15_91910; ({ const Value t204047[] = {({ const Value t204048[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov2_4026, undefined, t204048, uint32_t(4)); }), TX(2581)}; invoke(t204046, NM(127), SITE(135004), t204047, uint32_t(2)); }); });
return undefined;
}
// face 121543
Value w15414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91924 = c[0]; 
(void)({ const Value t204113 = P15_91924; ({ const Value t204114[] = {({ const Value t204115[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx2_4025, undefined, t204115, uint32_t(4)); }), TX(2632)}; invoke(t204113, NM(202), SITE(135022), t204114, uint32_t(2)); }); });
(void)({ const Value t204116 = P15_91924; ({ const Value t204117[] = {({ const Value t204118[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx2_4025, undefined, t204118, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t204116, NM(202), SITE(135023), t204117, uint32_t(3)); }); });
return undefined;
}
// face 122885
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92160 = c[0]; 
(void)({ const Value t205372 = P15_92160; ({ const Value t205373[] = {({ const Value t205374[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx2_4025, undefined, t205374, uint32_t(4)); }), TX(242), Value(0.55)}; invoke(t205372, NM(202), SITE(135398), t205373, uint32_t(3)); }); });
return undefined;
}
// nose 123217
Value w15546(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92226 = c[0]; 
(void)({ Value t205783 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4930(P15_92226, t205783, made(SHAPE(702), {Value(0.0), Value(3.0)})); });
(void)({ const Value t205784 = P15_92226; ({ const Value t205785[] = {TX(9222), Value(2.4), TX(242), Value(1.0)}; invoke(t205784, NM(204), SITE(135524), t205785, uint32_t(4)); }); });
(void)({ const Value t205786 = P15_92226; ({ const Value t205787[] = {TX(9223), Value(1.6), TX(242), Value(1.0)}; invoke(t205786, NM(570), SITE(135525), t205787, uint32_t(4)); }); });
for (Walk t205788(listed({Value(0.0)})); t205788.next();) { Value x_92228 = t205788.now();
(void)({ const Value t205789 = P15_92226; ({ const Value t205790[] = {({ const Value t205791[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx2_4025, undefined, t205791, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t205789, NM(202), SITE(135526), t205790, uint32_t(3)); }); });
}
for (Walk t205792(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t205792.next();) { Value x_92229 = t205792.now();
(void)({ const Value t205793 = P15_92226; ({ const Value t205794[] = {({ const Value t205795[] = {Value((num(x_92229) - 5.0)), Value(346.0), add(x_92229, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx2_4025, undefined, t205795, uint32_t(5)); }), TX(365)}; invoke(t205793, NM(202), SITE(135527), t205794, uint32_t(2)); }); });
}
(void)({ Value t205797 = ({ const Value t205796[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_4024, undefined, t205796, uint32_t(4)); }); f4912(P15_92226, t205797, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t205798 = P15_92226; ({ const Value t205799[] = {({ const Value t205800[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov2_4026, undefined, t205800, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.7)}; invoke(t205798, NM(570), SITE(135528), t205799, uint32_t(4)); }); });
(void)({ const Value t205801 = P15_92226; ({ const Value t205802[] = {TX(1937), ({ const Value t205803[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_4024, undefined, t205803, uint32_t(4)); })}; invoke(t205801, NM(287), SITE(135529), t205802, uint32_t(2)); }); });
Value g_92227 = ({ const Value t205804[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_4027, undefined, t205804, uint32_t(7)); });
(void)({ const Value t205805[] = {P15_92226, g_92227, Value(74.0), Value(105.0)}; call(G.hole2_4050, undefined, t205805, uint32_t(4)); });
(void)({ const Value t205806[] = {P15_92226, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2619), Value(0.7), Value(2.0)}; call(G.slats_4049, undefined, t205806, uint32_t(9)); });
(void)({ const Value t205807 = P15_92226; ({ const Value t205808[] = {g_92227, Value(1.2), TX(2619), Value(0.9)}; invoke(t205807, NM(204), SITE(135530), t205808, uint32_t(4)); }); });
(void)({ const Value t205809[] = {P15_92226, Value(36.0), Value(66.0), TX(387), Value(126.0), Value(121.0)}; call(G.bump2_7255, undefined, t205809, uint32_t(6)); });
(void)({ const Value t205810 = P15_92226; ({ const Value t205811[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t205810, NM(631), SITE(135531), t205811, uint32_t(4)); }); });
(void)({ const Value t205812 = P15_92226; ({ const Value t205813[] = {({ const Value t205814[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov2_4026, undefined, t205814, uint32_t(4)); }), TX(242)}; invoke(t205812, NM(127), SITE(135532), t205813, uint32_t(2)); }); });
(void)f4922(P15_92226, 94.0, 50.0, 4.4);
return undefined;
}
// face 124461
Value w15632(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92478 = c[0]; 
(void)({ const Value t207308 = P15_92478; ({ const Value t207309[] = {({ const Value t207310[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx2_4025, undefined, t207310, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207308, NM(202), SITE(136079), t207309, uint32_t(3)); }); });
return undefined;
}
// front 129747
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93790 = c[0]; 
Value D10_93791 = ({ const Value t217495[] = {G.F19_4247}; call(G.sym_4232, undefined, t217495, uint32_t(1)); });
(void)({ const Value t217496 = P15_93790; ({ const Value t217497[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t217496, NM(719), SITE(139567), t217497, uint32_t(3)); }); });
(void)({ const Value t217498 = P15_93790; ({ const Value t217499[] = {D10_93791}; invoke(t217498, NM(202), SITE(139568), t217499, uint32_t(1)); }); });
(void)({ const Value t217500[] = {P15_93790, D10_93791, Value(86.7), Value(17.0), Value(143.9)}; call(G.round12_4236, undefined, t217500, uint32_t(5)); });
Value W9_93792 = TX(11249);
(void)({ const Value t217501[] = {P15_93790, W9_93792, TX(11250), Value(95.0), Value(135.0)}; call(G.pane7_4239, undefined, t217501, uint32_t(5)); });
(void)({ const Value t217502 = P15_93790; ({ const Value t217503[] = {TX(11251), Value(0.9), TX(242), Value(1.0)}; invoke(t217502, NM(204), SITE(139569), t217503, uint32_t(4)); }); });
(void)({ const Value t217504 = P15_93790; ({ const Value t217505[] = {TX(11252), Value(0.9), TX(242), Value(1.0)}; invoke(t217504, NM(204), SITE(139570), t217505, uint32_t(4)); }); });
Value N8_93793 = TX(11253);
(void)({ const Value t217506 = P15_93790; ({ const Value t217507[] = {N8_93793, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t217506, NM(266), SITE(139571), t217507, uint32_t(4)); }); });
(void)({ const Value t217508 = P15_93790; ({ const Value t217509[] = {TX(11254), Value(0.5), TX(2576), Value(0.8)}; invoke(t217508, NM(570), SITE(139572), t217509, uint32_t(4)); }); });
(void)({ const Value t217510 = P15_93790; ({ const Value t217511[] = {TX(11255), Value(1.6), TX(356), Value(0.3)}; invoke(t217510, NM(570), SITE(139573), t217511, uint32_t(4)); }); });
Value G17_93794 = TX(11256);
(void)({ const Value t217512 = P15_93790; ({ const Value t217513[] = {G17_93794, TX(242)}; invoke(t217512, NM(202), SITE(139574), t217513, uint32_t(2)); }); });
for (Walk t217514(listed({Value(65.8), Value(69.2)})); t217514.next();) { Value y_93800 = t217514.now();
{
(void)({ const Value t217515 = P15_93790; ({ const Value t217516[] = {glue({TX(11257), Value((num(y_93800) - 0.75)), TX(11258)})}; invoke(t217515, NM(202), SITE(139575), t217516, uint32_t(1)); }); });
(void)({ const Value t217517 = P15_93790; ({ const Value t217518[] = {glue({TX(11257), add(y_93800, Value(0.6)), TX(11259)}), Value(0.4), TX(289), Value(0.6)}; invoke(t217517, NM(204), SITE(139576), t217518, uint32_t(4)); }); });
}
}
(void)({ const Value t217519 = P15_93790; ({ const Value t217520[] = {G17_93794, Value(0.5), TX(2576), Value(0.8)}; invoke(t217519, NM(204), SITE(139577), t217520, uint32_t(4)); }); });
(void)({ const Value t217521 = P15_93790; ({ const Value t217522[] = {({ const Value t217523[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_4234, undefined, t217523, uint32_t(3)); }), TX(387)}; invoke(t217521, NM(202), SITE(139578), t217522, uint32_t(2)); }); });
(void)({ const Value t217524 = P15_93790; ({ const Value t217525[] = {({ const Value t217526[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_4234, undefined, t217526, uint32_t(3)); }), TX(2603), Value(0.9)}; invoke(t217524, NM(202), SITE(139579), t217525, uint32_t(3)); }); });
(void)({ const Value t217527 = P15_93790; ({ const Value t217528[] = {({ const Value t217529[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_4234, undefined, t217529, uint32_t(3)); }), TX(242), Value(0.75)}; invoke(t217527, NM(202), SITE(139580), t217528, uint32_t(3)); }); });
Value L3_93795 = TX(11260);
(void)({ const Value t217530 = P15_93790; ({ const Value t217531[] = {L3_93795, TX(242)}; invoke(t217530, NM(127), SITE(139581), t217531, uint32_t(2)); }); });
(void)({ const Value t217532 = P15_93790; ({ const Value t217533[] = {TX(11261), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t217532, NM(127), SITE(139582), t217533, uint32_t(2)); }); });
(void)({ const Value t217534 = P15_93790; ({ const Value t217535[] = {({ const Value t217536[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_4234, undefined, t217536, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t217534, NM(127), SITE(139583), t217535, uint32_t(2)); }); });
(void)({ const Value t217537 = P15_93790; ({ const Value t217538[] = {TX(212), ({ const Value t217539[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_4234, undefined, t217539, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t217537, NM(287), SITE(139584), t217538, uint32_t(3)); }); });
(void)({ const Value t217540 = P15_93790; ({ const Value t217541[] = {({ const Value t217542[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_4234, undefined, t217542, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t217540, NM(127), SITE(139585), t217541, uint32_t(2)); }); });
(void)({ const Value t217543 = P15_93790; ({ const Value t217544[] = {TX(8999), ({ const Value t217545[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_4234, undefined, t217545, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t217543, NM(287), SITE(139586), t217544, uint32_t(3)); }); });
(void)({ const Value t217546 = P15_93790; ({ const Value t217547[] = {TX(1937), ({ const Value t217548[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_4234, undefined, t217548, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t217546, NM(287), SITE(139587), t217547, uint32_t(3)); }); });
(void)({ const Value t217549 = P15_93790; ({ const Value t217550[] = {({ const Value t217551[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_4234, undefined, t217551, uint32_t(3)); }), TX(2603), Value(0.7)}; invoke(t217549, NM(127), SITE(139588), t217550, uint32_t(3)); }); });
(void)({ const Value t217552 = P15_93790; ({ const Value t217553[] = {TX(11262), Value(0.3), TX(2603), Value(0.6)}; invoke(t217552, NM(570), SITE(139589), t217553, uint32_t(4)); }); });
(void)({ const Value t217554 = P15_93790; ({ const Value t217555[] = {L3_93795, Value(0.5), TX(2576), Value(0.8)}; invoke(t217554, NM(570), SITE(139590), t217555, uint32_t(4)); }); });
Value S37_93796 = TX(11263);
(void)({ const Value t217556 = P15_93790; ({ const Value t217557[] = {S37_93796, TX(2581)}; invoke(t217556, NM(202), SITE(139591), t217557, uint32_t(2)); }); });
(void)({ const Value t217558 = P15_93790; ({ const Value t217559[] = {S37_93796, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t217558, NM(266), SITE(139592), t217559, uint32_t(4)); }); });
(void)({ const Value t217560 = P15_93790; ({ const Value t217561[] = {S37_93796, Value(0.4), TX(2576), Value(0.8)}; invoke(t217560, NM(204), SITE(139593), t217561, uint32_t(4)); }); });
(void)({ const Value t217562 = P15_93790; ({ const Value t217563[] = {TX(11264), Value(0.4), TX(2576), Value(0.35)}; invoke(t217562, NM(204), SITE(139594), t217563, uint32_t(4)); }); });
Value A3_93797 = TX(11265); Value C6_93798 = TX(11266);
(void)({ const Value t217564 = P15_93790; ({ const Value t217565[] = {A3_93797, TX(242)}; invoke(t217564, NM(202), SITE(139595), t217565, uint32_t(2)); }); });
(void)({ const Value t217566 = P15_93790; ({ const Value t217567[] = {C6_93798, TX(242)}; invoke(t217566, NM(127), SITE(139596), t217567, uint32_t(2)); }); });
for (Walk t217568(listed({Value(30.4), Value(33.4), Value(36.4)})); t217568.next();) { Value y_93801 = t217568.now();
{
(void)({ const Value t217569 = P15_93790; ({ const Value t217570[] = {glue({TX(11267), y_93801, TX(11268)}), Value(0.7), TX(2603), Value(0.5)}; invoke(t217569, NM(204), SITE(139597), t217570, uint32_t(4)); }); });
(void)({ const Value t217571 = P15_93790; ({ const Value t217572[] = {glue({TX(11269), y_93801, TX(11270), y_93801}), Value(0.7), TX(2603), Value(0.5)}; invoke(t217571, NM(570), SITE(139598), t217572, uint32_t(4)); }); });
}
}
(void)({ const Value t217573 = P15_93790; ({ const Value t217574[] = {A3_93797, Value(0.45), TX(2576), Value(0.7)}; invoke(t217573, NM(204), SITE(139599), t217574, uint32_t(4)); }); });
(void)({ const Value t217575 = P15_93790; ({ const Value t217576[] = {C6_93798, Value(0.45), TX(2576), Value(0.7)}; invoke(t217575, NM(570), SITE(139600), t217576, uint32_t(4)); }); });
(void)({ const Value t217577 = P15_93790; ({ const Value t217578[] = {({ const Value t217579[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4235, undefined, t217579, uint32_t(5)); }), TX(242)}; invoke(t217577, NM(202), SITE(139601), t217578, uint32_t(2)); }); });
(void)({ const Value t217580 = P15_93790; ({ const Value t217581[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t217580, NM(631), SITE(139602), t217581, uint32_t(4)); }); });
Value U2_93799 = ({ const Value t217582[] = {TX(11271)}; call(G.sym_4232, undefined, t217582, uint32_t(1)); });
(void)({ const Value t217583 = P15_93790; ({ const Value t217584[] = {U2_93799, TX(2581)}; invoke(t217583, NM(202), SITE(139603), t217584, uint32_t(2)); }); });
(void)({ const Value t217585 = P15_93790; ({ const Value t217586[] = {U2_93799, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t217585, NM(266), SITE(139604), t217586, uint32_t(4)); }); });
(void)({ const Value t217587 = P15_93790; ({ const Value t217588[] = {TX(11272), TX(242)}; invoke(t217587, NM(202), SITE(139605), t217588, uint32_t(2)); }); });
(void)({ const Value t217589 = P15_93790; ({ const Value t217590[] = {TX(11273), Value(0.4), TX(2576), Value(0.5)}; invoke(t217589, NM(570), SITE(139606), t217590, uint32_t(4)); }); });
return undefined;
}
// pane8 130864
Value w15927(const Call& c) { (void)c;     Value P15_94080 = c[0]; Value frame5_94081 = c[1]; Value glass3_94082 = c[2]; Value y02_94083 = c[3]; Value y12_94084 = c[4]; 
(void)({ const Value t219413 = P15_94080; ({ const Value t219414[] = {frame5_94081, TX(242)}; invoke(t219413, NM(202), SITE(140339), t219414, uint32_t(2)); }); });
(void)({ const Value t219415 = P15_94080; ({ const Value t219416[] = {glass3_94082, y02_94083, y12_94084, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t219415, NM(266), SITE(140340), t219416, uint32_t(4)); }); });
return undefined;
}
// rear 131203
Value w15950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94186 = c[0]; 
(void)({ const Value t219999 = P15_94186; ({ const Value t220000[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t219999, NM(719), SITE(140560), t220000, uint32_t(3)); }); });
(void)({ const Value t220001[] = {P15_94186, ({ const Value t220002[] = {G.S25_4284}; call(G.hull5_4264, undefined, t220002, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2146), {Value(0.3)})}; call(G.shell3_4268, undefined, t220001, uint32_t(5)); });
(void)({ const Value t220003[] = {P15_94186, ({ const Value t220004[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_4264, undefined, t220004, uint32_t(1)); }), ({ const Value t220005[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4264, undefined, t220005, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane8_4269, undefined, t220003, uint32_t(5)); });
(void)({ const Value t220006 = P15_94186; ({ const Value t220007[] = {TX(11784), TX(242)}; invoke(t220006, NM(202), SITE(140561), t220007, uint32_t(2)); }); });
(void)({ const Value t220008 = P15_94186; ({ const Value t220009[] = {TX(11785), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t220008, NM(204), SITE(140562), t220009, uint32_t(4)); }); });
Value lidd_94187 = ({ const Value t220010[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4264, undefined, t220010, uint32_t(1)); });
(void)({ const Value t220011 = P15_94186; ({ const Value t220012[] = {({ const Value t220013[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4264, undefined, t220013, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.6), TX(289), Value(0.55)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t220011, NM(266), SITE(140563), t220012, uint32_t(4)); }); });
(void)({ const Value t220014 = P15_94186; ({ const Value t220015[] = {TX(11786), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(1.0), TX(356), Value(0.55)})})}; invoke(t220014, NM(266), SITE(140564), t220015, uint32_t(4)); }); });
(void)({ const Value t220016 = P15_94186; ({ const Value t220017[] = {TX(11787), Value(0.4), TX(2576), Value(0.4)}; invoke(t220016, NM(204), SITE(140565), t220017, uint32_t(4)); }); });
(void)({ const Value t220018 = P15_94186; ({ const Value t220019[] = {TX(362), ({ const Value t220020[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_4266, undefined, t220020, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t220018, NM(287), SITE(140566), t220019, uint32_t(3)); }); });
(void)({ const Value t220021 = P15_94186; ({ const Value t220022[] = {lidd_94187, Value(0.55), TX(2576), Value(0.85)}; invoke(t220021, NM(204), SITE(140567), t220022, uint32_t(4)); }); });
(void)({ const Value t220023 = P15_94186; ({ const Value t220024[] = {TX(11788), Value(0.55), TX(2576), Value(0.8)}; invoke(t220023, NM(570), SITE(140568), t220024, uint32_t(4)); }); });
(void)({ const Value t220025 = P15_94186; ({ const Value t220026[] = {({ const Value t220027[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_4267, undefined, t220027, uint32_t(3)); }), TX(242)}; invoke(t220025, NM(202), SITE(140569), t220026, uint32_t(2)); }); });
(void)({ const Value t220028 = P15_94186; ({ const Value t220029[] = {({ const Value t220030[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_4267, undefined, t220030, uint32_t(3)); }), TX(363)}; invoke(t220028, NM(202), SITE(140570), t220029, uint32_t(2)); }); });
(void)({ const Value t220031 = P15_94186; ({ const Value t220032[] = {({ const Value t220033[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_4267, undefined, t220033, uint32_t(3)); }), TX(242)}; invoke(t220031, NM(127), SITE(140571), t220032, uint32_t(2)); }); });
(void)({ const Value t220034 = P15_94186; ({ const Value t220035[] = {TX(47), ({ const Value t220036[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4267, undefined, t220036, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t220034, NM(287), SITE(140572), t220035, uint32_t(3)); }); });
(void)({ const Value t220037 = P15_94186; ({ const Value t220038[] = {({ const Value t220039[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_4267, undefined, t220039, uint32_t(3)); }), TX(242)}; invoke(t220037, NM(127), SITE(140573), t220038, uint32_t(2)); }); });
(void)({ const Value t220040 = P15_94186; ({ const Value t220041[] = {TX(192), ({ const Value t220042[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4267, undefined, t220042, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t220040, NM(287), SITE(140574), t220041, uint32_t(3)); }); });
if (!truthy(({ const Value t220043[] = {P15_94186, TX(192)}; call(G.on2_4270, undefined, t220043, uint32_t(2)); }))) {
{
(void)({ const Value t220044 = P15_94186; ({ const Value t220045[] = {({ const Value t220046[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4267, undefined, t220046, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t220044, NM(1869), SITE(140575), t220045, uint32_t(4)); }); });
(void)({ const Value t220047 = P15_94186; ({ const Value t220048[] = {({ const Value t220049[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_4267, undefined, t220049, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t220047, NM(127), SITE(140576), t220048, uint32_t(2)); }); });
(void)({ const Value t220050 = P15_94186; ({ const Value t220051[] = {({ const Value t220052[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_4267, undefined, t220052, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t220050, NM(570), SITE(140577), t220051, uint32_t(4)); }); });
(void)({ const Value t220053 = P15_94186; ({ const Value t220054[] = {({ const Value t220055[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4267, undefined, t220055, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t220053, NM(1869), SITE(140578), t220054, uint32_t(4)); }); });
}
}
(void)({ const Value t220056 = P15_94186; ({ const Value t220057[] = {({ const Value t220058[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_4267, undefined, t220058, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t220056, NM(127), SITE(140579), t220057, uint32_t(2)); }); });
(void)({ const Value t220059 = P15_94186; ({ const Value t220060[] = {TX(1937), ({ const Value t220061[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_4267, undefined, t220061, uint32_t(3)); })}; invoke(t220059, NM(287), SITE(140580), t220060, uint32_t(2)); }); });
(void)({ const Value t220062 = P15_94186; ({ const Value t220063[] = {TX(11789), TX(263), Value(0.35)}; invoke(t220062, NM(127), SITE(140581), t220063, uint32_t(3)); }); });
(void)({ const Value t220064 = P15_94186; ({ const Value t220065[] = {TX(11790), TX(263), Value(0.3)}; invoke(t220064, NM(127), SITE(140582), t220065, uint32_t(3)); }); });
(void)({ const Value t220066 = P15_94186; ({ const Value t220067[] = {({ const Value t220068[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_4264, undefined, t220068, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.3), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t220066, NM(266), SITE(140583), t220067, uint32_t(4)); }); });
(void)({ const Value t220069 = P15_94186; ({ const Value t220070[] = {({ const Value t220071[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_4264, undefined, t220071, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.85), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.5)})})}; invoke(t220069, NM(266), SITE(140584), t220070, uint32_t(4)); }); });
(void)({ const Value t220072 = P15_94186; ({ const Value t220073[] = {TX(11791), Value(0.4), TX(2576), Value(0.45)}; invoke(t220072, NM(204), SITE(140585), t220073, uint32_t(4)); }); });
(void)({ const Value t220074 = P15_94186; ({ const Value t220075[] = {TX(11792), TX(242)}; invoke(t220074, NM(202), SITE(140586), t220075, uint32_t(2)); }); });
(void)({ const Value t220076[] = {P15_94186, TX(2595), ({ const Value t220077[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4266, undefined, t220077, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_4273, undefined, t220076, uint32_t(4)); });
(void)({ const Value t220078 = P15_94186; ({ const Value t220079[] = {({ const Value t220080[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4266, undefined, t220080, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t220078, NM(202), SITE(140587), t220079, uint32_t(2)); }); });
(void)({ const Value t220081 = P15_94186; ({ const Value t220082[] = {({ const Value t220083[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4266, undefined, t220083, uint32_t(5)); }), Value(0.35), TX(242), Value(0.55)}; invoke(t220081, NM(204), SITE(140588), t220082, uint32_t(4)); }); });
{ double x_94189 = 23.0;
for (; (x_94189 < 36.0); (void)(x_94189 = (x_94189 + 1.9))) {
(void)({ const Value t220085 = P15_94186; ({ const Value t220086[] = {glue({TX(260), Value(x_94189), TX(11793), Value(x_94189), TX(11794)}), Value(0.2), TX(242), Value(0.3)}; invoke(t220085, NM(570), SITE(140589), t220086, uint32_t(4)); }); });
} }
for (Walk t220087(listed({Value(44.7), Value(46.4), Value(48.1)})); t220087.next();) { Value y_94190 = t220087.now();
(void)({ const Value t220088 = P15_94186; ({ const Value t220089[] = {glue({TX(11795), y_94190, TX(11796), y_94190}), Value(0.2), TX(242), Value(0.3)}; invoke(t220088, NM(570), SITE(140590), t220089, uint32_t(4)); }); });
}
(void)({ const Value t220090 = P15_94186; ({ const Value t220091[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t220090, NM(631), SITE(140591), t220091, uint32_t(4)); }); });
Value du_94188 = TX(11797);
(void)({ const Value t220092 = P15_94186; ({ const Value t220093[] = {TX(11798), TX(242)}; invoke(t220092, NM(202), SITE(140592), t220093, uint32_t(2)); }); });
(void)({ const Value t220094 = P15_94186; ({ const Value t220095[] = {du_94188, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t220094, NM(202), SITE(140593), t220095, uint32_t(2)); }); });
(void)({ const Value t220096 = P15_94186; ({ const Value t220097[] = {du_94188, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(242), Value(0.9)}), listed({Value(0.35), TX(242), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t220096, NM(266), SITE(140594), t220097, uint32_t(4)); }); });
(void)({ const Value t220098 = P15_94186; ({ const Value t220099[] = {TX(11799), TX(242)}; invoke(t220098, NM(202), SITE(140595), t220099, uint32_t(2)); }); });
(void)({ const Value t220100 = P15_94186; ({ const Value t220101[] = {TX(11800), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t220100, NM(127), SITE(140596), t220101, uint32_t(2)); }); });
(void)({ const Value t220102 = P15_94186; ({ const Value t220103[] = {TX(11801), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t220102, NM(570), SITE(140597), t220103, uint32_t(4)); }); });
(void)({ const Value t220104 = P15_94186; ({ const Value t220105[] = {TX(11802), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t220104, NM(202), SITE(140598), t220105, uint32_t(2)); }); });
(void)({ const Value t220106 = P15_94186; ({ const Value t220107[] = {TX(11803), TX(387)}; invoke(t220106, NM(127), SITE(140599), t220107, uint32_t(2)); }); });
(void)({ const Value t220108 = P15_94186; ({ const Value t220109[] = {TX(11803), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.6), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t220108, NM(1869), SITE(140600), t220109, uint32_t(4)); }); });
(void)({ const Value t220110 = P15_94186; ({ const Value t220111[] = {TX(11804), Value(0.5), TX(2576), Value(0.8)}; invoke(t220110, NM(570), SITE(140601), t220111, uint32_t(4)); }); });
(void)({ const Value t220112 = P15_94186; ({ const Value t220113[] = {TX(11805), TX(242)}; invoke(t220112, NM(202), SITE(140602), t220113, uint32_t(2)); }); });
for (Walk t220114(listed({Value((-48.0)), Value((-38.4))})); t220114.next();) { Value x_94191 = t220114.now();
{
(void)({ const Value t220115 = P15_94186; ({ const Value t220116[] = {x_94191, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t220115, NM(898), SITE(140603), t220116, uint32_t(5)); }); });
(void)({ const Value t220117 = P15_94186; ({ const Value t220118[] = {({ const Value t220119[] = {x_94191, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_4267, undefined, t220119, uint32_t(4)); }), Value(0.6), TX(363), Value(0.7)}; invoke(t220117, NM(204), SITE(140604), t220118, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_94186, NM(143), SITE(140605)), NM(1120), SITE(140606)))) {
{
(void)({ const Value t220120 = P15_94186; ({ const Value t220121[] = {TX(11806), TX(387)}; invoke(t220120, NM(127), SITE(140607), t220121, uint32_t(2)); }); });
(void)({ const Value t220122 = P15_94186; ({ const Value t220123[] = {TX(11806), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.8), TX(1850), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t220122, NM(1869), SITE(140608), t220123, uint32_t(4)); }); });
(void)({ const Value t220124 = P15_94186; ({ const Value t220125[] = {TX(11807), Value(0.4), TX(2576), Value(0.7)}; invoke(t220124, NM(570), SITE(140609), t220125, uint32_t(4)); }); });
(void)({ const Value t220126 = P15_94186; ({ const Value t220127[] = {TX(11808), TX(356)}; invoke(t220126, NM(202), SITE(140610), t220127, uint32_t(2)); }); });
(void)({ const Value t220128 = P15_94186; ({ const Value t220129[] = {TX(11809), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(0.45), TX(387), Value(0.8)}), listed({Value(1.0), TX(356), Value(0.7)})})}; invoke(t220128, NM(266), SITE(140611), t220129, uint32_t(4)); }); });
(void)({ const Value t220130 = P15_94186; ({ const Value t220131[] = {TX(11810), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t220130, NM(266), SITE(140612), t220131, uint32_t(4)); }); });
(void)({ const Value t220132 = P15_94186; ({ const Value t220133[] = {TX(11811), Value(0.4), TX(2576), Value(0.8)}; invoke(t220132, NM(204), SITE(140613), t220133, uint32_t(4)); }); });
Value pl_94192 = TX(11812);
(void)({ const Value t220134 = P15_94186; ({ const Value t220135[] = {pl_94192, TX(387)}; invoke(t220134, NM(127), SITE(140614), t220135, uint32_t(2)); }); });
(void)({ const Value t220136 = P15_94186; ({ const Value t220137[] = {pl_94192, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t220136, NM(1869), SITE(140615), t220137, uint32_t(4)); }); });
(void)({ const Value t220138 = P15_94186; ({ const Value t220139[] = {pl_94192, Value(0.4), TX(2576), Value(0.7)}; invoke(t220138, NM(570), SITE(140616), t220139, uint32_t(4)); }); });
}
}
return undefined;
}
// mesh2 132672
Value w16007(const Call& c) { (void)c;     Value P15_94526 = c[0]; Value x02_94527 = c[1]; Value x12_94528 = c[2]; Value y02_94529 = c[3]; Value y12_94530 = c[4]; Value t222484 = c[5]; if (t222484.undef()) t222484 = Value(3.0); Value n3_94531 = t222484; Value t222485 = c[6]; if (t222485.undef()) t222485 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_94532 = t222485; Value t222486 = c[7]; if (t222486.undef()) t222486 = Value(0.55); Value a2_94533 = t222486; 
{ Box* x_94534 = box(Value((num(x02_94527) - (num(y12_94530) - num(y02_94529)))));
for (bool t222487 = false;; t222487 = true) { if (t222487) { x_94534 = box(x_94534->v); (void)(x_94534->v = add(x_94534->v, n3_94531));
 } if (!less(x_94534->v, x12_94528, 0)) break;
{

(void)f16008(y02_94529, y12_94530, x02_94527, x_94534, y12_94530, y02_94529, x12_94528, P15_94526, col_94532, a2_94533);
(void)f16008(y12_94530, y02_94529, x02_94527, x_94534, y12_94530, y02_94529, x12_94528, P15_94526, col_94532, a2_94533);
}
} }
return undefined;
}
// p 132896
Value f16020(Value r_94610, double t_94611, double c2_94606, double s2_94607) { 
return glue({({ const Value t222875 = Value(((num(r_94610) * c2_94606) - (t_94611 * s2_94607))); ({ const Value t222876[] = {Value(2.0)}; invoke(t222875, NM(195), SITE(141681), t222876, uint32_t(1)); }); }), TX(1), ({ const Value t222877 = Value(((num(r_94610) * s2_94607) + (t_94611 * c2_94606))); ({ const Value t222878[] = {Value(2.0)}; invoke(t222877, NM(195), SITE(141682), t222878, uint32_t(1)); }); })});
}
// function 136900
Value w16261(const Call& c) { (void)c;   const double r_96040 = num(c.fn->held_()[0]);  Value t_96044 = c[0]; 
return Value((num(t_96044) * r_96040));
}
// nobody 137042
Value w16276(const Call& c) { Globals& G = *now_; (void)c;     Value o_96104 = c[0]; 
return ({ const bool t230201 = !!truthy(get(o_96104, NM(720), SITE(144231))); !t230201 ? Value(t230201) : (truthy(get(o_96104, NM(1433), SITE(144237))) ? ({ const Value t230199 = get(({ Value t230197 = G.ART_971; element(t230197, get(o_96104, NM(164), SITE(144232))); }), NM(399), SITE(144233)); truthy(t230199) ? t230199 : get(({ Value t230198 = G.ART_971; element(t230198, get(o_96104, NM(164), SITE(144234))); }), NM(657), SITE(144235)); }) : ({ const Value t230200[] = {get(o_96104, NM(164), SITE(144236))}; call(G.manned_1016, undefined, t230200, uint32_t(1)); })); });
}
// drop 137648
Value w16350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96301 = c[0]; 
Value q2_96302 = ({ const Value t230888 = get(self, NM(726), SITE(144978)); ({ const Value t230889[] = {k_96301}; invoke(t230888, NM(197), SITE(144979), t230889, uint32_t(1)); }); });
if (truthy(get(q2_96302, NM(153), SITE(144980)))) {
(void)({ const Value t230890 = get(self, NM(499), SITE(144981)); ({ const Value t230891[] = {get(q2_96302, NM(153), SITE(144982))}; invoke(t230890, NM(2), SITE(144983), t230891, uint32_t(1)); }); });
}
(void)({ const Value t230892 = get(self, NM(726), SITE(144984)); ({ const Value t230893[] = {k_96301}; invoke(t230892, NM(528), SITE(144985), t230893, uint32_t(1)); }); });
return undefined;
}
// P15 139533
Value f16488(Value x_97256, Value y_97257, Value z_97258, Value q2_97242, Value M7_97245) { 
return listed({({ Value t233362 = ({ Value t233361 = ({ Value t233360 = get(q2_97242, NM(7), SITE(147141)); add(t233360, Value((num(element(M7_97245, 0.0)) * num(x_97256)))); }); add(t233361, Value((num(element(M7_97245, 4.0)) * num(y_97257)))); }); add(t233362, Value((num(element(M7_97245, 8.0)) * num(z_97258)))); }), ({ Value t233365 = ({ Value t233364 = ({ Value t233363 = get(q2_97242, NM(8), SITE(147142)); add(t233363, Value((num(element(M7_97245, 1.0)) * num(x_97256)))); }); add(t233364, Value((num(element(M7_97245, 5.0)) * num(y_97257)))); }); add(t233365, Value((num(element(M7_97245, 9.0)) * num(z_97258)))); }), ({ Value t233368 = ({ Value t233367 = ({ Value t233366 = get(q2_97242, NM(139), SITE(147143)); add(t233366, Value((num(element(M7_97245, 2.0)) * num(x_97256)))); }); add(t233367, Value((num(element(M7_97245, 6.0)) * num(y_97257)))); }); add(t233368, Value((num(element(M7_97245, 10.0)) * num(z_97258)))); })});
}
Value w16488(const Call& c) { (void)c; const Value q2_97242 = c.fn->held_()[0]; const Value M7_97245 = c.fn->held_()[1]; return Value(f16488(c[0], c[1], c[2], q2_97242, M7_97245)); }
// function 139603
Value w16495(const Call& c) { (void)c;   const Value f3_97294 = c.fn->held_()[0]; const Value p_97296 = c.fn->held_()[1]; Box* i_97295 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t233389 = listOf(c[0]); Value u_97297 = element(t233389, 0.0); Value v_97298 = element(t233389, 1.0); Value k_97299 = c[1]; 
return ({ const Value t233390 = f3_97294; ({ const Value t233391[] = {({ Arr* t233392 = array(3); spread(t233392, p_97296); t233392->push(u_97297); t233392->push(v_97298); Value{t233392}; }), Value((num(add(Value((num(i_97295->v) * 6.0)), k_97299)) * 5.0))}; invoke(t233390, NM(200), SITE(147158), t233391, uint32_t(2)); }); });
}
// function 139630
Value w16499(const Call& c) { Globals& G = *now_; (void)c;   const Value l_97314 = c.fn->held_()[0]; const Value q3_97331 = c.fn->held_()[1]; const Value L3_97302 = c.fn->held_()[2];  Value c2_97332 = c[0]; Value i_97333 = c[1]; 
return ({ const Value t233506 = l_97314; ({ const Value t233507[] = {listed({add(({ Value t233508 = element(get(q3_97331, NM(57), SITE(147254)), 0.0); add(t233508, (truthy(get(q3_97331, NM(553), SITE(147255))) ? TX(5863) : TX(290))); }), i_97333), Value(({ double t233510 = ({ Value t233509 = get(q3_97331, NM(146), SITE(147256)); (num(t233509) / num(lengthOf(get(q3_97331, NM(1310), SITE(147257)), SITE(147258)))); }); (t233510 / G.MOST17_4518); })), (truthy(get(q3_97331, NM(553), SITE(147261))) ? listed({Value(56.0), get(q3_97331, NM(455), SITE(147259)), Value(56.0)}) : listed({Value(56.0), get(q3_97331, NM(455), SITE(147260)), Value(56.0)})), Value((truthy(get(q3_97331, NM(553), SITE(147263))) ? (equal(get(q3_97331, NM(57), SITE(147262)), TX(1703)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_97331, NM(198), SITE(147264)), Value((equal(get(q3_97331, NM(57), SITE(147265)), TX(1702)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t233511 = L3_97302; ({ const Value t233512[] = {c2_97332}; invoke(t233511, NM(297), SITE(147266), t233512, uint32_t(1)); }); }), Value((equal(get(q3_97331, NM(57), SITE(147267)), TX(1702)) ? 0.5 : 0.95)), Value((truthy(get(q3_97331, NM(553), SITE(147268))) ? 1.3 : 1.6)), Value((equal(get(q3_97331, NM(57), SITE(147269)), TX(1702)) ? 0.0 : 1.0)), q3_97331})}; invoke(t233506, NM(2), SITE(147270), t233507, uint32_t(1)); }); });
}
// facing 141019
Value w16621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98026 = c[0]; Value turn6_98027 = c[1]; Value who3_98028 = c[2]; 
double c2_98029 = ({ double t235518 = std::fabs(({ double t235513 = ({ Value t235511 = element(turn6_98027, 8.0); (num(t235511) * num(element(at15_98026, 0.0))); }); (t235513 + ({ Value t235512 = element(turn6_98027, 10.0); (num(t235512) * num(element(at15_98026, 2.0))); })); })); (t235518 / ({ const double t235517 = ({ double t235516 = ({ Value t235514 = element(turn6_98027, 8.0); Jhypot(num(t235514), num(element(turn6_98027, 10.0))); }); (t235516 * ({ Value t235515 = element(at15_98026, 0.0); Jhypot(num(t235515), num(element(at15_98026, 2.0))); })); }); truthy(t235517) ? t235517 : 1.0; })); });
if (!truthy(who3_98028)) {
return Value(((c2_98029 > 0.79) ? 1.0 : 0.0));
}
Value t_98030 = ({ const Value t235519 = get(get(self, NM(1121), SITE(148979)), NM(154), SITE(148980)); truthy(t235519) ? t235519 : Value(0.0); }); Value w_98031 = ({ const Value t235521 = who3_98028; Value t235520 = get(t235521, NM(3412), SITE(148981)); if (!truthy(t235520)) { t235520 = made(SHAPE(2242), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t235521, NM(3412), t235520, SITE(148982)); } t235520; }); double d_98032 = (num(t_98030) - num(get(w_98031, NM(153), SITE(148983))));
if (((d_98032 < 0.0) || (d_98032 > 0.6))) {
{
(void)({ const double t235522 = ((c2_98029 > 0.79) ? 1.0 : 0.0); set(w_98031, NM(534), Value(t235522), SITE(148984)); t235522; });
(void)({ const double t235523 = (-9.0); set(w_98031, NM(54), Value(t235523), SITE(148985)); t235523; });
}
} else {
if (truthy(d_98032)) {
{
Value to2_98033 = ((c2_98029 > 0.87) ? Value(1.0) : ((c2_98029 < 0.7) ? Value(0.0) : get(w_98031, NM(534), SITE(148986))));
if ((!equal(to2_98033, get(w_98031, NM(534), SITE(148987))) && (((((num(t_98030) - num(get(w_98031, NM(54), SITE(148988)))) > 1.2) || less(t_98030, get(w_98031, NM(54), SITE(148989)), 0)) || (c2_98029 > 0.96)) || (c2_98029 < 0.3)))) {
{
(void)({ const Value t235524 = to2_98033; set(w_98031, NM(534), t235524, SITE(148990)); t235524; });
(void)({ const Value t235525 = t_98030; set(w_98031, NM(54), t235525, SITE(148991)); t235525; });
}
}
}
}
}
(void)({ const Value t235526 = t_98030; set(w_98031, NM(153), t235526, SITE(148992)); t235526; });
return get(w_98031, NM(534), SITE(148993));
}
// far_ 141068
Value w16623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_98054 = c[0]; Value st4_98055 = c[1]; Value dt_98056 = c[2]; Value all6_98057 = c[3]; 
double v_98058 = std::fabs(num(({ const Value t235594 = get(st4_98055, NM(188), SITE(149060)); truthy(t235594) ? t235594 : Value(0.0); }))); Value met_98059 = ({ const Value t235595 = all6_98057; ({ const Value t235596[] = {Value(function(w16624, "", 1, {}, 2))}; invoke(t235595, NM(56), SITE(149061), t235596, uint32_t(1)); }); }); double to2_98060 = ({ double t235599 = ({ Value t235598 = get(K_98054, NM(1351), SITE(149062)); (num(t235598) * num(({ const Value t235597[] = {Value(v_98058), Value(12.0), Value(34.0)}; call(G.ease_259, undefined, t235597, uint32_t(3)); }))); }); (t235599 * (truthy(met_98059) ? 0.5 : 1.0)); }); Value wide4_98061 = add(Value(1.0), ({ const Value t235600[] = {Value(v_98058), Value(30.0), Value(90.0)}; call(G.ease_259, undefined, t235600, uint32_t(3)); }));
(void)({ const Value t235605 = (truthy(({ const Value t235604 = get(st4_98055, NM(553), SITE(149065)); truthy(t235604) ? t235604 : Value(({ Value t235603 = get(self, NM(3474), SITE(149066)); equal(t235603, ({ 0.0; undefined; })); })); })) ? Value(to2_98060) : ({ Value t235602 = get(self, NM(3474), SITE(149063)); add(t235602, Value(({ double t235601 = (to2_98060 - num(get(self, NM(3474), SITE(149064)))); (t235601 * Jmin(1.0, (num(dt_98056) * 2.5))); }))); })); set(self, NM(3474), t235605, SITE(149067)); t235605; });
return (less(get(self, NM(3474), SITE(149070)), Value(0.98), 1) ? wide4_98061 : Value(({ Value t235607 = get(self, NM(3474), SITE(149068)); (num(t235607) * (1.0 + ({ double t235606 = (num(wide4_98061) - 1.0); (t235606 * num(get(self, NM(3474), SITE(149069)))); }))); })));
}
// also 141941
Value w16718(const Call& c) { (void)c;     Value P15_98540 = c[0]; Value near13_98541 = c[1]; Value far7_98542 = c[2]; 
Value b_98543 = ({ const Value t236913 = far7_98542; ({ const Value t236914[] = {TX(13669)}; invoke(t236913, NM(254), SITE(149799), t236914, uint32_t(1)); }); });
(void)({ const Value t236915 = P15_98540; ({ const Value t236916[] = {b_98543, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t236915, NM(202), SITE(149800), t236916, uint32_t(2)); }); });
(void)({ const Value t236917 = P15_98540; ({ const Value t236918[] = {b_98543, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.7), TX(242), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t236917, NM(266), SITE(149801), t236918, uint32_t(4)); }); });
(void)({ const Value t236919 = P15_98540; ({ const Value t236920[] = {b_98543, Value(0.4), TX(242), Value(0.8)}; invoke(t236919, NM(204), SITE(149802), t236920, uint32_t(4)); }); });
for (Walk t236921(listed({Value(67.0), Value(77.0)})); t236921.next();) { Value u_98544 = t236921.now();
(void)({ const Value t236922 = P15_98540; ({ const Value t236923[] = {({ const Value t236924 = far7_98542; ({ const Value t236925[] = {listed({listed({u_98544, Value((-37.6))}), listed({u_98544, Value((-49.4))})}), Value(false)}; invoke(t236924, NM(254), SITE(149803), t236925, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t236922, NM(204), SITE(149804), t236923, uint32_t(4)); }); });
}
return undefined;
}
// scratch 144051
Value w16883(const Call& c) { Globals& G = *now_; (void)c;     Value o_99220 = c[0]; Value u_99221 = c[1]; 
(void)({ const Value t239226[] = {o_99220, Value(G.STAND2_4666), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t239227[] = {u_99221}; call(G.ease9_4649, undefined, t239227, uint32_t(1)); }))))), TX(1086), TX(354)}; call(G.pose2_4682, undefined, t239226, uint32_t(6)); });
(void)({ const Value t239228 = o_99220; const Value t239229 = Value(11.0); const Value t239230 = element(t239228, t239229); const Value t239231 = add(t239230, Value(({ double t239233 = (0.025 * std::sin((num(u_99221) * 19.0))); (t239233 * num(({ const Value t239232[] = {Value(((num(u_99221) * 3.0) - 0.8))}; call(G.ease9_4649, undefined, t239232, uint32_t(1)); }))); }))); put(t239228, t239229, t239231); t239231; });
(void)({ const Value t239234 = o_99220; const Value t239235 = Value(12.0); const Value t239236 = element(t239234, t239235); const Value t239237 = add(t239236, Value((0.02 * std::cos((num(u_99221) * 19.0))))); put(t239234, t239235, t239237); t239237; });
return undefined;
}
// pat 144175
Value w16904(const Call& c) { Globals& G = *now_; (void)c;     Value o_99279 = c[0]; Value u_99280 = c[1]; 
(void)({ const Value t239381[] = {o_99279, Value(G.STAND2_4666), Value(3.0), Value(14.0), TX(2186), TX(2815)}; call(G.pose2_4682, undefined, t239381, uint32_t(6)); });
(void)({ const double t239382 = 0.36; put(o_99279, Value(11.0), Value(t239382)); t239382; });
(void)({ const double t239384 = ((-0.12) + ({ double t239383 = (0.06 * std::fabs(std::sin(((num(u_99280) * G.TAU62_4642) * 1.3)))); (t239383 * (less(u_99280, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_99279, Value(12.0), Value(t239384)); t239384; });
return undefined;
}
// script 144246
Value w16911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99300 = c[0]; 
(void)({ const Value t239472 = q2_99300; set(self, NM(726), t239472, SITE(151393)); t239472; });
(void)({ const double t239473 = (-1.0); set(self, NM(164), Value(t239473), SITE(151394)); t239473; });
(void)({ const Value t239474 = self; invoke(t239474, NM(526), SITE(151395), nullptr, uint32_t(0)); });
return undefined;
}
// wipe 144800
Value w16937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t239765 = 0.0; set(self, NM(1), Value(t239765), SITE(151679)); t239765; });
(void)({ const Value t239766 = get(self, NM(1338), SITE(151680)); ({ const Value t239767[] = {Value(0.0)}; invoke(t239766, NM(182), SITE(151681), t239767, uint32_t(1)); }); });
(void)({ const Value t239768 = get(self, NM(1887), SITE(151682)); invoke(t239768, NM(199), SITE(151683), nullptr, uint32_t(0)); });
return undefined;
}
// seam 146091
Value w17012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100053 = ({ const Value t242004 = get(self, NM(1160), SITE(153639)); truthy(t242004) ? t242004 : G.FILL2_4645; }); double l_100054 = (equal(element(c2_100053, 0.0), TX(533)) ? (({ double t242015 = ({ double t242011 = (num(({ const Value t242005[] = {({ const Value t242006 = c2_100053; ({ const Value t242007[] = {Value(1.0), Value(3.0)}; invoke(t242006, NM(232), SITE(153641), t242007, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(153640)), undefined, t242005, uint32_t(2)); })) * 0.3); (t242011 + (num(({ const Value t242008[] = {({ const Value t242009 = c2_100053; ({ const Value t242010[] = {Value(3.0), Value(5.0)}; invoke(t242009, NM(232), SITE(153643), t242010, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(153642)), undefined, t242008, uint32_t(2)); })) * 0.59)); }); (t242015 + (num(({ const Value t242012[] = {({ const Value t242013 = c2_100053; ({ const Value t242014[] = {Value(5.0), Value(7.0)}; invoke(t242013, NM(232), SITE(153645), t242014, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(153644)), undefined, t242012, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_100054 < 0.15) ? TX(13879) : TX(2702));
}
// function 148106
Value w17179(const Call& c) { (void)c;   const Value FIN_101145 = c.fn->held_()[0];  Value s2_101158 = c[0]; 
return Value(({ Value t245201 = element(s2_101158, 1.0); less(t245201, add(FIN_101145, Value(3.0)), 2); }));
}
// start 149800
Value w17362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101657 = c[0]; 
if (((less(get(self, NM(3693), SITE(158411)), Value(0.5), 1) && !truthy(get(p_101657, NM(3707), SITE(158412)))) && less(get(p_101657, NM(3719), SITE(158413)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(2216), SITE(158414)), Value(0.5), 1) && less(get(p_101657, NM(3719), SITE(158415)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t247048 = equal(get(p_101657, NM(3719), SITE(158416)), Value(0.0)); !t247048 ? Value(t247048) : lengthOf(get(self, NM(1396), SITE(158417)), SITE(158418)); }))) {
return undefined;
}
if (truthy(({ const Value t247055 = ({ const Value t247052 = ({ const Value t247049 = get(get(self, NM(577), SITE(158419)), NM(1241), SITE(158420)); !truthy(t247049) ? t247049 : Value(!truthy(get(get(self, NM(577), SITE(158421)), NM(2126), SITE(158422)))); }); !truthy(t247052) ? t247052 : Value(!truthy(({ const Value t247050 = G.SAD_4816; ({ const Value t247051[] = {get(get(p_101657, NM(160), SITE(158423)), NM(2171), SITE(158424))}; invoke(t247050, NM(58), SITE(158425), t247051, uint32_t(1)); }); }))); }); !truthy(t247055) ? t247055 : Value(!truthy(({ const Value t247053 = listed({TX(14113), TX(14115)}); ({ const Value t247054[] = {get(get(p_101657, NM(160), SITE(158426)), NM(2171), SITE(158427))}; invoke(t247053, NM(306), SITE(158428), t247054, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t247059 = ({ const Value t247056 = get(get(p_101657, NM(160), SITE(158429)), NM(696), SITE(158430)); !truthy(t247056) ? t247056 : Value(less(get(p_101657, NM(3719), SITE(158431)), Value(3.0), 0)); }); !truthy(t247059) ? t247059 : ({ const Value t247057 = self; ({ const Value t247058[] = {get(p_101657, NM(160), SITE(158432))}; invoke(t247057, NM(3733), SITE(158433), t247058, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t247063 = ({ const Value t247061 = ({ const Value t247060 = get(self, NM(3734), SITE(158434)); truthy(t247060) ? t247060 : Value(array()); }); ({ const Value t247062[] = {Value(function(w17363, "", 1, {self}, 2))}; invoke(t247061, NM(53), SITE(158435), t247062, uint32_t(1)); }); }); set(self, NM(3734), t247063, SITE(158436)); t247063; });
if ((less(get(p_101657, NM(3719), SITE(158437)), Value(2.0), 0) && ({ Value t247065 = lengthOf(get(self, NM(3734), SITE(158438)), SITE(158439)); less(t247065, ({ Value t247064 = listed({Value(9.0), Value(13.0)}); element(t247064, get(p_101657, NM(3719), SITE(158440))); }), 3); }))) {
return undefined;
}
Value many4_101658 = element(({ Value t247066 = G.KIND12_4814; element(t247066, get(get(p_101657, NM(160), SITE(158441)), NM(2171), SITE(158442))); }), 3.0); Value out10_101659 = Value(array()); bool shock_101660 = less(get(p_101657, NM(3719), SITE(158443)), Value(2.0), 1); Value young2_101661 = Value(function(w17364, "young2", 1, {Value(shock_101660), self}, 2)); Value same_101662 = ({ const Value t247069 = ({ const Value t247067 = get(self, NM(1396), SITE(158444)); ({ const Value t247068[] = {Value(function(w17365, "", 1, {many4_101658}, 2))}; invoke(t247067, NM(53), SITE(158445), t247068, uint32_t(1)); }); }); ({ const Value t247070[] = {Value(function(w17366, "", 2, {}, 2))}; invoke(t247069, NM(68), SITE(158446), t247070, uint32_t(1)); }); });
if (truthy(many4_101658)) {
for (Walk t247071(same_101662); t247071.next();) { Value v2_101669 = t247071.now();
{
if (({ Value t247076 = ({ const Value t247072 = G.SAD_4816; ({ const Value t247073[] = {get(v2_101669, NM(2171), SITE(158447))}; invoke(t247072, NM(58), SITE(158448), t247073, uint32_t(1)); }); }); !equal(t247076, ({ const Value t247074 = G.SAD_4816; ({ const Value t247075[] = {get(get(p_101657, NM(160), SITE(158449)), NM(2171), SITE(158450))}; invoke(t247074, NM(58), SITE(158451), t247075, uint32_t(1)); }); })); })) {
(void)({ const Value t247077 = out10_101659; ({ const Value t247078[] = {listed({v2_101669, Value(0.6)})}; invoke(t247077, NM(2), SITE(158452), t247078, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_101657, NM(2538), SITE(158453))) && ({ Value t247079 = get(v2_101669, NM(3719), SITE(158454)); less(t247079, get(p_101657, NM(3719), SITE(158455)), 0); }))) {
(void)({ const Value t247080 = out10_101659; ({ const Value t247081[] = {listed({v2_101669, Value((({ Value t247082 = get(v2_101669, NM(2171), SITE(158456)); equal(t247082, get(get(p_101657, NM(160), SITE(158457)), NM(2171), SITE(158458))); }) ? 0.95 : 0.7))})}; invoke(t247080, NM(2), SITE(158459), t247081, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t247084 = ({ Value t247083 = lengthOf(same_101662, SITE(158460)); (num(t247083) - num(lengthOf(out10_101659, SITE(158461)))); }); (t247084 >= (truthy(many4_101658) ? 3.0 : 2.0)); })) {
{
Value v2_101670 = ({ const Value t247085 = same_101662; ({ const Value t247086[] = {Value(function(w17367, "", 1, {out10_101659}, 2))}; invoke(t247085, NM(381), SITE(158462), t247086, uint32_t(1)); }); });
if (({ Value t247087 = get(v2_101670, NM(3719), SITE(158463)); less(t247087, get(p_101657, NM(3719), SITE(158464)), 1); })) {
return undefined;
}
(void)({ const Value t247088 = out10_101659; ({ const Value t247089[] = {listed({v2_101670, Value(0.5)})}; invoke(t247088, NM(2), SITE(158465), t247089, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t247090 = out10_101659; ({ const Value t247091[] = {Value(function(w17369, "", 1, {young2_101661}, 2))}; invoke(t247090, NM(56), SITE(158466), t247091, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t247094 = get(p_101657, NM(2538), SITE(158467)); truthy(t247094) ? t247094 : Value(less(({ const Value t247093 = add(({ const Value t247092 = get(p_101657, NM(1678), SITE(158468)); truthy(t247092) ? t247092 : Value(0.0); }), Value(1.0)); set(p_101657, NM(1678), t247093, SITE(158469)); t247093; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t247095 = add(get(self, NM(153), SITE(158470)), Value(0.7)); set(p_101657, NM(54), t247095, SITE(158471)); t247095; });
(void)({ const Value t247096 = get(self, NM(474), SITE(158472)); ({ const Value t247097[] = {p_101657}; invoke(t247096, NM(2), SITE(158473), t247097, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t247098(out10_101659); t247098.next();) { const Value t247099 = listOf(t247098.now()); Value v2_101674 = element(t247099, 0.0); Value f3_101675 = element(t247099, 1.0);
(void)({ const Value t247100 = self; ({ const Value t247101[] = {v2_101674, f3_101675}; invoke(t247100, NM(1057), SITE(158474), t247101, uint32_t(2)); }); });
}
Value v_101663 = made(SHAPE(2354), {get(get(p_101657, NM(160), SITE(158475)), NM(50), SITE(158476)), get(get(p_101657, NM(160), SITE(158477)), NM(2171), SITE(158478)), get(p_101657, NM(3719), SITE(158479)), many4_101658, get(self, NM(153), SITE(158480)), ({ Value t247104 = get(self, NM(153), SITE(158481)); add(t247104, Value(({ double t247103 = ({ Value t247102 = get(get(p_101657, NM(160), SITE(158482)), NM(59), SITE(158483)); (num(t247102) / num(get(p_101657, NM(1627), SITE(158484)))); }); Jmin(t247103, num(get(p_101657, NM(1058), SITE(158485)))); }))); }), p_101657});
(void)({ const Value t247105 = get(self, NM(1396), SITE(158486)); ({ const Value t247106[] = {v_101663}; invoke(t247105, NM(2), SITE(158487), t247106, uint32_t(1)); }); });
(void)({ const Value t247107 = get(self, NM(3734), SITE(158488)); ({ const Value t247108[] = {get(self, NM(153), SITE(158489))}; invoke(t247107, NM(2), SITE(158490), t247108, uint32_t(1)); }); });
(void)({ Value t247110 = get(self, NM(3690), SITE(158492)); Value t247111 = get(v_101663, NM(50), SITE(158493)); ({ const Value t247109 = get(self, NM(153), SITE(158491)); put(t247110, t247111, t247109); t247109; }); });
if (truthy(get(get(p_101657, NM(160), SITE(158494)), NM(696), SITE(158495)))) {
{
(void)({ const Value t247112 = get(self, NM(3691), SITE(158496)); ({ const Value t247113[] = {get(self, NM(153), SITE(158497))}; invoke(t247112, NM(2), SITE(158498), t247113, uint32_t(1)); }); });
(void)({ Value t247115 = get(self, NM(2117), SITE(158500)); Value t247116 = get(get(p_101657, NM(160), SITE(158501)), NM(1108), SITE(158502)); ({ const Value t247114 = get(self, NM(153), SITE(158499)); put(t247115, t247116, t247114); t247114; }); });
}
}
(void)({ Value t247118; t247118 = ({ const Value t247119 = self; const Value t247120 = get(t247119, NM(1993), SITE(158503)); if (t247120.none()) goto L247117; ({ const Value t247121[] = {made(SHAPE(2355), {get(self, NM(153), SITE(158504)), get(self, NM(362), SITE(158505)), get(v_101663, NM(50), SITE(158506)), get(v_101663, NM(2171), SITE(158507)), get(v_101663, NM(3719), SITE(158508)), get(get(p_101657, NM(160), SITE(158509)), NM(198), SITE(158510)), get(get(p_101657, NM(160), SITE(158511)), NM(595), SITE(158512)), Value(({ Value t247122 = get(v_101663, NM(534), SITE(158513)); (num(t247122) - num(get(v_101663, NM(131), SITE(158514)))); })), get(p_101657, NM(1049), SITE(158515)), get(self, NM(2713), SITE(158516)), get(self, NM(3693), SITE(158517)), get(self, NM(2216), SITE(158518)), get(p_101657, NM(2538), SITE(158519)), get(get(p_101657, NM(160), SITE(158520)), NM(696), SITE(158521)), get(get(p_101657, NM(160), SITE(158522)), NM(1108), SITE(158523)), get(p_101657, NM(896), SITE(158524)), get(p_101657, NM(363), SITE(158525))})}; call(t247120, t247119, t247121, uint32_t(1)); }); }); L247117: t247118; });
(void)({ const Value t247123 = self; ({ const Value t247124[] = {v_101663}; invoke(t247123, NM(2194), SITE(158526), t247124, uint32_t(1)); }); });
return undefined;
}
// function 149808
Value w17365(const Call& c) { (void)c;   const Value many4_101658 = c.fn->held_()[0];  Value v2_101666 = c[0]; 
return Value(equal(get(v2_101666, NM(229), SITE(158530)), many4_101658));
}
// function 150114
Value w17404(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_101787 = c[0]; 
(void)({ const Value t247590 = b_101787; set(self, NM(739), t247590, SITE(159001)); t247590; });
(void)({ const bool t247591 = false; set(self, NM(3306), Value(t247591), SITE(159002)); t247591; });
return undefined;
}
// function 150176
Value w17426(const Call& c) { Globals& G = *now_; (void)c;     Value e_101824 = c[0]; 
return Value((({ Value t247733 = ({ const double t247730 = ({ Value t247728 = get(e_101824, NM(1657), SITE(159072)); (num(t247728) * double(less(get(e_101824, NM(203), SITE(159073)), Value(1000.0), 0))); }); truthy(t247730) ? Value(t247730) : ({ const Value t247729[] = {e_101824, TX(2097), TX(1955), TX(14141)}; call(G.at13_4830, undefined, t247729, uint32_t(4)); }); }); (num(t247733) * num(({ Value t247732 = ({ Value t247731 = get(e_101824, NM(293), SITE(159074)); add(t247731, get(e_101824, NM(3774), SITE(159075))); }); add(t247732, Value((0.3 * num(get(e_101824, NM(352), SITE(159076)))))); }))); }) * 0.7));
}
// function 150209
Value w17458(const Call& c) { (void)c;     Value e_101856 = c[0]; 
return Value(({ double t248001 = (({ double t248000 = ({ Value t247997 = ({ const Value t247993 = e_101856; ({ const Value t247994[] = {TX(1912), TX(61), TX(222), TX(14145)}; invoke(t247993, NM(54), SITE(159207), t247994, uint32_t(4)); }); }); (num(t247997) * num(({ const Value t247995 = e_101856; ({ const Value t247996[] = {Value((-1.0)), Value(4.0)}; invoke(t247995, NM(405), SITE(159208), t247996, uint32_t(2)); }); }))); }); (t248000 * num(({ const Value t247998 = e_101856; ({ const Value t247999[] = {Value(275.0), Value(112.0)}; invoke(t247998, NM(422), SITE(159209), t247999, uint32_t(2)); }); }))); }) * 0.8); (t248001 * double(less(get(e_101856, NM(203), SITE(159210)), Value(1900.0), 0))); }));
}
// function 150261
Value w17505(const Call& c) { Globals& G = *now_; (void)c;     Value e_101903 = c[0]; 
return Value((({ Value t248295 = ({ const Value t248292[] = {e_101903, TX(14162), TX(1982), TX(14163), TX(14164), TX(8326)}; call(G.at13_4830, undefined, t248292, uint32_t(6)); }); (num(t248295) * num(({ Value t248294 = ({ double t248293 = (0.7 * num(get(e_101903, NM(293), SITE(159350)))); add(Value(t248293), get(e_101903, NM(3774), SITE(159351))); }); add(t248294, Value((0.5 * num(get(e_101903, NM(352), SITE(159352)))))); }))); }) * 0.9));
}
// function 150362
Value w17601(const Call& c) { Globals& G = *now_; (void)c;     Value e_101999 = c[0]; 
return Value((({ double t249021 = ({ Value t249020 = ({ const Value t249018 = get(e_101999, NM(1657), SITE(159681)); truthy(t249018) ? t249018 : ({ const Value t249017[] = {e_101999, TX(2097)}; call(G.at13_4830, undefined, t249017, uint32_t(2)); }); }); (num(t249020) * num(({ const Value t249019[] = {get(e_101999, NM(302), SITE(159682)), Value(1.0), Value(4.0)}; call(G.up3_4828, undefined, t249019, uint32_t(3)); }))); }); (t249021 * double(less(get(e_101999, NM(135), SITE(159683)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150387
Value w17616(const Call& c) { Globals& G = *now_; (void)c;     Value e_102017 = c[0]; 
return Value(({ Value t249047 = get(e_102017, NM(995), SITE(159702)); (num(t249047) * num(({ const Value t249045 = ({ const Value t249044[] = {Value(8.6), Value(16.4)}; call(G.run6_4847, undefined, t249044, uint32_t(2)); }); ({ const Value t249046[] = {e_102017}; call(t249045, undefined, t249046, uint32_t(1)); }); }))); }));
}
// function 150481
Value w17661(const Call& c) { (void)c;     Value e_102067 = c[0]; 
return Value(({ double t249278 = ({ double t249275 = ({ bool t249272 = (less(get(e_102067, NM(203), SITE(159800)), Value(1300.0), 1) && less(get(e_102067, NM(203), SITE(159801)), Value(2300.0), 0)); (double(t249272) * num(({ const Value t249270 = e_102067; ({ const Value t249271[] = {TX(14144), TX(1934)}; invoke(t249270, NM(54), SITE(159802), t249271, uint32_t(2)); }); }))); }); (t249275 * num(({ Value t249274 = ({ Value t249273 = get(e_102067, NM(3773), SITE(159803)); add(t249273, get(e_102067, NM(3774), SITE(159804))); }); add(t249274, Value((0.3 * num(get(e_102067, NM(293), SITE(159805)))))); }))); }); (t249278 * num(({ const Value t249276 = e_102067; ({ const Value t249277[] = {Value(95.0), Value(190.0)}; invoke(t249276, NM(422), SITE(159806), t249277, uint32_t(2)); }); }))); }));
}
// function 150587
Value w17773(const Call& c) { Globals& G = *now_; (void)c;     Value e_102179 = c[0]; 
return Value(({ double t250064 = ({ double t250062 = ({ Value t250059 = ({ Value t250056 = get(e_102179, NM(352), SITE(160241)); add(t250056, Value((0.6 * num(get(e_102179, NM(3774), SITE(160242)))))); }); (num(t250059) * num(({ const Value t250057 = e_102179; ({ const Value t250058[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t250057, NM(422), SITE(160243), t250058, uint32_t(3)); }); }))); }); (t250062 * num(({ const Value t250060 = e_102179; ({ const Value t250061[] = {TX(3405), TX(214), TX(66)}; invoke(t250060, NM(54), SITE(160244), t250061, uint32_t(3)); }); }))); }); (t250064 * num(({ const Value t250063[] = {get(e_102179, NM(135), SITE(160245)), Value(10.0), Value(16.0)}; call(G.up4_4850, undefined, t250063, uint32_t(3)); }))); }));
}
// function 150917
Value w17822(const Call& c) { (void)c;   const Value r_102304 = c.fn->held_()[0];  Value q2_102329 = c[0]; 
return Value(({ Value t250734 = get(q2_102329, NM(188), SITE(160862)); equal(t250734, get(r_102304, NM(188), SITE(160863))); }));
}
// drone 151114
Value w17847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102445 = c[0]; Value k_102446 = c[1]; Value x_102447 = c[2]; Value z_102448 = c[3]; Value L3_102449 = c[4]; Value t251063 = c[5]; if (t251063.undef()) t251063 = Value(1.0); Value on13_102450 = t251063; Value t251064 = c[6]; if (t251064.undef()) t251064 = Value(object()); Value more8_102451 = t251064; 
Value T5_102452 = (equal(k_102446, TX(3852)) ? listed({TX(3852)}) : ({ const Value t251065 = self; ({ const Value t251066[] = {k_102446}; invoke(t251065, NM(3801), SITE(161153), t251066, uint32_t(1)); }); }));
if ((less(on13_102450, Value(0.02), 2) || !truthy(lengthOf(T5_102452, SITE(161154))))) {
return ({ ({ const Value t251067 = get(self, NM(3777), SITE(161155)); ({ const Value t251068[] = {id_102445}; invoke(t251067, NM(528), SITE(161156), t251068, uint32_t(1)); }); }); undefined; });
}
double spl_102453 = ({ Value t251073 = ({ const Value t251069 = get(more8_102451, NM(13), SITE(161157)); !t251069.none() ? t251069 : Value(99.0); }); Jmin(num(t251073), num(add(({ const Value t251070 = self; ({ const Value t251071[] = {L3_102449, x_102447, z_102448, ({ const Value t251072 = get(more8_102451, NM(203), SITE(161158)); truthy(t251072) ? t251072 : Value(6.0); })}; invoke(t251070, NM(3800), SITE(161159), t251071, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_102450))))))); });
if ((spl_102453 < 17.0)) {
return ({ ({ const Value t251074 = get(self, NM(3777), SITE(161160)); ({ const Value t251075[] = {id_102445}; invoke(t251074, NM(528), SITE(161161), t251075, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t251076 = get(self, NM(709), SITE(161162)); ({ const Value t251077[] = {id_102445}; invoke(t251076, NM(241), SITE(161163), t251077, uint32_t(1)); }); });
Value d_102454 = ({ const Value t251078 = get(self, NM(3777), SITE(161164)); ({ const Value t251079[] = {id_102445}; invoke(t251078, NM(197), SITE(161165), t251079, uint32_t(1)); }); });
if (truthy(d_102454)) {
(void)({ const Value t251080 = global(NM(51), SITE(161166)); ({ const Value t251081[] = {d_102454, made(SHAPE(2380), {x_102447, z_102448, Value(spl_102453), ({ const Value t251082 = get(more8_102451, NM(2716), SITE(161167)); truthy(t251082) ? t251082 : Value(0.0); }), ({ const Value t251083 = get(more8_102451, NM(326), SITE(161168)); truthy(t251083) ? t251083 : Value(0.0); })})}; invoke(t251080, NM(454), SITE(161169), t251081, uint32_t(2)); }); });
} else {
(void)({ const Value t251084 = get(self, NM(3777), SITE(161170)); ({ const Value t251085[] = {id_102445, made(SHAPE(2381), {id_102445, element(T5_102452, ({ double t251088 = double(i32(({ Value t251087 = ({ const Value t251086[] = {Value(double(i32(Jround(num(x_102447))) & i32(65535.0))), Value(48.0)}; call(G.hash_260, undefined, t251086, uint32_t(2)); }); (num(t251087) * num(lengthOf(T5_102452, SITE(161171)))); })) | i32(0.0)); Jmod(t251088, num(lengthOf(T5_102452, SITE(161172)))); })), x_102447, z_102448, ({ const Value t251089 = get(more8_102451, NM(203), SITE(161173)); truthy(t251089) ? t251089 : Value(6.0); }), Value(spl_102453), ({ const Value t251090 = get(more8_102451, NM(2716), SITE(161174)); truthy(t251090) ? t251090 : Value(0.0); }), ({ const Value t251091 = get(more8_102451, NM(326), SITE(161175)); truthy(t251091) ? t251091 : Value(0.0); }), ({ const Value t251092 = get(more8_102451, NM(1627), SITE(161176)); truthy(t251092) ? t251092 : Value(1.0); }), ({ const Value t251093 = get(more8_102451, NM(313), SITE(161177)); truthy(t251093) ? t251093 : Value(0.0); })})}; invoke(t251084, NM(200), SITE(161178), t251085, uint32_t(2)); }); });
}
return undefined;
}
// function 151321
Value w17866(const Call& c) { (void)c;     Value v_102519 = c[0]; 
return made(SHAPE(2391), {get(get(v_102519, NM(254), SITE(161464)), NM(188), SITE(161465)), get(get(v_102519, NM(254), SITE(161466)), NM(3800), SITE(161467))});
}
// function 152454
Value w17983(const Call& c) { (void)c;   const Value m3_103013 = c.fn->held_()[0];  const Value t253126 = listOf(c[0]); Value style_103017 = element(t253126, 0.0); Value l_103018 = element(t253126, 1.0); 
return ({ const Value t253131 = ({ const Value t253129 = ({ const Value t253127 = global(NM(51), SITE(163152)); ({ const Value t253128[] = {l_103018}; invoke(t253127, NM(469), SITE(163153), t253128, uint32_t(1)); }); }); ({ const Value t253130[] = {Value(function(w17984, "", 1, {m3_103013}, 2))}; invoke(t253129, NM(53), SITE(163154), t253130, uint32_t(1)); }); }); ({ const Value t253132[] = {Value(function(w17985, "", 1, {style_103017, m3_103013}, 2))}; invoke(t253131, NM(16), SITE(163155), t253132, uint32_t(1)); }); });
}
// load 152724
static Sleeper g18023(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t253477 = true; set(self, NM(2406), Value(t253477), SITE(163492)); t253477; });
(void)({ const bool t253478 = false; set(self, NM(1958), Value(t253478), SITE(163493)); t253478; });
(void)({ const Value t253479 = Value(object()); set(self, NM(300), t253479, SITE(163494)); t253479; });
Value turn6_103133 = ({ const Value t253481 = add(({ const Value t253480 = get(self, NM(391), SITE(163495)); truthy(t253480) ? t253480 : Value(0.0); }), Value(1.0)); set(self, NM(391), t253481, SITE(163496)); t253481; }); Value on13_103134 = Value(function(w18024, "on13", 0, {turn6_103133, self}, 2));
Box* first3_103136 = box(Value(true));
Value more8_103137 = Value(array());
Value take3_103138 = Value(function(w18026, "take3", 4, {on13_103134, Value(reinterpret_cast<uint64_t>(first3_103136), 0), self}, 2));
Value open11_103139 = Value(function(w18028, "open11", 2, {take3_103138, on13_103134, more8_103137, self}, 2));
(void)({ const Value t253482 = Value(function(w18033, "", 0, {on13_103134, take3_103138, self}, 2)); set(self, NM(169), t253482, SITE(163497)); t253482; });
if (truthy(({ Value t253484; t253484 = ({ const Value t253485 = get(self, NM(794), SITE(163498)); if (t253485.none()) goto L253483; get(t253485, NM(125), SITE(163499)); }); L253483: t253484; }))) {
{
(void)({ const Value t253486 = Value(object()); set(self, NM(188), t253486, SITE(163500)); t253486; });
(void)({ const bool t253487 = true; set(self, NM(1958), Value(t253487), SITE(163501)); t253487; });
{
Value L3_103187 = get(self, NM(1678), SITE(163502));
(void)({ const Value t253488 = null; set(self, NM(1678), t253488, SITE(163503)); t253488; });
if (truthy(({ const Value t253491 = L3_103187; !truthy(t253491) ? t253491 : Value((({ Value t253490 = ({ const Value t253489 = global(NM(576), SITE(163504)); invoke(t253489, NM(577), SITE(163505), nullptr, uint32_t(0)); }); (num(t253490) - num(element(L3_103187, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t253492[] = {Value(function(w18037, "", 0, {L3_103187, self}, 2)), Value(600.0)}; call(global(NM(579), SITE(163506)), undefined, t253492, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t253494 = ({ const Value t253493 = self; invoke(t253493, NM(169), SITE(163507), nullptr, uint32_t(0)); }); ({ const Value t253495[] = {Value(function(w18038, "", 1, {}, 2))}; invoke(t253494, NM(2666), SITE(163508), t253495, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t253498 = false; Value t253497; try {
(void)(co_await Wait{({ const Value t253499 = self; invoke(t253499, NM(123), SITE(163509), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t253500(({ const Value t253501 = self; invoke(t253501, NM(414), SITE(163510), nullptr, uint32_t(0)); })); t253500.next();) { Value n3_103191 = t253500.now();
if (truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t253503 = ({ const Value t253502[] = {n3_103191, n3_103191}; call(open11_103139, undefined, t253502, uint32_t(2)); }); ({ const Value t253504[] = {Value(function(w18039, "", 1, {n3_103191}, 2))}; invoke(t253503, NM(2666), SITE(163511), t253504, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t253505 = first3_103136->v; !truthy(t253505) ? t253505 : call(on13_103134, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t253506[] = {element(({ const Value t253507 = self; invoke(t253507, NM(414), SITE(163512), nullptr, uint32_t(0)); }), 0.0), TX(14255)}; call(open11_103139, undefined, t253506, uint32_t(2)); })});
}
if (truthy(({ const bool t253508 = !truthy(call(on13_103134, undefined, nullptr, uint32_t(0))); t253508 ? Value(t253508) : first3_103136->v; }))) {
co_return undefined;
}
(void)({ const bool t253509 = true; set(self, NM(1958), Value(t253509), SITE(163513)); t253509; });
(void)(co_await Wait{({ const Value t253511 = ({ const Value t253510 = self; invoke(t253510, NM(169), SITE(163514), nullptr, uint32_t(0)); }); ({ const Value t253512[] = {Value(function(w18040, "", 1, {}, 2))}; invoke(t253511, NM(2666), SITE(163515), t253512, uint32_t(1)); }); })});
Value lim9_103189 = add(({ Value t253513 = G.LIMIT_4895; element(t253513, get(get(self, NM(200), SITE(163516)), NM(595), SITE(163517))); }), Value(0.001)); Value news_103190 = Value(function(w18041, "news", 1, {lim9_103189, self}, 2));
for (Walk t253514(({ const Value t253515 = self; invoke(t253515, NM(414), SITE(163518), nullptr, uint32_t(0)); })); t253514.next();) { Value w_103200 = t253514.now();
{
Value l_103201 = ({ const Value t253524 = ({ const Value t253522 = ({ const Value t253520 = ({ const Value t253518 = ({ const Value t253516 = more8_103137; ({ const Value t253517[] = {Value(function(w18043, "", 1, {w_103200}, 2))}; invoke(t253516, NM(53), SITE(163519), t253517, uint32_t(1)); }); }); ({ const Value t253519[] = {Value(function(w18044, "", 1, {news_103190}, 2))}; invoke(t253518, NM(16), SITE(163520), t253519, uint32_t(1)); }); }); ({ const Value t253521[] = {Value(function(w18045, "", 1, {}, 2))}; invoke(t253520, NM(53), SITE(163521), t253521, uint32_t(1)); }); }); ({ const Value t253523[] = {Value(function(w18046, "", 1, {self}, 2))}; invoke(t253522, NM(16), SITE(163522), t253523, uint32_t(1)); }); }); ({ const Value t253525[] = {Value(function(w18047, "", 2, {}, 2))}; invoke(t253524, NM(68), SITE(163523), t253525, uint32_t(1)); }); });
double left_103202 = ({ double t253527 = G.HOLD2_4898; (t253527 / num(lengthOf(({ const Value t253526 = self; invoke(t253526, NM(414), SITE(163524), nullptr, uint32_t(0)); }), SITE(163525)))); }); Value one9_103203 = Value(0.0);
for (Walk t253528(l_103201); t253528.next();) { const Value t253529 = listOf(t253528.now()); Value q2_103211 = element(t253529, 0.0);
{
if (!truthy(call(on13_103134, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t253530 = element(q2_103211, 4.0); !truthy(t253530) ? t253530 : one9_103203; }))) {
continue;
}
Value sec7_103212 = ({ const Value t253531 = element(q2_103211, 2.0); ({ const Value t253532[] = {Value(function(w18048, "", 2, {}, 2)), Value(0.0)}; invoke(t253531, NM(470), SITE(163526), t253532, uint32_t(2)); }); });
if (less(sec7_103212, Value(left_103202), 1)) {
continue;
}
(void)(left_103202 = (left_103202 - num(sec7_103212)));
(void)({ Value t253533 = one9_103203; if (!truthy(t253533)) { t253533 = element(q2_103211, 4.0); one9_103203 = t253533; } t253533; });
(void)(co_await Wait{({ Arr* t253534 = array(1); spread(t253534, ({ const Value t253535 = q2_103211; ({ const Value t253536[] = {Value(0.0), Value(4.0)}; invoke(t253535, NM(232), SITE(163527), t253536, uint32_t(2)); }); })); const Value t253534r = call(take3_103138, undefined, t253534->a, uint32_t(t253534->n)); keep(t253534); t253534r; })});
}
}
}
}
}
 catch (Thrown& t253496) { t253498 = true; t253497 = t253496.v; } if (t253498) { Value e_103215 = t253497;
(void)({ const Value t253537 = global(NM(2352), SITE(163528)); ({ const Value t253538[] = {TX(14256), e_103215}; invoke(t253537, NM(32), SITE(163529), t253538, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152801
Value w18044(const Call& c) { (void)c;   const Value news_103190 = c.fn->held_()[0];  Value q2_103205 = c[0]; 
return listed({q2_103205, ({ const Value t253683[] = {q2_103205}; call(news_103190, undefined, t253683, uint32_t(1)); })});
}
// best 153322
Value w18134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_103472 = ({ const Value t254465 = ({ const Value t254463 = listed({get(self, NM(2269), SITE(164365)), get(self, NM(1311), SITE(164366))}); ({ const Value t254464[] = {Value(function(w18135, "", 1, {}, 2))}; invoke(t254463, NM(16), SITE(164367), t254464, uint32_t(1)); }); }); ({ const Value t254466[] = {Value(function(w18136, "", 1, {}, 2))}; invoke(t254465, NM(381), SITE(164368), t254466, uint32_t(1)); }); });
if ((!truthy(l_103472) || !truthy(get(self, NM(2176), SITE(164369))))) {
return null;
}
Value B13_103473 = ({ const Value t254467 = listed({Value(0.0), Value(1.0)}); ({ const Value t254468[] = {Value(function(w18138, "", 1, {l_103472}, 2))}; invoke(t254467, NM(16), SITE(164370), t254468, uint32_t(1)); }); }); Value own9_103474 = ({ const Value t254469[] = {get(self, NM(2176), SITE(164371))}; call(G.peaks_52, undefined, t254469, uint32_t(1)); });
return (truthy(({ const Value t254470 = B13_103473; ({ const Value t254471[] = {Value(function(w18140, "", 2, {own9_103474}, 2))}; invoke(t254470, NM(331), SITE(164372), t254471, uint32_t(1)); }); })) ? own9_103474 : B13_103473);
}
// function 153329
Value w18140(const Call& c) { (void)c;   const Value own9_103474 = c.fn->held_()[0];  Value b_103483 = c[0]; Value n3_103484 = c[1]; 
return Value((std::fabs((({ Value t254478 = element(b_103483, 1.0); (num(t254478) / num(element(element(own9_103474, n3_103484), 1.0))); }) - 1.0)) < 0.03));
}
// draw 154122
Value w18179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103817 = c[0]; Value light5_103818 = c[1]; 
if (!truthy(get(get(self, NM(78), SITE(165097)), NM(7), SITE(165098)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(2003), SITE(165099)))) {
(void)({ Value t255516; t255516 = ({ const Value t255518 = ({ const Value t255517 = get(G.CHIP_43, NM(312), SITE(165100)); if (t255517.none()) goto L255515; get(t255517, NM(2267), SITE(165101)); }); if (t255518.none()) goto L255515; ({ const Value t255519[] = {Value(false)}; invoke(t255518, NM(2482), SITE(165102), t255519, uint32_t(1)); }); }); L255515: t255516; });
}
(void)({ Value t255521; t255521 = ({ const Value t255522 = get(self, NM(78), SITE(165103)); const Value t255523 = get(t255522, NM(2482), SITE(165104)); if (t255523.none()) goto L255520; ({ const Value t255524[] = {get(G.CHIP_43, NM(2003), SITE(165105))}; call(t255523, t255522, t255524, uint32_t(1)); }); }); L255520: t255521; });
{ Finally fin_255525([&] {
(void)({ Value t255527; t255527 = ({ const Value t255528 = get(self, NM(78), SITE(165106)); const Value t255529 = get(t255528, NM(76), SITE(165107)); if (t255529.none()) goto L255526; call(t255529, t255528, nullptr, uint32_t(0)); }); L255526: t255527; });
});
{
(void)({ const Value t255530 = self; ({ const Value t255531[] = {t_103817, light5_103818}; invoke(t255530, NM(297), SITE(165108), t255531, uint32_t(2)); }); });
}
}
return undefined;
}
// function 154596
Value w18239(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_104057 = c.fn->held_()[0]; const double li_104104 = num(c.fn->held_()[1]); const double hz_104103 = num(c.fn->held_()[2]);  Value q2_104111 = c[0]; 
return ({ const Value t256465[] = {({ const Value t256466[] = {({ const Value t256467 = L3_104057; ({ const Value t256468[] = {q2_104111}; invoke(t256467, NM(297), SITE(165953), t256468, uint32_t(1)); }); }), q2_104111, Value((0.3 * li_104104))}; call(G.mixc2_1897, undefined, t256466, uint32_t(3)); }), get(L3_104057, NM(303), SITE(165954)), Value(hz_104103)}; call(G.mixc2_1897, undefined, t256465, uint32_t(3)); });
}
// q8 154703
double f18257(Value v_104218) { 
return Jround((num(v_104218) / 6.0));
}
Value w18257(const Call& c) { (void)c;  return Value(f18257(c[0])); }
// word 155101
Value w18308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_104532 = get(self, NM(151), SITE(166544));
if (truthy(({ const bool t257204 = !truthy(h4_104532); t257204 ? Value(t257204) : get(self, NM(376), SITE(166545)); }))) {
return null;
}
return (less(get(h4_104532, NM(1307), SITE(166551)), Value(0.15), 1) ? TX(14334) : (less(get(h4_104532, NM(2959), SITE(166550)), Value(0.1), 1) ? TX(14335) : (less(get(h4_104532, NM(520), SITE(166549)), Value(0.3), 1) ? TX(14336) : (less(get(h4_104532, NM(1217), SITE(166548)), Value(0.1), 1) ? TX(14337) : (less(get(h4_104532, NM(1291), SITE(166547)), Value(0.02), 1) ? TX(7090) : (less(get(h4_104532, NM(302), SITE(166546)), Value((-4.0)), 0) ? TX(14338) : TX(14339)))))));
}
// step 155666
Value w18348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257895 = c[0]; needObject(t257895); Value world_104737 = get(t257895, NM(150), SITE(167264)); Value here3_104738 = get(t257895, NM(151), SITE(167265)); Value pos_104739 = get(t257895, NM(1819), SITE(167266)); Value v_104740 = get(t257895, NM(188), SITE(167267)); Value t257896 = get(t257895, NM(115), SITE(167268)); if (t257896.undef()) t257896 = Value(0.0); Value side7_104741 = t257896; Value t257897 = get(t257895, NM(387), SITE(167269)); if (t257897.undef()) t257897 = Value(1.3); Value front6_104742 = t257897; Value t257898 = get(t257895, NM(2481), SITE(167270)); if (t257898.undef()) t257898 = Value(0.016); Value dt_104743 = t257898; Value T5_104744 = get(t257895, NM(748), SITE(167271)); Value t257899 = get(t257895, NM(358), SITE(167272)); if (t257899.undef()) t257899 = Value(0.0); Value white2_104745 = t257899; Value t257900 = get(t257895, NM(520), SITE(167273)); if (t257900.undef()) t257900 = Value(0.0); Value wet7_104746 = t257900; Value t257901 = get(t257895, NM(706), SITE(167274)); if (t257901.undef()) t257901 = Value(false); Value off3_104747 = t257901; Value t257902 = get(t257895, NM(110), SITE(167275)); if (t257902.undef()) t257902 = null; Value exit_104748 = t257902; Value send2_104749 = c[1]; 
if ((Jmod(num(get(self, NM(146), SITE(167276))), 240.0) == 239.0)) {
(void)({ const Value t257903 = Value(object()); set(self, NM(2117), t257903, SITE(167277)); t257903; });
}
Value say6_104750 = Value(function(w18349, "say6", 2, {send2_104749, self}, 2)); Value made4_104751 = get(here3_104738, NM(67), SITE(167278)); bool slabs2_104752 = (equal(made4_104751, TX(33)) && ({ Value t257904 = get(here3_104738, NM(516), SITE(167279)); !equal(t257904, ({ 0.0; undefined; })); })); Value away3_104753 = ({ const Value t257905 = off3_104747; truthy(t257905) ? t257905 : Value((less(get(T5_104744, NM(581), SITE(167280)), Value((-0.6)), 0) && (std::fabs(num(v_104740)) < 3.0))); });
(void)({ const Value t257906[] = {Value(110.0), (slabs2_104752 ? Value(1.0) : ({ const Value t257907 = element(G.GROUND_4958, made4_104751); !t257907.none() ? t257907 : Value(0.0); }))}; call(say6_104750, undefined, t257906, uint32_t(2)); });
Value at15_104754 = add(pos_104739, front6_104742); bool calm2_104755 = (((((!slabs2_104752 && !truthy(away3_104753)) && less(white2_104745, Value(0.4), 0)) && !equal(made4_104751, TX(29))) && !equal(made4_104751, TX(227))) && (std::fabs(num(v_104740)) > 2.0));
if (((({ Value t257908 = get(self, NM(208), SITE(167281)); !equal(t257908, ({ 0.0; undefined; })); }) && less(at15_104754, get(self, NM(208), SITE(167282)), 3)) && !truthy(get(self, NM(1002), SITE(167283))))) {
(void)({ const bool t257910 = ({ const bool t257909 = true; set(self, NM(320), Value(t257909), SITE(167284)); t257909; }); set(self, NM(1002), Value(t257910), SITE(167285)); t257910; });
}
if ((({ Value t257911 = get(self, NM(208), SITE(167286)); !equal(t257911, ({ 0.0; undefined; })); }) && ((less(at15_104754, add(get(self, NM(208), SITE(167287)), Value(14.0)), 1) || less(at15_104754, Value((num(get(self, NM(208), SITE(167288))) - 60.0)), 0)) || !calm2_104755))) {
(void)({ const Value t257912 = ({ 0.0; undefined; }); set(self, NM(208), t257912, SITE(167289)); t257912; });
}
if ((((calm2_104755 && ({ Value t257913 = get(self, NM(208), SITE(167290)); equal(t257913, ({ 0.0; undefined; })); })) && less(v_104740, Value(0.0), 1)) && !less(get(self, NM(487), SITE(167291)), Value(0.0), 1))) {
{
Value e_104765 = element(({ const Value t257915 = ({ const Value t257914[] = {world_104737}; call(G.ageOf_1619, undefined, t257914, uint32_t(1)); }); ({ const Value t257916[] = {add(at15_104754, Value(1.0)), ({ Value t257917 = add(at15_104754, Value(4.0)); add(t257917, Value((num(v_104740) * 0.2))); })}; invoke(t257915, NM(3109), SITE(167292), t257916, uint32_t(2)); }); }), 0.0);
if (!equal(e_104765, ({ 0.0; undefined; }))) {
{
(void)({ const Value t257918 = e_104765; set(self, NM(208), t257918, SITE(167293)); t257918; });
(void)({ const bool t257919 = false; set(self, NM(1002), Value(t257919), SITE(167294)); t257919; });
(void)({ const double t257920 = 9.0; set(self, NM(487), Value(t257920), SITE(167295)); t257920; });
(void)({ const Value t257921[] = {Value(111.0), Value(40.0)}; call(say6_104750, undefined, t257921, uint32_t(2)); });
(void)({ const Value t257922[] = {Value(112.0), Value((num(e_104765) - num(at15_104754)))}; call(send2_104749, undefined, t257922, uint32_t(2)); });
}
}
}
}
(void)({ const double t257924 = Jmax(0.0, (num(({ const Value t257923 = get(self, NM(487), SITE(167296)); truthy(t257923) ? t257923 : Value(0.0); })) - num(dt_104743))); set(self, NM(487), Value(t257924), SITE(167297)); t257924; });
{
Value s2_104766 = add(pos_104739, front6_104742); Value w_104767 = get(self, NM(1235), SITE(167298));
(void)({ const Value t257925 = s2_104766; set(self, NM(1235), t257925, SITE(167299)); t257925; });
if (((((calm2_104755 && less(v_104740, Value(0.0), 1)) && !equal(w_104767, ({ 0.0; undefined; }))) && less(s2_104766, w_104767, 1)) && ((num(s2_104766) - num(w_104767)) < 6.0))) {
{
Value hard_104768 = ({ const Value t257927 = ({ const Value t257926[] = {world_104737}; call(G.ageOf_1619, undefined, t257926, uint32_t(1)); }); ({ const Value t257928[] = {w_104767, s2_104766, side7_104741}; invoke(t257927, NM(641), SITE(167300), t257928, uint32_t(3)); }); });
if ((less(hard_104768, Value(0.0), 1) && !less(get(self, NM(2017), SITE(167301)), Value(0.0), 1))) {
{
(void)({ const bool t257929 = true; set(self, NM(320), Value(t257929), SITE(167302)); t257929; });
(void)({ const double t257930 = 0.09; set(self, NM(2017), Value(t257930), SITE(167303)); t257930; });
(void)({ const Value t257931[] = {Value(131.0), Value((Jround(({ double t257933 = (100.0 * num(hard_104768)); (t257933 * num(({ const Value t257932[] = {Value((num(v_104740) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp26_4960, undefined, t257932, uint32_t(3)); }))); })) / 100.0))}; call(send2_104749, undefined, t257931, uint32_t(2)); });
}
}
}
}
(void)({ const double t257935 = Jmax(0.0, (num(({ const Value t257934 = get(self, NM(2017), SITE(167304)); truthy(t257934) ? t257934 : Value(0.0); })) - num(dt_104743))); set(self, NM(2017), Value(t257935), SITE(167305)); t257935; });
}
(void)({ const Value t257936[] = {Value(111.0), Value((slabs2_104752 ? G.JOINT2_4961 : (({ Value t257937 = get(self, NM(208), SITE(167306)); !equal(t257937, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_104750, undefined, t257936, uint32_t(2)); });
if ((slabs2_104752 && (({ Value t257938 = get(self, NM(516), SITE(167307)); !equal(t257938, get(here3_104738, NM(516), SITE(167308))); }) || (Jmod(num(get(self, NM(146), SITE(167309))), 90.0) == 0.0)))) {
{
double x_104769 = ({ Value t257939 = add(pos_104739, front6_104742); (num(t257939) - num(get(here3_104738, NM(516), SITE(167310)))); });
(void)({ const Value t257940[] = {Value(112.0), Value(({ double t257943 = G.JOINT2_4961; (t257943 - ({ double t257942 = ({ double t257941 = Jmod(x_104769, G.JOINT2_4961); (t257941 + G.JOINT2_4961); }); Jmod(t257942, G.JOINT2_4961); })); }))}; call(send2_104749, undefined, t257940, uint32_t(2)); });
}
}
{
Value j_104770 = (slabs2_104752 ? Value(std::floor(({ double t257945 = ({ Value t257944 = add(pos_104739, front6_104742); (num(t257944) - num(get(here3_104738, NM(516), SITE(167311)))); }); (t257945 / G.JOINT2_4961); }))) : ({ 0.0; undefined; }));
if (((!equal(j_104770, ({ 0.0; undefined; })) && ({ Value t257946 = get(self, NM(692), SITE(167312)); !equal(t257946, ({ 0.0; undefined; })); })) && !equal(j_104770, get(self, NM(692), SITE(167313))))) {
(void)({ const bool t257947 = true; set(self, NM(320), Value(t257947), SITE(167314)); t257947; });
}
(void)({ const Value t257948 = j_104770; set(self, NM(692), t257948, SITE(167315)); t257948; });
}
(void)({ const Value t257949 = (slabs2_104752 ? get(here3_104738, NM(516), SITE(167316)) : ({ 0.0; undefined; })); set(self, NM(516), t257949, SITE(167317)); t257949; });
({ const Value t257950 = self; const Value t257952 = get(t257950, NM(146), SITE(167318)); const double t257953 = (num(t257952) + 1.0); set(t257950, NM(146), Value(t257953), SITE(167319)); t257953; });
Value wide4_104756 = (truthy(({ const Value t257954 = away3_104753; !truthy(t257954) ? t257954 : exit_104748; })) ? get(exit_104748, NM(1327), SITE(167320)) : Value(0.0)); Value out10_104757 = (less(wide4_104756, Value(0.0), 1) ? wide4_104756 : (truthy(({ const Value t257961 = ({ const Value t257960 = away3_104753; truthy(t257960) ? t257960 : get(here3_104738, NM(517), SITE(167323)); }); truthy(t257961) ? t257961 : get(here3_104738, NM(482), SITE(167324)); })) ? Value(0.0) : ({ const Value t257955[] = {Value((num(({ const Value t257959 = ({ Value t257957; t257957 = ({ const Value t257958 = get(T5_104744, NM(981), SITE(167321)); if (t257958.none()) goto L257956; get(t257958, NM(1329), SITE(167322)); }); L257956: t257957; }); truthy(t257959) ? t257959 : Value(0.0); })) / 0.9))}; call(G.clamp26_4960, undefined, t257955, uint32_t(1)); }))); Value kind3_104758 = (less(out10_104757, Value(0.0), 1) ? ({ const Value t257962[] = {world_104737, pos_104739, made(SHAPE(1636), {white2_104745, wet7_104746})}; call(G.verge2_6704, undefined, t257962, uint32_t(3)); }) : get(self, NM(57), SITE(167325)));
if (less(out10_104757, Value(0.0), 1)) {
{
(void)({ const Value t257963 = kind3_104758; set(self, NM(57), t257963, SITE(167326)); t257963; });
(void)({ const Value t257964[] = {Value(113.0), ({ const Value t257965 = element(G.BESIDE4_4959, kind3_104758); !t257965.none() ? t257965 : Value(4.0); })}; call(say6_104750, undefined, t257964, uint32_t(2)); });
}
}
(void)({ const Value t257966[] = {Value(114.0), Value((Jround((num(out10_104757) * 20.0)) / 20.0))}; call(say6_104750, undefined, t257966, uint32_t(2)); });
Value across3_104759 = (truthy(({ const Value t257968 = exit_104748; !truthy(t257968) ? t257968 : Value((std::fabs(num(get(exit_104748, NM(771), SITE(167329)))) > 0.5)); })) ? get(exit_104748, NM(771), SITE(167327)) : (truthy(away3_104753) ? Value(0.0) : ({ const Value t257967 = get(T5_104744, NM(2828), SITE(167328)); truthy(t257967) ? t257967 : Value(0.0); }))); double a2_104760 = ((std::fabs(num(v_104740)) < 8.0) ? 0.0 : std::fabs(num(across3_104759)));
(void)({ const Value t257969[] = {Value(115.0), Value(((a2_104760 < 2.0) ? 0.0 : (Jround((a2_104760 * 4.0)) / 4.0)))}; call(say6_104750, undefined, t257969, uint32_t(2)); });
{
Value to2_104771 = ({ const Value t257970[] = {Value((num((truthy(({ const Value t257972 = exit_104748; !truthy(t257972) ? t257972 : Value((std::fabs(num(get(exit_104748, NM(771), SITE(167332)))) > 0.5)); })) ? get(exit_104748, NM(771), SITE(167330)) : Value((truthy(away3_104753) ? 0.0 : (-num(({ const Value t257971 = get(T5_104744, NM(2828), SITE(167331)); truthy(t257971) ? t257971 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp26_4960, undefined, t257970, uint32_t(3)); });
{ double q2_104772 = Jmin(0.1, num(dt_104743));
for (; (q2_104772 > 0.0); (void)(q2_104772 = (q2_104772 - 0.008))) {
{
double h4_104773 = Jmin(0.008, q2_104772);
(void)({ const Value t257974 = self; const Value t257976 = get(t257974, NM(3904), SITE(167333)); const Value t257977 = add(t257976, Value((({ double t257978 = (110.0 * (num(to2_104771) - num(get(self, NM(617), SITE(167334))))); (t257978 - (9.0 * num(get(self, NM(3904), SITE(167335))))); }) * h4_104773))); set(t257974, NM(3904), t257977, SITE(167336)); t257977; });
(void)({ const Value t257979 = self; const Value t257981 = get(t257979, NM(617), SITE(167337)); const Value t257982 = add(t257981, Value((num(get(self, NM(3904), SITE(167338))) * h4_104773))); set(t257979, NM(617), t257982, SITE(167339)); t257982; });
}
} }
}
(void)({ const Value t257985 = ({ const Value t257983[] = {Value(({ double t257984 = (num(out10_104757) * ((equal(kind3_104758, TX(1831)) || equal(kind3_104758, TX(1829))) ? 0.6 : 1.0)); (t257984 + ((equal(made4_104751, TX(29)) || equal(made4_104751, TX(227))) ? 0.3 : 0.0)); }))}; call(G.clamp26_4960, undefined, t257983, uint32_t(1)); }); set(self, NM(2291), t257985, SITE(167340)); t257985; });
return self;
}
// guests 156148
Value w18401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(150), SITE(167951))) ? ({ const Value t258459 = ({ Value t258456; t258456 = ({ const Value t258458 = get(({ const Value t258457[] = {get(self, NM(150), SITE(167948))}; call(G.liveOf_2010, undefined, t258457, uint32_t(1)); }), NM(1439), SITE(167949)); if (t258458.none()) goto L258455; get(t258458, NM(204), SITE(167950)); }); L258455: t258456; }); truthy(t258459) ? t258459 : Value(array()); }) : Value(array()));
}
// word_ 156404
Value w18418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104975 = c[0]; 
Value f3_104976 = get(self, NM(468), SITE(168519)); Value d_104977 = Value(function(w18419, "d", 1, {}, 2)); bool full_104978 = ({ Value t258956 = get(t_104975, NM(2447), SITE(168520)); less(t258956, Value((num(({ const Value t258955 = get(self, NM(3636), SITE(168521)); invoke(t258955, NM(548), SITE(168522), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_104979 = add(({ const Value t258957 = get(f3_104976, NM(1032), SITE(168523)); !t258957.none() ? t258957 : Value(0.0); }), Value(1.0));
Value self2_104981 = ({ const bool t258961 = !!truthy(({ Value t258959; t258959 = ({ const Value t258960 = get(self, NM(3928), SITE(168524)); if (t258960.none()) goto L258958; get(t258960, NM(128), SITE(168525)); }); L258958: t258959; })); !t258961 ? Value(t258961) : get(get(self, NM(1032), SITE(168526)), NM(458), SITE(168527)); }); bool quiet4_104982 = equal(({ Value t258963; t258963 = ({ const Value t258965 = get(({ const Value t258964 = get(self, NM(3636), SITE(168528)); invoke(t258964, NM(3921), SITE(168529), nullptr, uint32_t(0)); }), NM(2396), SITE(168530)); if (t258965.none()) goto L258962; get(t258965, NM(110), SITE(168531)); }); L258962: t258963; }), Value(2.0));
if (truthy(({ const Value t258969 = ({ const Value t258968 = ({ const Value t258967 = ({ const Value t258966 = self2_104981; !truthy(t258966) ? t258966 : Value(!equal(get(f3_104976, NM(550), SITE(168532)), TX(42))); }); !truthy(t258967) ? t258967 : Value(!equal(get(f3_104976, NM(550), SITE(168533)), TX(107))); }); !truthy(t258968) ? t258968 : Value(!equal(get(f3_104976, NM(550), SITE(168534)), TX(980))); }); !truthy(t258969) ? t258969 : Value((std::fabs(num(get(t_104975, NM(1907), SITE(168535)))) > 0.5)); }))) {
return (quiet4_104982 ? null : listed({(less(get(({ const Value t258970 = get(self, NM(3636), SITE(168536)); invoke(t258970, NM(3921), SITE(168537), nullptr, uint32_t(0)); }), NM(1943), SITE(168538)), Value(0.05), 1) ? TX(14382) : TX(14383)), TX(2858)}));
}
{
Value w_104989 = ({ const Value t258975 = ({ const bool t258971 = !truthy(get(self, NM(581), SITE(168539))); !t258971 ? Value(t258971) : get(self, NM(150), SITE(168540)); }); !truthy(t258975) ? t258975 : ({ const Value t258973 = get(get(({ const Value t258972[] = {get(self, NM(150), SITE(168541))}; call(G.liveOf_2010, undefined, t258972, uint32_t(1)); }), NM(748), SITE(168542)), NM(681), SITE(168543)); ({ const Value t258974[] = {d_104977, (truthy(get(self, NM(1760), SITE(168545))) ? (truthy(get(self, NM(2471), SITE(168544))) ? TX(13) : TX(9)) : TX(2))}; invoke(t258973, NM(1552), SITE(168546), t258974, uint32_t(2)); }); }); });
if (truthy(w_104989)) {
return w_104989;
}
}
bool rest5_104983 = equal(({ Value t258977; t258977 = ({ const Value t258978 = get(f3_104976, NM(552), SITE(168547)); if (t258978.none()) goto L258976; get(t258978, NM(57), SITE(168548)); }); L258976: t258977; }), TX(42)); bool low__104984 = less(get(t_104975, NM(2457), SITE(168549)), Value(30.0), 0);
if (truthy(get(self, NM(581), SITE(168550)))) {
return (equal(get(get(self, NM(581), SITE(168556)), NM(57), SITE(168557)), TX(988)) ? listed({TX(14384), TX(2)}) : (truthy(get(get(self, NM(581), SITE(168554)), NM(1102), SITE(168555))) ? listed({glue({TX(14385), (truthy(get(({ const Value t258979 = get(self, NM(3636), SITE(168551)); invoke(t258979, NM(3921), SITE(168552), nullptr, uint32_t(0)); }), NM(1812), SITE(168553))) ? TX(1555) : TX(2596))}), TX(2)}) : listed({TX(14386), TX(2858)})));
}
if ((rest5_104983 && !equal(get(f3_104976, NM(550), SITE(168558)), TX(237)))) {
{
if (equal(get(f3_104976, NM(550), SITE(168559)), TX(42))) {
return listed({TX(14387), TX(2858)});
}
if (equal(get(f3_104976, NM(550), SITE(168560)), TX(27))) {
return ((less(get(f3_104976, NM(3896), SITE(168565)), Value((-3.0)), 0) && less(get(t_104975, NM(1907), SITE(168566)), Value(12.0), 1)) ? null : (less(get(f3_104976, NM(3896), SITE(168564)), Value(0.0), 1) ? listed({glue({TX(14388), f18420(get(f3_104976, NM(3896), SITE(168561)))}), TX(2858)}) : (less(get(f3_104976, NM(3896), SITE(168563)), Value((-3.0)), 0) ? listed({glue({TX(14389), f18420(get(f3_104976, NM(3896), SITE(168562))), TX(14390)}), TX(5039)}) : listed({TX(14391), TX(2858)}))));
}
if (equal(get(f3_104976, NM(550), SITE(168567)), TX(2820))) {
return listed({TX(14371), TX(2858)});
}
if ((equal(get(f3_104976, NM(550), SITE(168568)), TX(14104)) && less(get(t_104975, NM(1907), SITE(168569)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t258980 = get(self, NM(3636), SITE(168570)); invoke(t258980, NM(3921), SITE(168571), nullptr, uint32_t(0)); }), NM(1812), SITE(168572))) ? TX(14392) : TX(14393)), TX(2)});
}
if (truthy(({ const Value t258981 = get(get(self, NM(1032), SITE(168573)), NM(458), SITE(168574)); truthy(t258981) ? t258981 : Value(less(get(f3_104976, NM(3896), SITE(168575)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1032), SITE(168576)), NM(391), SITE(168577)))) {
return null;
}
if ((((less(get(t_104975, NM(2447), SITE(168578)), Value(0.0), 1) && !low__104984) && !truthy(({ Value t258983; t258983 = ({ const Value t258984 = get(get(self, NM(150), SITE(168579)), NM(1430), SITE(168580)); if (t258984.none()) goto L258982; ({ const Value t258985[] = {get(self, NM(1819), SITE(168581)), d_104977}; invoke(t258984, NM(1552), SITE(168582), t258985, uint32_t(2)); }); }); L258982: t258983; }))) && (equal(get(f3_104976, NM(550), SITE(168583)), TX(239)) || equal(get(f3_104976, NM(550), SITE(168584)), TX(50))))) {
return listed({glue({TX(14394), (less(get(f3_104976, NM(3896), SITE(168586)), Value(15.0), 0) ? TX(4606) : f18419(get(f3_104976, NM(3896), SITE(168585)))), TX(14395)}), TX(2)});
}
}
}
if ((rest5_104983 && !equal(get(f3_104976, NM(550), SITE(168587)), TX(237)))) {
{
if (less(get(t_104975, NM(2447), SITE(168588)), Value(0.0), 2)) {
return (less(get(t_104975, NM(1907), SITE(168589)), Value(2.0), 0) ? listed({TX(14396), TX(2826)}) : listed({TX(14397), TX(2826)}));
}
Value h4_104990 = ({ Value t258987; t258987 = ({ const Value t258988 = get(get(self, NM(150), SITE(168590)), NM(1430), SITE(168591)); if (t258988.none()) goto L258986; ({ const Value t258989[] = {get(self, NM(1819), SITE(168592)), d_104977}; invoke(t258988, NM(1552), SITE(168593), t258989, uint32_t(2)); }); }); L258986: t258987; });
if (truthy(h4_104990)) {
return h4_104990;
}
if (low__104984) {
return ({ const Value t258990 = self; ({ const Value t258991[] = {d_104977}; invoke(t258990, NM(3938), SITE(168594), t258991, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t258993 = ({ const Value t258992 = get(get(self, NM(1032), SITE(168595)), NM(391), SITE(168596)); !truthy(t258992) ? t258992 : Value(!truthy(get(get(self, NM(1032), SITE(168597)), NM(458), SITE(168598)))); }); !truthy(t258993) ? t258993 : Value((equal(get(f3_104976, NM(550), SITE(168599)), TX(239)) || equal(get(f3_104976, NM(550), SITE(168600)), TX(50)))); }))) {
return null;
}
if (equal(get(f3_104976, NM(550), SITE(168601)), TX(979))) {
return listed({TX(14398), TX(2858)});
}
if (truthy(({ const Value t258999 = ({ const bool t258994 = equal(get(f3_104976, NM(550), SITE(168602)), TX(27)); !t258994 ? Value(t258994) : get(get(self, NM(1032), SITE(168603)), NM(458), SITE(168604)); }); !truthy(t258999) ? t258999 : ({ Value t258996; t258996 = ({ const Value t258998 = get(({ const Value t258997 = get(self, NM(3636), SITE(168605)); invoke(t258997, NM(3921), SITE(168606), nullptr, uint32_t(0)); }), NM(2396), SITE(168607)); if (t258998.none()) goto L258995; get(t258998, NM(1032), SITE(168608)); }); L258995: t258996; }); }))) {
return (less(get(f3_104976, NM(3896), SITE(168612)), Value(1.5), 1) ? listed({glue({TX(14399), n3_104979, TX(3544), f18420(get(f3_104976, NM(3896), SITE(168609)))}), TX(2858)}) : (less(get(f3_104976, NM(3896), SITE(168611)), Value((-1.5)), 0) ? listed({glue({TX(14389), f18420(get(f3_104976, NM(3896), SITE(168610))), TX(14400), n3_104979}), TX(5039)}) : listed({glue({TX(14401), n3_104979}), TX(2858)})));
}
if (equal(get(f3_104976, NM(550), SITE(168613)), TX(2820))) {
return listed({TX(14372), TX(2858)});
}
if (truthy(({ const bool t259001 = equal(get(f3_104976, NM(550), SITE(168614)), TX(980)); t259001 ? Value(t259001) : ({ const bool t259000 = equal(get(f3_104976, NM(550), SITE(168615)), TX(238)); !t259000 ? Value(t259000) : get(self, NM(3918), SITE(168616)); }); }))) {
return listed({TX(14402), TX(2858)});
}
double flown_104985 = ({ Value t259005 = ({ const Value t259002 = get(self, NM(2180), SITE(168617)); truthy(t259002) ? t259002 : Value(0.0); }); Jmin(num(t259005), ({ Value t259004 = get(t_104975, NM(2447), SITE(168618)); (num(t259004) - num(({ const Value t259003 = get(self, NM(2822), SITE(168619)); !t259003.none() ? t259003 : get(t_104975, NM(2447), SITE(168620)); }))); })); });
if (truthy(({ const bool t259007 = equal(get(f3_104976, NM(550), SITE(168621)), TX(107)); t259007 ? Value(t259007) : ({ const bool t259006 = equal(get(f3_104976, NM(550), SITE(168622)), TX(238)); !t259006 ? Value(t259006) : get(get(self, NM(1032), SITE(168623)), NM(458), SITE(168624)); }); }))) {
return ((flown_104985 < 1.0) ? listed({TX(5125), TX(2858)}) : listed({glue({({ const Value t259008 = G.U_21; ({ const Value t259009[] = {TX(5062), Value(flown_104985)}; invoke(t259008, NM(78), SITE(168625), t259009, uint32_t(2)); }); }), TX(13951)}), TX(2858)}));
}
if ((equal(get(f3_104976, NM(550), SITE(168626)), TX(14104)) && less(get(t_104975, NM(1907), SITE(168627)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t259010 = get(self, NM(3636), SITE(168628)); invoke(t259010, NM(3921), SITE(168629), nullptr, uint32_t(0)); }), NM(1812), SITE(168630))) ? TX(14392) : TX(14393)), TX(2)});
}
if (less(get(t_104975, NM(2447), SITE(168631)), Value(0.0), 2)) {
return (less(get(t_104975, NM(1907), SITE(168632)), Value(2.0), 0) ? listed({TX(14396), TX(2826)}) : listed({TX(14397), TX(2826)}));
}
{
Value h4_104991 = ({ Value t259012; t259012 = ({ const Value t259013 = get(get(self, NM(150), SITE(168633)), NM(1430), SITE(168634)); if (t259013.none()) goto L259011; ({ const Value t259014[] = {get(self, NM(1819), SITE(168635)), d_104977}; invoke(t259013, NM(1552), SITE(168636), t259014, uint32_t(2)); }); }); L259011: t259012; });
if (truthy(h4_104991)) {
return h4_104991;
}
Value l_104992 = ({ Value t259016; t259016 = ({ const Value t259017 = get(get(self, NM(150), SITE(168637)), NM(79), SITE(168638)); const Value t259018 = get(t259017, NM(3939), SITE(168639)); if (t259018.none()) goto L259015; ({ const Value t259019[] = {get(self, NM(150), SITE(168640)), get(self, NM(1819), SITE(168641))}; call(t259018, t259017, t259019, uint32_t(2)); }); }); L259015: t259016; });
if (truthy(l_104992)) {
return listed({l_104992, TX(2)});
}
}
if (full_104978) {
return null;
}
bool low9_104986 = (less(get(t_104975, NM(2457), SITE(168642)), Value(30.0), 0) || !!truthy(get(t_104975, NM(2542), SITE(168643))));
if (truthy(({ const Value t259024 = ({ Value t259021; t259021 = ({ const Value t259023 = get(({ const Value t259022 = get(self, NM(3636), SITE(168644)); invoke(t259022, NM(3921), SITE(168645), nullptr, uint32_t(0)); }), NM(2396), SITE(168646)); if (t259023.none()) goto L259020; get(t259023, NM(1032), SITE(168647)); }); L259020: t259021; }); !truthy(t259024) ? t259024 : Value((equal(get(f3_104976, NM(550), SITE(168648)), TX(239)) || equal(get(f3_104976, NM(550), SITE(168649)), TX(50)))); }))) {
return listed({glue({TX(14403), (less(get(f3_104976, NM(3896), SITE(168651)), Value(15.0), 0) ? TX(4606) : f18419(get(f3_104976, NM(3896), SITE(168650)))), TX(14404), (truthy(get(self, NM(1760), SITE(168653))) ? glue({TX(14405), (truthy(get(self, NM(2471), SITE(168652))) ? TX(13) : TX(9))}) : TX(2))}), (low9_104986 ? TX(5039) : TX(2))});
}
if (((equal(get(f3_104976, NM(550), SITE(168654)), TX(239)) || equal(get(f3_104976, NM(550), SITE(168655)), TX(27))) || equal(get(f3_104976, NM(550), SITE(168656)), TX(238)))) {
return (truthy(get(get(self, NM(1032), SITE(168662)), NM(458), SITE(168663))) ? (full_104978 ? null : listed({TX(14372), TX(2858)})) : (equal(get(f3_104976, NM(550), SITE(168661)), TX(239)) ? listed({glue({TX(14403), (less(get(f3_104976, NM(3896), SITE(168658)), Value(15.0), 0) ? TX(4606) : f18419(get(f3_104976, NM(3896), SITE(168657)))), TX(14404), (truthy(get(self, NM(1760), SITE(168660))) ? glue({TX(14405), (truthy(get(self, NM(2471), SITE(168659))) ? TX(13) : TX(9))}) : TX(2))}), (low9_104986 ? TX(5039) : TX(2))}) : null));
}
if (equal(get(f3_104976, NM(550), SITE(168664)), TX(50))) {
return listed({glue({TX(14403), (less(get(f3_104976, NM(3896), SITE(168666)), Value(15.0), 0) ? TX(4606) : f18419(get(f3_104976, NM(3896), SITE(168665)))), TX(14404), (truthy(get(self, NM(1760), SITE(168668))) ? glue({TX(14405), (truthy(get(self, NM(2471), SITE(168667))) ? TX(13) : TX(9))}) : TX(2))}), (low9_104986 ? TX(5039) : TX(2))});
}
if (low9_104986) {
return ({ const Value t259025 = self; ({ const Value t259026[] = {d_104977}; invoke(t259025, NM(3938), SITE(168669), t259026, uint32_t(1)); }); });
}
return null;
}
// function 157332
Value w18519(const Call& c) { (void)c;      
return TX(14487);
}
// find 157883
Value w18574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_105716 = null;
for (Walk t260958(({ const Value t260959 = self; invoke(t260959, NM(197), SITE(170649), nullptr, uint32_t(0)); })); t260958.next();) { Value p_105717 = t260958.now();
if (truthy(({ const Value t260964 = ({ const Value t260961 = ({ const Value t260960 = p_105717; !truthy(t260960) ? t260960 : Value(!equal(get(p_105717, NM(3971), SITE(170650)), Value(false))); }); !truthy(t260961) ? t260961 : Value(less(lengthOf(get(p_105717, NM(2523), SITE(170651)), SITE(170652)), Value(6.0), 3)); }); !truthy(t260964) ? t260964 : Value((!truthy(best2_105716) || (({ Value t260962 = get(p_105717, NM(3972), SITE(170653)); less(t260962, get(best2_105716, NM(3972), SITE(170654)), 1); }) && (std::fabs(({ Value t260963 = get(p_105717, NM(3972), SITE(170655)); (num(t260963) - num(get(best2_105716, NM(3972), SITE(170656)))); })) > 4000.0)))); }))) {
(void)(best2_105716 = p_105717);
}
}
return best2_105716;
}
// lines 158932
Value w18653(const Call& c) { (void)c;     Value x_105879 = c[0]; 
return listed({listed({TX(2), TX(14663)}), listed({TX(3032), TX(14664), TX(14665)}), listed({TX(3032), TX(14666), TX(14665)}), listed({TX(327), TX(1016)}), listed({TX(2), TX(14667)}), listed({TX(2526), TX(14668), TX(14669)}), listed({TX(3032), TX(14670), TX(14671)}), listed({TX(2), TX(14672)})});
}
// lines 159104
Value w18706(const Call& c) { Globals& G = *now_; (void)c;     Value x_105923 = c[0]; 
return ({ Arr* t261441 = array(10); t261441->push(listed({TX(2), TX(14857)})); t261441->push(listed({TX(2958), TX(14858), TX(14610)})); t261441->push(listed({TX(14604), TX(14859), TX(14696)})); t261441->push(listed({TX(2958), TX(14860), TX(14610)})); t261441->push(listed({TX(2957), TX(14615), TX(14861)})); t261441->push(listed({TX(2), TX(14862)})); t261441->push(listed({TX(14863), TX(14864), TX(14669)})); t261441->push(listed({TX(2), TX(14865), TX(14866)})); spread(t261441, (truthy(({ const Value t261444 = get(x_105923, NM(476), SITE(171119)); !truthy(t261444) ? t261444 : get(x_105923, NM(363), SITE(171120)); })) ? listed({listed({TX(2), glue({TX(14867), ({ const Value t261442[] = {get(x_105923, NM(476), SITE(171117))}; call(G.sec4_5032, undefined, t261442, uint32_t(1)); }), TX(14868), ({ const Value t261443[] = {get(x_105923, NM(363), SITE(171118))}; call(G.sec4_5032, undefined, t261443, uint32_t(1)); }), TX(14869)})})}) : Value(array()))); t261441->push(listed({TX(14604), TX(14870), TX(14871)})); Value{t261441}; });
}
// none 159280
Value w18763(const Call& c) { (void)c;      
return TX(15082);
}
// ask 159400
Value w18798(const Call& c) { (void)c;     Value x_106007 = c[0]; 
return (truthy(get(get(x_106007, NM(202), SITE(171194)), NM(1806), SITE(171195))) ? listed({TX(15238), listed({listed({TX(239), TX(15239), TX(15240)}), listed({TX(2940), TX(15241), TX(15242)})})}) : null);
}
// lines 159469
Value w18814(const Call& c) { (void)c;     Value x_106026 = c[0]; 
return listed({listed({TX(2), TX(15296)}), listed({TX(2), TX(15297)}), listed({TX(2528), TX(15298), TX(15299)}), listed({TX(327), TX(15300)}), listed({TX(2848), TX(15301), TX(15302)}), listed({TX(2), TX(15303)}), listed({TX(327), TX(15304), TX(3181)}), listed({TX(2), TX(15305)}), listed({TX(327), TX(15306)}), listed({TX(2), TX(15307)}), listed({TX(327), TX(2237)}), listed({TX(2), TX(15308)}), listed({TX(3237), TX(15309), TX(15310)}), listed({TX(2), TX(15311)}), listed({TX(327), TX(15312)}), listed({TX(2), TX(15313)}), listed({TX(2528), TX(15314), TX(14627)}), listed({TX(2528), TX(15315), TX(14627)}), listed({TX(327), TX(14503)}), listed({TX(2848), TX(15316), TX(15165)}), listed({TX(3237), TX(15317), TX(3413)}), listed({TX(2848), TX(15318), TX(15319)})});
}
// tease 159513
Value w18821(const Call& c) { (void)c;      
return TX(15332);
}
// isRival 160409
Value w19010(const Call& c) { Globals& G = *now_; (void)c;     Value id_106327 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5123, id_106327)));
}
// function 160490
Value w19043(const Call& c) { (void)c;     Value q2_106384 = c[0]; 
return Value(!truthy(({ const Value t262042 = regex(TX(15579), ""); ({ const Value t262043[] = {get(q2_106384, NM(706), SITE(171703))}; invoke(t262042, NM(231), SITE(171704), t262043, uint32_t(1)); }); })));
}
// function 161098
Value w19190(const Call& c) { Globals& G = *now_; (void)c;   const Value b_106549 = c.fn->held_()[0];  Value f3_106556 = c[0]; 
return Value((({ Value t262415 = get(element(G.FAULTS_5092, f3_106556), NM(555), SITE(171999)); (num(t262415) * num(({ const Value t262414 = element(b_106549, get(element(G.FAULTS_5092, f3_106556), NM(1849), SITE(172000))); truthy(t262414) ? t262414 : Value(0.0); }))); }) * 0.5));
}
// set 161399
Value w19223(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106676 = c[0]; Value id_106677 = c[1]; Value k_106678 = c[2]; Value v_106679 = c[3]; 
Value e_106680 = get(s2_106676, NM(2113), SITE(172331)); Value c2_106681 = (truthy(e_106680) ? ({ const Value t262895[] = {s2_106676}; call(G.carOf_5270, undefined, t262895, uint32_t(1)); }) : ({ const Value t262896[] = {s2_106676, id_106677}; call(G.own8_5174, undefined, t262896, uint32_t(2)); }));
(void)({ const Value t262897[] = {({ const Value t262903 = ({ const Value t262899 = ({ const Value t262898 = c2_106681; !truthy(t262898) ? t262898 : Value((!truthy(e_106680) || equal(get(e_106680, NM(1820), SITE(172332)), TX(3387)))); }); !truthy(t262899) ? t262899 : Value(!truthy(get(c2_106681, NM(2030), SITE(172333)))); }); !truthy(t262903) ? t262903 : Value(!truthy(({ Value t262901; t262901 = ({ const Value t262902 = e_106680; if (t262902.none()) goto L262900; get(t262902, NM(585), SITE(172334)); }); L262900: t262901; }))); }), TX(15732)}; call(G.need2_5246, undefined, t262897, uint32_t(2)); });
Value l_106682 = element(({ const Value t262904[] = {c2_106681}; call(G.tuneLimits_5285, undefined, t262904, uint32_t(1)); }), k_106678);
(void)({ const Value t262905[] = {({ const Value t262908 = l_106682; !truthy(t262908) ? t262908 : ({ const Value t262906 = listed({TX(4583), TX(4974)}); ({ const Value t262907[] = {k_106678}; invoke(t262906, NM(306), SITE(172335), t262907, uint32_t(1)); }); }); }), TX(15733)}; call(G.need2_5246, undefined, t262905, uint32_t(2)); });
(void)({ const Value t262912 = ({ Obj* t262909 = object(2); copyInto(t262909, get(c2_106681, NM(200), SITE(172336))); { const Name k_ = nameOf(k_106678); t262909->put(k_, ({ const Value t262910[] = {({ const Value t262911[] = {Value(num(v_106679)), element(l_106682, 0.0), element(l_106682, 1.0)}; call(G.clamp31_5055, undefined, t262911, uint32_t(3)); })}; call(G.r2_5056, undefined, t262910, uint32_t(1)); })); } Value{t262909}; }); set(c2_106681, NM(200), t262912, SITE(172337)); t262912; });
if (truthy(({ Value t262914; t262914 = ({ const Value t262915 = e_106680; if (t262915.none()) goto L262913; get(t262915, NM(2131), SITE(172338)); }); L262913: t262914; }))) {
(void)({ const Value t262919 = ({ const Value t262916[] = {e_106680, ({ const Value t262917[] = {c2_106681, get(e_106680, NM(1374), SITE(172339)), ({ const Value t262918[] = {e_106680}; call(G.groundOf_5160, undefined, t262918, uint32_t(1)); })}; call(G.expected_5167, undefined, t262917, uint32_t(3)); })}; call(G.clampDial_5286, undefined, t262916, uint32_t(2)); }); set(e_106680, NM(2132), t262919, SITE(172340)); t262919; });
}
return undefined;
}
// next 161809
Value w19263(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106788 = c[0]; 
Value e_106789 = get(s2_106788, NM(2113), SITE(172782));
(void)({ const Value t263458[] = {Value(equal(({ Value t263460; t263460 = ({ const Value t263461 = e_106789; if (t263461.none()) goto L263459; get(t263461, NM(1820), SITE(172783)); }); L263459: t263460; }), TX(3404))), TX(15690)}; call(G.need2_5246, undefined, t263458, uint32_t(2)); });
(void)f5460(s2_106788);
return undefined;
}
// level 161834
Value w19267(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106795 = c[0]; Value v_106796 = c[1]; 
(void)({ const Value t263473[] = {s2_106795}; call(G.free2_5247, undefined, t263473, uint32_t(1)); });
(void)({ const Value t263475 = ({ const Value t263474[] = {Value(num(v_106796)), Value(0.0), Value(4.0)}; call(G.clamp31_5055, undefined, t263474, uint32_t(3)); }); set(s2_106795, NM(449), t263475, SITE(172798)); t263475; });
return undefined;
}
// roadRubber 161900
Value w19293(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106838 = c[0]; Value e_106839 = c[1]; 
Value c2_106840 = ({ const Value t263544[] = {s2_106838}; call(G.carOf_5270, undefined, t263544, uint32_t(1)); });
return ({ const Value t263550 = ({ const Value t263549 = ({ const Value t263548 = ({ const Value t263547 = c2_106840; !truthy(t263547) ? t263547 : ({ const Value t263545 = listed({TX(3087), TX(3099)}); ({ const Value t263546[] = {get(get(c2_106840, NM(1755), SITE(172862)), NM(57), SITE(172863))}; invoke(t263545, NM(306), SITE(172864), t263546, uint32_t(1)); }); }); }); !truthy(t263548) ? t263548 : Value(f19294(get(c2_106840, NM(141), SITE(172865)))); }); !truthy(t263549) ? t263549 : get(e_106839, NM(2061), SITE(172866)); }); !truthy(t263550) ? t263550 : Value(f19294(get(get(e_106839, NM(2061), SITE(172867)), NM(141), SITE(172868)))); });
}
// buildPrice 162766
Value w19321(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106901 = c[0]; 
return ({ const Value t263666[] = {Value(({ double t263671 = ({ double t263669 = (num(get(({ Value t263667 = G.CARS4_5070; element(t263667, get(c2_106901, NM(141), SITE(172961))); }), NM(1996), SITE(172962))) * 0.18); (t263669 + (num(get(({ Value t263668 = G.CARS4_5070; element(t263668, get(c2_106901, NM(141), SITE(172963))); }), NM(113), SITE(172964))) * 0.1)); }); (t263671 + (num(get(({ Value t263670 = G.CARS4_5070; element(t263670, get(c2_106901, NM(141), SITE(172965))); }), NM(2095), SITE(172966))) * 0.25)); }))}; call(G.round52_5060, undefined, t263666, uint32_t(1)); });
}
// hear 163536
Value w19557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_107420 = c[0]; Value broke_107421 = c[1]; Value hand7_107422 = c[2]; 
const Value t265680 = get(self, NM(3636), SITE(175190)); needObject(t265680); Value S37_107423 = get(t265680, NM(766), SITE(175191)); Value host4_107424 = get(t265680, NM(2267), SITE(175192));
if (!truthy(car3_107420)) {
return ({ const Value t265681 = self; invoke(t265681, NM(2181), SITE(175193), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_107423, NM(1847), SITE(175194)))) {
return undefined;
}
if (!truthy(get(self, NM(1416), SITE(175195)))) {
(void)({ const Value t265682 = self; ({ const Value t265683[] = {made(SHAPE(2644), {Value(true), car3_107420, Value(true)})}; invoke(t265682, NM(399), SITE(175196), t265683, uint32_t(1)); }); });
}
(void)({ const Value t265684 = car3_107420; set(get(S37_107423, NM(1847), SITE(175197)), NM(1072), t265684, SITE(175198)); t265684; });
(void)({ const Value t265685 = get(car3_107420, NM(141), SITE(175199)); set(S37_107423, NM(141), t265685, SITE(175200)); t265685; });
(void)({ const Value t265686 = ({ 0.0; undefined; }); set(S37_107423, NM(2390), t265686, SITE(175201)); t265686; });
(void)({ const Value t265687 = TX(2273); set(S37_107423, NM(1158), t265687, SITE(175202)); t265687; });
if (truthy(hand7_107422)) {
(void)({ const Value t265689 = ({ Obj* t265688 = object(2); copyInto(t265688, get(S37_107423, NM(2396), SITE(175203))); t265688->put(NM(538), Value(2.0)); Value{t265688}; }); set(S37_107423, NM(2396), t265689, SITE(175204)); t265689; });
}
(void)({ const Value t265690 = get(self, NM(3636), SITE(175205)); invoke(t265690, NM(4030), SITE(175206), nullptr, uint32_t(0)); });
(void)({ const Value t265691[] = {get(self, NM(214), SITE(175208))}; call(global(NM(2404), SITE(175207)), undefined, t265691, uint32_t(1)); });
(void)({ const Value t265692 = host4_107424; ({ const Value t265693[] = {TX(2742), made(SHAPE(67), {Value(true)})}; invoke(t265692, NM(2387), SITE(175209), t265693, uint32_t(2)); }); });
if (truthy(hand7_107422)) {
{
(void)({ const Value t265694 = host4_107424; ({ const Value t265695[] = {TX(2804), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t265694, NM(2387), SITE(175210), t265695, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_107425 = ({ const Value t265696 = global(NM(576), SITE(175211)); invoke(t265696, NM(577), SITE(175212), nullptr, uint32_t(0)); });
(void)({ const Value t265697 = host4_107424; ({ const Value t265698[] = {TX(2804), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t265697, NM(2387), SITE(175213), t265698, uint32_t(2)); }); });
(void)({ const Value t265699[] = {Value(function(w19558, "", 0, {host4_107424, self}, 2)), Value(500.0)}; call(global(NM(579), SITE(175214)), undefined, t265699, uint32_t(2)); });
(void)({ const Value t265701 = ({ const Value t265700[] = {Value(function(w19559, "", 0, {host4_107424, t0_107425, broke_107421, S37_107423, car3_107420, self}, 2)), Value(60.0)}; call(global(NM(2407), SITE(175215)), undefined, t265700, uint32_t(2)); }); set(self, NM(214), t265701, SITE(175216)); t265701; });
return undefined;
}
// lampOf 163591
Value w19568(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_5354;
}
// dying 164102
Value w19579(const Call& c) { (void)c;     Value t_107438 = c[0]; 
double q2_107439 = Jmod(num(t_107438), 11.0);
return Value(((q2_107439 < 1.6) ? (((std::sin((q2_107439 * 41.0)) * std::sin((q2_107439 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_107439 < 7.5) ? 1.0 : ((q2_107439 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_107439 * 60.0))))) : 1.0))));
}
// Hall 164224
Value w19619(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_5369;
}
// function 164653
Value w19662(const Call& c) { (void)c;     Value c2_107675 = c[0]; 
if (truthy(get(get(c2_107675, NM(78), SITE(175890)), NM(4050), SITE(175891)))) {
return undefined;
}
(void)({ const Value t266371 = c2_107675; ({ const Value t266372[] = {TX(1243), Value(function(w19663, "", 1, {c2_107675}, 2))}; invoke(t266371, NM(2286), SITE(175892), t266372, uint32_t(2)); }); });
return undefined;
}
// folds 165119
Value w19755(const Call& c) { (void)c;     Value p_107829 = c[0]; Value l_107830 = c[1]; Value t266713 = c[2]; if (t266713.undef()) t266713 = TX(16493); Value c2_107831 = t266713; 
for (Walk t266714(l_107830); t266714.next();) { Value q2_107832 = t266714.now();
(void)({ const Value t266715 = p_107829; ({ const Value t266716[] = {q2_107832, Value(0.0), c2_107831, Value(0.009)}; invoke(t266715, NM(248), SITE(176139), t266716, uint32_t(4)); }); });
}
return undefined;
}
// function 165432
Value w19772(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107882 = c[0]; 
for (Walk t266859(listed({Value((-1.12)), Value(1.16)})); t266859.next();) { Value a2_107883 = t266859.now();
{
(void)({ const Value t266860 = p3_107882; ({ const Value t266861[] = {a2_107883, Value(0.27), Value(0.27), TX(6390)}; invoke(t266860, NM(143), SITE(176221), t266861, uint32_t(4)); }); });
(void)({ const Value t266862 = p3_107882; ({ const Value t266863[] = {a2_107883, Value(0.27), Value(0.14), TX(1723)}; invoke(t266862, NM(143), SITE(176222), t266863, uint32_t(4)); }); });
}
}
(void)({ const Value t266864 = p3_107882; ({ const Value t266865[] = {TX(16531), ({ const Value t266866 = p3_107882; ({ const Value t266867[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16495)}), listed({Value(1.0), TX(16532)})}; invoke(t266866, NM(266), SITE(176223), t266867, uint32_t(6)); }); })}; invoke(t266864, NM(248), SITE(176224), t266865, uint32_t(2)); }); });
(void)({ const Value t266868[] = {p3_107882, listed({TX(16533), TX(16534), TX(16535), TX(16536), TX(16537)})}; call(G.folds_5429, undefined, t266868, uint32_t(2)); });
(void)({ const Value t266869 = p3_107882; ({ const Value t266870[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16501)}; invoke(t266869, NM(158), SITE(176225), t266870, uint32_t(5)); }); });
(void)({ const Value t266871 = p3_107882; ({ const Value t266872[] = {TX(16538), Value(0.01), Value(0.545), Value(0.085), TX(4366)}; invoke(t266871, NM(153), SITE(176226), t266872, uint32_t(5)); }); });
return undefined;
}
// function 165907
Value w19855(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108120 = c[0]; 
const Value t267402 = c2_108120; needObject(t267402); Value P15_108121 = get(t267402, NM(794), SITE(176646)); Value w_108122 = ({ const Value t267403[] = {TX(2957), get(P15_108121, NM(476), SITE(176647))}; construct(G.Way2_5384, t267403, uint32_t(2)); });
(void)({ const Value t267406 = ({ const Value t267404 = w_108122; ({ const Value t267405[] = {Value((-1.0))}; invoke(t267404, NM(801), SITE(176648), t267405, uint32_t(1)); }); }); ({ const Value t267407[] = {TX(212), Value(4.6), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t267406, NM(1066), SITE(176649), t267407, uint32_t(3)); }); });
Value t0_108123 = get(w_108122, NM(153), SITE(176650));
(void)({ const Value t267414 = ({ const Value t267412 = ({ const Value t267410 = ({ const Value t267408 = w_108122; ({ const Value t267409[] = {TX(1258), Value(2.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.3)})})}; invoke(t267408, NM(1066), SITE(176651), t267409, uint32_t(3)); }); }); ({ const Value t267411[] = {TX(212), Value(1.8), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t267410, NM(1066), SITE(176652), t267411, uint32_t(3)); }); }); ({ const Value t267413[] = {TX(1138), Value(1.4)}; invoke(t267412, NM(1066), SITE(176653), t267413, uint32_t(2)); }); }); invoke(t267414, NM(76), SITE(176654), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108122, NM(153), SITE(176655)), listed({listed({add(t0_108123, Value(0.7)), TX(2957), TX(16587)})}), listed({listed({Value(0.4), TX(4010), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_108123, Value(2.8)), TX(4010), Value(0.0), Value(0.1), add(t0_108123, Value(4.2))})}), Value(function(w19856, "at", 1, {w_108122, t0_108123, P15_108121}, 2))});
}
// mixc 166062
Value w19931(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc16_5478;
}
// function 166541
Value w19969(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108287 = c[0]; 
const Value t267878 = c2_108287; needObject(t267878); Value P15_108288 = get(t267878, NM(794), SITE(177048)); Value V5_108289 = get(t267878, NM(561), SITE(177049)); Value s2_108290 = get(c2_108287, NM(78), SITE(177050));
if (equal(get(s2_108290, NM(1384), SITE(177051)), TX(4130))) {
{ Box* n3_108291 = box(Value(0.0));
for (bool t267879 = false;; t267879 = true) { if (t267879) { n3_108291 = box(n3_108291->v); (n3_108291->v = Value((num(n3_108291->v) + 1.0)));
 } if (!less(n3_108291->v, Value(5.0), 0)) break;
{
const Value t267881 = listOf(({ Value t267880 = get(c2_108287, NM(153), SITE(177052)); f62(t267880, Value(0.09), n3_108291->v, Value(7.0)); })); Value u_108292 = element(t267881, 0.0); Value r_108293 = element(t267881, 1.0); Value a2_108294 = ({ Value t267886 = ({ const Value t267882[] = {get(P15_108288, NM(12), SITE(177053)), get(P15_108288, NM(327), SITE(177054)), Value(({ double t267884 = (num(({ const Value t267883[] = {Value(1.0)}; call(r_108293, undefined, t267883, uint32_t(1)); })) * 0.8); (t267884 + (num(u_108292) * 0.2)); }))}; call(G.mix23_5471, undefined, t267882, uint32_t(3)); }); add(t267886, Value((0.2 * std::sin(num(({ Value t267885 = get(c2_108287, NM(153), SITE(177055)); add(t267885, n3_108291->v); })))))); }); double y_108295 = (3.4 * (1.0 - num(u_108292)));
(void)({ const Value t267887 = get(c2_108287, NM(254), SITE(177056)); ({ const Value t267888[] = {({ const Value t267889 = c2_108287; ({ const Value t267890[] = {a2_108294}; invoke(t267889, NM(114), SITE(177057), t267890, uint32_t(1)); }); }), Value(({ Value t267891 = get(V5_108289, NM(8), SITE(177058)); (num(t267891) - (y_108295 * num(get(V5_108289, NM(164), SITE(177059))))); })), Value(function(w19970, "", 1, {r_108293, c2_108287, Value(reinterpret_cast<uint64_t>(n3_108291), 0)}, 2))}; invoke(t267887, NM(54), SITE(177060), t267888, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// view 169255
Value w20269(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109083 = c.fn->held_()[0];  Value t_109088 = c[0]; 
return ({ const Value t269987 = a2_109083; ({ const Value t269988[] = {add(t_109088, Value(G.HALF8_5616))}; invoke(t269987, NM(348), SITE(178406), t269988, uint32_t(1)); }); });
}
// function 171125
Value w20559(const Call& c) { (void)c;   const Value R5_109827 = c.fn->held_()[0]; const Value G17_109825 = c.fn->held_()[1]; const double up6_109833 = num(c.fn->held_()[2]); const Value a2_109829 = c.fn->held_()[3];  Value p2_109874 = c[0]; 
return ({ const Value t272552 = R5_109827; ({ const Value t272553[] = {p2_109874, G17_109825, Value(up6_109833), a2_109829}; invoke(t272552, NM(1761), SITE(180746), t272553, uint32_t(4)); }); });
}
// close 172191
Value w20751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(181832)))) {
return undefined;
}
(void)({ const bool t273747 = false; set(self, NM(132), Value(t273747), SITE(181833)); t273747; });
if (truthy(get(get(self, NM(539), SITE(181834)), NM(362), SITE(181835)))) {
(void)({ Value t273749; t273749 = ({ const Value t273750 = get(self, NM(3636), SITE(181836)); const Value t273751 = get(t273750, NM(2181), SITE(181837)); if (t273751.none()) goto L273748; call(t273751, t273750, nullptr, uint32_t(0)); }); L273748: t273749; });
}
(void)({ Value t273753; t273753 = ({ const Value t273754 = get(self, NM(1048), SITE(181838)); if (t273754.none()) goto L273752; invoke(t273754, NM(4091), SITE(181839), nullptr, uint32_t(0)); }); L273752: t273753; });
if (truthy(get(self, NM(2214), SITE(181840)))) {
{
(void)({ const bool t273755 = false; set(self, NM(2214), Value(t273755), SITE(181841)); t273755; });
(void)({ Value t273757; t273757 = ({ const Value t273758 = get(self, NM(3636), SITE(181842)); const Value t273759 = get(t273758, NM(2047), SITE(181843)); if (t273759.none()) goto L273756; ({ const Value t273760[] = {null}; call(t273759, t273758, t273760, uint32_t(1)); }); }); L273756: t273757; });
}
}
(void)({ const Value t273761 = null; set(get(self, NM(539), SITE(181844)), NM(362), t273761, SITE(181845)); t273761; });
(void)({ const Value t273762 = null; set(get(self, NM(539), SITE(181846)), NM(2117), t273762, SITE(181847)); t273762; });
(void)({ const Value t273763 = get(get(self, NM(350), SITE(181848)), NM(18), SITE(181849)); ({ const Value t273764[] = {TX(4687)}; invoke(t273763, NM(2444), SITE(181850), t273764, uint32_t(1)); }); });
(void)({ const Value t273765 = get(self, NM(113), SITE(181851)); invoke(t273765, NM(2444), SITE(181852), nullptr, uint32_t(0)); });
Value d_110351 = get(self, NM(1365), SITE(181853));
(void)({ const Value t273766 = null; set(self, NM(1365), t273766, SITE(181854)); t273766; });
(void)({ Value t273768; t273768 = ({ const Value t273769 = d_110351; if (t273769.none()) goto L273767; call(t273769, undefined, nullptr, uint32_t(0)); }); L273767: t273768; });
return undefined;
}
// hen 172268
Value w20762(const Call& c) { Globals& G = *now_; (void)c;     Value p_110374 = c[0]; Value a2_110375 = c[1]; Value b_110376 = c[2]; Value o_110377 = c[3]; 
return ({ const Value t273808[] = {p_110374, a2_110375, b_110376, Value(function(w20763, "", 2, {o_110377}, 2))}; call(G.px2_5750, undefined, t273808, uint32_t(4)); });
}
// tyre2 172311
Value f20776(double a2_110445, double r_110446, double n3_110447, Value p_110440, Value cream_110443, Value red_110442, Value o_110441) { Globals& G = *now_; 
(void)({ const Value t273893 = p_110440; ({ const Value t273894[] = {Value(a2_110445), Value(r_110446), Value(r_110446), TX(5813)}; invoke(t273893, NM(143), SITE(181927), t273894, uint32_t(4)); }); });
(void)({ const Value t273895 = p_110440; ({ const Value t273896[] = {Value(a2_110445), Value(r_110446), Value((r_110446 * 0.62)), cream_110443}; invoke(t273895, NM(143), SITE(181928), t273896, uint32_t(4)); }); });
(void)({ const Value t273897 = p_110440; ({ const Value t273898[] = {Value(a2_110445), Value(r_110446), Value((r_110446 * 0.5)), TX(17078), Value(0.0)}; invoke(t273897, NM(143), SITE(181929), t273898, uint32_t(5)); }); });
(void)({ const Value t273899 = p_110440; ({ const Value t273900[] = {Value(a2_110445), Value(r_110446), Value((r_110446 * 0.2)), red_110442}; invoke(t273899, NM(143), SITE(181930), t273900, uint32_t(4)); }); });
if (!truthy(get(o_110441, NM(138), SITE(181931)))) {
{ double i_110448 = 0.0;
for (; (i_110448 < n3_110447); (i_110448 = (i_110448 + 1.0))) {
{
double e_110449 = ({ double t273902 = (i_110448 / n3_110447); (t273902 * num(G.TAU81_5738)); });
(void)({ const Value t273903 = p_110440; ({ const Value t273904[] = {listed({listed({Value((a2_110445 + ((std::cos(e_110449) * r_110446) * 0.84))), Value((r_110446 + ((std::sin(e_110449) * r_110446) * 0.84)))}), listed({Value((a2_110445 + ((std::cos((e_110449 + 0.12)) * r_110446) * 0.99))), Value((r_110446 + ((std::sin((e_110449 + 0.12)) * r_110446) * 0.99)))})}), TX(17079), Value((r_110446 * 0.07))}; invoke(t273903, NM(204), SITE(181932), t273904, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// back 174985
Value w21118(const Call& c) { Globals& G = *now_; (void)c;     Value p_111978 = c[0]; Value w_111979 = c[1]; Value h4_111980 = c[2]; 
(void)({ const Value t277767[] = {p_111978, w_111979, h4_111980, TX(17530), TX(17531)}; call(G.night10_5887, undefined, t277767, uint32_t(5)); });
{ double i_111981 = 0.0;
for (; (i_111981 < 16.0); (i_111981 = (i_111981 + 1.0))) {
(void)({ const Value t277769 = p_111978; ({ const Value t277770[] = {Value((i_111981 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t277771[] = {Value(1.0), Value(i_111981)}; call(G.hash_260, undefined, t277771, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t277772[] = {Value(2.0), Value(i_111981)}; call(G.hash_260, undefined, t277772, uint32_t(2)); }))))), TX(17532), Value(0.0)}; invoke(t277769, NM(143), SITE(184641), t277770, uint32_t(5)); }); });
} }
{ double i_111982 = 0.0;
for (; (i_111982 < 9.0); (i_111982 = (i_111982 + 1.0))) {
(void)({ const Value t277774 = p_111978; ({ const Value t277775[] = {Value(({ double t277777 = (0.6 + (i_111982 * 1.2)); (t277777 + (0.5 * num(({ const Value t277776[] = {Value(3.0), Value(i_111982)}; call(G.hash_260, undefined, t277776, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t277778[] = {Value(4.0), Value(i_111982)}; call(G.hash_260, undefined, t277778, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_111982, 3.0)) ? TX(4179) : TX(17533)), Value(0.0)}; invoke(t277774, NM(158), SITE(184642), t277775, uint32_t(6)); }); });
} }
(void)({ const Value t277779 = p_111978; ({ const Value t277780[] = {Value((-0.1)), Value(0.3), add(w_111979, Value(0.2)), Value(0.32), TX(17534), Value(0.0)}; invoke(t277779, NM(158), SITE(184643), t277780, uint32_t(6)); }); });
(void)({ const Value t277781[] = {p_111978, w_111979, TX(17535), Value(0.34)}; call(G.tarmac2_5889, undefined, t277781, uint32_t(4)); });
(void)({ const Value t277782 = p_111978; ({ const Value t277783[] = {Value((-0.1)), Value(0.3), add(w_111979, Value(0.2)), Value(0.025), TX(3774), Value(0.0)}; invoke(t277782, NM(158), SITE(184644), t277783, uint32_t(6)); }); });
{ double a2_111983 = 0.3;
for (; less(Value(a2_111983), w_111979, 0); (void)(a2_111983 = (a2_111983 + 1.35))) {
(void)({ const Value t277785 = p_111978; ({ const Value t277786[] = {Value(a2_111983), Value(0.34), Value(0.07), Value(0.44), TX(4786)}; invoke(t277785, NM(158), SITE(184645), t277786, uint32_t(5)); }); });
} }
(void)({ const Value t277787 = p_111978; ({ const Value t277788[] = {Value((-0.1)), Value(0.62), add(w_111979, Value(0.2)), Value(0.17), ({ const Value t277789 = p_111978; ({ const Value t277790[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4786)}), listed({Value(0.5), TX(4374)}), listed({Value(1.0), TX(1712)})}; invoke(t277789, NM(266), SITE(184646), t277790, uint32_t(7)); }); })}; invoke(t277787, NM(158), SITE(184647), t277788, uint32_t(5)); }); });
(void)({ const Value t277791 = p_111978; ({ const Value t277792[] = {Value((-0.1)), Value(0.695), add(w_111979, Value(0.2)), Value(0.02), TX(1723), Value(0.0)}; invoke(t277791, NM(158), SITE(184648), t277792, uint32_t(6)); }); });
(void)({ const Value t277793 = p_111978; ({ const Value t277794[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4232)}; invoke(t277793, NM(158), SITE(184649), t277794, uint32_t(5)); }); });
(void)({ const Value t277795 = p_111978; ({ const Value t277796[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4232)}; invoke(t277795, NM(158), SITE(184650), t277796, uint32_t(5)); }); });
(void)({ const Value t277797 = p_111978; ({ const Value t277798[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17486), G.INK21_5868, Value(0.04)}; invoke(t277797, NM(158), SITE(184651), t277798, uint32_t(7)); }); });
(void)({ const Value t277799 = p_111978; ({ const Value t277800[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4235), Value(0.03), Value(0.02)}; invoke(t277799, NM(158), SITE(184652), t277800, uint32_t(8)); }); });
(void)({ const Value t277801 = p_111978; ({ const Value t277802[] = {TX(17536), Value(0.8), Value(1.6), Value(0.3), TX(17537)}; invoke(t277801, NM(153), SITE(184653), t277802, uint32_t(5)); }); });
return undefined;
}
// live 175445
Value w21188(const Call& c) { Globals& G = *now_; (void)c;     Value p_112163 = c[0]; Value t_112164 = c[1]; 
Value c2_112165 = made(SHAPE(1087), {Value(19.0), Value(1.0)}); double a2_112166 = 5.4; double n3_112167 = (a2_112166 + (num(({ const Value t278298[] = {c2_112165}; call(G.long3_5880, undefined, t278298, uint32_t(1)); })) / 2.0));
Value b_112168 = listed({Value((n3_112167 - 1.02)), Value(0.98)}); double u_112169 = 1.02;
(void)({ const Value t278299[] = {p_112163, c2_112165, Value(a2_112166)}; call(G.auto_5882, undefined, t278299, uint32_t(3)); });
(void)({ const Value t278300 = p_112163; ({ const Value t278301[] = {listed({listed({element(b_112168, 0.0), Value((num(element(b_112168, 1.0)) - 0.04))}), listed({Value((n3_112167 - 0.12)), Value(0.72)}), listed({Value((n3_112167 - 0.16)), Value(0.62)}), listed({add(element(b_112168, 0.0), Value(0.04)), Value(0.86)})}), TX(5535), Value(0.0)}; invoke(t278300, NM(254), SITE(184875), t278301, uint32_t(3)); }); });
(void)({ const Value t278302 = p_112163; ({ const Value t278303[] = {listed({listed({element(b_112168, 0.0), element(b_112168, 1.0)}), listed({add(element(b_112168, 0.0), Value((std::cos(u_112169) * 0.95))), add(element(b_112168, 1.0), Value((std::sin(u_112169) * 0.95)))}), listed({add(add(element(b_112168, 0.0), Value((std::cos(u_112169) * 0.95))), Value(0.05)), Value((num(add(element(b_112168, 1.0), Value((std::sin(u_112169) * 0.95)))) - 0.03))}), listed({add(element(b_112168, 0.0), Value(0.06)), Value((num(element(b_112168, 1.0)) - 0.02))})}), TX(1720)}; invoke(t278302, NM(254), SITE(184876), t278303, uint32_t(2)); }); });
(void)({ const Value t278304 = p_112163; ({ const Value t278305[] = {listed({listed({Value((n3_112167 - 0.3)), Value(0.74)}), listed({add(element(b_112168, 0.0), Value((std::cos(u_112169) * 0.8))), add(element(b_112168, 1.0), Value((std::sin(u_112169) * 0.8)))})}), TX(1723), Value(0.02)}; invoke(t278304, NM(204), SITE(184877), t278305, uint32_t(3)); }); });
(void)({ const Value t278306[] = {p_112163, t_112164, Value((n3_112167 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5885, undefined, t278306, uint32_t(11)); });
(void)({ const Value t278307[] = {p_112163, Value((n3_112167 + 0.52)), TX(4491), made(SHAPE(2819), {t_112164, Value((-1.0)), (less(t_112164, Value(2.4), 0) ? TX(1441) : (less(t_112164, Value(5.0), 0) ? TX(1320) : TX(1114)))})}; call(G.man2_5878, undefined, t278307, uint32_t(4)); });
(void)({ const Value t278308[] = {p_112163, Value(0.95), TX(2952), made(SHAPE(2824), {t_112164, (less(t_112164, Value(4.0), 0) ? TX(70) : TX(4431)), (less(t_112164, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1441), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5878, undefined, t278308, uint32_t(4)); });
return undefined;
}
// function 175730
Value w21241(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112285 = c[0]; 
(void)({ const Value t278679 = p3_112285; ({ const Value t278680[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4547), G.INK21_5868, Value(0.02)}; invoke(t278679, NM(158), SITE(184998), t278680, uint32_t(7)); }); });
(void)({ const Value t278681 = p3_112285; ({ const Value t278682[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17651), G.INK21_5868}; invoke(t278681, NM(158), SITE(184999), t278682, uint32_t(6)); }); });
return undefined;
}
// live 175792
Value w21248(const Call& c) { Globals& G = *now_; (void)c;     Value p_112305 = c[0]; Value t_112306 = c[1]; 
Value C6_112307 = listed({TX(16758), TX(4143), TX(17662), TX(17661), TX(1824), TX(17495), TX(17663), TX(17664)}); Value H6_112308 = listed({TX(17665), TX(6262), TX(4386), TX(4538), TX(17666), TX(17570)}); Value K_112309 = listed({TX(4539), TX(17667), TX(3904), TX(17668), TX(17669)}); Value A3_112310 = listed({TX(1291), TX(1282), TX(800), TX(2273), TX(69), TX(1113), TX(1306), TX(67), TX(1320), TX(2273), TX(69), TX(1056)});
{ double r_112311 = 1.0;
for (; (r_112311 >= 0.0); (r_112311 = (r_112311 - 1.0))) {
{ double i_112312 = 0.0;
for (; (i_112312 < 12.0); (i_112312 = (i_112312 + 1.0))) {
{
double n3_112313 = ({ double t278752 = (r_112311 * 12.0); (t278752 + i_112312); }); double a2_112314 = ({ double t278755 = ({ double t278753 = (2.35 + (i_112312 * 0.57)); (t278753 + (truthy(r_112311) ? 0.28 : 0.0)); }); (t278755 + (0.1 * (num(({ const Value t278754[] = {Value(n3_112313), Value(1.0)}; call(G.hash_260, undefined, t278754, uint32_t(2)); })) - 0.5))); }); double z_112315 = std::floor(({ Value t278758 = add(t_112306, Value((9.0 * num(({ const Value t278756[] = {Value(n3_112313), Value(2.0)}; call(G.hash_260, undefined, t278756, uint32_t(2)); }))))); (num(t278758) / (1.6 + (1.5 * num(({ const Value t278757[] = {Value(n3_112313), Value(3.0)}; call(G.hash_260, undefined, t278757, uint32_t(2)); }))))); })); Value act5_112316 = element(A3_112310, double(i32(({ Value t278760 = ({ const Value t278759[] = {Value(n3_112313), Value(z_112315), Value(4.0)}; call(G.hash_260, undefined, t278759, uint32_t(3)); }); (num(t278760) * num(lengthOf(A3_112310, SITE(185026)))); })) | i32(0.0))); Value g_112317 = add(t_112306, Value((7.0 * num(({ const Value t278761[] = {Value(n3_112313), Value(5.0)}; call(G.hash_260, undefined, t278761, uint32_t(2)); }))))); bool girl_112318 = less(({ const Value t278762[] = {Value(n3_112313), Value(6.0)}; call(G.hash_260, undefined, t278762, uint32_t(2)); }), Value(0.5), 0);
Value o_112319 = (equal(act5_112316, TX(2273)) ? made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t278763[] = {Value((num(g_112317) * 4.0))}; call(G.sin9_5873, undefined, t278763, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t278764[] = {Value((num(g_112317) * 4.0))}; call(G.sin9_5873, undefined, t278764, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(578), {act5_112316}));
(void)({ const Value t278765[] = {p_112305, Value(a2_112314), TX(1276), ({ Obj* t278766 = object(11); t278766->put(NM(153), g_112317); t278766->put(NM(164), Value((0.6 + (0.1 * num(({ const Value t278767[] = {Value(n3_112313), Value(7.0)}; call(G.hash_260, undefined, t278767, uint32_t(2)); })))))); t278766->put(NM(145), Value((less(({ const Value t278768[] = {Value(n3_112313), Value(z_112315), Value(8.0)}; call(G.hash_260, undefined, t278768, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t278766->put(NM(92), element(C6_112307, double(i32((num(({ const Value t278769[] = {Value(n3_112313), Value(9.0)}; call(G.hash_260, undefined, t278769, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t278766->put(NM(98), (less(({ const Value t278770[] = {Value(n3_112313), Value(10.0)}; call(G.hash_260, undefined, t278770, uint32_t(2)); }), Value(0.5), 0) ? TX(17670) : TX(17556))); t278766->put(NM(162), element(H6_112308, double(i32((num(({ const Value t278771[] = {Value(n3_112313), Value(11.0)}; call(G.hash_260, undefined, t278771, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t278766->put(NM(90), element(K_112309, double(i32((num(({ const Value t278772[] = {Value(n3_112313), Value(12.0)}; call(G.hash_260, undefined, t278772, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t278766->put(NM(665), Value(((girl_112318 && less(({ const Value t278773[] = {Value(n3_112313), Value(13.0)}; call(G.hash_260, undefined, t278773, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t278766->put(NM(173), Value((girl_112318 ? 1.0 : 0.0))); copyInto(t278766, o_112319); t278766->put(NM(341), Value(0.0)); Value{t278766}; }), Value((truthy(r_112311) ? 0.17 : 0.0))}; call(G.man2_5878, undefined, t278765, uint32_t(5)); });
(void)({ const Value t278774 = p_112305; ({ const Value t278775[] = {Value(a2_112314), Value(0.2), Value(0.3), Value(0.03)}; invoke(t278774, NM(341), SITE(185027), t278775, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t278776[] = {p_112305, Value(1.72), TX(17671), ({ Obj* t278777 = object(4); t278777->put(NM(153), t_112306); t278777->put(NM(145), Value(((less(t_112306, Value(3.0), 1) && less(t_112306, Value(5.4), 0)) ? 1.0 : (-1.0)))); t278777->put(NM(144), TX(1273)); copyInto(t278777, (less(t_112306, Value(5.4), 1) ? made(SHAPE(927), {made(SHAPE(1469), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t278777}; })}; call(G.man2_5878, undefined, t278776, uint32_t(4)); });
return undefined;
}
// function 175959
Value w21274(const Call& c) { (void)c;     Value p3_112388 = c[0]; 
return f5917(p3_112388, undefined);
}
// function 176103
Value w21302(const Call& c) { (void)c;     Value q2_112447 = c[0]; 
return element(q2_112447, 1.0);
}
// function 176163
Value w21315(const Call& c) { (void)c;   const Value E2_112480 = c.fn->held_()[0]; const Value t_112482 = c.fn->held_()[1];  Value p2_112489 = c[0]; 
return ({ const Value t279262 = E2_112480; ({ const Value t279263[] = {p2_112489, t_112482}; invoke(t279262, NM(511), SITE(185311), t279263, uint32_t(2)); }); });
}
// function 176998
Value w21422(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112867 = c[0]; 
(void)({ const Value t280150 = p2_112867; ({ const Value t280151[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t280150, NM(341), SITE(185729), t280151, uint32_t(4)); }); });
(void)({ const Value t280152[] = {p2_112867, Value(0.0), Value(2.3), Value(1.0), TX(17896), Value(0.23)}; call(G.planks3_5899, undefined, t280152, uint32_t(6)); });
(void)({ const Value t280153 = p2_112867; ({ const Value t280154[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16714)}; invoke(t280153, NM(158), SITE(185730), t280154, uint32_t(5)); }); });
for (Walk t280155(listed({Value(1.45), Value(1.78)})); t280155.next();) { Value y_112868 = t280155.now();
{
(void)({ const Value t280156 = p2_112867; ({ const Value t280157[] = {Value(0.1), y_112868, Value(2.1), Value(0.03), TX(3802)}; invoke(t280156, NM(158), SITE(185731), t280157, uint32_t(5)); }); });
{ double i_112869 = 0.0;
for (; (i_112869 < 15.0); (i_112869 = (i_112869 + 1.0))) {
{
(void)({ const Value t280159 = p2_112867; ({ const Value t280160[] = {Value((0.15 + (i_112869 * 0.135))), add(y_112868, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_112869, 4.0) == 3.0) ? TX(1747) : TX(17897)), G.INK22_5923, Value(0.008)}; invoke(t280159, NM(158), SITE(185732), t280160, uint32_t(7)); }); });
(void)({ const Value t280161 = p2_112867; ({ const Value t280162[] = {Value((0.15 + (i_112869 * 0.135))), add(y_112868, Value(0.06)), Value(0.095), Value(0.05), TX(17898), Value(0.0)}; invoke(t280161, NM(158), SITE(185733), t280162, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t280163 = p2_112867; ({ const Value t280164[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17899)}; invoke(t280163, NM(158), SITE(185734), t280164, uint32_t(5)); }); });
for (Walk t280165(listed({Value(0.0), Value(2.23)})); t280165.next();) { Value a2_112870 = t280165.now();
(void)({ const Value t280166 = p2_112867; ({ const Value t280167[] = {a2_112870, Value(1.0), Value(0.07), Value(1.1), TX(17900)}; invoke(t280166, NM(158), SITE(185735), t280167, uint32_t(5)); }); });
}
(void)({ const Value t280168 = p2_112867; ({ const Value t280169[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17070)}; invoke(t280168, NM(254), SITE(185736), t280169, uint32_t(2)); }); });
{ double i_112871 = 0.0;
for (; (i_112871 < 9.0); (void)(i_112871 = (i_112871 + 2.0))) {
(void)({ const Value t280171 = p2_112867; ({ const Value t280172[] = {listed({listed({Value(((-0.2) + (i_112871 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_112871 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_112871 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_112871 * 0.29))), Value(2.36)})}), TX(17901), Value(0.0)}; invoke(t280171, NM(254), SITE(185737), t280172, uint32_t(3)); }); });
} }
(void)({ const Value t280173 = p2_112867; ({ const Value t280174[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17901)}; invoke(t280173, NM(158), SITE(185738), t280174, uint32_t(5)); }); });
(void)({ const Value t280175 = p2_112867; ({ const Value t280176[] = {TX(17902), Value(1.15), Value(2.47), Value(0.24), TX(3893)}; invoke(t280175, NM(153), SITE(185739), t280176, uint32_t(5)); }); });
(void)({ const Value t280177 = p2_112867; ({ const Value t280178[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17780)}; invoke(t280177, NM(158), SITE(185740), t280178, uint32_t(5)); }); });
(void)({ const Value t280179 = p2_112867; ({ const Value t280180[] = {TX(17903), Value(0.64), Value(0.66), Value(0.115), TX(17898)}; invoke(t280179, NM(153), SITE(185741), t280180, uint32_t(5)); }); });
(void)({ const Value t280181 = p2_112867; ({ const Value t280182[] = {TX(17904), Value(0.64), Value(0.51), Value(0.09), TX(17388)}; invoke(t280181, NM(153), SITE(185742), t280182, uint32_t(5)); }); });
(void)({ const Value t280183 = p2_112867; ({ const Value t280184[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17780)}; invoke(t280183, NM(158), SITE(185743), t280184, uint32_t(5)); }); });
(void)({ const Value t280185 = p2_112867; ({ const Value t280186[] = {TX(2532), Value(1.76), Value(0.66), Value(0.115), TX(3893)}; invoke(t280185, NM(153), SITE(185744), t280186, uint32_t(5)); }); });
(void)({ const Value t280187 = p2_112867; ({ const Value t280188[] = {TX(17905), Value(1.76), Value(0.51), Value(0.09), TX(17388)}; invoke(t280187, NM(153), SITE(185745), t280188, uint32_t(5)); }); });
return undefined;
}
// function 177177
Value w21453(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_112928 = c.fn->held_()[0];  Value p2_112929 = c[0]; 
return ({ const Value t280410[] = {p2_112929, made(SHAPE(921), {(less(a2_112928, Value(1.5), 0) ? TX(3926) : TX(17486))})}; call(G.mug_1800, undefined, t280410, uint32_t(2)); });
}
// live 177441
Value w21500(const Call& c) { Globals& G = *now_; (void)c;     Value p_113042 = c[0]; Value t_113043 = c[1]; Value q2_113044 = c[2]; 
(void)({ const Value t280745 = p_113042; ({ const Value t280746[] = {Value(4.1), Value((-0.05)), Value(function(w21501, "", 1, {}, 2))}; invoke(t280745, NM(458), SITE(185969), t280746, uint32_t(3)); }); });
(void)({ const Value t280747 = q2_113044; ({ const Value t280748[] = {p_113042, t_113043, TX(2526), Value(4.1), made(SHAPE(2891), {TX(1258), TX(1016), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t280747, NM(2055), SITE(185970), t280748, uint32_t(6)); }); });
(void)({ const Value t280749 = q2_113044; ({ const Value t280750[] = {p_113042, t_113043, TX(14604), Value(2.0), made(SHAPE(2892), {TX(1273), Value((truthy(get(q2_113044, NM(1063), SITE(185971))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t280749, NM(2055), SITE(185972), t280750, uint32_t(6)); }); });
(void)({ const Value t280751 = q2_113044; ({ const Value t280752[] = {p_113042, t_113043, TX(15261), Value(0.65), made(SHAPE(578), {TX(1086)}), Value((-0.1))}; invoke(t280751, NM(2055), SITE(185973), t280752, uint32_t(6)); }); });
(void)({ const Value t280753 = q2_113044; ({ const Value t280754[] = {p_113042, t_113043, TX(3393), Value(1.3), made(SHAPE(578), {TX(1273)}), Value((-0.14))}; invoke(t280753, NM(2055), SITE(185974), t280754, uint32_t(6)); }); });
(void)({ const Value t280755 = q2_113044; ({ const Value t280756[] = {p_113042, t_113043, TX(14769), Value(2.8), made(SHAPE(1082), {TX(1273), Value(1.0)}), Value((-0.08))}; invoke(t280755, NM(2055), SITE(185975), t280756, uint32_t(6)); }); });
(void)({ const Value t280757 = q2_113044; ({ const Value t280758[] = {p_113042, t_113043, TX(14773), Value(3.35), (truthy(({ const Value t280759 = get(q2_113044, NM(151), SITE(185976)); ({ const Value t280760[] = {TX(3047)}; invoke(t280759, NM(58), SITE(185977), t280760, uint32_t(1)); }); })) ? made(SHAPE(1669), {Value((-1.0)), TX(1258), TX(1016)}) : made(SHAPE(1346), {Value(1.0), TX(69)})), Value((-0.14))}; invoke(t280757, NM(2055), SITE(185978), t280758, uint32_t(6)); }); });
Value held6_113045 = ({ const Value t280761 = get(q2_113044, NM(151), SITE(185979)); ({ const Value t280762[] = {TX(14818)}; invoke(t280761, NM(58), SITE(185980), t280762, uint32_t(1)); }); });
(void)({ const Value t280763 = q2_113044; ({ const Value t280764[] = {p_113042, t_113043, TX(2528), Value(6.25), made(SHAPE(1092), {Value((truthy(({ const bool t280769 = ({ Value t280768 = ({ Value t280766; t280766 = ({ const Value t280767 = get(q2_113044, NM(486), SITE(185981)); if (t280767.none()) goto L280765; get(t280767, NM(2064), SITE(185982)); }); L280765: t280766; }); !equal(t280768, ({ 0.0; undefined; })); }); t280769 ? Value(t280769) : held6_113045; })) ? 1.0 : (-1.0))), (truthy(held6_113045) ? TX(1252) : TX(1273)), Value(1.0)}), Value((-0.1))}; invoke(t280763, NM(2055), SITE(185983), t280764, uint32_t(6)); }); });
(void)({ const Value t280770 = q2_113044; ({ const Value t280771[] = {p_113042, t_113043, TX(2527), Value((truthy(held6_113045) ? 7.15 : 7.35)), made(SHAPE(2893), {Value((-1.0)), (truthy(held6_113045) ? TX(1252) : TX(69)), Value(9.2)}), Value((-0.12))}; invoke(t280770, NM(2055), SITE(185984), t280771, uint32_t(6)); }); });
if (truthy(held6_113045)) {
{
(void)({ const Value t280772 = p_113042; ({ const Value t280773[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1747), G.INK22_5923, Value(0.01)}; invoke(t280772, NM(158), SITE(185985), t280773, uint32_t(7)); }); });
(void)({ const Value t280774 = p_113042; ({ const Value t280775[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1747), G.INK22_5923, Value(0.01)}; invoke(t280774, NM(158), SITE(185986), t280775, uint32_t(7)); }); });
}
}
return undefined;
}
// over 177554
Value w21516(const Call& c) { (void)c;     Value p_113080 = c[0]; 
for (Walk t280895(listed({Value(4.4), Value(6.6)})); t280895.next();) { Value a2_113081 = t280895.now();
(void)({ const Value t280896 = p_113080; ({ const Value t280897[] = {add(a2_113081, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t280896, NM(240), SITE(186041), t280897, uint32_t(5)); }); });
}
(void)({ const Value t280898 = p_113080; ({ const Value t280899[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t280898, NM(240), SITE(186042), t280899, uint32_t(5)); }); });
return undefined;
}
// over 177890
Value w21577(const Call& c) { (void)c;     Value p_113273 = c[0]; 
return ({ const Value t281329 = p_113273; ({ const Value t281330[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t281329, NM(240), SITE(186245), t281330, uint32_t(5)); }); });
}
// function 178851
Value w21760(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_113846 = c.fn->held_()[0];  const Value t282827 = listOf(c[0]); Value w_113847 = element(t282827, 0.0); Value t_113848 = element(t282827, 1.0); 
return glue({TX(2780), (truthy(w_113847) ? glue({TX(13988), ({ const Value t282828[] = {({ const Value t282829[] = {w_113847}; call(G.NAME3_5990, undefined, t282829, uint32_t(1)); })}; call(h4_113846, undefined, t282828, uint32_t(1)); }), TX(18292)}) : TX(2)), ({ const Value t282830[] = {t_113848}; call(h4_113846, undefined, t282830, uint32_t(1)); }), TX(2722)});
}
// function 178985
Value w21784(const Call& c) { Globals& G = *now_; (void)c;     Value __113880 = c[0]; Value n3_113881 = c[1]; 
return glue({({ const Value t283031[] = {Value(({ Value t283033 = ({ const Value t283032[] = {n3_113881}; call(G.num4_5996, undefined, t283032, uint32_t(1)); }); (num(t283033) * num(element(get(get(G.U_21, NM(726), SITE(187386)), NM(439), SITE(187387)), 0.0))); }))}; call(G.near12_5995, undefined, t283031, uint32_t(1)); }), TX(18316)});
}
// function 179508
Value w21878(const Call& c) { (void)c;     Value q2_114059 = c[0]; 
return Value(equal(get(get(q2_114059, NM(1072), SITE(188272)), NM(141), SITE(188273)), Value(9.0)));
}
// function 179519
Value w21888(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_114078 = c.fn->held_()[0];   
return ({ const Value t283985 = ({ const Value t283983 = get(g_114078, NM(2031), SITE(188434)); ({ const Value t283984[] = {Value(function(w21889, "", 1, {self}, 2))}; invoke(t283983, NM(16), SITE(188435), t283984, uint32_t(1)); }); }); ({ const Value t283986[] = {TX(2)}; invoke(t283985, NM(17), SITE(188436), t283986, uint32_t(1)); }); });
}
// pits 179549
Value w21903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114108 = c[0]; 
Value e_114109 = get(get(self, NM(78), SITE(188484)), NM(2113), SITE(188485)); Value out10_114110 = listed({({ const Value t284051 = self; invoke(t284051, NM(2151), SITE(188486), nullptr, uint32_t(0)); })}); Value main_114111 = ({ const Value t284056 = ({ const Value t284054 = ({ const Value t284052 = get(v_114108, NM(2034), SITE(188487)); ({ const Value t284053[] = {Value(function(w21904, "", 1, {}, 2))}; invoke(t284052, NM(53), SITE(188488), t284053, uint32_t(1)); }); }); ({ const Value t284055[] = {Value(function(w21905, "", 1, {}, 2))}; invoke(t284054, NM(501), SITE(188489), t284055, uint32_t(1)); }); }); ({ const Value t284057[] = {Value(function(w21906, "", 1, {}, 2))}; invoke(t284056, NM(381), SITE(188490), t284057, uint32_t(1)); }); });
if (truthy(get(v_114108, NM(39), SITE(188491)))) {
(void)({ const Value t284058 = out10_114110; ({ const Value t284059[] = {glue({TX(18426), ({ const Value t284060[] = {get(v_114108, NM(39), SITE(188492))}; call(G.h3_5999, undefined, t284060, uint32_t(1)); }), TX(2722)})}; invoke(t284058, NM(2), SITE(188493), t284059, uint32_t(1)); }); });
}
Value say6_114112 = (truthy(({ const Value t284063 = ({ const Value t284061 = listed({TX(3404), TX(3413), TX(3414)}); ({ const Value t284062[] = {get(e_114109, NM(1820), SITE(188496))}; invoke(t284061, NM(306), SITE(188497), t284062, uint32_t(1)); }); }); truthy(t284063) ? t284063 : get(e_114109, NM(2192), SITE(188498)); })) ? get(e_114109, NM(2192), SITE(188494)) : get(e_114109, NM(2191), SITE(188495)));
if (truthy(({ const Value t284064 = say6_114112; !truthy(t284064) ? t284064 : get(e_114109, NM(2178), SITE(188499)); }))) {
{
(void)({ const Value t284065 = out10_114110; ({ const Value t284066[] = {({ const Value t284067 = self; ({ const Value t284068[] = {get(e_114109, NM(2178), SITE(188500)), say6_114112}; invoke(t284067, NM(228), SITE(188501), t284068, uint32_t(2)); }); })}; invoke(t284065, NM(2), SITE(188502), t284066, uint32_t(1)); }); });
(void)({ Value t284070; t284070 = ({ const Value t284071 = get(get(self, NM(3636), SITE(188503)), NM(2235), SITE(188504)); if (t284071.none()) goto L284069; ({ const Value t284072[] = {TX(6973), get(e_114109, NM(2178), SITE(188505)), say6_114112}; invoke(t284071, NM(695), SITE(188506), t284072, uint32_t(3)); }); }); L284069: t284070; });
}
}
(void)({ const Value t284073 = out10_114110; ({ const Value t284074[] = {({ const Value t284075 = self; ({ const Value t284076[] = {({ const Value t284077 = get(v_114108, NM(1913), SITE(188507)); ({ const Value t284078[] = {Value(function(w21907, "", 1, {}, 2))}; invoke(t284077, NM(53), SITE(188508), t284078, uint32_t(1)); }); })}; invoke(t284075, NM(1913), SITE(188509), t284076, uint32_t(1)); }); })}; invoke(t284073, NM(2), SITE(188510), t284074, uint32_t(1)); }); });
if (truthy(({ const Value t284079 = listed({TX(3404), TX(3413), TX(3414)}); ({ const Value t284080[] = {get(e_114109, NM(1820), SITE(188511))}; invoke(t284079, NM(306), SITE(188512), t284080, uint32_t(1)); }); }))) {
{
Value l_114119 = get(element(get(v_114108, NM(2034), SITE(188513)), 0.0), NM(2031), SITE(188514)); Value m3_114120 = ({ const Value t284083 = ({ const Value t284081 = l_114119; ({ const Value t284082[] = {Value(function(w21908, "", 1, {}, 2))}; invoke(t284081, NM(381), SITE(188515), t284082, uint32_t(1)); }); }); truthy(t284083) ? t284083 : element(l_114119, 0.0); }); Value o_114121 = ({ const Value t284084 = l_114119; ({ const Value t284085[] = {Value(function(w21909, "", 1, {m3_114120}, 2))}; invoke(t284084, NM(53), SITE(188516), t284085, uint32_t(1)); }); });
return made(SHAPE(2962), {get(v_114108, NM(82), SITE(188517)), get(e_114109, NM(65), SITE(188518)), ({ const Value t284086 = out10_114110; ({ const Value t284087[] = {TX(2)}; invoke(t284086, NM(17), SITE(188519), t284087, uint32_t(1)); }); }), ({ Value t284096 = ({ const Value t284090 = ({ const Value t284088 = o_114121; ({ const Value t284089[] = {Value(function(w21910, "", 1, {self}, 2))}; invoke(t284088, NM(16), SITE(188520), t284089, uint32_t(1)); }); }); ({ const Value t284091[] = {TX(2)}; invoke(t284090, NM(17), SITE(188521), t284091, uint32_t(1)); }); }); add(t284096, ({ const Value t284092 = self; ({ const Value t284093[] = {m3_114120, ((equal(element(get(m3_114120, NM(1066), SITE(188523)), 0.0), TX(3406)) && !truthy(({ const Value t284094 = regex(TX(1), ""); ({ const Value t284095[] = {get(m3_114120, NM(507), SITE(188524))}; invoke(t284094, NM(231), SITE(188525), t284095, uint32_t(1)); }); }))) ? TX(2) : get(m3_114120, NM(507), SITE(188522)))}; invoke(t284092, NM(2040), SITE(188526), t284093, uint32_t(2)); }); })); })});
}
}
Value foot8_114113 = TX(2);
Value home2_114114 = ({ const Value t284099 = ({ const Value t284097 = get(v_114108, NM(2034), SITE(188527)); ({ const Value t284098[] = {Value(function(w21911, "", 1, {}, 2))}; invoke(t284097, NM(501), SITE(188528), t284098, uint32_t(1)); }); }); ({ const Value t284100[] = {Value(function(w21912, "", 1, {}, 2))}; invoke(t284099, NM(381), SITE(188529), t284100, uint32_t(1)); }); });
for (Walk t284101(get(v_114108, NM(2034), SITE(188530))); t284101.next();) { Value g_114127 = t284101.now();
{
if (truthy(get(g_114127, NM(2132), SITE(188531)))) {
{
(void)({ const Value t284103 = self; Value t284102 = get(t284103, NM(2132), SITE(188532)); if (t284102.none()) { t284102 = ({ const Value t284107 = get(({ const Value t284106 = ({ const Value t284104 = get(g_114127, NM(2031), SITE(188534)); ({ const Value t284105[] = {Value(function(w21913, "", 1, {}, 2))}; invoke(t284104, NM(381), SITE(188535), t284105, uint32_t(1)); }); }); truthy(t284106) ? t284106 : Value(object()); }), NM(2132), SITE(188536)); !t284107.none() ? t284107 : get(get(g_114127, NM(2132), SITE(188537)), NM(527), SITE(188538)); }); set(t284103, NM(2132), t284102, SITE(188533)); } t284102; });
Value q2_114129 = get(self, NM(2132), SITE(188539)); Value near13_114130 = ({ const Value t284108 = get(g_114127, NM(2031), SITE(188540)); ({ const Value t284109[] = {Value(function(w21914, "", 2, {q2_114129}, 2))}; invoke(t284108, NM(470), SITE(188541), t284109, uint32_t(1)); }); });
(void)({ const Value t284110 = out10_114110; ({ const Value t284111[] = {glue({TX(18442), get(g_114127, NM(132), SITE(188542)), TX(18407), ({ const Value t284112[] = {get(g_114127, NM(39), SITE(188543))}; call(G.h3_5999, undefined, t284112, uint32_t(1)); }), TX(18443), ({ const Value t284113 = q2_114129; ({ const Value t284114[] = {Value(2.0)}; invoke(t284113, NM(195), SITE(188544), t284114, uint32_t(1)); }); }), TX(18444), ({ const Value t284117 = ({ const Value t284115 = get(g_114127, NM(2031), SITE(188545)); ({ const Value t284116[] = {Value(function(w21915, "", 1, {q2_114129}, 2))}; invoke(t284115, NM(16), SITE(188546), t284116, uint32_t(1)); }); }); ({ const Value t284118[] = {TX(2)}; invoke(t284117, NM(17), SITE(188547), t284118, uint32_t(1)); }); }), TX(18445), ({ const Value t284119[] = {get(near13_114130, NM(507), SITE(188548))}; call(G.h3_5999, undefined, t284119, uint32_t(1)); }), TX(18446)})}; invoke(t284110, NM(2), SITE(188549), t284111, uint32_t(1)); }); });
(void)(foot8_114113 = glue({TX(18447), (truthy(main_114111) ? TX(18448) : TX(4857)), TX(18449), ({ const Value t284120 = q2_114129; ({ const Value t284121[] = {Value(2.0)}; invoke(t284120, NM(195), SITE(188550), t284121, uint32_t(1)); }); }), TX(15751), get(g_114127, NM(132), SITE(188551)), TX(14050), (truthy(main_114111) ? ({ const Value t284122 = self; ({ const Value t284123[] = {main_114111, TX(18450)}; invoke(t284122, NM(2040), SITE(188552), t284123, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_114127, NM(141), SITE(188553)), null)) {
{
(void)({ const Value t284124 = out10_114110; ({ const Value t284125[] = {glue({TX(18451), ({ const Value t284126[] = {g_114127}; call(G.pic3_5992, undefined, t284126, uint32_t(1)); }), TX(18452), ({ const Value t284127[] = {get(g_114127, NM(82), SITE(188554))}; call(G.h3_5999, undefined, t284127, uint32_t(1)); }), TX(18407), ({ const Value t284128[] = {get(g_114127, NM(39), SITE(188555))}; call(G.h3_5999, undefined, t284128, uint32_t(1)); }), TX(18446)})}; invoke(t284124, NM(2), SITE(188556), t284125, uint32_t(1)); }); });
continue;
}
}
Value l_114128 = ({ const Value t284129 = get(g_114127, NM(2031), SITE(188557)); ({ const Value t284130[] = {Value(function(w21916, "", 1, {main_114111, home2_114114}, 2))}; invoke(t284129, NM(53), SITE(188558), t284130, uint32_t(1)); }); });
if (truthy(get(g_114127, NM(2195), SITE(188559)))) {
{
(void)({ const Value t284131 = out10_114110; ({ const Value t284132[] = {({ const Value t284133 = self; ({ const Value t284134[] = {TX(2804), TX(18453), TX(2), TX(2), Value(function(w21917, "", 0, {l_114128, self}, 2))}; invoke(t284133, NM(4165), SITE(188560), t284134, uint32_t(5)); }); })}; invoke(t284131, NM(2), SITE(188561), t284132, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t284140 = get(g_114127, NM(82), SITE(188562)); !truthy(t284140) ? t284140 : ({ const Value t284139 = lengthOf(l_114128, SITE(188563)); truthy(t284139) ? t284139 : ({ const Value t284138 = ({ const Value t284137 = get(g_114127, NM(39), SITE(188564)); !truthy(t284137) ? t284137 : ({ const Value t284135 = get(g_114127, NM(2031), SITE(188565)); ({ const Value t284136[] = {main_114111}; invoke(t284135, NM(306), SITE(188566), t284136, uint32_t(1)); }); }); }); !truthy(t284138) ? t284138 : Value(less(lengthOf(get(v_114108, NM(2034), SITE(188567)), SITE(188568)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t284141 = out10_114110; ({ const Value t284142[] = {({ const Value t284143 = self; ({ const Value t284144[] = {g_114127, l_114128}; invoke(t284143, NM(113), SITE(188569), t284144, uint32_t(2)); }); })}; invoke(t284141, NM(2), SITE(188570), t284142, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t284145 = !truthy(foot8_114113); !t284145 ? Value(t284145) : main_114111; }))) {
(void)(foot8_114113 = ({ const Value t284146 = self; ({ const Value t284147[] = {main_114111}; invoke(t284146, NM(2040), SITE(188571), t284147, uint32_t(1)); }); }));
}
return made(SHAPE(2962), {get(v_114108, NM(82), SITE(188572)), ({ const Value t284148[] = {get(self, NM(78), SITE(188573))}; call(G.dayOf3_5304, undefined, t284148, uint32_t(1)); }), ({ Value t284153 = ({ const Value t284149 = out10_114110; ({ const Value t284150[] = {TX(2)}; invoke(t284149, NM(17), SITE(188574), t284150, uint32_t(1)); }); }); add(t284153, (truthy(home2_114114) ? glue({TX(18396), ({ const Value t284151 = self; ({ const Value t284152[] = {home2_114114}; invoke(t284151, NM(1417), SITE(188575), t284152, uint32_t(1)); }); }), TX(2767)}) : TX(2))); }), foot8_114113});
}
// w 179588
Value f21921(Value x_114152, Value y_114153, double lead_114142) { 
return (less(x_114152, y_114153, 1) ? TX(18469) : (less(x_114152, y_114153, 0) ? glue({TX(18470), ({ const Value t284202 = Value(std::fabs(lead_114142)); ({ const Value t284203[] = {Value(2.0)}; invoke(t284202, NM(195), SITE(188637), t284203, uint32_t(1)); }); }), TX(16389)}) : TX(18471)));
}
// chips 179633
Value w21939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_114203 = c[0]; 
return glue({TX(18535), ({ const Value t284319 = ({ const Value t284317 = l_114203; ({ const Value t284318[] = {Value(function(w21940, "", 1, {}, 2))}; invoke(t284317, NM(16), SITE(188752), t284318, uint32_t(1)); }); }); ({ const Value t284320[] = {TX(2)}; invoke(t284319, NM(17), SITE(188753), t284320, uint32_t(1)); }); }), TX(2767)});
}
// function 179643
Value w21945(const Call& c) { (void)c;     Value c2_114218 = c[0]; 
return ({ const Value t284355 = ({ const Value t284354 = get(c2_114218, NM(2137), SITE(188812)); truthy(t284354) ? t284354 : Value(array()); }); ({ const Value t284356[] = {Value(function(w21946, "", 2, {}, 2))}; invoke(t284355, NM(501), SITE(188813), t284356, uint32_t(1)); }); });
}
// function 179670
Value w21970(const Call& c) { (void)c;     Value c2_114264 = c[0]; 
return get(c2_114264, NM(507), SITE(188944));
}
// mutedHere 180108
Value w22038(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6039, NM(348), SITE(189341)), TX(223)) && !truthy(get(G.S36_6039, NM(2405), SITE(189342)))));
}
// nextMuch 181333
Value w22184(const Call& c) { Globals& G = *now_; (void)c;      
Value k_114529 = call(G.muchKey_6217, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t285860 = !truthy(k_114529); t285860 ? Value(t285860) : call(G.away2_6329, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t285862 = get(G.S36_6039, NM(585), SITE(190243)); ({ const double t285861 = Jmod(num(add(element(get(G.S36_6039, NM(585), SITE(190242)), k_114529), Value(1.0))), 4.0); put(t285862, k_114529, Value(t285861)); t285861; }); });
(void)({ const Value t285863 = G.store4_4778; ({ const Value t285864[] = {TX(3243), get(G.S36_6039, NM(585), SITE(190244))}; invoke(t285863, NM(200), SITE(190245), t285864, uint32_t(2)); }); });
(void)f6410();
(void)({ const Value t285865[] = {({ Value t285866 = G.MUCH_6216; element(t285866, element(get(G.S36_6039, NM(585), SITE(190246)), k_114529)); }), TX(18715)}; call(G.showEar_6212, undefined, t285865, uint32_t(2)); });
if ((equal(G.sheet9_6243, TX(18716)) || equal(G.sheet9_6243, TX(4857)))) {
(void)f6419(G.sheet9_6243, Value(true));
}
return undefined;
}
// ask 181596
Value w22219(const Call& c) { Globals& G = *now_; (void)c;     Value k_114561 = c[0]; Value name_114562 = c[1]; Value o_114563 = c[2]; Value on13_114564 = c[3]; Value t285958 = c[4]; if (t285958.undef()) t285958 = TX(2); Value note2_114565 = t285958; Value t285959 = c[5]; if (t285959.undef()) t285959 = TX(2); Value mark2_114566 = t285959; 
if (truthy(({ const Value t285960[] = {k_114561}; call(G.fixed2_6254, undefined, t285960, uint32_t(1)); }))) {
return TX(2);
}
Value l_114567 = ({ const Value t285961 = o_114563; ({ const Value t285962[] = {Value(function(w22220, "", 2, {}, 2))}; invoke(t285961, NM(16), SITE(190348), t285962, uint32_t(1)); }); }); Value now4_114568 = ({ const Value t285963 = l_114567; ({ const Value t285964[] = {Value(function(w22221, "", 1, {on13_114564}, 2))}; invoke(t285963, NM(381), SITE(190349), t285964, uint32_t(1)); }); });
(void)({ Value t285966 = G.OPT_6250; ({ const Value t285965 = made(SHAPE(2981), {name_114562, l_114567, on13_114564}); put(t285966, k_114561, t285965); t285965; }); });
if (((equal(lengthOf(l_114567, SITE(190350)), Value(2.0)) && equal(element(element(l_114567, 0.0), 1.0), TX(18741))) && equal(element(element(l_114567, 1.0), 1.0), TX(18742)))) {
{
Value y_114572 = ({ const Value t285967[] = {element(element(l_114567, 1.0), 0.0), on13_114564}; call(G.isOn_6258, undefined, t285967, uint32_t(2)); });
return ({ const Value t285968[] = {k_114561, name_114562, glue({TX(18743), y_114572, TX(14062), name_114562, TX(18744), k_114561, TX(18740), element(element(l_114567, (truthy(y_114572) ? 0.0 : 1.0)), 0.0), TX(18745)}), note2_114565, mark2_114566}; call(G.line8_6262, undefined, t285968, uint32_t(5)); });
}
}
if (truthy(({ const Value t285977 = ({ const bool t285969 = less(lengthOf(l_114567, SITE(190351)), Value(4.0), 0); !t285969 ? Value(t285969) : now4_114568; }); !truthy(t285977) ? t285977 : Value(({ Value t285976 = ({ double t285975 = ({ double t285972 = ({ double t285971 = (num(({ const Value t285970[] = {name_114562}; call(G.widthOf_4406, undefined, t285970, uint32_t(1)); })) * 1.04); (t285971 + (truthy(note2_114565) ? 50.0 : 14.0)); }); (t285972 + (truthy(mark2_114566) ? 56.0 : 0.0)); }); add(Value(t285975), ({ const Value t285973 = l_114567; ({ const Value t285974[] = {Value(function(w22222, "", 2, {}, 2)), Value(0.0)}; invoke(t285973, NM(470), SITE(190352), t285974, uint32_t(2)); }); })); }); less(t285976, call(G.half5_6259, undefined, nullptr, uint32_t(0)), 0); })); }))) {
return ({ const Value t285978[] = {k_114561, name_114562, glue({TX(18746), ({ const Value t285981 = ({ const Value t285979 = l_114567; ({ const Value t285980[] = {Value(function(w22223, "", 1, {k_114561, on13_114564}, 2))}; invoke(t285979, NM(16), SITE(190353), t285980, uint32_t(1)); }); }); ({ const Value t285982[] = {TX(2)}; invoke(t285981, NM(17), SITE(190354), t285982, uint32_t(1)); }); }), TX(2767)}), note2_114565, mark2_114566}; call(G.line8_6262, undefined, t285978, uint32_t(5)); });
}
return ({ const Value t285983[] = {k_114561, name_114562, ({ const Value t285984[] = {TX(239), k_114561, (truthy(now4_114568) ? element(now4_114568, 1.0) : TX(18747)), name_114562}; call(G.hit2_6263, undefined, t285984, uint32_t(4)); }), note2_114565, mark2_114566}; call(G.line8_6262, undefined, t285983, uint32_t(5)); });
}
// distance 181659
Value w22247(const Call& c) { Globals& G = *now_; (void)c;     Value name_114628 = c[0]; 
return ((!looseEqual(({ Value t286106; t286106 = ({ const Value t286107 = G.place8_6042; if (t286107.none()) goto L286105; get(t286107, NM(322), SITE(190443)); }); L286105: t286106; }), null) && equal(get(G.S36_6039, NM(1158), SITE(190444)), TX(39))) ? ({ const Value t286098[] = {TX(1148), name_114628, glue({TX(18770), get(({ Value t286099 = G.DIST2_24; element(t286099, get(G.place8_6042, NM(322), SITE(190437))); }), NM(65), SITE(190438)), TX(6555)}), (truthy(get(G.place8_6042, NM(3883), SITE(190439))) ? TX(18771) : TX(18772))}; call(G.line8_6262, undefined, t286098, uint32_t(4)); }) : ({ const Value t286100[] = {TX(2515), name_114628, ({ const Value t286103 = ({ const Value t286101 = G.DIST2_24; ({ const Value t286102[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t286101, NM(232), SITE(190440), t286102, uint32_t(2)); }); }); ({ const Value t286104[] = {Value(function(w22248, "", 1, {}, 2))}; invoke(t286103, NM(16), SITE(190441), t286104, uint32_t(1)); }); }), get(G.S36_6039, NM(1374), SITE(190442))}; call(G.ask_6264, undefined, t286100, uint32_t(4)); }));
}
// function 181783
Value w22318(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.TAG2_6298, NM(1093), SITE(190857)))) {
(void)call(G.untag_6302, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 182001
Value w22371(const Call& c) { (void)c;   const Value code_114786 = c.fn->held_()[0];  Value c2_114790 = c[0]; 
return Value(!equal(c2_114790, code_114786));
}
// tell 182426
Value w22433(const Call& c) { (void)c;     Value g_114838 = c[0]; 
return f6434(g_114838, undefined, undefined);
}
// function 182577
Value w22480(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6225, undefined, nullptr, uint32_t(0));
}
// aBoost 182670
Value w22505(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6176, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_6039, NM(1158), SITE(191517)), TX(39)) && equal(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6180, undefined, nullptr, uint32_t(0));
} else {
(void)f6409(Value(true));
}
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w102, "leafwork.js:35 function"},
{(const void*)w104, "leafwork.js:41 function"},
{(const void*)w148, "germanykit.js:13 beam"},
{(const void*)f180, "form.js:49 lit2"},
{(const void*)f399, "road.js:26 journey"},
{(const void*)f466, "road.js:217 list5"}, {(const void*)w466, "road.js:217 list5"},
{(const void*)w475, "road.js:220 wires"},
{(const void*)f557, "carpipes.js:41 plate2"},
{(const void*)f626, "carart.js:1350 drawCar"}, {(const void*)w626, "carart.js:1350 drawCar"},
{(const void*)f640, "carart.js:1365 lay3"},
{(const void*)f760, "lampmap.js:10 high"},
{(const void*)f782, "figure.js:162 arm3"},
{(const void*)w809, "figure.js:207 bread"},
{(const void*)f900, "fauna.js:157 ear"},
{(const void*)f1037, "stationkinds.js:138 l"},
{(const void*)w1074, "roadstop.js:37 lines"},
{(const void*)w1077, "roadstop.js:39 text"},
{(const void*)w1280, "stationlocal.js:126 function"},
{(const void*)w1282, "stationlocal.js:126 function"},
{(const void*)w1287, "stationlocal.js:128 function"},
{(const void*)w1297, "stationlocal.js:134 function"},
{(const void*)g1557, "stationrest.js:64 function"}, {(const void*)w1557, "stationrest.js:64 function"},
{(const void*)g1691, "stationmoon.js:30 function"}, {(const void*)w1691, "stationmoon.js:30 function"},
{(const void*)w1775, "africabeasts.js:109 function"},
{(const void*)f1782, "roadposts.js:10 lit7"},
{(const void*)w1953, "roadpaint.js:38 function"},
{(const void*)w1994, "roadpaint.js:73 function"},
{(const void*)w2004, "roadpaint.js:78 function"},
{(const void*)f2080, "roadview.js:169 lightning"},
{(const void*)w2167, "roadview.js:444 function"},
{(const void*)f2450, "roadview.js:630 land_2"},
{(const void*)w2563, "nevadaview.js:111 function"},
{(const void*)w2599, "nevadaview.js:322 X"},
{(const void*)w2605, "nevadaland.js:35 function"},
{(const void*)w2650, "nevadaland.js:126 r"},
{(const void*)w2717, "nevadacity.js:133 function"},
{(const void*)f2723, "nevadacity.js:153 on13"},
{(const void*)w2747, "africahouses.js:23 tinhouse"},
{(const void*)f2751, "africahouses.js:29 tank2"},
{(const void*)f2766, "africalittles.js:102 eyes"},
{(const void*)f2835, "africamarket.js:63 hall5"},
{(const void*)w2836, "africamarket.js:63 function"},
{(const void*)f2846, "africamarket.js:89 mat5"}, {(const void*)w2846, "africamarket.js:89 mat5"},
{(const void*)f3048, "floridaview.js:90 canal"},
{(const void*)f3053, "floridaview.js:98 domes"},
{(const void*)f3074, "floridaview.js:316 deco"},
{(const void*)w3084, "floridaview.js:332 function"},
{(const void*)w3251, "mooncity.js:108 function"},
{(const void*)w3265, "mooncity.js:113 function"},
{(const void*)f3448, "moonlockview.js:121 lockPanels"},
{(const void*)f3530, "japankit.js:140 paddies2"},
{(const void*)f3588, "japantokyo.js:77 half6"},
{(const void*)w3593, "japantokyo.js:95 function"},
{(const void*)w3804, "coarse.js:23 function"},
{(const void*)f3831, "coarse.js:80 sh3"},
{(const void*)w3872, "gorge.js:73 function"},
{(const void*)w3952, "earth.js:75 function"},
{(const void*)f4015, "roofs.js:84 g"},
{(const void*)f4079, "borewall.js:8 pool4"},
{(const void*)w4169, "sites.js:340 function"},
{(const void*)w4220, "canyon.js:42 function"},
{(const void*)f4231, "stop.js:18 mine5"},
{(const void*)f4240, "stop.js:37 P15"},
{(const void*)w4281, "form3.js:69 function"},
{(const void*)f4409, "houses.js:11 mould"},
{(const void*)w4483, "storypeople.js:16 function"},
{(const void*)f4499, "cast.js:51 L3"},
{(const void*)w4510, "meet.js:10 lanesEach"},
{(const void*)f4528, "meet.js:61 disc"},
{(const void*)f4533, "meet.js:68 P15"},
{(const void*)f4594, "lines.js:26 s2"},
{(const void*)f4622, "cliffs.js:5 cliffs"},
{(const void*)w4693, "skin.js:26 function"},
{(const void*)f4741, "solid.js:34 Y"},
{(const void*)f4867, "solid.js:131 back5"}, {(const void*)w4867, "solid.js:131 back5"},
{(const void*)f4899, "traffic.js:20 round10"},
{(const void*)w4908, "traffic.js:27 function"},
{(const void*)f4935, "traffic.js:349 freight"},
{(const void*)f4983, "rows.js:8 most2"},
{(const void*)w5182, "builder.js:76 function"},
{(const void*)f5313, "story.js:537 waiting"}, {(const void*)w5313, "story.js:537 waiting"},
{(const void*)w5393, "career.js:413 function"},
{(const void*)f5423, "career.js:518 job"},
{(const void*)w5445, "career.js:696 function"},
{(const void*)w5503, "career.js:845 function"},
{(const void*)w5572, "career.js:954 function"},
{(const void*)w5612, "shoprudy.js:31 function"},
{(const void*)w5659, "shopcar.js:54 function"},
{(const void*)w5709, "shopunder.js:47 function"},
{(const void*)w5729, "shopollie.js:62 function"},
{(const void*)w5743, "shopollie.js:69 function"},
{(const void*)f5853, "shophome.js:53 sh3"}, {(const void*)w5853, "shophome.js:53 sh3"},
{(const void*)w5866, "shophome.js:58 function"},
{(const void*)w5868, "shophome.js:60 function"},
{(const void*)w5962, "shopshed.js:166 function"},
{(const void*)w6045, "shopshed.js:263 function"},
{(const void*)w6075, "shopshed.js:285 at"},
{(const void*)f6095, "shoppaint.js:18 painter"},
{(const void*)w6237, "shopdeal.js:9 function"},
{(const void*)w6263, "shopdeal.js:91 function"},
{(const void*)w6279, "shopdeal.js:114 function"},
{(const void*)f6283, "shopbig.js:12 start2"},
{(const void*)w6310, "shopbig.js:43 function"},
{(const void*)f6456, "main.js:715 word4"},
{(const void*)w6542, "draw.js:121 function"},
{(const void*)w6577, "draw.js:208 footing"},
{(const void*)w6661, "draw.js:345 function"},
{(const void*)w6698, "dials2.js:32 bend"},
{(const void*)w6970, "dials.js:172 live"},
{(const void*)w7030, "dials.js:323 live"},
{(const void*)w7255, "clocks.js:213 small"},
{(const void*)w7308, "clocks.js:306 function"},
{(const void*)w7313, "clocks.js:334 digits"},
{(const void*)w7318, "report.js:6 now"},
{(const void*)w7324, "report.js:12 shell"},
{(const void*)w7378, "ready.js:21 function"},
{(const void*)w7508, "trains.js:8 n"},
{(const void*)w7519, "sightnames.js:48 function"},
{(const void*)f7733, "germanydom.js:66 p"},
{(const void*)w7983, "germanysights.js:6 function"},
{(const void*)w8016, "germanysights.js:86 oldskyline"},
{(const void*)w8020, "germanysights.js:95 digger"},
{(const void*)f8028, "germanysights.js:102 pil"},
{(const void*)w8075, "germanyland.js:16 lakes"},
{(const void*)w8136, "germanyland.js:145 function"},
{(const void*)w8163, "germanyregions.js:18 species"},
{(const void*)w8193, "germanylittles.js:30 fishvan"},
{(const void*)w8242, "germanylittles.js:111 function"},
{(const void*)w8265, "europe.js:62 species"},
{(const void*)w8267, "europe.js:97 mast"},
{(const void*)w8318, "loads.js:28 top"},
{(const void*)w8362, "paint.js:77 function"},
{(const void*)w8414, "carart.js:1284 VISOR"},
{(const void*)w8445, "carart.js:1335 function"},
{(const void*)w8507, "roadhorn.js:10 classOf"},
{(const void*)w8569, "roadfast.js:55 function"},
{(const void*)w8596, "roadclose.js:10 fresh"},
{(const void*)w8624, "roadclose.js:80 do"},
{(const void*)w8665, "roadroom.js:26 meet"},
{(const void*)w8671, "roadroom.js:43 at15"},
{(const void*)w8721, "roadhand.js:78 flee"},
{(const void*)w8730, "roadhand.js:106 backs"},
{(const void*)w8732, "roadhand.js:136 function"},
{(const void*)w8852, "figure.js:29 sneeze"},
{(const void*)w8942, "figure.js:120 ride"},
{(const void*)w9005, "wildkin.js:139 macaqueWalk"},
{(const void*)w9200, "roadstop.js:101 shop"},
{(const void*)w9299, "stationrest.js:28 meal"},
{(const void*)g9320, "stationplays.js:20 function"}, {(const void*)w9320, "stationplays.js:20 function"},
{(const void*)w9358, "stationplays.js:98 function"},
{(const void*)w9452, "stationlife.js:73 pick"},
{(const void*)w9499, "stationlife.js:129 step"},
{(const void*)w9558, "stationlife.js:201 function"},
{(const void*)w9613, "stationlife.js:261 table"},
{(const void*)w9808, "roadage.js:53 function"},
{(const void*)w9819, "roadage.js:69 lane"},
{(const void*)w9917, "cloudpaint.js:19 wo"},
{(const void*)w9929, "cloudpaint.js:92 cb"},
{(const void*)w9983, "clouds.js:95 function"},
{(const void*)f10049, "weather.js:207 edge5"},
{(const void*)w10075, "wild.js:33 step"},
{(const void*)w10098, "wild.js:78 things"},
{(const void*)f10137, "wild.js:145 xAt"},
{(const void*)w10293, "shopthings.js:121 basket"},
{(const void*)w10342, "shopwrecks.js:77 function"},
{(const void*)f10352, "shopwrecks.js:85 C6"},
{(const void*)w10423, "light.js:16 s8"},
{(const void*)w10530, "roadview.js:157 function"},
{(const void*)f10552, "alpssights.js:15 leaf4"},
{(const void*)w10607, "alpssights.js:104 observatory"},
{(const void*)w10681, "alpsland.js:23 single"},
{(const void*)w10691, "alpsland.js:30 function"},
{(const void*)w11000, "nevadaland.js:6 function"},
{(const void*)w11025, "nevadaland.js:30 utah"},
{(const void*)w11080, "nevadaregions.js:12 species"},
{(const void*)w11147, "nevadasights.js:29 function"},
{(const void*)w11163, "nevadasights.js:49 hoodoos"},
{(const void*)w11191, "nevadasights.js:79 function"},
{(const void*)w11247, "nevadasights.js:146 fossilhall"},
{(const void*)w11316, "nevadalittles.js:63 redjeeps"},
{(const void*)w11415, "nevadalittles.js:181 oldtractors"},
{(const void*)w11453, "nevadacity.js:64 lightvault"},
{(const void*)w11481, "nevadacity.js:121 rafts"},
{(const void*)w11487, "nevada.js:4 day9"},
{(const void*)w11495, "nevada.js:27 species"},
{(const void*)w11520, "africaplants.js:17 camel"},
{(const void*)w11546, "africaplants.js:32 function"},
{(const void*)w11586, "africalittles.js:17 basin"},
{(const void*)w11673, "africalittles.js:85 nightgrill"},
{(const void*)w11709, "africaview.js:30 waterhole"},
{(const void*)w11729, "africaview.js:45 function"},
{(const void*)f11929, "asiaview.js:55 put7"},
{(const void*)w11953, "asiaview.js:76 heads"},
{(const void*)w12088, "asiaplaces.js:23 function"},
{(const void*)w12195, "africaplaces.js:8 function"},
{(const void*)w12224, "africaplaces.js:132 surfers"},
{(const void*)w12307, "africaplaces.js:229 cococlimb"},
{(const void*)w12324, "africa.js:9 eve"},
{(const void*)w12403, "asiabazaar.js:23 function"},
{(const void*)w12511, "floridaview.js:12 small6"},
{(const void*)f12652, "floridaview.js:257 man4"},
{(const void*)w12655, "floridaview.js:260 boatforsale"},
{(const void*)w12663, "floridaview.js:268 function"},
{(const void*)w12846, "floridaplaces.js:251 afloat3"},
{(const void*)w12906, "floridacity.js:43 function"},
{(const void*)w13027, "moonstamp.js:10 constructor"},
{(const void*)f13053, "moonstamp.js:58 r"},
{(const void*)w13148, "moontown.js:96 frisbee"},
{(const void*)w13297, "moonlockview.js:119 onto3"},
{(const void*)w13334, "moonstation.js:5 bright2"},
{(const void*)f13347, "moonstation.js:62 H6"}, {(const void*)w13347, "moonstation.js:62 H6"},
{(const void*)w13543, "japankit.js:121 function"},
{(const void*)w13581, "japantokyo.js:153 function"},
{(const void*)w13591, "japantokyo.js:157 suburb"},
{(const void*)w13633, "japanplaces.js:20 shinkansen"},
{(const void*)w13683, "japanplaces.js:69 function"},
{(const void*)w13728, "japanlittles.js:19 function"},
{(const void*)w13763, "japanlittles.js:67 ricework"},
{(const void*)w13810, "japanlittles.js:113 couple"},
{(const void*)w13840, "japanlittles.js:144 lanternrow"},
{(const void*)w13887, "japan.js:6 ridge6"},
{(const void*)w13974, "stamps.js:37 bent"},
{(const void*)w13978, "stamps.js:43 tree"},
{(const void*)w14123, "rails.js:19 function"},
{(const void*)w14133, "rails.js:28 function"},
{(const void*)f14161, "rails.js:80 nose2"},
{(const void*)w14185, "sites.js:23 face"},
{(const void*)w14329, "sites.js:232 function"},
{(const void*)w14369, "stop.js:15 flat"},
{(const void*)w14385, "close.js:4 sheet3"},
{(const void*)w14393, "close.js:16 function"},
{(const void*)w14399, "close.js:19 function"},
{(const void*)w14402, "close.js:19 function"},
{(const void*)w14454, "moon.js:52 bore2"},
{(const void*)f14512, "moon.js:111 r0"}, {(const void*)w14512, "moon.js:111 r0"},
{(const void*)f14658, "moon.js:202 r"},
{(const void*)w14786, "loose.js:26 blow"},
{(const void*)w14808, "cast.js:33 stands5"},
{(const void*)w14914, "scene.js:138 sheet"},
{(const void*)w15008, "scene.js:225 function"},
{(const void*)w15023, "scene.js:247 function"},
{(const void*)w15087, "scene.js:301 function"},
{(const void*)w15408, "traffic.js:274 nose"},
{(const void*)w15414, "traffic.js:282 face"},
{(const void*)w15516, "traffic.js:468 face"},
{(const void*)w15546, "traffic.js:510 nose"},
{(const void*)w15632, "traffic.js:658 face"},
{(const void*)w15875, "street.js:181 front"},
{(const void*)w15927, "icons.js:11 pane8"},
{(const void*)w15950, "icons.js:174 rear"},
{(const void*)w16007, "cars3.js:19 mesh2"},
{(const void*)f16020, "cars3.js:99 p"},
{(const void*)w16261, "out.js:54 function"},
{(const void*)w16276, "fleet.js:16 nobody"},
{(const void*)w16350, "herd.js:10 drop"},
{(const void*)f16488, "others.js:61 P15"}, {(const void*)w16488, "others.js:61 P15"},
{(const void*)w16495, "fall.js:8 function"},
{(const void*)w16499, "fall.js:18 function"},
{(const void*)w16621, "view.js:147 facing"},
{(const void*)w16623, "view.js:161 far_"},
{(const void*)w16718, "street.js:60 also"},
{(const void*)w16883, "scene.js:127 scratch"},
{(const void*)w16904, "scene.js:148 pat"},
{(const void*)w16911, "scene.js:159 script"},
{(const void*)w16937, "scene.js:278 wipe"},
{(const void*)w17012, "scene.js:600 seam"},
{(const void*)w17179, "strip.js:97 function"},
{(const void*)w17362, "crowd.js:238 start"},
{(const void*)w17365, "crowd.js:241 function"},
{(const void*)w17404, "crowd.js:310 function"},
{(const void*)w17426, "surroundlife.js:24 function"},
{(const void*)w17458, "surroundlife.js:57 function"},
{(const void*)w17505, "surroundlife.js:107 function"},
{(const void*)w17601, "surroundlife.js:202 function"},
{(const void*)w17616, "surroundlife.js:210 function"},
{(const void*)w17661, "surround.js:60 function"},
{(const void*)w17773, "surround.js:165 function"},
{(const void*)w17822, "surround.js:235 function"},
{(const void*)w17847, "surround.js:278 drone"},
{(const void*)w17866, "station.js:37 function"},
{(const void*)w17983, "radio.js:34 function"},
{(const void*)g18023, "announcer.js:54 load"}, {(const void*)w18023, "announcer.js:54 load"},
{(const void*)w18044, "announcer.js:70 function"},
{(const void*)w18134, "stage.js:75 best"},
{(const void*)w18140, "stage.js:75 function"},
{(const void*)w18179, "stage.js:165 draw"},
{(const void*)w18239, "venue.js:107 function"},
{(const void*)f18257, "venue.js:123 q8"}, {(const void*)w18257, "venue.js:123 q8"},
{(const void*)w18308, "venue.js:184 word"},
{(const void*)w18348, "roadfeel.js:9 step"},
{(const void*)w18401, "tour.js:91 guests"},
{(const void*)w18418, "tour.js:142 word_"},
{(const void*)w18519, "hello.js:29 function"},
{(const void*)w18574, "pad.js:27 find"},
{(const void*)w18653, "story.js:75 lines"},
{(const void*)w18706, "story.js:169 lines"},
{(const void*)w18763, "story.js:272 none"},
{(const void*)w18798, "story.js:332 ask"},
{(const void*)w18814, "story.js:354 lines"},
{(const void*)w18821, "story.js:366 tease"},
{(const void*)w19010, "career.js:274 isRival"},
{(const void*)w19043, "career.js:320 function"},
{(const void*)w19190, "career.js:555 function"},
{(const void*)w19223, "career.js:583 set"},
{(const void*)w19263, "career.js:632 next"},
{(const void*)w19267, "career.js:636 level"},
{(const void*)w19293, "career.js:667 roadRubber"},
{(const void*)w19321, "career.js:881 buildPrice"},
{(const void*)w19557, "careerrun.js:112 hear"},
{(const void*)w19568, "shoprudy.js:1 lampOf"},
{(const void*)w19579, "shoprudy.js:58 dying"},
{(const void*)w19619, "shopmarta.js:1 Hall"},
{(const void*)w19662, "shopmarta.js:39 function"},
{(const void*)w19755, "shopollie.js:34 folds"},
{(const void*)w19772, "shopollie.js:81 function"},
{(const void*)w19855, "shopollie.js:180 function"},
{(const void*)w19931, "shopdrive.js:1 mixc"},
{(const void*)w19969, "shopdrive.js:67 function"},
{(const void*)w20269, "shopacts.js:169 view"},
{(const void*)w20559, "shop.js:92 function"},
{(const void*)w20751, "shopfilm.js:45 close"},
{(const void*)w20762, "firstplaces.js:12 hen"},
{(const void*)f20776, "firstplaces.js:22 tyre2"},
{(const void*)w21118, "weekcard.js:65 back"},
{(const void*)w21188, "weekcard.js:125 live"},
{(const void*)w21241, "weekcard.js:157 function"},
{(const void*)w21248, "weekcard.js:165 live"},
{(const void*)w21274, "weekcard.js:182 function"},
{(const void*)w21302, "weekcard.js:200 function"},
{(const void*)w21315, "weekcard.js:214 function"},
{(const void*)w21422, "storyart.js:98 function"},
{(const void*)w21453, "storyart.js:115 function"},
{(const void*)w21500, "storyart.js:135 live"},
{(const void*)w21516, "storyart.js:141 over"},
{(const void*)w21577, "storyart.js:180 over"},
{(const void*)w21760, "storyview.js:40 function"},
{(const void*)w21784, "careerview.js:12 function"},
{(const void*)w21878, "careerview.js:170 function"},
{(const void*)w21888, "careerview.js:181 function"},
{(const void*)w21903, "careerview.js:196 pits"},
{(const void*)f21921, "careerview.js:209 w"},
{(const void*)w21939, "careerview.js:241 chips"},
{(const void*)w21945, "careerview.js:247 function"},
{(const void*)w21970, "careerview.js:258 function"},
{(const void*)w22038, "main.js:96 mutedHere"},
{(const void*)w22184, "main.js:314 nextMuch"},
{(const void*)w22219, "main.js:365 ask"},
{(const void*)w22247, "main.js:385 distance"},
{(const void*)w22318, "main.js:436 function"},
{(const void*)w22371, "main.js:475 function"},
{(const void*)w22433, "main.js:529 tell"},
{(const void*)w22480, "main.js:552 function"},
{(const void*)w22505, "main.js:561 aBoost"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
