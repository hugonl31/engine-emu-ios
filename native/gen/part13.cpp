#include "game.hpp"
// h4 9590
Value f49(Value e_8994, Value seed2_8972, Value id_8973, Box* k_8988) { Globals& G = *now_; 
return ({ const Value t632[] = {seed2_8972, add(Value(960.0), e_8994), id_8973, k_8988->v}; call(G.hash_268, undefined, t632, uint32_t(4)); });
}
// inside2 10182
double f60(Value w_9058, Value s2_9059) { Globals& G = *now_; 
double k_9060 = 0.0;
for (Walk t711(({ const Value t712 = w_9058; ({ const Value t713[] = {Value((num(s2_9059) - 20.0)), add(s2_9059, Value(20.0)), TX(61)}; invoke(t712, NM(100), SITE(350), t713, uint32_t(3)); }); })); t711.next();) { Value t_9061 = t711.now();
if (!truthy(get(t_9061, NM(102), SITE(351)))) {
(void)(k_9060 = ({ double t717 = k_9060; Jmax(t717, ({ Value t716 = ({ const Value t714[] = {Value((num(s2_9059) - num(get(t_9061, NM(103), SITE(352))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t714, uint32_t(3)); }); (num(t716) * (1.0 - num(({ const Value t715[] = {Value((num(s2_9059) - num(get(t_9061, NM(101), SITE(353))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t715, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_9058, NM(104), SITE(354)), NM(80), SITE(355)), TX(56)) && (k_9060 < 0.4))) {
for (Walk t718(({ const Value t719 = w_9058; ({ const Value t720[] = {Value((num(s2_9059) - 20.0)), add(s2_9059, Value(20.0)), TX(62)}; invoke(t719, NM(100), SITE(356), t720, uint32_t(3)); }); })); t718.next();) { Value g_9062 = t718.now();
(void)(k_9060 = ({ double t724 = k_9060; Jmax(t724, ({ double t723 = (0.4 * num(({ const Value t721[] = {Value((num(s2_9059) - num(get(g_9062, NM(103), SITE(357))))), Value((-1.0)), Value(9.0)}; call(G.ease_267, undefined, t721, uint32_t(3)); }))); (t723 * (1.0 - num(({ const Value t722[] = {Value((num(s2_9059) - num(get(g_9062, NM(101), SITE(358))))), Value((-9.0)), Value(1.0)}; call(G.ease_267, undefined, t722, uint32_t(3)); })))); })); }));
}
}
return k_9060;
}
// at19 10834
Value f74(double i_9170, double j_9171, double N8_9166, double M7_9167, Value m3_9168) { Globals& G = *now_; 
double a2_9172 = (((i_9170 / N8_9166) * 2.0) * M_PI); double b_9173 = (((j_9171 / M7_9167) - 0.5) * M_PI); double r4_9174 = (truthy(Jmod(j_9171, M7_9167)) ? (0.9 + (0.16 * num(({ const Value t838[] = {add(m3_9168, Value(3.0)), Value(Jmod(i_9170, N8_9166)), Value(j_9171)}; call(G.hash_268, undefined, t838, uint32_t(3)); })))) : 1.0); double x_9175 = (std::cos(b_9173) * std::cos(a2_9172)); double z_9176 = (std::cos(b_9173) * std::sin(a2_9172)); double y_9177 = std::sin(b_9173);
return made(SHAPE(7), {listed({Value((num(m3_9168) * (27.0 + ((17.0 * r4_9174) * x_9175)))), Value((107.0 + ((33.0 * y_9177) * (truthy(Jmod(j_9171, M7_9167)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r4_9174) * z_9176)))}), ({ const Value t839[] = {listed({Value(((num(m3_9168) * x_9175) / 15.0)), Value((y_9177 / 35.0)), Value((z_9176 / 41.0))})}; call(G.n1_412, undefined, t839, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_9176) * (std::fabs(x_9175) + 0.5)) / 1.5)) + ((x_9175 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_9177)))})});
}
// card5 10848
Value f77(Value n3_9203, double x_9204, Value y_9205, double z_9206, double w_9207, double h4_9208, Value put7_9094, Value uv_9101) { 
(void)({ Value t840 = listed({listed({Value((x_9204 - w_9207)), Value((num(y_9205) - h4_9208)), Value(z_9206)}), listed({Value((x_9204 + w_9207)), Value((num(y_9205) - h4_9208)), Value(z_9206)}), listed({Value((x_9204 + w_9207)), add(y_9205, Value(h4_9208)), Value(z_9206)}), listed({Value((x_9204 - w_9207)), add(y_9205, Value(h4_9208)), Value(z_9206)})}); f68(n3_9203, t840, listed({f76((-1.0), 0.72), f76((-1.0), 0.78)}), 6.0, MISSING, put7_9094, uv_9101); });
(void)({ Value t841 = listed({listed({Value((x_9204 + w_9207)), Value((num(y_9205) - h4_9208)), Value(z_9206)}), listed({Value((x_9204 - w_9207)), Value((num(y_9205) - h4_9208)), Value(z_9206)}), listed({Value((x_9204 - w_9207)), add(y_9205, Value(h4_9208)), Value(z_9206)}), listed({Value((x_9204 + w_9207)), add(y_9205, Value(h4_9208)), Value(z_9206)})}); f68(n3_9203, t841, listed({f76(1.0, 0.72), f76(1.0, 0.78)}), 6.0, MISSING, put7_9094, uv_9101); });
return undefined;
}
// function 11395
Value w95(const Call& c) { (void)c;     Value p_9289 = c[0]; 
return element(p_9289, 1.0);
}
// grad 24784
Value f341(Value S44_11017, Value R6_11018, Value ctx_10721, Value tone3_10739) { 
Value g_11019 = ({ const Value t5279 = ctx_10721; ({ const Value t5280[] = {Value(0.0), R6_11018, Value(0.0), Value((-num(R6_11018)))}; invoke(t5279, NM(301), SITE(3141), t5280, uint32_t(4)); }); });
(void)({ const Value t5281 = S44_11017; ({ const Value t5282[] = {Value(function(w342, "", 2, {g_11019, S44_11017, tone3_10739}, 2))}; invoke(t5281, NM(21), SITE(3142), t5282, uint32_t(1)); }); });
return g_11019;
}
// function 38100
Value w410(const Call& c) { (void)c;   const Value c2_11419 = c.fn->held_()[0];  const Value t6179 = listOf(c[0]); Value x_11481 = element(t6179, 0.0); Value y_11482 = element(t6179, 1.0); Value i_11483 = c[1]; 
return (truthy(i_11483) ? ({ const Value t6180 = c2_11419; ({ const Value t6181[] = {x_11481, y_11482}; invoke(t6180, NM(276), SITE(3842), t6181, uint32_t(2)); }); }) : ({ const Value t6182 = c2_11419; ({ const Value t6183[] = {x_11481, y_11482}; invoke(t6182, NM(326), SITE(3843), t6183, uint32_t(2)); }); }));
}
// put7 40269
Value f522(Value l_12286, Value col_12287, double al_12288, Value c2_12233, Value css12_12234) { 
if ((!truthy(lengthOf(l_12286, SITE(4641))) || (al_12288 < 0.01))) {
return undefined;
}
(void)({ const Value t7436 = c2_12233; invoke(t7436, NM(119), SITE(4642), nullptr, uint32_t(0)); });
for (Walk t7437(l_12286); t7437.next();) { const Value t7438 = listOf(t7437.now()); Value x_12289 = element(t7438, 0.0); Value y_12290 = element(t7438, 1.0); Value w_12291 = element(t7438, 2.0); Value h4_12292 = element(t7438, 3.0);
{
(void)({ const Value t7439 = c2_12233; ({ const Value t7440[] = {x_12289, y_12290}; invoke(t7439, NM(326), SITE(4643), t7440, uint32_t(2)); }); });
(void)({ const Value t7441 = c2_12233; ({ const Value t7442[] = {add(x_12289, Value((num(w_12291) * 0.3))), Value((num(y_12290) - (num(h4_12292) * 0.5)))}; invoke(t7441, NM(276), SITE(4644), t7442, uint32_t(2)); }); });
(void)({ const Value t7443 = c2_12233; ({ const Value t7444[] = {add(x_12289, Value((num(w_12291) * 0.72))), Value((num(y_12290) - (num(h4_12292) * 0.4)))}; invoke(t7443, NM(276), SITE(4645), t7444, uint32_t(2)); }); });
(void)({ const Value t7445 = c2_12233; ({ const Value t7446[] = {add(x_12289, w_12291), y_12290}; invoke(t7445, NM(276), SITE(4646), t7446, uint32_t(2)); }); });
(void)({ const Value t7447 = c2_12233; ({ const Value t7448[] = {add(x_12289, Value((num(w_12291) * 0.5))), add(y_12290, Value((num(h4_12292) * 0.5)))}; invoke(t7447, NM(276), SITE(4647), t7448, uint32_t(2)); }); });
}
}
(void)({ const Value t7450 = ({ const Value t7449[] = {col_12287, Value(al_12288)}; call(css12_12234, undefined, t7449, uint32_t(2)); }); set(c2_12233, NM(27), t7450, SITE(4648)); t7450; });
(void)({ const Value t7451 = c2_12233; invoke(t7451, NM(204), SITE(4649), nullptr, uint32_t(0)); });
return undefined;
}
// chalet 42682
Value f583(Value K2_12800, Value x_12801, Value y_12802, Value m3_12803, Value o_12804) { Globals& G = *now_; 
const Value t8496 = K2_12800; needObject(t8496); Value c2_12805 = get(t8496, NM(186), SITE(5302)); Value css12_12806 = get(t8496, NM(555), SITE(5303)); Value mixc18_12807 = get(t8496, NM(556), SITE(5304)); Value L5_12808 = get(t8496, NM(207), SITE(5305)); Value mat5_12810 = ({ const Value t8498 = get(o_12804, NM(559), SITE(5306)); truthy(t8498) ? t8498 : ({ const Value t8497[] = {K2_12800}; call(G.near2_1345, undefined, t8497, uint32_t(1)); }); }); Value w_12811 = ({ const Value t8499 = get(o_12804, NM(4), SITE(5307)); truthy(t8499) ? t8499 : Value(10.0); }); Value fl_12812 = ({ const Value t8500 = get(o_12804, NM(577), SITE(5308)); truthy(t8500) ? t8500 : Value(1.0); }); Value front7_12813 = ({ const Value t8501 = get(o_12804, NM(149), SITE(5309)); !t8501.none() ? t8501 : Value(less(f584(1.0, o_12804), Value(0.6), 0)); }); bool all6_12814 = less(m3_12803, Value(3.2), 1); Value wood5_12815 = ({ Value t8502 = G.WOOD_1341; element(t8502, double(i32((num(f584(2.0, o_12804)) * 4.0)) | i32(0.0))); }); Value plaster_12816 = ({ Value t8503 = G.PLASTER2_1342; element(t8503, double(i32((num(f584(3.0, o_12804)) * 4.0)) | i32(0.0))); }); double H1_12817 = ((!truthy(get(o_12804, NM(636), SITE(5310))) && less(f584(4.0, o_12804), Value(0.2), 0)) ? 0.7 : 2.7); double H7_12818 = (H1_12817 + (num(fl_12812) * 2.55)); double ov5_12819 = (truthy(front7_12813) ? 1.15 : 0.9); double rise_12820 = (truthy(front7_12813) ? (num(w_12811) * (0.21 + (0.04 * num(f584(5.0, o_12804))))) : (2.3 + (0.6 * num(f584(5.0, o_12804))))); Value white2_12823 = get(K2_12800, NM(613), SITE(5311)); Value ink2_12824 = ({ const Value t8504 = get(o_12804, NM(190), SITE(5312)); truthy(t8504) ? t8504 : get(K2_12800, NM(190), SITE(5313)); });
(void)({ const Value t8505 = ink2_12824; set(c2_12805, NM(289), t8505, SITE(5314)); t8505; });
(void)({ const double t8506 = (less(m3_12803, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12805, NM(290), Value(t8506), SITE(5315)); t8506; });
(void)({ const Value t8507 = TX(225); set(c2_12805, NM(303), t8507, SITE(5316)); t8507; });
(void)({ Value t8509 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12817)}), listed({w_12811, Value(H1_12817)}), listed({w_12811, Value((-0.3))})}); f587(t8509, ({ const Value t8508[] = {plaster_12816}; call(mat5_12810, undefined, t8508, uint32_t(1)); }), undefined, c2_12805, x_12801, m3_12803, y_12802); });
if (truthy(front7_12813)) {
(void)({ Value t8511 = listed({listed({Value(0.0), Value(H1_12817)}), listed({Value(0.0), Value(H7_12818)}), listed({Value((num(w_12811) / 2.0)), Value((H7_12818 + (rise_12820 * 1.02)))}), listed({w_12811, Value(H7_12818)}), listed({w_12811, Value(H1_12817)})}); f587(t8511, ({ const Value t8510[] = {wood5_12815}; call(mat5_12810, undefined, t8510, uint32_t(1)); }), undefined, c2_12805, x_12801, m3_12803, y_12802); });
} else {
(void)({ Value t8513 = listed({listed({Value(0.0), Value(H1_12817)}), listed({Value(0.0), Value(H7_12818)}), listed({w_12811, Value(H7_12818)}), listed({w_12811, Value(H1_12817)})}); f587(t8513, ({ const Value t8512[] = {wood5_12815}; call(mat5_12810, undefined, t8512, uint32_t(1)); }), undefined, c2_12805, x_12801, m3_12803, y_12802); });
}
if (all6_12814) {
{
(void)({ const Value t8518 = ({ const Value t8514[] = {({ const Value t8515[] = {({ const Value t8516 = L5_12808; ({ const Value t8517[] = {wood5_12815}; invoke(t8516, NM(193), SITE(5317), t8517, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc18_12807, undefined, t8515, uint32_t(3)); }), Value(0.5)}; call(css12_12806, undefined, t8514, uint32_t(2)); }); set(c2_12805, NM(289), t8518, SITE(5318)); t8518; });
(void)({ const double t8519 = 0.6; set(c2_12805, NM(290), Value(t8519), SITE(5319)); t8519; });
(void)({ const Value t8520 = c2_12805; invoke(t8520, NM(119), SITE(5320), nullptr, uint32_t(0)); });
{ double b_12844 = (H1_12817 + 0.42);
for (; (b_12844 < H7_12818); (void)(b_12844 = (b_12844 + 0.42))) {
{
(void)({ const Value t8522 = c2_12805; ({ const Value t8523[] = {f585(Value(0.0), x_12801, m3_12803), Value(f586(Value(b_12844), y_12802, m3_12803))}; invoke(t8522, NM(326), SITE(5321), t8523, uint32_t(2)); }); });
(void)({ const Value t8524 = c2_12805; ({ const Value t8525[] = {f585(w_12811, x_12801, m3_12803), Value(f586(Value(b_12844), y_12802, m3_12803))}; invoke(t8524, NM(276), SITE(5322), t8525, uint32_t(2)); }); });
}
} }
(void)({ const Value t8526 = c2_12805; invoke(t8526, NM(291), SITE(5323), nullptr, uint32_t(0)); });
(void)({ const Value t8527 = ink2_12824; set(c2_12805, NM(289), t8527, SITE(5324)); t8527; });
}
}
double nw_12826 = Jmax(1.0, Jround((num(w_12811) / 2.5))); Value pane10_12827 = ({ const Value t8528[] = {({ const Value t8529 = L5_12808; ({ const Value t8530[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t8529, NM(193), SITE(5325), t8530, uint32_t(1)); }); }), get(L5_12808, NM(104), SITE(5326)), Value(0.3)}; call(mixc18_12807, undefined, t8528, uint32_t(3)); }); Value shut3_12828 = ({ const Value t8531[] = {(less(f584(6.0, o_12804), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_12810, undefined, t8531, uint32_t(1)); }); Value hung3_12829 = Value(array());
if (less(m3_12803, Value(0.9), 1)) {
{ double f3_12845 = 0.0;
for (; less(Value(f3_12845), fl_12812, 2); (f3_12845 = (f3_12845 + 1.0))) {
{
double b_12846 = (truthy(f3_12845) ? ((H1_12817 + ((f3_12845 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_12845) && (H1_12817 < 2.0))) {
continue;
}
{ double e_12847 = 0.0;
for (; (e_12847 < nw_12826); (e_12847 = (e_12847 + 1.0))) {
{
double a2_12848 = (((num(w_12811) * (e_12847 + 0.5)) / nw_12826) - 0.45); Value on14_12849 = ({ const Value t8534 = L5_12808; ({ const Value t8535[] = {({ const Value t8536[] = {get(o_12804, NM(492), SITE(5327)), Value((20.0 + f3_12845)), Value(e_12847)}; call(G.hash_268, undefined, t8536, uint32_t(3)); }), ({ const Value t8537[] = {get(o_12804, NM(492), SITE(5328)), Value((30.0 + f3_12845)), Value(e_12847)}; call(G.hash_268, undefined, t8537, uint32_t(3)); })}; invoke(t8534, NM(154), SITE(5329), t8535, uint32_t(2)); }); });
if ((((f3_12845 == ((H1_12817 < 2.0) ? 1.0 : 0.0)) && (e_12847 == double(i32(nw_12826) >> (u32(1.0) & 31)))) && all6_12814)) {
{
double b1_12850 = ((H1_12817 < 2.0) ? H1_12817 : 0.0);
if (truthy(b1_12850)) {
{
(void)({ const Value t8539 = ({ const Value t8538[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_12810, undefined, t8538, uint32_t(1)); }); set(c2_12805, NM(27), t8539, SITE(5330)); t8539; });
(void)({ const Value t8540 = c2_12805; ({ const Value t8541[] = {f585(Value((a2_12848 - 0.3)), x_12801, m3_12803), Value(f586(Value(0.35), y_12802, m3_12803)), Value((1.55 * num(m3_12803))), Value((0.35 * num(m3_12803)))}; invoke(t8540, NM(46), SITE(5331), t8541, uint32_t(4)); }); });
(void)({ const Value t8542 = c2_12805; ({ const Value t8543[] = {f585(Value((a2_12848 - 0.1)), x_12801, m3_12803), Value(f586(Value(b1_12850), y_12802, m3_12803)), Value((1.15 * num(m3_12803))), Value(((b1_12850 - 0.3) * num(m3_12803)))}; invoke(t8542, NM(46), SITE(5332), t8543, uint32_t(4)); }); });
}
}
(void)({ const Value t8545 = ({ const Value t8544[] = {((H1_12817 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_12810, undefined, t8544, uint32_t(1)); }); set(c2_12805, NM(27), t8545, SITE(5333)); t8545; });
(void)({ const Value t8546 = c2_12805; ({ const Value t8547[] = {f585(Value(a2_12848), x_12801, m3_12803), Value(f586(Value((b1_12850 + 2.0)), y_12802, m3_12803)), Value((0.95 * num(m3_12803))), Value((2.0 * num(m3_12803)))}; invoke(t8546, NM(46), SITE(5334), t8547, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t8550 = ({ const Value t8548[] = {({ const Value t8549[] = {pane10_12827, G.WARM7_1340, Value((0.92 * num(on14_12849)))}; call(mixc18_12807, undefined, t8549, uint32_t(3)); })}; call(css12_12806, undefined, t8548, uint32_t(1)); }); set(c2_12805, NM(27), t8550, SITE(5335)); t8550; });
(void)({ const Value t8551 = c2_12805; ({ const Value t8552[] = {f585(Value(a2_12848), x_12801, m3_12803), Value(f586(Value((b_12846 + 1.05)), y_12802, m3_12803)), Value(Jmax(1.0, (0.9 * num(m3_12803)))), Value(Jmax(1.1, (1.05 * num(m3_12803))))}; invoke(t8551, NM(46), SITE(5336), t8552, uint32_t(4)); }); });
if (all6_12814) {
(void)({ const Value t8553 = hung3_12829; ({ const Value t8554[] = {f585(Value(a2_12848), x_12801, m3_12803), Value(f586(Value((b_12846 + 1.05)), y_12802, m3_12803))}; invoke(t8553, NM(2), SITE(5337), t8554, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_12829, SITE(5338)))) {
{
(void)({ const Value t8555 = c2_12805; invoke(t8555, NM(119), SITE(5339), nullptr, uint32_t(0)); });
{ double e_12851 = 0.0;
for (; ({ double t8557 = e_12851; less(Value(t8557), lengthOf(hung3_12829, SITE(5340)), 0); }); (void)(e_12851 = (e_12851 + 2.0))) {
{
(void)({ const Value t8558 = c2_12805; ({ const Value t8559[] = {Value(({ Value t8560 = element(hung3_12829, e_12851); (num(t8560) - (0.42 * num(m3_12803))); })), element(hung3_12829, (e_12851 + 1.0)), Value((0.36 * num(m3_12803))), Value((1.05 * num(m3_12803)))}; invoke(t8558, NM(120), SITE(5341), t8559, uint32_t(4)); }); });
(void)({ const Value t8561 = c2_12805; ({ const Value t8562[] = {({ Value t8563 = element(hung3_12829, e_12851); add(t8563, Value((0.96 * num(m3_12803)))); }), element(hung3_12829, (e_12851 + 1.0)), Value((0.36 * num(m3_12803))), Value((1.05 * num(m3_12803)))}; invoke(t8561, NM(120), SITE(5342), t8562, uint32_t(4)); }); });
}
} }
(void)({ const Value t8564 = shut3_12828; set(c2_12805, NM(27), t8564, SITE(5343)); t8564; });
(void)({ const Value t8565 = c2_12805; invoke(t8565, NM(204), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8566 = c2_12805; invoke(t8566, NM(119), SITE(5345), nullptr, uint32_t(0)); });
{ double e_12852 = 0.0;
for (; ({ double t8568 = e_12852; less(Value(t8568), lengthOf(hung3_12829, SITE(5346)), 0); }); (void)(e_12852 = (e_12852 + 2.0))) {
(void)({ const Value t8569 = c2_12805; ({ const Value t8570[] = {element(hung3_12829, e_12852), element(hung3_12829, (e_12852 + 1.0)), Value((0.9 * num(m3_12803))), Value((1.05 * num(m3_12803)))}; invoke(t8569, NM(120), SITE(5347), t8570, uint32_t(4)); }); });
} }
(void)({ const double t8571 = 0.7; set(c2_12805, NM(290), Value(t8571), SITE(5348)); t8571; });
(void)({ const Value t8572 = c2_12805; invoke(t8572, NM(291), SITE(5349), nullptr, uint32_t(0)); });
}
}
if ((all6_12814 || less(m3_12803, Value(1.6), 1))) {
{
{ double f3_12853 = ((H1_12817 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_12853), fl_12812, 2); (f3_12853 = (f3_12853 + 1.0))) {
if (({ Value t8575 = ({ const Value t8574[] = {get(o_12804, NM(492), SITE(5350)), Value(40.0), Value(f3_12853)}; call(G.hash_268, undefined, t8574, uint32_t(3)); }); less(t8575, Value((truthy(front7_12813) ? 0.9 : 0.5)), 0); })) {
{
double b_12854 = ((H1_12817 + ((f3_12853 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t8577 = ({ const Value t8576[] = {listed({Value((num(element(wood5_12815, 0.0)) * 0.8)), Value((num(element(wood5_12815, 1.0)) * 0.78)), Value((num(element(wood5_12815, 2.0)) * 0.76))})}; call(mat5_12810, undefined, t8576, uint32_t(1)); }); set(c2_12805, NM(27), t8577, SITE(5351)); t8577; });
(void)({ const Value t8578 = c2_12805; ({ const Value t8579[] = {f585(Value((-0.35)), x_12801, m3_12803), Value(f586(Value((b_12854 + 0.82)), y_12802, m3_12803)), Value((num(add(w_12811, Value(0.7))) * num(m3_12803))), Value((0.82 * num(m3_12803)))}; invoke(t8578, NM(46), SITE(5352), t8579, uint32_t(4)); }); });
if (all6_12814) {
{
(void)({ const double t8580 = 0.8; set(c2_12805, NM(290), Value(t8580), SITE(5353)); t8580; });
(void)({ const Value t8581 = c2_12805; ({ const Value t8582[] = {f585(Value((-0.35)), x_12801, m3_12803), Value(f586(Value((b_12854 + 0.82)), y_12802, m3_12803)), Value((num(add(w_12811, Value(0.7))) * num(m3_12803))), Value((0.82 * num(m3_12803)))}; invoke(t8581, NM(637), SITE(5354), t8582, uint32_t(4)); }); });
}
}
if ((less(white2_12823, Value(0.3), 0) && less(get(L5_12808, NM(576), SITE(5355)), Value(0.1), 1))) {
{
double s2_12855 = 0.34;
(void)({ const Value t8585 = ({ const Value t8583[] = {({ Value t8584 = G.FLOWER_1344; element(t8584, double(i32((num(f584(7.0, o_12804)) * 3.0)) | i32(0.0))); })}; call(mat5_12810, undefined, t8583, uint32_t(1)); }); set(c2_12805, NM(27), t8585, SITE(5356)); t8585; });
(void)({ const Value t8586 = c2_12805; invoke(t8586, NM(119), SITE(5357), nullptr, uint32_t(0)); });
{ double a2_12856 = (-0.2);
for (; ({ double t8588 = a2_12856; less(Value(t8588), add(w_12811, Value(0.2)), 0); }); (void)(a2_12856 = (a2_12856 + s2_12855))) {
if (less(({ const Value t8589[] = {get(o_12804, NM(492), SITE(5358)), Value(double(i32((a2_12856 * 10.0)) | i32(0.0))), Value(f3_12853)}; call(G.hash_268, undefined, t8589, uint32_t(3)); }), Value(0.8), 0)) {
{
double R6_12857 = Jmax(0.6, (0.16 * num(m3_12803)));
(void)({ const Value t8590 = c2_12805; ({ const Value t8591[] = {add(f585(Value(a2_12856), x_12801, m3_12803), Value(R6_12857)), Value(f586(Value((b_12854 + 0.92)), y_12802, m3_12803))}; invoke(t8590, NM(326), SITE(5359), t8591, uint32_t(2)); }); });
(void)({ const Value t8592 = c2_12805; ({ const Value t8593[] = {f585(Value(a2_12856), x_12801, m3_12803), Value(f586(Value(((b_12854 + 0.92) + (0.1 * num(({ const Value t8594[] = {Value(double(i32((a2_12856 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t8594, uint32_t(2)); }))))), y_12802, m3_12803)), Value(R6_12857), Value(0.0), Value(G.TAU12_1338)}; invoke(t8592, NM(275), SITE(5360), t8593, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t8595 = c2_12805; invoke(t8595, NM(204), SITE(5361), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t8596 = (less(m3_12803, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12805, NM(290), Value(t8596), SITE(5362)); t8596; });
Value roof6_12830 = ({ const Value t8598 = ({ const Value t8597 = get(mat5_12810, NM(575), SITE(5363)); truthy(t8597) ? t8597 : mat5_12810; }); ({ const Value t8599[] = {({ Value t8600 = G.ROOFS_1343; element(t8600, double(i32((num(f584(8.0, o_12804)) * 4.0)) | i32(0.0))); })}; call(t8598, undefined, t8599, uint32_t(1)); }); }); double th2_12831 = 0.34; double k_12832 = (rise_12820 / (num(w_12811) / 2.0));
if (truthy(front7_12813)) {
{
(void)f587(listed({listed({Value((-ov5_12819)), Value((H7_12818 - (ov5_12819 * k_12832)))}), listed({Value((num(w_12811) / 2.0)), Value((H7_12818 + rise_12820))}), listed({add(w_12811, Value(ov5_12819)), Value((H7_12818 - (ov5_12819 * k_12832)))}), listed({add(w_12811, Value(ov5_12819)), Value(((H7_12818 - (ov5_12819 * k_12832)) + th2_12831))}), listed({Value((num(w_12811) / 2.0)), Value(((H7_12818 + rise_12820) + (th2_12831 * 1.2)))}), listed({Value((-ov5_12819)), Value(((H7_12818 - (ov5_12819 * k_12832)) + th2_12831))})}), roof6_12830, undefined, c2_12805, x_12801, m3_12803, y_12802);
if (less(white2_12823, Value(0.25), 1)) {
{
double s2_12858 = (0.62 * num(white2_12823));
(void)({ Value t8604 = listed({listed({Value(((-ov5_12819) - 0.1)), Value(((H7_12818 - (ov5_12819 * k_12832)) + th2_12831))}), listed({Value((num(w_12811) / 2.0)), Value(((H7_12818 + rise_12820) + (th2_12831 * 1.2)))}), listed({add(add(w_12811, Value(ov5_12819)), Value(0.1)), Value(((H7_12818 - (ov5_12819 * k_12832)) + th2_12831))}), listed({add(add(w_12811, Value(ov5_12819)), Value(0.05)), Value((((H7_12818 - (ov5_12819 * k_12832)) + th2_12831) + (s2_12858 * 0.8)))}), listed({Value(((num(w_12811) / 2.0) + 0.5)), Value((((H7_12818 + rise_12820) + th2_12831) + s2_12858))}), listed({Value(((num(w_12811) / 2.0) - 0.5)), Value((((H7_12818 + rise_12820) + th2_12831) + s2_12858))}), listed({Value(((-ov5_12819) - 0.05)), Value((((H7_12818 - (ov5_12819 * k_12832)) + th2_12831) + (s2_12858 * 0.8)))})}); Value t8605 = ({ const Value t8601[] = {({ const Value t8602[] = {get(L5_12808, NM(104), SITE(5364)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8603 = (0.16 + (0.16 * num(get(L5_12808, NM(606), SITE(5365))))); (t8603 + (0.7 * num(get(L5_12808, NM(576), SITE(5366))))); }))}; call(mixc18_12807, undefined, t8602, uint32_t(3)); })}; call(css12_12806, undefined, t8601, uint32_t(1)); }); f587(t8604, t8605, Value(less(m3_12803, Value(2.0), 1)), c2_12805, x_12801, m3_12803, y_12802); });
}
}
}
} else {
{
(void)f587(listed({listed({Value((-ov5_12819)), Value((H7_12818 - 0.25))}), listed({Value(((-ov5_12819) + 0.5)), Value((H7_12818 + rise_12820))}), listed({Value((num(add(w_12811, Value(ov5_12819))) - 0.5)), Value((H7_12818 + rise_12820))}), listed({add(w_12811, Value(ov5_12819)), Value((H7_12818 - 0.25))})}), roof6_12830, undefined, c2_12805, x_12801, m3_12803, y_12802);
if ((all6_12814 && less(white2_12823, Value(0.4), 0))) {
{
(void)({ const Value t8606 = c2_12805; invoke(t8606, NM(119), SITE(5367), nullptr, uint32_t(0)); });
{ double e_12859 = 1.0;
for (; (e_12859 < 5.0); (e_12859 = (e_12859 + 1.0))) {
{
double b_12860 = ((H7_12818 - 0.25) + (((rise_12820 + 0.25) * e_12859) / 5.0));
(void)({ const Value t8608 = c2_12805; ({ const Value t8609[] = {f585(Value(((-ov5_12819) + ((0.5 * e_12859) / 5.0))), x_12801, m3_12803), Value(f586(Value(b_12860), y_12802, m3_12803))}; invoke(t8608, NM(326), SITE(5368), t8609, uint32_t(2)); }); });
(void)({ const Value t8610 = c2_12805; ({ const Value t8611[] = {f585(Value(({ Value t8612 = add(w_12811, Value(ov5_12819)); (num(t8612) - ((0.5 * e_12859) / 5.0)); })), x_12801, m3_12803), Value(f586(Value(b_12860), y_12802, m3_12803))}; invoke(t8610, NM(276), SITE(5369), t8611, uint32_t(2)); }); });
}
} }
(void)({ const Value t8613 = c2_12805; const Value t8615 = get(t8613, NM(30), SITE(5370)); const double t8616 = (num(t8615) * 0.4); set(t8613, NM(30), Value(t8616), SITE(5371)); t8616; });
(void)({ const double t8617 = 0.6; set(c2_12805, NM(290), Value(t8617), SITE(5372)); t8617; });
(void)({ const Value t8618 = c2_12805; invoke(t8618, NM(291), SITE(5373), nullptr, uint32_t(0)); });
(void)({ const Value t8619 = c2_12805; const Value t8621 = get(t8619, NM(30), SITE(5374)); const double t8622 = (num(t8621) / 0.4); set(t8619, NM(30), Value(t8622), SITE(5375)); t8622; });
(void)({ const double t8623 = 1.0; set(c2_12805, NM(290), Value(t8623), SITE(5376)); t8623; });
}
}
if (less(white2_12823, Value(0.25), 1)) {
(void)({ Value t8627 = listed({listed({Value((-ov5_12819)), Value((H7_12818 - 0.1))}), listed({Value(((-ov5_12819) + 0.45)), Value((H7_12818 + rise_12820))}), listed({Value(((-ov5_12819) + 0.8)), Value(((H7_12818 + rise_12820) + (0.5 * num(white2_12823))))}), listed({Value((num(add(w_12811, Value(ov5_12819))) - 0.8)), Value(((H7_12818 + rise_12820) + (0.5 * num(white2_12823))))}), listed({Value((num(add(w_12811, Value(ov5_12819))) - 0.45)), Value((H7_12818 + rise_12820))}), listed({add(w_12811, Value(ov5_12819)), Value((H7_12818 - 0.1))}), listed({Value((num(w_12811) * 0.72)), Value((H7_12818 + 0.25))}), listed({Value((num(w_12811) * 0.4)), Value((H7_12818 - 0.05))})}); Value t8628 = ({ const Value t8624[] = {({ const Value t8625[] = {get(L5_12808, NM(104), SITE(5377)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8626 = (0.16 + (0.16 * num(get(L5_12808, NM(606), SITE(5378))))); (t8626 + (0.7 * num(get(L5_12808, NM(576), SITE(5379))))); }))}; call(mixc18_12807, undefined, t8625, uint32_t(3)); })}; call(css12_12806, undefined, t8624, uint32_t(1)); }); f587(t8627, t8628, Value(less(m3_12803, Value(2.0), 1)), c2_12805, x_12801, m3_12803, y_12802); });
}
}
}
double cx_12833 = (num(w_12811) * (0.62 + (0.2 * num(f584(9.0, o_12804))))); double cb_12834 = (truthy(front7_12813) ? (H7_12818 + (rise_12820 * (1.0 - ({ double t8629 = std::fabs((cx_12833 - (num(w_12811) / 2.0))); (t8629 / (num(w_12811) / 2.0)); })))) : (H7_12818 + (rise_12820 * 0.7)));
if (less(m3_12803, Value(1.2), 1)) {
{
(void)({ const Value t8631 = ({ const Value t8630[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_12810, undefined, t8630, uint32_t(1)); }); set(c2_12805, NM(27), t8631, SITE(5380)); t8631; });
(void)({ const Value t8632 = c2_12805; invoke(t8632, NM(119), SITE(5381), nullptr, uint32_t(0)); });
(void)({ const Value t8633 = c2_12805; ({ const Value t8634[] = {f585(Value(cx_12833), x_12801, m3_12803), Value(f586(Value((cb_12834 + 1.5)), y_12802, m3_12803)), Value((0.7 * num(m3_12803))), Value((1.6 * num(m3_12803)))}; invoke(t8633, NM(120), SITE(5382), t8634, uint32_t(4)); }); });
(void)({ const Value t8635 = c2_12805; invoke(t8635, NM(204), SITE(5383), nullptr, uint32_t(0)); });
(void)({ const Value t8636 = c2_12805; invoke(t8636, NM(291), SITE(5384), nullptr, uint32_t(0)); });
}
}
if ((less(m3_12803, Value(1.0), 1) && ({ Value t8639 = f584(10.0, o_12804); less(t8639, Value((0.6 * ({ Value t8638 = ({ const Value t8637[] = {get(get(K2_12800, NM(501), SITE(5385)), NM(490), SITE(5386)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t8637, uint32_t(3)); }); Jmax(num(t8638), num(get(L5_12808, NM(65), SITE(5387)))); }))), 0); }))) {
(void)({ const Value t8640[] = {K2_12800, f585(Value((cx_12833 + 0.35)), x_12801, m3_12803), Value(f586(Value((cb_12834 + 1.6)), y_12802, m3_12803)), m3_12803, f584(11.0, o_12804)}; call(G.smoke_1349, undefined, t8640, uint32_t(5)); });
}
return undefined;
}
// bend4 48459
Value f657(double rad3_13406, Value angle_13407, double way4_13408, Value F6_13377, Box* side8_13383, Value d_13372, Box* x_13381, double stop2_13380, Box* over25_13384, Value arcs_13378, Box* psi_13382, Value L5_13373, Value turn8_13374, Value calm2_13379) { Globals& G = *now_; 
double e_13409 = f656(MISSING, x_13381, L5_13373, psi_13382, turn8_13374); double late3_13410 = f656(700.0, x_13381, L5_13373, psi_13382, turn8_13374);
(void)(side8_13383->v = (truthy(way4_13408) ? Value((way4_13408 * num(side8_13383->v))) : (truthy(({ const Value t9870 = d_13372; ({ const Value t9871[] = {Value(0.72)}; invoke(t9870, NM(668), SITE(6137), t9871, uint32_t(1)); }); })) ? Value((-num(side8_13383->v))) : side8_13383->v)));
if (({ double t9873 = f658(F6_13377, side8_13383, e_13409, late3_13410); (t9873 < Jmax(0.3, ((1.12 * num(({ const Value t9872[] = {Value(rad3_13406)}; call(G.rampOf_1463, undefined, t9872, uint32_t(1)); }))) / rad3_13406))); })) {
(void)(side8_13383->v = Value((-num(side8_13383->v))));
} else {
if ((std::fabs(e_13409) > (0.6 * num(get(F6_13377, NM(673), SITE(6138)))))) {
(void)(side8_13383->v = Value((-Jsign(e_13409))));
}
}
(void)(angle_13407 = Value(({ Value t9874 = angle_13407; Jmin(num(t9874), f658(F6_13377, side8_13383, e_13409, late3_13410)); })));
Value r4_13412 = Value(rad3_13406); double len4_13413 = 0.0; Value ramp2_13414 = Value(0.0);
{ double i_13415 = 0.0;
for (; (i_13415 < 4.0); (i_13415 = (i_13415 + 1.0))) {
{
(void)(ramp2_13414 = ({ const Value t9876[] = {r4_13412}; call(G.rampOf_1463, undefined, t9876, uint32_t(1)); }));
(void)(len4_13413 = ({ Value t9880 = ({ double t9879 = ({ double t9878 = ({ Value t9877 = angle_13407; Jmin(num(t9877), (620.0 / num(r4_13412))); }); (t9878 * num(r4_13412)); }); add(Value(t9879), ramp2_13414); }); Jmax(num(t9880), (2.1 * num(ramp2_13414))); }));
Value m3_13416 = ({ Value t9882 = x_13381->v; f654(t9882, ({ Value t9881 = x_13381->v; add(t9881, Value(len4_13413)); }), calm2_13379); });
if (less(r4_13412, m3_13416, 3)) {
break;
}
(void)(r4_13412 = m3_13416);
}
} }
if (less(({ Value t9883 = x_13381->v; add(t9883, Value(len4_13413)); }), Value(stop2_13380), 1)) {
{
(void)(over25_13384->v = Value(true));
return undefined;
}
}
(void)({ const Value t9884 = arcs_13378; ({ const Value t9885[] = {made(SHAPE(100), {x_13381->v, Value(len4_13413), ramp2_13414, Value(({ Value t9886 = side8_13383->v; (num(t9886) / num(r4_13412)); })), psi_13382->v, r4_13412})}; invoke(t9884, NM(2), SITE(6139), t9885, uint32_t(1)); }); });
(void)(psi_13382->v = ({ Value t9890 = psi_13382->v; add(t9890, Value(({ double t9889 = ({ Value t9887 = side8_13383->v; (num(t9887) / num(r4_13412)); }); (t9889 * ({ double t9888 = len4_13413; (t9888 - num(ramp2_13414)); })); }))); }));
(void)(x_13381->v = ({ Value t9891 = x_13381->v; add(t9891, Value(len4_13413)); }));
return undefined;
}
// t 55595
Value f909(Value q2_14916, Value mixc18_14882, Value L5_14883, Value air_14891) { 
return ({ const Value t12907[] = {({ const Value t12908 = L5_14883; ({ const Value t12909[] = {q2_14916}; invoke(t12908, NM(193), SITE(8465), t12909, uint32_t(1)); }); }), get(L5_14883, NM(57), SITE(8466)), air_14891}; call(mixc18_14882, undefined, t12907, uint32_t(3)); });
}
// flute 57585
Value w1035(const Call& c) { (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value tint4_15329 = c.fn->held_()[1]; const Value line10_15330 = c.fn->held_()[2]; const Value c2_15326 = c.fn->held_()[3]; const Value w_15327 = c.fn->held_()[4];   
return ({ Value t14188 = listed({listed({add(element(S44_15334, 0.0), Value(0.13)), add(element(S44_15334, 1.0), Value(0.17))}), listed({add(element(S44_15334, 0.0), Value(0.55)), add(element(S44_15334, 1.0), Value(0.02))})}); f964(t14188, 0.025, ({ const Value t14187[] = {TX(874)}; call(tint4_15329, undefined, t14187, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
}
// part3 60075
Value f1134(Value key7_16138, Value box11_16139, Value f3_16140, Box* c2_16091, Value base11_16099, Value fine2_16101, Value near15_16100, Value close3_16102, Value al_16103, Box* A3_16115, Value K2_16096) { Globals& G = *now_; 
return ({ const Value t17276[] = {c2_16091->v, add(add(add(add(add(key7_16138, TX(1051)), base11_16099), fine2_16101), near15_16100), close3_16102), box11_16139, Value(function(w1135, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16091), 0), al_16103, Value(reinterpret_cast<uint64_t>(A3_16115), 0), K2_16096, f3_16140}, 2))}; call(G.still5_1884, undefined, t17276, uint32_t(4)); });
}
// drawRoom 61637
Value w1176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_16502 = c[0]; Value B14_16503 = c[1]; Value T6_16504 = c[2]; Value R6_16505 = c[3]; const Value t18222 = c[4]; needObject(t18222); Value t18223 = get(t18222, NM(492), SITE(11568)); if (t18223.undef()) t18223 = Value(1.0); Value seed2_16506 = t18223; Value t18224 = get(t18222, NM(1015), SITE(11569)); if (t18224.undef()) t18224 = null; Value live3_16507 = t18224; Value t18225 = get(t18222, NM(200), SITE(11570)); if (t18225.undef()) t18225 = Value(array()); Value people9_16508 = t18225; Value box11_16509 = get(t18222, NM(476), SITE(11571)); 
const Value t18226 = K2_16502; needObject(t18226); Value c2_16510 = get(t18226, NM(186), SITE(11572)); Value css12_16511 = get(t18226, NM(555), SITE(11573)); Value mixc18_16512 = get(t18226, NM(556), SITE(11574)); Value L5_16513 = get(t18226, NM(207), SITE(11575)); Value p_16514 = f1169(R6_16505, seed2_16506); Value land2_16515 = get(get(get(K2_16502, NM(500), SITE(11576)), NM(104), SITE(11577)), NM(80), SITE(11578)); Value n3_16516 = ({ const Value t18227[] = {get(L5_16513, NM(65), SITE(11579)), ({ const Value t18228 = get(R6_16505, NM(66), SITE(11580)); truthy(t18228) ? t18228 : Value(0.0); })}; call(G.max7_2048, undefined, t18227, uint32_t(2)); }); Value q2_16517 = ({ const Value t18229[] = {get(B14_16503, NM(302), SITE(11581)), Value(9.0), Value(13.5)}; call(G.ease4_2055, undefined, t18229, uint32_t(3)); }); Value W9_16518 = get(R6_16505, NM(154), SITE(11582)); const Value t18230 = listOf(get(R6_16505, NM(1073), SITE(11583))); Value dx_16519 = element(t18230, 0.0); Value dw_16520 = element(t18230, 1.0); Value dh_16521 = element(t18230, 2.0); Value t18231 = element(t18230, 3.0); if (t18231.undef()) t18231 = TX(1092); Value kind3_16522 = t18231; Value G22_16523 = ({ const Value t18232 = element(G.GOODS_2059, land2_16515); truthy(t18232) ? t18232 : get(G.GOODS_2059, NM(799), SITE(11584)); }); Value r4_16524 = Value(function(w1177, "r4", 0, {seed2_16506}, 2)); Value al_16525 = get(c2_16510, NM(30), SITE(11585));
Value I2_16526 = Value(function(w1178, "I2", 1, {T6_16504, n3_16516}, 2)); Value wall6_16528 = ({ const Value t18233 = get(R6_16505, NM(621), SITE(11586)); truthy(t18233) ? t18233 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood5_16529 = ({ const Value t18234 = get(R6_16505, NM(53), SITE(11587)); truthy(t18234) ? t18234 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_16516, Value(0.03), 1)) {
{
Value S44_16538 = ({ const Value t18235[] = {Value(22.6)}; call(box11_16509, undefined, t18235, uint32_t(1)); });
for (Walk t18236(({ Arr* t18238 = array(2); spread(t18238, W9_16518); t18238->push(listed({dx_16519, Value(0.0), dw_16520})); Value{t18238}; })); t18236.next();) { const Value t18237 = listOf(t18236.now()); Value x_16539 = element(t18237, 0.0); Value w_16540 = element(t18237, 2.0);
{
Value g_16541 = ({ const Value t18239 = c2_16510; ({ const Value t18240[] = {Value(0.0), ({ const Value t18241 = B14_16503; ({ const Value t18242[] = {Value(0.0), x_16539}; invoke(t18241, NM(560), SITE(11588), t18242, uint32_t(2)); }); }), Value(0.0), ({ const Value t18243 = S44_16538; ({ const Value t18244[] = {Value(0.0), x_16539}; invoke(t18243, NM(560), SITE(11589), t18244, uint32_t(2)); }); })}; invoke(t18239, NM(301), SITE(11590), t18240, uint32_t(4)); }); });
(void)({ const Value t18245 = g_16541; ({ const Value t18246[] = {Value(0.0), glue({TX(1093), Value((0.42 * num(n3_16516))), TX(22)})}; invoke(t18245, NM(45), SITE(11591), t18246, uint32_t(2)); }); });
(void)({ const Value t18247 = g_16541; ({ const Value t18248[] = {Value(1.0), TX(1094)}; invoke(t18247, NM(45), SITE(11592), t18248, uint32_t(2)); }); });
(void)({ const Value t18249 = g_16541; set(c2_16510, NM(27), t18249, SITE(11593)); t18249; });
(void)({ const Value t18250 = c2_16510; invoke(t18250, NM(119), SITE(11594), nullptr, uint32_t(0)); });
(void)({ const Value t18251 = c2_16510; ({ const Value t18252[] = {({ const Value t18253 = B14_16503; ({ const Value t18254[] = {x_16539}; invoke(t18253, NM(477), SITE(11595), t18254, uint32_t(1)); }); }), ({ const Value t18255 = B14_16503; ({ const Value t18256[] = {Value(0.0), x_16539}; invoke(t18255, NM(560), SITE(11596), t18256, uint32_t(2)); }); })}; invoke(t18251, NM(326), SITE(11597), t18252, uint32_t(2)); }); });
(void)({ const Value t18257 = c2_16510; ({ const Value t18258[] = {({ const Value t18259 = B14_16503; ({ const Value t18260[] = {add(x_16539, w_16540)}; invoke(t18259, NM(477), SITE(11598), t18260, uint32_t(1)); }); }), ({ const Value t18261 = B14_16503; ({ const Value t18262[] = {Value(0.0), add(x_16539, w_16540)}; invoke(t18261, NM(560), SITE(11599), t18262, uint32_t(2)); }); })}; invoke(t18257, NM(276), SITE(11600), t18258, uint32_t(2)); }); });
(void)({ const Value t18263 = c2_16510; ({ const Value t18264[] = {({ const Value t18265 = S44_16538; ({ const Value t18266[] = {add(add(x_16539, w_16540), Value(0.5))}; invoke(t18265, NM(477), SITE(11601), t18266, uint32_t(1)); }); }), ({ const Value t18267 = S44_16538; ({ const Value t18268[] = {Value(0.0), add(x_16539, w_16540)}; invoke(t18267, NM(560), SITE(11602), t18268, uint32_t(2)); }); })}; invoke(t18263, NM(276), SITE(11603), t18264, uint32_t(2)); }); });
(void)({ const Value t18269 = c2_16510; ({ const Value t18270[] = {({ const Value t18271 = S44_16538; ({ const Value t18272[] = {Value((num(x_16539) - 0.5))}; invoke(t18271, NM(477), SITE(11604), t18272, uint32_t(1)); }); }), ({ const Value t18273 = S44_16538; ({ const Value t18274[] = {Value(0.0), x_16539}; invoke(t18273, NM(560), SITE(11605), t18274, uint32_t(2)); }); })}; invoke(t18269, NM(276), SITE(11606), t18270, uint32_t(2)); }); });
(void)({ const Value t18275 = c2_16510; invoke(t18275, NM(204), SITE(11607), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t18276(({ Arr* t18278 = array(2); spread(t18278, W9_16518); t18278->push(listed({dx_16519, Value(0.0), dw_16520, dh_16521})); Value{t18278}; })); t18276.next();) { const Value t18277 = listOf(t18276.now()); Value x_16542 = element(t18277, 0.0); Value y_16543 = element(t18277, 1.0); Value w_16544 = element(t18277, 2.0); Value h4_16545 = element(t18277, 3.0);
{
(void)({ const Value t18279 = B14_16503; ({ const Value t18280[] = {x_16542, y_16543, w_16544, h4_16545, ({ const Value t18281 = T6_16504; ({ const Value t18282[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t18281, NM(876), SITE(11608), t18282, uint32_t(1)); }); }), Value(false)}; invoke(t18279, NM(120), SITE(11609), t18280, uint32_t(6)); }); });
(void)({ const Value t18283 = B14_16503; ({ const Value t18284[] = {x_16542, y_16543, w_16544, h4_16545, ({ const Value t18285 = T6_16504; ({ const Value t18286[] = {Value(0.95)}; invoke(t18285, NM(524), SITE(11610), t18286, uint32_t(1)); }); }), Value(false)}; invoke(t18283, NM(120), SITE(11611), t18284, uint32_t(6)); }); });
}
}
if (less(q2_16517, Value(0.01), 1)) {
{
(void)({ const Value t18287 = c2_16510; invoke(t18287, NM(35), SITE(11612), nullptr, uint32_t(0)); });
(void)({ const Value t18288 = c2_16510; invoke(t18288, NM(119), SITE(11613), nullptr, uint32_t(0)); });
for (Walk t18289(({ Arr* t18291 = array(2); spread(t18291, W9_16518); t18291->push(listed({dx_16519, Value(0.0), dw_16520, dh_16521})); Value{t18291}; })); t18289.next();) { const Value t18290 = listOf(t18289.now()); Value x_16562 = element(t18290, 0.0); Value y_16563 = element(t18290, 1.0); Value w_16564 = element(t18290, 2.0); Value h4_16565 = element(t18290, 3.0);
(void)({ const Value t18292 = c2_16510; ({ const Value t18293[] = {({ const Value t18294 = B14_16503; ({ const Value t18295[] = {x_16562}; invoke(t18294, NM(477), SITE(11614), t18295, uint32_t(1)); }); }), ({ const Value t18296 = B14_16503; ({ const Value t18297[] = {add(y_16563, h4_16565), x_16562}; invoke(t18296, NM(560), SITE(11615), t18297, uint32_t(2)); }); }), Value((num(w_16564) * num(get(B14_16503, NM(302), SITE(11616))))), Value((num(h4_16565) * num(get(B14_16503, NM(302), SITE(11617)))))}; invoke(t18292, NM(120), SITE(11618), t18293, uint32_t(4)); }); });
}
(void)({ const Value t18298 = c2_16510; invoke(t18298, NM(121), SITE(11619), nullptr, uint32_t(0)); });
(void)({ const double t18299 = (num(al_16525) * num(q2_16517)); set(c2_16510, NM(30), Value(t18299), SITE(11620)); t18299; });
Value Z7_16546 = ({ const Value t18300[] = {get(G.IN_2056, NM(621), SITE(11621))}; call(box11_16509, undefined, t18300, uint32_t(1)); }); Value S44_16547 = ({ const Value t18301[] = {Value((num(get(G.IN_2056, NM(621), SITE(11622))) - 0.25))}; call(box11_16509, undefined, t18301, uint32_t(1)); }); Value H7_16548 = get(R6_16505, NM(140), SITE(11623)); Value a2_16549 = get(R6_16505, NM(60), SITE(11624)); Value b_16550 = get(R6_16505, NM(129), SITE(11625));
(void)({ Value t18302 = listed({listed({Z7_16546, a2_16549, Value(0.0)}), listed({Z7_16546, b_16550, Value(0.0)}), listed({Z7_16546, b_16550, H7_16548}), listed({Z7_16546, a2_16549, H7_16548})}); f1181(t18302, f1180(wall6_16528, undefined, css12_16511, I2_16526, T6_16504, n3_16516), c2_16510); });
(void)({ Value t18304 = listed({listed({B14_16503, a2_16549, Value(0.0)}), listed({B14_16503, b_16550, Value(0.0)}), listed({Z7_16546, b_16550, Value(0.0)}), listed({Z7_16546, a2_16549, Value(0.0)})}); f1181(t18304, f1180(({ const Value t18303 = get(R6_16505, NM(175), SITE(11626)); truthy(t18303) ? t18303 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_16511, I2_16526, T6_16504, n3_16516), c2_16510); });
(void)({ Value t18307 = listed({listed({B14_16503, a2_16549, H7_16548}), listed({B14_16503, b_16550, H7_16548}), listed({Z7_16546, b_16550, H7_16548}), listed({Z7_16546, a2_16549, H7_16548})}); f1181(t18307, f1180(({ const Value t18305 = wall6_16528; ({ const Value t18306[] = {Value(function(w1183, "", 1, {}, 2))}; invoke(t18305, NM(16), SITE(11627), t18306, uint32_t(1)); }); }), undefined, css12_16511, I2_16526, T6_16504, n3_16516), c2_16510); });
(void)({ Value t18310 = listed({listed({B14_16503, a2_16549, Value(0.0)}), listed({Z7_16546, a2_16549, Value(0.0)}), listed({Z7_16546, a2_16549, H7_16548}), listed({B14_16503, a2_16549, H7_16548})}); f1181(t18310, f1180(({ const Value t18308 = wall6_16528; ({ const Value t18309[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18308, NM(16), SITE(11628), t18309, uint32_t(1)); }); }), undefined, css12_16511, I2_16526, T6_16504, n3_16516), c2_16510); });
(void)({ Value t18313 = listed({listed({B14_16503, b_16550, Value(0.0)}), listed({Z7_16546, b_16550, Value(0.0)}), listed({Z7_16546, b_16550, H7_16548}), listed({B14_16503, b_16550, H7_16548})}); f1181(t18313, f1180(({ const Value t18311 = wall6_16528; ({ const Value t18312[] = {Value(function(w1185, "", 1, {}, 2))}; invoke(t18311, NM(16), SITE(11629), t18312, uint32_t(1)); }); }), undefined, css12_16511, I2_16526, T6_16504, n3_16516), c2_16510); });
if (equal(get(R6_16505, NM(1078), SITE(11630)), TX(1095))) {
(void)({ const Value t18314 = Z7_16546; ({ const Value t18315[] = {({ const Value t18316 = global(NM(122), SITE(11631)); ({ const Value t18317[] = {made(SHAPE(6), {Value(std::floor(((num(b_16550) - num(a2_16549)) / 1.4)))}), Value(function(w1186, "", 2, {a2_16549, H7_16548}, 2))}; invoke(t18316, NM(123), SITE(11632), t18317, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t18314, NM(210), SITE(11633), t18315, uint32_t(3)); }); });
} else {
if (equal(get(R6_16505, NM(1078), SITE(11634)), TX(25))) {
{
{ Value x_16577 = a2_16549; Box* e_16578 = box(Value(0.0));
for (bool t18318 = false;; t18318 = true) { if (t18318) { e_16578 = box(e_16578->v); (void)(x_16577 = add(x_16577, Value(0.8)));
(e_16578->v = Value((num(e_16578->v) + 1.0)));
 } if (!less(x_16577, b_16550, 0)) break;
(void)({ const Value t18319 = Z7_16546; ({ const Value t18320[] = {x_16577, Value(0.0), Value(0.78), H7_16548, f1180(({ const Value t18321 = wall6_16528; ({ const Value t18322[] = {Value(function(w1187, "", 1, {r4_16524, Value(reinterpret_cast<uint64_t>(e_16578), 0)}, 2))}; invoke(t18321, NM(16), SITE(11635), t18322, uint32_t(1)); }); }), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18319, NM(120), SITE(11636), t18320, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R6_16505, NM(1078), SITE(11637)), TX(57))) {
{ double e_16580 = 0.0;
for (; (e_16580 < 3.0); (e_16580 = (e_16580 + 1.0))) {
{
(void)({ const Value t18324 = c2_16510; invoke(t18324, NM(119), SITE(11638), nullptr, uint32_t(0)); });
{ Value x_16581 = add(a2_16549, Value((e_16580 * 0.13))); double i_16582 = 0.0;
for (; less(x_16581, b_16550, 0); (void)(x_16581 = add(x_16581, Value(0.42))), (i_16582 = (i_16582 + 1.0))) {
{
double g_16583 = ({ double t18327 = (0.12 + (0.1 * num(({ const Value t18326[] = {Value(71.0), Value(i_16582), Value(e_16580)}; call(r4_16524, undefined, t18326, uint32_t(3)); })))); (t18327 * num(get(Z7_16546, NM(302), SITE(11639)))); }); double y_16584 = ({ double t18329 = (num(H7_16548) - 0.1); (t18329 - (0.42 * num(({ const Value t18328[] = {Value(72.0), Value(i_16582), Value(e_16580)}; call(r4_16524, undefined, t18328, uint32_t(3)); })))); });
(void)({ const Value t18330 = c2_16510; ({ const Value t18331[] = {add(({ const Value t18332 = Z7_16546; ({ const Value t18333[] = {x_16581}; invoke(t18332, NM(477), SITE(11640), t18333, uint32_t(1)); }); }), Value(g_16583)), ({ const Value t18334 = Z7_16546; ({ const Value t18335[] = {Value(y_16584), x_16581}; invoke(t18334, NM(560), SITE(11641), t18335, uint32_t(2)); }); })}; invoke(t18330, NM(326), SITE(11642), t18331, uint32_t(2)); }); });
(void)({ const Value t18336 = c2_16510; ({ const Value t18337[] = {({ const Value t18338 = Z7_16546; ({ const Value t18339[] = {x_16581}; invoke(t18338, NM(477), SITE(11643), t18339, uint32_t(1)); }); }), ({ const Value t18340 = Z7_16546; ({ const Value t18341[] = {Value(y_16584), x_16581}; invoke(t18340, NM(560), SITE(11644), t18341, uint32_t(2)); }); }), Value(g_16583), Value(0.0), Value(7.0)}; invoke(t18336, NM(275), SITE(11645), t18337, uint32_t(5)); }); });
}
} }
(void)({ const Value t18343 = f1180(({ Value t18342 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t18342, e_16580); }), undefined, css12_16511, I2_16526, T6_16504, n3_16516); set(c2_16510, NM(27), t18343, SITE(11646)); t18343; });
(void)({ const Value t18344 = c2_16510; invoke(t18344, NM(204), SITE(11647), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_16552 = ({ const Value t18345 = G22_16523; ({ const Value t18346[] = {Value(function(w1188, "", 0, {}, 2))}; invoke(t18345, NM(16), SITE(11648), t18346, uint32_t(1)); }); });

for (Walk t18347(get(p_16514, NM(1077), SITE(11649))); t18347.next();) { Value u_16611 = t18347.now();
{
const Value t18348 = u_16611; needObject(t18348); Value x_16612 = get(t18348, NM(7), SITE(11650)); Value w_16613 = get(t18348, NM(4), SITE(11651)); Value k_16614 = get(t18348, NM(152), SITE(11652));
if (equal(k_16614, TX(1091))) {
{
(void)({ const Value t18349 = S44_16547; ({ const Value t18350[] = {Value((num(add(x_16612, Value((num(w_16613) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1180(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18349, NM(120), SITE(11653), t18350, uint32_t(5)); }); });
(void)({ const Value t18351 = S44_16547; ({ const Value t18352[] = {Value((num(add(x_16612, Value((num(w_16613) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1180(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18351, NM(120), SITE(11654), t18352, uint32_t(6)); }); });
(void)({ const Value t18353 = S44_16547; ({ const Value t18354[] = {add(add(x_16612, Value((num(w_16613) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1180(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18353, NM(349), SITE(11655), t18354, uint32_t(4)); }); });
}
} else {
if (equal(k_16614, TX(77))) {
{
(void)({ const Value t18355 = S44_16547; ({ const Value t18356[] = {x_16612, Value(0.0), w_16613, Value(2.15), f1180(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18355, NM(120), SITE(11656), t18356, uint32_t(5)); }); });
(void)({ const Value t18357 = S44_16547; ({ const Value t18358[] = {add(x_16612, Value(0.05)), Value(0.22), Value((num(w_16613) - 0.1)), Value(1.66), ({ const Value t18359[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_16516))))}; call(css12_16511, undefined, t18359, uint32_t(2)); }), Value(false)}; invoke(t18357, NM(120), SITE(11657), t18358, uint32_t(6)); }); });
(void)({ Value t18360 = add(x_16612, Value(0.05)); double t18361 = (num(w_16613) - 0.1); f1193(S44_16547, t18360, 0.24, t18361, 1.62, 5.0, add(get(u_16611, NM(126), SITE(11658)), Value(40.0)), Value(1.0), r4_16524, heap5_16552); });
(void)f1190(1.12, heap5_16552, c2_16510, G22_16523, css12_16511, I2_16526, T6_16504, n3_16516);
(void)({ const Value t18362 = S44_16547; ({ const Value t18363[] = {x_16612, Value(1.9), w_16613, Value(0.25), f1180(get(T6_16504, NM(1079), SITE(11659)), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18362, NM(120), SITE(11660), t18363, uint32_t(6)); }); });
(void)({ const Value t18364 = S44_16547; ({ const Value t18365[] = {listed({listed({listed({add(x_16612, Value((num(w_16613) / 2.0))), Value(0.2)}), listed({add(x_16612, Value((num(w_16613) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_16612, Value((num(w_16613) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_16612, Value((num(w_16613) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_16612, Value((num(w_16613) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_16612, Value((num(w_16613) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t18364, NM(210), SITE(11661), t18365, uint32_t(3)); }); });
(void)({ const Value t18366 = glue({TX(1096), Value((0.1 + (0.1 * num(n3_16516)))), TX(22)}); set(c2_16510, NM(27), t18366, SITE(11662)); t18366; });
(void)({ const Value t18367 = c2_16510; ({ const Value t18368[] = {({ const Value t18369 = S44_16547; ({ const Value t18370[] = {x_16612}; invoke(t18369, NM(477), SITE(11663), t18370, uint32_t(1)); }); }), ({ const Value t18371 = S44_16547; ({ const Value t18372[] = {Value(2.1), x_16612}; invoke(t18371, NM(560), SITE(11664), t18372, uint32_t(2)); }); }), Value((num(w_16613) * num(get(S44_16547, NM(302), SITE(11665))))), Value((2.1 * num(get(S44_16547, NM(302), SITE(11666)))))}; invoke(t18367, NM(46), SITE(11667), t18368, uint32_t(4)); }); });
}
} else {
if (equal(k_16614, TX(1089))) {
{
(void)({ const Value t18373 = S44_16547; ({ const Value t18374[] = {x_16612, Value(0.0), w_16613, Value(0.9), f1180(wood5_16529, undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18373, NM(120), SITE(11668), t18374, uint32_t(5)); }); });
(void)({ const Value t18375 = S44_16547; ({ const Value t18376[] = {add(x_16612, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1180(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18375, NM(120), SITE(11669), t18376, uint32_t(5)); }); });
(void)({ const Value t18377 = S44_16547; ({ const Value t18378[] = {add(x_16612, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t18379[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_16511, undefined, t18379, uint32_t(2)); }), Value(false)}; invoke(t18377, NM(120), SITE(11670), t18378, uint32_t(6)); }); });
(void)({ const Value t18380 = S44_16547; ({ const Value t18381[] = {add(x_16612, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1180(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18380, NM(120), SITE(11671), t18381, uint32_t(6)); }); });
{ double e_16616 = 0.0;
for (; (e_16616 < 4.0); (e_16616 = (e_16616 + 1.0))) {
(void)({ const Value t18383 = S44_16547; ({ const Value t18384[] = {({ Value t18385 = add(x_16612, Value(0.78)); add(t18385, Value((double(i32(e_16616) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_16616) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1180(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18383, NM(120), SITE(11672), t18384, uint32_t(6)); }); });
} }
(void)({ const Value t18386 = S44_16547; ({ const Value t18387[] = {add(x_16612, Value(0.05)), Value(1.6), Value((num(w_16613) - 0.1)), Value(0.4), f1180(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18386, NM(120), SITE(11673), t18387, uint32_t(5)); }); });
Value drink_16615 = ({ const Value t18389 = ({ const Value t18388[] = {get(K2_16502, NM(500), SITE(11674)), get(K2_16502, NM(103), SITE(11675)), TX(1089)}; call(G.wordAt_998, undefined, t18388, uint32_t(3)); }); truthy(t18389) ? t18389 : (equal(land2_16515, TX(49)) ? TX(1097) : (equal(land2_16515, TX(560)) ? TX(1098) : TX(1099))); });
(void)({ const Value t18390 = S44_16547; ({ const Value t18391[] = {drink_16615, add(x_16612, Value((num(w_16613) / 2.0))), Value(1.7), ({ const Value t18392[] = {drink_16615, Value((num(w_16613) - 0.15)), Value(0.26)}; call(G.fitOf_1007, undefined, t18392, uint32_t(3)); }), TX(1100), Value(700.0), TX(11)}; invoke(t18390, NM(39), SITE(11676), t18391, uint32_t(7)); }); });
if (less(get(S44_16547, NM(302), SITE(11677)), Value(12.0), 1)) {
{
(void)({ const Value t18393 = c2_16510; invoke(t18393, NM(35), SITE(11678), nullptr, uint32_t(0)); });
{ double e_16617 = 0.0;
for (; (e_16617 < 3.0); (e_16617 = (e_16617 + 1.0))) {
{
Value t_16618 = ({ Value t18395 = get(K2_16502, NM(502), SITE(11679)); f417(t18395, 0.4, e_16617, Value(3.0), undefined); });
(void)({ const double t18397 = ({ double t18396 = ((num(al_16525) * num(q2_16517)) * 0.3); (t18396 * (1.0 - num(t_16618))); }); set(c2_16510, NM(30), Value(t18397), SITE(11680)); t18397; });
(void)({ const Value t18398 = S44_16547; ({ const Value t18399[] = {({ Value t18402 = add(x_16612, Value(0.33)); add(t18402, Value((0.05 * num(({ const Value t18400[] = {Value(({ double t18401 = (num(t_16618) * 7.0); (t18401 + e_16617); }))}; call(G.sin7_2050, undefined, t18400, uint32_t(1)); }))))); }), Value((1.05 + (num(t_16618) * 0.5))), Value((0.05 + (0.06 * num(t_16618)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t18398, NM(349), SITE(11681), t18399, uint32_t(4)); }); });
}
} }
(void)({ const Value t18403 = c2_16510; invoke(t18403, NM(40), SITE(11682), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_16614, TX(1090))) {
{
(void)({ const Value t18404 = S44_16547; ({ const Value t18405[] = {add(x_16612, Value(0.05)), Value(0.0), Value((num(w_16613) - 0.1)), Value(1.75), f1180(wood5_16529, undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18404, NM(120), SITE(11683), t18405, uint32_t(5)); }); });
{ double e_16619 = 0.0;
for (; (e_16619 < 4.0); (e_16619 = (e_16619 + 1.0))) {
{ double g_16620 = 0.0;
for (; (g_16620 < 4.0); (g_16620 = (g_16620 + 1.0))) {
(void)({ const Value t18408 = S44_16547; ({ const Value t18409[] = {({ Value t18411 = add(x_16612, Value(0.1)); add(t18411, Value((({ double t18410 = g_16620; (t18410 * (num(w_16613) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_16619 * 0.38))), Value((((num(w_16613) - 0.2) / 4.0) - 0.03)), Value(0.3), f1180((less(({ const Value t18413[] = {get(u_16611, NM(126), SITE(11685)), Value(e_16619), Value(g_16620)}; call(r4_16524, undefined, t18413, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G22_16523, double(i32((num(({ const Value t18412[] = {Value(e_16619), Value(g_16620), get(u_16611, NM(126), SITE(11684))}; call(r4_16524, undefined, t18412, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18408, NM(120), SITE(11686), t18409, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_16621 = equal(k_16614, TX(1088)); double y02_16622 = (till2_16621 ? 1.05 : 0.08); double h4_16623 = (till2_16621 ? 1.1 : 1.95);
(void)({ const Value t18414 = S44_16547; ({ const Value t18415[] = {x_16612, Value((till2_16621 ? 0.0 : 0.0)), w_16613, Value((till2_16621 ? 0.95 : 2.06)), f1180(wood5_16529, undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18414, NM(120), SITE(11687), t18415, uint32_t(5)); }); });
if (till2_16621) {
(void)({ const Value t18416 = S44_16547; ({ const Value t18417[] = {x_16612, Value(1.0), w_16613, Value(1.2), f1180(({ const Value t18418 = wood5_16529; ({ const Value t18419[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18418, NM(16), SITE(11688), t18419, uint32_t(1)); }); }), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18416, NM(120), SITE(11689), t18417, uint32_t(6)); }); });
}
(void)({ Value t18420 = add(x_16612, Value(0.03)); double t18421 = (num(w_16613) - 0.06); f1193(S44_16547, t18420, y02_16622, t18421, h4_16623, (till2_16621 ? 4.0 : 5.0), add(get(u_16611, NM(126), SITE(11690)), Value(20.0)), Value(till2_16621), r4_16524, heap5_16552); });
(void)f1190(MISSING, heap5_16552, c2_16510, G22_16523, css12_16511, I2_16526, T6_16504, n3_16516);
(void)({ const Value t18422 = S44_16547; ({ const Value t18423[] = {({ const Value t18426 = ({ const Value t18424 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t18425[] = {Value(0.0), Value((till2_16621 ? 4.0 : 5.0))}; invoke(t18424, NM(74), SITE(11691), t18425, uint32_t(2)); }); }); ({ const Value t18427[] = {Value(function(w1195, "", 1, {x_16612, Value(y02_16622), Value(h4_16623), Value(till2_16621), w_16613}, 2))}; invoke(t18426, NM(16), SITE(11692), t18427, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18422, NM(210), SITE(11693), t18423, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_16556 = ({ const Value t18428[] = {Value((num(H7_16548) - 0.28)), Value(2.5)}; call(G.min7_2047, undefined, t18428, uint32_t(2)); }); Value cx_16557 = ({ Value t18429 = get(p_16514, NM(1074), SITE(11694)); add(t18429, Value((num(get(p_16514, NM(103), SITE(11695))) * 0.4))); }); Value Q6_16558 = listed({({ const Value t18430 = Z7_16546; ({ const Value t18431[] = {cx_16557}; invoke(t18430, NM(477), SITE(11696), t18431, uint32_t(1)); }); }), ({ const Value t18432 = Z7_16546; ({ const Value t18433[] = {high4_16556, cx_16557}; invoke(t18432, NM(560), SITE(11697), t18433, uint32_t(2)); }); })}); double hr_16559 = Jmod(num(get(get(K2_16502, NM(268), SITE(11698)), NM(174), SITE(11699))), 24.0);
if (less(H7_16548, Value(2.55), 1)) {
{
(void)({ const Value t18434 = Z7_16546; ({ const Value t18435[] = {cx_16557, high4_16556, Value(0.2), f1180(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18434, NM(349), SITE(11700), t18435, uint32_t(4)); }); });
(void)({ const Value t18436 = f1180(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516); set(c2_16510, NM(289), t18436, SITE(11701)); t18436; });
(void)({ const Value t18438 = ({ const Value t18437[] = {Value(0.8), Value((0.035 * num(get(Z7_16546, NM(302), SITE(11702)))))}; call(G.max7_2048, undefined, t18437, uint32_t(2)); }); set(c2_16510, NM(290), t18438, SITE(11703)); t18438; });
(void)({ const Value t18439 = c2_16510; invoke(t18439, NM(119), SITE(11704), nullptr, uint32_t(0)); });
for (Walk t18440(listed({listed({Value((hr_16559 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_16559, 1.0)), Value(0.155)})})); t18440.next();) { const Value t18441 = listOf(t18440.now()); Value ang_16626 = element(t18441, 0.0); Value l_16627 = element(t18441, 1.0);
{
(void)({ const Value t18442 = c2_16510; ({ Arr* t18443 = array(1); spread(t18443, Q6_16558); const Value t18443r = invoke(t18442, NM(326), SITE(11705), t18443->a, uint32_t(t18443->n)); keep(t18443); t18443r; }); });
(void)({ const Value t18444 = c2_16510; ({ const Value t18445[] = {({ Value t18449 = element(Q6_16558, 0.0); add(t18449, Value(({ double t18448 = (num(({ const Value t18446[] = {Value(({ double t18447 = (num(ang_16626) * 2.0); (t18447 * num(G.PI6_2053)); }))}; call(G.sin7_2050, undefined, t18446, uint32_t(1)); })) * num(l_16627)); (t18448 * num(get(Z7_16546, NM(302), SITE(11706)))); }))); }), Value(({ Value t18453 = element(Q6_16558, 1.0); (num(t18453) - ({ double t18452 = (num(({ const Value t18450[] = {Value(({ double t18451 = (num(ang_16626) * 2.0); (t18451 * num(G.PI6_2053)); }))}; call(G.cos6_2051, undefined, t18450, uint32_t(1)); })) * num(l_16627)); (t18452 * num(get(Z7_16546, NM(302), SITE(11707)))); })); }))}; invoke(t18444, NM(276), SITE(11708), t18445, uint32_t(2)); }); });
}
}
(void)({ const Value t18454 = c2_16510; invoke(t18454, NM(291), SITE(11709), nullptr, uint32_t(0)); });
}
}
if (less(H7_16548, Value(2.7), 1)) {
{
Value tx_16628 = ({ Value t18455 = get(p_16514, NM(1076), SITE(11710)); add(t18455, Value((num(get(p_16514, NM(103), SITE(11711))) * 0.2))); }); double f3_16629 = double(i32((num(get(K2_16502, NM(502), SITE(11712))) * 0.7)) | i32(0.0));
(void)({ const Value t18456 = S44_16547; ({ const Value t18457[] = {Value((num(tx_16628) - 0.5)), Value((num(H7_16548) - 0.8)), Value(1.0), Value(0.58), f1180(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18456, NM(120), SITE(11713), t18457, uint32_t(5)); }); });
(void)({ const Value t18458 = S44_16547; ({ const Value t18459[] = {Value((num(tx_16628) - 0.45)), Value((num(H7_16548) - 0.75)), Value(0.9), Value(0.48), ({ const Value t18460[] = {({ const Value t18463 = ({ Value t18462 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t18462, double(i32((num(({ const Value t18461[] = {Value(f3_16629)}; call(G.hash2_2057, undefined, t18461, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t18464[] = {Value(function(w1196, "", 1, {Value(f3_16629)}, 2))}; invoke(t18463, NM(16), SITE(11714), t18464, uint32_t(1)); }); }), Value(1.0)}; call(css12_16511, undefined, t18460, uint32_t(2)); }), Value(false)}; invoke(t18458, NM(120), SITE(11715), t18459, uint32_t(6)); }); });
}
}
for (Walk t18465(listed({Value(26.2), Value(27.7)})); t18465.next();) { Value z_16631 = t18465.now();
{
Value V5_16632 = ({ const Value t18466[] = {z_16631}; call(box11_16509, undefined, t18466, uint32_t(1)); }); Value m3_16633 = ({ const Value t18467[] = {Value(2.0), Value(Jround(((num(b_16550) - num(a2_16549)) / 3.0)))}; call(G.max7_2048, undefined, t18467, uint32_t(2)); });
{ double e_16634 = 0.0;
for (; less(Value(e_16634), m3_16633, 0); (e_16634 = (e_16634 + 1.0))) {
{
Value x_16635 = add(a2_16549, Value((({ double t18469 = (e_16634 + 0.5); (t18469 * (num(b_16550) - num(a2_16549))); }) / num(m3_16633))));
(void)({ const Value t18470 = V5_16632; ({ const Value t18471[] = {Value((num(x_16635) - 0.6)), Value((num(H7_16548) - 0.09)), Value(1.2), Value(0.07), ({ const Value t18472[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_16516))))}; call(css12_16511, undefined, t18472, uint32_t(2)); }), Value(false)}; invoke(t18470, NM(120), SITE(11716), t18471, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t18475 = less(H7_16548, Value(2.6), 1); !t18475 ? Value(t18475) : ({ const Value t18473 = listed({TX(509), TX(493), TX(47), TX(48)}); ({ const Value t18474[] = {land2_16515}; invoke(t18473, NM(443), SITE(11717), t18474, uint32_t(1)); }); }); }))) {
{
Value V5_16636 = ({ const Value t18476[] = {Value(27.1)}; call(box11_16509, undefined, t18476, uint32_t(1)); }); Value x_16637 = (truthy(get(p_16514, NM(703), SITE(11721))) ? Value((num(({ Value t18477 = element(get(p_16514, NM(703), SITE(11718)), 0.0); add(t18477, element(get(p_16514, NM(703), SITE(11719)), 1.0)); })) / 2.0)) : get(p_16514, NM(1074), SITE(11720))); double l_16638 = (0.75 * num(({ const Value t18478[] = {({ const Value t18479[] = {Value((num(get(K2_16502, NM(502), SITE(11722))) * 5.0))}; call(G.cos6_2051, undefined, t18479, uint32_t(1)); })}; call(G.abs6_2049, undefined, t18478, uint32_t(1)); })));
(void)({ const Value t18480 = V5_16636; ({ const Value t18481[] = {Value((num(x_16637) - 0.02)), Value((num(H7_16548) - 0.34)), Value(0.04), Value(0.34), f1180(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18480, NM(120), SITE(11723), t18481, uint32_t(6)); }); });
(void)({ const Value t18482 = V5_16636; ({ const Value t18483[] = {Value((num(x_16637) - l_16638)), Value((num(H7_16548) - 0.38)), Value((2.0 * l_16638)), Value(0.05), f1180(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18482, NM(120), SITE(11724), t18483, uint32_t(6)); }); });
}
}
Value row9_16560 = Value(array());
if (truthy(get(p_16514, NM(703), SITE(11725)))) {
(void)({ const Value t18484 = row9_16560; ({ const Value t18485[] = {listed({get(G.IN_2056, NM(1080), SITE(11726)), Value(function(w1197, "", 0, {box11_16509, p_16514, T6_16504, css12_16511, I2_16526, n3_16516, r4_16524, heap5_16552, c2_16510, G22_16523}, 2))})}; invoke(t18484, NM(2), SITE(11727), t18485, uint32_t(1)); }); });
}
(void)({ const Value t18486 = row9_16560; ({ const Value t18487[] = {listed({add(get(G.IN_2056, NM(1081), SITE(11728)), Value(0.02)), Value(function(w1199, "", 0, {box11_16509, p_16514, wood5_16529, T6_16504, css12_16511, n3_16516, G22_16523, seed2_16506, land2_16515, K2_16502, I2_16526}, 2))})}; invoke(t18486, NM(2), SITE(11729), t18487, uint32_t(1)); }); });
if (!looseEqual(get(p_16514, NM(790), SITE(11730)), null)) {
(void)({ const Value t18488 = row9_16560; ({ const Value t18489[] = {listed({add(get(G.IN_2056, NM(149), SITE(11731)), Value(0.32)), Value(function(w1200, "", 0, {box11_16509, p_16514, css12_16511, I2_16526, T6_16504, n3_16516}, 2))}), listed({add(get(G.IN_2056, NM(149), SITE(11732)), Value(0.28)), Value(function(w1201, "", 0, {box11_16509, p_16514, css12_16511, I2_16526, T6_16504, n3_16516}, 2))})}; invoke(t18488, NM(2), SITE(11733), t18489, uint32_t(2)); }); });
}
Value kit5_16561 = ({ Obj* t18490 = object(2); copyInto(t18490, K2_16502); t18490->put(NM(1082), I2_16526); Value{t18490}; });
for (Walk t18491(people9_16508); t18491.next();) { Value f3_16653 = t18491.now();
{
Value g_16654 = ({ const Value t18492[] = {kit5_16561}; call(f3_16653, undefined, t18492, uint32_t(1)); });
if (truthy(g_16654)) {
(void)({ const Value t18493 = row9_16560; ({ const Value t18494[] = {g_16654}; invoke(t18493, NM(2), SITE(11734), t18494, uint32_t(1)); }); });
}
}
}
(void)({ const Value t18495 = row9_16560; ({ const Value t18496[] = {Value(function(w1202, "", 2, {}, 2))}; invoke(t18495, NM(78), SITE(11735), t18496, uint32_t(1)); }); });
for (Walk t18497(row9_16560); t18497.next();) { Value e_16657 = t18497.now();
(void)({ const Value t18498 = e_16657; const Value t18499 = element(t18498, Value(1.0)); call(t18499, t18498, nullptr, uint32_t(0)); });
}
if (less(n3_16516, Value(0.9), 0)) {
{
(void)({ const double t18501 = (({ double t18500 = (num(al_16525) * num(q2_16517)); (t18500 * (1.0 - num(n3_16516))); }) * 0.13); set(c2_16510, NM(30), Value(t18501), SITE(11736)); t18501; });
(void)({ const Value t18504 = ({ const Value t18502[] = {({ const Value t18503[] = {get(L5_16513, NM(579), SITE(11737)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc18_16512, undefined, t18503, uint32_t(3)); })}; call(css12_16511, undefined, t18502, uint32_t(1)); }); set(c2_16510, NM(27), t18504, SITE(11738)); t18504; });
for (Walk t18505(W9_16518); t18505.next();) { const Value t18506 = listOf(t18505.now()); Value x_16658 = element(t18506, 0.0); Value y_16659 = element(t18506, 1.0); Value w_16660 = element(t18506, 2.0); Value h4_16661 = element(t18506, 3.0);
{
(void)({ const Value t18507 = c2_16510; invoke(t18507, NM(119), SITE(11739), nullptr, uint32_t(0)); });
{ double e_16662 = 0.15;
for (; less(Value(e_16662), w_16660, 0); (void)(e_16662 = (e_16662 + 2.6))) {
{
(void)({ const Value t18509 = c2_16510; ({ const Value t18510[] = {({ const Value t18511 = B14_16503; ({ const Value t18512[] = {add(x_16658, Value(e_16662))}; invoke(t18511, NM(477), SITE(11740), t18512, uint32_t(1)); }); }), ({ const Value t18513 = B14_16503; ({ const Value t18514[] = {y_16659, x_16658}; invoke(t18513, NM(560), SITE(11741), t18514, uint32_t(2)); }); })}; invoke(t18509, NM(326), SITE(11742), t18510, uint32_t(2)); }); });
(void)({ const Value t18515 = c2_16510; ({ const Value t18516[] = {({ const Value t18517 = B14_16503; ({ const Value t18518[] = {add(add(x_16658, Value(e_16662)), Value(0.7))}; invoke(t18517, NM(477), SITE(11743), t18518, uint32_t(1)); }); }), ({ const Value t18519 = B14_16503; ({ const Value t18520[] = {y_16659, x_16658}; invoke(t18519, NM(560), SITE(11744), t18520, uint32_t(2)); }); })}; invoke(t18515, NM(276), SITE(11745), t18516, uint32_t(2)); }); });
(void)({ const Value t18521 = c2_16510; ({ const Value t18522[] = {({ const Value t18523 = B14_16503; ({ const Value t18524[] = {({ Value t18525 = add(add(x_16658, Value(e_16662)), Value(0.7)); add(t18525, Value((num(h4_16661) * 0.4))); })}; invoke(t18523, NM(477), SITE(11746), t18524, uint32_t(1)); }); }), ({ const Value t18526 = B14_16503; ({ const Value t18527[] = {add(y_16659, h4_16661), x_16658}; invoke(t18526, NM(560), SITE(11747), t18527, uint32_t(2)); }); })}; invoke(t18521, NM(276), SITE(11748), t18522, uint32_t(2)); }); });
(void)({ const Value t18528 = c2_16510; ({ const Value t18529[] = {({ const Value t18530 = B14_16503; ({ const Value t18531[] = {({ Value t18532 = add(x_16658, Value(e_16662)); add(t18532, Value((num(h4_16661) * 0.4))); })}; invoke(t18530, NM(477), SITE(11749), t18531, uint32_t(1)); }); }), ({ const Value t18533 = B14_16503; ({ const Value t18534[] = {add(y_16659, h4_16661), x_16658}; invoke(t18533, NM(560), SITE(11750), t18534, uint32_t(2)); }); })}; invoke(t18528, NM(276), SITE(11751), t18529, uint32_t(2)); }); });
}
} }
(void)({ const Value t18535 = c2_16510; invoke(t18535, NM(204), SITE(11752), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t18536 = c2_16510; invoke(t18536, NM(40), SITE(11753), nullptr, uint32_t(0)); });
}
}
for (Walk t18537(({ const Value t18542 = W9_16518; invoke(t18542, NM(71), SITE(11754), nullptr, uint32_t(0)); })); t18537.next();) { const Value t18538 = listOf(t18537.now()); Value i_16663 = element(t18538, 0.0); const Value t18539 = listOf(element(t18538, 1.0)); Value x_16664 = element(t18539, 0.0); Value y_16665 = element(t18539, 1.0); Value w_16666 = element(t18539, 2.0); Value h4_16667 = element(t18539, 3.0); Value t18540 = element(t18539, 4.0); if (t18540.undef()) t18540 = ({ const Value t18541[] = {Value(1.0), Value(Jround((num(w_16666) / 2.1)))}; call(G.max7_2048, undefined, t18541, uint32_t(2)); }); Value m3_16668 = t18540;
{
(void)({ const Value t18543 = B14_16503; ({ const Value t18544[] = {x_16664, y_16665, w_16666, h4_16667, null}; invoke(t18543, NM(120), SITE(11755), t18544, uint32_t(5)); }); });
(void)({ const Value t18545 = B14_16503; ({ const Value t18546[] = {({ const Value t18547 = global(NM(122), SITE(11756)); ({ const Value t18548[] = {made(SHAPE(6), {Value((num(m3_16668) - 1.0))}), Value(function(w1203, "", 2, {x_16664, w_16666, m3_16668, y_16665, h4_16667}, 2))}; invoke(t18547, NM(123), SITE(11757), t18548, uint32_t(2)); }); }), ({ const Value t18549[] = {Value(1.0), Value((0.05 * num(get(B14_16503, NM(302), SITE(11758)))))}; call(G.max7_2048, undefined, t18549, uint32_t(2)); }), Value(0.85)}; invoke(t18545, NM(210), SITE(11759), t18546, uint32_t(3)); }); });
if ((less(q2_16517, Value(0.3), 1) && less(({ const Value t18550[] = {i_16663, Value(60.0)}; call(r4_16524, undefined, t18550, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_16671 = add(add(x_16664, Value(((double(i32((num(({ const Value t18551[] = {i_16663, Value(61.0)}; call(r4_16524, undefined, t18551, uint32_t(2)); })) * num(m3_16668))) | i32(0.0)) * num(w_16666)) / num(m3_16668)))), Value(0.1));
(void)({ const Value t18552 = B14_16503; ({ const Value t18553[] = {s2_16671, add(y_16665, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t18554 = T6_16504; ({ const Value t18555[] = {(less(({ const Value t18556[] = {i_16663, Value(62.0)}; call(r4_16524, undefined, t18556, uint32_t(2)); }), Value(0.5), 0) ? get(T6_16504, NM(1079), SITE(11760)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t18554, NM(876), SITE(11761), t18555, uint32_t(1)); }); })}; invoke(t18552, NM(120), SITE(11762), t18553, uint32_t(5)); }); });
(void)({ const Value t18557 = B14_16503; ({ const Value t18558[] = {add(s2_16671, Value(0.08)), add(y_16665, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t18559 = T6_16504; ({ const Value t18560[] = {element(G22_16523, double(i32((num(({ const Value t18561[] = {i_16663, Value(63.0)}; call(r4_16524, undefined, t18561, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t18559, NM(876), SITE(11763), t18560, uint32_t(1)); }); }), Value(false)}; invoke(t18557, NM(120), SITE(11764), t18558, uint32_t(6)); }); });
}
}
}
}
Value o_16530 = ({ const Value t18565 = ({ Value t18563; t18563 = ({ const Value t18564 = live3_16507; if (t18564.none()) goto L18562; get(t18564, NM(137), SITE(11765)); }); L18562: t18563; }); truthy(t18565) ? t18565 : Value(0.0); });
if (equal(kind3_16522, TX(1092))) {
{
double w_16672 = (num(dw_16520) / 2.0);
for (Walk t18566(listed({Value((-1.0)), Value(1.0)})); t18566.next();) { Value s2_16673 = t18566.now();
{
Value x_16674 = ({ Value t18567 = add(dx_16519, Value((less(s2_16673, Value(0.0), 1) ? w_16672 : 0.0))); add(t18567, Value((((num(s2_16673) * num(o_16530)) * w_16672) * 0.86))); });
(void)({ const Value t18568 = B14_16503; ({ const Value t18569[] = {x_16674, Value(0.0), Value(w_16672), dh_16521, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t18568, NM(120), SITE(11766), t18569, uint32_t(7)); }); });
(void)({ const Value t18570 = B14_16503; ({ const Value t18571[] = {listed({listed({listed({add(x_16674, Value((less(s2_16673, Value(0.0), 0) ? (w_16672 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_16674, Value((less(s2_16673, Value(0.0), 0) ? (w_16672 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t18570, NM(210), SITE(11767), t18571, uint32_t(3)); }); });
}
}
(void)({ const Value t18572 = B14_16503; ({ const Value t18573[] = {Value((num(dx_16519) - 0.06)), dh_16521, add(dw_16520, Value(0.12)), Value(0.14), ({ const Value t18574 = T6_16504; ({ const Value t18575[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18574, NM(876), SITE(11768), t18575, uint32_t(1)); }); })}; invoke(t18572, NM(120), SITE(11769), t18573, uint32_t(5)); }); });
}
} else {
if (equal(kind3_16522, TX(1101))) {
{
(void)({ const Value t18576 = c2_16510; invoke(t18576, NM(35), SITE(11770), nullptr, uint32_t(0)); });
(void)({ const Value t18577 = al_16525; set(c2_16510, NM(30), t18577, SITE(11771)); t18577; });
(void)({ const Value t18578 = c2_16510; invoke(t18578, NM(119), SITE(11772), nullptr, uint32_t(0)); });
(void)({ const Value t18579 = c2_16510; ({ const Value t18580[] = {({ const Value t18581 = B14_16503; ({ const Value t18582[] = {dx_16519}; invoke(t18581, NM(477), SITE(11773), t18582, uint32_t(1)); }); }), ({ const Value t18583 = B14_16503; ({ const Value t18584[] = {dh_16521, dx_16519}; invoke(t18583, NM(560), SITE(11774), t18584, uint32_t(2)); }); }), Value((num(dw_16520) * num(get(B14_16503, NM(302), SITE(11775))))), Value((num(dh_16521) * num(get(B14_16503, NM(302), SITE(11776)))))}; invoke(t18579, NM(120), SITE(11777), t18580, uint32_t(4)); }); });
(void)({ const Value t18585 = c2_16510; invoke(t18585, NM(121), SITE(11778), nullptr, uint32_t(0)); });
(void)({ const Value t18586 = B14_16503; ({ const Value t18587[] = {dx_16519, Value(0.0), dw_16520, dh_16521, f1180(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18586, NM(120), SITE(11779), t18587, uint32_t(5)); }); });
(void)({ const Value t18588 = B14_16503; ({ const Value t18589[] = {add(dx_16519, Value(0.3)), Value(0.06), Value((num(dw_16520) - 0.6)), Value((num(dh_16521) - 0.34)), f1180(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516)}; invoke(t18588, NM(120), SITE(11780), t18589, uint32_t(5)); }); });
(void)({ const Value t18590 = B14_16503; ({ const Value t18591[] = {add(dx_16519, Value((num(dw_16520) / 2.0))), Value(1.62), Value(0.2), ({ const Value t18592[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_16511, undefined, t18592, uint32_t(2)); })}; invoke(t18590, NM(349), SITE(11781), t18591, uint32_t(4)); }); });
(void)({ const Value t18593 = B14_16503; ({ const Value t18594[] = {dx_16519, Value(0.0), dw_16520, Value(0.07), f1180(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_16511, I2_16526, T6_16504, n3_16516), Value(false)}; invoke(t18593, NM(120), SITE(11782), t18594, uint32_t(6)); }); });
(void)({ const Value t18595 = B14_16503; ({ const Value t18596[] = {dx_16519, Value((num(dh_16521) - 0.12)), dw_16520, Value(0.08), ({ const Value t18597[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_16511, undefined, t18597, uint32_t(2)); }), Value(false)}; invoke(t18595, NM(120), SITE(11783), t18596, uint32_t(6)); }); });
if (less(o_16530, Value(0.004), 1)) {
for (Walk t18598(({ const Value t18604 = ({ Value t18600; t18600 = ({ const Value t18602 = ({ const Value t18601 = live3_16507; if (t18601.none()) goto L18599; get(t18601, NM(1083), SITE(11784)); }); if (t18602.none()) goto L18599; const Value t18603 = get(t18602, NM(1084), SITE(11785)); if (t18603.none()) goto L18599; call(t18603, t18602, nullptr, uint32_t(0)); }); L18599: t18600; }); truthy(t18604) ? t18604 : Value(array()); })); t18598.next();) { Value f3_16676 = t18598.now();
(void)({ const Value t18607 = ({ const Value t18605[] = {({ Obj* t18606 = object(2); copyInto(t18606, K2_16502); t18606->put(NM(1082), I2_16526); Value{t18606}; })}; call(f3_16676, undefined, t18605, uint32_t(1)); }); const Value t18608 = element(t18607, Value(1.0)); call(t18608, t18607, nullptr, uint32_t(0)); });
}
}
double w_16675 = (num(dw_16520) / 2.0);
for (Walk t18609(listed({Value((-1.0)), Value(1.0)})); t18609.next();) { Value s2_16677 = t18609.now();
{
Value x_16678 = ({ Value t18611 = add(dx_16519, Value((less(s2_16677, Value(0.0), 1) ? w_16675 : 0.0))); add(t18611, Value(((num(s2_16677) * num(({ const Value t18610[] = {o_16530, Value(0.0), Value(1.0)}; call(G.ease4_2055, undefined, t18610, uint32_t(3)); }))) * w_16675))); });
(void)({ const Value t18612 = B14_16503; ({ const Value t18613[] = {x_16678, Value(0.0), Value(w_16675), dh_16521, ({ const Value t18614 = T6_16504; ({ const Value t18615[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t18614, NM(876), SITE(11786), t18615, uint32_t(1)); }); })}; invoke(t18612, NM(120), SITE(11787), t18613, uint32_t(5)); }); });
(void)({ const Value t18616 = B14_16503; ({ const Value t18617[] = {x_16678, Value(1.0), Value(w_16675), Value(0.16), ({ const Value t18618[] = {({ const Value t18619 = T6_16504; ({ const Value t18620[] = {get(T6_16504, NM(1079), SITE(11788))}; invoke(t18619, NM(876), SITE(11789), t18620, uint32_t(1)); }); })}; call(css12_16511, undefined, t18618, uint32_t(1)); }), Value(false)}; invoke(t18616, NM(120), SITE(11790), t18617, uint32_t(6)); }); });
(void)({ const Value t18621 = B14_16503; ({ const Value t18622[] = {listed({listed({listed({add(x_16678, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_16678, Value(w_16675))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_16678, Value(w_16675))) - 0.1)), Value((num(dh_16521) - 0.14))}), listed({add(x_16678, Value(0.1)), Value((num(dh_16521) - 0.14))}), listed({add(x_16678, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t18621, NM(210), SITE(11791), t18622, uint32_t(3)); }); });
(void)({ const Value t18623 = B14_16503; ({ const Value t18624[] = {add(x_16678, Value((w_16675 / 2.0))), Value(1.66), Value(0.21), ({ const Value t18625 = T6_16504; ({ const Value t18626[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t18625, NM(876), SITE(11792), t18626, uint32_t(1)); }); })}; invoke(t18623, NM(349), SITE(11793), t18624, uint32_t(4)); }); });
(void)({ const Value t18627 = B14_16503; ({ const Value t18628[] = {add(x_16678, Value((w_16675 / 2.0))), Value(1.66), Value(0.16), ({ const Value t18629[] = {({ const Value t18630[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_16516}; call(mixc18_16512, undefined, t18630, uint32_t(3)); }), Value(0.95)}; call(css12_16511, undefined, t18629, uint32_t(2)); })}; invoke(t18627, NM(349), SITE(11794), t18628, uint32_t(4)); }); });
}
}
(void)({ const Value t18631 = c2_16510; invoke(t18631, NM(40), SITE(11795), nullptr, uint32_t(0)); });
(void)({ const Value t18632 = B14_16503; ({ const Value t18633[] = {Value((num(dx_16519) - 0.06)), dh_16521, add(dw_16520, Value(0.12)), Value(0.1), ({ const Value t18634 = T6_16504; ({ const Value t18635[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18634, NM(876), SITE(11796), t18635, uint32_t(1)); }); })}; invoke(t18632, NM(120), SITE(11797), t18633, uint32_t(5)); }); });
}
} else {
{
double w_16679 = (num(dw_16520) * (1.0 - (0.8 * num(({ const Value t18636[] = {o_16530, Value(0.0), Value(1.0)}; call(G.ease4_2055, undefined, t18636, uint32_t(3)); }))))); Value D22_16680 = ({ const Value t18637 = get(R6_16505, NM(1067), SITE(11798)); truthy(t18637) ? t18637 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_16681 = ({ const Value t18638 = T6_16504; ({ const Value t18639[] = {D22_16680}; invoke(t18638, NM(876), SITE(11799), t18639, uint32_t(1)); }); });
(void)({ const Value t18640 = B14_16503; ({ const Value t18641[] = {listed({listed({dx_16519, Value(0.0)}), listed({add(dx_16519, Value(w_16679)), Value((0.1 * num(o_16530)))}), listed({add(dx_16519, Value(w_16679)), Value((num(dh_16521) - (0.1 * num(o_16530))))}), listed({dx_16519, dh_16521})}), null}; invoke(t18640, NM(581), SITE(11800), t18641, uint32_t(2)); }); });
(void)({ const Value t18642 = B14_16503; ({ const Value t18643[] = {dx_16519, Value(0.0), Value(w_16679), Value(0.7), f3_16681}; invoke(t18642, NM(120), SITE(11801), t18643, uint32_t(5)); }); });
(void)({ const Value t18644 = B14_16503; ({ const Value t18645[] = {dx_16519, Value((num(dh_16521) - 0.16)), Value(w_16679), Value(0.16), f3_16681, Value(false)}; invoke(t18644, NM(120), SITE(11802), t18645, uint32_t(6)); }); });
(void)({ const Value t18646 = B14_16503; ({ const Value t18647[] = {dx_16519, Value(0.0), Value((w_16679 * 0.13)), dh_16521, f3_16681, Value(false)}; invoke(t18646, NM(120), SITE(11803), t18647, uint32_t(6)); }); });
(void)({ const Value t18648 = B14_16503; ({ const Value t18649[] = {add(dx_16519, Value((w_16679 * 0.87))), Value(0.0), Value((w_16679 * 0.13)), dh_16521, f3_16681, Value(false)}; invoke(t18648, NM(120), SITE(11804), t18649, uint32_t(6)); }); });
(void)({ const Value t18650 = B14_16503; ({ const Value t18651[] = {add(dx_16519, Value((w_16679 * 0.92))), Value(1.02), Value(0.05), ({ const Value t18652 = T6_16504; ({ const Value t18653[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t18652, NM(876), SITE(11805), t18653, uint32_t(1)); }); })}; invoke(t18650, NM(349), SITE(11806), t18651, uint32_t(4)); }); });
(void)({ const Value t18654 = B14_16503; ({ const Value t18655[] = {Value((num(dx_16519) - 0.07)), Value(0.0), Value(0.07), dh_16521, f3_16681, Value(false)}; invoke(t18654, NM(120), SITE(11807), t18655, uint32_t(6)); }); });
(void)({ const Value t18656 = B14_16503; ({ const Value t18657[] = {add(dx_16519, dw_16520), Value(0.0), Value(0.07), dh_16521, f3_16681, Value(false)}; invoke(t18656, NM(120), SITE(11808), t18657, uint32_t(6)); }); });
}
}
}
return undefined;
}
// quad2 61668
Value f1181(Value l_16566, Value f3_16567, Value c2_16510) { 
(void)({ const Value t18667 = c2_16510; invoke(t18667, NM(119), SITE(11811), nullptr, uint32_t(0)); });
(void)({ const Value t18668 = l_16566; ({ const Value t18669[] = {Value(function(w1182, "", 2, {c2_16510}, 2))}; invoke(t18668, NM(21), SITE(11812), t18669, uint32_t(1)); }); });
(void)({ const Value t18670 = c2_16510; invoke(t18670, NM(277), SITE(11813), nullptr, uint32_t(0)); });
(void)({ const Value t18671 = f3_16567; set(c2_16510, NM(27), t18671, SITE(11814)); t18671; });
(void)({ const Value t18672 = c2_16510; invoke(t18672, NM(204), SITE(11815), nullptr, uint32_t(0)); });
return undefined;
}
// E2 62348
Value f1212(Value x_16730, double h4_16731, Value N8_16690) { 
return listed({({ const Value t18929 = N8_16690; ({ const Value t18930[] = {x_16730}; invoke(t18929, NM(477), SITE(12010), t18930, uint32_t(1)); }); }), ({ const Value t18931 = N8_16690; ({ const Value t18932[] = {Value(h4_16731)}; invoke(t18931, NM(560), SITE(12011), t18932, uint32_t(1)); }); })});
}
// function 64020
Value w1353(const Call& c) { (void)c;   const Value v_17404 = c.fn->held_()[0]; const Value S44_17403 = c.fn->held_()[1];  Value a2_17406 = c[0]; Value i_17407 = c[1]; 
return ({ const Value t20780 = a2_17406; ({ const Value t20781[] = {({ Value t20782 = add(get(v_17404, NM(7), SITE(13119)), Value(1.0)); add(t20782, Value((num(i_17407) * 0.75))); }), Value(({ Value t20783 = get(v_17404, NM(271), SITE(13120)); (num(t20783) - (equal(get(get(S44_17403, NM(1136), SITE(13121)), NM(83), SITE(13122)), TX(55)) ? 0.95 : 0.35)); })), made(SHAPE(281), {Value(less(get(a2_17406, NM(152), SITE(13123)), Value(0.8), 0))})}; invoke(t20780, NM(1127), SITE(13124), t20781, uint32_t(3)); }); });
}
// function 64320
static Sleeper g1412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17511 = c[0]; 
Value s2_17512 = ({ const Value t21418 = S44_17511; ({ const Value t21419[] = {TX(13), TX(9)}; invoke(t21418, NM(1128), SITE(13546), t21419, uint32_t(2)); }); }); Value a2_17513 = ({ const Value t21420 = S44_17511; ({ const Value t21421[] = {TX(1165), s2_17512}; invoke(t21420, NM(1129), SITE(13547), t21421, uint32_t(2)); }); }); Value b_17514 = ({ const Value t21422 = S44_17511; ({ const Value t21423[] = {TX(1457), get(a2_17513, NM(7), SITE(13548)), Value((num(get(S44_17511, NM(493), SITE(13549))) - 0.02))}; invoke(t21422, NM(411), SITE(13550), t21423, uint32_t(3)); }); }); double d_17515 = (equal(s2_17512, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t21425 = ({ const Value t21424 = TX(1458); set(a2_17513, NM(723), t21424, SITE(13551)); t21424; }); set(a2_17513, NM(361), t21425, SITE(13552)); t21425; });
(void)({ const double t21426 = 0.12; set(a2_17513, NM(145), Value(t21426), SITE(13553)); t21426; });
(void)({ const Value t21427 = S44_17511; ({ const Value t21428[] = {TX(1458), Value((-20.0)), a2_17513}; invoke(t21427, NM(1113), SITE(13554), t21428, uint32_t(3)); }); });
Value roll5_17516 = Value(function(w1413, "roll5", 1, {a2_17513, Value(d_17515), S44_17511, b_17514}, 0));
(void)(co_await Each{({ const Value t21429[] = {get(S44_17511, NM(7), SITE(13555))}; call(roll5_17516, undefined, t21429, uint32_t(1)); })});
double t_17517 = 0.0;
Value good2_17518 = ({ const Value t21430 = S44_17511; ({ const Value t21431[] = {Value(0.65)}; invoke(t21430, NM(124), SITE(13556), t21431, uint32_t(1)); }); });
while ((t_17517 < 1.0)) {
{
(void)(t_17517 = ({ double t21432 = t_17517; (t21432 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t21433 = a2_17513; const Value t21435 = get(t21433, NM(7), SITE(13557)); const Value t21436 = add(t21435, Value((d_17515 * 0.035))); set(t21433, NM(7), t21436, SITE(13558)); t21436; });
(void)({ const Value t21437 = get(a2_17513, NM(7), SITE(13559)); set(b_17514, NM(7), t21437, SITE(13560)); t21437; });
(void)({ const double t21439 = (0.12 + ({ double t21438 = (2.2 * t_17517); (t21438 * (1.0 - t_17517)); })); set(a2_17513, NM(145), Value(t21439), SITE(13561)); t21439; });
(void)({ const double t21441 = Jmax(0.0, ({ double t21440 = (1.9 * t_17517); (t21440 * (1.0 - t_17517)); })); set(b_17514, NM(145), Value(t21441), SITE(13562)); t21441; });
}
}
(void)({ const double t21442 = 0.0; set(b_17514, NM(145), Value(t21442), SITE(13563)); t21442; });
(void)({ const double t21443 = 0.12; set(a2_17513, NM(145), Value(t21443), SITE(13564)); t21443; });
if (!truthy(good2_17518)) {
{
(void)({ const double t21444 = 0.0; set(a2_17513, NM(145), Value(t21444), SITE(13565)); t21444; });
(void)({ const double t21445 = 0.0; set(a2_17513, NM(723), Value(t21445), SITE(13566)); t21445; });
(void)({ const Value t21446 = S44_17511; ({ const Value t21447[] = {TX(1421), Value((-14.0)), a2_17513}; invoke(t21446, NM(1113), SITE(13567), t21447, uint32_t(3)); }); });
(void)({ const Value t21448 = b_17514; const Value t21450 = get(t21448, NM(7), SITE(13568)); const Value t21451 = add(t21450, Value((d_17515 * 1.5))); set(t21448, NM(7), t21451, SITE(13569)); t21451; });
(void)(co_await Each{({ const Value t21452 = a2_17513; ({ const Value t21453[] = {TX(1459), Value(2.2)}; invoke(t21452, NM(1131), SITE(13570), t21453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21454 = a2_17513; ({ const Value t21455[] = {TX(1133), Value(2.0)}; invoke(t21454, NM(1131), SITE(13571), t21455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21456 = a2_17513; ({ const Value t21457[] = {get(b_17514, NM(7), SITE(13572)), get(S44_17511, NM(493), SITE(13573))}; invoke(t21456, NM(1127), SITE(13574), t21457, uint32_t(2)); }); })});
(void)({ const double t21458 = 0.12; set(a2_17513, NM(145), Value(t21458), SITE(13575)); t21458; });
(void)({ const Value t21460 = ({ const Value t21459 = TX(1458); set(a2_17513, NM(723), t21459, SITE(13576)); t21459; }); set(a2_17513, NM(361), t21460, SITE(13577)); t21460; });
}
} else {
if (truthy(({ const Value t21461 = S44_17511; ({ const Value t21462[] = {Value(0.4)}; invoke(t21461, NM(124), SITE(13578), t21462, uint32_t(1)); }); }))) {
(void)({ const Value t21463 = S44_17511; ({ const Value t21464[] = {TX(1236), Value((-22.0)), a2_17513}; invoke(t21463, NM(1113), SITE(13579), t21464, uint32_t(3)); }); });
}
}
(void)({ const Value t21465 = S44_17511; ({ const Value t21466[] = {TX(1458), Value((-20.0)), a2_17513}; invoke(t21465, NM(1113), SITE(13580), t21466, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21467[] = {((d_17515 > 0.0) ? add(element(get(S44_17511, NM(603), SITE(13581)), 1.0), Value(2.0)) : Value((num(element(get(S44_17511, NM(603), SITE(13582)), 0.0)) - 2.0)))}; call(roll5_17516, undefined, t21467, uint32_t(1)); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64719
Value w1479(const Call& c) { (void)c;     Value q2_17657 = c[0]; 
return Value(({ const bool t22275 = true; set(q2_17657, NM(1135), Value(t22275), SITE(14170)); t22275; }));
}
// function 65517
Value w1598(const Call& c) { (void)c;     Value a2_17916 = c[0]; 
(void)({ const double t24109 = 1.0; set(a2_17916, NM(370), Value(t24109), SITE(15379)); t24109; });
(void)({ const Value t24111 = ({ const Value t24110 = TX(286); set(a2_17916, NM(723), t24110, SITE(15380)); t24110; }); set(a2_17916, NM(361), t24111, SITE(15381)); t24111; });
(void)({ const Value t24112 = ({ 0.0; undefined; }); set(a2_17916, NM(84), t24112, SITE(15382)); t24112; });
return undefined;
}
// function 65931
static Sleeper g1632(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17995 = c[0]; 
Value D11_17996 = ({ const Value t24920[] = {S44_17995}; call(G.door_2135, undefined, t24920, uint32_t(1)); }); Value g_17997 = ({ const Value t24921 = S44_17995; ({ const Value t24922[] = {TX(1450), null, made(SHAPE(289), {Value((num(element(get(S44_17995, NM(603), SITE(15951)), 0.0)) - 3.0)), get(G.Z_2151, NM(496), SITE(15952)), Value(1.15), Value(3.0)})}; invoke(t24921, NM(1130), SITE(15953), t24922, uint32_t(3)); }); });
(void)({ const double t24923 = 1.0; set(g_17997, NM(370), Value(t24923), SITE(15954)); t24923; });
(void)({ const Value t24924 = S44_17995; ({ const Value t24925[] = {({ const Value t24926 = g_17997; ({ const Value t24927[] = {Value((num(D11_17996) - 2.2)), get(G.Z_2151, NM(496), SITE(15955)), made(SHAPE(270), {Value(0.8)})}; invoke(t24926, NM(1127), SITE(15956), t24927, uint32_t(3)); }); })}; invoke(t24924, NM(453), SITE(15957), t24925, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24928 = S44_17995; ({ const Value t24929[] = {Value(6.0)}; invoke(t24928, NM(1069), SITE(15958), t24929, uint32_t(1)); }); })});
Value a2_17998 = ({ const Value t24930 = S44_17995; ({ const Value t24931[] = {TX(1131), TX(78)}; invoke(t24930, NM(1129), SITE(15959), t24931, uint32_t(2)); }); });
(void)({ const Value t24932 = TX(1074); set(a2_17998, NM(84), t24932, SITE(15960)); t24932; });
(void)(co_await Each{({ const Value t24933 = a2_17998; ({ const Value t24934[] = {D11_17996, get(G.Z_2151, NM(496), SITE(15961))}; invoke(t24933, NM(1127), SITE(15962), t24934, uint32_t(2)); }); })});
(void)({ const double t24935 = (-1.0); set(a2_17998, NM(370), Value(t24935), SITE(15963)); t24935; });
(void)(co_await Each{({ const Value t24936 = a2_17998; ({ const Value t24937[] = {TX(1121), Value(4.0), made(SHAPE(181), {TX(1074)})}; invoke(t24936, NM(1131), SITE(15964), t24937, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24938 = S44_17995; ({ const Value t24939[] = {Value(function(w1633, "", 0, {g_17997}, 2)), Value(40.0)}; invoke(t24938, NM(1142), SITE(15965), t24939, uint32_t(2)); }); })});
(void)({ const Value t24940 = S44_17995; ({ const Value t24941[] = {TX(1450), Value((-8.0)), g_17997}; invoke(t24940, NM(1113), SITE(15966), t24941, uint32_t(3)); }); });
(void)({ const Value t24942 = ({ 0.0; undefined; }); set(a2_17998, NM(84), t24942, SITE(15967)); t24942; });
(void)({ const Value t24943 = S44_17995; ({ const Value t24944[] = {TX(1440), Value((-8.0)), a2_17998}; invoke(t24943, NM(1113), SITE(15968), t24944, uint32_t(3)); }); });
(void)({ const Value t24945 = TX(1404); set(a2_17998, NM(361), t24945, SITE(15969)); t24945; });
(void)(co_await Each{({ const Value t24946 = S44_17995; ({ const Value t24947[] = {Value(0.8)}; invoke(t24946, NM(1069), SITE(15970), t24947, uint32_t(1)); }); })});
if (truthy(get(get(S44_17995, NM(1083), SITE(15971)), NM(673), SITE(15972)))) {
(void)({ const Value t24948 = S44_17995; ({ const Value t24949[] = {({ const Value t24950 = Value(function(w1634, "", 0, {a2_17998, D11_17996}, 0)); call(t24950, undefined, nullptr, uint32_t(0)); })}; invoke(t24948, NM(453), SITE(15973), t24949, uint32_t(1)); }); });
} else {
(void)({ const bool t24951 = true; set(a2_17998, NM(1158), Value(t24951), SITE(15974)); t24951; });
}
(void)({ const Value t24952 = S44_17995; ({ const Value t24953[] = {TX(1589), Value((-12.0)), a2_17998}; invoke(t24952, NM(1113), SITE(15975), t24953, uint32_t(3)); }); });
Value l_17999 = listed({({ const Value t24954 = S44_17995; ({ const Value t24955[] = {TX(1131), TX(9)}; invoke(t24954, NM(1129), SITE(15976), t24955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24956 = element(l_17999, 0.0); ({ const Value t24957[] = {add(D11_17996, Value(4.0)), get(G.Z_2151, NM(496), SITE(15977))}; invoke(t24956, NM(1127), SITE(15978), t24957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24958 = element(l_17999, 0.0); ({ const Value t24959[] = {TX(1071), Value(4.0), made(SHAPE(298), {TX(498), Value((-1.0))})}; invoke(t24958, NM(1131), SITE(15979), t24959, uint32_t(3)); }); })});
Value w_18000 = ({ const Value t24960 = S44_17995; ({ const Value t24961[] = {({ Obj* t24962 = object(6); copyInto(t24962, ({ const Value t24963 = S44_17995; ({ const Value t24964[] = {TX(1119)}; invoke(t24963, NM(425), SITE(15980), t24964, uint32_t(1)); }); })); t24962->put(NM(460), TX(1606)); t24962->put(NM(258), TX(1607)); t24962->put(NM(297), Value(2.0)); t24962->put(NM(469), TX(1607)); t24962->put(NM(506), Value(1.0)); Value{t24962}; }), TX(13)}; invoke(t24960, NM(1129), SITE(15981), t24961, uint32_t(2)); }); });
(void)({ const Value t24965 = TX(82); set(w_18000, NM(84), t24965, SITE(15982)); t24965; });
(void)(co_await Each{({ const Value t24966 = w_18000; ({ const Value t24967[] = {Value((num(get(g_17997, NM(7), SITE(15983))) - 2.4)), get(G.Z_2151, NM(496), SITE(15984))}; invoke(t24966, NM(1127), SITE(15985), t24967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24968 = w_18000; ({ const Value t24969[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24968, NM(1131), SITE(15986), t24969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24970 = w_18000; ({ const Value t24971[] = {TX(1383), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24970, NM(1131), SITE(15987), t24971, uint32_t(3)); }); })});
(void)({ const Value t24972 = S44_17995; ({ const Value t24973[] = {TX(1598), Value((-12.0)), g_17997}; invoke(t24972, NM(1113), SITE(15988), t24973, uint32_t(3)); }); });
(void)({ const double t24974 = (-1.0); set(g_17997, NM(370), Value(t24974), SITE(15989)); t24974; });
(void)(co_await Each{({ const Value t24975 = S44_17995; ({ const Value t24976[] = {({ const Value t24977 = w_18000; ({ const Value t24978[] = {Value((num(element(get(S44_17995, NM(603), SITE(15990)), 0.0)) - 4.0)), get(G.Z_2151, NM(496), SITE(15991)), made(SHAPE(270), {Value(0.9)})}; invoke(t24977, NM(1127), SITE(15992), t24978, uint32_t(3)); }); }), ({ const Value t24979 = Value(function(w1635, "", 0, {S44_17995, g_17997}, 0)); call(t24979, undefined, nullptr, uint32_t(0)); })}; invoke(t24975, NM(292), SITE(15993), t24976, uint32_t(2)); }); })});
(void)({ const bool t24981 = ({ const bool t24980 = true; set(w_18000, NM(1135), Value(t24980), SITE(15994)); t24980; }); set(g_17997, NM(1135), Value(t24981), SITE(15995)); t24981; });
(void)({ const bool t24982 = false; set(a2_17998, NM(1158), Value(t24982), SITE(15996)); t24982; });
(void)({ const double t24983 = 0.0; set(a2_17998, NM(723), Value(t24983), SITE(15997)); t24983; });
(void)(co_await Each{({ const Value t24984 = a2_17998; ({ const Value t24985[] = {add(D11_17996, Value(0.6)), get(G.Z_2151, NM(496), SITE(15998))}; invoke(t24984, NM(1127), SITE(15999), t24985, uint32_t(2)); }); })});
(void)({ const Value t24986 = S44_17995; ({ const Value t24987[] = {TX(1419), Value((-14.0)), a2_17998}; invoke(t24986, NM(1113), SITE(16000), t24987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24988 = S44_17995; ({ const Value t24989[] = {({ const Value t24990 = a2_17998; ({ const Value t24991[] = {TX(1428), Value(3.0)}; invoke(t24990, NM(1131), SITE(16001), t24991, uint32_t(2)); }); }), ({ const Value t24992 = element(l_17999, 0.0); ({ const Value t24993[] = {TX(1261), Value(2.0)}; invoke(t24992, NM(1131), SITE(16002), t24993, uint32_t(2)); }); })}; invoke(t24988, NM(292), SITE(16003), t24989, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24994 = S44_17995; ({ const Value t24995[] = {({ const Value t24996 = a2_17998; ({ const Value t24997[] = {Value(1.0)}; invoke(t24996, NM(143), SITE(16004), t24997, uint32_t(1)); }); }), ({ const Value t24998 = element(l_17999, 0.0); ({ const Value t24999[] = {Value(1.0)}; invoke(t24998, NM(143), SITE(16005), t24999, uint32_t(1)); }); })}; invoke(t24994, NM(292), SITE(16006), t24995, uint32_t(2)); }); })});
co_return undefined;
}
Value w1632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66442
static Sleeper g1689(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18138 = c.fn->held_()[0]; const Value i_18139 = c.fn->held_()[1]; const Value l_18134 = c.fn->held_()[2]; const Value S44_18132 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25858 = a2_18138; ({ const Value t25859[] = {Value(({ double t25860 = (num(get(G.WC_2107, NM(1073), SITE(16555))) - 1.1); (t25860 - (num(i_18139) * 0.75)); })), get(G.Z_2151, NM(621), SITE(16556))}; invoke(t25858, NM(1127), SITE(16557), t25859, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_18140 = lengthOf(({ const Value t25862 = l_18134; ({ const Value t25863[] = {Value(function(w1690, "", 1, {a2_18138}, 2))}; invoke(t25862, NM(70), SITE(16558), t25863, uint32_t(1)); }); }), SITE(16559));
if (!truthy(k_18140)) {
break;
}
(void)(co_await Each{({ const Value t25864 = a2_18138; ({ const Value t25865[] = {({ const Value t25866 = S44_18132; ({ const Value t25867[] = {TX(499), TX(1154), TX(498), TX(1396)}; invoke(t25866, NM(1128), SITE(16560), t25867, uint32_t(4)); }); }), ({ const Value t25868 = S44_18132; ({ const Value t25869[] = {Value(2.0), Value(4.0)}; invoke(t25868, NM(126), SITE(16561), t25869, uint32_t(2)); }); })}; invoke(t25864, NM(1131), SITE(16562), t25865, uint32_t(2)); }); })});
double to2_18141 = (({ double t25870 = (num(get(G.WC_2107, NM(1073), SITE(16563))) - 1.1); (t25870 - (num(k_18140) * 0.75)); }) + 0.75);
if (((to2_18141 - num(get(a2_18138, NM(7), SITE(16564)))) > 0.3)) {
(void)(co_await Each{({ const Value t25871 = a2_18138; ({ const Value t25872[] = {Value(to2_18141), get(G.Z_2151, NM(621), SITE(16565))}; invoke(t25871, NM(1127), SITE(16566), t25872, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t25873[] = {S44_18132, a2_18138, ({ const Value t25874 = S44_18132; ({ const Value t25875[] = {Value(9.0), Value(18.0)}; invoke(t25874, NM(126), SITE(16567), t25875, uint32_t(2)); }); })}; call(G.toilet_7493, undefined, t25873, uint32_t(3)); })});
(void)({ const bool t25876 = true; set(a2_18138, NM(1072), Value(t25876), SITE(16568)); t25876; });
(void)({ const Value t25877 = a2_18138; const Value t25879 = get(t25877, NM(7), SITE(16569)); const Value t25880 = add(t25879, Value(0.1)); set(t25877, NM(7), t25880, SITE(16570)); t25880; });
(void)(co_await Each{({ const Value t25881 = a2_18138; ({ const Value t25882[] = {add(get(a2_18138, NM(7), SITE(16571)), Value(0.8)), get(G.Z_2151, NM(496), SITE(16572))}; invoke(t25881, NM(1127), SITE(16573), t25882, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25883 = a2_18138; ({ const Value t25884[] = {Value(1.0)}; invoke(t25883, NM(143), SITE(16574), t25884, uint32_t(1)); }); })});
co_return undefined;
}
Value w1689(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1689(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66743
static Sleeper g1730(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18246 = c[0]; 
Value a2_18247 = ({ const Value t26546 = S44_18246; ({ const Value t26547[] = {({ const Value t26548 = S44_18246; ({ const Value t26549[] = {TX(53), TX(1118), TX(1119)}; invoke(t26548, NM(1128), SITE(17002), t26549, uint32_t(3)); }); }), ({ const Value t26550 = S44_18246; ({ const Value t26551[] = {TX(13), TX(9)}; invoke(t26550, NM(1128), SITE(17003), t26551, uint32_t(2)); }); })}; invoke(t26546, NM(1129), SITE(17004), t26547, uint32_t(2)); }); });
(void)({ const double t26552 = 2.0; set(a2_18247, NM(297), Value(t26552), SITE(17005)); t26552; });
(void)({ const Value t26553 = TX(1680); set(a2_18247, NM(469), t26553, SITE(17006)); t26553; });
(void)({ const Value t26554 = TX(1681); set(a2_18247, NM(460), t26554, SITE(17007)); t26554; });
(void)(co_await Each{({ const Value t26555 = a2_18247; ({ const Value t26556[] = {get(S44_18246, NM(7), SITE(17008)), get(S44_18246, NM(493), SITE(17009)), made(SHAPE(270), {Value(0.7)})}; invoke(t26555, NM(1127), SITE(17010), t26556, uint32_t(3)); }); })});
{ double i_18249 = 0.0;
for (; (i_18249 < 4.0); (i_18249 = (i_18249 + 1.0))) {
{
(void)(co_await Each{({ const Value t26558 = a2_18247; ({ const Value t26559[] = {TX(1414), ({ const Value t26560 = S44_18246; ({ const Value t26561[] = {Value(5.0), Value(10.0)}; invoke(t26560, NM(126), SITE(17011), t26561, uint32_t(2)); }); }), made(SHAPE(272), {Value((truthy(({ const Value t26562 = S44_18246; ({ const Value t26563[] = {Value(0.5)}; invoke(t26562, NM(124), SITE(17012), t26563, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t26558, NM(1131), SITE(17013), t26559, uint32_t(3)); }); })});
if (truthy(({ const Value t26564 = S44_18246; ({ const Value t26565[] = {Value(0.5)}; invoke(t26564, NM(124), SITE(17014), t26565, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26566 = a2_18247; ({ const Value t26567[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1663)})}; invoke(t26566, NM(1131), SITE(17015), t26567, uint32_t(3)); }); })});
}
}
} }
Value b_18248 = ({ const Value t26568 = S44_18246; ({ const Value t26569[] = {TX(1399), TX(13)}; invoke(t26568, NM(1129), SITE(17016), t26569, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26570 = b_18248; ({ const Value t26571[] = {Value((num(get(S44_18246, NM(7), SITE(17017))) - 1.0)), get(S44_18246, NM(493), SITE(17018)), made(SHAPE(281), {Value(true)})}; invoke(t26570, NM(1127), SITE(17019), t26571, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26572 = S44_18246; ({ const Value t26573[] = {({ const Value t26574 = a2_18247; ({ const Value t26575[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26574, NM(1131), SITE(17020), t26575, uint32_t(3)); }); }), ({ const Value t26576 = b_18248; ({ const Value t26577[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26576, NM(1131), SITE(17021), t26577, uint32_t(3)); }); })}; invoke(t26572, NM(292), SITE(17022), t26573, uint32_t(2)); }); })});
(void)({ const Value t26578 = S44_18246; ({ const Value t26579[] = {({ const Value t26580 = b_18248; ({ const Value t26581[] = {Value((-1.0))}; invoke(t26580, NM(143), SITE(17023), t26581, uint32_t(1)); }); })}; invoke(t26578, NM(453), SITE(17024), t26579, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26582 = a2_18247; ({ const Value t26583[] = {Value(0.0), made(SHAPE(270), {Value(0.7)})}; invoke(t26582, NM(143), SITE(17025), t26583, uint32_t(2)); }); })});
co_return undefined;
}
Value w1730(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1730(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66860
Value w1740(const Call& c) { (void)c;     Value a2_18280 = c[0]; 
return ({ const Value t26800 = a2_18280; ({ const Value t26801[] = {Value((-1.0))}; invoke(t26800, NM(143), SITE(17181), t26801, uint32_t(1)); }); });
}
// function 68894
Value w1843(const Call& c) { (void)c;     Value a2_18636 = c[0]; 
return ({ const Value t28934 = a2_18636; ({ const Value t28935[] = {TX(499), Value(5.0)}; invoke(t28934, NM(1131), SITE(18542), t28935, uint32_t(2)); }); });
}
// function 69248
Value w1900(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_18786 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_18788 = c.fn->held_()[1];  Value a2_18792 = c[0]; Value b_18793 = c[1]; 
return (({ Value t29633 = ({ Value t29629 = ({ const Value t29627[] = {Value((num(b_18793) - num(x2_18786->v)))}; call(G.abs7_2170, undefined, t29627, uint32_t(1)); }); add(t29629, Value((num(({ const Value t29628[] = {Value((num(b_18793) - num(X_18788)))}; call(G.abs7_2170, undefined, t29628, uint32_t(1)); })) * 0.5))); }); less(t29633, ({ Value t29632 = ({ const Value t29630[] = {Value((num(a2_18792) - num(x2_18786->v)))}; call(G.abs7_2170, undefined, t29630, uint32_t(1)); }); add(t29632, Value((num(({ const Value t29631[] = {Value((num(a2_18792) - num(X_18788)))}; call(G.abs7_2170, undefined, t29631, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_18793 : a2_18792);
}
// function 79150
Value w2093(const Call& c) { (void)c;   const Value c2_20541 = c.fn->held_()[0];  const Value t33632 = listOf(c[0]); Value x_20754 = element(t33632, 0.0); Value y_20755 = element(t33632, 1.0); Value t_20756 = element(t33632, 2.0); Value i_20757 = c[1]; 
return ({ const Value t33633 = c2_20541; const Value t33634 = element(t33633, (truthy(i_20757) ? TX(257) : TX(258))); ({ const Value t33635[] = {x_20754, Value((num(y_20755) - num(t_20756)))}; call(t33634, t33633, t33635, uint32_t(2)); }); });
}
// slabs 79833
Value f2136(Value K2_21058, Value R6_21059, Value a2_21060, Value b_21061, Value calm2_21062, Value near15_21063, Value far8_21064) { Globals& G = *now_; 
const Value t34110 = K2_21058; needObject(t34110); Value c2_21065 = get(t34110, NM(186), SITE(21987)); Value PX_21066 = get(t34110, NM(592), SITE(21988)); Value PY_21067 = get(t34110, NM(593), SITE(21989)); Value world_21068 = get(t34110, NM(500), SITE(21990)); Value css12_21069 = get(t34110, NM(555), SITE(21991)); Value BLACK23_21070 = get(t34110, NM(1226), SITE(21992)); Value H7_21071 = get(world_21068, NM(42), SITE(21993)); Value Q6_21072 = ({ const Value t34111 = world_21068; ({ const Value t34112[] = {Value((num(add(a2_21060, b_21061)) / 2.0))}; invoke(t34111, NM(497), SITE(21994), t34112, uint32_t(1)); }); });
(void)({ const Value t34113 = c2_21065; invoke(t34113, NM(119), SITE(21995), nullptr, uint32_t(0)); });
{ double l_21073 = 1.0;
for (; ({ double t34115 = l_21073; less(Value(t34115), add(get(Q6_21072, NM(126), SITE(21996)), Value(0.5)), 0); }); (l_21073 = (l_21073 + 1.0))) {
(void)({ const Value t34116[] = {K2_21058, R6_21059, Value(({ double t34118 = G.OURS_289; (t34118 + ({ double t34117 = G.LANE_288; (t34117 * (l_21073 - 0.5)); })); })), Value(function(w2137, "", 1, {R6_21059, a2_21060, b_21061}, 2))}; call(G.path2_2536, undefined, t34116, uint32_t(4)); });
} }
(void)({ const Value t34120 = ({ const Value t34119[] = {BLACK23_21070, Value(0.28)}; call(css12_21069, undefined, t34119, uint32_t(2)); }); set(c2_21065, NM(289), t34120, SITE(21997)); t34120; });
(void)({ const double t34121 = 0.8; set(c2_21065, NM(290), Value(t34121), SITE(21998)); t34121; });
(void)({ const Value t34122 = c2_21065; invoke(t34122, NM(291), SITE(21999), nullptr, uint32_t(0)); });
if (less(calm2_21062, Value(0.03), 1)) {
{
(void)({ const Value t34123 = c2_21065; invoke(t34123, NM(119), SITE(22000), nullptr, uint32_t(0)); });
{ double X_21076 = (std::ceil((num(a2_21060) / 5.0)) * 5.0);
for (; less(Value(X_21076), b_21061, 2); (void)(X_21076 = (X_21076 + 5.0))) {
{
Value n3_21077 = ({ const Value t34125[] = {Value(X_21076)}; call(near15_21063, undefined, t34125, uint32_t(1)); }); Value e_21078 = ({ const Value t34126[] = {Value(X_21076)}; call(far8_21064, undefined, t34126, uint32_t(1)); }); Value y_21079 = ({ const Value t34127[] = {Value(X_21076)}; call(H7_21071, undefined, t34127, uint32_t(1)); });
(void)({ const Value t34128 = c2_21065; ({ const Value t34129[] = {({ const Value t34130[] = {Value(X_21076), n3_21077}; call(PX_21066, undefined, t34130, uint32_t(2)); }), ({ const Value t34131[] = {y_21079, n3_21077}; call(PY_21067, undefined, t34131, uint32_t(2)); })}; invoke(t34128, NM(326), SITE(22001), t34129, uint32_t(2)); }); });
(void)({ const Value t34132 = c2_21065; ({ const Value t34133[] = {({ const Value t34134[] = {Value(X_21076), e_21078}; call(PX_21066, undefined, t34134, uint32_t(2)); }), ({ const Value t34135[] = {y_21079, e_21078}; call(PY_21067, undefined, t34135, uint32_t(2)); })}; invoke(t34132, NM(276), SITE(22002), t34133, uint32_t(2)); }); });
}
} }
(void)({ const Value t34137 = ({ const Value t34136[] = {BLACK23_21070, Value((0.52 * num(calm2_21062)))}; call(css12_21069, undefined, t34136, uint32_t(2)); }); set(c2_21065, NM(289), t34137, SITE(22003)); t34137; });
(void)({ const double t34138 = 1.15; set(c2_21065, NM(290), Value(t34138), SITE(22004)); t34138; });
(void)({ const Value t34139 = c2_21065; invoke(t34139, NM(291), SITE(22005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// g 79857
double f2142(Value X_21116, Value t_21082) { 
return f2141(X_21116, 7.0, t_21082);
}
Value w2142(const Call& c) { (void)c; const Value t_21082 = c.fn->held_()[0]; return Value(f2142(c[0], t_21082)); }
// at19 79915
Value f2151(Value X_21193, Value Q6_21160, Value X0_21162, Value dX_21164, Value M7_21161) { Globals& G = *now_; 
return ({ const Value t34371 = element(Q6_21160, ({ const Value t34370[] = {Value(Jround(((num(X_21193) - num(X0_21162)) / num(dX_21164)))), Value(0.0), M7_21161}; call(G.clamp11_2535, undefined, t34370, uint32_t(3)); })); truthy(t34371) ? t34371 : element(Q6_21160, 0.0); });
}
Value w2151(const Call& c) { (void)c; const Value Q6_21160 = c.fn->held_()[0]; const Value X0_21162 = c.fn->held_()[1]; const Value dX_21164 = c.fn->held_()[2]; const Value M7_21161 = c.fn->held_()[3]; return Value(f2151(c[0], Q6_21160, X0_21162, dX_21164, M7_21161)); }
// crossings 80148
Value f2212(Value K2_21380, Value R6_21381, Value col_21382) { Globals& G = *now_; 
const Value t34566 = K2_21380; needObject(t34566); Value c2_21383 = get(t34566, NM(186), SITE(22270)); Value PX_21384 = get(t34566, NM(592), SITE(22271)); Value PY_21385 = get(t34566, NM(593), SITE(22272)); Value world_21386 = get(t34566, NM(500), SITE(22273)); Value css12_21387 = get(t34566, NM(555), SITE(22274)); Value near15_21388 = get(t34566, NM(450), SITE(22275)); Value smear_21389 = get(t34566, NM(645), SITE(22276)); Value H7_21390 = get(world_21386, NM(42), SITE(22277));
for (Walk t34567(near15_21388); t34567.next();) { Value i_21396 = t34567.now();
{
if (((!equal(get(i_21396, NM(83), SITE(22278)), TX(644)) || ({ Value t34568 = get(i_21396, NM(103), SITE(22279)); less(t34568, Value((num(get(R6_21381, NM(498), SITE(22280))) - 14.0)), 0); })) || ({ Value t34569 = get(i_21396, NM(103), SITE(22281)); less(t34569, add(get(R6_21381, NM(499), SITE(22282)), Value(14.0)), 1); }))) {
continue;
}
Value q2_21397 = ({ const Value t34570 = world_21386; ({ const Value t34571[] = {get(i_21396, NM(103), SITE(22283))}; invoke(t34570, NM(497), SITE(22284), t34571, uint32_t(1)); }); }); Value a2_21398 = ({ const Value t34572[] = {q2_21397}; call(G.nearOf_298, undefined, t34572, uint32_t(1)); }); Value b_21399 = ({ const Value t34573[] = {q2_21397}; call(G.farOf_299, undefined, t34573, uint32_t(1)); }); double m3_21400 = ({ double t34576 = ({ double t34575 = G.OURS_289; (t34575 + ({ double t34574 = G.LANE_288; (t34574 * (num(get(q2_21397, NM(126), SITE(22285))) - 0.5)); })); }); (t34576 + (num(get(q2_21397, NM(1422), SITE(22286))) / 2.0)); });
(void)({ const Value t34577 = c2_21383; invoke(t34577, NM(119), SITE(22287), nullptr, uint32_t(0)); });
(void)({ double t34578 = (num(get(i_21396, NM(103), SITE(22288))) - 3.4); Value t34579 = add(get(i_21396, NM(103), SITE(22289)), Value(3.4)); double t34580 = (num(b_21399) - 0.1); f2213(Value(t34578), t34579, Value(t34580), add(b_21399, Value(5.0)), c2_21383, PX_21384, PY_21385, H7_21390); });
(void)({ const Value t34582 = ({ const Value t34581[] = {get(R6_21381, NM(1420), SITE(22290))}; call(css12_21387, undefined, t34581, uint32_t(1)); }); set(c2_21383, NM(27), t34582, SITE(22291)); t34582; });
(void)({ const Value t34583 = c2_21383; invoke(t34583, NM(204), SITE(22292), nullptr, uint32_t(0)); });
(void)({ const Value t34584 = c2_21383; invoke(t34584, NM(119), SITE(22293), nullptr, uint32_t(0)); });
{ Value z_21401 = add(a2_21398, Value(0.5));
for (; ({ Value t34586 = z_21401; less(t34586, Value((num(b_21399) - 0.4)), 0); }); (void)(z_21401 = add(z_21401, Value(1.0)))) {
{
(void)({ double t34589 = ({ double t34587 = (num(get(i_21396, NM(103), SITE(22294))) - 7.0); (t34587 - (num(smear_21389) * 0.2)); }); double t34590 = ({ double t34588 = (num(get(i_21396, NM(103), SITE(22295))) - 4.2); (t34588 + (num(smear_21389) * 0.2)); }); Value t34591 = z_21401; f2213(Value(t34589), Value(t34590), t34591, add(z_21401, Value(0.5)), c2_21383, PX_21384, PY_21385, H7_21390); });
(void)({ double t34594 = ({ Value t34592 = add(get(i_21396, NM(103), SITE(22296)), Value(4.2)); (num(t34592) - (num(smear_21389) * 0.2)); }); Value t34595 = ({ Value t34593 = add(get(i_21396, NM(103), SITE(22297)), Value(7.0)); add(t34593, Value((num(smear_21389) * 0.2))); }); Value t34596 = z_21401; f2213(Value(t34594), t34595, t34596, add(z_21401, Value(0.5)), c2_21383, PX_21384, PY_21385, H7_21390); });
}
} }
(void)({ double t34597 = (num(get(i_21396, NM(103), SITE(22298))) - 8.6); double t34598 = (num(get(i_21396, NM(103), SITE(22299))) - 8.1); f2213(Value(t34597), Value(t34598), add(a2_21398, Value(0.3)), Value((m3_21400 - 0.2)), c2_21383, PX_21384, PY_21385, H7_21390); });
(void)({ Value t34599 = add(get(i_21396, NM(103), SITE(22300)), Value(8.1)); Value t34600 = add(get(i_21396, NM(103), SITE(22301)), Value(8.6)); f2213(t34599, t34600, Value((m3_21400 + 0.2)), Value((num(b_21399) - 0.3)), c2_21383, PX_21384, PY_21385, H7_21390); });
(void)({ const Value t34602 = ({ const Value t34601[] = {col_21382, Value((0.8 / (1.0 + (num(smear_21389) * 0.3))))}; call(css12_21387, undefined, t34601, uint32_t(2)); }); set(c2_21383, NM(27), t34602, SITE(22302)); t34602; });
(void)({ const Value t34603 = c2_21383; invoke(t34603, NM(204), SITE(22303), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put7 80675
Value f2235(Value o_21728, Value M7_21729, double grey2_21575, Value land2_21599, Value dusty2_21577, Value share__21584) { Globals& G = *now_; 
double g_21730 = (num(({ Value t35352 = ({ Value t35351 = element(o_21728, 0.0); add(t35351, element(o_21728, 1.0)); }); add(t35352, element(o_21728, 2.0)); })) / 3.0); double r4_21731 = ({ Value t35354 = ({ const Value t35353[] = {element(o_21728, 0.0), Value(g_21730), Value(grey2_21575)}; call(G.mix3_265, undefined, t35353, uint32_t(3)); }); (num(t35354) * num(element(M7_21729, 0.0))); }); double e_21732 = ({ Value t35356 = ({ const Value t35355[] = {element(o_21728, 1.0), Value(g_21730), Value(grey2_21575)}; call(G.mix3_265, undefined, t35355, uint32_t(3)); }); (num(t35356) * num(element(M7_21729, 1.0))); }); double b_21733 = ({ Value t35358 = ({ const Value t35357[] = {element(o_21728, 2.0), Value(g_21730), Value(grey2_21575)}; call(G.mix3_265, undefined, t35357, uint32_t(3)); }); (num(t35358) * num(element(M7_21729, 2.0))); });
return listed({({ const Value t35359[] = {element(land2_21599, 0.0), (truthy(dusty2_21577) ? ({ const Value t35360[] = {Value(r4_21731), Value((g_21730 * 0.8)), Value((num(dusty2_21577) * 0.5))}; call(G.mix3_265, undefined, t35360, uint32_t(3)); }) : Value(r4_21731)), share__21584}; call(G.mix3_265, undefined, t35359, uint32_t(3)); }), ({ const Value t35361[] = {element(land2_21599, 1.0), (truthy(dusty2_21577) ? ({ const Value t35362[] = {Value(e_21732), Value((g_21730 * 0.62)), Value((num(dusty2_21577) * 0.5))}; call(G.mix3_265, undefined, t35362, uint32_t(3)); }) : Value(e_21732)), share__21584}; call(G.mix3_265, undefined, t35361, uint32_t(3)); }), ({ const Value t35363[] = {element(land2_21599, 2.0), (truthy(dusty2_21577) ? ({ const Value t35364[] = {Value(b_21733), Value((g_21730 * 0.4)), Value((num(dusty2_21577) * 0.5))}; call(G.mix3_265, undefined, t35364, uint32_t(3)); }) : Value(b_21733)), share__21584}; call(G.mix3_265, undefined, t35363, uint32_t(3)); })});
}
// function 83103
Value w2309(const Call& c) { (void)c;   const double lit8_22652 = num(c.fn->held_()[0]);  Value v2_22726 = c[0]; 
return Value((num(v2_22726) * lit8_22652));
}
// function 83586
Value w2358(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38813 = c2_22021->v; invoke(t38813, NM(204), SITE(24672), nullptr, uint32_t(0)); });
}
// function 83595
Value w2360(const Call& c) { (void)c;     Value R7_23110 = c[0]; 
return get(R7_23110, NM(479), SITE(24741));
}
// veh_ 86002
Value f2530(Value o_24340, Value z_24341, Value H7_24342, Value beam2_24343, Box* f3_22042, Box* dz_22034, Value world_22023, Box* tone3_22122, Box* L5_22079, Box* airy2_22120, Box* pale2_22117, Box* time_22036, Box* c2_22021, Box* PX_22057, Box* PY_22058, Box* mo_22028, Box* need3_22087, Box* LIT6_22164, Box* near15_22173, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051, Box* facing_22066, Box* sunX_22063, Box* w_22026, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Value box11_22022, Box* right2_22056, Box* land2_22039, Box* v_22031, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* line10_22118, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; if (missing(beam2_24343)) beam2_24343 = Value(less(f2582(o_24340, L5_22079, world_22023, need3_22087), Value(0.5), 1)); 
double m3_24344 = (num(f3_22042->v) / num(add(z_24341, dz_22034->v))); double kin6_24345 = (less(z_24341, Value(52.0), 1) ? 0.0 : f60(world_22023, get(o_24340, NM(103), SITE(26807)))); double lit__24346 = (less(z_24341, Value(52.0), 1) ? 0.0 : f2620(get(o_24340, NM(103), SITE(26808)), z_24341, LIT6_22164, near15_22173, L5_22079, doy_22068, world_22023, now4_22104, RG_22035)); Value own__24348 = f2531(get(o_24340, NM(193), SITE(26809)), kin6_24345, tone3_22122, z_24341, L5_22079, o_24340, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049); Value ink2_24350 = ({ const Value t42358[] = {f2532(({ const Value t42359[] = {own__24348, f2531(TX(438), kin6_24345, tone3_22122, z_24341, L5_22079, o_24340, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049)}; call(G.edgeOf_2683, undefined, t42359, uint32_t(2)); }), L5_22079, z_24341, airy2_22120, st6_22024, here3_22049), Value(0.95)}; call(G.css2_2554, undefined, t42358, uint32_t(2)); }); Value metal_24351 = ({ const Value t42360[] = {f2532(({ const Value t42361[] = {f2531(TX(432), kin6_24345, tone3_22122, z_24341, L5_22079, o_24340, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049), G.WHITE10_2631, Value((0.22 * num(get(L5_22079->v, NM(576), SITE(26810)))))}; call(G.mixc3_2555, undefined, t42361, uint32_t(3)); }), L5_22079, z_24341, airy2_22120, st6_22024, here3_22049), Value(0.9)}; call(G.css2_2554, undefined, t42360, uint32_t(2)); }); Value foot8_24352 = ({ const Value t42362[] = {f2532(({ const Value t42363[] = {own__24348, G.BLACK8_2634, Value(0.72)}; call(G.mixc3_2555, undefined, t42363, uint32_t(3)); }), L5_22079, z_24341, airy2_22120, st6_22024, here3_22049), Value(0.95)}; call(G.css2_2554, undefined, t42362, uint32_t(2)); }); Value pen7_24353 = ({ const Value t42364[] = {f2532(({ const Value t42365[] = {({ const Value t42366[] = {pale2_22117->v, G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t42366, uint32_t(3)); }), get(L5_22079->v, NM(104), SITE(26811)), Value((0.5 * num(get(L5_22079->v, NM(65), SITE(26812)))))}; call(G.mixc3_2555, undefined, t42365, uint32_t(3)); }), L5_22079, z_24341, airy2_22120, st6_22024, here3_22049), Value(0.95)}; call(G.css2_2554, undefined, t42364, uint32_t(2)); }); Value body3_24354 = ({ const Value t42367[] = {own__24348}; call(G.css2_2554, undefined, t42367, uint32_t(1)); }); bool on14_24355 = less(get(o_24340, NM(392), SITE(26813)), Value(0.3), 1); Value wink_24356 = ({ const Value t42370 = get(o_24340, NM(820), SITE(26814)); truthy(t42370) ? t42370 : ({ const Value t42369 = get(o_24340, NM(653), SITE(26815)); !truthy(t42369) ? t42369 : Value((Jmod(num(add(time_22036->v, Value((num(({ const Value t42368 = get(o_24340, NM(80), SITE(26816)); truthy(t42368) ? t42368 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_24357 = ({ const Value t42371 = get(o_24340, NM(399), SITE(26817)); !truthy(t42371) ? t42371 : Value((Jmod((num(time_22036->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_24340, NM(1510), SITE(26818)))) {
{
Value q2_24366 = ({ Value t42372 = G.ART2_708; element(t42372, get(o_24340, NM(152), SITE(26819))); }); Value x_24367 = f2571(get(o_24340, NM(103), SITE(26820)), z_24341, carX_22052, s2_22044, f3_22042, dz_22034); double y_24368 = f2572(({ const Value t42373[] = {get(o_24340, NM(103), SITE(26821))}; call(H7_24342, undefined, t42373, uint32_t(1)); }), z_24341, yh_22054, H0_22051, f3_22042, dz_22034); double g_24369 = (({ Value t42376 = ({ const Value t42374[] = {add(get(o_24340, NM(103), SITE(26822)), Value(1.0))}; call(H7_24342, undefined, t42374, uint32_t(1)); }); (num(t42376) - num(({ const Value t42375[] = {Value((num(get(o_24340, NM(103), SITE(26823))) - 1.0))}; call(H7_24342, undefined, t42375, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t42377 = c2_22021->v; invoke(t42377, NM(35), SITE(26824), nullptr, uint32_t(0)); });
(void)({ const Value t42378 = c2_22021->v; ({ const Value t42379[] = {x_24367, Value(y_24368)}; invoke(t42378, NM(187), SITE(26825), t42379, uint32_t(2)); }); });
(void)({ const Value t42380 = c2_22021->v; ({ const Value t42381[] = {Value((-std::atan(g_24369)))}; invoke(t42380, NM(279), SITE(26826), t42381, uint32_t(1)); }); });
double sh4_24370 = ((({ double t42383 = (-num(get(o_24340, NM(370), SITE(26827)))); (t42383 * num(({ Value t42382 = get(q2_24366, NM(166), SITE(26828)); add(t42382, get(q2_24366, NM(394), SITE(26829))); }))); }) / 2.0) * m3_24344);
(void)({ Value t42387 = c2_22021->v; Value t42388 = get(o_24340, NM(152), SITE(26830)); f2055(t42387, t42388, Value(sh4_24370), Value(0.0), Value(m3_24344), made(SHAPE(484), {get(o_24340, NM(370), SITE(26831)), ({ Value t42385; t42385 = ({ const Value t42386 = get(o_24340, NM(1223), SITE(26832)); if (t42386.none()) goto L42384; get(t42386, NM(186), SITE(26833)); }); L42384: t42385; })})); });
(void)({ Value t42398 = c2_22021->v; Value t42399 = get(o_24340, NM(152), SITE(26834)); f301(t42398, t42399, Value(sh4_24370), Value(0.0), Value(m3_24344), made(SHAPE(485), {get(o_24340, NM(370), SITE(26835)), f2527(get(o_24340, NM(103), SITE(26836)), x_24367, undefined, world_22023, L5_22079, facing_22066, sunX_22063, w_22026, near15_22173), pen7_24353, ({ const Value t42390 = o_24340; Value t42389 = get(t42390, NM(1223), SITE(26837)); if (!truthy(t42389)) { t42389 = ({ const Value t42391[] = {get(o_24340, NM(152), SITE(26839)), ({ const Value t42392 = get(o_24340, NM(80), SITE(26840)); truthy(t42392) ? t42392 : Value(0.0); })}; call(G.other_387, undefined, t42391, uint32_t(2)); }); set(t42390, NM(1223), t42389, SITE(26838)); } t42389; }), Value(function(w2535, "tone", 1, {Value(kin6_24345), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), z_24341, Value(reinterpret_cast<uint64_t>(L5_22079), 0), o_24340, Value(lit__24346), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2)), Value(({ Value t42394 = get(o_24340, NM(374), SITE(26841)); (num(t42394) / num(({ const Value t42393 = get(element(get(q2_24366, NM(236), SITE(26842)), 0.0), NM(61), SITE(26843)); truthy(t42393) ? t42393 : Value(0.33); }))); })), (truthy(mo_22028->v) ? ({ const Value t42395 = mo_22028->v; ({ const Value t42396[] = {get(o_24340, NM(296), SITE(26844)), get(element(get(q2_24366, NM(236), SITE(26845)), 0.0), NM(61), SITE(26846))}; invoke(t42395, NM(1580), SITE(26847), t42396, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t42397 = beam2_24343; truthy(t42397) ? t42397 : flash4_24357; }), Value(on14_24355), Value(!truthy(get(o_24340, NM(172), SITE(26848)))), Value(1.0)})); });
if (truthy(wink_24356)) {
for (Walk t42400(listed({get(q2_24366, NM(166), SITE(26849)), get(q2_24366, NM(394), SITE(26850))})); t42400.next();) { Value e_24372 = t42400.now();
{
double X_24373 = ({ double t42401 = (sh4_24370 + ((num(get(o_24340, NM(370), SITE(26851))) * num(e_24372)) * m3_24344)); (t42401 - (num((less(e_24372, Value(0.0), 1) ? get(o_24340, NM(370), SITE(26852)) : Value((-num(get(o_24340, NM(370), SITE(26853))))))) * 2.0)); });
(void)f2622(c2_22021->v, L5_22079, c2_22021, st6_22024, w_22026);
(void)({ const Value t42402 = TX(697); set(c2_22021->v, NM(27), t42402, SITE(26854)); t42402; });
(void)({ const Value t42403 = c2_22021->v; ({ const Value t42404[] = {Value((X_24373 - 1.5)), Value((((-0.68) * m3_24344) - 1.4)), Value(3.0), Value(2.8)}; invoke(t42403, NM(46), SITE(26855), t42404, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_24357)) {
{
(void)({ Value t42407 = c2_22021->v; (void)(({ double t42406 = (sh4_24370 + (({ Value t42405 = get(o_24340, NM(370), SITE(26856)); (num(t42405) * num(get(q2_24366, NM(166), SITE(26857)))); }) * m3_24344)); (t42406 - num(get(o_24340, NM(370), SITE(26858)))); })), f2622(t42407, L5_22079, c2_22021, st6_22024, w_22026); });
(void)({ const Value t42408 = TX(309); set(c2_22021->v, NM(27), t42408, SITE(26859)); t42408; });
(void)({ const Value t42409 = c2_22021->v; ({ const Value t42410[] = {Value(({ double t42412 = ((sh4_24370 + (({ Value t42411 = get(o_24340, NM(370), SITE(26860)); (num(t42411) * num(get(q2_24366, NM(166), SITE(26861)))); }) * m3_24344)) - 2.0); (t42412 - num(get(o_24340, NM(370), SITE(26862)))); })), Value(((-0.72) * m3_24344)), Value(4.0), Value(4.0)}; invoke(t42409, NM(46), SITE(26863), t42410, uint32_t(4)); }); });
}
}
(void)({ const Value t42413 = c2_22021->v; invoke(t42413, NM(40), SITE(26864), nullptr, uint32_t(0)); });
(void)f2533(q2_24366, c2_22021, o_24340, PX_22057, z_24341, PY_22058, H7_24342, m3_24344, L5_22079, time_22036, ink2_24350, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, kin6_24345, tone3_22122, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049);
return undefined;
}
}
Value T_2_24359 = (less(z_24341, Value(52.0), 1) ? null : ({ Value t42414 = get(o_24340, NM(103), SITE(26865)); f2527(t42414, f2571(get(o_24340, NM(103), SITE(26866)), z_24341, carX_22052, s2_22044, f3_22042, dz_22034), undefined, world_22023, L5_22079, facing_22066, sunX_22063, w_22026, near15_22173); }));
(void)({ Value t42426 = c2_22021->v; Value t42427 = ({ Obj* t42415 = object(19); copyInto(t42415, o_24340); t42415->put(NM(602), ({ const Value t42418 = ({ const Value t42416 = f2532(f2531(TX(2053), kin6_24345, tone3_22122, z_24341, L5_22079, o_24340, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049), L5_22079, z_24341, airy2_22120, st6_22024, here3_22049); ({ const Value t42417[] = {Value(function(w2537, "", 1, {}, 2))}; invoke(t42416, NM(16), SITE(26867), t42417, uint32_t(1)); }); }); ({ const Value t42419[] = {TX(1)}; invoke(t42418, NM(17), SITE(26868), t42419, uint32_t(1)); }); })); t42415->put(NM(811), f2536(own__24348, T_2_24359, L5_22079, z_24341, airy2_22120, st6_22024, here3_22049, kin6_24345, tone3_22122, o_24340, lit__24346, ground8_22115)); t42415->put(NM(812), (truthy(get(o_24340, NM(1141), SITE(26870))) ? f2536(f2531(get(o_24340, NM(1141), SITE(26869)), kin6_24345, tone3_22122, z_24341, L5_22079, o_24340, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049), T_2_24359, L5_22079, z_24341, airy2_22120, st6_22024, here3_22049, kin6_24345, tone3_22122, o_24340, lit__24346, ground8_22115) : null)); t42415->put(NM(607), get(L5_22079->v, NM(65), SITE(26871))); t42415->put(NM(372), Value(function(w2538, "tone", 1, {Value(kin6_24345), Value(reinterpret_cast<uint64_t>(tone3_22122), 0), z_24341, Value(reinterpret_cast<uint64_t>(L5_22079), 0), o_24340, Value(lit__24346), Value(reinterpret_cast<uint64_t>(ground8_22115), 0), Value(reinterpret_cast<uint64_t>(airy2_22120), 0), st6_22024, Value(reinterpret_cast<uint64_t>(here3_22049), 0)}, 2))); t42415->put(NM(49), ink2_24350); t42415->put(NM(808), metal_24351); t42415->put(NM(191), foot8_24352); t42415->put(NM(204), body3_24354); t42415->put(NM(810), ({ const Value t42420[] = {f2531(({ const Value t42421 = get(o_24340, NM(1141), SITE(26872)); truthy(t42421) ? t42421 : get(o_24340, NM(193), SITE(26873)); }), kin6_24345, tone3_22122, z_24341, L5_22079, o_24340, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049)}; call(G.css2_2554, undefined, t42420, uint32_t(1)); })); t42415->put(NM(65), ({ const Value t42422[] = {({ const Value t42423[] = {({ const Value t42424 = L5_22079->v; ({ const Value t42425[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t42424, NM(193), SITE(26874), t42425, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t42423, uint32_t(3)); })}; call(G.css2_2554, undefined, t42422, uint32_t(1)); })); t42415->put(NM(4), Value((less(z_24341, Value(52.0), 1) ? 0.8 : 1.1))); t42415->put(NM(563), beam2_24343); t42415->put(NM(392), Value(on14_24355)); t42415->put(NM(399), flash4_24357); t42415->put(NM(820), wink_24356); t42415->put(NM(412), Value((std::fabs(num(get(o_24340, NM(296), SITE(26875)))) * 0.03))); t42415->put(NM(502), time_22036->v); Value{t42415}; }); Value t42428 = Value(function(w2539, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22057), 0), z_24341, Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0)}, 2)); f861(t42426, t42427, t42428, Value(function(w2540, "", 1, {Value(reinterpret_cast<uint64_t>(PY_22058), 0), z_24341, Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0)}, 2)), m3_24344, H7_24342); });
(void)f2533(null, c2_22021, o_24340, PX_22057, z_24341, PY_22058, H7_24342, m3_24344, L5_22079, time_22036, ink2_24350, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051, kin6_24345, tone3_22122, lit__24346, ground8_22115, airy2_22120, st6_22024, here3_22049);
(void)({ Value t42430; t42430 = ({ const Value t42431 = get(world_22023, NM(104), SITE(26876)); const Value t42432 = get(t42431, NM(1566), SITE(26877)); if (t42432.none()) goto L42429; ({ const Value t42433[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), o_24340, z_24341, H7_24342}; call(t42432, t42431, t42433, uint32_t(4)); }); }); L42429: t42430; });
return undefined;
}
// course2 86398
Value f2567(double u_24609, Value col_24610, double al_24611, double w2_24612, Box* c2_22021, Value XS_24599, Value world_22023, Value q2_24444, Value A4_24586, Value B15_24587, Box* PX_22057, double z_24465, Box* PY_22058, double m3_24466, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
(void)({ const Value t43049 = c2_22021->v; invoke(t43049, NM(119), SITE(27200), nullptr, uint32_t(0)); });
bool on14_24613 = false;
for (Walk t43050(XS_24599); t43050.next();) { Value X_24614 = t43050.now();
{
if ((f2565(X_24614, world_22023, q2_24444, A4_24586, B15_24587) > (u_24609 + 0.07))) {
{
(void)({ const Value t43051 = c2_22021->v; const Value t43052 = element(t43051, (on14_24613 ? TX(257) : TX(258))); ({ Arr* t43053 = array(1); spread(t43053, f2566(X_24614, Value(u_24609), PX_22057, z_24465, PY_22058, m3_24466, carX_22052, s2_22044, f3_22042, dz_22034, world_22023, yh_22054, H0_22051)); const Value t43053r = call(t43052, t43051, t43053->a, uint32_t(t43053->n)); keep(t43053); t43053r; }); });
(void)(on14_24613 = true);
}
} else {
(void)(on14_24613 = false);
}
}
}
(void)({ Value t43056 = c2_22021->v; ({ const Value t43055 = ({ const Value t43054[] = {col_24610, Value(al_24611)}; call(G.css2_2554, undefined, t43054, uint32_t(2)); }); set(t43056, NM(289), t43055, SITE(27201)); t43055; }); });
(void)({ const double t43057 = w2_24612; set(c2_22021->v, NM(290), Value(t43057), SITE(27202)); t43057; });
(void)({ const Value t43058 = c2_22021->v; invoke(t43058, NM(291), SITE(27203), nullptr, uint32_t(0)); });
return undefined;
}
// part3 81932
Value f2576(Value q2_24657, Box* RG_22035, Box* ra_22074, Box* rt_22076, Box* rb_22075) { 
return ({ double t43076 = (truthy(element(element(RG_22035->v, ra_22074->v), q2_24657)) ? (1.0 - num(rt_22076->v)) : 0.0); add(Value(t43076), (truthy(element(element(RG_22035->v, rb_22075->v), q2_24657)) ? rt_22076->v : Value(0.0))); });
}
// land_2 85131
bool f2663(double i_25000, Value P15_22160, Value V5_22161) { 
return ((({ Value t43485 = element(P15_22160, i_25000); (num(t43485) - num(element(V5_22161, i_25000))); }) > (-0.3)) || less(element(V5_22161, i_25000), Value(1.0), 2));
}
// dim15 89578
Value f2758(Value v_25512, Value K2_25500, Value L5_25507) { 
return ({ const Value t44429 = K2_25500; ({ const Value t44430[] = {({ const Value t44431 = K2_25500; ({ const Value t44432[] = {({ const Value t44433 = K2_25500; ({ const Value t44434[] = {({ const Value t44435 = L5_25507; ({ const Value t44436[] = {v_25512}; invoke(t44435, NM(193), SITE(28194), t44436, uint32_t(1)); }); }), get(L5_25507, NM(104), SITE(28195)), Value(0.1)}; invoke(t44433, NM(556), SITE(28196), t44434, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L5_25507, NM(65), SITE(28197)))))}; invoke(t44431, NM(556), SITE(28198), t44432, uint32_t(3)); }); })}; invoke(t44429, NM(555), SITE(28199), t44430, uint32_t(1)); }); });
}
Value w2758(const Call& c) { (void)c; const Value K2_25500 = c.fn->held_()[0]; const Value L5_25507 = c.fn->held_()[1]; return Value(f2758(c[0], K2_25500, L5_25507)); }
// function 92245
Value w2898(const Call& c) { (void)c;     Value v_26464 = c[0]; 
return Value((num(v_26464) * 0.8));
}
// hung2 99954
Value f3049(Value S44_27579, double x_27580, double y_27581, double w_27582, double n3_27583, Value cols3_27584, double h4_27585) { Globals& G = *now_; if (missing(h4_27585)) h4_27585 = 0.8; 
const Value t48795 = S44_27579; needObject(t48795); Value P15_27586 = get(t48795, NM(876), SITE(30807)); Value mat5_27587 = get(t48795, NM(559), SITE(30808)); Value K2_27588 = get(t48795, NM(1195), SITE(30809)); Value i_27589 = get(t48795, NM(495), SITE(30810));
{ double e_27590 = 0.0;
for (; (e_27590 < n3_27583); (e_27590 = (e_27590 + 1.0))) {
{
double a2_27591 = ((x_27580 - (w_27582 / 2.0)) + ((w_27582 * (e_27590 + 0.5)) / n3_27583)); double b_27592 = ((w_27582 / n3_27583) * 0.84); double s2_27593 = ({ double t48800 = (0.03 * std::sin(num(add(Value(({ double t48797 = (num(get(K2_27588, NM(502), SITE(30811))) * 1.4); (t48797 + e_27590); })), i_27589)))); (t48800 * num(({ const Value t48798[] = {Value((num(({ const Value t48799 = get(get(K2_27588, NM(501), SITE(30812)), NM(578), SITE(30813)); truthy(t48799) ? t48799 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_264, undefined, t48798, uint32_t(3)); }))); }); double hh_27594 = (h4_27585 * (0.8 + (0.35 * num(({ const Value t48801[] = {i_27589, Value(e_27590), Value(7.0)}; call(G.hash_268, undefined, t48801, uint32_t(3)); })))));
(void)({ const Value t48802 = P15_27586; ({ const Value t48803[] = {listed({listed({Value((a2_27591 - (b_27592 / 2.0))), Value(y_27581)}), listed({Value(((a2_27591 - (b_27592 / 2.0)) + s2_27593)), Value((y_27581 - hh_27594))}), listed({Value(((a2_27591 + (b_27592 / 2.0)) + s2_27593)), Value((y_27581 - hh_27594))}), listed({Value((a2_27591 + (b_27592 / 2.0))), Value(y_27581)})}), ({ const Value t48804[] = {element(cols3_27584, ({ double t48805 = double(i32(num(add(Value((e_27590 * 3.0)), i_27589))) & i32(1023.0)); Jmod(t48805, num(lengthOf(cols3_27584, SITE(30814)))); }))}; call(mat5_27587, undefined, t48804, uint32_t(1)); })}; invoke(t48802, NM(562), SITE(30815), t48803, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 101112
Value w3097(const Call& c) { (void)c;     Value q2_27920 = c[0]; 
return Value((truthy(get(q2_27920, NM(1671), SITE(31283))) ? 1.0 : (truthy(get(q2_27920, NM(1680), SITE(31282))) ? 0.0 : 1.0)));
}
// h4 103423
Value f3166(double X_28560, Value dx_28544, Value i0_28541, Value N8_28542, Value Y_28546) { Globals& G = *now_; 
Value u_28561 = ({ const Value t51012[] = {Value(((X_28560 / num(dx_28544)) - num(i0_28541))), Value(0.0), Value((num(N8_28542) - 1.001))}; call(G.clamp4_264, undefined, t51012, uint32_t(3)); }); double j_28562 = double(i32(num(u_28561)) | i32(0.0));
return ({ const Value t51013[] = {element(Y_28546, j_28562), element(Y_28546, (j_28562 + 1.0)), Value((num(u_28561) - j_28562))}; call(G.mix3_265, undefined, t51013, uint32_t(3)); });
}
// function 103798
Value w3193(const Call& c) { Globals& G = *now_; (void)c;   const double i_28771 = num(c.fn->held_()[0]);  Value K3_28832 = c[0]; Value P16_28833 = c[1]; 
const Value t51580 = K3_28832; needObject(t51580); Value c3_28834 = get(t51580, NM(186), SITE(32363)); Value L6_28835 = get(t51580, NM(207), SITE(32364)); Value time_28836 = get(t51580, NM(502), SITE(32365)); double T6_28837 = ((num(time_28836) / 6.0) + i_28771); double k_28838 = Jmod((Jmod(std::floor(T6_28837), 3.0) + 3.0), 3.0); double v_28839 = (T6_28837 - std::floor(T6_28837)); Value q2_28840 = ({ Value t51581 = G.NEON3_3169; element(t51581, element(G.COLS3_3170, Jmod(double(i32(i_28771) & i32(255.0)), 7.0))); }); Value q22_28841 = ({ Value t51582 = G.NEON3_3169; element(t51582, element(G.COLS3_3170, Jmod(double(i32((i_28771 + 2.0)) & i32(255.0)), 7.0))); }); double on14_28842 = (0.4 + (0.6 * num(get(L6_28835, NM(65), SITE(32366)))));
(void)({ const Value t51583 = c3_28834; invoke(t51583, NM(35), SITE(32367), nullptr, uint32_t(0)); });
(void)({ const Value t51584 = c3_28834; invoke(t51584, NM(119), SITE(32368), nullptr, uint32_t(0)); });
(void)({ const Value t51585 = c3_28834; ({ const Value t51586[] = {({ const Value t51587 = P16_28833; ({ const Value t51588[] = {Value(0.9)}; invoke(t51587, NM(477), SITE(32369), t51588, uint32_t(1)); }); }), ({ const Value t51589 = P16_28833; ({ const Value t51590[] = {Value(18.7)}; invoke(t51589, NM(560), SITE(32370), t51590, uint32_t(1)); }); }), Value((9.8 * num(get(P16_28833, NM(302), SITE(32371))))), Value((12.4 * num(get(P16_28833, NM(302), SITE(32372)))))}; invoke(t51585, NM(120), SITE(32373), t51586, uint32_t(4)); }); });
(void)({ const Value t51591 = c3_28834; invoke(t51591, NM(121), SITE(32374), nullptr, uint32_t(0)); });
(void)({ const Value t51592 = P16_28833; ({ const Value t51593[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t51594 = K3_28832; ({ const Value t51595[] = {({ const Value t51596 = K3_28832; ({ const Value t51597[] = {G.BLACK13_3252, q2_28840, Value((0.3 * on14_28842))}; invoke(t51596, NM(556), SITE(32375), t51597, uint32_t(3)); }); })}; invoke(t51594, NM(555), SITE(32376), t51595, uint32_t(1)); }); }), Value(false)}; invoke(t51592, NM(476), SITE(32377), t51593, uint32_t(6)); }); });
if ((k_28838 == 0.0)) {
{ double e_28843 = 0.0;
for (; (e_28843 < 7.0); (e_28843 = (e_28843 + 1.0))) {
(void)({ const Value t51599 = P16_28833; ({ const Value t51600[] = {Value((1.6 + (e_28843 * 1.4))), Value((6.3 + Jmod(((v_28839 * 14.0) + (e_28843 * 5.3)), 14.0))), Value(0.8), ({ const Value t51601 = K3_28832; ({ const Value t51602[] = {(truthy(double(i32(e_28843) & i32(1.0))) ? q2_28840 : q22_28841), Value((0.8 * on14_28842))}; invoke(t51601, NM(555), SITE(32378), t51602, uint32_t(2)); }); }), Value(false)}; invoke(t51599, NM(349), SITE(32379), t51600, uint32_t(5)); }); });
} }
} else {
if ((k_28838 == 1.0)) {
{ double e_28844 = 0.0;
for (; (e_28844 < 5.0); (e_28844 = (e_28844 + 1.0))) {
(void)({ const Value t51604 = P16_28833; ({ const Value t51605[] = {listed({listed({Value((((-6.0) + (v_28839 * 8.0)) + (e_28844 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_28839 * 8.0)) + (e_28844 * 4.0))), Value(18.7)}), listed({Value(((v_28839 * 8.0) + (e_28844 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_28839 * 8.0)) + (e_28844 * 4.0))), Value(6.3)})}), ({ const Value t51606 = K3_28832; ({ const Value t51607[] = {q22_28841, Value((0.5 * on14_28842))}; invoke(t51606, NM(555), SITE(32380), t51607, uint32_t(2)); }); }), Value(false)}; invoke(t51604, NM(562), SITE(32381), t51605, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t51608 = P16_28833; ({ const Value t51609[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_28839))), null, Value(true)}; invoke(t51608, NM(349), SITE(32382), t51609, uint32_t(5)); }); });
(void)({ const Value t51610 = P16_28833; ({ const Value t51611[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_28839) - 1.0))))), ({ const Value t51612 = K3_28832; ({ const Value t51613[] = {q2_28840, Value((0.8 * on14_28842))}; invoke(t51612, NM(555), SITE(32383), t51613, uint32_t(2)); }); }), Value(false)}; invoke(t51610, NM(349), SITE(32384), t51611, uint32_t(5)); }); });
(void)({ const Value t51614 = P16_28833; ({ const Value t51615[] = {TX(2205), Value(5.8), Value(11.4), Value(2.4), ({ const Value t51616 = K3_28832; ({ const Value t51617[] = {G.WHITE15_3250, Value(on14_28842)}; invoke(t51616, NM(555), SITE(32385), t51617, uint32_t(2)); }); })}; invoke(t51614, NM(39), SITE(32386), t51615, uint32_t(5)); }); });
}
}
}
(void)({ const Value t51618 = c3_28834; invoke(t51618, NM(40), SITE(32387), nullptr, uint32_t(0)); });
(void)({ const Value t51619[] = {K3_28832, ({ const Value t51620 = P16_28833; ({ const Value t51621[] = {Value(5.8)}; invoke(t51620, NM(477), SITE(32388), t51621, uint32_t(1)); }); }), ({ const Value t51622 = P16_28833; ({ const Value t51623[] = {Value(12.4)}; invoke(t51622, NM(560), SITE(32389), t51623, uint32_t(1)); }); }), Value((11.0 * num(get(P16_28833, NM(302), SITE(32390))))), q2_28840, Value((0.3 * num(get(L6_28835, NM(65), SITE(32391)))))}; call(G.glow3_3175, undefined, t51619, uint32_t(6)); });
return undefined;
}
// ring7 105115
Value f3212(double k_28976, Value c2_28954, Value world_28960, Value cx_28967, Value a2_28968, Value zc_28970, Value b_28969, Value PX_28958, Value PY_28959, Value H7_28962) { Globals& G = *now_; 
(void)({ const Value t51853 = c2_28954; invoke(t51853, NM(119), SITE(32552), nullptr, uint32_t(0)); });
{ double e_28977 = 0.0;
for (; (e_28977 <= 72.0); (e_28977 = (e_28977 + 1.0))) {
{
double g2_28978 = ({ double t51855 = (e_28977 / 72.0); (t51855 * G.TAU43_3284); }); double q2_28979 = (k_28976 * (1.0 + (0.12 * num(({ const Value t51856[] = {get(world_28960, NM(492), SITE(32553)), Value((2514.0 + double(i32(num(cx_28967)) | i32(0.0)))), Value((((std::cos(g2_28978) * 1.6) + 7.0) + std::sin(g2_28978)))}; call(G.noise_269, undefined, t51856, uint32_t(3)); }))))); const Value t51858 = listOf(({ Value t51857 = add(cx_28967, Value(((num(a2_28968) * q2_28979) * std::cos(g2_28978)))); f3211(t51857, add(zc_28970, Value(((num(b_28969) * Jmin(1.1, q2_28979)) * std::sin(g2_28978)))), PX_28958, PY_28959, H7_28962); })); Value x_28980 = element(t51858, 0.0); Value y_28981 = element(t51858, 1.0);
(void)({ const Value t51859 = c2_28954; const Value t51860 = element(t51859, (truthy(e_28977) ? TX(257) : TX(258))); ({ const Value t51861[] = {x_28980, y_28981}; call(t51860, t51859, t51861, uint32_t(2)); }); });
}
} }
(void)({ const Value t51862 = c2_28954; invoke(t51862, NM(277), SITE(32554), nullptr, uint32_t(0)); });
return undefined;
}
// function 105337
Value w3231(const Call& c) { (void)c;   const Value r4_29169 = c.fn->held_()[0]; Box* e_29172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_29163 = c.fn->held_()[2]; const Value n3_29164 = c.fn->held_()[3];  Value a2_29174 = c[0]; 
return f3230(add(a2_29174, Value((num(e_29172->v) * 9.0))), i_29163, n3_29164);
}
// done2 109403
Value f3264(Box* l_29447, Value c2_29434, Value base11_29444, Value css12_29435, Value col_29445, Value K2_29425, Value L5_29436, Value z_29427, Value foot_2_29446, double m3_29442) { Globals& G = *now_; 
if (less(lengthOf(l_29447->v, SITE(33041)), Value(1.0), 1)) {
{
(void)({ const Value t52838 = c2_29434; invoke(t52838, NM(119), SITE(33042), nullptr, uint32_t(0)); });
(void)({ const Value t52839 = c2_29434; ({ const Value t52840[] = {Value((num(element(element(l_29447->v, 0.0), 0.0)) - 2.0)), base11_29444}; invoke(t52839, NM(326), SITE(33043), t52840, uint32_t(2)); }); });
for (Walk t52841(l_29447->v); t52841.next();) { Value p_29449 = t52841.now();
(void)({ const Value t52842 = c2_29434; ({ const Value t52843[] = {element(p_29449, 0.0), element(p_29449, 1.0)}; invoke(t52842, NM(276), SITE(33044), t52843, uint32_t(2)); }); });
}
(void)({ const Value t52844 = c2_29434; ({ const Value t52845[] = {add(element(({ const Value t52846 = l_29447->v; ({ const Value t52847[] = {Value((-1.0))}; invoke(t52846, NM(81), SITE(33045), t52847, uint32_t(1)); }); }), 0.0), Value(2.0)), base11_29444}; invoke(t52844, NM(276), SITE(33046), t52845, uint32_t(2)); }); });
(void)({ const Value t52848 = c2_29434; invoke(t52848, NM(277), SITE(33047), nullptr, uint32_t(0)); });
(void)({ const Value t52850 = ({ const Value t52849[] = {col_29445}; call(css12_29435, undefined, t52849, uint32_t(1)); }); set(c2_29434, NM(27), t52850, SITE(33048)); t52850; });
(void)({ const Value t52851 = c2_29434; invoke(t52851, NM(204), SITE(33049), nullptr, uint32_t(0)); });
(void)({ const Value t52857 = ({ const Value t52852[] = {({ const Value t52853 = K2_29425; ({ const Value t52854[] = {get(K2_29425, NM(49), SITE(33050)), get(L5_29436, NM(579), SITE(33051)), Value((num(({ const Value t52855 = K2_29425; ({ const Value t52856[] = {z_29427}; invoke(t52855, NM(589), SITE(33052), t52856, uint32_t(1)); }); })) * 0.8))}; invoke(t52853, NM(556), SITE(33053), t52854, uint32_t(3)); }); }), Value(0.5)}; call(css12_29435, undefined, t52852, uint32_t(2)); }); set(c2_29434, NM(289), t52857, SITE(33054)); t52857; });
(void)({ const double t52858 = 0.8; set(c2_29434, NM(290), Value(t52858), SITE(33055)); t52858; });
(void)({ const Value t52859 = c2_29434; invoke(t52859, NM(291), SITE(33056), nullptr, uint32_t(0)); });
(void)({ const Value t52861 = ({ const Value t52860[] = {foot_2_29446, Value(0.8)}; call(css12_29435, undefined, t52860, uint32_t(2)); }); set(c2_29434, NM(27), t52861, SITE(33057)); t52861; });
(void)({ const Value t52862 = c2_29434; ({ const Value t52863[] = {element(element(l_29447->v, 0.0), 0.0), Value((num(base11_29444) - (0.9 * m3_29442))), Value(({ Value t52866 = element(({ const Value t52864 = l_29447->v; ({ const Value t52865[] = {Value((-1.0))}; invoke(t52864, NM(81), SITE(33058), t52865, uint32_t(1)); }); }), 0.0); (num(t52866) - num(element(element(l_29447->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_29442)))}; invoke(t52862, NM(46), SITE(33059), t52863, uint32_t(4)); }); });
(void)({ const Value t52870 = ({ const Value t52867[] = {({ const Value t52868 = K2_29425; ({ const Value t52869[] = {get(L5_29436, NM(49), SITE(33060)), G.WHITE17_3410, Value((0.7 * num(get(L5_29436, NM(576), SITE(33061)))))}; invoke(t52868, NM(556), SITE(33062), t52869, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L5_29436, NM(576), SITE(33063))))))}; call(css12_29435, undefined, t52867, uint32_t(2)); }); set(c2_29434, NM(27), t52870, SITE(33064)); t52870; });
(void)({ const Value t52871 = c2_29434; ({ const Value t52872[] = {Value((num(element(element(l_29447->v, 0.0), 0.0)) - 2.0)), base11_29444, Value((({ Value t52875 = element(({ const Value t52873 = l_29447->v; ({ const Value t52874[] = {Value((-1.0))}; invoke(t52873, NM(81), SITE(33065), t52874, uint32_t(1)); }); }), 0.0); (num(t52875) - num(element(element(l_29447->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t52871, NM(46), SITE(33066), t52872, uint32_t(4)); }); });
}
}
(void)(l_29447->v = Value(array()));
return undefined;
}
// P15 117667
Value f3526(Value q2_31483, Value mixc18_31464, Value L5_31462) { 
return ({ const Value t57580[] = {({ const Value t57581 = L5_31462; ({ const Value t57582[] = {q2_31483}; invoke(t57581, NM(193), SITE(35872), t57582, uint32_t(1)); }); }), get(L5_31462, NM(104), SITE(35873)), Value(0.12)}; call(mixc18_31464, undefined, t57580, uint32_t(3)); });
}
// y 117868
Value f3542(Value X_31604, double h4_31605, Value K2_31587, Value Q6_31588, double z_31589) { 
return ({ const Value t57864 = K2_31587; ({ const Value t57865[] = {add(({ const Value t57866 = Q6_31588; ({ const Value t57867[] = {X_31604}; invoke(t57866, NM(640), SITE(36035), t57867, uint32_t(1)); }); }), Value(h4_31605)), Value(z_31589)}; invoke(t57864, NM(593), SITE(36036), t57865, uint32_t(2)); }); });
}
// at19 118157
Value f3570(Value X_31802, double z_31803, Value c2_31792, Value PX_31793, Value PY_31794, Value world_31795) { 
return ({ const Value t58425 = c2_31792; ({ const Value t58426[] = {({ const Value t58427[] = {X_31802, Value(z_31803)}; call(PX_31793, undefined, t58427, uint32_t(2)); }), ({ const Value t58428[] = {add(({ const Value t58429 = world_31795; ({ const Value t58430[] = {X_31802}; invoke(t58429, NM(42), SITE(36406), t58430, uint32_t(1)); }); }), Value(((z_31803 > 28.0) ? 0.06 : 0.0))), Value(z_31803)}; call(PY_31794, undefined, t58428, uint32_t(2)); })}; invoke(t58425, NM(276), SITE(36407), t58426, uint32_t(2)); }); });
}
// function 119352
Value w3652(const Call& c) { (void)c;   const Value K2_32459 = c.fn->held_()[0]; const Value q2_32463 = c.fn->held_()[1]; const Value S44_32464 = c.fn->held_()[2]; Box* k_32465 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3661(K2_32459, q2_32463, S44_32464, num(k_32465->v));
}
// G22 119485
Value f3670(Value X_32569, Value K2_32559) { 
return ({ const Value t59984 = get(K2_32559, NM(500), SITE(37370)); ({ const Value t59985[] = {X_32569}; invoke(t59984, NM(42), SITE(37371), t59985, uint32_t(1)); }); });
}
// function 121136
Value w3728(const Call& c) { (void)c;   const Value x_33015 = c.fn->held_()[0]; const double C7_33027 = num(c.fn->held_()[1]); const double S44_33028 = num(c.fn->held_()[2]); const double R6_33017 = num(c.fn->held_()[3]); const double y_33016 = num(c.fn->held_()[4]);  const Value t60915 = listOf(c[0]); Value u_33030 = element(t60915, 0.0); Value v_33031 = element(t60915, 1.0); 
return listed({add(x_33015, Value((({ double t60916 = (num(u_33030) * C7_33027); (t60916 - (num(v_33031) * S44_33028)); }) * R6_33017))), Value((y_33016 + (({ double t60917 = (num(u_33030) * S44_33028); (t60917 + (num(v_33031) * C7_33027)); }) * R6_33017)))});
}
// either3 127314
Value f4019(Value k_35274, Value A3_35271, Value B14_35272) { 
return ({ const Value t66579 = element(A3_35271, k_35274); truthy(t66579) ? t66579 : element(B14_35272, k_35274); });
}
// inside9 129721
double f4123(Value F6_36093, Value e_36094) { Globals& G = *now_; 
Value n3_36095 = get(F6_36093, NM(1494), SITE(41664)); Value a2_36096 = ({ const Value t67859 = ({ Value t67858 = G.ROWS_3_4164; element(t67858, add(n3_36095, Value(1.0))); }); !t67859.none() ? t67859 : Value(0.0); }); Value b_36097 = element(G.ROWS_3_4164, n3_36095);
return ({ double t67862 = ({ Value t67860 = get(e_36094, NM(103), SITE(41665)); (num(t67860) - num(get(F6_36093, NM(117), SITE(41666)))); }); double t67863 = ({ Value t67861 = get(F6_36093, NM(61), SITE(41667)); (num(t67861) - num(get(e_36094, NM(103), SITE(41668)))); }); double t67864 = (num(get(e_36094, NM(493), SITE(41669))) - Jmax(57.0, num(a2_36096))); Jmin(Jmin(Jmin(t67862, t67863), t67864), (num(b_36097) - num(get(e_36094, NM(493), SITE(41670))))); });
}
// function 129783
Value w4145(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36148 = c[0]; 
return ({ const Value t68020[] = {sc_36110, get(e_36148, NM(1195), SITE(41851))}; call(G.R__4209, undefined, t68020, uint32_t(2)); });
}
// function 129812
Value w4151(const Call& c) { (void)c;   const double sg_36167 = num(c.fn->held_()[0]); const double m3_36169 = num(c.fn->held_()[1]);  Value v_36173 = c[0]; 
return Value((0.5 + (((0.49 * sg_36167) * num(v_36173)) / m3_36169)));
}
// function 130251
Value w4242(const Call& c) { (void)c;     Value i_36823 = c[0]; 
return Value(((((((equal(get(i_36823, NM(83), SITE(42631)), TX(642)) || equal(get(i_36823, NM(83), SITE(42632)), TX(622))) || equal(get(i_36823, NM(83), SITE(42633)), TX(492))) || equal(get(i_36823, NM(83), SITE(42634)), TX(369))) || equal(get(i_36823, NM(83), SITE(42635)), TX(495))) || equal(get(i_36823, NM(83), SITE(42636)), TX(61))) || equal(get(i_36823, NM(83), SITE(42637)), TX(623))));
}
// wall6 130657
Value f4318(double oa_37353, Value ha_37354, double ob_37355, Value hb_37356, Value c2_37357, Value at19_37328, Value side8_37351, Value L5_37327, Value A3_37346, Value B14_37347) { 

if (less(side8_37351, Value(0.0), 0)) {
(void)({ const Value t69931 = L5_37327; ({ const Value t69932[] = {f4319(A3_37346, oa_37353, ha_37354, at19_37328, side8_37351), f4319(B14_37347, oa_37353, ha_37354, at19_37328, side8_37351), f4319(B14_37347, ob_37355, hb_37356, at19_37328, side8_37351), f4319(A3_37346, ob_37355, hb_37356, at19_37328, side8_37351), c2_37357, Value(3.0)}; invoke(t69931, NM(1749), SITE(43240), t69932, uint32_t(6)); }); });
} else {
(void)({ const Value t69933 = L5_37327; ({ const Value t69934[] = {f4319(B14_37347, oa_37353, ha_37354, at19_37328, side8_37351), f4319(A3_37346, oa_37353, ha_37354, at19_37328, side8_37351), f4319(A3_37346, ob_37355, hb_37356, at19_37328, side8_37351), f4319(B14_37347, ob_37355, hb_37356, at19_37328, side8_37351), c2_37357, Value(3.0)}; invoke(t69933, NM(1749), SITE(43241), t69934, uint32_t(6)); }); });
}
return undefined;
}
// fr 130962
Value f4322(Value c2_37385, Value sc_37371) { 
return ({ const Value t70003 = sc_37371; ({ const Value t70004[] = {c2_37385}; invoke(t70003, NM(584), SITE(43290), t70004, uint32_t(1)); }); });
}
// M7 132215
double f4413(Value f3_38151, Value w_37907) { Globals& G = *now_; 
Value x_38152 = ({ const Value t71325 = w_37907; ({ const Value t71326[] = {get(f3_38151, NM(103), SITE(43940))}; invoke(t71325, NM(497), SITE(43941), t71326, uint32_t(1)); }); });
return ((-({ double t71328 = ({ double t71327 = G.LANE_288; (t71327 * num(get(x_38152, NM(126), SITE(43942)))); }); (t71328 + (num(get(x_38152, NM(1422), SITE(43943))) / 2.0)); })) + 1.85);
}
// function 134622
Value w4466(const Call& c) { (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value out10_38460 = c.fn->held_()[1];  Value i_38564 = c[0]; Value X_38565 = c[1]; Value h4_38566 = c[2]; 
for (Walk t71859(listed({listed({add(L5_38461, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t71859.next();) { const Value t71860 = listOf(t71859.now()); Value o0_38567 = element(t71860, 0.0); Value w0_38568 = element(t71860, 1.0); Value j_38569 = element(t71860, 2.0);
if (less(({ const Value t71861[] = {j_38569}; call(h4_38566, undefined, t71861, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_38570 = (1.0 + (2.1 * num(({ const Value t71862[] = {j_38569, Value(1.0)}; call(h4_38566, undefined, t71862, uint32_t(2)); })))); double l_38571 = (1.3 + (5.2 * Jpow(num(({ const Value t71863[] = {j_38569, Value(2.0)}; call(h4_38566, undefined, t71863, uint32_t(2)); })), 1.5)));
(void)({ Value t71869 = add(X_38565, Value((3.0 * num(({ const Value t71864[] = {j_38569, Value(3.0)}; call(h4_38566, undefined, t71864, uint32_t(2)); }))))); Value t71870 = add(o0_38567, Value(({ double t71866 = (num(w0_38568) - w_38570); (t71866 * num(({ const Value t71865[] = {j_38569, Value(4.0)}; call(h4_38566, undefined, t71865, uint32_t(2)); }))); }))); Value t71871 = ({ Value t71868 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t71868, double(i32((num(({ const Value t71867[] = {j_38569, Value(5.0)}; call(h4_38566, undefined, t71867, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4461(t71869, l_38571, t71870, w_38570, t71871, Value(function(w4467, "", 0, {h4_38566, j_38569}, 2)), MISSING, out10_38460); });
}
}
}
return undefined;
}
// tape2 134753
Value f4484(double x_38690, double w_38691, double n3_38692, Value L5_38461, Value R6_38462, Value out10_38460) { 
{ double i_38693 = 0.0;
for (; (i_38693 < 24.0); (i_38693 = (i_38693 + 1.0))) {
{ double j_38694 = 0.0;
for (; (j_38694 < n3_38692); (j_38694 = (j_38694 + 1.0))) {
{
Value o_38695 = add(L5_38461, Value((({ double t71991 = (num(R6_38462) - num(L5_38461)); (t71991 * i_38693); }) / 24.0))); Value e_38696 = add(L5_38461, Value((({ double t71992 = (num(R6_38462) - num(L5_38461)); (t71992 * (i_38693 + 1.0)); }) / 24.0))); double u_38697 = (x_38690 + (j_38694 * w_38691));
(void)({ const Value t71993 = out10_38460; ({ const Value t71994[] = {made(SHAPE(682), {listed({listed({Value(u_38697), o_38695}), listed({Value((u_38697 + w_38691)), o_38695}), listed({Value((u_38697 + w_38691)), e_38696}), listed({Value(u_38697), e_38696})}), (truthy(double(i32(({ double t71995 = i_38693; (t71995 + j_38694); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t71993, NM(2), SITE(44177), t71994, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// paintBack 135554
Value f4566(Value K0_39437, Value i_39438, Value X_39439) { Globals& G = *now_; 
Value land2_39440 = get(get(K0_39437, NM(500), SITE(44691)), NM(104), SITE(44692)); Value zr_39441 = get(i_39438, NM(1863), SITE(44693)); Value z_39442 = get(i_39438, NM(493), SITE(44694)); double m3_39443 = ({ Value t73102 = get(K0_39437, NM(116), SITE(44695)); (num(t73102) / num(add(z_39442, get(K0_39437, NM(587), SITE(44696))))); }); Value x_39444 = ({ const Value t73103 = K0_39437; ({ const Value t73104[] = {X_39439, z_39442}; invoke(t73103, NM(592), SITE(44697), t73104, uint32_t(2)); }); }); double r4_39445 = (((num(get(i_39438, NM(997), SITE(44698))) / 2.0) + 70.0) * m3_39443); Value K2_39446 = ({ Obj* t73105 = object(6); copyInto(t73105, K0_39437); t73105->put(NM(382), get(i_39438, NM(382), SITE(44699))); t73105->put(NM(660), Value(true)); t73105->put(NM(1719), Value(less(get(i_39438, NM(271), SITE(44700)), Value(0.0), 1))); t73105->put(NM(476), ({ Obj* t73106 = object(3); copyInto(t73106, get(K0_39437, NM(476), SITE(44701))); t73106->put(NM(7), Value((num(x_39444) - r4_39445))); t73106->put(NM(4), Value((2.0 * r4_39445))); Value{t73106}; })); t73105->put(NM(595), add(x_39444, Value(r4_39445))); Value{t73105}; }); double dx_39447 = ({ double t73107 = (num(get(K2_39446, NM(1589), SITE(44702))) * num(zr_39441)); (t73107 / num(get(K2_39446, NM(116), SITE(44703)))); }); double i0_39448 = (std::floor(((num(X_39439) - num(get(i_39438, NM(997), SITE(44704)))) / dx_39447)) - 1.0); double N8_39449 = (std::ceil(((2.0 * num(get(i_39438, NM(997), SITE(44705)))) / dx_39447)) + 4.0); Value Y_39450 = ({ const Value t73108[] = {Value((N8_39449 + 2.0))}; construct(global(NM(205), SITE(44706)), t73108, uint32_t(1)); });
{ double e_39451 = 0.0;
for (; (e_39451 < (N8_39449 + 2.0)); (e_39451 = (e_39451 + 1.0))) {
(void)({ double t73115 = e_39451; ({ const Value t73114 = ({ const Value t73110 = K2_39446; ({ const Value t73111[] = {({ const Value t73112 = get(K2_39446, NM(104), SITE(44707)); ({ const Value t73113[] = {Value(((i0_39448 + e_39451) * dx_39447)), zr_39441}; invoke(t73112, NM(81), SITE(44708), t73113, uint32_t(2)); }); }), zr_39441}; invoke(t73110, NM(593), SITE(44709), t73111, uint32_t(2)); }); }); put(Y_39450, Value(t73115), t73114); t73114; }); });
} }
(void)({ const Value t73119 = ({ const Value t73118 = ({ const Value t73117 = get(i_39438, NM(451), SITE(44710)); truthy(t73117) ? t73117 : ({ Value t73116 = G.DRAW_4462; element(t73116, get(land2_39440, NM(80), SITE(44711))); }); }); truthy(t73118) ? t73118 : get(land2_39440, NM(159), SITE(44712)); }); ({ const Value t73120[] = {K2_39446, ({ const Value t73121 = G.Z5_4463; ({ const Value t73122[] = {zr_39441}; invoke(t73121, NM(229), SITE(44713), t73122, uint32_t(1)); }); }), zr_39441, Value(i0_39448), Value(N8_39449), ({ const Value t73123 = K2_39446; ({ const Value t73124[] = {Value((i0_39448 * dx_39447)), zr_39441}; invoke(t73123, NM(592), SITE(44714), t73124, uint32_t(2)); }); }), Value(dx_39447), Value(({ double t73125 = (num(get(K2_39446, NM(1589), SITE(44715))) * num(zr_39441)); (t73125 / num(add(zr_39441, get(K2_39446, NM(587), SITE(44716))))); })), Y_39450}; call(t73119, undefined, t73120, uint32_t(9)); }); });
return undefined;
}
// function 137258
Value w4579(const Call& c) { (void)c;     Value s2_39511 = c[0]; 
return get(s2_39511, NM(176), SITE(45170));
}
// fan2 137745
Value f4654(Value l_39853, double k_39854, Value c2_39855, Value n3_39856, Value uv_39857, Value w_39858, Value V5_39659, Box* at19_39683) { Globals& G = *now_; 
{ double i_39859 = 1.0;
for (; ({ double t74166 = (i_39859 + 1.0); less(Value(t74166), lengthOf(l_39853, SITE(45850)), 0); }); (i_39859 = (i_39859 + 1.0))) {
for (Walk t74167(listed({element(l_39853, 0.0), element(l_39853, i_39859), element(l_39853, (i_39859 + 1.0))})); t74167.next();) { Value q2_39860 = t74167.now();
(void)({ const Value t74168 = V5_39659; ({ const Value t74169[] = {({ Arr* t74170 = array(1); spread(t74170, q2_39860); const Value t74170r = call(at19_39683->v, undefined, t74170->a, uint32_t(t74170->n)); keep(t74170); t74170r; }), (truthy(uv_39857) ? ({ Arr* t74171 = array(1); spread(t74171, q2_39860); const Value t74171r = call(uv_39857, undefined, t74171->a, uint32_t(t74171->n)); keep(t74171); t74171r; }) : G.NIL_4527), c2_39855, Value(k_39854), n3_39856, w_39858}; invoke(t74168, NM(716), SITE(45851), t74169, uint32_t(6)); }); });
}
} }
return undefined;
}
// ds 138253
double f4729(Value x_40312, Value b_40313, Value sg_40271, double cs2_40280, double sn_40281) { 
return ({ double t74815 = (less(sg_40271, Value(0.0), 0) ? (num(x_40312) * cs2_40280) : ((-num(x_40312)) * cs2_40280)); (t74815 + (num(b_40313) * sn_40281)); });
}
// function 140083
Value w4892(const Call& c) { Globals& G = *now_; (void)c;     Value v_41344 = c[0]; 
return ({ const Value t76778[] = {v_41344, Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76778, uint32_t(3)); });
}
// dim15 140153
Value f4900(Value c2_41406, double f3_41407) { 
return listed({Value((num(element(c2_41406, 0.0)) * f3_41407)), Value((num(element(c2_41406, 1.0)) * f3_41407)), Value((num(element(c2_41406, 2.0)) * f3_41407))});
}
// function 144247
Value w5091(const Call& c) { (void)c;   const Value l_42552 = c.fn->held_()[0]; const Value o_42551 = c.fn->held_()[1];  Value a2_42553 = restArgs(c, 0); 
(void)({ const Value t79195 = l_42552; ({ const Value t79196[] = {a2_42553}; invoke(t79195, NM(2), SITE(49184), t79196, uint32_t(1)); }); });
(void)({ Arr* t79197 = array(1); spread(t79197, a2_42553); const Value t79197r = call(o_42551, undefined, t79197->a, uint32_t(t79197->n)); keep(t79197); t79197r; });
return undefined;
}
// U2 144429
Value f5114(Value p_42700, double dir_42692, double r4_42691, double tw_42478, double kE_42480, double S44_42468, double sideY_42477, double th2_42479, double TT_42470) { 
return ({ double t79278 = (dir_42692 * num(element(p_42700, 0.0))); f5111(Value(t79278), element(p_42700, 1.0), Value(r4_42691), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); });
}
// U2 144439
Value f5115(Value p_42711, double xA_42492, double tw_42478, double kA_42491, double S44_42468, double sideY_42477, double TT_42470) { 
return listed({Value((((xA_42492 + (tw_42478 / 2.0)) + (num(element(p_42711, 0.0)) * kA_42491)) / S44_42468)), Value((((sideY_42477 - 2.0) - (num(element(p_42711, 1.0)) * kA_42491)) / TT_42470))});
}
// function 145037
Value w5264(const Call& c) { (void)c;   const Value len3_42474 = c.fn->held_()[0];  Value a2_43521 = c[0]; 
return Value((({ double t79876 = (num(len3_42474) / 2.0); (t79876 - num(get(a2_43521, NM(7), SITE(49486)))); }) / 100.0));
}
// add11 145317
Value f5275(Value side8_43582, Value ends4_43583, Value body4_43584, Value trim2_43585, Value o_43586, double mid6_43587, Value n3_43588, Value gl_43573, Value q2_43574, Value out10_43575) { Globals& G = *now_; 
Value sh4_43589 = ({ const Value t79993[] = {gl_43573, made(SHAPE(780), {side8_43582, ends4_43583, body4_43584, trim2_43585, get(q2_43574, NM(34), SITE(49552)), o_43586})}; call(G.shape10_8144, undefined, t79993, uint32_t(2)); });
(void)eraseName(sh4_43589, NM(735));
(void)({ const Value t79995 = ({ const Value t79994 = get(get(sh4_43589, NM(1889), SITE(49553)), NM(80), SITE(49554)); !t79994.none() ? t79994 : get(sh4_43589, NM(1889), SITE(49555)); }); set(sh4_43589, NM(1889), t79995, SITE(49556)); t79995; });
(void)({ const Value t79997 = ({ const Value t79996 = get(get(sh4_43589, NM(1434), SITE(49557)), NM(80), SITE(49558)); !t79996.none() ? t79996 : get(sh4_43589, NM(1434), SITE(49559)); }); set(sh4_43589, NM(1434), t79997, SITE(49560)); t79997; });
(void)({ const double t79998 = mid6_43587; set(sh4_43589, NM(58), Value(t79998), SITE(49561)); t79998; });
(void)({ const Value t79999 = n3_43588; set(sh4_43589, NM(126), t79999, SITE(49562)); t79999; });
(void)({ const Value t80000 = get(ends4_43583, NM(146), SITE(49563)); set(sh4_43589, NM(146), t80000, SITE(49564)); t80000; });
(void)({ const Value t80001 = out10_43575; ({ const Value t80002[] = {sh4_43589}; invoke(t80001, NM(2), SITE(49565), t80002, uint32_t(1)); }); });
return undefined;
}
// moonPools 146219
Value f5294(Value w_43665, double a2_43666, Value b_43667) { Globals& G = *now_; 
Value out10_43668 = Value(array()); Value T6_43669 = ({ const Value t80091 = get(({ const Value t80087 = w_43665; ({ const Value t80088[] = {Value((a2_43666 + 40.0))}; invoke(t80087, NM(480), SITE(49621), t80088, uint32_t(1)); }); }), NM(176), SITE(49622)); truthy(t80091) ? t80091 : get(({ const Value t80089 = w_43665; ({ const Value t80090[] = {b_43667}; invoke(t80089, NM(480), SITE(49623), t80090, uint32_t(1)); }); }), NM(176), SITE(49624)); }); Value C7_43670 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_43671 = ({ const Value t80094 = ({ const Value t80092 = w_43665; ({ const Value t80093[] = {Value((a2_43666 - 300.0)), add(b_43667, Value(300.0))}; invoke(t80092, NM(100), SITE(49625), t80093, uint32_t(2)); }); }); ({ const Value t80095[] = {Value(function(w5295, "", 1, {}, 2))}; invoke(t80094, NM(70), SITE(49626), t80095, uint32_t(1)); }); });
for (Walk t80096(({ Arr* t80098 = array(2); spread(t80098, ({ const Value t80101 = ({ const Value t80099 = (truthy(T6_43669) ? get(T6_43669, NM(102), SITE(49627)) : Value(array())); ({ const Value t80100[] = {Value(function(w5296, "", 1, {}, 2))}; invoke(t80099, NM(70), SITE(49628), t80100, uint32_t(1)); }); }); ({ const Value t80102[] = {Value(function(w5297, "", 1, {}, 2))}; invoke(t80101, NM(16), SITE(49629), t80102, uint32_t(1)); }); })); spread(t80098, ({ const Value t80104 = ({ const Value t80103[] = {w_43665, Value(a2_43666), b_43667}; call(G.domesNear_3617, undefined, t80103, uint32_t(3)); }); ({ const Value t80105[] = {Value(function(w5298, "", 1, {}, 2))}; invoke(t80104, NM(16), SITE(49630), t80105, uint32_t(1)); }); })); Value{t80098}; })); t80096.next();) { const Value t80097 = listOf(t80096.now()); Value x_43676 = element(t80097, 0.0); Value y_43677 = element(t80097, 1.0);
{ Box* i_43678 = box(Value(std::ceil((Jmax(a2_43666, num(x_43676)) / 11.0))));
for (bool t80106 = false;; t80106 = true) { if (t80106) { i_43678 = box(i_43678->v); (i_43678->v = Value((num(i_43678->v) + 1.0)));
 } if (!((num(i_43678->v) * 11.0) < Jmin(num(b_43667), num(y_43677)))) break;
{
double X_43679 = (num(i_43678->v) * 11.0);
if (truthy(lengthOf(({ const Value t80107[] = {w_43665, Value((X_43679 - 12.0)), Value((X_43679 + 12.0))}; call(G.locksNear_3590, undefined, t80107, uint32_t(3)); }), SITE(49631)))) {
continue;
}
Value S44_43680 = ({ const Value t80108 = w_43665; ({ const Value t80109[] = {Value(X_43679)}; invoke(t80108, NM(497), SITE(49632), t80109, uint32_t(1)); }); }); double near15_43681 = (30.0 - num(({ const Value t80110[] = {S44_43680}; call(G.nearOf_298, undefined, t80110, uint32_t(1)); })));
for (Walk t80111(listed({Value((-1.0)), Value(1.0)})); t80111.next();) { Value side8_43682 = t80111.now();
{

if (truthy(({ const bool t80115 = less(f5299(0.0, w_43665, side8_43682, i_43678), Value(0.7), 1); t80115 ? Value(t80115) : ({ const bool t80114 = less(side8_43682, Value(0.0), 1); !t80114 ? Value(t80114) : ({ const Value t80112 = stops2_43671; ({ const Value t80113[] = {Value(function(w5300, "", 1, {Value(X_43679)}, 2))}; invoke(t80112, NM(73), SITE(49633), t80113, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t80116 = out10_43668; ({ const Value t80117[] = {made(SHAPE(61), {Value((X_43679 + (6.0 * (num(f5299(1.0, w_43665, side8_43682, i_43678)) - 0.5)))), Value((less(side8_43682, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5299(2.0, w_43665, side8_43682, i_43678))))) : ((near15_43681 + 12.5) + (3.0 * num(f5299(2.0, w_43665, side8_43682, i_43678)))))), Value((6.0 + (5.0 * num(f5299(3.0, w_43665, side8_43682, i_43678))))), Value((5.0 + (2.5 * num(f5299(4.0, w_43665, side8_43682, i_43678))))), element(C7_43670, double(i32((num(f5299(5.0, w_43665, side8_43682, i_43678)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5299(6.0, w_43665, side8_43682, i_43678)))))})}; invoke(t80116, NM(2), SITE(49634), t80117, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_43678->v), 2.0) == 0.0)) {
(void)({ const Value t80118 = out10_43668; ({ const Value t80119[] = {made(SHAPE(61), {Value(X_43679), Value(((near15_43681 - 6.0) / 2.0)), Value(25.0), Value(((near15_43681 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t80118, NM(2), SITE(49635), t80119, uint32_t(1)); }); });
}
}
} }
}
return out10_43668;
}
// P15 154432
Value f5377(Value X_44459, Value Y_44460, Value cx_44448, Value k_44447, Value cy_44449) { 
return listed({add(cx_44448, Value((num(X_44459) * num(k_44447)))), Value((num(cy_44449) - (num(Y_44460) * num(k_44447))))});
}
// bag 154477
Value w5380(const Call& c) { Globals& G = *now_; (void)c;     Value x_44497 = c[0]; Value w_44498 = c[1]; const Value t81870 = c[2]; needObject(t81870); Value k_44499 = get(t81870, NM(152), SITE(50833)); Value X_44500 = get(t81870, NM(477), SITE(50834)); Value Y_44501 = get(t81870, NM(560), SITE(50835)); Value light5_44502 = get(t81870, NM(189), SITE(50836)); 
if ((((!less(get(get(w_44498, NM(186), SITE(50837)), NM(678), SITE(50838)), Value(1993.0), 3) || !equal(get(get(w_44498, NM(186), SITE(50839)), NM(83), SITE(50840)), TX(2743))) || !equal(get(w_44498, NM(83), SITE(50841)), TX(2787))) || less(({ Value t81872; t81872 = ({ const Value t81873 = get(w_44498, NM(196), SITE(50842)); if (t81873.none()) goto L81871; get(t81873, NM(1991), SITE(50843)); }); L81871: t81872; }), Value(25.0), 0))) {
return undefined;
}
double u_44503 = (num(get(w_44498, NM(174), SITE(50844))) - 0.015);
if ((u_44503 < 0.0)) {
return undefined;
}
Value f3_44504 = ((u_44503 < 0.035) ? ({ const Value t81874[] = {Value((u_44503 / 0.035))}; call(G.ease11_5090, undefined, t81874, uint32_t(1)); }) : ({ const Value t81875[] = {Value(1.0), Value(0.42), ({ const Value t81876[] = {Value(((u_44503 - 0.1) / 1.1))}; call(G.ease11_5090, undefined, t81876, uint32_t(1)); })}; call(G.mix13_5089, undefined, t81875, uint32_t(3)); })); double R6_44505 = ((33.0 * num(k_44499)) * std::sqrt(num(f3_44504))); Value sag_44506 = ({ const Value t81877[] = {Value(((u_44503 - 0.12) / 1.2))}; call(G.ease11_5090, undefined, t81877, uint32_t(1)); }); Value c2_44507 = ({ const Value t81878 = light5_44502; ({ const Value t81879[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t81878, NM(193), SITE(50845), t81879, uint32_t(1)); }); }); Value d_44508 = ({ const Value t81880 = light5_44502; ({ const Value t81881[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t81880, NM(193), SITE(50846), t81881, uint32_t(1)); }); }); double rx_44509 = (R6_44505 * (1.0 + (0.06 * num(sag_44506)))); double ry_44510 = (R6_44505 * (1.0 - (0.38 * num(sag_44506)))); Value cy_44511 = add(Y_44501, Value(((13.0 * num(k_44499)) * num(sag_44506))));
if ((R6_44505 < 2.0)) {
return undefined;
}
(void)({ const Value t81882 = x_44497; invoke(t81882, NM(35), SITE(50847), nullptr, uint32_t(0)); });
(void)({ const Value t81883 = x_44497; invoke(t81883, NM(119), SITE(50848), nullptr, uint32_t(0)); });
double N8_44512 = 26.0;
{ double i_44514 = 0.0;
for (; (i_44514 <= N8_44512); (i_44514 = (i_44514 + 1.0))) {
{
double a2_44515 = ({ double t81885 = (i_44514 / N8_44512); (t81885 * G.TAU64_5091); }); double q2_44516 = (1.0 + (num(sag_44506) * ((0.05 * std::sin(((a2_44515 * 5.0) + (num(element(get(w_44498, NM(492), SITE(50849)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_44515 * 9.0) + 2.0))))));
(void)({ const Value t81886 = x_44497; const Value t81887 = element(t81886, (truthy(i_44514) ? TX(257) : TX(258))); ({ const Value t81888[] = {add(X_44500, Value(((std::cos(a2_44515) * rx_44509) * q2_44516))), add(cy_44511, Value(((std::sin(a2_44515) * ry_44510) * q2_44516)))}; call(t81887, t81886, t81888, uint32_t(2)); }); });
}
} }
(void)({ const Value t81889 = x_44497; invoke(t81889, NM(277), SITE(50850), nullptr, uint32_t(0)); });
Value g_44513 = ({ const Value t81890 = x_44497; ({ const Value t81891[] = {Value((num(X_44500) - (R6_44505 * 0.25))), Value((num(cy_44511) - (ry_44510 * 0.3))), Value((R6_44505 * 0.1)), X_44500, cy_44511, Value((R6_44505 * 1.12))}; invoke(t81890, NM(44), SITE(50851), t81891, uint32_t(6)); }); });
(void)({ const Value t81892 = g_44513; ({ const Value t81893[] = {Value(0.0), ({ const Value t81894[] = {({ const Value t81895 = c2_44507; ({ const Value t81896[] = {Value(function(w5381, "", 1, {}, 2))}; invoke(t81895, NM(16), SITE(50852), t81896, uint32_t(1)); }); })}; call(G.css8_5099, undefined, t81894, uint32_t(1)); })}; invoke(t81892, NM(45), SITE(50853), t81893, uint32_t(2)); }); });
(void)({ const Value t81897 = g_44513; ({ const Value t81898[] = {Value(0.6), ({ const Value t81899[] = {({ const Value t81900 = c2_44507; ({ const Value t81901[] = {Value(function(w5382, "", 1, {}, 2))}; invoke(t81900, NM(16), SITE(50854), t81901, uint32_t(1)); }); })}; call(G.css8_5099, undefined, t81899, uint32_t(1)); })}; invoke(t81897, NM(45), SITE(50855), t81898, uint32_t(2)); }); });
(void)({ const Value t81902 = g_44513; ({ const Value t81903[] = {Value(1.0), ({ const Value t81904[] = {({ const Value t81905 = d_44508; ({ const Value t81906[] = {Value(function(w5383, "", 1, {}, 2))}; invoke(t81905, NM(16), SITE(50856), t81906, uint32_t(1)); }); })}; call(G.css8_5099, undefined, t81904, uint32_t(1)); })}; invoke(t81902, NM(45), SITE(50857), t81903, uint32_t(2)); }); });
(void)({ const Value t81907 = g_44513; set(x_44497, NM(27), t81907, SITE(50858)); t81907; });
(void)({ const Value t81908 = x_44497; invoke(t81908, NM(204), SITE(50859), nullptr, uint32_t(0)); });
(void)({ const Value t81909 = TX(2791); set(x_44497, NM(289), t81909, SITE(50860)); t81909; });
(void)({ const double t81910 = Jmax(1.0, (0.2 * num(k_44499))); set(x_44497, NM(290), Value(t81910), SITE(50861)); t81910; });
(void)({ const Value t81911 = x_44497; invoke(t81911, NM(291), SITE(50862), nullptr, uint32_t(0)); });
(void)({ const Value t81912 = x_44497; invoke(t81912, NM(121), SITE(50863), nullptr, uint32_t(0)); });
(void)({ const Value t81916 = ({ const Value t81913[] = {({ const Value t81914 = d_44508; ({ const Value t81915[] = {Value(function(w5384, "", 1, {}, 2))}; invoke(t81914, NM(16), SITE(50864), t81915, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_5099, undefined, t81913, uint32_t(2)); }); set(x_44497, NM(289), t81916, SITE(50865)); t81916; });
(void)({ const double t81917 = Jmax(0.7, (0.16 * num(k_44499))); set(x_44497, NM(290), Value(t81917), SITE(50866)); t81917; });
(void)({ const Value t81918 = x_44497; invoke(t81918, NM(119), SITE(50867), nullptr, uint32_t(0)); });
(void)({ const Value t81919 = x_44497; ({ const Value t81920[] = {X_44500, cy_44511, Value((rx_44509 * 0.78)), Value((ry_44510 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_5091)}; invoke(t81919, NM(324), SITE(50868), t81920, uint32_t(7)); }); });
{ double i_44521 = 0.0;
for (; (i_44521 < 8.0); (i_44521 = (i_44521 + 1.0))) {
{
double a2_44522 = (({ double t81922 = (i_44521 / 8.0); (t81922 * G.TAU64_5091); }) + 0.3); double r4_44523 = (0.3 + (0.25 * num(({ const Value t81923[] = {Value((i_44521 + 4.0))}; call(G.rand_5094, undefined, t81923, uint32_t(1)); }))));
(void)({ const Value t81924 = x_44497; ({ const Value t81925[] = {add(X_44500, Value(((std::cos(a2_44522) * rx_44509) * 0.96))), add(cy_44511, Value(((std::sin(a2_44522) * ry_44510) * 0.96)))}; invoke(t81924, NM(326), SITE(50869), t81925, uint32_t(2)); }); });
(void)({ const Value t81926 = x_44497; ({ const Value t81927[] = {add(X_44500, Value(((std::cos((a2_44522 + 0.12)) * rx_44509) * 0.7))), add(cy_44511, Value(((std::sin((a2_44522 + 0.12)) * ry_44510) * 0.7))), add(X_44500, Value(((std::cos(a2_44522) * rx_44509) * num(({ const Value t81928[] = {Value(0.86), Value(r4_44523), sag_44506}; call(G.mix13_5089, undefined, t81928, uint32_t(3)); }))))), add(cy_44511, Value(((std::sin(a2_44522) * ry_44510) * num(({ const Value t81929[] = {Value(0.86), Value(r4_44523), sag_44506}; call(G.mix13_5089, undefined, t81929, uint32_t(3)); })))))}; invoke(t81926, NM(327), SITE(50870), t81927, uint32_t(4)); }); });
}
} }
(void)({ const Value t81930 = x_44497; invoke(t81930, NM(291), SITE(50871), nullptr, uint32_t(0)); });
(void)({ const Value t81931 = x_44497; invoke(t81931, NM(40), SITE(50872), nullptr, uint32_t(0)); });
return undefined;
}
// untilStop 156327
Value f5426(Value ghost2_44703, Value finish2_44704, Value end2_44705) { 
Value n3_44706 = ({ const Value t82336 = ghost2_44703; ({ const Value t82337[] = {Value(function(w5427, "", 1, {finish2_44704}, 2))}; invoke(t82336, NM(711), SITE(51154), t82337, uint32_t(1)); }); });
if (less(n3_44706, Value(0.0), 0)) {
(void)(n3_44706 = Value((num(lengthOf(ghost2_44703, SITE(51155))) - 1.0)));
}
Value pos_44707 = ({ const Value t82338 = ghost2_44703; ({ const Value t82339[] = {Value(0.0), add(n3_44706, Value(1.0))}; invoke(t82338, NM(74), SITE(51156), t82339, uint32_t(2)); }); });
Value p_44708 = element(pos_44707, n3_44706); double v_44709 = (({ Value t82340 = element(pos_44707, n3_44706); (num(t82340) - num(element(pos_44707, Jmax(0.0, (num(n3_44706) - 1.0))))); }) * 10.0);
double dec_44710 = Jmax(6.9, ({ double t82343 = ({ double t82341 = v_44709; (t82341 * v_44709); }); (t82343 / (2.0 * Jmax(5.0, ({ double t82342 = (num(end2_44705) - 12.0); (t82342 - num(p_44708)); })))); }));
while (((v_44709 > 0.0) && less(lengthOf(pos_44707, SITE(51157)), Value(2400.0), 0))) {
{
(void)(v_44709 = Jmax(0.0, (v_44709 - (dec_44710 * 0.1))));
(void)(p_44708 = ({ Value t82344 = p_44708; add(t82344, Value((v_44709 * 0.1))); }));
(void)({ const Value t82345 = pos_44707; ({ const Value t82346[] = {p_44708}; invoke(t82345, NM(2), SITE(51158), t82346, uint32_t(1)); }); });
}
}
return pos_44707;
}
// long4 164541
bool f5476(Value q2_45081, bool rolls_45071) { 
return (rolls_45071 && (std::fabs(num(get(q2_45081, NM(359), SITE(51703)))) > 30.0));
}
// lights3 164842
Value f5504(Value x_45250, double cx_45251, double y_45252, Value now4_45253, double k_45254) { Globals& G = *now_; if (missing(k_45254)) k_45254 = 1.0; 
bool on14_45255 = (!truthy(get(now4_45253, NM(1567), SITE(51922))) && (equal(get(now4_45253, NM(1912), SITE(51923)), TX(2396)) || equal(get(now4_45253, NM(1912), SITE(51924)), TX(644)))); bool go4_45256 = (((k_45254 > 0.8) && equal(get(now4_45253, NM(1912), SITE(51925)), TX(2896))) && less(get(now4_45253, NM(174), SITE(51926)), Value(1.5), 0));
if ((!on14_45255 && !go4_45256)) {
return null;
}
double s2_45257 = (38.0 * k_45254); double r4_45258 = (14.5 * k_45254); double W9_45259 = ((G.LAMPS7_5431 * s2_45257) + (14.0 * k_45254)); double H7_45260 = (s2_45257 + (8.0 * k_45254)); double l_45261 = (cx_45251 - (W9_45259 / 2.0));
(void)({ const Value t83254 = x_45250; invoke(t83254, NM(35), SITE(51927), nullptr, uint32_t(0)); });
(void)({ const Value t83255 = TX(534); set(x_45250, NM(37), t83255, SITE(51928)); t83255; });
(void)({ const double t83256 = 0.0; set(x_45250, NM(25), Value(t83256), SITE(51929)); t83256; });
(void)({ const Value t83258 = (go4_45256 ? ({ const Value t83257[] = {Value(((1.5 - num(get(now4_45253, NM(174), SITE(51930)))) / 0.5))}; call(G.clamp27_5428, undefined, t83257, uint32_t(1)); }) : Value(1.0)); set(x_45250, NM(30), t83258, SITE(51931)); t83258; });
(void)({ const Value t83259 = TX(2619); set(x_45250, NM(27), t83259, SITE(51932)); t83259; });
(void)({ const Value t83260 = TX(2620); set(x_45250, NM(289), t83260, SITE(51933)); t83260; });
(void)({ const double t83261 = 1.0; set(x_45250, NM(290), Value(t83261), SITE(51934)); t83261; });
(void)({ const Value t83262 = x_45250; invoke(t83262, NM(119), SITE(51935), nullptr, uint32_t(0)); });
(void)({ const Value t83263 = x_45250; ({ const Value t83264[] = {Value((l_45261 + 0.5)), Value((y_45252 + 0.5)), Value((W9_45259 - 1.0)), Value((H7_45260 - 1.0)), Value(9.0)}; invoke(t83263, NM(1626), SITE(51936), t83264, uint32_t(5)); }); });
(void)({ const Value t83265 = x_45250; invoke(t83265, NM(204), SITE(51937), nullptr, uint32_t(0)); });
(void)({ const Value t83266 = x_45250; invoke(t83266, NM(291), SITE(51938), nullptr, uint32_t(0)); });
{ double i_45262 = 0.0;
for (; ({ double t83268 = i_45262; (t83268 < G.LAMPS7_5431); }); (i_45262 = (i_45262 + 1.0))) {
{
double X_45263 = ((l_45261 + (7.0 * k_45254)) + ((i_45262 + 0.5) * s2_45257)); double Y_45264 = (y_45252 + (H7_45260 / 2.0)); bool lit8_45265 = (!go4_45256 && ({ double t83270 = i_45262; less(Value(t83270), ({ const Value t83269 = get(now4_45253, NM(197), SITE(51939)); truthy(t83269) ? t83269 : Value(0.0); }), 0); }));
if (lit8_45265) {
{
Value g_45266 = ({ const Value t83271 = x_45250; ({ const Value t83272[] = {Value(X_45263), Value(Y_45264), Value(0.0), Value(X_45263), Value(Y_45264), Value((r4_45258 * 1.7))}; invoke(t83271, NM(44), SITE(51940), t83272, uint32_t(6)); }); });
(void)({ const Value t83273 = g_45266; ({ const Value t83274[] = {Value(0.0), TX(2929)}; invoke(t83273, NM(45), SITE(51941), t83274, uint32_t(2)); }); });
(void)({ const Value t83275 = g_45266; ({ const Value t83276[] = {Value(1.0), TX(2930)}; invoke(t83275, NM(45), SITE(51942), t83276, uint32_t(2)); }); });
(void)({ const Value t83277 = g_45266; set(x_45250, NM(27), t83277, SITE(51943)); t83277; });
(void)({ const Value t83278 = x_45250; invoke(t83278, NM(119), SITE(51944), nullptr, uint32_t(0)); });
(void)({ const Value t83279 = x_45250; ({ const Value t83280[] = {Value(X_45263), Value(Y_45264), Value((r4_45258 * 1.7)), Value(0.0), Value(G.TAU68_5429)}; invoke(t83279, NM(275), SITE(51945), t83280, uint32_t(5)); }); });
(void)({ const Value t83281 = x_45250; invoke(t83281, NM(204), SITE(51946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83282 = x_45250; invoke(t83282, NM(119), SITE(51947), nullptr, uint32_t(0)); });
(void)({ const Value t83283 = x_45250; ({ const Value t83284[] = {Value(X_45263), Value(Y_45264), Value(r4_45258), Value(0.0), Value(G.TAU68_5429)}; invoke(t83283, NM(275), SITE(51948), t83284, uint32_t(5)); }); });
(void)({ const Value t83285 = (lit8_45265 ? TX(2931) : TX(688)); set(x_45250, NM(27), t83285, SITE(51949)); t83285; });
(void)({ const Value t83286 = x_45250; invoke(t83286, NM(204), SITE(51950), nullptr, uint32_t(0)); });
(void)({ const Value t83287 = (lit8_45265 ? TX(2932) : TX(2632)); set(x_45250, NM(289), t83287, SITE(51951)); t83287; });
(void)({ const double t83288 = (lit8_45265 ? 0.8 : 1.1); set(x_45250, NM(290), Value(t83288), SITE(51952)); t83288; });
(void)({ const Value t83289 = x_45250; invoke(t83289, NM(291), SITE(51953), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t83290 = x_45250; invoke(t83290, NM(40), SITE(51954), nullptr, uint32_t(0)); });
return listed({Value(l_45261), Value(y_45252), Value((l_45261 + W9_45259)), Value((y_45252 + H7_45260))});
}
// real2 169540
Value w5531(const Call& c) { Globals& G = *now_; (void)c;     Value lists_45424 = restArgs(c, 0); 
if (G.REAL2_5603) {
{
for (Walk t83587(({ const Value t83588 = lists_45424; invoke(t83588, NM(212), SITE(52189), nullptr, uint32_t(0)); })); t83587.next();) { Value c2_45425 = t83587.now();
if (truthy(({ Value t83589 = G.NAMES12_5604; element(t83589, get(c2_45425, NM(495), SITE(52190))); }))) {
{
for (Walk t83590(listed({get(c2_45425, NM(735), SITE(52191)), get(c2_45425, NM(1266), SITE(52192))})); t83590.next();) { Value v_45426 = t83590.now();
if (truthy(v_45426)) {
(void)({ const Value t83592 = ({ Value t83591 = G.NAMES12_5604; element(t83591, get(c2_45425, NM(495), SITE(52193))); }); set(v_45426, NM(91), t83592, SITE(52194)); t83592; });
}
}
}
}
}
}
}
return undefined;
}
// function 170992
Value w5565(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_45623 = c.fn->held_()[0];  Value t2_45633 = c[0]; 
return Value((less(get(t2_45633, NM(81), SITE(52681)), now4_45623, 2) && ({ Value t83997 = get(t2_45633, NM(126), SITE(52682)); less(t83997, lengthOf(get(({ Value t83996 = G.DOOMED_131; element(t83996, get(t2_45633, NM(152), SITE(52683))); }), NM(2162), SITE(52684)), SITE(52685)), 0); })));
}
// function 171057
Value w5583(const Call& c) { (void)c;   Box* ch2_45497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_45681 = c.fn->held_()[1]; const Value c2_45678 = c.fn->held_()[2]; const Value k_45679 = c.fn->held_()[3]; const Value s2_45677 = c.fn->held_()[4]; const Value off3_45683 = c.fn->held_()[5];  Value f3_45689 = c[0]; 
return ({ const Value t84155[] = {get(element(get(q2_45681, NM(123), SITE(52826)), f3_45689), NM(91), SITE(52827)), listed({TX(1563), get(c2_45678, NM(80), SITE(52828)), k_45679, f3_45689}), made(SHAPE(853), {get(element(get(q2_45681, NM(123), SITE(52829)), f3_45689), NM(743), SITE(52830)), get(element(get(q2_45681, NM(123), SITE(52831)), f3_45689), NM(742), SITE(52832)), (less(lengthOf(f5591(s2_45677), SITE(52833)), Value(1.0), 1) ? TX(3132) : off3_45683)})}; call(ch2_45497->v, undefined, t84155, uint32_t(3)); });
}
// mine7 170742
Value f5621(Value x_45789, Box* FAULTS2_45480) { 
return ({ const Value t84399 = listed({TX(3027), TX(3028)}); ({ const Value t84400[] = {get(element(FAULTS2_45480->v, get(x_45789, NM(116), SITE(53094))), NM(1945), SITE(53095))}; invoke(t84399, NM(443), SITE(53096), t84400, uint32_t(1)); }); });
}
Value w5621(const Call& c) { (void)c; Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5621(c[0], FAULTS2_45480)); }
// ok 170929
Value w5648(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_45857 = c[0]; 
return ({ const Value t84620 = f5650(s2_45857, own9_45491, stamp3_45490); !truthy(t84620) ? t84620 : Value(({ Value t84619 = get(s2_45857, NM(2106), SITE(53273)); less(t84619, get(({ Value t84618 = G.DOOMED_131; element(t84618, get(get(get(s2_45857, NM(2143), SITE(53274)), NM(2146), SITE(53275)), NM(152), SITE(53276))); }), NM(743), SITE(53277)), 3); })); });
}
// fall2 171953
Value f5666(Value x_45886, Value k_45887, Value D11_45888) { 
if (equal(k_45887, TX(3231))) {
return undefined;
}
(void)({ Value t84698 = get(x_45886, NM(116), SITE(53362)); ({ const Value t84697 = (truthy(get(get(x_45886, NM(116), SITE(53360)), NM(100), SITE(53361))) ? TX(3232) : TX(3233)); set(t84698, NM(2195), t84697, SITE(53363)); t84697; }); });
(void)({ const Value t84699 = D11_45888; ({ const Value t84700[] = {get(x_45886, NM(103), SITE(53364)), TX(3234), Value((truthy(get(get(x_45886, NM(116), SITE(53365)), NM(100), SITE(53366))) ? 2.0 : 0.0))}; invoke(t84699, NM(143), SITE(53367), t84700, uint32_t(3)); }); });
return undefined;
}
// function 172194
Value w5684(const Call& c) { (void)c;   const Value l_45967 = c.fn->held_()[0];  Value k2_45980 = c[0]; 
return element(element(l_45967, k2_45980), 1.0);
}
// heard 172180
Value f5699(Value s2_46027) { Globals& G = *now_; 
Value t_46028 = ({ const Value t84960 = ({ Value t84956; t84956 = ({ const Value t84957 = get(s2_46027, NM(2197), SITE(53631)); if (t84957.none()) goto L84955; get(t84957, NM(1173), SITE(53632)); }); L84955: t84956; }); !truthy(t84960) ? t84960 : ({ const Value t84958 = G.TALK2_5678; ({ const Value t84959[] = {Value(function(w5700, "", 1, {s2_46027}, 2))}; invoke(t84958, NM(208), SITE(53633), t84959, uint32_t(1)); }); }); });
return (truthy(t_46028) ? made(SHAPE(884), {element(t_46028, 0.0), element(t_46028, 3.0), element(t_46028, 4.0)}) : null);
}
Value w5699(const Call& c) { (void)c;  return Value(f5699(c[0])); }
// function 172480
Value w5751(const Call& c) { (void)c;   const Value D11_46038 = c.fn->held_()[0]; const Value the2_46056 = c.fn->held_()[1];  Value x_46211 = c[0]; 
return ({ const Value t85386 = D11_46038; ({ const Value t85387[] = {glue({TX(3332), ({ const Value t85388[] = {get(x_46211, NM(495), SITE(54042))}; call(the2_46056, undefined, t85388, uint32_t(1)); })}), listed({TX(3297), get(x_46211, NM(80), SITE(54043))})}; invoke(t85386, NM(1127), SITE(54044), t85387, uint32_t(2)); }); });
}
// pay2 172758
Value f5767(Value s2_46263, Value v_46264, Value what_46265) { 
(void)(v_46264 = Value(Jround(num(v_46264))));
(void)({ const Value t85533 = s2_46263; const Value t85535 = get(t85533, NM(2106), SITE(54196)); const Value t85536 = add(t85535, v_46264); set(t85533, NM(2106), t85536, SITE(54197)); t85536; });
(void)({ Value t85540 = get(s2_46263, NM(2164), SITE(54199)); ({ const Value t85539 = ({ Value t85538 = ({ const Value t85537 = element(get(s2_46263, NM(2164), SITE(54198)), what_46265); truthy(t85537) ? t85537 : Value(0.0); }); add(t85538, v_46264); }); put(t85540, what_46265, t85539); t85539; }); });
if (truthy(v_46264)) {
{
(void)({ const Value t85543 = ({ const Value t85542 = s2_46263; Value t85541 = get(t85542, NM(2239), SITE(54200)); if (!truthy(t85541)) { t85541 = Value(array()); set(t85542, NM(2239), t85541, SITE(54201)); } t85541; }); ({ const Value t85544[] = {listed({what_46265, v_46264})}; invoke(t85543, NM(2), SITE(54202), t85544, uint32_t(1)); }); });
if (truthy(get(s2_46263, NM(2240), SITE(54203)))) {
(void)({ const Value t85547 = ({ const Value t85546 = get(s2_46263, NM(2240), SITE(54206)); Value t85545 = get(t85546, NM(2239), SITE(54204)); if (!truthy(t85545)) { t85545 = Value(array()); set(t85546, NM(2239), t85545, SITE(54205)); } t85545; }); ({ const Value t85548[] = {listed({what_46265, v_46264})}; invoke(t85547, NM(2), SITE(54207), t85548, uint32_t(1)); }); });
}
}
}
return v_46264;
}
Value w5767(const Call& c) { (void)c;  return Value(f5767(c[0], c[1], c[2])); }
// run7 174409
Value w5861(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46607 = c[0]; Value name_46608 = c[1]; Value x_46609 = restArgs(c, 2); 
if (!truthy(element(G.A2_5900, name_46608))) {
(void)({ const Value t86655[] = {add(TX(3545), name_46608)}; call(G.stop_5895, undefined, t86655, uint32_t(1)); });
}
(void)({ const Value t86656 = Value(array()); set(s2_46607, NM(2239), t86656, SITE(55147)); t86656; });
(void)eraseName(s2_46607, NM(233));
(void)({ const Value t86657 = G.A2_5900; const Value t86658 = element(t86657, name_46608); ({ Arr* t86659 = array(2); t86659->push(s2_46607); spread(t86659, x_46609); const Value t86659r = call(t86658, t86657, t86659->a, uint32_t(t86659->n)); keep(t86659); t86659r; }); });
return s2_46607;
}
// u 174419
Value f5863(double n3_46621, Value s2_46610, Value q2_46611) { Globals& G = *now_; 
return ({ const Value t86685[] = {({ const Value t86686 = get(s2_46610, NM(492), SITE(55163)); truthy(t86686) ? t86686 : Value(1.0); }), ({ const Value t86687[] = {s2_46610}; call(G.stamp2_5823, undefined, t86687, uint32_t(1)); }), lengthOf(get(q2_46611, NM(221), SITE(55164)), SITE(55165)), Value(n3_46621)}; call(G.hash_268, undefined, t86685, uint32_t(4)); });
}
// swap4 175404
Value f5955(Value c2_46968) { Globals& G = *now_; 
if ((!truthy(c2_46968) || !truthy(({ const Value t88359 = G.GONE2_5127; ({ const Value t88360[] = {get(c2_46968, NM(495), SITE(56933))}; invoke(t88359, NM(84), SITE(56934), t88360, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t88361 = 14.0; set(c2_46968, NM(495), Value(t88361), SITE(56935)); t88361; });
for (Walk t88362(listed({TX(3009), TX(3010), TX(3011), TX(2557), TX(2590)})); t88362.next();) { Value k_46969 = t88362.now();
(void)eraseAt(c2_46968, k_46969);
}
(void)({ const Value t88363 = Value(array()); set(c2_46968, NM(2089), t88363, SITE(56936)); t88363; });
(void)({ const double t88364 = 1.0; set(c2_46968, NM(2140), Value(t88364), SITE(56937)); t88364; });
return undefined;
}
Value w5955(const Call& c) { (void)c;  return Value(f5955(c[0])); }
// function 176609
Value w6052(const Call& c) { (void)c;     Value p2_47292 = c[0]; 
return ({ const Value t89232 = p2_47292; ({ const Value t89233[] = {Value(0.26), Value(0.72), Value(function(w6053, "", 1, {}, 2)), Value(0.05)}; invoke(t89232, NM(664), SITE(57576), t89233, uint32_t(4)); }); });
}
// function 177172
Value w6096(const Call& c) { (void)c;   const Value V5_47431 = c.fn->held_()[0]; const Value k_47435 = c.fn->held_()[1];  Value p2_47443 = c[0]; 
double D11_47444 = (({ Value t89560 = get(V5_47431, NM(140), SITE(57806)); (num(t89560) - num(get(V5_47431, NM(8), SITE(57807)))); }) / num(k_47435));
(void)({ const Value t89561 = p2_47443; ({ const Value t89562[] = {Value((-0.11)), Value((-D11_47444)), Value(0.22), Value(D11_47444), ({ const Value t89563 = p2_47443; ({ const Value t89564[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1833)}), listed({Value(0.4), TX(4202)}), listed({Value(1.0), TX(1833)})}; invoke(t89563, NM(127), SITE(57808), t89564, uint32_t(7)); }); })}; invoke(t89561, NM(61), SITE(57809), t89562, uint32_t(5)); }); });
(void)({ const Value t89565 = p2_47443; ({ const Value t89566[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1840)}; invoke(t89565, NM(61), SITE(57810), t89566, uint32_t(5)); }); });
return undefined;
}
// function 177181
Value w6098(const Call& c) { (void)c;   const Value P15_47432 = c.fn->held_()[0];  Value p2_47448 = c[0]; 
return ({ const Value t89570 = p2_47448; ({ const Value t89571[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_47432, NM(81), SITE(57818)), NM(796), SITE(57819)), NM(4), SITE(57820)), Value(0.1)), Value(0.05), TX(4217)}; invoke(t89570, NM(61), SITE(57821), t89571, uint32_t(5)); }); });
}
// at 177551
Value w6130(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47553 = c.fn->held_()[0]; const double x_47559 = num(c.fn->held_()[1]); const double d_47558 = num(c.fn->held_()[2]); const double y02_47557 = num(c.fn->held_()[3]); const double X_47556 = num(c.fn->held_()[4]); const Value HITS_47561 = c.fn->held_()[5]; const Value up6_47555 = c.fn->held_()[6]; const double fl_47560 = num(c.fn->held_()[7]);  Value t_47562 = c[0]; 
Value f3_47563 = ({ const Value t89783[] = {Value(((num(t_47562) - 0.75) / 0.33))}; call(G.clamp45_6040, undefined, t89783, uint32_t(1)); }); Value u_47564 = ({ const Value t89784[] = {t_47562, Value(1.9), Value(2.8)}; call(G.S24_6042, undefined, t89784, uint32_t(3)); }); Value m3_47565 = ({ const Value t89785[] = {t_47562, get(c2_47553, NM(425), SITE(57951)), Value(x_47559), Value(d_47558), made(SHAPE(181), {(less(t_47562, Value(0.75), 0) ? TX(4247) : (less(t_47562, Value(2.9), 1) ? TX(4241) : ({ 0.0; undefined; })))})}; call(G.lies2_6049, undefined, t89785, uint32_t(5)); }); Value y_47566 = (less(t_47562, Value(1.7), 0) ? ({ const Value t89786[] = {Value(y02_47557), Value(0.02), Value((num(f3_47563) * num(f3_47563)))}; call(G.mix20_6039, undefined, t89786, uint32_t(3)); }) : ({ const Value t89787[] = {Value(0.1), Value(y02_47557), u_47564}; call(G.mix20_6039, undefined, t89787, uint32_t(3)); }));
if (less(t_47562, Value(0.75), 0)) {
(void)({ const Value t89788[] = {m3_47565, Value((X_47556 + 0.3)), Value(((y02_47557 - 0.04) - num(({ const Value t89789[] = {t_47562, HITS_47561, Value(0.14)}; call(G.blow2_6034, undefined, t89789, uint32_t(3)); }))))}; call(G.reach7_6045, undefined, t89788, uint32_t(3)); });
} else {
if (less(t_47562, Value(2.9), 1)) {
(void)({ const Value t89790[] = {m3_47565, Value((X_47556 + 0.3)), Value(((y02_47557 + 0.04) + (0.03 * num(({ const Value t89791[] = {t_47562, Value(2.95)}; call(G.swing2_6030, undefined, t89791, uint32_t(2)); })))))}; call(G.reach7_6045, undefined, t89790, uint32_t(3)); });
} else {
if (less(t_47562, Value(1.7), 0)) {
(void)({ const Value t89792[] = {m3_47565, Value((X_47556 + 0.36)), Value(0.34)}; call(G.reach7_6045, undefined, t89792, uint32_t(3)); });
} else {
(void)({ const Value t89793[] = {m3_47565, Value((X_47556 + 0.34)), add(y_47566, Value(0.08)), Value(1.0)}; call(G.reach7_6045, undefined, t89793, uint32_t(4)); });
}
}
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47555}), listed({m3_47565}), listed({({ const Value t89794[] = {Value(x_47559), Value(d_47558)}; call(G.board8_6046, undefined, t89794, uint32_t(2)); })}), listed({Value(function(w6131, "", 1, {Value(X_47556), Value(fl_47560), t_47562, y_47566, f3_47563, HITS_47561}, 2))})});
}
// at 178417
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47817 = num(c.fn->held_()[0]); const double y12_47818 = num(c.fn->held_()[1]); const Value mx_47819 = c.fn->held_()[2]; const double dir_47820 = num(c.fn->held_()[3]); const Value X_47816 = c.fn->held_()[4]; const double up6_47815 = num(c.fn->held_()[5]); const Value G22_47814 = c.fn->held_()[6]; const bool clu_47821 = truthy(c.fn->held_()[7]);  Value t_47822 = c[0]; 
double down5_47823 = ({ Value t90412 = ({ const Value t90408[] = {t_47822, Value(0.8), Value(1.8)}; call(G.S35_6058, undefined, t90408, uint32_t(3)); }); (num(t90412) * ({ double t90411 = (1.0 - (0.5 * num(({ const Value t90409[] = {t_47822, Value(3.48), Value(3.8)}; call(G.S35_6058, undefined, t90409, uint32_t(3)); })))); (t90411 - (0.5 * num(({ const Value t90410[] = {t_47822, Value(3.9), Value(4.22)}; call(G.S35_6058, undefined, t90410, uint32_t(3)); })))); })); }); Value y_47824 = ({ const Value t90413[] = {Value(y02_47817), Value(y12_47818), Value(down5_47823)}; call(G.mix21_6054, undefined, t90413, uint32_t(3)); }); Value show4_47825 = ({ const Value t90414[] = {t_47822, Value(1.85), Value(3.4)}; call(G.on5_6059, undefined, t90414, uint32_t(3)); }); double nose2_47826 = ({ Value t90417 = ({ const Value t90415[] = {t_47822, Value(2.2), Value(2.5)}; call(G.S35_6058, undefined, t90415, uint32_t(3)); }); (num(t90417) * (1.0 - num(({ const Value t90416[] = {t_47822, Value(2.85), Value(3.1)}; call(G.S35_6058, undefined, t90416, uint32_t(3)); })))); }); bool fresh5_47827 = less(t_47822, Value(2.95), 1); Value m3_47828 = ({ Value t90418 = listed({listed({Value(0.0), mx_47819, TX(283), made(SHAPE(181), {TX(4241)})}), listed({Value(0.85), mx_47819, TX(4391)}), listed({Value(1.85), mx_47819, TX(500)}), listed({Value(3.4), mx_47819, TX(4391)}), listed({Value(4.25), mx_47819, TX(283), made(SHAPE(181), {TX(4241)})})}); f6108(t_47822, TX(3159), t90418, made(SHAPE(272), {Value(dir_47820)})); }); Value hx7_47829 = add(mx_47819, Value((dir_47820 * num(({ const Value t90419[] = {Value(0.38), Value(0.2), Value(nose2_47826)}; call(G.mix21_6054, undefined, t90419, uint32_t(3)); }))))); Value hy2_47830 = ({ const Value t90420[] = {Value(1.36), Value(1.6), Value(nose2_47826)}; call(G.mix21_6054, undefined, t90420, uint32_t(3)); });
if ((less(t_47822, Value(0.85), 0) || less(t_47822, Value(4.25), 1))) {
(void)({ double t90422 = (num(X_47816) - (dir_47820 * 0.22)); f6109(m3_47828, Value(t90422), Value((Jmin((y02_47817 + 0.06), 1.9) + (0.035 * num(({ const Value t90421[] = {t_47822, Value((less(t_47822, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_6030, undefined, t90421, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_47825)) {
{
(void)({ double t90423 = (num(hy2_47830) - 0.03); f6109(m3_47828, hx7_47829, Value(t90423), made(SHAPE(1011), {Value(1.0)})); });
(void)({ const double t90424 = (0.1 + (0.25 * nose2_47826)); set(get(m3_47828, NM(876), SITE(58279)), NM(849), Value(t90424), SITE(58280)); t90424; });
(void)({ const double t90425 = (0.06 * nose2_47826); set(get(m3_47828, NM(876), SITE(58281)), NM(245), Value(t90425), SITE(58282)); t90425; });
}
} else {
(void)({ double t90426 = (num(X_47816) - (dir_47820 * 0.34)); Value t90427 = add(y_47824, Value(0.14)); f6109(m3_47828, Value(t90426), t90427, made(SHAPE(1011), {Value(1.0)})); });
}
}
return made(SHAPE(1021), {made(SHAPE(8), {Value(up6_47815)}), Value(up6_47815), listed({m3_47828}), listed({Value(function(w6211, "", 1, {X_47816, y_47824, G22_47814, Value(down5_47823), show4_47825, hx7_47829, Value(dir_47820), hy2_47830, Value(clu_47821), Value(fresh5_47827), Value(nose2_47826), t_47822}, 2))})});
}
// function 179599
Value w6288(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48076 = c.fn->held_()[0]; Box* n3_48126 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_48128 = c[0]; 
return ({ const Value t91450[] = {p3_48128, Value(({ double t91451 = (num(get(H7_48076, NM(2279), SITE(58812))) - 1.0); (t91451 - num(n3_48126->v)); }))}; call(G.cup_6166, undefined, t91450, uint32_t(2)); });
}
// function 179671
Value w6302(const Call& c) { (void)c;   const double L5_48152 = num(c.fn->held_()[0]);  Value p3_48153 = c[0]; 
return ({ const Value t91571 = p3_48153; ({ const Value t91572[] = {Value(0.5), Value(function(w6303, "", 0, {p3_48153, Value(L5_48152)}, 2))}; invoke(t91571, NM(1191), SITE(58871), t91572, uint32_t(2)); }); });
}
// at 180937
Value w6401(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_48406 = num(c.fn->held_()[0]); const Value X_48405 = c.fn->held_()[1]; const Value G22_48404 = c.fn->held_()[2]; const Value d_48402 = c.fn->held_()[3]; const double x02_48407 = num(c.fn->held_()[4]);  Value t_48411 = c[0]; 
Value run9_48412 = ({ const Value t92295[] = {t_48411, Value(0.6), Value(dead2_48406)}; call(G.on7_6196, undefined, t92295, uint32_t(3)); }); double u_48413 = (truthy(run9_48412) ? 1.0 : 0.0); Value bad_48414 = ({ const Value t92296[] = {t_48411, Value((dead2_48406 - 1.4)), Value(dead2_48406)}; call(G.on7_6196, undefined, t92296, uint32_t(3)); }); double hop2_48415 = Jmax(0.0, (1.0 - (std::fabs((num(t_48411) - dead2_48406)) * 7.0))); Value y_48416 = ({ Value t92297 = listed({listed({Value(0.0), add(X_48405, Value(0.1)), TX(1209)}), listed({Value((dead2_48406 + 0.5)), add(X_48405, Value(0.1)), TX(500)}), listed({Value(11.0), add(X_48405, Value(0.1)), TX(1442)})}); f6108(t_48411, TX(3154), t92297, made(SHAPE(272), {Value((-1.0))})); }); Value z_48417 = ({ Value t92298 = listed({listed({Value(0.0), add(X_48405, Value(0.85)), TX(1236)}), listed({Value(3.4), add(X_48405, Value(0.85)), TX(1261)}), listed({Value((dead2_48406 - 0.5)), add(X_48405, Value(0.85)), TX(500)}), listed({Value((dead2_48406 + 0.7)), add(X_48405, Value(0.85)), TX(1382)}), listed({Value(11.0), add(X_48405, Value(0.85)), TX(1237)})}); f6108(t_48411, TX(3070), t92298, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1051), {made(SHAPE(1052), {({ const Value t92299[] = {t_48411, Value(6.0), Value(6.8)}; call(G.S37_6195, undefined, t92299, uint32_t(3)); }), run9_48412, Value(({ double t92300 = (u_48413 * (truthy(bad_48414) ? 0.018 : 0.006)); (t92300 * std::sin((num(t_48411) * (truthy(bad_48414) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_48415))}), listed({z_48417, y_48416}), made(SHAPE(1053), {Value(({ Value t92303 = ({ const Value t92301[] = {t_48411, Value(1.6), Value(3.0)}; call(G.S37_6195, undefined, t92301, uint32_t(3)); }); (num(t92303) * (1.0 - num(({ const Value t92302[] = {t_48411, Value(11.0), Value(12.5)}; call(G.S37_6195, undefined, t92302, uint32_t(3)); })))); }))}), Value(function(w6402, "fx", 2, {t_48411, Value(dead2_48406), G22_48404, d_48402, bad_48414}, 2)), listed({Value(function(w6403, "", 1, {t_48411, Value(x02_48407)}, 2))})});
}
// function 181029
Value w6427(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48502 = c.fn->held_()[0];  Value q2_48509 = c[0]; 
return ({ const Value t92421[] = {t_48502, q2_48509, add(q2_48509, Value(0.35))}; call(G.on7_6196, undefined, t92421, uint32_t(3)); });
}
// swap3 181834
Value f6629(Value c2_49225) { Globals& G = *now_; 
const Value t93691 = c2_49225; needObject(t93691); Value G22_49226 = get(t93691, NM(703), SITE(60166)); Value i1_49227 = ({ const Value t93692 = get(c2_49225, NM(2419), SITE(60167)); !t93692.none() ? t93692 : get(G22_49226, NM(495), SITE(60168)); }); Value i2_49228 = ({ const Value t93693 = get(c2_49225, NM(2420), SITE(60169)); !t93693.none() ? t93693 : get(G22_49226, NM(495), SITE(60170)); }); Value H1_49229 = element(({ const Value t93694[] = {i1_49227}; call(G.engineSize_2425, undefined, t93694, uint32_t(1)); }), 1.0); double y02_49230 = (equal(get(G22_49226, NM(83), SITE(60171)), TX(766)) ? 0.7 : 0.24); Value clear2_49231 = add(get(G22_49226, NM(2406), SITE(60172)), Value(0.12)); Value d_49232 = ({ const Value t93695[] = {G22_49226}; call(G.side7_6260, undefined, t93695, uint32_t(1)); }); Value H22_49233 = element(({ const Value t93696[] = {i2_49228}; call(G.engineSize_2425, undefined, t93696, uint32_t(1)); }), 1.0); Value far8_49234 = (less(d_49232, Value(0.0), 1) ? get(G22_49226, NM(166), SITE(60173)) : get(G22_49226, NM(394), SITE(60174)));
if (truthy(({ const Value t93697 = get(G22_49226, NM(1933), SITE(60175)); !truthy(t93697) ? t93697 : Value(!equal(get(G22_49226, NM(83), SITE(60176)), TX(766))); }))) {
return f6634(c2_49225, i1_49227, i2_49228);
}
Value near15_49235 = listed({({ Value t93698 = get(G22_49226, NM(2134), SITE(60177)); add(t93698, Value((num(d_49232) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_49236 = listed({get(G22_49226, NM(186), SITE(60178)), Value(1.2), Value(1.08)});
return made(SHAPE(1025), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6630, "view", 1, {near15_49235, all6_49236}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49225, NM(425), SITE(60179)), TX(3019)}), listed({Value(8.7), get(c2_49225, NM(425), SITE(60180)), TX(3026)}), listed({Value(11.3), get(c2_49225, NM(425), SITE(60181)), TX(4393)})}), ({ Arr* t93699 = array(8); t93699->push(listed({Value(0.34), TX(4815), Value((-4.0))})); spread(t93699, ({ const Value t93700[] = {({ const Value t93701[] = {Value(0.2), Value(2.1)}; call(G.strokes2_6032, undefined, t93701, uint32_t(2)); }), TX(650)}; call(G.cue_6035, undefined, t93700, uint32_t(2)); })); t93699->push(listed({Value(2.36), TX(4248), Value(0.0), Value(0.5), Value(3.74)})); t93699->push(listed({Value(3.75), TX(4248), Value(0.0), Value(0.5), Value(5.24)})); spread(t93699, ({ const Value t93702[] = {({ const Value t93703[] = {Value(5.4), Value(7.0)}; call(G.strokes2_6032, undefined, t93703, uint32_t(2)); }), TX(650)}; call(G.cue_6035, undefined, t93702, uint32_t(2)); })); t93699->push(listed({Value(7.0), TX(4815), Value((-7.0))})); t93699->push(listed({Value(7.46), TX(4248), Value(0.0), Value(0.5), Value(8.7)})); t93699->push(listed({Value(11.4), TX(1236)})); Value{t93699}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6632, "at", 1, {Value(y02_49230), clear2_49231, c2_49225, G22_49226, H1_49229, H22_49233, d_49232, far8_49234, i1_49227, i2_49228}, 0))});
}
Value w6629(const Call& c) { (void)c;  return Value(f6629(c[0])); }
// function 191620
Value w6803(const Call& c) { (void)c;   const Value i_49991 = c.fn->held_()[0];  Value o_49992 = c[0]; 
return Value(equal(get(o_49992, NM(495), SITE(61277)), i_49991));
}
// door4 197739
Value f6922() { Globals& G = *now_; 
(void)({ const Value t97599 = G.rum_7150; invoke(t97599, NM(780), SITE(63977), nullptr, uint32_t(0)); });
(void)call(G.quiet3_6305, undefined, nullptr, uint32_t(0));
(void)({ Value t97601 = G.S43_6763; ({ const Value t97600 = get(G.S43_6763, NM(1221), SITE(63978)); set(t97601, NM(603), t97600, SITE(63979)); t97600; }); });
(void)({ const bool t97603 = true; set(({ const Value t97602[] = {TX(5194)}; call(G.__6736, undefined, t97602, uint32_t(1)); }), NM(1158), Value(t97603), SITE(63980)); t97603; });
(void)({ const bool t97605 = false; set(({ const Value t97604[] = {TX(5193)}; call(G.__6736, undefined, t97604, uint32_t(1)); }), NM(1158), Value(t97605), SITE(63981)); t97605; });
(void)({ const bool t97606 = false; set(G.S43_6763, NM(2547), Value(t97606), SITE(63982)); t97606; });
(void)({ const bool t97608 = false; set(({ const Value t97607[] = {TX(5365)}; call(G.__6736, undefined, t97607, uint32_t(1)); }), NM(1158), Value(t97608), SITE(63983)); t97608; });
(void)({ const Value t97609 = get(G.body2_6737, NM(18), SITE(63984)); ({ const Value t97610[] = {TX(3560)}; invoke(t97609, NM(307), SITE(63985), t97610, uint32_t(1)); }); });
(void)({ const Value t97611 = G.host4_6744; ({ const Value t97612[] = {Value(true)}; invoke(t97611, NM(1568), SITE(63986), t97612, uint32_t(1)); }); });
(void)f6866();
(void)f6865();
(void)({ const Value t97613[] = {({ const Value t97614[] = {TX(5366)}; call(G.__6736, undefined, t97614, uint32_t(1)); })}; call(G.point_7132, undefined, t97613, uint32_t(1)); });
return undefined;
}
// firm 428
Value w6981(const Call& c) { Globals& G = *now_; (void)c;     Value x_50506 = c[0]; 
return ((less(get(G.EYE_113, NM(36), SITE(64437)), Value(0.4), 1) && less(get(x_50506, NM(25), SITE(64438)), Value(0.0), 1)) ? ({ const Value t98035[] = {Value(((num(get(G.EYE_113, NM(36), SITE(64436))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98035, uint32_t(1)); }) : Value(0.0));
}
// read 543
Value w6995(const Call& c) { Globals& G = *now_; (void)c;     const Value t98130 = listOf(c[0]); Value k_50555 = element(t98130, 0.0); Value name_50556 = element(t98130, 1.0); Value unit5_50557 = element(t98130, 2.0); Value dec_50558 = element(t98130, 3.0); Value top3_50559 = element(t98130, 4.0); Value t98131 = element(t98130, 5.0); if (t98131.undef()) t98131 = Value(0.0); Value warn_50560 = t98131; Value t98132 = element(t98130, 6.0); if (t98132.undef()) t98132 = Value(0.0); Value alarm_50561 = t98132; Value t98133 = element(t98130, 7.0); if (t98133.undef()) t98133 = Value(0.0); Value low9_50562 = t98133; Value t98134 = element(t98130, 8.0); if (t98134.undef()) t98134 = Value(1.0); Value mul3_50563 = t98134; 
if (!truthy(element(get(G.U_21, NM(806), SITE(64523)), unit5_50557))) {
return listed({k_50555, name_50556, unit5_50557, dec_50558, top3_50559, warn_50560, alarm_50561, low9_50562, mul3_50563, Value(0.0)});
}

return listed({k_50555, name_50556, ({ const Value t98135 = G.U_21; ({ const Value t98136[] = {unit5_50557}; invoke(t98135, NM(91), SITE(64524), t98136, uint32_t(1)); }); }), ({ const Value t98137 = G.U_21; ({ const Value t98138[] = {unit5_50557, dec_50558}; invoke(t98137, NM(2664), SITE(64525), t98138, uint32_t(2)); }); }), f6996(top3_50559, unit5_50557), ({ const Value t98139 = warn_50560; !truthy(t98139) ? t98139 : f6996(warn_50560, unit5_50557); }), ({ const Value t98140 = alarm_50561; !truthy(t98140) ? t98140 : f6996(alarm_50561, unit5_50557); }), (truthy(({ const Value t98141 = low9_50562; truthy(t98141) ? t98141 : element(element(get(G.U_21, NM(806), SITE(64526)), unit5_50557), 2.0); })) ? f6996(low9_50562, unit5_50557) : Value(0.0)), Value((num(mul3_50563) * num(element(element(get(G.U_21, NM(806), SITE(64527)), unit5_50557), 0.0)))), ({ const Value t98142 = element(element(get(G.U_21, NM(806), SITE(64528)), unit5_50557), 2.0); truthy(t98142) ? t98142 : Value(0.0); })});
}
// function 826
Value w7045(const Call& c) { (void)c;     Value a2_50729 = c[0]; Value b_50730 = c[1]; 
return add(add(a2_50729, b_50730), Value(9.0));
}
// dusk 844
Value w7052(const Call& c) { Globals& G = *now_; (void)c;     Value x_50746 = c[0]; Value w_50747 = c[1]; Value y02_50748 = c[2]; Value y12_50749 = c[3]; Value a2_50750 = c[4]; 
if (less(a2_50750, Value(0.015), 0)) {
return undefined;
}
Value q2_50751 = ({ const Value t98518 = x_50746; ({ const Value t98519[] = {Value(0.0), y02_50748, Value(0.0), y12_50749}; invoke(t98518, NM(301), SITE(64848), t98519, uint32_t(4)); }); });
(void)({ const Value t98520 = q2_50751; ({ const Value t98521[] = {Value(0.0), TX(5445)}; invoke(t98520, NM(45), SITE(64849), t98521, uint32_t(2)); }); });
(void)({ const Value t98522 = q2_50751; ({ const Value t98523[] = {Value(0.45), glue({TX(21), ({ const Value t98524 = Value((num(a2_50750) * 0.7)); ({ const Value t98525[] = {Value(3.0)}; invoke(t98524, NM(437), SITE(64850), t98525, uint32_t(1)); }); }), TX(22)})}; invoke(t98522, NM(45), SITE(64851), t98523, uint32_t(2)); }); });
(void)({ const Value t98526 = q2_50751; ({ const Value t98527[] = {Value(1.0), glue({TX(21), ({ const Value t98528 = a2_50750; ({ const Value t98529[] = {Value(3.0)}; invoke(t98528, NM(437), SITE(64852), t98529, uint32_t(1)); }); }), TX(22)})}; invoke(t98526, NM(45), SITE(64853), t98527, uint32_t(2)); }); });
(void)({ const Value t98530 = q2_50751; set(x_50746, NM(27), t98530, SITE(64854)); t98530; });
(void)({ const Value t98531 = x_50746; ({ const Value t98532[] = {Value(0.0), y02_50748, w_50747, Value((num(y12_50749) - num(y02_50748)))}; invoke(t98531, NM(46), SITE(64855), t98532, uint32_t(4)); }); });
if (less(get(G.HUD_71, NM(394), SITE(64856)), Value(0.0), 1)) {
{
Value p_50752 = ({ const Value t98533 = x_50746; ({ const Value t98534[] = {Value(0.0), y12_50749, Value(0.0), add(y12_50749, get(G.HUD_71, NM(394), SITE(64857)))}; invoke(t98533, NM(301), SITE(64858), t98534, uint32_t(4)); }); });
(void)({ const Value t98535 = p_50752; ({ const Value t98536[] = {Value(0.0), glue({TX(21), ({ const Value t98537 = a2_50750; ({ const Value t98538[] = {Value(3.0)}; invoke(t98537, NM(437), SITE(64859), t98538, uint32_t(1)); }); }), TX(22)})}; invoke(t98535, NM(45), SITE(64860), t98536, uint32_t(2)); }); });
(void)({ const Value t98539 = p_50752; ({ const Value t98540[] = {Value(1.0), glue({TX(21), ({ const Value t98541 = Value((num(a2_50750) * 0.4)); ({ const Value t98542[] = {Value(3.0)}; invoke(t98541, NM(437), SITE(64861), t98542, uint32_t(1)); }); }), TX(22)})}; invoke(t98539, NM(45), SITE(64862), t98540, uint32_t(2)); }); });
(void)({ const Value t98543 = p_50752; set(x_50746, NM(27), t98543, SITE(64863)); t98543; });
(void)({ const Value t98544 = x_50746; ({ const Value t98545[] = {Value(0.0), y12_50749, w_50747, get(G.HUD_71, NM(394), SITE(64864))}; invoke(t98544, NM(46), SITE(64865), t98545, uint32_t(4)); }); });
}
}
return undefined;
}
// function 1075
Value w7093(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50872 = c.fn->held_()[0]; const Value G22_50852 = c.fn->held_()[1]; const double cw_50898 = num(c.fn->held_()[2]); const double y2_50897 = num(c.fn->held_()[3]); const Value h4_50850 = c.fn->held_()[4]; const double fz_50899 = num(c.fn->held_()[5]); const Value grey2_50856 = c.fn->held_()[6];  Value q2_50919 = c[0]; Value i_50920 = c[1]; 
return ({ const Value t98913[] = {x_50872, q2_50919, ({ Value t98914 = get(G22_50852, NM(7), SITE(65245)); add(t98914, Value((less(i_50920, Value(1.0), 1) ? cw_50898 : 0.0))); }), Value((truthy(double(i32(num(i_50920)) & i32(1.0))) ? y2_50897 : (num(h4_50850) - 70.0))), Value(fz_50899), grey2_50856}; call(G.figure_105, undefined, t98913, uint32_t(6)); });
}
// Y 1399
Value w7138(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_51157 = num(c.fn->held_()[0]); const Value k_51156 = c.fn->held_()[1]; const double H7_51144 = num(c.fn->held_()[2]);  Value v_51162 = c[0]; 
return Value((y02_51157 - (num(({ const Value t99459[] = {Value((num(v_51162) / num(element(get(self, NM(13), SITE(65718)), k_51156))))}; call(G.clamp_34, undefined, t99459, uint32_t(1)); })) * (H7_51144 - 20.0))));
}
// mph 1514
bool f7155(Value U2_51227) { 
return equal(get(U2_51227, NM(126), SITE(65809)), TX(1106));
}
// function 2692
Value w7251(const Call& c) { (void)c;   const Value p_51903 = c.fn->held_()[0];  const Value t101325 = listOf(c[0]); Value c2_51919 = element(t101325, 0.0); Value on14_51920 = element(t101325, 1.0); Value i_51921 = c[1]; 
return ({ const Value t101326 = p_51903; ({ const Value t101327[] = {Value(((-8.0) + (num(i_51921) * 8.0))), Value(34.0), Value(2.8), (truthy(on14_51920) ? c2_51919 : TX(652))}; invoke(t101326, NM(349), SITE(66836), t101327, uint32_t(4)); }); });
}
// function 3052
Value w7281(const Call& c) { (void)c;   const Value p_52132 = c.fn->held_()[0];  const Value t101883 = listOf(c[0]); Value c2_52145 = element(t101883, 0.0); Value on14_52146 = element(t101883, 1.0); Value i_52147 = c[1]; 
Value X_52148 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_52147); Value y_52149 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_52147);
(void)({ const Value t101884 = p_52132; ({ const Value t101885[] = {X_52148, y_52149, Value(4.0), (truthy(on14_52146) ? c2_52145 : TX(6019))}; invoke(t101884, NM(349), SITE(67156), t101885, uint32_t(4)); }); });
(void)({ const Value t101886 = p_52132; ({ const Value t101887[] = {X_52148, y_52149, Value(4.0), Value(0.7), TX(5926)}; invoke(t101886, NM(48), SITE(67157), t101887, uint32_t(5)); }); });
return undefined;
}
// max 3134
Value w7288(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3346
Value w7309(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52330 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value N8_52335 = c.fn->held_()[3]; const Value hub2_52336 = c.fn->held_()[4];  Value f3_52337 = c[0]; Value i_52338 = c[1]; 
const Value t102332 = listOf(element(get(self, NM(1253), SITE(67408)), i_52338)); Value X_52339 = element(t102332, 0.0); Value y_52340 = element(t102332, 1.0);
(void)({ const Value t102333 = p_52330; ({ const Value t102334[] = {X_52339, y_52340, ({ const Value t102335[] = {Value(((-56.0) + (112.0 * num(({ const Value t102336[] = {f3_52337, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t102336, uint32_t(3)); })))))}; call(clk2_51216, undefined, t102335, uint32_t(1)); }), TX(5566), Value(19.0), Value(2.4), N8_52335, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102333, NM(1512), SITE(67409), t102334, uint32_t(9)); }); });
(void)({ const Value t102337 = p_52330; ({ const Value t102338[] = {X_52339, y_52340, Value(5.4), hub2_52336}; invoke(t102337, NM(349), SITE(67410), t102338, uint32_t(4)); }); });
return undefined;
}
// ring 4624
Value w7378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52801 = c[0]; Value py2_52802 = c[1]; Value r4_52803 = c[2]; Value w_52804 = c[3]; Value c2_52805 = c[4]; Value t103253 = c[5]; if (t103253.undef()) t103253 = Value(0.0); Value a2_52806 = t103253; Value t103254 = c[6]; if (t103254.undef()) t103254 = Value(G.TAU2_135); Value b_52807 = t103254; 
if (truthy(({ const Value t103255 = self; ({ const Value t103256[] = {px3_52801, py2_52802}; invoke(t103255, NM(1135), SITE(67976), t103256, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52808 = get(self, NM(7), SITE(67977));
(void)({ const Value t103257 = c2_52805; set(x_52808, NM(289), t103257, SITE(67978)); t103257; });
(void)({ const Value t103258 = w_52804; set(x_52808, NM(290), t103258, SITE(67979)); t103258; });
(void)({ const Value t103259 = x_52808; invoke(t103259, NM(119), SITE(67980), nullptr, uint32_t(0)); });
(void)({ const Value t103260 = x_52808; ({ const Value t103261[] = {px3_52801, py2_52802, r4_52803, a2_52806, b_52807, Value(less(b_52807, a2_52806, 0))}; invoke(t103260, NM(275), SITE(67981), t103261, uint32_t(6)); }); });
(void)({ const Value t103262 = x_52808; invoke(t103262, NM(291), SITE(67982), nullptr, uint32_t(0)); });
return undefined;
}
// text 4937
Value w7418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53034 = c[0]; Value px3_53035 = c[1]; Value py2_53036 = c[2]; Value size2_53037 = c[3]; Value color_53038 = c[4]; Value o_53039 = c[5]; 
(void)({ const Value t103682[] = {s2_53034, px3_53035, py2_53036, size2_53037, ({ const Value t103683 = self; ({ const Value t103684[] = {color_53038}; invoke(t103683, NM(186), SITE(68281), t103684, uint32_t(1)); }); }), o_53039}; call(superGet(HOMECLASS, NM(39), false, self), self, t103682, uint32_t(6)); });
return undefined;
}
// function 8803
Value w7831(const Call& c) { (void)c;     Value v_54966 = c[0]; 
return Value(less(v_54966, Value(21.5), 1));
}
// patch6 9001
Value f7865(Value cx_55065, Value cy_55066, double rx_55067, double ry_55068, Value c2_55069, double s2_55070, Value x_55042, double a2_55050) { Globals& G = *now_; 
(void)({ const Value t109344 = x_55042; invoke(t109344, NM(35), SITE(72867), nullptr, uint32_t(0)); });
(void)({ const Value t109345 = x_55042; ({ const Value t109346[] = {cx_55065, cy_55066}; invoke(t109345, NM(187), SITE(72868), t109346, uint32_t(2)); }); });
(void)({ const Value t109347 = x_55042; ({ const Value t109348[] = {Value(1.0), Value((ry_55068 / rx_55067))}; invoke(t109347, NM(188), SITE(72869), t109348, uint32_t(2)); }); });
Value w_55071 = ({ const Value t109349 = x_55042; ({ const Value t109350[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_55067)}; invoke(t109349, NM(44), SITE(72870), t109350, uint32_t(6)); }); });
(void)({ const Value t109351 = w_55071; ({ const Value t109352[] = {Value(0.0), ({ const Value t109353[] = {c2_55069, Value((s2_55070 * a2_55050))}; call(G.rgb2_261, undefined, t109353, uint32_t(2)); })}; invoke(t109351, NM(45), SITE(72871), t109352, uint32_t(2)); }); });
(void)({ const Value t109354 = w_55071; ({ const Value t109355[] = {Value(0.45), ({ const Value t109356[] = {c2_55069, Value(((s2_55070 * a2_55050) * 0.62))}; call(G.rgb2_261, undefined, t109356, uint32_t(2)); })}; invoke(t109354, NM(45), SITE(72872), t109355, uint32_t(2)); }); });
(void)({ const Value t109357 = w_55071; ({ const Value t109358[] = {Value(1.0), ({ const Value t109359[] = {c2_55069, Value(0.0)}; call(G.rgb2_261, undefined, t109359, uint32_t(2)); })}; invoke(t109357, NM(45), SITE(72873), t109358, uint32_t(2)); }); });
(void)({ const Value t109360 = w_55071; set(x_55042, NM(27), t109360, SITE(72874)); t109360; });
(void)({ const Value t109361 = x_55042; ({ const Value t109362[] = {Value((-rx_55067)), Value((-rx_55067)), Value((rx_55067 * 2.0)), Value((rx_55067 * 2.0))}; invoke(t109361, NM(46), SITE(72875), t109362, uint32_t(4)); }); });
(void)({ const Value t109363 = x_55042; invoke(t109363, NM(40), SITE(72876), nullptr, uint32_t(0)); });
return undefined;
}
// still2 9684
Value w7902(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(({ Value t109540 = G.HOW_330; element(t109540, get(G.set_325, NM(2858), SITE(72944))); })) || !truthy(({ const Value t109541[] = {TX(1564)}; call(G.lively_327, undefined, t109541, uint32_t(1)); }))));
}
// idOf 10602
Value w7979(const Call& c) { (void)c;     Value name_55768 = c[0]; 
double h4_55769 = 7.0;
for (Walk t110645(Value(toStr(name_55768))); t110645.next();) { Value c2_55770 = t110645.now();
(void)(h4_55769 = Jmod(num(({ double t110648 = (h4_55769 * 31.0); add(Value(t110648), ({ const Value t110646 = c2_55770; ({ const Value t110647[] = {Value(0.0)}; invoke(t110646, NM(513), SITE(73775), t110647, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_55769);
}
// leaf 10751
Value w8008(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55874 = c[0]; Value w_55875 = c[1]; Value h4_55876 = c[2]; 
(void)({ const Value t110814 = P15_55874; ({ const Value t110815[] = {({ const Value t110816[] = {Value((-5.0)), Value((-5.0)), add(w_55875, Value(5.0)), add(h4_55876, Value(5.0))}; call(G.bx_400, undefined, t110816, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t110814, NM(116), SITE(73829), t110815, uint32_t(2)); }); });
(void)({ const Value t110817[] = {P15_55874, w_55875, h4_55876, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_405, undefined, t110817, uint32_t(6)); });
return undefined;
}
// lid 12518
Value w8166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56393 = c[0]; 
(void)({ const Value t112358 = P15_56393; ({ const Value t112359[] = {({ const Value t112360[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx3_445, undefined, t112360, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112358, NM(116), SITE(74278), t112359, uint32_t(3)); }); });
return undefined;
}
// nose 12847
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56433 = c[0]; 
(void)f115(P15_56433, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112753 = P15_56433; ({ const Value t112754[] = {({ const Value t112755[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112755, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112753, NM(127), SITE(74386), t112754, uint32_t(4)); }); });
(void)({ const Value t112756 = P15_56433; ({ const Value t112757[] = {({ const Value t112758[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112758, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112756, NM(117), SITE(74387), t112757, uint32_t(4)); }); });
Value d_56434 = ({ const Value t112759[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_447, undefined, t112759, uint32_t(5)); });
(void)({ const Value t112760[] = {P15_56433, d_56434, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112760, uint32_t(4)); });
(void)({ const Value t112761[] = {P15_56433, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(152), Value(0.7), Value(1.0)}; call(G.slats_469, undefined, t112761, uint32_t(9)); });
(void)({ const Value t112762 = P15_56433; ({ const Value t112763[] = {d_56434, Value(1.2), TX(116), Value(0.8)}; invoke(t112762, NM(117), SITE(74388), t112763, uint32_t(4)); }); });
(void)f96(P15_56433, TX(117), Value(72.0), 90.0, 10.4, TX(116), undefined);
(void)({ const Value t112764 = P15_56433; ({ const Value t112765[] = {TX(143), ({ const Value t112766[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx3_445, undefined, t112766, uint32_t(5)); })}; invoke(t112764, NM(133), SITE(74389), t112765, uint32_t(2)); }); });
(void)({ const Value t112767[] = {P15_56433, Value(40.0), Value(60.0), TX(116), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7234, undefined, t112767, uint32_t(7)); });
(void)({ const Value t112768 = P15_56433; ({ const Value t112769[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t112768, NM(136), SITE(74390), t112769, uint32_t(4)); }); });
return undefined;
}
// nose 13401
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56521 = c[0]; 
(void)({ Value t113422 = ({ const Value t113421[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113421, uint32_t(4)); }); f97(P15_56521, t113422, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113423 = P15_56521; ({ const Value t113424[] = {({ const Value t113425[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov3_446, undefined, t113425, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t113423, NM(128), SITE(74577), t113424, uint32_t(4)); }); });
(void)({ const Value t113426 = P15_56521; ({ const Value t113427[] = {TX(143), ({ const Value t113428[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_444, undefined, t113428, uint32_t(4)); })}; invoke(t113426, NM(133), SITE(74578), t113427, uint32_t(2)); }); });
Value d_56522 = ({ const Value t113429[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113429, uint32_t(7)); });
(void)({ const Value t113430[] = {P15_56521, d_56522, Value(64.0), Value(86.0)}; call(G.hole_470, undefined, t113430, uint32_t(4)); });
(void)({ const Value t113431[] = {P15_56521, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(116), Value(0.85), Value(2.2)}; call(G.slats_469, undefined, t113431, uint32_t(9)); });
(void)({ const Value t113432 = P15_56521; ({ const Value t113433[] = {d_56522, Value(1.1), TX(116), Value(0.8)}; invoke(t113432, NM(117), SITE(74579), t113433, uint32_t(4)); }); });
(void)({ const Value t113434[] = {P15_56521, ({ const Value t113435[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t113435, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole_470, undefined, t113434, uint32_t(4)); });
(void)({ const Value t113436 = P15_56521; ({ const Value t113437[] = {({ const Value t113438[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113438, uint32_t(4)); }), TX(70)}; invoke(t113436, NM(129), SITE(74580), t113437, uint32_t(2)); }); });
(void)f107(P15_56521, 68.0, 36.0, 3.6);
return undefined;
}
// back 13958
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56613 = c[0]; 
Value g_56614 = ({ const Value t113828[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_444, undefined, t113828, uint32_t(4)); });
(void)({ const Value t113829 = P15_56613; ({ const Value t113830[] = {g_56614, Value(1.4), TX(123), Value(0.85)}; invoke(t113829, NM(117), SITE(74694), t113830, uint32_t(4)); }); });
(void)({ const Value t113831 = P15_56613; ({ const Value t113832[] = {g_56614, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t113831, NM(127), SITE(74695), t113832, uint32_t(4)); }); });
for (Walk t113833(listed({Value(0.0), Value(58.0)})); t113833.next();) { Value x_56615 = t113833.now();
{
(void)({ const Value t113834 = P15_56613; ({ const Value t113835[] = {({ const Value t113836[] = {Value((num(x_56615) - (truthy(x_56615) ? 4.0 : 0.0))), Value(120.0), add(x_56615, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx3_445, undefined, t113836, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t113834, NM(129), SITE(74696), t113835, uint32_t(3)); }); });
(void)({ const Value t113837 = P15_56613; ({ const Value t113838[] = {glue({TX(89), add(x_56615, Value(4.0)), TX(7095), add(x_56615, Value(4.0)), TX(7096)}), Value(0.7), TX(70), Value(0.5)}; invoke(t113837, NM(128), SITE(74697), t113838, uint32_t(4)); }); });
}
}
for (Walk t113839(listed({Value(158.0), Value(214.0)})); t113839.next();) { Value y_56616 = t113839.now();
{
(void)({ const Value t113840 = P15_56613; ({ const Value t113841[] = {({ const Value t113842[] = {Value((-114.0)), y_56616, Value(114.0), add(y_56616, Value(7.0)), Value(1.0)}; call(G.bx3_445, undefined, t113842, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t113840, NM(116), SITE(74698), t113841, uint32_t(3)); }); });
(void)({ const Value t113843 = P15_56613; ({ const Value t113844[] = {glue({TX(7097), y_56616, TX(7098), y_56616}), Value(0.8), TX(70), Value(0.45)}; invoke(t113843, NM(117), SITE(74699), t113844, uint32_t(4)); }); });
(void)({ const Value t113845 = P15_56613; ({ const Value t113846[] = {glue({TX(7097), add(y_56616, Value(7.0)), TX(7098), add(y_56616, Value(7.0))}), Value(0.6), TX(113), Value(0.6)}; invoke(t113845, NM(117), SITE(74700), t113846, uint32_t(4)); }); });
}
}
(void)({ const Value t113847 = P15_56613; ({ const Value t113848[] = {({ const Value t113849[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov3_446, undefined, t113849, uint32_t(3)); }), TX(128)}; invoke(t113847, NM(129), SITE(74701), t113848, uint32_t(2)); }); });
(void)({ const Value t113850 = P15_56613; ({ const Value t113851[] = {({ const Value t113852[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov3_446, undefined, t113852, uint32_t(3)); }), TX(70)}; invoke(t113850, NM(129), SITE(74702), t113851, uint32_t(2)); }); });
(void)({ const Value t113853 = P15_56613; ({ const Value t113854[] = {({ const Value t113855[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx3_445, undefined, t113855, uint32_t(5)); }), TX(128)}; invoke(t113853, NM(129), SITE(74703), t113854, uint32_t(2)); }); });
(void)({ const Value t113856 = P15_56613; ({ const Value t113857[] = {({ const Value t113858[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx3_445, undefined, t113858, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t113856, NM(127), SITE(74704), t113857, uint32_t(4)); }); });
(void)f131(P15_56613, 104.0, undefined);
return undefined;
}
// function 14772
Value w8339(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56784 = c.fn->held_()[0];   
return ({ const Value t114757 = P15_56784; ({ const Value t114758[] = {({ const Value t114759[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_444, undefined, t114759, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t114757, NM(129), SITE(74987), t114758, uint32_t(3)); }); });
}
// back 16178
Value w8445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57068 = c[0]; 
for (Walk t116397(listed({Value(0.0), Value(46.0), Value(92.0)})); t116397.next();) { Value x_57069 = t116397.now();
{
Value d_57070 = ({ const Value t116398[] = {listed({Value((num(x_57069) - (truthy(x_57069) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57069, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57069) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116399 = (num(x_57069) * 1.24); (t116399 - (truthy(x_57069) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116398, uint32_t(4)); });
(void)({ const Value t116400 = P15_57068; ({ const Value t116401[] = {d_57070, TX(281)}; invoke(t116400, NM(129), SITE(75566), t116401, uint32_t(2)); }); });
(void)({ const Value t116402 = P15_57068; ({ const Value t116403[] = {glue({TX(89), add(x_57069, Value(5.5)), TX(7095), ({ const Value t116404[] = {Value(((num(x_57069) * 1.24) + 5.5))}; call(G.N2_442, undefined, t116404, uint32_t(1)); }), TX(7250)}), Value(0.8), TX(70), Value(0.5)}; invoke(t116402, NM(128), SITE(75567), t116403, uint32_t(4)); }); });
}
}
(void)({ const Value t116405 = P15_57068; ({ const Value t116406[] = {({ const Value t116407[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116407, uint32_t(5)); }), TX(113)}; invoke(t116405, NM(116), SITE(75568), t116406, uint32_t(2)); }); });
(void)({ const Value t116408 = P15_57068; ({ const Value t116409[] = {({ const Value t116410[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116410, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t116408, NM(117), SITE(75569), t116409, uint32_t(4)); }); });
(void)({ const Value t116411 = P15_57068; ({ const Value t116412[] = {({ const Value t116413[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_447, undefined, t116413, uint32_t(5)); }), TX(281)}; invoke(t116411, NM(116), SITE(75570), t116412, uint32_t(2)); }); });
(void)({ const Value t116414[] = {P15_57068, ({ const Value t116415[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_444, undefined, t116415, uint32_t(4)); }), Value(function(w8446, "", 0, {P15_57068}, 2))}; call(G.inside3_452, undefined, t116414, uint32_t(3)); });
(void)({ const Value t116416[] = {P15_57068, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_569, undefined, t116416, uint32_t(5)); });
(void)({ const Value t116417[] = {P15_57068, Value(116.0), Value(92.0)}; call(G.moontail_567, undefined, t116417, uint32_t(3)); });
return undefined;
}
// armTo 19693
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value sh4_57737 = c[0]; Value g_57738 = c[1]; Value pole3_57739 = c[2]; 
Value w_57740 = g_57738; Value r4_57741 = undefined;
{ double i_57742 = 0.0;
for (; (i_57742 < 4.0); (i_57742 = (i_57742 + 1.0))) {
{
(void)(r4_57741 = ({ const Value t121063[] = {sh4_57737, w_57740, get(G.BODY_624, NM(2877), SITE(77196)), get(G.BODY_624, NM(2878), SITE(77197)), pole3_57739}; call(G.two2_632, undefined, t121063, uint32_t(5)); }));
(void)(w_57740 = ({ const Value t121064[] = {g_57738, ({ const Value t121065[] = {({ const Value t121066[] = {g_57738, get(r4_57741, NM(58), SITE(77198))}; call(G.sub_627, undefined, t121066, uint32_t(2)); })}; call(G.unit2_630, undefined, t121065, uint32_t(1)); }), Value((-num(get(G.BODY_624, NM(1512), SITE(77199)))))}; call(G.add_626, undefined, t121064, uint32_t(3)); }));
}
} }
(void)(r4_57741 = ({ const Value t121067[] = {sh4_57737, w_57740, get(G.BODY_624, NM(2877), SITE(77200)), get(G.BODY_624, NM(2878), SITE(77201)), pole3_57739}; call(G.two2_632, undefined, t121067, uint32_t(5)); }));
return made(SHAPE(1440), {sh4_57737, get(r4_57741, NM(58), SITE(77202)), get(r4_57741, NM(101), SITE(77203)), g_57738, get(r4_57741, NM(214), SITE(77204))});
}
// D11 25409
double f8700(Value p_58136, Value q2_58137) { 
return ({ const double t121927 = ({ double t121926 = ({ Value t121924 = element(p_58136, 0.0); (num(t121924) - num(element(q2_58137, 0.0))); }); Jhypot(t121926, ({ Value t121925 = element(p_58136, 1.0); (num(t121925) - num(element(q2_58137, 1.0))); })); }); truthy(t121927) ? t121927 : 0.000001; });
}
// function 26632
Value w8761(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58448 = c.fn->held_()[0];   
Value b_58449 = ({ const Value t124472[] = {G.U60r_771}; call(G.half_737, undefined, t124472, uint32_t(1)); });
(void)({ const Value t124473[] = {P15_58448, b_58449, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124473, uint32_t(6)); });
(void)({ const Value t124474[] = {P15_58448, ({ const Value t124475[] = {TX(8658)}; call(G.half_737, undefined, t124475, uint32_t(1)); }), ({ const Value t124476[] = {TX(8659)}; call(G.half_737, undefined, t124476, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane2_746, undefined, t124474, uint32_t(5)); });
for (Walk t124477(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t124477.next();) { Value y_58450 = t124477.now();
(void)({ const Value t124478 = P15_58448; ({ const Value t124479[] = {({ const Value t124480[] = {glue({TX(8485), add(y_58450, Value(0.4)), TX(67), Value((66.0 - ((num(y_58450) - 93.0) * 0.6))), TX(1), y_58450})}; call(G.arch_738, undefined, t124480, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t124478, NM(117), SITE(78542), t124479, uint32_t(4)); }); });
}
(void)({ const Value t124481 = P15_58448; ({ const Value t124482[] = {({ const Value t124483[] = {TX(8660)}; call(G.half_737, undefined, t124483, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124481, NM(127), SITE(78543), t124482, uint32_t(4)); }); });
(void)({ const Value t124484 = P15_58448; ({ const Value t124485[] = {({ const Value t124486[] = {TX(8661)}; call(G.arch_738, undefined, t124486, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124484, NM(117), SITE(78544), t124485, uint32_t(4)); }); });
(void)({ const Value t124487 = P15_58448; ({ const Value t124488[] = {({ const Value t124489[] = {TX(8662)}; call(G.run2_740, undefined, t124489, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t124487, NM(128), SITE(78545), t124488, uint32_t(4)); }); });
(void)({ const Value t124490 = P15_58448; ({ const Value t124491[] = {({ const Value t124492[] = {TX(8663)}; call(G.half_737, undefined, t124492, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.8), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t124490, NM(127), SITE(78546), t124491, uint32_t(4)); }); });
(void)({ const Value t124493 = P15_58448; ({ const Value t124494[] = {({ const Value t124495[] = {TX(8664)}; call(G.shut_739, undefined, t124495, uint32_t(1)); }), TX(70)}; invoke(t124493, NM(129), SITE(78547), t124494, uint32_t(2)); }); });
(void)({ const Value t124496 = P15_58448; ({ const Value t124497[] = {({ const Value t124498[] = {TX(8665)}; call(G.shut_739, undefined, t124498, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t124496, NM(129), SITE(78548), t124497, uint32_t(2)); }); });
(void)({ const Value t124499 = P15_58448; ({ const Value t124500[] = {TX(60), ({ const Value t124501[] = {TX(8666)}; call(G.shut_739, undefined, t124501, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t124499, NM(133), SITE(78549), t124500, uint32_t(3)); }); });
(void)({ const Value t124502 = P15_58448; ({ const Value t124503[] = {TX(143), ({ const Value t124504[] = {TX(8667)}; call(G.shut_739, undefined, t124504, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t124502, NM(133), SITE(78550), t124503, uint32_t(3)); }); });
(void)({ const Value t124505 = P15_58448; ({ const Value t124506[] = {TX(144), ({ const Value t124507[] = {TX(8668)}; call(G.shut_739, undefined, t124507, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t124505, NM(133), SITE(78551), t124506, uint32_t(3)); }); });
for (Walk t124508(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t124508.next();) { Value y_58451 = t124508.now();
(void)({ const Value t124509 = P15_58448; ({ const Value t124510[] = {glue({TX(8669), y_58451, TX(8670)}), Value(0.22), TX(70), Value(0.45)}; invoke(t124509, NM(128), SITE(78552), t124510, uint32_t(4)); }); });
}
(void)({ const Value t124511 = P15_58448; ({ const Value t124512[] = {({ const Value t124513[] = {TX(8671)}; call(G.shut_739, undefined, t124513, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124511, NM(135), SITE(78553), t124512, uint32_t(4)); }); });
(void)({ const Value t124514 = P15_58448; ({ const Value t124515[] = {({ const Value t124516[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov4_741, undefined, t124516, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t124514, NM(116), SITE(78554), t124515, uint32_t(3)); }); });
(void)({ const Value t124517 = P15_58448; ({ const Value t124518[] = {({ const Value t124519[] = {TX(8672)}; call(G.arch_738, undefined, t124519, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124517, NM(117), SITE(78555), t124518, uint32_t(4)); }); });
(void)({ const Value t124520 = P15_58448; ({ const Value t124521[] = {({ const Value t124522[] = {TX(8673)}; call(G.half_737, undefined, t124522, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124520, NM(127), SITE(78556), t124521, uint32_t(4)); }); });
(void)({ const Value t124523 = P15_58448; ({ const Value t124524[] = {({ const Value t124525[] = {TX(8674)}; call(G.arch_738, undefined, t124525, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124523, NM(117), SITE(78557), t124524, uint32_t(4)); }); });
(void)({ const Value t124526 = P15_58448; ({ const Value t124527[] = {({ const Value t124528[] = {TX(8675)}; call(G.arch_738, undefined, t124528, uint32_t(1)); }), Value(0.4), TX(123), Value(0.45)}; invoke(t124526, NM(117), SITE(78558), t124527, uint32_t(4)); }); });
return undefined;
}
// function 27381
Value w8803(const Call& c) { (void)c;     Value v_58610 = c[0]; 
return element(v_58610, 1.0);
}
// rear 27660
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58714 = c[0]; 
(void)({ const Value t126108[] = {P15_58714, glue({TX(8904)})}; call(G.draw_786, undefined, t126108, uint32_t(2)); });
(void)({ const Value t126109 = P15_58714; ({ const Value t126110[] = {({ const Value t126111[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126111, uint32_t(4)); }), TX(128)}; invoke(t126109, NM(129), SITE(79147), t126110, uint32_t(2)); }); });
(void)({ const Value t126112 = P15_58714; ({ const Value t126113[] = {({ const Value t126114[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126114, uint32_t(4)); }), Value(114.0), Value(122.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126112, NM(135), SITE(79148), t126113, uint32_t(4)); }); });
(void)({ const Value t126115[] = {P15_58714, glue({TX(8905)})}; call(G.draw_786, undefined, t126115, uint32_t(2)); });
{ double y_58715 = 49.0;
for (; (y_58715 < 65.0); (void)(y_58715 = (y_58715 + 2.2))) {
(void)({ const Value t126117 = P15_58714; ({ const Value t126118[] = {glue({TX(7080), ({ const Value t126119[] = {Value(y_58715)}; call(G.R2_778, undefined, t126119, uint32_t(1)); }), TX(7341), ({ const Value t126120[] = {Value((19.0 - (std::fabs((y_58715 - 54.0)) * 0.22)))}; call(G.R2_778, undefined, t126120, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t126117, NM(128), SITE(79149), t126118, uint32_t(4)); }); });
} }
for (Walk t126121(listed({listed({Value(19.4), Value(17.4), Value(4.2)}), listed({Value(18.6), Value(29.6), Value(4.7)})})); t126121.next();) { const Value t126122 = listOf(t126121.now()); Value x_58716 = element(t126122, 0.0); Value y_58717 = element(t126122, 1.0); Value r4_58718 = element(t126122, 2.0);
{
(void)({ const Value t126123 = P15_58714; ({ const Value t126124[] = {({ const Value t126125[] = {x_58716, y_58717, r4_58718}; call(G.ov4_741, undefined, t126125, uint32_t(3)); }), TX(116)}; invoke(t126123, NM(116), SITE(79150), t126124, uint32_t(2)); }); });
(void)({ const Value t126126 = P15_58714; ({ const Value t126127[] = {({ const Value t126128[] = {x_58716, y_58717, r4_58718}; call(G.ov4_741, undefined, t126128, uint32_t(3)); }), Value((num(y_58717) - num(r4_58718))), add(y_58717, r4_58718), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t126126, NM(127), SITE(79151), t126127, uint32_t(4)); }); });
(void)({ const Value t126129 = P15_58714; ({ const Value t126130[] = {({ const Value t126131[] = {x_58716, y_58717, r4_58718}; call(G.ov4_741, undefined, t126131, uint32_t(3)); }), Value(0.35), TX(70), Value(0.65)}; invoke(t126129, NM(117), SITE(79152), t126130, uint32_t(4)); }); });
(void)({ const Value t126132 = P15_58714; ({ const Value t126133[] = {({ const Value t126134[] = {x_58716, y_58717, Value((num(r4_58718) * 0.7))}; call(G.ov4_741, undefined, t126134, uint32_t(3)); }), TX(70)}; invoke(t126132, NM(116), SITE(79153), t126133, uint32_t(2)); }); });
(void)({ const Value t126135 = P15_58714; ({ const Value t126136[] = {({ const Value t126137[] = {x_58716, y_58717, Value((num(r4_58718) * 0.7))}; call(G.ov4_741, undefined, t126137, uint32_t(3)); }), Value(0.4), TX(128), Value(0.8)}; invoke(t126135, NM(117), SITE(79154), t126136, uint32_t(4)); }); });
}
}
(void)({ const Value t126138[] = {P15_58714, Value(32.2), Value(14.0), Value(2.0)}; call(G.tyre2_788, undefined, t126138, uint32_t(4)); });
(void)({ const Value t126139 = P15_58714; ({ const Value t126140[] = {TX(8906), Value(0.5), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126139, NM(128), SITE(79155), t126140, uint32_t(4)); }); });
(void)({ const Value t126141[] = {P15_58714, glue({TX(8907)})}; call(G.draw_786, undefined, t126141, uint32_t(2)); });
(void)({ const Value t126142 = P15_58714; ({ const Value t126143[] = {({ const Value t126144[] = {TX(8908)}; call(G.half_737, undefined, t126144, uint32_t(1)); }), Value(33.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126142, NM(127), SITE(79156), t126143, uint32_t(4)); }); });
(void)({ const Value t126145 = P15_58714; ({ const Value t126146[] = {TX(8909), Value(0.8), TX(92), Value(0.1)}; invoke(t126145, NM(128), SITE(79157), t126146, uint32_t(4)); }); });
(void)({ const Value t126147 = P15_58714; ({ const Value t126148[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t126147, NM(136), SITE(79158), t126148, uint32_t(4)); }); });
return undefined;
}
// front 27963
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58732 = c[0]; 
(void)({ const Value t126254[] = {P15_58732, glue({TX(8943)})}; call(G.draw_786, undefined, t126254, uint32_t(2)); });
{ double y_58734 = 57.0;
for (; (y_58734 < 65.0); (void)(y_58734 = (y_58734 + 1.3))) {
(void)({ const Value t126256 = P15_58732; ({ const Value t126257[] = {glue({TX(8944), ({ const Value t126258[] = {Value(y_58734)}; call(G.R2_778, undefined, t126258, uint32_t(1)); }), TX(8945)}), Value(0.4), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.8)}; invoke(t126256, NM(117), SITE(79185), t126257, uint32_t(4)); }); });
} }
(void)({ const Value t126259[] = {P15_58732, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126259, uint32_t(3)); });
(void)({ const Value t126260[] = {P15_58732, Value(7.2), Value(30.0), Value(15.8), listed({Value(178.0), Value(138.0), Value(58.0)})}; call(G.disc_791, undefined, t126260, uint32_t(5)); });
(void)({ const Value t126261[] = {P15_58732, glue({TX(8946)})}; call(G.draw_786, undefined, t126261, uint32_t(2)); });
Value L5_58733 = ({ const Value t126262[] = {Value(0.0), Value(85.5), Value(10.4)}; call(G.ov4_741, undefined, t126262, uint32_t(3)); });
(void)({ const Value t126263 = P15_58732; ({ const Value t126264[] = {L5_58733, TX(116)}; invoke(t126263, NM(116), SITE(79186), t126264, uint32_t(2)); }); });
(void)({ const Value t126265 = P15_58732; ({ const Value t126266[] = {L5_58733, Value(75.0), Value(96.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126265, NM(127), SITE(79187), t126266, uint32_t(4)); }); });
(void)({ const Value t126267 = P15_58732; ({ const Value t126268[] = {L5_58733, Value(0.4), TX(70), Value(0.65)}; invoke(t126267, NM(117), SITE(79188), t126268, uint32_t(4)); }); });
(void)({ const Value t126269 = P15_58732; ({ const Value t126270[] = {TX(117), TX(8947), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126269, NM(133), SITE(79189), t126270, uint32_t(3)); }); });
(void)({ const Value t126271 = P15_58732; ({ const Value t126272[] = {({ const Value t126273[] = {Value(0.0), Value(85.5), Value(9.5)}; call(G.ov4_741, undefined, t126273, uint32_t(3)); }), Value(76.0), Value(95.5), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126271, NM(127), SITE(79190), t126272, uint32_t(4)); }); });
for (Walk t126274(listed({Value((-7.5)), Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0), Value(7.5)})); t126274.next();) { Value x_58735 = t126274.now();
(void)({ const Value t126275 = P15_58732; ({ const Value t126276[] = {glue({TX(89), x_58735, TX(1), ({ const Value t126277[] = {Value((85.5 - std::sqrt((87.0 - (num(x_58735) * num(x_58735))))))}; call(G.R2_778, undefined, t126277, uint32_t(1)); }), TX(7684), ({ const Value t126278[] = {Value((85.5 + std::sqrt((87.0 - (num(x_58735) * num(x_58735))))))}; call(G.R2_778, undefined, t126278, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126275, NM(117), SITE(79191), t126276, uint32_t(4)); }); });
}
return undefined;
}
// draw 29391
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59067 = c[0]; 
(void)({ const Value t128486 = P15_59067; ({ const Value t128487[] = {({ const Value t128488[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_805, undefined, t128488, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128486, NM(117), SITE(80048), t128487, uint32_t(4)); }); });
(void)({ const Value t128489 = P15_59067; ({ const Value t128490[] = {({ const Value t128491[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128491, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t128489, NM(117), SITE(80049), t128490, uint32_t(4)); }); });
for (Walk t128492(listed({Value(1.0), Value((-1.0))})); t128492.next();) { Value s2_59068 = t128492.now();
{
Value S44_59069 = glue({TX(89), Value((num(s2_59068) * 3.0)), TX(9396), Value((num(s2_59068) * 7.0)), TX(9397), Value((num(s2_59068) * 12.0)), TX(9398), Value((num(s2_59068) * 18.4)), TX(9399), Value((num(s2_59068) * 18.8)), TX(9400), Value((num(s2_59068) * 12.0)), TX(9401), Value((num(s2_59068) * 7.0)), TX(9402), Value((num(s2_59068) * 3.0)), TX(9403)});
(void)({ const Value t128493 = P15_59067; ({ const Value t128494[] = {S44_59069, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t128493, NM(116), SITE(80050), t128494, uint32_t(2)); }); });
(void)({ const Value t128495 = P15_59067; ({ const Value t128496[] = {glue({TX(89), Value((num(s2_59068) * 4.0)), TX(9404), Value((num(s2_59068) * 8.0)), TX(9405), Value((num(s2_59068) * 12.0)), TX(9406), Value((num(s2_59068) * 17.6)), TX(9407)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t128495, NM(117), SITE(80051), t128496, uint32_t(4)); }); });
(void)({ const Value t128497 = P15_59067; ({ const Value t128498[] = {S44_59069, Value(0.3), TX(70), Value(0.7)}; invoke(t128497, NM(117), SITE(80052), t128498, uint32_t(4)); }); });
}
}
(void)({ const Value t128499 = P15_59067; ({ const Value t128500[] = {({ const Value t128501[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128501, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t128499, NM(116), SITE(80053), t128500, uint32_t(2)); }); });
(void)({ const Value t128502 = P15_59067; ({ const Value t128503[] = {({ const Value t128504[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128504, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128502, NM(117), SITE(80054), t128503, uint32_t(4)); }); });
(void)({ const Value t128505 = P15_59067; ({ const Value t128506[] = {({ const Value t128507[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_805, undefined, t128507, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t128505, NM(117), SITE(80055), t128506, uint32_t(4)); }); });
(void)({ const Value t128508 = P15_59067; ({ const Value t128509[] = {({ const Value t128510[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_805, undefined, t128510, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t128508, NM(127), SITE(80056), t128509, uint32_t(4)); }); });
return undefined;
}
// function 33640
Value w9075(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60199 = c.fn->held_()[0];   
Value b_60200 = ({ const Value t135875[] = {TX(10851)}; call(G.shut_739, undefined, t135875, uint32_t(1)); });
(void)({ const Value t135876 = P15_60199; ({ const Value t135877[] = {b_60200, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135876, NM(127), SITE(82911), t135877, uint32_t(4)); }); });
(void)({ const Value t135878 = P15_60199; ({ const Value t135879[] = {({ const Value t135880[] = {TX(10852)}; call(G.run2_740, undefined, t135880, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t135878, NM(117), SITE(82912), t135879, uint32_t(4)); }); });
(void)({ const Value t135881 = P15_60199; ({ const Value t135882[] = {({ const Value t135883[] = {TX(10853)}; call(G.run2_740, undefined, t135883, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135881, NM(117), SITE(82913), t135882, uint32_t(4)); }); });
(void)({ const Value t135884 = P15_60199; ({ const Value t135885[] = {({ const Value t135886[] = {TX(10854)}; call(G.run2_740, undefined, t135886, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135884, NM(117), SITE(82914), t135885, uint32_t(4)); }); });
return undefined;
}
// rear 33719
Value w9078(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60214 = c[0]; 
(void)({ const Value t136014 = P15_60214; ({ const Value t136015[] = {({ const Value t136016[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box4_742, undefined, t136016, uint32_t(4)); }), TX(70)}; invoke(t136014, NM(116), SITE(82956), t136015, uint32_t(2)); }); });
(void)({ const Value t136017 = P15_60214; ({ const Value t136018[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t136017, NM(150), SITE(82957), t136018, uint32_t(3)); }); });
(void)({ const Value t136019[] = {P15_60214, ({ const Value t136020[] = {G.E48r_902}; call(G.half_737, undefined, t136020, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136019, uint32_t(6)); });
(void)({ const Value t136021[] = {P15_60214, ({ const Value t136022[] = {TX(10874)}; call(G.half_737, undefined, t136022, uint32_t(1)); }), ({ const Value t136023[] = {TX(10875)}; call(G.half_737, undefined, t136023, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane2_746, undefined, t136021, uint32_t(5)); });
for (Walk t136024(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t136024.next();) { Value y_60218 = t136024.now();
(void)({ const Value t136025 = P15_60214; ({ const Value t136026[] = {({ const Value t136027[] = {glue({TX(8485), add(y_60218, Value(0.5)), TX(67), Value((64.0 - ((num(y_60218) - 97.0) * 0.6))), TX(1), y_60218})}; call(G.arch_738, undefined, t136027, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136025, NM(117), SITE(82958), t136026, uint32_t(4)); }); });
}
(void)({ const Value t136028 = P15_60214; ({ const Value t136029[] = {({ const Value t136030[] = {TX(10876)}; call(G.run2_740, undefined, t136030, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136028, NM(117), SITE(82959), t136029, uint32_t(4)); }); });
(void)({ const Value t136031 = P15_60214; ({ const Value t136032[] = {({ const Value t136033[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136033, uint32_t(4)); }), TX(70)}; invoke(t136031, NM(116), SITE(82960), t136032, uint32_t(2)); }); });
Value B14_60215 = ({ const Value t136034[] = {TX(10877)}; call(G.half_737, undefined, t136034, uint32_t(1)); });
(void)({ const Value t136035 = P15_60214; ({ const Value t136036[] = {B14_60215, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136035, NM(116), SITE(82961), t136036, uint32_t(2)); }); });
(void)({ const Value t136037 = P15_60214; ({ const Value t136038[] = {B14_60215, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t136037, NM(127), SITE(82962), t136038, uint32_t(4)); }); });
(void)({ const Value t136039 = P15_60214; ({ const Value t136040[] = {({ const Value t136041[] = {TX(10878)}; call(G.arch_738, undefined, t136041, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136039, NM(117), SITE(82963), t136040, uint32_t(4)); }); });
(void)({ const Value t136042 = P15_60214; ({ const Value t136043[] = {({ const Value t136044[] = {TX(10879)}; call(G.half_737, undefined, t136044, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136042, NM(127), SITE(82964), t136043, uint32_t(4)); }); });
(void)({ const Value t136045 = P15_60214; ({ const Value t136046[] = {({ const Value t136047[] = {TX(10880)}; call(G.arch_738, undefined, t136047, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136045, NM(117), SITE(82965), t136046, uint32_t(4)); }); });
(void)({ const Value t136048 = P15_60214; ({ const Value t136049[] = {TX(10881), Value(0.4), TX(123), Value(0.7)}; invoke(t136048, NM(128), SITE(82966), t136049, uint32_t(4)); }); });
(void)({ const Value t136050 = P15_60214; ({ const Value t136051[] = {({ const Value t136052[] = {TX(10882)}; call(G.run2_740, undefined, t136052, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t136050, NM(128), SITE(82967), t136051, uint32_t(4)); }); });
(void)({ const Value t136053 = P15_60214; ({ const Value t136054[] = {({ const Value t136055[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov4_741, undefined, t136055, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136053, NM(116), SITE(82968), t136054, uint32_t(3)); }); });
Value L5_60216 = ({ const Value t136056[] = {TX(10883)}; call(G.shut_739, undefined, t136056, uint32_t(1)); });
(void)({ const Value t136057 = P15_60214; ({ const Value t136058[] = {L5_60216, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t136057, NM(129), SITE(82969), t136058, uint32_t(2)); }); });
(void)({ const Value t136059 = P15_60214; ({ const Value t136060[] = {TX(279), ({ const Value t136061[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box4_742, undefined, t136061, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136059, NM(133), SITE(82970), t136060, uint32_t(3)); }); });
(void)({ const Value t136062 = P15_60214; ({ const Value t136063[] = {TX(144), ({ const Value t136064[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box4_742, undefined, t136064, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t136062, NM(133), SITE(82971), t136063, uint32_t(3)); }); });
(void)({ const Value t136065 = P15_60214; ({ const Value t136066[] = {TX(143), ({ const Value t136067[] = {TX(10884)}; call(G.shut_739, undefined, t136067, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t136065, NM(133), SITE(82972), t136066, uint32_t(3)); }); });
(void)({ const Value t136068 = P15_60214; ({ const Value t136069[] = {TX(60), ({ const Value t136070[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box4_742, undefined, t136070, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136068, NM(133), SITE(82973), t136069, uint32_t(3)); }); });
(void)({ const Value t136071 = P15_60214; ({ const Value t136072[] = {TX(60), ({ const Value t136073[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box4_742, undefined, t136073, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136071, NM(133), SITE(82974), t136072, uint32_t(3)); }); });
(void)({ const Value t136074 = P15_60214; ({ const Value t136075[] = {TX(279), ({ const Value t136076[] = {TX(10885)}; call(G.shut_739, undefined, t136076, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136074, NM(133), SITE(82975), t136075, uint32_t(3)); }); });
(void)({ const Value t136077 = P15_60214; ({ const Value t136078[] = {L5_60216, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t136077, NM(135), SITE(82976), t136078, uint32_t(4)); }); });
{ double y_60219 = 61.6;
for (; (y_60219 < 75.0); (void)(y_60219 = (y_60219 + 1.7))) {
(void)({ const Value t136080 = P15_60214; ({ const Value t136081[] = {glue({TX(10505), Value(y_60219), TX(10886)}), Value(0.18), TX(70), Value(0.35)}; invoke(t136080, NM(128), SITE(82977), t136081, uint32_t(4)); }); });
} }
(void)({ const Value t136082 = P15_60214; ({ const Value t136083[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t136082, NM(136), SITE(82978), t136083, uint32_t(4)); }); });
for (Walk t136084(listed({Value(51.4), Value(53.4), Value(55.4)})); t136084.next();) { Value y_60220 = t136084.now();
(void)({ const Value t136085 = P15_60214; ({ const Value t136086[] = {({ const Value t136087[] = {glue({TX(8485), y_60220, TX(10887), y_60220})}; call(G.arch_738, undefined, t136087, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136085, NM(117), SITE(82979), t136086, uint32_t(4)); }); });
}
(void)({ const Value t136088 = P15_60214; ({ const Value t136089[] = {({ const Value t136090[] = {TX(10888)}; call(G.half_737, undefined, t136090, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t136088, NM(127), SITE(82980), t136089, uint32_t(4)); }); });
Value R6_60217 = ({ const Value t136091[] = {TX(10889)}; call(G.half_737, undefined, t136091, uint32_t(1)); });
(void)({ const Value t136092 = P15_60214; ({ const Value t136093[] = {R6_60217, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136092, NM(116), SITE(82981), t136093, uint32_t(2)); }); });
(void)({ const Value t136094 = P15_60214; ({ const Value t136095[] = {R6_60217, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t136094, NM(127), SITE(82982), t136095, uint32_t(4)); }); });
(void)({ const Value t136096 = P15_60214; ({ const Value t136097[] = {({ const Value t136098[] = {TX(10890)}; call(G.half_737, undefined, t136098, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t136096, NM(127), SITE(82983), t136097, uint32_t(4)); }); });
(void)({ const Value t136099 = P15_60214; ({ const Value t136100[] = {({ const Value t136101[] = {TX(10891)}; call(G.half_737, undefined, t136101, uint32_t(1)); }), TX(70)}; invoke(t136099, NM(116), SITE(82984), t136100, uint32_t(2)); }); });
(void)({ const Value t136102 = P15_60214; ({ const Value t136103[] = {({ const Value t136104[] = {TX(10892)}; call(G.half_737, undefined, t136104, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136102, NM(127), SITE(82985), t136103, uint32_t(4)); }); });
(void)({ const Value t136105 = P15_60214; ({ const Value t136106[] = {({ const Value t136107[] = {TX(10893)}; call(G.run2_740, undefined, t136107, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136105, NM(128), SITE(82986), t136106, uint32_t(4)); }); });
(void)({ const Value t136108 = P15_60214; ({ const Value t136109[] = {({ const Value t136110[] = {TX(10894)}; call(G.shut_739, undefined, t136110, uint32_t(1)); }), TX(70)}; invoke(t136108, NM(116), SITE(82987), t136109, uint32_t(2)); }); });
(void)({ const Value t136111 = P15_60214; ({ const Value t136112[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t136111, NM(153), SITE(82988), t136112, uint32_t(5)); }); });
(void)({ const Value t136113 = P15_60214; ({ const Value t136114[] = {({ const Value t136115[] = {TX(10895)}; call(G.run2_740, undefined, t136115, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136113, NM(128), SITE(82989), t136114, uint32_t(4)); }); });
return undefined;
}
// jets 35134
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60655 = c[0]; Value x_60656 = c[1]; Value y_60657 = c[2]; 
return ({ const Value t138748 = P15_60655; ({ const Value t138749[] = {({ const Value t138750[] = {Value((num(x_60656) - 1.4)), Value((num(y_60657) - 0.8)), add(x_60656, Value(1.4)), add(y_60657, Value(0.8)), Value(0.5)}; call(G.box6_932, undefined, t138750, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t138748, NM(129), SITE(83914), t138749, uint32_t(3)); }); });
}
// draw 35232
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60727 = c[0]; Value L5_60728 = c[1]; Value X_60729 = c[2]; 
const Value t138895 = listOf(({ const Value t138894[] = {P15_60727, L5_60728, X_60729, made(SHAPE(1477), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap_926, undefined, t138894, uint32_t(4)); })); Value x_60730 = element(t138895, 0.0); Value y_60731 = element(t138895, 1.0);
(void)({ const Value t138896[] = {P15_60727, ({ const Value t138897[] = {Value((num(x_60730) * 0.84)), Value(0.0), Value((num(x_60730) * 0.52)), Value((num(y_60731) - 4.0))}; call(G.between_937, undefined, t138897, uint32_t(4)); }), Value(0.0), y_60731, Value(0.08)}; call(G.raise_929, undefined, t138896, uint32_t(5)); });
(void)({ const Value t138898[] = {P15_60727, ({ const Value t138899[] = {Value((num(x_60730) * 0.84)), Value(0.0), Value((num(x_60730) * 0.52)), Value((num(y_60731) - 4.0))}; call(G.two3_935, undefined, t138899, uint32_t(4)); }), Value(0.32)}; call(G.fold_928, undefined, t138898, uint32_t(3)); });
(void)({ const Value t138900[] = {P15_60727, Value(19.0), Value(18.0), Value((num(L5_60728) * 0.3)), Value((num(L5_60728) * 0.64)), Value(3.6), Value(5.0), made(SHAPE(1486), {Value(26.0), Value(3.0)})}; call(G.swell_923, undefined, t138900, uint32_t(8)); });
(void)({ const Value t138901[] = {P15_60727, glue({TX(11323), ({ const Value t138902[] = {Value((num(L5_60728) * 0.34))}; call(G.N3_922, undefined, t138902, uint32_t(1)); }), TX(11324), ({ const Value t138903[] = {Value((num(L5_60728) * 0.64))}; call(G.N3_922, undefined, t138903, uint32_t(1)); })}), Value(0.3), Value(1.2)}; call(G.fold_928, undefined, t138901, uint32_t(4)); });
(void)({ const Value t138904 = P15_60727; ({ const Value t138905[] = {({ const Value t138906[] = {Value((-16.4)), Value((num(L5_60728) * 0.645)), Value(16.4), Value(((num(L5_60728) * 0.645) + 3.4)), Value(1.2)}; call(G.box6_932, undefined, t138906, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t138904, NM(116), SITE(83935), t138905, uint32_t(3)); }); });
Value q2_60732 = ({ const Value t138907[] = {Value((num(L5_60728) - 24.0))}; call(X_60729, undefined, t138907, uint32_t(1)); });
(void)({ const Value t138908[] = {P15_60727, Value((num(q2_60732) * 0.56)), Value((num(q2_60732) * 0.9)), Value((num(L5_60728) - 34.0)), Value((num(L5_60728) - 13.0))}; call(G.lid3_933, undefined, t138908, uint32_t(5)); });
return undefined;
}
// back 37522
Value w9359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61609 = c[0]; Value y_61610 = c[1]; 
return ({ const Value t141936[] = {get(self, NM(1294), SITE(85206)), x_61609, y_61610}; call(G.at3_980, undefined, t141936, uint32_t(3)); });
}
// room 37526
Value w9360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61611 = c[0]; Value w_61612 = c[1]; 
return Value((({ double t141939 = (num(get(self, NM(365), SITE(85207))) / 2.0); (t141939 - ({ double t141938 = ((({ Value t141937 = get(self, NM(365), SITE(85208)); (num(t141937) - num(get(self, NM(790), SITE(85209)))); }) / 2.0) * num(w_61612)); (t141938 / num(get(self, NM(703), SITE(85210)))); })); }) - std::fabs(num(u_61611))));
}
// begins 37857
Value w9403(const Call& c) { (void)c;     Value t_61734 = c[0]; Value l_61735 = c[1]; Value e_61736 = c[2]; 
Value a2_61737 = add(get(t_61734, NM(103), SITE(85348)), e_61736);
for (Walk t142126(l_61735); t142126.next();) { Value q2_61738 = t142126.now();
if ((((!equal(q2_61738, t_61734) && equal(get(q2_61738, NM(83), SITE(85349)), TX(492))) && !truthy(get(q2_61738, NM(484), SITE(85350)))) && ({ Value t142127 = get(q2_61738, NM(103), SITE(85351)); less(t142127, get(t_61734, NM(103), SITE(85352)), 0); }))) {
(void)(a2_61737 = Value(({ Value t142128 = a2_61737; Jmax(num(t142128), (num(get(q2_61738, NM(101), SITE(85353))) - num(e_61736))); })));
}
}
return a2_61737;
}
// plot 38591
Value w9464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61915 = c[0]; 
Value keep4_61916 = ({ const Value t142404 = get(get(self, NM(1195), SITE(85593)), NM(104), SITE(85594)); Value t142403 = get(t142404, NM(2907), SITE(85591)); if (!truthy(t142403)) { t142403 = construct(global(NM(679), SITE(85595)), nullptr, uint32_t(0)); set(t142404, NM(2907), t142403, SITE(85592)); } t142403; });
Value p_61917 = ({ const Value t142405 = keep4_61916; ({ const Value t142406[] = {i_61915}; invoke(t142405, NM(75), SITE(85596), t142406, uint32_t(1)); }); });
if (({ Value t142407 = p_61917; !equal(t142407, ({ 0.0; undefined; })); })) {
return p_61917;
}
Value h4_61918 = Value(function(w9465, "h4", 1, {i_61915, self}, 2)); Value edge7_61919 = Value(function(w9466, "edge7", 1, {self}, 2));
Box* a2_61920 = box(({ const Value t142408[] = {i_61915}; call(edge7_61919, undefined, t142408, uint32_t(1)); })); Box* b_61921 = box(({ const Value t142409[] = {add(i_61915, Value(1.0))}; call(edge7_61919, undefined, t142409, uint32_t(1)); }));
double mid6_61922 = (num(({ Value t142410 = a2_61920->v; add(t142410, b_61921->v); })) / 2.0); Value r4_61923 = ({ const Value t142411 = get(self, NM(329), SITE(85597)); ({ const Value t142412[] = {Value(function(w9467, "", 1, {Value(reinterpret_cast<uint64_t>(b_61921), 0), Value(reinterpret_cast<uint64_t>(a2_61920), 0)}, 2))}; invoke(t142411, NM(208), SITE(85598), t142412, uint32_t(1)); }); });
if (truthy(r4_61923)) {
{
(void)(a2_61920->v = Value(({ Value t142413 = a2_61920->v; Jmax(num(t142413), num(add(element(r4_61923, 0.0), Value(0.3)))); })));
(void)(b_61921->v = Value(({ Value t142414 = b_61921->v; Jmin(num(t142414), (num(element(r4_61923, 1.0)) - 0.3)); })));
for (Walk t142415(get(self, NM(98), SITE(85599))); t142415.next();) { Value s2_61928 = t142415.now();
if ((({ Value t142416 = add(s2_61928, Value(5.4)); less(t142416, a2_61920->v, 1); }) && ({ double t142417 = (num(s2_61928) - 5.4); less(Value(t142417), b_61921->v, 0); }))) {
{
if (less(s2_61928, Value((num(({ Value t142418 = a2_61920->v; add(t142418, b_61921->v); })) / 2.0)), 1)) {
(void)(b_61921->v = Value(({ Value t142419 = b_61921->v; Jmin(num(t142419), (num(s2_61928) - 5.4)); })));
} else {
(void)(a2_61920->v = Value(({ Value t142420 = a2_61920->v; Jmax(num(t142420), num(add(s2_61928, Value(5.4)))); })));
}
}
}
}
for (Walk t142421(get(self, NM(1283), SITE(85600))); t142421.next();) { Value q2_61929 = t142421.now();
if ((({ Value t142422 = b_61921->v; less(t142422, element(q2_61929, 0.0), 1); }) && ({ Value t142423 = a2_61920->v; less(t142423, element(q2_61929, 1.0), 0); }))) {
(void)(b_61921->v = a2_61920->v);
}
}
}
}
if ((!truthy(r4_61923) || (({ Value t142424 = b_61921->v; (num(t142424) - num(a2_61920->v)); }) < 3.0))) {
(void)(p_61917 = null);
} else {
{
Value K2_61930 = get(self, NM(1195), SITE(85601)); const Value t142425 = K2_61930; needObject(t142425); Value world_61931 = get(t142425, NM(500), SITE(85602)); Value type_61932 = get(({ const Value t142426 = world_61931; ({ const Value t142427[] = {Value(mid6_61922), Value(12.0)}; invoke(t142426, NM(81), SITE(85603), t142427, uint32_t(2)); }); }), NM(650), SITE(85604)); Value L5_61933 = get(self, NM(256), SITE(85605)); double big4_61934 = (truthy(({ const Value t142428 = G.CITY3_1097; ({ const Value t142429[] = {type_61932}; invoke(t142428, NM(84), SITE(85606), t142429, uint32_t(1)); }); })) ? 0.45 : 1.0); Value u_61935 = ({ const Value t142430[] = {Value(0.0)}; call(h4_61918, undefined, t142430, uint32_t(1)); }); Value kind3_61936 = (less(u_61935, Value((num(get(L5_61933, NM(1100), SITE(85609))) * big4_61934)), 0) ? TX(11596) : (less(u_61935, ({ double t142431 = (num(get(L5_61933, NM(1100), SITE(85607))) * big4_61934); add(Value(t142431), get(L5_61933, NM(819), SITE(85608))); }), 0) ? TX(11597) : TX(11598))); Value l_61937 = Value(array()); double W9_61938 = ({ Value t142432 = b_61921->v; (num(t142432) - num(a2_61920->v)); });
(void)(p_61917 = made(SHAPE(1510), {i_61915, a2_61920->v, b_61921->v, kind3_61936, l_61937, (less(({ const Value t142435[] = {Value(2.0)}; call(h4_61918, undefined, t142435, uint32_t(1)); }), Value(0.55), 0) ? ({ Value t142434 = a2_61920->v; add(t142434, Value(((0.25 + (0.5 * num(({ const Value t142433[] = {Value(3.0)}; call(h4_61918, undefined, t142433, uint32_t(1)); })))) * W9_61938))); }) : null)}));
{ Value X_61946 = add(a2_61920->v, Value(0.9)); double n3_61947 = 0.0;
for (; ({ Value t142439 = X_61946; less(t142439, Value((num(b_61921->v) - 0.8)), 0); }); (void)(X_61946 = ({ Value t142437 = X_61946; add(t142437, Value((1.1 + (1.5 * num(({ const Value t142436[] = {Value(4.0), Value(n3_61947)}; call(h4_61918, undefined, t142436, uint32_t(2)); })))))); })), (n3_61947 = (n3_61947 + 1.0))) {
if ((({ Value t142441 = ({ const Value t142440[] = {Value(5.0), Value(n3_61947)}; call(h4_61918, undefined, t142440, uint32_t(2)); }); less(t142441, Value((equal(kind3_61936, TX(11598)) ? 0.5 : 0.62)), 0); }) && !truthy(({ const Value t142443 = get(p_61917, NM(1932), SITE(85610)); !truthy(t142443) ? t142443 : Value((std::fabs(({ Value t142442 = X_61946; (num(t142442) - num(get(p_61917, NM(1932), SITE(85611)))); })) < 1.5)); })))) {
(void)({ Value t142449 = (less(({ const Value t142444[] = {Value(6.0), Value(n3_61947)}; call(h4_61918, undefined, t142444, uint32_t(2)); }), Value(0.24), 0) ? TX(11599) : TX(24)); Value t142450 = X_61946; double t142451 = ({ double t142446 = (G.WALK_1090 + 0.9); (t142446 + (0.9 * num(({ const Value t142445[] = {Value(7.0), Value(n3_61947)}; call(h4_61918, undefined, t142445, uint32_t(2)); })))); }); double t142452 = (0.34 + (0.34 * num(({ const Value t142447[] = {Value(8.0), Value(n3_61947)}; call(h4_61918, undefined, t142447, uint32_t(2)); })))); f9468(t142449, t142450, t142451, t142452, (0.45 + (0.4 * num(({ const Value t142448[] = {Value(9.0), Value(n3_61947)}; call(h4_61918, undefined, t142448, uint32_t(2)); })))), undefined, l_61937, h4_61918); });
}
} }
if (equal(kind3_61936, TX(11596))) {
{
if (truthy(({ const Value t142454 = get(L5_61933, NM(2908), SITE(85612)); !truthy(t142454) ? t142454 : Value(less(({ const Value t142453[] = {Value(10.0)}; call(h4_61918, undefined, t142453, uint32_t(1)); }), Value(0.8), 0)); }))) {
{
for (Walk t142455((truthy(get(p_61917, NM(1932), SITE(85615))) ? listed({listed({add(a2_61920->v, Value(0.3)), Value((num(get(p_61917, NM(1932), SITE(85613))) - 0.9))}), listed({add(get(p_61917, NM(1932), SITE(85614)), Value(0.9)), Value((num(b_61921->v) - 0.3))})}) : listed({listed({add(a2_61920->v, Value(0.3)), Value((num(b_61921->v) - 0.3))})}))); t142455.next();) { const Value t142456 = listOf(t142455.now()); Value x_61948 = element(t142456, 0.0); Value y_61949 = element(t142456, 1.0);
if (((num(y_61949) - num(x_61948)) > 1.0)) {
(void)({ double t142458 = (G.STRIP_1091 + 0.1); double t142459 = (num(y_61949) - num(x_61948)); f9468(TX(1188), x_61948, t142458, t142459, (0.46 + (0.24 * num(({ const Value t142457[] = {Value(11.0)}; call(h4_61918, undefined, t142457, uint32_t(1)); })))), Value(0.7), l_61937, h4_61918); });
}
}
}
}
{ double n3_61950 = 0.0;
for (; (n3_61950 < 4.0); (n3_61950 = (n3_61950 + 1.0))) {
{
bool tree6_61951 = less(({ const Value t142461[] = {Value(12.0), Value(n3_61950)}; call(h4_61918, undefined, t142461, uint32_t(2)); }), Value(0.4), 0); double d_61952 = (10.0 + (7.0 * num(({ const Value t142462[] = {Value(13.0), Value(n3_61950)}; call(h4_61918, undefined, t142462, uint32_t(2)); }))));
(void)({ Value t142470 = (tree6_61951 ? TX(11595) : (less(({ const Value t142463[] = {Value(12.0), Value(n3_61950)}; call(h4_61918, undefined, t142463, uint32_t(2)); }), Value(0.8), 1) ? TX(11599) : TX(24))); Value t142471 = ({ Value t142466 = a2_61920->v; add(t142466, Value(((W9_61938 * ({ double t142465 = (n3_61950 + 0.2); (t142465 + (0.6 * num(({ const Value t142464[] = {Value(14.0), Value(n3_61950)}; call(h4_61918, undefined, t142464, uint32_t(2)); })))); })) / 4.0))); }); double t142472 = (tree6_61951 ? (0.9 + (0.5 * num(({ const Value t142467[] = {Value(15.0), Value(n3_61950)}; call(h4_61918, undefined, t142467, uint32_t(2)); })))) : (0.4 + (0.5 * num(({ const Value t142468[] = {Value(15.0), Value(n3_61950)}; call(h4_61918, undefined, t142468, uint32_t(2)); }))))); f9468(t142470, t142471, d_61952, t142472, (tree6_61951 ? 2.4 : (0.5 + (0.5 * num(({ const Value t142469[] = {Value(16.0), Value(n3_61950)}; call(h4_61918, undefined, t142469, uint32_t(2)); }))))), undefined, l_61937, h4_61918); });
}
} }
}
}
if (equal(kind3_61936, TX(11597))) {
{ double n3_61953 = 0.0; double d_61954 = (G.STRIP_1091 + 1.0);
for (; (d_61954 < 18.0); (void)(d_61954 = ({ double t142474 = d_61954; (t142474 + (1.5 + (0.5 * num(({ const Value t142473[] = {Value(17.0), Value(n3_61953)}; call(h4_61918, undefined, t142473, uint32_t(2)); }))))); })), (n3_61953 = (n3_61953 + 1.0))) {
{ Value X_61955 = ({ Value t142481 = add(a2_61920->v, Value(0.9)); add(t142481, Value((1.1 * num(({ const Value t142480[] = {Value(18.0), Value(n3_61953)}; call(h4_61918, undefined, t142480, uint32_t(2)); }))))); }); double j_61956 = 0.0;
for (; ({ Value t142482 = X_61955; less(t142482, Value((num(b_61921->v) - 0.8)), 0); }); (void)(X_61955 = ({ Value t142478 = X_61955; add(t142478, Value((1.5 + (1.5 * num(({ const Value t142476[] = {Value(19.0), Value(({ double t142477 = (n3_61953 * 16.0); (t142477 + j_61956); }))}; call(h4_61918, undefined, t142476, uint32_t(2)); })))))); })), (j_61956 = (j_61956 + 1.0))) {
{
Value q2_61957 = ({ const Value t142483[] = {Value(20.0), Value(({ double t142484 = (n3_61953 * 16.0); (t142484 + j_61956); }))}; call(h4_61918, undefined, t142483, uint32_t(2)); });
if (truthy(({ const bool t142487 = less(q2_61957, Value(0.24), 0); t142487 ? Value(t142487) : ({ const Value t142486 = get(p_61917, NM(1932), SITE(85616)); !truthy(t142486) ? t142486 : Value((std::fabs(({ Value t142485 = X_61955; (num(t142485) - num(get(p_61917, NM(1932), SITE(85617)))); })) < 1.3)); }); }))) {
continue;
}
(void)({ Value t142496 = (less(q2_61957, Value(0.78), 1) ? TX(11599) : (truthy(({ const Value t142488 = get(L5_61933, NM(2909), SITE(85618)); !truthy(t142488) ? t142488 : Value(less(q2_61957, Value(0.4), 0)); })) ? TX(25) : TX(24))); Value t142497 = X_61955; double t142498 = ({ double t142491 = d_61954; (t142491 + (0.7 * num(({ const Value t142489[] = {Value(21.0), Value(({ double t142490 = (n3_61953 * 16.0); (t142490 + j_61956); }))}; call(h4_61918, undefined, t142489, uint32_t(2)); })))); }); double t142499 = (0.36 + (0.5 * Jpow(num(({ const Value t142492[] = {Value(22.0), Value(({ double t142493 = (n3_61953 * 16.0); (t142493 + j_61956); }))}; call(h4_61918, undefined, t142492, uint32_t(2)); })), 1.5))); f9468(t142496, t142497, t142498, t142499, (0.4 + (0.7 * num(({ const Value t142494[] = {Value(23.0), Value(({ double t142495 = (n3_61953 * 16.0); (t142495 + j_61956); }))}; call(h4_61918, undefined, t142494, uint32_t(2)); })))), undefined, l_61937, h4_61918); });
}
} }
} }
}
if (equal(kind3_61936, TX(11598))) {
{
double n3_61958 = Jmax(1.0, Jround((W9_61938 / 5.0)));
{ double j_61959 = 0.0;
for (; (j_61959 < n3_61958); (j_61959 = (j_61959 + 1.0))) {
{
Value X_61960 = ({ Value t142503 = a2_61920->v; add(t142503, Value(((W9_61938 * ({ double t142502 = (j_61959 + 0.5); (t142502 + (0.3 * (num(({ const Value t142501[] = {Value(24.0), Value(j_61959)}; call(h4_61918, undefined, t142501, uint32_t(2)); })) - 0.5))); })) / n3_61958))); }); double d_61961 = (9.0 + (5.5 * num(({ const Value t142504[] = {Value(25.0), Value(j_61959)}; call(h4_61918, undefined, t142504, uint32_t(2)); })))); Value q2_61962 = ({ const Value t142505[] = {Value(26.0), Value(j_61959)}; call(h4_61918, undefined, t142505, uint32_t(2)); });
if (less(q2_61962, Value(0.42), 0)) {
{
(void)f9468(TX(178), Value((num(X_61960) - 0.9)), d_61961, 1.8, 0.5, Value(0.8), l_61937, h4_61918);
(void)({ Value t142506 = (less(q2_61962, Value(0.2), 0) ? TX(11599) : TX(24)); f9468(t142506, Value((num(X_61960) - 0.4)), (d_61961 + 0.35), 0.46, 1.0, undefined, l_61937, h4_61918); });
(void)f9468(TX(24), add(X_61960, Value(0.42)), (d_61961 + 0.42), 0.42, 0.95, undefined, l_61937, h4_61918);
}
} else {
if (less(q2_61962, Value(0.72), 0)) {
{
(void)f9468(TX(2764), Value((num(X_61960) - 0.75)), (d_61961 + 2.0), 1.5, 0.06, Value(1.5), l_61937, h4_61918);
(void)f9468(TX(11595), X_61960, (d_61961 + 2.75), (0.9 + (0.4 * num(({ const Value t142507[] = {Value(27.0), Value(j_61959)}; call(h4_61918, undefined, t142507, uint32_t(2)); })))), 2.4, undefined, l_61937, h4_61918);
}
} else {
(void)f9468(TX(2018), Value((num(X_61960) - 0.9)), d_61961, 1.8, 0.46, Value(0.5), l_61937, h4_61918);
}
}
}
} }
}
}
if (less(({ const Value t142508[] = {Value(28.0)}; call(h4_61918, undefined, t142508, uint32_t(1)); }), Value(0.6), 0)) {
{ double d_61963 = (G.STRIP_1091 + 0.9); double n3_61964 = 0.0;
for (; (d_61963 < 18.0); (void)(d_61963 = (d_61963 + 3.4)), (n3_61964 = (n3_61964 + 1.0))) {
{
(void)({ Value t142512 = (truthy(({ const Value t142511 = get(L5_61933, NM(2908), SITE(85619)); !truthy(t142511) ? t142511 : Value(less(({ const Value t142510[] = {Value(29.0)}; call(h4_61918, undefined, t142510, uint32_t(1)); }), Value(0.6), 0)); })) ? TX(1188) : TX(1531)); double t142513 = (num(a2_61920->v) - 0.05); f9468(t142512, Value(t142513), d_61963, 0.5, 0.8, Value(3.42), l_61937, h4_61918); });
Value o_61965 = ({ const Value t142514 = l_61937; ({ const Value t142515[] = {Value((-1.0))}; invoke(t142514, NM(81), SITE(85620), t142515, uint32_t(1)); }); });
(void)({ const double t142516 = n3_61964; set(o_61965, NM(617), Value(t142516), SITE(85621)); t142516; });
(void)({ const bool t142517 = ((d_61963 + 3.4) >= 18.0); set(o_61965, NM(1286), Value(t142517), SITE(85622)); t142517; });
}
} }
}
(void)({ const Value t142518 = l_61937; ({ const Value t142519[] = {Value(function(w9469, "", 2, {}, 2))}; invoke(t142518, NM(78), SITE(85623), t142519, uint32_t(1)); }); });
}
}
if (less(get(keep4_61916, NM(111), SITE(85624)), Value(90.0), 1)) {
(void)({ const Value t142520 = keep4_61916; invoke(t142520, NM(530), SITE(85625), nullptr, uint32_t(0)); });
}
(void)({ const Value t142521 = keep4_61916; ({ const Value t142522[] = {i_61915, p_61917}; invoke(t142521, NM(76), SITE(85626), t142522, uint32_t(2)); }); });
return p_61917;
}
// function 41358
Value w9664(const Call& c) { (void)c;   const Value l_63032 = c.fn->held_()[0]; const double at19_63033 = num(c.fn->held_()[1]);  Value __63037 = c[0]; Value e_63038 = c[1]; 
return element(l_63032, ({ Value t144761 = add(Value(at19_63033), e_63038); Jmod(num(t144761), num(lengthOf(l_63032, SITE(87191)))); }));
}
// function 41482
Value w9678(const Call& c) { (void)c;   const double k_63094 = num(c.fn->held_()[0]);  Value e_63100 = c[0]; 
return Value((num(e_63100) * Jmin(1.1, (0.3 + (0.72 * k_63094)))));
}
// brickOf 42104
Value w9729(const Call& c) { Globals& G = *now_; (void)c;     Value i_63407 = c[0]; 
return (truthy(({ const Value t145702 = G.LOWLAND_1278; ({ const Value t145703[] = {get(i_63407, NM(650), SITE(87830))}; invoke(t145702, NM(84), SITE(87831), t145703, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// function 42123
Value w9736(const Call& c) { (void)c;   const Value i_63416 = c.fn->held_()[0];  const Value t145720 = listOf(c[0]); Value s2_63418 = element(t145720, 1.0); 
return ({ const Value t145721 = s2_63418; ({ const Value t145722[] = {get(i_63416, NM(650), SITE(87848))}; invoke(t145721, NM(84), SITE(87849), t145722, uint32_t(1)); }); });
}
// nevada 42125
Value w9737(const Call& c) { Globals& G = *now_; (void)c;     Value i_63419 = c[0]; 
return ({ const Value t145727 = ({ const Value t145723[] = {i_63419, listed({listed({TX(11667), G.DINER_1292})})}; call(G.second3_1301, undefined, t145723, uint32_t(2)); }); truthy(t145727) ? t145727 : (((!equal(get(i_63419, NM(256), SITE(87850)), TX(555)) && !truthy(({ const Value t145724 = G.TOWNS2_1273; ({ const Value t145725[] = {get(i_63419, NM(650), SITE(87851))}; invoke(t145724, NM(84), SITE(87852), t145725, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t145726 = get(i_63419, NM(741), SITE(87853)); !t145726.none() ? t145726 : Value(0.0); })), 2.0) == 0.0)) ? TX(11668) : TX(2)); });
}
// function 42164
Value w9767(const Call& c) { (void)c;      
return Value(4.97);
}
// race 44301
Value w9947(const Call& c) { (void)c;     Value K2_64555 = c[0]; Value q2_64556 = c[1]; Value T6_64557 = c[2]; 
{ double j_64558 = 0.0;
for (; (j_64558 < 9.0); (j_64558 = (j_64558 + 1.0))) {
(void)({ const Value t149083 = K2_64555; ({ const Value t149084[] = {({ Value t149085 = get(q2_64556, NM(103), SITE(90195)); add(t149085, Value(((j_64558 - 4.0) * 1.5))); }), get(q2_64556, NM(493), SITE(90196)), ({ Obj* t149086 = object(4); copyInto(t149086, ({ const Value t149087 = K2_64555; ({ const Value t149088[] = {({ Value t149089 = get(q2_64556, NM(495), SITE(90197)); add(t149089, Value(j_64558)); })}; invoke(t149087, NM(631), SITE(90198), t149088, uint32_t(1)); }); })); t149086->put(NM(361), ((Jmod(({ double t149095 = ({ Value t149092 = get(K2_64555, NM(502), SITE(90199)); (num(t149092) * (1.0 + (0.6 * num(({ const Value t149090 = T6_64557; ({ const Value t149091[] = {Value((40.0 + j_64558))}; invoke(t149090, NM(61), SITE(90200), t149091, uint32_t(1)); }); }))))); }); (t149095 + (9.0 * num(({ const Value t149093 = T6_64557; ({ const Value t149094[] = {Value((50.0 + j_64558))}; invoke(t149093, NM(61), SITE(90201), t149094, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1413) : TX(500))); t149086->put(NM(370), Value((truthy(double(i32(j_64558) & i32(1.0))) ? 1.0 : (-1.0)))); t149086->put(NM(152), Value(((Jmod(j_64558, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t149086}; })}; invoke(t149083, NM(505), SITE(90202), t149084, uint32_t(3)); }); });
} }
(void)({ Value t149097 = ({ Value t149096 = get(T6_64557, NM(7), SITE(90203)); add(t149096, Value((7.0 * num(get(T6_64557, NM(302), SITE(90204)))))); }); Value t149098 = get(T6_64557, NM(8), SITE(90205)); f582(K2_64555, t149097, t149098, get(T6_64557, NM(302), SITE(90206)), 3.0, Value(1.0)); });
(void)({ double t149100 = ({ Value t149099 = get(T6_64557, NM(7), SITE(90207)); (num(t149099) - (8.0 * num(get(T6_64557, NM(302), SITE(90208))))); }); Value t149101 = get(T6_64557, NM(8), SITE(90209)); f582(K2_64555, Value(t149100), t149101, get(T6_64557, NM(302), SITE(90210)), 3.0, Value(2.0)); });
return undefined;
}
// altfarm 45006
Value w9979(const Call& c) { (void)c;     Value K2_64848 = c[0]; Value i_64849 = c[1]; Value T6_64850 = c[2]; 
Value P15_64851 = f477(K2_64848, T6_64850, made(SHAPE(1561), {Value(0.2), Value((less(({ const Value t149898 = T6_64850; ({ const Value t149899[] = {Value(5.0)}; invoke(t149898, NM(61), SITE(90700), t149899, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_64852 = 12.4; double H7_64853 = 3.1; double H22_64854 = 6.2; Value reed3_64855 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_64856 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t149900 = P15_64851; ({ const Value t149901[] = {Value((w_64852 * 0.5)), Value((-0.3)), Value(27.0), Value((H7_64853 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_64855, Value(4.0)}; invoke(t149900, NM(282), SITE(90701), t149901, uint32_t(8)); }); });
(void)({ const Value t149902 = P15_64851; ({ const Value t149903[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_64849, NM(492), SITE(90702)), made(SHAPE(81), {white2_64856})}; invoke(t149902, NM(569), SITE(90703), t149903, uint32_t(10)); }); });
(void)({ const Value t149904 = P15_64851; ({ const Value t149905[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_64854)}), listed({Value((w_64852 / 2.0)), Value(13.4)}), listed({Value(w_64852), Value(H22_64854)}), listed({Value(w_64852), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t149904, NM(562), SITE(90704), t149905, uint32_t(2)); }); });
Value l_64857 = Value(array());
{ double e_64858 = 0.0;
for (; (e_64858 <= 8.0); (e_64858 = (e_64858 + 1.0))) {
{
double a2_64859 = ((e_64858 * w_64852) / 8.0); double top3_64860 = (H22_64854 + ((1.0 - (std::fabs((a2_64859 - (w_64852 / 2.0))) / (w_64852 / 2.0))) * 7.2));
(void)({ const Value t149907 = l_64857; ({ const Value t149908[] = {listed({listed({Value(a2_64859), Value(0.0)}), listed({Value(a2_64859), Value(top3_64860)})})}; invoke(t149907, NM(2), SITE(90705), t149908, uint32_t(1)); }); });
}
} }
for (Walk t149909(listed({Value(0.0), Value(1.1), Value(2.2), Value(H7_64853), Value(4.2), Value(5.2), Value(H22_64854), Value(7.8), Value(9.4), Value(11.0)})); t149909.next();) { Value b_64861 = t149909.now();
{
double q2_64862 = (less(b_64861, Value(H22_64854), 1) ? ((((num(b_64861) - H22_64854) / 7.2) * w_64852) / 2.0) : 0.0);
(void)({ const Value t149910 = l_64857; ({ const Value t149911[] = {listed({listed({Value(q2_64862), b_64861}), listed({Value((w_64852 - q2_64862)), b_64861})})}; invoke(t149910, NM(2), SITE(90706), t149911, uint32_t(1)); }); });
}
}
(void)({ const Value t149912 = P15_64851; ({ const Value t149913[] = {l_64857, white2_64856, Value(Jmax(0.8, (0.2 * num(get(T6_64850, NM(302), SITE(90707))))))}; invoke(t149912, NM(210), SITE(90708), t149913, uint32_t(3)); }); });
(void)({ const Value t149914 = P15_64851; ({ const Value t149915[] = {listed({listed({Value((-0.7)), Value((H22_64854 - 0.8))}), listed({Value((w_64852 / 2.0)), Value(13.4)}), listed({Value((w_64852 + 0.7)), Value((H22_64854 - 0.8))}), listed({Value((w_64852 + 0.8)), Value((H22_64854 - 0.2))}), listed({Value((w_64852 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_64854 - 0.2))})}), ({ const Value t149916 = P15_64851; ({ const Value t149917[] = {reed3_64855}; invoke(t149916, NM(565), SITE(90709), t149917, uint32_t(1)); }); })}; invoke(t149914, NM(562), SITE(90710), t149915, uint32_t(2)); }); });
(void)({ const Value t149918 = P15_64851; ({ const Value t149919[] = {listed({listed({listed({Value((w_64852 / 2.0)), Value(14.2)}), listed({Value(((w_64852 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_64852 / 2.0)), Value(14.2)}), listed({Value(((w_64852 / 2.0) + 1.1)), Value(15.4)})})}), white2_64856, Value(Jmax(1.0, (0.2 * num(get(T6_64850, NM(302), SITE(90711))))))}; invoke(t149918, NM(210), SITE(90712), t149919, uint32_t(3)); }); });
(void)({ const Value t149920 = P15_64851; ({ const Value t149921[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_64849, NM(492), SITE(90713)), Value(1.0)), made(SHAPE(81), {white2_64856})}; invoke(t149920, NM(569), SITE(90714), t149921, uint32_t(10)); }); });
(void)({ const Value t149922 = P15_64851; ({ const Value t149923[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_64849, NM(492), SITE(90715)), Value(2.0)), made(SHAPE(81), {white2_64856})}; invoke(t149922, NM(569), SITE(90716), t149923, uint32_t(10)); }); });
(void)({ const Value t149924 = P15_64851; ({ const Value t149925[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t149924, NM(476), SITE(90717), t149925, uint32_t(5)); }); });
(void)({ const Value t149926 = P15_64851; ({ const Value t149927[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_64856}; invoke(t149926, NM(476), SITE(90718), t149927, uint32_t(5)); }); });
(void)({ const Value t149928 = P15_64851; ({ const Value t149929[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_64856}; invoke(t149928, NM(476), SITE(90719), t149929, uint32_t(5)); }); });
(void)({ const Value t149930 = P15_64851; ({ const Value t149931[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_64856}; invoke(t149930, NM(562), SITE(90720), t149931, uint32_t(2)); }); });
if (less(get(T6_64850, NM(302), SITE(90721)), Value(1.2), 1)) {
(void)({ const Value t149932 = P15_64851; ({ const Value t149933[] = {({ const Value t149934 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t149935[] = {Value(function(w9980, "", 1, {}, 2))}; invoke(t149934, NM(16), SITE(90722), t149935, uint32_t(1)); }); }), white2_64856, Value(1.0)}; invoke(t149932, NM(210), SITE(90723), t149933, uint32_t(3)); }); });
}
(void)({ const Value t149936 = P15_64851; ({ const Value t149937[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(225), Value(Jmod(num(get(i_64849, NM(492), SITE(90724))), 5.0))}; invoke(t149936, NM(574), SITE(90725), t149937, uint32_t(5)); }); });
(void)({ const Value t149938 = P15_64851; ({ const Value t149939[] = {Value(37.0), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64849, NM(492), SITE(90726))), 7.0))}; invoke(t149938, NM(574), SITE(90727), t149939, uint32_t(5)); }); });
return undefined;
}
// function 45691
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65232 = c[0]; Value i_65233 = c[1]; Value T6_65234 = c[2]; 
if (less(({ const Value t151141 = get(K2_65232, NM(104), SITE(91447)); ({ const Value t151142[] = {get(i_65233, NM(103), SITE(91448)), get(i_65233, NM(493), SITE(91449))}; invoke(t151141, NM(81), SITE(91450), t151142, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_65235 = f477(K2_65232, T6_65234, made(SHAPE(963), {({ const Value t151143 = K2_65232; ({ const Value t151144[] = {Value(0.8), get(T6_65234, NM(302), SITE(91451))}; invoke(t151143, NM(34), SITE(91452), t151144, uint32_t(2)); }); })})); Value w_65236 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on14_65237 = ({ const Value t151145 = get(K2_65232, NM(207), SITE(91453)); ({ const Value t151146[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t151145, NM(220), SITE(91454), t151146, uint32_t(4)); }); });
(void)({ const Value t151147 = P15_65235; ({ const Value t151148[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t151147, NM(476), SITE(91455), t151148, uint32_t(5)); }); });
(void)({ const Value t151149 = P15_65235; ({ const Value t151150[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t151149, NM(476), SITE(91456), t151150, uint32_t(5)); }); });
(void)({ const Value t151151 = P15_65235; ({ const Value t151152[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t151151, NM(476), SITE(91457), t151152, uint32_t(5)); }); });
(void)({ const Value t151153 = P15_65235; ({ const Value t151154[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_65236, Value(5.4)}; invoke(t151153, NM(570), SITE(91458), t151154, uint32_t(6)); }); });
(void)({ const Value t151155 = P15_65235; ({ const Value t151156[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t151155, NM(476), SITE(91459), t151156, uint32_t(5)); }); });
(void)({ const Value t151157 = P15_65235; ({ const Value t151158[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t151159 = K2_65232; ({ const Value t151160[] = {({ const Value t151161 = K2_65232; ({ const Value t151162[] = {({ const Value t151163 = get(K2_65232, NM(207), SITE(91460)); ({ const Value t151164[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t151163, NM(193), SITE(91461), t151164, uint32_t(1)); }); }), G.WARM4_1157, on14_65237}; invoke(t151161, NM(556), SITE(91462), t151162, uint32_t(3)); }); })}; invoke(t151159, NM(555), SITE(91463), t151160, uint32_t(1)); }); })}; invoke(t151157, NM(476), SITE(91464), t151158, uint32_t(5)); }); });
(void)({ const Value t151165 = P15_65235; ({ const Value t151166[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t151165, NM(562), SITE(91465), t151166, uint32_t(2)); }); });
(void)({ const Value t151167 = P15_65235; ({ const Value t151168[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_1161, Value(1.0)}; invoke(t151167, NM(282), SITE(91466), t151168, uint32_t(8)); }); });
(void)({ const Value t151169 = P15_65235; ({ const Value t151170[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_65233, NM(492), SITE(91467))}; invoke(t151169, NM(569), SITE(91468), t151170, uint32_t(9)); }); });
if (less(on14_65237, Value(0.02), 1)) {
{
Value a2_65238 = ({ double t151172 = (({ Value t151171 = get(K2_65232, NM(502), SITE(91469)); (num(t151171) * G.TAU8_1155); }) / 12.0); add(Value(t151172), get(i_65233, NM(492), SITE(91470))); });
for (Walk t151173(listed({Value(0.0), Value(M_PI)})); t151173.next();) { Value q2_65239 = t151173.now();
{
double u_65240 = std::cos(num(add(a2_65238, q2_65239))); double len3_65241 = ((150.0 * std::fabs(u_65240)) + 6.0); Value x_65242 = ({ const Value t151174 = P15_65235; ({ const Value t151175[] = {Value(7.7)}; invoke(t151174, NM(477), SITE(91471), t151175, uint32_t(1)); }); }); Value y_65243 = ({ const Value t151176 = P15_65235; ({ const Value t151177[] = {Value(29.4)}; invoke(t151176, NM(560), SITE(91472), t151177, uint32_t(1)); }); }); Value g_65244 = ({ const Value t151178 = get(K2_65232, NM(186), SITE(91473)); ({ const Value t151179[] = {x_65242, Value(0.0), add(x_65242, Value((Jsign(u_65240) * len3_65241))), Value(0.0)}; invoke(t151178, NM(301), SITE(91474), t151179, uint32_t(4)); }); });
(void)({ const Value t151180 = g_65244; ({ const Value t151181[] = {Value(0.0), ({ const Value t151182 = K2_65232; ({ const Value t151183[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on14_65237)))}; invoke(t151182, NM(555), SITE(91475), t151183, uint32_t(2)); }); })}; invoke(t151180, NM(45), SITE(91476), t151181, uint32_t(2)); }); });
(void)({ const Value t151184 = g_65244; ({ const Value t151185[] = {Value(1.0), ({ const Value t151186 = K2_65232; ({ const Value t151187[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t151186, NM(555), SITE(91477), t151187, uint32_t(2)); }); })}; invoke(t151184, NM(45), SITE(91478), t151185, uint32_t(2)); }); });
(void)({ const Value t151188 = g_65244; set(get(K2_65232, NM(186), SITE(91479)), NM(27), t151188, SITE(91480)); t151188; });
(void)({ const Value t151189 = get(K2_65232, NM(186), SITE(91481)); invoke(t151189, NM(119), SITE(91482), nullptr, uint32_t(0)); });
(void)({ const Value t151190 = get(K2_65232, NM(186), SITE(91483)); ({ const Value t151191[] = {x_65242, y_65243}; invoke(t151190, NM(326), SITE(91484), t151191, uint32_t(2)); }); });
(void)({ const Value t151192 = get(K2_65232, NM(186), SITE(91485)); ({ const Value t151193[] = {add(x_65242, Value((Jsign(u_65240) * len3_65241))), Value((num(y_65243) - 5.0))}; invoke(t151192, NM(276), SITE(91486), t151193, uint32_t(2)); }); });
(void)({ const Value t151194 = get(K2_65232, NM(186), SITE(91487)); ({ const Value t151195[] = {add(x_65242, Value((Jsign(u_65240) * len3_65241))), add(y_65243, Value(5.0))}; invoke(t151194, NM(276), SITE(91488), t151195, uint32_t(2)); }); });
(void)({ const Value t151196 = get(K2_65232, NM(186), SITE(91489)); invoke(t151196, NM(204), SITE(91490), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151197 = P15_65235; ({ const Value t151198[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t151197, NM(572), SITE(91491), t151198, uint32_t(6)); }); });
}
}
return undefined;
}
// function 45961
Value w10055(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65436 = c.fn->held_()[0];  Value _2_65437 = c[0]; Value e_65438 = c[1]; 
double a2_65439 = ({ double t151695 = (num(e_65438) / 30.0); (t151695 * G.TAU8_1155); }); double r4_65440 = ({ double t151700 = ({ double t151698 = (0.86 + ({ double t151697 = (0.14 * std::sin(((a2_65439 * 3.0) + (num(s2_65436) * 1.9)))); (t151697 * num(({ const Value t151696[] = {s2_65436, Value(41.0)}; call(G.hash_268, undefined, t151696, uint32_t(2)); }))); })); (t151698 + (0.1 * std::fabs(std::sin(num(add(Value((a2_65439 * 5.5)), s2_65436)))))); }); (t151700 + (0.05 * num(({ const Value t151699[] = {s2_65436, e_65438}; call(G.hash_268, undefined, t151699, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_65439) * 0.95) * r4_65440)), Value((1.85 + ((std::sin(a2_65439) * ((std::sin(a2_65439) < 0.0) ? 0.95 : 1.2)) * r4_65440)))});
}
// a2 46428
double f10102(Value q2_65738, Value sd_65733, Value n3_65735) { Globals& G = *now_; 
return double(i32((num(({ const Value t152313[] = {sd_65733, Value(1752.0), q2_65738}; call(G.hash_268, undefined, t152313, uint32_t(3)); })) * num(n3_65735))) | i32(0.0));
}
// function 48441
Value w10242(const Call& c) { (void)c;     Value p_66391 = c[0]; 
return add(({ const Value t153960 = ({ const Value t153958 = Value((std::floor((num(p_66391) * 100.0)) / 100.0)); ({ const Value t153959[] = {Value(2.0)}; invoke(t153958, NM(437), SITE(93180), t153959, uint32_t(1)); }); }); ({ const Value t153961[] = {TX(2883), TX(1)}; invoke(t153960, NM(1654), SITE(93181), t153961, uint32_t(2)); }); }), TX(14));
}
// constructor 51651
Value w10439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67056 = c[0]; 
(void)({ const Value t155462 = T6_67056; set(self, NM(790), t155462, SITE(94470)); t155462; });
(void)({ const Value t155463 = made(SHAPE(1628), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t155463, SITE(94471)); t155463; });
(void)({ const Value t155464 = self; invoke(t155464, NM(1390), SITE(94472), nullptr, uint32_t(0)); });
(void)({ const Value t155465 = null; set(self, NM(113), t155465, SITE(94473)); t155465; });
(void)({ const Value t155466 = null; set(self, NM(1554), t155466, SITE(94474)); t155466; });
return self;
}
// where 52284
Value w10492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67320 = c[0]; Value b_67321 = c[1]; Value n3_67322 = c[2]; Value t_67323 = c[3]; Value rear2_67324 = c[4]; 
Value T6_67325 = get(self, NM(790), SITE(95257)); double cab3_67326 = (-(num(({ const Value t156154 = get(T6_67325, NM(4), SITE(95258)); ({ const Value t156155[] = {get(o_67320, NM(103), SITE(95259)), get(o_67320, NM(81), SITE(95260)), get(o_67320, NM(370), SITE(95261))}; invoke(t156154, NM(493), SITE(95262), t156155, uint32_t(3)); }); })) - 30.0)); double to2_67327 = (({ Value t156158 = get(o_67320, NM(428), SITE(95268)); equal(t156158, ({ 0.0; undefined; })); }) ? cab3_67326 : (-(num(({ const Value t156156 = get(T6_67325, NM(4), SITE(95263)); ({ const Value t156157[] = {get(o_67320, NM(103), SITE(95264)), get(o_67320, NM(428), SITE(95265)), get(o_67320, NM(370), SITE(95266))}; invoke(t156156, NM(493), SITE(95267), t156157, uint32_t(3)); }); })) - 30.0))); double rate_67328 = ({ double t156164 = G.LANE3_1692; (t156164 * ((({ Value t156162 = get(o_67320, NM(2207), SITE(95273)); !equal(t156162, ({ 0.0; undefined; })); }) || ({ Value t156163 = get(o_67320, NM(2987), SITE(95274)); !equal(t156163, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t156159 = get(get(T6_67325, NM(1512), SITE(95269)), NM(846), SITE(95270)); ({ const Value t156160[] = {o_67320}; invoke(t156159, NM(1715), SITE(95271), t156160, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t156161 = get(o_67320, NM(786), SITE(95272)); truthy(t156161) ? t156161 : Value(0.0); })))))); }); double way4_67329 = (truthy(n3_67322) ? (num(get(b_67321, NM(140), SITE(95275))) * 1.5) : (num(get(b_67321, NM(140), SITE(95276))) * 0.8)); double off3_67330 = ({ double t156167 = (num(get(b_67321, NM(8), SITE(95277))) - cab3_67326); (t156167 - (truthy(rear2_67324) ? ({ double t156166 = ({ double t156165 = std::tan(num(get(b_67321, NM(60), SITE(95278)))); (t156165 * num(get(b_67321, NM(140), SITE(95279)))); }); (t156166 * num(get(o_67320, NM(370), SITE(95280)))); }) : 0.0)); });
return ({ Value t156169 = add(Value(cab3_67326), ({ const Value t156168[] = {Value((to2_67327 - cab3_67326)), Value(((-rate_67328) * num(t_67323))), Value((rate_67328 * num(t_67323)))}; call(G.clamp4_264, undefined, t156168, uint32_t(3)); })); add(t156169, Value((off3_67330 * std::exp((((-num(get(o_67320, NM(296), SITE(95281)))) * num(t_67323)) / Jmax(1.0, way4_67329)))))); });
}
// function 52307
Value w10494(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_67340 = c.fn->held_()[0]; const double u_67342 = num(c.fn->held_()[1]); const Value t_67331 = c.fn->held_()[2]; const Value o_67341 = c.fn->held_()[3]; Box* lo_67338 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_67334 = num(c.fn->held_()[5]); Box* hi_67339 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_67343 = c[0]; Value n3_67344 = c[1]; 
double d_67345 = ({ Value t156200 = get(b_67343, NM(103), SITE(95315)); (num(t156200) - num(get(me_67340, NM(103), SITE(95316)))); }); Value L5_67346 = add(({ Value t156201 = get(b_67343, NM(140), SITE(95317)); add(t156201, get(me_67340, NM(140), SITE(95318))); }), Value(0.5));
if ((less(Value(d_67345), add(L5_67346, Value((Jmax(0.0, u_67342) * num(t_67331)))), 1) || (d_67345 < ({ double t156202 = (-num(L5_67346)); (t156202 + (Jmin(0.0, u_67342) * num(t_67331))); })))) {
return undefined;
}
Value y_67347 = ({ const Value t156203 = self; ({ const Value t156204[] = {o_67341, b_67343, n3_67344, ((u_67342 > 0.5) ? ({ const Value t156205[] = {Value(((d_67345 - num(L5_67346)) / u_67342)), Value(0.0), t_67331}; call(G.clamp4_264, undefined, t156205, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t156203, NM(2222), SITE(95319), t156204, uint32_t(5)); }); });
if (less(y_67347, Value((num(get(me_67340, NM(8), SITE(95320))) - 0.9)), 0)) {
(void)(lo_67338->v = Value(({ Value t156206 = lo_67338->v; Jmax(num(t156206), num(add(add(add(y_67347, get(b_67343, NM(4), SITE(95321))), Value(w_67334)), Value(0.06)))); })));
} else {
if (less(y_67347, add(get(me_67340, NM(8), SITE(95322)), Value(0.9)), 1)) {
(void)(hi_67339->v = Value(({ Value t156207 = hi_67339->v; Jmin(num(t156207), (((num(y_67347) - num(get(b_67343, NM(4), SITE(95323)))) - w_67334) - 0.06)); })));
}
}
return undefined;
}
// halfOf 52412
Value w10498(const Call& c) { (void)c;     Value o_67399 = c[0]; 
return Value((equal(get(o_67399, NM(152), SITE(95481)), TX(2164)) ? 0.3 : (truthy(({ const Value t156355 = ({ const Value t156353 = regex(TX(11831), ""); ({ const Value t156354[] = {get(o_67399, NM(152), SITE(95478))}; invoke(t156353, NM(72), SITE(95479), t156354, uint32_t(1)); }); }); truthy(t156355) ? t156355 : Value(less(get(o_67399, NM(85), SITE(95480)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_67399, NM(834), SITE(95477))) ? 1.27 : 0.95))));
}
// jump 53374
Value w10592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67959 = c[0]; Value v_67960 = c[1]; Value N8_67961 = c[2]; Value t_67962 = c[3]; Value me_67963 = c[4]; Value rel_67964 = c[5]; 
Value T6_67965 = get(self, NM(790), SITE(96763));
if (({ Value t157691 = get(o_67959, NM(3040), SITE(96764)); less(t157691, get(T6_67965, NM(502), SITE(96765)), 1); })) {
return undefined;
}
Value soon2_67966 = ({ const Value t157692 = self; invoke(t157692, NM(1314), SITE(96766), nullptr, uint32_t(0)); }); Value nerve_67967 = ({ Value t157696 = ({ Value t157695 = ({ const Value t157693 = self; ({ const Value t157694[] = {o_67959}; invoke(t157693, NM(3038), SITE(96767), t157694, uint32_t(1)); }); }); add(t157695, Value((less(get(o_67959, NM(85), SITE(96768)), Value(7.0), 1) ? G.SOONER_1713 : 0.0))); }); add(t157696, Value((1.9 * num(soon2_67966)))); }); double g_67968 = Jmax(0.0, ({ double t157699 = ({ Value t157697 = get(o_67959, NM(103), SITE(96769)); (num(t157697) - num(get(T6_67965, NM(103), SITE(96770)))); }); (t157699 - (num(({ Value t157698 = get(o_67959, NM(85), SITE(96771)); add(t157698, get(T6_67965, NM(85), SITE(96772))); })) / 2.0)); })); double W9_67969 = Jmin(9.0, num(add(add(t_67962, Value((num(add(({ Value t157700 = get(o_67959, NM(85), SITE(96773)); add(t157700, get(T6_67965, NM(85), SITE(96774))); }), Value(6.0))) / Jmax(2.0, num(rel_67964))))), Value(1.0)))); double lazy_67970 = ((equal(N8_67961, Value(1.0)) && !truthy(({ const Value t157701 = self; ({ const Value t157702[] = {({ Value t157703 = get(T6_67965, NM(103), SITE(96775)); add(t157703, Value((num(v_67960) * 1.5))); })}; invoke(t157701, NM(211), SITE(96776), t157702, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_67964, Value(5.0), 0) && less(t_67962, add(Value(0.8), nerve_67967), 0)) && ({ Value t157704 = get(o_67959, NM(989), SITE(96777)); equal(t157704, ({ 0.0; undefined; })); }))) {
(void)({ const bool t157706 = less(({ const Value t157705 = T6_67965; invoke(t157705, NM(1383), SITE(96778), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_67959, NM(989), Value(t157706), SITE(96779)); t157706; });
}
if (truthy(({ const Value t157713 = ({ const Value t157708 = ({ const bool t157707 = less(rel_67964, Value(5.0), 0); !t157707 ? Value(t157707) : get(o_67959, NM(989), SITE(96780)); }); !truthy(t157708) ? t157708 : Value(less(t_67962, add(Value(0.8), nerve_67967), 0)); }); !truthy(t157713) ? t157713 : Value(less(get(({ const Value t157709 = T6_67965; ({ const Value t157710[] = {o_67959, get(o_67959, NM(81), SITE(96781)), ({ const Value t157712 = self; Value t157711 = get(t157712, NM(61), SITE(96782)); if (!truthy(t157711)) { t157711 = Value(object()); set(t157712, NM(61), t157711, SITE(96783)); } t157711; })}; invoke(t157709, NM(256), SITE(96784), t157710, uint32_t(3)); }); }), NM(149), SITE(96785)), Value(26.0), 1)); }))) {
{
(void)({ const Value t157714 = add(get(T6_67965, NM(502), SITE(96786)), Value(2.4)); set(o_67959, NM(3040), t157714, SITE(96787)); t157714; });
(void)({ const double t157715 = 2.4; set(o_67959, NM(3020), Value(t157715), SITE(96788)); t157715; });
({ const Value t157716 = get(self, NM(1972), SITE(96789)); const Value t157718 = get(t157716, NM(3020), SITE(96790)); const double t157719 = (num(t157718) + 1.0); set(t157716, NM(3020), Value(t157719), SITE(96791)); t157719; });
(void)({ const Value t157720 = self; ({ const Value t157721[] = {o_67959, Value(G.DOUBLE_1621), TX(11841)}; invoke(t157720, NM(2343), SITE(96792), t157721, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_67966, Value(0.0), 1) && less(rel_67964, Value(7.0), 0)) && less(t_67962, add(Value(2.6), nerve_67967), 0)) && less(({ const Value t157722 = get(o_67959, NM(3045), SITE(96793)); truthy(t157722) ? t157722 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_67959, NM(152), SITE(96794)), TX(2164))) && !truthy(get(o_67959, NM(834), SITE(96795)))) && ({ Value t157727 = get(({ const Value t157723 = T6_67965; ({ const Value t157724[] = {o_67959, get(o_67959, NM(81), SITE(96796)), ({ const Value t157726 = self; Value t157725 = get(t157726, NM(61), SITE(96797)); if (!truthy(t157725)) { t157725 = Value(object()); set(t157726, NM(61), t157725, SITE(96798)); } t157725; })}; invoke(t157723, NM(256), SITE(96799), t157724, uint32_t(3)); }); }), NM(149), SITE(96800)); less(t157727, add(Value(22.0), get(o_67959, NM(296), SITE(96801))), 1); }))) {
{
(void)({ const Value t157728 = add(get(T6_67965, NM(502), SITE(96802)), Value(3.0)); set(o_67959, NM(3040), t157728, SITE(96803)); t157728; });
(void)({ const double t157729 = 2.6; set(o_67959, NM(3020), Value(t157729), SITE(96804)); t157729; });
(void)({ const bool t157730 = true; set(o_67959, NM(3046), Value(t157730), SITE(96805)); t157730; });
(void)({ const Value t157732 = add(({ const Value t157731 = get(o_67959, NM(3045), SITE(96806)); truthy(t157731) ? t157731 : Value(0.0); }), Value(1.0)); set(o_67959, NM(3045), t157732, SITE(96807)); t157732; });
return undefined;
}
}
(void)({ const Value t157733 = soon2_67966; set(get(self, NM(846), SITE(96808)), NM(989), t157733, SITE(96809)); t157733; });
Value r4_67971 = ({ const Value t157734 = self; ({ const Value t157735[] = {o_67959, t_67962, me_67963, Value(W9_67969)}; invoke(t157734, NM(474), SITE(96810), t157735, uint32_t(4)); }); });
(void)({ const double t157736 = 0.0; set(get(self, NM(846), SITE(96811)), NM(989), Value(t157736), SITE(96812)); t157736; });
if (truthy(r4_67971)) {
{
if (((({ Value t157737 = get(r4_67971, NM(3017), SITE(96813)); less(t157737, add(nerve_67967, Value(lazy_67970)), 1); }) && (g_67968 > 1.6)) || less(get(r4_67971, NM(1069), SITE(96814)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t157738 = add(get(T6_67965, NM(502), SITE(96815)), Value(1.6)); set(o_67959, NM(3040), t157738, SITE(96816)); t157738; });
Value why_67972 = (truthy(get(r4_67971, NM(442), SITE(96822))) ? TX(11844) : (truthy(get(r4_67971, NM(3018), SITE(96821))) ? TX(3050) : (truthy(({ const Value t157739[] = {get(r4_67971, NM(493), SITE(96817)), ({ const Value t157740 = get(T6_67965, NM(4), SITE(96818)); ({ const Value t157741[] = {get(o_67959, NM(103), SITE(96819))}; invoke(t157740, NM(497), SITE(96820), t157741, uint32_t(1)); }); })}; call(G.S__1717, undefined, t157739, uint32_t(2)); })) ? TX(2329) : TX(1404))));
(void)({ const Value t157742 = self; ({ const Value t157743[] = {o_67959, r4_67971, t_67962, why_67972, ((less(get(r4_67971, NM(3017), SITE(96824)), Value(0.7), 1) && less(soon2_67966, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_67972, TX(1404)) ? (less(({ const Value t157744 = T6_67965; invoke(t157744, NM(1383), SITE(96823), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1619 : G.DOUBLE_1621) : G.LONG2_1620)))}; invoke(t157742, NM(3041), SITE(96825), t157743, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_67962, add(Value(1.35), ({ const Value t157745 = self; ({ const Value t157746[] = {o_67959}; invoke(t157745, NM(3038), SITE(96826), t157746, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t157747 = add(get(T6_67965, NM(502), SITE(96827)), Value(2.4)); set(o_67959, NM(3040), t157747, SITE(96828)); t157747; });
if (((((!truthy(get(T6_67965, NM(1140), SITE(96829))) && less(rel_67964, Value(5.0), 1)) && (std::fabs(({ Value t157750 = get(o_67959, NM(81), SITE(96830)); (num(t157750) - num(({ const Value t157748 = self; ({ const Value t157749[] = {get(self, NM(776), SITE(96831))}; invoke(t157748, NM(8), SITE(96832), t157749, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_67959, NM(81), SITE(96833)), Value(0.5), 0)) && less(get(T6_67965, NM(143), SITE(96834)), Value(0.6), 0))) {
return ({ const Value t157751 = self; ({ const Value t157752[] = {o_67959, rel_67964, Value(g_67968)}; invoke(t157751, NM(1492), SITE(96835), t157752, uint32_t(3)); }); });
}
(void)({ const double t157753 = 2.6; set(o_67959, NM(3020), Value(t157753), SITE(96836)); t157753; });
({ const Value t157754 = get(self, NM(1972), SITE(96837)); const Value t157756 = get(t157754, NM(3020), SITE(96838)); const double t157757 = (num(t157756) + 1.0); set(t157754, NM(3020), Value(t157757), SITE(96839)); t157757; });
(void)({ const Value t157758 = self; ({ const Value t157759[] = {o_67959, Value(G.LONG2_1620), TX(11841)}; invoke(t157758, NM(2343), SITE(96840), t157759, uint32_t(3)); }); });
return undefined;
}
// kinOf 54110
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value k_68270 = c[0]; 
return ({ const Value t158776 = element(G.KIN_1731, k_68270); truthy(t158776) ? t158776 : TX(2743); });
}
// lean 54432
Value w10671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68388 = c[0]; Value to2_68389 = c[1]; 
for (Walk t159207(get(self, NM(117), SITE(98369))); t159207.next();) { Value q2_68390 = t159207.now();
if ((({ Value t159208 = get(q2_68390, NM(370), SITE(98370)); !equal(t159208, get(o_68388, NM(370), SITE(98371))); }) && !truthy(get(q2_68390, NM(780), SITE(98372))))) {
{
double d_68391 = ({ double t159212 = ({ double t159210 = ({ Value t159209 = get(q2_68390, NM(103), SITE(98373)); (num(t159209) - num(get(o_68388, NM(103), SITE(98374)))); }); (t159210 * num(get(o_68388, NM(370), SITE(98375)))); }); (t159212 - (num(({ Value t159211 = get(q2_68390, NM(85), SITE(98376)); add(t159211, get(o_68388, NM(85), SITE(98377))); })) / 2.0)); });
if (((d_68391 < (({ double t159213 = (-num(get(q2_68390, NM(85), SITE(98378)))); (t159213 - num(get(o_68388, NM(85), SITE(98379)))); }) - 2.0)) || (d_68391 > (({ Value t159215 = ({ Value t159214 = get(q2_68390, NM(296), SITE(98380)); add(t159214, get(o_68388, NM(296), SITE(98381))); }); (num(t159215) * (truthy(get(o_68388, NM(834), SITE(98382))) ? 5.0 : 3.2)); }) + 6.0)))) {
continue;
}
double y_68392 = ({ double t159226 = ({ double t159225 = (({ double t159224 = ({ double t159222 = std::fabs(({ Value t159220 = ({ const Value t159216 = get(self, NM(4), SITE(98383)); ({ const Value t159217[] = {get(q2_68390, NM(103), SITE(98384)), get(q2_68390, NM(81), SITE(98385)), get(q2_68390, NM(370), SITE(98386))}; invoke(t159216, NM(493), SITE(98387), t159217, uint32_t(3)); }); }); (num(t159220) - num(({ const Value t159218 = get(self, NM(4), SITE(98388)); ({ const Value t159219[] = {get(o_68388, NM(103), SITE(98389)), Value(0.0), get(o_68388, NM(370), SITE(98390))}; invoke(t159218, NM(493), SITE(98391), t159219, uint32_t(3)); }); }))); })); (t159222 - num(({ const Value t159221[] = {q2_68390}; call(G.halfOf_1700, undefined, t159221, uint32_t(1)); }))); }); (t159224 - num(({ const Value t159223[] = {o_68388}; call(G.halfOf_1700, undefined, t159223, uint32_t(1)); }))); }) - 0.35); (t159225 - (less(get(o_68388, NM(85), SITE(98392)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t159226 - (less(get(q2_68390, NM(85), SITE(98393)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_68389 = Value(({ Value t159229 = to2_68389; Jmin(num(t159229), ((y_68392 / 3.7) - num(({ const Value t159227 = self; ({ const Value t159228[] = {q2_68390}; invoke(t159227, NM(2436), SITE(98394), t159228, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_68389)));
}
// free 55357
Value w10717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68762 = c[0]; 
Value r4_68763 = ({ const Value t160564 = self; ({ const Value t160565[] = {o_68762, Value(1.0), G.F25_1766}; invoke(t160564, NM(256), SITE(100153), t160565, uint32_t(3)); }); });
return Value((less(get(r4_68763, NM(149), SITE(100154)), Value(4.0), 1) && ({ Value t160567 = get(r4_68763, NM(158), SITE(100155)); less(t160567, Value((6.0 + (Jmax(0.0, ({ Value t160566 = get(r4_68763, NM(3075), SITE(100156)); (num(t160566) - num(get(o_68762, NM(296), SITE(100157)))); })) * 3.0))), 1); })));
}
// function 56457
Value w10838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_69361 = c.fn->held_()[0]; const Value on14_69368 = c.fn->held_()[1]; const Value area6_69364 = c.fn->held_()[2];  Value h4_69375 = c[0]; 
double X_69376 = (8.0 * num(({ const Value t161836[] = {Value((num(add(S03_69361, Value(({ Value t161838 = ({ const Value t161837[] = {Value(0.0)}; call(h4_69375, undefined, t161837, uint32_t(1)); }); (num(t161838) * G.CELL6_1813); })))) / 8.0))}; call(G.floor_1820, undefined, t161836, uint32_t(1)); }))); Value o_69377 = (less(({ const Value t161841[] = {Value(1.0)}; call(h4_69375, undefined, t161841, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t161839 = self; ({ const Value t161840[] = {Value(X_69376), Value((-1.0)), Value(0.0)}; invoke(t161839, NM(776), SITE(100956), t161840, uint32_t(3)); }); }));
if ((equal(o_69377, null) || !truthy(({ const Value t161842[] = {Value(X_69376), Value((X_69376 + 8.0))}; call(on14_69368, undefined, t161842, uint32_t(2)); })))) {
return undefined;
}
double f3_69378 = (less(({ const Value t161845[] = {Value(2.0)}; call(h4_69375, undefined, t161845, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t161843[] = {Value(3.0)}; call(h4_69375, undefined, t161843, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t161844[] = {Value(3.0)}; call(h4_69375, undefined, t161844, uint32_t(1)); }))))); double n3_69379 = (less(({ const Value t161846[] = {Value(4.0)}; call(h4_69375, undefined, t161846, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t161847[] = {listed({listed({Value(X_69376), Value((num(o_69377) - 1.8))}), listed({Value((X_69376 + (8.0 * n3_69379))), Value((num(o_69377) - 1.8))}), listed({Value((X_69376 + (8.0 * n3_69379))), add(o_69377, Value(1.8))}), listed({Value(X_69376), add(o_69377, Value(1.8))})}), Value(f3_69378), made(SHAPE(1683), {Value(0.35)})}; call(area6_69364, undefined, t161847, uint32_t(3)); });
return undefined;
}
// hole 56502
Value w10852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_69421 = c[0]; Value s1_69422 = c[1]; Value t161919 = c[2]; if (t161919.undef()) t161919 = Value(0.0); Value side8_69423 = t161919; Value t161920 = c[3]; if (t161920.undef()) t161920 = Value(false); Value two11_69424 = t161920; 
Value hard_69425 = Value(0.0);
(void)({ const double t161921 = 0.0; set(self, NM(1625), Value(t161921), SITE(100999)); t161921; });
for (Walk t161922(({ const Value t161923 = self; ({ const Value t161924[] = {Value((num(s0_69421) - 1.0)), add(s1_69422, Value(1.0))}; invoke(t161923, NM(1974), SITE(101000), t161924, uint32_t(2)); }); })); t161922.next();) { Value q2_69426 = t161922.now();
if ((equal(get(q2_69426, NM(152), SITE(101001)), Value(0.0)) && !truthy(get(q2_69426, NM(452), SITE(101002))))) {
{
for (Walk t161925((truthy(two11_69424) ? G.MID_1817 : G.BOTH_1816)); t161925.next();) { Value e_69427 = t161925.now();
for (Walk t161926(listed({Value((-0.06)), Value(0.06)})); t161926.next();) { Value t_69428 = t161926.now();
if (({ Value t161929 = ({ const Value t161927[] = {Value(({ Value t161928 = add(add(side8_69423, e_69427), t_69428); (num(t161928) - num(get(q2_69426, NM(7), SITE(101003)))); }))}; call(G.abs_1824, undefined, t161927, uint32_t(1)); }); less(t161929, get(q2_69426, NM(4), SITE(101004)), 0); })) {
{
{ Value s2_69429 = s0_69421;
for (; less(s2_69429, s1_69422, 0); (void)(s2_69429 = add(s2_69429, Value(0.12)))) {
if ((({ Value t161933 = ({ const Value t161931[] = {Value(({ Value t161932 = s2_69429; (num(t161932) - num(get(q2_69426, NM(103), SITE(101005)))); }))}; call(G.abs_1824, undefined, t161931, uint32_t(1)); }); less(t161933, get(q2_69426, NM(85), SITE(101006)), 0); }) && ({ double t161936 = ({ Value t161934 = add(add(side8_69423, e_69427), t_69428); (num(t161934) - num(get(q2_69426, NM(7), SITE(101007)))); }); double t161937 = ({ Value t161935 = s2_69429; (num(t161935) - num(get(q2_69426, NM(103), SITE(101008)))); }); f927(q2_69426, t161936, t161937, get(q2_69426, NM(365), SITE(101009))); }))) {
{
Value h4_69430 = ({ const Value t161938[] = {Value((0.35 + (12.0 * (num(get(q2_69426, NM(64), SITE(101010))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_264, undefined, t161938, uint32_t(3)); });
if (less(h4_69430, hard_69425, 1)) {
(void)({ const double t161939 = Jsign(num(e_69427)); set(self, NM(1625), Value(t161939), SITE(101011)); t161939; });
}
(void)(hard_69425 = ({ const Value t161940[] = {hard_69425, h4_69430}; call(G.max2_1823, undefined, t161940, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_69425;
}
// cough 56578
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value t_69483 = c[0]; 
double j_69484 = ({ Value t162026 = ({ const Value t162024[] = {Value(0.0), ({ const Value t162025[] = {Value((num(t_69483) * 11.0))}; call(G.sin3_1842, undefined, t162025, uint32_t(1)); })}; call(G.max3_1845, undefined, t162024, uint32_t(2)); }); (num(t162026) * ((Jmod(num(t_69483), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1694), {Value((0.12 + (0.16 * j_69484))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_69484))});
}
// siteat 56608
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value t_69502 = c[0]; 
Value u_69503 = ({ const Value t162055[] = {t_69502, Value(3.6), Value(0.5)}; call(G.tog_1853, undefined, t162055, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.06), ({ const Value t162056[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_69503}; call(G.mid2_1854, undefined, t162056, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// knees 56729
Value w10962(const Call& c) { Globals& G = *now_; (void)c;     Value t_69583 = c[0]; 
return made(SHAPE(1728), {Value((0.74 + (0.1 * num(({ const Value t162193[] = {Value((num(t_69583) * 2.4))}; call(G.sin3_1842, undefined, t162193, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// still5 57728
Value w11000(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69656 = c[0]; Value key7_69657 = c[1]; Value box11_69658 = c[2]; Value paint4_69659 = c[3]; 
if ((!G.DOM3_1874 || !truthy(get(c2_69656, NM(548), SITE(101058))))) {
return ({ const Value t162314[] = {c2_69656}; call(paint4_69659, undefined, t162314, uint32_t(1)); });
}
Value q2_69660 = ({ const Value t162315 = c2_69656; invoke(t162315, NM(548), SITE(101059), nullptr, uint32_t(0)); });
if (!truthy(q2_69660)) {
return ({ const Value t162316[] = {c2_69656}; call(paint4_69659, undefined, t162316, uint32_t(1)); });
}
Value s2_69661 = ({ const Value t162317[] = {get(q2_69660, NM(186), SITE(101060)), get(q2_69660, NM(550), SITE(101061))}; call(G.hypot3_1871, undefined, t162317, uint32_t(2)); });
if (!less(s2_69661, Value(0.0), 1)) {
return ({ const Value t162318[] = {c2_69656}; call(paint4_69659, undefined, t162318, uint32_t(1)); });
}
double z_69662 = Jpow(1.09, std::ceil((std::log((num(s2_69661) * 1.08)) / std::log(1.09)))); double w_69663 = std::ceil((({ Value t162319 = element(box11_69658, 2.0); (num(t162319) - num(element(box11_69658, 0.0))); }) * z_69662)); double h4_69664 = std::ceil((({ Value t162320 = element(box11_69658, 3.0); (num(t162320) - num(element(box11_69658, 1.0))); }) * z_69662));
if (((((w_69663 * h4_69664) > 900000.0) || (w_69663 < 8.0)) || (h4_69664 < 8.0))) {
return ({ const Value t162321[] = {c2_69656}; call(paint4_69659, undefined, t162321, uint32_t(1)); });
}
(void)(key7_69657 = ({ Value t162322 = key7_69657; add(t162322, add(TX(254), Value(w_69663))); }));
Value p_69665 = ({ const Value t162323 = G.KEPT3_1881; ({ const Value t162324[] = {key7_69657}; invoke(t162323, NM(75), SITE(101062), t162324, uint32_t(1)); }); });
if (!truthy(p_69665)) {
{
Value n3_69666 = add(({ const Value t162327 = ({ const Value t162325 = G.ASKED_1882; ({ const Value t162326[] = {key7_69657}; invoke(t162325, NM(75), SITE(101063), t162326, uint32_t(1)); }); }); truthy(t162327) ? t162327 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1882, NM(111), SITE(101064)), Value(400.0), 1)) {
(void)({ const Value t162328 = G.ASKED_1882; invoke(t162328, NM(530), SITE(101065), nullptr, uint32_t(0)); });
}
(void)({ const Value t162329 = G.ASKED_1882; ({ const Value t162330[] = {key7_69657, n3_69666}; invoke(t162329, NM(76), SITE(101066), t162330, uint32_t(2)); }); });
if (less(n3_69666, Value(4.0), 0)) {
return ({ const Value t162331[] = {c2_69656}; call(paint4_69659, undefined, t162331, uint32_t(1)); });
}
(void)({ const Value t162332 = G.ASKED_1882; ({ const Value t162333[] = {key7_69657}; invoke(t162332, NM(115), SITE(101067), t162333, uint32_t(1)); }); });
(void)(p_69665 = ({ const Value t162334 = global(NM(5), SITE(101068)); ({ const Value t162335[] = {TX(19)}; invoke(t162334, NM(41), SITE(101069), t162335, uint32_t(1)); }); }));
(void)({ const double t162336 = w_69663; set(p_69665, NM(29), Value(t162336), SITE(101070)); t162336; });
(void)({ const double t162337 = h4_69664; set(p_69665, NM(42), Value(t162337), SITE(101071)); t162337; });
Value g_69667 = ({ const Value t162338 = p_69665; ({ const Value t162339[] = {TX(20)}; invoke(t162338, NM(43), SITE(101072), t162339, uint32_t(1)); }); });
(void)({ const Value t162340 = g_69667; ({ const Value t162341[] = {Value(z_69662), Value(0.0), Value(0.0), Value((-z_69662)), Value(((-num(element(box11_69658, 0.0))) * z_69662)), Value((num(element(box11_69658, 3.0)) * z_69662))}; invoke(t162340, NM(118), SITE(101073), t162341, uint32_t(6)); }); });
(void)({ const Value t162343 = ({ const Value t162342 = TX(225); set(g_69667, NM(325), t162342, SITE(101074)); t162342; }); set(g_69667, NM(303), t162343, SITE(101075)); t162343; });
(void)({ const Value t162344[] = {g_69667}; call(paint4_69659, undefined, t162344, uint32_t(1)); });
(void)(G.area3_1883 = (G.area3_1883 + (w_69663 * h4_69664)));
for (Walk t162345(G.KEPT3_1881); t162345.next();) { const Value t162346 = listOf(t162345.now()); Value k_69668 = element(t162346, 0.0); Value v_69669 = element(t162346, 1.0);
{
if (((G.area3_1883 < 5000000.0) && less(get(G.KEPT3_1881, NM(111), SITE(101076)), Value(90.0), 0))) {
break;
}
(void)({ const Value t162347 = G.KEPT3_1881; ({ const Value t162348[] = {k_69668}; invoke(t162347, NM(115), SITE(101077), t162348, uint32_t(1)); }); });
(void)(G.area3_1883 = ({ double t162350 = G.area3_1883; (t162350 - ({ Value t162349 = get(v_69669, NM(29), SITE(101078)); (num(t162349) * num(get(v_69669, NM(42), SITE(101079)))); })); }));
}
}
}
} else {
(void)({ const Value t162351 = G.KEPT3_1881; ({ const Value t162352[] = {key7_69657}; invoke(t162351, NM(115), SITE(101080), t162352, uint32_t(1)); }); });
}
(void)({ const Value t162353 = G.KEPT3_1881; ({ const Value t162354[] = {key7_69657, p_69665}; invoke(t162353, NM(76), SITE(101081), t162354, uint32_t(2)); }); });
(void)({ const Value t162355 = c2_69656; invoke(t162355, NM(35), SITE(101082), nullptr, uint32_t(0)); });
(void)({ const Value t162356 = c2_69656; ({ const Value t162357[] = {Value(1.0), Value((-1.0))}; invoke(t162356, NM(188), SITE(101083), t162357, uint32_t(2)); }); });
(void)({ const Value t162358 = c2_69656; ({ const Value t162359[] = {p_69665, element(box11_69658, 0.0), Value((-num(element(box11_69658, 3.0)))), Value((w_69663 / z_69662)), Value((h4_69664 / z_69662))}; invoke(t162358, NM(47), SITE(101084), t162359, uint32_t(5)); }); });
(void)({ const Value t162360 = c2_69656; invoke(t162360, NM(40), SITE(101085), nullptr, uint32_t(0)); });
return undefined;
}
// ridge 60433
Value w11045(const Call& c) { (void)c;     Value s2_69870 = c[0]; Value high4_69871 = c[1]; 
Value n3_69872 = ({ const Value t162670 = ({ const Value t162669 = ({ const Value t162667 = s2_69870; ({ const Value t162668[] = {regex(TX(7215), "g")}; invoke(t162667, NM(309), SITE(101233), t162668, uint32_t(1)); }); }); truthy(t162669) ? t162669 : Value(array()); }); ({ const Value t162671[] = {global(NM(305), SITE(101234))}; invoke(t162670, NM(16), SITE(101235), t162671, uint32_t(1)); }); });
double y_69873 = 0.0;
{ double i_69874 = 0.0;
for (; ({ double t162673 = (i_69874 + 1.0); less(Value(t162673), lengthOf(n3_69872, SITE(101236)), 0); }); (void)(i_69874 = (i_69874 + 2.0))) {
if ((({ Value t162674 = element(n3_69872, i_69874); less(t162674, Value(((-0.5) * num(high4_69871))), 1); }) && ({ Value t162675 = element(n3_69872, i_69874); less(t162675, Value((0.12 * num(high4_69871))), 0); }))) {
(void)(y_69873 = ({ double t162676 = y_69873; Jmax(t162676, num(element(n3_69872, (i_69874 + 1.0)))); }));
}
} }
return Value(y_69873);
}
// function 62794
Value w11242(const Call& c) { (void)c;     Value y_70705 = c[0]; 
return listed({listed({Value((-5.2)), y_70705}), listed({Value((-1.8)), y_70705})});
}
// at19 62926
Value f11265(Value q2_70779, Value i_70761) { Globals& G = *now_; 
return ({ const Value t165260[] = {i_70761, q2_70779}; call(G.dockAt_1486, undefined, t165260, uint32_t(2)); });
}
// function 67956
Value w11385(const Call& c) { (void)c;   const Value buy2_71191 = c.fn->held_()[0];   
return get(buy2_71191, NM(1072), SITE(104530));
}
// hit3 70357
Value f11602(Value g_71875, Value u_71876, Value w_71877, Value P15_71873) { Globals& G = *now_; 
return ({ const Value t170158[] = {g_71875, add(u_71876, P15_71873), w_71877, Value(((num(({ const Value t170159[] = {g_71875}; call(G.width_2015, undefined, t170159, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_71875, NM(1068), SITE(107048)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_2206, undefined, t170158, uint32_t(5)); });
}
// P9 71422
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value t_72640 = c[0]; 
return (truthy(({ const Value t171771 = t_72640; !truthy(t171771) ? t171771 : Value(G.DOM6_2223); })) ? ({ const Value t171770[] = {t_72640}; construct(global(NM(274), SITE(108106)), t171770, uint32_t(1)); }) : t_72640);
}
// mix 72608
Value w11819(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix7_2399;
}
// next 74270
Value w11946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73666 = c[0]; 
Value form2_73667 = ({ const Value t173604 = self; ({ const Value t173605[] = {q2_73666}; invoke(t173604, NM(3170), SITE(109173), t173605, uint32_t(1)); }); });
(void)({ const Value t173609 = made(SHAPE(1846), {q2_73666, Value(true), form2_73667, ({ const Value t173606[] = {get(q2_73666, NM(83), SITE(109174)), get(q2_73666, NM(863), SITE(109175)), get(q2_73666, NM(1252), SITE(109176)), get(q2_73666, NM(492), SITE(109177)), add(get(q2_73666, NM(2861), SITE(109178)), Value(1.0)), ({ const Value t173607 = self; ({ const Value t173608[] = {q2_73666, form2_73667}; invoke(t173607, NM(3171), SITE(109179), t173608, uint32_t(2)); }); })}; call(G.shape5_7539, undefined, t173606, uint32_t(6)); })}); set(self, NM(2133), t173609, SITE(109180)); t173609; });
return undefined;
}
// dent 75336
Value w11991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_73915 = c[0]; 
Value h4_73916 = Value(function(w11992, "h4", 1, {i_73915, self}, 2)); Value w_73917 = get(self, NM(500), SITE(110137)); double s2_73918 = ({ double t174609 = ((num(i_73915) * G.CELL9_2355) + 8.0); (t174609 + ({ double t174608 = (G.CELL9_2355 - 16.0); (t174608 * num(({ const Value t174607[] = {Value(2102.0)}; call(h4_73916, undefined, t174607, uint32_t(1)); }))); })); }); Value r4_73919 = ({ const Value t174610[] = {Value(2104.0)}; call(h4_73916, undefined, t174610, uint32_t(1)); }); Value q2_73920 = ({ const Value t174611 = w_73917; ({ const Value t174612[] = {Value(s2_73918)}; invoke(t174611, NM(497), SITE(110138), t174612, uint32_t(1)); }); }); double right2_73921 = ({ double t174614 = G.OURS_289; (t174614 - num(({ const Value t174613[] = {q2_73920}; call(G.nearOf_298, undefined, t174613, uint32_t(1)); }))); }); double left_73922 = ({ double t174616 = G.OURS_289; (t174616 - num(({ const Value t174615[] = {q2_73920}; call(G.farOf_299, undefined, t174615, uint32_t(1)); }))); });
if (truthy(({ const Value t174630 = ({ const Value t174621 = lengthOf(({ const Value t174617 = w_73917; ({ const Value t174618[] = {Value((s2_73918 - 8.0)), Value((s2_73918 + 8.0)), TX(61)}; invoke(t174617, NM(100), SITE(110139), t174618, uint32_t(3)); }); }), SITE(110140)); truthy(t174621) ? t174621 : lengthOf(({ const Value t174619 = w_73917; ({ const Value t174620[] = {Value((s2_73918 - 8.0)), Value((s2_73918 + 8.0)), TX(495)}; invoke(t174619, NM(100), SITE(110141), t174620, uint32_t(3)); }); }), SITE(110142)); }); truthy(t174630) ? t174630 : ({ const Value t174622 = regex(TX(12059), ""); ({ const Value t174623[] = {({ const Value t174629 = ({ Value t174625; t174625 = ({ const Value t174626 = w_73917; const Value t174627 = get(t174626, NM(93), SITE(110143)); if (t174627.none()) goto L174624; ({ const Value t174628[] = {Value(s2_73918)}; call(t174627, t174626, t174628, uint32_t(1)); }); }); L174624: t174625; }); truthy(t174629) ? t174629 : TX(2); })}; invoke(t174622, NM(72), SITE(110144), t174623, uint32_t(1)); }); }); }))) {
return null;
}
double edge7_73923 = (((less(r4_73919, Value(0.5), 1) && less(r4_73919, Value(0.74), 0)) && (right2_73921 < 2.6)) ? 1.0 : (less(r4_73919, Value(0.9), 1) ? (-1.0) : 0.0)); double L5_73924 = (1.15 + (1.35 * Jpow(num(({ const Value t174631[] = {Value(2103.0)}; call(h4_73916, undefined, t174631, uint32_t(1)); })), 0.8))); double W9_73925 = Jmin((truthy(edge7_73923) ? (0.52 + (0.18 * num(({ const Value t174632[] = {Value(2105.0)}; call(h4_73916, undefined, t174632, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t174633[] = {Value(2105.0)}; call(h4_73916, undefined, t174633, uint32_t(1)); }))))), (L5_73924 * 0.5)); double way4_73927 = (less(({ const Value t174634[] = {Value(2107.0)}; call(h4_73916, undefined, t174634, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end2_73928 = (({ Value t174639 = ({ const Value t174635 = w_73917; ({ const Value t174636[] = {Value((s2_73918 + 4.0))}; invoke(t174635, NM(42), SITE(110145), t174636, uint32_t(1)); }); }); less(t174639, ({ const Value t174637 = w_73917; ({ const Value t174638[] = {Value((s2_73918 - 4.0))}; invoke(t174637, NM(42), SITE(110146), t174638, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_73929 = (less(({ const Value t174640[] = {Value(2108.0)}; call(h4_73916, undefined, t174640, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_73930 = ((way4_73927 * L5_73924) * num(f11993(2109.0, 0.05, 0.2, h4_73916))); double y12_73931 = (y02_73930 - ((way4_73927 * L5_73924) * num(f11993(2110.0, 0.52, 0.68, h4_73916)))); double y2_73932 = (y02_73930 + ((way4_73927 * L5_73924) * num(f11993(2111.0, 0.42, 0.56, h4_73916)))); double side8_73933 = ((edge7_73923 * W9_73925) * 0.55);
Value B14_73934 = listed({Value((side8_73933 + (W9_73925 * num(f11993(2112.0, (-0.12), 0.12, h4_73916))))), Value(y02_73930), Value((W9_73925 * num(f11993(2113.0, 0.74, 0.88, h4_73916)))), Value((L5_73924 * num(f11993(2114.0, 0.36, 0.46, h4_73916)))), Value((truthy(edge7_73923) ? (side8_73933 - ((edge7_73923 * W9_73925) * 0.1)) : ((off3_73929 * W9_73925) * num(f11993(2115.0, 0.3, 0.55, h4_73916))))), Value(y12_73931), Value((W9_73925 * num(f11993(2116.0, 0.42, 0.62, h4_73916)))), Value((L5_73924 * num(f11993(2117.0, 0.22, 0.32, h4_73916)))), Value((truthy(edge7_73923) ? (side8_73933 + ((edge7_73923 * W9_73925) * 0.1)) : (((-off3_73929) * W9_73925) * num(f11993(2118.0, 0.35, 0.62, h4_73916))))), Value(y2_73932), Value((W9_73925 * num(f11993(2119.0, 0.32, 0.5, h4_73916)))), Value((L5_73924 * num(f11993(2120.0, 0.15, 0.25, h4_73916)))), Value((side8_73933 + ((off3_73929 * W9_73925) * num(f11993(2121.0, 0.05, 0.3, h4_73916))))), Value(((end2_73928 * L5_73924) * num(f11993(2122.0, 0.78, 0.92, h4_73916)))), f11993(2123.0, 0.13, 0.19, h4_73916), Value((L5_73924 * num(f11993(2124.0, 0.22, 0.34, h4_73916))))});
double cut3_73935 = (edge7_73923 * W9_73925); double x_73936 = (truthy(edge7_73923) ? ((edge7_73923 > 0.0) ? ((right2_73921 - 0.04) - W9_73925) : ((left_73922 + 0.04) + W9_73925)) : Jmax((left_73922 + (W9_73925 * 1.25)), Jmin((right2_73921 - (W9_73925 * 1.25)), (less(r4_73919, Value(0.27), 0) ? 0.78 : (less(r4_73919, Value(0.5), 0) ? (-0.78) : (less(r4_73919, Value(0.74), 0) ? 0.85 : ({ double t174641 = (-G.LANE_288); (t174641 + (less(r4_73919, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t174642 = listOf(f928(B14_73934)); Value len3_73937 = element(t174642, 0.0); Value wide4_73938 = element(t174642, 1.0);
if (truthy(({ const Value t174645 = ({ const Value t174643 = self; ({ const Value t174644[] = {Value((s2_73918 - num(len3_73937))), add(Value(s2_73918), len3_73937)}; invoke(t174643, NM(3203), SITE(110147), t174644, uint32_t(2)); }); }); ({ const Value t174646[] = {Value(function(w11994, "", 1, {Value(x_73936), wide4_73938}, 2))}; invoke(t174645, NM(73), SITE(110148), t174646, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1853), {i_73915, Value(s2_73918), Value(x_73936), len3_73937, wide4_73938, Value((0.6 + (5.0 * num(({ const Value t174647[] = {Value(2101.0)}; call(h4_73916, undefined, t174647, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t174648[] = {Value(2106.0)}; call(h4_73916, undefined, t174648, uint32_t(1)); })))), Value(cut3_73935), B14_73934, B14_73934, Value((-1.0)), Value(0.0)});
}
// constructor 75601
Value w12019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_74018 = c[0]; 
(void)({ const Value t174841 = view10_74018; set(self, NM(296), t174841, SITE(110296)); t174841; });
(void)({ const Value t174842 = get(view10_74018, NM(4), SITE(110297)); set(self, NM(4), t174842, SITE(110298)); t174842; });
(void)({ const Value t174843 = get(global(NM(14), SITE(110299)), NM(1384), SITE(110300)); set(self, NM(1383), t174843, SITE(110301)); t174843; });
(void)({ const Value t174844 = Value(array()); set(self, NM(117), t174844, SITE(110302)); t174844; });
(void)({ const Value t174845 = Value(object()); set(self, NM(2967), t174845, SITE(110303)); t174845; });
(void)({ const Value t174846 = construct(global(NM(679), SITE(110304)), nullptr, uint32_t(0)); set(self, NM(2211), t174846, SITE(110305)); t174846; });
(void)({ const Value t174847 = construct(global(NM(679), SITE(110306)), nullptr, uint32_t(0)); set(self, NM(3208), t174847, SITE(110307)); t174847; });
(void)({ const Value t174848 = Value(array()); set(self, NM(293), t174848, SITE(110308)); t174848; });
(void)({ const Value t174849 = Value(array()); set(self, NM(1449), t174849, SITE(110309)); t174849; });
(void)({ const double t174850 = 0.0; set(self, NM(126), Value(t174850), SITE(110310)); t174850; });
return self;
}
// function 78044
Value w12218(const Call& c) { Globals& G = *now_; (void)c;   const double L5_75576 = num(c.fn->held_()[0]); const Value n3_75573 = c.fn->held_()[1];  Value p2_75577 = c[0]; 
return ({ const Value t178412[] = {p2_75577, Value(L5_75576), (equal(n3_75573, Value(10.0)) ? TX(4386) : TX(4353))}; call(G.spanner_2439, undefined, t178412, uint32_t(3)); });
}
// sack 78656
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value p_75836 = c[0]; Value t179101 = c[1]; if (t179101.undef()) t179101 = Value(0.55); Value h4_75837 = t179101; 
(void)({ const Value t179102 = p_75836; ({ const Value t179103[] = {glue({TX(89), Value(((-num(h4_75837)) * 0.36)), TX(12304), Value(((-num(h4_75837)) * 0.46)), TX(67), Value((num(h4_75837) * 0.5)), TX(67), Value(((-num(h4_75837)) * 0.22)), TX(67), Value((num(h4_75837) * 0.82)), TX(473), Value(((-num(h4_75837)) * 0.28)), TX(67), h4_75837, TX(2089), Value((num(h4_75837) * 0.28)), TX(473), Value((num(h4_75837) * 0.22)), TX(67), Value((num(h4_75837) * 0.82)), TX(393), Value((num(h4_75837) * 0.46)), TX(67), Value((num(h4_75837) * 0.5)), TX(67), Value((num(h4_75837) * 0.36)), TX(11858)}), TX(12305), G.INK5_2470, Value(0.01)}; invoke(t179102, NM(550), SITE(113497), t179103, uint32_t(4)); }); });
{ double n3_75838 = 0.0;
for (; (n3_75838 < 5.0); (n3_75838 = (n3_75838 + 1.0))) {
(void)({ const Value t179105 = p_75836; ({ const Value t179106[] = {listed({listed({Value(((-num(h4_75837)) * 0.34)), Value((num(h4_75837) * (0.12 + (n3_75838 * 0.15))))}), listed({Value((num(h4_75837) * 0.34)), Value((num(h4_75837) * (0.1 + (n3_75838 * 0.15))))})}), TX(12306), Value(0.007)}; invoke(t179105, NM(117), SITE(113498), t179106, uint32_t(3)); }); });
} }
(void)({ const Value t179107 = p_75836; ({ const Value t179108[] = {TX(12307), Value(0.0), Value((num(h4_75837) * 0.34)), Value((num(h4_75837) * 0.18)), TX(12308)}; invoke(t179107, NM(174), SITE(113499), t179108, uint32_t(5)); }); });
for (Walk t179109(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t179109.next();) { const Value t179110 = listOf(t179109.now()); Value a2_75839 = element(t179110, 0.0); Value b_75840 = element(t179110, 1.0);
(void)({ const Value t179111 = p_75836; ({ const Value t179112[] = {Value((num(a2_75839) * num(h4_75837))), Value((num(b_75840) * num(h4_75837))), Value(function(w12307, "", 1, {h4_75837}, 2))}; invoke(t179111, NM(664), SITE(113500), t179112, uint32_t(3)); }); });
}
return undefined;
}
// function 79472
Value w12368(const Call& c) { (void)c;   const Value raw_76087 = c.fn->held_()[0]; Box* w_76089 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* r4_76090 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_76105 = c[0]; Value i_76106 = c[1]; 
return Value(Jmin(255.0, num(({ Value t179549 = add(v_76105, Value(({ double t179546 = ({ Value t179545 = element(raw_76087, i_76106); (num(t179545) * num(w_76089->v)); }); (t179546 * num(element(listed({Value(1.0), Value(0.95), Value(0.84)}), i_76106))); }))); add(t179549, Value(({ double t179548 = ({ double t179547 = (60.0 + (0.7 * num(element(raw_76087, i_76106)))); (t179547 * num(r4_76090->v)); }); (t179548 * num(element(listed({Value(1.0), Value(0.12), Value(0.07)}), i_76106))); }))); }))));
}
// baseOf 79675
Value w12393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76317 = c[0]; Value a2_76318 = c[1]; Value b_76319 = c[2]; 
Value l_76320 = ({ const Value t179988 = ({ const Value t179987[] = {get(K2_76317, NM(500), SITE(114095))}; call(G.ageOf_1840, undefined, t179987, uint32_t(1)); }); ({ const Value t179989[] = {a2_76318, b_76319}; invoke(t179988, NM(631), SITE(114096), t179989, uint32_t(2)); }); }); Value q2_76321 = ({ const Value t179990 = l_76320; ({ const Value t179991[] = {Value(function(w12394, "", 2, {}, 2))}; invoke(t179990, NM(132), SITE(114097), t179991, uint32_t(1)); }); });
(void)({ Value t179993 = G.R0_2543; ({ const Value t179992 = get(q2_76321, NM(152), SITE(114098)); set(t179993, NM(152), t179992, SITE(114099)); t179992; }); });
return ({ const Value t179994[] = {K2_76317, get(get(q2_76321, NM(152), SITE(114100)), NM(168), SITE(114101))}; call(G.tarCol_2539, undefined, t179994, uint32_t(2)); });
}
// constructor 81246
Value w12449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76531 = c[0]; 
(void)({ const Value t180439 = w_76531; set(self, NM(4), t180439, SITE(114349)); t180439; });
(void)({ const Value t180441 = ({ const Value t180440[] = {w_76531}; construct(G.Waters_1177, t180440, uint32_t(1)); }); set(self, NM(615), t180441, SITE(114350)); t180441; });
(void)({ const Value t180442 = Value(array()); set(self, NM(610), t180442, SITE(114351)); t180442; });
(void)({ const Value t180443 = construct(global(NM(679), SITE(114352)), nullptr, uint32_t(0)); set(self, NM(3250), t180443, SITE(114353)); t180443; });
(void)({ const Value t180444 = get(get(w_76531, NM(104), SITE(114354)), NM(675), SITE(114355)); set(self, NM(646), t180444, SITE(114356)); t180444; });
(void)({ const Value t180447 = ({ const Value t180445 = G.Z3_2624; ({ const Value t180446[] = {Value(function(w12450, "", 0, {}, 2))}; invoke(t180445, NM(16), SITE(114357), t180446, uint32_t(1)); }); }); set(self, NM(855), t180447, SITE(114358)); t180447; });
(void)({ const double t180448 = 0.0; set(self, NM(116), Value(t180448), SITE(114359)); t180448; });
return self;
}
// cypress 86798
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77040 = c[0]; Value a2_77041 = c[1]; Value b_77042 = c[2]; Value h4_77043 = c[3]; Value t181462 = c[4]; if (t181462.undef()) t181462 = Value(0.0); Value n3_77044 = t181462; 
double w_77045 = (num(h4_77043) * (0.085 + (0.02 * double(i32(num(n3_77044)) & i32(1.0))))); double N8_77046 = (((num(h4_77043) * num(get(P15_77040, NM(302), SITE(114963)))) > 40.0) ? 14.0 : 6.0); Value L__77048 = Value(array()); Value R_2_77049 = Value(array());
{ double e_77051 = 0.0;
for (; (e_77051 <= N8_77046); (e_77051 = (e_77051 + 1.0))) {
{
double u_77052 = (e_77051 / N8_77046);
(void)({ const Value t181464 = L__77048; ({ const Value t181465[] = {listed({Value((num(a2_77041) - f12530(u_77052, w_77045, n3_77044))), add(b_77042, Value((num(h4_77043) * u_77052)))})}; invoke(t181464, NM(2), SITE(114964), t181465, uint32_t(1)); }); });
(void)({ const Value t181466 = R_2_77049; ({ const Value t181467[] = {listed({add(a2_77041, Value((f12530(u_77052, w_77045, n3_77044) * 0.97))), add(b_77042, Value((num(h4_77043) * u_77052)))})}; invoke(t181466, NM(1181), SITE(114965), t181467, uint32_t(1)); }); });
}
} }
(void)({ const Value t181468 = P15_77040; ({ const Value t181469[] = {Value((num(a2_77041) - 0.16)), Value((num(b_77042) - 0.2)), Value(0.32), Value((num(h4_77043) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t181468, NM(476), SITE(114966), t181469, uint32_t(6)); }); });
(void)({ const Value t181470 = P15_77040; ({ const Value t181471[] = {({ Arr* t181472 = array(2); spread(t181472, L__77048); spread(t181472, R_2_77049); Value{t181472}; }), ({ const Value t181473 = get(P15_77040, NM(1195), SITE(114967)); ({ const Value t181474[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t181473, NM(584), SITE(114968), t181474, uint32_t(2)); }); })}; invoke(t181470, NM(562), SITE(114969), t181471, uint32_t(2)); }); });
(void)({ const Value t181475 = P15_77040; ({ const Value t181476[] = {({ Arr* t181477 = array(3); t181477->push(listed({add(a2_77041, Value((w_77045 * 0.1))), add(b_77042, Value((num(h4_77043) * 0.97)))})); spread(t181477, R_2_77049); t181477->push(listed({add(a2_77041, Value((w_77045 * 0.1))), b_77042})); Value{t181477}; }), Value(0.16)}; invoke(t181475, NM(215), SITE(114970), t181476, uint32_t(2)); }); });
if (truthy(({ const Value t181478 = get(P15_77040, NM(561), SITE(114971)); !truthy(t181478) ? t181478 : Value(((num(h4_77043) * num(get(P15_77040, NM(302), SITE(114972)))) > 20.0)); }))) {
{ double e_77053 = 0.0;
for (; (e_77053 < 6.0); (e_77053 = (e_77053 + 1.0))) {
{
double u_77054 = ({ double t181481 = (0.28 + (0.125 * e_77053)); (t181481 + (0.05 * num(({ const Value t181480[] = {n3_77044, Value(e_77053), Value(7.0)}; call(G.hash_268, undefined, t181480, uint32_t(3)); })))); }); double q2_77055 = f12530(u_77054, w_77045, n3_77044); double d_77056 = (less(({ const Value t181482[] = {n3_77044, Value(e_77053), Value(8.0)}; call(G.hash_268, undefined, t181482, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t181483 = P15_77040; ({ const Value t181484[] = {listed({listed({Value((num(a2_77041) - (q2_77055 * d_77056))), add(b_77042, Value((num(h4_77043) * (u_77054 - 0.035))))}), listed({Value((num(a2_77041) - ((q2_77055 * 0.7) * d_77056))), add(b_77042, Value((num(h4_77043) * (u_77054 + 0.02))))}), listed({add(a2_77041, Value(((q2_77055 * 0.5) * d_77056))), add(b_77042, Value((num(h4_77043) * (u_77054 + 0.035))))}), listed({add(a2_77041, Value(((q2_77055 * 0.1) * d_77056))), add(b_77042, Value((num(h4_77043) * u_77054)))})}), get(P15_77040, NM(561), SITE(114973)), Value(false)}; invoke(t181483, NM(562), SITE(114974), t181484, uint32_t(3)); }); });
}
} }
}
if ((N8_77046 > 6.0)) {
{
Value l_77057 = Value(array()); Value d_77058 = Value(array());
{ double e_77059 = 0.0;
for (; (e_77059 < 26.0); (e_77059 = (e_77059 + 1.0))) {
{
double u_77060 = (0.05 + ((0.84 * num(({ double t181487 = e_77059; add(Value(t181487), ({ const Value t181486[] = {n3_77044, Value(e_77059), Value(6.0)}; call(G.hash_268, undefined, t181486, uint32_t(3)); })); }))) / 26.0)); Value x_77061 = add(a2_77041, Value(({ double t181489 = (f12530(u_77060, w_77045, n3_77044) * 1.5); (t181489 * (num(({ const Value t181488[] = {n3_77044, Value(e_77059), Value(7.0)}; call(G.hash_268, undefined, t181488, uint32_t(3)); })) - 0.5)); }))); double s2_77062 = (w_77045 * (0.16 + (0.14 * num(({ const Value t181490[] = {n3_77044, Value(e_77059), Value(8.0)}; call(G.hash_268, undefined, t181490, uint32_t(3)); })))));
(void)({ const Value t181491 = (truthy(double(i32(e_77059) & i32(1.0))) ? l_77057 : d_77058); ({ const Value t181492[] = {listed({listed({Value((num(x_77061) - s2_77062)), add(b_77042, Value((num(h4_77043) * u_77060)))}), listed({x_77061, add(add(b_77042, Value((num(h4_77043) * u_77060))), Value((s2_77062 * 1.1)))}), listed({add(x_77061, Value(s2_77062)), Value((num(add(b_77042, Value((num(h4_77043) * u_77060)))) - (s2_77062 * 0.2)))})})}; invoke(t181491, NM(2), SITE(114975), t181492, uint32_t(1)); }); });
}
} }
(void)({ const Value t181493 = P15_77040; ({ const Value t181494[] = {d_77058, ({ const Value t181495 = get(P15_77040, NM(1195), SITE(114976)); ({ const Value t181496[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t181495, NM(555), SITE(114977), t181496, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77040, NM(302), SITE(114978))))))}; invoke(t181493, NM(210), SITE(114979), t181494, uint32_t(3)); }); });
(void)({ const Value t181497 = P15_77040; ({ const Value t181498[] = {l_77057, ({ const Value t181499 = get(P15_77040, NM(1195), SITE(114980)); ({ const Value t181500[] = {({ const Value t181501 = get(get(P15_77040, NM(1195), SITE(114981)), NM(207), SITE(114982)); ({ const Value t181502[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t181501, NM(193), SITE(114983), t181502, uint32_t(1)); }); }), Value(0.4)}; invoke(t181499, NM(555), SITE(114984), t181500, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77040, NM(302), SITE(114985))))))}; invoke(t181497, NM(210), SITE(114986), t181498, uint32_t(3)); }); });
}
}
return undefined;
}
// function 87128
Value w12555(const Call& c) { (void)c;   const Value x_77272 = c.fn->held_()[0];  Value q2_77274 = c[0]; 
return Value(equal(element(q2_77274, 0.0), x_77272));
}
// on14 88189
bool f12681(double i_77999, Value N8_77928, Value d_77982, Box* e_77995) { 
return (less(Value(i_77999), N8_77928, 0) && ({ Value t183918 = element(d_77982, i_77999); less(t183918, Value((0.03 + (0.05 * num(e_77995->v)))), 1); }));
}
// larchwood 88420
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value doy_78083 = c[0]; 
double y_78084 = Jmod((Jmod(num(doy_78083), 365.0) + 365.0), 365.0); Value k_78085 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_78086 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_78087 = ({ const Value t184071 = k_78085; ({ const Value t184072[] = {Value(function(w12709, "", 2, {Value(y_78084), k_78085}, 2))}; invoke(t184071, NM(711), SITE(116551), t184072, uint32_t(1)); }); });
return ({ const Value t184073[] = {element(c2_78086, element(element(k_78085, i_78087), 1.0)), element(c2_78086, element(element(k_78085, add(i_78087, Value(1.0))), 1.0)), Value(({ double t184075 = (y_78084 - num(element(element(k_78085, i_78087), 0.0))); (t184075 / ({ Value t184074 = element(element(k_78085, add(i_78087, Value(1.0))), 0.0); (num(t184074) - num(element(element(k_78085, i_78087), 0.0))); })); }))}; call(G.between3_2781, undefined, t184073, uint32_t(3)); });
}
// function 88646
Value w12719(const Call& c) { Globals& G = *now_; (void)c;     Value e_78109 = c[0]; 
return ({ const Value t184089 = ({ const Value t184088[] = {e_78109}; call(G.open3_2775, undefined, t184088, uint32_t(1)); }); !truthy(t184089) ? t184089 : Value(less(get(get(e_78109, NM(501), SITE(116581)), NM(42), SITE(116582)), Value(1450.0), 1)); });
}
// Pk 88703
Value w12734(const Call& c) { (void)c;     Value K2_78146 = c[0]; Value T6_78147 = c[1]; 
return ({ const Value t184132 = global(NM(50), SITE(116619)); ({ const Value t184133[] = {f477(K2_78146, T6_78147, undefined), made(SHAPE(507), {K2_78146})}; invoke(t184132, NM(55), SITE(116620), t184133, uint32_t(2)); }); });
}
// paloverde 89829
Value w12856(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185300[] = {Value(5.0), G.paloverde_2837}; call(G.set4_2830, undefined, t185300, uint32_t(2)); });
}
// function 90273
Value w12872(const Call& c) { (void)c;   const Value P15_78770 = c.fn->held_()[0];  const Value t185438 = listOf(c[0]); Value x_78781 = element(t185438, 0.0); Value y_78782 = element(t185438, 1.0); 
return listed({({ const Value t185439 = P15_78770; ({ const Value t185440[] = {x_78781}; invoke(t185439, NM(477), SITE(117328), t185440, uint32_t(1)); }); }), ({ const Value t185441 = P15_78770; ({ const Value t185442[] = {y_78782}; invoke(t185441, NM(560), SITE(117329), t185442, uint32_t(1)); }); })});
}
// devil 91072
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79311 = c[0]; Value q2_79312 = c[1]; Value T6_79313 = c[2]; 
const Value t187270 = K2_79311; needObject(t187270); Value c2_79314 = get(t187270, NM(186), SITE(118537)); double u_79315 = Jmod(num(({ double t187273 = (num(get(K2_79311, NM(502), SITE(118538))) * 0.035); add(Value(t187273), ({ const Value t187271 = T6_79313; ({ const Value t187272[] = {Value(1.0)}; invoke(t187271, NM(61), SITE(118539), t187272, uint32_t(1)); }); })); })), 1.0); Value X_79316 = add(get(q2_79312, NM(103), SITE(118540)), Value(((u_79315 - 0.5) * 260.0))); const Value t187276 = listOf(({ const Value t187274 = T6_79313; ({ const Value t187275[] = {X_79316}; invoke(t187274, NM(81), SITE(118541), t187275, uint32_t(1)); }); })); Value x_79317 = element(t187276, 0.0); Value y_79318 = element(t187276, 1.0); double life_79319 = ({ Value t187279 = ({ const Value t187277[] = {Value(u_79315), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t187277, uint32_t(3)); }); (num(t187279) * (1.0 - num(({ const Value t187278[] = {Value(u_79315), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t187278, uint32_t(3)); })))); }); double H7_79320 = ({ double t187282 = (26.0 + (40.0 * num(({ const Value t187280 = T6_79313; ({ const Value t187281[] = {Value(2.0)}; invoke(t187280, NM(61), SITE(118542), t187281, uint32_t(1)); }); })))); (t187282 * num(get(T6_79313, NM(302), SITE(118543)))); }); Value dust2_79321 = ({ const Value t187283 = K2_79311; ({ const Value t187284[] = {({ const Value t187285 = K2_79311; ({ const Value t187286[] = {get(q2_79312, NM(493), SITE(118544)), ({ const Value t187287 = get(K2_79311, NM(207), SITE(118545)); ({ const Value t187288[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t187287, NM(193), SITE(118546), t187288, uint32_t(1)); }); })}; invoke(t187285, NM(372), SITE(118547), t187286, uint32_t(2)); }); }), get(get(K2_79311, NM(207), SITE(118548)), NM(579), SITE(118549)), Value(0.22)}; invoke(t187283, NM(556), SITE(118550), t187284, uint32_t(3)); }); }); double n3_79322 = 26.0;
{ double j_79323 = 0.0;
for (; (j_79323 < n3_79322); (j_79323 = (j_79323 + 1.0))) {
{
double v_79324 = (j_79323 / n3_79322); double w_79325 = ({ double t187291 = ((1.6 + ((9.0 * v_79324) * v_79324)) + (1.2 * std::sin(({ double t187290 = (j_79323 * 1.7); (t187290 + (num(get(K2_79311, NM(502), SITE(118551))) * 3.0)); })))); (t187291 * num(get(T6_79313, NM(302), SITE(118552)))); }); double sway2_79326 = ({ double t187293 = (({ double t187292 = (std::sin(((num(get(K2_79311, NM(502), SITE(118553))) * 0.7) + (v_79324 * 3.2))) * 5.0); (t187292 * num(get(T6_79313, NM(302), SITE(118554)))); }) * v_79324); (t187293 + (((v_79324 * v_79324) * 9.0) * num(get(T6_79313, NM(302), SITE(118555))))); }); double a2_79327 = ({ double t187294 = (num(get(K2_79311, NM(502), SITE(118556))) * 6.0); (t187294 - (j_79323 * 0.8)); });
(void)({ const Value t187297 = ({ const Value t187295 = K2_79311; ({ const Value t187296[] = {dust2_79321, Value(((0.3 * life_79319) * (1.0 - (v_79324 * 0.72))))}; invoke(t187295, NM(555), SITE(118557), t187296, uint32_t(2)); }); }); set(c2_79314, NM(27), t187297, SITE(118558)); t187297; });
(void)({ const Value t187298 = c2_79314; invoke(t187298, NM(119), SITE(118559), nullptr, uint32_t(0)); });
(void)({ const Value t187299 = c2_79314; ({ const Value t187300[] = {add(add(x_79317, Value(sway2_79326)), Value(((std::cos(a2_79327) * w_79325) * 0.28))), Value((num(y_79318) - (v_79324 * H7_79320))), Value(w_79325), Value(Jmax(1.4, ((H7_79320 / n3_79322) * 1.2))), Value((0.1 * std::sin(a2_79327))), Value(0.0), Value(G.TAU36_2817)}; invoke(t187299, NM(324), SITE(118560), t187300, uint32_t(7)); }); });
(void)({ const Value t187301 = c2_79314; invoke(t187301, NM(204), SITE(118561), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t187304 = ({ const Value t187302 = K2_79311; ({ const Value t187303[] = {dust2_79321, Value((0.3 * life_79319))}; invoke(t187302, NM(555), SITE(118562), t187303, uint32_t(2)); }); }); set(c2_79314, NM(27), t187304, SITE(118563)); t187304; });
(void)({ const Value t187305 = c2_79314; invoke(t187305, NM(119), SITE(118564), nullptr, uint32_t(0)); });
(void)({ const Value t187306 = c2_79314; ({ const Value t187307[] = {x_79317, y_79318, Value((7.0 * num(get(T6_79313, NM(302), SITE(118565))))), Value((1.7 * num(get(T6_79313, NM(302), SITE(118566))))), Value(0.0), Value(0.0), Value(G.TAU36_2817)}; invoke(t187306, NM(324), SITE(118567), t187307, uint32_t(7)); }); });
(void)({ const Value t187308 = c2_79314; invoke(t187308, NM(204), SITE(118568), nullptr, uint32_t(0)); });
return undefined;
}
// aspen 91548
Value w13016(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187852[] = {Value(6.0), G.aspen_2898}; call(G.set5_2894, undefined, t187852, uint32_t(2)); });
}
// cars3 96127
Value w13415(const Call& c) { (void)c;     Value K2_81670 = c[0]; Value i_81671 = c[1]; Value z_81672 = c[2]; Value l_81673 = c[3]; 
for (Walk t192918(l_81673); t192918.next();) { const Value t192919 = listOf(t192918.now()); Value d_81674 = element(t192919, 0.0); Value k_81675 = element(t192919, 1.0); Value paint4_81676 = element(t192919, 2.0); Value t192920 = element(t192919, 3.0); if (t192920.undef()) t192920 = Value(1.0); Value dir_81677 = t192920; Value t192921 = element(t192919, 4.0); if (t192921.undef()) t192921 = Value(4.7); Value len3_81678 = t192921;
(void)({ const Value t192922 = K2_81670; ({ const Value t192923[] = {made(SHAPE(520), {k_81675, add(get(i_81671, NM(103), SITE(121980)), d_81674), dir_81677, Value(0.0), len3_81678, paint4_81676, Value(0.0), Value(1.0), Value(true)}), z_81672, Value(function(w13416, "", 1, {z_81672, K2_81670}, 2))}; invoke(t192922, NM(1596), SITE(121981), t192923, uint32_t(3)); }); });
}
return undefined;
}
// function 96149
Value w13420(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81697 = c.fn->held_()[0]; const Value a2_81693 = c.fn->held_()[1]; const Value d_81695 = c.fn->held_()[2]; const Value b_81694 = c.fn->held_()[3]; const Value e_81696 = c.fn->held_()[4]; const Value K3_81701 = c.fn->held_()[5]; const Value v_81700 = c.fn->held_()[6];  Value k_81703 = c[0]; 
double u_81704 = (num(add(k_81703, Value(0.5))) / num(n3_81697));
return listed({({ const Value t192959[] = {a2_81693, d_81695, Value(u_81704)}; call(G.mix3_265, undefined, t192959, uint32_t(3)); }), ({ const Value t192960[] = {b_81694, e_81696, Value(u_81704)}; call(G.mix3_265, undefined, t192960, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t192961 = (num(get(K3_81701, NM(502), SITE(122004))) * num(v_81700)); (t192961 - (num(k_81703) * 0.85)); })))))});
}
// rapids 96686
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82033 = c[0]; Value i_82034 = c[1]; Value T6_82035 = c[2]; 
Value c2_82036 = get(K2_82033, NM(186), SITE(122566)); Value R6_82037 = ({ const Value t193950 = get(({ Value t193948 = get(K2_82033, NM(646), SITE(122567)); element(t193948, get(K2_82033, NM(647), SITE(122568))); }), NM(701), SITE(122569)); truthy(t193950) ? t193950 : get(({ Value t193949 = get(K2_82033, NM(646), SITE(122570)); element(t193949, get(K2_82033, NM(649), SITE(122571))); }), NM(701), SITE(122572)); });
if (!truthy(R6_82037)) {
return undefined;
}
Value day_2_82038 = get(get(K2_82033, NM(207), SITE(122573)), NM(576), SITE(122574)); Value foam_82039 = ({ const Value t193951 = K2_82033; ({ const Value t193952[] = {get(get(K2_82033, NM(207), SITE(122575)), NM(104), SITE(122576)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_82038))))}; invoke(t193951, NM(556), SITE(122577), t193952, uint32_t(3)); }); });
for (Walk t193953(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t193953.next();) { const Value t193954 = listOf(t193953.now()); Value z_82040 = element(t193954, 0.0); Value n3_82041 = element(t193954, 1.0); Value w_82042 = element(t193954, 2.0);
{
double m3_82043 = ({ Value t193955 = get(K2_82033, NM(116), SITE(122578)); (num(t193955) / num(add(z_82040, get(K2_82033, NM(587), SITE(122579))))); }); Value y_82044 = ({ const Value t193956 = K2_82033; ({ const Value t193957[] = {get(R6_82037, NM(702), SITE(122580)), z_82040}; invoke(t193956, NM(593), SITE(122581), t193957, uint32_t(2)); }); });
(void)({ const Value t193958 = c2_82036; invoke(t193958, NM(119), SITE(122582), nullptr, uint32_t(0)); });
{ Box* e_82045 = box(Value(0.0));
for (bool t193959 = false;; t193959 = true) { if (t193959) { e_82045 = box(e_82045->v); (e_82045->v = Value((num(e_82045->v) + 1.0)));
 } if (!less(e_82045->v, n3_82041, 0)) break;
{
double a2_82047 = ((num(f13464(1.0, i_82034, e_82045, z_82040)) - 0.5) * 92.0); double b_82048 = Jmax(0.0, (1.0 - (std::fabs(a2_82047) / 50.0))); double u_82049 = (0.6 + (0.4 * std::sin(({ double t193961 = ({ Value t193960 = get(K2_82033, NM(502), SITE(122583)); (num(t193960) * num(add(Value(2.2), f13464(2.0, i_82034, e_82045, z_82040)))); }); (t193961 + (num(f13464(3.0, i_82034, e_82045, z_82040)) * 9.0)); })))); double H7_82050 = ((((0.5 + (1.1 * num(f13464(4.0, i_82034, e_82045, z_82040)))) * num(w_82042)) * u_82049) * b_82048); double W9_82051 = ((2.0 + (4.0 * num(f13464(5.0, i_82034, e_82045, z_82040)))) * b_82048); Value x_82052 = ({ const Value t193962 = K2_82033; ({ const Value t193963[] = {add(get(i_82034, NM(103), SITE(122584)), Value(a2_82047)), z_82040}; invoke(t193962, NM(592), SITE(122585), t193963, uint32_t(2)); }); });
(void)({ const Value t193964 = c2_82036; ({ const Value t193965[] = {Value((num(x_82052) - (W9_82051 * m3_82043))), add(y_82044, Value(0.8))}; invoke(t193964, NM(326), SITE(122586), t193965, uint32_t(2)); }); });
(void)({ const Value t193966 = c2_82036; ({ const Value t193967[] = {Value((num(x_82052) - ((W9_82051 * 0.3) * m3_82043))), Value((num(y_82044) - ((H7_82050 * m3_82043) * 0.5))), x_82052, Value((num(y_82044) - (H7_82050 * m3_82043)))}; invoke(t193966, NM(327), SITE(122587), t193967, uint32_t(4)); }); });
(void)({ const Value t193968 = c2_82036; ({ const Value t193969[] = {add(x_82052, Value(((W9_82051 * 0.24) * m3_82043))), Value((num(y_82044) - ((H7_82050 * m3_82043) * 0.4))), add(x_82052, Value((W9_82051 * m3_82043))), add(y_82044, Value(0.8))}; invoke(t193968, NM(327), SITE(122588), t193969, uint32_t(4)); }); });
}
} }
(void)({ const Value t193972 = ({ const Value t193970 = K2_82033; ({ const Value t193971[] = {foam_82039, Value(0.8)}; invoke(t193970, NM(555), SITE(122589), t193971, uint32_t(2)); }); }); set(c2_82036, NM(27), t193972, SITE(122590)); t193972; });
(void)({ const Value t193973 = c2_82036; invoke(t193973, NM(204), SITE(122591), nullptr, uint32_t(0)); });
if (less(z_82040, Value(100.0), 1)) {
{ Box* e_82054 = box(Value(0.0));
for (bool t193974 = false;; t193974 = true) { if (t193974) { e_82054 = box(e_82054->v); (e_82054->v = Value((num(e_82054->v) + 1.0)));
 } if (!less(e_82054->v, Value(5.0), 0)) break;
{
Value x_82056 = ({ const Value t193975 = K2_82033; ({ const Value t193976[] = {({ Value t193977 = get(i_82034, NM(103), SITE(122592)); add(t193977, Value(((num(f13465(1.0, i_82034, e_82054, z_82040)) - 0.5) * 80.0))); }), z_82040}; invoke(t193975, NM(592), SITE(122593), t193976, uint32_t(2)); }); }); double r4_82057 = ((0.8 + (1.6 * num(f13465(2.0, i_82034, e_82054, z_82040)))) * m3_82043);
(void)({ const Value t193978 = c2_82036; invoke(t193978, NM(119), SITE(122594), nullptr, uint32_t(0)); });
(void)({ const Value t193979 = c2_82036; ({ const Value t193980[] = {Value((num(x_82056) - (r4_82057 * 1.4))), add(y_82044, Value(1.0))}; invoke(t193979, NM(326), SITE(122595), t193980, uint32_t(2)); }); });
(void)({ const Value t193981 = c2_82036; ({ const Value t193982[] = {Value((num(x_82056) - r4_82057)), Value((num(y_82044) - (r4_82057 * 0.7)))}; invoke(t193981, NM(276), SITE(122596), t193982, uint32_t(2)); }); });
(void)({ const Value t193983 = c2_82036; ({ const Value t193984[] = {add(x_82056, Value((r4_82057 * 0.2))), Value((num(y_82044) - r4_82057))}; invoke(t193983, NM(276), SITE(122597), t193984, uint32_t(2)); }); });
(void)({ const Value t193985 = c2_82036; ({ const Value t193986[] = {add(x_82056, Value((r4_82057 * 1.2))), Value((num(y_82044) - (r4_82057 * 0.5)))}; invoke(t193985, NM(276), SITE(122598), t193986, uint32_t(2)); }); });
(void)({ const Value t193987 = c2_82036; ({ const Value t193988[] = {add(x_82056, Value((r4_82057 * 1.5))), add(y_82044, Value(1.0))}; invoke(t193987, NM(276), SITE(122599), t193988, uint32_t(2)); }); });
(void)({ const Value t193989 = c2_82036; invoke(t193989, NM(277), SITE(122600), nullptr, uint32_t(0)); });
(void)({ const Value t193996 = ({ const Value t193990 = K2_82033; ({ const Value t193991[] = {({ const Value t193992 = K2_82033; ({ const Value t193993[] = {z_82040, ({ const Value t193994 = get(K2_82033, NM(207), SITE(122601)); ({ const Value t193995[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t193994, NM(193), SITE(122602), t193995, uint32_t(1)); }); })}; invoke(t193992, NM(372), SITE(122603), t193993, uint32_t(2)); }); })}; invoke(t193990, NM(555), SITE(122604), t193991, uint32_t(1)); }); }); set(c2_82036, NM(27), t193996, SITE(122605)); t193996; });
(void)({ const Value t193997 = c2_82036; invoke(t193997, NM(204), SITE(122606), nullptr, uint32_t(0)); });
}
} }
}
{ double e_82059 = 0.0;
for (; (e_82059 < 4.0); (e_82059 = (e_82059 + 1.0))) {
{
Value u_82060 = ({ Value t193999 = get(K2_82033, NM(502), SITE(122607)); f417(t193999, 0.5, e_82059, Value(4.0), undefined); }); Value h4_82061 = ({ const Value t194000[] = {get(i_82034, NM(492), SITE(122608)), Value(e_82059), z_82040}; call(G.hash_268, undefined, t194000, uint32_t(3)); });
(void)({ Value t194005 = ({ const Value t194001 = K2_82033; ({ const Value t194002[] = {({ Value t194004 = ({ Value t194003 = get(i_82034, NM(103), SITE(122609)); add(t194003, Value(((num(h4_82061) - 0.5) * 60.0))); }); add(t194004, Value((num(u_82060) * 4.0))); }), z_82040}; invoke(t194001, NM(592), SITE(122610), t194002, uint32_t(2)); }); }); double t194006 = (num(y_82044) - ((1.0 + (num(u_82060) * 1.6)) * m3_82043)); double t194007 = ((0.6 + (1.2 * num(u_82060))) * m3_82043); double t194008 = (0.22 * (1.0 - num(u_82060))); f425(c2_82036, t194005, Value(t194006), t194007, foam_82039, Value(t194008), Value(e_82059)); });
}
} }
}
}
return undefined;
}
// over32 96892
Value w13471(const Call& c) { (void)c;     Value first4_82090 = c[0]; 
return Value(function(w13472, "", 9, {first4_82090}, 2));
}
// cushion2 97443
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82174 = c[0]; Value x_82175 = c[1]; Value y_82176 = c[2]; Value rx_82177 = c[3]; Value ry_82178 = c[4]; Value t194170 = c[5]; if (t194170.undef()) t194170 = Value(9.0); Value n3_82179 = t194170; 
Value l_82180 = listed({listed({Value((num(x_82175) - num(rx_82177))), y_82176})});
{ double e_82181 = 0.0;
for (; less(Value(e_82181), n3_82179, 2); (e_82181 = (e_82181 + 1.0))) {
{
double u_82182 = (e_82181 / num(n3_82179)); double a2_82183 = (M_PI * (1.0 - u_82182));
(void)({ const Value t194172 = l_82180; ({ const Value t194173[] = {listed({add(x_82175, Value(({ double t194175 = (std::cos(a2_82183) * num(rx_82177)); (t194175 * (0.94 + (0.1 * num(({ const Value t194174[] = {s2_82174, Value(e_82181)}; call(G.hash_268, undefined, t194174, uint32_t(2)); }))))); }))), add(y_82176, Value(({ double t194177 = (Jpow(std::sin(a2_82183), 0.7) * num(ry_82178)); (t194177 * (0.8 + (0.34 * num(({ const Value t194176[] = {s2_82174, Value(e_82181), Value(2.0)}; call(G.hash_268, undefined, t194176, uint32_t(3)); }))))); })))})}; invoke(t194172, NM(2), SITE(122727), t194173, uint32_t(1)); }); });
}
} }
(void)({ const Value t194178 = l_82180; ({ const Value t194179[] = {listed({add(x_82175, rx_82177), y_82176})}; invoke(t194178, NM(2), SITE(122728), t194179, uint32_t(1)); }); });
{ double e_82184 = 1.0;
for (; (e_82184 < 6.0); (e_82184 = (e_82184 + 1.0))) {
(void)({ const Value t194181 = l_82180; ({ const Value t194182[] = {listed({Value(({ Value t194184 = add(x_82175, rx_82177); (num(t194184) - (({ double t194183 = (2.0 * num(rx_82177)); (t194183 * e_82184); }) / 6.0)); })), Value((num(y_82176) - ({ double t194186 = (num(ry_82178) * 0.22); (t194186 * num(({ const Value t194185[] = {s2_82174, Value(e_82184), Value(3.0)}; call(G.hash_268, undefined, t194185, uint32_t(3)); }))); })))})}; invoke(t194181, NM(2), SITE(122729), t194182, uint32_t(1)); }); });
} }
return l_82180;
}
// r4 98042
Value f13603(double e_82620, Value T6_82612, Box* j_82615) { 
return ({ const Value t194744 = T6_82612; ({ const Value t194745[] = {Value(((80.0 + (num(j_82615->v) * 5.0)) + e_82620))}; invoke(t194744, NM(61), SITE(122932), t194745, uint32_t(1)); }); });
}
// function 99040
Value w13739(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83315 = c.fn->held_()[0]; const Value i_83316 = c.fn->held_()[1]; const Value T6_83317 = c.fn->held_()[2];   
double u_83327 = (num(get(K2_83315, NM(502), SITE(124378))) * 0.12); double bx4_83328 = ((24.0 * num(({ const Value t196886[] = {get(i_83316, NM(492), SITE(124379)), Value(5.0), Value(u_83327)}; call(G.noise_269, undefined, t196886, uint32_t(3)); }))) * 1.5); double bz_83329 = (4.0 * num(({ const Value t196887[] = {get(i_83316, NM(492), SITE(124380)), Value(6.0), Value(u_83327)}; call(G.noise_269, undefined, t196887, uint32_t(3)); })));
{ double j_83330 = 0.0;
for (; (j_83330 < 13.0); (j_83330 = (j_83330 + 1.0))) {
{
bool keep4_83331 = (j_83330 < 2.0); double X_83332 = (keep4_83331 ? (truthy(j_83330) ? 30.0 : (-30.0)) : ({ double t196894 = ({ double t196891 = (bx4_83328 * (0.35 + (0.06 * j_83330))); (t196891 + ({ double t196890 = ((j_83330 - 7.0) * 4.0); (t196890 * (1.0 - (0.2 * std::fabs(num(({ const Value t196889[] = {Value(j_83330), Value(7.0), Value(u_83327)}; call(G.noise_269, undefined, t196889, uint32_t(3)); })))))); })); }); (t196894 + (3.0 * num(({ const Value t196892[] = {({ Value t196893 = get(i_83316, NM(492), SITE(124381)); add(t196893, Value(j_83330)); }), Value(8.0), Value((u_83327 * 2.4))}; call(G.noise_269, undefined, t196892, uint32_t(3)); })))); })); Value z_83333 = ({ Value t196895 = add(add(get(i_83316, NM(493), SITE(124382)), Value(3.0)), Value(bz_83329)); add(t196895, Value(((Jmod(j_83330, 5.0) - 2.0) * 2.0))); }); double d_83334 = ((X_83332 < bx4_83328) ? 1.0 : (-1.0));
if ((keep4_83331 || (std::fabs(X_83332) < 33.0))) {
(void)({ const Value t196896 = K2_83315; ({ const Value t196897[] = {add(get(i_83316, NM(103), SITE(124383)), Value(X_83332)), z_83333, ({ Obj* t196898 = object(5); copyInto(t196898, ({ const Value t196899 = K2_83315; ({ const Value t196900[] = {Value(Jmod(num(({ Value t196901 = get(i_83316, NM(492), SITE(124384)); add(t196901, Value(j_83330)); })), 53.0))}; invoke(t196899, NM(631), SITE(124385), t196900, uint32_t(1)); }); })); t196898->put(NM(460), (truthy(double(i32(j_83330) & i32(1.0))) ? TX(13087) : TX(13088))); t196898->put(NM(152), Value(0.86)); t196898->put(NM(370), Value(d_83334)); t196898->put(NM(496), (keep4_83331 ? ({ 0.0; undefined; }) : Value(({ double t196902 = (num(get(K2_83315, NM(502), SITE(124386))) * 7.0); (t196902 + j_83330); })))); Value{t196898}; })}; invoke(t196896, NM(505), SITE(124387), t196897, uint32_t(3)); }); });
}
}
} }
{
Value P15_83335 = ({ const Value t196903[] = {K2_83315, add(get(i_83316, NM(103), SITE(124388)), Value(bx4_83328)), add(add(get(i_83316, NM(493), SITE(124389)), Value(3.0)), Value(bz_83329)), get(T6_83317, NM(49), SITE(124390))}; call(G.spot_3091, undefined, t196903, uint32_t(4)); });
(void)({ const Value t196904 = P15_83335; ({ const Value t196905[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t196906[] = {get(i_83316, NM(492), SITE(124391)), Value(9.0), Value((u_83327 * 5.0))}; call(G.noise_269, undefined, t196906, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t196907 = T6_83317; ({ const Value t196908[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t196907, NM(559), SITE(124392), t196908, uint32_t(1)); }); }), Value(true)}; invoke(t196904, NM(349), SITE(124393), t196905, uint32_t(5)); }); });
}
{ double j_83336 = 0.0;
for (; (j_83336 < 9.0); (j_83336 = (j_83336 + 1.0))) {
(void)({ const Value t196910 = K2_83315; ({ const Value t196911[] = {Value(({ double t196915 = ({ double t196912 = (num(get(i_83316, NM(103), SITE(124394))) - 26.0); (t196912 + (j_83336 * 6.2)); }); (t196915 + (num(({ const Value t196913 = T6_83317; ({ const Value t196914[] = {Value((j_83336 + 20.0))}; invoke(t196913, NM(61), SITE(124395), t196914, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83316, NM(493), SITE(124396))) - 7.0)), ({ Obj* t196916 = object(2); copyInto(t196916, ({ const Value t196917 = K2_83315; ({ const Value t196918[] = {Value(Jmod(num(({ Value t196919 = get(i_83316, NM(492), SITE(124397)); add(t196919, Value(j_83336)); })), 61.0))}; invoke(t196917, NM(631), SITE(124398), t196918, uint32_t(1)); }); })); t196916->put(NM(361), (truthy(Jmod(j_83336, 3.0)) ? TX(500) : TX(1320))); Value{t196916}; })}; invoke(t196910, NM(505), SITE(124399), t196911, uint32_t(3)); }); });
} }
return undefined;
}
// X 100521
Value f13883(Value a2_83920, Value x_83912, Value m3_83914, Value dir_83916) { 
return add(x_83912, Value(((num(a2_83920) * num(m3_83914)) * num(dir_83916))));
}
Value w13883(const Call& c) { (void)c; const Value x_83912 = c.fn->held_()[0]; const Value m3_83914 = c.fn->held_()[1]; const Value dir_83916 = c.fn->held_()[2]; return Value(f13883(c[0], x_83912, m3_83914, dir_83916)); }
// bamboo 100721
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84082 = c[0]; 
Value m3_84083 = Value(array());
{ double i_84085 = 0.0;
for (; (i_84085 < 9.0); (i_84085 = (i_84085 + 1.0))) {
{
double u_84086 = (((i_84085 / 8.0) * 2.0) - 1.0); double a2_84087 = ((u_84086 * 0.34) + (0.1 * (num(({ const Value t198974[] = {s2_84082, Value(i_84085)}; call(G.hash_268, undefined, t198974, uint32_t(2)); })) - 0.5))); double L5_84088 = (0.78 + (0.22 * num(({ const Value t198975[] = {s2_84082, Value(i_84085), Value(2.0)}; call(G.hash_268, undefined, t198975, uint32_t(3)); })))); double x12_84089 = ((std::sin(a2_84087) * L5_84088) * 0.7); double y12_84090 = ((std::cos(a2_84087) * L5_84088) * 0.78); double x2_84091 = ((x12_84089 + (u_84086 * 0.17)) + (0.06 * (num(({ const Value t198976[] = {s2_84082, Value(i_84085), Value(5.0)}; call(G.hash_268, undefined, t198976, uint32_t(3)); })) - 0.5))); double y2_84092 = (y12_84090 + 0.1);
(void)({ const Value t198977 = m3_84083; ({ const Value t198978[] = {({ const Value t198979[] = {Value((u_84086 * 0.06)), Value(0.0), Value(x12_84089), Value(y12_84090), Value(0.008), Value(0.006)}; call(G.stick3_3184, undefined, t198979, uint32_t(6)); }), ({ const Value t198980[] = {Value(x12_84089), Value(y12_84090), Value(x2_84091), Value(y2_84092), Value(0.006), Value(0.003)}; call(G.stick3_3184, undefined, t198980, uint32_t(6)); })}; invoke(t198977, NM(2), SITE(125631), t198978, uint32_t(2)); }); });
{ double e_84093 = 0.0;
for (; (e_84093 < 4.0); (e_84093 = (e_84093 + 1.0))) {
{
double v_84094 = (0.45 + (0.18 * e_84093)); Value px3_84095 = ({ const Value t198982[] = {Value((u_84086 * 0.06)), Value(x12_84089), Value(v_84094)}; call(G.mix3_265, undefined, t198982, uint32_t(3)); }); double py2_84096 = (y12_84090 * v_84094);
(void)({ const Value t198983 = m3_84083; ({ const Value t198984[] = {({ const Value t198985[] = {Value(({ double t198987 = ({ double t198986 = (num(s2_84082) * 9.0); (t198986 + (i_84085 * 5.0)); }); (t198987 + e_84093); })), add(px3_84095, Value((0.06 * (num(({ const Value t198988[] = {s2_84082, Value(i_84085), Value((e_84093 + 9.0))}; call(G.hash_268, undefined, t198988, uint32_t(3)); })) - 0.5)))), Value((py2_84096 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_3187, undefined, t198985, uint32_t(7)); })}; invoke(t198983, NM(2), SITE(125632), t198984, uint32_t(1)); }); });
}
} }
(void)({ const Value t198989 = m3_84083; ({ const Value t198990[] = {({ const Value t198991[] = {Value(({ double t198992 = (num(s2_84082) * 7.0); (t198992 + i_84085); })), Value((x2_84091 * 0.95)), Value((y2_84092 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t198991, uint32_t(7)); })}; invoke(t198989, NM(2), SITE(125633), t198990, uint32_t(1)); }); });
}
} }
Value g_84084 = ({ const Value t198993[] = {m3_84083}; call(G.many3_3183, undefined, t198993, uint32_t(1)); });
(void)({ const double t198994 = 14.0; set(g_84084, NM(56), Value(t198994), SITE(125634)); t198994; });
(void)({ const Value t198995 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_84084, NM(57), t198995, SITE(125635)); t198995; });
return g_84084;
}
// sampans 101996
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84600 = c[0]; Value i_84601 = c[1]; Value T6_84602 = c[2]; 
const Value t200242 = T6_84602; needObject(t200242); Value r4_84603 = get(t200242, NM(61), SITE(126349)); const Value t200243 = K2_84600; needObject(t200243); Value c2_84604 = get(t200243, NM(186), SITE(126350)); double end2_84605 = (less(({ Value t200246; t200246 = ({ const Value t200250 = get(({ Value t200249 = get(K2_84600, NM(646), SITE(126353)); element(t200249, get(({ const Value t200247 = get(K2_84600, NM(500), SITE(126354)); ({ const Value t200248[] = {get(i_84601, NM(103), SITE(126355)), Value(12.0)}; invoke(t200247, NM(81), SITE(126356), t200248, uint32_t(2)); }); }), NM(650), SITE(126357))); }), NM(701), SITE(126358)); if (t200250.none()) goto L200245; get(t200250, NM(702), SITE(126359)); }); L200245: t200246; }), Value(1.0), 1) ? (num(({ const Value t200244[] = {get(K2_84600, NM(500), SITE(126351)), get(i_84601, NM(103), SITE(126352))}; call(G.far3_1205, undefined, t200244, uint32_t(2)); })) - 16.0) : 214.0);
if ((end2_84605 < 130.0)) {
return undefined;
}
{ double j_84606 = 0.0;
for (; (j_84606 < 4.0); (j_84606 = (j_84606 + 1.0))) {
{
const Value t200256 = listOf((truthy(get(K2_84600, NM(780), SITE(126361))) ? listed({Value(((j_84606 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_84606) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t200252[] = {({ Value t200254 = get(K2_84600, NM(502), SITE(126360)); add(t200254, Value((300.0 * num(({ const Value t200253[] = {Value((4.0 + j_84606))}; call(r4_84603, undefined, t200253, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t200255[] = {Value(j_84606)}; call(r4_84603, undefined, t200255, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2972, undefined, t200252, uint32_t(4)); }))); Value run9_84607 = element(t200256, 0.0); Value off3_84608 = element(t200256, 1.0); Value turned3_84609 = element(t200256, 2.0); Value z_84610 = (truthy(get(K2_84600, NM(780), SITE(126363))) ? get(i_84601, NM(493), SITE(126362)) : add(Value((104.0 + (((end2_84605 - 104.0) * j_84606) / 3.0))), off3_84608)); double m3_84611 = ({ Value t200257 = get(K2_84600, NM(116), SITE(126364)); (num(t200257) / num(add(z_84610, get(K2_84600, NM(587), SITE(126365))))); }); Value P15_84612 = ({ const Value t200258[] = {K2_84600, ({ const Value t200259 = K2_84600; ({ const Value t200260[] = {add(get(i_84601, NM(103), SITE(126366)), run9_84607), z_84610}; invoke(t200259, NM(592), SITE(126367), t200260, uint32_t(2)); }); }), ({ const Value t200261 = K2_84600; ({ const Value t200262[] = {({ const Value t200263[] = {K2_84600}; call(G.level_3233, undefined, t200263, uint32_t(1)); }), z_84610}; invoke(t200261, NM(593), SITE(126368), t200262, uint32_t(2)); }); }), Value(m3_84611), get(T6_84602, NM(49), SITE(126369)), ({ const Value t200264[] = {turned3_84609, Value(0.4)}; call(G.broad_2974, undefined, t200264, uint32_t(2)); })}; call(G.pen5_3174, undefined, t200258, uint32_t(6)); });
(void)({ const double t200265 = 0.9; set(c2_84604, NM(290), Value(t200265), SITE(126370)); t200265; });
bool barge_84613 = ((j_84606 == 3.0) && less(({ const Value t200266[] = {Value(9.0)}; call(r4_84603, undefined, t200266, uint32_t(1)); }), Value(0.7), 0));
if (barge_84613) {
{
(void)({ const Value t200267 = P15_84612; ({ const Value t200268[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t200269 = T6_84602; ({ const Value t200270[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t200269, NM(559), SITE(126371), t200270, uint32_t(1)); }); })}; invoke(t200267, NM(747), SITE(126372), t200268, uint32_t(2)); }); });
(void)({ const Value t200271 = P15_84612; ({ const Value t200272[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t200273 = T6_84602; ({ const Value t200274[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t200273, NM(559), SITE(126373), t200274, uint32_t(1)); }); })}; invoke(t200271, NM(476), SITE(126374), t200272, uint32_t(5)); }); });
(void)({ const Value t200275 = P15_84612; ({ const Value t200276[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t200277 = T6_84602; ({ const Value t200278[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t200277, NM(559), SITE(126375), t200278, uint32_t(1)); }); })}; invoke(t200275, NM(562), SITE(126376), t200276, uint32_t(2)); }); });
(void)({ const Value t200279 = P15_84612; ({ const Value t200280[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t200281[] = {K2_84600, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200281, uint32_t(3)); })}; invoke(t200279, NM(476), SITE(126377), t200280, uint32_t(5)); }); });
(void)({ const Value t200282 = P15_84612; ({ const Value t200283[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t200284 = T6_84602; ({ const Value t200285[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200284, NM(559), SITE(126378), t200285, uint32_t(1)); }); })}; invoke(t200282, NM(349), SITE(126379), t200283, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t200286[] = {K2_84600, P15_84612, Value(0.0), Value(7.0), ({ const Value t200287 = T6_84602; ({ const Value t200288[] = {({ Value t200289 = G.TEAK_3221; element(t200289, j_84606); })}; invoke(t200287, NM(559), SITE(126380), t200288, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200286, uint32_t(5)); });
if ((m3_84611 > 1.6)) {
{
Value Q6_84614 = ({ const Value t200290[] = {K2_84600, ({ const Value t200291 = P15_84612; ({ const Value t200292[] = {Value((-2.4))}; invoke(t200291, NM(477), SITE(126381), t200292, uint32_t(1)); }); }), ({ const Value t200293 = P15_84612; ({ const Value t200294[] = {Value(0.6)}; invoke(t200293, NM(560), SITE(126382), t200294, uint32_t(1)); }); }), Value(m3_84611), get(T6_84602, NM(49), SITE(126383)), get(P15_84612, NM(370), SITE(126384))}; call(G.pen5_3174, undefined, t200290, uint32_t(6)); }); double w_84615 = (std::sin(({ double t200295 = (num(get(K2_84600, NM(502), SITE(126385))) * 1.6); (t200295 + j_84606); })) * 0.2);
(void)({ const Value t200296 = Q6_84614; ({ const Value t200297[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t200298 = T6_84602; ({ const Value t200299[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t200298, NM(559), SITE(126386), t200299, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_84611)))}; invoke(t200296, NM(210), SITE(126387), t200297, uint32_t(3)); }); });
(void)({ const Value t200300 = Q6_84614; ({ const Value t200301[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_84615 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_84615 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t200302 = T6_84602; ({ const Value t200303[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t200302, NM(559), SITE(126388), t200303, uint32_t(1)); }); })}; invoke(t200300, NM(562), SITE(126389), t200301, uint32_t(2)); }); });
(void)({ const Value t200304 = Q6_84614; ({ const Value t200305[] = {listed({listed({listed({Value((0.2 + (w_84615 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_84615)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_84615)), Value(1.9)}), listed({Value((1.8 - w_84615)), Value((-0.7))})})}), get(T6_84602, NM(49), SITE(126390)), Value(1.0)}; invoke(t200304, NM(210), SITE(126391), t200305, uint32_t(3)); }); });
(void)({ const Value t200306[] = {K2_84600, ({ const Value t200307 = Q6_84614; ({ const Value t200308[] = {Value((0.1 + (w_84615 * 0.4)))}; invoke(t200307, NM(477), SITE(126392), t200308, uint32_t(1)); }); }), ({ const Value t200309 = P15_84612; ({ const Value t200310[] = {Value(0.6)}; invoke(t200309, NM(560), SITE(126393), t200310, uint32_t(1)); }); }), Value(m3_84611), Value(1.62), Value(0.3), z_84610}; call(G.cone4_3223, undefined, t200306, uint32_t(7)); });
}
}
}
}
(void)({ const Value t200311 = P15_84612; ({ const Value t200312[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t200313 = K2_84600; ({ const Value t200314[] = {({ const Value t200315 = K2_84600; ({ const Value t200316[] = {get(get(K2_84600, NM(207), SITE(126394)), NM(49), SITE(126395)), G.WHITE14_3164, Value((0.4 * num(get(get(K2_84600, NM(207), SITE(126396)), NM(576), SITE(126397)))))}; invoke(t200315, NM(556), SITE(126398), t200316, uint32_t(3)); }); }), Value(0.35)}; invoke(t200313, NM(555), SITE(126399), t200314, uint32_t(2)); }); }), Value(0.8)}; invoke(t200311, NM(210), SITE(126400), t200312, uint32_t(3)); }); });
if (less(get(get(K2_84600, NM(207), SITE(126401)), NM(65), SITE(126402)), Value(0.01), 1)) {
(void)({ const Value t200317[] = {K2_84600, P15_84612, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_3219, Value(0.9), Value(2.0)}; call(G.lampRow_3234, undefined, t200317, uint32_t(6)); });
}
}
} }
return undefined;
}
// junk 102089
Value w13998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84670 = c[0]; Value i_84671 = c[1]; Value T6_84672 = c[2]; 
const Value t200469 = T6_84672; needObject(t200469); Value r4_84673 = get(t200469, NM(61), SITE(126503)); const Value t200470 = K2_84670; needObject(t200470); Value c2_84674 = get(t200470, NM(186), SITE(126504)); Value css12_84675 = get(t200470, NM(555), SITE(126505)); Value L5_84676 = get(t200470, NM(207), SITE(126506)); const Value t200474 = listOf(({ const Value t200471[] = {({ Value t200473 = get(K2_84670, NM(502), SITE(126507)); add(t200473, Value((400.0 * num(({ const Value t200472[] = {Value(1.0)}; call(r4_84673, undefined, t200472, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2972, undefined, t200471, uint32_t(4)); })); Value u_84677 = element(t200474, 0.0); Value off3_84678 = element(t200474, 1.0); Value turned3_84679 = element(t200474, 2.0); Value y_84680 = ({ const Value t200475 = K2_84670; ({ const Value t200476[] = {Value(0.0), add(get(i_84671, NM(493), SITE(126508)), off3_84678)}; invoke(t200475, NM(593), SITE(126509), t200476, uint32_t(2)); }); }); Value x_84681 = ({ const Value t200477 = K2_84670; ({ const Value t200478[] = {add(get(i_84671, NM(103), SITE(126510)), u_84677), add(get(i_84671, NM(493), SITE(126511)), off3_84678)}; invoke(t200477, NM(592), SITE(126512), t200478, uint32_t(2)); }); }); double m3_84682 = Jmax((({ Value t200480 = get(K2_84670, NM(116), SITE(126513)); (num(t200480) / num(({ Value t200479 = add(get(i_84671, NM(493), SITE(126514)), off3_84678); add(t200479, get(K2_84670, NM(587), SITE(126515))); }))); }) * 1.25), 0.5); Value P15_84683 = ({ const Value t200481[] = {K2_84670, x_84681, y_84680, Value(m3_84682), get(T6_84672, NM(49), SITE(126516)), ({ const Value t200482[] = {turned3_84679, Value(0.3)}; call(G.broad_2974, undefined, t200482, uint32_t(2)); })}; call(G.pen5_3174, undefined, t200481, uint32_t(6)); });
(void)({ const double t200483 = 0.9; set(c2_84674, NM(290), Value(t200483), SITE(126517)); t200483; });
(void)({ const Value t200484[] = {K2_84670, x_84681, y_84680, Value((27.0 * m3_84682)), Value((3.0 * m3_84682)), Value(0.3)}; call(G.mirrorOf_3231, undefined, t200484, uint32_t(6)); });
(void)({ const Value t200485 = P15_84683; ({ const Value t200486[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t200487 = T6_84672; ({ const Value t200488[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t200487, NM(559), SITE(126518), t200488, uint32_t(1)); }); })}; invoke(t200485, NM(747), SITE(126519), t200486, uint32_t(2)); }); });
(void)({ const Value t200489 = P15_84683; ({ const Value t200490[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t200491 = T6_84672; ({ const Value t200492[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t200491, NM(559), SITE(126520), t200492, uint32_t(1)); }); })}; invoke(t200489, NM(476), SITE(126521), t200490, uint32_t(5)); }); });
if ((m3_84682 > 0.8)) {
{ double e_84689 = 0.0;
for (; (e_84689 < 7.0); (e_84689 = (e_84689 + 1.0))) {
(void)({ const Value t200494 = P15_84683; ({ const Value t200495[] = {Value(((-8.4) + (e_84689 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t200496[] = {K2_84670, ({ const Value t200497[] = {Value((10.0 + e_84689))}; call(r4_84673, undefined, t200497, uint32_t(1)); })}; call(G.pane7_3173, undefined, t200496, uint32_t(2)); }), Value(false)}; invoke(t200494, NM(476), SITE(126522), t200495, uint32_t(6)); }); });
} }
}
(void)f13999((-7.0), 14.0, 6.5, P15_84683, T6_84672, m3_84682, css12_84675);
(void)f13999(0.6, 19.0, 8.6, P15_84683, T6_84672, m3_84682, css12_84675);
(void)f13999(8.8, 13.0, 6.0, P15_84683, T6_84672, m3_84682, css12_84675);
if (less(get(L5_84676, NM(65), SITE(126523)), Value(0.01), 1)) {
{
(void)({ const Value t200498[] = {K2_84670, P15_84683, ({ const Value t200499 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t200500[] = {Value(function(w14001, "", 1, {}, 2))}; invoke(t200499, NM(16), SITE(126524), t200500, uint32_t(1)); }); }), G.WARM15_3165, Value(1.0), Value(1.4)}; call(G.lampRow_3234, undefined, t200498, uint32_t(6)); });
(void)({ const Value t200502 = ({ const Value t200501[] = {G.WARM15_3165, Value((0.2 * num(get(L5_84676, NM(65), SITE(126525)))))}; call(css12_84675, undefined, t200501, uint32_t(2)); }); set(c2_84674, NM(27), t200502, SITE(126526)); t200502; });
for (Walk t200503(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t200503.next();) { Value a2_84691 = t200503.now();
(void)({ const Value t200504 = c2_84674; ({ const Value t200505[] = {({ const Value t200506 = P15_84683; ({ const Value t200507[] = {a2_84691}; invoke(t200506, NM(477), SITE(126527), t200507, uint32_t(1)); }); }), add(y_84680, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t200504, NM(46), SITE(126528), t200505, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 102418
Value w14026(const Call& c) { (void)c;     Value a2_84918 = c[0]; 
return listed({listed({a2_84918, Value(0.0)}), listed({a2_84918, Value(2.3)})});
}
// waterlights 102705
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85141 = c[0]; Value q2_85142 = c[1]; Value T6_85143 = c[2]; 
const Value t201874 = K2_85141; needObject(t201874); Value c2_85144 = get(t201874, NM(186), SITE(127455)); Value css12_85145 = get(t201874, NM(555), SITE(127456)); Value L5_85146 = get(t201874, NM(207), SITE(127457)); Value lev_85147 = ({ const Value t201875[] = {K2_85141}; call(G.level_3233, undefined, t201875, uint32_t(1)); }); double full_85148 = (less(get(get(get(K2_85141, NM(602), SITE(127458)), NM(606), SITE(127459)), NM(66), SITE(127460)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_85149 = 0.0;
for (; (j_85149 < 44.0); (j_85149 = (j_85149 + 1.0))) {
{
double z_85150 = (82.0 + (90.0 * num(({ const Value t201877[] = {get(q2_85142, NM(495), SITE(127461)), Value(j_85149)}; call(G.hash_268, undefined, t201877, uint32_t(2)); })))); double X_85151 = (num(({ Value t201880 = get(q2_85142, NM(103), SITE(127462)); add(t201880, Value(Jmod(({ double t201879 = (num(({ const Value t201878[] = {get(q2_85142, NM(495), SITE(127463)), Value(j_85149), Value(1.0)}; call(G.hash_268, undefined, t201878, uint32_t(3)); })) * 150.0); (t201879 + (num(get(K2_85141, NM(502), SITE(127464))) * 0.5)); }), 150.0))); })) - 75.0); Value x_85152 = ({ const Value t201881 = K2_85141; ({ const Value t201882[] = {Value(X_85151), Value(z_85150)}; invoke(t201881, NM(592), SITE(127465), t201882, uint32_t(2)); }); }); Value y_85153 = ({ const Value t201883 = K2_85141; ({ const Value t201884[] = {lev_85147, Value(z_85150)}; invoke(t201883, NM(593), SITE(127466), t201884, uint32_t(2)); }); }); double w_85154 = (1.4 + (100.0 / z_85150));
if (((less(x_85152, get(get(K2_85141, NM(476), SITE(127467)), NM(7), SITE(127468)), 0) || less(x_85152, get(K2_85141, NM(595), SITE(127469)), 1)) || less(({ const Value t201885[] = {get(q2_85142, NM(495), SITE(127470)), Value(j_85149), Value(2.0)}; call(G.hash_268, undefined, t201885, uint32_t(3)); }), Value(full_85148), 1))) {
continue;
}
double p_85155 = (0.75 + (0.25 * std::sin(({ double t201886 = (num(get(K2_85141, NM(502), SITE(127471))) * 5.0); (t201886 + (j_85149 * 3.0)); })))); Value col_85156 = ({ Value t201887 = listed({G.WARM15_3165, get(G.NEON3_3169, NM(1027), SITE(127472)), get(G.NEON3_3169, NM(1107), SITE(127473)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t201887, double(i32(j_85149) & i32(3.0))); });
(void)({ const Value t201889 = ({ const Value t201888[] = {col_85156, Value(((0.16 * num(get(L5_85146, NM(65), SITE(127474)))) * p_85155))}; call(css12_85145, undefined, t201888, uint32_t(2)); }); set(c2_85144, NM(27), t201889, SITE(127475)); t201889; });
(void)({ const Value t201890 = c2_85144; ({ const Value t201891[] = {Value((num(x_85152) - (w_85154 * 1.7))), Value((num(y_85153) - (w_85154 * 1.6))), Value((w_85154 * 3.4)), Value((w_85154 * 2.6))}; invoke(t201890, NM(46), SITE(127476), t201891, uint32_t(4)); }); });
(void)({ const Value t201895 = ({ const Value t201892[] = {({ const Value t201893 = K2_85141; ({ const Value t201894[] = {col_85156, G.WHITE14_3164, Value(0.3)}; invoke(t201893, NM(556), SITE(127477), t201894, uint32_t(3)); }); }), Value(((0.95 * num(get(L5_85146, NM(65), SITE(127478)))) * p_85155))}; call(css12_85145, undefined, t201892, uint32_t(2)); }); set(c2_85144, NM(27), t201895, SITE(127479)); t201895; });
(void)({ const Value t201896 = c2_85144; ({ const Value t201897[] = {Value((num(x_85152) - (w_85154 / 2.0))), Value((num(y_85153) - w_85154)), Value(w_85154), Value(w_85154)}; invoke(t201896, NM(46), SITE(127480), t201897, uint32_t(4)); }); });
(void)({ const Value t201899 = ({ const Value t201898[] = {col_85156, Value((0.3 * num(get(L5_85146, NM(65), SITE(127481)))))}; call(css12_85145, undefined, t201898, uint32_t(2)); }); set(c2_85144, NM(27), t201899, SITE(127482)); t201899; });
(void)({ const Value t201900 = c2_85144; ({ const Value t201901[] = {Value((num(x_85152) - (w_85154 * 0.3))), add(y_85153, Value(0.8)), Value((w_85154 * 0.6)), Value((w_85154 * 2.4))}; invoke(t201900, NM(46), SITE(127483), t201901, uint32_t(4)); }); });
}
} }
(void)({ T6_85143; undefined; });
return undefined;
}
// function 104412
Value w14142(const Call& c) { (void)c;     Value __85812 = c[0]; Value e_85813 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_85813) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_85813) * 2.92))), Value(2.6)})});
}
// function 104893
Value w14183(const Call& c) { (void)c;      
return null;
}
// function 105084
Value w14208(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86295 = c.fn->held_()[0];  Value j_86299 = c[0]; 
return Value(less(({ const Value t205133[] = {sd_86295, Value(2510.0), j_86299}; call(G.hash_268, undefined, t205133, uint32_t(3)); }), Value(0.9), 0));
}
// tasting 105551
Value w14221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86376 = c[0]; Value i_86377 = c[1]; Value T6_86378 = c[2]; 
const Value t205243 = T6_86378; needObject(t205243); Value r4_86379 = get(t205243, NM(61), SITE(129517)); Value P15_86380 = ({ const Value t205244[] = {K2_86376, T6_86378, ({ const Value t205245[] = {T6_86378}; call(G.flip2_3293, undefined, t205245, uint32_t(1)); })}; call(G.P02_3290, undefined, t205244, uint32_t(3)); }); Value st6_86381 = ({ const Value t205246 = T6_86378; ({ const Value t205247[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t205246, NM(559), SITE(129518), t205247, uint32_t(1)); }); });
(void)({ const Value t205248 = P15_86380; ({ const Value t205249[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st6_86381}; invoke(t205248, NM(476), SITE(129519), t205249, uint32_t(5)); }); });
(void)({ const Value t205250 = P15_86380; ({ const Value t205251[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t205252 = T6_86378; ({ const Value t205253[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t205252, NM(559), SITE(129520), t205253, uint32_t(1)); }); })}; invoke(t205250, NM(476), SITE(129521), t205251, uint32_t(5)); }); });
{ double e_86382 = 0.0;
for (; (e_86382 < 7.0); (e_86382 = (e_86382 + 1.0))) {
(void)({ const Value t205255 = P15_86380; ({ const Value t205256[] = {Value(((-2.4) + (e_86382 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t205257[] = {K2_86376, Value((0.2 + (0.1 * e_86382)))}; call(G.pane7_3173, undefined, t205257, uint32_t(2)); })}; invoke(t205255, NM(476), SITE(129522), t205256, uint32_t(5)); }); });
} }
(void)({ const Value t205258 = P15_86380; ({ const Value t205259[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t205260 = T6_86378; ({ const Value t205261[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t205260, NM(559), SITE(129523), t205261, uint32_t(1)); }); })}; invoke(t205258, NM(476), SITE(129524), t205259, uint32_t(5)); }); });
{ double e_86383 = 0.0;
for (; (e_86383 < 6.0); (e_86383 = (e_86383 + 1.0))) {
{
(void)({ const Value t205263 = P15_86380; ({ const Value t205264[] = {Value(((-15.6) + (e_86383 * 1.3))), Value(0.6), Value(0.6), ({ const Value t205265 = T6_86378; ({ const Value t205266[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t205265, NM(559), SITE(129525), t205266, uint32_t(1)); }); })}; invoke(t205263, NM(349), SITE(129526), t205264, uint32_t(4)); }); });
if ((e_86383 < 5.0)) {
(void)({ const Value t205267 = P15_86380; ({ const Value t205268[] = {Value(((-14.95) + (e_86383 * 1.3))), Value(1.66), Value(0.6), ({ const Value t205269 = T6_86378; ({ const Value t205270[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t205269, NM(559), SITE(129527), t205270, uint32_t(1)); }); })}; invoke(t205267, NM(349), SITE(129528), t205268, uint32_t(4)); }); });
}
}
} }
{ double e_86384 = 0.0;
for (; (e_86384 < 3.0); (e_86384 = (e_86384 + 1.0))) {
{
double a2_86385 = (20.0 + (e_86384 * 4.0));
(void)({ const Value t205272 = P15_86380; ({ const Value t205273[] = {listed({listed({listed({Value(a2_86385), Value(0.0)}), listed({Value(a2_86385), Value(2.4)})})}), ({ const Value t205274 = T6_86378; ({ const Value t205275[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t205274, NM(559), SITE(129529), t205275, uint32_t(1)); }); }), Value(1.1)}; invoke(t205272, NM(210), SITE(129530), t205273, uint32_t(3)); }); });
(void)({ const Value t205276 = P15_86380; ({ const Value t205277[] = {listed({listed({Value((a2_86385 - 1.5)), Value(2.1)}), listed({Value(a2_86385), Value(2.8)}), listed({Value((a2_86385 + 1.5)), Value(2.1)})}), ({ const Value t205278 = T6_86378; ({ const Value t205279[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t205278, NM(559), SITE(129531), t205279, uint32_t(1)); }); })}; invoke(t205276, NM(562), SITE(129532), t205277, uint32_t(2)); }); });
if (less(({ const Value t205280[] = {K2_86376, ({ Value t205281 = get(i_86377, NM(492), SITE(129533)); add(t205281, Value(e_86384)); })}; call(G.day10_3080, undefined, t205280, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t205282 = K2_86376; ({ const Value t205283[] = {({ Value t205284 = get(i_86377, NM(103), SITE(129534)); add(t205284, Value((num(get(P15_86380, NM(370), SITE(129535))) * (a2_86385 - 0.8)))); }), Value((num(get(i_86377, NM(493), SITE(129536))) - 0.5)), ({ Obj* t205285 = object(5); copyInto(t205285, ({ const Value t205286 = K2_86376; ({ const Value t205287[] = {({ Value t205288 = get(i_86377, NM(492), SITE(129537)); add(t205288, Value(e_86384)); })}; invoke(t205286, NM(631), SITE(129538), t205287, uint32_t(1)); }); })); t205285->put(NM(361), TX(1320)); t205285->put(NM(801), TX(1497)); t205285->put(NM(370), get(P15_86380, NM(370), SITE(129539))); t205285->put(NM(84), TX(1074)); Value{t205285}; })}; invoke(t205282, NM(505), SITE(129540), t205283, uint32_t(3)); }); });
if (less(({ const Value t205289[] = {Value((e_86384 + 5.0))}; call(r4_86379, undefined, t205289, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t205290 = K2_86376; ({ const Value t205291[] = {({ Value t205292 = get(i_86377, NM(103), SITE(129541)); add(t205292, Value((num(get(P15_86380, NM(370), SITE(129542))) * (a2_86385 + 0.9)))); }), Value((num(get(i_86377, NM(493), SITE(129543))) - 0.5)), ({ Obj* t205293 = object(4); copyInto(t205293, ({ const Value t205294 = K2_86376; ({ const Value t205295[] = {add(({ Value t205296 = get(i_86377, NM(492), SITE(129544)); add(t205296, Value(e_86384)); }), Value(4.0))}; invoke(t205294, NM(631), SITE(129545), t205295, uint32_t(1)); }); })); t205293->put(NM(361), TX(1320)); t205293->put(NM(801), TX(1497)); t205293->put(NM(370), Value((-num(get(P15_86380, NM(370), SITE(129546)))))); Value{t205293}; })}; invoke(t205290, NM(505), SITE(129547), t205291, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// folk4 106125
Value f14278(Value X_86809, Value z_86810, Value q2_86811, Value c2_86804, Value P15_86802, Value K2_86799) { 
(void)({ const Value t206715 = c2_86804; invoke(t206715, NM(35), SITE(130361), nullptr, uint32_t(0)); });
(void)({ const Value t206716 = c2_86804; ({ const Value t206717[] = {Value(0.0), Value(({ double t206724 = (num(({ const Value t206718 = P15_86802; ({ const Value t206719[] = {Value(0.0)}; invoke(t206718, NM(560), SITE(130362), t206719, uint32_t(1)); }); })) - 1.0); (t206724 - num(({ const Value t206720 = K2_86799; ({ const Value t206721[] = {({ const Value t206722 = get(K2_86799, NM(104), SITE(130363)); ({ const Value t206723[] = {X_86809, z_86810}; invoke(t206722, NM(81), SITE(130364), t206723, uint32_t(2)); }); }), z_86810}; invoke(t206720, NM(593), SITE(130365), t206721, uint32_t(2)); }); }))); }))}; invoke(t206716, NM(187), SITE(130366), t206717, uint32_t(2)); }); });
(void)({ const Value t206725 = K2_86799; ({ const Value t206726[] = {X_86809, z_86810, q2_86811}; invoke(t206725, NM(505), SITE(130367), t206726, uint32_t(3)); }); });
(void)({ const Value t206727 = c2_86804; invoke(t206727, NM(40), SITE(130368), nullptr, uint32_t(0)); });
return undefined;
}
// herders 106279
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86903 = c[0]; Value q2_86904 = c[1]; Value T6_86905 = c[2]; 
double dir_86906 = (less(({ const Value t206964 = T6_86905; ({ const Value t206965[] = {Value(1.0)}; invoke(t206964, NM(61), SITE(130529), t206965, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t206967 = listOf(({ const Value t206966[] = {K2_86903, T6_86905, Value(0.8), Value(36.0)}; call(G.pace2_3318, undefined, t206966, uint32_t(4)); })); Value u_86907 = element(t206967, 0.0); Value a2_86908 = element(t206967, 1.0); double n3_86909 = (5.0 + double(i32((num(({ const Value t206968 = T6_86905; ({ const Value t206969[] = {Value(2.0)}; invoke(t206968, NM(61), SITE(130530), t206969, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t206970[] = {K2_86903, a2_86908, Value(function(w14294, "", 0, {Value(n3_86909), K2_86903, q2_86904, Value(dir_86906), u_86907}, 2))}; call(G.faded_3319, undefined, t206970, uint32_t(3)); });
return undefined;
}
// snowline 107685
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value d_87230 = c[0]; 
return Value(((less(d_87230, Value(150.0), 1) && less(d_87230, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t207556[] = {Value(std::fabs((num(d_87230) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_267, undefined, t207556, uint32_t(3)); })))) : 9000.0));
}
// coco 109331
Value w14532(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208691[] = {Value(8.0), ({ const Value t208692[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t208692, uint32_t(1)); })}; call(G.set7_3181, undefined, t208691, uint32_t(2)); });
}
// reeflight 110080
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88075 = c[0]; Value i_88076 = c[1]; Value T6_88077 = c[2]; 
Value P15_88078 = ({ const Value t209598[] = {K2_88075, i_88076, T6_88077}; call(G.float_3423, undefined, t209598, uint32_t(3)); }); Value q2_88079 = ({ const Value t209599 = T6_88077; ({ const Value t209600[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t209599, NM(559), SITE(132019), t209600, uint32_t(1)); }); }); const Value t209601 = K2_88075; needObject(t209601); Value L5_88080 = get(t209601, NM(207), SITE(132020)); Value time_88081 = get(t209601, NM(502), SITE(132021));
(void)({ const Value t209602 = P15_88078; ({ const Value t209603[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_88079, Value(1.1)}; invoke(t209602, NM(210), SITE(132022), t209603, uint32_t(3)); }); });
(void)({ const Value t209604 = P15_88078; ({ const Value t209605[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t209606 = T6_88077; ({ const Value t209607[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t209606, NM(559), SITE(132023), t209607, uint32_t(1)); }); })}; invoke(t209604, NM(476), SITE(132024), t209605, uint32_t(5)); }); });
(void)({ const Value t209608 = P15_88078; ({ const Value t209609[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t209610 = K2_88075; ({ const Value t209611[] = {({ const Value t209612 = K2_88075; ({ const Value t209613[] = {({ const Value t209614 = L5_88080; ({ const Value t209615[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t209614, NM(193), SITE(132025), t209615, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L5_88080, NM(65), SITE(132026)))))}; invoke(t209612, NM(556), SITE(132027), t209613, uint32_t(3)); }); })}; invoke(t209610, NM(555), SITE(132028), t209611, uint32_t(1)); }); })}; invoke(t209608, NM(476), SITE(132029), t209609, uint32_t(5)); }); });
(void)({ const Value t209616 = P15_88078; ({ const Value t209617[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_88079}; invoke(t209616, NM(562), SITE(132030), t209617, uint32_t(2)); }); });
double a2_88082 = Jpow(Jmax(0.0, std::sin(num(({ double t209618 = (num(time_88081) * 0.9); add(Value(t209618), get(i_88076, NM(492), SITE(132031))); })))), 10.0);
(void)({ const Value t209619[] = {K2_88075, ({ const Value t209620 = P15_88078; ({ const Value t209621[] = {Value(0.0)}; invoke(t209620, NM(477), SITE(132032), t209621, uint32_t(1)); }); }), ({ const Value t209622 = P15_88078; ({ const Value t209623[] = {Value(30.0)}; invoke(t209622, NM(560), SITE(132033), t209623, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_88082))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_88082)) * num(get(L5_88080, NM(65), SITE(132034)))))}; call(G.glow3_3175, undefined, t209619, uint32_t(6)); });
return undefined;
}
// waterslides 110504
Value w14615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88348 = c[0]; Value i_88349 = c[1]; Value T6_88350 = c[2]; 
Value P15_88351 = ({ const Value t210709[] = {K2_88348, i_88349, T6_88350}; call(G.begin_3421, undefined, t210709, uint32_t(3)); }); const Value t210710 = K2_88348; needObject(t210710); Value time_88352 = get(t210710, NM(502), SITE(132669)); Value col_88353 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t210711 = P15_88351; ({ const Value t210712[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t210713 = T6_88350; ({ const Value t210714[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t210713, NM(559), SITE(132670), t210714, uint32_t(1)); }); }), Value(1.2)}; invoke(t210711, NM(210), SITE(132671), t210712, uint32_t(3)); }); });
(void)({ const Value t210715 = P15_88351; ({ const Value t210716[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t210717 = T6_88350; ({ const Value t210718[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t210717, NM(559), SITE(132672), t210718, uint32_t(1)); }); })}; invoke(t210715, NM(476), SITE(132673), t210716, uint32_t(5)); }); });
(void)({ const Value t210719 = P15_88351; ({ const Value t210720[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t210721 = T6_88350; ({ const Value t210722[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t210721, NM(559), SITE(132674), t210722, uint32_t(1)); }); })}; invoke(t210719, NM(562), SITE(132675), t210720, uint32_t(2)); }); });
(void)({ const Value t210723 = P15_88351; ({ const Value t210724[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t210723, NM(210), SITE(132676), t210724, uint32_t(1)); }); });
{ double j_88354 = 0.0;
for (; (j_88354 < 3.0); (j_88354 = (j_88354 + 1.0))) {
{
double d_88355 = ((j_88354 == 1.0) ? (-1.0) : 1.0); Value l_88356 = Value(array());
{ double e_88357 = 0.0;
for (; (e_88357 <= 24.0); (e_88357 = (e_88357 + 1.0))) {
{
double u_88358 = (e_88357 / 24.0);
(void)({ const Value t210727 = l_88356; ({ const Value t210728[] = {listed({Value((d_88355 * ({ double t210729 = (4.0 + ((20.0 + (6.0 * j_88354)) * u_88358)); (t210729 + (4.0 * std::sin(((u_88358 * 9.0) + j_88354)))); }))), Value((({ double t210730 = (20.6 * Jpow((1.0 - u_88358), (1.1 + (0.3 * j_88354)))); (t210730 + ((1.4 * std::sin(((u_88358 * 12.0) + j_88354))) * (1.0 - u_88358))); }) + 0.6))})}; invoke(t210727, NM(2), SITE(132677), t210728, uint32_t(1)); }); });
}
} }
(void)({ const Value t210731 = P15_88351; ({ const Value t210732[] = {listed({l_88356}), ({ const Value t210733 = T6_88350; ({ const Value t210734[] = {element(col_88353, j_88354)}; invoke(t210733, NM(559), SITE(132678), t210734, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_88351, NM(302), SITE(132679))))))}; invoke(t210731, NM(210), SITE(132680), t210732, uint32_t(3)); }); });
if ((less(get(get(K2_88348, NM(207), SITE(132681)), NM(65), SITE(132682)), Value(0.5), 0) && less(get(get(K2_88348, NM(501), SITE(132683)), NM(490), SITE(132684)), Value(18.0), 1))) {
{
double u_88359 = Jmod(({ double t210735 = (num(time_88352) * 0.14); (t210735 + (j_88354 * 0.37)); }), 1.0); Value p_88360 = element(l_88356, double(i32((u_88359 * 24.0)) | i32(0.0)));
(void)({ const Value t210736 = P15_88351; ({ const Value t210737[] = {element(p_88360, 0.0), add(element(p_88360, 1.0), Value(0.8)), Value(0.6), ({ const Value t210738 = T6_88350; ({ const Value t210739[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t210738, NM(559), SITE(132685), t210739, uint32_t(1)); }); }), Value(false)}; invoke(t210736, NM(349), SITE(132686), t210737, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t210740 = P15_88351; ({ const Value t210741[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t210742 = T6_88350; ({ const Value t210743[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t210742, NM(559), SITE(132687), t210743, uint32_t(1)); }); })}; invoke(t210740, NM(476), SITE(132688), t210741, uint32_t(5)); }); });
for (Walk t210744(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t210744.next();) { const Value t210745 = listOf(t210744.now()); Value x_88361 = element(t210745, 0.0); Value h4_88362 = element(t210745, 1.0);
(void)({ double t210748 = double(i32(num(add(get(i_88349, NM(492), SITE(132689)), x_88361))) | i32(0.0)); f3284(K2_88348, P15_88351, x_88361, h4_88362, Value(t210748), ({ const Value t210746 = T6_88350; ({ const Value t210747[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t210746, NM(559), SITE(132690), t210747, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// shades 110632
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88414 = c[0]; Value q2_88415 = c[1]; Value T6_88416 = c[2]; 
const Value t210914 = T6_88416; needObject(t210914); Value r4_88417 = get(t210914, NM(61), SITE(132795)); Value m3_88418 = get(t210914, NM(302), SITE(132796)); Value f3_88419 = get(T6_88416, NM(204), SITE(132797)); Value two11_88420 = ({ Value t210916 = G.SHADE_3417; element(t210916, double(i32((num(({ const Value t210915[] = {Value(1.0)}; call(r4_88417, undefined, t210915, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_88421 = ({ const Value t210917[] = {K2_88414, T6_88416}; call(G.small6_3422, undefined, t210917, uint32_t(2)); });
{ double j_88423 = 0.0;
for (; (j_88423 < 7.0); (j_88423 = (j_88423 + 1.0))) {
{
double a2_88424 = ((-9.0) + (j_88423 * 3.0)); Value col_88425 = (less(({ const Value t210922[] = {Value(2.0)}; call(r4_88417, undefined, t210922, uint32_t(1)); }), Value(0.6), 0) ? two11_88420 : ({ Value t210921 = G.SHADE_3417; element(t210921, Jmod(({ double t210920 = j_88423; (t210920 + double(i32((num(({ const Value t210919[] = {Value(3.0)}; call(r4_88417, undefined, t210919, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t210923[] = {Value((10.0 + j_88423))}; call(r4_88417, undefined, t210923, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t210924 = T6_88416; ({ const Value t210925[] = {({ const Value t210926 = P15_88421; ({ const Value t210927[] = {Value((a2_88424 + 0.8))}; invoke(t210926, NM(477), SITE(132798), t210927, uint32_t(1)); }); }), get(T6_88416, NM(8), SITE(132799)), Value(1.3)}; invoke(t210924, NM(239), SITE(132800), t210925, uint32_t(3)); }); });
(void)({ const Value t210928[] = {P15_88421, Value((a2_88424 - 0.7)), ({ const Value t210929[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88419, undefined, t210929, uint32_t(1)); }), Value(true)}; call(G.lounger_3456, undefined, t210928, uint32_t(4)); });
(void)({ const Value t210930[] = {P15_88421, Value((a2_88424 + 1.5)), ({ const Value t210931[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88419, undefined, t210931, uint32_t(1)); }), Value(less(({ const Value t210932[] = {Value((20.0 + j_88423))}; call(r4_88417, undefined, t210932, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_3456, undefined, t210930, uint32_t(4)); });
(void)({ const Value t210933[] = {K2_88414, P15_88421, Value(a2_88424), Value(2.1), ({ const Value t210934[] = {col_88425}; call(f3_88419, undefined, t210934, uint32_t(1)); })}; call(G.parasol2_3457, undefined, t210933, uint32_t(5)); });
if (less(({ const Value t210935[] = {Value((30.0 + j_88423))}; call(r4_88417, undefined, t210935, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t210936 = P15_88421; ({ const Value t210937[] = {Value((a2_88424 + 0.3)), Value(0.92), Value(0.13), ({ const Value t210938[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_88419, undefined, t210938, uint32_t(1)); }), Value(false)}; invoke(t210936, NM(349), SITE(132801), t210937, uint32_t(5)); }); });
(void)({ const Value t210939 = P15_88421; ({ const Value t210940[] = {listed({listed({listed({Value((a2_88424 - 1.4)), Value(0.42)}), listed({Value((a2_88424 - 0.4)), Value(0.46)}), listed({Value((a2_88424 + 0.2)), Value(0.8)})})}), ({ const Value t210941[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_88419, undefined, t210941, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_88418))))}; invoke(t210939, NM(210), SITE(132802), t210940, uint32_t(3)); }); });
(void)({ const Value t210942 = P15_88421; ({ const Value t210943[] = {listed({listed({listed({Value((a2_88424 - 0.7)), Value(0.46)}), listed({Value((a2_88424 - 0.3)), Value(0.48)})})}), ({ const Value t210944[] = {({ Value t210945 = G.SHADE_3417; element(t210945, Jmod(((j_88423 * 2.0) + 1.0), 6.0)); })}; call(f3_88419, undefined, t210944, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_88418))))}; invoke(t210942, NM(210), SITE(132803), t210943, uint32_t(3)); }); });
}
}
}
} }
double n3_88422 = double(i32((3.0 + (num(({ const Value t210946[] = {Value(5.0)}; call(r4_88417, undefined, t210946, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_88426 = 0.0;
for (; (j_88426 < n3_88422); (j_88426 = (j_88426 + 1.0))) {
(void)({ const Value t210948[] = {K2_88414, Value(({ double t210952 = ({ double t210950 = (num(get(q2_88415, NM(103), SITE(132804))) - 14.0); (t210950 + (30.0 * num(({ const Value t210949[] = {Value((40.0 + j_88426))}; call(r4_88417, undefined, t210949, uint32_t(1)); })))); }); (t210952 + std::sin(({ double t210951 = (num(get(K2_88414, NM(502), SITE(132805))) * 0.2); (t210951 + j_88426); }))); })), Value((124.0 + (30.0 * num(({ const Value t210953[] = {Value((50.0 + j_88426))}; call(r4_88417, undefined, t210953, uint32_t(1)); }))))), Value(j_88426)}; call(G.swimmer_3458, undefined, t210948, uint32_t(4)); });
} }
return undefined;
}
// cattle 111064
Value w14678(const Call& c) { (void)c;     Value K2_88785 = c[0]; Value q2_88786 = c[1]; Value T6_88787 = c[2]; 
double n3_88788 = (3.0 + double(i32((num(({ const Value t211914 = T6_88787; ({ const Value t211915[] = {Value(1.0)}; invoke(t211914, NM(61), SITE(133481), t211915, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_88789 = 0.0;
for (; (j_88789 < n3_88788); (j_88789 = (j_88789 + 1.0))) {
{
Value X_88790 = ({ Value t211920 = ({ Value t211917 = get(q2_88786, NM(103), SITE(133482)); add(t211917, Value(((j_88789 - (n3_88788 / 2.0)) * 6.0))); }); add(t211920, Value((3.0 * num(({ const Value t211918 = T6_88787; ({ const Value t211919[] = {Value((30.0 + j_88789))}; invoke(t211918, NM(61), SITE(133483), t211919, uint32_t(1)); }); }))))); }); Value z_88791 = ({ Value t211923 = get(q2_88786, NM(493), SITE(133484)); add(t211923, Value((8.0 * num(({ const Value t211921 = T6_88787; ({ const Value t211922[] = {Value((20.0 + j_88789))}; invoke(t211921, NM(61), SITE(133485), t211922, uint32_t(1)); }); }))))); });
(void)({ const Value t211924 = K2_88785; ({ const Value t211925[] = {TX(906), X_88790, z_88791, made(SHAPE(2128), {Value((less(({ const Value t211926 = T6_88787; ({ const Value t211927[] = {Value((4.0 + j_88789))}; invoke(t211926, NM(61), SITE(133486), t211927, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211928 = (num(get(K2_88785, NM(502), SITE(133487))) * 0.16); (t211928 + (j_88789 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t211930 = listed({TX(1407), TX(1487), TX(13441), TX(13442)}); element(t211930, double(i32(num(({ Value t211929 = get(q2_88786, NM(495), SITE(133488)); add(t211929, Value(j_88789)); }))) & i32(3.0))); }), ({ Value t211931 = get(K2_88785, NM(502), SITE(133489)); add(t211931, Value(j_88789)); })})}; invoke(t211924, NM(1152), SITE(133490), t211925, uint32_t(4)); }); });
if (less(({ const Value t211932 = T6_88787; ({ const Value t211933[] = {Value((40.0 + j_88789))}; invoke(t211932, NM(61), SITE(133491), t211933, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t211934 = K2_88785; ({ const Value t211935[] = {TX(13142), add(X_88790, Value(1.6)), Value((num(z_88791) - 0.5)), made(SHAPE(1931), {Value(1.0), TX(13439)})}; invoke(t211934, NM(1152), SITE(133492), t211935, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// quay2 111568
Value w14711(const Call& c) { (void)c;     Value K2_88940 = c[0]; Value P15_88941 = c[1]; Value i_88942 = c[2]; Value a2_88943 = c[3]; Value b_88944 = c[4]; Value mat5_88945 = c[5]; 
double d_88946 = ({ Value t212415 = ({ const Value t212409 = get(K2_88940, NM(500), SITE(133836)); ({ const Value t212410[] = {get(i_88942, NM(103), SITE(133837))}; invoke(t212409, NM(42), SITE(133838), t212410, uint32_t(1)); }); }); (num(t212415) - num(({ const Value t212411 = global(NM(14), SITE(133839)); ({ Arr* t212412 = array(1); spread(t212412, ({ const Value t212413 = listed({a2_88943, Value(0.0), b_88944}); ({ const Value t212414[] = {Value(function(w14712, "", 1, {K2_88940, i_88942}, 2))}; invoke(t212413, NM(16), SITE(133840), t212414, uint32_t(1)); }); })); const Value t212412r = invoke(t212411, NM(134), SITE(133841), t212412->a, uint32_t(t212412->n)); keep(t212412); t212412r; }); }))); });
if ((d_88946 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t212416 = P15_88941; ({ const Value t212417[] = {a2_88943, Value(((-d_88946) - 1.4)), Value((num(b_88944) - num(a2_88943))), Value((d_88946 + 1.4)), ({ const Value t212418[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_88945, undefined, t212418, uint32_t(1)); })}; invoke(t212416, NM(476), SITE(133842), t212417, uint32_t(5)); }); });
(void)({ const Value t212419 = P15_88941; ({ const Value t212420[] = {a2_88943, Value((-0.5)), Value((num(b_88944) - num(a2_88943))), Value(0.5), ({ const Value t212421[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_88945, undefined, t212421, uint32_t(1)); })}; invoke(t212419, NM(476), SITE(133843), t212420, uint32_t(5)); }); });
return Value(d_88946);
}
// D11 112887
double f14799(Value x_89575) { Globals& G = *now_; 
double a2_89576 = std::fabs(num(x_89575));
return ((a2_89576 < 183.0) ? 57.0 : ({ double t214286 = (57.0 * (1.0 - num(({ const Value t214284[] = {Value(a2_89576), Value(183.0), Value(2100.0)}; call(G.ease_267, undefined, t214284, uint32_t(3)); })))); (t214286 + (6.0 * num(({ const Value t214285[] = {Value(a2_89576), Value(1500.0), Value(2100.0)}; call(G.ease_267, undefined, t214285, uint32_t(3)); })))); }));
}
// minigolf 113269
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89847 = c[0]; Value i_89848 = c[1]; Value T6_89849 = c[2]; 
Value P15_89850 = ({ const Value t215159[] = {K2_89847, T6_89849}; call(G.P04_3484, undefined, t215159, uint32_t(2)); }); const Value t215160 = T6_89849; needObject(t215160); Value mat5_89851 = get(t215160, NM(559), SITE(135264)); Value r4_89852 = get(t215160, NM(61), SITE(135265)); Value rock3_89853 = ({ const Value t215161[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_89851, undefined, t215161, uint32_t(1)); }); double up6_89854 = Jmod(num(({ Value t215162 = get(K2_89847, NM(502), SITE(135266)); add(t215162, Value(Jmod(num(get(i_89848, NM(492), SITE(135267))), 20.0))); })), 20.0);
(void)({ const Value t215163 = P15_89850; ({ const Value t215164[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_89853}; invoke(t215163, NM(562), SITE(135268), t215164, uint32_t(2)); }); });
(void)({ const Value t215165 = P15_89850; ({ const Value t215166[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t215167[] = {K2_89847, Value(0.12)}; call(G.dark3_3486, undefined, t215167, uint32_t(2)); }), Value(false)}; invoke(t215165, NM(562), SITE(135269), t215166, uint32_t(3)); }); });
Value wtr_89855 = ({ const Value t215168[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_89851, undefined, t215168, uint32_t(1)); });
(void)({ const Value t215169 = P15_89850; ({ const Value t215170[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_89855, Value(false)}; invoke(t215169, NM(562), SITE(135270), t215170, uint32_t(3)); }); });
(void)({ const Value t215171 = P15_89850; ({ const Value t215172[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t215173 = K2_89847; ({ const Value t215174[] = {({ const Value t215175 = K2_89847; ({ const Value t215176[] = {get(get(K2_89847, NM(207), SITE(135271)), NM(579), SITE(135272)), G.WHITE18_3476, Value(0.6)}; invoke(t215175, NM(556), SITE(135273), t215176, uint32_t(3)); }); }), Value(0.7)}; invoke(t215173, NM(555), SITE(135274), t215174, uint32_t(2)); }); }), Value(1.0)}; invoke(t215171, NM(210), SITE(135275), t215172, uint32_t(3)); }); });
if ((up6_89854 < 4.0)) {
{
{ double e_89858 = 0.0;
for (; (e_89858 < 7.0); (e_89858 = (e_89858 + 1.0))) {
{
Value u_89859 = ({ Value t215178 = get(K2_89847, NM(502), SITE(135276)); f417(t215178, 1.2, e_89858, Value(7.0), undefined); });
(void)({ Value t215189 = get(K2_89847, NM(186), SITE(135277)); Value t215190 = ({ const Value t215179 = P15_89850; ({ const Value t215180[] = {Value(((-4.7) + (((e_89858 - 3.0) * num(u_89859)) * 1.2)))}; invoke(t215179, NM(477), SITE(135278), t215180, uint32_t(1)); }); }); Value t215191 = ({ const Value t215181 = P15_89850; ({ const Value t215182[] = {Value(({ double t215183 = (13.0 + (7.0 * num(u_89859))); (t215183 - ((5.0 * num(u_89859)) * num(u_89859))); }))}; invoke(t215181, NM(560), SITE(135279), t215182, uint32_t(1)); }); }); double t215192 = ({ double t215184 = (0.5 + (1.3 * num(u_89859))); (t215184 * num(get(P15_89850, NM(302), SITE(135280)))); }); Value t215193 = ({ const Value t215185 = K2_89847; ({ const Value t215186[] = {get(get(K2_89847, NM(207), SITE(135281)), NM(579), SITE(135282)), G.WHITE18_3476, Value(0.7)}; invoke(t215185, NM(556), SITE(135283), t215186, uint32_t(3)); }); }); double t215194 = ({ double t215188 = (0.5 * (1.0 - num(u_89859))); (t215188 * num(({ const Value t215187[] = {Value(Jmin(up6_89854, (4.0 - up6_89854))), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t215187, uint32_t(3)); }))); }); f425(t215189, t215190, t215191, t215192, t215193, Value(t215194), Value(e_89858)); });
}
} }
}
}
(void)({ const Value t215195 = P15_89850; ({ const Value t215196[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t215197[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_89851, undefined, t215197, uint32_t(1)); })}; invoke(t215195, NM(476), SITE(135284), t215196, uint32_t(5)); }); });
for (Walk t215198(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t215198.next();) { const Value t215199 = listOf(t215198.now()); Value x_89860 = element(t215199, 0.0); Value q2_89861 = element(t215199, 1.0);
{
(void)({ const Value t215200 = P15_89850; ({ const Value t215201[] = {listed({listed({listed({x_89860, Value(0.4)}), listed({x_89860, Value(2.6)})})}), ({ const Value t215202[] = {G.CREAM5_3483}; call(mat5_89851, undefined, t215202, uint32_t(1)); }), Value(1.2)}; invoke(t215200, NM(210), SITE(135285), t215201, uint32_t(3)); }); });
(void)({ const Value t215203 = P15_89850; ({ const Value t215204[] = {listed({listed({x_89860, Value(2.6)}), listed({add(x_89860, Value(1.1)), Value(2.2)}), listed({x_89860, Value(1.8)})}), ({ const Value t215205[] = {q2_89861}; call(mat5_89851, undefined, t215205, uint32_t(1)); })}; invoke(t215203, NM(562), SITE(135286), t215204, uint32_t(2)); }); });
}
}
Value h4_89856 = ({ const Value t215206[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_89851, undefined, t215206, uint32_t(1)); });
(void)({ const Value t215207 = P15_89850; ({ const Value t215208[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_89856}; invoke(t215207, NM(747), SITE(135287), t215208, uint32_t(2)); }); });
(void)({ const Value t215209 = P15_89850; ({ const Value t215210[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_89856, Value(Jmax(1.4, (0.34 * num(get(P15_89850, NM(302), SITE(135288))))))}; invoke(t215209, NM(210), SITE(135289), t215210, uint32_t(3)); }); });
(void)({ const Value t215211 = P15_89850; ({ const Value t215212[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t215213[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_89851, undefined, t215213, uint32_t(1)); })}; invoke(t215211, NM(562), SITE(135290), t215212, uint32_t(2)); }); });
Value b_89857 = ({ const Value t215214[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_89851, undefined, t215214, uint32_t(1)); });
(void)({ const Value t215215 = P15_89850; ({ const Value t215216[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_89857}; invoke(t215215, NM(747), SITE(135291), t215216, uint32_t(2)); }); });
(void)({ const Value t215217 = P15_89850; ({ const Value t215218[] = {Value((-12.0)), Value(4.4), Value(0.8), b_89857}; invoke(t215217, NM(349), SITE(135292), t215218, uint32_t(4)); }); });
(void)({ const Value t215219 = P15_89850; ({ const Value t215220[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t215221[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_89851, undefined, t215221, uint32_t(1)); }), Value(false)}; invoke(t215219, NM(747), SITE(135293), t215220, uint32_t(3)); }); });
(void)({ const Value t215222 = P15_89850; ({ const Value t215223[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_89857, Value(Jmax(1.8, (0.5 * num(get(P15_89850, NM(302), SITE(135294))))))}; invoke(t215222, NM(210), SITE(135295), t215223, uint32_t(3)); }); });
(void)({ const Value t215224 = P15_89850; ({ const Value t215225[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t215226[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89851, undefined, t215226, uint32_t(1)); }), Value(1.5)}; invoke(t215224, NM(210), SITE(135296), t215225, uint32_t(3)); }); });
(void)({ const Value t215227 = P15_89850; ({ const Value t215228[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t215229[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_89851, undefined, t215229, uint32_t(1)); })}; invoke(t215227, NM(476), SITE(135297), t215228, uint32_t(5)); }); });
(void)({ const Value t215230 = P15_89850; ({ const Value t215231[] = {({ Value t215232 = listed({TX(13479), TX(13480), TX(13481)}); element(t215232, Jmod(num(get(i_89848, NM(492), SITE(135298))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t215233[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_89851, undefined, t215233, uint32_t(1)); })}; invoke(t215230, NM(39), SITE(135299), t215231, uint32_t(5)); }); });
(void)({ const Value t215234[] = {K2_89847, P15_89850, ({ Value t215235 = listed({TX(13479), TX(13480), TX(13481)}); element(t215235, Jmod(num(get(i_89848, NM(492), SITE(135300))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_3169, NM(24), SITE(135301)), Value((less(get(get(K2_89847, NM(207), SITE(135302)), NM(65), SITE(135303)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3177, undefined, t215234, uint32_t(8)); });
if (less(get(get(K2_89847, NM(268), SITE(135304)), NM(174), SITE(135305)), Value(9.0), 1)) {
{ double e_89862 = 0.0;
for (; (e_89862 < 4.0); (e_89862 = (e_89862 + 1.0))) {
(void)({ const Value t215237 = K2_89847; ({ const Value t215238[] = {Value(({ double t215239 = (num(get(i_89848, NM(103), SITE(135306))) - 24.0); (t215239 + (e_89862 * 13.0)); })), Value((num(get(i_89848, NM(493), SITE(135307))) - 1.0)), ({ Obj* t215240 = object(4); copyInto(t215240, ({ const Value t215241 = K2_89847; ({ const Value t215242[] = {({ Value t215243 = get(i_89848, NM(492), SITE(135308)); add(t215243, Value(e_89862)); })}; invoke(t215241, NM(631), SITE(135309), t215242, uint32_t(1)); }); })); t215240->put(NM(361), (truthy(double(i32(e_89862) & i32(1.0))) ? TX(1076) : TX(500))); t215240->put(NM(370), Value((truthy(double(i32(e_89862) & i32(1.0))) ? 1.0 : (-1.0)))); t215240->put(NM(152), Value(((e_89862 == 2.0) ? 0.7 : 1.0))); Value{t215240}; })}; invoke(t215237, NM(505), SITE(135310), t215238, uint32_t(3)); }); });
} }
}
for (Walk t215244(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t215244.next();) { Value x_89863 = t215244.now();
(void)({ double t215247 = (7.0 + (3.0 * num(({ const Value t215245[] = {add(x_89863, Value(30.0))}; call(r4_89852, undefined, t215245, uint32_t(1)); })))); double t215248 = double(i32(num(add(get(i_89848, NM(492), SITE(135311)), x_89863))) & i32(1023.0)); f3284(K2_89847, P15_89850, x_89863, Value(t215247), Value(t215248), ({ const Value t215246[] = {G.LEAF2_3480}; call(mat5_89851, undefined, t215246, uint32_t(1)); }), undefined); });
}
(void)({ const Value t215249[] = {K2_89847, P15_89850, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t215249, uint32_t(6)); });
if (less(get(get(K2_89847, NM(207), SITE(135312)), NM(65), SITE(135313)), Value(0.01), 1)) {
(void)({ const Value t215250[] = {K2_89847, ({ const Value t215251 = P15_89850; ({ const Value t215252[] = {Value((-5.0))}; invoke(t215251, NM(477), SITE(135314), t215252, uint32_t(1)); }); }), ({ const Value t215253 = P15_89850; ({ const Value t215254[] = {Value(7.0)}; invoke(t215253, NM(560), SITE(135315), t215254, uint32_t(1)); }); }), Value((11.0 * num(get(P15_89850, NM(302), SITE(135316))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K2_89847, NM(207), SITE(135317)), NM(65), SITE(135318)))))}; call(G.glow3_3175, undefined, t215250, uint32_t(6)); });
}
return undefined;
}
// blackbear 113629
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90106 = c[0]; Value q2_90107 = c[1]; Value T6_90108 = c[2]; 
double dir_90109 = (less(({ const Value t215955 = T6_90108; ({ const Value t215956[] = {Value(1.0)}; invoke(t215955, NM(61), SITE(135713), t215956, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215958 = listOf(({ const Value t215957[] = {K2_90106, T6_90108, Value(0.7), Value(26.0)}; call(G.pace3_3527, undefined, t215957, uint32_t(4)); })); Value u_90110 = element(t215958, 0.0); Value a2_90111 = element(t215958, 1.0); Value f3_90112 = get(T6_90108, NM(204), SITE(135714));
(void)({ const Value t215959[] = {K2_90106, a2_90111, Value(function(w14880, "", 0, {K2_90106, q2_90107, Value(dir_90109), u_90110, T6_90108, f3_90112}, 2))}; call(G.faded2_3528, undefined, t215959, uint32_t(3)); });
return undefined;
}
// function 114548
Value w14960(const Call& c) { (void)c;     Value e_90352 = c[0]; 
return Value(less(get(e_90352, NM(65), SITE(136009)), Value(0.3), 1));
}
// r4 115648
Value f15056(double i_90693, Value sd_90690) { Globals& G = *now_; 
return ({ const Value t216996[] = {sd_90690, Value(3.0), Value(i_90693)}; call(G.hash_268, undefined, t216996, uint32_t(3)); });
}
// campus 116001
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90962 = c[0]; Value w_90963 = c[1]; Value h4_90964 = c[2]; Value sd_90965 = c[3]; Value n3_90966 = c[4]; 
double H7_90968 = Jmin(num(h4_90964), 12.5); Value brick2_90969 = ({ Value t217498 = (truthy(double(i32(num(n3_90966)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t217498, (less(f15098(1.0, sd_90965), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_90970 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_90971 = Jmod((Jmod(num(n3_90966), 7.0) + 7.0), 7.0); Value what_90972 = element(({ Value t217499 = G.FACULTY_3659; element(t217499, Jmod((Jmod(std::floor((num(n3_90966) / 7.0)), 3.0) + 3.0), 3.0)); }), t_90971);
(void)({ const Value t217500 = B14_90962; ({ const Value t217501[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_90968), brick2_90969}; invoke(t217500, NM(476), SITE(136597), t217501, uint32_t(5)); }); });
(void)({ const Value t217502 = B14_90962; ({ const Value t217503[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_90970}; invoke(t217502, NM(476), SITE(136598), t217503, uint32_t(5)); }); });
(void)({ const Value t217504 = B14_90962; ({ const Value t217505[] = {Value((-7.2)), Value((H7_90968 - 0.5)), Value(14.4), Value(0.5), stone3_90970}; invoke(t217504, NM(476), SITE(136599), t217505, uint32_t(5)); }); });
double f3_90973 = Jmax(1.0, Jround(((H7_90968 - 1.4) / 4.4))); double hh_90974 = ((H7_90968 - 1.6) / f3_90973);
{ double i_90976 = 0.0;
for (; (i_90976 < f3_90973); (i_90976 = (i_90976 + 1.0))) {
{ double e_90977 = 0.0;
for (; (e_90977 < 5.0); (e_90977 = (e_90977 + 1.0))) {
{
if (((e_90977 == 2.0) && !truthy(i_90976))) {
continue;
}
double X_90978 = ((-6.4) + (e_90977 * 2.85)); double Y_90979 = (1.3 + (i_90976 * hh_90974));
(void)({ const Value t217508 = B14_90962; ({ const Value t217509[] = {Value((X_90978 - 0.12)), Value((Y_90979 - 0.12)), Value(1.64), Value(((hh_90974 * 0.74) + 0.24)), stone3_90970, Value(0.2)}; invoke(t217508, NM(476), SITE(136600), t217509, uint32_t(6)); }); });
(void)({ const Value t217510 = B14_90962; ({ const Value t217511[] = {Value(X_90978), Value(Y_90979), Value(1.4), Value((hh_90974 * 0.74)), ({ const Value t217512 = B14_90962; ({ const Value t217513[] = {(truthy(Jmod(e_90977, 3.0)) ? G.WARM21_3624 : G.COOL2_3625), Value(0.95), Value(0.34)}; invoke(t217512, NM(220), SITE(136601), t217513, uint32_t(3)); }); }), Value(0.5)}; invoke(t217510, NM(476), SITE(136602), t217511, uint32_t(6)); }); });
(void)({ const Value t217514 = B14_90962; ({ const Value t217515[] = {listed({listed({Value((X_90978 + 0.7)), Value(Y_90979)}), listed({Value((X_90978 + 0.7)), Value((Y_90979 + (hh_90974 * 0.74)))})}), stone3_90970, Value(0.07)}; invoke(t217514, NM(49), SITE(136603), t217515, uint32_t(3)); }); });
(void)({ const Value t217516 = B14_90962; ({ const Value t217517[] = {listed({listed({Value(X_90978), Value((Y_90979 + (hh_90974 * 0.4)))}), listed({Value((X_90978 + 1.4)), Value((Y_90979 + (hh_90974 * 0.4)))})}), stone3_90970, Value(0.06)}; invoke(t217516, NM(49), SITE(136604), t217517, uint32_t(3)); }); });
if ((!truthy(t_90971) && !truthy(i_90976))) {
{ double k_90980 = 0.0;
for (; (k_90980 < 4.0); (k_90980 = (k_90980 + 1.0))) {
(void)({ const Value t217519 = B14_90962; ({ const Value t217520[] = {Value(((X_90978 + 0.08) + (k_90980 * 0.32))), Value((Y_90979 + 0.1)), Value(0.26), Value((hh_90974 * 0.28)), ({ const Value t217521[] = {B14_90962, ({ Value t217523 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t217523, double(i32(({ double t217522 = k_90980; (t217522 + e_90977); })) & i32(3.0))); })}; call(G.dim3_3650, undefined, t217521, uint32_t(2)); }), Value(0.0)}; invoke(t217519, NM(476), SITE(136605), t217520, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t217524 = B14_90962; ({ const Value t217525[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_90970, Value(0.5)}; invoke(t217524, NM(562), SITE(136606), t217525, uint32_t(3)); }); });
(void)({ const Value t217526 = B14_90962; ({ const Value t217527[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_90970}; invoke(t217526, NM(476), SITE(136607), t217527, uint32_t(5)); }); });
for (Walk t217528(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t217528.next();) { Value x_90981 = t217528.now();
(void)({ const Value t217529 = B14_90962; ({ const Value t217530[] = {x_90981, Value(0.3), Value(0.24), Value(3.0), stone3_90970, Value(0.3)}; invoke(t217529, NM(476), SITE(136608), t217530, uint32_t(6)); }); });
}
(void)({ const Value t217531 = B14_90962; ({ const Value t217532[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t217531, NM(476), SITE(136609), t217532, uint32_t(6)); }); });
(void)({ const Value t217533 = B14_90962; ({ const Value t217534[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_90970}; invoke(t217533, NM(476), SITE(136610), t217534, uint32_t(5)); }); });
(void)({ const Value t217535 = B14_90962; ({ const Value t217536[] = {what_90972, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B14_90962, NM(126), SITE(136611))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t217535, NM(39), SITE(136612), t217536, uint32_t(5)); }); });
if (less(f15098(3.0, sd_90965), Value(0.5), 0)) {
{ double y_90982 = 0.0;
for (; (y_90982 < (H7_90968 * 0.8)); (void)(y_90982 = (y_90982 + 0.62))) {
(void)({ const Value t217538 = B14_90962; ({ const Value t217539[] = {Value((-7.1)), Value(y_90982), Value((1.1 + ({ double t217541 = (1.5 * num(({ const Value t217540[] = {sd_90965, Value(77.0), Value(double(i32((y_90982 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t217540, uint32_t(3)); }))); (t217541 * (1.0 - (y_90982 / H7_90968))); }))), Value(0.8), add(sd_90965, Value((y_90982 > 3.0))), Value(1.6)}; invoke(t217538, NM(97), SITE(136613), t217539, uint32_t(6)); }); });
} }
}
if ((t_90971 == 4.0)) {
{
(void)({ const Value t217542 = B14_90962; ({ const Value t217543[] = {Value((-2.6)), Value(H7_90968), Value(5.2), Value(0.8), stone3_90970}; invoke(t217542, NM(476), SITE(136614), t217543, uint32_t(5)); }); });
(void)({ const Value t217544 = B14_90962; ({ const Value t217545[] = {listed({listed({Value((-2.6)), Value((H7_90968 + 0.8))}), listed({Value((-2.6)), Value((H7_90968 + 3.6)), Value(0.0), Value((H7_90968 + 3.6))}), listed({Value(2.6), Value((H7_90968 + 3.6)), Value(2.6), Value((H7_90968 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t217544, NM(562), SITE(136615), t217545, uint32_t(2)); }); });
(void)({ const Value t217546 = B14_90962; ({ const Value t217547[] = {listed({listed({Value(0.3), Value((H7_90968 + 0.8))}), listed({Value(0.4), Value((H7_90968 + 3.1))}), listed({Value(1.1), Value((H7_90968 + 2.8))}), listed({Value(1.1), Value((H7_90968 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t217546, NM(562), SITE(136616), t217547, uint32_t(3)); }); });
(void)({ const Value t217548 = B14_90962; ({ const Value t217549[] = {listed({listed({Value(0.7), Value((H7_90968 + 1.4))}), listed({Value(1.9), Value((H7_90968 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t217548, NM(49), SITE(136617), t217549, uint32_t(3)); }); });
}
} else {
if ((t_90971 == 6.0)) {
{
(void)({ const Value t217550 = B14_90962; ({ const Value t217551[] = {listed({listed({Value((-4.0)), Value(H7_90968)}), listed({Value((-4.0)), Value((H7_90968 + 1.6))}), listed({Value(0.0), Value((H7_90968 + 2.8))}), listed({Value(4.0), Value((H7_90968 + 1.6))}), listed({Value(4.0), Value(H7_90968)})}), ({ const Value t217552 = B14_90962; ({ const Value t217553[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t217552, NM(220), SITE(136618), t217553, uint32_t(3)); }); }), Value(0.6)}; invoke(t217550, NM(562), SITE(136619), t217551, uint32_t(3)); }); });
(void)({ const Value t217554 = B14_90962; ({ const Value t217555[] = {Value((-3.6)), Value(H7_90968), Value(7.2), Value(1.4), sd_90965, Value(1.2)}; invoke(t217554, NM(97), SITE(136620), t217555, uint32_t(6)); }); });
}
} else {
(void)({ const Value t217556 = B14_90962; ({ const Value t217557[] = {Value((-7.0)), Value(H7_90968), Value(14.0), Value(0.9), sd_90965, Value(0.7)}; invoke(t217556, NM(97), SITE(136621), t217557, uint32_t(6)); }); });
}
}
return undefined;
}
// function 116264
Value w15129(const Call& c) { (void)c;     Value v_91107 = c[0]; 
return Value((num(v_91107) * 0.7));
}
// ground 118384
Value w15246(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91457 = c.fn->held_()[0]; const Value s2_91463 = c.fn->held_()[1]; const Value q2_91458 = c.fn->held_()[2]; const Value sum5_91462 = c.fn->held_()[3];  Value X_91477 = c[0]; 
return Value((num(({ const Value t218662 = w_91457; ({ const Value t218663[] = {({ const Value t218664[] = {Value(f15239(X_91477, sum5_91462)), get(q2_91458, NM(103), SITE(137328)), get(q2_91458, NM(101), SITE(137329))}; call(G.clamp4_264, undefined, t218664, uint32_t(3)); })}; invoke(t218662, NM(42), SITE(137330), t218663, uint32_t(1)); }); })) - 0.35));
}
// dot2 118668
Value w15257(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91498 = c[0]; Value x_91499 = c[1]; Value y_91500 = c[2]; Value r4_91501 = c[3]; Value col_91502 = c[4]; Value a2_91503 = c[5]; 
(void)({ const Value t218695 = ({ const Value t218694[] = {col_91502, a2_91503}; call(G.css2_2554, undefined, t218694, uint32_t(2)); }); set(c2_91498, NM(27), t218695, SITE(137349)); t218695; });
(void)({ const Value t218696 = c2_91498; invoke(t218696, NM(119), SITE(137350), nullptr, uint32_t(0)); });
(void)({ const Value t218697 = c2_91498; ({ const Value t218698[] = {x_91499, y_91500, r4_91501, Value(0.0), Value(G.TAU50_3726)}; invoke(t218697, NM(275), SITE(137351), t218698, uint32_t(5)); }); });
(void)({ const Value t218699 = c2_91498; invoke(t218699, NM(204), SITE(137352), nullptr, uint32_t(0)); });
return undefined;
}
// stage 118919
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91543 = c[0]; Value w_91544 = c[1]; Value h4_91545 = c[2]; Value sd_91546 = c[3]; 
(void)({ const Value t218782[] = {B14_91543, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218782, uint32_t(3)); });
(void)({ const Value t218783[] = {B14_91543, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3767, undefined, t218783, uint32_t(5)); });
(void)({ const Value t218784 = B14_91543; ({ const Value t218785[] = {add(TX(13622), Value((Jmod(num(sd_91546), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t218784, NM(39), SITE(137396), t218785, uint32_t(7)); }); });
(void)({ const Value t218786 = B14_91543; ({ const Value t218787[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t218786, NM(476), SITE(137397), t218787, uint32_t(6)); }); });
(void)({ const Value t218788[] = {B14_91543, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218788, uint32_t(2)); });
(void)({ const Value t218789[] = {B14_91543, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe2_3766, undefined, t218789, uint32_t(4)); });
return undefined;
}
// paint 119542
Value w15304(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91687 = c.fn->held_()[0];  Value B14_91689 = c[0]; 
return ({ const Value t219133[] = {B14_91689, Value(function(w15305, "", 1, {w_91687}, 2))}; call(G.onto3_3778, undefined, t219133, uint32_t(2)); });
}
// bright2 120015
Value w15338(const Call& c) { (void)c;     Value L5_91923 = c[0]; Value k_91924 = c[1]; 
return (less(get(L5_91923, NM(65), SITE(138008)), k_91924, 3) ? L5_91923 : ({ const Value t219857 = global(NM(50), SITE(138006)); ({ const Value t219858[] = {L5_91923, made(SHAPE(2189), {made(SHAPE(2190), {k_91924})})}; invoke(t219857, NM(1608), SITE(138007), t219858, uint32_t(2)); }); }));
}
// glass 120238
Value w15354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92056 = c[0]; Value i_92057 = c[1]; Value B14_92058 = c[2]; Value T6_92059 = c[3]; Value P15_92060 = c[4]; Value mat5_92061 = c[5]; Value F6_92062 = c[6]; 
const Value t220367 = K2_92056; needObject(t220367); Value c2_92063 = get(t220367, NM(186), SITE(138264)); Value L5_92064 = get(t220367, NM(207), SITE(138265)); Value H7_92065 = Value(function(w15355, "H7", 1, {}, 2)); double n3_92066 = 14.0;
for (Walk t220368(listed({Value((-11.9)), Value(11.9)})); t220368.next();) { Value a2_92070 = t220368.now();
{
double y_92071 = (f15355(Value((num(a2_92070) / 14.0))) - 0.1);
(void)({ const Value t220369 = P15_92060; ({ const Value t220370[] = {listed({listed({Value((num(a2_92070) - 0.2)), Value(0.0)}), listed({Value((num(a2_92070) - 0.16)), Value((y_92071 - 1.6))}), listed({Value((num(a2_92070) - 0.3)), Value((y_92071 - 0.5)), Value((num(a2_92070) - 1.9)), Value(y_92071)}), listed({add(a2_92070, Value(1.9)), Value(y_92071)}), listed({add(a2_92070, Value(0.3)), Value((y_92071 - 0.5)), add(a2_92070, Value(0.16)), Value((y_92071 - 1.6))}), listed({add(a2_92070, Value(0.2)), Value(0.0)})}), ({ const Value t220371[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_92061, undefined, t220371, uint32_t(1)); })}; invoke(t220369, NM(747), SITE(138266), t220370, uint32_t(2)); }); });
}
}
(void)({ const Value t220372 = c2_92063; invoke(t220372, NM(119), SITE(138267), nullptr, uint32_t(0)); });
{ double e_92072 = 0.0;
for (; (e_92072 <= n3_92066); (e_92072 = (e_92072 + 1.0))) {
(void)({ const Value t220374 = c2_92063; ({ const Value t220375[] = {({ const Value t220376 = B14_92058; ({ const Value t220377[] = {Value(((((e_92072 / n3_92066) * 2.0) - 1.0) * 14.0))}; invoke(t220376, NM(477), SITE(138268), t220377, uint32_t(1)); }); }), ({ const Value t220378 = B14_92058; ({ const Value t220379[] = {Value(f15355(Value((((e_92072 / n3_92066) * 2.0) - 1.0))))}; invoke(t220378, NM(560), SITE(138269), t220379, uint32_t(1)); }); })}; invoke(t220374, NM(276), SITE(138270), t220375, uint32_t(2)); }); });
} }
{ double e_92073 = n3_92066;
for (; (e_92073 >= 0.0); (e_92073 = (e_92073 - 1.0))) {
(void)({ const Value t220381 = c2_92063; ({ const Value t220382[] = {({ const Value t220383 = F6_92062; ({ const Value t220384[] = {Value(((((e_92073 / n3_92066) * 2.0) - 1.0) * 14.0))}; invoke(t220383, NM(477), SITE(138271), t220384, uint32_t(1)); }); }), ({ const Value t220385 = F6_92062; ({ const Value t220386[] = {Value(f15355(Value((((e_92073 / n3_92066) * 2.0) - 1.0))))}; invoke(t220385, NM(560), SITE(138272), t220386, uint32_t(1)); }); })}; invoke(t220381, NM(276), SITE(138273), t220382, uint32_t(2)); }); });
} }
(void)({ const Value t220387 = c2_92063; invoke(t220387, NM(277), SITE(138274), nullptr, uint32_t(0)); });
(void)({ const Value t220394 = ({ const Value t220388 = K2_92056; ({ const Value t220389[] = {({ const Value t220390 = K2_92056; ({ const Value t220391[] = {({ const Value t220392 = T6_92059; ({ const Value t220393[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t220392, NM(876), SITE(138275), t220393, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L5_92064, NM(65), SITE(138276)))))}; invoke(t220390, NM(556), SITE(138277), t220391, uint32_t(3)); }); }), Value(0.62)}; invoke(t220388, NM(555), SITE(138278), t220389, uint32_t(2)); }); }); set(c2_92063, NM(27), t220394, SITE(138279)); t220394; });
(void)({ const Value t220395 = c2_92063; invoke(t220395, NM(204), SITE(138280), nullptr, uint32_t(0)); });
(void)({ const Value t220397 = ({ const Value t220396[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_92061, undefined, t220396, uint32_t(1)); }); set(c2_92063, NM(289), t220397, SITE(138281)); t220397; });
(void)({ const double t220398 = Jmax(1.0, (0.1 * num(get(P15_92060, NM(302), SITE(138282))))); set(c2_92063, NM(290), Value(t220398), SITE(138283)); t220398; });
(void)({ const Value t220399 = c2_92063; invoke(t220399, NM(119), SITE(138284), nullptr, uint32_t(0)); });
{ double e_92074 = 0.0;
for (; (e_92074 <= n3_92066); (e_92074 = (e_92074 + 1.0))) {
{
double u_92075 = (((e_92074 / n3_92066) * 2.0) - 1.0);
(void)({ const Value t220401 = c2_92063; ({ const Value t220402[] = {({ const Value t220403 = B14_92058; ({ const Value t220404[] = {Value((u_92075 * 14.0))}; invoke(t220403, NM(477), SITE(138285), t220404, uint32_t(1)); }); }), ({ const Value t220405 = B14_92058; ({ const Value t220406[] = {Value(f15355(Value(u_92075)))}; invoke(t220405, NM(560), SITE(138286), t220406, uint32_t(1)); }); })}; invoke(t220401, NM(326), SITE(138287), t220402, uint32_t(2)); }); });
(void)({ const Value t220407 = c2_92063; ({ const Value t220408[] = {({ const Value t220409 = F6_92062; ({ const Value t220410[] = {Value((u_92075 * 14.0))}; invoke(t220409, NM(477), SITE(138288), t220410, uint32_t(1)); }); }), ({ const Value t220411 = F6_92062; ({ const Value t220412[] = {Value(f15355(Value(u_92075)))}; invoke(t220411, NM(560), SITE(138289), t220412, uint32_t(1)); }); })}; invoke(t220407, NM(276), SITE(138290), t220408, uint32_t(2)); }); });
}
} }
(void)({ const Value t220413 = c2_92063; invoke(t220413, NM(291), SITE(138291), nullptr, uint32_t(0)); });
Value top3_92067 = Value(array()); Value low9_92068 = Value(array());
{ double e_92076 = 0.0;
for (; (e_92076 <= n3_92066); (e_92076 = (e_92076 + 1.0))) {
{
double u_92077 = (((e_92076 / n3_92066) * 2.0) - 1.0);
(void)({ const Value t220415 = top3_92067; ({ const Value t220416[] = {listed({Value((u_92077 * 14.4)), Value((f15355(Value(u_92077)) + 0.5))})}; invoke(t220415, NM(2), SITE(138292), t220416, uint32_t(1)); }); });
(void)({ const Value t220417 = low9_92068; ({ const Value t220418[] = {listed({Value((u_92077 * 14.4)), Value((f15355(Value(u_92077)) - 0.06))})}; invoke(t220417, NM(1181), SITE(138293), t220418, uint32_t(1)); }); });
}
} }
{ double e_92078 = 0.0;
for (; (e_92078 < n3_92066); (e_92078 = (e_92078 + 1.0))) {
{
double u_92079 = ((((e_92078 + 0.5) / n3_92066) * 2.0) - 1.0);
(void)({ const Value t220420[] = {K2_92056, P15_92060, Value(((u_92079 * 14.4) - 1.0)), Value(((u_92079 * 14.4) + 1.0)), Value((f15355(Value(u_92079)) + 0.4)), Value(0.5), ({ double t220422 = e_92078; add(Value(t220422), ({ const Value t220421 = get(i_92057, NM(492), SITE(138294)); truthy(t220421) ? t220421 : Value(1.0); })); }), mat5_92061, Value(4.0)}; call(G.leaves2_3808, undefined, t220420, uint32_t(9)); });
}
} }
(void)({ const Value t220423 = P15_92060; ({ const Value t220424[] = {({ Arr* t220425 = array(2); spread(t220425, top3_92067); spread(t220425, low9_92068); Value{t220425}; }), ({ const Value t220426[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_92061, undefined, t220426, uint32_t(1)); })}; invoke(t220423, NM(562), SITE(138295), t220424, uint32_t(2)); }); });
(void)({ const Value t220427[] = {K2_92056, B14_92058, H7_92065, Value(14.0), G.WARM22_3794}; call(G.lampsUnder_3812, undefined, t220427, uint32_t(5)); });
return undefined;
}
// function 120502
Value w15379(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92167 = c.fn->held_()[0];  Value v_92168 = c[0]; 
return ({ const Value t220567 = K2_92167; ({ const Value t220568[] = {({ const Value t220569 = K2_92167; ({ const Value t220570[] = {({ const Value t220571 = get(K2_92167, NM(207), SITE(138397)); ({ const Value t220572[] = {({ const Value t220573[] = {v_92168}; call(G.hx6_3845, undefined, t220573, uint32_t(1)); })}; invoke(t220571, NM(193), SITE(138398), t220572, uint32_t(1)); }); }), get(get(K2_92167, NM(207), SITE(138399)), NM(104), SITE(138400)), Value((0.22 * num(get(get(K2_92167, NM(207), SITE(138401)), NM(65), SITE(138402)))))}; invoke(t220569, NM(556), SITE(138403), t220570, uint32_t(3)); }); })}; invoke(t220567, NM(555), SITE(138404), t220568, uint32_t(1)); }); });
}
// hopper 121170
Value w15421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92423 = c[0]; Value q2_92424 = c[1]; Value T6_92425 = c[2]; 
const Value t221233 = q2_92424; needObject(t221233); Value r4_92426 = get(t221233, NM(61), SITE(138778)); const Value t221238 = listOf(({ const Value t221234[] = {({ Value t221236 = get(K2_92423, NM(502), SITE(138779)); add(t221236, Value((300.0 * num(({ const Value t221235[] = {Value(1.0)}; call(r4_92426, undefined, t221235, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t221237[] = {Value(2.0)}; call(r4_92426, undefined, t221237, uint32_t(1)); })))))}; call(G.turn2_3841, undefined, t221234, uint32_t(3)); })); Value u_92427 = element(t221238, 0.0); Value dir_92428 = element(t221238, 1.0);
(void)({ const Value t221239[] = {K2_92423, add(get(q2_92424, NM(103), SITE(138780)), u_92427), get(q2_92424, NM(493), SITE(138781)), ({ Obj* t221240 = object(3); t221240->put(NM(370), dir_92428); t221240->put(NM(80), Value(((num(get(q2_92424, NM(495), SITE(138782))) * 7.0) + 1.0))); copyInto(t221240, ({ const Value t221241[] = {K2_92423, get(q2_92424, NM(103), SITE(138783)), ({ const Value t221242[] = {Value(3.0)}; call(r4_92426, undefined, t221242, uint32_t(1)); })}; call(G.leap2_3849, undefined, t221241, uint32_t(3)); })); Value{t221240}; })}; call(G.who_3848, undefined, t221239, uint32_t(4)); });
if (less(({ const Value t221243[] = {Value(4.0)}; call(r4_92426, undefined, t221243, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t221244[] = {K2_92423, Value(({ Value t221245 = add(get(q2_92424, NM(103), SITE(138784)), u_92427); (num(t221245) - (num(dir_92428) * 2.6)); })), get(q2_92424, NM(493), SITE(138785)), ({ Obj* t221246 = object(3); t221246->put(NM(370), dir_92428); t221246->put(NM(80), Value(((num(get(q2_92424, NM(495), SITE(138786))) * 7.0) + 2.0))); copyInto(t221246, ({ const Value t221247[] = {K2_92423, get(q2_92424, NM(103), SITE(138787)), add(({ const Value t221248[] = {Value(5.0)}; call(r4_92426, undefined, t221248, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3849, undefined, t221247, uint32_t(3)); })); Value{t221246}; })}; call(G.who_3848, undefined, t221244, uint32_t(4)); });
}
(void)({ T6_92425; undefined; });
return undefined;
}
// laketorii 125289
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93849 = c[0]; Value i_93850 = c[1]; Value T6_93851 = c[2]; 
Value P15_93852 = ({ const Value t224138[] = {K2_93849, get(T6_93851, NM(477), SITE(140248)), ({ const Value t224139 = K2_93849; ({ const Value t224140[] = {Value(0.0), get(i_93850, NM(493), SITE(140249))}; invoke(t224139, NM(593), SITE(140250), t224140, uint32_t(2)); }); }), get(T6_93851, NM(302), SITE(140251)), get(T6_93851, NM(49), SITE(140252))}; call(G.pen6_3895, undefined, t224138, uint32_t(5)); });
(void)({ const Value t224141[] = {K2_93849, P15_93852, Value(0.0), Value(9.0), G.VERM_3889, made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t224141, uint32_t(6)); });
(void)({ const Value t224142[] = {K2_93849, P15_93852, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4034, undefined, t224142, uint32_t(4)); });
(void)({ const Value t224143 = P15_93852; ({ const Value t224144[] = {({ const Value t224145[] = {get(i_93850, NM(492), SITE(140253)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t224145, uint32_t(7)); }), ({ const Value t224146 = T6_93851; ({ const Value t224147[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t224146, NM(559), SITE(140254), t224147, uint32_t(1)); }); })}; invoke(t224143, NM(562), SITE(140255), t224144, uint32_t(2)); }); });
return undefined;
}
// busstop 126183
Value w15755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94383 = c[0]; Value q2_94384 = c[1]; Value T6_94385 = c[2]; 
Value P15_94386 = ({ const Value t225640[] = {K2_94383, T6_94385}; call(G.at11_4051, undefined, t225640, uint32_t(2)); }); Value f3_94387 = ({ const Value t225641[] = {K2_94383}; call(G.near6_3171, undefined, t225641, uint32_t(1)); }); bool hut8_94388 = (less(({ const Value t225642 = T6_94385; ({ const Value t225643[] = {Value(1.0)}; invoke(t225642, NM(61), SITE(141035), t225643, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_94384, NM(493), SITE(141036)), Value(52.0), 0));
(void)({ const Value t225644 = P15_94386; ({ const Value t225645[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t225646[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94387, undefined, t225646, uint32_t(1)); })}; invoke(t225644, NM(562), SITE(141037), t225645, uint32_t(2)); }); });
(void)({ const Value t225647 = P15_94386; ({ const Value t225648[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t225649[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94387, undefined, t225649, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94386, NM(302), SITE(141038))))))}; invoke(t225647, NM(210), SITE(141039), t225648, uint32_t(3)); }); });
(void)({ const Value t225650 = P15_94386; ({ const Value t225651[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t225652[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_94387, undefined, t225652, uint32_t(1)); })}; invoke(t225650, NM(349), SITE(141040), t225651, uint32_t(4)); }); });
(void)({ const Value t225653 = P15_94386; ({ const Value t225654[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t225655[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_94387, undefined, t225655, uint32_t(1)); }), Value(false)}; invoke(t225653, NM(349), SITE(141041), t225654, uint32_t(5)); }); });
(void)({ const Value t225656 = P15_94386; ({ const Value t225657[] = {TX(13733), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t225658[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94387, undefined, t225658, uint32_t(1)); })}; invoke(t225656, NM(39), SITE(141042), t225657, uint32_t(5)); }); });
(void)({ const Value t225659 = P15_94386; ({ const Value t225660[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t225661[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_94387, undefined, t225661, uint32_t(1)); })}; invoke(t225659, NM(476), SITE(141043), t225660, uint32_t(5)); }); });
if (hut8_94388) {
{
(void)({ const Value t225662 = P15_94386; ({ const Value t225663[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t225664[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_94387, undefined, t225664, uint32_t(1)); })}; invoke(t225662, NM(476), SITE(141044), t225663, uint32_t(5)); }); });
(void)({ const Value t225665 = P15_94386; ({ const Value t225666[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t225667[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_94387, undefined, t225667, uint32_t(1)); }), Value(false)}; invoke(t225665, NM(476), SITE(141045), t225666, uint32_t(6)); }); });
(void)({ const Value t225668 = P15_94386; ({ const Value t225669[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t225670[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94387, undefined, t225670, uint32_t(1)); })}; invoke(t225668, NM(476), SITE(141046), t225669, uint32_t(5)); }); });
(void)({ const Value t225671 = P15_94386; ({ const Value t225672[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t225673[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_94387, undefined, t225673, uint32_t(1)); })}; invoke(t225671, NM(562), SITE(141047), t225672, uint32_t(2)); }); });
}
} else {
(void)({ const Value t225674 = P15_94386; ({ const Value t225675[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t225676[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_94387, undefined, t225676, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_94386, NM(302), SITE(141048))))))}; invoke(t225674, NM(210), SITE(141049), t225675, uint32_t(3)); }); });
}
Value t_94389 = ({ const Value t225677[] = {K2_94383}; call(G.hourOf_3893, undefined, t225677, uint32_t(1)); });
if (((less(t_94389, Value(5.5), 1) && less(t_94389, Value(22.0), 0)) && less(({ const Value t225678 = T6_94385; ({ const Value t225679[] = {Value(2.0)}; invoke(t225678, NM(61), SITE(141050), t225679, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t225680 = K2_94383; ({ const Value t225681[] = {add(get(q2_94384, NM(103), SITE(141051)), Value(0.4)), Value((num(get(q2_94384, NM(493), SITE(141052))) - 0.1)), ({ Obj* t225682 = object(3); copyInto(t225682, ({ const Value t225683 = K2_94383; ({ const Value t225684[] = {get(q2_94384, NM(495), SITE(141053))}; invoke(t225683, NM(631), SITE(141054), t225684, uint32_t(1)); }); })); t225682->put(NM(361), TX(1320)); t225682->put(NM(370), Value((-1.0))); Value{t225682}; })}; invoke(t225680, NM(505), SITE(141055), t225681, uint32_t(3)); }); });
}
return undefined;
}
// again 128776
Value w15999(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_95598 = c.fn->held_()[0]; const Value t_95603 = c.fn->held_()[1]; const Value out10_95593 = c.fn->held_()[2];  Value time_95678 = c[0]; 
(void)({ const Value t228797[] = {time_95678}; call(go4_95598, undefined, t228797, uint32_t(1)); });
(void)({ const Value t228798 = get(self, NM(522), SITE(142905)); ({ const Value t228799[] = {t_95603, get(out10_95593, NM(1618), SITE(142906))}; invoke(t228798, NM(204), SITE(142907), t228799, uint32_t(2)); }); });
return undefined;
}
// at12 129348
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value w_95808 = c[0]; Value X_95809 = c[1]; 
return ({ const Value t229032 = ({ const Value t229031[] = {w_95808, X_95809}; call(G.near8_4187, undefined, t229031, uint32_t(2)); }); ({ const Value t229033[] = {Value(function(w16040, "", 1, {X_95809}, 2))}; invoke(t229032, NM(208), SITE(143134), t229033, uint32_t(1)); }); });
}
// wheels 132743
Value w16241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96937 = c[0]; Value d_96938 = c[1]; Value r4_96939 = c[2]; 
for (Walk t230523(l_96937); t230523.next();) { Value X_96940 = t230523.now();
{
(void)({ const Value t230524 = self; ({ const Value t230525[] = {X_96940, r4_96939, r4_96939, d_96938, get(G.C2_4379, NM(979), SITE(144010))}; invoke(t230524, NM(349), SITE(144011), t230525, uint32_t(5)); }); });
(void)({ const Value t230526 = self; ({ const Value t230527[] = {X_96940, r4_96939, Value((num(r4_96939) * 0.52)), Value((num(d_96938) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t230526, NM(349), SITE(144012), t230527, uint32_t(5)); }); });
}
}
return undefined;
}
// stall 132849
Value w16250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97007 = c[0]; Value d_97008 = c[1]; Value w_97009 = c[2]; Value c2_97010 = c[3]; Value t230711 = c[4]; if (t230711.undef()) t230711 = Value(object()); Value o_97011 = t230711; 
(void)({ const Value t230712 = self; ({ const Value t230713[] = {X_97007, d_97008}; invoke(t230712, NM(81), SITE(144104), t230713, uint32_t(2)); }); });
double y_97012 = 2.45; Value D11_97013 = add(d_97008, Value(2.2));
(void)({ const Value t230714 = self; ({ const Value t230715[] = {X_97007, add(X_97007, w_97009), Value(0.0), Value(2.2), D11_97013, ({ const Value t230716[] = {({ const Value t230717 = get(o_97011, NM(158), SITE(144105)); truthy(t230717) ? t230717 : get(G.C2_4379, NM(456), SITE(144106)); }), Value(0.55)}; call(G.dim10_4378, undefined, t230716, uint32_t(2)); })}; invoke(t230714, NM(621), SITE(144107), t230715, uint32_t(6)); }); });
(void)({ const Value t230718 = self; ({ const Value t230719[] = {X_97007, add(d_97008, Value(0.7)), D11_97013, Value(0.0), Value(2.3), ({ const Value t230720[] = {get(G.C2_4379, NM(456), SITE(144108)), Value(0.6)}; call(G.dim10_4378, undefined, t230720, uint32_t(2)); })}; invoke(t230718, NM(271), SITE(144109), t230719, uint32_t(6)); }); });
(void)({ const Value t230721 = self; ({ const Value t230722[] = {add(X_97007, w_97009), add(d_97008, Value(0.7)), D11_97013, Value(0.0), Value(2.3), ({ const Value t230723[] = {get(G.C2_4379, NM(456), SITE(144110)), Value(0.66)}; call(G.dim10_4378, undefined, t230723, uint32_t(2)); })}; invoke(t230721, NM(271), SITE(144111), t230722, uint32_t(6)); }); });
(void)({ const Value t230724 = self; ({ const Value t230725[] = {add(X_97007, Value((num(w_97009) * (0.3 + (0.4 * num(({ const Value t230726 = self; invoke(t230726, NM(61), SITE(144112), nullptr, uint32_t(0)); }))))))), add(d_97008, Value(1.35)), Value(0.4)}; invoke(t230724, NM(1778), SITE(144113), t230725, uint32_t(3)); }); });
(void)({ const Value t230727 = self; ({ const Value t230728[] = {X_97007, add(X_97007, w_97009), d_97008, add(d_97008, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t230729 = get(o_97011, NM(149), SITE(144114)); truthy(t230729) ? t230729 : get(G.C2_4379, NM(53), SITE(144115)); })}; invoke(t230727, NM(476), SITE(144116), t230728, uint32_t(7)); }); });
Value l_97014 = ({ const Value t230730 = get(o_97011, NM(1121), SITE(144117)); truthy(t230730) ? t230730 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_97015 = Jmax(3.0, Jround((num(w_97009) / 0.55)));
{ double i_97018 = 0.0;
for (; (i_97018 < m3_97015); (i_97018 = (i_97018 + 1.0))) {
(void)({ const Value t230732 = self; ({ const Value t230733[] = {add(X_97007, Value((((i_97018 + 0.12) * num(w_97009)) / m3_97015))), add(X_97007, Value((((i_97018 + 0.88) * num(w_97009)) / m3_97015))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t230734 = self; invoke(t230734, NM(61), SITE(144118), nullptr, uint32_t(0)); }))))), add(d_97008, Value(0.2)), ({ const Value t230735 = self; ({ const Value t230736[] = {l_97014}; invoke(t230735, NM(1128), SITE(144119), t230736, uint32_t(1)); }); })}; invoke(t230732, NM(621), SITE(144120), t230733, uint32_t(6)); }); });
} }
double k_97016 = Jmax(4.0, Jround((num(w_97009) / 0.5))); Value c22_97017 = ({ const Value t230738 = get(o_97011, NM(1801), SITE(144121)); truthy(t230738) ? t230738 : ({ const Value t230737[] = {get(G.C2_4379, NM(1618), SITE(144122)), Value(1.02)}; call(G.dim10_4378, undefined, t230737, uint32_t(2)); }); });
{ double i_97019 = 0.0;
for (; (i_97019 < k_97016); (i_97019 = (i_97019 + 1.0))) {
{
double a2_97020 = ({ double t230741 = (num(X_97007) - 0.15); (t230741 + (({ Value t230740 = add(w_97009, Value(0.3)); (num(t230740) * i_97019); }) / k_97016)); }); double b_97021 = ({ double t230743 = (num(X_97007) - 0.15); (t230743 + (({ Value t230742 = add(w_97009, Value(0.3)); (num(t230742) * (i_97019 + 1.0)); }) / k_97016)); });
(void)({ const Value t230744 = self; ({ const Value t230745[] = {Value(a2_97020), Value(b_97021), Value((num(d_97008) - 0.7)), D11_97013, Value((y_97012 - 0.35)), Value((y_97012 + 0.45)), (truthy(double(i32(i_97019) & i32(1.0))) ? c2_97010 : c22_97017)}; invoke(t230744, NM(700), SITE(144123), t230745, uint32_t(7)); }); });
(void)({ const Value t230746 = self; ({ const Value t230747[] = {Value(a2_97020), Value(b_97021), Value((y_97012 - 0.55)), Value((y_97012 - 0.34)), Value((num(d_97008) - 0.7)), ({ const Value t230748[] = {(truthy(double(i32(i_97019) & i32(1.0))) ? c2_97010 : c22_97017), Value(0.85)}; call(G.dim10_4378, undefined, t230748, uint32_t(2)); })}; invoke(t230746, NM(621), SITE(144124), t230747, uint32_t(6)); }); });
}
} }
(void)({ const Value t230749 = self; ({ const Value t230750[] = {add(X_97007, Value(0.3)), Value((num(add(X_97007, w_97009)) - 0.3)), Value(1.92), Value(1.98), add(d_97008, Value(0.3)), ({ const Value t230751 = get(o_97011, NM(189), SITE(144125)); truthy(t230751) ? t230751 : get(G.C2_4379, NM(133), SITE(144126)); }), Value(2.0)}; invoke(t230749, NM(621), SITE(144127), t230750, uint32_t(7)); }); });
(void)({ const Value t230752 = get(self, NM(197), SITE(144128)); ({ const Value t230753[] = {made(SHAPE(2251), {add(X_97007, Value((num(w_97009) / 2.0))), add(d_97008, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t230752, NM(2), SITE(144129), t230753, uint32_t(1)); }); });
return undefined;
}
// ball 132997
Value w16271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97144 = c[0]; Value y_97145 = c[1]; Value d_97146 = c[2]; Value r4_97147 = c[3]; Value c2_97148 = c[4]; Value t230946 = c[5]; if (t230946.undef()) t230946 = Value(0.82); Value flat12_97149 = t230946; 
if (!truthy(get(self, NM(1849), SITE(144230)))) {
{
double a2_97152 = (std::sin(({ double t230947 = (num(X_97144) * 7.0); (t230947 + (num(y_97145) * 3.0)); })) * 0.5);
(void)({ const Value t230948 = self; ({ const Value t230949[] = {X_97144, y_97145, Value((num(r4_97147) * 0.9)), d_97146, ({ const Value t230950[] = {c2_97148, Value(0.8)}; call(G.dim10_4378, undefined, t230950, uint32_t(2)); })}; invoke(t230948, NM(349), SITE(144231), t230949, uint32_t(5)); }); });
for (Walk t230951(listed({Value(0.2), Value(1.9), Value(3.3)})); t230951.next();) { Value t_97153 = t230951.now();
(void)({ const Value t230952 = self; ({ const Value t230953[] = {add(X_97144, Value(((std::cos(num(add(t_97153, Value(a2_97152)))) * num(r4_97147)) * 0.55))), add(y_97145, Value((((std::sin(num(add(t_97153, Value(a2_97152)))) * num(r4_97147)) * 0.5) * num(flat12_97149)))), Value((num(r4_97147) * 0.52)), Value((num(d_97146) - 0.01)), ({ const Value t230954[] = {c2_97148, Value(0.88)}; call(G.dim10_4378, undefined, t230954, uint32_t(2)); })}; invoke(t230952, NM(349), SITE(144232), t230953, uint32_t(5)); }); });
}
(void)({ const Value t230955 = self; ({ const Value t230956[] = {add(X_97144, Value((num(r4_97147) * 0.12))), add(y_97145, Value(((num(r4_97147) * 0.34) * num(flat12_97149)))), Value((num(r4_97147) * 0.5)), Value((num(d_97146) - 0.02)), ({ const Value t230957[] = {c2_97148, Value(1.1)}; call(G.dim10_4378, undefined, t230957, uint32_t(2)); })}; invoke(t230955, NM(349), SITE(144233), t230956, uint32_t(5)); }); });
return undefined;
}
}
Value R6_97150 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_97151 = 7.0;
{ double k_97154 = 0.0;
for (; (k_97154 < 3.0); (k_97154 = (k_97154 + 1.0))) {
{ double i_97155 = 0.0;
for (; (i_97155 < n3_97151); (i_97155 = (i_97155 + 1.0))) {
{
double a2_97156 = (((({ double t230960 = i_97155; (t230960 + (k_97154 * 0.5)); }) / n3_97151) * M_PI) * 2.0); double b_97157 = (a2_97156 + ((M_PI * 2.0) / n3_97151)); Value P15_97158 = Value(function(w16272, "P15", 2, {X_97144, r4_97147, y_97145, flat12_97149, d_97146}, 2));
(void)({ const Value t230961 = self; ({ const Value t230962[] = {listed({({ const Value t230963[] = {element(R6_97150, k_97154), Value(a2_97156)}; call(P15_97158, undefined, t230963, uint32_t(2)); }), ({ const Value t230964[] = {element(R6_97150, k_97154), Value(b_97157)}; call(P15_97158, undefined, t230964, uint32_t(2)); }), ({ const Value t230965[] = {element(R6_97150, (k_97154 + 1.0)), Value(b_97157)}; call(P15_97158, undefined, t230965, uint32_t(2)); }), ({ const Value t230966[] = {element(R6_97150, (k_97154 + 1.0)), Value(a2_97156)}; call(P15_97158, undefined, t230966, uint32_t(2)); })}), ({ const Value t230967[] = {c2_97148, Value(({ Value t230969 = ({ Value t230968 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t230968, k_97154); }); (num(t230969) * (1.0 + (0.09 * std::sin(num(add(Value((i_97155 * 2.4)), X_97144)))))); }))}; call(G.dim10_4378, undefined, t230967, uint32_t(2)); }), Value(3.0), Value(((k_97154 == 2.0) ? 1.0 : 0.0))}; invoke(t230961, NM(169), SITE(144234), t230962, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// coat2 134839
Value w16393(const Call& c) { Globals& G = *now_; (void)c;     Value w_97927 = c[0]; Value a2_97928 = c[1]; Value b_97929 = c[2]; 
if (truthy(get(w_97927, NM(482), SITE(145305)))) {
{
Value t2_97936 = ({ const Value t233190 = get(({ const Value t233189[] = {w_97927}; call(G.siteOf_4402, undefined, t233189, uint32_t(1)); }), NM(168), SITE(145306)); truthy(t233190) ? t233190 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t233191 = array(2); spread(t233191, t2_97936); t233191->push(Value(250.0)); const Value t233191r = call(G.four2_4411, undefined, t233191->a, uint32_t(t233191->n)); keep(t233191); t233191r; }), ({ Arr* t233192 = array(2); spread(t233192, t2_97936); t233192->push(Value(100.0)); const Value t233192r = call(G.four2_4411, undefined, t233192->a, uint32_t(t233192->n)); keep(t233192); t233192r; }), ({ const Value t233193[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four2_4411, undefined, t233193, uint32_t(4)); })});
}
}
Value A3_97930 = ({ const Value t233194[] = {w_97927}; call(G.ageOf_1840, undefined, t233194, uint32_t(1)); }); double m3_97931 = (num(add(a2_97928, b_97929)) / 2.0); Value k_97932 = ({ const Value t233195 = A3_97930; ({ const Value t233196[] = {Value(m3_97931)}; invoke(t233195, NM(256), SITE(145307), t233196, uint32_t(1)); }); }); Value t_97933 = (less(get(({ const Value t233199 = w_97927; ({ const Value t233200[] = {Value(m3_97931)}; invoke(t233199, NM(497), SITE(145309), t233200, uint32_t(1)); }); }), NM(763), SITE(145310)), Value(0.5), 1) ? ({ const Value t233197 = A3_97930; ({ const Value t233198[] = {Value(m3_97931), Value((-1.0))}; invoke(t233197, NM(256), SITE(145308), t233198, uint32_t(2)); }); }) : k_97932); Value s2_97934 = ({ const Value t233203 = ({ const Value t233201 = A3_97930; ({ const Value t233202[] = {a2_97928, b_97929}; invoke(t233201, NM(1409), SITE(145311), t233202, uint32_t(2)); }); }); ({ const Value t233204[] = {Value(function(w16394, "", 1, {}, 2))}; invoke(t233203, NM(208), SITE(145312), t233204, uint32_t(1)); }); }); Value f3_97935 = (truthy(s2_97934) ? get(s2_97934, NM(116), SITE(145313)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t233205 = array(2); spread(t233205, get(k_97932, NM(168), SITE(145314))); t233205->push(Value((250.0 * num(get(k_97932, NM(193), SITE(145315)))))); const Value t233205r = call(G.four2_4411, undefined, t233205->a, uint32_t(t233205->n)); keep(t233205); t233205r; }), ({ Arr* t233206 = array(2); spread(t233206, get(t_97933, NM(168), SITE(145316))); t233206->push(Value((160.0 * num(get(k_97932, NM(150), SITE(145317)))))); const Value t233206r = call(G.four2_4411, undefined, t233206->a, uint32_t(t233206->n)); keep(t233206); t233206r; }), ({ const Value t233207[] = {Value((128.0 * num(element(f3_97935, 0.0)))), Value((128.0 * num(element(f3_97935, 1.0)))), Value((128.0 * num(element(f3_97935, 2.0)))), Value((truthy(s2_97934) ? 200.0 : 0.0))}; call(G.four2_4411, undefined, t233207, uint32_t(4)); })});
}
// function 135746
Value w16451(const Call& c) { (void)c;   const Value s2_98158 = c.fn->held_()[0];  Value i_98159 = c[0]; 
return Value((less(s2_98158, Value((num(get(i_98159, NM(103), SITE(145690))) - 6.0)), 1) && less(s2_98158, add(get(i_98159, NM(101), SITE(145691)), Value(6.0)), 0)));
}
// W9 135993
Value f16491(Value f3_98374, Value v_98375, Value S03_98355) { 
return listed({Value((num(({ double t234002 = Jmod(num(S03_98355), 4000.0); add(Value(t234002), get(f3_98374, NM(103), SITE(145955))); })) - num(S03_98355))), v_98375});
}
Value w16491(const Call& c) { (void)c; const Value S03_98355 = c.fn->held_()[0]; return Value(f16491(c[0], c[1], S03_98355)); }
// function 136564
Value w16649(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0]; const Value e_99172 = c.fn->held_()[1];  Value f3_99175 = c[0]; 
return add(({ const Value t235124[] = {f3_99175}; call(o_99164, undefined, t235124, uint32_t(1)); }), e_99172);
}
// function 137019
Value w16724(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99576 = c[0]; 
return ({ const Value t235716[] = {i_99575->v, B14_99576}; call(G.lockHull_3779, undefined, t235716, uint32_t(2)); });
}
// right_ 140976
Value w16922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100222 = c[0]; Value z_100223 = c[1]; 
Value H7_100224 = ({ const Value t237133 = get(self, NM(4), SITE(148169)); ({ const Value t237134[] = {X_100222}; invoke(t237133, NM(42), SITE(148170), t237134, uint32_t(1)); }); }); Value h4_100225 = ({ const Value t237135 = self; ({ const Value t237136[] = {X_100222, z_100223, Value(1.0), (less(z_100223, Value(53.0), 3) ? ({ const Value t237137 = self; ({ const Value t237138[] = {X_100222, z_100223}; invoke(t237137, NM(3465), SITE(148171), t237138, uint32_t(2)); }); }) : (less(z_100223, Value(45.0), 2) ? Value((num(H7_100224) - 0.06)) : ({ const Value t237139[] = {H7_100224, ({ const Value t237140 = self; ({ const Value t237141[] = {X_100222, Value(53.0)}; invoke(t237140, NM(3465), SITE(148172), t237141, uint32_t(2)); }); }), Value(((num(z_100223) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237139, uint32_t(3)); })))}; invoke(t237135, NM(176), SITE(148173), t237136, uint32_t(4)); }); });
return (less(z_100223, Value(340.0), 0) ? ({ Value t237142 = get(self, NM(4), SITE(148174)); f4364(t237142, X_100222, Value((num(z_100223) - 35.6)), h4_100225, Value(1.0)); }) : h4_100225);
}
// beneath 141125
Value w16939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100351 = c[0]; Value side8_100352 = c[1]; Value o0_100353 = c[2]; Value h4_100354 = c[3]; 
if (truthy(get(get(self, NM(4), SITE(148312)), NM(482), SITE(148313)))) {
return h4_100354;
}
Value q2_100355 = ({ const Value t237359 = get(self, NM(174), SITE(148314)); ({ const Value t237360[] = {get(p_100351, NM(103), SITE(148315)), Value(object())}; invoke(t237359, NM(81), SITE(148316), t237360, uint32_t(2)); }); }); double c2_100356 = (std::cos(num(get(q2_100355, NM(60), SITE(148317)))) * num(side8_100352)); double n3_100357 = (std::sin(num(get(q2_100355, NM(60), SITE(148318)))) * num(side8_100352)); double i0_100358 = Jmax(0.0, std::ceil(({ double t237362 = ({ Value t237361 = get(p_100351, NM(103), SITE(148319)); (num(t237361) - G.REACH9_4686); }); (t237362 / G.KNOT_4134); }))); double i1_100359 = std::floor(({ Value t237364 = ({ Value t237363 = get(p_100351, NM(103), SITE(148320)); add(t237363, Value(G.REACH9_4686)); }); (num(t237364) / G.KNOT_4134); }));
Value low9_100360 = h4_100354;
{ double i_100361 = i0_100358;
for (; (i_100361 <= i1_100359); (i_100361 = (i_100361 + 1.0))) {
{
Value k_100362 = ({ const Value t237366 = get(self, NM(174), SITE(148321)); ({ const Value t237367[] = {Value(i_100361)}; invoke(t237366, NM(1854), SITE(148322), t237367, uint32_t(1)); }); }); double dx_100363 = ({ Value t237368 = element(k_100362, 0.0); (num(t237368) - num(get(q2_100355, NM(7), SITE(148323)))); }); double dz_100364 = ({ Value t237369 = element(k_100362, 1.0); (num(t237369) - num(get(q2_100355, NM(493), SITE(148324)))); }); double l_100365 = ((dx_100363 * c2_100356) + (dz_100364 * n3_100357));
if (((l_100365 < (0.6 * num(o0_100353))) || (l_100365 > 8000.0))) {
continue;
}
double y_100366 = (num(({ const Value t237370 = get(self, NM(4), SITE(148325)); ({ const Value t237371[] = {Value(({ double t237372 = i_100361; (t237372 * G.KNOT_4134); }))}; invoke(t237370, NM(42), SITE(148326), t237371, uint32_t(1)); }); })) - 190.0);
if (less(Value(y_100366), low9_100360, 0)) {
(void)(low9_100360 = Value(({ Value t237382 = low9_100360; Jmin(num(t237382), num(({ const Value t237373[] = {h4_100354, Value(y_100366), Value(({ double t237381 = ({ Value t237376 = ({ const Value t237374[] = {Value((l_100365 / num(o0_100353))), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t237374, uint32_t(3)); }); (num(t237376) * (1.0 - num(({ const Value t237375[] = {Value((std::fabs(((dz_100364 * c2_100356) - (dx_100363 * n3_100357))) / l_100365)), Value(0.9), Value(1.6)}; call(G.ease_267, undefined, t237375, uint32_t(3)); })))); }); (t237381 * num(({ const Value t237377[] = {Value(({ double t237380 = G.REACH9_4686; (t237380 - std::fabs(({ double t237379 = ({ double t237378 = i_100361; (t237378 * G.KNOT_4134); }); (t237379 - num(get(p_100351, NM(103), SITE(148327)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t237377, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t237373, uint32_t(3)); }))); })));
}
}
} }
return low9_100360;
}
// fold 141185
Value w16948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100406 = c[0]; Value k_100407 = c[1]; 
double a2_100408 = (num(k_100407) * G.PIECE_4679);
return Value(({ double t237460 = (truthy(({ const Value t237455 = self; ({ const Value t237456[] = {Value((num(k_100407) - 1.0))}; invoke(t237455, NM(1792), SITE(148398), t237456, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t237454[] = {Value((num(s2_100406) - a2_100408)), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t237454, uint32_t(3)); })))); Jmax(t237460, (truthy(({ const Value t237458 = self; ({ const Value t237459[] = {add(k_100407, Value(1.0))}; invoke(t237458, NM(1792), SITE(148399), t237459, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t237457[] = {Value(((a2_100408 + G.PIECE_4679) - num(s2_100406))), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t237457, uint32_t(3)); }))))); }));
}
// span7 141541
Value w17005(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_100728 = c.fn->held_()[0]; const Value w_100715 = c.fn->held_()[1]; const Value fine2_100713 = c.fn->held_()[2]; const Value D11_100712 = c.fn->held_()[3]; const Value side8_100781 = c.fn->held_()[4]; const Value lines7_100743 = c.fn->held_()[5]; const Value at19_100742 = c.fn->held_()[6]; const Value k_100709 = c.fn->held_()[7]; const Value seen4_100744 = c.fn->held_()[8]; const Value oy_100720 = c.fn->held_()[9];  Value p_100789 = c[0]; 
Value l_100790 = Value(array()); Value cut3_100791 = (truthy(M7_100728) ? null : ({ const Value t238510[] = {w_100715, get(p_100789, NM(103), SITE(149280))}; call(G.front5_4344, undefined, t238510, uint32_t(2)); })); Value dale_100792 = ({ const Value t238511[] = {w_100715, get(p_100789, NM(103), SITE(149281))}; call(G.at12_4188, undefined, t238511, uint32_t(2)); }); Value Q6_100793 = (truthy(fine2_100713) ? ({ const Value t238512 = self; ({ const Value t238513[] = {get(p_100789, NM(103), SITE(149282)), D11_100712}; invoke(t238512, NM(3494), SITE(149283), t238513, uint32_t(2)); }); }) : null);
double j__100794 = 0.0;
for (Walk t238514(D11_100712); t238514.next();) { Value d0_100796 = t238514.now();
{
Value d_100797 = ((equal(d0_100796, Value(1.7)) && !equal(cut3_100791, null)) ? ({ const Value t238515[] = {cut3_100791}; call(G.wing3_4343, undefined, t238515, uint32_t(1)); }) : d0_100796);
Value e_100798 = (less(side8_100781, Value(0.0), 0) ? get(p_100789, NM(1784), SITE(149284)) : get(p_100789, NM(1785), SITE(149285))); Value z_100799 = ({ const Value t238516 = self; ({ const Value t238517[] = {p_100789, Value((num(side8_100781) * num(add(e_100798, d_100797))))}; invoke(t238516, NM(1807), SITE(149286), t238517, uint32_t(2)); }); });
Value h4_100800 = (truthy(({ const bool t238521 = (less(d_100797, Value(0.6), 0) && !truthy(dale_100792)); !t238521 ? Value(t238521) : ({ const Value t238520 = M7_100728; truthy(t238520) ? t238520 : Value(!truthy(get(p_100789, NM(1793), SITE(149289)))); }); })) ? Value((num(get(p_100789, NM(542), SITE(149287))) - 0.02)) : ({ const Value t238518 = self; ({ const Value t238519[] = {Q6_100793, side8_100781, Value(j__100794), p_100789, add(e_100798, d_100797), z_100799}; invoke(t238518, NM(423), SITE(149288), t238519, uint32_t(6)); }); })); Value wet7_100801 = null;
(j__100794 = (j__100794 + 1.0));
if (({ Value t238522 = h4_100800; less(t238522, Value((num(get(p_100789, NM(542), SITE(149290))) - 890.0)), 0); })) {
(void)(h4_100800 = Value((num(get(p_100789, NM(542), SITE(149291))) - 890.0)));
}
if (less(side8_100781, Value(0.0), 0)) {
{
(void)(wet7_100801 = ({ const Value t238523 = self; ({ const Value t238524[] = {get(p_100789, NM(103), SITE(149292)), z_100799, h4_100800, Value(true)}; invoke(t238523, NM(1592), SITE(149293), t238524, uint32_t(4)); }); }));
if (truthy(({ const bool t238526 = (!equal(wet7_100801, null) && less(z_100799, Value(90.0), 0)); !t238526 ? Value(t238526) : ({ const Value t238525[] = {w_100715, get(p_100789, NM(103), SITE(149294))}; call(G.ditch_4677, undefined, t238525, uint32_t(2)); }); }))) {
(void)(wet7_100801 = null);
}
if (!equal(wet7_100801, null)) {
(void)(h4_100800 = wet7_100801);
}
}
} else {
if ((!truthy(M7_100728) && less(({ const Value t238527 = get(self, NM(104), SITE(149295)); ({ const Value t238528[] = {get(p_100789, NM(103), SITE(149296)), z_100799, Value(1.0)}; invoke(t238527, NM(599), SITE(149297), t238528, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_100801 = ({ const Value t238529 = self; ({ const Value t238530[] = {get(p_100789, NM(103), SITE(149298)), z_100799, h4_100800, Value(true)}; invoke(t238529, NM(1592), SITE(149299), t238530, uint32_t(4)); }); }));
if (!equal(wet7_100801, null)) {
(void)(h4_100800 = wet7_100801);
}
}
}
}
if (truthy(({ const Value t238531 = get(p_100789, NM(1793), SITE(149300)); !truthy(t238531) ? t238531 : M7_100728; }))) {
{
(void)(h4_100800 = ({ const Value t238532 = get(self, NM(606), SITE(149301)); ({ const Value t238533[] = {M7_100728, p_100789, z_100799, d_100797, h4_100800}; invoke(t238532, NM(1461), SITE(149302), t238533, uint32_t(5)); }); }));
(void)(wet7_100801 = null);
}
} else {
if (truthy(({ const Value t238534 = get(p_100789, NM(1793), SITE(149303)); !truthy(t238534) ? t238534 : Value(less(d_100797, Value(60.0), 0)); }))) {
(void)(wet7_100801 = null);
} else {
if (truthy(({ const Value t238535 = M7_100728; !truthy(t238535) ? t238535 : Value(less(d_100797, Value(0.4), 1)); }))) {
{
(void)(h4_100800 = ({ const Value t238536 = get(self, NM(606), SITE(149304)); ({ const Value t238537[] = {M7_100728, p_100789, d_100797, h4_100800}; invoke(t238536, NM(654), SITE(149305), t238537, uint32_t(4)); }); }));
for (Walk t238538(get(M7_100728, NM(3424), SITE(149306))); t238538.next();) { Value q2_100805 = t238538.now();
if (({ double t238542 = ({ double t238541 = ({ Value t238539 = get(p_100789, NM(103), SITE(149307)); (num(t238539) - num(get(q2_100805, NM(331), SITE(149308)))); }); Jhypot(t238541, ({ Value t238540 = (less(side8_100781, Value(0.0), 0) ? z_100799 : Value((63.7 - num(z_100799)))); (num(t238540) - num(get(q2_100805, NM(1745), SITE(149309)))); })); }); (t238542 < (num(get(q2_100805, NM(329), SITE(149310))) - 5.0)); })) {
(void)(h4_100800 = Value((({ Value t238543 = h4_100800; Jmin(num(t238543), num(get(p_100789, NM(542), SITE(149311)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_100802 = ((((equal(wet7_100801, null) && !truthy(get(w_100715, NM(482), SITE(149319)))) && less(z_100799, Value(78.0), 1)) && !(less(side8_100781, Value(0.0), 0) && !equal(({ const Value t238550 = self; ({ const Value t238551[] = {get(p_100789, NM(103), SITE(149320)), z_100799, h4_100800}; invoke(t238550, NM(1592), SITE(149321), t238551, uint32_t(3)); }); }), null))) ? ({ Value t238549 = ({ const Value t238544 = self; ({ const Value t238545[] = {get(p_100789, NM(103), SITE(149312)), z_100799, h4_100800, side8_100781}; invoke(t238544, NM(1109), SITE(149313), t238545, uint32_t(4)); }); }); (num(t238549) * (less(side8_100781, Value(0.0), 0) ? ({ double t238548 = f17004(get(p_100789, NM(103), SITE(149314)), z_100799, seen4_100744); (t238548 * num((truthy(lengthOf(lines7_100743, SITE(149318))) ? ({ const Value t238546 = get(self, NM(342), SITE(149315)); ({ const Value t238547[] = {lines7_100743, get(p_100789, NM(103), SITE(149316)), z_100799}; invoke(t238546, NM(294), SITE(149317), t238547, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_100802 > 0.0) && !truthy(M7_100728))) {
(void)(wo2_100802 = ({ double t238558 = wo2_100802; (t238558 * (1.0 - num(({ const Value t238552[] = {Value(({ Value t238557 = ({ const Value t238553 = get(self, NM(104), SITE(149322)); ({ const Value t238554[] = {Value((num(get(p_100789, NM(103), SITE(149323))) - 9.0)), z_100799, side8_100781}; invoke(t238553, NM(599), SITE(149324), t238554, uint32_t(3)); }); }); Jmax(num(t238557), num(({ const Value t238555 = get(self, NM(104), SITE(149325)); ({ const Value t238556[] = {add(get(p_100789, NM(103), SITE(149326)), Value(9.0)), z_100799, side8_100781}; invoke(t238555, NM(599), SITE(149327), t238556, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t238552, uint32_t(3)); })))); }));
}
if ((wo2_100802 > 0.0)) {
(void)(h4_100800 = ({ Value t238561 = h4_100800; add(t238561, Value(({ double t238560 = wo2_100802; (t238560 * (6.5 + (7.0 * num(({ const Value t238559[] = {get(w_100715, NM(492), SITE(149328)), Value(78.0), Value(Jround(num(get(p_100789, NM(103), SITE(149329))))), Value(double(i32(num(z_100799)) | i32(0.0)))}; call(G.hash_268, undefined, t238559, uint32_t(4)); }))))); }))); }));
}
Value G22_100803 = ((equal(D11_100712, G.DALED_4696) && less(d_100797, Value(420.0), 0)) ? ({ const Value t238562 = self; ({ const Value t238563[] = {Q6_100793, side8_100781, Value((j__100794 - 1.0)), get(p_100789, NM(103), SITE(149330)), z_100799, d_100797}; invoke(t238562, NM(1058), SITE(149331), t238563, uint32_t(6)); }); }) : null); Value v_100804 = (truthy(G22_100803) ? element(G22_100803, 0.0) : (equal(D11_100712, G.DALED_4696) ? ({ const Value t238564 = get(self, NM(104), SITE(149332)); ({ const Value t238565[] = {get(p_100789, NM(103), SITE(149333)), z_100799, side8_100781}; invoke(t238564, NM(599), SITE(149334), t238565, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t238566 = l_100790; ({ const Value t238567[] = {made(SHAPE(2320), {({ double t238568 = (num(side8_100781) * num(add(e_100798, d_100797))); f17000(p_100789, Value(t238568), h4_100800, oy_100720); }), h4_100800, wet7_100801, z_100799, d_100797, get(p_100789, NM(103), SITE(149335)), Value(wo2_100802), v_100804, (truthy(G22_100803) ? element(G22_100803, 5.0) : Value(0.0)), G22_100803})}; invoke(t238566, NM(2), SITE(149336), t238567, uint32_t(1)); }); });
if ((equal(d0_100796, Value(1.7)) && !equal(cut3_100791, null))) {
{
Value q2_100806 = element(l_100790, (num(lengthOf(l_100790, SITE(149337))) - 1.0));
(void)({ const Value t238571 = ({ Obj* t238569 = object(3); copyInto(t238569, q2_100806); t238569->put(NM(140), Value((num(get(p_100789, NM(542), SITE(149338))) - 0.04))); t238569->put(NM(124), ({ double t238570 = (num(side8_100781) * num(add(e_100798, d_100797))); f17000(p_100789, Value(t238570), Value((num(get(p_100789, NM(542), SITE(149339))) - 0.04)), oy_100720); })); Value{t238569}; }); set(q2_100806, NM(433), t238571, SITE(149340)); t238571; });
}
}
}
}
Value m__100795 = (equal(D11_100712, G.DALED_4696) ? ({ const Value t238572 = self; ({ const Value t238573[] = {get(p_100789, NM(103), SITE(149341)), k_100709}; invoke(t238572, NM(1990), SITE(149342), t238573, uint32_t(2)); }); }) : Value(0.0));
if (less(m__100795, Value(0.0), 1)) {
{
{ double j_100807 = 0.0;
for (; ({ double t238575 = j_100807; less(Value(t238575), lengthOf(D11_100712, SITE(149343)), 0); }); (j_100807 = (j_100807 + 1.0))) {
if (truthy(({ Value t238576 = G.MORE_4697; element(t238576, j_100807); }))) {
{
const Value t238578 = listOf(({ Value t238577 = G.MORE_4697; element(t238577, j_100807); })); Value i0_100808 = element(t238578, 0.0); Value i1_100809 = element(t238578, 1.0); Value u_100810 = element(t238578, 2.0); Value a2_100811 = element(l_100790, i0_100808); Value b_100812 = element(l_100790, i1_100809); Value q2_100813 = element(l_100790, j_100807);
if ((less(m__100795, Value(1.0), 0) && ((!equal(get(q2_100813, NM(754), SITE(149344)), null) || !equal(get(a2_100811, NM(754), SITE(149345)), null)) || !equal(get(b_100812, NM(754), SITE(149346)), null)))) {
continue;
}
(void)({ const Value t238581 = ({ const Value t238579[] = {get(q2_100813, NM(140), SITE(149347)), ({ const Value t238580[] = {get(a2_100811, NM(140), SITE(149348)), get(b_100812, NM(140), SITE(149349)), u_100810}; call(G.mix3_265, undefined, t238580, uint32_t(3)); }), m__100795}; call(G.mix3_265, undefined, t238579, uint32_t(3)); }); set(q2_100813, NM(140), t238581, SITE(149350)); t238581; });
(void)({ const Value t238584 = ({ const Value t238582 = get(q2_100813, NM(124), SITE(149351)); ({ const Value t238583[] = {Value(function(w17006, "", 2, {a2_100811, b_100812, u_100810, m__100795}, 2))}; invoke(t238582, NM(16), SITE(149352), t238583, uint32_t(1)); }); }); set(q2_100813, NM(124), t238584, SITE(149353)); t238584; });
(void)({ const Value t238587 = ({ const Value t238585[] = {get(q2_100813, NM(334), SITE(149354)), ({ const Value t238586[] = {get(a2_100811, NM(334), SITE(149355)), get(b_100812, NM(334), SITE(149356)), u_100810}; call(G.mix3_265, undefined, t238586, uint32_t(3)); }), m__100795}; call(G.mix3_265, undefined, t238585, uint32_t(3)); }); set(q2_100813, NM(334), t238587, SITE(149357)); t238587; });
if (equal(m__100795, Value(1.0))) {
(void)({ const Value t238588 = ((equal(get(a2_100811, NM(754), SITE(149359)), null) || equal(get(b_100812, NM(754), SITE(149360)), null)) ? null : get(a2_100811, NM(754), SITE(149358))); set(q2_100813, NM(754), t238588, SITE(149361)); t238588; });
}
}
}
} }
}
}
(void)({ Value t238590 = (less(side8_100781, Value(0.0), 0) ? TX(11864) : TX(13916)); ({ const Value t238589 = get(element(l_100790, 0.0), NM(140), SITE(149362)); put(p_100789, t238590, t238589); t238589; }); });
(void)({ Value t238592 = (less(side8_100781, Value(0.0), 0) ? TX(13917) : TX(13918)); ({ const bool t238591 = !equal(get(element(l_100790, 0.0), NM(754), SITE(149363)), null); put(p_100789, t238592, Value(t238591)); t238591; }); });
return l_100790;
}
// pt 141724
Value f17028(Value A3_100929, Value B14_100930, double f3_100931) { 
return ({ const Value t238668 = get(A3_100929, NM(124), SITE(149452)); ({ const Value t238669[] = {Value(function(w17029, "", 2, {B14_100930, Value(f3_100931)}, 2))}; invoke(t238668, NM(16), SITE(149453), t238669, uint32_t(1)); }); });
}
// function 141792
Value w17038(const Call& c) { (void)c;     Value v_100976 = c[0]; 
return Value((num(v_100976) * 0.8));
}
// free4 141819
bool f17051(Value X2_100996, Value r4_100997, Value tun_100731, Value bri_100732, Value town2_100733, Value stops2_100734) { 
return (((!truthy(({ const Value t238707 = tun_100731; ({ const Value t238708[] = {Value(function(w17052, "", 1, {X2_100996, r4_100997}, 2))}; invoke(t238707, NM(73), SITE(149495), t238708, uint32_t(1)); }); })) && !truthy(({ const Value t238709 = bri_100732; ({ const Value t238710[] = {Value(function(w17053, "", 1, {X2_100996, r4_100997}, 2))}; invoke(t238709, NM(73), SITE(149496), t238710, uint32_t(1)); }); }))) && !truthy(({ const Value t238711 = town2_100733; ({ const Value t238712[] = {Value(function(w17054, "", 1, {X2_100996, r4_100997}, 2))}; invoke(t238711, NM(73), SITE(149497), t238712, uint32_t(1)); }); }))) && !truthy(({ const Value t238713 = stops2_100734; ({ const Value t238714[] = {Value(function(w17055, "", 1, {X2_100996, r4_100997}, 2))}; invoke(t238713, NM(73), SITE(149498), t238714, uint32_t(1)); }); })));
}
Value w17051(const Call& c) { (void)c; const Value tun_100731 = c.fn->held_()[0]; const Value bri_100732 = c.fn->held_()[1]; const Value town2_100733 = c.fn->held_()[2]; const Value stops2_100734 = c.fn->held_()[3]; return Value(f17051(c[0], c[1], tun_100731, bri_100732, town2_100733, stops2_100734)); }
// below 142009
Value w17085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101121 = c[0]; Value o_101122 = c[1]; 
Value e_101123 = (less(o_101122, Value(0.0), 0) ? get(p_101121, NM(1784), SITE(149744)) : get(p_101121, NM(1785), SITE(149745))); double q2_101124 = std::fabs(num(o_101122));
if (truthy(({ const Value t238950 = ({ const Value t238948 = ({ const Value t238946 = ({ const Value t238945 = get(self, NM(606), SITE(149746)); truthy(t238945) ? t238945 : Value(less(Value(q2_101124), e_101123, 2)); }); truthy(t238946) ? t238946 : get(p_101121, NM(1793), SITE(149747)); }); truthy(t238948) ? t238948 : Value(({ Value t238947 = get(p_101121, NM(103), SITE(149748)); equal(t238947, ({ 0.0; undefined; })); })); }); truthy(t238950) ? t238950 : ({ const Value t238949[] = {get(self, NM(4), SITE(149749)), get(p_101121, NM(103), SITE(149750))}; call(G.at12_4188, undefined, t238949, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t238951[] = {Value(({ Value t238954 = ({ const Value t238952 = self; ({ const Value t238953[] = {p_101121, Value((less(o_101122, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_101124), get(p_101121, NM(103), SITE(149751))}; invoke(t238952, NM(1264), SITE(149752), t238953, uint32_t(4)); }); }); (num(t238954) - num(get(p_101121, NM(542), SITE(149753)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_264, undefined, t238951, uint32_t(3)); });
}
// function 142089
Value w17099(const Call& c) { (void)c;   Box* X_101232 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101235 = c[0]; 
return Value((({ Value t239214 = X_101232->v; less(t239214, Value((num(get(i_101235, NM(103), SITE(149892))) - 5.0)), 1); }) && ({ Value t239215 = X_101232->v; less(t239215, add(get(i_101235, NM(101), SITE(149893)), Value(5.0)), 0); })));
}
// market 142979
Value w17227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102109 = c[0]; Value out10_102110 = c[1]; 
Value c2_102111 = get(i_102109, NM(1820), SITE(151713)); Value V5_102112 = Value(array()); Value S44_102113 = Value(array()); Value G22_102114 = get(i_102109, NM(703), SITE(151714)); double A3_102115 = 0.86; double ca_102116 = std::cos(A3_102115); double sa_102117 = std::sin(A3_102115); Value X2_102118 = get(i_102109, NM(1937), SITE(151715)); double low9_102120 = Jmax(0.0, num(get(c2_102111, NM(368), SITE(151716)))); double v0_102121 = (less(get(c2_102111, NM(368), SITE(151720)), Value(0.0), 0) ? ({ Value t240915 = get(c2_102111, NM(369), SITE(151717)); (num(t240915) / ({ Value t240914 = get(c2_102111, NM(369), SITE(151718)); (num(t240914) - num(get(c2_102111, NM(368), SITE(151719)))); })); }) : 1.0); Value g_102122 = ({ const Value t240916[] = {Value((({ Value t240921 = ({ const Value t240917 = get(self, NM(4), SITE(151721)); ({ const Value t240918[] = {add(get(i_102109, NM(477), SITE(151722)), Value(31.0))}; invoke(t240917, NM(42), SITE(151723), t240918, uint32_t(1)); }); }); (num(t240921) - num(({ const Value t240919 = get(self, NM(4), SITE(151724)); ({ const Value t240920[] = {add(get(i_102109, NM(477), SITE(151725)), Value(19.0))}; invoke(t240919, NM(42), SITE(151726), t240920, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240916, uint32_t(3)); });
{ double n3_102124 = std::ceil(((num(X2_102118) / num(G22_102114)) - 0.5));
for (; ({ double t240923 = ((n3_102124 + 0.5) * num(G22_102114)); less(Value(t240923), add(X2_102118, Value(50.0)), 0); }); (n3_102124 = (n3_102124 + 1.0))) {
{
double m3_102125 = ((((n3_102124 + 0.5) * num(G22_102114)) - num(X2_102118)) - 25.0); double X_102126 = ({ Value t240924 = add(get(i_102109, NM(477), SITE(151727)), Value(25.0)); (num(t240924) - (num(get(i_102109, NM(271), SITE(151728))) * m3_102125)); }); Value p_102127 = ({ const Value t240925 = self; ({ const Value t240926[] = {Value(X_102126), out10_102110}; invoke(t240925, NM(178), SITE(151729), t240926, uint32_t(2)); }); }); Value o_102128 = (less(get(i_102109, NM(271), SITE(151732)), Value(0.0), 0) ? Value(((-num(get(p_102127, NM(1784), SITE(151730)))) - 6.4)) : add(get(p_102127, NM(1785), SITE(151731)), Value(6.4))); double rise_102129 = ({ Value t240931 = ({ const Value t240927 = get(self, NM(4), SITE(151733)); ({ const Value t240928[] = {add(add(X2_102118, Value(25.0)), Value(m3_102125))}; invoke(t240927, NM(42), SITE(151734), t240928, uint32_t(1)); }); }); (num(t240931) - num(({ const Value t240929 = get(self, NM(4), SITE(151735)); ({ const Value t240930[] = {add(X2_102118, Value(25.0))}; invoke(t240929, NM(42), SITE(151736), t240930, uint32_t(1)); }); }))); }); Value down5_102130 = listed({Value(0.0), Value(0.0)}); Value at19_102131 = Value(function(w17229, "at19", 2, {Value(X_102126), i_102109, Value(ca_102116), out10_102110, o_102128, Value(sa_102117), p_102127, down5_102130, Value(rise_102129), self}, 2)); Value a2_102132 = ({ const Value t240932[] = {Value(((-num(G22_102114)) / 2.0)), Value(0.0)}; call(at19_102131, undefined, t240932, uint32_t(2)); }); Value b_102133 = ({ const Value t240933[] = {Value((num(G22_102114) / 2.0)), Value(1.0)}; call(at19_102131, undefined, t240933, uint32_t(2)); }); Value ua_102134 = f17228(((m3_102125 - (num(G22_102114) / 2.0)) + 0.05), c2_102111); Value ub_102135 = f17228(((m3_102125 + (num(G22_102114) / 2.0)) - 0.05), c2_102111); Value lean6_102136 = listed({Value((num(get(p_102127, NM(126), SITE(151737))) * num(g_102122))), Value(((-num(get(p_102127, NM(186), SITE(151738)))) * num(g_102122)))});
for (Walk t240934(listed({listed({a2_102132, ua_102134, get(c2_102111, NM(368), SITE(151739)), Value(1.0)}), listed({b_102133, ub_102135, get(c2_102111, NM(368), SITE(151740)), Value(1.0)}), listed({b_102133, ub_102135, get(c2_102111, NM(369), SITE(151741)), Value(0.0)}), listed({a2_102132, ua_102134, get(c2_102111, NM(368), SITE(151742)), Value(1.0)}), listed({b_102133, ub_102135, get(c2_102111, NM(369), SITE(151743)), Value(0.0)}), listed({a2_102132, ua_102134, get(c2_102111, NM(369), SITE(151744)), Value(0.0)})})); t240934.next();) { const Value t240935 = listOf(t240934.now()); Value q2_102142 = element(t240935, 0.0); Value e_102143 = element(t240935, 1.0); Value y_102144 = element(t240935, 2.0); Value v_102145 = element(t240935, 3.0);
(void)({ const Value t240936 = V5_102112; ({ const Value t240937[] = {element(q2_102142, 0.0), add(element(q2_102142, 1.0), y_102144), element(q2_102142, 2.0), e_102143, v_102145}; invoke(t240936, NM(2), SITE(151745), t240937, uint32_t(5)); }); });
}
for (Walk t240938(listed({listed({a2_102132, ua_102134, Value(1.0)}), listed({b_102133, ub_102135, Value(1.0)}), listed({b_102133, ub_102135, Value(0.0)}), listed({a2_102132, ua_102134, Value(1.0)}), listed({b_102133, ub_102135, Value(0.0)}), listed({a2_102132, ua_102134, Value(0.0)})})); t240938.next();) { const Value t240939 = listOf(t240938.now()); Value q2_102146 = element(t240939, 0.0); Value e_102147 = element(t240939, 1.0); Value v_102148 = element(t240939, 2.0);
(void)({ const Value t240940 = S44_102113; ({ Arr* t240941 = array(6); spread(t240941, q2_102146); t240941->push(e_102147); t240941->push(Value((truthy(v_102148) ? v0_102121 : 0.0))); t240941->push(Value(0.0)); t240941->push((truthy(v_102148) ? Value(low9_102120) : get(c2_102111, NM(369), SITE(151746)))); spread(t240941, lean6_102136); const Value t240941r = invoke(t240940, NM(2), SITE(151747), t240941->a, uint32_t(t240941->n)); keep(t240941); t240941r; }); });
}
double w_102137 = ({ Value t240942 = element(down5_102130, 0.0); Jmin(num(t240942), num(element(down5_102130, 1.0))); });
if ((w_102137 < (-0.04))) {
(void)({ const Value t240943 = self; ({ const Value t240944[] = {V5_102112, element(a2_102132, 0.0), element(a2_102132, 2.0), ua_102134, element(b_102133, 0.0), element(b_102133, 2.0), ub_102135, Value(((num(({ Value t240945 = element(a2_102132, 1.0); add(t240945, element(b_102133, 1.0)); })) / 2.0) + rise_102129)), ({ double t240947 = (num(({ Value t240946 = element(a2_102132, 1.0); add(t240946, element(b_102133, 1.0)); })) / 2.0); add(Value(t240947), get(c2_102111, NM(368), SITE(151748))); }), Value((w_102137 - 0.2)), c2_102111}; invoke(t240943, NM(258), SITE(151749), t240944, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_102112, SITE(151750)))) {
{
(void)({ const Value t240951 = ({ const Value t240948 = get(self, NM(522), SITE(151751)); ({ const Value t240949[] = {TX(2617), ({ const Value t240950[] = {V5_102112}; construct(global(NM(205), SITE(151752)), t240950, uint32_t(1)); })}; invoke(t240948, NM(1889), SITE(151753), t240949, uint32_t(2)); }); }); set(i_102109, NM(302), t240951, SITE(151754)); t240951; });
(void)({ const Value t240955 = ({ const Value t240952 = get(self, NM(522), SITE(151755)); ({ const Value t240953[] = {TX(198), ({ const Value t240954[] = {S44_102113}; construct(global(NM(205), SITE(151756)), t240954, uint32_t(1)); })}; invoke(t240952, NM(1889), SITE(151757), t240953, uint32_t(2)); }); }); set(i_102109, NM(234), t240955, SITE(151758)); t240955; });
}
}
return undefined;
}
// row 142998
Value w17230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102149 = c[0]; Value out10_102150 = c[1]; Value solid3_102151 = c[2]; 
Value c2_102152 = get(i_102149, NM(1820), SITE(151771)); Value V5_102153 = Value(array()); double n3_102154 = 5.0; double W9_102155 = 50.0; Value off3_102156 = ({ const Value t240970 = get(i_102149, NM(442), SITE(151772)); truthy(t240970) ? t240970 : Value(11.0); }); Value kw_102157 = ({ const Value t240971 = get(i_102149, NM(176), SITE(151773)); truthy(t240971) ? t240971 : Value(3.0); }); Value bodies8_102158 = solid3_102151;
Value u_102160 = Value(function(w17232, "u", 1, {c2_102152}, 2)); Value L5_102161 = ({ const Value t240972[] = {Value(120.0)}; construct(G.Heap_4714, t240972, uint32_t(1)); });
if (!truthy(bodies8_102158)) {
{ double j_102164 = 0.0;
for (; (j_102164 < n3_102154); (j_102164 = (j_102164 + 1.0))) {
{
Value a2_102165 = ({ const Value t240974 = self; ({ const Value t240975[] = {({ Value t240976 = get(i_102149, NM(477), SITE(151774)); add(t240976, Value(((W9_102155 * j_102164) / n3_102154))); }), out10_102150}; invoke(t240974, NM(178), SITE(151775), t240975, uint32_t(2)); }); }); Value b_102166 = ({ const Value t240977 = self; ({ const Value t240978[] = {({ Value t240979 = get(i_102149, NM(477), SITE(151776)); add(t240979, Value(((W9_102155 * (j_102164 + 1.0)) / n3_102154))); }), out10_102150}; invoke(t240977, NM(178), SITE(151777), t240978, uint32_t(2)); }); }); double ma_102167 = ((-25.0) + ((W9_102155 * j_102164) / n3_102154)); double mb_102168 = ((-25.0) + ((W9_102155 * (j_102164 + 1.0)) / n3_102154)); double ua_102169 = (less(get(i_102149, NM(271), SITE(151778)), Value(0.0), 0) ? f17232(Value(ma_102167), c2_102152) : f17232(Value((-ma_102167)), c2_102152)); double ub_102170 = (less(get(i_102149, NM(271), SITE(151779)), Value(0.0), 0) ? f17232(Value(mb_102168), c2_102152) : f17232(Value((-mb_102168)), c2_102152));
if (truthy(({ const bool t240985 = ((Jmax(ua_102169, ub_102170) < 0.0) || (Jmin(ua_102169, ub_102170) > 1.0)); t240985 ? Value(t240985) : ({ const Value t240984 = get(i_102149, NM(485), SITE(151780)); !truthy(t240984) ? t240984 : Value(({ double t240983 = std::fabs((less(get(i_102149, NM(271), SITE(151785)), Value(0.0), 0) ? (((ma_102167 + mb_102168) / 2.0) - (num(({ Value t240980 = element(get(i_102149, NM(485), SITE(151781)), 0.0); add(t240980, element(get(i_102149, NM(485), SITE(151782)), 1.0)); })) / 2.0)) : (((ma_102167 + mb_102168) / 2.0) + (num(({ Value t240981 = element(get(i_102149, NM(485), SITE(151783)), 0.0); add(t240981, element(get(i_102149, NM(485), SITE(151784)), 1.0)); })) / 2.0)))); (t240983 > (({ Value t240982 = element(get(i_102149, NM(485), SITE(151786)), 1.0); (num(t240982) - num(element(get(i_102149, NM(485), SITE(151787)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t240986 = V5_102153; ({ Arr* t240987 = array(18); spread(t240987, f17233(a2_102165, get(c2_102152, NM(368), SITE(151788)), out10_102150, i_102149, off3_102156)); t240987->push(Value(ua_102169)); t240987->push(Value(1.0)); spread(t240987, f17233(b_102166, get(c2_102152, NM(368), SITE(151789)), out10_102150, i_102149, off3_102156)); t240987->push(Value(ub_102170)); t240987->push(Value(1.0)); spread(t240987, f17233(b_102166, get(c2_102152, NM(369), SITE(151790)), out10_102150, i_102149, off3_102156)); t240987->push(Value(ub_102170)); t240987->push(Value(0.0)); spread(t240987, f17233(a2_102165, get(c2_102152, NM(368), SITE(151791)), out10_102150, i_102149, off3_102156)); t240987->push(Value(ua_102169)); t240987->push(Value(1.0)); spread(t240987, f17233(b_102166, get(c2_102152, NM(369), SITE(151792)), out10_102150, i_102149, off3_102156)); t240987->push(Value(ub_102170)); t240987->push(Value(0.0)); spread(t240987, f17233(a2_102165, get(c2_102152, NM(369), SITE(151793)), out10_102150, i_102149, off3_102156)); t240987->push(Value(ua_102169)); t240987->push(Value(0.0)); const Value t240987r = invoke(t240986, NM(2), SITE(151794), t240987->a, uint32_t(t240987->n)); keep(t240987); t240987r; }); });
double w_102172 = ({ Value t240992 = ({ const Value t240988 = self; ({ const Value t240989[] = {a2_102165, f17231(a2_102165, i_102149, off3_102156)}; invoke(t240988, NM(1933), SITE(151795), t240989, uint32_t(2)); }); }); Jmin(num(t240992), num(({ const Value t240990 = self; ({ const Value t240991[] = {b_102166, f17231(b_102166, i_102149, off3_102156)}; invoke(t240990, NM(1933), SITE(151796), t240991, uint32_t(2)); }); }))); });
if ((w_102172 < (-0.04))) {
{
Value A3_102176 = f17233(a2_102165, Value(0.0), out10_102150, i_102149, off3_102156); Value B14_102177 = f17233(b_102166, Value(0.0), out10_102150, i_102149, off3_102156);
(void)({ const Value t240993 = self; ({ const Value t240994[] = {V5_102153, element(A3_102176, 0.0), element(A3_102176, 2.0), Value(ua_102169), element(B14_102177, 0.0), element(B14_102177, 2.0), Value(ub_102170), element(A3_102176, 1.0), ({ Value t240995 = element(A3_102176, 1.0); add(t240995, get(c2_102152, NM(368), SITE(151797))); }), Value((w_102172 - 0.2)), c2_102152}; invoke(t240993, NM(258), SITE(151798), t240994, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies8_102158)) {
{
Value sg_102178 = get(i_102149, NM(271), SITE(151799)); Value q2_102179 = ({ const Value t240996 = self; ({ const Value t240997[] = {add(get(i_102149, NM(477), SITE(151800)), Value(25.0)), out10_102150}; invoke(t240996, NM(178), SITE(151801), t240997, uint32_t(2)); }); }); Value g_102180 = ({ const Value t240998[] = {Value((({ Value t241003 = ({ const Value t240999 = get(self, NM(4), SITE(151802)); ({ const Value t241000[] = {add(get(i_102149, NM(477), SITE(151803)), Value(31.0))}; invoke(t240999, NM(42), SITE(151804), t241000, uint32_t(1)); }); }); (num(t241003) - num(({ const Value t241001 = get(self, NM(4), SITE(151805)); ({ const Value t241002[] = {add(get(i_102149, NM(477), SITE(151806)), Value(19.0))}; invoke(t241001, NM(42), SITE(151807), t241002, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240998, uint32_t(3)); });
(void)({ const Value t241004 = self; ({ const Value t241005[] = {i_102149, Value(function(w17234, "", 2, {i_102149, sg_102178, out10_102150, off3_102156, self}, 2)), Value(25.0), listed({Value((num(get(q2_102179, NM(126), SITE(151808))) * num(g_102180))), Value(((-num(get(q2_102179, NM(186), SITE(151809)))) * num(g_102180)))}), Value(10.0), u_102160}; invoke(t241004, NM(3515), SITE(151810), t241005, uint32_t(6)); }); });
}
}
if (truthy(bodies8_102158)) {
return undefined;
}
if (truthy(lengthOf(V5_102153, SITE(151811)))) {
(void)({ const Value t241009 = ({ const Value t241006 = get(self, NM(522), SITE(151812)); ({ const Value t241007[] = {TX(2617), ({ const Value t241008[] = {V5_102153}; construct(global(NM(205), SITE(151813)), t241008, uint32_t(1)); })}; invoke(t241006, NM(1889), SITE(151814), t241007, uint32_t(2)); }); }); set(i_102149, NM(302), t241009, SITE(151815)); t241009; });
}
if (truthy(get(i_102149, NM(169), SITE(151816)))) {
return undefined;
}
for (Walk t241010(({ const Value t241012 = get(c2_102152, NM(621), SITE(151817)); truthy(t241012) ? t241012 : Value(array()); })); t241010.next();) { const Value t241011 = listOf(t241010.now()); Value m3_102185 = element(t241011, 0.0); Value h4_102186 = element(t241011, 1.0); Value q2_102187 = element(t241011, 2.0); Value s2_102188 = element(t241011, 3.0); Value q0_102189 = element(t241011, 4.0);
{
bool face7_102190 = (less(get(i_102149, NM(271), SITE(151818)), Value(0.0), 0) ? less(s2_102188, Value(0.0), 1) : less(s2_102188, Value(0.0), 0)); Value X_102191 = ({ Value t241013 = add(get(i_102149, NM(477), SITE(151819)), Value(25.0)); add(t241013, (less(get(i_102149, NM(271), SITE(151820)), Value(0.0), 0) ? m3_102185 : Value((-num(m3_102185))))); });
if (((!face7_102190 || less(X_102191, get(i_102149, NM(477), SITE(151821)), 0)) || less(X_102191, add(get(i_102149, NM(477), SITE(151822)), Value(50.0)), 1))) {
continue;
}
Value p_102192 = ({ const Value t241014 = self; ({ const Value t241015[] = {X_102191, out10_102150}; invoke(t241014, NM(178), SITE(151823), t241015, uint32_t(2)); }); }); Value o_102193 = f17231(p_102192, i_102149, off3_102156); Value o2_102194 = add(o_102193, Value((num(get(i_102149, NM(271), SITE(151824))) * 10.0))); Value eave_102198 = (less(h4_102186, Value(4.0), 1) ? Value((num(h4_102186) - 0.35)) : h4_102186);
if (less(h4_102186, Value(4.0), 1)) {
{
(void)f17237(Value((-0.5)), Value(2.9), f17236(({ const Value t241016 = q0_102189; truthy(t241016) ? t241016 : q2_102187; }), 0.82), i_102149, L5_102161, o2_102194, o_102193, kw_102157, p_102192, out10_102150);
(void)f17237(Value(2.9), eave_102198, f17236(q2_102187, 0.82), i_102149, L5_102161, o2_102194, o_102193, kw_102157, p_102192, out10_102150);
(void)f17237(eave_102198, h4_102186, f17236(q2_102187, 0.5), i_102149, L5_102161, o2_102194, o_102193, kw_102157, p_102192, out10_102150);
}
} else {
(void)f17237(Value((-0.5)), h4_102186, f17236(q2_102187, 0.82), i_102149, L5_102161, o2_102194, o_102193, kw_102157, p_102192, out10_102150);
}
if (less(h4_102186, Value(5.0), 1)) {
{
Value P15_102207 = ({ const Value t241017 = self; ({ const Value t241018[] = {Value((num(X_102191) - 0.05)), out10_102150}; invoke(t241017, NM(178), SITE(151825), t241018, uint32_t(2)); }); }); Value O2_102208 = f17231(P15_102207, i_102149, off3_102156); Value W22_102209 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_102214 = 1.0;
for (; less(Value(((f3_102214 * 3.0) + 2.4)), h4_102186, 0); (f3_102214 = (f3_102214 + 1.0))) {
for (Walk t241020(listed({Value(2.2), Value(6.2)})); t241020.next();) { Value v_102215 = t241020.now();
if (less(({ const Value t241021[] = {Value(double(i32(num(X_102191)) | i32(0.0))), Value(f3_102214), v_102215}; call(G.hash_268, undefined, t241021, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_102149, NM(271), SITE(151826)), Value(0.0), 0)) { (void)({ const Value t241022 = L5_102161; ({ const Value t241023[] = {({ Value t241024 = add(v_102215, Value(1.3)); f17238(t241024, ((f3_102214 * 3.0) + 0.6), P15_102207, O2_102208, i_102149, out10_102150); }), f17238(v_102215, ((f3_102214 * 3.0) + 0.6), P15_102207, O2_102208, i_102149, out10_102150), f17238(v_102215, ((f3_102214 * 3.0) + 2.0), P15_102207, O2_102208, i_102149, out10_102150), ({ Value t241025 = add(v_102215, Value(1.3)); f17238(t241025, ((f3_102214 * 3.0) + 2.0), P15_102207, O2_102208, i_102149, out10_102150); }), W22_102209, kw_102157}; invoke(t241022, NM(1749), SITE(151827), t241023, uint32_t(6)); }); });
 } else { (void)({ const Value t241026 = L5_102161; ({ const Value t241027[] = {f17238(v_102215, ((f3_102214 * 3.0) + 0.6), P15_102207, O2_102208, i_102149, out10_102150), ({ Value t241028 = add(v_102215, Value(1.3)); f17238(t241028, ((f3_102214 * 3.0) + 0.6), P15_102207, O2_102208, i_102149, out10_102150); }), ({ Value t241029 = add(v_102215, Value(1.3)); f17238(t241029, ((f3_102214 * 3.0) + 2.0), P15_102207, O2_102208, i_102149, out10_102150); }), f17238(v_102215, ((f3_102214 * 3.0) + 2.0), P15_102207, O2_102208, i_102149, out10_102150), W22_102209, kw_102157}; invoke(t241026, NM(1749), SITE(151828), t241027, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L5_102161, NM(126), SITE(151829)))) {
(void)({ const Value t241033 = ({ const Value t241030 = get(self, NM(522), SITE(151830)); ({ const Value t241031[] = {TX(1968), ({ const Value t241032 = L5_102161; invoke(t241032, NM(235), SITE(151831), nullptr, uint32_t(0)); })}; invoke(t241030, NM(1889), SITE(151832), t241031, uint32_t(2)); }); }); set(i_102149, NM(568), t241033, SITE(151833)); t241033; });
}
return undefined;
}
// function 143541
Value w17273(const Call& c) { (void)c;     Value e_102397 = c[0]; 
return listed({get(e_102397, NM(495), SITE(152685)), get(e_102397, NM(2420), SITE(152686)), get(e_102397, NM(3538), SITE(152687))});
}
// blur2 143802
Value w17320(const Call& c) { (void)c;     Box* l_102593 = box(c[0]); Value r4_102594 = c[1]; 
{ double k_102595 = 0.0;
for (; (k_102595 < 2.0); (k_102595 = (k_102595 + 1.0))) {
{
Value s2_102596 = listed({Value(0.0)});
for (Walk t242196(l_102593->v); t242196.next();) { Value v_102597 = t242196.now();
(void)({ const Value t242197 = s2_102596; ({ const Value t242198[] = {add(({ const Value t242199 = s2_102596; ({ const Value t242200[] = {Value((-1.0))}; invoke(t242199, NM(81), SITE(152994), t242200, uint32_t(1)); }); }), v_102597)}; invoke(t242197, NM(2), SITE(152995), t242198, uint32_t(1)); }); });
}
(void)(l_102593->v = ({ const Value t242201 = l_102593->v; ({ const Value t242202[] = {Value(function(w17321, "", 2, {r4_102594, Value(reinterpret_cast<uint64_t>(l_102593), 0), s2_102596}, 2))}; invoke(t242201, NM(16), SITE(152996), t242202, uint32_t(1)); }); }));
}
} }
return l_102593->v;
}
// hear 145573
Value w17427(const Call& c) { (void)c;     Value k_102980 = c[0]; Value n3_102981 = c[1]; Value q2_102982 = c[2]; Value up6_102983 = c[3]; 
Box* on14_102984 = box(Value(false));
(void)({ const Value t242905 = Value(function(w17428, "", 1, {n3_102981, Value(reinterpret_cast<uint64_t>(on14_102984), 0), up6_102983, q2_102982}, 2)); set(k_102980, NM(3563), t242905, SITE(153578)); t242905; });
return undefined;
}
// drop 145962
Value w17474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103092 = c[0]; 
Value q2_103093 = ({ const Value t243318 = get(self, NM(806), SITE(153974)); ({ const Value t243319[] = {k_103092}; invoke(t243318, NM(75), SITE(153975), t243319, uint32_t(1)); }); });
if (truthy(get(q2_103093, NM(174), SITE(153976)))) {
(void)({ const Value t243320 = self; ({ const Value t243321[] = {get(q2_103093, NM(174), SITE(153977))}; invoke(t243320, NM(2242), SITE(153978), t243321, uint32_t(1)); }); });
}
(void)({ const Value t243322 = get(self, NM(806), SITE(153979)); ({ const Value t243323[] = {k_103092}; invoke(t243322, NM(115), SITE(153980), t243323, uint32_t(1)); }); });
return undefined;
}
// constructor 146137
Value w17492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243601 = ({ const Value t243600[] = {Value(6000.0)}; construct(G.Heap_4714, t243600, uint32_t(1)); }); set(self, NM(207), t243601, SITE(154237)); t243601; });
(void)({ const Value t243602 = Value(array()); set(self, NM(197), t243602, SITE(154238)); t243602; });
return self;
}
// put 147330
Value w17577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103834 = c[0]; Value s2_103835 = c[1]; Value o_103836 = c[2]; Value d_103837 = c[3]; 
Value i_103838 = get(self, NM(126), SITE(155452)); double j_103839 = (num(i_103838) * G.RP_4854); Value P15_103840 = get(self, NM(876), SITE(155453));
(void)({ const double t245092 = ({ Value t245091 = add(i_103838, Value(1.0)); Jmod(num(t245091), G.NR2_4853); }); set(self, NM(126), Value(t245092), SITE(155454)); t245092; });
{ double e_103841 = 0.0;
for (; (e_103841 < 2.0); (e_103841 = (e_103841 + 1.0))) {
if (equal(({ Value t245094 = get(self, NM(220), SITE(155455)); element(t245094, e_103841); }), i_103838)) {
(void)({ Value t245096 = get(self, NM(220), SITE(155456)); ({ const double t245095 = (-1.0); put(t245096, Value(e_103841), Value(t245095)); t245095; }); });
}
} }
(void)({ const Value t245098 = ({ const Value t245097 = s2_103835; put(P15_103840, Value((j_103839 + 3.0)), t245097); t245097; }); put(P15_103840, Value(j_103839), t245098); t245098; });
(void)({ const Value t245100 = ({ const Value t245099 = o_103836; put(P15_103840, Value((j_103839 + 4.0)), t245099); t245099; }); put(P15_103840, Value((j_103839 + 1.0)), t245100); t245100; });
(void)({ const Value t245102 = ({ const Value t245101 = d_103837; put(P15_103840, Value((j_103839 + 5.0)), t245101); t245101; }); put(P15_103840, Value((j_103839 + 2.0)), t245102); t245102; });
(void)({ const Value t245103 = a2_103834; put(P15_103840, Value((j_103839 + 6.0)), t245103); t245103; });
(void)({ const Value t245104 = get(self, NM(502), SITE(155457)); put(P15_103840, Value((j_103839 + 7.0)), t245104); t245104; });
(void)({ Value t245110 = get(self, NM(789), SITE(155460)); ({ const double t245109 = ({ const Value t245105 = self; const Value t245107 = get(t245105, NM(1455), SITE(155458)); const double t245108 = (num(t245107) + 1.0); set(t245105, NM(1455), Value(t245108), SITE(155459)); t245108; }); put(t245110, i_103838, Value(t245109)); t245109; }); });
({ const Value t245111 = self; const Value t245113 = get(t245111, NM(1972), SITE(155461)); const double t245114 = (num(t245113) + 1.0); set(t245111, NM(1972), Value(t245114), SITE(155462)); t245114; });
return i_103838;
}
// step 147707
Value w17594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103905 = c[0]; Value K2_103906 = c[1]; Value st6_103907 = c[2]; 
Value w_103908 = get(A3_103905, NM(4), SITE(155566)); Value land2_103909 = get(K2_103906, NM(104), SITE(155567)); Value s2_103910 = get(st6_103907, NM(103), SITE(155568)); Value v_103911 = ({ const Value t245261 = get(st6_103907, NM(296), SITE(155569)); truthy(t245261) ? t245261 : Value(0.0); }); Value time_103912 = ({ const Value t245262 = get(st6_103907, NM(502), SITE(155570)); truthy(t245262) ? t245262 : Value(0.0); }); Value L5_103913 = get(K2_103906, NM(207), SITE(155571)); Value here3_103914 = get(K2_103906, NM(501), SITE(155572)); Value off3_103915 = ({ const Value t245263 = get(st6_103907, NM(442), SITE(155573)); truthy(t245263) ? t245263 : Value(0.0); }); Value len3_103916 = ({ const Value t245264 = get(st6_103907, NM(85), SITE(155574)); truthy(t245264) ? t245264 : Value(4.5); }); bool xmas_103917 = (less(get(K2_103906, NM(614), SITE(155575)), Value(332.0), 1) && less(get(K2_103906, NM(614), SITE(155576)), Value(359.0), 0)); Value dt_103918 = ({ const Value t245265[] = {Value((num(time_103912) - num(({ const Value t245266 = get(self, NM(502), SITE(155577)); !t245266.none() ? t245266 : time_103912; })))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t245265, uint32_t(3)); });
(void)({ const Value t245267 = time_103912; set(self, NM(502), t245267, SITE(155578)); t245267; });
(void)({ const Value t245268 = dt_103918; set(self, NM(2637), t245268, SITE(155579)); t245268; });
Value hit3_103919 = ({ Value t245270; t245270 = ({ const Value t245272 = ({ const Value t245271 = get(land2_103909, NM(827), SITE(155580)); if (t245271.none()) goto L245269; get(t245271, NM(1185), SITE(155581)); }); if (t245272.none()) goto L245269; get(t245272, NM(1851), SITE(155582)); }); L245269: t245270; });
if (truthy(({ const Value t245274 = ({ const Value t245273 = hit3_103919; !truthy(t245273) ? t245273 : Value(!equal(hit3_103919, get(self, NM(1070), SITE(155583)))); }); !truthy(t245274) ? t245274 : Value(!truthy(get(w_103908, NM(482), SITE(155584)))); }))) {
{
(void)({ const Value t245275 = self; const Value t245277 = get(t245275, NM(374), SITE(155585)); const Value t245278 = add(t245277, Value(({ double t245279 = (num(get(hit3_103919, NM(271), SITE(155586))) * 0.045); (t245279 * num(get(hit3_103919, NM(203), SITE(155587)))); }))); set(t245275, NM(374), t245278, SITE(155588)); t245278; });
(void)({ const Value t245280 = self; const Value t245282 = get(t245280, NM(849), SITE(155589)); const double t245283 = (num(t245282) - (0.016 * num(get(hit3_103919, NM(203), SITE(155590))))); set(t245280, NM(849), Value(t245283), SITE(155591)); t245283; });
}
}
(void)({ const Value t245284 = hit3_103919; set(self, NM(1070), t245284, SITE(155592)); t245284; });
Value race2_103920 = ({ const Value t245286 = get(w_103908, NM(482), SITE(155593)); !truthy(t245286) ? t245286 : ({ const Value t245285 = get(st6_103907, NM(482), SITE(155594)); truthy(t245285) ? t245285 : Value(object()); }); }); Value R6_103921 = ({ Value t245288; t245288 = ({ const Value t245289 = race2_103920; if (t245289.none()) goto L245287; get(t245289, NM(1913), SITE(155595)); }); L245287: t245288; });
if (truthy(race2_103920)) {
{
Value q2_103928 = ({ const Value t245291 = self; Value t245290 = get(t245291, NM(3609), SITE(155596)); if (!truthy(t245290)) { t245290 = made(SHAPE(2401), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t245291, NM(3609), t245290, SITE(155597)); } t245290; });
if (truthy(R6_103921)) {
(void)({ const Value t245292 = global(NM(50), SITE(155598)); ({ const Value t245293[] = {q2_103928, made(SHAPE(2402), {get(R6_103921, NM(83), SITE(155599)), get(R6_103921, NM(1223), SITE(155600)), ({ const Value t245294 = get(R6_103921, NM(392), SITE(155601)); truthy(t245294) ? t245294 : Value(0.0); }), ({ const Value t245295 = get(R6_103921, NM(296), SITE(155602)); truthy(t245295) ? t245295 : Value(0.0); }), ({ double t245303 = ({ Value t245298 = ({ Value t245296 = get(get(w_103908, NM(482), SITE(155603)), NM(103), SITE(155604)); add(t245296, get(R6_103921, NM(1911), SITE(155605))); }); (num(t245298) - (num(lengthOf(({ Value t245297 = G.ART2_708; element(t245297, get(R6_103921, NM(83), SITE(155606))); }), SITE(155607))) / 2.0)); }); add(Value(t245303), ({ const Value t245302 = ({ Value t245300; t245300 = get(({ const Value t245301 = get(R6_103921, NM(1563), SITE(155608)); if (t245301.none()) goto L245299; get(t245301, NM(124), SITE(155609)); }), NM(642), SITE(155610)); L245299: t245300; }); truthy(t245302) ? t245302 : Value(0.0); })); }), get(R6_103921, NM(1563), SITE(155611))})}; invoke(t245292, NM(55), SITE(155612), t245293, uint32_t(2)); }); });
}
if (truthy(({ const Value t245313 = get(q2_103928, NM(3606), SITE(155613)); !truthy(t245313) ? t245313 : Value(({ Value t245312 = get(q2_103928, NM(1305), SITE(155614)); !equal(t245312, ({ Value t245311 = add(({ Value t245305; t245305 = ({ const Value t245306 = R6_103921; if (t245306.none()) goto L245304; get(t245306, NM(83), SITE(155615)); }); L245304: t245305; }), TX(115)); add(t245311, ({ Value t245308; t245308 = ({ const Value t245310 = ({ const Value t245309 = R6_103921; if (t245309.none()) goto L245307; get(t245309, NM(1223), SITE(155616)); }); if (t245310.none()) goto L245307; get(t245310, NM(186), SITE(155617)); }); L245307: t245308; })); })); })); }))) {
(void)({ const Value t245314 = null; set(q2_103928, NM(3606), t245314, SITE(155618)); t245314; });
}
(void)({ const Value t245323 = ({ Value t245322 = add(({ Value t245316; t245316 = ({ const Value t245317 = R6_103921; if (t245317.none()) goto L245315; get(t245317, NM(83), SITE(155619)); }); L245315: t245316; }), TX(115)); add(t245322, ({ Value t245319; t245319 = ({ const Value t245321 = ({ const Value t245320 = R6_103921; if (t245320.none()) goto L245318; get(t245320, NM(1223), SITE(155620)); }); if (t245321.none()) goto L245318; get(t245321, NM(186), SITE(155621)); }); L245318: t245319; })); }); set(q2_103928, NM(1305), t245323, SITE(155622)); t245323; });
(void)({ const Value t245324 = made(SHAPE(2403), {(truthy(R6_103921) ? listed({q2_103928}) : Value(array())), Value(0.0), made(SHAPE(2404), {Value(0.0)}), made(SHAPE(612), {Value(false)})}); set(self, NM(790), t245324, SITE(155623)); t245324; });
}
} else {
(void)({ Value t245326; t245326 = ({ const Value t245327 = get(w_103908, NM(1507), SITE(155624)); if (t245327.none()) goto L245325; ({ const Value t245328[] = {made(SHAPE(441), {Value((less(get(get(land2_103909, NM(827), SITE(155625)), NM(143), SITE(155626)), Value(0.5), 1) && less(get(get(land2_103909, NM(827), SITE(155627)), NM(1509), SITE(155628)), Value(2.0), 0))), s2_103910, v_103911, time_103912, len3_103916, get(L5_103913, NM(65), SITE(155629)), here3_103914, get(K2_103906, NM(614), SITE(155630)), get(get(land2_103909, NM(827), SITE(155631)), NM(117), SITE(155632)), get(land2_103909, NM(1447), SITE(155633))})}; invoke(t245327, NM(681), SITE(155634), t245328, uint32_t(1)); }); }); L245325: t245326; });
}
if (!truthy(race2_103920)) {
(void)({ const Value t245329 = s2_103910; set(get(land2_103909, NM(827), SITE(155635)), NM(103), t245329, SITE(155636)); t245329; });
}
Value T6_103922 = (truthy(race2_103920) ? get(self, NM(790), SITE(155637)) : ({ const Value t245333 = ({ const Value t245330 = get(land2_103909, NM(827), SITE(155638)); ({ const Value t245331[] = {made(SHAPE(2405), {get(st6_103907, NM(83), SITE(155639)), s2_103910, v_103911, time_103912, get(L5_103913, NM(65), SITE(155640)), ({ const Value t245332 = get(st6_103907, NM(827), SITE(155641)); !t245332.none() ? t245332 : Value(1.0); }), get(st6_103907, NM(702), SITE(155642)), made(SHAPE(443), {G.ART2_708}), Value(less(off3_103915, Value(0.4), 1)), get(st6_103907, NM(1405), SITE(155643)), off3_103915, made(SHAPE(444), {get(K2_103906, NM(1428), SITE(155644)), get(K2_103906, NM(1488), SITE(155645))}), get(st6_103907, NM(449), SITE(155646)), len3_103916, get(st6_103907, NM(174), SITE(155647)), get(st6_103907, NM(1511), SITE(155648)), made(SHAPE(445), {get(K2_103906, NM(613), SITE(155649)), Value(xmas_103917)}), Value(true), Value(900.0)})}; invoke(t245330, NM(681), SITE(155650), t245331, uint32_t(1)); }); }); set(self, NM(790), t245333, SITE(155651)); t245333; }));
if (!truthy(race2_103920)) {
(void)({ const Value t245334 = get(land2_103909, NM(1516), SITE(155652)); ({ const Value t245335[] = {made(SHAPE(446), {s2_103910, v_103911, get(st6_103907, NM(847), SITE(155653)), time_103912, get(st6_103907, NM(710), SITE(155654)), len3_103916, off3_103915, ({ const bool t245340 = (!!truthy(({ Value t245337; t245337 = ({ const Value t245338 = get(st6_103907, NM(710), SITE(155655)); if (t245338.none()) goto L245336; get(t245338, NM(779), SITE(155656)); }); L245336: t245337; })) && (std::fabs(num(v_103911)) < 0.3)); !t245340 ? Value(t245340) : ({ const Value t245339[] = {Value((num(s2_103910) - num(get(get(get(st6_103907, NM(710), SITE(155657)), NM(779), SITE(155658)), NM(103), SITE(155659))))), off3_103915}; call(G.inYard_2004, undefined, t245339, uint32_t(2)); }); }), made(SHAPE(445), {get(K2_103906, NM(613), SITE(155660)), Value(xmas_103917)})})}; invoke(t245334, NM(681), SITE(155661), t245335, uint32_t(1)); }); });
}
Value out10_103923 = get(T6_103922, NM(143), SITE(155662)); Value side8_103924 = add(Value((-num(({ const Value t245341[] = {({ const Value t245342 = w_103908; ({ const Value t245343[] = {s2_103910}; invoke(t245342, NM(497), SITE(155663), t245343, uint32_t(1)); }); }), out10_103923}; call(G.oursAt_297, undefined, t245341, uint32_t(2)); })))), off3_103915);
Value vs_103925 = (less(dt_103918, Value(0.0), 1) ? Value(((num(side8_103924) - num(get(self, NM(271), SITE(155664)))) / num(dt_103918))) : ({ const Value t245344 = get(self, NM(3610), SITE(155665)); truthy(t245344) ? t245344 : Value(0.0); }));
(void)({ const Value t245345 = side8_103924; set(self, NM(271), t245345, SITE(155666)); t245345; });
if (less(dt_103918, Value(0.0), 1)) {
{
Value va_103929 = ({ const Value t245346[] = {vs_103925, Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t245346, uint32_t(3)); }); Value lat2_103930 = ({ Value t245352 = ({ const Value t245347[] = {Value(((num(va_103929) - num(({ const Value t245348 = get(self, NM(3610), SITE(155667)); truthy(t245348) ? t245348 : Value(0.0); }))) / num(dt_103918))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t245347, uint32_t(3)); }); add(t245352, Value(({ double t245351 = (num(v_103911) * num(v_103911)); (t245351 * num(get(({ const Value t245349 = get(A3_103905, NM(1556), SITE(155668)); ({ const Value t245350[] = {s2_103910, Value(object())}; invoke(t245349, NM(81), SITE(155669), t245350, uint32_t(2)); }); }), NM(152), SITE(155670)))); }))); }); Value a2_103931 = ({ const Value t245353[] = {Value(((num(v_103911) - num(({ const Value t245354 = get(self, NM(296), SITE(155671)); !t245354.none() ? t245354 : v_103911; }))) / num(dt_103918))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t245353, uint32_t(3)); });
(void)({ const Value t245359 = ({ Value t245358 = ({ const Value t245355 = get(self, NM(3610), SITE(155672)); truthy(t245355) ? t245355 : Value(0.0); }); add(t245358, Value(({ double t245357 = (num(va_103929) - num(({ const Value t245356 = get(self, NM(3610), SITE(155673)); truthy(t245356) ? t245356 : Value(0.0); }))); (t245357 * Jmin(1.0, (num(dt_103918) * 14.0))); }))); }); set(self, NM(3610), t245359, SITE(155674)); t245359; });
(void)({ const Value t245360 = self; const Value t245362 = get(t245360, NM(791), SITE(155675)); const Value t245363 = add(t245362, Value(({ double t245364 = (num(a2_103931) - num(get(self, NM(791), SITE(155676)))); (t245364 * Jmin(1.0, (num(dt_103918) * 6.0))); }))); set(t245360, NM(791), t245363, SITE(155677)); t245363; });
(void)({ const Value t245365 = v_103911; set(self, NM(296), t245365, SITE(155678)); t245365; });
(void)({ const Value t245366 = self; const Value t245368 = get(t245366, NM(374), SITE(155679)); const Value t245369 = add(t245368, Value(({ double t245372 = ({ Value t245371 = ({ const Value t245370[] = {Value((num(lat2_103930) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t245370, uint32_t(3)); }); (num(t245371) - num(get(self, NM(374), SITE(155680)))); }); (t245372 * Jmin(1.0, (num(dt_103918) * 7.0))); }))); set(t245366, NM(374), t245369, SITE(155681)); t245369; });
(void)({ const Value t245373 = self; const Value t245375 = get(t245373, NM(849), SITE(155682)); const Value t245376 = add(t245375, Value(({ double t245379 = ({ Value t245378 = ({ const Value t245377[] = {Value((num(get(self, NM(791), SITE(155683))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_264, undefined, t245377, uint32_t(3)); }); (num(t245378) - num(get(self, NM(849), SITE(155684)))); }); (t245379 * Jmin(1.0, (num(dt_103918) * 6.0))); }))); set(t245373, NM(849), t245376, SITE(155685)); t245376; });
}
}
{
Value a2_103932 = ({ Value t245388 = ({ const Value t245380[] = {Value(std::fabs(num(v_103911))), Value(38.0), Value(88.0)}; call(G.ease_267, undefined, t245380, uint32_t(3)); }); add(t245388, Value(({ double t245387 = (0.5 * num(({ const Value t245381[] = {Value((num(({ const Value t245385 = ({ Value t245383; t245383 = ({ const Value t245384 = get(T6_103922, NM(1049), SITE(155686)); if (t245384.none()) goto L245382; get(t245384, NM(1407), SITE(155687)); }); L245382: t245383; }); truthy(t245385) ? t245385 : Value(0.0); })) * 1.4))}; call(G.clamp4_264, undefined, t245381, uint32_t(1)); }))); (t245387 * num(({ const Value t245386[] = {Value(std::fabs(num(v_103911))), Value(3.0), Value(12.0)}; call(G.ease_267, undefined, t245386, uint32_t(3)); }))); }))); });
(void)({ const double t245390 = ({ double t245389 = (num(a2_103932) * 0.011); (t245389 * f17595(61.0, time_103912)); }); set(self, NM(3608), Value(t245390), SITE(155688)); t245390; });
(void)({ const double t245392 = ({ double t245391 = (num(a2_103932) * 0.0024); (t245391 * f17595(43.0, time_103912)); }); set(self, NM(3607), Value(t245392), SITE(155689)); t245392; });
}
Value me__103926 = ({ const Value t245394 = self; Value t245393 = get(t245394, NM(474), SITE(155690)); if (!truthy(t245393)) { t245393 = Value(object()); set(t245394, NM(474), t245393, SITE(155691)); } t245393; });
{
double y_103935 = std::fabs((num(side8_103924) - num(({ const Value t245395 = get(me__103926, NM(560), SITE(155692)); !t245395.none() ? t245395 : side8_103924; })))); double x_103936 = std::fabs((num(s2_103910) - num(({ const Value t245396 = get(me__103926, NM(846), SITE(155693)); !t245396.none() ? t245396 : s2_103910; }))));
if ((y_103935 > (0.1 + (1.2 * x_103936)))) {
(void)({ const double t245397 = (-1000000000.0); set(me__103926, NM(846), Value(t245397), SITE(155694)); t245397; });
} else {
if ((x_103936 < 0.004)) {
(void)({ const Value t245398 = side8_103924; set(me__103926, NM(560), t245398, SITE(155695)); t245398; });
}
}
}
(void)({ double t245404 = (0.28 * num(len3_103916)); double t245405 = ({ double t245401 = (num(v_103911) * num(v_103911)); (t245401 * num(get(({ const Value t245399 = get(A3_103905, NM(1556), SITE(155696)); ({ const Value t245400[] = {s2_103910, Value(object())}; invoke(t245399, NM(81), SITE(155697), t245400, uint32_t(2)); }); }), NM(152), SITE(155698)))); }); f894(me__103926, s2_103910, side8_103924, Value(1.0), t245404, dt_103918, t245405, Value(0.0), ({ const Value t245402 = G.BIKES2_4899; ({ const Value t245403[] = {get(st6_103907, NM(83), SITE(155699))}; invoke(t245402, NM(84), SITE(155700), t245403, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t245406 = get(me__103926, NM(847), SITE(155701)); set(self, NM(639), t245406, SITE(155702)); t245406; });
if (truthy(({ const Value t245407 = G.BIKES2_4899; ({ const Value t245408[] = {get(st6_103907, NM(83), SITE(155703))}; invoke(t245407, NM(84), SITE(155704), t245408, uint32_t(1)); }); }))) {
(void)({ const Value t245409 = get(me__103926, NM(374), SITE(155705)); set(self, NM(374), t245409, SITE(155706)); t245409; });
}
Value off__103927 = ({ const bool t245410 = !truthy(race2_103920); !t245410 ? Value(t245410) : get(T6_103922, NM(92), SITE(155707)); });
if (truthy(off__103927)) {
{
(void)({ const Value t245411 = self; const Value t245413 = get(t245411, NM(639), SITE(155708)); const Value t245414 = add(t245413, Value(({ Value t245417 = get(off__103927, NM(847), SITE(155709)); (num(t245417) * (truthy(({ const Value t245415 = G.BIKES2_4899; ({ const Value t245416[] = {get(st6_103907, NM(83), SITE(155710))}; invoke(t245415, NM(84), SITE(155711), t245416, uint32_t(1)); }); })) ? 0.4 : 1.0)); }))); set(t245411, NM(639), t245414, SITE(155712)); t245414; });
(void)({ const Value t245418 = self; const Value t245420 = get(t245418, NM(3608), SITE(155713)); const Value t245421 = add(t245420, get(off__103927, NM(882), SITE(155714))); set(t245418, NM(3608), t245421, SITE(155715)); t245421; });
(void)({ const Value t245422 = get(off__103927, NM(849), SITE(155716)); set(self, NM(1058), t245422, SITE(155717)); t245422; });
(void)({ const Value t245425 = (truthy(({ const Value t245423 = G.BIKES2_4899; ({ const Value t245424[] = {get(st6_103907, NM(83), SITE(155719))}; invoke(t245423, NM(84), SITE(155720), t245424, uint32_t(1)); }); })) ? Value(0.0) : get(off__103927, NM(374), SITE(155718))); set(self, NM(619), t245425, SITE(155721)); t245425; });
}
} else {
(void)({ const double t245427 = ({ const double t245426 = 0.0; set(self, NM(619), Value(t245426), SITE(155722)); t245426; }); set(self, NM(1058), Value(t245427), SITE(155723)); t245427; });
}
(void)({ const Value t245430 = ({ const Value t245429 = ({ const bool t245428 = !truthy(race2_103920); !t245428 ? Value(t245428) : get(T6_103922, NM(3180), SITE(155724)); }); truthy(t245429) ? t245429 : G.LEVEL7_4898; }); set(self, NM(3180), t245430, SITE(155725)); t245430; });
return side8_103924;
}
// function 147862
Value w17609(const Call& c) { (void)c;   const Value was_104013 = c.fn->held_()[0]; const Value i_104011 = c.fn->held_()[1]; const Value v_104012 = c.fn->held_()[2];  Value q2_104016 = c[0]; Value n3_104017 = c[1]; 
return ({ const Value t245736 = global(NM(50), SITE(156025)); ({ const Value t245737[] = {({ const Value t245738 = element(was_104013, n3_104017); truthy(t245738) ? t245738 : Value(object()); }), element(q2_104016, 3.0), made(SHAPE(2408), {Value(({ Value t245740 = ({ Value t245739 = get(i_104011, NM(477), SITE(156026)); add(t245739, element(q2_104016, 1.0)); }); (num(t245740) - num(get(v_104012, NM(103), SITE(156027)))); })), get(v_104012, NM(271), SITE(156028)), add(Value((num(get(v_104012, NM(495), SITE(156029))) * 8.0)), n3_104017), Value(0.0), ({ const Value t245741 = get(element(q2_104016, 3.0), NM(442), SITE(156030)); truthy(t245741) ? t245741 : Value(1.0); })})}; invoke(t245736, NM(55), SITE(156031), t245737, uint32_t(3)); }); });
}
// function 148593
Value w17653(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4942;
}
// function 149175
Value w17728(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_104483 = c.fn->held_()[0]; const Value g_104484 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2]; const Value me_104496 = c.fn->held_()[3]; const bool hood_104491 = truthy(c.fn->held_()[4]); Box* hd_104493 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_104490 = truthy(c.fn->held_()[6]); const Value off3_104503 = c.fn->held_()[7]; const Value f3_104511 = c.fn->held_()[8]; const Value h4_104481 = c.fn->held_()[9];   
return ({ const Value t247574 = self; ({ const Value t247575[] = {gl_104483, g_104484, s2_104482, me_104496, ({ const bool t247576 = hood_104491; !t247576 ? Value(t247576) : hd_104493->v; }), Value(cock_104490), off3_104503, Value((num(f3_104511) / num(h4_104481)))}; invoke(t247574, NM(1055), SITE(157650), t247575, uint32_t(8)); }); });
}
// dial 149989
Value w17818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105243 = c[0]; Value K2_105244 = c[1]; Value cx_105245 = c[2]; Value cy_105246 = c[3]; Value r4_105247 = c[4]; Value over25_105248 = c[5]; 
(void)({ const Value t248840 = x_105243; invoke(t248840, NM(35), SITE(158746), nullptr, uint32_t(0)); });
if (truthy(get(K2_105244, NM(15), SITE(158747)))) {
{
(void)({ const Value t248841 = x_105243; invoke(t248841, NM(119), SITE(158748), nullptr, uint32_t(0)); });
(void)({ const Value t248842 = x_105243; ({ const Value t248843[] = {cx_105245, cy_105246, r4_105247, Value(0.0), Value(7.0)}; invoke(t248842, NM(275), SITE(158749), t248843, uint32_t(5)); }); });
(void)({ const Value t248844 = TX(14023); set(x_105243, NM(27), t248844, SITE(158750)); t248844; });
(void)({ const Value t248845 = x_105243; invoke(t248845, NM(204), SITE(158751), nullptr, uint32_t(0)); });
Value n3_105249 = ({ Value t248847 = G.CLEAN_180; element(t248847, ({ const Value t248846[] = {get(get(K2_105244, NM(1137), SITE(158752)), NM(495), SITE(158753))}; call(G.bodyOf_127, undefined, t248846, uint32_t(1)); })); });
if (truthy(n3_105249)) {
{
(void)({ const Value t248848 = x_105243; invoke(t248848, NM(119), SITE(158754), nullptr, uint32_t(0)); });
(void)({ const Value t248849 = x_105243; ({ const Value t248850[] = {cx_105245, cy_105246, Value((num(r4_105247) * num(n3_105249))), Value(0.0), Value(7.0)}; invoke(t248849, NM(275), SITE(158755), t248850, uint32_t(5)); }); });
}
}
(void)({ const Value t248851 = x_105243; invoke(t248851, NM(121), SITE(158756), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248852 = x_105243; ({ const Value t248853[] = {get(get(K2_105244, NM(103), SITE(158757)), NM(605), SITE(158758)), Value((num(cx_105245) - (num(r4_105247) * num(over25_105248)))), Value((num(cy_105246) - (num(r4_105247) * num(over25_105248)))), Value(((2.0 * num(r4_105247)) * num(over25_105248))), Value(((2.0 * num(r4_105247)) * num(over25_105248)))}; invoke(t248852, NM(47), SITE(158759), t248853, uint32_t(5)); }); });
(void)({ const Value t248854 = x_105243; invoke(t248854, NM(40), SITE(158760), nullptr, uint32_t(0)); });
return undefined;
}
// bead 150639
Value w17860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_105640 = c[0]; Value p_105641 = c[1]; Value k_105642 = c[2]; const Value t249850 = listOf(c[3]); Value low9_105643 = element(t249850, 0.0); Value sky3_105644 = element(t249850, 1.0); 
double x02_105645 = 99.0; double x12_105646 = (-99.0); double y02_105647 = 99.0; double y12_105648 = (-99.0);
for (Walk t249851(get(p_105641, NM(192), SITE(159667))); t249851.next();) { const Value t249852 = listOf(t249851.now()); Value a2_105653 = element(t249852, 0.0); Value b_105654 = element(t249852, 1.0);
{
(void)(x02_105645 = Jmin(x02_105645, num(a2_105653)));
(void)(x12_105646 = Jmax(x12_105646, num(a2_105653)));
(void)(y02_105647 = Jmin(y02_105647, num(b_105654)));
}
}
{ double a2_105655 = x02_105645;
for (; ({ double t249854 = a2_105655; (t249854 <= x12_105646); }); (void)(a2_105655 = (a2_105655 + 3.0))) {
(void)(y12_105648 = ({ double t249857 = y12_105648; Jmax(t249857, num(({ const Value t249855 = p_105641; ({ const Value t249856[] = {Value(a2_105655), Value(1.0)}; invoke(t249855, NM(159), SITE(159668), t249856, uint32_t(2)); }); }))); }));
} }
(void)(y12_105648 = ({ double t249858 = (y02_105647 + 1.0); Jmax(t249858, (y12_105648 + 1.0)); }));
Value c2_105649 = ({ const Value t249859 = global(NM(5), SITE(159669)); ({ const Value t249860[] = {TX(19)}; invoke(t249859, NM(41), SITE(159670), t249860, uint32_t(1)); }); }); double w_105650 = ({ double t249861 = x12_105646; (t249861 - x02_105645); }); double h4_105651 = ({ double t249862 = y12_105648; (t249862 - y02_105647); });
(void)({ const double t249863 = Jmax(1.0, std::ceil((w_105650 * num(k_105642)))); set(c2_105649, NM(29), Value(t249863), SITE(159671)); t249863; });
(void)({ const double t249864 = Jmax(1.0, std::ceil((h4_105651 * num(k_105642)))); set(c2_105649, NM(42), Value(t249864), SITE(159672)); t249864; });
Value x_105652 = ({ const Value t249865 = c2_105649; ({ const Value t249866[] = {TX(20)}; invoke(t249865, NM(43), SITE(159673), t249866, uint32_t(1)); }); });
(void)({ const Value t249867 = x_105652; ({ const Value t249868[] = {Value((num(get(c2_105649, NM(29), SITE(159674))) / w_105650)), Value((num(get(c2_105649, NM(42), SITE(159675))) / h4_105651))}; invoke(t249867, NM(188), SITE(159676), t249868, uint32_t(2)); }); });
(void)({ const Value t249869 = x_105652; ({ const Value t249870[] = {Value((-x02_105645)), Value((-y02_105647))}; invoke(t249869, NM(187), SITE(159677), t249870, uint32_t(2)); }); });
(void)({ const Value t249872 = ({ const Value t249871[] = {low9_105643, Value(0.42)}; call(G.css7_4986, undefined, t249871, uint32_t(2)); }); set(x_105652, NM(27), t249872, SITE(159678)); t249872; });
(void)({ const Value t249873 = x_105652; ({ const Value t249874[] = {element(P15_105640, 0.0)}; invoke(t249873, NM(204), SITE(159679), t249874, uint32_t(1)); }); });
(void)({ const Value t249876 = ({ const Value t249875[] = {sky3_105644, Value(0.85)}; call(G.css7_4986, undefined, t249875, uint32_t(2)); }); set(x_105652, NM(27), t249876, SITE(159680)); t249876; });
(void)({ const Value t249877 = x_105652; ({ const Value t249878[] = {element(P15_105640, 1.0)}; invoke(t249877, NM(204), SITE(159681), t249878, uint32_t(1)); }); });
return made(SHAPE(2444), {c2_105649, Value(x02_105645), Value(y02_105647), Value(w_105650), Value(h4_105651)});
}
// sip 151377
Value w17919(const Call& c) { Globals& G = *now_; (void)c;     Value o_105921 = c[0]; Value u_105922 = c[1]; 
double s2_105923 = ({ Value t250360 = ({ const Value t250358[] = {Value(((Jmod(num(u_105922), 6.0) - 2.0) * 2.0))}; call(G.ease10_5017, undefined, t250358, uint32_t(1)); }); (num(t250360) * (1.0 - num(({ const Value t250359[] = {Value(((Jmod(num(u_105922), 6.0) - 3.6) * 2.0))}; call(G.ease10_5017, undefined, t250359, uint32_t(1)); })))); });
(void)({ const Value t250361[] = {o_105921, Value(G.STAND2_5034), Value((2.0 - (4.0 * s2_105923))), Value((4.0 - (16.0 * s2_105923))), TX(1209), TX(2299)}; call(G.pose3_5050, undefined, t250361, uint32_t(6)); });
(void)({ const Value t250363 = ({ const Value t250362[] = {Value(0.24), Value(0.13), Value(s2_105923)}; call(G.mix12_5016, undefined, t250362, uint32_t(3)); }); put(o_105921, Value(11.0), t250363); t250363; });
(void)({ const Value t250365 = ({ const Value t250364[] = {Value((-0.3)), Value(0.06), Value(s2_105923)}; call(G.mix12_5016, undefined, t250364, uint32_t(3)); }); put(o_105921, Value(12.0), t250365); t250365; });
return undefined;
}
// beckon 151457
Value w17931(const Call& c) { Globals& G = *now_; (void)c;     Value o_105953 = c[0]; Value u_105954 = c[1]; 
(void)({ const Value t250448[] = {o_105953, Value(G.STAND2_5034), Value(0.0), Value(0.0), TX(1413), TX(1413)}; call(G.pose3_5050, undefined, t250448, uint32_t(6)); });
double s2_105955 = std::sin(((num(u_105954) * G.TAU63_5010) * 0.9));
(void)({ const Value t250449 = o_105953; const Value t250450 = Value(10.0); const Value t250451 = element(t250449, t250450); const double t250452 = (num(t250451) - (0.16 + (0.16 * s2_105955))); put(t250449, t250450, Value(t250452)); t250452; });
(void)({ const Value t250453 = o_105953; const Value t250454 = Value(12.0); const Value t250455 = element(t250453, t250454); const double t250456 = (num(t250455) - (0.16 + (0.16 * s2_105955))); put(t250453, t250454, Value(t250456)); t250456; });
(void)({ const Value t250457 = o_105953; const Value t250458 = Value(9.0); const Value t250459 = element(t250457, t250458); const Value t250460 = add(t250459, Value(0.1)); put(t250457, t250458, t250460); t250460; });
(void)({ const Value t250461 = o_105953; const Value t250462 = Value(11.0); const Value t250463 = element(t250461, t250462); const Value t250464 = add(t250463, Value(0.1)); put(t250461, t250462, t250464); t250464; });
return undefined;
}
// clip 151959
Value w17951(const Call& c) { (void)c;     Value x_106040 = c[0]; Value keys4_106041 = c[1]; Value first4_106042 = c[2]; 
return made(SHAPE(2455), {TX(14032), x_106040, keys4_106041, get(element(keys4_106041, (num(lengthOf(keys4_106041, SITE(160206))) - 1.0)), NM(174), SITE(160207)), first4_106042});
}
// tyres 152605
Value w18008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106351 = c[0]; Value dt_106352 = c[1]; Value v_106353 = c[2]; Value w_106354 = c[3]; 
Value g_106355 = get(self, NM(3449), SITE(161202)); Value x_106356 = get(self, NM(321), SITE(161203)); double spin_106357 = Jmax(0.0, (num(w_106354) - num(v_106353))); bool slick_106358 = less(get(t_106351, NM(3799), SITE(161204)), Value(100.0), 0); Value warm16_106359 = ({ const Value t251910[] = {Value(((num(({ const Value t251911 = get(t_106351, NM(2623), SITE(161205)); !t251911.none() ? t251911 : Value(60.0); })) - (slick_106358 ? 28.0 : 45.0)) / (slick_106358 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_5015, undefined, t251910, uint32_t(3)); }); Value ax2_106360 = (equal(get(self, NM(2008), SITE(161208)), Value(1.0)) ? get(g_106355, NM(149), SITE(161206)) : get(g_106355, NM(148), SITE(161207))); Value lock2_106361 = ({ const Value t251912 = get(t_106351, NM(1184), SITE(161209)); truthy(t251912) ? t251912 : Value(0.0); }); bool moving_106362 = (less(v_106353, Value(1.2), 1) && !truthy(get(self, NM(2195), SITE(161210)))); Value u_106363 = get(self, NM(839), SITE(161211));
(void)({ const double t251913 = ((less(lock2_106361, Value(0.3), 1) && moving_106362) ? 2.0 : (((spin_106357 > 1.2) && !equal(get(self, NM(2008), SITE(161212)), Value(1.0))) ? 1.0 : 0.0)); put(u_106363, Value(0.0), Value(t251913)); t251913; });
(void)({ const double t251914 = ((less(lock2_106361, Value(0.3), 1) && moving_106362) ? 2.0 : (((spin_106357 > 1.2) && less(get(self, NM(2008), SITE(161213)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_106363, Value(1.0), Value(t251914)); t251914; });
if (((spin_106357 > 1.2) && !truthy(get(self, NM(2195), SITE(161214))))) {
{
double p_106364 = (num(({ const Value t251915[] = {Value((spin_106357 / 14.0))}; call(G.clamp19_5015, undefined, t251915, uint32_t(1)); })) * num(warm16_106359));
{ Value n3_106365 = ({ const Value t251917 = self; ({ const Value t251918[] = {Value(1.0), Value((8.0 + (44.0 * p_106364))), dt_106352}; invoke(t251917, NM(669), SITE(161215), t251918, uint32_t(3)); }); });
for (; truthy(({ const double t251919 = num(n3_106365); n3_106365 = Value((t251919 - 1.0)); t251919; })); ) {
{
Value f3_106366 = ((equal(get(self, NM(2008), SITE(161217)), Value(2.0)) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_106355, NM(149), SITE(161216)) : ax2_106360);
(void)({ const Value t251920 = self; ({ const Value t251921[] = {Value(0.0), Value(({ double t251922 = (num(add(x_106356, f3_106366)) - 0.15); (t251922 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_106353) - (spin_106357 * num(({ const Value t251923[] = {Value(0.05), Value(0.16)}; call(G.between4_4565, undefined, t251923, uint32_t(2)); }))))), ({ const Value t251924[] = {Value(0.1), Value(0.5)}; call(G.between4_4565, undefined, t251924, uint32_t(2)); }), ({ const Value t251925[] = {Value(1.0), Value((1.5 + (2.6 * p_106364)))}; call(G.between4_4565, undefined, t251925, uint32_t(2)); }), Value((0.55 + (0.75 * p_106364)))}; invoke(t251920, NM(1018), SITE(161218), t251921, uint32_t(7)); }); });
}
} }
if (((less(v_106353, Value(1.0), 0) && !truthy(get(self, NM(86), SITE(161219)))) && less(get(t_106351, NM(2623), SITE(161220)), Value((slick_106358 ? 40.0 : 60.0)), 0))) {
{ Value n3_106367 = ({ const Value t251927 = self; ({ const Value t251928[] = {Value(2.0), Value(10.0), dt_106352}; invoke(t251927, NM(669), SITE(161221), t251928, uint32_t(3)); }); });
for (; truthy(({ const double t251929 = num(n3_106367); n3_106367 = Value((t251929 - 1.0)); t251929; })); ) {
(void)({ const Value t251930 = self; ({ const Value t251931[] = {Value(7.0), Value((num(add(x_106356, ax2_106360)) - 0.3)), Value(0.05), Value(((-spin_106357) * 0.2)), ({ const Value t251932[] = {Value(0.5), Value(1.6)}; call(G.between4_4565, undefined, t251932, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t251930, NM(1018), SITE(161222), t251931, uint32_t(7)); }); });
} }
}
(void)({ const Value t251936 = ({ const Value t251933 = self; ({ const Value t251934[] = {get(self, NM(3760), SITE(161223)), add(x_106356, ax2_106360), ({ const Value t251935[] = {Value((0.25 + (p_106364 * 0.8)))}; call(G.clamp19_5015, undefined, t251935, uint32_t(1)); }), Value(0.0)}; invoke(t251933, NM(986), SITE(161224), t251934, uint32_t(4)); }); }); set(self, NM(3760), t251936, SITE(161225)); t251936; });
}
} else {
if ((!moving_106362 || less(lock2_106361, Value(0.3), 0))) {
(void)({ const double t251937 = (-1.0); set(self, NM(3760), Value(t251937), SITE(161226)); t251937; });
}
}
if ((less(lock2_106361, Value(0.3), 1) && moving_106362)) {
{
double p_106368 = ({ Value t251940 = ({ const Value t251938[] = {Value((num(v_106353) / 30.0))}; call(G.clamp19_5015, undefined, t251938, uint32_t(1)); }); (num(t251940) * num(({ const Value t251939[] = {lock2_106361}; call(G.clamp19_5015, undefined, t251939, uint32_t(1)); }))); });
{ Value n3_106369 = ({ const Value t251942 = self; ({ const Value t251943[] = {Value(3.0), Value((14.0 + (46.0 * p_106368))), dt_106352}; invoke(t251942, NM(669), SITE(161227), t251943, uint32_t(3)); }); });
for (; truthy(({ const double t251944 = num(n3_106369); n3_106369 = Value((t251944 - 1.0)); t251944; })); ) {
(void)({ const Value t251945 = self; ({ const Value t251946[] = {Value(0.0), Value((num(add(x_106356, (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_106355, NM(149), SITE(161228)) : get(g_106355, NM(148), SITE(161229))))) - 0.1)), Value(0.05), Value((num(v_106353) * num(({ const Value t251947[] = {Value(0.25), Value(0.6)}; call(G.between4_4565, undefined, t251947, uint32_t(2)); })))), ({ const Value t251948[] = {Value(0.1), Value(0.5)}; call(G.between4_4565, undefined, t251948, uint32_t(2)); }), ({ const Value t251949[] = {Value(0.9), Value(2.3)}; call(G.between4_4565, undefined, t251949, uint32_t(2)); }), Value((0.5 + (0.55 * p_106368)))}; invoke(t251945, NM(1018), SITE(161230), t251946, uint32_t(7)); }); });
} }
(void)({ const Value t251953 = ({ const Value t251950 = self; ({ const Value t251951[] = {get(self, NM(3759), SITE(161231)), add(x_106356, get(g_106355, NM(149), SITE(161232))), ({ const Value t251952[] = {Value((0.3 + (0.6 * p_106368)))}; call(G.clamp19_5015, undefined, t251952, uint32_t(1)); }), Value(0.0)}; invoke(t251950, NM(986), SITE(161233), t251951, uint32_t(4)); }); }); set(self, NM(3759), t251953, SITE(161234)); t251953; });
(void)({ const Value t251957 = ({ const Value t251954 = self; ({ const Value t251955[] = {get(self, NM(3760), SITE(161235)), add(x_106356, get(g_106355, NM(148), SITE(161236))), ({ const Value t251956[] = {Value((0.2 + (0.5 * p_106368)))}; call(G.clamp19_5015, undefined, t251956, uint32_t(1)); }), Value(0.0)}; invoke(t251954, NM(986), SITE(161237), t251955, uint32_t(4)); }); }); set(self, NM(3760), t251957, SITE(161238)); t251957; });
}
} else {
(void)({ const double t251958 = (-1.0); set(self, NM(3759), Value(t251958), SITE(161239)); t251958; });
}
if (truthy(({ const Value t251960 = ({ const Value t251959 = get(self, NM(86), SITE(161240)); !truthy(t251959) ? t251959 : Value(less(v_106353, Value(4.0), 1)); }); !truthy(t251960) ? t251960 : Value(!truthy(get(self, NM(2195), SITE(161241)))); }))) {
{
Value q2_106370 = ({ const Value t251961[] = {Value(((num(v_106353) - 12.0) / 34.0))}; call(G.clamp19_5015, undefined, t251961, uint32_t(1)); });
{ Value n3_106371 = ({ const Value t251963 = self; ({ const Value t251964[] = {Value(4.0), Value(({ double t251966 = (10.0 + (26.0 * num(({ const Value t251965[] = {Value((num(v_106353) / 45.0))}; call(G.clamp19_5015, undefined, t251965, uint32_t(1)); })))); (t251966 + (46.0 * num(q2_106370))); })), dt_106352}; invoke(t251963, NM(669), SITE(161242), t251964, uint32_t(3)); }); });
for (; truthy(({ const double t251967 = num(n3_106371); n3_106371 = Value((t251967 - 1.0)); t251967; })); ) {
(void)({ const Value t251968 = self; ({ const Value t251969[] = {Value(5.0), Value(({ double t251970 = (num(add(x_106356, (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_106355, NM(149), SITE(161243)) : get(g_106355, NM(148), SITE(161244))))) - 0.3); (t251970 - ((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * num(v_106353)) * num(dt_106352))); })), Value((0.05 + ({ double t251971 = (0.25 * num(q2_106370)); (t251971 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_106353) * num(({ const Value t251972[] = {Value(0.12), Value(0.4)}; call(G.between4_4565, undefined, t251972, uint32_t(2)); })))), ({ const Value t251973[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_106370))))}; call(G.between4_4565, undefined, t251973, uint32_t(2)); }), ({ const Value t251974[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_106370))))}; call(G.between4_4565, undefined, t251974, uint32_t(2)); }), Value(({ Value t251976 = ({ const Value t251975[] = {Value(0.6), Value(1.3)}; call(G.between4_4565, undefined, t251975, uint32_t(2)); }); (num(t251976) * (1.0 + (0.55 * num(q2_106370)))); }))}; invoke(t251968, NM(1018), SITE(161245), t251969, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_106353, Value(22.0), 1) && !truthy(get(self, NM(3800), SITE(161246))))) {
{ Value n3_106372 = ({ const Value t251978 = self; ({ const Value t251979[] = {Value(4.0), Value(({ Value t251981 = ({ const Value t251980[] = {Value(((num(v_106353) - 22.0) / 50.0))}; call(G.clamp19_5015, undefined, t251980, uint32_t(1)); }); (num(t251981) * (equal(get(self, NM(83), SITE(161247)), TX(766)) ? 9.0 : 4.0)); })), dt_106352}; invoke(t251978, NM(669), SITE(161248), t251979, uint32_t(3)); }); });
for (; truthy(({ const double t251982 = num(n3_106372); n3_106372 = Value((t251982 - 1.0)); t251982; })); ) {
(void)({ const Value t251983 = self; ({ const Value t251984[] = {Value(5.0), Value((num(add(x_106356, get(g_106355, NM(148), SITE(161249)))) - 0.3)), Value(0.04), Value((num(v_106353) * 0.45)), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t251985[] = {Value(0.5), Value(0.9)}; call(G.between4_4565, undefined, t251985, uint32_t(2)); }), Value(0.55)}; invoke(t251983, NM(1018), SITE(161250), t251984, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// opening 153298
Value w18033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106708 = c[0]; Value ox_106709 = c[1]; Value y_106710 = c[2]; Value k_106711 = c[3]; 
Value q2_106712 = get(self, NM(1067), SITE(162218)); const Value t252971 = listOf(get(self, NM(801), SITE(162219))); Value sx_106713 = element(t252971, 0.0); Value sy_106714 = element(t252971, 1.0);
(void)({ const Value t252972 = x_106708; invoke(t252972, NM(35), SITE(162220), nullptr, uint32_t(0)); });
(void)({ const Value t252973 = x_106708; invoke(t252973, NM(119), SITE(162221), nullptr, uint32_t(0)); });
(void)({ const Value t252974 = self; ({ const Value t252975[] = {x_106708, ox_106709, y_106710, k_106711}; invoke(t252974, NM(360), SITE(162222), t252975, uint32_t(4)); }); });
(void)({ const Value t252976 = TX(2693); set(x_106708, NM(27), t252976, SITE(162223)); t252976; });
(void)({ const Value t252977 = x_106708; invoke(t252977, NM(204), SITE(162224), nullptr, uint32_t(0)); });
(void)({ const Value t252978 = x_106708; invoke(t252978, NM(35), SITE(162225), nullptr, uint32_t(0)); });
(void)({ const Value t252979 = x_106708; invoke(t252979, NM(121), SITE(162226), nullptr, uint32_t(0)); });
(void)({ const Value t252980 = TX(14057); set(x_106708, NM(27), t252980, SITE(162227)); t252980; });
(void)({ const Value t252981 = x_106708; ({ const Value t252982[] = {f18034(get(q2_106712, NM(321), SITE(162228)), ox_106709, k_106711), Value(f18035(Value((num(get(q2_106712, NM(13), SITE(162229))) - 0.05)), y_106710, k_106711)), Value((({ Value t252983 = get(q2_106712, NM(322), SITE(162230)); (num(t252983) - num(get(q2_106712, NM(321), SITE(162231)))); }) * num(k_106711))), Value(((({ Value t252984 = get(q2_106712, NM(13), SITE(162232)); (num(t252984) - num(get(q2_106712, NM(138), SITE(162233)))); }) - 0.02) * num(k_106711)))}; invoke(t252981, NM(46), SITE(162234), t252982, uint32_t(4)); }); });
(void)({ const Value t252985 = TX(225); set(x_106708, NM(325), t252985, SITE(162235)); t252985; });
(void)({ const Value t252986 = TX(225); set(x_106708, NM(303), t252986, SITE(162236)); t252986; });
for (Walk t252987(listed({listed({TX(389), Value(0.19)}), listed({TX(4200), Value(0.15)})})); t252987.next();) { const Value t252988 = listOf(t252987.now()); Value c2_106719 = element(t252988, 0.0); Value w_106720 = element(t252988, 1.0);
{
(void)({ const Value t252989 = c2_106719; set(x_106708, NM(289), t252989, SITE(162237)); t252989; });
(void)({ const double t252990 = (num(w_106720) * num(k_106711)); set(x_106708, NM(290), Value(t252990), SITE(162238)); t252990; });
(void)({ const Value t252991 = x_106708; invoke(t252991, NM(119), SITE(162239), nullptr, uint32_t(0)); });
(void)({ const Value t252992 = x_106708; ({ const Value t252993[] = {f18034(add(sx_106713, Value(0.3)), ox_106709, k_106711), Value(f18035(Value((num(sy_106714) - 0.12)), y_106710, k_106711))}; invoke(t252992, NM(326), SITE(162240), t252993, uint32_t(2)); }); });
(void)({ const Value t252994 = x_106708; ({ const Value t252995[] = {f18034(Value((num(sx_106713) - 0.1)), ox_106709, k_106711), Value(f18035(Value((num(sy_106714) - 0.17)), y_106710, k_106711))}; invoke(t252994, NM(276), SITE(162241), t252995, uint32_t(2)); }); });
(void)({ const Value t252996 = x_106708; ({ const Value t252997[] = {f18034(Value((num(sx_106713) - 0.27)), ox_106709, k_106711), Value(f18035(add(sy_106714, Value(0.38)), y_106710, k_106711))}; invoke(t252996, NM(276), SITE(162242), t252997, uint32_t(2)); }); });
(void)({ const Value t252998 = x_106708; invoke(t252998, NM(291), SITE(162243), nullptr, uint32_t(0)); });
(void)({ const double t252999 = ((num(w_106720) * 0.72) * num(k_106711)); set(x_106708, NM(290), Value(t252999), SITE(162244)); t252999; });
(void)({ const Value t253000 = x_106708; invoke(t253000, NM(119), SITE(162245), nullptr, uint32_t(0)); });
(void)({ const Value t253001 = x_106708; ({ const Value t253002[] = {f18034(Value((num(sx_106713) - 0.3)), ox_106709, k_106711), Value(f18035(add(sy_106714, Value(0.58)), y_106710, k_106711))}; invoke(t253001, NM(326), SITE(162246), t253002, uint32_t(2)); }); });
(void)({ const Value t253003 = x_106708; ({ const Value t253004[] = {f18034(Value((num(sx_106713) - 0.31)), ox_106709, k_106711), Value(f18035(add(sy_106714, Value(0.64)), y_106710, k_106711))}; invoke(t253003, NM(276), SITE(162247), t253004, uint32_t(2)); }); });
(void)({ const Value t253005 = x_106708; invoke(t253005, NM(291), SITE(162248), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253006 = TX(4223); set(x_106708, NM(289), t253006, SITE(162249)); t253006; });
(void)({ const double t253007 = Jmax(1.0, (0.03 * num(k_106711))); set(x_106708, NM(290), Value(t253007), SITE(162250)); t253007; });
(void)({ const Value t253008 = x_106708; invoke(t253008, NM(119), SITE(162251), nullptr, uint32_t(0)); });
(void)({ const Value t253009 = x_106708; ({ const Value t253010[] = {f18034(add(sx_106713, Value(0.5)), ox_106709, k_106711), Value(f18035(add(sy_106714, Value(0.12)), y_106710, k_106711))}; invoke(t253009, NM(326), SITE(162252), t253010, uint32_t(2)); }); });
(void)({ const Value t253011 = x_106708; ({ const Value t253012[] = {f18034(add(sx_106713, Value(0.37)), ox_106709, k_106711), Value(f18035(add(sy_106714, Value(0.45)), y_106710, k_106711))}; invoke(t253011, NM(276), SITE(162253), t253012, uint32_t(2)); }); });
(void)({ const Value t253013 = x_106708; invoke(t253013, NM(291), SITE(162254), nullptr, uint32_t(0)); });
(void)({ const Value t253014 = TX(2783); set(x_106708, NM(27), t253014, SITE(162255)); t253014; });
(void)({ const Value t253015 = x_106708; invoke(t253015, NM(119), SITE(162256), nullptr, uint32_t(0)); });
(void)({ const Value t253016 = x_106708; ({ const Value t253017[] = {f18034(add(get(q2_106712, NM(322), SITE(162257)), Value(0.1)), ox_106709, k_106711), Value(f18035(add(get(q2_106712, NM(138), SITE(162258)), Value(0.02)), y_106710, k_106711))}; invoke(t253016, NM(326), SITE(162259), t253017, uint32_t(2)); }); });
(void)({ const Value t253018 = x_106708; ({ const Value t253019[] = {f18034(add(sx_106713, Value(0.6)), ox_106709, k_106711), Value(f18035(get(q2_106712, NM(138), SITE(162260)), y_106710, k_106711))}; invoke(t253018, NM(276), SITE(162261), t253019, uint32_t(2)); }); });
(void)({ const Value t253020 = x_106708; ({ const Value t253021[] = {f18034(add(sx_106713, Value(0.66)), ox_106709, k_106711), Value(f18035(Value((num(sy_106714) - 0.05)), y_106710, k_106711))}; invoke(t253020, NM(276), SITE(162262), t253021, uint32_t(2)); }); });
(void)({ const Value t253022 = x_106708; ({ const Value t253023[] = {f18034(add(get(q2_106712, NM(322), SITE(162263)), Value(0.1)), ox_106709, k_106711), Value(f18035(Value((num(sy_106714) - 0.2)), y_106710, k_106711))}; invoke(t253022, NM(276), SITE(162264), t253023, uint32_t(2)); }); });
(void)({ const Value t253024 = x_106708; invoke(t253024, NM(204), SITE(162265), nullptr, uint32_t(0)); });
(void)({ const Value t253026 = ({ const Value t253025 = get(self, NM(1223), SITE(162266)); truthy(t253025) ? t253025 : G.FILL2_5013; }); set(x_106708, NM(27), t253026, SITE(162267)); t253026; });
(void)({ const Value t253027 = x_106708; ({ const Value t253028[] = {f18034(Value((num(get(q2_106712, NM(321), SITE(162268))) - 0.1)), ox_106709, k_106711), Value(f18035(add(get(q2_106712, NM(796), SITE(162269)), Value(0.045)), y_106710, k_106711)), Value(((({ Value t253029 = get(q2_106712, NM(322), SITE(162270)); (num(t253029) - num(get(q2_106712, NM(321), SITE(162271)))); }) + 0.2) * num(k_106711))), Value((0.06 * num(k_106711)))}; invoke(t253027, NM(46), SITE(162272), t253028, uint32_t(4)); }); });
(void)({ const Value t253030 = TX(4420); set(x_106708, NM(27), t253030, SITE(162273)); t253030; });
(void)({ const Value t253031 = x_106708; ({ const Value t253032[] = {f18034(Value((num(get(q2_106712, NM(321), SITE(162274))) - 0.1)), ox_106709, k_106711), Value(f18035(add(get(q2_106712, NM(796), SITE(162275)), Value(0.045)), y_106710, k_106711)), Value(((({ Value t253033 = get(q2_106712, NM(322), SITE(162276)); (num(t253033) - num(get(q2_106712, NM(321), SITE(162277)))); }) + 0.2) * num(k_106711))), Value((0.06 * num(k_106711)))}; invoke(t253031, NM(46), SITE(162278), t253032, uint32_t(4)); }); });
(void)({ const Value t253034 = x_106708; invoke(t253034, NM(40), SITE(162279), nullptr, uint32_t(0)); });
(void)({ const Value t253035 = x_106708; invoke(t253035, NM(119), SITE(162280), nullptr, uint32_t(0)); });
(void)({ const Value t253036 = self; ({ const Value t253037[] = {x_106708, ox_106709, y_106710, k_106711}; invoke(t253036, NM(360), SITE(162281), t253037, uint32_t(4)); }); });
(void)({ const Value t253039 = ({ const Value t253038 = self; invoke(t253038, NM(750), SITE(162282), nullptr, uint32_t(0)); }); set(x_106708, NM(289), t253039, SITE(162283)); t253039; });
(void)({ const double t253040 = 1.0; set(x_106708, NM(290), Value(t253040), SITE(162284)); t253040; });
(void)({ const Value t253041 = TX(225); set(x_106708, NM(303), t253041, SITE(162285)); t253041; });
(void)({ const Value t253042 = x_106708; invoke(t253042, NM(291), SITE(162286), nullptr, uint32_t(0)); });
(void)({ const Value t253043 = x_106708; invoke(t253043, NM(40), SITE(162287), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 154839
Value w18159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107553 = c[0]; 
(void)({ const Value t255225 = ({ const Value t255224[] = {el2_107553}; construct(G.Surface_53, t255224, uint32_t(1)); }); set(self, NM(103), t255225, SITE(164272)); t255225; });
(void)({ const bool t255226 = true; set(get(self, NM(103), SITE(164273)), NM(64), Value(t255226), SITE(164274)); t255226; });
(void)({ Value t255229 = get(self, NM(103), SITE(164275)); ({ const Value t255228 = ({ const Value t255227[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t255227, uint32_t(3)); }); set(t255229, NM(746), t255228, SITE(164276)); t255228; }); });
(void)({ const Value t255230 = construct(G.Scene3_5087, nullptr, uint32_t(0)); set(self, NM(2202), t255230, SITE(164277)); t255230; });
(void)({ const Value t255231 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1452), t255231, SITE(164278)); t255231; });
(void)({ const double t255232 = 0.0; set(self, NM(2437), Value(t255232), SITE(164279)); t255232; });
(void)({ const double t255233 = 0.0; set(self, NM(150), Value(t255233), SITE(164280)); t255233; });
(void)({ const Value t255234 = construct(G.Helper_4551, nullptr, uint32_t(0)); set(self, NM(1923), t255234, SITE(164281)); t255234; });
(void)({ const Value t255235 = made(SHAPE(2496), {Value(function(w18160, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(603), t255235, SITE(164282)); t255235; });
(void)({ const double t255236 = 0.0; set(self, NM(287), Value(t255236), SITE(164283)); t255236; });
return self;
}
// function 154914
Value w18171(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_107561 = c.fn->held_()[0];  Value o_107571 = c[0]; 
Value h4_107572 = get(ve_107561, NM(501), SITE(164376));
if (truthy(h4_107572)) {
{
for (Keys t255306(h4_107572); t255306.next();) { Value k_107573 = t255306.now();
if (!truthy(({ const Value t255307 = G.PLACE2_5116; ({ const Value t255308[] = {k_107573}; invoke(t255307, NM(84), SITE(164377), t255308, uint32_t(1)); }); }))) {
(void)({ const Value t255309 = element(h4_107572, k_107573); put(o_107571, k_107573, t255309); t255309; });
}
}
}
}
return o_107571;
}
// function 155332
Value w18189(const Call& c) { (void)c;   const Value cab3_107770 = c.fn->held_()[0];  Value q3_107785 = c[0]; 
return ({ const Value t256229 = cab3_107770; truthy(t256229) ? t256229 : Value(equal(element(q3_107785, 0.0), TX(5198))); });
}
// tidy 155906
Value f18265(Value side8_107978) { 
for (Keys t256781(side8_107978); t256781.next();) { Value d_107995 = t256781.now();
{
(void)({ const Value t256782 = element(side8_107978, d_107995); invoke(t256782, NM(2582), SITE(165856), nullptr, uint32_t(0)); });
(void)eraseAt(side8_107978, d_107995);
}
}
return undefined;
}
// function 155987
Value w18280(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108008 = c.fn->held_()[0];  Value p_108032 = c[0]; Value n3_108033 = c[1]; 
return glue({TX(14232), n3_108033, TX(2981), ({ const Value t256981[] = {get(p_108032, NM(126), SITE(166060))}; call(G.h_5154, undefined, t256981, uint32_t(1)); }), TX(2980), Value(equal(p_108032, ({ const Value t256982[] = {i_108008}; call(G.worn_383, undefined, t256982, uint32_t(1)); }))), TX(5155), (equal(p_108032, ({ const Value t256983[] = {i_108008}; call(G.worn_383, undefined, t256983, uint32_t(1)); })) ? TX(2612) : TX(2)), TX(5097), ({ const Value t256984[] = {p_108032}; call(G.chip2_5156, undefined, t256984, uint32_t(1)); }), TX(5149)});
}
// function 155996
Value w18283(const Call& c) { (void)c;   const Value open11_108017 = c.fn->held_()[0];  Value __108038 = c[0]; Value g_108039 = c[1]; 
return ({ Value t256988 = add(TX(199), g_108039); f18279(t256988, add(TX(14234), add(g_108039, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_108017); });
}
// function 156155
Value w18304(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108089 = c.fn->held_()[0]; const Value s2_108087 = c.fn->held_()[1];  Value r4_108100 = c[0]; Value g_108101 = c[1]; 
return ({ const Value t257213[] = {add(TX(199), g_108101), glue({({ const Value t257214 = G.U_21; ({ const Value t257215[] = {Value(((((num(get(s2_108087, NM(2005), SITE(166311))) * M_PI) / 30.0) / num(r4_108100)) * 3.6))}; invoke(t257214, NM(296), SITE(166312), t257215, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166313))})}; call(o_108089, undefined, t257213, uint32_t(2)); });
}
// places 156805
Value w18352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108223 = c[0]; Value a2_108224 = c[1]; 
if (truthy(({ const Value t257500 = ({ const bool t257499 = ({ Value t257498 = element(a2_108224, 0.0); !equal(t257498, get(self, NM(80), SITE(166543))); }); t257499 ? Value(t257499) : get(self, NM(2415), SITE(166544)); }); truthy(t257500) ? t257500 : Value(!truthy(get(get(H7_108223, NM(1186), SITE(166545)), NM(304), SITE(166546)))); }))) {
return undefined;
}
Value age2_108225 = ({ const Value t257501 = self; ({ const Value t257502[] = {element(a2_108224, 1.0)}; invoke(t257501, NM(1236), SITE(166547), t257502, uint32_t(1)); }); });
if ((!less(age2_108225, Value(5.0), 0) || less(age2_108225, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108226 = 3.0; double n3_108227 = 0.0;
for (; ((({ double t257504 = n3_108227; less(Value(t257504), element(a2_108224, 2.0), 0); }) && (n3_108227 < 40.0)) && ({ double t257505 = (i_108226 + 6.0); less(Value(t257505), lengthOf(a2_108224, SITE(166548)), 2); })); (n3_108227 = (n3_108227 + 1.0)), (void)(i_108226 = (i_108226 + 6.0))) {
(void)({ const Value t257506 = get(H7_108223, NM(1186), SITE(166549)); ({ const Value t257507[] = {element(a2_108224, i_108226), age2_108225, made(SHAPE(2531), {({ const Value t257508 = self; ({ const Value t257509[] = {element(a2_108224, (i_108226 + 1.0))}; invoke(t257508, NM(81), SITE(166550), t257509, uint32_t(1)); }); }), ({ const Value t257510[] = {a2_108224, Value((i_108226 + 2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5221, undefined, t257510, uint32_t(5)); }), ({ const Value t257511[] = {a2_108224, Value((i_108226 + 3.0)), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5221, undefined, t257511, uint32_t(5)); }), ({ const Value t257512[] = {a2_108224, Value((i_108226 + 4.0)), Value((-5.0)), Value(5.0), Value(100.0)}; call(G.num5_5221, undefined, t257512, uint32_t(5)); }), Value(0.0), Value((double(i32(num(element(a2_108224, (i_108226 + 5.0)))) & i32(3.0)) - 1.0)), Value((double(i32(double(i32(num(element(a2_108224, (i_108226 + 5.0)))) >> (u32(2.0) & 31))) & i32(1.0)) == 1.0)), Value((double(i32(double(i32(num(element(a2_108224, (i_108226 + 5.0)))) >> (u32(3.0) & 31))) & i32(15.0)) / 15.0))})}; invoke(t257506, NM(304), SITE(166551), t257507, uint32_t(3)); }); });
} }
return undefined;
}
// slotted 157498
Value w18407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((num(({ const Value t258332 = get(self, NM(1747), SITE(167304)); truthy(t258332) ? t258332 : Value(0.0); })) * 2.1));
}
// clear 157714
Value w18419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108603 = c[0]; Value y12_108604 = c[1]; Value v_108605 = c[2]; Value t258672 = c[3]; if (t258672.undef()) t258672 = get(self, NM(8), SITE(167639)); Value y02_108606 = t258672; Value t258673 = c[4]; if (t258673.undef()) t258673 = null; Value but_108607 = t258673; 
Value S44_108608 = get(self, NM(846), SITE(167640)); double D11_108609 = std::fabs((num(y12_108604) - num(y02_108606))); double ay2_108610 = 4.0; double T6_108611 = ((1.9 * std::sqrt((D11_108609 / ay2_108610))) + 0.15); double air_108612 = ({ Value t258674 = get(S44_108608, NM(756), SITE(167641)); (num(t258674) * (1.25 - (0.5 * num(get(get(self, NM(425), SITE(167642)), NM(2976), SITE(167643)))))); });
{ double i_108613 = 0.0;
for (; ({ double t258676 = i_108613; less(Value(t258676), get(H7_108603, NM(126), SITE(167644)), 0); }); (i_108613 = (i_108613 + 1.0))) {
{
Value b_108614 = ({ Value t258677 = get(H7_108603, NM(292), SITE(167645)); element(t258677, i_108613); });
if ((equal(b_108614, self) || equal(b_108614, but_108607))) {
continue;
}
double ds_108615 = ({ Value t258678 = get(b_108614, NM(103), SITE(167646)); (num(t258678) - num(get(self, NM(103), SITE(167647)))); }); double L5_108616 = (num(({ Value t258679 = get(b_108614, NM(85), SITE(167648)); add(t258679, get(self, NM(85), SITE(167649))); })) / 2.0);
if (((ds_108615 > 260.0) || (ds_108615 < (-160.0)))) {
continue;
}
double h4_108617 = ({ double t258682 = (num(({ Value t258680 = get(b_108614, NM(4), SITE(167650)); add(t258680, get(self, NM(4), SITE(167651))); })) / 2.0); (t258682 + (truthy(({ const Value t258681 = get(b_108614, NM(1062), SITE(167652)); truthy(t258681) ? t258681 : get(b_108614, NM(1606), SITE(167653)); })) ? 0.35 : 0.22)); }); double u_108618 = ({ double t258683 = (num(get(b_108614, NM(296), SITE(167654))) - num(v_108605)); (t258683 + ((((ds_108615 < 0.0) && less(v_108605, Value(6.0), 0)) && less(get(b_108614, NM(654), SITE(167656)), Value(1.0), 1)) ? ((num(get(b_108614, NM(654), SITE(167655))) * T6_108611) * 0.5) : 0.0)); }); Value by3_108619 = (truthy(get(b_108614, NM(3911), SITE(167664))) ? (truthy(({ const Value t258686 = get(b_108614, NM(1062), SITE(167660)); truthy(t258686) ? t258686 : get(b_108614, NM(1606), SITE(167661)); })) ? ({ Value t258685 = get(b_108614, NM(8), SITE(167657)); add(t258685, ({ const Value t258684[] = {Value((num(get(b_108614, NM(850), SITE(167658))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t258684, uint32_t(3)); })); }) : get(b_108614, NM(792), SITE(167659))) : ({ const Value t258687 = get(b_108614, NM(428), SITE(167662)); !t258687.none() ? t258687 : get(b_108614, NM(8), SITE(167663)); })); bool on0_108620 = (std::fabs((num(get(b_108614, NM(8), SITE(167665))) - num(y02_108606))) < h4_108617); bool on1_108621 = ((std::fabs((num(by3_108619) - num(y12_108604))) < h4_108617) || (std::fabs((num(get(b_108614, NM(8), SITE(167666))) - num(y12_108604))) < h4_108617)); bool mid6_108622 = (({ double t258688 = (num(get(b_108614, NM(8), SITE(167667))) - num(y02_108606)); (t258688 * (num(get(b_108614, NM(8), SITE(167668))) - num(y12_108604))); }) < 0.0);
if ((!on1_108621 && !mid6_108622)) {
{
if (((on0_108620 && (ds_108615 > 0.0)) && (u_108618 < 0.0))) {
{
double n3_108626 = (h4_108617 - std::fabs((num(get(b_108614, NM(8), SITE(167669))) - num(y02_108606)))); double t_108627 = std::sqrt(((2.0 * n3_108626) / ay2_108610));
if ((((ds_108615 - L5_108616) + (u_108618 * t_108627)) < 0.5)) {
return Value(false);
}
}
}
continue;
}
}
if ((on0_108620 && on1_108621)) {
continue;
}
double a2_108623 = (ds_108615 + ((u_108618 * T6_108611) * 0.3)); double e_108624 = (ds_108615 + (u_108618 * (T6_108611 + 0.5))); double m3_108625 = (truthy(({ const Value t258689 = get(b_108614, NM(1062), SITE(167670)); truthy(t258689) ? t258689 : get(b_108614, NM(1606), SITE(167671)); })) ? (air_108612 + 1.0) : air_108612);
if ((a2_108623 > 0.0)) {
{
if (((a2_108623 - L5_108616) < (m3_108625 * 0.6))) {
return Value(false);
}
double g_108628 = ((a2_108623 - L5_108616) - (m3_108625 * 0.5));
if (((u_108618 < 0.0) && ((((u_108618 * u_108618) / 2.0) / Jmax(0.5, g_108628)) > ({ double t258690 = (0.55 * num(get(get(self, NM(806), SITE(167672)), NM(392), SITE(167673)))); (t258690 * num(get(self, NM(1150), SITE(167674)))); })))) {
return Value(false);
}
}
} else {
if (((((-a2_108623) - L5_108616) < m3_108625) || (((-e_108624) - L5_108616) < (m3_108625 * 0.7)))) {
return Value(false);
}
}
}
} }
return Value(true);
}
// courseOf 157882
Value w18425(const Call& c) { Globals& G = *now_; (void)c;     Value id_108716 = c[0]; Value world_108717 = c[1]; 
Value c2_108718 = ({ const Value t258819 = G.COURSES_5284; ({ const Value t258820[] = {Value(function(w18426, "", 1, {id_108716}, 2))}; invoke(t258819, NM(208), SITE(167793), t258820, uint32_t(1)); }); });
if (!truthy(c2_108718)) {
return null;
}
Value w_108719 = ({ const Value t258825 = world_108717; truthy(t258825) ? t258825 : ({ Value t258824 = get(c2_108718, NM(492), SITE(167794)); f669(t258824, made(SHAPE(2539), {({ const Value t258821 = G.LANDS2_4129; ({ const Value t258822[] = {Value(function(w18427, "", 1, {c2_108718}, 2))}; invoke(t258821, NM(208), SITE(167795), t258822, uint32_t(1)); }); }), Value(1.0), ({ Value t258823 = listed({Value(190.0), Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t258823, get(c2_108718, NM(1460), SITE(167796))); })})); }); });
(void)({ const Value t258827 = ({ const Value t258826[] = {c2_108718}; call(G.gateOf_4643, undefined, t258826, uint32_t(1)); }); set(w_108719, NM(1932), t258827, SITE(167797)); t258827; });
return ({ Obj* t258828 = object(4); copyInto(t258828, c2_108718); t258828->put(NM(500), w_108719); t258828->put(NM(81), Value(function(w18428, "at", 1, {w_108719, c2_108718}, 0))); t258828->put(NM(2231), Value(function(w18429, "grid", 1, {c2_108718}, 2))); Value{t258828}; });
}
// tell 157919
Value w18434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108734 = c[0]; 
(void)({ const Value t258862 = get(self, NM(126), SITE(167833)); ({ const Value t258863[] = {l_108734}; invoke(t258862, NM(2343), SITE(167834), t258863, uint32_t(1)); }); });
return undefined;
}
// function 159559
Value w18618(const Call& c) { (void)c;     Value e_109286 = c[0]; 
return Value(({ double t261157 = (({ double t261156 = ({ Value t261153 = ({ const Value t261149 = e_109286; ({ const Value t261150[] = {TX(2054), TX(179)}; invoke(t261149, NM(81), SITE(170227), t261150, uint32_t(2)); }); }); (num(t261153) * num(({ const Value t261151 = e_109286; ({ const Value t261152[] = {Value((-2.0)), Value(4.0)}; invoke(t261151, NM(651), SITE(170228), t261152, uint32_t(2)); }); }))); }); (t261156 * num(({ const Value t261154 = e_109286; ({ const Value t261155[] = {Value(18.0), Value(128.0)}; invoke(t261154, NM(678), SITE(170229), t261155, uint32_t(2)); }); }))); }) * 0.9); (t261157 * double(less(get(e_109286, NM(140), SITE(170230)), Value(1700.0), 0))); }));
}
// warm15 159758
Value w18806(const Call& c) { Globals& G = *now_; (void)c;     Value e_109476 = c[0]; 
return ({ const Value t262524[] = {get(e_109476, NM(490), SITE(170881)), Value(25.0), Value(30.0)}; call(G.up3_5324, undefined, t262524, uint32_t(3)); });
}
// function 159849
Value w18838(const Call& c) { (void)c;     Value e_109514 = c[0]; 
return Value(({ double t262593 = ({ double t262592 = ({ Value t262589 = ({ const Value t262585 = e_109514; ({ const Value t262586[] = {TX(2054), TX(179), TX(14438)}; invoke(t262585, NM(81), SITE(170902), t262586, uint32_t(3)); }); }); (num(t262589) * num(({ const Value t262587 = e_109514; ({ const Value t262588[] = {Value((-6.0)), Value(0.0)}; invoke(t262587, NM(651), SITE(170903), t262588, uint32_t(2)); }); }))); }); (t262592 * num(({ const Value t262590 = e_109514; ({ const Value t262591[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t262590, NM(678), SITE(170904), t262591, uint32_t(3)); }); }))); }); (t262593 * (truthy(get(e_109514, NM(1885), SITE(170905))) ? 0.5 : 1.2)); }));
}
// function 159863
Value w18852(const Call& c) { (void)c;     Value e_109528 = c[0]; 
return Value(({ Value t262704 = ({ const Value t262700 = e_109528; ({ const Value t262701[] = {TX(600)}; invoke(t262700, NM(81), SITE(170955), t262701, uint32_t(1)); }); }); (num(t262704) * num(add(({ const Value t262702 = e_109528; ({ const Value t262703[] = {Value((-8.0)), Value(0.0)}; invoke(t262702, NM(651), SITE(170956), t262703, uint32_t(2)); }); }), Value(0.25)))); }));
}
// constructor 160685
Value w19061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109983 = c[0]; Value t264806 = c[1]; if (t264806.undef()) t264806 = Value(object()); const Value t264807 = t264806; needObject(t264807); Value t264808 = get(t264807, NM(1384), SITE(172608)); if (t264808.undef()) t264808 = get(global(NM(14), SITE(172609)), NM(1384), SITE(172610)); Value random_109984 = t264808; Value t264809 = get(t264807, NM(2089), SITE(172611)); if (t264809.undef()) t264809 = null; Value log_109985 = t264809; 
(void)({ const Value t264810 = host5_109983; set(self, NM(140), t264810, SITE(172612)); t264810; });
(void)({ const Value t264811 = random_109984; set(self, NM(1383), t264811, SITE(172613)); t264811; });
(void)({ const Value t264812 = log_109985; set(self, NM(2089), t264812, SITE(172614)); t264812; });
(void)({ const Value t264813 = Value(object()); set(self, NM(3979), t264813, SITE(172615)); t264813; });
(void)({ const Value t264814 = Value(object()); set(self, NM(4103), t264814, SITE(172616)); t264814; });
(void)({ const Value t264815 = construct(global(NM(679), SITE(172617)), nullptr, uint32_t(0)); set(self, NM(3247), t264815, SITE(172618)); t264815; });
(void)({ const Value t264816 = null; set(self, NM(104), t264816, SITE(172619)); t264816; });
(void)({ const double t264817 = 0.8; set(self, NM(2541), Value(t264817), SITE(172620)); t264817; });
(void)({ const double t264818 = 0.8; set(self, NM(500), Value(t264818), SITE(172621)); t264818; });
(void)({ const double t264819 = 1.0; set(self, NM(2539), Value(t264819), SITE(172622)); t264819; });
(void)({ const double t264820 = 0.0; set(self, NM(956), Value(t264820), SITE(172623)); t264820; });
(void)({ const double t264821 = 0.0; set(self, NM(174), Value(t264821), SITE(172624)); t264821; });
(void)({ const Value t264822 = null; set(self, NM(1286), t264822, SITE(172625)); t264822; });
(void)({ const Value t264823 = Value(array()); set(self, NM(1474), t264823, SITE(172626)); t264823; });
(void)({ const Value t264824 = Value(array()); set(self, NM(142), t264824, SITE(172627)); t264824; });
(void)({ const Value t264825 = Value(object()); set(self, NM(588), t264825, SITE(172628)); t264825; });
(void)({ const Value t264826 = Value(object()); set(self, NM(723), t264826, SITE(172629)); t264826; });
(void)({ const double t264827 = 0.0; set(self, NM(450), Value(t264827), SITE(172630)); t264827; });
(void)({ const double t264828 = 0.0; set(self, NM(1991), Value(t264828), SITE(172631)); t264828; });
(void)({ const double t264829 = 0.0; set(self, NM(489), Value(t264829), SITE(172632)); t264829; });
(void)({ const double t264830 = (-9.0); set(self, NM(3228), Value(t264830), SITE(172633)); t264830; });
(void)({ const Value t264831 = Value(array()); set(self, NM(4104), t264831, SITE(172634)); t264831; });
(void)({ const Value t264832 = construct(global(NM(679), SITE(172635)), nullptr, uint32_t(0)); set(self, NM(1508), t264832, SITE(172636)); t264832; });
(void)({ const Value t264833 = null; set(self, NM(266), t264833, SITE(172637)); t264833; });
(void)({ const Value t264834 = null; set(self, NM(219), t264834, SITE(172638)); t264834; });
(void)({ const Value t264835 = construct(global(NM(679), SITE(172639)), nullptr, uint32_t(0)); set(self, NM(4105), t264835, SITE(172640)); t264835; });
(void)({ const Value t264838 = ({ const Value t264836[] = {made(SHAPE(2611), {Value(function(w19062, "takes", 1, {self}, 2)), Value(function(w19063, "long", 1, {self}, 2)), Value(function(w19064, "sounding", 0, {self}, 2)), Value(function(w19067, "play", 1, {self}, 2)), Value(function(w19068, "stop", 2, {self}, 2)), Value(function(w19069, "warm", 1, {self}, 2)), Value(function(w19070, "cue", 3, {self}, 2))}), made(SHAPE(2612), {random_109984, ({ const Value t264837 = log_109985; !truthy(t264837) ? t264837 : Value(function(w19071, "", 1, {log_109985}, 2)); })})}; construct(G.Surround_5357, t264836, uint32_t(2)); }); set(self, NM(4106), t264838, SITE(172641)); t264838; });
return self;
}
// clock8 161814
Value w19178(const Call& c) { (void)c;      
return Value((num(({ const Value t266574 = global(NM(768), SITE(174293)); invoke(t266574, NM(219), SITE(174294), nullptr, uint32_t(0)); })) / 1000.0));
}
// second 162049
Value w19210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266864 = ({ const Value t266862 = global(NM(50), SITE(174583)); ({ const Value t266863[] = {get(self, NM(219), SITE(174584))}; invoke(t266862, NM(112), SITE(174585), t266863, uint32_t(1)); }); }); ({ const Value t266865[] = {Value(function(w19211, "", 1, {}, 2))}; invoke(t266864, NM(208), SITE(174586), t266865, uint32_t(1)); }); });
}
// speaker 162251
Value w19265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110724 = c[0]; 
Value l_110725 = ({ const Value t267279 = global(NM(50), SITE(174873)); ({ const Value t267280[] = {get(self, NM(219), SITE(174874))}; invoke(t267279, NM(112), SITE(174875), t267280, uint32_t(1)); }); });
if (less(lengthOf(l_110725, SITE(174876)), Value(2.0), 0)) {
return element(l_110725, 0.0);
}
Value o_110726 = get(self, NM(2389), SITE(174877)); Value c2_110727 = ({ const Value t267288 = ({ Value t267282; t267282 = ({ const Value t267283 = element(element(get(self, NM(219), SITE(174878)), o_110726), g_110724); if (t267283.none()) goto L267281; element(t267283, 0.0); }); L267281: t267282; }); truthy(t267288) ? t267288 : ({ Value t267285; t267285 = ({ const Value t267287 = ({ Value t267286 = element(get(self, NM(219), SITE(174879)), o_110726); element(t267286, element(G.ELSE_5392, g_110724)); }); if (t267287.none()) goto L267284; element(t267287, 0.0); }); L267284: t267285; }); }); double p_110728 = (truthy(({ const Value t267291 = c2_110727; !truthy(t267291) ? t267291 : ({ const Value t267289 = G.LOUD3_5399; ({ const Value t267290[] = {get(c2_110727, NM(2282), SITE(174880))}; invoke(t267289, NM(84), SITE(174881), t267290, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t267292 = self; invoke(t267292, NM(1383), SITE(174882), nullptr, uint32_t(0)); }), Value(p_110728), 0) ? o_110726 : TX(1971));
}
// function 162280
Value w19272(const Call& c) { (void)c;   const Value N8_110737 = c.fn->held_()[0]; Box* who3_110735 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_110748 = c[0]; 
return Value(!truthy(element(element(N8_110737, who3_110735->v), c2_110748)));
}
// function 162714
Value w19337(const Call& c) { (void)c;     Value v_110947 = c[0]; 
return Value(!equal(v_110947, ({ 0.0; undefined; })));
}
// only 163719
Value w19394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269357 = ({ Value t269355; t269355 = ({ const Value t269356 = get(self, NM(3087), SITE(176610)); if (t269356.none()) goto L269354; get(t269356, NM(1450), SITE(176611)); }); L269354: t269355; }); !t269357.none() ? t269357 : null; });
}
// q_ 163987
double f19437(Value v_111579) { 
return (Jround((num(v_111579) / 10.0)) * 10.0);
}
Value w19437(const Call& c) { (void)c;  return Value(f19437(c[0])); }
// function 164958
Value w19540(const Call& c) { (void)c;   const Value t_112113 = c.fn->held_()[0];  Value m4_112129 = c[0]; 
return Value((!truthy(element(m4_112129, 4.0)) || ((num(t_112113) - num(element(m4_112129, 3.0))) < 3.0)));
}
// eye5 165223
double f19569(double x_112226, double dir_112222, double way4_112221, Value goes2_112220) { Globals& G = *now_; 
double e_112227 = ((x_112226 * dir_112222) + (way4_112221 * G.EYE6_5460));
return f19568(Value(((((x_112226 * dir_112222) < 22.0) ? Jmin(e_112227, num(get(G.STOP_1480, NM(428), SITE(178359)))) : e_112227) * dir_112222)), goes2_112220);
}
// constructor 165499
Value w19583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271581 = false; set(self, NM(220), Value(t271581), SITE(178655)); t271581; });
(void)({ const double t271582 = 0.0; set(self, NM(129), Value(t271582), SITE(178656)); t271582; });
(void)({ const Value t271583 = null; set(self, NM(1305), t271583, SITE(178657)); t271583; });
(void)({ const double t271584 = 0.0; set(self, NM(2664), Value(t271584), SITE(178658)); t271584; });
(void)({ const double t271585 = 0.0; set(self, NM(1069), Value(t271585), SITE(178659)); t271585; });
(void)({ const double t271586 = 0.0; set(self, NM(174), Value(t271586), SITE(178660)); t271586; });
return self;
}
// let 166042
Value w19626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272264 = Value(object()); set(self, NM(2526), t272264, SITE(179315)); t272264; });
return undefined;
}
// cross 166121
Value w19637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t272330 = get(get(self, NM(3845), SITE(179395)), NM(500), SITE(179396)); ({ const Value t272331[] = {get(get(self, NM(1062), SITE(179397)), NM(103), SITE(179398))}; invoke(t272330, NM(497), SITE(179399), t272331, uint32_t(1)); }); });
}
// id 166719
Value w19679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t273274 = G.LANDS2_4129; element(t273274, get(get(self, NM(76), SITE(180255)), NM(104), SITE(180256))); }), NM(80), SITE(180257));
}
// guests 167092
Value w19727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(500), SITE(180831))) ? ({ const Value t273723 = ({ Value t273720; t273720 = ({ const Value t273722 = get(({ const Value t273721[] = {get(self, NM(500), SITE(180828))}; call(G.liveOf_2669, undefined, t273721, uint32_t(1)); }), NM(1516), SITE(180829)); if (t273722.none()) goto L273719; get(t273722, NM(117), SITE(180830)); }); L273719: t273720; }); truthy(t273723) ? t273723 : Value(array()); }) : Value(array()));
}
// above 167518
Value w19755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113067 = c[0]; Value e_113068 = c[1]; Value y_113069 = c[2]; 
Value cab3_113070 = ({ const Value t274511 = ({ const Value t274506 = get(get(global(NM(5), SITE(181830)), NM(6), SITE(181831)), NM(18), SITE(181832)); ({ const Value t274507[] = {TX(5117)}; invoke(t274506, NM(2082), SITE(181833), t274507, uint32_t(1)); }); }); !truthy(t274511) ? t274511 : ({ Value t274509; t274509 = ({ const Value t274510 = get(self, NM(1595), SITE(181834)); if (t274510.none()) goto L274508; get(t274510, NM(2630), SITE(181835)); }); L274508: t274509; }); });
if (!truthy(cab3_113070)) {
return made(SHAPE(2511), {l_113067, Value((num(e_113068) - num(l_113067))), y_113069, Value((num(e_113068) - num(l_113067)))});
}
Value near15_113071 = ({ const Value t274512 = get(self, NM(1595), SITE(181836)); ({ const Value t274513[] = {l_113067, Value((num(y_113069) - 38.0)), e_113068, y_113069, Value(1.0)}; invoke(t274512, NM(735), SITE(181837), t274513, uint32_t(5)); }); }); Value x_113072 = (less(near15_113071, l_113067, 1) ? add(near15_113071, Value(6.0)) : l_113067);
if ((((num(e_113068) - num(x_113072)) >= 200.0) && !truthy(get(self, NM(2529), SITE(181838))))) {
return made(SHAPE(2511), {x_113072, Value((num(e_113068) - num(x_113072))), y_113069, Value((num(e_113068) - num(x_113072)))});
}
return made(SHAPE(2511), {l_113067, Value((num(e_113068) - num(l_113067))), Value(Jmin(num(y_113069), (num(({ const Value t274514[] = {get(self, NM(1595), SITE(181839)), l_113067, e_113068}; call(G.crest_47, undefined, t274514, uint32_t(3)); })) - 8.0))), Value((num(e_113068) - num(l_113067)))});
}
// laid 167666
Value w19768(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_113140 = c.fn->held_()[0];  Value c2_113216 = c[0]; Value at19_113217 = c[1]; Value tone3_113218 = c[2]; Value w2_113219 = c[3]; 
double h5_113220 = (num(lengthOf(element(G.ART2_708, i_113140), SITE(182929))) / 2.0);
(void)({ const Value t275364 = get(self, NM(2202), SITE(182930)); ({ const Value t275365[] = {c2_113216, Value(function(w19769, "", 2, {at19_113217, Value(h5_113220)}, 2)), tone3_113218, w2_113219}; invoke(t275364, NM(1520), SITE(182931), t275365, uint32_t(4)); }); });
return undefined;
}
// car 167669
Value w19770(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_113140 = c.fn->held_()[0]; const Value w_113138 = c.fn->held_()[1]; const Value H7_113150 = c.fn->held_()[2];  Value c2_113223 = c[0]; Value px3_113224 = c[1]; Value py2_113225 = c[2]; Value k_113226 = c[3]; Value pitch_113227 = c[4]; Value now4_113228 = c[5]; 
double half6_113229 = (({ Value t275367 = get(element(G.ART2_708, i_113140), NM(166), SITE(182932)); (num(t275367) - num(get(element(G.ART2_708, i_113140), NM(394), SITE(182933)))); }) / 2.0); Value sc_113230 = get(self, NM(2202), SITE(182934));
(void)({ const Value t275368 = c2_113223; invoke(t275368, NM(35), SITE(182935), nullptr, uint32_t(0)); });
(void)({ const Value t275369 = c2_113223; ({ const Value t275370[] = {px3_113224, py2_113225}; invoke(t275369, NM(187), SITE(182936), t275370, uint32_t(2)); }); });
(void)({ const Value t275371 = c2_113223; ({ const Value t275372[] = {Value((-num(pitch_113227)))}; invoke(t275371, NM(279), SITE(182937), t275372, uint32_t(1)); }); });
(void)({ const Value t275373 = c2_113223; ({ const Value t275374[] = {Value((-num(px3_113224))), Value((-num(py2_113225)))}; invoke(t275373, NM(187), SITE(182938), t275374, uint32_t(2)); }); });
Value o2_113231 = made(SHAPE(2496), {Value(function(w19771, "X", 1, {px3_113224, Value(half6_113229), k_113226, self}, 2)), py2_113225, k_113226, w_113138, H7_113150});
Value mo_113232 = get(self, NM(1452), SITE(182939)); Value A3_113233 = element(G.ART2_708, i_113140);
if (truthy(get(mo_113232, NM(220), SITE(182940)))) {
(void)({ const Value t275375 = mo_113232; ({ const Value t275376[] = {c2_113223, px3_113224, py2_113225, k_113226, lengthOf(A3_113233, SITE(182941)), ({ const Value t275377 = self; invoke(t275377, NM(572), SITE(182942), nullptr, uint32_t(0)); })}; invoke(t275375, NM(394), SITE(182943), t275376, uint32_t(6)); }); });
}
(void)({ Value t275379 = get(sc_113230, NM(2039), SITE(182945)); ({ const bool t275378 = !truthy(get(self, NM(4244), SITE(182944))); set(t275379, NM(362), Value(t275378), SITE(182946)); t275378; }); });
(void)({ const Value t275380 = sc_113230; ({ const Value t275381[] = {c2_113223, o2_113231}; invoke(t275380, NM(1499), SITE(182947), t275381, uint32_t(2)); }); });
(void)({ const Value t275382 = sc_113230; ({ const Value t275383[] = {c2_113223, o2_113231, made(SHAPE(2765), {({ const Value t275384 = self; invoke(t275384, NM(572), SITE(182948), nullptr, uint32_t(0)); }), Value(less(({ Value t275386; t275386 = ({ const Value t275387 = get(self, NM(197), SITE(182949)); if (t275387.none()) goto L275385; get(t275387, NM(392), SITE(182950)); }); L275385: t275386; }), Value(0.05), 1)), ({ const Value t275388 = get(now4_113228, NM(190), SITE(182951)); truthy(t275388) ? t275388 : get(G.C_30, NM(39), SITE(182952)); }), get(now4_113228, NM(372), SITE(182953)), get(now4_113228, NM(66), SITE(182954)), get(mo_113232, NM(448), SITE(182955)), get(mo_113232, NM(723), SITE(182956))})}; invoke(t275382, NM(1137), SITE(182957), t275383, uint32_t(3)); }); });
if (truthy(({ const Value t275389 = get(mo_113232, NM(220), SITE(182958)); !truthy(t275389) ? t275389 : get(self, NM(720), SITE(182959)); }))) {
(void)({ const Value t275390 = mo_113232; ({ const Value t275391[] = {c2_113223, px3_113224, py2_113225, k_113226, lengthOf(A3_113233, SITE(182960)), get(A3_113233, NM(42), SITE(182961)), get(self, NM(1911), SITE(182962))}; invoke(t275390, NM(4248), SITE(182963), t275391, uint32_t(7)); }); });
}
(void)({ const Value t275392 = sc_113230; ({ const Value t275393[] = {c2_113223, o2_113231}; invoke(t275392, NM(149), SITE(182964), t275393, uint32_t(2)); }); });
(void)({ const Value t275394 = c2_113223; invoke(t275394, NM(40), SITE(182965), nullptr, uint32_t(0)); });
return undefined;
}
// fetch 168640
static Sleeper g19886(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_113638 = c[0]; 
{ bool t276186 = false; Value t276185; try {
Value r4_113639 = (co_await Wait{({ const Value t276187[] = {({ const Value t276188[] = {glue({TX(14833), n3_113638, TX(14834)}), TX(13947)}; construct(global(NM(3561), SITE(183614)), t276188, uint32_t(2)); })}; call(global(NM(1321), SITE(183613)), undefined, t276187, uint32_t(1)); })});
if (!truthy(get(r4_113639, NM(1328), SITE(183615)))) {
throw Thrown{({ const Value t276189[] = {get(r4_113639, NM(2851), SITE(183616))}; construct(global(NM(1611), SITE(183617)), t276189, uint32_t(1)); })};
}
Value b_113640 = (co_await Wait{({ const Value t276190 = r4_113639; invoke(t276190, NM(4031), SITE(183618), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(159), SITE(183619)))) {
(void)({ const Value t276191 = get(self, NM(3379), SITE(183620)); ({ const Value t276192[] = {listed({n3_113638, ({ const Value t276193[] = {({ const Value t276194[] = {b_113640}; construct(global(NM(77), SITE(183621)), t276194, uint32_t(1)); })}; construct(G.Jpg_5566, t276193, uint32_t(1)); })})}; invoke(t276191, NM(2), SITE(183622), t276192, uint32_t(1)); }); });
}
}
 catch (Thrown& t276184) { t276186 = true; t276185 = t276184.v; } if (t276186) { Value e_113641 = t276185;
(void)({ const Value t276195 = global(NM(2498), SITE(183623)); ({ const Value t276196[] = {TX(14835), n3_113638, get(e_113641, NM(2817), SITE(183624))}; invoke(t276195, NM(32), SITE(183625), t276196, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w19886(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19886(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// X 168766
double f19896(double o_113714, Value z_113715, double vx_113692, double eye5_113704, double bend4_113700, double K2_113702) { 
return (vx_113692 + ((((o_113714 - eye5_113704) + (((bend4_113700 * num(z_113715)) * num(z_113715)) * 0.5)) * K2_113702) / num(z_113715)));
}
// row9 170168
Value w20010(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value wears2_114202 = c.fn->held_()[0];  Value b_114219 = c[0]; 
return made(SHAPE(2791), {(truthy(get(b_114219, NM(1062), SITE(185350))) ? null : ({ const Value t278002[] = {b_114219}; call(wears2_114202, undefined, t278002, uint32_t(1)); })), (truthy(get(b_114219, NM(1062), SITE(185352))) ? TX(2) : get(({ const Value t278003[] = {b_114219}; call(wears2_114202, undefined, t278003, uint32_t(1)); }), NM(186), SITE(185351))), get(b_114219, NM(91), SITE(185353)), get(b_114219, NM(1137), SITE(185354)), get(b_114219, NM(495), SITE(185355)), get(b_114219, NM(103), SITE(185356)), get(b_114219, NM(8), SITE(185357)), Value(0.0), Value(0.0), Value(0.0), get(b_114219, NM(85), SITE(185358)), get(b_114219, NM(4), SITE(185359)), (truthy(get(b_114219, NM(1062), SITE(185363))) ? Value(0.0) : get(get(get(b_114219, NM(302), SITE(185360)), NM(806), SITE(185361)), NM(2024), SITE(185362))), Value(1.0), Value(0.0), Value(0.0), Value(100.0), G.NONE10_5646, Value(1.0), get(b_114219, NM(1062), SITE(185364)), Value(false), (truthy(({ const Value t278008 = get(b_114219, NM(1062), SITE(185369)); truthy(t278008) ? t278008 : get(b_114219, NM(1606), SITE(185370)); })) ? G.NONE10_5646 : ({ const Value t278007 = get(({ Value t278006 = get(self, NM(2589), SITE(185365)); element(t278006, ({ const Value t278004 = get(self, NM(2166), SITE(185366)); ({ const Value t278005[] = {b_114219}; invoke(t278004, NM(229), SITE(185367), t278005, uint32_t(1)); }); })); }), NM(742), SITE(185368)); truthy(t278007) ? t278007 : G.NONE10_5646; })), (truthy(get(b_114219, NM(1062), SITE(185373))) ? G.NONE10_5646 : get(get(b_114219, NM(425), SITE(185371)), NM(49), SITE(185372)))});
}
// stand 170175
Value w20012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114225 = c[0]; Value slot_114226 = c[1]; Value longest2_114227 = c[2]; 
Value X_114228 = get(self, NM(1556), SITE(185375)); Value g_114229 = (truthy(get(get(X_114228, NM(1830), SITE(185379)), NM(2231), SITE(185380))) ? ({ const Value t278011 = get(X_114228, NM(1830), SITE(185376)); ({ const Value t278012[] = {slot_114226, get(b_114225, NM(85), SITE(185377)), longest2_114227}; invoke(t278011, NM(2231), SITE(185378), t278012, uint32_t(3)); }); }) : null); Value h4_114230 = (truthy(g_114229) ? made(SHAPE(33), {Value(({ Value t278013 = get(g_114229, NM(103), SITE(185381)); (num(t278013) - num(get(X_114228, NM(486), SITE(185382)))); })), get(g_114229, NM(8), SITE(185383))}) : ({ const Value t278014[] = {X_114228, slot_114226, get(b_114225, NM(85), SITE(185384)), longest2_114227}; call(G.gridOf_5610, undefined, t278014, uint32_t(4)); }));
(void)({ const Value t278017 = ({ const Value t278016 = ({ Value t278015 = get(X_114228, NM(486), SITE(185385)); add(t278015, get(h4_114230, NM(7), SITE(185386))); }); set(b_114225, NM(2039), t278016, SITE(185387)); t278016; }); set(b_114225, NM(103), t278017, SITE(185388)); t278017; });
(void)({ const Value t278019 = ({ const Value t278018 = get(h4_114230, NM(8), SITE(185389)); set(b_114225, NM(865), t278018, SITE(185390)); t278018; }); set(b_114225, NM(8), t278019, SITE(185391)); t278019; });
(void)({ const Value t278020 = get(b_114225, NM(8), SITE(185392)); set(b_114225, NM(792), t278020, SITE(185393)); t278020; });
(void)({ const double t278021 = (less(get(b_114225, NM(8), SITE(185394)), Value(1.8), 1) ? 1.0 : 0.0); set(b_114225, NM(776), Value(t278021), SITE(185395)); t278021; });
(void)({ const Value t278022 = slot_114226; set(b_114225, NM(1747), t278022, SITE(185396)); t278022; });
return undefined;
}
// tease 171160
Value w20059(const Call& c) { (void)c;      
return TX(14950);
}
// act 171318
Value w20107(const Call& c) { (void)c;     Value x_114430 = c[0]; Value k_114431 = c[1]; 
(void)({ const double t278528 = 1.0; set(get(x_114430, NM(116), SITE(186052)), NM(2206), Value(t278528), SITE(186053)); t278528; });
if (equal(k_114431, TX(13072))) {
(void)({ const double t278529 = 1.0; set(get(x_114430, NM(116), SITE(186054)), NM(150), Value(t278529), SITE(186055)); t278529; });
}
return undefined;
}
// act 171507
Value w20165(const Call& c) { (void)c;     Value x_114483 = c[0]; 
(void)({ const double t278563 = 1.0; set(get(x_114483, NM(116), SITE(186112)), NM(2216), Value(t278563), SITE(186113)); t278563; });
return undefined;
}
// function 171986
Value w20301(const Call& c) { (void)c;     Value x_114614 = c[0]; 
return Value(equal(get(get(x_114614, NM(116), SITE(186322)), NM(2195), SITE(186323)), TX(3233)));
}
// canHave 172665
Value w20376(const Call& c) { Globals& G = *now_; (void)c;     Value i_114730 = c[0]; 
return ({ const Value t278802 = ({ const Value t278800 = global(NM(50), SITE(186434)); ({ const Value t278801[] = {G.FAULTS_5742}; invoke(t278800, NM(112), SITE(186435), t278801, uint32_t(1)); }); }); ({ const Value t278803[] = {Value(function(w20377, "", 1, {i_114730}, 2))}; invoke(t278802, NM(70), SITE(186436), t278803, uint32_t(1)); }); });
}
// flat10 172871
Value w20419(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114809 = c[0]; Value e_114810 = c[1]; Value t278940 = c[2]; if (t278940.undef()) t278940 = Value(2.0); Value dist_114811 = t278940; 
return ({ const bool t278945 = (equal(dist_114811, Value(2.0)) && !truthy(({ Value t278942; t278942 = ({ const Value t278943 = get(s2_114809, NM(2197), SITE(186542)); if (t278943.none()) goto L278941; get(t278943, NM(49), SITE(186543)); }); L278941: t278942; }))); !t278945 ? Value(t278945) : ({ const Value t278944[] = {e_114810}; call(G.atHome_5813, undefined, t278944, uint32_t(1)); }); });
}
// own8 172901
Value w20437(const Call& c) { (void)c;     Value s2_114852 = c[0]; Value id_114853 = c[1]; 
return ({ const Value t279019 = get(s2_114852, NM(1508), SITE(186596)); ({ const Value t279020[] = {Value(function(w20438, "", 1, {id_114853}, 2))}; invoke(t279019, NM(208), SITE(186597), t279020, uint32_t(1)); }); });
}
// ok 173456
Value w20570(const Call& c) { (void)c;     Value s2_115020 = c[0]; 
return Value((less(get(s2_115020, NM(2121), SITE(186829)), Value(3.0), 1) && looseEqual(get(get(s2_115020, NM(2143), SITE(186830)), NM(2312), SITE(186831)), null)));
}
// final 173912
Value w20652(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115197 = c[0]; Value id_115198 = c[1]; Value fd_115199 = c[2]; Value t279947 = c[3]; if (t279947.undef()) t279947 = TX(3154); Value who3_115200 = t279947; 
(void)({ const Value t279948[] = {s2_115197}; call(G.free2_5897, undefined, t279948, uint32_t(1)); });
Value c2_115201 = ({ const Value t279949[] = {s2_115197, id_115198}; call(G.own8_5824, undefined, t279949, uint32_t(2)); }); Value p_115202 = ({ const Value t279950[] = {({ Value t279952; t279952 = ({ const Value t279953 = c2_115201; if (t279953.none()) goto L279951; get(t279953, NM(495), SITE(187282)); }); L279951: t279952; }), who3_115200}; call(G.finalPrice_5903, undefined, t279950, uint32_t(2)); });
(void)({ const Value t279954[] = {({ const Value t279963 = ({ const Value t279961 = ({ const Value t279958 = ({ const Value t279955 = c2_115201; !truthy(t279955) ? t279955 : Value(!truthy(get(c2_115201, NM(2133), SITE(187283)))); }); !truthy(t279958) ? t279958 : Value(({ Value t279957 = get(c2_115201, NM(143), SITE(187284)); less(t279957, ({ const Value t279956[] = {s2_115197}; call(G.stamp2_5823, undefined, t279956, uint32_t(1)); }), 2); })); }); !truthy(t279961) ? t279961 : ({ const Value t279959 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t279960[] = {Value(num(fd_115199))}; invoke(t279959, NM(443), SITE(187285), t279960, uint32_t(1)); }); }); }); !truthy(t279963) ? t279963 : Value(({ Value t279962 = get(c2_115201, NM(2140), SITE(187286)); !equal(t279962, Value(num(fd_115199))); })); }), TX(16086)}; call(G.need2_5896, undefined, t279954, uint32_t(2)); });
(void)({ const Value t279964[] = {s2_115197, p_115202}; call(G.cash_5899, undefined, t279964, uint32_t(2)); });
if (equal(who3_115200, TX(3154))) {
(void)({ const Value t279965[] = {s2_115197}; call(G.evening_5898, undefined, t279965, uint32_t(1)); });
}
(void)({ double t279966 = (-num(p_115202)); f5767(s2_115197, Value(t279966), (equal(who3_115200, TX(3154)) ? TX(3193) : TX(3205))); });
(void)({ const double t279967 = num(fd_115199); set(c2_115201, NM(2140), Value(t279967), SITE(187287)); t279967; });
return undefined;
}
// winter 174373
Value w20699(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115329 = c[0]; Value k_115330 = c[1]; 
(void)({ const Value t280576[] = {({ const Value t280577 = get(s2_115329, NM(159), SITE(187774)); !truthy(t280577) ? t280577 : Value(!truthy(get(s2_115329, NM(2207), SITE(187775)))); }), TX(16212)}; call(G.need2_5896, undefined, t280576, uint32_t(2)); });
(void)f5946(s2_115329, k_115330);
return undefined;
}
// RANK 175455
Value w20766(const Call& c) { (void)c;     Value q2_115462 = c[0]; 
return (truthy(get(q2_115462, NM(1571), SITE(188003))) ? Value(3.0) : (equal(get(q2_115462, NM(221), SITE(188002)), TX(3552)) ? Value(12.0) : (truthy(get(q2_115462, NM(127), SITE(188001))) ? Value(9.0) : ({ const Value t280832 = ({ Value t280831 = made(SHAPE(2839), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t280831, get(q2_115462, NM(83), SITE(188000))); }); !t280832.none() ? t280832 : Value(0.0); }))));
}
// function 175557
Value w20797(const Call& c) { (void)c;     Value m3_115526 = c[0]; 
return ({ const bool t281055 = !truthy(get(m3_115526, NM(442), SITE(188266))); t281055 ? Value(t281055) : ({ const Value t281053 = regex(TX(16308), ""); ({ const Value t281054[] = {get(m3_115526, NM(442), SITE(188267))}; invoke(t281053, NM(72), SITE(188268), t281054, uint32_t(1)); }); }); });
}
// function 175614
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115579 = c[0]; 
return ({ const Value t281389[] = {q2_115579}; call(G.sec5_5711, undefined, t281389, uint32_t(1)); });
}
// par 175748
Value w20926(const Call& c) { Globals& G = *now_; (void)c;     Value i_115772 = c[0]; 
return element(get(element(G.T5_5725, i_115772), NM(2021), SITE(189495)), 2.0);
}
// function 176736
Value w21036(const Call& c) { (void)c;     Value c2_116022 = c[0]; 
return ({ const Value t282975 = c2_116022; ({ const Value t282976[] = {TX(4095), Value(function(w21037, "", 1, {c2_116022}, 2))}; invoke(t282975, NM(2432), SITE(190413), t282976, uint32_t(2)); }); });
}
// function 176750
Value w21041(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116032 = c[0]; 
Value d_116033 = ({ const Value t282997[] = {({ const Value t282998 = get(get(c2_116032, NM(103), SITE(190433)), NM(488), SITE(190434)); !t282998.none() ? t282998 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t282997, uint32_t(1)); });
if (truthy(({ const bool t282999 = less(d_116033, Value(0.5), 0); t282999 ? Value(t282999) : get(get(c2_116032, NM(103), SITE(190435)), NM(754), SITE(190436)); }))) {
return undefined;
}
Value x_116034 = get(c2_116032, NM(7), SITE(190437)); Value w_116035 = get(get(get(c2_116032, NM(876), SITE(190438)), NM(81), SITE(190439)), NM(2407), SITE(190440)); Value X0_116036 = ({ const Value t283000 = c2_116032; ({ const Value t283001[] = {add(get(w_116035, NM(7), SITE(190441)), Value(0.1))}; invoke(t283000, NM(477), SITE(190442), t283001, uint32_t(1)); }); }); Value X1_116037 = ({ const Value t283002 = c2_116032; ({ const Value t283003[] = {({ Value t283004 = get(w_116035, NM(7), SITE(190443)); add(t283004, get(w_116035, NM(4), SITE(190444))); })}; invoke(t283002, NM(477), SITE(190445), t283003, uint32_t(1)); }); }); double Y_116038 = ({ Value t283007 = get(get(c2_116032, NM(789), SITE(190446)), NM(481), SITE(190447)); (num(t283007) - ({ Value t283006 = ({ Value t283005 = get(w_116035, NM(8), SITE(190448)); add(t283005, get(w_116035, NM(140), SITE(190449))); }); (num(t283006) * num(get(get(c2_116032, NM(789), SITE(190450)), NM(152), SITE(190451)))); })); }); Value k_116039 = get(get(c2_116032, NM(789), SITE(190452)), NM(152), SITE(190453));
(void)({ const Value t283008 = glue({TX(16764), Value((0.1 * num(d_116033))), TX(22)}); set(x_116034, NM(27), t283008, SITE(190454)); t283008; });
(void)({ const Value t283009 = x_116034; invoke(t283009, NM(119), SITE(190455), nullptr, uint32_t(0)); });
(void)({ const Value t283010 = x_116034; ({ const Value t283011[] = {X0_116036, Value(Y_116038)}; invoke(t283010, NM(326), SITE(190456), t283011, uint32_t(2)); }); });
(void)({ const Value t283012 = x_116034; ({ const Value t283013[] = {X1_116037, Value(Y_116038)}; invoke(t283012, NM(276), SITE(190457), t283013, uint32_t(2)); }); });
(void)({ const Value t283014 = x_116034; ({ const Value t283015[] = {add(X1_116037, Value((1.5 * num(k_116039)))), get(get(c2_116032, NM(789), SITE(190458)), NM(8), SITE(190459))}; invoke(t283014, NM(276), SITE(190460), t283015, uint32_t(2)); }); });
(void)({ const Value t283016 = x_116034; ({ const Value t283017[] = {add(X0_116036, Value((1.1 * num(k_116039)))), get(get(c2_116032, NM(789), SITE(190461)), NM(8), SITE(190462))}; invoke(t283016, NM(276), SITE(190463), t283017, uint32_t(2)); }); });
(void)({ const Value t283018 = x_116034; invoke(t283018, NM(277), SITE(190464), nullptr, uint32_t(0)); });
(void)({ const Value t283019 = x_116034; invoke(t283019, NM(204), SITE(190465), nullptr, uint32_t(0)); });
{ double n3_116040 = 0.0;
for (; (n3_116040 < 16.0); (n3_116040 = (n3_116040 + 1.0))) {
{
const Value t283022 = listOf(({ Value t283021 = get(c2_116032, NM(174), SITE(190466)); f418(t283021, Value(0.024), Value(n3_116040), Value(13.0)); })); Value u_116041 = element(t283022, 0.0); Value r4_116042 = element(t283022, 1.0); Value a2_116043 = ({ Value t283026 = ({ const Value t283023[] = {X0_116036, add(X1_116037, Value((1.2 * num(k_116039)))), ({ const Value t283024[] = {Value(1.0)}; call(r4_116042, undefined, t283024, uint32_t(1)); })}; call(G.mix16_5998, undefined, t283023, uint32_t(3)); }); add(t283026, Value(((std::sin(({ double t283025 = (num(get(c2_116032, NM(174), SITE(190467))) * 0.3); (t283025 + n3_116040); })) * 0.06) * num(k_116039)))); });
(void)({ const Value t283027 = glue({TX(16765), Value((0.5 * std::sin((num(u_116041) * M_PI)))), TX(22)}); set(x_116034, NM(27), t283027, SITE(190468)); t283027; });
(void)({ const Value t283028 = x_116034; ({ const Value t283029[] = {a2_116043, ({ const Value t283030[] = {Value(Y_116038), get(get(c2_116032, NM(789), SITE(190469)), NM(8), SITE(190470)), u_116041}; call(G.mix16_5998, undefined, t283030, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t283028, NM(46), SITE(190471), t283029, uint32_t(4)); }); });
}
} }
return undefined;
}
// run8 177624
Value w21199(const Call& c) { (void)c;     Value G22_116371 = c[0]; 
return Value(({ double t283767 = (truthy(({ const Value t283762 = get(G22_116371, NM(1933), SITE(191193)); !truthy(t283762) ? t283762 : get(G22_116371, NM(148), SITE(191194)); })) ? (({ double t283761 = ({ Value t283760 = get(G22_116371, NM(186), SITE(191190)); (num(t283760) - num(get(G22_116371, NM(2134), SITE(191191)))); }); (t283761 + (num(get(G22_116371, NM(997), SITE(191192))) / 2.0)); }) + 0.1) : 0.0); double t283768 = ({ Value t283764 = ({ Value t283763 = get(get(G22_116371, NM(149), SITE(191195)), NM(7), SITE(191196)); add(t283763, Value((num(get(get(G22_116371, NM(149), SITE(191197)), NM(61), SITE(191198))) * 0.6))); }); (num(t283764) - num(get(G22_116371, NM(186), SITE(191199)))); }); Jmax(Jmax(Jmax(1.95, t283767), t283768), ({ double t283766 = ({ Value t283765 = get(G22_116371, NM(186), SITE(191200)); (num(t283765) - num(get(get(G22_116371, NM(158), SITE(191201)), NM(7), SITE(191202)))); }); (t283766 + (num(get(get(G22_116371, NM(158), SITE(191203)), NM(61), SITE(191204))) * 0.6)); })); }));
}
// cat2 177777
Value w21212(const Call& c) { (void)c;     Value p_116419 = c[0]; Value t_116420 = c[1]; Value t283987 = c[2]; if (t283987.undef()) t283987 = Value(object()); Value s2_116421 = t283987; 
Value f3_116422 = TX(16856); Value d_116423 = TX(16857); double br_116424 = (std::sin((num(t_116420) * 1.7)) * 0.006); double ear_116425 = ((Jmod(num(t_116420), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_116421, NM(244), SITE(191305)))) {
{
(void)({ const Value t283988 = p_116419; ({ const Value t283989[] = {glue({TX(16858), Value((0.06 + (0.03 * std::sin((num(t_116420) * 1.6)))))}), Value(0.0), f3_116422, Value(0.035)}; invoke(t283988, NM(550), SITE(191306), t283989, uint32_t(4)); }); });
(void)({ const Value t283990 = p_116419; ({ const Value t283991[] = {TX(16859), f3_116422}; invoke(t283990, NM(550), SITE(191307), t283991, uint32_t(2)); }); });
(void)({ const Value t283992 = p_116419; ({ const Value t283993[] = {Value((-0.03)), Value(0.34), Value(function(w21213, "", 1, {t_116420, f3_116422, d_116423, Value(ear_116425)}, 2))}; invoke(t283992, NM(664), SITE(191308), t283993, uint32_t(3)); }); });
(void)({ const Value t283994 = p_116419; ({ const Value t283995[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16860), Value(0.0)}; invoke(t283994, NM(61), SITE(191309), t283995, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t283996 = p_116419; ({ const Value t283997[] = {glue({TX(16861), Value((0.2 + br_116424)), TX(4044), Value((0.25 + br_116424)), TX(16862)}), f3_116422}; invoke(t283996, NM(550), SITE(191310), t283997, uint32_t(2)); }); });
for (Walk t283998(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t283998.next();) { const Value t283999 = listOf(t283998.now()); Value a2_116427 = element(t283999, 0.0); Value b_116428 = element(t283999, 1.0);
(void)({ const Value t284000 = p_116419; ({ const Value t284001[] = {listed({listed({a2_116427, add(b_116428, Value(br_116424))}), listed({add(a2_116427, Value(0.015)), Value((num(b_116428) - 0.07))})}), d_116423, Value(0.014)}; invoke(t284000, NM(117), SITE(191311), t284001, uint32_t(3)); }); });
}
(void)({ const Value t284002 = p_116419; ({ const Value t284003[] = {glue({TX(16863), Value(((-0.02) + (truthy(get(s2_116421, NM(2434), SITE(191312))) ? (0.02 * std::sin((num(t_116420) * 9.0))) : 0.0))), TX(16864)}), Value(0.0), f3_116422, Value(0.045)}; invoke(t284002, NM(550), SITE(191313), t284003, uint32_t(4)); }); });
(void)({ const Value t284004 = p_116419; ({ const Value t284005[] = {TX(16865), Value(0.0), TX(16860), Value(0.045)}; invoke(t284004, NM(550), SITE(191314), t284005, uint32_t(4)); }); });
(void)({ const Value t284006 = p_116419; ({ const Value t284007[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_116421, NM(145), SITE(191315))) ? 0.07 : 0.0))), Value(function(w21214, "", 1, {t_116420, f3_116422, d_116423, s2_116421, Value(ear_116425)}, 2))}; invoke(t284006, NM(664), SITE(191316), t284007, uint32_t(3)); }); });
return undefined;
}
// function 178118
Value w21231(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_116485 = c.fn->held_()[0]; const Value G22_116484 = c.fn->held_()[1];  Value p2_116491 = c[0]; 
(void)({ const Value t284183 = p2_116491; ({ const Value t284184[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t284183, NM(239), SITE(191410), t284184, uint32_t(3)); }); });
(void)({ const Value t284185[] = {p2_116491, add(up6_116485, get(G22_116484, NM(796), SITE(191411)))}; call(G.boxstand_2416, undefined, t284185, uint32_t(2)); });
return undefined;
}
// function 178563
Value w21318(const Call& c) { (void)c;   const double x_116717 = num(c.fn->held_()[0]);  Value p_116721 = c[0]; 
return ({ const Value t284702 = p_116721; ({ const Value t284703[] = {listed({listed({Value((x_116717 + 0.18)), Value(1.86)}), listed({Value((x_116717 + 0.34)), Value(3.35)})}), TX(4354), Value(0.026)}; invoke(t284702, NM(570), SITE(191843), t284703, uint32_t(3)); }); });
}
// state 178666
Value w21368(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_6180;
}
// lift 178684
Value w21381(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_6137;
}
// at 180085
Value w21529(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117143 = c.fn->held_()[0]; const Value t0_117145 = c.fn->held_()[1];  Value t_117146 = c[0]; 
return made(SHAPE(2945), {({ const Value t285949 = w_117143; ({ const Value t285950[] = {t_117146}; invoke(t285949, NM(81), SITE(192784), t285950, uint32_t(1)); }); }), made(SHAPE(2956), {({ const Value t285951[] = {t_117146, add(t0_117145, Value(0.2)), add(t0_117145, Value(3.5))}; call(G.on6_6148, undefined, t285951, uint32_t(3)); })})});
}
// function 180666
Value w21630(const Call& c) { Globals& G = *now_; (void)c;   const Value what_117416 = c.fn->held_()[0]; const Value t_117413 = c.fn->held_()[1];  Value p2_117421 = c[0]; 
(void)({ const Value t286800[] = {p2_117421, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain2_2432, undefined, t286800, uint32_t(3)); });
(void)({ const Value t286801[] = {p2_117421, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain2_2432, undefined, t286801, uint32_t(3)); });
(void)({ const Value t286802 = p2_117421; ({ const Value t286803[] = {Value(0.0), Value((-1.38)), Value(function(w21631, "", 1, {what_117416}, 2)), Value((0.04 * std::sin((num(t_117413) * 2.2))))}; invoke(t286802, NM(664), SITE(193295), t286803, uint32_t(4)); }); });
return undefined;
}
// at 182310
Value w21769(const Call& c) { (void)c;   const Value w_117770 = c.fn->held_()[0]; const Value c2_117769 = c.fn->held_()[1];  Value t_117771 = c[0]; 
Value m3_117772 = ({ const Value t287426 = w_117770; ({ const Value t287427[] = {t_117771}; invoke(t287426, NM(81), SITE(193703), t287427, uint32_t(1)); }); });
if (less(t_117771, Value(7.0), 0)) {
(void)({ Value t287429 = get(m3_117772, NM(876), SITE(193704)); ({ const double t287428 = (0.55 + (0.2 * std::sin((num(t_117771) * 1.6)))); set(t287429, NM(849), Value(t287428), SITE(193705)); t287428; }); });
}
return made(SHAPE(2984), {m3_117772, made(SHAPE(2985), {Value(less(t_117771, Value(6.6), 1))}), (less(t_117771, Value(6.6), 0) ? listed({add(get(get(c2_117769, NM(876), SITE(193706)), NM(715), SITE(193707)), Value(0.2)), Value(1.75)}) : null)});
}
// function 182335
Value w21776(const Call& c) { (void)c;     Value c2_117792 = c[0]; 
return get(get(c2_117792, NM(703), SITE(193739)), NM(1137), SITE(193740));
}
// function 182579
Value w21859(const Call& c) { (void)c;     Value c2_118007 = c[0]; 
return get(c2_118007, NM(1286), SITE(194181));
}
// function 182996
Value w21898(const Call& c) { (void)c;   const Value k_118107 = c.fn->held_()[0];  Value q2_118109 = c[0]; 
return ({ const bool t288327 = equal(q2_118109, k_118107); t288327 ? Value(t288327) : ({ const Value t288326 = ({ const Value t288320 = q2_118109; ({ const Value t288321[] = {k_118107}; invoke(t288320, NM(201), SITE(194462), t288321, uint32_t(1)); }); }); !truthy(t288326) ? t288326 : ({ const Value t288322 = regex(TX(14525), ""); ({ const Value t288323[] = {({ const Value t288324 = q2_118109; ({ const Value t288325[] = {lengthOf(k_118107, SITE(194463))}; invoke(t288324, NM(74), SITE(194464), t288325, uint32_t(1)); }); })}; invoke(t288322, NM(72), SITE(194465), t288323, uint32_t(1)); }); }); }); });
}
// function 183122
Value w21925(const Call& c) { (void)c;   const Value b_118178 = c.fn->held_()[0]; const double m3_118181 = num(c.fn->held_()[1]); Box* e_118182 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_118183 = c[0]; Value i_118184 = c[1]; 
(void)({ const Value t288546 = ({ const Value t288544 = b_118178; ({ const Value t288545[] = {i_118184}; invoke(t288544, NM(4142), SITE(194653), t288545, uint32_t(1)); }); }); ({ const Value t288547[] = {q2_118183}; invoke(t288546, NM(76), SITE(194654), t288547, uint32_t(1)); }); });
{ double n3_118185 = m3_118181;
for (; ({ double t288549 = n3_118185; less(Value(t288549), lengthOf(q2_118183, SITE(194655)), 2); }); (n3_118185 = (n3_118185 + 1.0))) {
{
Value s2_118186 = Value(0.0);
{ double k_118187 = (n3_118185 - m3_118181);
for (; ({ double t288551 = k_118187; (t288551 < n3_118185); }); (k_118187 = (k_118187 + 1.0))) {
(void)(s2_118186 = ({ Value t288552 = s2_118186; add(t288552, element(q2_118183, k_118187)); }));
} }
(void)(e_118182->v = ({ Value t288554 = e_118182->v; add(t288554, Value((({ Value t288553 = s2_118186; (num(t288553) * num(s2_118186)); }) / m3_118181))); }));
}
} }
return undefined;
}
// constructor 183328
Value w21944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_118249 = c[0]; Value t288786 = c[1]; if (t288786.undef()) t288786 = Value(object()); Value host5_118250 = t288786; 
(void)({ const Value t288788 = (truthy(el2_118249) ? ({ const Value t288787[] = {el2_118249}; construct(G.Surface_53, t288787, uint32_t(1)); }) : null); set(self, NM(103), t288788, SITE(194898)); t288788; });
(void)({ const Value t288789 = host5_118250; set(self, NM(2415), t288789, SITE(194899)); t288789; });
(void)({ const Value t288795 = ({ const Value t288794 = ({ Value t288791; t288791 = ({ const Value t288792 = host5_118250; const Value t288793 = get(t288792, NM(818), SITE(194900)); if (t288793.none()) goto L288790; call(t288793, t288792, nullptr, uint32_t(0)); }); L288790: t288791; }); truthy(t288794) ? t288794 : Value(object()); }); set(self, NM(2841), t288795, SITE(194901)); t288795; });
(void)({ const double t288796 = 0.0; set(self, NM(174), Value(t288796), SITE(194902)); t288796; });
(void)({ const Value t288797 = made(SHAPE(3009), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t288797, SITE(194903)); t288797; });
(void)({ const Value t288798 = null; set(self, NM(428), t288798, SITE(194904)); t288798; });
(void)({ const Value t288799 = construct(G.ShopCar_6014, nullptr, uint32_t(0)); set(self, NM(1137), t288799, SITE(194905)); t288799; });
(void)({ const Value t288800 = construct(G.Hall_6021, nullptr, uint32_t(0)); set(self, NM(1709), t288800, SITE(194906)); t288800; });
(void)({ const Value t288801 = Value(object()); set(self, NM(1439), t288801, SITE(194907)); t288801; });
(void)({ const Value t288802 = null; set(self, NM(2238), t288802, SITE(194908)); t288802; });
(void)({ const Value t288803 = null; set(self, NM(673), t288803, SITE(194909)); t288803; });
(void)({ const double t288804 = 2.0; set(self, NM(2573), Value(t288804), SITE(194910)); t288804; });
(void)({ const Value t288805 = Value(object()); set(self, NM(4258), t288805, SITE(194911)); t288805; });
(void)({ const double t288806 = 0.0; set(self, NM(3991), Value(t288806), SITE(194912)); t288806; });
return self;
}
// function 183749
Value w22012(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118409 = num(c.fn->held_()[0]); const Value G22_118401 = c.fn->held_()[1];  Value p3_118452 = c[0]; 
(void)({ const Value t289778 = p3_118452; ({ const Value t289779[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289778, NM(239), SITE(195890), t289779, uint32_t(3)); }); });
(void)({ const Value t289780[] = {p3_118452, add(Value(up6_118409), get(G22_118401, NM(796), SITE(195891)))}; call(G.boxstand_2416, undefined, t289780, uint32_t(2)); });
return undefined;
}
// engineOf 183970
Value w22053(const Call& c) { Globals& G = *now_; (void)c;     Value k_118580 = c[0]; 
return ({ Value t290058; t290058 = ({ const Value t290059 = element(G.KITS_130, k_118580); if (t290059.none()) goto L290057; get(t290059, NM(2000), SITE(196185)); }); L290057: t290058; });
}
// leave 184088
Value w22090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(636), SITE(196437)), NM(221), SITE(196438)), null)) {
(void)({ Value t290324; t290324 = ({ const Value t290325 = get(self, NM(3851), SITE(196439)); const Value t290326 = get(t290325, NM(2335), SITE(196440)); if (t290326.none()) goto L290323; call(t290326, t290325, nullptr, uint32_t(0)); }); L290323: t290324; });
}
if (truthy(get(get(self, NM(636), SITE(196441)), NM(617), SITE(196442)))) {
(void)({ const Value t290327 = get(self, NM(636), SITE(196443)); invoke(t290327, NM(1757), SITE(196444), nullptr, uint32_t(0)); });
}
(void)({ const Value t290328 = null; set(get(self, NM(636), SITE(196445)), NM(221), t290328, SITE(196446)); t290328; });
(void)({ const Value t290329 = get(self, NM(1113), SITE(196447)); invoke(t290329, NM(4401), SITE(196448), nullptr, uint32_t(0)); });
return undefined;
}
// function 184242
Value w22110(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118718 = c[0]; 
(void)({ const Value t290446 = p2_118718; ({ const Value t290447[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t290446, NM(239), SITE(196564), t290447, uint32_t(3)); }); });
(void)({ const Value t290448 = p2_118718; ({ const Value t290449[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4447)}; invoke(t290448, NM(124), SITE(196565), t290449, uint32_t(2)); }); });
(void)({ const Value t290450 = p2_118718; ({ const Value t290451[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(652), Value(0.012)}; invoke(t290450, NM(275), SITE(196566), t290451, uint32_t(7)); }); });
(void)({ const Value t290452 = p2_118718; ({ const Value t290453[] = {TX(17353), TX(17354), G.INK15_6338, Value(0.008)}; invoke(t290452, NM(550), SITE(196567), t290453, uint32_t(4)); }); });
return undefined;
}
// engine 184717
Value w22181(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on14_118893 = c[0]; 
return ({ Value t290763; t290763 = ({ const Value t290764 = get(self, NM(4023), SITE(196816)); const Value t290765 = get(t290764, NM(2000), SITE(196817)); if (t290765.none()) goto L290762; ({ const Value t290766[] = {on14_118893}; call(t290765, t290764, t290766, uint32_t(1)); }); }); L290762: t290763; });
}
// engine 184809
Value w22201(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_118925 = c.fn->held_()[0];  Value on14_118926 = c[0]; 
(void)({ const Value t290957 = ({ const Value t290956 = get(self, NM(2364), SITE(196966)); truthy(t290956) ? t290956 : on14_118926; }); set(self, NM(2364), t290957, SITE(196967)); t290957; });
(void)({ Value t290959; t290959 = ({ const Value t290960 = get(self, NM(3851), SITE(196968)); const Value t290961 = get(t290960, NM(2183), SITE(196969)); if (t290961.none()) goto L290958; ({ const Value t290962[] = {(truthy(on14_118926) ? ({ const Value t290968 = ({ const Value t290967 = ({ Value t290964; t290964 = ({ const Value t290965 = q2_118925; const Value t290966 = get(t290965, NM(2499), SITE(196970)); if (t290966.none()) goto L290963; call(t290966, t290965, nullptr, uint32_t(0)); }); L290963: t290964; }); truthy(t290967) ? t290967 : get(get(self, NM(116), SITE(196971)), NM(2499), SITE(196972)); }); truthy(t290968) ? t290968 : null; }) : null)}; call(t290961, t290960, t290962, uint32_t(1)); }); }); L290958: t290959; });
return undefined;
}
// tap 185706
Value w22326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119447 = c[0]; 
if (!truthy(element(get(self, NM(4423), SITE(197701)), id_119447))) {
return undefined;
}
if (!looseEqual(get(self, NM(1427), SITE(197702)), null)) {
return undefined;
}
if (equal(get(self, NM(220), SITE(197703)), id_119447)) {
{
if ((equal(id_119447, TX(3344)) && !truthy(get(self, NM(780), SITE(197704))))) {
{
(void)({ const double t292226 = 0.0; set(self, NM(1427), Value(t292226), SITE(197705)); t292226; });
(void)({ Value t292228; t292228 = ({ const Value t292229 = get(get(self, NM(3851), SITE(197706)), NM(1113), SITE(197707)); if (t292229.none()) goto L292227; invoke(t292229, NM(4401), SITE(197708), nullptr, uint32_t(0)); }); L292227: t292228; });
(void)({ const double t292230 = 99.0; set(self, NM(4023), Value(t292230), SITE(197709)); t292230; });
(void)({ Value t292232; t292232 = ({ const Value t292233 = get(get(self, NM(3851), SITE(197710)), NM(1113), SITE(197711)); if (t292233.none()) goto L292231; ({ const Value t292234[] = {TX(4824), Value((-7.0)), Value(0.8), Value(function(w22327, "", 0, {}, 2)), null, Value(object())}; invoke(t292233, NM(1103), SITE(197712), t292234, uint32_t(6)); }); }); L292231: t292232; });
return undefined;
}
}
(void)({ const Value t292235 = self; ({ const Value t292236[] = {id_119447}; invoke(t292235, NM(2037), SITE(197713), t292236, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t292237 = self; ({ const Value t292238[] = {id_119447}; invoke(t292237, NM(1582), SITE(197714), t292238, uint32_t(1)); }); });
return undefined;
}
// function 185859
Value w22340(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_119470 = c.fn->held_()[0];   
return Value((num(at19_119470) - num(get(self, NM(174), SITE(197927)))));
}
// spot 186357
Value w22382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119782 = c[0]; Value u_119783 = c[1]; Value v_119784 = c[2]; Value z_119785 = c[3]; 
const Value t293231 = self; needObject(t293231); Value L5_119786 = get(t293231, NM(207), SITE(198693)); Value k_119787 = get(L5_119786, NM(152), SITE(198694)); Value cx_119788 = element(get(L5_119786, NM(331), SITE(198695)), n3_119782); double sh4_119789 = ({ double t293235 = ({ double t293234 = ({ double t293232 = G.F5_6452; (t293232 * ((num(get(self, NM(4), SITE(198696))) / 2.0) - num(cx_119788))); }); (t293234 / Jmax(60.0, ({ Value t293233 = get(L5_119786, NM(330), SITE(198697)); (num(t293233) - num(get(L5_119786, NM(2690), SITE(198698)))); }))); }); (t293235 * num(get(L5_119786, NM(245), SITE(198699)))); });
return listed({add(cx_119788, Value((num(k_119787) * num(add(u_119783, Value((sh4_119789 * num(v_119784)))))))), Value(({ double t293238 = ({ Value t293236 = get(L5_119786, NM(330), SITE(198700)); (num(t293236) - ((num(k_119787) * G.F5_6452) * num(v_119784))); }); (t293238 - ({ double t293237 = (num(z_119785) * num(k_119787)); (t293237 * G.UP2_6453); })); }))});
}
// live 188068
Value w22639(const Call& c) { Globals& G = *now_; (void)c;     Value p_120739 = c[0]; Value t_120740 = c[1]; 
Value c2_120741 = made(SHAPE(1199), {Value(19.0), Value(1.0)}); double a2_120742 = 5.4; double n3_120743 = (a2_120742 + (num(({ const Value t295520[] = {c2_120741}; call(G.long3_6532, undefined, t295520, uint32_t(1)); })) / 2.0));
Value b_120744 = listed({Value((n3_120743 - 1.02)), Value(0.98)}); double u_120745 = 1.02;
(void)({ const Value t295521[] = {p_120739, c2_120741, Value(a2_120742)}; call(G.auto_6534, undefined, t295521, uint32_t(3)); });
(void)({ const Value t295522 = p_120739; ({ const Value t295523[] = {listed({listed({element(b_120744, 0.0), Value((num(element(b_120744, 1.0)) - 0.04))}), listed({Value((n3_120743 - 0.12)), Value(0.72)}), listed({Value((n3_120743 - 0.16)), Value(0.62)}), listed({add(element(b_120744, 0.0), Value(0.04)), Value(0.86)})}), TX(5799), Value(0.0)}; invoke(t295522, NM(124), SITE(200016), t295523, uint32_t(3)); }); });
(void)({ const Value t295524 = p_120739; ({ const Value t295525[] = {listed({listed({element(b_120744, 0.0), element(b_120744, 1.0)}), listed({add(element(b_120744, 0.0), Value((std::cos(u_120745) * 0.95))), add(element(b_120744, 1.0), Value((std::sin(u_120745) * 0.95)))}), listed({add(add(element(b_120744, 0.0), Value((std::cos(u_120745) * 0.95))), Value(0.05)), Value((num(add(element(b_120744, 1.0), Value((std::sin(u_120745) * 0.95)))) - 0.03))}), listed({add(element(b_120744, 0.0), Value(0.06)), Value((num(element(b_120744, 1.0)) - 0.02))})}), TX(1837)}; invoke(t295524, NM(124), SITE(200017), t295525, uint32_t(2)); }); });
(void)({ const Value t295526 = p_120739; ({ const Value t295527[] = {listed({listed({Value((n3_120743 - 0.3)), Value(0.74)}), listed({add(element(b_120744, 0.0), Value((std::cos(u_120745) * 0.8))), add(element(b_120744, 1.0), Value((std::sin(u_120745) * 0.8)))})}), TX(1840), Value(0.02)}; invoke(t295526, NM(117), SITE(200018), t295527, uint32_t(3)); }); });
(void)({ const Value t295528[] = {p_120739, t_120740, Value((n3_120743 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_6537, undefined, t295528, uint32_t(11)); });
(void)({ const Value t295529[] = {p_120739, Value((n3_120743 + 0.52)), TX(4729), made(SHAPE(3091), {t_120740, Value((-1.0)), (less(t_120740, Value(2.4), 0) ? TX(1563) : (less(t_120740, Value(5.0), 0) ? TX(1442) : TX(1237)))})}; call(G.man2_6530, undefined, t295529, uint32_t(4)); });
(void)({ const Value t295530[] = {p_120739, Value(0.95), TX(3154), made(SHAPE(3096), {t_120740, (less(t_120740, Value(4.0), 0) ? TX(500) : TX(4669)), (less(t_120740, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1694), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_6530, undefined, t295530, uint32_t(4)); });
return undefined;
}
// ridge9 189088
Value f22777(double n3_121122, double hi_121123, Value c3_121124, double k_121125, Value y_121118, Value w_121117, Value p_121116) { Globals& G = *now_; 
Value l_121126 = listed({listed({Value((-0.2)), Value((num(y_121118) - 0.3))})});
{ double i_121127 = 0.0;
for (; (i_121127 <= n3_121122); (i_121127 = (i_121127 + 1.0))) {
(void)({ const Value t296557 = l_121126; ({ const Value t296558[] = {listed({Value((({ double t296559 = (i_121127 / n3_121122); (t296559 * num(add(w_121117, Value(0.4)))); }) - 0.2)), add(y_121118, Value((hi_121123 * (0.35 + (0.65 * num(({ const Value t296560[] = {Value(k_121125), Value(i_121127)}; call(G.hash_268, undefined, t296560, uint32_t(2)); })))))))})}; invoke(t296557, NM(2), SITE(200486), t296558, uint32_t(1)); }); });
} }
(void)({ const Value t296561 = l_121126; ({ const Value t296562[] = {listed({add(w_121117, Value(0.2)), Value((num(y_121118) - 0.3))})}; invoke(t296561, NM(2), SITE(200487), t296562, uint32_t(1)); }); });
(void)({ const Value t296563 = p_121116; ({ const Value t296564[] = {l_121126, c3_121124, Value(0.0)}; invoke(t296563, NM(124), SITE(200488), t296564, uint32_t(3)); }); });
return undefined;
}
// function 189172
Value w22793(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121207 = c.fn->held_()[0];  Value p2_121208 = c[0]; 
(void)({ const Value t296703 = p2_121208; ({ const Value t296704[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17446)}; invoke(t296703, NM(61), SITE(200546), t296704, uint32_t(5)); }); });
(void)({ const Value t296705[] = {p2_121208, Value((-1.1)), Value(2.2), Value(2.7), TX(18119), Value(0.22)}; call(G.planks3_6551, undefined, t296705, uint32_t(6)); });
(void)({ const Value t296706 = p2_121208; ({ const Value t296707[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17834)}; invoke(t296706, NM(61), SITE(200547), t296707, uint32_t(5)); }); });
(void)({ const Value t296708 = p2_121208; ({ const Value t296709[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_121207, NM(66), SITE(200548))) ? TX(4426) : TX(18120))}; invoke(t296708, NM(61), SITE(200549), t296709, uint32_t(5)); }); });
for (Walk t296710(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t296710.next();) { Value x_121209 = t296710.now();
(void)({ const Value t296711 = p2_121208; ({ const Value t296712[] = {Value((num(x_121209) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(18121), Value(0.0)}; invoke(t296711, NM(61), SITE(200550), t296712, uint32_t(6)); }); });
}
(void)({ const Value t296713 = p2_121208; ({ const Value t296714[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4784)}; invoke(t296713, NM(124), SITE(200551), t296714, uint32_t(2)); }); });
(void)({ const Value t296715 = p2_121208; ({ const Value t296716[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1840)}; invoke(t296715, NM(61), SITE(200552), t296716, uint32_t(5)); }); });
(void)({ const Value t296717 = p2_121208; ({ const Value t296718[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1873)}; invoke(t296717, NM(61), SITE(200553), t296718, uint32_t(5)); }); });
if (!truthy(get(o_121207, NM(294), SITE(200554)))) {
{
(void)({ Arr* t296719 = array(5); t296719->push(p2_121208); t296719->push(Value(0.0)); t296719->push(Value(2.32)); t296719->push(Value(0.29)); spread(t296719, ({ const Value t296720 = get(o_121207, NM(502), SITE(200555)); truthy(t296720) ? t296720 : listed({Value(10.0), Value(0.0)}); })); const Value t296719r = call(G.clockface_6594, undefined, t296719->a, uint32_t(t296719->n)); keep(t296719); t296719r; });
}
}
(void)({ const Value t296721 = p2_121208; ({ const Value t296722[] = {TX(4461), Value(0.0), Value(2.78), Value(0.2), TX(18122)}; invoke(t296721, NM(174), SITE(200556), t296722, uint32_t(5)); }); });
return undefined;
}
// bunting 189186
Value w22794(const Call& c) { Globals& G = *now_; (void)c;     Value p_121210 = c[0]; Value x02_121211 = c[1]; Value y02_121212 = c[2]; Value x12_121213 = c[3]; Value y12_121214 = c[4]; Value sag_121215 = c[5]; Value t296723 = c[6]; if (t296723.undef()) t296723 = Value(0.0); Value t_121216 = t296723; 
double n3_121217 = Jround((std::fabs((num(x12_121213) - num(x02_121211))) / 0.34));
(void)({ const Value t296724 = p_121210; ({ const Value t296725[] = {({ const Value t296726 = global(NM(122), SITE(200557)); ({ const Value t296727[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w22796, "", 2, {x02_121211, x12_121213, y02_121212, y12_121214, sag_121215}, 2))}; invoke(t296726, NM(123), SITE(200558), t296727, uint32_t(2)); }); }), TX(18123), Value(0.012)}; invoke(t296724, NM(117), SITE(200559), t296725, uint32_t(3)); }); });
{ double i_121222 = 0.0;
for (; (i_121222 < n3_121217); (i_121222 = (i_121222 + 1.0))) {
{
const Value t296729 = listOf(f22795(((i_121222 + 0.5) / n3_121217), x02_121211, x12_121213, y02_121212, y12_121214, sag_121215)); Value a2_121223 = element(t296729, 0.0); Value b_121224 = element(t296729, 1.0); double w_121225 = (0.03 * num(({ const Value t296730[] = {Value(({ double t296731 = (num(t_121216) * 2.4); (t296731 + i_121222); }))}; call(G.sin12_6578, undefined, t296730, uint32_t(1)); })));
(void)({ const Value t296732 = p_121210; ({ const Value t296733[] = {listed({listed({Value((num(a2_121223) - 0.08)), b_121224}), listed({add(a2_121223, Value(0.08)), b_121224}), listed({add(a2_121223, Value(w_121225)), Value((num(b_121224) - 0.2))})}), ({ Value t296734 = listed({TX(796), TX(18124), TX(18125), TX(17830), TX(1941)}); element(t296734, Jmod(i_121222, 5.0)); }), G.INK22_6575, Value(0.006)}; invoke(t296732, NM(124), SITE(200560), t296733, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 189454
Value w22839(const Call& c) { (void)c;     Value p2_121366 = c[0]; 
(void)({ const Value t297129 = p2_121366; ({ const Value t297130[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(18122)}; invoke(t297129, NM(61), SITE(200768), t297130, uint32_t(5)); }); });
return undefined;
}
// wrist 190740
Value w23074(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122002 = c[0]; 
return ({ const Value t298958[] = {Value(0.86), Value(0.0), Value(function(w23075, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(5021), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w23077, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298958, uint32_t(4)); });
}
// function 190827
Value w23096(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122067 = c[0]; 
(void)({ const Value t299104 = p3_122067; ({ const Value t299105[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17415), G.INK22_6575, Value(0.003)}; invoke(t299104, NM(124), SITE(201646), t299105, uint32_t(4)); }); });
(void)({ const Value t299106 = p3_122067; ({ const Value t299107[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1864), Value(0.012)}; invoke(t299106, NM(570), SITE(201647), t299107, uint32_t(3)); }); });
return undefined;
}
// live 191095
Value w23151(const Call& c) { Globals& G = *now_; (void)c;     Value p_122234 = c[0]; Value t_122235 = c[1]; Value q3_122236 = c[2]; 
double j_122237 = (truthy(get(q3_122236, NM(780), SITE(201823))) ? 0.0 : ({ double t299504 = (std::fabs(num(({ const Value t299502[] = {Value((num(t_122235) * 7.0))}; call(G.sin12_6578, undefined, t299502, uint32_t(1)); }))) * 0.012); (t299504 * (0.6 + (0.4 * num(({ const Value t299503[] = {Value((num(t_122235) * 0.9))}; call(G.sin12_6578, undefined, t299503, uint32_t(1)); }))))); }));
(void)({ double t299508 = ((num(({ const Value t299505[] = {q3_122236, Value(1.2)}; call(G.pit2_6623, undefined, t299505, uint32_t(2)); })) - 0.12) + j_122237); f6771(p_122234, TX(2651), 0.54, Value(t299508), 1.2, made(SHAPE(3206), {t_122235, TX(1375), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4984), TX(4984), Value(function(w23152, "what", 1, {}, 2)), TX(4957), ((Jmod(num(t_122235), 5.0) < 3.0) ? TX(4937) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t299506 = q3_122236; ({ const Value t299507[] = {TX(2651), t_122235}; invoke(t299506, NM(2503), SITE(201824), t299507, uint32_t(2)); }); }), Value(!truthy(get(q3_122236, NM(780), SITE(201825)))), Value(0.0)})); });
(void)({ const Value t299509 = p_122234; ({ const Value t299510[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122236, NM(542), SITE(201826))) * 0.16)), TX(18466), G.INK22_6575, Value(0.0), Value(0.005)}; invoke(t299509, NM(61), SITE(201827), t299510, uint32_t(8)); }); });
(void)({ const Value t299511 = p_122234; ({ const Value t299512[] = {Value((-0.1)), Value(((num(get(q3_122236, NM(542), SITE(201828))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5879), Value(0.0)}; invoke(t299511, NM(61), SITE(201829), t299512, uint32_t(6)); }); });
return undefined;
}
// function 191177
Value w23171(const Call& c) { Globals& G = *now_; (void)c;     Value p_122295 = c[0]; Value w_122296 = c[1]; Value h4_122297 = c[2]; 
(void)({ const Value t299623[] = {p_122295, w_122296, h4_122297, made(SHAPE(3210), {Value(0.4), Value(0.16), listed({TX(18252), TX(18253)})})}; call(G.FAR15_6627, undefined, t299623, uint32_t(4)); });
return undefined;
}
// pic 191703
Value w23259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122533 = c[0]; Value kind3_122534 = c[1]; Value t300427 = c[2]; if (t300427.undef()) t300427 = Value(object()); Value more8_122535 = t300427; 
return (truthy(get(get(self, NM(296), SITE(202674)), NM(4455), SITE(202675))) ? ({ const Value t300428 = get(self, NM(296), SITE(202672)); ({ const Value t300429[] = {kind3_122534, v_122533, more8_122535}; invoke(t300428, NM(4455), SITE(202673), t300429, uint32_t(3)); }); }) : TX(2));
}
// function 192283
Value w23365(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122914 = c.fn->held_()[0];  Value p3_122933 = c[0]; 
return ({ const Value t301332[] = {p3_122933, Value(2.3), TX(4728), made(SHAPE(3237), {TX(2385), Value(1.0), Value(0.0), t_122914, made(SHAPE(1040), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})}), Value(0.42)}; call(G.man2_6530, undefined, t301332, uint32_t(5)); });
}
// me 192548
Value w23421(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_123045 = ({ const Value t301643 = get(f5963(get(self, NM(103), SITE(203397))), NM(1137), SITE(203398)); truthy(t301643) ? t301643 : element(get(get(self, NM(103), SITE(203399)), NM(1508), SITE(203400)), 0.0); });
return (truthy(c2_123045) ? made(SHAPE(1199), {get(c2_123045, NM(495), SITE(203401)), ({ const Value t301644[] = {c2_123045}; call(G.coatOf2_5799, undefined, t301644, uint32_t(1)); })}) : null);
}
// back 192630
Value w23436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(767), SITE(203501)), NM(220), SITE(203502)))) {
{
(void)({ const Value t301738 = get(self, NM(767), SITE(203503)); invoke(t301738, NM(1049), SITE(203504), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2236), SITE(203505)), NM(220), SITE(203506)))) {
return ({ const Value t301739 = get(self, NM(2236), SITE(203507)); invoke(t301739, NM(158), SITE(203508), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t301741 = !truthy(get(self, NM(103), SITE(203509))); !t301741 ? Value(t301741) : ({ const Value t301740 = get(self, NM(4460), SITE(203510)); invoke(t301740, NM(4465), SITE(203511), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_123063 = ({ const Value t301742 = get(self, NM(605), SITE(203512)); ({ const Value t301743[] = {TX(18891)}; invoke(t301742, NM(2575), SITE(203513), t301743, uint32_t(1)); }); });
(void)({ Value t301745; t301745 = ({ const Value t301746 = b_123063; if (t301746.none()) goto L301744; invoke(t301746, NM(4462), SITE(203514), nullptr, uint32_t(0)); }); L301744: t301745; });
return Value(!!truthy(b_123063));
}
// function 192973
Value w23494(const Call& c) { (void)c;     Value q2_123187 = c[0]; 
return element(q2_123187, 1.0);
}
// tuneOf 193443
Value w23653(const Call& c) { Globals& G = *now_; (void)c;     Value i_123519 = c[0]; 
Value f3_123520 = ({ const Value t303443[] = {element(G.cars5_6741, i_123519)}; call(G.freshTune_6770, undefined, t303443, uint32_t(1)); });
if (truthy(get(G.S43_6763, NM(680), SITE(205301)))) {
return (equal(i_123519, get(G.S43_6763, NM(495), SITE(205303))) ? ({ const Value t303444 = G.runs4_7088; ({ const Value t303445[] = {f3_123520}; invoke(t303444, NM(2346), SITE(205302), t303445, uint32_t(1)); }); }) : f3_123520);
}
Value t_123521 = ({ Obj* t303446 = object(2); copyInto(t303446, f3_123520); copyInto(t303446, (truthy(get(get(G.S43_6763, NM(2537), SITE(205308)), NM(2346), SITE(205309))) ? ({ const Value t303447 = G.store4_5146; ({ const Value t303448[] = {add(TX(14247), i_123519), Value(object())}; invoke(t303447, NM(75), SITE(205304), t303448, uint32_t(2)); }); }) : made(SHAPE(2745), {({ const Value t303454 = ({ Value t303450; t303450 = ({ const Value t303453 = ({ const Value t303451 = G.store4_5146; ({ const Value t303452[] = {add(TX(14247), i_123519), Value(object())}; invoke(t303451, NM(75), SITE(205305), t303452, uint32_t(2)); }); }); if (t303453.none()) goto L303449; get(t303453, NM(710), SITE(205306)); }); L303449: t303450; }); !t303454.none() ? t303454 : get(f3_123520, NM(710), SITE(205307)); })}))); Value{t303446}; });
if (!truthy(get(get(G.S43_6763, NM(2537), SITE(205310)), NM(710), SITE(205311)))) {
(void)({ const Value t303455 = get(f3_123520, NM(710), SITE(205312)); set(t_123521, NM(710), t303455, SITE(205313)); t303455; });
}
return t_123521;
}
// function 193633
Value w23676(const Call& c) { Globals& G = *now_; (void)c;     Value h4_123541 = c[0]; 
return ({ const Value t303545 = G.store4_5146; ({ const Value t303546[] = {TX(19166), h4_123541}; invoke(t303545, NM(76), SITE(205430), t303546, uint32_t(2)); }); });
}
// by3 194264
bool f23717(double over25_123617, Value room9_123618, double m3_123614) { 
return (over25_123617 > Jmin(m3_123614, (num(room9_123618) / 2.0)));
}
// sideWant 195222
Value w23854(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6763, NM(233), SITE(206557)), NM(271), SITE(206558));
}
// function 195603
Value w24007(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123968 = c.fn->held_()[0];   
if (truthy(({ const bool t305611 = !G.clicked_7070; !t305611 ? Value(t305611) : get(element(q2_123968, 0.0), NM(2016), SITE(207279)); }))) {
(void)({ const Value t305612 = element(q2_123968, 0.0); invoke(t305612, NM(4462), SITE(207280), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 195793
Value w24021(const Call& c) { Globals& G = *now_; (void)c;   const Value b_123976 = c.fn->held_()[0];  Value t_123993 = c[0]; 
if (truthy(({ const Value t305922 = G.drivers_5148; ({ const Value t305923[] = {t_123993}; invoke(t305922, NM(4505), SITE(207509), t305923, uint32_t(1)); }); }))) {
(void)({ const Value t305924 = global(NM(2801), SITE(207510)); invoke(t305924, NM(4482), SITE(207511), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t305925 = TX(19724); set(b_123976, NM(109), t305925, SITE(207512)); t305925; });
}
return undefined;
}
// anim 196153
Value w24052(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6763, NM(233), SITE(207591)), NM(2573), SITE(207592));
}
// open 196183
Value w24078(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124037 = c[0]; 
if (!truthy(get(G.S43_6763, NM(2547), SITE(207643)))) {
return Value(false);
}
(void)({ const Value t306030 = G.host4_6744; ({ const Value t306031[] = {f6656(TX(3122), ({ const Value t306035 = ({ Value t306033; t306033 = ({ const Value t306034 = get(G.host4_6744, NM(2205), SITE(207644)); if (t306034.none()) goto L306032; get(t306034, NM(4140), SITE(207645)); }); L306032: t306033; }); truthy(t306035) ? t306035 : Value(48000.0); }), undefined)}; invoke(t306030, NM(1499), SITE(207646), t306031, uint32_t(1)); }); });
if (truthy(({ const Value t306036 = G.runs4_7088; ({ const Value t306037[] = {car3_124037, null, Value(true)}; invoke(t306036, NM(2183), SITE(207647), t306037, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t306038 = G.host4_6744; ({ const Value t306039[] = {null}; invoke(t306038, NM(1499), SITE(207648), t306039, uint32_t(1)); }); });
return Value(false);
}
// turn 196189
Value w24079(const Call& c) { Globals& G = *now_; (void)c;     Value v_124038 = c[0]; 
return ({ const Value t306040 = G.host4_6744; ({ const Value t306041[] = {TX(1597), made(SHAPE(119), {v_124038})}; invoke(t306040, NM(2528), SITE(207649), t306041, uint32_t(2)); }); });
}
// function 196683
Value w24175(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6936, undefined, nullptr, uint32_t(0));
}
// rivals 197832
Value w24258(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pick6_7090, NM(2166), SITE(208426));
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f49, "roadshape.js:48 h4"},
{(const void*)f60, "shelter.js:10 inside2"},
{(const void*)f74, "loads.js:48 at19"},
{(const void*)f77, "loads.js:51 card5"},
{(const void*)w95, "traffic.js:27 function"},
{(const void*)f341, "carart.js:1596 grad"},
{(const void*)w410, "townfolk.js:77 function"},
{(const void*)f522, "waterface.js:21 put7"},
{(const void*)f583, "alpsview.js:13 chalet"},
{(const void*)f657, "bends.js:14 bend4"},
{(const void*)f909, "massif.js:22 t"},
{(const void*)w1035, "figure.js:213 flute"},
{(const void*)f1134, "wildkin.js:99 part3"},
{(const void*)w1176, "stationroom.js:70 drawRoom"},
{(const void*)f1181, "stationroom.js:78 quad2"},
{(const void*)f1212, "stationkinds.js:142 E2"},
{(const void*)w1353, "stationlocal.js:65 function"},
{(const void*)g1412, "stationlocal.js:109 function"}, {(const void*)w1412, "stationlocal.js:109 function"},
{(const void*)w1479, "stationlocal.js:141 function"},
{(const void*)w1598, "stationwild.js:43 function"},
{(const void*)g1632, "stationwild.js:57 function"}, {(const void*)w1632, "stationwild.js:57 function"},
{(const void*)g1689, "stationrest.js:51 function"}, {(const void*)w1689, "stationrest.js:51 function"},
{(const void*)g1730, "stationrest.js:67 function"}, {(const void*)w1730, "stationrest.js:67 function"},
{(const void*)w1740, "stationrest.js:71 function"},
{(const void*)w1843, "stationmoon.js:20 function"},
{(const void*)w1900, "stationway.js:29 function"},
{(const void*)w2093, "roadcut.js:48 function"},
{(const void*)f2136, "roadpaint.js:42 slabs"},
{(const void*)f2142, "roadpaint.js:49 g"}, {(const void*)w2142, "roadpaint.js:49 g"},
{(const void*)f2151, "roadpaint.js:59 at19"}, {(const void*)w2151, "roadpaint.js:59 at19"},
{(const void*)f2212, "roadpaint.js:101 crossings"},
{(const void*)f2235, "light.js:126 put7"},
{(const void*)w2309, "roadview.js:406 function"},
{(const void*)w2358, "roadview.js:491 function"},
{(const void*)w2360, "roadview.js:494 function"},
{(const void*)f2530, "roadview.js:826 veh_"},
{(const void*)f2567, "roadview.js:894 course2"},
{(const void*)f2576, "roadview.js:200 part3"},
{(const void*)f2663, "roadview.js:693 land_2"},
{(const void*)f2758, "tow.js:14 dim15"}, {(const void*)w2758, "tow.js:14 dim15"},
{(const void*)w2898, "nevadaland.js:168 function"},
{(const void*)f3049, "stalls.js:45 hung2"},
{(const void*)w3097, "asiaview.js:135 function"},
{(const void*)f3166, "asiaplaces.js:56 h4"},
{(const void*)w3193, "asiaplaces.js:118 function"},
{(const void*)f3212, "africaplaces.js:36 ring7"},
{(const void*)w3231, "africaplaces.js:77 function"},
{(const void*)f3264, "floridaview.js:71 done2"},
{(const void*)f3526, "mooncity.js:147 P15"},
{(const void*)f3542, "mooncity.js:179 y"},
{(const void*)f3570, "mooncity.js:205 at19"},
{(const void*)w3652, "moonlockview.js:89 function"},
{(const void*)f3670, "moonlockview.js:111 G22"},
{(const void*)w3728, "dreamview.js:131 function"},
{(const void*)f4019, "japanview.js:11 either3"},
{(const void*)f4123, "earth.js:62 inside9"},
{(const void*)w4145, "earth.js:77 function"},
{(const void*)w4151, "earth.js:82 function"},
{(const void*)w4242, "stand.js:10 function"},
{(const void*)f4318, "shuto.js:9 wall6"},
{(const void*)f4322, "roofs.js:86 fr"},
{(const void*)f4413, "borewall.js:49 M7"},
{(const void*)w4466, "sites.js:320 function"},
{(const void*)f4484, "sites.js:344 tape2"},
{(const void*)f4566, "backs.js:17 paintBack"},
{(const void*)w4579, "form3.js:39 function"},
{(const void*)f4654, "form3.js:117 fan2"},
{(const void*)f4729, "houses.js:16 ds"},
{(const void*)w4892, "meet.js:129 function"},
{(const void*)f4900, "gate.js:26 dim15"},
{(const void*)w5091, "solid.js:39 function"},
{(const void*)f5114, "solid.js:61 U2"},
{(const void*)f5115, "solid.js:61 U2"},
{(const void*)w5264, "solid.js:163 function"},
{(const void*)f5275, "fleet.js:8 add11"},
{(const void*)f5294, "moonview.js:37 moonPools"},
{(const void*)f5377, "crash.js:136 P15"},
{(const void*)w5380, "crash.js:141 bag"},
{(const void*)f5426, "rival.js:22 untilStop"},
{(const void*)f5476, "board.js:27 long4"},
{(const void*)f5504, "board.js:89 lights3"},
{(const void*)w5531, "realnames.js:20 real2"},
{(const void*)w5565, "builder.js:88 function"},
{(const void*)w5583, "builder.js:119 function"},
{(const void*)f5621, "builder.js:41 mine7"}, {(const void*)w5621, "builder.js:41 mine7"},
{(const void*)w5648, "builder.js:69 ok"},
{(const void*)f5666, "story.js:452 fall2"},
{(const void*)w5684, "story.js:574 function"},
{(const void*)f5699, "story.js:570 heard"}, {(const void*)w5699, "story.js:570 heard"},
{(const void*)w5751, "careerroad.js:68 function"},
{(const void*)f5767, "career.js:190 pay2"}, {(const void*)w5767, "career.js:190 pay2"},
{(const void*)w5861, "career.js:656 run7"},
{(const void*)f5863, "career.js:663 u"},
{(const void*)f5955, "career.js:903 swap4"}, {(const void*)w5955, "career.js:903 swap4"},
{(const void*)w6052, "shoprudy.js:36 function"},
{(const void*)w6096, "shopmarta.js:18 function"},
{(const void*)w6098, "shopmarta.js:19 function"},
{(const void*)w6130, "shopunder.js:37 at"},
{(const void*)w6210, "shopollie.js:141 at"},
{(const void*)w6288, "shophome.js:56 function"},
{(const void*)w6302, "shophome.js:64 function"},
{(const void*)w6401, "shopshed.js:184 at"},
{(const void*)w6427, "shopshed.js:219 function"},
{(const void*)f6629, "shopacts.js:145 swap3"}, {(const void*)w6629, "shopacts.js:145 swap3"},
{(const void*)w6803, "careerfield.js:15 function"},
{(const void*)f6922, "main.js:821 door4"},
{(const void*)w6981, "draw.js:74 firm"},
{(const void*)w6995, "draw.js:118 read"},
{(const void*)w7045, "draw.js:220 function"},
{(const void*)w7052, "draw.js:228 dusk"},
{(const void*)w7093, "draw.js:280 function"},
{(const void*)w7138, "draw.js:361 Y"},
{(const void*)f7155, "dials2.js:12 mph"},
{(const void*)w7251, "dials2.js:254 function"},
{(const void*)w7281, "dials2.js:329 function"},
{(const void*)w7288, "dials2.js:344 max"},
{(const void*)w7309, "dials2.js:388 function"},
{(const void*)w7378, "dials.js:78 ring"},
{(const void*)w7418, "dials.js:136 text"},
{(const void*)w7831, "report.js:42 function"},
{(const void*)f7865, "ready.js:39 patch6"},
{(const void*)w7902, "motion.js:20 still2"},
{(const void*)w7979, "paint.js:102 idOf"},
{(const void*)w8008, "loads.js:30 leaf"},
{(const void*)w8166, "traffic.js:221 lid"},
{(const void*)w8189, "traffic.js:260 nose"},
{(const void*)w8233, "traffic.js:321 nose"},
{(const void*)w8272, "traffic.js:410 back"},
{(const void*)w8339, "traffic.js:511 function"},
{(const void*)w8445, "traffic.js:672 back"},
{(const void*)w8555, "bones.js:8 armTo"},
{(const void*)f8700, "young.js:7 D11"},
{(const void*)w8761, "young.js:447 function"},
{(const void*)w8803, "bikes.js:13 function"},
{(const void*)w8824, "bikes.js:181 rear"},
{(const void*)w8831, "bikes.js:436 front"},
{(const void*)w8896, "street.js:422 draw"},
{(const void*)w9075, "cars2.js:189 function"},
{(const void*)w9078, "cars2.js:213 rear"},
{(const void*)w9142, "hoods.js:27 jets"},
{(const void*)w9156, "hoods.js:51 draw"},
{(const void*)w9359, "blades.js:39 back"},
{(const void*)w9360, "blades.js:41 room"},
{(const void*)w9403, "built.js:30 begins"},
{(const void*)w9464, "townside.js:38 plot"},
{(const void*)w9664, "germanchurches.js:62 function"},
{(const void*)w9678, "germanydom.js:20 function"},
{(const void*)w9729, "pumproofs.js:13 brickOf"},
{(const void*)w9736, "pumproofs.js:23 function"},
{(const void*)w9737, "pumproofs.js:24 nevada"},
{(const void*)w9767, "pumproofs.js:40 function"},
{(const void*)w9947, "alpsview.js:169 race"},
{(const void*)w9979, "germanysights.js:69 altfarm"},
{(const void*)w10023, "germanysights.js:139 function"},
{(const void*)w10055, "germanyland.js:25 function"},
{(const void*)f10102, "germanyland.js:111 a2"},
{(const void*)w10242, "europe.js:99 function"},
{(const void*)w10439, "roadclose.js:9 constructor"},
{(const void*)w10492, "roadsolid.js:51 where"},
{(const void*)w10494, "roadsolid.js:57 function"},
{(const void*)w10498, "roadroom.js:8 halfOf"},
{(const void*)w10592, "roadhand.js:143 jump"},
{(const void*)w10639, "roadcount.js:12 kinOf"},
{(const void*)w10671, "traffic.js:64 lean"},
{(const void*)w10717, "traffic.js:235 free"},
{(const void*)w10838, "roadage.js:160 function"},
{(const void*)w10852, "roadage.js:173 hole"},
{(const void*)w10881, "figure.js:28 cough"},
{(const void*)w10893, "figure.js:40 siteat"},
{(const void*)w10962, "figure.js:110 knees"},
{(const void*)w11000, "fauna.js:18 still5"},
{(const void*)w11045, "roadbeasts.js:34 ridge"},
{(const void*)w11242, "roadstop.js:98 function"},
{(const void*)f11265, "roadstop.js:134 at19"},
{(const void*)w11385, "stationplays.js:87 function"},
{(const void*)f11602, "stationlife.js:201 hit3"},
{(const void*)w11728, "africabeasts.js:5 P9"},
{(const void*)w11819, "shopthings.js:1 mix"},
{(const void*)w11946, "clouds.js:190 next"},
{(const void*)w11991, "weather.js:197 dent"},
{(const void*)w12019, "wild.js:27 constructor"},
{(const void*)w12218, "shopthings.js:103 function"},
{(const void*)w12306, "shopwrecks.js:102 sack"},
{(const void*)w12368, "roaddust.js:53 function"},
{(const void*)w12393, "roadpaint.js:14 baseOf"},
{(const void*)w12449, "roadview.js:41 constructor"},
{(const void*)w12529, "alpssights.js:10 cypress"},
{(const void*)w12555, "alpssights.js:46 function"},
{(const void*)f12681, "alpsland.js:42 on14"},
{(const void*)w12708, "alpsregions.js:7 larchwood"},
{(const void*)w12719, "alpsregions.js:41 function"},
{(const void*)w12734, "alpslittles.js:9 Pk"},
{(const void*)w12856, "nevadaview.js:46 paloverde"},
{(const void*)w12872, "nevadaview.js:162 function"},
{(const void*)w12957, "nevadaview.js:295 devil"},
{(const void*)w13016, "nevadaland.js:30 aspen"},
{(const void*)w13415, "nevadacity.js:8 cars3"},
{(const void*)w13420, "nevadacity.js:11 function"},
{(const void*)w13463, "nevadacity.js:109 rapids"},
{(const void*)w13471, "nevadacity.js:144 over32"},
{(const void*)w13500, "africaplants.js:7 cushion2"},
{(const void*)f13603, "africalittles.js:39 r4"},
{(const void*)w13739, "africaview.js:60 function"},
{(const void*)f13883, "asiaview.js:11 X"}, {(const void*)w13883, "asiaview.js:11 X"},
{(const void*)w13910, "asiaview.js:45 bamboo"},
{(const void*)w13994, "asiaview.js:300 sampans"},
{(const void*)w13998, "asiaview.js:313 junk"},
{(const void*)w14026, "asiaview.js:352 function"},
{(const void*)w14049, "asiaview.js:389 waterlights"},
{(const void*)w14142, "asiaplaces.js:197 function"},
{(const void*)w14183, "asiaplaces.js:243 function"},
{(const void*)w14208, "africaplaces.js:24 function"},
{(const void*)w14221, "africaplaces.js:122 tasting"},
{(const void*)f14278, "africaplaces.js:184 folk4"},
{(const void*)w14293, "africaplaces.js:207 herders"},
{(const void*)w14380, "africa.js:169 snowline"},
{(const void*)w14532, "floridaview.js:30 coco"},
{(const void*)w14582, "floridaview.js:173 reeflight"},
{(const void*)w14615, "floridaview.js:212 waterslides"},
{(const void*)w14625, "floridaview.js:227 shades"},
{(const void*)w14678, "floridaview.js:281 cattle"},
{(const void*)w14711, "floridaplaces.js:11 quay2"},
{(const void*)f14799, "floridaplaces.js:209 D11"},
{(const void*)w14842, "floridaplaces.js:242 minigolf"},
{(const void*)w14879, "floridaplaces.js:290 blackbear"},
{(const void*)w14960, "florida.js:76 function"},
{(const void*)f15056, "moonstamp.js:58 r4"},
{(const void*)w15097, "moontown.js:36 campus"},
{(const void*)w15129, "moontown.js:67 function"},
{(const void*)w15246, "mooncity.js:242 ground"},
{(const void*)w15257, "moonsky.js:62 dot2"},
{(const void*)w15271, "moonlockview.js:21 stage"},
{(const void*)w15304, "moonlockview.js:123 paint"},
{(const void*)w15338, "moonstation.js:5 bright2"},
{(const void*)w15354, "moonstation.js:66 glass"},
{(const void*)w15379, "dreamview.js:15 function"},
{(const void*)w15421, "dreamview.js:138 hopper"},
{(const void*)w15673, "japanplaces.js:51 laketorii"},
{(const void*)w15755, "japanlittles.js:54 busstop"},
{(const void*)w15999, "stamps.js:34 again"},
{(const void*)w16039, "bridges.js:8 at12"},
{(const void*)w16241, "sites.js:40 wheels"},
{(const void*)w16250, "sites.js:54 stall"},
{(const void*)w16271, "sites.js:78 ball"},
{(const void*)w16393, "mend.js:9 coat2"},
{(const void*)w16451, "close.js:23 function"},
{(const void*)f16491, "moon.js:46 W9"}, {(const void*)w16491, "moon.js:46 W9"},
{(const void*)w16649, "moon.js:158 function"},
{(const void*)w16724, "moon.js:235 function"},
{(const void*)w16922, "scene.js:61 right_"},
{(const void*)w16939, "scene.js:98 beneath"},
{(const void*)w16948, "scene.js:114 fold"},
{(const void*)w17005, "scene.js:198 span7"},
{(const void*)f17028, "scene.js:212 pt"},
{(const void*)w17038, "scene.js:222 function"},
{(const void*)f17051, "scene.js:232 free4"}, {(const void*)w17051, "scene.js:232 free4"},
{(const void*)w17085, "scene.js:268 below"},
{(const void*)w17099, "scene.js:280 function"},
{(const void*)w17227, "scene.js:445 market"},
{(const void*)w17230, "scene.js:452 row"},
{(const void*)w17273, "sky.js:65 function"},
{(const void*)w17320, "skin.js:6 blur2"},
{(const void*)w17427, "mirror.js:5 hear"},
{(const void*)w17474, "herd.js:13 drop"},
{(const void*)w17492, "moonview.js:7 constructor"},
{(const void*)w17577, "rubber.js:11 put"},
{(const void*)w17594, "others.js:25 step"},
{(const void*)w17609, "others.js:55 function"},
{(const void*)w17653, "hall.js:9 function"},
{(const void*)w17728, "view.js:87 function"},
{(const void*)w17818, "cab.js:64 dial"},
{(const void*)w17860, "glass.js:89 bead"},
{(const void*)w17919, "scene.js:139 sip"},
{(const void*)w17931, "scene.js:151 beckon"},
{(const void*)w17951, "scene.js:250 clip"},
{(const void*)w18008, "scene.js:443 tyres"},
{(const void*)w18033, "scene.js:595 opening"},
{(const void*)w18159, "strip.js:13 constructor"},
{(const void*)w18171, "strip.js:24 function"},
{(const void*)w18189, "strip.js:89 function"},
{(const void*)f18265, "garage.js:35 tidy"},
{(const void*)w18280, "garage.js:51 function"},
{(const void*)w18283, "garage.js:60 function"},
{(const void*)w18304, "garage.js:85 function"},
{(const void*)w18352, "link.js:40 places"},
{(const void*)w18407, "rivals.js:73 slotted"},
{(const void*)w18419, "rivals.js:124 clear"},
{(const void*)w18425, "courses.js:40 courseOf"},
{(const void*)w18434, "eveningroad.js:5 tell"},
{(const void*)w18618, "surroundlife.js:16 function"},
{(const void*)w18806, "surroundlife.js:206 warm15"},
{(const void*)w18838, "surround.js:37 function"},
{(const void*)w18852, "surround.js:51 function"},
{(const void*)w19061, "station.js:35 constructor"},
{(const void*)w19178, "radio.js:28 clock8"},
{(const void*)w19210, "announcer.js:31 second"},
{(const void*)w19265, "announcer.js:88 speaker"},
{(const void*)w19272, "announcer.js:95 function"},
{(const void*)w19337, "stage.js:75 function"},
{(const void*)w19394, "venue.js:35 only"},
{(const void*)f19437, "venue.js:107 q_"}, {(const void*)w19437, "venue.js:107 q_"},
{(const void*)w19540, "board.js:112 function"},
{(const void*)f19569, "roaddock.js:56 eye5"},
{(const void*)w19583, "roadaid.js:46 constructor"},
{(const void*)w19626, "reins.js:10 let"},
{(const void*)w19637, "reins.js:22 cross"},
{(const void*)w19679, "tour.js:23 id"},
{(const void*)w19727, "tour.js:100 guests"},
{(const void*)w19755, "tour.js:208 above"},
{(const void*)w19768, "tour.js:237 laid"},
{(const void*)w19770, "tour.js:237 car"},
{(const void*)g19886, "hello.js:52 fetch"}, {(const void*)w19886, "hello.js:52 fetch"},
{(const void*)f19896, "hello.js:73 X"},
{(const void*)w20010, "heat.js:40 row9"},
{(const void*)w20012, "heat.js:43 stand"},
{(const void*)w20059, "story.js:45 tease"},
{(const void*)w20107, "story.js:134 act"},
{(const void*)w20165, "story.js:247 act"},
{(const void*)w20301, "story.js:480 function"},
{(const void*)w20376, "career.js:115 canHave"},
{(const void*)w20419, "career.js:239 flat10"},
{(const void*)w20437, "career.js:251 own8"},
{(const void*)w20570, "career.js:500 ok"},
{(const void*)w20652, "career.js:583 final"},
{(const void*)w20699, "career.js:640 winter"},
{(const void*)w20766, "career.js:916 RANK"},
{(const void*)w20797, "career.js:973 function"},
{(const void*)w20815, "career.js:1001 function"},
{(const void*)w20926, "career.js:1060 par"},
{(const void*)w21036, "shoprudy.js:62 function"},
{(const void*)w21041, "shoprudy.js:64 function"},
{(const void*)w21199, "shopollie.js:14 run8"},
{(const void*)w21212, "shopollie.js:41 cat2"},
{(const void*)w21231, "shopollie.js:85 function"},
{(const void*)w21318, "shopollie.js:182 function"},
{(const void*)w21368, "shophome.js:1 state"},
{(const void*)w21381, "shopdrive.js:1 lift"},
{(const void*)w21529, "shophome.js:133 at"},
{(const void*)w21630, "shopshed.js:94 function"},
{(const void*)w21769, "shoplife.js:27 at"},
{(const void*)w21776, "shoplife.js:28 function"},
{(const void*)w21859, "shoplife.js:57 function"},
{(const void*)w21898, "shopsound.js:18 function"},
{(const void*)w21925, "shopsound.js:41 function"},
{(const void*)w21944, "shop.js:17 constructor"},
{(const void*)w22012, "shop.js:92 function"},
{(const void*)w22053, "shopview.js:18 engineOf"},
{(const void*)w22090, "shopview.js:51 leave"},
{(const void*)w22110, "shopdeal.js:43 function"},
{(const void*)w22181, "shopfilm.js:26 engine"},
{(const void*)w22201, "shopfilm.js:44 engine"},
{(const void*)w22326, "firstevening.js:45 tap"},
{(const void*)w22340, "firstevening.js:70 function"},
{(const void*)w22382, "firstevening.js:162 spot"},
{(const void*)w22639, "weekcard.js:125 live"},
{(const void*)f22777, "storyart.js:21 ridge9"},
{(const void*)w22793, "storyart.js:36 function"},
{(const void*)w22794, "storyart.js:37 bunting"},
{(const void*)w22839, "storyart.js:79 function"},
{(const void*)w23074, "storyart.js:197 wrist"},
{(const void*)w23096, "storyart.js:205 function"},
{(const void*)w23151, "storyart.js:224 live"},
{(const void*)w23171, "storyart.js:231 function"},
{(const void*)w23259, "roadpages.js:37 pic"},
{(const void*)w23365, "roadcards.js:94 function"},
{(const void*)w23421, "careerview.js:72 me"},
{(const void*)w23436, "careerview.js:84 back"},
{(const void*)w23494, "careerview.js:157 function"},
{(const void*)w23653, "main.js:44 tuneOf"},
{(const void*)w23676, "main.js:95 function"},
{(const void*)f23717, "main.js:235 by3"},
{(const void*)w23854, "main.js:363 sideWant"},
{(const void*)w24007, "main.js:483 function"},
{(const void*)w24021, "main.js:503 function"},
{(const void*)w24052, "main.js:547 anim"},
{(const void*)w24078, "main.js:552 open"},
{(const void*)w24079, "main.js:552 turn"},
{(const void*)w24175, "main.js:633 function"},
{(const void*)w24258, "main.js:830 rivals"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
