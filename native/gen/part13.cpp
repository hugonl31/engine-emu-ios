#include "game.hpp"
// function 23517
Value w248(const Call& c) { (void)c;     Value t_10410 = c[0]; 
return get(t_10410, NM(209), SITE(1787));
}
// disc2 24789
Value f343(Value m3_11005, bool fine2_11010, Value base11_10747, Value ctx_10719, Value line10_11009, Value lv_10732, Value tone3_10737, double fin2_10734, Value blur3_11003, double turn8_11004, double u_10745) { Globals& G = *now_; 
if ((!truthy(get(m3_11005, NM(349), SITE(3145))) || !fine2_11010)) {
return undefined;
}
const Value t5286 = listOf(get(m3_11005, NM(349), SITE(3146))); Value A3_11020 = element(t5286, 0.0); Value B14_11021 = element(t5286, 1.0); Value H7_11022 = element(t5286, 3.0);
(void)f339(Value(function(w344, "", 0, {A3_11020, B14_11021, base11_10747, ctx_10719, line10_11009, tone3_10737, Value(u_10745)}, 2)), ctx_10719, turn8_11004);
if (equal(lv_10732, Value(2.0))) {
{
(void)({ const Value t5288 = ({ const Value t5287[] = {TX(395)}; call(tone3_10737, undefined, t5287, uint32_t(1)); }); set(ctx_10719, NM(27), t5288, SITE(3147)); t5288; });
(void)({ const double t5290 = ({ double t5289 = (num(base11_10747) * fin2_10734); (t5289 * (1.0 - num(blur3_11003))); }); set(ctx_10719, NM(30), Value(t5290), SITE(3148)); t5290; });
(void)({ const Value t5291 = ctx_10719; invoke(t5291, NM(119), SITE(3149), nullptr, uint32_t(0)); });
{ double k2_11024 = 0.0;
for (; ({ double t5293 = k2_11024; (t5293 < (num(H7_11022) * 3.0)); }); (k2_11024 = (k2_11024 + 1.0))) {
{
double t_11025 = ({ double t5295 = ({ double t5294 = k2_11024; (t5294 * G.TAU6_678); }); (t5295 / (num(H7_11022) * 3.0)); }); Value q2_11026 = add(B14_11021, Value(({ double t5297 = (num(A3_11020) - num(B14_11021)); (t5297 * num(({ Value t5296 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t5296, Jmod(k2_11024, 3.0)); }))); }))); double x2_11027 = (num(q2_11026) * std::cos(t_11025)); double y2_11028 = (num(q2_11026) * std::sin(t_11025));
(void)({ const Value t5298 = ctx_10719; ({ const Value t5299[] = {Value((x2_11027 + 0.42)), Value(y2_11028)}; invoke(t5298, NM(326), SITE(3150), t5299, uint32_t(2)); }); });
(void)({ const Value t5300 = ctx_10719; ({ const Value t5301[] = {Value(x2_11027), Value(y2_11028), Value(0.42), Value(0.0), Value(G.TAU6_678)}; invoke(t5300, NM(275), SITE(3151), t5301, uint32_t(5)); }); });
}
} }
(void)({ const Value t5302 = ctx_10719; invoke(t5302, NM(204), SITE(3152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5303 = base11_10747; set(ctx_10719, NM(30), t5303, SITE(3153)); t5303; });
Value Z7_11023 = element(get(m3_11005, NM(349), SITE(3154)), 4.0);
if (truthy(Z7_11023)) {
{
(void)({ const double t5304 = 1.05; set(ctx_10719, NM(290), Value(t5304), SITE(3155)); t5304; });
(void)({ const Value t5306 = ({ const Value t5305[] = {(truthy(element(get(m3_11005, NM(349), SITE(3156)), 5.0)) ? TX(422) : TX(423))}; call(tone3_10737, undefined, t5305, uint32_t(1)); }); set(ctx_10719, NM(289), t5306, SITE(3157)); t5306; });
(void)({ const Value t5307 = ctx_10719; invoke(t5307, NM(119), SITE(3158), nullptr, uint32_t(0)); });
(void)({ const Value t5308 = ctx_10719; ({ const Value t5309[] = {Value(0.0), Value(0.0), add(get(m3_11005, NM(350), SITE(3159)), Value(1.6)), Value(0.0), Value(G.TAU6_678)}; invoke(t5308, NM(275), SITE(3160), t5309, uint32_t(5)); }); });
{ double k2_11029 = 0.0;
for (; less(Value(k2_11029), Z7_11023, 0); (k2_11029 = (k2_11029 + 1.0))) {
for (Walk t5311(listed({Value((-1.0)), Value(1.0)})); t5311.next();) { Value g_11030 = t5311.now();
{
double t_11031 = (({ double t5312 = k2_11029; (t5312 * G.TAU6_678); }) / num(Z7_11023)); double a3_11032 = (t_11031 + (((num(g_11030) * 0.34) * 7.0) / num(Z7_11023)));
(void)({ const Value t5313 = ctx_10719; ({ const Value t5314[] = {Value((num(add(get(m3_11005, NM(350), SITE(3161)), Value(1.6))) * std::cos(t_11031))), Value((num(add(get(m3_11005, NM(350), SITE(3162)), Value(1.6))) * std::sin(t_11031)))}; invoke(t5313, NM(326), SITE(3163), t5314, uint32_t(2)); }); });
(void)({ const Value t5315 = ctx_10719; ({ const Value t5316[] = {Value((num(add(B14_11021, Value(0.5))) * std::cos(a3_11032))), Value((num(add(B14_11021, Value(0.5))) * std::sin(a3_11032)))}; invoke(t5315, NM(276), SITE(3164), t5316, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t5317 = ctx_10719; invoke(t5317, NM(291), SITE(3165), nullptr, uint32_t(0)); });
if (equal(lv_10732, Value(2.0))) {
{
(void)({ const Value t5319 = ({ const Value t5318[] = {TX(424)}; call(tone3_10737, undefined, t5318, uint32_t(1)); }); set(ctx_10719, NM(27), t5319, SITE(3166)); t5319; });
(void)({ const Value t5320 = ctx_10719; invoke(t5320, NM(119), SITE(3167), nullptr, uint32_t(0)); });
{ double k2_11033 = 0.0;
for (; ({ double t5322 = k2_11033; (t5322 < (num(Z7_11023) * 2.0)); }); (k2_11033 = (k2_11033 + 1.0))) {
{
double t_11034 = ({ double t5324 = (({ double t5323 = double(i32(k2_11033) >> (u32(1.0) & 31)); (t5323 * G.TAU6_678); }) / num(Z7_11023)); (t5324 + ((((truthy(Jmod(k2_11033, 2.0)) ? 1.0 : (-1.0)) * 0.34) * 7.0) / num(Z7_11023))); }); double x2_11035 = (num(add(B14_11021, Value(0.4))) * std::cos(t_11034)); double y2_11036 = (num(add(B14_11021, Value(0.4))) * std::sin(t_11034));
(void)({ const Value t5325 = ctx_10719; ({ const Value t5326[] = {Value((x2_11035 + 0.75)), Value(y2_11036)}; invoke(t5325, NM(326), SITE(3168), t5326, uint32_t(2)); }); });
(void)({ const Value t5327 = ctx_10719; ({ const Value t5328[] = {Value(x2_11035), Value(y2_11036), Value(0.75), Value(0.0), Value(G.TAU6_678)}; invoke(t5327, NM(275), SITE(3169), t5328, uint32_t(5)); }); });
}
} }
(void)({ const Value t5329 = ctx_10719; invoke(t5329, NM(204), SITE(3170), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
(void)({ const Value t5331 = ({ const Value t5330[] = {TX(425)}; call(tone3_10737, undefined, t5330, uint32_t(1)); }); set(ctx_10719, NM(289), t5331, SITE(3171)); t5331; });
(void)({ const double t5332 = 1.3; set(ctx_10719, NM(290), Value(t5332), SITE(3172)); t5332; });
(void)({ const Value t5333 = ctx_10719; invoke(t5333, NM(119), SITE(3173), nullptr, uint32_t(0)); });
{ double k2_11037 = 0.0;
for (; (k2_11037 < 6.0); (k2_11037 = (k2_11037 + 1.0))) {
{
double t_11038 = (({ double t5335 = k2_11037; (t5335 * G.TAU6_678); }) / 6.0);
(void)({ const Value t5336 = ctx_10719; ({ const Value t5337[] = {Value(((num(get(m3_11005, NM(350), SITE(3174))) * 0.7) * std::cos((t_11038 - 0.3)))), Value(((num(get(m3_11005, NM(350), SITE(3175))) * 0.7) * std::sin((t_11038 - 0.3))))}; invoke(t5336, NM(326), SITE(3176), t5337, uint32_t(2)); }); });
(void)({ const Value t5338 = ctx_10719; ({ const Value t5339[] = {Value((num(add(B14_11021, Value(0.5))) * std::cos(t_11038))), Value((num(add(B14_11021, Value(0.5))) * std::sin(t_11038)))}; invoke(t5338, NM(276), SITE(3177), t5339, uint32_t(2)); }); });
}
} }
(void)({ const Value t5340 = ctx_10719; invoke(t5340, NM(291), SITE(3178), nullptr, uint32_t(0)); });
return undefined;
}
// skyAt2 40367
Value f532(double u_12402, double w_12361, Value f3_12339, Value L5_12334, double el2_12365, Value mixc18_12333, Value here3_12343) { Globals& G = *now_; 
double x_12403 = (((u_12402 - 0.5) * w_12361) / num(f3_12339)); Value q2_12404 = (truthy(get(L5_12334, NM(602), SITE(4852))) ? ({ const Value t7709 = L5_12334; ({ const Value t7710[] = {Value(x_12403), Value(el2_12365)}; invoke(t7709, NM(602), SITE(4850), t7710, uint32_t(2)); }); }) : ({ const Value t7711 = L5_12334; ({ const Value t7712[] = {Value(u_12402)}; invoke(t7711, NM(626), SITE(4851), t7712, uint32_t(1)); }); }));
return ({ const Value t7713[] = {q2_12404, ({ const Value t7714[] = {get(L5_12334, NM(579), SITE(4853)), get(L5_12334, NM(13), SITE(4854)), Value(0.4)}; call(mixc18_12333, undefined, t7714, uint32_t(3)); }), Value((0.75 * num(({ const Value t7715[] = {get(here3_12343, NM(533), SITE(4855)), Value(0.35), Value(0.95)}; call(G.ease_267, undefined, t7715, uint32_t(3)); }))))}; call(mixc18_12333, undefined, t7713, uint32_t(3)); });
}
// r4 40486
Value f537(double n4_12472, Value o_12451) { Globals& G = *now_; 
return ({ const Value t7806[] = {get(o_12451, NM(492), SITE(4899)), Value(n4_12472)}; call(G.hash_268, undefined, t7806, uint32_t(2)); });
}
// r4 41600
Value f573(double n4_12736, double i_12727) { Globals& G = *now_; 
return ({ const Value t8306[] = {Value(i_12727), Value(n4_12736), Value(71.0)}; call(G.hash_268, undefined, t8306, uint32_t(3)); });
}
// chalet 42682
Value f583(Value K2_12798, Value x_12799, Value y_12800, Value m3_12801, Value o_12802) { Globals& G = *now_; 
const Value t8496 = K2_12798; needObject(t8496); Value c2_12803 = get(t8496, NM(186), SITE(5302)); Value css12_12804 = get(t8496, NM(555), SITE(5303)); Value mixc18_12805 = get(t8496, NM(556), SITE(5304)); Value L5_12806 = get(t8496, NM(207), SITE(5305)); Value mat5_12808 = ({ const Value t8498 = get(o_12802, NM(559), SITE(5306)); truthy(t8498) ? t8498 : ({ const Value t8497[] = {K2_12798}; call(G.near2_1345, undefined, t8497, uint32_t(1)); }); }); Value w_12809 = ({ const Value t8499 = get(o_12802, NM(4), SITE(5307)); truthy(t8499) ? t8499 : Value(10.0); }); Value fl_12810 = ({ const Value t8500 = get(o_12802, NM(577), SITE(5308)); truthy(t8500) ? t8500 : Value(1.0); }); Value front7_12811 = ({ const Value t8501 = get(o_12802, NM(149), SITE(5309)); !t8501.none() ? t8501 : Value(less(f584(1.0, o_12802), Value(0.6), 0)); }); bool all6_12812 = less(m3_12801, Value(3.2), 1); Value wood5_12813 = ({ Value t8502 = G.WOOD_1341; element(t8502, double(i32((num(f584(2.0, o_12802)) * 4.0)) | i32(0.0))); }); Value plaster_12814 = ({ Value t8503 = G.PLASTER2_1342; element(t8503, double(i32((num(f584(3.0, o_12802)) * 4.0)) | i32(0.0))); }); double H1_12815 = ((!truthy(get(o_12802, NM(636), SITE(5310))) && less(f584(4.0, o_12802), Value(0.2), 0)) ? 0.7 : 2.7); double H7_12816 = (H1_12815 + (num(fl_12810) * 2.55)); double ov5_12817 = (truthy(front7_12811) ? 1.15 : 0.9); double rise_12818 = (truthy(front7_12811) ? (num(w_12809) * (0.21 + (0.04 * num(f584(5.0, o_12802))))) : (2.3 + (0.6 * num(f584(5.0, o_12802))))); Value white2_12821 = get(K2_12798, NM(613), SITE(5311)); Value ink2_12822 = ({ const Value t8504 = get(o_12802, NM(190), SITE(5312)); truthy(t8504) ? t8504 : get(K2_12798, NM(190), SITE(5313)); });
(void)({ const Value t8505 = ink2_12822; set(c2_12803, NM(289), t8505, SITE(5314)); t8505; });
(void)({ const double t8506 = (less(m3_12801, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12803, NM(290), Value(t8506), SITE(5315)); t8506; });
(void)({ const Value t8507 = TX(225); set(c2_12803, NM(303), t8507, SITE(5316)); t8507; });
(void)({ Value t8509 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12815)}), listed({w_12809, Value(H1_12815)}), listed({w_12809, Value((-0.3))})}); f587(t8509, ({ const Value t8508[] = {plaster_12814}; call(mat5_12808, undefined, t8508, uint32_t(1)); }), undefined, c2_12803, x_12799, m3_12801, y_12800); });
if (truthy(front7_12811)) {
(void)({ Value t8511 = listed({listed({Value(0.0), Value(H1_12815)}), listed({Value(0.0), Value(H7_12816)}), listed({Value((num(w_12809) / 2.0)), Value((H7_12816 + (rise_12818 * 1.02)))}), listed({w_12809, Value(H7_12816)}), listed({w_12809, Value(H1_12815)})}); f587(t8511, ({ const Value t8510[] = {wood5_12813}; call(mat5_12808, undefined, t8510, uint32_t(1)); }), undefined, c2_12803, x_12799, m3_12801, y_12800); });
} else {
(void)({ Value t8513 = listed({listed({Value(0.0), Value(H1_12815)}), listed({Value(0.0), Value(H7_12816)}), listed({w_12809, Value(H7_12816)}), listed({w_12809, Value(H1_12815)})}); f587(t8513, ({ const Value t8512[] = {wood5_12813}; call(mat5_12808, undefined, t8512, uint32_t(1)); }), undefined, c2_12803, x_12799, m3_12801, y_12800); });
}
if (all6_12812) {
{
(void)({ const Value t8518 = ({ const Value t8514[] = {({ const Value t8515[] = {({ const Value t8516 = L5_12806; ({ const Value t8517[] = {wood5_12813}; invoke(t8516, NM(193), SITE(5317), t8517, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc18_12805, undefined, t8515, uint32_t(3)); }), Value(0.5)}; call(css12_12804, undefined, t8514, uint32_t(2)); }); set(c2_12803, NM(289), t8518, SITE(5318)); t8518; });
(void)({ const double t8519 = 0.6; set(c2_12803, NM(290), Value(t8519), SITE(5319)); t8519; });
(void)({ const Value t8520 = c2_12803; invoke(t8520, NM(119), SITE(5320), nullptr, uint32_t(0)); });
{ double b_12842 = (H1_12815 + 0.42);
for (; (b_12842 < H7_12816); (void)(b_12842 = (b_12842 + 0.42))) {
{
(void)({ const Value t8522 = c2_12803; ({ const Value t8523[] = {f585(Value(0.0), x_12799, m3_12801), Value(f586(Value(b_12842), y_12800, m3_12801))}; invoke(t8522, NM(326), SITE(5321), t8523, uint32_t(2)); }); });
(void)({ const Value t8524 = c2_12803; ({ const Value t8525[] = {f585(w_12809, x_12799, m3_12801), Value(f586(Value(b_12842), y_12800, m3_12801))}; invoke(t8524, NM(276), SITE(5322), t8525, uint32_t(2)); }); });
}
} }
(void)({ const Value t8526 = c2_12803; invoke(t8526, NM(291), SITE(5323), nullptr, uint32_t(0)); });
(void)({ const Value t8527 = ink2_12822; set(c2_12803, NM(289), t8527, SITE(5324)); t8527; });
}
}
double nw_12824 = Jmax(1.0, Jround((num(w_12809) / 2.5))); Value pane10_12825 = ({ const Value t8528[] = {({ const Value t8529 = L5_12806; ({ const Value t8530[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t8529, NM(193), SITE(5325), t8530, uint32_t(1)); }); }), get(L5_12806, NM(104), SITE(5326)), Value(0.3)}; call(mixc18_12805, undefined, t8528, uint32_t(3)); }); Value shut3_12826 = ({ const Value t8531[] = {(less(f584(6.0, o_12802), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_12808, undefined, t8531, uint32_t(1)); }); Value hung3_12827 = Value(array());
if (less(m3_12801, Value(0.9), 1)) {
{ double f3_12843 = 0.0;
for (; less(Value(f3_12843), fl_12810, 2); (f3_12843 = (f3_12843 + 1.0))) {
{
double b_12844 = (truthy(f3_12843) ? ((H1_12815 + ((f3_12843 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_12843) && (H1_12815 < 2.0))) {
continue;
}
{ double e_12845 = 0.0;
for (; (e_12845 < nw_12824); (e_12845 = (e_12845 + 1.0))) {
{
double a2_12846 = (((num(w_12809) * (e_12845 + 0.5)) / nw_12824) - 0.45); Value on14_12847 = ({ const Value t8534 = L5_12806; ({ const Value t8535[] = {({ const Value t8536[] = {get(o_12802, NM(492), SITE(5327)), Value((20.0 + f3_12843)), Value(e_12845)}; call(G.hash_268, undefined, t8536, uint32_t(3)); }), ({ const Value t8537[] = {get(o_12802, NM(492), SITE(5328)), Value((30.0 + f3_12843)), Value(e_12845)}; call(G.hash_268, undefined, t8537, uint32_t(3)); })}; invoke(t8534, NM(154), SITE(5329), t8535, uint32_t(2)); }); });
if ((((f3_12843 == ((H1_12815 < 2.0) ? 1.0 : 0.0)) && (e_12845 == double(i32(nw_12824) >> (u32(1.0) & 31)))) && all6_12812)) {
{
double b1_12848 = ((H1_12815 < 2.0) ? H1_12815 : 0.0);
if (truthy(b1_12848)) {
{
(void)({ const Value t8539 = ({ const Value t8538[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_12808, undefined, t8538, uint32_t(1)); }); set(c2_12803, NM(27), t8539, SITE(5330)); t8539; });
(void)({ const Value t8540 = c2_12803; ({ const Value t8541[] = {f585(Value((a2_12846 - 0.3)), x_12799, m3_12801), Value(f586(Value(0.35), y_12800, m3_12801)), Value((1.55 * num(m3_12801))), Value((0.35 * num(m3_12801)))}; invoke(t8540, NM(46), SITE(5331), t8541, uint32_t(4)); }); });
(void)({ const Value t8542 = c2_12803; ({ const Value t8543[] = {f585(Value((a2_12846 - 0.1)), x_12799, m3_12801), Value(f586(Value(b1_12848), y_12800, m3_12801)), Value((1.15 * num(m3_12801))), Value(((b1_12848 - 0.3) * num(m3_12801)))}; invoke(t8542, NM(46), SITE(5332), t8543, uint32_t(4)); }); });
}
}
(void)({ const Value t8545 = ({ const Value t8544[] = {((H1_12815 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_12808, undefined, t8544, uint32_t(1)); }); set(c2_12803, NM(27), t8545, SITE(5333)); t8545; });
(void)({ const Value t8546 = c2_12803; ({ const Value t8547[] = {f585(Value(a2_12846), x_12799, m3_12801), Value(f586(Value((b1_12848 + 2.0)), y_12800, m3_12801)), Value((0.95 * num(m3_12801))), Value((2.0 * num(m3_12801)))}; invoke(t8546, NM(46), SITE(5334), t8547, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t8550 = ({ const Value t8548[] = {({ const Value t8549[] = {pane10_12825, G.WARM7_1340, Value((0.92 * num(on14_12847)))}; call(mixc18_12805, undefined, t8549, uint32_t(3)); })}; call(css12_12804, undefined, t8548, uint32_t(1)); }); set(c2_12803, NM(27), t8550, SITE(5335)); t8550; });
(void)({ const Value t8551 = c2_12803; ({ const Value t8552[] = {f585(Value(a2_12846), x_12799, m3_12801), Value(f586(Value((b_12844 + 1.05)), y_12800, m3_12801)), Value(Jmax(1.0, (0.9 * num(m3_12801)))), Value(Jmax(1.1, (1.05 * num(m3_12801))))}; invoke(t8551, NM(46), SITE(5336), t8552, uint32_t(4)); }); });
if (all6_12812) {
(void)({ const Value t8553 = hung3_12827; ({ const Value t8554[] = {f585(Value(a2_12846), x_12799, m3_12801), Value(f586(Value((b_12844 + 1.05)), y_12800, m3_12801))}; invoke(t8553, NM(2), SITE(5337), t8554, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_12827, SITE(5338)))) {
{
(void)({ const Value t8555 = c2_12803; invoke(t8555, NM(119), SITE(5339), nullptr, uint32_t(0)); });
{ double e_12849 = 0.0;
for (; ({ double t8557 = e_12849; less(Value(t8557), lengthOf(hung3_12827, SITE(5340)), 0); }); (void)(e_12849 = (e_12849 + 2.0))) {
{
(void)({ const Value t8558 = c2_12803; ({ const Value t8559[] = {Value(({ Value t8560 = element(hung3_12827, e_12849); (num(t8560) - (0.42 * num(m3_12801))); })), element(hung3_12827, (e_12849 + 1.0)), Value((0.36 * num(m3_12801))), Value((1.05 * num(m3_12801)))}; invoke(t8558, NM(120), SITE(5341), t8559, uint32_t(4)); }); });
(void)({ const Value t8561 = c2_12803; ({ const Value t8562[] = {({ Value t8563 = element(hung3_12827, e_12849); add(t8563, Value((0.96 * num(m3_12801)))); }), element(hung3_12827, (e_12849 + 1.0)), Value((0.36 * num(m3_12801))), Value((1.05 * num(m3_12801)))}; invoke(t8561, NM(120), SITE(5342), t8562, uint32_t(4)); }); });
}
} }
(void)({ const Value t8564 = shut3_12826; set(c2_12803, NM(27), t8564, SITE(5343)); t8564; });
(void)({ const Value t8565 = c2_12803; invoke(t8565, NM(204), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8566 = c2_12803; invoke(t8566, NM(119), SITE(5345), nullptr, uint32_t(0)); });
{ double e_12850 = 0.0;
for (; ({ double t8568 = e_12850; less(Value(t8568), lengthOf(hung3_12827, SITE(5346)), 0); }); (void)(e_12850 = (e_12850 + 2.0))) {
(void)({ const Value t8569 = c2_12803; ({ const Value t8570[] = {element(hung3_12827, e_12850), element(hung3_12827, (e_12850 + 1.0)), Value((0.9 * num(m3_12801))), Value((1.05 * num(m3_12801)))}; invoke(t8569, NM(120), SITE(5347), t8570, uint32_t(4)); }); });
} }
(void)({ const double t8571 = 0.7; set(c2_12803, NM(290), Value(t8571), SITE(5348)); t8571; });
(void)({ const Value t8572 = c2_12803; invoke(t8572, NM(291), SITE(5349), nullptr, uint32_t(0)); });
}
}
if ((all6_12812 || less(m3_12801, Value(1.6), 1))) {
{
{ double f3_12851 = ((H1_12815 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_12851), fl_12810, 2); (f3_12851 = (f3_12851 + 1.0))) {
if (({ Value t8575 = ({ const Value t8574[] = {get(o_12802, NM(492), SITE(5350)), Value(40.0), Value(f3_12851)}; call(G.hash_268, undefined, t8574, uint32_t(3)); }); less(t8575, Value((truthy(front7_12811) ? 0.9 : 0.5)), 0); })) {
{
double b_12852 = ((H1_12815 + ((f3_12851 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t8577 = ({ const Value t8576[] = {listed({Value((num(element(wood5_12813, 0.0)) * 0.8)), Value((num(element(wood5_12813, 1.0)) * 0.78)), Value((num(element(wood5_12813, 2.0)) * 0.76))})}; call(mat5_12808, undefined, t8576, uint32_t(1)); }); set(c2_12803, NM(27), t8577, SITE(5351)); t8577; });
(void)({ const Value t8578 = c2_12803; ({ const Value t8579[] = {f585(Value((-0.35)), x_12799, m3_12801), Value(f586(Value((b_12852 + 0.82)), y_12800, m3_12801)), Value((num(add(w_12809, Value(0.7))) * num(m3_12801))), Value((0.82 * num(m3_12801)))}; invoke(t8578, NM(46), SITE(5352), t8579, uint32_t(4)); }); });
if (all6_12812) {
{
(void)({ const double t8580 = 0.8; set(c2_12803, NM(290), Value(t8580), SITE(5353)); t8580; });
(void)({ const Value t8581 = c2_12803; ({ const Value t8582[] = {f585(Value((-0.35)), x_12799, m3_12801), Value(f586(Value((b_12852 + 0.82)), y_12800, m3_12801)), Value((num(add(w_12809, Value(0.7))) * num(m3_12801))), Value((0.82 * num(m3_12801)))}; invoke(t8581, NM(637), SITE(5354), t8582, uint32_t(4)); }); });
}
}
if ((less(white2_12821, Value(0.3), 0) && less(get(L5_12806, NM(576), SITE(5355)), Value(0.1), 1))) {
{
double s2_12853 = 0.34;
(void)({ const Value t8585 = ({ const Value t8583[] = {({ Value t8584 = G.FLOWER_1344; element(t8584, double(i32((num(f584(7.0, o_12802)) * 3.0)) | i32(0.0))); })}; call(mat5_12808, undefined, t8583, uint32_t(1)); }); set(c2_12803, NM(27), t8585, SITE(5356)); t8585; });
(void)({ const Value t8586 = c2_12803; invoke(t8586, NM(119), SITE(5357), nullptr, uint32_t(0)); });
{ double a2_12854 = (-0.2);
for (; ({ double t8588 = a2_12854; less(Value(t8588), add(w_12809, Value(0.2)), 0); }); (void)(a2_12854 = (a2_12854 + s2_12853))) {
if (less(({ const Value t8589[] = {get(o_12802, NM(492), SITE(5358)), Value(double(i32((a2_12854 * 10.0)) | i32(0.0))), Value(f3_12851)}; call(G.hash_268, undefined, t8589, uint32_t(3)); }), Value(0.8), 0)) {
{
double R6_12855 = Jmax(0.6, (0.16 * num(m3_12801)));
(void)({ const Value t8590 = c2_12803; ({ const Value t8591[] = {add(f585(Value(a2_12854), x_12799, m3_12801), Value(R6_12855)), Value(f586(Value((b_12852 + 0.92)), y_12800, m3_12801))}; invoke(t8590, NM(326), SITE(5359), t8591, uint32_t(2)); }); });
(void)({ const Value t8592 = c2_12803; ({ const Value t8593[] = {f585(Value(a2_12854), x_12799, m3_12801), Value(f586(Value(((b_12852 + 0.92) + (0.1 * num(({ const Value t8594[] = {Value(double(i32((a2_12854 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t8594, uint32_t(2)); }))))), y_12800, m3_12801)), Value(R6_12855), Value(0.0), Value(G.TAU12_1338)}; invoke(t8592, NM(275), SITE(5360), t8593, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t8595 = c2_12803; invoke(t8595, NM(204), SITE(5361), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t8596 = (less(m3_12801, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12803, NM(290), Value(t8596), SITE(5362)); t8596; });
Value roof6_12828 = ({ const Value t8598 = ({ const Value t8597 = get(mat5_12808, NM(575), SITE(5363)); truthy(t8597) ? t8597 : mat5_12808; }); ({ const Value t8599[] = {({ Value t8600 = G.ROOFS_1343; element(t8600, double(i32((num(f584(8.0, o_12802)) * 4.0)) | i32(0.0))); })}; call(t8598, undefined, t8599, uint32_t(1)); }); }); double th2_12829 = 0.34; double k_12830 = (rise_12818 / (num(w_12809) / 2.0));
if (truthy(front7_12811)) {
{
(void)f587(listed({listed({Value((-ov5_12817)), Value((H7_12816 - (ov5_12817 * k_12830)))}), listed({Value((num(w_12809) / 2.0)), Value((H7_12816 + rise_12818))}), listed({add(w_12809, Value(ov5_12817)), Value((H7_12816 - (ov5_12817 * k_12830)))}), listed({add(w_12809, Value(ov5_12817)), Value(((H7_12816 - (ov5_12817 * k_12830)) + th2_12829))}), listed({Value((num(w_12809) / 2.0)), Value(((H7_12816 + rise_12818) + (th2_12829 * 1.2)))}), listed({Value((-ov5_12817)), Value(((H7_12816 - (ov5_12817 * k_12830)) + th2_12829))})}), roof6_12828, undefined, c2_12803, x_12799, m3_12801, y_12800);
if (less(white2_12821, Value(0.25), 1)) {
{
double s2_12856 = (0.62 * num(white2_12821));
(void)({ Value t8604 = listed({listed({Value(((-ov5_12817) - 0.1)), Value(((H7_12816 - (ov5_12817 * k_12830)) + th2_12829))}), listed({Value((num(w_12809) / 2.0)), Value(((H7_12816 + rise_12818) + (th2_12829 * 1.2)))}), listed({add(add(w_12809, Value(ov5_12817)), Value(0.1)), Value(((H7_12816 - (ov5_12817 * k_12830)) + th2_12829))}), listed({add(add(w_12809, Value(ov5_12817)), Value(0.05)), Value((((H7_12816 - (ov5_12817 * k_12830)) + th2_12829) + (s2_12856 * 0.8)))}), listed({Value(((num(w_12809) / 2.0) + 0.5)), Value((((H7_12816 + rise_12818) + th2_12829) + s2_12856))}), listed({Value(((num(w_12809) / 2.0) - 0.5)), Value((((H7_12816 + rise_12818) + th2_12829) + s2_12856))}), listed({Value(((-ov5_12817) - 0.05)), Value((((H7_12816 - (ov5_12817 * k_12830)) + th2_12829) + (s2_12856 * 0.8)))})}); Value t8605 = ({ const Value t8601[] = {({ const Value t8602[] = {get(L5_12806, NM(104), SITE(5364)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8603 = (0.16 + (0.16 * num(get(L5_12806, NM(606), SITE(5365))))); (t8603 + (0.7 * num(get(L5_12806, NM(576), SITE(5366))))); }))}; call(mixc18_12805, undefined, t8602, uint32_t(3)); })}; call(css12_12804, undefined, t8601, uint32_t(1)); }); f587(t8604, t8605, Value(less(m3_12801, Value(2.0), 1)), c2_12803, x_12799, m3_12801, y_12800); });
}
}
}
} else {
{
(void)f587(listed({listed({Value((-ov5_12817)), Value((H7_12816 - 0.25))}), listed({Value(((-ov5_12817) + 0.5)), Value((H7_12816 + rise_12818))}), listed({Value((num(add(w_12809, Value(ov5_12817))) - 0.5)), Value((H7_12816 + rise_12818))}), listed({add(w_12809, Value(ov5_12817)), Value((H7_12816 - 0.25))})}), roof6_12828, undefined, c2_12803, x_12799, m3_12801, y_12800);
if ((all6_12812 && less(white2_12821, Value(0.4), 0))) {
{
(void)({ const Value t8606 = c2_12803; invoke(t8606, NM(119), SITE(5367), nullptr, uint32_t(0)); });
{ double e_12857 = 1.0;
for (; (e_12857 < 5.0); (e_12857 = (e_12857 + 1.0))) {
{
double b_12858 = ((H7_12816 - 0.25) + (((rise_12818 + 0.25) * e_12857) / 5.0));
(void)({ const Value t8608 = c2_12803; ({ const Value t8609[] = {f585(Value(((-ov5_12817) + ((0.5 * e_12857) / 5.0))), x_12799, m3_12801), Value(f586(Value(b_12858), y_12800, m3_12801))}; invoke(t8608, NM(326), SITE(5368), t8609, uint32_t(2)); }); });
(void)({ const Value t8610 = c2_12803; ({ const Value t8611[] = {f585(Value(({ Value t8612 = add(w_12809, Value(ov5_12817)); (num(t8612) - ((0.5 * e_12857) / 5.0)); })), x_12799, m3_12801), Value(f586(Value(b_12858), y_12800, m3_12801))}; invoke(t8610, NM(276), SITE(5369), t8611, uint32_t(2)); }); });
}
} }
(void)({ const Value t8613 = c2_12803; const Value t8615 = get(t8613, NM(30), SITE(5370)); const double t8616 = (num(t8615) * 0.4); set(t8613, NM(30), Value(t8616), SITE(5371)); t8616; });
(void)({ const double t8617 = 0.6; set(c2_12803, NM(290), Value(t8617), SITE(5372)); t8617; });
(void)({ const Value t8618 = c2_12803; invoke(t8618, NM(291), SITE(5373), nullptr, uint32_t(0)); });
(void)({ const Value t8619 = c2_12803; const Value t8621 = get(t8619, NM(30), SITE(5374)); const double t8622 = (num(t8621) / 0.4); set(t8619, NM(30), Value(t8622), SITE(5375)); t8622; });
(void)({ const double t8623 = 1.0; set(c2_12803, NM(290), Value(t8623), SITE(5376)); t8623; });
}
}
if (less(white2_12821, Value(0.25), 1)) {
(void)({ Value t8627 = listed({listed({Value((-ov5_12817)), Value((H7_12816 - 0.1))}), listed({Value(((-ov5_12817) + 0.45)), Value((H7_12816 + rise_12818))}), listed({Value(((-ov5_12817) + 0.8)), Value(((H7_12816 + rise_12818) + (0.5 * num(white2_12821))))}), listed({Value((num(add(w_12809, Value(ov5_12817))) - 0.8)), Value(((H7_12816 + rise_12818) + (0.5 * num(white2_12821))))}), listed({Value((num(add(w_12809, Value(ov5_12817))) - 0.45)), Value((H7_12816 + rise_12818))}), listed({add(w_12809, Value(ov5_12817)), Value((H7_12816 - 0.1))}), listed({Value((num(w_12809) * 0.72)), Value((H7_12816 + 0.25))}), listed({Value((num(w_12809) * 0.4)), Value((H7_12816 - 0.05))})}); Value t8628 = ({ const Value t8624[] = {({ const Value t8625[] = {get(L5_12806, NM(104), SITE(5377)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8626 = (0.16 + (0.16 * num(get(L5_12806, NM(606), SITE(5378))))); (t8626 + (0.7 * num(get(L5_12806, NM(576), SITE(5379))))); }))}; call(mixc18_12805, undefined, t8625, uint32_t(3)); })}; call(css12_12804, undefined, t8624, uint32_t(1)); }); f587(t8627, t8628, Value(less(m3_12801, Value(2.0), 1)), c2_12803, x_12799, m3_12801, y_12800); });
}
}
}
double cx_12831 = (num(w_12809) * (0.62 + (0.2 * num(f584(9.0, o_12802))))); double cb_12832 = (truthy(front7_12811) ? (H7_12816 + (rise_12818 * (1.0 - ({ double t8629 = std::fabs((cx_12831 - (num(w_12809) / 2.0))); (t8629 / (num(w_12809) / 2.0)); })))) : (H7_12816 + (rise_12818 * 0.7)));
if (less(m3_12801, Value(1.2), 1)) {
{
(void)({ const Value t8631 = ({ const Value t8630[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_12808, undefined, t8630, uint32_t(1)); }); set(c2_12803, NM(27), t8631, SITE(5380)); t8631; });
(void)({ const Value t8632 = c2_12803; invoke(t8632, NM(119), SITE(5381), nullptr, uint32_t(0)); });
(void)({ const Value t8633 = c2_12803; ({ const Value t8634[] = {f585(Value(cx_12831), x_12799, m3_12801), Value(f586(Value((cb_12832 + 1.5)), y_12800, m3_12801)), Value((0.7 * num(m3_12801))), Value((1.6 * num(m3_12801)))}; invoke(t8633, NM(120), SITE(5382), t8634, uint32_t(4)); }); });
(void)({ const Value t8635 = c2_12803; invoke(t8635, NM(204), SITE(5383), nullptr, uint32_t(0)); });
(void)({ const Value t8636 = c2_12803; invoke(t8636, NM(291), SITE(5384), nullptr, uint32_t(0)); });
}
}
if ((less(m3_12801, Value(1.0), 1) && ({ Value t8639 = f584(10.0, o_12802); less(t8639, Value((0.6 * ({ Value t8638 = ({ const Value t8637[] = {get(get(K2_12798, NM(501), SITE(5385)), NM(490), SITE(5386)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t8637, uint32_t(3)); }); Jmax(num(t8638), num(get(L5_12806, NM(65), SITE(5387)))); }))), 0); }))) {
(void)({ const Value t8640[] = {K2_12798, f585(Value((cx_12831 + 0.35)), x_12799, m3_12801), Value(f586(Value((cb_12832 + 1.6)), y_12800, m3_12801)), m3_12801, f584(11.0, o_12802)}; call(G.smoke_1349, undefined, t8640, uint32_t(5)); });
}
return undefined;
}
// hold4 48665
Value f682(double q2_13596, double m3_13519, double lim9_13507, Value X_13517, Value H7_13523) { Globals& G = *now_; 
{ double i_13597 = 2.0;
for (; (i_13597 < (m3_13519 - 1.0)); (i_13597 = (i_13597 + 1.0))) {
{
double d_13598 = ((lim9_13507 * q2_13596) * ({ Value t10459 = element(X_13517, i_13597); (num(t10459) - num(element(X_13517, (i_13597 - 1.0)))); }));
(void)({ double t10462 = i_13597; ({ const Value t10461 = ({ const Value t10460[] = {element(H7_13523, i_13597), Value((num(element(H7_13523, (i_13597 - 1.0))) - d_13598)), add(element(H7_13523, (i_13597 - 1.0)), Value(d_13598))}; call(G.clamp4_264, undefined, t10460, uint32_t(3)); }); put(H7_13523, Value(t10462), t10461); t10461; }); });
}
} }
{ double i_13599 = (m3_13519 - 2.0);
for (; (i_13599 > 1.0); (i_13599 = (i_13599 - 1.0))) {
{
double d_13600 = ((lim9_13507 * q2_13596) * ({ Value t10464 = element(X_13517, (i_13599 + 1.0)); (num(t10464) - num(element(X_13517, i_13599))); }));
(void)({ double t10467 = i_13599; ({ const Value t10466 = ({ const Value t10465[] = {element(H7_13523, i_13599), Value((num(element(H7_13523, (i_13599 + 1.0))) - d_13600)), add(element(H7_13523, (i_13599 + 1.0)), Value(d_13600))}; call(G.clamp4_264, undefined, t10465, uint32_t(3)); }); put(H7_13523, Value(t10467), t10466); t10466; }); });
}
} }
return undefined;
}
// heading 49198
Value w824(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_14096 = c[0]; 
Value c2_14097 = f783(s2_14096, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); double u_14098 = ({ double t11039 = (num(s2_14096) - num(get(c2_14097, NM(486), SITE(6950)))); (t11039 / num(get(c2_14097, NM(207), SITE(6951)))); });
return ({ const Value t11040[] = {Value(f781(c2_14097, seed2_13430)), Value(f781(f753(c2_14097, journeys9_13440, JOURNEYS_13434, seed2_13430), seed2_13430)), ({ const Value t11041[] = {Value(u_14098)}; call(G.S2_266, undefined, t11041, uint32_t(1)); })}; call(G.mix3_265, undefined, t11040, uint32_t(3)); });
}
// rider 49871
Value f850(Value c2_14393, Value o_14394, Value T6_14395, Value ink2_14396, double w_14397, double m3_14398) { Globals& G = *now_; 
Value key7_14399 = ({ const Value t11604[] = {get(o_14394, NM(152), SITE(7348)), get(o_14394, NM(148), SITE(7349))}; call(G.sort_1564, undefined, t11604, uint32_t(2)); }); Value R6_14400 = element(G.RIDER_1570, key7_14399);
if (!truthy(R6_14400)) {
return undefined;
}
if (truthy(get(o_14394, NM(172), SITE(7350)))) {
{
if (truthy(get(R6_14400, NM(803), SITE(7351)))) {
{
(void)({ const Value t11605 = c2_14393; invoke(t11605, NM(35), SITE(7352), nullptr, uint32_t(0)); });
(void)({ const Value t11606 = c2_14393; ({ const Value t11607[] = {Value(0.01), Value(0.01)}; invoke(t11606, NM(188), SITE(7353), t11607, uint32_t(2)); }); });
(void)({ const Value t11608[] = {c2_14393, R6_14400, Value(((-num(({ const Value t11609 = get(o_14394, NM(374), SITE(7354)); truthy(t11609) ? t11609 : Value(0.0); }))) * 1.1)), T6_14395, Value(w_14397)}; call(G.crank6_1576, undefined, t11608, uint32_t(5)); });
(void)({ const Value t11610 = c2_14393; invoke(t11610, NM(40), SITE(7355), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value W9_14401 = ({ const Value t11611 = get(o_14394, NM(504), SITE(7356)); truthy(t11611) ? t11611 : Value(object()); }); double id_14402 = double(i32(num(get(o_14394, NM(80), SITE(7357)))) | i32(0.0)); double turn8_14403 = ((-num(({ const Value t11612 = get(o_14394, NM(374), SITE(7358)); truthy(t11612) ? t11612 : Value(0.0); }))) * 1.1); Value sk_14404 = ({ const Value t11613[] = {({ const Value t11618 = get(W9_14401, NM(284), SITE(7359)); truthy(t11618) ? t11618 : ({ Value t11617 = G.SKIN3_1542; element(t11617, ({ const Value t11614[] = {({ const Value t11616 = ({ Value t11615 = G.LOOK3_1551; element(t11615, get(o_14394, NM(256), SITE(7360))); }); truthy(t11616) ? t11616 : get(G.LOOK3_1551, NM(799), SITE(7361)); }), Value(id_14402), Value(1.0)}; call(G.of_1541, undefined, t11614, uint32_t(3)); })); }); })}; call(T6_14395, undefined, t11613, uint32_t(1)); }); Value jac_14405 = ({ const Value t11619[] = {(truthy(get(W9_14401, NM(406), SITE(7364))) ? get(W9_14401, NM(406), SITE(7362)) : (truthy(get(R6_14400, NM(294), SITE(7363))) ? ({ const Value t11620[] = {listed({TX(680), TX(681), TX(682), TX(683), TX(684), TX(685)}), Value(id_14402), Value(2.0)}; call(G.of_1541, undefined, t11620, uint32_t(3)); }) : ({ const Value t11621[] = {G.JACKET_1545, Value(id_14402), Value(2.0)}; call(G.of_1541, undefined, t11621, uint32_t(3)); })))}; call(T6_14395, undefined, t11619, uint32_t(1)); }); Value leg3_14406 = ({ const Value t11622[] = {(truthy(get(W9_14401, NM(407), SITE(7367))) ? get(W9_14401, NM(407), SITE(7365)) : (truthy(get(R6_14400, NM(294), SITE(7366))) ? TX(447) : ({ const Value t11623[] = {G.LEGS2_1547, Value(id_14402), Value(3.0)}; call(G.of_1541, undefined, t11623, uint32_t(3)); })))}; call(T6_14395, undefined, t11622, uint32_t(1)); }); bool big4_14407 = (m3_14398 > 8.0); Value S44_14408 = ({ const Value t11624[] = {key7_14399, Value(turn8_14403)}; call(G.seated_1574, undefined, t11624, uint32_t(2)); }); Value q2_14409 = (less(get(o_14394, NM(805), SITE(7370)), Value(0.0), 1) ? made(SHAPE(140), {({ const Value t11625[] = {Value(1.0), Value(num(get(o_14394, NM(805), SITE(7368))))}; call(G.min_1535, undefined, t11625, uint32_t(2)); }), ({ const Value t11626[] = {Value((num(({ const Value t11627 = get(o_14394, NM(502), SITE(7369)); truthy(t11627) ? t11627 : Value(0.0); })) * 9.0))}; call(G.sin_1539, undefined, t11626, uint32_t(1)); }), Value(0.0)}) : null); Value dark5_14410 = ({ const Value t11628[] = {TX(686)}; call(T6_14395, undefined, t11628, uint32_t(1)); }); Value ln_14411 = ({ const Value t11629[] = {Value(0.5), Value((w_14397 * 62.0))}; call(G.max_1536, undefined, t11629, uint32_t(2)); });
Value hat3_14412 = ({ const bool t11633 = less(get(R6_14400, NM(281), SITE(7371)), Value(1.0), 1); t11633 ? Value(t11633) : ({ const bool t11632 = !truthy(get(o_14394, NM(297), SITE(7372))); !t11632 ? Value(t11632) : ({ const Value t11631 = get(R6_14400, NM(281), SITE(7373)); truthy(t11631) ? t11631 : Value(less(({ const Value t11630[] = {Value(id_14402), Value(58.0)}; call(G.hash_268, undefined, t11630, uint32_t(2)); }), Value(0.5), 0)); }); }); }); Value hair_14413 = ({ const Value t11634[] = {({ const Value t11635[] = {get(o_14394, NM(256), SITE(7374)), Value(id_14402)}; call(G.hairOf_1548, undefined, t11635, uint32_t(2)); })}; call(T6_14395, undefined, t11634, uint32_t(1)); }); Value helm_14414 = (truthy(hat3_14412) ? ({ const Value t11636[] = {({ const Value t11638 = get(W9_14401, NM(281), SITE(7375)); truthy(t11638) ? t11638 : ({ const Value t11637[] = {G.HELM3_1546, Value(id_14402), Value(4.0)}; call(G.of_1541, undefined, t11637, uint32_t(3)); }); })}; call(T6_14395, undefined, t11636, uint32_t(1)); }) : null); Value L5_14415 = (truthy(q2_14409) ? ({ const Value t11639[] = {get(S44_14408, NM(800), SITE(7376)), made(SHAPE(141), {get(R6_14400, NM(294), SITE(7377)), Value(1.0), ({ const Value t11640[] = {get(S44_14408, NM(800), SITE(7378)), q2_14409}; call(G.greets_634, undefined, t11640, uint32_t(2)); })})}; call(G.lines_646, undefined, t11639, uint32_t(2)); }) : get(S44_14408, NM(207), SITE(7379)));
(void)({ const Value t11641 = c2_14393; invoke(t11641, NM(35), SITE(7380), nullptr, uint32_t(0)); });
(void)({ const Value t11642 = c2_14393; ({ const Value t11643[] = {Value(0.01), Value(0.01)}; invoke(t11642, NM(188), SITE(7381), t11643, uint32_t(2)); }); });
(void)({ Value t11646 = made(SHAPE(142), {jac_14405, leg3_14406, (truthy(get(R6_14400, NM(294), SITE(7382))) ? ({ const Value t11644[] = {TX(687)}; call(T6_14395, undefined, t11644, uint32_t(1)); }) : ({ const Value t11645[] = {TX(676)}; call(T6_14395, undefined, t11645, uint32_t(1)); })), (less(get(R6_14400, NM(281), SITE(7383)), Value(1.0), 1) ? dark5_14410 : sk_14404), (less(get(R6_14400, NM(281), SITE(7384)), Value(1.0), 1) ? dark5_14410 : sk_14404), sk_14404}); f198(c2_14393, L5_14415, t11646, made(SHAPE(143), {(big4_14407 ? null : jac_14405), ink2_14396, ln_14411, ((m3_14398 > 45.0) ? TX(677) : null), get(R6_14400, NM(294), SITE(7385))})); });
if (truthy(get(R6_14400, NM(803), SITE(7386)))) {
(void)({ const Value t11647[] = {c2_14393, R6_14400, Value(turn8_14403), T6_14395, Value(w_14397)}; call(G.crank6_1576, undefined, t11647, uint32_t(5)); });
}
(void)({ Value t11650 = get(S44_14408, NM(800), SITE(7387)); Value t11651 = made(SHAPE(49), {sk_14404, hair_14413, helm_14414}); f195(c2_14393, t11650, t11651, made(SHAPE(144), {(less(get(R6_14400, NM(281), SITE(7388)), Value(1.0), 1) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), ink2_14396, ln_14411, null, TX(678), Value((m3_14398 > 24.0)), ({ const Value t11648 = get(R6_14400, NM(294), SITE(7389)); truthy(t11648) ? t11648 : Value((Jmod(id_14402, 3.0) == 0.0)); }), Value((!truthy(hat3_14412) && less(({ const Value t11649[] = {Value(id_14402), Value(55.0)}; call(G.hash_268, undefined, t11649, uint32_t(2)); }), Value(0.35), 0)))})); });
(void)({ const Value t11652 = c2_14393; invoke(t11652, NM(40), SITE(7390), nullptr, uint32_t(0)); });
return undefined;
}
// high 55807
double f917(double a2_15024, double b_15025, double v_15026, Value gap3_15027) { Globals& G = *now_; if (missing(gap3_15027)) gap3_15027 = Value(0.55); 
if ((a2_15024 < 2.0)) {
return 0.0;
}
Value w_15028 = add(add(gap3_15027, Value(0.9)), Value((0.1 * a2_15024))); double u_15029 = Jmax(0.0, (v_15026 - (0.035 * a2_15024)));
return (({ double t13028 = (num(({ const Value t13027[] = {Value(a2_15024), Value(2.0), Value(34.0)}; call(G.ease_267, undefined, t13027, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_15024 - 34.0))) / 95.0))); (t13028 * std::exp((((-b_15025) * b_15025) / (num(w_15028) * num(w_15028))))); }) * std::exp((((-u_15029) * u_15029) / (0.3 + ((0.0016 * a2_15024) * a2_15024)))));
}
// banana 57374
Value w979(const Call& c) { (void)c;   const Value tint4_15327 = c.fn->held_()[0]; const Value c2_15324 = c.fn->held_()[1]; const Value x_15335 = c.fn->held_()[2]; const Value y_15336 = c.fn->held_()[3];   
(void)({ const Value t13944 = ({ const Value t13943[] = {TX(812)}; call(tint4_15327, undefined, t13943, uint32_t(1)); }); set(c2_15324, NM(289), t13944, SITE(9107)); t13944; });
(void)({ const double t13945 = 0.04; set(c2_15324, NM(290), Value(t13945), SITE(9108)); t13945; });
(void)({ const Value t13946 = c2_15324; invoke(t13946, NM(119), SITE(9109), nullptr, uint32_t(0)); });
(void)({ const Value t13947 = c2_15324; ({ const Value t13948[] = {add(x_15335, Value(0.02)), add(y_15336, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t13947, NM(275), SITE(9110), t13948, uint32_t(5)); }); });
(void)({ const Value t13949 = c2_15324; invoke(t13949, NM(291), SITE(9111), nullptr, uint32_t(0)); });
return undefined;
}
// headAt 58055
Value f1067(Value f3_15556, Box* c2_15416, Value N8_15483, Value face7_15490, double squeeze2_15489, double hs_15481, Value ha_15484) { 
(void)({ const Value t14794 = c2_15416->v; invoke(t14794, NM(35), SITE(9413), nullptr, uint32_t(0)); });
(void)({ const Value t14795 = c2_15416->v; ({ const Value t14796[] = {element(N8_15483, 0.0), element(N8_15483, 1.0)}; invoke(t14795, NM(187), SITE(9414), t14796, uint32_t(2)); }); });
if (truthy(face7_15490)) {
{
(void)({ const Value t14797 = c2_15416->v; ({ const Value t14798[] = {Value(0.03), Value(0.02)}; invoke(t14797, NM(187), SITE(9415), t14798, uint32_t(2)); }); });
(void)({ const Value t14799 = c2_15416->v; ({ const Value t14800[] = {Value((squeeze2_15489 * hs_15481)), Value(hs_15481)}; invoke(t14799, NM(188), SITE(9416), t14800, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t14801 = c2_15416->v; ({ const Value t14802[] = {ha_15484}; invoke(t14801, NM(279), SITE(9417), t14802, uint32_t(1)); }); });
(void)({ const Value t14803 = c2_15416->v; ({ const Value t14804[] = {Value((hs_15481 * squeeze2_15489)), Value(hs_15481)}; invoke(t14803, NM(188), SITE(9418), t14804, uint32_t(2)); }); });
}
}
(void)call(f3_15556, undefined, nullptr, uint32_t(0));
(void)({ const Value t14805 = c2_15416->v; invoke(t14805, NM(40), SITE(9419), nullptr, uint32_t(0)); });
return undefined;
}
// function 59807
Value w1128(const Call& c) { (void)c;   const Value base11_15996 = c.fn->held_()[0]; Box* c2_15986 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_16020 = c.fn->held_()[2]; const Value fine2_15999 = c.fn->held_()[3]; const double walks2_15992 = num(c.fn->held_()[4]);   
(void)({ const Value t16940 = base11_15996; set(c2_15986->v, NM(27), t16940, SITE(10723)); t16940; });
(void)({ const Value t16941 = c2_15986->v; ({ const Value t16942[] = {body3_16020}; invoke(t16941, NM(204), SITE(10724), t16942, uint32_t(1)); }); });
if (truthy(fine2_15999)) {
{
Value g_16068 = ({ const Value t16943 = c2_15986->v; ({ const Value t16944[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_15992) ? 0.24 : 0.0))}; invoke(t16943, NM(301), SITE(10725), t16944, uint32_t(4)); }); });
(void)({ const Value t16945 = g_16068; ({ const Value t16946[] = {Value(0.0), TX(1033)}; invoke(t16945, NM(45), SITE(10726), t16946, uint32_t(2)); }); });
(void)({ const Value t16947 = g_16068; ({ const Value t16948[] = {Value(0.4), TX(953)}; invoke(t16947, NM(45), SITE(10727), t16948, uint32_t(2)); }); });
(void)({ const Value t16949 = g_16068; ({ const Value t16950[] = {Value(1.0), TX(1034)}; invoke(t16949, NM(45), SITE(10728), t16950, uint32_t(2)); }); });
(void)({ const Value t16951 = g_16068; set(c2_15986->v, NM(27), t16951, SITE(10729)); t16951; });
(void)({ const Value t16952 = c2_15986->v; ({ const Value t16953[] = {body3_16020}; invoke(t16952, NM(204), SITE(10730), t16953, uint32_t(1)); }); });
}
}
return undefined;
}
// function 59856
Value w1129(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15991 = c.fn->held_()[0]; Box* A3_16021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_15993 = c.fn->held_()[2]; Box* c2_15986 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine2_15999 = c.fn->held_()[4]; const Value base11_15996 = c.fn->held_()[5]; const Value m0_15989 = c.fn->held_()[6]; const Value skin4_16004 = c.fn->held_()[7]; const Value near15_15998 = c.fn->held_()[8];   
if (truthy(get(q2_15991, NM(1006), SITE(10731)))) {
{
(void)({ Value t16956 = c2_15986->v; ({ const double t16955 = ({ Value t16954 = A3_16021->v; (num(t16954) * num(get(K2_15993, NM(452), SITE(10732)))); }); set(t16956, NM(30), Value(t16955), SITE(10733)); t16955; }); });
(void)({ Value t16958 = c2_15986->v; ({ const Value t16957 = get(K2_15993, NM(49), SITE(10734)); set(t16958, NM(289), t16957, SITE(10735)); t16957; }); });
(void)({ Value t16960 = c2_15986->v; ({ const double t16959 = (num(get(K2_15993, NM(1048), SITE(10736))) * 2.0); set(t16960, NM(290), Value(t16959), SITE(10737)); t16959; }); });
if (truthy(fine2_15999)) {
{
(void)({ const Value t16961 = c2_15986->v; ({ const Value t16962[] = {get(q2_15991, NM(329), SITE(10738))}; invoke(t16961, NM(291), SITE(10739), t16962, uint32_t(1)); }); });
(void)({ const Value t16963 = c2_15986->v; ({ const Value t16964[] = {get(q2_15991, NM(542), SITE(10740))}; invoke(t16963, NM(291), SITE(10741), t16964, uint32_t(1)); }); });
}
}
(void)({ Value t16966 = c2_15986->v; ({ const Value t16965 = A3_16021->v; set(t16966, NM(30), t16965, SITE(10742)); t16965; }); });
(void)({ const Value t16967 = base11_15996; set(c2_15986->v, NM(27), t16967, SITE(10743)); t16967; });
(void)({ const Value t16968 = c2_15986->v; ({ const Value t16969[] = {get(q2_15991, NM(542), SITE(10744))}; invoke(t16968, NM(204), SITE(10745), t16969, uint32_t(1)); }); });
(void)({ Value t16972 = c2_15986->v; ({ const Value t16971 = ({ const Value t16970[] = {base11_15996, TX(1035), Value(0.2)}; call(G.blend3_1878, undefined, t16970, uint32_t(3)); }); set(t16972, NM(27), t16971, SITE(10746)); t16971; }); });
(void)({ const Value t16973 = c2_15986->v; ({ const Value t16974[] = {get(q2_15991, NM(329), SITE(10747))}; invoke(t16973, NM(204), SITE(10748), t16974, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine2_15999)) {
{
(void)({ Value t16977 = c2_15986->v; ({ const double t16976 = ({ Value t16975 = A3_16021->v; (num(t16975) * num(get(K2_15993, NM(452), SITE(10749)))); }); set(t16977, NM(30), Value(t16976), SITE(10750)); t16976; }); });
(void)({ Value t16979 = c2_15986->v; ({ const Value t16978 = get(K2_15993, NM(49), SITE(10751)); set(t16979, NM(289), t16978, SITE(10752)); t16978; }); });
(void)({ Value t16981 = c2_15986->v; ({ const double t16980 = (num(get(K2_15993, NM(1048), SITE(10753))) * 2.0); set(t16981, NM(290), Value(t16980), SITE(10754)); t16980; }); });
(void)({ const Value t16982 = c2_15986->v; ({ const Value t16983[] = {get(q2_15991, NM(542), SITE(10755))}; invoke(t16982, NM(291), SITE(10756), t16983, uint32_t(1)); }); });
(void)({ Value t16985 = c2_15986->v; ({ const Value t16984 = A3_16021->v; set(t16985, NM(30), t16984, SITE(10757)); t16984; }); });
}
}
(void)({ const Value t16986 = base11_15996; set(c2_15986->v, NM(27), t16986, SITE(10758)); t16986; });
(void)({ const Value t16987 = c2_15986->v; ({ const Value t16988[] = {get(q2_15991, NM(542), SITE(10759))}; invoke(t16987, NM(204), SITE(10760), t16988, uint32_t(1)); }); });
}
}
if ((!truthy(fine2_15999) && less(m0_15989, Value(5.0), 1))) {
{
(void)({ const Value t16989 = skin4_16004; set(c2_15986->v, NM(27), t16989, SITE(10761)); t16989; });
(void)({ const Value t16990 = c2_15986->v; ({ const Value t16991[] = {get(q2_15991, NM(586), SITE(10762))}; invoke(t16990, NM(204), SITE(10763), t16991, uint32_t(1)); }); });
}
}
if (truthy(fine2_15999)) {
{
if (!truthy(get(q2_15991, NM(1006), SITE(10764)))) {
{
(void)({ const Value t16992 = c2_15986->v; invoke(t16992, NM(119), SITE(10765), nullptr, uint32_t(0)); });
(void)({ const Value t16993[] = {c2_15986->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace3_1925, undefined, t16993, uint32_t(2)); });
(void)({ const Value t16994 = K2_15993; ({ const Value t16995[] = {({ const Value t16996[] = {base11_15996, TX(1035), Value(0.28)}; call(G.blend3_1878, undefined, t16996, uint32_t(3)); })}; invoke(t16994, NM(204), SITE(10766), t16995, uint32_t(1)); }); });
}
}
(void)({ const Value t16997 = skin4_16004; set(c2_15986->v, NM(27), t16997, SITE(10767)); t16997; });
(void)({ const Value t16998 = c2_15986->v; ({ const Value t16999[] = {get(q2_15991, NM(586), SITE(10768))}; invoke(t16998, NM(204), SITE(10769), t16999, uint32_t(1)); }); });
(void)({ const Value t17000 = c2_15986->v; invoke(t17000, NM(119), SITE(10770), nullptr, uint32_t(0)); });
(void)({ const Value t17001 = c2_15986->v; ({ const Value t17002[] = {Value(0.052), Value(0.124)}; invoke(t17001, NM(326), SITE(10771), t17002, uint32_t(2)); }); });
(void)({ const Value t17003 = c2_15986->v; ({ const Value t17004[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t17003, NM(327), SITE(10772), t17004, uint32_t(4)); }); });
(void)({ const Value t17005 = K2_15993; ({ const Value t17006[] = {({ const Value t17007[] = {base11_15996, TX(900), Value(0.5)}; call(G.blend3_1878, undefined, t17007, uint32_t(3)); }), Value(0.011)}; invoke(t17005, NM(451), SITE(10773), t17006, uint32_t(2)); }); });
}
}
(void)({ Value t17009 = c2_15986->v; ({ const Value t17008 = A3_16021->v; set(t17009, NM(30), t17008, SITE(10774)); t17008; }); });
double ex_16069 = (truthy(get(q2_15991, NM(1006), SITE(10775))) ? (-0.012) : (-0.006)); double ey_16070 = (truthy(get(q2_15991, NM(1006), SITE(10776))) ? 0.082 : 0.078); double er_16071 = (truthy(get(q2_15991, NM(1006), SITE(10777))) ? 0.019 : 0.026);
if (truthy(fine2_15999)) {
{
(void)({ const Value t17010 = c2_15986->v; invoke(t17010, NM(119), SITE(10778), nullptr, uint32_t(0)); });
(void)({ const Value t17011 = c2_15986->v; ({ const Value t17012[] = {Value(ex_16069), Value(ey_16070), Value((er_16071 * 0.82)), Value(er_16071), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t17011, NM(324), SITE(10779), t17012, uint32_t(7)); }); });
(void)({ const Value t17013 = K2_15993; ({ const Value t17014[] = {(truthy(get(q2_15991, NM(1006), SITE(10780))) ? ({ const Value t17015[] = {base11_15996, TX(1036), Value(0.3)}; call(G.blend3_1878, undefined, t17015, uint32_t(3)); }) : ({ const Value t17016[] = {skin4_16004, base11_15996, Value(0.25)}; call(G.blend3_1878, undefined, t17016, uint32_t(3)); }))}; invoke(t17013, NM(204), SITE(10781), t17014, uint32_t(1)); }); });
}
}
if (truthy(near15_15998)) {
{
(void)({ const Value t17017 = K2_15993; ({ const Value t17018[] = {TX(1037), get(K2_15993, NM(1048), SITE(10782))}; invoke(t17017, NM(451), SITE(10783), t17018, uint32_t(2)); }); });
(void)({ const Value t17019 = c2_15986->v; invoke(t17019, NM(119), SITE(10784), nullptr, uint32_t(0)); });
(void)({ const Value t17020 = c2_15986->v; ({ const Value t17021[] = {Value((ex_16069 + 0.003)), Value((ey_16070 - 0.002)), Value((er_16071 * 0.42)), Value((er_16071 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t17020, NM(324), SITE(10785), t17021, uint32_t(7)); }); });
(void)({ const Value t17022 = K2_15993; ({ const Value t17023[] = {({ const Value t17024[] = {skin4_16004, TX(1038), Value(0.4)}; call(G.blend3_1878, undefined, t17024, uint32_t(3)); })}; invoke(t17022, NM(204), SITE(10786), t17023, uint32_t(1)); }); });
}
}
return undefined;
}
// drawRoom 61635
Value w1176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_16500 = c[0]; Value B14_16501 = c[1]; Value T6_16502 = c[2]; Value R6_16503 = c[3]; const Value t18222 = c[4]; needObject(t18222); Value t18223 = get(t18222, NM(492), SITE(11568)); if (t18223.undef()) t18223 = Value(1.0); Value seed2_16504 = t18223; Value t18224 = get(t18222, NM(1015), SITE(11569)); if (t18224.undef()) t18224 = null; Value live3_16505 = t18224; Value t18225 = get(t18222, NM(200), SITE(11570)); if (t18225.undef()) t18225 = Value(array()); Value people9_16506 = t18225; Value box11_16507 = get(t18222, NM(476), SITE(11571)); 
const Value t18226 = K2_16500; needObject(t18226); Value c2_16508 = get(t18226, NM(186), SITE(11572)); Value css12_16509 = get(t18226, NM(555), SITE(11573)); Value mixc18_16510 = get(t18226, NM(556), SITE(11574)); Value L5_16511 = get(t18226, NM(207), SITE(11575)); Value p_16512 = f1169(R6_16503, seed2_16504); Value land2_16513 = get(get(get(K2_16500, NM(500), SITE(11576)), NM(104), SITE(11577)), NM(80), SITE(11578)); Value n3_16514 = ({ const Value t18227[] = {get(L5_16511, NM(65), SITE(11579)), ({ const Value t18228 = get(R6_16503, NM(66), SITE(11580)); truthy(t18228) ? t18228 : Value(0.0); })}; call(G.max7_2048, undefined, t18227, uint32_t(2)); }); Value q2_16515 = ({ const Value t18229[] = {get(B14_16501, NM(302), SITE(11581)), Value(9.0), Value(13.5)}; call(G.ease4_2055, undefined, t18229, uint32_t(3)); }); Value W9_16516 = get(R6_16503, NM(154), SITE(11582)); const Value t18230 = listOf(get(R6_16503, NM(1073), SITE(11583))); Value dx_16517 = element(t18230, 0.0); Value dw_16518 = element(t18230, 1.0); Value dh_16519 = element(t18230, 2.0); Value t18231 = element(t18230, 3.0); if (t18231.undef()) t18231 = TX(1092); Value kind3_16520 = t18231; Value G22_16521 = ({ const Value t18232 = element(G.GOODS_2059, land2_16513); truthy(t18232) ? t18232 : get(G.GOODS_2059, NM(799), SITE(11584)); }); Value r4_16522 = Value(function(w1177, "r4", 0, {seed2_16504}, 2)); Value al_16523 = get(c2_16508, NM(30), SITE(11585));
Value I2_16524 = Value(function(w1178, "I2", 1, {T6_16502, n3_16514}, 2)); Value wall6_16526 = ({ const Value t18233 = get(R6_16503, NM(621), SITE(11586)); truthy(t18233) ? t18233 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood5_16527 = ({ const Value t18234 = get(R6_16503, NM(53), SITE(11587)); truthy(t18234) ? t18234 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_16514, Value(0.03), 1)) {
{
Value S44_16536 = ({ const Value t18235[] = {Value(22.6)}; call(box11_16507, undefined, t18235, uint32_t(1)); });
for (Walk t18236(({ Arr* t18238 = array(2); spread(t18238, W9_16516); t18238->push(listed({dx_16517, Value(0.0), dw_16518})); Value{t18238}; })); t18236.next();) { const Value t18237 = listOf(t18236.now()); Value x_16537 = element(t18237, 0.0); Value w_16538 = element(t18237, 2.0);
{
Value g_16539 = ({ const Value t18239 = c2_16508; ({ const Value t18240[] = {Value(0.0), ({ const Value t18241 = B14_16501; ({ const Value t18242[] = {Value(0.0), x_16537}; invoke(t18241, NM(560), SITE(11588), t18242, uint32_t(2)); }); }), Value(0.0), ({ const Value t18243 = S44_16536; ({ const Value t18244[] = {Value(0.0), x_16537}; invoke(t18243, NM(560), SITE(11589), t18244, uint32_t(2)); }); })}; invoke(t18239, NM(301), SITE(11590), t18240, uint32_t(4)); }); });
(void)({ const Value t18245 = g_16539; ({ const Value t18246[] = {Value(0.0), glue({TX(1093), Value((0.42 * num(n3_16514))), TX(22)})}; invoke(t18245, NM(45), SITE(11591), t18246, uint32_t(2)); }); });
(void)({ const Value t18247 = g_16539; ({ const Value t18248[] = {Value(1.0), TX(1094)}; invoke(t18247, NM(45), SITE(11592), t18248, uint32_t(2)); }); });
(void)({ const Value t18249 = g_16539; set(c2_16508, NM(27), t18249, SITE(11593)); t18249; });
(void)({ const Value t18250 = c2_16508; invoke(t18250, NM(119), SITE(11594), nullptr, uint32_t(0)); });
(void)({ const Value t18251 = c2_16508; ({ const Value t18252[] = {({ const Value t18253 = B14_16501; ({ const Value t18254[] = {x_16537}; invoke(t18253, NM(477), SITE(11595), t18254, uint32_t(1)); }); }), ({ const Value t18255 = B14_16501; ({ const Value t18256[] = {Value(0.0), x_16537}; invoke(t18255, NM(560), SITE(11596), t18256, uint32_t(2)); }); })}; invoke(t18251, NM(326), SITE(11597), t18252, uint32_t(2)); }); });
(void)({ const Value t18257 = c2_16508; ({ const Value t18258[] = {({ const Value t18259 = B14_16501; ({ const Value t18260[] = {add(x_16537, w_16538)}; invoke(t18259, NM(477), SITE(11598), t18260, uint32_t(1)); }); }), ({ const Value t18261 = B14_16501; ({ const Value t18262[] = {Value(0.0), add(x_16537, w_16538)}; invoke(t18261, NM(560), SITE(11599), t18262, uint32_t(2)); }); })}; invoke(t18257, NM(276), SITE(11600), t18258, uint32_t(2)); }); });
(void)({ const Value t18263 = c2_16508; ({ const Value t18264[] = {({ const Value t18265 = S44_16536; ({ const Value t18266[] = {add(add(x_16537, w_16538), Value(0.5))}; invoke(t18265, NM(477), SITE(11601), t18266, uint32_t(1)); }); }), ({ const Value t18267 = S44_16536; ({ const Value t18268[] = {Value(0.0), add(x_16537, w_16538)}; invoke(t18267, NM(560), SITE(11602), t18268, uint32_t(2)); }); })}; invoke(t18263, NM(276), SITE(11603), t18264, uint32_t(2)); }); });
(void)({ const Value t18269 = c2_16508; ({ const Value t18270[] = {({ const Value t18271 = S44_16536; ({ const Value t18272[] = {Value((num(x_16537) - 0.5))}; invoke(t18271, NM(477), SITE(11604), t18272, uint32_t(1)); }); }), ({ const Value t18273 = S44_16536; ({ const Value t18274[] = {Value(0.0), x_16537}; invoke(t18273, NM(560), SITE(11605), t18274, uint32_t(2)); }); })}; invoke(t18269, NM(276), SITE(11606), t18270, uint32_t(2)); }); });
(void)({ const Value t18275 = c2_16508; invoke(t18275, NM(204), SITE(11607), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t18276(({ Arr* t18278 = array(2); spread(t18278, W9_16516); t18278->push(listed({dx_16517, Value(0.0), dw_16518, dh_16519})); Value{t18278}; })); t18276.next();) { const Value t18277 = listOf(t18276.now()); Value x_16540 = element(t18277, 0.0); Value y_16541 = element(t18277, 1.0); Value w_16542 = element(t18277, 2.0); Value h4_16543 = element(t18277, 3.0);
{
(void)({ const Value t18279 = B14_16501; ({ const Value t18280[] = {x_16540, y_16541, w_16542, h4_16543, ({ const Value t18281 = T6_16502; ({ const Value t18282[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t18281, NM(876), SITE(11608), t18282, uint32_t(1)); }); }), Value(false)}; invoke(t18279, NM(120), SITE(11609), t18280, uint32_t(6)); }); });
(void)({ const Value t18283 = B14_16501; ({ const Value t18284[] = {x_16540, y_16541, w_16542, h4_16543, ({ const Value t18285 = T6_16502; ({ const Value t18286[] = {Value(0.95)}; invoke(t18285, NM(524), SITE(11610), t18286, uint32_t(1)); }); }), Value(false)}; invoke(t18283, NM(120), SITE(11611), t18284, uint32_t(6)); }); });
}
}
if (less(q2_16515, Value(0.01), 1)) {
{
(void)({ const Value t18287 = c2_16508; invoke(t18287, NM(35), SITE(11612), nullptr, uint32_t(0)); });
(void)({ const Value t18288 = c2_16508; invoke(t18288, NM(119), SITE(11613), nullptr, uint32_t(0)); });
for (Walk t18289(({ Arr* t18291 = array(2); spread(t18291, W9_16516); t18291->push(listed({dx_16517, Value(0.0), dw_16518, dh_16519})); Value{t18291}; })); t18289.next();) { const Value t18290 = listOf(t18289.now()); Value x_16560 = element(t18290, 0.0); Value y_16561 = element(t18290, 1.0); Value w_16562 = element(t18290, 2.0); Value h4_16563 = element(t18290, 3.0);
(void)({ const Value t18292 = c2_16508; ({ const Value t18293[] = {({ const Value t18294 = B14_16501; ({ const Value t18295[] = {x_16560}; invoke(t18294, NM(477), SITE(11614), t18295, uint32_t(1)); }); }), ({ const Value t18296 = B14_16501; ({ const Value t18297[] = {add(y_16561, h4_16563), x_16560}; invoke(t18296, NM(560), SITE(11615), t18297, uint32_t(2)); }); }), Value((num(w_16562) * num(get(B14_16501, NM(302), SITE(11616))))), Value((num(h4_16563) * num(get(B14_16501, NM(302), SITE(11617)))))}; invoke(t18292, NM(120), SITE(11618), t18293, uint32_t(4)); }); });
}
(void)({ const Value t18298 = c2_16508; invoke(t18298, NM(121), SITE(11619), nullptr, uint32_t(0)); });
(void)({ const double t18299 = (num(al_16523) * num(q2_16515)); set(c2_16508, NM(30), Value(t18299), SITE(11620)); t18299; });
Value Z7_16544 = ({ const Value t18300[] = {get(G.IN_2056, NM(621), SITE(11621))}; call(box11_16507, undefined, t18300, uint32_t(1)); }); Value S44_16545 = ({ const Value t18301[] = {Value((num(get(G.IN_2056, NM(621), SITE(11622))) - 0.25))}; call(box11_16507, undefined, t18301, uint32_t(1)); }); Value H7_16546 = get(R6_16503, NM(140), SITE(11623)); Value a2_16547 = get(R6_16503, NM(60), SITE(11624)); Value b_16548 = get(R6_16503, NM(129), SITE(11625));
(void)({ Value t18302 = listed({listed({Z7_16544, a2_16547, Value(0.0)}), listed({Z7_16544, b_16548, Value(0.0)}), listed({Z7_16544, b_16548, H7_16546}), listed({Z7_16544, a2_16547, H7_16546})}); f1181(t18302, f1180(wall6_16526, undefined, css12_16509, I2_16524, T6_16502, n3_16514), c2_16508); });
(void)({ Value t18304 = listed({listed({B14_16501, a2_16547, Value(0.0)}), listed({B14_16501, b_16548, Value(0.0)}), listed({Z7_16544, b_16548, Value(0.0)}), listed({Z7_16544, a2_16547, Value(0.0)})}); f1181(t18304, f1180(({ const Value t18303 = get(R6_16503, NM(175), SITE(11626)); truthy(t18303) ? t18303 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_16509, I2_16524, T6_16502, n3_16514), c2_16508); });
(void)({ Value t18307 = listed({listed({B14_16501, a2_16547, H7_16546}), listed({B14_16501, b_16548, H7_16546}), listed({Z7_16544, b_16548, H7_16546}), listed({Z7_16544, a2_16547, H7_16546})}); f1181(t18307, f1180(({ const Value t18305 = wall6_16526; ({ const Value t18306[] = {Value(function(w1183, "", 1, {}, 2))}; invoke(t18305, NM(16), SITE(11627), t18306, uint32_t(1)); }); }), undefined, css12_16509, I2_16524, T6_16502, n3_16514), c2_16508); });
(void)({ Value t18310 = listed({listed({B14_16501, a2_16547, Value(0.0)}), listed({Z7_16544, a2_16547, Value(0.0)}), listed({Z7_16544, a2_16547, H7_16546}), listed({B14_16501, a2_16547, H7_16546})}); f1181(t18310, f1180(({ const Value t18308 = wall6_16526; ({ const Value t18309[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18308, NM(16), SITE(11628), t18309, uint32_t(1)); }); }), undefined, css12_16509, I2_16524, T6_16502, n3_16514), c2_16508); });
(void)({ Value t18313 = listed({listed({B14_16501, b_16548, Value(0.0)}), listed({Z7_16544, b_16548, Value(0.0)}), listed({Z7_16544, b_16548, H7_16546}), listed({B14_16501, b_16548, H7_16546})}); f1181(t18313, f1180(({ const Value t18311 = wall6_16526; ({ const Value t18312[] = {Value(function(w1185, "", 1, {}, 2))}; invoke(t18311, NM(16), SITE(11629), t18312, uint32_t(1)); }); }), undefined, css12_16509, I2_16524, T6_16502, n3_16514), c2_16508); });
if (equal(get(R6_16503, NM(1078), SITE(11630)), TX(1095))) {
(void)({ const Value t18314 = Z7_16544; ({ const Value t18315[] = {({ const Value t18316 = global(NM(122), SITE(11631)); ({ const Value t18317[] = {made(SHAPE(6), {Value(std::floor(((num(b_16548) - num(a2_16547)) / 1.4)))}), Value(function(w1186, "", 2, {a2_16547, H7_16546}, 2))}; invoke(t18316, NM(123), SITE(11632), t18317, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t18314, NM(210), SITE(11633), t18315, uint32_t(3)); }); });
} else {
if (equal(get(R6_16503, NM(1078), SITE(11634)), TX(25))) {
{
{ Value x_16575 = a2_16547; Box* e_16576 = box(Value(0.0));
for (bool t18318 = false;; t18318 = true) { if (t18318) { e_16576 = box(e_16576->v); (void)(x_16575 = add(x_16575, Value(0.8)));
(e_16576->v = Value((num(e_16576->v) + 1.0)));
 } if (!less(x_16575, b_16548, 0)) break;
(void)({ const Value t18319 = Z7_16544; ({ const Value t18320[] = {x_16575, Value(0.0), Value(0.78), H7_16546, f1180(({ const Value t18321 = wall6_16526; ({ const Value t18322[] = {Value(function(w1187, "", 1, {r4_16522, Value(reinterpret_cast<uint64_t>(e_16576), 0)}, 2))}; invoke(t18321, NM(16), SITE(11635), t18322, uint32_t(1)); }); }), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18319, NM(120), SITE(11636), t18320, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R6_16503, NM(1078), SITE(11637)), TX(57))) {
{ double e_16578 = 0.0;
for (; (e_16578 < 3.0); (e_16578 = (e_16578 + 1.0))) {
{
(void)({ const Value t18324 = c2_16508; invoke(t18324, NM(119), SITE(11638), nullptr, uint32_t(0)); });
{ Value x_16579 = add(a2_16547, Value((e_16578 * 0.13))); double i_16580 = 0.0;
for (; less(x_16579, b_16548, 0); (void)(x_16579 = add(x_16579, Value(0.42))), (i_16580 = (i_16580 + 1.0))) {
{
double g_16581 = ({ double t18327 = (0.12 + (0.1 * num(({ const Value t18326[] = {Value(71.0), Value(i_16580), Value(e_16578)}; call(r4_16522, undefined, t18326, uint32_t(3)); })))); (t18327 * num(get(Z7_16544, NM(302), SITE(11639)))); }); double y_16582 = ({ double t18329 = (num(H7_16546) - 0.1); (t18329 - (0.42 * num(({ const Value t18328[] = {Value(72.0), Value(i_16580), Value(e_16578)}; call(r4_16522, undefined, t18328, uint32_t(3)); })))); });
(void)({ const Value t18330 = c2_16508; ({ const Value t18331[] = {add(({ const Value t18332 = Z7_16544; ({ const Value t18333[] = {x_16579}; invoke(t18332, NM(477), SITE(11640), t18333, uint32_t(1)); }); }), Value(g_16581)), ({ const Value t18334 = Z7_16544; ({ const Value t18335[] = {Value(y_16582), x_16579}; invoke(t18334, NM(560), SITE(11641), t18335, uint32_t(2)); }); })}; invoke(t18330, NM(326), SITE(11642), t18331, uint32_t(2)); }); });
(void)({ const Value t18336 = c2_16508; ({ const Value t18337[] = {({ const Value t18338 = Z7_16544; ({ const Value t18339[] = {x_16579}; invoke(t18338, NM(477), SITE(11643), t18339, uint32_t(1)); }); }), ({ const Value t18340 = Z7_16544; ({ const Value t18341[] = {Value(y_16582), x_16579}; invoke(t18340, NM(560), SITE(11644), t18341, uint32_t(2)); }); }), Value(g_16581), Value(0.0), Value(7.0)}; invoke(t18336, NM(275), SITE(11645), t18337, uint32_t(5)); }); });
}
} }
(void)({ const Value t18343 = f1180(({ Value t18342 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t18342, e_16578); }), undefined, css12_16509, I2_16524, T6_16502, n3_16514); set(c2_16508, NM(27), t18343, SITE(11646)); t18343; });
(void)({ const Value t18344 = c2_16508; invoke(t18344, NM(204), SITE(11647), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_16550 = ({ const Value t18345 = G22_16521; ({ const Value t18346[] = {Value(function(w1188, "", 0, {}, 2))}; invoke(t18345, NM(16), SITE(11648), t18346, uint32_t(1)); }); });

for (Walk t18347(get(p_16512, NM(1077), SITE(11649))); t18347.next();) { Value u_16609 = t18347.now();
{
const Value t18348 = u_16609; needObject(t18348); Value x_16610 = get(t18348, NM(7), SITE(11650)); Value w_16611 = get(t18348, NM(4), SITE(11651)); Value k_16612 = get(t18348, NM(152), SITE(11652));
if (equal(k_16612, TX(1091))) {
{
(void)({ const Value t18349 = S44_16545; ({ const Value t18350[] = {Value((num(add(x_16610, Value((num(w_16611) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1180(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18349, NM(120), SITE(11653), t18350, uint32_t(5)); }); });
(void)({ const Value t18351 = S44_16545; ({ const Value t18352[] = {Value((num(add(x_16610, Value((num(w_16611) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1180(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18351, NM(120), SITE(11654), t18352, uint32_t(6)); }); });
(void)({ const Value t18353 = S44_16545; ({ const Value t18354[] = {add(add(x_16610, Value((num(w_16611) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1180(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18353, NM(349), SITE(11655), t18354, uint32_t(4)); }); });
}
} else {
if (equal(k_16612, TX(77))) {
{
(void)({ const Value t18355 = S44_16545; ({ const Value t18356[] = {x_16610, Value(0.0), w_16611, Value(2.15), f1180(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18355, NM(120), SITE(11656), t18356, uint32_t(5)); }); });
(void)({ const Value t18357 = S44_16545; ({ const Value t18358[] = {add(x_16610, Value(0.05)), Value(0.22), Value((num(w_16611) - 0.1)), Value(1.66), ({ const Value t18359[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_16514))))}; call(css12_16509, undefined, t18359, uint32_t(2)); }), Value(false)}; invoke(t18357, NM(120), SITE(11657), t18358, uint32_t(6)); }); });
(void)({ Value t18360 = add(x_16610, Value(0.05)); double t18361 = (num(w_16611) - 0.1); f1193(S44_16545, t18360, 0.24, t18361, 1.62, 5.0, add(get(u_16609, NM(126), SITE(11658)), Value(40.0)), Value(1.0), r4_16522, heap5_16550); });
(void)f1190(1.12, heap5_16550, c2_16508, G22_16521, css12_16509, I2_16524, T6_16502, n3_16514);
(void)({ const Value t18362 = S44_16545; ({ const Value t18363[] = {x_16610, Value(1.9), w_16611, Value(0.25), f1180(get(T6_16502, NM(1079), SITE(11659)), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18362, NM(120), SITE(11660), t18363, uint32_t(6)); }); });
(void)({ const Value t18364 = S44_16545; ({ const Value t18365[] = {listed({listed({listed({add(x_16610, Value((num(w_16611) / 2.0))), Value(0.2)}), listed({add(x_16610, Value((num(w_16611) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_16610, Value((num(w_16611) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_16610, Value((num(w_16611) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_16610, Value((num(w_16611) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_16610, Value((num(w_16611) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t18364, NM(210), SITE(11661), t18365, uint32_t(3)); }); });
(void)({ const Value t18366 = glue({TX(1096), Value((0.1 + (0.1 * num(n3_16514)))), TX(22)}); set(c2_16508, NM(27), t18366, SITE(11662)); t18366; });
(void)({ const Value t18367 = c2_16508; ({ const Value t18368[] = {({ const Value t18369 = S44_16545; ({ const Value t18370[] = {x_16610}; invoke(t18369, NM(477), SITE(11663), t18370, uint32_t(1)); }); }), ({ const Value t18371 = S44_16545; ({ const Value t18372[] = {Value(2.1), x_16610}; invoke(t18371, NM(560), SITE(11664), t18372, uint32_t(2)); }); }), Value((num(w_16611) * num(get(S44_16545, NM(302), SITE(11665))))), Value((2.1 * num(get(S44_16545, NM(302), SITE(11666)))))}; invoke(t18367, NM(46), SITE(11667), t18368, uint32_t(4)); }); });
}
} else {
if (equal(k_16612, TX(1089))) {
{
(void)({ const Value t18373 = S44_16545; ({ const Value t18374[] = {x_16610, Value(0.0), w_16611, Value(0.9), f1180(wood5_16527, undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18373, NM(120), SITE(11668), t18374, uint32_t(5)); }); });
(void)({ const Value t18375 = S44_16545; ({ const Value t18376[] = {add(x_16610, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1180(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18375, NM(120), SITE(11669), t18376, uint32_t(5)); }); });
(void)({ const Value t18377 = S44_16545; ({ const Value t18378[] = {add(x_16610, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t18379[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_16509, undefined, t18379, uint32_t(2)); }), Value(false)}; invoke(t18377, NM(120), SITE(11670), t18378, uint32_t(6)); }); });
(void)({ const Value t18380 = S44_16545; ({ const Value t18381[] = {add(x_16610, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1180(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18380, NM(120), SITE(11671), t18381, uint32_t(6)); }); });
{ double e_16614 = 0.0;
for (; (e_16614 < 4.0); (e_16614 = (e_16614 + 1.0))) {
(void)({ const Value t18383 = S44_16545; ({ const Value t18384[] = {({ Value t18385 = add(x_16610, Value(0.78)); add(t18385, Value((double(i32(e_16614) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_16614) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1180(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18383, NM(120), SITE(11672), t18384, uint32_t(6)); }); });
} }
(void)({ const Value t18386 = S44_16545; ({ const Value t18387[] = {add(x_16610, Value(0.05)), Value(1.6), Value((num(w_16611) - 0.1)), Value(0.4), f1180(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18386, NM(120), SITE(11673), t18387, uint32_t(5)); }); });
Value drink_16613 = ({ const Value t18389 = ({ const Value t18388[] = {get(K2_16500, NM(500), SITE(11674)), get(K2_16500, NM(103), SITE(11675)), TX(1089)}; call(G.wordAt_998, undefined, t18388, uint32_t(3)); }); truthy(t18389) ? t18389 : (equal(land2_16513, TX(49)) ? TX(1097) : (equal(land2_16513, TX(560)) ? TX(1098) : TX(1099))); });
(void)({ const Value t18390 = S44_16545; ({ const Value t18391[] = {drink_16613, add(x_16610, Value((num(w_16611) / 2.0))), Value(1.7), ({ const Value t18392[] = {drink_16613, Value((num(w_16611) - 0.15)), Value(0.26)}; call(G.fitOf_1007, undefined, t18392, uint32_t(3)); }), TX(1100), Value(700.0), TX(11)}; invoke(t18390, NM(39), SITE(11676), t18391, uint32_t(7)); }); });
if (less(get(S44_16545, NM(302), SITE(11677)), Value(12.0), 1)) {
{
(void)({ const Value t18393 = c2_16508; invoke(t18393, NM(35), SITE(11678), nullptr, uint32_t(0)); });
{ double e_16615 = 0.0;
for (; (e_16615 < 3.0); (e_16615 = (e_16615 + 1.0))) {
{
Value t_16616 = ({ Value t18395 = get(K2_16500, NM(502), SITE(11679)); f417(t18395, 0.4, e_16615, Value(3.0), undefined); });
(void)({ const double t18397 = ({ double t18396 = ((num(al_16523) * num(q2_16515)) * 0.3); (t18396 * (1.0 - num(t_16616))); }); set(c2_16508, NM(30), Value(t18397), SITE(11680)); t18397; });
(void)({ const Value t18398 = S44_16545; ({ const Value t18399[] = {({ Value t18402 = add(x_16610, Value(0.33)); add(t18402, Value((0.05 * num(({ const Value t18400[] = {Value(({ double t18401 = (num(t_16616) * 7.0); (t18401 + e_16615); }))}; call(G.sin7_2050, undefined, t18400, uint32_t(1)); }))))); }), Value((1.05 + (num(t_16616) * 0.5))), Value((0.05 + (0.06 * num(t_16616)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t18398, NM(349), SITE(11681), t18399, uint32_t(4)); }); });
}
} }
(void)({ const Value t18403 = c2_16508; invoke(t18403, NM(40), SITE(11682), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_16612, TX(1090))) {
{
(void)({ const Value t18404 = S44_16545; ({ const Value t18405[] = {add(x_16610, Value(0.05)), Value(0.0), Value((num(w_16611) - 0.1)), Value(1.75), f1180(wood5_16527, undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18404, NM(120), SITE(11683), t18405, uint32_t(5)); }); });
{ double e_16617 = 0.0;
for (; (e_16617 < 4.0); (e_16617 = (e_16617 + 1.0))) {
{ double g_16618 = 0.0;
for (; (g_16618 < 4.0); (g_16618 = (g_16618 + 1.0))) {
(void)({ const Value t18408 = S44_16545; ({ const Value t18409[] = {({ Value t18411 = add(x_16610, Value(0.1)); add(t18411, Value((({ double t18410 = g_16618; (t18410 * (num(w_16611) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_16617 * 0.38))), Value((((num(w_16611) - 0.2) / 4.0) - 0.03)), Value(0.3), f1180((less(({ const Value t18413[] = {get(u_16609, NM(126), SITE(11685)), Value(e_16617), Value(g_16618)}; call(r4_16522, undefined, t18413, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G22_16521, double(i32((num(({ const Value t18412[] = {Value(e_16617), Value(g_16618), get(u_16609, NM(126), SITE(11684))}; call(r4_16522, undefined, t18412, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18408, NM(120), SITE(11686), t18409, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_16619 = equal(k_16612, TX(1088)); double y02_16620 = (till2_16619 ? 1.05 : 0.08); double h4_16621 = (till2_16619 ? 1.1 : 1.95);
(void)({ const Value t18414 = S44_16545; ({ const Value t18415[] = {x_16610, Value((till2_16619 ? 0.0 : 0.0)), w_16611, Value((till2_16619 ? 0.95 : 2.06)), f1180(wood5_16527, undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18414, NM(120), SITE(11687), t18415, uint32_t(5)); }); });
if (till2_16619) {
(void)({ const Value t18416 = S44_16545; ({ const Value t18417[] = {x_16610, Value(1.0), w_16611, Value(1.2), f1180(({ const Value t18418 = wood5_16527; ({ const Value t18419[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18418, NM(16), SITE(11688), t18419, uint32_t(1)); }); }), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18416, NM(120), SITE(11689), t18417, uint32_t(6)); }); });
}
(void)({ Value t18420 = add(x_16610, Value(0.03)); double t18421 = (num(w_16611) - 0.06); f1193(S44_16545, t18420, y02_16620, t18421, h4_16621, (till2_16619 ? 4.0 : 5.0), add(get(u_16609, NM(126), SITE(11690)), Value(20.0)), Value(till2_16619), r4_16522, heap5_16550); });
(void)f1190(MISSING, heap5_16550, c2_16508, G22_16521, css12_16509, I2_16524, T6_16502, n3_16514);
(void)({ const Value t18422 = S44_16545; ({ const Value t18423[] = {({ const Value t18426 = ({ const Value t18424 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t18425[] = {Value(0.0), Value((till2_16619 ? 4.0 : 5.0))}; invoke(t18424, NM(74), SITE(11691), t18425, uint32_t(2)); }); }); ({ const Value t18427[] = {Value(function(w1195, "", 1, {x_16610, Value(y02_16620), Value(h4_16621), Value(till2_16619), w_16611}, 2))}; invoke(t18426, NM(16), SITE(11692), t18427, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18422, NM(210), SITE(11693), t18423, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_16554 = ({ const Value t18428[] = {Value((num(H7_16546) - 0.28)), Value(2.5)}; call(G.min7_2047, undefined, t18428, uint32_t(2)); }); Value cx_16555 = ({ Value t18429 = get(p_16512, NM(1074), SITE(11694)); add(t18429, Value((num(get(p_16512, NM(103), SITE(11695))) * 0.4))); }); Value Q6_16556 = listed({({ const Value t18430 = Z7_16544; ({ const Value t18431[] = {cx_16555}; invoke(t18430, NM(477), SITE(11696), t18431, uint32_t(1)); }); }), ({ const Value t18432 = Z7_16544; ({ const Value t18433[] = {high4_16554, cx_16555}; invoke(t18432, NM(560), SITE(11697), t18433, uint32_t(2)); }); })}); double hr_16557 = Jmod(num(get(get(K2_16500, NM(268), SITE(11698)), NM(174), SITE(11699))), 24.0);
if (less(H7_16546, Value(2.55), 1)) {
{
(void)({ const Value t18434 = Z7_16544; ({ const Value t18435[] = {cx_16555, high4_16554, Value(0.2), f1180(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18434, NM(349), SITE(11700), t18435, uint32_t(4)); }); });
(void)({ const Value t18436 = f1180(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514); set(c2_16508, NM(289), t18436, SITE(11701)); t18436; });
(void)({ const Value t18438 = ({ const Value t18437[] = {Value(0.8), Value((0.035 * num(get(Z7_16544, NM(302), SITE(11702)))))}; call(G.max7_2048, undefined, t18437, uint32_t(2)); }); set(c2_16508, NM(290), t18438, SITE(11703)); t18438; });
(void)({ const Value t18439 = c2_16508; invoke(t18439, NM(119), SITE(11704), nullptr, uint32_t(0)); });
for (Walk t18440(listed({listed({Value((hr_16557 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_16557, 1.0)), Value(0.155)})})); t18440.next();) { const Value t18441 = listOf(t18440.now()); Value ang_16624 = element(t18441, 0.0); Value l_16625 = element(t18441, 1.0);
{
(void)({ const Value t18442 = c2_16508; ({ Arr* t18443 = array(1); spread(t18443, Q6_16556); const Value t18443r = invoke(t18442, NM(326), SITE(11705), t18443->a, uint32_t(t18443->n)); keep(t18443); t18443r; }); });
(void)({ const Value t18444 = c2_16508; ({ const Value t18445[] = {({ Value t18449 = element(Q6_16556, 0.0); add(t18449, Value(({ double t18448 = (num(({ const Value t18446[] = {Value(({ double t18447 = (num(ang_16624) * 2.0); (t18447 * num(G.PI6_2053)); }))}; call(G.sin7_2050, undefined, t18446, uint32_t(1)); })) * num(l_16625)); (t18448 * num(get(Z7_16544, NM(302), SITE(11706)))); }))); }), Value(({ Value t18453 = element(Q6_16556, 1.0); (num(t18453) - ({ double t18452 = (num(({ const Value t18450[] = {Value(({ double t18451 = (num(ang_16624) * 2.0); (t18451 * num(G.PI6_2053)); }))}; call(G.cos6_2051, undefined, t18450, uint32_t(1)); })) * num(l_16625)); (t18452 * num(get(Z7_16544, NM(302), SITE(11707)))); })); }))}; invoke(t18444, NM(276), SITE(11708), t18445, uint32_t(2)); }); });
}
}
(void)({ const Value t18454 = c2_16508; invoke(t18454, NM(291), SITE(11709), nullptr, uint32_t(0)); });
}
}
if (less(H7_16546, Value(2.7), 1)) {
{
Value tx_16626 = ({ Value t18455 = get(p_16512, NM(1076), SITE(11710)); add(t18455, Value((num(get(p_16512, NM(103), SITE(11711))) * 0.2))); }); double f3_16627 = double(i32((num(get(K2_16500, NM(502), SITE(11712))) * 0.7)) | i32(0.0));
(void)({ const Value t18456 = S44_16545; ({ const Value t18457[] = {Value((num(tx_16626) - 0.5)), Value((num(H7_16546) - 0.8)), Value(1.0), Value(0.58), f1180(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18456, NM(120), SITE(11713), t18457, uint32_t(5)); }); });
(void)({ const Value t18458 = S44_16545; ({ const Value t18459[] = {Value((num(tx_16626) - 0.45)), Value((num(H7_16546) - 0.75)), Value(0.9), Value(0.48), ({ const Value t18460[] = {({ const Value t18463 = ({ Value t18462 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t18462, double(i32((num(({ const Value t18461[] = {Value(f3_16627)}; call(G.hash2_2057, undefined, t18461, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t18464[] = {Value(function(w1196, "", 1, {Value(f3_16627)}, 2))}; invoke(t18463, NM(16), SITE(11714), t18464, uint32_t(1)); }); }), Value(1.0)}; call(css12_16509, undefined, t18460, uint32_t(2)); }), Value(false)}; invoke(t18458, NM(120), SITE(11715), t18459, uint32_t(6)); }); });
}
}
for (Walk t18465(listed({Value(26.2), Value(27.7)})); t18465.next();) { Value z_16629 = t18465.now();
{
Value V5_16630 = ({ const Value t18466[] = {z_16629}; call(box11_16507, undefined, t18466, uint32_t(1)); }); Value m3_16631 = ({ const Value t18467[] = {Value(2.0), Value(Jround(((num(b_16548) - num(a2_16547)) / 3.0)))}; call(G.max7_2048, undefined, t18467, uint32_t(2)); });
{ double e_16632 = 0.0;
for (; less(Value(e_16632), m3_16631, 0); (e_16632 = (e_16632 + 1.0))) {
{
Value x_16633 = add(a2_16547, Value((({ double t18469 = (e_16632 + 0.5); (t18469 * (num(b_16548) - num(a2_16547))); }) / num(m3_16631))));
(void)({ const Value t18470 = V5_16630; ({ const Value t18471[] = {Value((num(x_16633) - 0.6)), Value((num(H7_16546) - 0.09)), Value(1.2), Value(0.07), ({ const Value t18472[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_16514))))}; call(css12_16509, undefined, t18472, uint32_t(2)); }), Value(false)}; invoke(t18470, NM(120), SITE(11716), t18471, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t18475 = less(H7_16546, Value(2.6), 1); !t18475 ? Value(t18475) : ({ const Value t18473 = listed({TX(509), TX(493), TX(47), TX(48)}); ({ const Value t18474[] = {land2_16513}; invoke(t18473, NM(443), SITE(11717), t18474, uint32_t(1)); }); }); }))) {
{
Value V5_16634 = ({ const Value t18476[] = {Value(27.1)}; call(box11_16507, undefined, t18476, uint32_t(1)); }); Value x_16635 = (truthy(get(p_16512, NM(703), SITE(11721))) ? Value((num(({ Value t18477 = element(get(p_16512, NM(703), SITE(11718)), 0.0); add(t18477, element(get(p_16512, NM(703), SITE(11719)), 1.0)); })) / 2.0)) : get(p_16512, NM(1074), SITE(11720))); double l_16636 = (0.75 * num(({ const Value t18478[] = {({ const Value t18479[] = {Value((num(get(K2_16500, NM(502), SITE(11722))) * 5.0))}; call(G.cos6_2051, undefined, t18479, uint32_t(1)); })}; call(G.abs6_2049, undefined, t18478, uint32_t(1)); })));
(void)({ const Value t18480 = V5_16634; ({ const Value t18481[] = {Value((num(x_16635) - 0.02)), Value((num(H7_16546) - 0.34)), Value(0.04), Value(0.34), f1180(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18480, NM(120), SITE(11723), t18481, uint32_t(6)); }); });
(void)({ const Value t18482 = V5_16634; ({ const Value t18483[] = {Value((num(x_16635) - l_16636)), Value((num(H7_16546) - 0.38)), Value((2.0 * l_16636)), Value(0.05), f1180(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18482, NM(120), SITE(11724), t18483, uint32_t(6)); }); });
}
}
Value row9_16558 = Value(array());
if (truthy(get(p_16512, NM(703), SITE(11725)))) {
(void)({ const Value t18484 = row9_16558; ({ const Value t18485[] = {listed({get(G.IN_2056, NM(1080), SITE(11726)), Value(function(w1197, "", 0, {box11_16507, p_16512, T6_16502, css12_16509, I2_16524, n3_16514, r4_16522, heap5_16550, c2_16508, G22_16521}, 2))})}; invoke(t18484, NM(2), SITE(11727), t18485, uint32_t(1)); }); });
}
(void)({ const Value t18486 = row9_16558; ({ const Value t18487[] = {listed({add(get(G.IN_2056, NM(1081), SITE(11728)), Value(0.02)), Value(function(w1199, "", 0, {box11_16507, p_16512, wood5_16527, T6_16502, css12_16509, n3_16514, G22_16521, seed2_16504, land2_16513, K2_16500, I2_16524}, 2))})}; invoke(t18486, NM(2), SITE(11729), t18487, uint32_t(1)); }); });
if (!looseEqual(get(p_16512, NM(790), SITE(11730)), null)) {
(void)({ const Value t18488 = row9_16558; ({ const Value t18489[] = {listed({add(get(G.IN_2056, NM(149), SITE(11731)), Value(0.32)), Value(function(w1200, "", 0, {box11_16507, p_16512, css12_16509, I2_16524, T6_16502, n3_16514}, 2))}), listed({add(get(G.IN_2056, NM(149), SITE(11732)), Value(0.28)), Value(function(w1201, "", 0, {box11_16507, p_16512, css12_16509, I2_16524, T6_16502, n3_16514}, 2))})}; invoke(t18488, NM(2), SITE(11733), t18489, uint32_t(2)); }); });
}
Value kit5_16559 = ({ Obj* t18490 = object(2); copyInto(t18490, K2_16500); t18490->put(NM(1082), I2_16524); Value{t18490}; });
for (Walk t18491(people9_16506); t18491.next();) { Value f3_16651 = t18491.now();
{
Value g_16652 = ({ const Value t18492[] = {kit5_16559}; call(f3_16651, undefined, t18492, uint32_t(1)); });
if (truthy(g_16652)) {
(void)({ const Value t18493 = row9_16558; ({ const Value t18494[] = {g_16652}; invoke(t18493, NM(2), SITE(11734), t18494, uint32_t(1)); }); });
}
}
}
(void)({ const Value t18495 = row9_16558; ({ const Value t18496[] = {Value(function(w1202, "", 2, {}, 2))}; invoke(t18495, NM(78), SITE(11735), t18496, uint32_t(1)); }); });
for (Walk t18497(row9_16558); t18497.next();) { Value e_16655 = t18497.now();
(void)({ const Value t18498 = e_16655; const Value t18499 = element(t18498, Value(1.0)); call(t18499, t18498, nullptr, uint32_t(0)); });
}
if (less(n3_16514, Value(0.9), 0)) {
{
(void)({ const double t18501 = (({ double t18500 = (num(al_16523) * num(q2_16515)); (t18500 * (1.0 - num(n3_16514))); }) * 0.13); set(c2_16508, NM(30), Value(t18501), SITE(11736)); t18501; });
(void)({ const Value t18504 = ({ const Value t18502[] = {({ const Value t18503[] = {get(L5_16511, NM(579), SITE(11737)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc18_16510, undefined, t18503, uint32_t(3)); })}; call(css12_16509, undefined, t18502, uint32_t(1)); }); set(c2_16508, NM(27), t18504, SITE(11738)); t18504; });
for (Walk t18505(W9_16516); t18505.next();) { const Value t18506 = listOf(t18505.now()); Value x_16656 = element(t18506, 0.0); Value y_16657 = element(t18506, 1.0); Value w_16658 = element(t18506, 2.0); Value h4_16659 = element(t18506, 3.0);
{
(void)({ const Value t18507 = c2_16508; invoke(t18507, NM(119), SITE(11739), nullptr, uint32_t(0)); });
{ double e_16660 = 0.15;
for (; less(Value(e_16660), w_16658, 0); (void)(e_16660 = (e_16660 + 2.6))) {
{
(void)({ const Value t18509 = c2_16508; ({ const Value t18510[] = {({ const Value t18511 = B14_16501; ({ const Value t18512[] = {add(x_16656, Value(e_16660))}; invoke(t18511, NM(477), SITE(11740), t18512, uint32_t(1)); }); }), ({ const Value t18513 = B14_16501; ({ const Value t18514[] = {y_16657, x_16656}; invoke(t18513, NM(560), SITE(11741), t18514, uint32_t(2)); }); })}; invoke(t18509, NM(326), SITE(11742), t18510, uint32_t(2)); }); });
(void)({ const Value t18515 = c2_16508; ({ const Value t18516[] = {({ const Value t18517 = B14_16501; ({ const Value t18518[] = {add(add(x_16656, Value(e_16660)), Value(0.7))}; invoke(t18517, NM(477), SITE(11743), t18518, uint32_t(1)); }); }), ({ const Value t18519 = B14_16501; ({ const Value t18520[] = {y_16657, x_16656}; invoke(t18519, NM(560), SITE(11744), t18520, uint32_t(2)); }); })}; invoke(t18515, NM(276), SITE(11745), t18516, uint32_t(2)); }); });
(void)({ const Value t18521 = c2_16508; ({ const Value t18522[] = {({ const Value t18523 = B14_16501; ({ const Value t18524[] = {({ Value t18525 = add(add(x_16656, Value(e_16660)), Value(0.7)); add(t18525, Value((num(h4_16659) * 0.4))); })}; invoke(t18523, NM(477), SITE(11746), t18524, uint32_t(1)); }); }), ({ const Value t18526 = B14_16501; ({ const Value t18527[] = {add(y_16657, h4_16659), x_16656}; invoke(t18526, NM(560), SITE(11747), t18527, uint32_t(2)); }); })}; invoke(t18521, NM(276), SITE(11748), t18522, uint32_t(2)); }); });
(void)({ const Value t18528 = c2_16508; ({ const Value t18529[] = {({ const Value t18530 = B14_16501; ({ const Value t18531[] = {({ Value t18532 = add(x_16656, Value(e_16660)); add(t18532, Value((num(h4_16659) * 0.4))); })}; invoke(t18530, NM(477), SITE(11749), t18531, uint32_t(1)); }); }), ({ const Value t18533 = B14_16501; ({ const Value t18534[] = {add(y_16657, h4_16659), x_16656}; invoke(t18533, NM(560), SITE(11750), t18534, uint32_t(2)); }); })}; invoke(t18528, NM(276), SITE(11751), t18529, uint32_t(2)); }); });
}
} }
(void)({ const Value t18535 = c2_16508; invoke(t18535, NM(204), SITE(11752), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t18536 = c2_16508; invoke(t18536, NM(40), SITE(11753), nullptr, uint32_t(0)); });
}
}
for (Walk t18537(({ const Value t18542 = W9_16516; invoke(t18542, NM(71), SITE(11754), nullptr, uint32_t(0)); })); t18537.next();) { const Value t18538 = listOf(t18537.now()); Value i_16661 = element(t18538, 0.0); const Value t18539 = listOf(element(t18538, 1.0)); Value x_16662 = element(t18539, 0.0); Value y_16663 = element(t18539, 1.0); Value w_16664 = element(t18539, 2.0); Value h4_16665 = element(t18539, 3.0); Value t18540 = element(t18539, 4.0); if (t18540.undef()) t18540 = ({ const Value t18541[] = {Value(1.0), Value(Jround((num(w_16664) / 2.1)))}; call(G.max7_2048, undefined, t18541, uint32_t(2)); }); Value m3_16666 = t18540;
{
(void)({ const Value t18543 = B14_16501; ({ const Value t18544[] = {x_16662, y_16663, w_16664, h4_16665, null}; invoke(t18543, NM(120), SITE(11755), t18544, uint32_t(5)); }); });
(void)({ const Value t18545 = B14_16501; ({ const Value t18546[] = {({ const Value t18547 = global(NM(122), SITE(11756)); ({ const Value t18548[] = {made(SHAPE(6), {Value((num(m3_16666) - 1.0))}), Value(function(w1203, "", 2, {x_16662, w_16664, m3_16666, y_16663, h4_16665}, 2))}; invoke(t18547, NM(123), SITE(11757), t18548, uint32_t(2)); }); }), ({ const Value t18549[] = {Value(1.0), Value((0.05 * num(get(B14_16501, NM(302), SITE(11758)))))}; call(G.max7_2048, undefined, t18549, uint32_t(2)); }), Value(0.85)}; invoke(t18545, NM(210), SITE(11759), t18546, uint32_t(3)); }); });
if ((less(q2_16515, Value(0.3), 1) && less(({ const Value t18550[] = {i_16661, Value(60.0)}; call(r4_16522, undefined, t18550, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_16669 = add(add(x_16662, Value(((double(i32((num(({ const Value t18551[] = {i_16661, Value(61.0)}; call(r4_16522, undefined, t18551, uint32_t(2)); })) * num(m3_16666))) | i32(0.0)) * num(w_16664)) / num(m3_16666)))), Value(0.1));
(void)({ const Value t18552 = B14_16501; ({ const Value t18553[] = {s2_16669, add(y_16663, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t18554 = T6_16502; ({ const Value t18555[] = {(less(({ const Value t18556[] = {i_16661, Value(62.0)}; call(r4_16522, undefined, t18556, uint32_t(2)); }), Value(0.5), 0) ? get(T6_16502, NM(1079), SITE(11760)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t18554, NM(876), SITE(11761), t18555, uint32_t(1)); }); })}; invoke(t18552, NM(120), SITE(11762), t18553, uint32_t(5)); }); });
(void)({ const Value t18557 = B14_16501; ({ const Value t18558[] = {add(s2_16669, Value(0.08)), add(y_16663, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t18559 = T6_16502; ({ const Value t18560[] = {element(G22_16521, double(i32((num(({ const Value t18561[] = {i_16661, Value(63.0)}; call(r4_16522, undefined, t18561, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t18559, NM(876), SITE(11763), t18560, uint32_t(1)); }); }), Value(false)}; invoke(t18557, NM(120), SITE(11764), t18558, uint32_t(6)); }); });
}
}
}
}
Value o_16528 = ({ const Value t18565 = ({ Value t18563; t18563 = ({ const Value t18564 = live3_16505; if (t18564.none()) goto L18562; get(t18564, NM(137), SITE(11765)); }); L18562: t18563; }); truthy(t18565) ? t18565 : Value(0.0); });
if (equal(kind3_16520, TX(1092))) {
{
double w_16670 = (num(dw_16518) / 2.0);
for (Walk t18566(listed({Value((-1.0)), Value(1.0)})); t18566.next();) { Value s2_16671 = t18566.now();
{
Value x_16672 = ({ Value t18567 = add(dx_16517, Value((less(s2_16671, Value(0.0), 1) ? w_16670 : 0.0))); add(t18567, Value((((num(s2_16671) * num(o_16528)) * w_16670) * 0.86))); });
(void)({ const Value t18568 = B14_16501; ({ const Value t18569[] = {x_16672, Value(0.0), Value(w_16670), dh_16519, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t18568, NM(120), SITE(11766), t18569, uint32_t(7)); }); });
(void)({ const Value t18570 = B14_16501; ({ const Value t18571[] = {listed({listed({listed({add(x_16672, Value((less(s2_16671, Value(0.0), 0) ? (w_16670 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_16672, Value((less(s2_16671, Value(0.0), 0) ? (w_16670 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t18570, NM(210), SITE(11767), t18571, uint32_t(3)); }); });
}
}
(void)({ const Value t18572 = B14_16501; ({ const Value t18573[] = {Value((num(dx_16517) - 0.06)), dh_16519, add(dw_16518, Value(0.12)), Value(0.14), ({ const Value t18574 = T6_16502; ({ const Value t18575[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18574, NM(876), SITE(11768), t18575, uint32_t(1)); }); })}; invoke(t18572, NM(120), SITE(11769), t18573, uint32_t(5)); }); });
}
} else {
if (equal(kind3_16520, TX(1101))) {
{
(void)({ const Value t18576 = c2_16508; invoke(t18576, NM(35), SITE(11770), nullptr, uint32_t(0)); });
(void)({ const Value t18577 = al_16523; set(c2_16508, NM(30), t18577, SITE(11771)); t18577; });
(void)({ const Value t18578 = c2_16508; invoke(t18578, NM(119), SITE(11772), nullptr, uint32_t(0)); });
(void)({ const Value t18579 = c2_16508; ({ const Value t18580[] = {({ const Value t18581 = B14_16501; ({ const Value t18582[] = {dx_16517}; invoke(t18581, NM(477), SITE(11773), t18582, uint32_t(1)); }); }), ({ const Value t18583 = B14_16501; ({ const Value t18584[] = {dh_16519, dx_16517}; invoke(t18583, NM(560), SITE(11774), t18584, uint32_t(2)); }); }), Value((num(dw_16518) * num(get(B14_16501, NM(302), SITE(11775))))), Value((num(dh_16519) * num(get(B14_16501, NM(302), SITE(11776)))))}; invoke(t18579, NM(120), SITE(11777), t18580, uint32_t(4)); }); });
(void)({ const Value t18585 = c2_16508; invoke(t18585, NM(121), SITE(11778), nullptr, uint32_t(0)); });
(void)({ const Value t18586 = B14_16501; ({ const Value t18587[] = {dx_16517, Value(0.0), dw_16518, dh_16519, f1180(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18586, NM(120), SITE(11779), t18587, uint32_t(5)); }); });
(void)({ const Value t18588 = B14_16501; ({ const Value t18589[] = {add(dx_16517, Value(0.3)), Value(0.06), Value((num(dw_16518) - 0.6)), Value((num(dh_16519) - 0.34)), f1180(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18588, NM(120), SITE(11780), t18589, uint32_t(5)); }); });
(void)({ const Value t18590 = B14_16501; ({ const Value t18591[] = {add(dx_16517, Value((num(dw_16518) / 2.0))), Value(1.62), Value(0.2), ({ const Value t18592[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_16509, undefined, t18592, uint32_t(2)); })}; invoke(t18590, NM(349), SITE(11781), t18591, uint32_t(4)); }); });
(void)({ const Value t18593 = B14_16501; ({ const Value t18594[] = {dx_16517, Value(0.0), dw_16518, Value(0.07), f1180(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18593, NM(120), SITE(11782), t18594, uint32_t(6)); }); });
(void)({ const Value t18595 = B14_16501; ({ const Value t18596[] = {dx_16517, Value((num(dh_16519) - 0.12)), dw_16518, Value(0.08), ({ const Value t18597[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_16509, undefined, t18597, uint32_t(2)); }), Value(false)}; invoke(t18595, NM(120), SITE(11783), t18596, uint32_t(6)); }); });
if (less(o_16528, Value(0.004), 1)) {
for (Walk t18598(({ const Value t18604 = ({ Value t18600; t18600 = ({ const Value t18602 = ({ const Value t18601 = live3_16505; if (t18601.none()) goto L18599; get(t18601, NM(1083), SITE(11784)); }); if (t18602.none()) goto L18599; const Value t18603 = get(t18602, NM(1084), SITE(11785)); if (t18603.none()) goto L18599; call(t18603, t18602, nullptr, uint32_t(0)); }); L18599: t18600; }); truthy(t18604) ? t18604 : Value(array()); })); t18598.next();) { Value f3_16674 = t18598.now();
(void)({ const Value t18607 = ({ const Value t18605[] = {({ Obj* t18606 = object(2); copyInto(t18606, K2_16500); t18606->put(NM(1082), I2_16524); Value{t18606}; })}; call(f3_16674, undefined, t18605, uint32_t(1)); }); const Value t18608 = element(t18607, Value(1.0)); call(t18608, t18607, nullptr, uint32_t(0)); });
}
}
double w_16673 = (num(dw_16518) / 2.0);
for (Walk t18609(listed({Value((-1.0)), Value(1.0)})); t18609.next();) { Value s2_16675 = t18609.now();
{
Value x_16676 = ({ Value t18611 = add(dx_16517, Value((less(s2_16675, Value(0.0), 1) ? w_16673 : 0.0))); add(t18611, Value(((num(s2_16675) * num(({ const Value t18610[] = {o_16528, Value(0.0), Value(1.0)}; call(G.ease4_2055, undefined, t18610, uint32_t(3)); }))) * w_16673))); });
(void)({ const Value t18612 = B14_16501; ({ const Value t18613[] = {x_16676, Value(0.0), Value(w_16673), dh_16519, ({ const Value t18614 = T6_16502; ({ const Value t18615[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t18614, NM(876), SITE(11786), t18615, uint32_t(1)); }); })}; invoke(t18612, NM(120), SITE(11787), t18613, uint32_t(5)); }); });
(void)({ const Value t18616 = B14_16501; ({ const Value t18617[] = {x_16676, Value(1.0), Value(w_16673), Value(0.16), ({ const Value t18618[] = {({ const Value t18619 = T6_16502; ({ const Value t18620[] = {get(T6_16502, NM(1079), SITE(11788))}; invoke(t18619, NM(876), SITE(11789), t18620, uint32_t(1)); }); })}; call(css12_16509, undefined, t18618, uint32_t(1)); }), Value(false)}; invoke(t18616, NM(120), SITE(11790), t18617, uint32_t(6)); }); });
(void)({ const Value t18621 = B14_16501; ({ const Value t18622[] = {listed({listed({listed({add(x_16676, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_16676, Value(w_16673))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_16676, Value(w_16673))) - 0.1)), Value((num(dh_16519) - 0.14))}), listed({add(x_16676, Value(0.1)), Value((num(dh_16519) - 0.14))}), listed({add(x_16676, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t18621, NM(210), SITE(11791), t18622, uint32_t(3)); }); });
(void)({ const Value t18623 = B14_16501; ({ const Value t18624[] = {add(x_16676, Value((w_16673 / 2.0))), Value(1.66), Value(0.21), ({ const Value t18625 = T6_16502; ({ const Value t18626[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t18625, NM(876), SITE(11792), t18626, uint32_t(1)); }); })}; invoke(t18623, NM(349), SITE(11793), t18624, uint32_t(4)); }); });
(void)({ const Value t18627 = B14_16501; ({ const Value t18628[] = {add(x_16676, Value((w_16673 / 2.0))), Value(1.66), Value(0.16), ({ const Value t18629[] = {({ const Value t18630[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_16514}; call(mixc18_16510, undefined, t18630, uint32_t(3)); }), Value(0.95)}; call(css12_16509, undefined, t18629, uint32_t(2)); })}; invoke(t18627, NM(349), SITE(11794), t18628, uint32_t(4)); }); });
}
}
(void)({ const Value t18631 = c2_16508; invoke(t18631, NM(40), SITE(11795), nullptr, uint32_t(0)); });
(void)({ const Value t18632 = B14_16501; ({ const Value t18633[] = {Value((num(dx_16517) - 0.06)), dh_16519, add(dw_16518, Value(0.12)), Value(0.1), ({ const Value t18634 = T6_16502; ({ const Value t18635[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18634, NM(876), SITE(11796), t18635, uint32_t(1)); }); })}; invoke(t18632, NM(120), SITE(11797), t18633, uint32_t(5)); }); });
}
} else {
{
double w_16677 = (num(dw_16518) * (1.0 - (0.8 * num(({ const Value t18636[] = {o_16528, Value(0.0), Value(1.0)}; call(G.ease4_2055, undefined, t18636, uint32_t(3)); }))))); Value D22_16678 = ({ const Value t18637 = get(R6_16503, NM(1067), SITE(11798)); truthy(t18637) ? t18637 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_16679 = ({ const Value t18638 = T6_16502; ({ const Value t18639[] = {D22_16678}; invoke(t18638, NM(876), SITE(11799), t18639, uint32_t(1)); }); });
(void)({ const Value t18640 = B14_16501; ({ const Value t18641[] = {listed({listed({dx_16517, Value(0.0)}), listed({add(dx_16517, Value(w_16677)), Value((0.1 * num(o_16528)))}), listed({add(dx_16517, Value(w_16677)), Value((num(dh_16519) - (0.1 * num(o_16528))))}), listed({dx_16517, dh_16519})}), null}; invoke(t18640, NM(581), SITE(11800), t18641, uint32_t(2)); }); });
(void)({ const Value t18642 = B14_16501; ({ const Value t18643[] = {dx_16517, Value(0.0), Value(w_16677), Value(0.7), f3_16679}; invoke(t18642, NM(120), SITE(11801), t18643, uint32_t(5)); }); });
(void)({ const Value t18644 = B14_16501; ({ const Value t18645[] = {dx_16517, Value((num(dh_16519) - 0.16)), Value(w_16677), Value(0.16), f3_16679, Value(false)}; invoke(t18644, NM(120), SITE(11802), t18645, uint32_t(6)); }); });
(void)({ const Value t18646 = B14_16501; ({ const Value t18647[] = {dx_16517, Value(0.0), Value((w_16677 * 0.13)), dh_16519, f3_16679, Value(false)}; invoke(t18646, NM(120), SITE(11803), t18647, uint32_t(6)); }); });
(void)({ const Value t18648 = B14_16501; ({ const Value t18649[] = {add(dx_16517, Value((w_16677 * 0.87))), Value(0.0), Value((w_16677 * 0.13)), dh_16519, f3_16679, Value(false)}; invoke(t18648, NM(120), SITE(11804), t18649, uint32_t(6)); }); });
(void)({ const Value t18650 = B14_16501; ({ const Value t18651[] = {add(dx_16517, Value((w_16677 * 0.92))), Value(1.02), Value(0.05), ({ const Value t18652 = T6_16502; ({ const Value t18653[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t18652, NM(876), SITE(11805), t18653, uint32_t(1)); }); })}; invoke(t18650, NM(349), SITE(11806), t18651, uint32_t(4)); }); });
(void)({ const Value t18654 = B14_16501; ({ const Value t18655[] = {Value((num(dx_16517) - 0.07)), Value(0.0), Value(0.07), dh_16519, f3_16679, Value(false)}; invoke(t18654, NM(120), SITE(11807), t18655, uint32_t(6)); }); });
(void)({ const Value t18656 = B14_16501; ({ const Value t18657[] = {add(dx_16517, dw_16518), Value(0.0), Value(0.07), dh_16519, f3_16679, Value(false)}; invoke(t18656, NM(120), SITE(11808), t18657, uint32_t(6)); }); });
}
}
}
return undefined;
}
// shopBack 62438
Value f1222(Value K2_16791, Value i_16792) { Globals& G = *now_; 
const Value t19009 = K2_16791; needObject(t19009); Value c2_16793 = get(t19009, NM(186), SITE(12048)); Value world_16794 = get(t19009, NM(500), SITE(12049)); Value css12_16795 = get(t19009, NM(555), SITE(12050)); Value mixc18_16796 = get(t19009, NM(556), SITE(12051)); Value L5_16797 = get(t19009, NM(207), SITE(12052)); Value PX_16798 = get(t19009, NM(592), SITE(12053)); Value PY_16799 = get(t19009, NM(593), SITE(12054)); Value X0_16800 = get(t19009, NM(498), SITE(12055)); Value X1_16801 = get(t19009, NM(499), SITE(12056)); Value line10_16802 = get(t19009, NM(49), SITE(12057)); Value white2_16803 = get(t19009, NM(613), SITE(12058)); double a2_16804 = Jmax((({ Value t19010 = get(i_16792, NM(103), SITE(12059)); (num(t19010) - num(get(G.STOP_1480, NM(123), SITE(12060)))); }) - 30.0), num(X0_16800)); double b_16805 = Jmin(num(add(({ Value t19011 = get(i_16792, NM(103), SITE(12061)); add(t19011, get(G.STOP_1480, NM(123), SITE(12062))); }), Value(30.0))), num(X1_16801));
if ((b_16805 <= a2_16804)) {
return undefined;
}
Value XS_16806 = ({ const Value t19012 = K2_16791; ({ const Value t19013[] = {Value(a2_16804), Value(b_16805), Value(3.0)}; invoke(t19012, NM(642), SITE(12063), t19013, uint32_t(3)); }); }); double n3_16807 = (num(lengthOf(XS_16806, SITE(12064))) - 1.0);
Value near15_16808 = Value(function(w1223, "near15", 1, {i_16792}, 2)); Value far8_16809 = Value(function(w1224, "far8", 1, {i_16792}, 2));
(void)f1160(K2_16791, i_16792, XS_16806);
Value tar5_16811 = ({ const Value t19014[] = {({ const Value t19015 = L5_16797; ({ const Value t19016[] = {({ const Value t19020 = ({ Value t19018; t19018 = ({ const Value t19019 = get(get(get(K2_16791, NM(500), SITE(12065)), NM(104), SITE(12066)), NM(779), SITE(12067)); if (t19019.none()) goto L19017; get(t19019, NM(640), SITE(12068)); }); L19017: t19018; }); truthy(t19020) ? t19020 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19015, NM(193), SITE(12069), t19016, uint32_t(1)); }); }), get(get(K2_16791, NM(207), SITE(12070)), NM(49), SITE(12071)), Value(0.08)}; call(mixc18_16796, undefined, t19014, uint32_t(3)); });
(void)({ const Value t19021 = c2_16793; invoke(t19021, NM(119), SITE(12072), nullptr, uint32_t(0)); });
(void)f1225(near15_16808, undefined, n3_16807, XS_16806, c2_16793, PX_16798, PY_16799, world_16794);
(void)f1225(far8_16809, Value(true), n3_16807, XS_16806, c2_16793, PX_16798, PY_16799, world_16794);
(void)({ const Value t19022 = c2_16793; invoke(t19022, NM(277), SITE(12073), nullptr, uint32_t(0)); });
(void)({ const Value t19027 = ({ const Value t19023[] = {(less(white2_16803, Value(0.3), 1) ? ({ const Value t19024[] = {tar5_16811, ({ const Value t19025 = L5_16797; ({ const Value t19026[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19025, NM(193), SITE(12074), t19026, uint32_t(1)); }); }), Value((0.25 * num(white2_16803)))}; call(mixc18_16796, undefined, t19024, uint32_t(3)); }) : tar5_16811)}; call(css12_16795, undefined, t19023, uint32_t(1)); }); set(c2_16793, NM(27), t19027, SITE(12075)); t19027; });
(void)({ const Value t19028 = c2_16793; invoke(t19028, NM(204), SITE(12076), nullptr, uint32_t(0)); });
if (less(get(get(K2_16791, NM(501), SITE(12077)), NM(754), SITE(12078)), Value(0.05), 1)) {
{
(void)({ const Value t19031 = ({ const Value t19029[] = {({ const Value t19030[] = {get(L5_16797, NM(579), SITE(12079)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16796, undefined, t19030, uint32_t(3)); }), Value((0.24 * num(get(get(K2_16791, NM(501), SITE(12080)), NM(754), SITE(12081)))))}; call(css12_16795, undefined, t19029, uint32_t(2)); }); set(c2_16793, NM(27), t19031, SITE(12082)); t19031; });
(void)({ const Value t19032 = c2_16793; invoke(t19032, NM(204), SITE(12083), nullptr, uint32_t(0)); });
}
}
Value mark3_16812 = ({ const Value t19033[] = {get(L5_16797, NM(49), SITE(12084)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_16796, undefined, t19033, uint32_t(3)); });
(void)f1226(Value(function(w1227, "", 1, {near15_16808, i_16792}, 2)), 0.75, 1.4, c2_16793, n3_16807, XS_16806, PX_16798, PY_16799, world_16794, css12_16795, mark3_16812);
(void)f1226(Value(function(w1228, "", 1, {far8_16809, i_16792}, 2)), 0.45, 1.0, c2_16793, n3_16807, XS_16806, PX_16798, PY_16799, world_16794, css12_16795, mark3_16812);
Value slab4_16814 = Value(function(w1229, "slab4", 5, {X0_16800, X1_16801, c2_16793, PX_16798, PY_16799, world_16794, css12_16795}, 2));
(void)({ double t19037 = (num(get(i_16792, NM(103), SITE(12085))) - 17.0); Value t19038 = add(get(i_16792, NM(103), SITE(12086)), Value(17.0)); f1229(Value(t19037), t19038, Value(11.45), Value(23.9), ({ const Value t19034[] = {({ const Value t19035 = L5_16797; ({ const Value t19036[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t19035, NM(193), SITE(12087), t19036, uint32_t(1)); }); }), get(L5_16797, NM(104), SITE(12088)), Value(0.1)}; call(mixc18_16796, undefined, t19034, uint32_t(3)); }), undefined, X0_16800, X1_16801, c2_16793, PX_16798, PY_16799, world_16794, css12_16795); });
if (less(get(L5_16797, NM(65), SITE(12089)), Value(0.01), 1)) {
{
(void)({ double t19039 = (num(get(i_16792, NM(103), SITE(12090))) - 19.0); Value t19040 = add(get(i_16792, NM(103), SITE(12091)), Value(19.0)); Value t19041 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1229(Value(t19039), t19040, Value(13.9), Value(23.4), t19041, Value((0.2 * num(get(L5_16797, NM(65), SITE(12092))))), X0_16800, X1_16801, c2_16793, PX_16798, PY_16799, world_16794, css12_16795); });
(void)({ double t19042 = (num(get(i_16792, NM(103), SITE(12093))) - 19.0); Value t19043 = add(get(i_16792, NM(103), SITE(12094)), Value(19.0)); Value t19044 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1229(Value(t19042), t19043, Value(11.45), Value(13.9), t19044, Value((0.1 * num(get(L5_16797, NM(65), SITE(12095))))), X0_16800, X1_16801, c2_16793, PX_16798, PY_16799, world_16794, css12_16795); });
}
}
(void)({ Value t19045 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1230(K2_16791, i_16792, slab4_16814, mark3_16812, t19045, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_16837 = 0.0;
for (; ({ double t19047 = q2_16837; less(Value(t19047), get(G.STOP_1480, NM(1089), SITE(12096)), 0); }); (q2_16837 = (q2_16837 + 1.0))) {
{
Value X_16838 = ({ const Value t19048[] = {i_16792, Value(q2_16837)}; call(G.dockAt_1486, undefined, t19048, uint32_t(2)); });
for (Walk t19049(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t19049.next();) { const Value t19050 = listOf(t19049.now()); Value za_16839 = element(t19050, 0.0); Value zb_16840 = element(t19050, 1.0);
(void)({ double t19051 = (num(X_16838) - 2.7); f1229(Value(t19051), add(X_16838, Value(2.7)), za_16839, zb_16840, mark3_16812, Value(0.55), X0_16800, X1_16801, c2_16793, PX_16798, PY_16799, world_16794, css12_16795); });
}
}
} }
return undefined;
}
Value w1222(const Call& c) { (void)c;  return Value(f1222(c[0], c[1])); }
// near15 62442
Value f1223(Value X_16815, Value i_16792) { Globals& G = *now_; 
return ({ const Value t19052[] = {Value((num(X_16815) - num(get(i_16792, NM(103), SITE(12097)))))}; call(G.tarmac_2010, undefined, t19052, uint32_t(1)); });
}
Value w1223(const Call& c) { (void)c; const Value i_16792 = c.fn->held_()[0]; return Value(f1223(c[0], i_16792)); }
// function 65894
Value w1623(const Call& c) { (void)c;   const Value S44_17973 = c.fn->held_()[0];  Value b_17985 = c[0]; 
return ({ const Value t24856 = Value(function(w1624, "", 0, {b_17985, S44_17973}, 0)); call(t24856, undefined, nullptr, uint32_t(0)); });
}
// function 66347
Value w1678(const Call& c) { (void)c;   const Value S44_18098 = c.fn->held_()[0]; const Value k_18101 = c.fn->held_()[1]; const Value T6_18100 = c.fn->held_()[2];  Value q2_18104 = c[0]; Value i_18105 = c[1]; 
return ({ const Value t25684 = S44_18098; ({ const Value t25685[] = {({ const Value t25686 = Value(function(w1679, "", 0, {k_18101, q2_18104, i_18105, S44_18098, T6_18100}, 0)); call(t25686, undefined, nullptr, uint32_t(0)); })}; invoke(t25684, NM(453), SITE(16447), t25685, uint32_t(1)); }); });
}
// function 66488
Value w1695(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18151 = c[0]; Value i_18152 = c[1]; 
return ({ const Value t25971 = a2_18151; ({ const Value t25972[] = {Value(({ double t25973 = G.BOARD2_2110; (t25973 + (truthy(i_18152) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t25971, NM(1127), SITE(16628), t25972, uint32_t(2)); }); });
}
// function 66495
static Sleeper g1699(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18159 = c[0]; 
Value a2_18160 = ({ const Value t25985 = S44_18159; ({ const Value t25986[] = {({ const Value t25987 = S44_18159; ({ const Value t25988[] = {TX(1399), TX(53), TX(1119), TX(1168)}; invoke(t25987, NM(1128), SITE(16635), t25988, uint32_t(4)); }); }), TX(13)}; invoke(t25985, NM(1129), SITE(16636), t25986, uint32_t(2)); }); }); Value b_18161 = (truthy(({ const Value t25993 = S44_18159; ({ const Value t25994[] = {Value(0.5)}; invoke(t25993, NM(124), SITE(16639), t25994, uint32_t(1)); }); })) ? ({ const Value t25989 = S44_18159; ({ const Value t25990[] = {({ const Value t25991 = S44_18159; ({ const Value t25992[] = {TX(1342), TX(1119)}; invoke(t25991, NM(1128), SITE(16637), t25992, uint32_t(2)); }); }), TX(13)}; invoke(t25989, NM(1129), SITE(16638), t25990, uint32_t(2)); }); }) : null);
if (truthy(b_18161)) {
(void)({ const Value t25995 = S44_18159; ({ const Value t25996[] = {({ const Value t25997 = b_18161; ({ const Value t25998[] = {Value((G.SCOPE_2111 - 1.6)), Value(27.0)}; invoke(t25997, NM(1127), SITE(16640), t25998, uint32_t(2)); }); })}; invoke(t25995, NM(453), SITE(16641), t25996, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25999 = a2_18160; ({ const Value t26000[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.35)}; invoke(t25999, NM(1127), SITE(16642), t26000, uint32_t(2)); }); })});
(void)({ const double t26001 = 1.0; set(a2_18160, NM(370), Value(t26001), SITE(16643)); t26001; });
if (less(get(a2_18160, NM(152), SITE(16644)), Value(0.8), 0)) {
(void)({ const double t26002 = 0.0; set(a2_18160, NM(145), Value(t26002), SITE(16645)); t26002; });
}
(void)({ const Value t26003 = S44_18159; ({ const Value t26004[] = {TX(1405), Value((-28.0)), a2_18160}; invoke(t26003, NM(1113), SITE(16646), t26004, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26005 = a2_18160; ({ const Value t26006[] = {TX(1129), Value(1.0)}; invoke(t26005, NM(1131), SITE(16647), t26006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26007 = a2_18160; ({ const Value t26008[] = {TX(1414), ({ const Value t26009 = S44_18159; ({ const Value t26010[] = {Value(9.0), Value(18.0)}; invoke(t26009, NM(126), SITE(16648), t26010, uint32_t(2)); }); })}; invoke(t26007, NM(1131), SITE(16649), t26008, uint32_t(2)); }); })});
if (truthy(b_18161)) {
{
(void)({ const double t26011 = 1.0; set(b_18161, NM(370), Value(t26011), SITE(16650)); t26011; });
(void)(co_await Each{({ const Value t26012 = S44_18159; ({ const Value t26013[] = {({ const Value t26014 = a2_18160; ({ const Value t26015[] = {TX(925), Value(2.4)}; invoke(t26014, NM(1131), SITE(16651), t26015, uint32_t(2)); }); }), ({ const Value t26016 = b_18161; ({ const Value t26017[] = {TX(1413), Value(1.6)}; invoke(t26016, NM(1131), SITE(16652), t26017, uint32_t(2)); }); })}; invoke(t26012, NM(292), SITE(16653), t26013, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26018 = S44_18159; ({ Arr* t26019 = array(2); t26019->push(({ const Value t26020 = a2_18160; ({ const Value t26021[] = {Value((-1.0))}; invoke(t26020, NM(143), SITE(16654), t26021, uint32_t(1)); }); })); spread(t26019, (truthy(b_18161) ? listed({({ const Value t26022 = b_18161; ({ const Value t26023[] = {Value((-1.0))}; invoke(t26022, NM(143), SITE(16655), t26023, uint32_t(1)); }); })}) : Value(array()))); const Value t26019r = invoke(t26018, NM(292), SITE(16656), t26019->a, uint32_t(t26019->n)); keep(t26019); t26019r; }); })});
co_return undefined;
}
Value w1699(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1699(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66671
static Sleeper g1726(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18224 = c[0]; 
Value a2_18225 = ({ const Value t26390 = S44_18224; ({ const Value t26391[] = {({ const Value t26392 = S44_18224; ({ const Value t26393[] = {TX(1119), TX(1165), TX(1135)}; invoke(t26392, NM(1128), SITE(16894), t26393, uint32_t(3)); }); }), TX(9)}; invoke(t26390, NM(1129), SITE(16895), t26391, uint32_t(2)); }); });
(void)({ const Value t26394 = TX(597); set(a2_18225, NM(84), t26394, SITE(16896)); t26394; });
(void)(co_await Each{({ const Value t26395 = a2_18225; ({ const Value t26396[] = {get(S44_18224, NM(7), SITE(16897)), get(S44_18224, NM(493), SITE(16898))}; invoke(t26395, NM(1127), SITE(16899), t26396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26397 = a2_18225; ({ const Value t26398[] = {TX(117), Value(2.0)}; invoke(t26397, NM(1131), SITE(16900), t26398, uint32_t(2)); }); })});
(void)({ const Value t26399 = ({ 0.0; undefined; }); set(a2_18225, NM(84), t26399, SITE(16901)); t26399; });
Value c2_18226 = ({ const Value t26400 = S44_18224; ({ const Value t26401[] = {TX(1460), get(S44_18224, NM(7), SITE(16902)), add(get(S44_18224, NM(493), SITE(16903)), Value(0.04))}; invoke(t26400, NM(411), SITE(16904), t26401, uint32_t(3)); }); }); Value g_18227 = ({ const Value t26402 = S44_18224; ({ const Value t26403[] = {TX(1677), add(get(S44_18224, NM(7), SITE(16905)), Value(1.0)), get(S44_18224, NM(493), SITE(16906))}; invoke(t26402, NM(411), SITE(16907), t26403, uint32_t(3)); }); }); Value k_18228 = ({ const Value t26404 = S44_18224; ({ const Value t26405[] = {TX(1210), add(get(S44_18224, NM(7), SITE(16908)), Value(1.0)), Value((num(get(S44_18224, NM(493), SITE(16909))) - 0.04)), made(SHAPE(319), {Value(0.8), Value(0.16)})}; invoke(t26404, NM(411), SITE(16910), t26405, uint32_t(4)); }); });
(void)({ const double t26406 = 1.0; set(a2_18225, NM(370), Value(t26406), SITE(16911)); t26406; });
(void)({ const Value t26407 = TX(1320); set(a2_18225, NM(723), t26407, SITE(16912)); t26407; });
{ double i_18229 = 0.0;
for (; ({ double t26411 = i_18229; less(Value(t26411), ({ const Value t26409 = S44_18224; ({ const Value t26410[] = {Value(5.0), Value(7.0)}; invoke(t26409, NM(1128), SITE(16913), t26410, uint32_t(2)); }); }), 0); }); (i_18229 = (i_18229 + 1.0))) {
(void)(co_await Each{({ const Value t26412 = a2_18225; ({ const Value t26413[] = {({ const Value t26414 = S44_18224; ({ const Value t26415[] = {TX(1320), TX(1619), TX(1463), TX(1320)}; invoke(t26414, NM(1128), SITE(16914), t26415, uint32_t(4)); }); }), ({ const Value t26416 = S44_18224; ({ const Value t26417[] = {Value(5.0), Value(10.0)}; invoke(t26416, NM(126), SITE(16915), t26417, uint32_t(2)); }); }), made(SHAPE(184), {({ const Value t26418 = S44_18224; ({ const Value t26419[] = {TX(1074), ({ 0.0; undefined; }), TX(1123)}; invoke(t26418, NM(1128), SITE(16916), t26419, uint32_t(3)); }); }), TX(1620)})}; invoke(t26412, NM(1131), SITE(16917), t26413, uint32_t(3)); }); })});
} }
(void)({ const double t26420 = 0.0; set(a2_18225, NM(723), Value(t26420), SITE(16918)); t26420; });
(void)({ const bool t26421 = true; set(k_18228, NM(1135), Value(t26421), SITE(16919)); t26421; });
(void)(co_await Each{({ const Value t26422 = a2_18225; ({ const Value t26423[] = {TX(117), Value(3.0)}; invoke(t26422, NM(1131), SITE(16920), t26423, uint32_t(2)); }); })});
(void)({ const bool t26425 = ({ const bool t26424 = true; set(g_18227, NM(1135), Value(t26424), SITE(16921)); t26424; }); set(c2_18226, NM(1135), Value(t26425), SITE(16922)); t26425; });
(void)(co_await Each{({ const Value t26426 = a2_18225; ({ const Value t26427[] = {Value(1.0)}; invoke(t26426, NM(143), SITE(16923), t26427, uint32_t(1)); }); })});
co_return undefined;
}
Value w1726(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1726(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68892
Value w1843(const Call& c) { (void)c;     Value a2_18634 = c[0]; 
return ({ const Value t28934 = a2_18634; ({ const Value t28935[] = {TX(499), Value(5.0)}; invoke(t28934, NM(1131), SITE(18542), t28935, uint32_t(2)); }); });
}
// f3 73333
Value w1967(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19484 = c.fn->held_()[0]; const double W9_19474 = num(c.fn->held_()[1]); const double e_19485 = num(c.fn->held_()[2]);  Value x_19486 = c[0]; Value y_19487 = c[1]; Value o_19488 = c[2]; 
(void)({ const Value t31193[] = {x_19486, y_19487, o_19488}; call(q2_19484, undefined, t31193, uint32_t(3)); });
(void)(G.A_2266 = Value(({ Value t31197 = G.A_2266; (num(t31197) * ({ Value t31196 = ({ const Value t31194[] = {Value(Jmin(num(x_19486), (W9_19474 - num(x_19486)))), Value(0.0), Value(e_19485)}; call(G.ease_267, undefined, t31194, uint32_t(3)); }); (num(t31196) * (1.0 - num(({ const Value t31195[] = {y_19487, Value(0.95), Value(0.998)}; call(G.ease_267, undefined, t31195, uint32_t(3)); })))); })); })));
return undefined;
}
// band7 78943
Value f2066(Value Yb_20579, Value thick_20580, Value paint4_20581, Value c2_20539, Value pts3_20548, Value m3_20550) { 
(void)({ const Value t33486 = c2_20539; invoke(t33486, NM(119), SITE(21543), nullptr, uint32_t(0)); });
(void)({ const Value t33487 = pts3_20548; ({ const Value t33488[] = {Value(function(w2067, "", 2, {c2_20539, Yb_20579}, 2))}; invoke(t33487, NM(21), SITE(21544), t33488, uint32_t(1)); }); });
{ Value i_20584 = lengthOf(pts3_20548, SITE(21545));
for (; truthy(({ const double t33490 = num(i_20584); i_20584 = Value((t33490 - 1.0)); t33490; })); ) {
(void)({ const Value t33491 = c2_20539; ({ const Value t33492[] = {element(element(pts3_20548, i_20584), 0.0), ({ Value t33495 = ({ const Value t33493[] = {element(pts3_20548, i_20584)}; call(Yb_20579, undefined, t33493, uint32_t(1)); }); add(t33495, Value((num(({ const Value t33494[] = {element(element(pts3_20548, i_20584), 3.0)}; call(thick_20580, undefined, t33494, uint32_t(1)); })) * num(m3_20550)))); })}; invoke(t33491, NM(276), SITE(21546), t33492, uint32_t(2)); }); });
} }
(void)({ const Value t33496 = c2_20539; invoke(t33496, NM(277), SITE(21547), nullptr, uint32_t(0)); });
(void)({ const Value t33497 = paint4_20581; set(c2_20539, NM(27), t33497, SITE(21548)); t33497; });
(void)({ const Value t33498 = c2_20539; invoke(t33498, NM(204), SITE(21549), nullptr, uint32_t(0)); });
return undefined;
}
// function 79681
Value w2116(const Call& c) { (void)c;     Value q2_20956 = c[0]; 
return Value(!equal(get(get(q2_20956, NM(152), SITE(21944)), NM(83), SITE(21945)), TX(42)));
}
// zw 80074
double f2204(Value q2_21335) { 
return (({ double t34524 = f2191(q2_21335); (t34524 + f2192(q2_21335)); }) / 2.0);
}
Value w2204(const Call& c) { (void)c;  return Value(f2204(c[0])); }
// streamAt 83805
Value f2372(Value b_23200, Value z_23201, Box* land2_22037) { Globals& G = *now_; 
return ({ Value t39153 = ({ double t39151 = (num(({ Value t39148 = get(b_23200, NM(103), SITE(24877)); add(t39148, get(b_23200, NM(101), SITE(24878))); })) / 2.0); add(Value(t39151), ({ const Value t39149 = land2_22037->v; ({ const Value t39150[] = {b_23200, z_23201, Value(0.0)}; invoke(t39149, NM(245), SITE(24879), t39150, uint32_t(3)); }); })); }); add(t39153, Value(((less(({ const Value t39152[] = {Value(double(i32(num(get(b_23200, NM(103), SITE(24880)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t39152, uint32_t(2)); }), Value(0.5), 0) ? 22.0 : (-22.0)) * std::sin((std::log(num(z_23201)) * 3.4))))); });
}
// on14 85747
bool f2514(Value X_24215, double pad3_24216, Box* PX_22055, Value z_24209, Value box11_22020, Box* right2_22054, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032) { if (missing(pad3_24216)) pad3_24216 = 60.0; 
Value x_24217 = f2571(X_24215, z_24209, carX_22050, s2_22042, f3_22040, dz_22032);
return (less(x_24217, Value((num(get(box11_22020, NM(7), SITE(26639))) - pad3_24216)), 1) && less(x_24217, add(right2_22054->v, Value(pad3_24216)), 0));
}
// function 85916
Value w2523(const Call& c) { (void)c;     Value a2_24294 = c[0]; Value q2_24295 = c[1]; 
return Value(Jmax(num(a2_24294), num(element(q2_24295, 1.0))));
}
// veh_ 86000
Value f2530(Value o_24338, Value z_24339, Value H7_24340, Value beam2_24341, Box* f3_22040, Box* dz_22032, Value world_22021, Box* tone3_22120, Box* L5_22077, Box* airy2_22118, Box* pale2_22115, Box* time_22034, Box* c2_22019, Box* PX_22055, Box* PY_22056, Box* mo_22026, Box* need3_22085, Box* LIT6_22162, Box* near15_22171, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049, Box* facing_22064, Box* sunX_22061, Box* w_22024, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Value box11_22020, Box* right2_22054, Box* land2_22037, Box* v_22029, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* line10_22116, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; if (missing(beam2_24341)) beam2_24341 = Value(less(f2582(o_24338, L5_22077, world_22021, need3_22085), Value(0.5), 1)); 
double m3_24342 = (num(f3_22040->v) / num(add(z_24339, dz_22032->v))); double kin6_24343 = (less(z_24339, Value(52.0), 1) ? 0.0 : f60(world_22021, get(o_24338, NM(103), SITE(26807)))); double lit__24344 = (less(z_24339, Value(52.0), 1) ? 0.0 : f2620(get(o_24338, NM(103), SITE(26808)), z_24339, LIT6_22162, near15_22171, L5_22077, doy_22066, world_22021, now4_22102, RG_22033)); Value own__24346 = f2531(get(o_24338, NM(193), SITE(26809)), kin6_24343, tone3_22120, z_24339, L5_22077, o_24338, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047); Value ink2_24348 = ({ const Value t42358[] = {f2532(({ const Value t42359[] = {own__24346, f2531(TX(438), kin6_24343, tone3_22120, z_24339, L5_22077, o_24338, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047)}; call(G.edgeOf_2683, undefined, t42359, uint32_t(2)); }), L5_22077, z_24339, airy2_22118, st6_22022, here3_22047), Value(0.95)}; call(G.css2_2554, undefined, t42358, uint32_t(2)); }); Value metal_24349 = ({ const Value t42360[] = {f2532(({ const Value t42361[] = {f2531(TX(432), kin6_24343, tone3_22120, z_24339, L5_22077, o_24338, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047), G.WHITE10_2631, Value((0.22 * num(get(L5_22077->v, NM(576), SITE(26810)))))}; call(G.mixc3_2555, undefined, t42361, uint32_t(3)); }), L5_22077, z_24339, airy2_22118, st6_22022, here3_22047), Value(0.9)}; call(G.css2_2554, undefined, t42360, uint32_t(2)); }); Value foot8_24350 = ({ const Value t42362[] = {f2532(({ const Value t42363[] = {own__24346, G.BLACK8_2634, Value(0.72)}; call(G.mixc3_2555, undefined, t42363, uint32_t(3)); }), L5_22077, z_24339, airy2_22118, st6_22022, here3_22047), Value(0.95)}; call(G.css2_2554, undefined, t42362, uint32_t(2)); }); Value pen7_24351 = ({ const Value t42364[] = {f2532(({ const Value t42365[] = {({ const Value t42366[] = {pale2_22115->v, G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t42366, uint32_t(3)); }), get(L5_22077->v, NM(104), SITE(26811)), Value((0.5 * num(get(L5_22077->v, NM(65), SITE(26812)))))}; call(G.mixc3_2555, undefined, t42365, uint32_t(3)); }), L5_22077, z_24339, airy2_22118, st6_22022, here3_22047), Value(0.95)}; call(G.css2_2554, undefined, t42364, uint32_t(2)); }); Value body3_24352 = ({ const Value t42367[] = {own__24346}; call(G.css2_2554, undefined, t42367, uint32_t(1)); }); bool on14_24353 = less(get(o_24338, NM(392), SITE(26813)), Value(0.3), 1); Value wink_24354 = ({ const Value t42370 = get(o_24338, NM(820), SITE(26814)); truthy(t42370) ? t42370 : ({ const Value t42369 = get(o_24338, NM(653), SITE(26815)); !truthy(t42369) ? t42369 : Value((Jmod(num(add(time_22034->v, Value((num(({ const Value t42368 = get(o_24338, NM(80), SITE(26816)); truthy(t42368) ? t42368 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_24355 = ({ const Value t42371 = get(o_24338, NM(399), SITE(26817)); !truthy(t42371) ? t42371 : Value((Jmod((num(time_22034->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_24338, NM(1510), SITE(26818)))) {
{
Value q2_24364 = ({ Value t42372 = G.ART2_708; element(t42372, get(o_24338, NM(152), SITE(26819))); }); Value x_24365 = f2571(get(o_24338, NM(103), SITE(26820)), z_24339, carX_22050, s2_22042, f3_22040, dz_22032); double y_24366 = f2572(({ const Value t42373[] = {get(o_24338, NM(103), SITE(26821))}; call(H7_24340, undefined, t42373, uint32_t(1)); }), z_24339, yh_22052, H0_22049, f3_22040, dz_22032); double g_24367 = (({ Value t42376 = ({ const Value t42374[] = {add(get(o_24338, NM(103), SITE(26822)), Value(1.0))}; call(H7_24340, undefined, t42374, uint32_t(1)); }); (num(t42376) - num(({ const Value t42375[] = {Value((num(get(o_24338, NM(103), SITE(26823))) - 1.0))}; call(H7_24340, undefined, t42375, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t42377 = c2_22019->v; invoke(t42377, NM(35), SITE(26824), nullptr, uint32_t(0)); });
(void)({ const Value t42378 = c2_22019->v; ({ const Value t42379[] = {x_24365, Value(y_24366)}; invoke(t42378, NM(187), SITE(26825), t42379, uint32_t(2)); }); });
(void)({ const Value t42380 = c2_22019->v; ({ const Value t42381[] = {Value((-std::atan(g_24367)))}; invoke(t42380, NM(279), SITE(26826), t42381, uint32_t(1)); }); });
double sh4_24368 = ((({ double t42383 = (-num(get(o_24338, NM(370), SITE(26827)))); (t42383 * num(({ Value t42382 = get(q2_24364, NM(166), SITE(26828)); add(t42382, get(q2_24364, NM(394), SITE(26829))); }))); }) / 2.0) * m3_24342);
(void)({ Value t42387 = c2_22019->v; Value t42388 = get(o_24338, NM(152), SITE(26830)); f2055(t42387, t42388, Value(sh4_24368), Value(0.0), Value(m3_24342), made(SHAPE(484), {get(o_24338, NM(370), SITE(26831)), ({ Value t42385; t42385 = ({ const Value t42386 = get(o_24338, NM(1223), SITE(26832)); if (t42386.none()) goto L42384; get(t42386, NM(186), SITE(26833)); }); L42384: t42385; })})); });
(void)({ Value t42398 = c2_22019->v; Value t42399 = get(o_24338, NM(152), SITE(26834)); f301(t42398, t42399, Value(sh4_24368), Value(0.0), Value(m3_24342), made(SHAPE(485), {get(o_24338, NM(370), SITE(26835)), f2527(get(o_24338, NM(103), SITE(26836)), x_24365, undefined, world_22021, L5_22077, facing_22064, sunX_22061, w_22024, near15_22171), pen7_24351, ({ const Value t42390 = o_24338; Value t42389 = get(t42390, NM(1223), SITE(26837)); if (!truthy(t42389)) { t42389 = ({ const Value t42391[] = {get(o_24338, NM(152), SITE(26839)), ({ const Value t42392 = get(o_24338, NM(80), SITE(26840)); truthy(t42392) ? t42392 : Value(0.0); })}; call(G.other_387, undefined, t42391, uint32_t(2)); }); set(t42390, NM(1223), t42389, SITE(26838)); } t42389; }), Value(function(w2535, "tone", 1, {Value(kin6_24343), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), z_24339, Value(reinterpret_cast<uint64_t>(L5_22077), 0), o_24338, Value(lit__24344), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2)), Value(({ Value t42394 = get(o_24338, NM(374), SITE(26841)); (num(t42394) / num(({ const Value t42393 = get(element(get(q2_24364, NM(236), SITE(26842)), 0.0), NM(61), SITE(26843)); truthy(t42393) ? t42393 : Value(0.33); }))); })), (truthy(mo_22026->v) ? ({ const Value t42395 = mo_22026->v; ({ const Value t42396[] = {get(o_24338, NM(296), SITE(26844)), get(element(get(q2_24364, NM(236), SITE(26845)), 0.0), NM(61), SITE(26846))}; invoke(t42395, NM(1580), SITE(26847), t42396, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t42397 = beam2_24341; truthy(t42397) ? t42397 : flash4_24355; }), Value(on14_24353), Value(!truthy(get(o_24338, NM(172), SITE(26848)))), Value(1.0)})); });
if (truthy(wink_24354)) {
for (Walk t42400(listed({get(q2_24364, NM(166), SITE(26849)), get(q2_24364, NM(394), SITE(26850))})); t42400.next();) { Value e_24370 = t42400.now();
{
double X_24371 = ({ double t42401 = (sh4_24368 + ((num(get(o_24338, NM(370), SITE(26851))) * num(e_24370)) * m3_24342)); (t42401 - (num((less(e_24370, Value(0.0), 1) ? get(o_24338, NM(370), SITE(26852)) : Value((-num(get(o_24338, NM(370), SITE(26853))))))) * 2.0)); });
(void)f2622(c2_22019->v, L5_22077, c2_22019, st6_22022, w_22024);
(void)({ const Value t42402 = TX(697); set(c2_22019->v, NM(27), t42402, SITE(26854)); t42402; });
(void)({ const Value t42403 = c2_22019->v; ({ const Value t42404[] = {Value((X_24371 - 1.5)), Value((((-0.68) * m3_24342) - 1.4)), Value(3.0), Value(2.8)}; invoke(t42403, NM(46), SITE(26855), t42404, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_24355)) {
{
(void)({ Value t42407 = c2_22019->v; (void)(({ double t42406 = (sh4_24368 + (({ Value t42405 = get(o_24338, NM(370), SITE(26856)); (num(t42405) * num(get(q2_24364, NM(166), SITE(26857)))); }) * m3_24342)); (t42406 - num(get(o_24338, NM(370), SITE(26858)))); })), f2622(t42407, L5_22077, c2_22019, st6_22022, w_22024); });
(void)({ const Value t42408 = TX(309); set(c2_22019->v, NM(27), t42408, SITE(26859)); t42408; });
(void)({ const Value t42409 = c2_22019->v; ({ const Value t42410[] = {Value(({ double t42412 = ((sh4_24368 + (({ Value t42411 = get(o_24338, NM(370), SITE(26860)); (num(t42411) * num(get(q2_24364, NM(166), SITE(26861)))); }) * m3_24342)) - 2.0); (t42412 - num(get(o_24338, NM(370), SITE(26862)))); })), Value(((-0.72) * m3_24342)), Value(4.0), Value(4.0)}; invoke(t42409, NM(46), SITE(26863), t42410, uint32_t(4)); }); });
}
}
(void)({ const Value t42413 = c2_22019->v; invoke(t42413, NM(40), SITE(26864), nullptr, uint32_t(0)); });
(void)f2533(q2_24364, c2_22019, o_24338, PX_22055, z_24339, PY_22056, H7_24340, m3_24342, L5_22077, time_22034, ink2_24348, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, kin6_24343, tone3_22120, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047);
return undefined;
}
}
Value T_2_24357 = (less(z_24339, Value(52.0), 1) ? null : ({ Value t42414 = get(o_24338, NM(103), SITE(26865)); f2527(t42414, f2571(get(o_24338, NM(103), SITE(26866)), z_24339, carX_22050, s2_22042, f3_22040, dz_22032), undefined, world_22021, L5_22077, facing_22064, sunX_22061, w_22024, near15_22171); }));
(void)({ Value t42426 = c2_22019->v; Value t42427 = ({ Obj* t42415 = object(19); copyInto(t42415, o_24338); t42415->put(NM(602), ({ const Value t42418 = ({ const Value t42416 = f2532(f2531(TX(2053), kin6_24343, tone3_22120, z_24339, L5_22077, o_24338, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047), L5_22077, z_24339, airy2_22118, st6_22022, here3_22047); ({ const Value t42417[] = {Value(function(w2537, "", 1, {}, 2))}; invoke(t42416, NM(16), SITE(26867), t42417, uint32_t(1)); }); }); ({ const Value t42419[] = {TX(1)}; invoke(t42418, NM(17), SITE(26868), t42419, uint32_t(1)); }); })); t42415->put(NM(811), f2536(own__24346, T_2_24357, L5_22077, z_24339, airy2_22118, st6_22022, here3_22047, kin6_24343, tone3_22120, o_24338, lit__24344, ground8_22113)); t42415->put(NM(812), (truthy(get(o_24338, NM(1141), SITE(26870))) ? f2536(f2531(get(o_24338, NM(1141), SITE(26869)), kin6_24343, tone3_22120, z_24339, L5_22077, o_24338, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047), T_2_24357, L5_22077, z_24339, airy2_22118, st6_22022, here3_22047, kin6_24343, tone3_22120, o_24338, lit__24344, ground8_22113) : null)); t42415->put(NM(607), get(L5_22077->v, NM(65), SITE(26871))); t42415->put(NM(372), Value(function(w2538, "tone", 1, {Value(kin6_24343), Value(reinterpret_cast<uint64_t>(tone3_22120), 0), z_24339, Value(reinterpret_cast<uint64_t>(L5_22077), 0), o_24338, Value(lit__24344), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2))); t42415->put(NM(49), ink2_24348); t42415->put(NM(808), metal_24349); t42415->put(NM(191), foot8_24350); t42415->put(NM(204), body3_24352); t42415->put(NM(810), ({ const Value t42420[] = {f2531(({ const Value t42421 = get(o_24338, NM(1141), SITE(26872)); truthy(t42421) ? t42421 : get(o_24338, NM(193), SITE(26873)); }), kin6_24343, tone3_22120, z_24339, L5_22077, o_24338, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047)}; call(G.css2_2554, undefined, t42420, uint32_t(1)); })); t42415->put(NM(65), ({ const Value t42422[] = {({ const Value t42423[] = {({ const Value t42424 = L5_22077->v; ({ const Value t42425[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t42424, NM(193), SITE(26874), t42425, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t42423, uint32_t(3)); })}; call(G.css2_2554, undefined, t42422, uint32_t(1)); })); t42415->put(NM(4), Value((less(z_24339, Value(52.0), 1) ? 0.8 : 1.1))); t42415->put(NM(563), beam2_24341); t42415->put(NM(392), Value(on14_24353)); t42415->put(NM(399), flash4_24355); t42415->put(NM(820), wink_24354); t42415->put(NM(412), Value((std::fabs(num(get(o_24338, NM(296), SITE(26875)))) * 0.03))); t42415->put(NM(502), time_22034->v); Value{t42415}; }); Value t42428 = Value(function(w2539, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22055), 0), z_24339, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0)}, 2)); f861(t42426, t42427, t42428, Value(function(w2540, "", 1, {Value(reinterpret_cast<uint64_t>(PY_22056), 0), z_24339, Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0)}, 2)), m3_24342, H7_24340); });
(void)f2533(null, c2_22019, o_24338, PX_22055, z_24339, PY_22056, H7_24340, m3_24342, L5_22077, time_22034, ink2_24348, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049, kin6_24343, tone3_22120, lit__24344, ground8_22113, airy2_22118, st6_22022, here3_22047);
(void)({ Value t42430; t42430 = ({ const Value t42431 = get(world_22021, NM(104), SITE(26876)); const Value t42432 = get(t42431, NM(1566), SITE(26877)); if (t42432.none()) goto L42429; ({ const Value t42433[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), o_24338, z_24339, H7_24340}; call(t42432, t42431, t42433, uint32_t(4)); }); }); L42429: t42430; });
return undefined;
}
// function 86111
Value w2546(const Call& c) { (void)c;   const Value st6_22022 = c.fn->held_()[0]; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_22296 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_22295 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_22284 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_22297 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine7_22301 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t42569 = st6_22022; ({ const Value t42570[] = {c2_22019->v, myX_22296->v, carY_22295->v, me_22284->v, pitch_22297->v, mine7_22301->v}; invoke(t42569, NM(1137), SITE(26941), t42570, uint32_t(6)); }); });
}
// function 82597
Value w2648(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_24883 = c.fn->held_()[1]; Box* Y_22187 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_24884 = num(c.fn->held_()[3]); Box* SP_22122 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t43439 = c2_22019->v; ({ const Value t43440[] = {x02_24883, element(Y_22187->v, 0.0)}; invoke(t43439, NM(326), SITE(27444), t43440, uint32_t(2)); }); });
{ double i_24887 = 1.0;
for (; (i_24887 < N8_24884); (i_24887 = (i_24887 + 1.0))) {
(void)({ const Value t43442 = c2_22019->v; ({ const Value t43443[] = {add(x02_24883, Value(({ double t43444 = i_24887; (t43444 * num(SP_22122->v)); }))), element(Y_22187->v, i_24887)}; invoke(t43442, NM(276), SITE(27445), t43443, uint32_t(2)); }); });
} }
(void)({ const Value t43445 = c2_22019->v; ({ const Value t43446[] = {add(x02_24883, Value((N8_24884 * num(SP_22122->v)))), add(bot_22053->v, Value(2.0))}; invoke(t43445, NM(276), SITE(27446), t43446, uint32_t(2)); }); });
(void)({ const Value t43447 = c2_22019->v; ({ const Value t43448[] = {x02_24883, add(bot_22053->v, Value(2.0))}; invoke(t43447, NM(276), SITE(27447), t43448, uint32_t(2)); }); });
(void)({ const Value t43449 = c2_22019->v; invoke(t43449, NM(277), SITE(27448), nullptr, uint32_t(0)); });
return undefined;
}
// open11 82679
Value f2649(Value k2_24916, Box* land2_22037, Box* n3_24888, Box* f3_22040, double i0_24891, Value R6_24894, Value lv_24913) { 
Value q2_24917 = ({ const Value t43450 = land2_22037->v; ({ const Value t43451[] = {n3_24888->v, f3_22040->v, add(Value(i0_24891), k2_24916)}; invoke(t43450, NM(1494), SITE(27449), t43451, uint32_t(3)); }); });
return ({ const Value t43453 = element(get(R6_24894, NM(724), SITE(27450)), q2_24917); !truthy(t43453) ? t43453 : Value(({ Value t43452 = element(get(R6_24894, NM(140), SITE(27451)), q2_24917); less(t43452, add(lv_24913, Value(0.1)), 0); })); });
}
Value w2649(const Call& c) { (void)c; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_24888 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_24891 = num(c.fn->held_()[3]); const Value R6_24894 = c.fn->held_()[4]; const Value lv_24913 = c.fn->held_()[5]; return Value(f2649(c[0], land2_22037, n3_24888, f3_22040, i0_24891, R6_24894, lv_24913)); }
// function 86472
Value w2690(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_25134 = c.fn->held_()[0]; const Value reach9_25127 = c.fn->held_()[1];  Value q2_25157 = c[0]; const Value t43658 = listOf(c[1]); Value p2_25158 = element(t43658, 0.0); Value r4_25159 = element(t43658, 1.0); Value e_25160 = element(t43658, 2.0); 
return add(q2_25157, Value((num(e_25160) * num(({ const Value t43659[] = {Value((1.15 - ({ double t43660 = std::fabs((num(p2_25158) - num(mid6_25134))); (t43660 / (0.45 * num(add(r4_25159, reach9_25127)))); })))}; call(G.clamp4_264, undefined, t43659, uint32_t(1)); })))));
}
// function 90070
Value w2781(const Call& c) { (void)c;     Value q2_25693 = c[0]; 
return Value((truthy(get(q2_25693, NM(1633), SITE(28477))) ? 1.0 : 0.0));
}
// function 92091
Value w2880(const Call& c) { (void)c;   const double a2_26362 = num(c.fn->held_()[0]); const double w_26363 = num(c.fn->held_()[1]);  Value K3_26382 = c[0]; Value P16_26383 = c[1]; 
(void)({ const Value t46160 = P16_26383; ({ const Value t46161[] = {Value(14.0), Value(function(w2881, "", 1, {Value(a2_26362), Value(w_26363), K3_26382}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46160, NM(197), SITE(29247), t46161, uint32_t(4)); }); });
(void)({ const Value t46162 = P16_26383; ({ const Value t46163[] = {Value((a2_26362 + (w_26363 / 2.0))), Value(3.0), Value((w_26363 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t46162, NM(572), SITE(29248), t46163, uint32_t(5)); }); });
return undefined;
}
// function 103913
Value w3205(const Call& c) { (void)c;   const double X_28940 = num(c.fn->held_()[0]); const Value wide4_28937 = c.fn->held_()[1];  Value q2_28946 = c[0]; 
return Value(((equal(get(q2_28946, NM(83), SITE(32489)), TX(616)) && less(get(q2_28946, NM(493), SITE(32490)), Value(90.0), 0)) && ({ double t51784 = std::fabs(((X_28940 + 11.0) - num(get(q2_28946, NM(103), SITE(32491))))); less(Value(t51784), add(({ const Value t51783 = element(wide4_28937, get(q2_28946, NM(478), SITE(32492))); truthy(t51783) ? t51783 : Value(9.0); }), Value(11.0)), 0); })));
}
// barerows 105255
Value f3223(Value c2_29090, Value rows6_29091, double m3_29092, double mb_29093, Value col_29094) { 
(void)({ const Value t52025 = col_29094; set(c2_29090, NM(289), t52025, SITE(32651)); t52025; });
(void)({ const Value t52026 = c2_29090; invoke(t52026, NM(119), SITE(32652), nullptr, uint32_t(0)); });
for (Walk t52027(rows6_29091); t52027.next();) { const Value t52028 = listOf(t52027.now()); Value x_29095 = element(t52028, 0.0); Value y_29096 = element(t52028, 1.0); Value xb_29097 = element(t52028, 2.0); Value yb_29098 = element(t52028, 3.0);
{
(void)({ const Value t52029 = c2_29090; ({ const Value t52030[] = {x_29095, y_29096}; invoke(t52029, NM(326), SITE(32653), t52030, uint32_t(2)); }); });
(void)({ const Value t52031 = c2_29090; ({ const Value t52032[] = {x_29095, Value((num(y_29096) - (1.5 * m3_29092)))}; invoke(t52031, NM(276), SITE(32654), t52032, uint32_t(2)); }); });
(void)({ const Value t52033 = c2_29090; ({ const Value t52034[] = {xb_29097, yb_29098}; invoke(t52033, NM(326), SITE(32655), t52034, uint32_t(2)); }); });
(void)({ const Value t52035 = c2_29090; ({ const Value t52036[] = {xb_29097, Value((num(yb_29098) - (1.5 * mb_29093)))}; invoke(t52035, NM(276), SITE(32656), t52036, uint32_t(2)); }); });
}
}
(void)({ const double t52037 = Jmax(0.7, (0.11 * m3_29092)); set(c2_29090, NM(290), Value(t52037), SITE(32657)); t52037; });
(void)({ const Value t52038 = c2_29090; invoke(t52038, NM(291), SITE(32658), nullptr, uint32_t(0)); });
(void)({ const Value t52039 = c2_29090; invoke(t52039, NM(119), SITE(32659), nullptr, uint32_t(0)); });
for (Walk t52040(rows6_29091); t52040.next();) { const Value t52041 = listOf(t52040.now()); Value x_29099 = element(t52041, 0.0); Value y_29100 = element(t52041, 1.0); Value xb_29101 = element(t52041, 2.0); Value yb_29102 = element(t52041, 3.0);
for (Walk t52042(((m3_29092 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t52042.next();) { Value h4_29103 = t52042.now();
{
(void)({ const Value t52043 = c2_29090; ({ const Value t52044[] = {x_29099, Value((num(y_29100) - (num(h4_29103) * m3_29092)))}; invoke(t52043, NM(326), SITE(32660), t52044, uint32_t(2)); }); });
(void)({ const Value t52045 = c2_29090; ({ const Value t52046[] = {xb_29101, Value((num(yb_29102) - (num(h4_29103) * mb_29093)))}; invoke(t52045, NM(276), SITE(32661), t52046, uint32_t(2)); }); });
}
}
}
(void)({ const double t52047 = Jmax(0.4, (0.025 * m3_29092)); set(c2_29090, NM(290), Value(t52047), SITE(32662)); t52047; });
(void)({ const Value t52048 = c2_29090; invoke(t52048, NM(291), SITE(32663), nullptr, uint32_t(0)); });
(void)({ const Value t52049 = c2_29090; invoke(t52049, NM(119), SITE(32664), nullptr, uint32_t(0)); });
for (Walk t52050(rows6_29091); t52050.next();) { const Value t52051 = listOf(t52050.now()); Value x_29104 = element(t52051, 0.0); Value y_29105 = element(t52051, 1.0); Value xb_29106 = element(t52051, 2.0); Value yb_29107 = element(t52051, 3.0);
{ double e_29108 = 1.0;
for (; (e_29108 < 9.0); (e_29108 = (e_29108 + 1.0))) {
{
double u_29109 = (e_29108 / 9.0); double w_29110 = ((u_29109 * mb_29093) / ((m3_29092 * (1.0 - u_29109)) + (u_29109 * mb_29093))); double s2_29111 = ((m3_29092 * (1.0 - w_29110)) + (mb_29093 * w_29110)); Value X_29112 = add(x_29104, Value(((num(xb_29106) - num(x_29104)) * w_29110))); Value Y_29113 = add(y_29105, Value(((num(yb_29107) - num(y_29105)) * w_29110))); double d_29114 = ((truthy(double(i32(e_29108) & i32(1.0))) ? 0.16 : (-0.16)) * s2_29111);
(void)({ const Value t52053 = c2_29090; ({ const Value t52054[] = {X_29112, Y_29113}; invoke(t52053, NM(326), SITE(32665), t52054, uint32_t(2)); }); });
(void)({ const Value t52055 = c2_29090; ({ const Value t52056[] = {Value((num(X_29112) - (d_29114 * 0.4))), Value((num(Y_29113) - (0.45 * s2_29111)))}; invoke(t52055, NM(276), SITE(32666), t52056, uint32_t(2)); }); });
(void)({ const Value t52057 = c2_29090; ({ const Value t52058[] = {add(X_29112, Value(d_29114)), Value((num(Y_29113) - (0.8 * s2_29111)))}; invoke(t52057, NM(276), SITE(32667), t52058, uint32_t(2)); }); });
}
} }
}
(void)({ const double t52059 = Jmax(0.5, (0.08 * m3_29092)); set(c2_29090, NM(290), Value(t52059), SITE(32668)); t52059; });
(void)({ const Value t52060 = c2_29090; invoke(t52060, NM(291), SITE(32669), nullptr, uint32_t(0)); });
return undefined;
}
// coralhouse 105382
Value f3233(Value K2_29198, Value P15_29199, Value r4_29200, Value mat5_29201, Value i_29202, Value W9_29203, Value X_29204) { Globals& G = *now_; 
const Value t52234 = K2_29198; needObject(t52234); Value L5_29205 = get(t52234, NM(207), SITE(32748)); Value w_29206 = add(W9_29203, Value(0.03)); double fl_29207 = (less(({ const Value t52235[] = {Value(1.0)}; call(r4_29200, undefined, t52235, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_29208 = (3.6 * fl_29207); Value wall6_29210 = ({ const Value t52236[] = {({ Value t52238 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t52238, f3234(({ const Value t52237[] = {Value(2.0)}; call(r4_29200, undefined, t52237, uint32_t(1)); }), i_29202)); })}; call(mat5_29201, undefined, t52236, uint32_t(1)); }); Value wood5_29211 = ({ const Value t52239[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_29201, undefined, t52239, uint32_t(1)); }); Value roof6_29212 = ({ const Value t52240[] = {({ Value t52242 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t52242, double(i32((num(({ const Value t52241[] = {Value(3.0)}; call(r4_29200, undefined, t52241, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_29201, undefined, t52240, uint32_t(1)); }); Value sh4_29213 = ({ const Value t52243[] = {({ Value t52245 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t52245, f3234(({ const Value t52244[] = {Value(4.0)}; call(r4_29200, undefined, t52244, uint32_t(1)); }), i_29202)); })}; call(mat5_29201, undefined, t52243, uint32_t(1)); }); bool big4_29214 = less(get(P15_29199, NM(302), SITE(32749)), Value(4.0), 1);
(void)({ const Value t52246 = P15_29199; ({ const Value t52247[] = {Value(0.0), Value(0.0), w_29206, Value(h4_29208), wall6_29210}; invoke(t52246, NM(476), SITE(32750), t52247, uint32_t(5)); }); });
if (big4_29214) {
{ double e_29217 = 0.0;
for (; (e_29217 < 4.0); (e_29217 = (e_29217 + 1.0))) {
(void)({ const Value t52249 = P15_29199; ({ const Value t52250[] = {({ const Value t52251[] = {Value(double(i32(({ double t52252 = (num(i_29202) * 3.0); (t52252 + e_29217); })) & i32(1023.0))), Value((num(w_29206) * num(({ const Value t52253[] = {Value((50.0 + e_29217))}; call(r4_29200, undefined, t52253, uint32_t(1)); })))), Value((h4_29208 * num(({ const Value t52254[] = {Value((55.0 + e_29217))}; call(r4_29200, undefined, t52254, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t52251, uint32_t(7)); }), ({ const Value t52255[] = {K2_29198, Value(0.07)}; call(G.shade8_3292, undefined, t52255, uint32_t(2)); }), Value(false)}; invoke(t52249, NM(562), SITE(32751), t52250, uint32_t(3)); }); });
} }
}
(void)({ const Value t52256 = P15_29199; ({ const Value t52257[] = {listed({listed({Value((-0.4)), Value(h4_29208)}), listed({Value((num(w_29206) * 0.15)), Value((h4_29208 + 1.8))}), listed({Value((num(w_29206) * 0.85)), Value((h4_29208 + 1.8))}), listed({add(w_29206, Value(0.4)), Value(h4_29208)})}), roof6_29212}; invoke(t52256, NM(562), SITE(32752), t52257, uint32_t(2)); }); });
double x_29215 = (num(w_29206) * (0.26 + (0.4 * num(({ const Value t52258[] = {Value(5.0)}; call(r4_29200, undefined, t52258, uint32_t(1)); })))));
(void)({ const Value t52259 = P15_29199; ({ const Value t52260[] = {Value((x_29215 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood5_29211}; invoke(t52259, NM(476), SITE(32753), t52260, uint32_t(5)); }); });
(void)({ const Value t52261 = P15_29199; ({ const Value t52262[] = {Value((x_29215 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52263[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29201, undefined, t52263, uint32_t(1)); })}; invoke(t52261, NM(476), SITE(32754), t52262, uint32_t(5)); }); });
(void)({ const Value t52264 = P15_29199; ({ const Value t52265[] = {Value((x_29215 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52266[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29201, undefined, t52266, uint32_t(1)); })}; invoke(t52264, NM(476), SITE(32755), t52265, uint32_t(5)); }); });
if (big4_29214) {
{ double e_29218 = 0.0;
for (; (e_29218 < 8.0); (e_29218 = (e_29218 + 1.0))) {
(void)({ const Value t52268 = P15_29199; ({ const Value t52269[] = {Value(((x_29215 - 0.34) + (double(i32(e_29218) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_29218) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t52270[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_29201, undefined, t52270, uint32_t(1)); }), Value(false)}; invoke(t52268, NM(349), SITE(32756), t52269, uint32_t(5)); }); });
} }
}
if (less(({ const Value t52271[] = {Value(6.0)}; call(r4_29200, undefined, t52271, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29219 = ((x_29215 < (num(w_29206) / 2.0)) ? (num(w_29206) * 0.6) : 0.4); double b_29220 = (num(w_29206) * 0.32);
(void)({ const Value t52272 = P15_29199; ({ const Value t52273[] = {Value(a2_29219), Value(0.2), Value(b_29220), Value(2.2), ({ const Value t52274 = K2_29198; ({ const Value t52275[] = {({ const Value t52276 = K2_29198; ({ const Value t52277[] = {({ const Value t52278 = L5_29205; ({ const Value t52279[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t52278, NM(193), SITE(32757), t52279, uint32_t(1)); }); }), G.OIL_3289, Value((0.75 * num(get(L5_29205, NM(65), SITE(32758)))))}; invoke(t52276, NM(556), SITE(32759), t52277, uint32_t(3)); }); })}; invoke(t52274, NM(555), SITE(32760), t52275, uint32_t(1)); }); })}; invoke(t52272, NM(476), SITE(32761), t52273, uint32_t(5)); }); });
{ double e_29221 = 0.0;
for (; (e_29221 < 4.0); (e_29221 = (e_29221 + 1.0))) {
(void)({ const Value t52281 = P15_29199; ({ const Value t52282[] = {Value(((a2_29219 + 0.1) + ((e_29221 * b_29220) / 4.2))), Value(0.2), Value((b_29220 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t52283[] = {i_29202, Value(e_29221)}; call(G.hash_268, undefined, t52283, uint32_t(2)); }))))), ({ const Value t52284[] = {({ Value t52285 = G.STRONG_3088; element(t52285, Jmod(double(i32(num(add(Value(e_29221), i_29202))) & i32(255.0)), 9.0)); })}; call(mat5_29201, undefined, t52284, uint32_t(1)); }), Value(false)}; invoke(t52281, NM(476), SITE(32762), t52282, uint32_t(6)); }); });
} }
}
}
{ double f3_29222 = 1.0;
for (; (f3_29222 < fl_29207); (f3_29222 = (f3_29222 + 1.0))) {
(void)({ const Value t52287[] = {K2_29198, P15_29199, Value(0.3), Value((num(w_29206) - 0.6)), Value(((3.6 * f3_29222) + 0.7)), Value(3.0), Value(1.7), r4_29200, Value((20.0 + (f3_29222 * 4.0))), sh4_29213, Value(less(({ const Value t52288[] = {Value(7.0)}; call(r4_29200, undefined, t52288, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_3309, undefined, t52287, uint32_t(11)); });
} }
if (less(({ const Value t52289[] = {Value(8.0)}; call(r4_29200, undefined, t52289, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t52290 = P15_29199; ({ const Value t52291[] = {Value(0.2), Value(3.5), Value((num(w_29206) - 0.4)), Value(0.2), wood5_29211}; invoke(t52290, NM(476), SITE(32763), t52291, uint32_t(5)); }); });
(void)({ const Value t52292 = P15_29199; ({ const Value t52293[] = {({ Arr* t52294 = array(2); t52294->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_29206) - 0.2)), Value(4.6)})})); spread(t52294, ({ const Value t52295 = global(NM(122), SITE(32764)); ({ const Value t52296[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3235, "", 2, {w_29206}, 2))}; invoke(t52295, NM(123), SITE(32765), t52296, uint32_t(2)); }); })); Value{t52294}; }), wood5_29211, Value(1.0)}; invoke(t52292, NM(210), SITE(32766), t52293, uint32_t(3)); }); });
if ((fl_29207 > 2.0)) {
(void)({ const Value t52297 = P15_29199; ({ const Value t52298[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_29206) - 0.3)), Value(4.6)}), listed({Value((num(w_29206) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_29206) - 0.1)), Value(7.0)})})}), wood5_29211, Value(1.4)}; invoke(t52297, NM(210), SITE(32767), t52298, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t52299[] = {Value(9.0)}; call(r4_29200, undefined, t52299, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t52300[] = {K2_29198, i_29202}; call(G.day10_3080, undefined, t52300, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t52301 = K2_29198; ({ const Value t52302[] = {add(add(X_29204, Value(x_29215)), Value(1.6)), Value(60.0), ({ Obj* t52303 = object(3); copyInto(t52303, ({ const Value t52304 = K2_29198; ({ const Value t52305[] = {i_29202}; invoke(t52304, NM(631), SITE(32768), t52305, uint32_t(1)); }); })); t52303->put(NM(361), TX(1320)); t52303->put(NM(801), TX(1384)); Value{t52303}; })}; invoke(t52301, NM(505), SITE(32769), t52302, uint32_t(3)); }); });
}
if (less(get(L5_29205, NM(65), SITE(32770)), Value(0.01), 1)) {
(void)({ const Value t52306[] = {K2_29198, P15_29199, listed({listed({Value(x_29215), Value(3.1)})}), G.WARM17_3286, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t52306, uint32_t(6)); });
}
return undefined;
}
Value w3233(const Call& c) { (void)c;  return Value(f3233(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// t 117393
Value f3494(Value q2_31281, Value K2_31273) { 
return ({ const Value t56961 = K2_31273; ({ const Value t56962[] = {({ const Value t56963 = K2_31273; ({ const Value t56964[] = {({ const Value t56965 = get(K2_31273, NM(207), SITE(35553)); ({ const Value t56966[] = {q2_31281}; invoke(t56965, NM(193), SITE(35554), t56966, uint32_t(1)); }); }), get(get(K2_31273, NM(207), SITE(35555)), NM(104), SITE(35556)), Value(0.1)}; invoke(t56963, NM(556), SITE(35557), t56964, uint32_t(3)); }); })}; invoke(t56961, NM(555), SITE(35558), t56962, uint32_t(1)); }); });
}
// y 117592
Value f3518(double X_31427, double h4_31428, Value K2_31413, Value Q6_31414, double z_31416) { 
return ({ const Value t57404 = K2_31413; ({ const Value t57405[] = {add(({ const Value t57406 = Q6_31414; ({ const Value t57407[] = {Value(X_31427)}; invoke(t57406, NM(640), SITE(35767), t57407, uint32_t(1)); }); }), Value(h4_31428)), Value(z_31416)}; invoke(t57404, NM(593), SITE(35768), t57405, uint32_t(2)); }); });
}
// molten 118009
Value f3552(Value K2_31687, Value Q6_31688, double z_31689) { Globals& G = *now_; 
if (truthy(get(K2_31687, NM(1720), SITE(36166)))) {
{
(void)({ const Value t58080 = K2_31687; ({ const Value t58081[] = {TX(2344), made(SHAPE(560), {Value(z_31689)})}; invoke(t58080, NM(1720), SITE(36167), t58081, uint32_t(2)); }); });
return undefined;
}
}
const Value t58082 = K2_31687; needObject(t58082); Value c2_31690 = get(t58082, NM(186), SITE(36168)); Value time_31691 = get(t58082, NM(502), SITE(36169)); const Value t58084 = listOf(({ const Value t58083[] = {K2_31687, Value(z_31689), Value(9.0)}; call(G.span3_3681, undefined, t58083, uint32_t(3)); })); Value x02_31692 = element(t58084, 0.0); Value x12_31693 = element(t58084, 1.0); double a2_31694 = Jmax(num(x02_31692), num(add(({ const Value t58085 = Q6_31688; ({ const Value t58086[] = {Value(z_31689)}; invoke(t58085, NM(60), SITE(36170), t58086, uint32_t(1)); }); }), Value(6.0)))); double b_31695 = Jmin(num(x12_31693), (num(({ const Value t58087 = Q6_31688; ({ const Value t58088[] = {Value(z_31689)}; invoke(t58087, NM(129), SITE(36171), t58088, uint32_t(1)); }); })) - 6.0));
if ((b_31695 <= a2_31694)) {
return undefined;
}
double m3_31697 = ({ Value t58089 = get(K2_31687, NM(116), SITE(36172)); (num(t58089) / num(add(Value(z_31689), get(K2_31687, NM(587), SITE(36173))))); }); double h4_31698 = Jmax(2.4, (2.2 * m3_31697)); Value g_31699 = ({ const Value t58090 = c2_31690; ({ const Value t58091[] = {Value(0.0), Value((num(f3553(get(K2_31687, NM(103), SITE(36174)), K2_31687, Q6_31688, z_31689)) - (26.0 * m3_31697))), Value(0.0), add(f3553(get(K2_31687, NM(103), SITE(36175)), K2_31687, Q6_31688, z_31689), Value(h4_31698))}; invoke(t58090, NM(301), SITE(36176), t58091, uint32_t(4)); }); });
(void)({ const Value t58092 = g_31699; ({ const Value t58093[] = {Value(0.0), ({ const Value t58094 = K2_31687; ({ const Value t58095[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t58094, NM(555), SITE(36177), t58095, uint32_t(2)); }); })}; invoke(t58092, NM(45), SITE(36178), t58093, uint32_t(2)); }); });
(void)({ const Value t58096 = g_31699; ({ const Value t58097[] = {Value(1.0), ({ const Value t58098 = K2_31687; ({ const Value t58099[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t58098, NM(555), SITE(36179), t58099, uint32_t(2)); }); })}; invoke(t58096, NM(45), SITE(36180), t58097, uint32_t(2)); }); });
(void)({ const Value t58100 = g_31699; set(c2_31690, NM(27), t58100, SITE(36181)); t58100; });
(void)({ const Value t58101 = c2_31690; ({ const Value t58102[] = {({ const Value t58103 = K2_31687; ({ const Value t58104[] = {Value(a2_31694), Value(z_31689)}; invoke(t58103, NM(592), SITE(36182), t58104, uint32_t(2)); }); }), Value((num(f3553(get(K2_31687, NM(103), SITE(36183)), K2_31687, Q6_31688, z_31689)) - (26.0 * m3_31697))), Value(({ Value t58109 = ({ const Value t58105 = K2_31687; ({ const Value t58106[] = {Value(b_31695), Value(z_31689)}; invoke(t58105, NM(592), SITE(36184), t58106, uint32_t(2)); }); }); (num(t58109) - num(({ const Value t58107 = K2_31687; ({ const Value t58108[] = {Value(a2_31694), Value(z_31689)}; invoke(t58107, NM(592), SITE(36185), t58108, uint32_t(2)); }); }))); })), Value(((26.0 * m3_31697) + h4_31698))}; invoke(t58101, NM(46), SITE(36186), t58102, uint32_t(4)); }); });
(void)({ const Value t58110 = c2_31690; invoke(t58110, NM(119), SITE(36187), nullptr, uint32_t(0)); });
(void)({ const Value t58111 = c2_31690; ({ const Value t58112[] = {({ const Value t58113 = K2_31687; ({ const Value t58114[] = {Value(a2_31694), Value(z_31689)}; invoke(t58113, NM(592), SITE(36188), t58114, uint32_t(2)); }); }), f3553(Value(a2_31694), K2_31687, Q6_31688, z_31689)}; invoke(t58111, NM(326), SITE(36189), t58112, uint32_t(2)); }); });
(void)({ const Value t58115 = c2_31690; ({ const Value t58116[] = {({ const Value t58117 = K2_31687; ({ const Value t58118[] = {Value(b_31695), Value(z_31689)}; invoke(t58117, NM(592), SITE(36190), t58118, uint32_t(2)); }); }), f3553(Value(b_31695), K2_31687, Q6_31688, z_31689)}; invoke(t58115, NM(276), SITE(36191), t58116, uint32_t(2)); }); });
(void)({ const Value t58119 = c2_31690; ({ const Value t58120[] = {({ const Value t58121 = K2_31687; ({ const Value t58122[] = {Value(b_31695), Value(z_31689)}; invoke(t58121, NM(592), SITE(36192), t58122, uint32_t(2)); }); }), add(f3553(Value(b_31695), K2_31687, Q6_31688, z_31689), Value(h4_31698))}; invoke(t58119, NM(276), SITE(36193), t58120, uint32_t(2)); }); });
(void)({ const Value t58123 = c2_31690; ({ const Value t58124[] = {({ const Value t58125 = K2_31687; ({ const Value t58126[] = {Value(a2_31694), Value(z_31689)}; invoke(t58125, NM(592), SITE(36194), t58126, uint32_t(2)); }); }), add(f3553(Value(a2_31694), K2_31687, Q6_31688, z_31689), Value(h4_31698))}; invoke(t58123, NM(276), SITE(36195), t58124, uint32_t(2)); }); });
(void)({ const Value t58129 = ({ const Value t58127 = K2_31687; ({ const Value t58128[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t58127, NM(555), SITE(36196), t58128, uint32_t(1)); }); }); set(c2_31690, NM(27), t58129, SITE(36197)); t58129; });
(void)({ const Value t58130 = c2_31690; invoke(t58130, NM(204), SITE(36198), nullptr, uint32_t(0)); });
(void)({ const Value t58133 = ({ const Value t58131 = K2_31687; ({ const Value t58132[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t58131, NM(555), SITE(36199), t58132, uint32_t(2)); }); }); set(c2_31690, NM(27), t58133, SITE(36200)); t58133; });
double off3_31700 = (num(time_31691) * 1.6);
{ double i_31702 = std::floor(((a2_31694 - off3_31700) / 7.0));
for (; (i_31702 < ((b_31695 - off3_31700) / 7.0)); (i_31702 = (i_31702 + 1.0))) {
{
Value r4_31703 = ({ const Value t58135[] = {Value(3.0), Value(i_31702)}; call(G.hash_268, undefined, t58135, uint32_t(2)); });
if (less(r4_31703, Value(0.6), 1)) {
continue;
}
double X_31704 = ((i_31702 * 7.0) + off3_31700);
if (((X_31704 < a2_31694) || ((X_31704 + 4.0) > b_31695))) {
continue;
}
(void)({ const Value t58136 = c2_31690; ({ const Value t58137[] = {({ const Value t58138 = K2_31687; ({ const Value t58139[] = {Value(X_31704), Value(z_31689)}; invoke(t58138, NM(592), SITE(36201), t58139, uint32_t(2)); }); }), ({ Value t58141 = f3553(Value(X_31704), K2_31687, Q6_31688, z_31689); add(t58141, Value((h4_31698 * (0.2 + (0.5 * num(({ const Value t58140[] = {Value(4.0), Value(i_31702)}; call(G.hash_268, undefined, t58140, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r4_31703))) * m3_31697)), Value(Jmax(1.0, (0.4 * m3_31697)))}; invoke(t58136, NM(46), SITE(36202), t58137, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 118442
Value w3613(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32020 = c.fn->held_()[0];   
return ({ const Value t58790[] = {Value(std::tan(({ Value t58792 = ({ const Value t58791[] = {e_32020, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58791, uint32_t(3)); }); (num(t58792) * G.RAD9_3727); })))}; call(G.space_3731, undefined, t58790, uint32_t(1)); });
}
// frame5 120347
Value f3685(double d_32672, double y_32673, double t_32674, Value x_32662, double r4_32666) { 
return listed({listed({Value((num(x_32662) - d_32672)), Value(y_32673)}), listed({Value((num(x_32662) - d_32672)), Value((t_32674 - r4_32666))}), listed({Value(((num(x_32662) - d_32672) + r4_32666)), Value(t_32674)}), listed({Value((num(add(add(x_32662, Value(1.0)), Value(d_32672))) - r4_32666)), Value(t_32674)}), listed({add(add(x_32662, Value(1.0)), Value(d_32672)), Value((t_32674 - r4_32666))}), listed({add(add(x_32662, Value(1.0)), Value(d_32672)), Value(y_32673)})});
}
// suit 120502
Value f3692(Value K2_32726, Value x_32727, Value y_32728, double m3_32729, Value o_32730) { Globals& G = *now_; if (missing(o_32730)) o_32730 = Value(object()); 
double id_32731 = std::fabs(std::floor(num(({ const Value t60325 = get(o_32730, NM(80), SITE(37550)); truthy(t60325) ? t60325 : Value(0.0); })))); bool she_32732 = less(({ const Value t60326[] = {Value(id_32731), Value(8131.0)}; call(G.hash_268, undefined, t60326, uint32_t(2)); }), Value(0.5), 0); const Value t60329 = listOf(({ Value t60328 = G.PERSON_3842; element(t60328, std::floor((6.0 * num(({ const Value t60327[] = {Value(id_32731), Value(8132.0)}; call(G.hash_268, undefined, t60327, uint32_t(2)); }))))); })); Value hair_32733 = element(t60329, 0.0); Value skin4_32734 = element(t60329, 1.0); Value base11_32735 = made(SHAPE(598), {hair_32733, skin4_32734, Value(she_32732), ({ const Value t60330 = get(o_32730, NM(152), SITE(37551)); truthy(t60330) ? t60330 : Value((she_32732 ? 0.95 : 1.02)); }), Value(((she_32732 && less(({ const Value t60331[] = {Value(id_32731), Value(8133.0)}; call(G.hash_268, undefined, t60331, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_32732 && less(({ const Value t60332[] = {Value(id_32731), Value(8133.0)}; call(G.hash_268, undefined, t60332, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_32732 && less(({ const Value t60333[] = {Value(id_32731), Value(8134.0)}; call(G.hash_268, undefined, t60333, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t60334 = K2_32726; needObject(t60334); Value c2_32736 = get(t60334, NM(186), SITE(37552)); Value t_32737 = add(get(K2_32726, NM(502), SITE(37553)), Value(Jmod(id_32731, 50.0)));
(void)({ const Value t60335 = c2_32736; invoke(t60335, NM(35), SITE(37554), nullptr, uint32_t(0)); });
if (truthy(get(o_32730, NM(245), SITE(37555)))) {
{
(void)({ const Value t60336 = c2_32736; ({ const Value t60337[] = {x_32727, y_32728}; invoke(t60336, NM(187), SITE(37556), t60337, uint32_t(2)); }); });
(void)({ const Value t60338 = c2_32736; ({ const Value t60339[] = {Value(({ double t60341 = (-num(get(o_32730, NM(245), SITE(37557)))); (t60341 * num(({ const Value t60340 = get(o_32730, NM(370), SITE(37558)); truthy(t60340) ? t60340 : Value(1.0); }))); }))}; invoke(t60338, NM(279), SITE(37559), t60339, uint32_t(1)); }); });
(void)(x_32727 = (y_32728 = Value(0.0)));
}
}
(void)({ Value t60354 = x_32727; double t60355 = ({ Value t60343 = y_32728; (num(t60343) - (num(({ const Value t60342 = get(o_32730, NM(145), SITE(37560)); truthy(t60342) ? t60342 : Value(0.0); })) * m3_32729)); }); f931(c2_32736, t60354, Value(t60355), Value(m3_32729), ({ Obj* t60344 = object(13); copyInto(t60344, base11_32735); copyInto(t60344, f1168(Value(id_32731), base11_32735)); t60344->put(NM(370), ({ const Value t60345 = get(o_32730, NM(370), SITE(37561)); truthy(t60345) ? t60345 : Value(1.0); })); t60344->put(NM(361), ({ const Value t60348 = ({ const Value t60347 = ({ Value t60346 = G.POSE_3843; element(t60346, get(o_32730, NM(361), SITE(37562))); }); truthy(t60347) ? t60347 : get(o_32730, NM(361), SITE(37563)); }); truthy(t60348) ? t60348 : (truthy(Jmod(id_32731, 3.0)) ? TX(499) : TX(1209)); })); t60344->put(NM(496), get(o_32730, NM(681), SITE(37564))); t60344->put(NM(172), get(o_32730, NM(172), SITE(37565))); t60344->put(NM(761), get(o_32730, NM(761), SITE(37566))); t60344->put(NM(524), (truthy(get(o_32730, NM(172), SITE(37569))) ? Value(0.0) : get(get(K2_32726, NM(207), SITE(37567)), NM(65), SITE(37568)))); t60344->put(NM(169), (less(get(get(K2_32726, NM(207), SITE(37570)), NM(65), SITE(37571)), Value(0.02), 1) ? Value(function(w3693, "", 1, {K2_32726}, 2)) : null)); t60344->put(NM(168), ({ const Value t60350 = get(o_32730, NM(372), SITE(37572)); truthy(t60350) ? t60350 : ({ const Value t60349[] = {K2_32726}; call(G.tone__3844, undefined, t60349, uint32_t(1)); }); })); t60344->put(NM(49), ({ const Value t60353 = get(o_32730, NM(49), SITE(37573)); truthy(t60353) ? t60353 : ({ const Value t60351 = K2_32726; ({ const Value t60352[] = {get(K2_32726, NM(49), SITE(37574)), Value(0.8)}; invoke(t60351, NM(555), SITE(37575), t60352, uint32_t(2)); }); }); })); t60344->put(NM(502), t_32737); t60344->put(NM(174), t_32737); Value{t60344}; })); });
(void)({ const Value t60356 = c2_32736; invoke(t60356, NM(40), SITE(37576), nullptr, uint32_t(0)); });
return undefined;
}
// function 122480
Value w3778(const Call& c) { (void)c;   const Value z_33331 = c.fn->held_()[0];  Value q2_33385 = c[0]; 
return listed({get(q2_33385, NM(103), SITE(38431)), Value((60.0 + (num(z_33331) * 0.14)))});
}
// function 123183
Value w3835(const Call& c) { (void)c;     Value v_33879 = c[0]; 
return Value((num(v_33879) * 0.74));
}
// function 123411
Value w3864(const Call& c) { (void)c;   const Value K2_34004 = c.fn->held_()[0];  Value q2_34013 = c[0]; 
return ({ const Value t63175 = get(K2_34004, NM(500), SITE(39143)); ({ const Value t63176[] = {q2_34013}; invoke(t63175, NM(42), SITE(39144), t63176, uint32_t(1)); }); });
}
// function 124085
Value w3935(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34498 = c[0]; Value P15_34499 = c[1]; Value r4_34500 = c[2]; Value i_34501 = c[3]; Value G22_34502 = c[4]; Value X_34503 = c[5]; 
double n3_34504 = ((std::fabs(num(i_34501)) * 3.0) + 1.0);
if (less(({ const Value t64375[] = {Value(1.0)}; call(r4_34500, undefined, t64375, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t64376 = P15_34499; ({ const Value t64377[] = {Value(0.0), Value(0.0), G22_34502, Value(2.0), ({ const Value t64379 = ({ const Value t64378[] = {K3_34498}; call(G.near6_3171, undefined, t64378, uint32_t(1)); }); ({ const Value t64380[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t64379, undefined, t64380, uint32_t(1)); }); })}; invoke(t64376, NM(476), SITE(39758), t64377, uint32_t(5)); }); });
(void)({ const Value t64381 = P15_34499; ({ const Value t64382[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G22_34502) - 0.1)), Value(2.5)}), listed({add(G22_34502, Value(0.2)), Value(2.0)})}), ({ const Value t64384 = ({ const Value t64383[] = {K3_34498}; call(G.near6_3171, undefined, t64383, uint32_t(1)); }); ({ const Value t64385[] = {element(G.TILE5_4000, 0.0)}; call(t64384, undefined, t64385, uint32_t(1)); }); })}; invoke(t64381, NM(562), SITE(39759), t64382, uint32_t(2)); }); });
(void)({ const Value t64386[] = {K3_34498, P15_34499, Value(4.0), Value(6.5), TX(2439), ({ const Value t64387[] = {Value(n3_34504), Value(6.0)}; call(G.mod2_3958, undefined, t64387, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3945, undefined, t64386, uint32_t(8)); });
(void)({ const Value t64388[] = {K3_34498, P15_34499, Value(9.6), Value(6.0), TX(2477), ({ const Value t64389[] = {Value((n3_34504 + 1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t64389, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3945, undefined, t64388, uint32_t(8)); });
(void)({ const Value t64390 = P15_34499; ({ const Value t64391[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t64393 = ({ const Value t64392[] = {K3_34498}; call(G.near6_3171, undefined, t64392, uint32_t(1)); }); ({ const Value t64394[] = {element(G.WOOD5_4001, 1.0)}; call(t64393, undefined, t64394, uint32_t(1)); }); })}; invoke(t64390, NM(476), SITE(39760), t64391, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t64395[] = {Value(1.0)}; call(r4_34500, undefined, t64395, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3932(K3_34498, P15_34499, 0.4, (num(G22_34502) - 0.8), n3_34504, X_34503);
}
} else {
{
(void)f3926(K3_34498, P15_34499, 0.0, (num(G22_34502) * 0.5), n3_34504, X_34503, undefined);
(void)({ double t64396 = (num(G22_34502) * 0.5); f3926(K3_34498, P15_34499, t64396, (num(G22_34502) * 0.5), (n3_34504 + 1.0), X_34503, undefined); });
}
}
}
return undefined;
}
// crowns 129098
Value f4037(Value sc_35403, Value X_35404, Value z_35405, Value side8_35406) { Globals& G = *now_; 
Value w_35407 = get(sc_35403, NM(4), SITE(40942));
if (!equal(get(get(w_35407, NM(104), SITE(40943)), NM(80), SITE(40944)), TX(560))) {
return f1150(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_35408 = ({ const Value t66769[] = {z_35405}; call(G.rowOf2_4165, undefined, t66769, uint32_t(1)); }); Value sd_35409 = get(w_35407, NM(492), SITE(40945)); Value x_35410 = add(X_35404, Value((less(side8_35406, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_35411 = ({ Value t66771 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t66771, (less(({ const Value t66770[] = {sd_35409, Value(80.0), Value(double(i32((num(x_35410) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66770, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t66774 = ({ const Value t66772[] = {sd_35409, add(Value(3585.0), n3_35408), Value((num(x_35410) / 130.0))}; call(G.noise_269, undefined, t66772, uint32_t(3)); }); add(t66774, Value((0.3 * num(({ const Value t66773[] = {sd_35409, add(Value(3586.0), n3_35408), Value((num(x_35410) / 40.0))}; call(G.noise_269, undefined, t66773, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_35411;
}
Value d_35412 = get(sc_35403, NM(614), SITE(40946)); Value r4_35413 = ({ const Value t66775 = G.WHEN_3897; ({ const Value t66776[] = {d_35412}; invoke(t66775, NM(53), SITE(40947), t66776, uint32_t(1)); }); }); double b_35414 = ({ Value t66779 = ({ const Value t66777 = G.WHEN_3897; ({ const Value t66778[] = {d_35412}; invoke(t66777, NM(294), SITE(40948), t66778, uint32_t(1)); }); }); (num(t66779) * (1.0 - num(r4_35413))); });
return ({ const Value t66780[] = {({ const Value t66781[] = {f1150((less(({ const Value t66782[] = {sd_35409, Value(81.0), Value(double(i32((num(x_35410) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66782, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t66783[] = {sd_35409, Value(82.0), Value(double(i32((num(x_35410) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66783, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r4_35413}; call(G.mixc6_4162, undefined, t66781, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_35414 * 0.85))}; call(G.mixc6_4162, undefined, t66780, uint32_t(3)); });
}
// away3 129506
bool f4104(double X_35920, Value gone2_35918, double G22_35899) { 
return (std::fabs((X_35920 - num(gone2_35918))) < (G22_35899 * 1.2));
}
// function 130243
Value w4242(const Call& c) { (void)c;     Value i_36821 = c[0]; 
return Value(((((((equal(get(i_36821, NM(83), SITE(42631)), TX(642)) || equal(get(i_36821, NM(83), SITE(42632)), TX(622))) || equal(get(i_36821, NM(83), SITE(42633)), TX(492))) || equal(get(i_36821, NM(83), SITE(42634)), TX(369))) || equal(get(i_36821, NM(83), SITE(42635)), TX(495))) || equal(get(i_36821, NM(83), SITE(42636)), TX(61))) || equal(get(i_36821, NM(83), SITE(42637)), TX(623))));
}
// function 130488
Value w4284(const Call& c) { (void)c;   const Value X_37146 = c.fn->held_()[0]; const Value r4_37147 = c.fn->held_()[1];  Value q2_37148 = c[0]; 
return Value((less(X_37146, Value(((num(get(q2_37148, NM(103), SITE(42966))) - num(r4_37147)) - 20.0)), 1) && less(X_37146, add(add(get(q2_37148, NM(101), SITE(42967)), r4_37147), Value(20.0)), 0)));
}
// wordMesh 131151
Value f4339(Value sc_37525, Value i_37526, Value out10_37527) { Globals& G = *now_; 
Value c2_37528 = get(i_37526, NM(1820), SITE(43391)); Value V5_37529 = Value(array()); Value k_37530 = ({ const Value t70189[] = {get(get(get(sc_37525, NM(4), SITE(43392)), NM(104), SITE(43393)), NM(80), SITE(43394)), get(i_37526, NM(495), SITE(43395))}; call(G.kindOf2_1303, undefined, t70189, uint32_t(2)); });
Value S44_37532 = element(G.SLABS_1268, k_37530); Value own9_37533 = ({ const Value t70191 = S44_37532; !truthy(t70191) ? t70191 : ({ const Value t70190 = Value(function(w4341, "", 0, {S44_37532}, 2)); call(t70190, undefined, nullptr, uint32_t(0)); }); });
for (Walk t70192(({ const Value t70197 = ({ const Value t70196 = ({ const Value t70194 = own9_37533; truthy(t70194) ? t70194 : element(G.HANG_4297, k_37530); }); truthy(t70196) ? t70196 : ({ Value t70195 = G.HANG_4297; element(t70195, get(get(get(sc_37525, NM(4), SITE(43396)), NM(104), SITE(43397)), NM(80), SITE(43398))); }); }); truthy(t70197) ? t70197 : G.FLAT_4298; })); t70192.next();) { const Value t70193 = listOf(t70192.now()); Value road7_37542 = element(t70193, 0.0); Value x_37543 = element(t70193, 1.0); Value o_37544 = element(t70193, 2.0); Value h4_37545 = element(t70193, 3.0); Value z_37546 = element(t70193, 4.0);
{
Value p_37548 = ({ Value t70198 = get(c2_37528, NM(321), SITE(43399)); f4342(t70198, get(c2_37528, NM(368), SITE(43400)), road7_37542, i_37526, x_37543, z_37546, o_37544, h4_37545, sc_37525, out10_37527); }); Value q2_37549 = ({ Value t70199 = get(c2_37528, NM(322), SITE(43401)); f4342(t70199, get(c2_37528, NM(368), SITE(43402)), road7_37542, i_37526, x_37543, z_37546, o_37544, h4_37545, sc_37525, out10_37527); }); Value r4_37550 = ({ Value t70200 = get(c2_37528, NM(322), SITE(43403)); f4342(t70200, get(c2_37528, NM(369), SITE(43404)), road7_37542, i_37526, x_37543, z_37546, o_37544, h4_37545, sc_37525, out10_37527); }); Value t_37551 = ({ Value t70201 = get(c2_37528, NM(321), SITE(43405)); f4342(t70201, get(c2_37528, NM(369), SITE(43406)), road7_37542, i_37526, x_37543, z_37546, o_37544, h4_37545, sc_37525, out10_37527); });
for (Walk t70202(listed({listed({p_37548, Value(0.0), Value(1.0)}), listed({q2_37549, Value(1.0), Value(1.0)}), listed({r4_37550, Value(1.0), Value(0.0)}), listed({p_37548, Value(0.0), Value(1.0)}), listed({r4_37550, Value(1.0), Value(0.0)}), listed({t_37551, Value(0.0), Value(0.0)})})); t70202.next();) { const Value t70203 = listOf(t70202.now()); Value v_37554 = element(t70203, 0.0); Value u_37555 = element(t70203, 1.0); Value w_37556 = element(t70203, 2.0);
(void)({ const Value t70204 = V5_37529; ({ Arr* t70205 = array(3); spread(t70205, v_37554); t70205->push(u_37555); t70205->push(w_37556); const Value t70205r = invoke(t70204, NM(2), SITE(43407), t70205->a, uint32_t(t70205->n)); keep(t70205); t70205r; }); });
}
}
}
return ({ const Value t70206[] = {V5_37529}; construct(global(NM(205), SITE(43408)), t70206, uint32_t(1)); });
}
// high4 131891
double f4374(Value o_37803, Value B14_37758, double mid6_37771, double wide4_37772) { Globals& G = *now_; 
return ({ double t70699 = (G.TOP6_4335 + 0.75); (t70699 + (truthy(({ const Value t70698 = get(B14_37758, NM(869), SITE(43647)); !truthy(t70698) ? t70698 : Value((std::fabs((num(o_37803) - mid6_37771)) < Jmin((wide4_37772 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// joint3 134556
Value f4451(Value X_38477, double f3_38478, double w_38479, Value out10_38458, Value L5_38459, Value R6_38460) { if (missing(f3_38478)) f3_38478 = 0.62; if (missing(w_38479)) w_38479 = 0.06; 
return ({ const Value t71764 = out10_38458; ({ const Value t71765[] = {made(SHAPE(684), {listed({listed({X_38477, L5_38459}), listed({X_38477, R6_38460})}), Value(w_38479), listed({Value(f3_38478), Value(f3_38478), Value(f3_38478)})})}; invoke(t71764, NM(2), SITE(44147), t71765, uint32_t(1)); }); });
}
// function 134704
Value w4480(const Call& c) { (void)c;     Value p_38658 = c[0]; Value q3_38659 = c[1]; 
return Value(({ Value t71955 = get(p_38658, NM(493), SITE(44169)); (num(t71955) - num(get(q3_38659, NM(493), SITE(44170)))); }));
}
// P15 135173
Value f4540(Value q2_39131, double x_39132, double y_39133, Value at19_39114, Value p_39113) { 
return ({ const Value t72571[] = {q2_39131, Value(x_39132), add(get(p_39113, NM(542), SITE(44475)), Value(y_39133))}; call(at19_39114, undefined, t72571, uint32_t(3)); });
}
// face7 135430
Value f4559(double s0_39366, Value s1_39367, double y02_39368, double y12_39369, Value c2_39370, double k_39371, double f3_39372, double P15_39348, Value e_39362, Value L5_39327, Value a2_39336) { if (missing(f3_39372)) f3_39372 = (P15_39348 + (num(e_39362) * 0.285)); 
return (less(e_39362, Value(0.0), 0) ? ({ const Value t73057 = L5_39327; ({ const Value t73058[] = {({ const Value t73059[] = {s1_39367, Value(f3_39372), Value(y02_39368)}; call(a2_39336, undefined, t73059, uint32_t(3)); }), ({ const Value t73060[] = {Value(s0_39366), Value(f3_39372), Value(y02_39368)}; call(a2_39336, undefined, t73060, uint32_t(3)); }), ({ const Value t73061[] = {Value(s0_39366), Value(f3_39372), Value(y12_39369)}; call(a2_39336, undefined, t73061, uint32_t(3)); }), ({ const Value t73062[] = {s1_39367, Value(f3_39372), Value(y12_39369)}; call(a2_39336, undefined, t73062, uint32_t(3)); }), c2_39370, Value(k_39371)}; invoke(t73057, NM(1749), SITE(44670), t73058, uint32_t(6)); }); }) : ({ const Value t73063 = L5_39327; ({ const Value t73064[] = {({ const Value t73065[] = {Value(s0_39366), Value(f3_39372), Value(y02_39368)}; call(a2_39336, undefined, t73065, uint32_t(3)); }), ({ const Value t73066[] = {s1_39367, Value(f3_39372), Value(y02_39368)}; call(a2_39336, undefined, t73066, uint32_t(3)); }), ({ const Value t73067[] = {s1_39367, Value(f3_39372), Value(y12_39369)}; call(a2_39336, undefined, t73067, uint32_t(3)); }), ({ const Value t73068[] = {Value(s0_39366), Value(f3_39372), Value(y12_39369)}; call(a2_39336, undefined, t73068, uint32_t(3)); }), c2_39370, Value(k_39371)}; invoke(t73063, NM(1749), SITE(44671), t73064, uint32_t(6)); }); }));
}
// from4 137942
Value f4697(Value q2_40076, double y_40077, Value o_40078) { Globals& G = *now_; 
return (truthy(get(q2_40076, NM(302), SITE(46107))) ? get(get(q2_40076, NM(302), SITE(46095)), NM(129), SITE(46096)) : Value(({ double t74469 = ({ Value t74468 = (equal(get(get(q2_40076, NM(103), SITE(46099)), NM(83), SITE(46100)), TX(1081)) ? Value(1000000000.0) : get(get(q2_40076, NM(103), SITE(46097)), NM(129), SITE(46098))); Jmin(num(t74468), num(({ const Value t74466[] = {get(q2_40076, NM(103), SITE(46101)), ({ const Value t74467[] = {Value(y_40077), element(get(q2_40076, NM(7), SITE(46102)), 1.0), element(get(q2_40076, NM(7), SITE(46103)), 3.0)}; call(G.clamp4_264, undefined, t74467, uint32_t(3)); })}; call(G.lean2_4511, undefined, t74466, uint32_t(2)); }))); }); (t74469 - (truthy(get(o_40078, NM(103), SITE(46106))) ? 0.0 : (truthy(get(get(q2_40076, NM(103), SITE(46104)), NM(565), SITE(46105))) ? 1.5 : 0.2))); })));
}
// function 137953
Value w4702(const Call& c) { (void)c;     Value e_40091 = c[0]; 
return element(e_40091, 1.0);
}
// land2 138252
Value f4731(Value x_40320, Value b_40321, Value swim2_40266, Value sc_40261, Value out10_40263, Value X_40286, Value ex_40292, Value eb_40293, Value Z7_40287, Value i_40262, Value sg_40269, double cs2_40278, double sn_40279) { 
if (!equal(swim2_40266, ({ 0.0; undefined; }))) {
return swim2_40266;
}
return ({ const Value t74817 = sc_40261; ({ const Value t74818[] = {out10_40263, ({ Value t74819 = add(X_40286, Value((num(element(ex_40292, 0.0)) * num(x_40320)))); add(t74819, Value((num(element(eb_40293, 0.0)) * num(b_40321)))); }), ({ Value t74820 = add(Z7_40287, Value((num(element(ex_40292, 1.0)) * num(x_40320)))); add(t74820, Value((num(element(eb_40293, 1.0)) * num(b_40321)))); }), ({ Value t74821 = get(i_40262, NM(477), SITE(46386)); add(t74821, Value(f4729(x_40320, b_40321, sg_40269, cs2_40278, sn_40279))); })}; invoke(t74817, NM(175), SITE(46387), t74818, uint32_t(4)); }); });
}
// ring7 138401
Value f4761(double more8_40490, double y_40491, double n3_40478, double cx_40479, Value at19_40475, Value f3_40474, double cb_40480) { 
return ({ const Value t74978 = global(NM(122), SITE(46535)); ({ const Value t74979[] = {made(SHAPE(6), {Value(n3_40478)}), Value(function(w4762, "", 2, {Value(n3_40478), Value(more8_40490), Value(cx_40479), at19_40475, f3_40474, Value(y_40491), Value(cb_40480)}, 2))}; invoke(t74978, NM(123), SITE(46536), t74979, uint32_t(2)); }); });
}
// build6 138428
Value f4766(Value sc_40527, Value i_40528, Value out10_40529, Value P15_40530) { Globals& G = *now_; 
Value f3_40531 = get(i_40528, NM(655), SITE(46593)); Value c2_40532 = get(i_40528, NM(1820), SITE(46594)); Value t_40533 = get(c2_40532, NM(372), SITE(46595));
(void)({ const Value t75016 = get(i_40528, NM(1886), SITE(46596)); set(f3_40531, NM(225), t75016, SITE(46597)); t75016; });
Value V5_40534 = ({ Value t75018 = get(P15_40530, NM(6), SITE(46598)); Value t75019 = ({ Obj* t75017 = object(2); copyInto(t75017, t_40533); t75017->put(NM(1128), get(c2_40532, NM(1128), SITE(46599))); Value{t75017}; }); Value t75020 = ({ 0.0; undefined; }); f4616(f3_40531, c2_40532, t75018, t75019, t75020, get(P15_40530, NM(485), SITE(46600))); });
if (truthy(({ const Value t75021 = get(i_40528, NM(1886), SITE(46601)); !truthy(t75021) ? t75021 : get(c2_40532, NM(1197), SITE(46602)); }))) {
(void)f4763(get(i_40528, NM(1886), SITE(46603)), f3_40531, c2_40532, P15_40530, V5_40534);
}
(void)({ const Value t75023 = ({ const Value t75022[] = {get(c2_40532, NM(1821), SITE(46604)), Value(function(w4767, "", 2, {f3_40531, P15_40530}, 2))}; call(G.vents2_4304, undefined, t75022, uint32_t(2)); }); set(i_40528, NM(1821), t75023, SITE(46605)); t75023; });
if ((equal(get(i_40528, NM(83), SITE(46606)), TX(272)) && equal(get(get(get(sc_40527, NM(4), SITE(46607)), NM(104), SITE(46608)), NM(80), SITE(46609)), TX(560)))) {
{
(void)({ const Value t75024 = Value(array()); set(i_40528, NM(1887), t75024, SITE(46610)); t75024; });
for (Walk t75025(get(f3_40531, NM(117), SITE(46611))); t75025.next();) { Value s2_40544 = t75025.now();
if ((((less(get(s2_40544, NM(369), SITE(46612)), Value(62.0), 1) && less(get(s2_40544, NM(140), SITE(46613)), Value(6.0), 1)) && !truthy(get(s2_40544, NM(1882), SITE(46614)))) && !truthy(({ const Value t75026 = get(f3_40531, NM(117), SITE(46615)); ({ const Value t75027[] = {Value(function(w4768, "", 1, {s2_40544}, 2))}; invoke(t75026, NM(73), SITE(46616), t75027, uint32_t(1)); }); })))) {
(void)({ const Value t75028 = get(i_40528, NM(1887), SITE(46617)); ({ const Value t75029[] = {({ const Value t75032 = ({ const Value t75030 = P15_40530; ({ const Value t75031[] = {s2_40544}; invoke(t75030, NM(6), SITE(46618), t75031, uint32_t(1)); }); }); ({ const Value t75033[] = {Value((num(({ Value t75034 = get(s2_40544, NM(321), SITE(46619)); add(t75034, get(s2_40544, NM(322), SITE(46620))); })) / 2.0)), add(get(s2_40544, NM(369), SITE(46621)), Value(1.2)), Value((num(get(s2_40544, NM(129), SITE(46622))) - 0.4))}; invoke(t75032, NM(81), SITE(46623), t75033, uint32_t(3)); }); })}; invoke(t75028, NM(2), SITE(46624), t75029, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(P15_40530, NM(1888), SITE(46625)))) {
(void)f4759(f3_40531, get(({ const Value t75035 = P15_40530; ({ const Value t75036[] = {element(get(f3_40531, NM(117), SITE(46626)), 0.0)}; invoke(t75035, NM(6), SITE(46627), t75036, uint32_t(1)); }); }), NM(81), SITE(46628)), t_40533, V5_40534);
}
(void)({ const Value t75040 = (truthy(get(V5_40534, NM(126), SITE(46632))) ? ({ const Value t75037 = get(sc_40527, NM(522), SITE(46629)); ({ const Value t75038[] = {TX(1107), ({ const Value t75039 = V5_40534; invoke(t75039, NM(235), SITE(46630), nullptr, uint32_t(0)); })}; invoke(t75037, NM(1889), SITE(46631), t75038, uint32_t(2)); }); }) : null); set(i_40528, NM(713), t75040, SITE(46633)); t75040; });
Value L5_40537 = Value(array());
Value S44_40538 = (truthy(get(sc_40527, NM(606), SITE(46634))) ? null : Value(array()));
for (Walk t75041(get(f3_40531, NM(1530), SITE(46635))); t75041.next();) { const Value t75042 = listOf(t75041.now()); Box* x02_40548 = box(element(t75042, 0.0)); Value y02_40549 = element(t75042, 1.0); Box* x12_40550 = box(element(t75042, 2.0)); Value y12_40551 = element(t75042, 3.0); Value b_40552 = element(t75042, 4.0); Value mid6_40553 = element(t75042, 5.0); Value low9_40554 = element(t75042, 6.0); Value leafy_40555 = element(t75042, 7.0);
{
if (truthy(get(P15_40530, NM(485), SITE(46636)))) {
{
if (equal(mid6_40553, null)) {
{
(void)(x02_40548->v = Value(({ Value t75043 = x02_40548->v; Jmax(num(t75043), num(element(get(P15_40530, NM(485), SITE(46637)), 0.0))); })));
(void)(x12_40550->v = Value(({ Value t75044 = x12_40550->v; Jmin(num(t75044), num(element(get(P15_40530, NM(485), SITE(46638)), 1.0))); })));
if ((({ Value t75045 = x12_40550->v; (num(t75045) - num(x02_40548->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_40553, element(get(P15_40530, NM(485), SITE(46639)), 0.0), 0) || less(mid6_40553, element(get(P15_40530, NM(485), SITE(46640)), 1.0), 3))) {
continue;
}
}
}
}
Value g_40556 = ({ const Value t75046 = P15_40530; ({ const Value t75047[] = {({ const Value t75049 = mid6_40553; !t75049.none() ? t75049 : Value((num(({ Value t75048 = x02_40548->v; add(t75048, x12_40550->v); })) / 2.0)); }), b_40552, low9_40554}; invoke(t75046, NM(1264), SITE(46641), t75047, uint32_t(3)); }); });
if (truthy(({ const Value t75054 = ({ const Value t75052 = ({ const Value t75051 = ({ const Value t75050 = S44_40538; !truthy(t75050) ? t75050 : low9_40554; }); !truthy(t75051) ? t75051 : Value(less(y12_40551, Value(0.8), 1)); }); !truthy(t75052) ? t75052 : Value(less(get(P15_40530, NM(493), SITE(46642)), Value(420.0), 0)); }); !truthy(t75054) ? t75054 : Value((({ Value t75053 = x12_40550->v; (num(t75053) - num(x02_40548->v)); }) < 60.0)); }))) {
for (Walk t75055(listed({listed({x02_40548->v, y02_40549}), listed({x12_40550->v, y02_40549}), listed({x12_40550->v, y12_40551}), listed({x02_40548->v, y02_40549}), listed({x12_40550->v, y12_40551}), listed({x02_40548->v, y12_40551})})); t75055.next();) { const Value t75056 = listOf(t75055.now()); Value x_40567 = element(t75056, 0.0); Value y_40568 = element(t75056, 1.0);
{
Value q2_40569 = (equal(mid6_40553, null) ? f4772(x_40567, P15_40530, mid6_40553, b_40552, x02_40548, x12_40550, g_40556) : listed({element(g_40556, 0.0), element(g_40556, 2.0)}));
(void)({ const Value t75057 = S44_40538; ({ Arr* t75058 = array(8); t75058->push(element(q2_40569, 0.0)); t75058->push(element(g_40556, 1.0)); t75058->push(element(q2_40569, 1.0)); t75058->push(Value(f4769(x_40567, c2_40532))); t75058->push(Value(f4770(y_40568, c2_40532))); t75058->push(Value((equal(mid6_40553, null) ? 0.0 : (num(x_40567) - num(mid6_40553))))); t75058->push(Value(Jmax(0.0, num(y_40568)))); spread(t75058, get(P15_40530, NM(245), SITE(46643))); const Value t75058r = invoke(t75057, NM(2), SITE(46644), t75058->a, uint32_t(t75058->n)); keep(t75058); t75058r; }); });
}
}
}
if (truthy(leafy_40555)) {
{

(void)({ Value t75059 = f4773(x02_40548->v, g_40556, P15_40530, mid6_40553); f4771(t75059, f4773(x12_40550->v, g_40556, P15_40530, mid6_40553), g_40556, x02_40548, y02_40549, x12_40550, y12_40551, L5_40537, c2_40532); });
continue;
}
}
(void)({ Value t75060 = f4772(x02_40548->v, P15_40530, mid6_40553, b_40552, x02_40548, x12_40550, g_40556); f4771(t75060, f4772(x12_40550->v, P15_40530, mid6_40553, b_40552, x02_40548, x12_40550, g_40556), g_40556, x02_40548, y02_40549, x12_40550, y12_40551, L5_40537, c2_40532); });
if (!equal(mid6_40553, null)) {
{

(void)({ Value t75061 = f4774(x02_40548->v, g_40556, P15_40530, mid6_40553); f4771(t75061, f4774(x12_40550->v, g_40556, P15_40530, mid6_40553), g_40556, x02_40548, y02_40549, x12_40550, y12_40551, L5_40537, c2_40532); });
}
}
}
}
if (truthy(({ Value t75063; t75063 = ({ const Value t75064 = S44_40538; if (t75064.none()) goto L75062; lengthOf(t75064, SITE(46645)); }); L75062: t75063; }))) {
(void)({ const Value t75068 = ({ const Value t75065 = get(sc_40527, NM(522), SITE(46646)); ({ const Value t75066[] = {TX(198), ({ const Value t75067[] = {S44_40538}; construct(global(NM(205), SITE(46647)), t75067, uint32_t(1)); })}; invoke(t75065, NM(1889), SITE(46648), t75066, uint32_t(2)); }); }); set(i_40528, NM(234), t75068, SITE(46649)); t75068; });
}
(void)({ const Value t75072 = (truthy(lengthOf(L5_40537, SITE(46653))) ? ({ const Value t75069 = get(sc_40527, NM(522), SITE(46650)); ({ const Value t75070[] = {TX(2617), ({ const Value t75071[] = {L5_40537}; construct(global(NM(205), SITE(46651)), t75071, uint32_t(1)); })}; invoke(t75069, NM(1889), SITE(46652), t75070, uint32_t(2)); }); }) : null); set(i_40528, NM(302), t75072, SITE(46654)); t75072; });
if ((!truthy(get(i_40528, NM(302), SITE(46655))) && !truthy(get(i_40528, NM(713), SITE(46656))))) {
(void)({ const bool t75073 = true; set(i_40528, NM(1890), Value(t75073), SITE(46657)); t75073; });
}
return undefined;
}
// at19 138615
double f4780(Value p2_40619, Value X_40609, Value W9_40611) { Globals& G = *now_; 
double e_40620 = (1.0 / 1.24); double v_40621 = (less(p2_40619, Value(0.0), 2) ? (e_40620 * (1.0 - std::sqrt(num(({ const Value t75255[] = {Value(((-num(p2_40619)) / 12.0))}; call(G.clamp12_4540, undefined, t75255, uint32_t(1)); }))))) : (e_40620 + ((1.0 - e_40620) * num(({ const Value t75256[] = {Value(std::sqrt((num(p2_40619) / 1.2)))}; call(G.clamp12_4540, undefined, t75256, uint32_t(1)); })))));
return ({ double t75257 = (num(X_40609) - num(W9_40611)); (t75257 + (v_40621 * num(W9_40611))); });
}
// w 140317
double f4924(double y_41573) { 
return (3.4 - ((2.7 * y_41573) / 30.0));
}
// function 140694
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const double M7_41918 = num(c.fn->held_()[0]); const Value k_41925 = c.fn->held_()[1]; const Value seed2_41917 = c.fn->held_()[2]; const double X_41912 = num(c.fn->held_()[3]); const double wide4_41915 = num(c.fn->held_()[4]); const double z_41913 = num(c.fn->held_()[5]); const double deep4_41919 = num(c.fn->held_()[6]); const Value side8_41914 = c.fn->held_()[7]; const Value c0_41921 = c.fn->held_()[8]; const Value u_41924 = c.fn->held_()[9]; const double H7_41916 = num(c.fn->held_()[10]); const Value e_41926 = c.fn->held_()[11]; const Value sc_41895 = c.fn->held_()[12]; const Value out10_41899 = c.fn->held_()[13];  Value __41927 = c[0]; Value i_41928 = c[1]; 
double g_41929 = ((num(i_41928) / M7_41918) * 6.2832); double b_41930 = (num(k_41925) * (0.86 + (0.28 * num(({ const Value t77597[] = {seed2_41917, Value(5.0), i_41928}; call(G.hash_268, undefined, t77597, uint32_t(3)); }))))); Value s2_41931 = f4983((X_41912 + ((wide4_41915 * b_41930) * std::cos(g_41929))), Value((z_41913 + ((deep4_41919 * b_41930) * std::sin(g_41929)))), side8_41914, sc_41895, out10_41899);
return ({ const Value t77598 = s2_41931; ({ const Value t77599[] = {({ Value t77603 = ({ const Value t77600[] = {Value((num(get(s2_41931, NM(140), SITE(48234))) - 0.4)), get(c0_41921, NM(140), SITE(48235)), u_41924}; call(G.mix3_265, undefined, t77600, uint32_t(3)); }); add(t77603, Value(({ double t77602 = (H7_41916 * num(u_41924)); (t77602 * (truthy(e_41926) ? (0.86 + (0.28 * num(({ const Value t77601[] = {seed2_41917, e_41926, i_41928}; call(G.hash_268, undefined, t77601, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t77598, NM(549), SITE(48236), t77599, uint32_t(1)); }); });
}
// function 144012
Value w5043(const Call& c) { (void)c;     Value v_42325 = c[0]; 
return v_42325;
}
// function 144047
Value w5050(const Call& c) { (void)c;   const Value p2_42350 = c.fn->held_()[0];  Value w_42353 = c[0]; 
return made(SHAPE(754), {Value((({ Value t78069 = element(w_42353, 0.0); (num(t78069) - num(get(p2_42350, NM(158), SITE(48534)))); }) * 100.0)), Value((num(element(w_42353, 1.0)) * 100.0))});
}
// draw 144062
Value w5058(const Call& c) { (void)c;   const Value o_42329 = c.fn->held_()[0]; const Value sits2_42339 = c.fn->held_()[1]; const Value riders_42340 = c.fn->held_()[2]; const Value wear5_42336 = c.fn->held_()[3]; const Value p_42335 = c.fn->held_()[4]; const Value K2_42330 = c.fn->held_()[5];  Value c2_42371 = c[0]; Value k_42372 = c[1]; 
return ({ Value t78102 = ({ Obj* t78097 = object(24); copyInto(t78097, get(o_42329, NM(171), SITE(48547))); copyInto(t78097, (truthy(({ const Value t78098 = sits2_42339; truthy(t78098) ? t78098 : riders_42340; })) ? made(SHAPE(10), {Value(true)}) : Value(object()))); t78097->put(NM(504), wear5_42336); t78097->put(NM(152), get(o_42329, NM(83), SITE(48548))); t78097->put(NM(148), get(o_42329, NM(148), SITE(48549))); t78097->put(NM(103), Value(0.0)); t78097->put(NM(370), Value(1.0)); t78097->put(NM(1499), Value(1.0)); t78097->put(NM(372), Value(function(w5059, "tone", 1, {}, 2))); t78097->put(NM(49), f5054(p_42335, 0.5)); t78097->put(NM(808), TX(432)); t78097->put(NM(191), f5054(p_42335, 0.3)); t78097->put(NM(204), ({ const Value t78100 = ({ const bool t78099 = equal(get(o_42329, NM(83), SITE(48550)), TX(2164)); !t78099 ? Value(t78099) : get(o_42329, NM(1949), SITE(48551)); }); truthy(t78100) ? t78100 : p_42335; })); t78097->put(NM(810), ({ const Value t78101 = get(o_42329, NM(1949), SITE(48552)); truthy(t78101) ? t78101 : p_42335; })); t78097->put(NM(65), TX(2723)); t78097->put(NM(4), Value(1.1)); t78097->put(NM(563), Value(false)); t78097->put(NM(392), Value(false)); t78097->put(NM(399), Value(false)); t78097->put(NM(820), Value(false)); t78097->put(NM(412), Value(0.0)); t78097->put(NM(502), Value(0.0)); t78097->put(NM(607), Value(0.0)); t78097->put(NM(483), Value(true)); Value{t78097}; }); Value t78103 = Value(function(w5060, "", 1, {K2_42330, k_42372}, 2)); Value t78104 = Value(function(w5061, "", 1, {k_42372}, 2)); double t78105 = (100.0 * num(k_42372)); f861(c2_42371, t78102, t78103, t78104, t78105, Value(function(w5062, "", 0, {}, 2))); });
}
// slim4 144448
Value f5119(double x_42756, Value y_42757, Value z_42758, Value E2_42441) { Globals& G = *now_; 
Value g_42759 = get(E2_42441, NM(1941), SITE(49224));
if ((!truthy(g_42759) || less(z_42758, element(({ const Value t79268 = get(g_42759, NM(81), SITE(49225)); ({ const Value t79269[] = {Value((-1.0))}; invoke(t79268, NM(81), SITE(49226), t79269, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_42756);
}
double f3_42760 = ({ Value t79274 = ({ const Value t79270[] = {g_42759, y_42757}; call(G.round12_4748, undefined, t79270, uint32_t(2)); }); (num(t79274) * num(({ const Value t79271[] = {Value(((num(element(({ const Value t79272 = get(g_42759, NM(81), SITE(49227)); ({ const Value t79273[] = {Value((-1.0))}; invoke(t79272, NM(81), SITE(49228), t79273, uint32_t(1)); }); }), 0.0)) - num(z_42758)) / 14.0))}; call(G.clamp4_264, undefined, t79271, uint32_t(1)); }))); });
return (truthy(f3_42760) ? ({ const Value t79275[] = {Value(x_42756), Value(Jmin(x_42756, num(({ const Value t79276[] = {get(g_42759, NM(81), SITE(49229)), z_42758}; call(G.line6_4752, undefined, t79276, uint32_t(2)); })))), Value(f3_42760)}; call(G.mix3_265, undefined, t79275, uint32_t(3)); }) : Value(x_42756));
}
// edge7 144607
Value f5163(Value z_42914, Value n3_42714, Value us_42902, Value kind3_42726, Value Hd_42477, double zH_42479, Value own9_42451, Value bay4_42703, Value skin4_42725, Value O2_42697, Value len3_42456, Box* topH_42493, Value base11_42701, Value E2_42441, Box* hem_42707, Value roof6_42702) { 
double i_42915 = 0.0;
while ((({ double t79555 = i_42915; (t79555 < (num(n3_42714) - 2.0)); }) && less(element(us_42902, (i_42915 + 1.0)), z_42914, 0))) {
(i_42915 = (i_42915 + 1.0));
}
return (truthy(({ const Value t79562 = ({ const Value t79559 = ({ const bool t79556 = less(z_42914, element(us_42902, 0.0), 0); t79556 ? Value(t79556) : element(kind3_42726, i_42915); }); truthy(t79559) ? t79559 : ({ const Value t79558 = ({ const Value t79557 = Hd_42477; !truthy(t79557) ? t79557 : Value(less(z_42914, Value(zH_42479), 1)); }); !truthy(t79558) ? t79558 : Value(!truthy(own9_42451)); }); }); truthy(t79562) ? t79562 : ({ const Value t79561 = ({ const Value t79560 = bay4_42703; !truthy(t79560) ? t79560 : Value(less(z_42914, Value((num(element(bay4_42703, 0.0)) - 2.0)), 1)); }); !truthy(t79561) ? t79561 : Value(less(z_42914, element(bay4_42703, 1.0), 0)); }); })) ? null : Value(f5161(z_42914, skin4_42725, O2_42697, len3_42456, topH_42493, base11_42701, E2_42441, hem_42707, roof6_42702, bay4_42703)));
}
Value w5163(const Call& c) { (void)c; const Value n3_42714 = c.fn->held_()[0]; const Value us_42902 = c.fn->held_()[1]; const Value kind3_42726 = c.fn->held_()[2]; const Value Hd_42477 = c.fn->held_()[3]; const double zH_42479 = num(c.fn->held_()[4]); const Value own9_42451 = c.fn->held_()[5]; const Value bay4_42703 = c.fn->held_()[6]; const Value skin4_42725 = c.fn->held_()[7]; const Value O2_42697 = c.fn->held_()[8]; const Value len3_42456 = c.fn->held_()[9]; Box* topH_42493 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base11_42701 = c.fn->held_()[11]; const Value E2_42441 = c.fn->held_()[12]; Box* hem_42707 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof6_42702 = c.fn->held_()[14]; return Value(f5163(c[0], n3_42714, us_42902, kind3_42726, Hd_42477, zH_42479, own9_42451, bay4_42703, skin4_42725, O2_42697, len3_42456, topH_42493, base11_42701, E2_42441, hem_42707, roof6_42702)); }
// first4 144613
Value f5165(double s2_42918, Value Y_42904, Value len3_42456, Value back0_42710, Value base11_42701, Value O2_42697, Box* topH_42493, Value E2_42441, Box* hem_42707, Value roof6_42702, Value bay4_42703) { 
Value l_42919 = ({ const Value t79563 = Y_42904; ({ const Value t79564[] = {Value(function(w5166, "", 0, {}, 2))}; invoke(t79563, NM(16), SITE(49366), t79564, uint32_t(1)); }); }); double m4_42920 = std::ceil(((num(len3_42456) - num(back0_42710)) * 2.0));
Value left_42921 = lengthOf(l_42919, SITE(49367));
{ double i_42922 = 0.0;
for (; truthy(({ const bool t79566 = (i_42922 < m4_42920); !t79566 ? Value(t79566) : left_42921; })); (i_42922 = (i_42922 + 1.0))) {
{
Value z_42923 = add(back0_42710, Value((((s2_42918 > 0.0) ? i_42922 : ((m4_42920 - 1.0) - i_42922)) / 2.0))); const Value t79567 = listOf(f5120(z_42923, O2_42697, len3_42456, topH_42493, base11_42701, E2_42441, hem_42707, roof6_42702, bay4_42703)); Value t_42924 = element(t79567, 0.0); Value b_42925 = element(t79567, 1.0);
{ double j_42926 = Jmax(0.0, std::ceil(((num(b_42925) - 1.0) - num(base11_42701))));
for (; (({ double t79569 = j_42926; less(Value(t79569), lengthOf(l_42919, SITE(49368)), 0); }) && less(element(Y_42904, j_42926), t_42924, 2)); (j_42926 = (j_42926 + 1.0))) {
if (equal(element(l_42919, j_42926), null)) {
{
(void)({ double t79573 = j_42926; ({ const Value t79572 = ({ const Value t79570 = O2_42697; ({ const Value t79571[] = {element(Y_42904, j_42926), z_42923, Value(s2_42918)}; invoke(t79570, NM(1188), SITE(49369), t79571, uint32_t(3)); }); }); put(l_42919, Value(t79573), t79572); t79572; }); });
(left_42921 = Value((num(left_42921) - 1.0)));
}
}
} }
}
} }
return l_42919;
}
// drops 148344
Value f5326(Value R6_43990, Value B14_43991) { Globals& G = *now_; 
Value sky3_43992 = (truthy(get(B14_43991, NM(664), SITE(50151))) ? listed({Value(190.0), Value(186.0), Value(172.0)}) : ({ const Value t80777 = get(B14_43991, NM(602), SITE(50149)); ({ const Value t80778[] = {Value(function(w5327, "", 1, {}, 2))}; invoke(t80777, NM(16), SITE(50150), t80778, uint32_t(1)); }); })); double at19_43993 = std::floor((num(get(R6_43990, NM(219), SITE(50152))) * 2.0)); double n3_43994 = Jround((80.0 * Jmin(1.0, (num(get(R6_43990, NM(754), SITE(50153))) * 1.2)))); Value key7_43995 = glue({Value(at19_43993), TX(67), Value(n3_43994), TX(67), ({ const Value t80781 = ({ const Value t80779 = sky3_43992; ({ const Value t80780[] = {Value(function(w5328, "", 1, {}, 2))}; invoke(t80779, NM(16), SITE(50154), t80780, uint32_t(1)); }); }); invoke(t80781, NM(17), SITE(50155), nullptr, uint32_t(0)); })});
if (equal(get(G.DROPS2_4936, NM(221), SITE(50156)), key7_43995)) {
return get(G.DROPS2_4936, NM(186), SITE(50157));
}
(void)({ const Value t80782 = key7_43995; set(G.DROPS2_4936, NM(221), t80782, SITE(50158)); t80782; });
if (!truthy(get(G.DROPS2_4936, NM(186), SITE(50159)))) {
{
Value c2_44000 = ({ Value t80786 = G.DROPS2_4936; ({ const Value t80785 = ({ const Value t80783 = global(NM(5), SITE(50160)); ({ const Value t80784[] = {TX(19)}; invoke(t80783, NM(41), SITE(50161), t80784, uint32_t(1)); }); }); set(t80786, NM(186), t80785, SITE(50162)); t80785; }); });
(void)({ const double t80787 = (G.DW_4937 * 32.0); set(c2_44000, NM(29), Value(t80787), SITE(50163)); t80787; });
(void)({ const double t80788 = (G.DH_4938 * 32.0); set(c2_44000, NM(42), Value(t80788), SITE(50164)); t80788; });
(void)({ Value t80792 = G.DROPS2_4936; ({ const Value t80791 = ({ const Value t80789 = c2_44000; ({ const Value t80790[] = {TX(20)}; invoke(t80789, NM(43), SITE(50165), t80790, uint32_t(1)); }); }); set(t80792, NM(7), t80791, SITE(50166)); t80791; }); });
(void)({ const Value t80793 = get(G.DROPS2_4936, NM(7), SITE(50167)); ({ const Value t80794[] = {Value(32.0), Value(32.0)}; invoke(t80793, NM(188), SITE(50168), t80794, uint32_t(2)); }); });
}
}
Value x_43996 = get(G.DROPS2_4936, NM(7), SITE(50169)); double t_43997 = (at19_43993 / 2.0);
(void)({ const Value t80795 = x_43996; ({ const Value t80796[] = {Value(0.0), Value(0.0), Value(G.DW_4937), Value(G.DH_4938)}; invoke(t80795, NM(1927), SITE(50170), t80796, uint32_t(4)); }); });
for (Walk t80797(listed({Value(0.0), Value(1.0)})); t80797.next();) { Value k_44001 = t80797.now();
{
(void)({ const Value t80799 = (truthy(k_44001) ? ({ const Value t80798[] = {sky3_43992, Value(0.6)}; call(G.css6_4933, undefined, t80798, uint32_t(2)); }) : TX(2767)); set(x_43996, NM(27), t80799, SITE(50171)); t80799; });
(void)({ const Value t80800 = x_43996; invoke(t80800, NM(119), SITE(50172), nullptr, uint32_t(0)); });
{ double i_44002 = 0.0;
for (; (i_44002 < n3_43994); (i_44002 = (i_44002 + 1.0))) {
{
Value e_44003 = ({ double t80804 = (t_43997 / (4.0 + (5.0 * num(({ const Value t80802[] = {Value(i_44002), Value(3.0), Value(1.0)}; call(G.hash_268, undefined, t80802, uint32_t(3)); }))))); add(Value(t80804), ({ const Value t80803[] = {Value(i_44002), Value(4.0), Value(1.0)}; call(G.hash_268, undefined, t80803, uint32_t(3)); })); }); double q2_44004 = std::floor(num(e_44003)); double u_44005 = (num(e_44003) - q2_44004); double r4_44006 = (0.07 + (0.17 * Jpow(num(({ const Value t80805[] = {Value(i_44002), Value(5.0), Value(q2_44004)}; call(G.hash_268, undefined, t80805, uint32_t(3)); })), 2.5))); double cx_44007 = ({ Value t80807 = ({ const Value t80806[] = {Value(i_44002), Value(6.0), Value(q2_44004)}; call(G.hash_268, undefined, t80806, uint32_t(3)); }); (num(t80807) * G.DW_4937); }); double cy_44008 = (({ Value t80809 = ({ const Value t80808[] = {Value(i_44002), Value(7.0), Value(q2_44004)}; call(G.hash_268, undefined, t80808, uint32_t(3)); }); (num(t80809) * G.DH_4938); }) + ((r4_44006 > 0.14) ? ((u_44005 * u_44005) * 0.9) : 0.0)); double d_44009 = (truthy(k_44001) ? (r4_44006 * 0.36) : 0.0);
(void)({ const Value t80810 = x_43996; ({ const Value t80811[] = {Value((cx_44007 + (r4_44006 * (truthy(k_44001) ? 0.5 : 1.0)))), Value((cy_44008 + d_44009))}; invoke(t80810, NM(326), SITE(50173), t80811, uint32_t(2)); }); });
(void)({ const Value t80812 = x_43996; ({ const Value t80813[] = {Value(cx_44007), Value((cy_44008 + d_44009)), Value((r4_44006 * (truthy(k_44001) ? 0.5 : 1.0))), Value(0.0), Value(7.0)}; invoke(t80812, NM(275), SITE(50174), t80813, uint32_t(5)); }); });
}
} }
(void)({ const Value t80814 = x_43996; invoke(t80814, NM(204), SITE(50175), nullptr, uint32_t(0)); });
}
}
return get(G.DROPS2_4936, NM(186), SITE(50176));
}
// at20 148410
Value f5335(double v_44056, Value l_44044, Value r4_44046, Value a2_44043, Value b_44045) { 
return add(l_44044, Value(({ double t81032 = ({ double t81030 = (num(r4_44046) - num(l_44044)); (t81030 * (v_44056 - num(a2_44043))); }); (t81032 / ({ const double t81031 = (num(b_44045) - num(a2_44043)); truthy(t81031) ? t81031 : 1.0; })); })));
}
// function 154362
Value w5369(const Call& c) { (void)c;   const Value x_44385 = c.fn->held_()[0]; const Value P15_44400 = c.fn->held_()[1];  Value p_44419 = c[0]; Value n3_44420 = c[1]; 
return ({ const Value t81750 = x_44385; const Value t81751 = element(t81750, (truthy(n3_44420) ? TX(257) : TX(258))); ({ Arr* t81752 = array(1); spread(t81752, ({ Arr* t81753 = array(1); spread(t81753, p_44419); const Value t81753r = call(P15_44400, undefined, t81753->a, uint32_t(t81753->n)); keep(t81753); t81753r; })); const Value t81752r = call(t81751, t81750, t81752->a, uint32_t(t81752->n)); keep(t81752); t81752r; }); });
}
// function 164491
Value w5470(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45060 = c[0]; 
return ({ const Value t82984[] = {get(q2_45060, NM(91), SITE(51697))}; call(G.first2_5436, undefined, t82984, uint32_t(1)); });
}
// function 170597
Value w5603(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45731 = c.fn->held_()[0];  Value k2_45733 = c[0]; 
return Value(({ Value t84265 = get(element(G.DOOMED_131, k2_45733), NM(6), SITE(52998)); equal(t84265, get(c2_45731, NM(495), SITE(52999))); }));
}
// function 170732
Value w5626(const Call& c) { (void)c;     Value x_45788 = c[0]; 
return Value(!equal(x_45788, TX(3026)));
}
// wrecks 172238
Value f5710(Value s2_46067) { 
return ({ const Value t84989 = ({ const Value t84988 = ({ Value t84986; t84986 = ({ const Value t84987 = get(s2_46067, NM(2075), SITE(53691)); if (t84987.none()) goto L84985; get(t84987, NM(2089), SITE(53692)); }); L84985: t84986; }); truthy(t84988) ? t84988 : Value(array()); }); ({ const Value t84990[] = {Value(function(w5711, "", 2, {}, 2)), Value(0.0)}; invoke(t84989, NM(132), SITE(53693), t84990, uint32_t(2)); }); });
}
Value w5710(const Call& c) { (void)c;  return Value(f5710(c[0])); }
// function 172371
Value w5734(const Call& c) { (void)c;   const Value e_46130 = c.fn->held_()[0];  Value q2_46164 = c[0]; 
return Value(({ Value t85280 = get(q2_46164, NM(80), SITE(53962)); equal(t85280, get(e_46130, NM(1913), SITE(53963))); }));
}
// function 175436
Value w5987(const Call& c) { (void)c;   const Value s2_46962 = c.fn->held_()[0];  Value g_47017 = c[0]; 
return ({ Obj* t88599 = object(2); copyInto(t88599, g_47017); t88599->put(NM(2168), ({ const Value t88600 = get(g_47017, NM(2168), SITE(57159)); ({ const Value t88601[] = {Value(function(w5988, "", 1, {s2_46962}, 2))}; invoke(t88600, NM(16), SITE(57160), t88601, uint32_t(1)); }); })); Value{t88599}; });
}
// moveLine 175699
Value f5998(Value s2_47043) { Globals& G = *now_; 
if (truthy(({ const bool t88682 = !truthy(get(s2_47043, NM(2197), SITE(57248))); t88682 ? Value(t88682) : get(get(s2_47043, NM(2197), SITE(57249)), NM(49), SITE(57250)); }))) {
return undefined;
}
(void)({ Value t88685 = get(s2_47043, NM(2197), SITE(57251)); ({ const Value t88684 = ({ const Value t88683[] = {s2_47043}; call(G.stamp2_5821, undefined, t88683, uint32_t(1)); }); set(t88685, NM(49), t88684, SITE(57252)); t88684; }); });

for (Walk t88686(({ Arr* t88687 = array(3); spread(t88687, get(s2_47043, NM(1508), SITE(57253))); t88687->push(get(s2_47043, NM(2088), SITE(57254))); spread(t88687, ({ const Value t88688 = get(s2_47043, NM(1310), SITE(57255)); ({ const Value t88689[] = {Value(function(w6000, "", 1, {}, 2))}; invoke(t88688, NM(16), SITE(57256), t88689, uint32_t(1)); }); })); Value{t88687}; })); t88686.next();) { Value c2_47047 = t88686.now();
if (truthy(c2_47047)) {
{
(void)({ const double t88690 = 1.0; set(c2_47047, NM(282), Value(t88690), SITE(57257)); t88690; });
for (Walk t88691(get(c2_47047, NM(2089), SITE(57258))); t88691.next();) { Value l_47048 = t88691.now();
if (equal(get(l_47048, NM(550), SITE(57259)), Value(2.0))) {
{
if (equal(get(l_47048, NM(127), SITE(57260)), TX(3991))) {
(void)eraseName(l_47048, NM(127));
} else {
if (!truthy(get(l_47048, NM(127), SITE(57261)))) {
(void)({ const Value t88694 = ({ const Value t88692[] = {({ Value t88693 = get(l_47048, NM(2090), SITE(57262)); add(t88693, Value(f5999(get(c2_47047, NM(495), SITE(57263))))); })}; call(G.r3_5705, undefined, t88692, uint32_t(1)); }); set(l_47048, NM(2090), t88694, SITE(57264)); t88694; });
}
}
}
}
}
}
}
}
for (Keys t88695(get(s2_47043, NM(610), SITE(57265))); t88695.next();) { Value i_47049 = t88695.now();
(void)({ Value t88699 = get(s2_47043, NM(610), SITE(57267)); ({ const Value t88698 = ({ const Value t88696[] = {({ Value t88697 = element(get(s2_47043, NM(610), SITE(57266)), i_47049); add(t88697, Value(f5999(i_47049))); })}; call(G.r3_5705, undefined, t88696, uint32_t(1)); }); put(t88699, i_47049, t88698); t88698; }); });
}
(void)({ Value t88702 = get(s2_47043, NM(2089), SITE(57270)); ({ const Value t88701 = ({ Obj* t88700 = object(1); copyInto(t88700, get(get(s2_47043, NM(2089), SITE(57268)), NM(2071), SITE(57269))); Value{t88700}; }); set(t88702, NM(343), t88701, SITE(57271)); t88701; }); });
(void)({ Value t88704 = get(s2_47043, NM(2089), SITE(57272)); ({ const Value t88703 = Value(object()); set(t88704, NM(2071), t88703, SITE(57273)); t88703; }); });
return undefined;
}
Value w5998(const Call& c) { (void)c;  return Value(f5998(c[0])); }
// function 176575
Value w6052(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47278 = c[0]; 
return ({ const Value t89240[] = {p2_47278}; call(G.radio_2446, undefined, t89240, uint32_t(1)); });
}
// function 176588
Value w6059(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47285 = c[0]; 
return ({ const Value t89253 = p2_47285; ({ const Value t89254[] = {Value(0.28), Value(0.0), G.bottles_2436}; invoke(t89253, NM(664), SITE(57593), t89254, uint32_t(3)); }); });
}
// function 178337
Value w6196(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47775 = c.fn->held_()[0]; const Value s2_47774 = c.fn->held_()[1]; const Value r4_47783 = c.fn->held_()[2];  Value p2_47784 = c[0]; 
return ({ const Value t90362 = p2_47784; ({ const Value t90363[] = {Value(0.0), Value((-0.004)), Value(function(w6197, "", 1, {t_47775, s2_47774}, 2)), ({ const Value t90364[] = {r4_47783, Value((-0.3)), Value(0.3)}; call(G.clamp46_6051, undefined, t90364, uint32_t(3)); })}; invoke(t90362, NM(664), SITE(58257), t90363, uint32_t(4)); }); });
}
// function 180747
Value w6377(const Call& c) { (void)c;     Value p2_48330 = c[0]; 
return f2052(p2_48330, undefined);
}
// hot3 180969
double f6420(Value t_48482, double dies_48477) { Globals& G = *now_; 
return ({ double t92377 = (0.9 * num(({ const Value t92375[] = {t_48482, Value(2.6), Value(dies_48477)}; call(G.S37_6193, undefined, t92375, uint32_t(3)); }))); (t92377 * (1.0 - (0.75 * num(({ const Value t92376[] = {t_48482, Value(dies_48477), Value((dies_48477 + 5.0))}; call(G.S37_6193, undefined, t92376, uint32_t(3)); }))))); });
}
// caught 181108
Value f6476(Value c2_48638) { Globals& G = *now_; 
const Value t92642 = c2_48638; needObject(t92642); Value P15_48639 = get(t92642, NM(876), SITE(59534)); Value G22_48640 = get(t92642, NM(703), SITE(59535)); double hit3_48641 = 1.3; double len3_48644 = 13.6; Value d_48645 = ({ const Value t92643[] = {TX(4719), Value((num(get(G22_48640, NM(186), SITE(59536))) - 0.25)), made(SHAPE(1078), {Value(4.0), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t92643, uint32_t(3)); });
(void)({ const Value t92652 = ({ const Value t92650 = ({ const Value t92648 = ({ const Value t92646 = ({ const Value t92644 = d_48645; ({ const Value t92645[] = {Value((num(get(G22_48640, NM(394), SITE(59537))) - 0.45)), Value(0.9)}; invoke(t92644, NM(1127), SITE(59538), t92645, uint32_t(2)); }); }); ({ const Value t92647[] = {Value(1.0)}; invoke(t92646, NM(169), SITE(59539), t92647, uint32_t(1)); }); }); ({ const Value t92649[] = {TX(500), Value(0.8)}; invoke(t92648, NM(1131), SITE(59540), t92649, uint32_t(2)); }); }); ({ const Value t92651[] = {TX(1121), Value(40.0), made(SHAPE(181), {TX(1074)})}; invoke(t92650, NM(1131), SITE(59541), t92651, uint32_t(3)); }); }); invoke(t92652, NM(101), SITE(59542), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(len3_48644), listed({Value(9.6)}), Value(function(w6479, "view", 1, {P15_48639, G22_48640}, 2)), Value(array()), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value((hit3_48641 + 1.26))}), listed({Value((hit3_48641 + 0.02)), TX(4709), Value(5.0), Value(0.1), Value((hit3_48641 + 0.88))}), listed({Value((hit3_48641 + 0.02)), TX(4722), Value(4.0), Value(0.15)}), listed({Value((hit3_48641 + 0.9)), TX(4246), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1419), Value(3.0)})}), Value(function(w6480, "at", 1, {P15_48639, G22_48640, Value(hit3_48641), d_48645}, 0))});
}
Value w6476(const Call& c) { (void)c;  return Value(f6476(c[0])); }
// at 181536
Value w6565(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_48998 = num(c.fn->held_()[0]); const Value c2_48990 = c.fn->held_()[1]; const Value wx_48999 = c.fn->held_()[2]; const double dir_49000 = num(c.fn->held_()[3]); const double F6_48997 = num(c.fn->held_()[4]); const Value ex_48994 = c.fn->held_()[5]; const double y02_49001 = num(c.fn->held_()[6]); const double up6_48996 = num(c.fn->held_()[7]); const bool lift6_48995 = truthy(c.fn->held_()[8]); const double mouth2_49002 = num(c.fn->held_()[9]); const Value mx_48993 = c.fn->held_()[10]; const Value d_48992 = c.fn->held_()[11]; const Value G22_48991 = c.fn->held_()[12];  Value t_49004 = c[0]; 
if (less(t_49004, Value(cut3_48998), 0)) {
{
double run9_49010 = ({ Value t93328 = ({ const Value t93326[] = {t_49004, Value(0.6), Value(0.75)}; call(G.S39_6251, undefined, t93326, uint32_t(3)); }); (num(t93328) * (1.0 - (0.55 * num(({ const Value t93327[] = {t_49004, Value(1.5), Value(cut3_48998)}; call(G.S39_6251, undefined, t93327, uint32_t(3)); }))))); }); Value m4_49011 = ({ Value t93329 = get(c2_48990, NM(425), SITE(59974)); Value t93330 = listed({listed({Value(0.0), wx_48999, TX(283), made(SHAPE(181), {TX(4241)})}), listed({Value(0.9), wx_48999, TX(500), made(SHAPE(181), {TX(1227)})})}); f6104(t_49004, t93329, t93330, made(SHAPE(1123), {Value(dir_49000), Value(F6_48997)})); });
if (less(t_49004, Value(0.9), 0)) {
(void)({ double t93332 = (num(ex_48994) - (dir_49000 * 0.12)); f6105(m4_49011, Value(t93332), Value((Jmin(y02_49001, (F6_48997 + 1.92)) + (0.03 * num(({ const Value t93331[] = {Value(Jmin(num(t_49004), 0.6)), Value(0.02)}; call(G.swing2_6028, undefined, t93331, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1124), {made(SHAPE(8), {Value(up6_48996)}), Value(up6_48996), Value(!lift6_48995), listed({m4_49011}), listed({Value(function(w6566, "", 1, {ex_48994, Value(F6_48997), Value(lift6_48995), t_49004, Value(run9_49010), Value(y02_49001), Value(mouth2_49002)}, 2))})});
}
}
double u_49005 = (num(t_49004) - cut3_48998); Value m3_49006 = ({ Value t93333 = get(c2_48990, NM(425), SITE(59975)); Value t93334 = listed({listed({Value(0.0), mx_48993, TX(4391)})}); f6104(Value(u_49005), t93333, t93334, made(SHAPE(272), {Value((-num(d_48992)))})); }); double tilt2_49007 = ({ Value t93337 = ({ const Value t93335[] = {Value(u_49005), Value(0.25), Value(0.6)}; call(G.S39_6251, undefined, t93335, uint32_t(3)); }); (num(t93337) * (1.0 - num(({ const Value t93336[] = {Value(u_49005), Value(1.7), Value(2.0)}; call(G.S39_6251, undefined, t93336, uint32_t(3)); })))); }); double hx7_49008 = (num(mx_48993) - (num(d_48992) * 0.42)); Value hy2_49009 = ({ const Value t93338[] = {Value(1.18), add(get(G22_48991, NM(2406), SITE(59976)), Value(0.34)), ({ const Value t93339[] = {Value(u_49005), Value(0.1), Value(0.4)}; call(G.S39_6251, undefined, t93339, uint32_t(3)); })}; call(G.mix26_6247, undefined, t93338, uint32_t(3)); });
(void)f6105(m3_49006, Value(hx7_49008), hy2_49009, made(SHAPE(1099), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1125), {made(SHAPE(1126), {Value((1.0 - num(({ const Value t93340[] = {Value(u_49005), Value(1.9), Value(2.2)}; call(G.S39_6251, undefined, t93340, uint32_t(3)); }))))}), listed({m3_49006}), listed({Value(function(w6569, "", 1, {Value(hx7_49008), hy2_49009, c2_48990, Value(tilt2_49007), d_48992, G22_48991}, 2))})});
}
// planOf3 186996
Value f6764(Value raced3_49810, Value cups2_49811) { Globals& G = *now_; 
Value P15_49812 = made(SHAPE(1189), {Value(array()), listed({listed({Value(0.0), TX(3154)})}), Value(array()), listed({listed({Value(2.4), TX(4933), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H7_49813 = get(P15_49812, NM(1512), SITE(60977));
Box* t_49814 = box(Value(0.55));
(void)({ const Value t94750 = H7_49813; ({ const Value t94751[] = {({ Arr* t94752 = array(3); t94752->push(Value(0.1)); spread(t94752, G.OFF6_6506); t94752->push(TX(4934)); Value{t94752}; })}; invoke(t94750, NM(2), SITE(60978), t94751, uint32_t(1)); }); });
{ double n3_49815 = ({ double t94754 = G.WEEKS2_6508; (t94754 - G.LEFT3_6509); });
for (; ({ double t94755 = n3_49815; (t94755 < G.WEEKS2_6508); }); (n3_49815 = (n3_49815 + 1.0))) {
{
const Value t94757 = listOf(({ const Value t94756[] = {Value(n3_49815)}; call(G.cell2_6512, undefined, t94756, uint32_t(1)); })); Value x_49816 = element(t94757, 0.0); Value y_49817 = element(t94757, 1.0); Value W9_49818 = element(t94757, 2.0); Value h4_49819 = element(t94757, 3.0); double a2_49820 = (num(W9_49818) * 0.3); double b_49821 = (num(h4_49819) * 0.28);
(void)({ const Value t94758 = H7_49813; ({ const Value t94759[] = {listed({t_49814->v, Value((num(x_49816) - a2_49820)), add(y_49817, Value(b_49821)), TX(4934)}), listed({add(t_49814->v, Value(0.15)), add(x_49816, Value(a2_49820)), Value((num(y_49817) - b_49821)), TX(4934)}), listed({add(t_49814->v, Value(0.24)), add(x_49816, Value(a2_49820)), add(y_49817, Value(b_49821)), TX(4934)}), listed({add(t_49814->v, Value(0.39)), Value((num(x_49816) - a2_49820)), Value((num(y_49817) - b_49821)), TX(4934)})}; invoke(t94758, NM(2), SITE(60979), t94759, uint32_t(4)); }); });
(void)({ const Value t94760 = get(P15_49812, NM(732), SITE(60980)); ({ const Value t94761[] = {listed({t_49814->v, Value(n3_49815)})}; invoke(t94760, NM(2), SITE(60981), t94761, uint32_t(1)); }); });
(void)({ const Value t94762 = get(P15_49812, NM(2345), SITE(60982)); ({ const Value t94763[] = {listed({t_49814->v, TX(4824), Value(4.0), Value(0.75), Value(0.0), add(t_49814->v, Value(0.16))}), listed({add(t_49814->v, Value(0.24)), TX(4824), Value(3.0), Value(0.75), Value(0.0), add(t_49814->v, Value(0.4))})}; invoke(t94762, NM(2), SITE(60983), t94763, uint32_t(2)); }); });
(void)(t_49814->v = ({ Value t94764 = t_49814->v; add(t94764, Value(G.STEP18_6510)); }));
}
} }
(void)(t_49814->v = add(t_49814->v, Value(0.05)));
(void)({ const Value t94765 = H7_49813; ({ const Value t94766[] = {({ Arr* t94767 = array(3); t94767->push(t_49814->v); spread(t94767, G.OFF6_6506); t94767->push(Value(0.0)); Value{t94767}; })}; invoke(t94765, NM(2), SITE(60984), t94766, uint32_t(1)); }); });
if (truthy(raced3_49810)) {
{
(void)({ const Value t94768 = H7_49813; ({ const Value t94769[] = {({ Arr* t94770 = array(3); t94770->push(add(t_49814->v, Value(0.05))); spread(t94770, G.OFF6_6506); t94770->push(TX(4935)); Value{t94770}; }), listed({add(t_49814->v, Value(0.7)), add(element(G.NAIL_6505, 0.0), Value(0.004)), add(element(G.NAIL_6505, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_49814->v, Value(1.0)), add(element(G.NAIL_6505, 0.0), Value(0.05)), add(element(G.NAIL_6505, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t94771 = array(3); t94771->push(add(t_49814->v, Value(1.4))); spread(t94771, G.OFF6_6506); t94771->push(Value(0.0)); Value{t94771}; })}; invoke(t94768, NM(2), SITE(60985), t94769, uint32_t(4)); }); });
(void)({ const Value t94772 = add(t_49814->v, Value(0.7)); set(P15_49812, NM(2502), t94772, SITE(60986)); t94772; });
(void)({ const Value t94773 = get(P15_49812, NM(2345), SITE(60987)); ({ const Value t94774[] = {listed({get(P15_49812, NM(2502), SITE(60988)), TX(1139), Value(2.0), Value(0.9)}), listed({add(get(P15_49812, NM(2502), SITE(60989)), Value(0.05)), TX(4713), Value((-5.0)), Value(0.9)})}; invoke(t94773, NM(2), SITE(60990), t94774, uint32_t(2)); }); });
(void)(t_49814->v = add(t_49814->v, Value(1.4)));
}
}
if (truthy(cups2_49811)) {
{
(void)({ const Value t94775 = H7_49813; ({ const Value t94776[] = {({ Arr* t94777 = array(3); t94777->push(add(t_49814->v, Value(0.1))); spread(t94777, G.OFF6_6506); t94777->push(TX(1074)); Value{t94777}; }), listed({add(t_49814->v, Value(1.1)), add(element(G.CUP_6507, 0.0), Value(0.04)), add(element(G.CUP_6507, 1.0), Value(0.012)), TX(1074)}), listed({add(t_49814->v, Value(1.3)), add(element(G.CUP_6507, 0.0), Value(0.04)), element(G.CUP_6507, 1.0), Value(0.0)}), listed({add(t_49814->v, Value(1.55)), add(element(G.CUP_6507, 0.0), Value(0.1)), add(element(G.CUP_6507, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t94778 = array(3); t94778->push(add(t_49814->v, Value(2.1))); spread(t94778, G.OFF6_6506); t94778->push(Value(0.0)); Value{t94778}; })}; invoke(t94775, NM(2), SITE(60991), t94776, uint32_t(5)); }); });
(void)({ const Value t94779 = add(t_49814->v, Value(1.3)); set(P15_49812, NM(76), t94779, SITE(60992)); t94779; });
(void)({ const Value t94780 = get(P15_49812, NM(2345), SITE(60993)); ({ const Value t94781[] = {listed({get(P15_49812, NM(76), SITE(60994)), TX(4708), Value((-2.0)), Value(0.4)})}; invoke(t94780, NM(2), SITE(60995), t94781, uint32_t(1)); }); });
(void)(t_49814->v = add(t_49814->v, Value(2.1)));
(void)({ const Value t94782 = t_49814->v; set(P15_49812, NM(1318), t94782, SITE(60996)); t94782; });
(void)({ const Value t94783 = G.FIRE_6514; ({ const Value t94784[] = {Value(function(w6765, "", 2, {P15_49812, Value(reinterpret_cast<uint64_t>(t_49814), 0)}, 2))}; invoke(t94783, NM(21), SITE(60997), t94784, uint32_t(1)); }); });
(void)({ const Value t94785 = get(P15_49812, NM(2345), SITE(60998)); ({ const Value t94786[] = {listed({add(t_49814->v, Value(0.7)), TX(1236), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t94785, NM(2), SITE(60999), t94786, uint32_t(1)); }); });
(void)(t_49814->v = add(t_49814->v, Value(5.6)));
}
} else {
{
(void)({ const Value t94787 = get(P15_49812, NM(2345), SITE(61000)); ({ const Value t94788[] = {listed({add(t_49814->v, Value(0.9)), TX(4684), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t94787, NM(2), SITE(61001), t94788, uint32_t(1)); }); });
(void)(t_49814->v = add(t_49814->v, Value(2.2)));
}
}
(void)({ const double t94789 = Jmax(num(t_49814->v), 8.4); set(P15_49812, NM(101), Value(t94789), SITE(61002)); t94789; });
return P15_49812;
}
// function 191557
Value w6795(const Call& c) { (void)c;   const Value prices_49955 = c.fn->held_()[0]; const Value P15_49959 = c.fn->held_()[1]; const Value k_49968 = c.fn->held_()[2];  Value i_49969 = c[0]; 
return Value((({ Value t95163 = element(prices_49955, i_49969); less(t95163, Value((num(P15_49959) * num(k_49968))), 2); }) && ({ Value t95164 = element(prices_49955, i_49969); less(t95164, Value((num(P15_49959) / (num(k_49968) * 2.0))), 3); })));
}
// function 1184
Value w7104(const Call& c) { (void)c;     Value c2_51007 = c[0]; 
return Value((!equal(element(c2_51007, 0.0), TX(199)) && !equal(element(c2_51007, 0.0), TX(3024))));
}
// clear2 1544
Value f7158(Value l2_51288, double H7_51271, Value clk2_51199, Value mix40_51200, Value a0_51255, Value a1_51256, double n3_51270, Value x_51251, Value r4_51253, Value q2_51261, Value y_51252, Value st6_51260, Value fit5_51265) { 
return ({ const Value t99603 = l2_51288; ({ const Value t99604[] = {Value(function(w7159, "", 2, {l2_51288, Value(H7_51271), clk2_51199, mix40_51200, a0_51255, a1_51256, Value(n3_51270), x_51251, r4_51253, q2_51261, y_51252, st6_51260, fit5_51265}, 2))}; invoke(t99603, NM(597), SITE(65837), t99604, uint32_t(1)); }); });
}
// function 1647
Value w7170(const Call& c) { (void)c;   const Value p_51341 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1];  const Value t99771 = listOf(c[0]); Value n3_51354 = element(t99771, 0.0); Value s2_51355 = element(t99771, 1.0); Value f3_51356 = element(t99771, 2.0); Value c2_51357 = element(t99771, 3.0); Value i_51358 = c[1]; 
double y_51359 = ((-53.0) + (num(i_51358) * 21.5));
(void)({ const Value t99772 = p_51341; ({ const Value t99773[] = {n3_51354, Value(60.0), Value(y_51359), Value(8.0), TX(5573), made(SHAPE(1304), {TX(13), Value(40.0), Value(1.0)})}; invoke(t99772, NM(39), SITE(65941), t99773, uint32_t(6)); }); });
(void)({ const Value t99774 = p_51341; ({ const Value t99775[] = {s2_51355, Value(138.0), Value(y_51359), Value(9.6), TX(5571), made(SHAPE(1305), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t99774, NM(39), SITE(65942), t99775, uint32_t(6)); }); });
(void)({ const Value t99776 = p_51341; ({ const Value t99777[] = {Value(60.0), Value((y_51359 + 6.0)), Value(78.0), Value(6.0), TX(5572)}; invoke(t99776, NM(120), SITE(65943), t99777, uint32_t(5)); }); });
(void)({ const Value t99778 = p_51341; ({ const Value t99779[] = {Value(60.0), Value((y_51359 + 6.0)), Value((78.0 * num(({ const Value t99780[] = {f3_51356}; call(clamp64_51201, undefined, t99780, uint32_t(1)); })))), Value(6.0), c2_51357}; invoke(t99778, NM(120), SITE(65944), t99779, uint32_t(5)); }); });
return undefined;
}
// back 1841
Value w7186(const Call& c) { (void)c;   const Value SOFT11_51217 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1];  Value p_51430 = c[0]; Value S44_51431 = c[1]; 
(void)({ const Value t100038 = p_51430; ({ const Value t100039[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t100040 = p_51430; ({ const Value t100041[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5657), TX(5658), TX(5659)}; invoke(t100040, NM(335), SITE(66091), t100041, uint32_t(7)); }); }), TX(5660), Value(1.2)}; invoke(t100038, NM(476), SITE(66092), t100039, uint32_t(8)); }); });
(void)({ const Value t100042 = p_51430; ({ const Value t100043[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4366)}; invoke(t100042, NM(476), SITE(66093), t100043, uint32_t(6)); }); });
{ double i_51432 = 0.0;
for (; (i_51432 < 16.0); (i_51432 = (i_51432 + 1.0))) {
(void)({ const Value t100045 = p_51430; ({ const Value t100046[] = {Value((66.0 + (i_51432 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5660)}; invoke(t100045, NM(476), SITE(66094), t100046, uint32_t(6)); }); });
} }
(void)({ const Value t100047 = p_51430; ({ const Value t100048[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t100049 = p_51430; ({ const Value t100050[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5661), TX(5662), TX(5663)}; invoke(t100049, NM(335), SITE(66095), t100050, uint32_t(7)); }); }), TX(5664), Value(1.4)}; invoke(t100047, NM(581), SITE(66096), t100048, uint32_t(5)); }); });
(void)({ const Value t100051 = p_51430; ({ const Value t100052[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5665)}; invoke(t100051, NM(349), SITE(66097), t100052, uint32_t(4)); }); });
(void)({ const Value t100053 = p_51430; ({ const Value t100054[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5666), TX(5667)}; invoke(t100053, NM(914), SITE(66098), t100054, uint32_t(5)); }); });
(void)({ const Value t100055 = p_51430; ({ const Value t100056[] = {S44_51431, Value(68.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5668), TX(5668), TX(5669)}), TX(5670)})}; invoke(t100055, NM(2733), SITE(66099), t100056, uint32_t(3)); }); });
(void)({ const Value t100057 = p_51430; ({ const Value t100058[] = {S44_51431, get(S44_51431, NM(24), SITE(66100)), get(S44_51431, NM(130), SITE(66101)), Value(69.0), Value(2.6), TX(5670)}; invoke(t100057, NM(1112), SITE(66102), t100058, uint32_t(6)); }); });
(void)({ const Value t100059 = p_51430; ({ const Value t100060[] = {S44_51431, Value(49.0), Value(14.0), TX(5668), made(SHAPE(1296), {SOFT11_51217, TX(5670)})}; invoke(t100059, NM(2734), SITE(66103), t100060, uint32_t(5)); }); });
(void)({ const Value t100061 = p_51430; ({ const Value t100062[] = {add(TX(5628), get(S44_51431, NM(2735), SITE(66104))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5671)}; invoke(t100061, NM(440), SITE(66105), t100062, uint32_t(5)); }); });
(void)({ const Value t100063 = p_51430; ({ const Value t100064[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t100065 = p_51430; ({ const Value t100066[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5661), TX(5672)}; invoke(t100065, NM(335), SITE(66106), t100066, uint32_t(6)); }); }), TX(5664), Value(1.2)}; invoke(t100063, NM(476), SITE(66107), t100064, uint32_t(8)); }); });
(void)({ const Value t100067 = p_51430; ({ const Value t100068[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100067, NM(476), SITE(66108), t100068, uint32_t(7)); }); });
{ double i_51433 = 0.0;
for (; (i_51433 <= 4.0); (i_51433 = (i_51433 + 1.0))) {
(void)({ const Value t100070 = p_51430; ({ const Value t100071[] = {((i_51433 == 4.0) ? TX(5670) : TX(5668)), Value(1.4), Value(80.0), Value(((-64.0) + (i_51433 * 19.0))), Value(87.0), Value(((-64.0) + (i_51433 * 19.0)))}; invoke(t100070, NM(49), SITE(66109), t100071, uint32_t(6)); }); });
} }
(void)({ const Value t100072 = p_51430; ({ const Value t100073[] = {TX(5633), Value(87.0), Value(22.0), Value(7.0), TX(5673), made(SHAPE(1309), {Value(5.6), Value(28.0)})}; invoke(t100072, NM(440), SITE(66110), t100073, uint32_t(6)); }); });
(void)({ const Value t100074 = p_51430; ({ const Value t100075[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100074, NM(476), SITE(66111), t100075, uint32_t(7)); }); });
(void)({ const Value t100076 = p_51430; ({ const Value t100077[] = {TX(5610), Value(114.0), Value((-21.0)), Value(7.0), TX(5673), made(SHAPE(1309), {Value(5.6), Value(24.0)})}; invoke(t100076, NM(440), SITE(66112), t100077, uint32_t(6)); }); });
{ double i_51434 = 0.0;
for (; (i_51434 < 3.0); (i_51434 = (i_51434 + 1.0))) {
{
Value a2_51435 = ({ const Value t100079[] = {Value(((-38.0) + (i_51434 * 38.0)))}; call(clk2_51199, undefined, t100079, uint32_t(1)); });
(void)({ const Value t100080 = p_51430; ({ const Value t100081[] = {TX(5668), Value(1.4), Value((114.0 + (std::cos(num(a2_51435)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_51435)) * 26.0))), Value((114.0 + (std::cos(num(a2_51435)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_51435)) * 20.0)))}; invoke(t100080, NM(49), SITE(66113), t100081, uint32_t(6)); }); });
}
} }
return undefined;
}
// max 3640
Value w7332(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 4696
Value w7382(const Call& c) { (void)c;   const Value g_52830 = c.fn->held_()[0]; const Value s2_52829 = c.fn->held_()[1];  Value c2_52831 = c[0]; Value i_52832 = c[1]; 
return ({ const Value t103317 = g_52830; ({ const Value t103318[] = {Value((num(i_52832) / (num(lengthOf(s2_52829, SITE(68039))) - 1.0))), c2_52831}; invoke(t103317, NM(45), SITE(68040), t103318, uint32_t(2)); }); });
}
// fuel 5011
Value w7435(const Call& c) { Globals& G = *now_; (void)c;     Value t_53092 = c[0]; Value D11_53093 = c[1]; 
return ({ const Value t103782[] = {Value(({ Value t103788 = ({ const Value t103783 = get(t_53092, NM(2585), SITE(68353)); truthy(t103783) ? t103783 : Value(0.0); }); (num(t103788) / num(({ const Value t103787 = ({ Value t103785; t103785 = ({ const Value t103786 = get(get(D11_53093, NM(1137), SITE(68354)), NM(775), SITE(68355)); if (t103786.none()) goto L103784; get(t103786, NM(130), SITE(68356)); }); L103784: t103785; }); truthy(t103787) ? t103787 : Value(60.0); }))); }))}; call(G.clamp2_136, undefined, t103782, uint32_t(1)); });
}
// back 5998
Value w7508(const Call& c) { (void)c; Value self = c.self;    Value p_53478 = c[0]; Value S44_53479 = c[1]; 
(void)({ const Value t105271 = p_53478; ({ const Value t105272[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(676), TX(6215), Value(1.6)}; invoke(t105271, NM(581), SITE(69288), t105272, uint32_t(5)); }); });
(void)({ const Value t105273 = p_53478; ({ const Value t105274[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5850), TX(6361)}; invoke(t105273, NM(581), SITE(69289), t105274, uint32_t(4)); }); });
for (Walk t105275(listed({Value((-1.0)), Value(1.0)})); t105275.next();) { Value m3_53481 = t105275.now();
{
(void)({ const Value t105276 = self; ({ const Value t105277[] = {p_53478, m3_53481, Value(0.0), Value(1.0), TX(6462)}; invoke(t105276, NM(390), SITE(69290), t105277, uint32_t(5)); }); });
(void)({ const Value t105278 = self; ({ const Value t105279[] = {p_53478, m3_53481, Value(({ Value t105280 = get(S44_53479, NM(24), SITE(69291)); (num(t105280) / num(get(S44_53479, NM(130), SITE(69292)))); })), Value(1.0), TX(6463)}; invoke(t105278, NM(390), SITE(69293), t105279, uint32_t(5)); }); });
}
}
double st6_53480 = ({ Value t105283 = get(S44_53479, NM(2755), SITE(69294)); (num(t105283) * ((({ Value t105282 = get(S44_53479, NM(130), SITE(69299)); (num(t105282) / num(get(S44_53479, NM(2755), SITE(69300)))); }) > 9.0) ? (less(get(p_53478, NM(152), SITE(69295)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t105281 = get(S44_53479, NM(130), SITE(69296)); (num(t105281) / num(get(S44_53479, NM(2755), SITE(69297)))); }) > 6.0) && less(get(p_53478, NM(152), SITE(69298)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_53482 = 0.0;
for (; ({ double t105285 = v_53482; less(Value(t105285), get(S44_53479, NM(130), SITE(69301)), 2); }); (void)(v_53482 = (v_53482 + st6_53480))) {
{
double f3_53483 = ({ double t105286 = v_53482; (t105286 / num(get(S44_53479, NM(130), SITE(69302)))); }); const Value t105289 = listOf(({ const Value t105287 = self; ({ const Value t105288[] = {Value(f3_53483), Value(1.0)}; invoke(t105287, NM(81), SITE(69303), t105288, uint32_t(2)); }); })); Value a2_53484 = element(t105289, 0.0); Value b_53485 = element(t105289, 1.0); Value z_53486 = (({ double t105290 = v_53482; less(Value(t105290), get(S44_53479, NM(24), SITE(69304)), 3); }) ? TX(317) : TX(309));
(void)({ const Value t105291 = p_53478; ({ const Value t105292[] = {Value(toStr(Value(({ double t105293 = v_53482; (t105293 / num(get(S44_53479, NM(2735), SITE(69305)))); })))), ((f3_53483 < 0.4) ? Value((num(a2_53484) - 9.0)) : a2_53484), ((f3_53483 < 0.4) ? add(b_53485, Value(((f3_53483 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53485) - 9.5))), Value((9.6 + (f3_53483 * 2.0))), z_53486, made(SHAPE(1313), {Value(700.0)})}; invoke(t105291, NM(39), SITE(69306), t105292, uint32_t(6)); }); });
(void)({ const Value t105294 = p_53478; ({ const Value t105295[] = {Value(toStr(Value(({ double t105296 = v_53482; (t105296 / num(get(S44_53479, NM(2735), SITE(69307)))); })))), Value(((f3_53483 < 0.4) ? (9.0 - num(a2_53484)) : (-num(a2_53484)))), ((f3_53483 < 0.4) ? add(b_53485, Value(((f3_53483 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53485) - 9.5))), Value((9.6 + (f3_53483 * 2.0))), z_53486, made(SHAPE(1313), {Value(700.0)})}; invoke(t105294, NM(39), SITE(69308), t105295, uint32_t(6)); }); });
}
} }
(void)({ const Value t105297 = p_53478; ({ const Value t105298[] = {add(add(TX(5534), get(S44_53479, NM(2735), SITE(69309))), TX(6464)), Value(0.0), Value((-70.0)), Value(7.6), TX(6465)}; invoke(t105297, NM(440), SITE(69310), t105298, uint32_t(5)); }); });
for (Walk t105299(listed({listed({Value((-1.0)), TX(650)}), listed({Value(1.0), TX(5976)})})); t105299.next();) { const Value t105300 = listOf(t105299.now()); Value q2_53487 = element(t105300, 0.0); Value n3_53488 = element(t105300, 1.0);
(void)({ const Value t105301 = p_53478; ({ const Value t105302[] = {n3_53488, Value((num(q2_53487) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_53478, NM(152), SITE(69311)))))), TX(6465)}; invoke(t105301, NM(653), SITE(69312), t105302, uint32_t(5)); }); });
}
return undefined;
}
// P 6470
Value w7559(const Call& c) { Globals& G = *now_; (void)c;     Value m3_53715 = c[0]; Value f3_53716 = c[1]; 
return listed({Value((num(m3_53715) * num(({ const Value t105974[] = {Value(92.0), Value(26.0), f3_53716}; call(G.mix_138, undefined, t105974, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_53716))))});
}
// function 7190
Value w7634(const Call& c) { (void)c;     Value l_54084 = c[0]; 
return ({ Value t107057; t107057 = ({ const Value t107058 = l_54084; if (t107058.none()) goto L107056; lengthOf(t107058, SITE(70701)); }); L107056: t107057; });
}
// a2 7767
Value f7701(double f3_54414) { Globals& G = *now_; 
return ({ const Value t107643[] = {({ const Value t107644[] = {Value((-92.0)), Value(92.0), Value(f3_54414)}; call(G.mix2_189, undefined, t107644, uint32_t(3)); })}; call(G.rad_190, undefined, t107643, uint32_t(1)); });
}
// large 8000
Value w7714(const Call& c) { Globals& G = *now_; (void)c;     Value i_54469 = c[0]; 
Value q2_54470 = ({ const Value t107745 = G.mains_226; ({ const Value t107746[] = {i_54469}; invoke(t107745, NM(75), SITE(71338), t107746, uint32_t(1)); }); });
if (!truthy(q2_54470)) {
(void)({ const Value t107747 = G.mains_226; ({ const Value t107748[] = {i_54469, (q2_54470 = ({ const Value t107752 = ({ const Value t107750 = ({ const Value t107749[] = {i_54469}; call(G.norm_225, undefined, t107749, uint32_t(1)); }); ({ const Value t107751[] = {Value(function(w7715, "", 1, {}, 2))}; invoke(t107750, NM(70), SITE(71339), t107751, uint32_t(1)); }); }); ({ const Value t107753[] = {Value(function(w7716, "", 1, {}, 2))}; invoke(t107752, NM(16), SITE(71340), t107753, uint32_t(1)); }); }))}; invoke(t107747, NM(76), SITE(71341), t107748, uint32_t(2)); }); });
}
return q2_54470;
}
// function 8007
Value w7720(const Call& c) { (void)c;     Value c2_54478 = c[0]; 
return Value(({ Value t107769 = get(c2_54478, NM(7), SITE(71363)); (num(t107769) - num(f7719(c2_54478))); }));
}
// parts2 8916
Value w7844(const Call& c) { Globals& G = *now_; (void)c;     Value A3_54987 = c[0]; Value s2_54988 = c[1]; Value key7_54989 = c[2]; 
if (!truthy(A3_54987)) {
return G.START_252;
}
Value M7_54990 = get(A3_54987, NM(173), SITE(72741)); Value sky3_54991 = get(M7_54990, NM(602), SITE(72742)); double land2_54992 = ({ double t109159 = (0.67 * num(({ const Value t109157[] = {get(M7_54990, NM(450), SITE(72743)), Value((num(s2_54988) - 30.0)), add(s2_54988, Value(700.0)), Value(100.0)}; call(G.span_256, undefined, t109157, uint32_t(4)); }))); (t109159 + (0.33 * num(({ const Value t109158[] = {get(M7_54990, NM(53), SITE(72744)), Value((num(s2_54988) - 30.0)), add(s2_54988, Value(700.0)), Value(200.0)}; call(G.span_256, undefined, t109158, uint32_t(4)); })))); }); bool up6_54993 = less(get(M7_54990, NM(1973), SITE(72745)), Value(0.0), 1);
Value v_54994 = listed({Value((equal(get(M7_54990, NM(2852), SITE(72746)), null) ? 0.0 : 1.0)), Value((up6_54993 ? land2_54992 : 0.0)), (up6_54993 ? ({ const Value t109160[] = {get(M7_54990, NM(450), SITE(72747)), Value((num(s2_54988) - 30.0)), add(s2_54988, Value(260.0)), Value(100.0), G.built_257}; call(G.span_256, undefined, t109160, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky3_54991) ? 0.0 : (truthy(element(get(sky3_54991, NM(152), SITE(72749)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t109161 = get(sky3_54991, NM(2853), SITE(72748)); truthy(t109161) ? t109161 : Value(0.0); })))))), Value((truthy(({ Value t109163; t109163 = ({ const Value t109166 = ({ const Value t109164 = get(M7_54990, NM(1508), SITE(72750)); ({ const Value t109165[] = {key7_54989}; invoke(t109164, NM(75), SITE(72751), t109165, uint32_t(1)); }); }); if (t109166.none()) goto L109162; get(t109166, NM(798), SITE(72752)); }); L109162: t109163; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_54987, NM(4), SITE(72753)), NM(482), SITE(72754)))) {
return ({ const Value t109167 = G.WORDS_251; ({ const Value t109168[] = {Value(function(w7845, "", 2, {v_54994}, 2))}; invoke(t109167, NM(16), SITE(72755), t109168, uint32_t(1)); }); });
}
return ({ const Value t109169 = G.WORDS_251; ({ const Value t109170[] = {Value(function(w7846, "", 2, {v_54994}, 2))}; invoke(t109169, NM(16), SITE(72756), t109170, uint32_t(1)); }); });
}
// road 9907
Value w7915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55295 = c[0]; 
(void)({ const Value t109829 = K2_55295; set(self, NM(1195), t109829, SITE(73187)); t109829; });
Value q2_55296 = ({ const Value t109830[] = {Value(std::fabs(num(get(K2_55295, NM(296), SITE(73188))))), Value(6.0), Value(26.0)}; call(G.ease_267, undefined, t109830, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73189))) || less(q2_55296, Value(0.02), 0))) {
return undefined;
}
const Value t109831 = K2_55295; needObject(t109831); Value c2_55297 = get(t109831, NM(186), SITE(73190)); Value PX_55298 = get(t109831, NM(592), SITE(73191)); Value PY_55299 = get(t109831, NM(593), SITE(73192)); Value world_55300 = get(t109831, NM(500), SITE(73193)); Value X0_55301 = get(t109831, NM(498), SITE(73194)); Value X1_55302 = get(t109831, NM(499), SITE(73195)); Value css12_55303 = get(t109831, NM(555), SITE(73196)); Value mixc18_55304 = get(t109831, NM(556), SITE(73197)); Value L5_55305 = get(t109831, NM(207), SITE(73198)); Value s0_55306 = get(t109831, NM(103), SITE(73199)); double sm_55307 = (std::fabs(num(get(K2_55295, NM(296), SITE(73200)))) * 0.034); Value q0_55308 = ({ const Value t109832 = world_55300; ({ const Value t109833[] = {s0_55306}; invoke(t109832, NM(497), SITE(73201), t109833, uint32_t(1)); }); }); Value Z7_55309 = ({ const Value t109834 = G.STREAKS_320; ({ const Value t109835[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t109838 = ({ const Value t109836[] = {q0_55308, Value(1.0)}; call(G.lanesOf_300, undefined, t109836, uint32_t(2)); }); add(t109838, ({ const Value t109837[] = {q0_55308, Value((-1.0))}; call(G.lanesOf_300, undefined, t109837, uint32_t(2)); })); }))))))}; invoke(t109834, NM(74), SITE(73202), t109835, uint32_t(2)); }); });
for (Walk t109839(listed({Value(0.0), Value(1.0)})); t109839.next();) { Value two11_55310 = t109839.now();
{
(void)({ const Value t109840 = c2_55297; invoke(t109840, NM(119), SITE(73203), nullptr, uint32_t(0)); });
{ Value e_55311 = two11_55310;
for (; ({ Value t109842 = e_55311; less(t109842, lengthOf(Z7_55309, SITE(73204)), 0); }); (void)(e_55311 = add(e_55311, Value(2.0)))) {
{
const Value t109843 = listOf(element(Z7_55309, e_55311)); Value lane3_55312 = element(t109843, 0.0); Value side8_55313 = element(t109843, 1.0); double gap3_55314 = (9.0 + (3.0 * num(e_55311))); Value n__55315 = ({ const Value t109844[] = {q0_55308, Value(1.0)}; call(G.lanesOf_300, undefined, t109844, uint32_t(2)); });
{ double i_55316 = std::floor(((num(X0_55301) - 4.0) / gap3_55314));
for (; ({ double t109846 = (i_55316 * gap3_55314); less(Value(t109846), add(X1_55302, Value(4.0)), 0); }); (i_55316 = (i_55316 + 1.0))) {
{
Value r4_55317 = ({ const Value t109847[] = {get(world_55300, NM(492), SITE(73205)), add(Value(1500.0), e_55311), Value(i_55316)}; call(G.hash_268, undefined, t109847, uint32_t(3)); });
if (less(r4_55317, Value(0.72), 1)) {
continue;
}
double X_55318 = (({ double t109848 = i_55316; (t109848 + (num(r4_55317) / 0.72)); }) * gap3_55314); Value z_55319 = ({ const Value t109849[] = {({ const Value t109850 = world_55300; ({ const Value t109851[] = {Value(X_55318)}; invoke(t109850, NM(497), SITE(73206), t109851, uint32_t(1)); }); }), lane3_55312, side8_55313, n__55315}; call(G.streak_321, undefined, t109849, uint32_t(4)); }); double l_55320 = (0.25 + (sm_55307 * (0.6 + (0.72 * num(({ const Value t109852[] = {get(world_55300, NM(492), SITE(73207)), add(Value(1510.0), e_55311), Value(i_55316)}; call(G.hash_268, undefined, t109852, uint32_t(3)); })))))); Value a2_55321 = ({ const Value t109853[] = {Value((X_55318 - l_55320)), z_55319}; call(PX_55298, undefined, t109853, uint32_t(2)); }); Value b_55322 = ({ const Value t109854[] = {Value((X_55318 + l_55320)), z_55319}; call(PX_55298, undefined, t109854, uint32_t(2)); });
if ((less(b_55322, get(get(K2_55295, NM(476), SITE(73208)), NM(7), SITE(73209)), 0) || less(a2_55321, get(K2_55295, NM(595), SITE(73210)), 1))) {
continue;
}
(void)({ const Value t109855 = c2_55297; ({ const Value t109856[] = {a2_55321, ({ const Value t109857[] = {({ const Value t109858 = world_55300; ({ const Value t109859[] = {Value((X_55318 - l_55320))}; invoke(t109858, NM(42), SITE(73211), t109859, uint32_t(1)); }); }), z_55319}; call(PY_55299, undefined, t109857, uint32_t(2)); })}; invoke(t109855, NM(326), SITE(73212), t109856, uint32_t(2)); }); });
(void)({ const Value t109860 = c2_55297; ({ const Value t109861[] = {b_55322, ({ const Value t109862[] = {({ const Value t109863 = world_55300; ({ const Value t109864[] = {Value((X_55318 + l_55320))}; invoke(t109863, NM(42), SITE(73213), t109864, uint32_t(1)); }); }), z_55319}; call(PY_55299, undefined, t109862, uint32_t(2)); })}; invoke(t109860, NM(276), SITE(73214), t109861, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109868 = ({ const Value t109865[] = {(truthy(two11_55310) ? ({ const Value t109866[] = {get(L5_55305, NM(49), SITE(73215)), G.WHITE_319, Value((0.3 * num(get(L5_55305, NM(576), SITE(73216)))))}; call(mixc18_55304, undefined, t109866, uint32_t(3)); }) : G.BLACK_318), Value(({ double t109867 = ((truthy(two11_55310) ? 0.13 : 0.3) * num(q2_55296)); (t109867 * (0.45 + (0.55 * Jmax(num(get(L5_55305, NM(576), SITE(73217))), 0.3)))); }))}; call(css12_55303, undefined, t109865, uint32_t(2)); }); set(c2_55297, NM(289), t109868, SITE(73218)); t109868; });
(void)({ const double t109869 = 1.1; set(c2_55297, NM(290), Value(t109869), SITE(73219)); t109869; });
(void)({ const Value t109870 = c2_55297; invoke(t109870, NM(291), SITE(73220), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109871 = self; ({ const Value t109872[] = {K2_55295, q2_55296}; invoke(t109871, NM(1977), SITE(73221), t109872, uint32_t(2)); }); });
return undefined;
}
// within 10188
Value w7933(const Call& c) { Globals& G = *now_; (void)c;     Value L5_55567 = c[0]; Value t110266 = c[1]; if (t110266.undef()) t110266 = null; Value w_55568 = t110266; Value t110267 = c[2]; if (t110267.undef()) t110267 = Value(0.0); Value s2_55569 = t110267; 
double k_55570 = (truthy(w_55568) ? f60(w_55568, s2_55569) : 0.0); Value q2_55571 = ({ const Value t110268 = L5_55567; ({ const Value t110269[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t110268, NM(193), SITE(73557), t110269, uint32_t(1)); }); });
return ({ const Value t110270 = G.LAMPS_347; ({ const Value t110271[] = {Value(function(w7934, "", 2, {q2_55571, Value(k_55570)}, 2))}; invoke(t110270, NM(16), SITE(73558), t110271, uint32_t(1)); }); });
}
// den 10196
Value w7936(const Call& c) { (void)c;     Value k_55576 = c[0]; Value v_55577 = c[1]; Value c2_55578 = c[2]; 
return (less(k_55576, Value(0.0), 1) ? ({ const Value t110272 = v_55577; ({ const Value t110273[] = {Value(function(w7937, "", 2, {c2_55578, k_55576}, 2))}; invoke(t110272, NM(16), SITE(73559), t110273, uint32_t(1)); }); }) : v_55577);
}
// function 10438
Value w7953(const Call& c) { (void)c;   const Value r4_55641 = c.fn->held_()[0];   
return listed({Value((num(call(r4_55641, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r4_55641, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r4_55641, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r4_55641, undefined, nullptr, uint32_t(0)))});
}
// e 11339
Value f8076(Value s2_56137, Value q2_56132) { 
double l_56138 = ({ const double t111307 = ({ double t111306 = ({ Value t111304 = element(s2_56137, 0.0); (num(t111304) - num(element(q2_56132, 0.0))); }); Jhypot(t111306, ({ Value t111305 = element(s2_56137, 1.0); (num(t111305) - num(element(q2_56132, 1.0))); })); }); truthy(t111307) ? t111307 : 1.0; }); double k_56139 = (Jmin(num(element(q2_56132, 2.0)), (l_56138 / 2.0)) / l_56138);
return listed({({ Value t111309 = element(q2_56132, 0.0); add(t111309, Value((({ Value t111308 = element(s2_56137, 0.0); (num(t111308) - num(element(q2_56132, 0.0))); }) * k_56139))); }), ({ Value t111311 = element(q2_56132, 1.0); add(t111311, Value((({ Value t111310 = element(s2_56137, 1.0); (num(t111310) - num(element(q2_56132, 1.0))); }) * k_56139))); })});
}
// back 11746
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56222 = c[0]; 
(void)({ const Value t111544[] = {P15_56222, TX(6953)}; call(G.line_468, undefined, t111544, uint32_t(2)); });
(void)({ const Value t111545 = P15_56222; ({ const Value t111546[] = {({ const Value t111547[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111547, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111545, NM(116), SITE(74048), t111546, uint32_t(3)); }); });
(void)({ const Value t111548 = P15_56222; ({ const Value t111549[] = {({ const Value t111550[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111550, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111548, NM(116), SITE(74049), t111549, uint32_t(3)); }); });
(void)({ const Value t111551 = P15_56222; ({ const Value t111552[] = {({ const Value t111553[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx3_445, undefined, t111553, uint32_t(4)); }), TX(119), Value(0.85)}; invoke(t111551, NM(116), SITE(74050), t111552, uint32_t(3)); }); });
(void)({ const Value t111554[] = {P15_56222, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7230, undefined, t111554, uint32_t(5)); });
(void)({ const Value t111555 = P15_56222; ({ const Value t111556[] = {TX(287), ({ const Value t111557[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111557, uint32_t(5)); })}; invoke(t111555, NM(133), SITE(74051), t111556, uint32_t(2)); }); });
(void)({ const Value t111558 = P15_56222; ({ const Value t111559[] = {({ const Value t111560[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111560, uint32_t(5)); }), TX(6947)}; invoke(t111558, NM(129), SITE(74052), t111559, uint32_t(2)); }); });
return undefined;
}
// back 11898
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56250 = c[0]; 
(void)({ const Value t111687 = P15_56250; ({ const Value t111688[] = {TX(6973), Value(0.5), TX(123), Value(0.7)}; invoke(t111687, NM(117), SITE(74089), t111688, uint32_t(4)); }); });
(void)({ const Value t111689[] = {P15_56250, TX(6974)}; call(G.line_468, undefined, t111689, uint32_t(2)); });
(void)({ const Value t111690 = P15_56250; ({ const Value t111691[] = {({ const Value t111692[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111692, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111690, NM(116), SITE(74090), t111691, uint32_t(3)); }); });
(void)({ const Value t111693 = P15_56250; ({ const Value t111694[] = {({ const Value t111695[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx3_445, undefined, t111695, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t111693, NM(116), SITE(74091), t111694, uint32_t(3)); }); });
(void)({ const Value t111696[] = {P15_56250, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6975), Value(false), Value(3.0), TX(6947)}; call(G.lam_7230, undefined, t111696, uint32_t(6)); });
(void)({ const Value t111697 = P15_56250; ({ const Value t111698[] = {TX(287), ({ const Value t111699[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx3_445, undefined, t111699, uint32_t(5)); })}; invoke(t111697, NM(133), SITE(74092), t111698, uint32_t(2)); }); });
(void)({ const Value t111700 = P15_56250; ({ const Value t111701[] = {({ const Value t111702[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_447, undefined, t111702, uint32_t(5)); }), TX(119)}; invoke(t111700, NM(116), SITE(74093), t111701, uint32_t(2)); }); });
for (Walk t111703(listed({Value(56.0), Value(47.0)})); t111703.next();) { Value x_56251 = t111703.now();
(void)({ const Value t111704 = P15_56250; ({ const Value t111705[] = {({ const Value t111706[] = {x_56251, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov3_446, undefined, t111706, uint32_t(4)); }), TX(152)}; invoke(t111704, NM(129), SITE(74094), t111705, uint32_t(2)); }); });
}
for (Walk t111707(listed({Value(56.0), Value(47.0)})); t111707.next();) { Value x_56252 = t111707.now();
(void)({ const Value t111708 = P15_56250; ({ const Value t111709[] = {({ const Value t111710[] = {x_56252, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov3_446, undefined, t111710, uint32_t(4)); }), TX(70)}; invoke(t111708, NM(129), SITE(74095), t111709, uint32_t(2)); }); });
}
(void)({ const Value t111711 = P15_56250; ({ const Value t111712[] = {({ const Value t111713[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx3_445, undefined, t111713, uint32_t(5)); }), TX(6947)}; invoke(t111711, NM(129), SITE(74096), t111712, uint32_t(2)); }); });
return undefined;
}
// bonnet 16405
Value w8462(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57119 = c[0]; 
Value d_57120 = ({ const Value t116732[] = {TX(7328)}; call(G.s_576, undefined, t116732, uint32_t(1)); });
(void)({ const Value t116733 = P15_57119; ({ const Value t116734[] = {d_57120}; invoke(t116733, NM(116), SITE(75692), t116734, uint32_t(1)); }); });
(void)({ const Value t116735 = P15_57119; ({ const Value t116736[] = {d_57120, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116735, NM(127), SITE(75693), t116736, uint32_t(4)); }); });
(void)({ const Value t116737 = P15_57119; ({ const Value t116738[] = {({ const Value t116739[] = {TX(7329)}; call(G.s_576, undefined, t116739, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116737, NM(117), SITE(75694), t116738, uint32_t(4)); }); });
(void)({ const Value t116740 = P15_57119; ({ const Value t116741[] = {({ const Value t116742[] = {TX(7330)}; call(G.s_576, undefined, t116742, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116740, NM(117), SITE(75695), t116741, uint32_t(4)); }); });
return undefined;
}
// fromEnd 20042
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57871 = c[0]; Value S44_57872 = c[1]; Value at19_57873 = c[2]; Value front7_57874 = c[3]; Value t121338 = c[4]; if (t121338.undef()) t121338 = ({ const Value t121339 = G.BARE_651; ({ const Value t121340[] = {key7_57871}; invoke(t121339, NM(84), SITE(77411), t121340, uint32_t(1)); }); }); Value bare6_57875 = t121338; 
return ({ const Value t121341[] = {({ Value t121342 = add((truthy(front7_57874) ? TX(250) : TX(246)), key7_57871); add(t121342, (less(at19_57873, Value(0.0), 0) ? TX(114) : TX(2))); }), Value(function(w8610, "", 0, {S44_57872, bare6_57875, at19_57873, front7_57874}, 2)), element(get(({ const Value t121343[] = {S44_57872}; call(G.sitting_656, undefined, t121343, uint32_t(1)); }), NM(255), SITE(77412)), 1.0)}; call(G.shape3_664, undefined, t121341, uint32_t(3)); });
}
// panes 23998
Value w8651(const Call& c) { Globals& G = *now_; (void)c;     Value i_58022 = c[0]; 
return (truthy(get(element(G.D_685, i_58022), NM(228), SITE(77598))) ? made(SHAPE(1457), {get(f282(i_58022), NM(228), SITE(77594)), Value(function(w8652, "one", 1, {i_58022}, 2)), ({ const Value t121669 = ({ const Value t121667 = Value(array()); ({ const Value t121668[] = {get(element(G.D_685, i_58022), NM(228), SITE(77595))}; invoke(t121667, NM(358), SITE(77596), t121668, uint32_t(1)); }); }); ({ const Value t121670[] = {Value(function(w8654, "", 1, {}, 2))}; invoke(t121669, NM(16), SITE(77597), t121670, uint32_t(1)); }); })}) : null);
}
// rgb4 24037
Value w8678(const Call& c) { (void)c;     Value h4_58070 = c[0]; 
return ({ const Value t121822 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121823[] = {Value(function(w8679, "", 1, {h4_58070}, 2))}; invoke(t121822, NM(16), SITE(77684), t121823, uint32_t(1)); }); });
}
// tube4 25502
Value w8722(const Call& c) { (void)c;     Value P15_58240 = c[0]; Value d_58241 = c[1]; Value w_58242 = c[2]; Value col_58243 = c[3]; Value t122063 = c[4]; if (t122063.undef()) t122063 = Value(0.35); Value a2_58244 = t122063; 
(void)({ const Value t122064 = P15_58240; ({ const Value t122065[] = {d_58241, add(w_58242, Value(0.5)), TX(70), Value(0.6)}; invoke(t122064, NM(128), SITE(77759), t122065, uint32_t(4)); }); });
(void)({ const Value t122066 = P15_58240; ({ const Value t122067[] = {d_58241, w_58242, col_58243, Value(1.0)}; invoke(t122066, NM(128), SITE(77760), t122067, uint32_t(4)); }); });
(void)({ const Value t122068 = P15_58240; ({ const Value t122069[] = {d_58241, Value((num(w_58242) * 0.3)), TX(92), a2_58244}; invoke(t122068, NM(128), SITE(77761), t122069, uint32_t(4)); }); });
return undefined;
}
// function 27543
Value w8812(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58665 = c.fn->held_()[0];  Value tube8_58666 = c[0]; Value wheel6_58667 = c[1]; Value x02_58668 = c[2]; Value pic4_58669 = c[3]; Value trim_58670 = c[4]; 
for (Walk t126049(({ const Value t126050[] = {i_58665}; call(G.bodies_799, undefined, t126050, uint32_t(1)); })); t126049.next();) { Value q2_58671 = t126049.now();
{
if (truthy(get(q2_58671, NM(133), SITE(79122)))) {
{
const Value t126051 = listOf(get(q2_58671, NM(133), SITE(79123))); Value a2_58674 = element(t126051, 0.0); Value b_58675 = element(t126051, 1.0); const Value t126052 = listOf(get(q2_58671, NM(81), SITE(79124))); Value y_58676 = element(t126052, 0.0); Value z_58677 = element(t126052, 1.0); Value r4_58678 = get(q2_58671, NM(61), SITE(79125));
for (Walk t126053((truthy(z_58677) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t126053.next();) { Value m3_58679 = t126053.now();
{
double Z7_58680 = (num(z_58677) * num(m3_58679));
(void)({ const Value t126054[] = {listed({listed({a2_58674, y_58676, Value(Z7_58680), Value((num(r4_58678) * 0.55)), Value((num(r4_58678) * 0.55))}), listed({add(a2_58674, Value(((num(b_58675) - num(a2_58674)) * 0.3))), y_58676, Value(Z7_58680), Value((num(r4_58678) * 0.88)), Value((num(r4_58678) * 0.88))}), listed({b_58675, y_58676, Value(Z7_58680), r4_58678, r4_58678})}), get(q2_58671, NM(186), SITE(79126)), Value(12.0), Value(1.0), Value(0.02)}; call(tube8_58666, undefined, t126054, uint32_t(5)); });
(void)({ const Value t126055[] = {({ const Value t126056 = global(NM(122), SITE(79127)); ({ const Value t126057[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w8813, "", 2, {b_58675, y_58676, r4_58678, Value(Z7_58680)}, 2))}; invoke(t126056, NM(123), SITE(79128), t126057, uint32_t(2)); }); }), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; call(pic4_58669, undefined, t126055, uint32_t(3)); });
}
}
continue;
}
}
Value c2_58673 = (equal(get(q2_58671, NM(186), SITE(79130)), TX(165)) ? trim_58670 : get(q2_58671, NM(186), SITE(79129)));
if (truthy(get(q2_58671, NM(844), SITE(79131)))) {
{
(void)({ const Value t126058[] = {({ Arr* t126059 = array(2); spread(t126059, ({ const Value t126063 = ({ const Value t126062 = ({ const Value t126060 = get(q2_58671, NM(117), SITE(79132)); ({ const Value t126061[] = {Value((truthy(element(element(get(q2_58671, NM(117), SITE(79133)), 0.0), 2.0)) ? 0.0 : 1.0))}; invoke(t126060, NM(74), SITE(79134), t126061, uint32_t(1)); }); }); invoke(t126062, NM(59), SITE(79135), nullptr, uint32_t(0)); }); ({ const Value t126064[] = {Value(function(w8815, "", 1, {q2_58671}, 2))}; invoke(t126063, NM(16), SITE(79136), t126064, uint32_t(1)); }); })); spread(t126059, ({ const Value t126065 = get(q2_58671, NM(117), SITE(79137)); ({ const Value t126066[] = {Value(function(w8816, "", 1, {q2_58671}, 2))}; invoke(t126065, NM(16), SITE(79138), t126066, uint32_t(1)); }); })); Value{t126059}; }), c2_58673, Value(6.0)}; call(tube8_58666, undefined, t126058, uint32_t(3)); });
continue;
}
}
for (Walk t126067(listed({Value(1.0), Value((-1.0))})); t126067.next();) { Value m3_58687 = t126067.now();
if (truthy(get(q2_58671, NM(228), SITE(79139)))) {
{
const Value t126068 = listOf(get(q2_58671, NM(228), SITE(79140))); Value x_58688 = element(t126068, 0.0); Value y_58689 = element(t126068, 1.0); Value z_58690 = element(t126068, 2.0); const Value t126069 = listOf(get(q2_58671, NM(61), SITE(79141))); Value w_58691 = element(t126069, 0.0); Value h4_58692 = element(t126069, 1.0);
(void)({ const Value t126070[] = {listed({listed({add(x_58688, Value(2.6)), y_58689, Value((num(z_58690) * num(m3_58687))), Value((num(h4_58692) * 0.6)), Value((num(w_58691) * 0.6))}), listed({x_58688, y_58689, Value((num(z_58690) * num(m3_58687))), h4_58692, w_58691})}), get(q2_58671, NM(186), SITE(79142)), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58666, undefined, t126070, uint32_t(5)); });
(void)({ const Value t126071[] = {listed({listed({Value((num(x_58688) - 0.1)), y_58689, Value((num(z_58690) * num(m3_58687))), Value((num(h4_58692) * 0.86)), Value((num(w_58691) * 0.88))}), listed({Value((num(x_58688) - 0.5)), y_58689, Value((num(z_58690) * num(m3_58687))), Value((num(h4_58692) * 0.84)), Value((num(w_58691) * 0.86))})}), TX(8895), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58666, undefined, t126071, uint32_t(5)); });
}
} else {
(void)({ const Value t126072[] = {({ const Value t126073 = get(q2_58671, NM(117), SITE(79143)); ({ const Value t126074[] = {Value(function(w8817, "", 1, {m3_58687, q2_58671}, 2))}; invoke(t126073, NM(16), SITE(79144), t126074, uint32_t(1)); }); }), c2_58673, Value(6.0)}; call(tube8_58666, undefined, t126072, uint32_t(3)); });
}
}
}
}
return undefined;
}
// front 29009
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58965 = c[0]; 
Value D11_58966 = ({ const Value t127816[] = {G.F24_822}; call(G.sym_803, undefined, t127816, uint32_t(1)); });
(void)({ const Value t127817 = P15_58965; ({ const Value t127818[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t127817, NM(150), SITE(79793), t127818, uint32_t(3)); }); });
(void)({ const Value t127819[] = {P15_58965, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t127819, uint32_t(4)); });
(void)({ const Value t127820 = P15_58965; ({ const Value t127821[] = {D11_58966}; invoke(t127820, NM(116), SITE(79794), t127821, uint32_t(1)); }); });
(void)({ const Value t127822[] = {P15_58965, D11_58966, Value(89.0), Value(35.0), Value(131.4)}; call(G.round6_807, undefined, t127822, uint32_t(5)); });
Value W9_58967 = TX(9262);
(void)({ const Value t127823[] = {P15_58965, W9_58967, TX(9263), Value(93.0), Value(125.0)}; call(G.pane3_810, undefined, t127823, uint32_t(5)); });
(void)({ const Value t127824 = P15_58965; ({ const Value t127825[] = {W9_58967, Value(1.0), TX(152), Value(0.95)}; invoke(t127824, NM(117), SITE(79795), t127825, uint32_t(4)); }); });
(void)({ const Value t127826 = P15_58965; ({ const Value t127827[] = {W9_58967, Value(0.3), TX(123), Value(0.4)}; invoke(t127826, NM(117), SITE(79796), t127827, uint32_t(4)); }); });
(void)({ const Value t127828 = P15_58965; ({ const Value t127829[] = {TX(9264), Value(0.8), TX(152), Value(0.9)}; invoke(t127828, NM(117), SITE(79797), t127829, uint32_t(4)); }); });
(void)({ const Value t127830 = P15_58965; ({ const Value t127831[] = {TX(9265), Value(0.8), TX(152), Value(0.9)}; invoke(t127830, NM(117), SITE(79798), t127831, uint32_t(4)); }); });
Value N8_58968 = TX(9266);
(void)({ const Value t127832 = P15_58965; ({ const Value t127833[] = {N8_58968, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t127832, NM(127), SITE(79799), t127833, uint32_t(4)); }); });
(void)({ const Value t127834 = P15_58965; ({ const Value t127835[] = {TX(9267), Value(0.5), TX(123), Value(0.85)}; invoke(t127834, NM(128), SITE(79800), t127835, uint32_t(4)); }); });
(void)({ const Value t127836 = P15_58965; ({ const Value t127837[] = {TX(9268), Value(0.6), TX(281), Value(0.4)}; invoke(t127836, NM(117), SITE(79801), t127837, uint32_t(4)); }); });
(void)({ const Value t127838 = P15_58965; ({ const Value t127839[] = {TX(9269), Value(1.4), TX(281), Value(0.22)}; invoke(t127838, NM(128), SITE(79802), t127839, uint32_t(4)); }); });

(void)({ const Value t127840 = P15_58965; ({ const Value t127841[] = {f8877((-0.2)), TX(116)}; invoke(t127840, NM(116), SITE(79803), t127841, uint32_t(2)); }); });
(void)({ const Value t127842 = P15_58965; ({ const Value t127843[] = {f8877((-0.3)), Value(0.4), TX(123), Value(0.8)}; invoke(t127842, NM(117), SITE(79804), t127843, uint32_t(4)); }); });
(void)({ const Value t127844 = P15_58965; ({ const Value t127845[] = {f8877(1.3), TX(120)}; invoke(t127844, NM(116), SITE(79805), t127845, uint32_t(2)); }); });
(void)({ const Value t127846 = P15_58965; ({ const Value t127847[] = {f8877(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t127846, NM(127), SITE(79806), t127847, uint32_t(4)); }); });
Value q2_58970 = ({ const Value t127848[] = {TX(9270)}; call(G.sym_803, undefined, t127848, uint32_t(1)); });
(void)({ const Value t127849 = P15_58965; ({ const Value t127850[] = {q2_58970, TX(70)}; invoke(t127849, NM(116), SITE(79807), t127850, uint32_t(2)); }); });
(void)({ const Value t127851 = P15_58965; ({ const Value t127852[] = {q2_58970, Value(0.5), TX(129), Value(0.8)}; invoke(t127851, NM(117), SITE(79808), t127852, uint32_t(4)); }); });
{ double x_58974 = 1.6;
for (; (x_58974 < 56.0); (void)(x_58974 = (x_58974 + 2.4))) {
(void)({ const Value t127854 = P15_58965; ({ const Value t127855[] = {glue({TX(89), Value(x_58974), TX(1), Value(((x_58974 > 47.0) ? (59.4 + ((x_58974 - 47.0) * 0.45)) : 58.9)), TX(69), Value(x_58974), TX(1), Value((76.6 - (x_58974 * 0.035)))}), Value(0.28), TX(129), Value(0.5)}; invoke(t127854, NM(128), SITE(79809), t127855, uint32_t(4)); }); });
} }
{ double y_58975 = 60.4;
for (; (y_58975 < 75.0); (void)(y_58975 = (y_58975 + 2.1))) {
(void)({ const Value t127857 = P15_58965; ({ const Value t127858[] = {glue({TX(89), Value((-(51.0 + ((y_58975 - 60.0) * 0.5)))), TX(1), Value(y_58975), TX(69), Value((51.0 + ((y_58975 - 60.0) * 0.5))), TX(1), Value(y_58975)}), Value(0.28), TX(129), Value(0.5)}; invoke(t127857, NM(117), SITE(79810), t127858, uint32_t(4)); }); });
} }
(void)({ const Value t127859 = P15_58965; ({ const Value t127860[] = {TX(9271), TX(152)}; invoke(t127859, NM(129), SITE(79811), t127860, uint32_t(2)); }); });
Value C7_58971 = ({ const Value t127861[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box5_806, undefined, t127861, uint32_t(5)); });
(void)({ const Value t127862 = P15_58965; ({ const Value t127863[] = {C7_58971, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t127862, NM(116), SITE(79812), t127863, uint32_t(2)); }); });
(void)({ const Value t127864 = P15_58965; ({ const Value t127865[] = {C7_58971, Value(0.8), TX(116), Value(0.95)}; invoke(t127864, NM(117), SITE(79813), t127865, uint32_t(4)); }); });
(void)({ const Value t127866 = P15_58965; ({ const Value t127867[] = {({ const Value t127868[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t127868, uint32_t(5)); }), TX(70)}; invoke(t127866, NM(116), SITE(79814), t127867, uint32_t(2)); }); });
(void)({ const Value t127869 = P15_58965; ({ const Value t127870[] = {({ const Value t127871[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t127871, uint32_t(5)); }), Value(0.4), TX(152), Value(0.8)}; invoke(t127869, NM(117), SITE(79815), t127870, uint32_t(4)); }); });
(void)({ const Value t127872 = P15_58965; ({ const Value t127873[] = {({ const Value t127874[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_805, undefined, t127874, uint32_t(3)); }), TX(70)}; invoke(t127872, NM(129), SITE(79816), t127873, uint32_t(2)); }); });
(void)({ const Value t127875 = P15_58965; ({ const Value t127876[] = {({ const Value t127877[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_805, undefined, t127877, uint32_t(3)); }), TX(116)}; invoke(t127875, NM(129), SITE(79817), t127876, uint32_t(2)); }); });
(void)({ const Value t127878 = P15_58965; ({ const Value t127879[] = {TX(7020), ({ const Value t127880[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_805, undefined, t127880, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t127878, NM(133), SITE(79818), t127879, uint32_t(3)); }); });
{ double x_58976 = 43.0;
for (; (x_58976 < 52.0); (void)(x_58976 = (x_58976 + 1.6))) {
(void)({ const Value t127882 = P15_58965; ({ const Value t127883[] = {glue({TX(89), Value(x_58976), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_58976 - 47.0), 2.0))))), TX(69), Value(x_58976), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_58976 - 47.0), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t127882, NM(128), SITE(79819), t127883, uint32_t(4)); }); });
} }
(void)({ const Value t127884 = P15_58965; ({ const Value t127885[] = {({ const Value t127886[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_805, undefined, t127886, uint32_t(4)); }), TX(281), Value(0.6)}; invoke(t127884, NM(129), SITE(79820), t127885, uint32_t(3)); }); });
(void)({ const Value t127887 = P15_58965; ({ const Value t127888[] = {({ const Value t127889[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_805, undefined, t127889, uint32_t(4)); }), TX(70), Value(0.85)}; invoke(t127887, NM(129), SITE(79821), t127888, uint32_t(3)); }); });
(void)({ const Value t127890 = P15_58965; ({ const Value t127891[] = {({ const Value t127892[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t127892, uint32_t(3)); }), TX(116)}; invoke(t127890, NM(129), SITE(79822), t127891, uint32_t(2)); }); });
(void)({ const Value t127893 = P15_58965; ({ const Value t127894[] = {({ const Value t127895[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t127895, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t127893, NM(128), SITE(79823), t127894, uint32_t(4)); }); });
(void)({ const Value t127896 = P15_58965; ({ const Value t127897[] = {({ const Value t127898[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_805, undefined, t127898, uint32_t(3)); }), TX(129)}; invoke(t127896, NM(129), SITE(79824), t127897, uint32_t(2)); }); });
(void)({ const Value t127899 = P15_58965; ({ const Value t127900[] = {TX(117), ({ const Value t127901[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_805, undefined, t127901, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t127899, NM(133), SITE(79825), t127900, uint32_t(3)); }); });
{ double x_58977 = 70.6;
for (; (x_58977 < 83.0); (void)(x_58977 = (x_58977 + 2.0))) {
(void)({ const Value t127903 = P15_58965; ({ const Value t127904[] = {glue({TX(89), Value(x_58977), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_58977 - 76.2), 2.0))))), TX(69), Value(x_58977), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_58977 - 76.2), 2.0)))))}), Value(0.25), TX(129), Value(0.55)}; invoke(t127903, NM(128), SITE(79826), t127904, uint32_t(4)); }); });
} }
(void)({ const Value t127905 = P15_58965; ({ const Value t127906[] = {TX(9272), Value(0.5), TX(281), Value(0.5)}; invoke(t127905, NM(128), SITE(79827), t127906, uint32_t(4)); }); });
(void)({ const Value t127907 = P15_58965; ({ const Value t127908[] = {({ const Value t127909[] = {TX(9273)}; call(G.sym_803, undefined, t127909, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t127907, NM(127), SITE(79828), t127908, uint32_t(4)); }); });
(void)({ const Value t127910 = P15_58965; ({ const Value t127911[] = {({ const Value t127912[] = {TX(9274)}; call(G.sym_803, undefined, t127912, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t127910, NM(116), SITE(79829), t127911, uint32_t(3)); }); });
(void)({ const Value t127913 = P15_58965; ({ const Value t127914[] = {({ const Value t127915[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_805, undefined, t127915, uint32_t(4)); }), TX(70)}; invoke(t127913, NM(129), SITE(79830), t127914, uint32_t(2)); }); });
(void)({ const Value t127916 = P15_58965; ({ const Value t127917[] = {TX(143), ({ const Value t127918[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_805, undefined, t127918, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t127916, NM(133), SITE(79831), t127917, uint32_t(3)); }); });
(void)({ const Value t127919 = P15_58965; ({ const Value t127920[] = {TX(9275), TX(119)}; invoke(t127919, NM(129), SITE(79832), t127920, uint32_t(2)); }); });
(void)({ const Value t127921 = P15_58965; ({ const Value t127922[] = {TX(9276), Value(0.5), TX(129), Value(0.8)}; invoke(t127921, NM(128), SITE(79833), t127922, uint32_t(4)); }); });
Value M7_58972 = ({ const Value t127923[] = {TX(9277)}; call(G.sym_803, undefined, t127923, uint32_t(1)); });
(void)({ const Value t127924 = P15_58965; ({ const Value t127925[] = {M7_58972, TX(116)}; invoke(t127924, NM(116), SITE(79834), t127925, uint32_t(2)); }); });
(void)({ const Value t127926 = P15_58965; ({ const Value t127927[] = {M7_58972, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.14), TX(129), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.4)}), listed({Value(0.42), TX(123), Value(0.35)}), listed({Value(0.52), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t127926, NM(127), SITE(79835), t127927, uint32_t(4)); }); });
(void)({ const Value t127928 = P15_58965; ({ const Value t127929[] = {M7_58972, Value(0.4), TX(123), Value(0.8)}; invoke(t127928, NM(117), SITE(79836), t127929, uint32_t(4)); }); });
(void)({ const Value t127930 = P15_58965; ({ const Value t127931[] = {TX(9278), Value(0.4), TX(92), Value(0.8)}; invoke(t127930, NM(128), SITE(79837), t127931, uint32_t(4)); }); });
return undefined;
}
// bonnet 31959
Value w9014(const Call& c) { (void)c;     Value P15_59764 = c[0]; 
Value N8_59765 = TX(10276);
(void)({ const Value t132833 = P15_59764; ({ const Value t132834[] = {N8_59765, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132833, NM(127), SITE(81764), t132834, uint32_t(4)); }); });
(void)({ const Value t132835 = P15_59764; ({ const Value t132836[] = {TX(10277), Value(0.4), TX(123), Value(0.6)}; invoke(t132835, NM(117), SITE(81765), t132836, uint32_t(4)); }); });
Value H7_59766 = TX(10278);
(void)({ const Value t132837 = P15_59764; ({ const Value t132838[] = {H7_59766, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132837, NM(127), SITE(81766), t132838, uint32_t(4)); }); });
(void)({ const Value t132839 = P15_59764; ({ const Value t132840[] = {TX(10279), Value(0.35), TX(123), Value(0.4)}; invoke(t132839, NM(117), SITE(81767), t132840, uint32_t(4)); }); });
(void)({ const Value t132841 = P15_59764; ({ const Value t132842[] = {TX(10280), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t132841, NM(116), SITE(81768), t132842, uint32_t(2)); }); });
{ double x_59767 = 16.0;
for (; (x_59767 < 37.0); (void)(x_59767 = (x_59767 + 1.6))) {
(void)({ const Value t132844 = P15_59764; ({ const Value t132845[] = {glue({TX(89), Value(x_59767), TX(10281), Value((26.0 + ((x_59767 - 26.0) * 0.8))), TX(10282)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t132844, NM(117), SITE(81769), t132845, uint32_t(4)); }); });
} }
(void)({ const Value t132846 = P15_59764; ({ const Value t132847[] = {TX(10283), TX(70), Value(0.85)}; invoke(t132846, NM(116), SITE(81770), t132847, uint32_t(3)); }); });
return undefined;
}
// rear 33719
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60197 = c[0]; 
(void)({ const Value t136003 = P15_60197; ({ const Value t136004[] = {({ const Value t136005[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box4_742, undefined, t136005, uint32_t(4)); }), TX(70)}; invoke(t136003, NM(116), SITE(82961), t136004, uint32_t(2)); }); });
(void)({ const Value t136006 = P15_60197; ({ const Value t136007[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t136006, NM(150), SITE(82962), t136007, uint32_t(3)); }); });
(void)({ const Value t136008[] = {P15_60197, ({ const Value t136009[] = {G.E48r_902}; call(G.half_737, undefined, t136009, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136008, uint32_t(6)); });
(void)({ const Value t136010[] = {P15_60197, ({ const Value t136011[] = {TX(10874)}; call(G.half_737, undefined, t136011, uint32_t(1)); }), ({ const Value t136012[] = {TX(10875)}; call(G.half_737, undefined, t136012, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane2_746, undefined, t136010, uint32_t(5)); });
for (Walk t136013(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t136013.next();) { Value y_60201 = t136013.now();
(void)({ const Value t136014 = P15_60197; ({ const Value t136015[] = {({ const Value t136016[] = {glue({TX(8485), add(y_60201, Value(0.5)), TX(67), Value((64.0 - ((num(y_60201) - 97.0) * 0.6))), TX(1), y_60201})}; call(G.arch_738, undefined, t136016, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136014, NM(117), SITE(82963), t136015, uint32_t(4)); }); });
}
(void)({ const Value t136017 = P15_60197; ({ const Value t136018[] = {({ const Value t136019[] = {TX(10876)}; call(G.run2_740, undefined, t136019, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136017, NM(117), SITE(82964), t136018, uint32_t(4)); }); });
(void)({ const Value t136020 = P15_60197; ({ const Value t136021[] = {({ const Value t136022[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136022, uint32_t(4)); }), TX(70)}; invoke(t136020, NM(116), SITE(82965), t136021, uint32_t(2)); }); });
Value B14_60198 = ({ const Value t136023[] = {TX(10877)}; call(G.half_737, undefined, t136023, uint32_t(1)); });
(void)({ const Value t136024 = P15_60197; ({ const Value t136025[] = {B14_60198, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136024, NM(116), SITE(82966), t136025, uint32_t(2)); }); });
(void)({ const Value t136026 = P15_60197; ({ const Value t136027[] = {B14_60198, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t136026, NM(127), SITE(82967), t136027, uint32_t(4)); }); });
(void)({ const Value t136028 = P15_60197; ({ const Value t136029[] = {({ const Value t136030[] = {TX(10878)}; call(G.arch_738, undefined, t136030, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t136028, NM(117), SITE(82968), t136029, uint32_t(4)); }); });
(void)({ const Value t136031 = P15_60197; ({ const Value t136032[] = {({ const Value t136033[] = {TX(10879)}; call(G.half_737, undefined, t136033, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136031, NM(127), SITE(82969), t136032, uint32_t(4)); }); });
(void)({ const Value t136034 = P15_60197; ({ const Value t136035[] = {({ const Value t136036[] = {TX(10880)}; call(G.arch_738, undefined, t136036, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t136034, NM(117), SITE(82970), t136035, uint32_t(4)); }); });
(void)({ const Value t136037 = P15_60197; ({ const Value t136038[] = {TX(10881), Value(0.4), TX(123), Value(0.7)}; invoke(t136037, NM(128), SITE(82971), t136038, uint32_t(4)); }); });
(void)({ const Value t136039 = P15_60197; ({ const Value t136040[] = {({ const Value t136041[] = {TX(10882)}; call(G.run2_740, undefined, t136041, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t136039, NM(128), SITE(82972), t136040, uint32_t(4)); }); });
(void)({ const Value t136042 = P15_60197; ({ const Value t136043[] = {({ const Value t136044[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov4_741, undefined, t136044, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136042, NM(116), SITE(82973), t136043, uint32_t(3)); }); });
Value L5_60199 = ({ const Value t136045[] = {TX(10883)}; call(G.shut_739, undefined, t136045, uint32_t(1)); });
(void)({ const Value t136046 = P15_60197; ({ const Value t136047[] = {L5_60199, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t136046, NM(129), SITE(82974), t136047, uint32_t(2)); }); });
(void)({ const Value t136048 = P15_60197; ({ const Value t136049[] = {TX(279), ({ const Value t136050[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box4_742, undefined, t136050, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136048, NM(133), SITE(82975), t136049, uint32_t(3)); }); });
(void)({ const Value t136051 = P15_60197; ({ const Value t136052[] = {TX(144), ({ const Value t136053[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box4_742, undefined, t136053, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t136051, NM(133), SITE(82976), t136052, uint32_t(3)); }); });
(void)({ const Value t136054 = P15_60197; ({ const Value t136055[] = {TX(143), ({ const Value t136056[] = {TX(10884)}; call(G.shut_739, undefined, t136056, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t136054, NM(133), SITE(82977), t136055, uint32_t(3)); }); });
(void)({ const Value t136057 = P15_60197; ({ const Value t136058[] = {TX(60), ({ const Value t136059[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box4_742, undefined, t136059, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136057, NM(133), SITE(82978), t136058, uint32_t(3)); }); });
(void)({ const Value t136060 = P15_60197; ({ const Value t136061[] = {TX(60), ({ const Value t136062[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box4_742, undefined, t136062, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t136060, NM(133), SITE(82979), t136061, uint32_t(3)); }); });
(void)({ const Value t136063 = P15_60197; ({ const Value t136064[] = {TX(279), ({ const Value t136065[] = {TX(10885)}; call(G.shut_739, undefined, t136065, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t136063, NM(133), SITE(82980), t136064, uint32_t(3)); }); });
(void)({ const Value t136066 = P15_60197; ({ const Value t136067[] = {L5_60199, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t136066, NM(135), SITE(82981), t136067, uint32_t(4)); }); });
{ double y_60202 = 61.6;
for (; (y_60202 < 75.0); (void)(y_60202 = (y_60202 + 1.7))) {
(void)({ const Value t136069 = P15_60197; ({ const Value t136070[] = {glue({TX(10505), Value(y_60202), TX(10886)}), Value(0.18), TX(70), Value(0.35)}; invoke(t136069, NM(128), SITE(82982), t136070, uint32_t(4)); }); });
} }
(void)({ const Value t136071 = P15_60197; ({ const Value t136072[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t136071, NM(136), SITE(82983), t136072, uint32_t(4)); }); });
for (Walk t136073(listed({Value(51.4), Value(53.4), Value(55.4)})); t136073.next();) { Value y_60203 = t136073.now();
(void)({ const Value t136074 = P15_60197; ({ const Value t136075[] = {({ const Value t136076[] = {glue({TX(8485), y_60203, TX(10887), y_60203})}; call(G.arch_738, undefined, t136076, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136074, NM(117), SITE(82984), t136075, uint32_t(4)); }); });
}
(void)({ const Value t136077 = P15_60197; ({ const Value t136078[] = {({ const Value t136079[] = {TX(10888)}; call(G.half_737, undefined, t136079, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t136077, NM(127), SITE(82985), t136078, uint32_t(4)); }); });
Value R6_60200 = ({ const Value t136080[] = {TX(10889)}; call(G.half_737, undefined, t136080, uint32_t(1)); });
(void)({ const Value t136081 = P15_60197; ({ const Value t136082[] = {R6_60200, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136081, NM(116), SITE(82986), t136082, uint32_t(2)); }); });
(void)({ const Value t136083 = P15_60197; ({ const Value t136084[] = {R6_60200, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t136083, NM(127), SITE(82987), t136084, uint32_t(4)); }); });
(void)({ const Value t136085 = P15_60197; ({ const Value t136086[] = {({ const Value t136087[] = {TX(10890)}; call(G.half_737, undefined, t136087, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t136085, NM(127), SITE(82988), t136086, uint32_t(4)); }); });
(void)({ const Value t136088 = P15_60197; ({ const Value t136089[] = {({ const Value t136090[] = {TX(10891)}; call(G.half_737, undefined, t136090, uint32_t(1)); }), TX(70)}; invoke(t136088, NM(116), SITE(82989), t136089, uint32_t(2)); }); });
(void)({ const Value t136091 = P15_60197; ({ const Value t136092[] = {({ const Value t136093[] = {TX(10892)}; call(G.half_737, undefined, t136093, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136091, NM(127), SITE(82990), t136092, uint32_t(4)); }); });
(void)({ const Value t136094 = P15_60197; ({ const Value t136095[] = {({ const Value t136096[] = {TX(10893)}; call(G.run2_740, undefined, t136096, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136094, NM(128), SITE(82991), t136095, uint32_t(4)); }); });
(void)({ const Value t136097 = P15_60197; ({ const Value t136098[] = {({ const Value t136099[] = {TX(10894)}; call(G.shut_739, undefined, t136099, uint32_t(1)); }), TX(70)}; invoke(t136097, NM(116), SITE(82992), t136098, uint32_t(2)); }); });
(void)({ const Value t136100 = P15_60197; ({ const Value t136101[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t136100, NM(153), SITE(82993), t136101, uint32_t(5)); }); });
(void)({ const Value t136102 = P15_60197; ({ const Value t136103[] = {({ const Value t136104[] = {TX(10895)}; call(G.run2_740, undefined, t136104, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136102, NM(128), SITE(82994), t136103, uint32_t(4)); }); });
return undefined;
}
// draw 35200
Value w9148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60690 = c[0]; Value L5_60691 = c[1]; Value X_60692 = c[2]; 
const Value t138852 = listOf(({ const Value t138851[] = {P15_60690, L5_60691, X_60692, made(SHAPE(1477), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap_926, undefined, t138851, uint32_t(4)); })); Value x_60693 = element(t138852, 0.0); Value y_60694 = element(t138852, 1.0);
(void)({ const Value t138853[] = {P15_60690, ({ const Value t138854[] = {Value((num(x_60693) * 0.62)), Value(0.0), Value((num(x_60693) * 0.34)), Value((num(y_60694) - 6.0)), Value(8.0)}; call(G.between_937, undefined, t138854, uint32_t(5)); }), Value(0.0), y_60694, Value(0.08)}; call(G.raise_929, undefined, t138853, uint32_t(5)); });
(void)({ const Value t138855[] = {P15_60690, ({ const Value t138856[] = {Value((num(x_60693) * 0.62)), Value(0.0), Value((num(x_60693) * 0.34)), Value((num(y_60694) - 6.0)), Value(8.0)}; call(G.two3_935, undefined, t138856, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_928, undefined, t138855, uint32_t(4)); });
(void)({ const Value t138857[] = {P15_60690, Value((num(x_60693) * 0.4)), Value(12.0)}; call(G.jets_934, undefined, t138857, uint32_t(3)); });
return undefined;
}
// draw 35406
Value w9173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60826 = c[0]; Value L5_60827 = c[1]; Value X_60828 = c[2]; 
const Value t139170 = listOf(({ const Value t139169[] = {P15_60826, L5_60827, X_60828, made(SHAPE(1477), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap_926, undefined, t139169, uint32_t(4)); })); Value x_60829 = element(t139170, 0.0); Value y_60830 = element(t139170, 1.0);
(void)({ const Value t139171[] = {P15_60826, ({ const Value t139172[] = {Value((num(x_60829) * 0.84)), Value(0.0), Value((num(x_60829) * 0.36)), Value((num(y_60830) - 2.0))}; call(G.between_937, undefined, t139172, uint32_t(4)); }), Value(0.0), y_60830, Value(0.08)}; call(G.raise_929, undefined, t139171, uint32_t(5)); });
(void)({ const Value t139173[] = {P15_60826, ({ const Value t139174[] = {Value((num(x_60829) * 0.84)), Value(0.0), Value((num(x_60829) * 0.36)), Value((num(y_60830) - 2.0))}; call(G.two3_935, undefined, t139174, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139173, uint32_t(3)); });
for (Walk t139175(listed({Value((-1.0)), Value(1.0)})); t139175.next();) { Value s2_60831 = t139175.now();
(void)({ const Value t139176[] = {P15_60826, listed({listed({Value(((num(s2_60831) * num(x_60829)) * 0.05)), Value((num(L5_60827) * 0.42))}), listed({Value(((num(s2_60831) * num(x_60829)) * 0.46)), Value((num(L5_60827) * 0.36))}), listed({Value(((num(s2_60831) * num(x_60829)) * 0.4)), Value((num(L5_60827) * 0.56))}), listed({Value(((num(s2_60831) * num(x_60829)) * 0.05)), Value((num(L5_60827) * 0.6))})}), made(SHAPE(1496), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_930, undefined, t139176, uint32_t(3)); });
}
(void)({ const Value t139177[] = {P15_60826, listed({listed({Value((num(x_60829) * 0.6)), Value((num(L5_60827) * 0.5))}), listed({Value((num(x_60829) * 0.8)), Value((num(L5_60827) * 0.42))}), listed({Value((num(x_60829) * 0.76)), Value((num(L5_60827) * 0.56))})}), made(SHAPE(1497), {Value(1.0), Value(0.3)})}; call(G.hole3_930, undefined, t139177, uint32_t(3)); });
return undefined;
}
// second2 35603
Value w9203(const Call& c) { (void)c;     Value p_60980 = c[0]; Value flat12_60981 = c[1]; 
return ({ const Value t139513 = ({ const Value t139512 = ({ const Value t139510 = get(p_60980, NM(13), SITE(84018)); truthy(t139510) ? t139510 : get(p_60980, NM(760), SITE(84019)); }); truthy(t139512) ? t139512 : (truthy(flat12_60981) ? ({ const Value t139511 = get(p_60980, NM(433), SITE(84020)); truthy(t139511) ? t139511 : get(p_60980, NM(328), SITE(84021)); }) : Value(0.0)); }); truthy(t139513) ? t139513 : null; });
}
// function 35827
Value w9258(const Call& c) { (void)c;     Value n3_61247 = c[0]; 
return Value(Jround((num(n3_61247) * 0.92)));
}
// crank 35865
Value w9260(const Call& c) { (void)c;     Value D11_61259 = c[0]; Value b_61260 = c[1]; Value h4_61261 = c[2]; Value x_61262 = c[3]; Value y_61263 = c[4]; Value t140026 = c[5]; if (t140026.undef()) t140026 = TX(152); Value col_61264 = t140026; 
(void)({ const Value t140027 = D11_61259; ({ const Value t140028[] = {({ const Value t140029 = D11_61259; ({ const Value t140030[] = {b_61260, h4_61261, Value(2.4)}; invoke(t140029, NM(15), SITE(84300), t140030, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140027, NM(116), SITE(84301), t140028, uint32_t(4)); }); });
(void)({ const Value t140031 = D11_61259; ({ const Value t140032[] = {({ const Value t140033 = D11_61259; ({ const Value t140034[] = {b_61260, h4_61261, Value(2.4)}; invoke(t140033, NM(15), SITE(84302), t140034, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t140031, NM(48), SITE(84303), t140032, uint32_t(5)); }); });
(void)({ const Value t140035 = D11_61259; ({ const Value t140036[] = {listed({listed({b_61260, h4_61261}), listed({add(b_61260, x_61262), add(h4_61261, y_61263)})}), Value(1.7), col_61264, Value(1.0), Value(3.0)}; invoke(t140035, NM(117), SITE(84304), t140036, uint32_t(5)); }); });
(void)({ const Value t140037 = D11_61259; ({ const Value t140038[] = {listed({listed({Value((num(b_61260) - 0.3)), h4_61261}), listed({Value((num(add(b_61260, x_61262)) - 0.3)), add(h4_61261, y_61263)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t140037, NM(117), SITE(84305), t140038, uint32_t(5)); }); });
(void)({ const Value t140039 = D11_61259; ({ const Value t140040[] = {({ const Value t140041 = D11_61259; ({ const Value t140042[] = {add(b_61260, x_61262), add(h4_61261, y_61263), Value(2.0)}; invoke(t140041, NM(15), SITE(84306), t140042, uint32_t(3)); }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140039, NM(116), SITE(84307), t140040, uint32_t(4)); }); });
(void)({ const Value t140043 = D11_61259; ({ const Value t140044[] = {({ const Value t140045 = D11_61259; ({ const Value t140046[] = {add(b_61260, x_61262), add(h4_61261, y_61263), Value(2.0)}; invoke(t140045, NM(15), SITE(84308), t140046, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t140043, NM(48), SITE(84309), t140044, uint32_t(5)); }); });
return undefined;
}
// door 36687
Value w9311(const Call& c) { (void)c;     Value D11_61419 = c[0]; 
(void)({ const Value t141055 = D11_61419; ({ const Value t141056[] = {({ const Value t141057 = D11_61419; ({ const Value t141058[] = {Value(0.0), Value(60.0)}; invoke(t141057, NM(1266), SITE(84786), t141058, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141055, NM(127), SITE(84787), t141056, uint32_t(2)); }); });
Value I2_61420 = TX(11485);
(void)({ const Value t141059 = D11_61419; ({ const Value t141060[] = {I2_61420, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t141059, NM(116), SITE(84788), t141060, uint32_t(2)); }); });
(void)({ const Value t141061 = D11_61419; ({ const Value t141062[] = {I2_61420, listed({listed({Value(0.0), TX(92), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141061, NM(127), SITE(84789), t141062, uint32_t(2)); }); });
(void)({ const Value t141063 = D11_61419; ({ const Value t141064[] = {I2_61420, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t141063, NM(48), SITE(84790), t141064, uint32_t(4)); }); });
(void)({ const Value t141065 = D11_61419; ({ const Value t141066[] = {TX(11486), Value(0.5), TX(70), Value(0.7)}; invoke(t141065, NM(117), SITE(84791), t141066, uint32_t(4)); }); });
(void)({ const Value t141067 = D11_61419; ({ const Value t141068[] = {TX(11487), Value(0.5), TX(70), Value(0.5)}; invoke(t141067, NM(117), SITE(84792), t141068, uint32_t(4)); }); });
(void)({ const Value t141069 = D11_61419; ({ const Value t141070[] = {TX(11488), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t141069, NM(117), SITE(84793), t141070, uint32_t(4)); }); });
(void)({ const Value t141071 = D11_61419; ({ const Value t141072[] = {({ const Value t141073 = D11_61419; ({ const Value t141074[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t141073, NM(15), SITE(84794), t141074, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t141071, NM(116), SITE(84795), t141072, uint32_t(4)); }); });
(void)({ const Value t141075 = D11_61419; ({ const Value t141076[] = {TX(11489), Value(1.1), TX(128), Value(1.0), Value(2.0)}; invoke(t141075, NM(117), SITE(84796), t141076, uint32_t(5)); }); });
for (Walk t141077(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t141077.next();) { const Value t141078 = listOf(t141077.now()); Value b_61421 = element(t141078, 0.0); Value h4_61422 = element(t141078, 1.0);
(void)({ const Value t141079 = D11_61419; ({ const Value t141080[] = {({ const Value t141081 = D11_61419; ({ const Value t141082[] = {b_61421, h4_61422, Value(0.55)}; invoke(t141081, NM(15), SITE(84797), t141082, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t141079, NM(116), SITE(84798), t141080, uint32_t(2)); }); });
}
return undefined;
}
// door 36846
Value w9320(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61443 = c[0]; 
(void)({ const Value t141224 = D11_61443; ({ const Value t141225[] = {({ const Value t141226 = D11_61443; ({ const Value t141227[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141226, NM(15), SITE(84866), t141227, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t141224, NM(116), SITE(84867), t141225, uint32_t(4)); }); });
(void)({ const Value t141228 = D11_61443; ({ const Value t141229[] = {({ const Value t141230 = D11_61443; ({ const Value t141231[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t141230, NM(15), SITE(84868), t141231, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.25)})}), Value(2.0)}; invoke(t141228, NM(127), SITE(84869), t141229, uint32_t(3)); }); });
(void)({ const Value t141232 = D11_61443; ({ const Value t141233[] = {({ const Value t141234 = D11_61443; ({ const Value t141235[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t141234, NM(15), SITE(84870), t141235, uint32_t(4)); }); }), G.BLACK2_961, Value(1.0), Value(2.0)}; invoke(t141232, NM(116), SITE(84871), t141233, uint32_t(4)); }); });
for (Walk t141236(listed({Value(8.8), Value(10.6), Value(12.4)})); t141236.next();) { Value h4_61444 = t141236.now();
(void)({ const Value t141237 = D11_61443; ({ const Value t141238[] = {listed({listed({Value(6.4), h4_61444}), listed({Value(13.6), h4_61444})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t141237, NM(117), SITE(84872), t141238, uint32_t(5)); }); });
}
(void)({ const Value t141239 = D11_61443; ({ const Value t141240[] = {({ const Value t141241 = D11_61443; ({ const Value t141242[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t141241, NM(15), SITE(84873), t141242, uint32_t(4)); }); }), TX(152)}; invoke(t141239, NM(116), SITE(84874), t141240, uint32_t(2)); }); });
(void)({ const Value t141243 = D11_61443; ({ const Value t141244[] = {({ const Value t141245 = D11_61443; ({ const Value t141246[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t141245, NM(15), SITE(84875), t141246, uint32_t(4)); }); }), TX(70)}; invoke(t141243, NM(116), SITE(84876), t141244, uint32_t(2)); }); });
(void)({ const Value t141247 = D11_61443; ({ const Value t141248[] = {({ const Value t141249 = D11_61443; ({ const Value t141250[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t141249, NM(476), SITE(84877), t141250, uint32_t(5)); }); }), TX(116), Value(0.9), Value(1.2)}; invoke(t141247, NM(116), SITE(84878), t141248, uint32_t(4)); }); });
(void)({ const Value t141251 = D11_61443; ({ const Value t141252[] = {TX(11513), G.BLACK2_961, Value(1.0), Value(5.0)}; invoke(t141251, NM(116), SITE(84879), t141252, uint32_t(4)); }); });
(void)({ const Value t141253 = D11_61443; ({ const Value t141254[] = {TX(11514), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t141253, NM(117), SITE(84880), t141254, uint32_t(5)); }); });
(void)({ const Value t141255 = D11_61443; ({ const Value t141256[] = {({ const Value t141257 = D11_61443; ({ const Value t141258[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t141257, NM(476), SITE(84881), t141258, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t141255, NM(116), SITE(84882), t141256, uint32_t(4)); }); });
(void)({ const Value t141259 = D11_61443; ({ const Value t141260[] = {TX(11515), Value(0.4), TX(70), Value(0.6)}; invoke(t141259, NM(117), SITE(84883), t141260, uint32_t(4)); }); });
(void)({ const Value t141261[] = {D11_61443, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_962, undefined, t141261, uint32_t(4)); });
return undefined;
}
// room 37526
Value w9356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61594 = c[0]; Value w_61595 = c[1]; 
return Value((({ double t141928 = (num(get(self, NM(365), SITE(85212))) / 2.0); (t141928 - ({ double t141927 = ((({ Value t141926 = get(self, NM(365), SITE(85213)); (num(t141926) - num(get(self, NM(790), SITE(85214)))); }) / 2.0) * num(w_61595)); (t141927 / num(get(self, NM(703), SITE(85215)))); })); }) - std::fabs(num(u_61594))));
}
// pumpsOf 37600
Value w9363(const Call& c) { Globals& G = *now_; (void)c;     Value type_61630 = c[0]; Value t142000 = c[1]; if (t142000.undef()) t142000 = Value(0.0); Value nth2_61631 = t142000; 
Value p_61632 = ({ const Value t142001[] = {TX(493), type_61630}; call(G.peopleOf_986, undefined, t142001, uint32_t(2)); });
return (truthy(({ const Value t142007 = ({ const Value t142002 = G.THATCH_987; ({ const Value t142003[] = {type_61630}; invoke(t142002, NM(84), SITE(85261), t142003, uint32_t(1)); }); }); truthy(t142007) ? t142007 : ({ const Value t142006 = ({ const Value t142004 = G.REED_988; ({ const Value t142005[] = {type_61630}; invoke(t142004, NM(84), SITE(85262), t142005, uint32_t(1)); }); }); !truthy(t142006) ? t142006 : Value(double(i32(num(nth2_61631)) & i32(1.0))); }); })) ? TX(1102) : ((((equal(p_61632, TX(1319)) || equal(p_61632, TX(1326))) && !equal(type_61630, TX(11591))) && !truthy(double(i32(num(nth2_61631)) & i32(1.0)))) ? TX(179) : TX(557)));
}
// ea 37615
Value w9374(const Call& c) { (void)c;     Value p_61649 = c[0]; 
return ({ const Value t142028 = Value((num(p_61649) * 104.6)); ({ const Value t142029[] = {Value(1.0)}; invoke(t142028, NM(437), SITE(85275), t142029, uint32_t(1)); }); });
}
// function 38558
Value w9450(const Call& c) { (void)c;     Value i_61878 = c[0]; 
return Value(equal(get(i_61878, NM(83), SITE(85579)), TX(61)));
}
// plot 38591
Value w9460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61898 = c[0]; 
Value keep4_61899 = ({ const Value t142393 = get(get(self, NM(1195), SITE(85598)), NM(104), SITE(85599)); Value t142392 = get(t142393, NM(2907), SITE(85596)); if (!truthy(t142392)) { t142392 = construct(global(NM(679), SITE(85600)), nullptr, uint32_t(0)); set(t142393, NM(2907), t142392, SITE(85597)); } t142392; });
Value p_61900 = ({ const Value t142394 = keep4_61899; ({ const Value t142395[] = {i_61898}; invoke(t142394, NM(75), SITE(85601), t142395, uint32_t(1)); }); });
if (({ Value t142396 = p_61900; !equal(t142396, ({ 0.0; undefined; })); })) {
return p_61900;
}
Value h4_61901 = Value(function(w9461, "h4", 1, {i_61898, self}, 2)); Value edge7_61902 = Value(function(w9462, "edge7", 1, {self}, 2));
Box* a2_61903 = box(({ const Value t142397[] = {i_61898}; call(edge7_61902, undefined, t142397, uint32_t(1)); })); Box* b_61904 = box(({ const Value t142398[] = {add(i_61898, Value(1.0))}; call(edge7_61902, undefined, t142398, uint32_t(1)); }));
double mid6_61905 = (num(({ Value t142399 = a2_61903->v; add(t142399, b_61904->v); })) / 2.0); Value r4_61906 = ({ const Value t142400 = get(self, NM(329), SITE(85602)); ({ const Value t142401[] = {Value(function(w9463, "", 1, {Value(reinterpret_cast<uint64_t>(b_61904), 0), Value(reinterpret_cast<uint64_t>(a2_61903), 0)}, 2))}; invoke(t142400, NM(208), SITE(85603), t142401, uint32_t(1)); }); });
if (truthy(r4_61906)) {
{
(void)(a2_61903->v = Value(({ Value t142402 = a2_61903->v; Jmax(num(t142402), num(add(element(r4_61906, 0.0), Value(0.3)))); })));
(void)(b_61904->v = Value(({ Value t142403 = b_61904->v; Jmin(num(t142403), (num(element(r4_61906, 1.0)) - 0.3)); })));
for (Walk t142404(get(self, NM(98), SITE(85604))); t142404.next();) { Value s2_61911 = t142404.now();
if ((({ Value t142405 = add(s2_61911, Value(5.4)); less(t142405, a2_61903->v, 1); }) && ({ double t142406 = (num(s2_61911) - 5.4); less(Value(t142406), b_61904->v, 0); }))) {
{
if (less(s2_61911, Value((num(({ Value t142407 = a2_61903->v; add(t142407, b_61904->v); })) / 2.0)), 1)) {
(void)(b_61904->v = Value(({ Value t142408 = b_61904->v; Jmin(num(t142408), (num(s2_61911) - 5.4)); })));
} else {
(void)(a2_61903->v = Value(({ Value t142409 = a2_61903->v; Jmax(num(t142409), num(add(s2_61911, Value(5.4)))); })));
}
}
}
}
for (Walk t142410(get(self, NM(1283), SITE(85605))); t142410.next();) { Value q2_61912 = t142410.now();
if ((({ Value t142411 = b_61904->v; less(t142411, element(q2_61912, 0.0), 1); }) && ({ Value t142412 = a2_61903->v; less(t142412, element(q2_61912, 1.0), 0); }))) {
(void)(b_61904->v = a2_61903->v);
}
}
}
}
if ((!truthy(r4_61906) || (({ Value t142413 = b_61904->v; (num(t142413) - num(a2_61903->v)); }) < 3.0))) {
(void)(p_61900 = null);
} else {
{
Value K2_61913 = get(self, NM(1195), SITE(85606)); const Value t142414 = K2_61913; needObject(t142414); Value world_61914 = get(t142414, NM(500), SITE(85607)); Value type_61915 = get(({ const Value t142415 = world_61914; ({ const Value t142416[] = {Value(mid6_61905), Value(12.0)}; invoke(t142415, NM(81), SITE(85608), t142416, uint32_t(2)); }); }), NM(650), SITE(85609)); Value L5_61916 = get(self, NM(256), SITE(85610)); double big4_61917 = (truthy(({ const Value t142417 = G.CITY3_1097; ({ const Value t142418[] = {type_61915}; invoke(t142417, NM(84), SITE(85611), t142418, uint32_t(1)); }); })) ? 0.45 : 1.0); Value u_61918 = ({ const Value t142419[] = {Value(0.0)}; call(h4_61901, undefined, t142419, uint32_t(1)); }); Value kind3_61919 = (less(u_61918, Value((num(get(L5_61916, NM(1100), SITE(85614))) * big4_61917)), 0) ? TX(11596) : (less(u_61918, ({ double t142420 = (num(get(L5_61916, NM(1100), SITE(85612))) * big4_61917); add(Value(t142420), get(L5_61916, NM(819), SITE(85613))); }), 0) ? TX(11597) : TX(11598))); Value l_61920 = Value(array()); double W9_61921 = ({ Value t142421 = b_61904->v; (num(t142421) - num(a2_61903->v)); });
(void)(p_61900 = made(SHAPE(1510), {i_61898, a2_61903->v, b_61904->v, kind3_61919, l_61920, (less(({ const Value t142424[] = {Value(2.0)}; call(h4_61901, undefined, t142424, uint32_t(1)); }), Value(0.55), 0) ? ({ Value t142423 = a2_61903->v; add(t142423, Value(((0.25 + (0.5 * num(({ const Value t142422[] = {Value(3.0)}; call(h4_61901, undefined, t142422, uint32_t(1)); })))) * W9_61921))); }) : null)}));
{ Value X_61929 = add(a2_61903->v, Value(0.9)); double n3_61930 = 0.0;
for (; ({ Value t142428 = X_61929; less(t142428, Value((num(b_61904->v) - 0.8)), 0); }); (void)(X_61929 = ({ Value t142426 = X_61929; add(t142426, Value((1.1 + (1.5 * num(({ const Value t142425[] = {Value(4.0), Value(n3_61930)}; call(h4_61901, undefined, t142425, uint32_t(2)); })))))); })), (n3_61930 = (n3_61930 + 1.0))) {
if ((({ Value t142430 = ({ const Value t142429[] = {Value(5.0), Value(n3_61930)}; call(h4_61901, undefined, t142429, uint32_t(2)); }); less(t142430, Value((equal(kind3_61919, TX(11598)) ? 0.5 : 0.62)), 0); }) && !truthy(({ const Value t142432 = get(p_61900, NM(1932), SITE(85615)); !truthy(t142432) ? t142432 : Value((std::fabs(({ Value t142431 = X_61929; (num(t142431) - num(get(p_61900, NM(1932), SITE(85616)))); })) < 1.5)); })))) {
(void)({ Value t142438 = (less(({ const Value t142433[] = {Value(6.0), Value(n3_61930)}; call(h4_61901, undefined, t142433, uint32_t(2)); }), Value(0.24), 0) ? TX(11599) : TX(24)); Value t142439 = X_61929; double t142440 = ({ double t142435 = (G.WALK_1090 + 0.9); (t142435 + (0.9 * num(({ const Value t142434[] = {Value(7.0), Value(n3_61930)}; call(h4_61901, undefined, t142434, uint32_t(2)); })))); }); double t142441 = (0.34 + (0.34 * num(({ const Value t142436[] = {Value(8.0), Value(n3_61930)}; call(h4_61901, undefined, t142436, uint32_t(2)); })))); f9464(t142438, t142439, t142440, t142441, (0.45 + (0.4 * num(({ const Value t142437[] = {Value(9.0), Value(n3_61930)}; call(h4_61901, undefined, t142437, uint32_t(2)); })))), undefined, l_61920, h4_61901); });
}
} }
if (equal(kind3_61919, TX(11596))) {
{
if (truthy(({ const Value t142443 = get(L5_61916, NM(2908), SITE(85617)); !truthy(t142443) ? t142443 : Value(less(({ const Value t142442[] = {Value(10.0)}; call(h4_61901, undefined, t142442, uint32_t(1)); }), Value(0.8), 0)); }))) {
{
for (Walk t142444((truthy(get(p_61900, NM(1932), SITE(85620))) ? listed({listed({add(a2_61903->v, Value(0.3)), Value((num(get(p_61900, NM(1932), SITE(85618))) - 0.9))}), listed({add(get(p_61900, NM(1932), SITE(85619)), Value(0.9)), Value((num(b_61904->v) - 0.3))})}) : listed({listed({add(a2_61903->v, Value(0.3)), Value((num(b_61904->v) - 0.3))})}))); t142444.next();) { const Value t142445 = listOf(t142444.now()); Value x_61931 = element(t142445, 0.0); Value y_61932 = element(t142445, 1.0);
if (((num(y_61932) - num(x_61931)) > 1.0)) {
(void)({ double t142447 = (G.STRIP_1091 + 0.1); double t142448 = (num(y_61932) - num(x_61931)); f9464(TX(1188), x_61931, t142447, t142448, (0.46 + (0.24 * num(({ const Value t142446[] = {Value(11.0)}; call(h4_61901, undefined, t142446, uint32_t(1)); })))), Value(0.7), l_61920, h4_61901); });
}
}
}
}
{ double n3_61933 = 0.0;
for (; (n3_61933 < 4.0); (n3_61933 = (n3_61933 + 1.0))) {
{
bool tree6_61934 = less(({ const Value t142450[] = {Value(12.0), Value(n3_61933)}; call(h4_61901, undefined, t142450, uint32_t(2)); }), Value(0.4), 0); double d_61935 = (10.0 + (7.0 * num(({ const Value t142451[] = {Value(13.0), Value(n3_61933)}; call(h4_61901, undefined, t142451, uint32_t(2)); }))));
(void)({ Value t142459 = (tree6_61934 ? TX(11595) : (less(({ const Value t142452[] = {Value(12.0), Value(n3_61933)}; call(h4_61901, undefined, t142452, uint32_t(2)); }), Value(0.8), 1) ? TX(11599) : TX(24))); Value t142460 = ({ Value t142455 = a2_61903->v; add(t142455, Value(((W9_61921 * ({ double t142454 = (n3_61933 + 0.2); (t142454 + (0.6 * num(({ const Value t142453[] = {Value(14.0), Value(n3_61933)}; call(h4_61901, undefined, t142453, uint32_t(2)); })))); })) / 4.0))); }); double t142461 = (tree6_61934 ? (0.9 + (0.5 * num(({ const Value t142456[] = {Value(15.0), Value(n3_61933)}; call(h4_61901, undefined, t142456, uint32_t(2)); })))) : (0.4 + (0.5 * num(({ const Value t142457[] = {Value(15.0), Value(n3_61933)}; call(h4_61901, undefined, t142457, uint32_t(2)); }))))); f9464(t142459, t142460, d_61935, t142461, (tree6_61934 ? 2.4 : (0.5 + (0.5 * num(({ const Value t142458[] = {Value(16.0), Value(n3_61933)}; call(h4_61901, undefined, t142458, uint32_t(2)); }))))), undefined, l_61920, h4_61901); });
}
} }
}
}
if (equal(kind3_61919, TX(11597))) {
{ double n3_61936 = 0.0; double d_61937 = (G.STRIP_1091 + 1.0);
for (; (d_61937 < 18.0); (void)(d_61937 = ({ double t142463 = d_61937; (t142463 + (1.5 + (0.5 * num(({ const Value t142462[] = {Value(17.0), Value(n3_61936)}; call(h4_61901, undefined, t142462, uint32_t(2)); }))))); })), (n3_61936 = (n3_61936 + 1.0))) {
{ Value X_61938 = ({ Value t142470 = add(a2_61903->v, Value(0.9)); add(t142470, Value((1.1 * num(({ const Value t142469[] = {Value(18.0), Value(n3_61936)}; call(h4_61901, undefined, t142469, uint32_t(2)); }))))); }); double j_61939 = 0.0;
for (; ({ Value t142471 = X_61938; less(t142471, Value((num(b_61904->v) - 0.8)), 0); }); (void)(X_61938 = ({ Value t142467 = X_61938; add(t142467, Value((1.5 + (1.5 * num(({ const Value t142465[] = {Value(19.0), Value(({ double t142466 = (n3_61936 * 16.0); (t142466 + j_61939); }))}; call(h4_61901, undefined, t142465, uint32_t(2)); })))))); })), (j_61939 = (j_61939 + 1.0))) {
{
Value q2_61940 = ({ const Value t142472[] = {Value(20.0), Value(({ double t142473 = (n3_61936 * 16.0); (t142473 + j_61939); }))}; call(h4_61901, undefined, t142472, uint32_t(2)); });
if (truthy(({ const bool t142476 = less(q2_61940, Value(0.24), 0); t142476 ? Value(t142476) : ({ const Value t142475 = get(p_61900, NM(1932), SITE(85621)); !truthy(t142475) ? t142475 : Value((std::fabs(({ Value t142474 = X_61938; (num(t142474) - num(get(p_61900, NM(1932), SITE(85622)))); })) < 1.3)); }); }))) {
continue;
}
(void)({ Value t142485 = (less(q2_61940, Value(0.78), 1) ? TX(11599) : (truthy(({ const Value t142477 = get(L5_61916, NM(2909), SITE(85623)); !truthy(t142477) ? t142477 : Value(less(q2_61940, Value(0.4), 0)); })) ? TX(25) : TX(24))); Value t142486 = X_61938; double t142487 = ({ double t142480 = d_61937; (t142480 + (0.7 * num(({ const Value t142478[] = {Value(21.0), Value(({ double t142479 = (n3_61936 * 16.0); (t142479 + j_61939); }))}; call(h4_61901, undefined, t142478, uint32_t(2)); })))); }); double t142488 = (0.36 + (0.5 * Jpow(num(({ const Value t142481[] = {Value(22.0), Value(({ double t142482 = (n3_61936 * 16.0); (t142482 + j_61939); }))}; call(h4_61901, undefined, t142481, uint32_t(2)); })), 1.5))); f9464(t142485, t142486, t142487, t142488, (0.4 + (0.7 * num(({ const Value t142483[] = {Value(23.0), Value(({ double t142484 = (n3_61936 * 16.0); (t142484 + j_61939); }))}; call(h4_61901, undefined, t142483, uint32_t(2)); })))), undefined, l_61920, h4_61901); });
}
} }
} }
}
if (equal(kind3_61919, TX(11598))) {
{
double n3_61941 = Jmax(1.0, Jround((W9_61921 / 5.0)));
{ double j_61942 = 0.0;
for (; (j_61942 < n3_61941); (j_61942 = (j_61942 + 1.0))) {
{
Value X_61943 = ({ Value t142492 = a2_61903->v; add(t142492, Value(((W9_61921 * ({ double t142491 = (j_61942 + 0.5); (t142491 + (0.3 * (num(({ const Value t142490[] = {Value(24.0), Value(j_61942)}; call(h4_61901, undefined, t142490, uint32_t(2)); })) - 0.5))); })) / n3_61941))); }); double d_61944 = (9.0 + (5.5 * num(({ const Value t142493[] = {Value(25.0), Value(j_61942)}; call(h4_61901, undefined, t142493, uint32_t(2)); })))); Value q2_61945 = ({ const Value t142494[] = {Value(26.0), Value(j_61942)}; call(h4_61901, undefined, t142494, uint32_t(2)); });
if (less(q2_61945, Value(0.42), 0)) {
{
(void)f9464(TX(178), Value((num(X_61943) - 0.9)), d_61944, 1.8, 0.5, Value(0.8), l_61920, h4_61901);
(void)({ Value t142495 = (less(q2_61945, Value(0.2), 0) ? TX(11599) : TX(24)); f9464(t142495, Value((num(X_61943) - 0.4)), (d_61944 + 0.35), 0.46, 1.0, undefined, l_61920, h4_61901); });
(void)f9464(TX(24), add(X_61943, Value(0.42)), (d_61944 + 0.42), 0.42, 0.95, undefined, l_61920, h4_61901);
}
} else {
if (less(q2_61945, Value(0.72), 0)) {
{
(void)f9464(TX(2764), Value((num(X_61943) - 0.75)), (d_61944 + 2.0), 1.5, 0.06, Value(1.5), l_61920, h4_61901);
(void)f9464(TX(11595), X_61943, (d_61944 + 2.75), (0.9 + (0.4 * num(({ const Value t142496[] = {Value(27.0), Value(j_61942)}; call(h4_61901, undefined, t142496, uint32_t(2)); })))), 2.4, undefined, l_61920, h4_61901);
}
} else {
(void)f9464(TX(2018), Value((num(X_61943) - 0.9)), d_61944, 1.8, 0.46, Value(0.5), l_61920, h4_61901);
}
}
}
} }
}
}
if (less(({ const Value t142497[] = {Value(28.0)}; call(h4_61901, undefined, t142497, uint32_t(1)); }), Value(0.6), 0)) {
{ double d_61946 = (G.STRIP_1091 + 0.9); double n3_61947 = 0.0;
for (; (d_61946 < 18.0); (void)(d_61946 = (d_61946 + 3.4)), (n3_61947 = (n3_61947 + 1.0))) {
{
(void)({ Value t142501 = (truthy(({ const Value t142500 = get(L5_61916, NM(2908), SITE(85624)); !truthy(t142500) ? t142500 : Value(less(({ const Value t142499[] = {Value(29.0)}; call(h4_61901, undefined, t142499, uint32_t(1)); }), Value(0.6), 0)); })) ? TX(1188) : TX(1531)); double t142502 = (num(a2_61903->v) - 0.05); f9464(t142501, Value(t142502), d_61946, 0.5, 0.8, Value(3.42), l_61920, h4_61901); });
Value o_61948 = ({ const Value t142503 = l_61920; ({ const Value t142504[] = {Value((-1.0))}; invoke(t142503, NM(81), SITE(85625), t142504, uint32_t(1)); }); });
(void)({ const double t142505 = n3_61947; set(o_61948, NM(617), Value(t142505), SITE(85626)); t142505; });
(void)({ const bool t142506 = ((d_61946 + 3.4) >= 18.0); set(o_61948, NM(1286), Value(t142506), SITE(85627)); t142506; });
}
} }
}
(void)({ const Value t142507 = l_61920; ({ const Value t142508[] = {Value(function(w9465, "", 2, {}, 2))}; invoke(t142507, NM(78), SITE(85628), t142508, uint32_t(1)); }); });
}
}
if (less(get(keep4_61899, NM(111), SITE(85629)), Value(90.0), 1)) {
(void)({ const Value t142509 = keep4_61899; invoke(t142509, NM(530), SITE(85630), nullptr, uint32_t(0)); });
}
(void)({ const Value t142510 = keep4_61899; ({ const Value t142511[] = {i_61898, p_61900}; invoke(t142510, NM(76), SITE(85631), t142511, uint32_t(2)); }); });
return p_61900;
}
// edge7 38672
Value w9471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_61996 = c[0]; 
return ({ const Value t142641 = self; ({ const Value t142642[] = {X_61996}; invoke(t142641, NM(452), SITE(85731), t142642, uint32_t(1)); }); });
}
// doyOf 39883
Value w9546(const Call& c) { (void)c;     Value K2_62324 = c[0]; 
return Value(Jmod(num(({ Value t143061 = get(get(K2_62324, NM(500), SITE(86070)), NM(629), SITE(86071)); add(t143061, Value((num(get(get(K2_62324, NM(268), SITE(86072)), NM(174), SITE(86073))) / 24.0))); })), 365.0));
}
// wet 40185
Value w9569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62464 = c[0]; Value z_62465 = c[1]; 
if (((({ Value t143320 = get(self, NM(60), SITE(86307)); equal(t143320, ({ 0.0; undefined; })); }) || less(X_62464, get(self, NM(60), SITE(86308)), 0)) || less(X_62464, get(self, NM(129), SITE(86309)), 1))) {
(void)({ const Value t143321 = self; ({ const Value t143322[] = {X_62464, X_62464}; invoke(t143321, NM(100), SITE(86310), t143322, uint32_t(2)); }); });
}
for (Walk t143323(get(self, NM(117), SITE(86311))); t143323.next();) { Value b_62466 = t143323.now();
{
Value S44_62467 = ({ const Value t143324 = self; ({ const Value t143325[] = {b_62466, X_62464}; invoke(t143324, NM(625), SITE(86312), t143325, uint32_t(2)); }); });
if (truthy(({ const Value t143327 = ({ const Value t143326 = S44_62467; !truthy(t143326) ? t143326 : Value(less(z_62465, Value((num(get(b_62466, NM(450), SITE(86313))) * 0.93)), 1)); }); !truthy(t143327) ? t143327 : Value(less(z_62465, Value((num(element(S44_62467, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// tri 41096
Value w9634(const Call& c) { (void)c;     Value P15_62878 = c[0]; Value a2_62879 = c[1]; Value b_62880 = c[2]; Value w_62881 = c[3]; Value h4_62882 = c[4]; Value q2_62883 = c[5]; Value t144336 = c[6]; if (t144336.undef()) t144336 = Value(0.5); Value ov5_62884 = t144336; 
return ({ const Value t144337 = P15_62878; ({ const Value t144338[] = {listed({listed({Value((num(a2_62879) - num(ov5_62884))), Value((num(b_62880) - 0.3))}), listed({add(a2_62879, Value((num(w_62881) / 2.0))), add(b_62880, h4_62882)}), listed({add(add(a2_62879, w_62881), ov5_62884), Value((num(b_62880) - 0.3))})}), ({ const Value t144339 = P15_62878; ({ const Value t144340[] = {q2_62883}; invoke(t144339, NM(565), SITE(87013), t144340, uint32_t(1)); }); })}; invoke(t144337, NM(562), SITE(87014), t144338, uint32_t(2)); }); });
}
// dom 41702
Value w9701(const Call& c) { (void)c;     Value K2_63181 = c[0]; Value i_63182 = c[1]; Value T6_63183 = c[2]; 
(void)({ Value t145127 = ({ Obj* t145125 = object(2); copyInto(t145125, T6_63183); t145125->put(NM(477), Value(({ Value t145126 = get(T6_63183, NM(477), SITE(87459)); (num(t145126) - (60.0 * num(get(T6_63183, NM(302), SITE(87460))))); }))); Value{t145125}; }); f566(K2_63181, t145127, get(i_63182, NM(492), SITE(87461))); });
Value P15_63184 = f477(K2_63181, T6_63183, undefined);
(void)({ const Value t145128 = P15_63184; ({ const Value t145129[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t145128, NM(476), SITE(87462), t145129, uint32_t(5)); }); });
{ double e_63185 = 0.0;
for (; (e_63185 < 14.0); (e_63185 = (e_63185 + 1.0))) {
{
double u_63186 = ({ double t145131 = (num(get(K2_63181, NM(502), SITE(87463))) * 0.06); (t145131 + (e_63185 * 1.9)); }); bool w_63187 = (Jmod(e_63185, 3.0) == 0.0);
(void)({ const Value t145132 = K2_63181; ({ const Value t145133[] = {Value((({ double t145134 = (num(get(i_63182, NM(103), SITE(87464))) - 40.0); (t145134 + (e_63185 * 6.4)); }) + (w_63187 ? (3.0 * std::sin(u_63186)) : 0.0))), Value((num(get(i_63182, NM(493), SITE(87465))) - 3.0)), ({ Obj* t145135 = object(4); copyInto(t145135, ({ const Value t145136 = K2_63181; ({ const Value t145137[] = {Value(double(i32(num(({ Value t145138 = get(i_63182, NM(492), SITE(87466)); add(t145138, Value(e_63185)); }))) & i32(4095.0)))}; invoke(t145136, NM(631), SITE(87467), t145137, uint32_t(1)); }); })); t145135->put(NM(370), Value(((std::cos(u_63186) > 0.0) ? 1.0 : (-1.0)))); t145135->put(NM(496), (w_63187 ? Value(((3.0 * std::sin(u_63186)) / 0.23)) : ({ 0.0; undefined; }))); t145135->put(NM(84), ((Jmod(e_63185, 4.0) == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t145135}; })}; invoke(t145132, NM(505), SITE(87468), t145133, uint32_t(3)); }); });
}
} }
return undefined;
}
// reachOf 42166
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63438 = c[0]; Value i_63439 = c[1]; 
Value k_63440 = ({ const Value t145807[] = {land2_63438, i_63439}; call(G.kindOf2_1303, undefined, t145807, uint32_t(2)); }); Value S44_63441 = element(G.SLABS_1268, k_63440);
return (truthy(S44_63441) ? listed({add(get(S44_63441, NM(60), SITE(87912)), Value(1.0)), Value((num(get(S44_63441, NM(129), SITE(87913))) - 1.0))}) : (equal(k_63440, TX(563)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_63440, TX(554)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_63440, TX(562)) ? listed({add(get(G.FAMILY_1290, NM(60), SITE(87914)), Value(0.4)), Value((num(get(G.FAMILY_1290, NM(129), SITE(87915))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// lit8 42411
Value f9799(double n3_63641, Value K2_63628, Value P15_63632, Value L5_63639) { Globals& G = *now_; 
return ({ const Value t146410 = K2_63628; ({ const Value t146411[] = {({ const Value t146412 = K2_63628; ({ const Value t146413[] = {({ const Value t146414[] = {G.GLASS3_1326}; call(P15_63632, undefined, t146414, uint32_t(1)); }), G.WARM6_1327, Value((0.85 * num(({ const Value t146415 = L5_63639; ({ const Value t146416[] = {Value((0.2 + (0.3 * n3_63641))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146415, NM(220), SITE(88258), t146416, uint32_t(4)); }); }))))}; invoke(t146412, NM(556), SITE(88259), t146413, uint32_t(3)); }); })}; invoke(t146410, NM(555), SITE(88260), t146411, uint32_t(1)); }); });
}
// smoke 42651
Value w9834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63786 = c[0]; Value x_63787 = c[1]; Value y_63788 = c[2]; Value m3_63789 = c[3]; Value h4_63790 = c[4]; 
const Value t146780 = K2_63786; needObject(t146780); Value c2_63791 = get(t146780, NM(186), SITE(88491)); Value css12_63792 = get(t146780, NM(555), SITE(88492)); Value mixc18_63793 = get(t146780, NM(556), SITE(88493)); Value L5_63794 = get(t146780, NM(207), SITE(88494));
Value col_63795 = ({ const Value t146781[] = {get(L5_63794, NM(579), SITE(88495)), G.WHITE6_1339, Value(0.3)}; call(mixc18_63793, undefined, t146781, uint32_t(3)); });
{ double e_63796 = 0.0;
for (; (e_63796 < 9.0); (e_63796 = (e_63796 + 1.0))) {
{
Value u_63797 = ({ Value t146783 = get(K2_63786, NM(502), SITE(88496)); f417(t146783, 0.09, e_63796, Value(9.0), h4_63790); });
Value X_63798 = add(x_63787, Value((({ double t146787 = (({ double t146785 = (num(u_63797) * 9.0); (t146785 + (std::sin(({ double t146784 = (num(u_63797) * 7.0); (t146784 + (num(h4_63790) * 9.0)); })) * 0.7)); }) * num(m3_63789)); (t146787 * (-Jsign(num(({ const Value t146786 = get(get(K2_63786, NM(501), SITE(88497)), NM(578), SITE(88498)); truthy(t146786) ? t146786 : Value(1.0); }))))); }) * 0.5))); double Y_63799 = (num(y_63788) - ((num(u_63797) * 7.0) * num(m3_63789))); double r4_63800 = ((0.22 + (num(u_63797) * 1.25)) * num(m3_63789));
(void)({ double t146788 = (0.34 * Jpow((1.0 - num(u_63797)), 1.4)); f425(c2_63791, X_63798, Value(Y_63799), r4_63800, col_63795, Value(t146788), Value(e_63796)); });
}
} }
(void)({ css12_63792; undefined; });
return undefined;
}
// sleigh 43888
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64340 = c[0]; Value q2_64341 = c[1]; Value T6_64342 = c[2]; 
Value a2_64343 = ({ const Value t148313[] = {K2_64340, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t148314 = T6_64342; ({ const Value t148315[] = {Value(1.0)}; invoke(t148314, NM(61), SITE(89613), t148315, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148313, uint32_t(5)); }); Value X_64344 = ({ Value t148316 = get(q2_64341, NM(103), SITE(89614)); add(t148316, get(a2_64343, NM(7), SITE(89615))); }); Value d_64345 = get(a2_64343, NM(370), SITE(89616)); const Value t148317 = K2_64340; needObject(t148317); Value c2_64346 = get(t148317, NM(186), SITE(89617)); const Value t148318 = T6_64342; needObject(t148318); Value m3_64347 = get(t148318, NM(302), SITE(89618)); const Value t148321 = listOf(({ const Value t148319 = T6_64342; ({ const Value t148320[] = {Value((num(X_64344) - (num(d_64345) * 3.2)))}; invoke(t148319, NM(81), SITE(89619), t148320, uint32_t(1)); }); })); Value x_64348 = element(t148321, 0.0); Value y_64349 = element(t148321, 1.0);
(void)({ const Value t148322 = K2_64340; ({ const Value t148323[] = {TX(1431), X_64344, get(q2_64341, NM(493), SITE(89620)), made(SHAPE(481), {d_64345, Value((num(get(a2_64343, NM(474), SITE(89621))) * 1.6)), TX(11701), get(K2_64340, NM(502), SITE(89622))})}; invoke(t148322, NM(1152), SITE(89623), t148323, uint32_t(4)); }); });
(void)({ const Value t148324 = c2_64346; invoke(t148324, NM(35), SITE(89624), nullptr, uint32_t(0)); });
(void)({ const Value t148325 = c2_64346; invoke(t148325, NM(119), SITE(89625), nullptr, uint32_t(0)); });
(void)({ const Value t148326 = c2_64346; ({ const Value t148327[] = {Value((num(x_64348) - (4.0 * num(m3_64347)))), Value((num(y_64349) - (4.0 * num(m3_64347)))), Value((8.0 * num(m3_64347))), Value((3.5 * num(m3_64347)))}; invoke(t148326, NM(120), SITE(89626), t148327, uint32_t(4)); }); });
(void)({ const Value t148328 = c2_64346; invoke(t148328, NM(121), SITE(89627), nullptr, uint32_t(0)); });
for (Walk t148329(listed({Value((-0.7)), Value(0.5)})); t148329.next();) { Value e_64350 = t148329.now();
(void)({ const Value t148330 = K2_64340; ({ const Value t148331[] = {Value((num(X_64344) - (num(d_64345) * (3.2 - num(e_64350))))), get(q2_64341, NM(493), SITE(89628)), ({ Obj* t148332 = object(6); copyInto(t148332, ({ const Value t148333 = K2_64340; ({ const Value t148334[] = {({ Value t148335 = get(q2_64341, NM(495), SITE(89629)); add(t148335, Value((less(e_64350, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t148333, NM(631), SITE(89630), t148334, uint32_t(1)); }); })); t148332->put(NM(361), TX(1320)); t148332->put(NM(370), d_64345); t148332->put(NM(297), Value(3.0)); t148332->put(NM(469), ({ Value t148336 = G.HATS_1355; element(t148336, (less(e_64350, Value(0.0), 1) ? 1.0 : 3.0)); })); t148332->put(NM(152), Value(0.95)); Value{t148332}; })}; invoke(t148330, NM(505), SITE(89631), t148331, uint32_t(3)); }); });
}
(void)({ const Value t148337 = c2_64346; invoke(t148337, NM(40), SITE(89632), nullptr, uint32_t(0)); });
(void)({ const Value t148338 = get(T6_64342, NM(190), SITE(89633)); set(c2_64346, NM(289), t148338, SITE(89634)); t148338; });
(void)({ const double t148339 = 1.0; set(c2_64346, NM(290), Value(t148339), SITE(89635)); t148339; });
(void)({ const Value t148342 = ({ const Value t148340 = T6_64342; ({ const Value t148341[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t148340, NM(204), SITE(89636), t148341, uint32_t(1)); }); }); set(c2_64346, NM(27), t148342, SITE(89637)); t148342; });
(void)({ const Value t148343 = c2_64346; invoke(t148343, NM(119), SITE(89638), nullptr, uint32_t(0)); });
(void)({ const Value t148344 = c2_64346; ({ const Value t148345[] = {Value((num(x_64348) - ((num(d_64345) * 1.5) * num(m3_64347)))), Value((num(y_64349) - (1.3 * num(m3_64347))))}; invoke(t148344, NM(326), SITE(89639), t148345, uint32_t(2)); }); });
(void)({ const Value t148346 = c2_64346; ({ const Value t148347[] = {Value((num(x_64348) - ((num(d_64345) * 1.4) * num(m3_64347)))), Value((num(y_64349) - (0.35 * num(m3_64347)))), x_64348, Value((num(y_64349) - (0.4 * num(m3_64347))))}; invoke(t148346, NM(327), SITE(89640), t148347, uint32_t(4)); }); });
(void)({ const Value t148348 = c2_64346; ({ const Value t148349[] = {add(x_64348, Value(((num(d_64345) * 1.1) * num(m3_64347)))), Value((num(y_64349) - (0.45 * num(m3_64347))))}; invoke(t148348, NM(276), SITE(89641), t148349, uint32_t(2)); }); });
(void)({ const Value t148350 = c2_64346; ({ const Value t148351[] = {add(x_64348, Value(((num(d_64345) * 1.3) * num(m3_64347)))), Value((num(y_64349) - (1.05 * num(m3_64347))))}; invoke(t148350, NM(276), SITE(89642), t148351, uint32_t(2)); }); });
(void)({ const Value t148352 = c2_64346; ({ const Value t148353[] = {add(x_64348, Value(((num(d_64345) * 0.4) * num(m3_64347)))), Value((num(y_64349) - (0.8 * num(m3_64347))))}; invoke(t148352, NM(276), SITE(89643), t148353, uint32_t(2)); }); });
(void)({ const Value t148354 = c2_64346; ({ const Value t148355[] = {Value((num(x_64348) - ((num(d_64345) * 0.6) * num(m3_64347)))), Value((num(y_64349) - (0.8 * num(m3_64347))))}; invoke(t148354, NM(276), SITE(89644), t148355, uint32_t(2)); }); });
(void)({ const Value t148356 = c2_64346; invoke(t148356, NM(277), SITE(89645), nullptr, uint32_t(0)); });
(void)({ const Value t148357 = c2_64346; invoke(t148357, NM(204), SITE(89646), nullptr, uint32_t(0)); });
(void)({ const Value t148358 = c2_64346; invoke(t148358, NM(291), SITE(89647), nullptr, uint32_t(0)); });
(void)({ const Value t148359 = c2_64346; invoke(t148359, NM(119), SITE(89648), nullptr, uint32_t(0)); });
(void)({ const Value t148360 = c2_64346; ({ const Value t148361[] = {Value((num(x_64348) - ((num(d_64345) * 1.5) * num(m3_64347)))), y_64349}; invoke(t148360, NM(326), SITE(89649), t148361, uint32_t(2)); }); });
(void)({ const Value t148362 = c2_64346; ({ const Value t148363[] = {add(x_64348, Value(((num(d_64345) * 1.3) * num(m3_64347)))), y_64349}; invoke(t148362, NM(276), SITE(89650), t148363, uint32_t(2)); }); });
(void)({ const Value t148364 = c2_64346; ({ const Value t148365[] = {add(x_64348, Value(((num(d_64345) * 1.8) * num(m3_64347)))), Value((num(y_64349) - (0.1 * num(m3_64347)))), add(x_64348, Value(((num(d_64345) * 1.7) * num(m3_64347)))), Value((num(y_64349) - (0.6 * num(m3_64347))))}; invoke(t148364, NM(327), SITE(89651), t148365, uint32_t(4)); }); });
for (Walk t148366(listed({Value((-0.9)), Value(0.7)})); t148366.next();) { Value e_64351 = t148366.now();
{
(void)({ const Value t148367 = c2_64346; ({ const Value t148368[] = {add(x_64348, Value(((num(d_64345) * num(e_64351)) * num(m3_64347)))), y_64349}; invoke(t148367, NM(326), SITE(89652), t148368, uint32_t(2)); }); });
(void)({ const Value t148369 = c2_64346; ({ const Value t148370[] = {add(x_64348, Value(((num(d_64345) * num(e_64351)) * num(m3_64347)))), Value((num(y_64349) - (0.45 * num(m3_64347))))}; invoke(t148369, NM(276), SITE(89653), t148370, uint32_t(2)); }); });
}
}
(void)({ const Value t148371 = c2_64346; ({ const Value t148372[] = {add(x_64348, Value(((num(d_64345) * 1.2) * num(m3_64347)))), Value((num(y_64349) - (0.6 * num(m3_64347))))}; invoke(t148371, NM(326), SITE(89654), t148372, uint32_t(2)); }); });
(void)({ const Value t148373 = c2_64346; ({ const Value t148374[] = {add(x_64348, Value(((num(d_64345) * 3.6) * num(m3_64347)))), Value((num(y_64349) - (1.05 * num(m3_64347))))}; invoke(t148373, NM(276), SITE(89655), t148374, uint32_t(2)); }); });
(void)({ const Value t148375 = c2_64346; invoke(t148375, NM(291), SITE(89656), nullptr, uint32_t(0)); });
return undefined;
}
// villagers 44055
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64419 = c[0]; Value q2_64420 = c[1]; Value T6_64421 = c[2]; 
(void)({ const Value t148621 = K2_64419; ({ const Value t148622[] = {q2_64420, Value(45.0), Value(1.25), ({ Obj* t148623 = object(3); copyInto(t148623, ({ const Value t148624 = K2_64419; ({ const Value t148625[] = {get(q2_64420, NM(495), SITE(89841))}; invoke(t148624, NM(631), SITE(89842), t148625, uint32_t(1)); }); })); t148623->put(NM(297), Value((less(get(K2_64419, NM(613), SITE(89844)), Value(0.4), 1) ? 3.0 : (less(({ const Value t148626 = T6_64421; ({ const Value t148627[] = {Value(3.0)}; invoke(t148626, NM(61), SITE(89843), t148627, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t148623->put(NM(469), ({ Value t148628 = G.HATS_1355; element(t148628, Jmod(std::fabs(num(get(q2_64420, NM(495), SITE(89845)))), 5.0)); })); Value{t148623}; }), (less(({ const Value t148629 = T6_64421; ({ const Value t148630[] = {Value(4.0)}; invoke(t148629, NM(61), SITE(89846), t148630, uint32_t(1)); }); }), Value(0.3), 0) ? TX(966) : null), (less(({ const Value t148633 = T6_64421; ({ const Value t148634[] = {Value(5.0)}; invoke(t148633, NM(61), SITE(89849), t148634, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t148631 = K2_64419; ({ const Value t148632[] = {add(get(q2_64420, NM(495), SITE(89847)), Value(9.0))}; invoke(t148631, NM(631), SITE(89848), t148632, uint32_t(1)); }); }) : null)}; invoke(t148621, NM(1598), SITE(89850), t148622, uint32_t(6)); }); });
if (less(({ const Value t148635 = T6_64421; ({ const Value t148636[] = {Value(6.0)}; invoke(t148635, NM(61), SITE(89851), t148636, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t148637 = K2_64419; ({ const Value t148638[] = {add(get(q2_64420, NM(103), SITE(89852)), Value(7.0)), get(q2_64420, NM(493), SITE(89853)), ({ Obj* t148639 = object(3); copyInto(t148639, ({ const Value t148640 = K2_64419; ({ const Value t148641[] = {add(get(q2_64420, NM(495), SITE(89854)), Value(4.0))}; invoke(t148640, NM(631), SITE(89855), t148641, uint32_t(1)); }); })); t148639->put(NM(361), TX(500)); t148639->put(NM(370), Value((-1.0))); Value{t148639}; })}; invoke(t148637, NM(505), SITE(89856), t148638, uint32_t(3)); }); });
(void)({ const Value t148642 = K2_64419; ({ const Value t148643[] = {add(get(q2_64420, NM(103), SITE(89857)), Value(8.1)), get(q2_64420, NM(493), SITE(89858)), ({ Obj* t148644 = object(3); copyInto(t148644, ({ const Value t148645 = K2_64419; ({ const Value t148646[] = {add(get(q2_64420, NM(495), SITE(89859)), Value(5.0))}; invoke(t148645, NM(631), SITE(89860), t148646, uint32_t(1)); }); })); t148644->put(NM(361), TX(498)); t148644->put(NM(370), Value((-1.0))); Value{t148644}; })}; invoke(t148642, NM(505), SITE(89861), t148643, uint32_t(3)); }); });
}
return undefined;
}
// gasometer 44712
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64659 = c[0]; Value i_64660 = c[1]; Value T6_64661 = c[2]; 
Value P15_64662 = f477(K2_64659, T6_64661, made(SHAPE(1529), {Value(1.0)})); bool big4_64663 = less(({ const Value t149376 = T6_64661; ({ const Value t149377[] = {Value(1.0)}; invoke(t149376, NM(61), SITE(90408), t149377, uint32_t(1)); }); }), Value(0.6), 0); double w_64664 = (big4_64663 ? 68.0 : 45.0); double h4_64665 = (big4_64663 ? 112.0 : 66.0); Value q2_64666 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t149378 = P15_64662; ({ const Value t149379[] = {Value(((-w_64664) / 2.0)), Value(0.0), Value(w_64664), Value(h4_64665), q2_64666}; invoke(t149378, NM(570), SITE(90409), t149379, uint32_t(5)); }); });
(void)({ const Value t149380 = P15_64662; ({ const Value t149381[] = {listed({listed({Value(((-w_64664) / 2.0)), Value(h4_64665)}), listed({Value(((-w_64664) * 0.3)), Value((h4_64665 + (w_64664 * 0.07)))}), listed({Value((w_64664 * 0.3)), Value((h4_64665 + (w_64664 * 0.07)))}), listed({Value((w_64664 / 2.0)), Value(h4_64665)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t149380, NM(562), SITE(90410), t149381, uint32_t(2)); }); });
Value l_64667 = Value(array());
{ double e_64668 = 1.0;
for (; (e_64668 < 10.0); (e_64668 = (e_64668 + 1.0))) {
{
double a2_64669 = (((-std::cos(((e_64668 / 10.0) * M_PI))) * w_64664) / 2.0);
(void)({ const Value t149383 = l_64667; ({ const Value t149384[] = {listed({listed({Value(a2_64669), Value(0.0)}), listed({Value(a2_64669), Value(h4_64665)})})}; invoke(t149383, NM(2), SITE(90411), t149384, uint32_t(1)); }); });
}
} }
{ double e_64670 = 1.0;
for (; (e_64670 < 8.0); (e_64670 = (e_64670 + 1.0))) {
(void)({ const Value t149386 = l_64667; ({ const Value t149387[] = {listed({listed({Value(((-w_64664) / 2.0)), Value(((h4_64665 * e_64670) / 8.0))}), listed({Value((w_64664 / 2.0)), Value(((h4_64665 * e_64670) / 8.0))})})}; invoke(t149386, NM(2), SITE(90412), t149387, uint32_t(1)); }); });
} }
(void)({ const Value t149388 = P15_64662; ({ const Value t149389[] = {l_64667, ({ const Value t149390 = K2_64659; ({ const Value t149391[] = {({ const Value t149392 = K2_64659; ({ const Value t149393[] = {get(get(K2_64659, NM(207), SITE(90413)), NM(104), SITE(90414)), G.BLACK3_1158, Value(0.4)}; invoke(t149392, NM(556), SITE(90415), t149393, uint32_t(3)); }); }), Value(0.32)}; invoke(t149390, NM(555), SITE(90416), t149391, uint32_t(2)); }); }), Value(0.7)}; invoke(t149388, NM(210), SITE(90417), t149389, uint32_t(3)); }); });
(void)({ const Value t149394 = P15_64662; ({ const Value t149395[] = {Value(((w_64664 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_1159}; invoke(t149394, NM(476), SITE(90418), t149395, uint32_t(5)); }); });
(void)({ const Value t149396 = P15_64662; ({ const Value t149397[] = {Value(((w_64664 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_64660, NM(492), SITE(90419))}; invoke(t149396, NM(569), SITE(90420), t149397, uint32_t(9)); }); });
{ double e_64671 = 0.0;
for (; (e_64671 < 9.0); (e_64671 = (e_64671 + 1.0))) {
(void)({ const Value t149399 = P15_64662; ({ const Value t149400[] = {Value((((e_64671 - 4.0) * w_64664) / 9.0)), Value((h4_64665 + (w_64664 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_64671 * 0.02)))}; invoke(t149399, NM(133), SITE(90421), t149400, uint32_t(6)); }); });
} }
(void)({ const Value t149401 = P15_64662; ({ const Value t149402[] = {Value(0.0), Value((h4_64665 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t149401, NM(133), SITE(90422), t149402, uint32_t(5)); }); });
return undefined;
}
// function 44948
Value w9972(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_64787 = c.fn->held_()[0];  const Value t149794 = listOf(c[0]); Value a2_64793 = element(t149794, 0.0); Value h4_64794 = element(t149794, 1.0); Value k_64795 = element(t149794, 2.0); 
double w_64796 = 13.0; double b_64797 = (num(h4_64794) * 0.5); Value wall6_64798 = (equal(k_64795, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t149795 = P15_64787; ({ const Value t149796[] = {add(a2_64793, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall6_64798}; invoke(t149795, NM(476), SITE(90659), t149796, uint32_t(5)); }); });
(void)({ const Value t149797 = P15_64787; ({ const Value t149798[] = {listed({listed({add(a2_64793, Value(9.0)), Value(24.0)}), listed({add(a2_64793, Value(14.0)), Value(38.0)}), listed({add(a2_64793, Value(50.0)), Value(38.0)}), listed({add(a2_64793, Value(55.0)), Value(24.0)})}), ({ const Value t149799 = P15_64787; ({ const Value t149800[] = {G.COPPER2_1376}; invoke(t149799, NM(565), SITE(90660), t149800, uint32_t(1)); }); })}; invoke(t149797, NM(562), SITE(90661), t149798, uint32_t(2)); }); });
(void)({ const Value t149801 = P15_64787; ({ const Value t149802[] = {a2_64793, Value(0.0), Value(w_64796), Value(b_64797), wall6_64798}; invoke(t149801, NM(476), SITE(90662), t149802, uint32_t(5)); }); });
(void)({ const Value t149803 = P15_64787; ({ const Value t149804[] = {listed({listed({a2_64793, Value(0.0)}), listed({a2_64793, Value(b_64797)}), listed({add(a2_64793, Value(w_64796)), Value(b_64797)}), listed({add(a2_64793, Value(w_64796)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_64795) * 0.05)))}; invoke(t149803, NM(567), SITE(90663), t149804, uint32_t(3)); }); });
if (equal(k_64795, Value(2.0))) {
{
(void)({ const Value t149805 = P15_64787; ({ const Value t149806[] = {listed({listed({Value((num(a2_64793) - 1.0)), Value(b_64797)}), listed({add(a2_64793, Value(2.0)), Value((b_64797 + 8.0))}), listed({add(a2_64793, Value(2.0)), Value((b_64797 + 16.0))}), listed({a2_64793, Value((b_64797 + 18.0))}), listed({add(a2_64793, Value(3.0)), Value((b_64797 + 27.0))}), listed({add(a2_64793, Value(5.2)), Value((b_64797 + 30.0))}), listed({add(a2_64793, Value((w_64796 / 2.0))), h4_64794}), listed({add(a2_64793, Value(7.8)), Value((b_64797 + 30.0))}), listed({add(a2_64793, Value(10.0)), Value((b_64797 + 27.0))}), listed({add(a2_64793, Value(13.0)), Value((b_64797 + 18.0))}), listed({add(a2_64793, Value(11.0)), Value((b_64797 + 16.0))}), listed({add(a2_64793, Value(11.0)), Value((b_64797 + 8.0))}), listed({add(a2_64793, Value(14.0)), Value(b_64797)})}), G.COPPER2_1376}; invoke(t149805, NM(562), SITE(90664), t149806, uint32_t(2)); }); });
}
} else {
if (equal(k_64795, Value(3.0))) {
{
(void)({ const Value t149807 = P15_64787; ({ const Value t149808[] = {listed({listed({Value((num(a2_64793) - 1.0)), Value(b_64797)}), listed({Value((num(a2_64793) - 1.4)), Value((b_64797 + 5.0))}), listed({add(a2_64793, Value(2.0)), Value((b_64797 + 12.0))}), listed({add(a2_64793, Value(3.6)), Value((b_64797 + 13.0))}), listed({add(a2_64793, Value(3.6)), Value((b_64797 + 20.0))}), listed({add(a2_64793, Value(2.6)), Value((b_64797 + 24.0))}), listed({add(a2_64793, Value((w_64796 / 2.0))), h4_64794}), listed({add(a2_64793, Value(10.4)), Value((b_64797 + 24.0))}), listed({add(a2_64793, Value(9.4)), Value((b_64797 + 20.0))}), listed({add(a2_64793, Value(9.4)), Value((b_64797 + 13.0))}), listed({add(a2_64793, Value(11.0)), Value((b_64797 + 12.0))}), listed({add(a2_64793, Value(14.4)), Value((b_64797 + 5.0))}), listed({add(a2_64793, Value(14.0)), Value(b_64797)})}), G.COPPER2_1376}; invoke(t149807, NM(562), SITE(90665), t149808, uint32_t(2)); }); });
}
} else {
(void)({ const Value t149809 = P15_64787; ({ const Value t149810[] = {listed({listed({Value((num(a2_64793) - 0.8)), Value(b_64797)}), listed({add(a2_64793, Value((w_64796 / 2.0))), h4_64794}), listed({add(add(a2_64793, Value(w_64796)), Value(0.8)), Value(b_64797)})}), (truthy(k_64795) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_1376)}; invoke(t149809, NM(562), SITE(90666), t149810, uint32_t(2)); }); });
}
}
(void)({ const Value t149811 = P15_64787; ({ const Value t149812[] = {add(a2_64793, Value((w_64796 / 2.0))), Value((b_64797 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t149811, NM(349), SITE(90667), t149812, uint32_t(5)); }); });
return undefined;
}
// function 45090
Value w9981(const Call& c) { (void)c;     Value e_64877 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_64877)}), listed({Value(12.8), add(Value(12.8), e_64877)})});
}
// function 45319
Value w9995(const Call& c) { (void)c;   const double W9_65011 = num(c.fn->held_()[0]);  Value __65013 = c[0]; Value q2_65014 = c[1]; 
return listed({listed({Value(((-W9_65011) + ((num(q2_65014) * W9_65011) / 11.0))), Value(0.0)}), listed({Value(((-W9_65011) + ((num(q2_65014) * W9_65011) / 11.0))), Value(1.5)})});
}
// pit 45900
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65344 = c[0]; Value X_65345 = c[1]; 
return ({ const Value t151597[] = {({ const Value t151598[] = {sd_65344, Value(1680.0), Value((num(X_65345) / 2900.0))}; call(G.noise_269, undefined, t151598, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t151597, uint32_t(3)); });
}
// W9 46108
double f10059(double b_65518, double w_65505) { 
return (w_65505 * (1.12 - (0.1 * b_65518)));
}
// LEAFY 46790
Value w10122(const Call& c) { (void)c;     Value r4_65808 = c[0]; 
return (less(r4_65808, Value(0.55), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_65808, Value(0.72), 0) ? listed({TX(11733), Value(8.0), Value(15.0)}) : (less(r4_65808, Value(0.84), 0) ? listed({TX(1979), Value(14.0), Value(22.0)}) : listed({TX(24), Value(1.5), Value(4.0)}))));
}
// car 51325
Value w10395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66841 = c[0]; 
Value art2_66842 = ({ Value t154893; t154893 = ({ const Value t154894 = get(get(self, NM(790), SITE(93914)), NM(1510), SITE(93915)); if (t154894.none()) goto L154892; get(t154894, NM(1514), SITE(93916)); }); L154892: t154893; });
Value l_66843 = ({ const Value t154895 = get(q2_66841, NM(1508), SITE(93917)); ({ const Value t154896[] = {Value(function(w10396, "", 1, {art2_66842}, 2))}; invoke(t154895, NM(70), SITE(93918), t154896, uint32_t(1)); }); });
return ({ const Value t154897[] = {(truthy(lengthOf(l_66843, SITE(93920))) ? l_66843 : get(q2_66841, NM(1508), SITE(93919))), ({ const Value t154898 = self; invoke(t154898, NM(1383), SITE(93921), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t154897, uint32_t(2)); });
}
// drop4 51613
Value w10431(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_67020 = c.fn->held_()[0]; const Value t_67017 = c.fn->held_()[1];  Value o_67026 = c[0]; 
(void)({ const Value t155432 = get(self, NM(12), SITE(94457)); ({ const Value t155433[] = {made(SHAPE(1627), {({ const Value t155434 = M7_67020; ({ const Value t155435[] = {o_67026}; invoke(t155434, NM(75), SITE(94458), t155435, uint32_t(1)); }); }), t_67017, Value(3.0)})}; invoke(t155432, NM(2), SITE(94459), t155433, uint32_t(1)); }); });
(void)({ const Value t155436 = M7_67020; ({ const Value t155437[] = {o_67026}; invoke(t155436, NM(115), SITE(94460), t155437, uint32_t(1)); }); });
return undefined;
}
// other 51814
Value w10448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67121 = c[0]; 
return ({ const Value t155647 = get(get(self, NM(790), SITE(94735)), NM(117), SITE(94736)); ({ const Value t155648[] = {Value(function(w10449, "", 1, {s2_67121}, 2))}; invoke(t155647, NM(73), SITE(94737), t155648, uint32_t(1)); }); });
}
// back 51944
Value w10462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67200 = c[0]; Value tm_67201 = c[1]; 
if (equal(M7_67200, get(self, NM(790), SITE(94934)))) {
{
(void)({ const Value t155858 = made(SHAPE(1633), {Value(0.0), Value(true), Value((less(tm_67201, Value(2.2), 0) && less(get(M7_67200, NM(143), SITE(94935)), Value(0.4), 1)))}); set(self, NM(2983), t155858, SITE(94936)); t155858; });
if ((less(get(M7_67200, NM(143), SITE(94937)), Value(0.5), 1) && !truthy(get(self, NM(3000), SITE(94938))))) {
{
(void)({ const bool t155859 = true; set(self, NM(3000), Value(t155859), SITE(94939)); t155859; });
({ const Value t155860 = get(self, NM(1972), SITE(94940)); const Value t155862 = get(t155860, NM(158), SITE(94941)); const double t155863 = (num(t155862) + 1.0); set(t155860, NM(158), Value(t155863), SITE(94942)); t155863; });
}
}
if (less(get(M7_67200, NM(143), SITE(94943)), Value(0.1), 0)) {
(void)({ const bool t155864 = false; set(self, NM(3000), Value(t155864), SITE(94944)); t155864; });
}
}
} else {
{
(void)({ const double t155865 = 0.0; set(M7_67200, NM(776), Value(t155865), SITE(94945)); t155865; });
(void)({ const double t155866 = 0.0; set(M7_67200, NM(2517), Value(t155866), SITE(94946)); t155866; });
(void)({ const double t155867 = 0.0; set(M7_67200, NM(2207), Value(t155867), SITE(94947)); t155867; });
(void)({ const double t155868 = 0.4; set(M7_67200, NM(2984), Value(t155868), SITE(94948)); t155868; });
(void)({ const bool t155869 = true; set(M7_67200, NM(1224), Value(t155869), SITE(94949)); t155869; });
}
}
return undefined;
}
// lane 52683
Value w10534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(152), SITE(95805)), null) ? get(self, NM(117), SITE(95798)) : ({ Value t156735 = ({ Value t156734 = ({ const Value t156733 = ({ Value t156731; t156731 = ({ const Value t156732 = get(self, NM(806), SITE(95799)); if (t156732.none()) goto L156730; get(t156732, NM(126), SITE(95800)); }); L156730: t156731; }); !t156733.none() ? t156733 : get(self, NM(126), SITE(95801)); }); add(t156734, get(self, NM(152), SITE(95802))); }); add(t156735, (truthy(get(self, NM(3009), SITE(95804))) ? get(self, NM(62), SITE(95803)) : Value(0.0))); }));
}
// ahead 52908
Value w10555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_67700 = c[0]; Value t156973 = c[1]; if (t156973.undef()) t156973 = Value(1.0); Value secs2_67701 = t156973; 
return Value((Jmax(110.0, (std::fabs(num(v_67700)) * 6.5)) * num(secs2_67701)));
}
// clear 53839
Value w10617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68135 = c[0]; Value at19_68136 = c[1]; Value g_68137 = c[2]; 
Value need3_68138 = ({ const Value t158382 = self; ({ const Value t158383[] = {o_68135}; invoke(t158382, NM(1320), SITE(97520), t158383, uint32_t(1)); }); });
if ((less(at19_68136, Value((num(need3_68138) - 0.03)), 3) || ({ Value t158386 = ({ double t158385 = (num(at19_68136) * G.LANE4_1723); add(Value(t158385), ({ const Value t158384[] = {o_68135}; call(G.halfOf_1700, undefined, t158384, uint32_t(1)); })); }); less(t158386, get(self, NM(595), SITE(97521)), 0); }))) {
return Value(true);
}
Value to2_68139 = (equal(get(o_68135, NM(2986), SITE(97524)), Value(2.0)) ? get(o_68135, NM(1136), SITE(97522)) : get(o_68135, NM(2987), SITE(97523)));
if (((equal(to2_68139, ({ 0.0; undefined; })) || less(at19_68136, Value((num(get(o_68135, NM(81), SITE(97525))) - 0.01)), 0)) || !less(to2_68139, Value((num(need3_68138) - 0.03)), 3))) {
return Value(false);
}
double miss_68140 = (num(need3_68138) - num(get(o_68135, NM(81), SITE(97526)))); double u_68141 = ({ Value t158387 = get(o_68135, NM(296), SITE(97527)); (num(t158387) - num(get(get(self, NM(790), SITE(97528)), NM(296), SITE(97529)))); });
return Value(((miss_68140 <= 0.0) || (less(g_68137, Value(0.0), 1) && (less(get(o_68135, NM(296), SITE(97532)), Value(4.0), 0) ? ({ double t158390 = (num(g_68137) - 0.3); less(Value(t158390), ({ const Value t158388 = self; ({ const Value t158389[] = {o_68135, Value(miss_68140)}; invoke(t158388, NM(617), SITE(97530), t158389, uint32_t(2)); }); }), 1); }) : ({ double t158393 = (num(g_68137) / Jmax(0.5, u_68141)); less(Value(t158393), ({ const Value t158391 = self; ({ const Value t158392[] = {o_68135, Value(miss_68140)}; invoke(t158391, NM(2743), SITE(97531), t158392, uint32_t(2)); }); }), 1); })))));
}
// function 55907
Value w10731(const Call& c) { (void)c;     Value v_68857 = c[0]; 
return Value(Jround((num(v_68857) * 4.0)));
}
// sweep 56694
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value t_69540 = c[0]; 
return made(SHAPE(1708), {listed({Value((0.3 + (0.08 * num(({ const Value t162136[] = {Value((num(t_69540) * 3.0))}; call(G.sin3_1842, undefined, t162136, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t162137[] = {Value((num(t_69540) * 3.0))}; call(G.sin3_1842, undefined, t162137, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// curveTo 59114
Value w11012(const Call& c) { (void)c;     Value c2_69737 = c[0]; Value a2_69738 = c[1]; Value b_69739 = c[2]; Value d_69740 = c[3]; 
return ({ const Value t162452 = c2_69737; ({ Arr* t162453 = array(3); t162453->push(a2_69738); t162453->push(b_69739); spread(t162453, d_69740); const Value t162453r = invoke(t162452, NM(327), SITE(101131), t162453->a, uint32_t(t162453->n)); keep(t162453); t162453r; }); });
}
// keep 60811
Value w11056(const Call& c) { Globals& G = *now_; (void)c;     Value m3_69897 = c[0]; Value k_69898 = c[1]; Value f3_69899 = c[2]; 
Value v_69900 = ({ const Value t162718 = m3_69897; ({ const Value t162719[] = {k_69898}; invoke(t162718, NM(75), SITE(101275), t162719, uint32_t(1)); }); });
if (({ Value t162720 = v_69900; equal(t162720, ({ 0.0; undefined; })); })) {
{
if (({ Value t162721 = get(m3_69897, NM(111), SITE(101276)); less(t162721, Value(G.KEEP5_1977), 1); })) {
(void)({ const Value t162722 = m3_69897; invoke(t162722, NM(530), SITE(101277), nullptr, uint32_t(0)); });
}
(void)({ const Value t162723 = m3_69897; ({ const Value t162724[] = {k_69898, (v_69900 = call(f3_69899, undefined, nullptr, uint32_t(0)))}; invoke(t162723, NM(76), SITE(101278), t162724, uint32_t(2)); }); });
}
}
return v_69900;
}
// kerb 60937
Value w11078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70013 = c[0]; Value side8_70014 = c[1]; 
Value w_70015 = get(self, NM(4), SITE(101415)); Value c2_70016 = ({ const Value t162924 = w_70015; ({ const Value t162925[] = {X_70013}; invoke(t162924, NM(480), SITE(101416), t162925, uint32_t(1)); }); });
if (truthy(({ const Value t162929 = ({ const Value t162928 = ({ const Value t162927 = ({ const Value t162926 = get(w_70015, NM(482), SITE(101417)); truthy(t162926) ? t162926 : get(self, NM(606), SITE(101418)); }); truthy(t162927) ? t162927 : Value(!truthy(get(get(c2_70016, NM(329), SITE(101419)), NM(487), SITE(101420)))); }); truthy(t162928) ? t162928 : Value(((num(X_70013) - num(get(c2_70016, NM(486), SITE(101421)))) < 420.0)); }); truthy(t162929) ? t162929 : Value(((num(get(c2_70016, NM(101), SITE(101422))) - num(X_70013)) < 420.0)); }))) {
return Value(false);
}
Value q2_70017 = ({ const Value t162930 = w_70015; ({ const Value t162931[] = {X_70013}; invoke(t162930, NM(497), SITE(101423), t162931, uint32_t(1)); }); });
if (less(get(q2_70017, NM(763), SITE(101424)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t162932(({ const Value t162933 = w_70015; ({ const Value t162934[] = {Value((num(X_70013) - 300.0)), add(X_70013, Value(300.0))}; invoke(t162933, NM(100), SITE(101425), t162934, uint32_t(2)); }); })); t162932.next();) { Value i_70018 = t162932.now();
if (((((equal(get(i_70018, NM(83), SITE(101426)), TX(644)) && (std::fabs((num(get(i_70018, NM(103), SITE(101427))) - num(X_70013))) < 55.0)) || ((equal(get(i_70018, NM(83), SITE(101428)), TX(54)) || equal(get(i_70018, NM(83), SITE(101429)), TX(55))) && ({ double t162935 = std::fabs((num(get(i_70018, NM(103), SITE(101430))) - num(X_70013))); less(Value(t162935), add(get(G.STOP_1480, NM(123), SITE(101431)), Value(45.0)), 0); }))) || (((equal(get(i_70018, NM(83), SITE(101432)), TX(495)) || equal(get(i_70018, NM(83), SITE(101433)), TX(61))) && less(X_70013, Value((num(get(i_70018, NM(103), SITE(101434))) - 40.0)), 1)) && less(X_70013, add(get(i_70018, NM(101), SITE(101435)), Value(40.0)), 0))) || (((equal(get(i_70018, NM(83), SITE(101436)), TX(616)) && less(get(i_70018, NM(493), SITE(101437)), Value(62.0), 0)) && less(side8_70014, Value(0.0), 0)) && (std::fabs((num(get(i_70018, NM(103), SITE(101438))) - num(X_70013))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// clamp6 61347
Value w11142(const Call& c) { (void)c;     Value x_70227 = c[0]; Value t163439 = c[1]; if (t163439.undef()) t163439 = Value(0.0); Value a2_70228 = t163439; Value t163440 = c[2]; if (t163440.undef()) t163440 = Value(1.0); Value b_70229 = t163440; 
return (less(x_70227, a2_70228, 0) ? a2_70228 : (less(x_70227, b_70229, 1) ? b_70229 : x_70227));
}
// passhotel 62019
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70405 = c[0]; Value i_70406 = c[1]; Value B14_70407 = c[2]; Value T6_70408 = c[3]; 
Value P15_70409 = get(T6_70408, NM(876), SITE(102310)); Value wall6_70410 = ({ Value t164107 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t164107, Jmod(num(get(i_70406, NM(492), SITE(102311))), 3.0)); }); Value foot8_70411 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_70412 = ({ Value t164108 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t164108, Jmod(double(i32(num(get(i_70406, NM(492), SITE(102312)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof6_70413 = ({ const Value t164109[] = {K2_70405, T6_70408, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top2_2069, undefined, t164109, uint32_t(3)); });
(void)({ const Value t164110 = B14_70407; ({ const Value t164111[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t164112[] = {wall6_70410}; call(P15_70409, undefined, t164112, uint32_t(1)); })}; invoke(t164110, NM(120), SITE(102313), t164111, uint32_t(5)); }); });
(void)({ const Value t164113 = B14_70407; ({ const Value t164114[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t164115[] = {foot8_70411}; call(P15_70409, undefined, t164115, uint32_t(1)); }), Value(false)}; invoke(t164113, NM(120), SITE(102314), t164114, uint32_t(6)); }); });
(void)({ const Value t164116 = B14_70407; ({ const Value t164117[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof6_70413}; invoke(t164116, NM(581), SITE(102315), t164117, uint32_t(2)); }); });
{ double e_70415 = 0.0;
for (; (e_70415 < 4.0); (e_70415 = (e_70415 + 1.0))) {
{
double x_70416 = (3.9 + (e_70415 * 2.5));
if ((e_70415 == 3.0)) {
{
(void)({ const Value t164119 = B14_70407; ({ const Value t164120[] = {Value((x_70416 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t164121[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_70409, undefined, t164121, uint32_t(1)); })}; invoke(t164119, NM(120), SITE(102316), t164120, uint32_t(5)); }); });
(void)({ const Value t164122 = B14_70407; ({ const Value t164123[] = {listed({listed({listed({Value((x_70416 + 0.8)), Value(0.0)}), listed({Value((x_70416 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t164122, NM(210), SITE(102317), t164123, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t164124 = B14_70407; ({ const Value t164125[] = {Value(x_70416), Value(1.1), Value(1.1), Value(1.3), ({ const Value t164126[] = {K2_70405, T6_70408, Value((0.2 + (0.2 * e_70415)))}; call(G.lit4_2065, undefined, t164126, uint32_t(3)); })}; invoke(t164124, NM(120), SITE(102318), t164125, uint32_t(5)); }); });
for (Walk t164127(listed({Value((-0.42)), Value(1.1)})); t164127.next();) { Value u_70417 = t164127.now();
(void)({ const Value t164128 = B14_70407; ({ const Value t164129[] = {add(Value(x_70416), u_70417), Value(1.1), Value(0.42), Value(1.3), ({ const Value t164130[] = {shut3_70412}; call(P15_70409, undefined, t164130, uint32_t(1)); }), Value(false)}; invoke(t164128, NM(120), SITE(102319), t164129, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t164131 = B14_70407; ({ const Value t164132[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t164133[] = {wall6_70410}; call(P15_70409, undefined, t164133, uint32_t(1)); })}; invoke(t164131, NM(120), SITE(102320), t164132, uint32_t(5)); }); });
(void)({ const Value t164134 = B14_70407; ({ const Value t164135[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t164136[] = {foot8_70411}; call(P15_70409, undefined, t164136, uint32_t(1)); }), Value(false)}; invoke(t164134, NM(120), SITE(102321), t164135, uint32_t(6)); }); });
(void)({ const Value t164137 = B14_70407; ({ const Value t164138[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof6_70413}; invoke(t164137, NM(581), SITE(102322), t164138, uint32_t(2)); }); });
(void)({ const Value t164139 = B14_70407; ({ const Value t164140[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t164141[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_70409, undefined, t164141, uint32_t(1)); })}; invoke(t164139, NM(120), SITE(102323), t164140, uint32_t(5)); }); });
(void)({ const Value t164142 = T6_70408; ({ const Value t164143[] = {B14_70407}; invoke(t164142, NM(673), SITE(102324), t164143, uint32_t(1)); }); });
{ double f3_70418 = 0.0;
for (; (f3_70418 < 2.0); (f3_70418 = (f3_70418 + 1.0))) {
{ double e_70419 = 0.0;
for (; (e_70419 < 5.0); (e_70419 = (e_70419 + 1.0))) {
{
double x_70420 = ((-8.6) + (e_70419 * 2.35)); double y_70421 = (4.15 + (f3_70418 * 2.35));
(void)({ const Value t164146 = B14_70407; ({ const Value t164147[] = {Value(x_70420), Value(y_70421), Value(1.0), Value(1.35), ({ const Value t164148[] = {K2_70405, T6_70408, add(Value(0.1), ({ const Value t164149[] = {get(i_70406, NM(492), SITE(102325)), Value(e_70419), Value(f3_70418)}; call(G.hash_268, undefined, t164149, uint32_t(3)); }))}; call(G.lit4_2065, undefined, t164148, uint32_t(3)); })}; invoke(t164146, NM(120), SITE(102326), t164147, uint32_t(5)); }); });
(void)({ const Value t164150 = B14_70407; ({ const Value t164151[] = {listed({listed({listed({Value((x_70420 + 0.5)), Value(y_70421)}), listed({Value((x_70420 + 0.5)), Value((y_70421 + 1.35))})})}), Value(0.7)}; invoke(t164150, NM(210), SITE(102327), t164151, uint32_t(2)); }); });
for (Walk t164152(listed({Value((-0.42)), Value(1.0)})); t164152.next();) { Value u_70422 = t164152.now();
(void)({ const Value t164153 = B14_70407; ({ const Value t164154[] = {add(Value(x_70420), u_70422), Value(y_70421), Value(0.42), Value(1.35), ({ const Value t164155[] = {shut3_70412}; call(P15_70409, undefined, t164155, uint32_t(1)); }), Value(false)}; invoke(t164153, NM(120), SITE(102328), t164154, uint32_t(6)); }); });
}
}
} }
} }
Value who3_70414 = ({ const Value t164156[] = {get(K2_70405, NM(500), SITE(102329)), get(i_70406, NM(103), SITE(102330))}; call(G.peopleAt_991, undefined, t164156, uint32_t(2)); });
(void)({ const Value t164157[] = {K2_70405, B14_70407, T6_70408, ({ Value t164158 = listed({TX(11897), TX(11898), ((equal(who3_70414, TX(1157)) || equal(who3_70414, TX(1175))) ? TX(11899) : TX(11900))}); element(t164158, Jmod(double(i32(num(get(i_70406, NM(492), SITE(102331)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_2066, undefined, t164157, uint32_t(8)); });
if (!truthy(get(T6_70408, NM(682), SITE(102332)))) {
{
double w_70423 = (-Jsign(num(({ const Value t164162 = ({ Value t164160; t164160 = ({ const Value t164161 = get(K2_70405, NM(501), SITE(102333)); if (t164161.none()) goto L164159; get(t164161, NM(578), SITE(102334)); }); L164159: t164160; }); truthy(t164162) ? t164162 : Value(1.0); })))); double t_70424 = (num(get(K2_70405, NM(502), SITE(102335))) * 3.0);
Value red_70425 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_70426 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_70427 = (equal(who3_70414, TX(1157)) || equal(who3_70414, TX(1175))); bool south_70428 = (equal(who3_70414, TX(1115)) || equal(who3_70414, TX(760)));
(void)({ const Value t164163 = listed({listed({Value((-11.4)), (south_70428 ? listed({WH_70426, red_70425}) : listed({red_70425, WH_70426, red_70425}))}), listed({Value((-15.0)), (south_70428 ? null : listed({red_70425, WH_70426, red_70425}))})}); ({ const Value t164164[] = {Value(function(w11191, "", 2, {B14_70407, Value(t_70424), Value(w_70423), P15_70409, Value(swiss_70427), red_70425, WH_70426}, 2))}; invoke(t164163, NM(21), SITE(102336), t164164, uint32_t(1)); }); });
(void)({ const Value t164165 = B14_70407; ({ const Value t164166[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t164165, NM(120), SITE(102337), t164166, uint32_t(5)); }); });
{ double e_70446 = 0.0;
for (; (e_70446 < 4.0); (e_70446 = (e_70446 + 1.0))) {
{ double g_70447 = 0.0;
for (; ({ double t164169 = g_70447; (t164169 < (9.0 - e_70446)); }); (g_70447 = (g_70447 + 1.0))) {
(void)({ const Value t164170 = B14_70407; ({ const Value t164171[] = {Value(({ double t164172 = (14.8 + (g_70447 * 0.28)); (t164172 + (e_70446 * 0.14)); })), Value((0.16 + (e_70446 * 0.26))), Value(0.14), ({ const Value t164173[] = {(truthy(double(i32(e_70446) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_70409, undefined, t164173, uint32_t(1)); })}; invoke(t164170, NM(349), SITE(102338), t164171, uint32_t(4)); }); });
} }
} }
if (less(get(K2_70405, NM(613), SITE(102339)), Value(0.4), 0)) {
(void)({ const Value t164174[] = {B14_70407, T6_70408, Value((-19.6)), Value(5.0)}; call(G.bikeRow_2070, undefined, t164174, uint32_t(4)); });
}
}
}
return undefined;
}
// hx3 62436
Value w11220(const Call& c) { (void)c;     Value s2_70611 = c[0]; 
return ({ const Value t164719 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t164720[] = {Value(function(w11221, "", 1, {s2_70611}, 2))}; invoke(t164719, NM(16), SITE(102577), t164720, uint32_t(1)); }); });
}
// function 62924
Value w11260(const Call& c) { (void)c;   const Value lane3_70738 = c.fn->held_()[0]; const Value us_70745 = c.fn->held_()[1]; const Value ahead3_70740 = c.fn->held_()[2];  Value q2_70759 = c[0]; 
return (equal(lane3_70738, TX(11862)) ? Value(true) : ({ const bool t165239 = (less(q2_70759, add(us_70745, Value(1.0)), 2) && !(equal(q2_70759, us_70745) && less(us_70745, Value(0.0), 1))); t165239 ? Value(t165239) : ahead3_70740; }));
}
// paintOf2 63243
Value w11292(const Call& c) { (void)c;     Value K2_70902 = c[0]; 
return Value(function(w11293, "", 1, {K2_70902}, 2));
}
// into 69896
static Sleeper g11523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L5_71602 = c.fn->held_()[0]; const Value g_71601 = c.fn->held_()[1]; Value a2_71609 = c[0]; Value t169318 = c[1]; if (t169318.undef()) t169318 = Value(0.0); Value seat3_71610 = t169318; 
(void)(co_await Each{({ const Value t169319 = a2_71609; ({ const Value t169320[] = {Value(({ Value t169321 = add(get(self, NM(7), SITE(106211)), Value(0.3)); (num(t169321) - (num(seat3_71610) * 0.9)); })), ({ Value t169322 = get(self, NM(271), SITE(106212)); add(t169322, Value((num(seat3_71610) * 0.05))); })}; invoke(t169319, NM(1127), SITE(106213), t169320, uint32_t(2)); }); })});
(void)({ const Value t169323 = L5_71602; ({ const Value t169324[] = {(truthy(({ const Value t169325 = L5_71602; ({ const Value t169326[] = {Value(0.5)}; invoke(t169325, NM(124), SITE(106214), t169326, uint32_t(1)); }); })) ? TX(1519) : TX(1618)), Value((-14.0)), self}; invoke(t169323, NM(1113), SITE(106215), t169324, uint32_t(3)); }); });
(void)({ const bool t169327 = true; set(a2_71609, NM(1135), Value(t169327), SITE(106216)); t169327; });
if (!truthy(seat3_71610)) {
(void)({ const bool t169328 = true; set(g_71601, NM(1166), Value(t169328), SITE(106217)); t169328; });
}
co_return undefined;
}
Value w11523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// quiet 70177
Value w11558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t169779 = ({ const Value t169778 = self; invoke(t169778, NM(2483), SITE(106688), nullptr, uint32_t(0)); }); less(t169779, get(self, NM(440), SITE(106689)), 0); }) && less(({ const Value t169780 = self; invoke(t169780, NM(1394), SITE(106690), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// function 70446
Value w11616(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71930 = c[0]; 
return ({ const Value t170297 = self; ({ const Value t170298[] = {a2_71930}; invoke(t170297, NM(844), SITE(107155), t170298, uint32_t(1)); }); });
}
// cooler 70720
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72185 = c[0]; Value a2_72186 = c[1]; Value x_72187 = c[2]; Value y_72188 = c[3]; Value m3_72189 = c[4]; Value t_72190 = c[5]; Value line10_72191 = c[6]; 
Value P15_72192 = ({ const Value t170681[] = {K2_72185, a2_72186, x_72187, y_72188, m3_72189, line10_72191}; call(G.pen2_2212, undefined, t170681, uint32_t(6)); });
(void)({ const Value t170682 = P15_72192; ({ const Value t170683[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t170684[] = {({ const Value t170685 = get(a2_72186, NM(512), SITE(107379)); truthy(t170685) ? t170685 : TX(1277); })}; call(t_72190, undefined, t170684, uint32_t(1)); })}; invoke(t170682, NM(476), SITE(107380), t170683, uint32_t(5)); }); });
(void)({ const Value t170686 = P15_72192; ({ const Value t170687[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t170688[] = {TX(1447)}; call(t_72190, undefined, t170688, uint32_t(1)); })}; invoke(t170686, NM(476), SITE(107381), t170687, uint32_t(5)); }); });
return undefined;
}
// helicopter 71320
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72602 = c[0]; Value x_72603 = c[1]; Value y_72604 = c[2]; Value m3_72605 = c[3]; Value d_72606 = c[4]; Value o_72607 = c[5]; 
double k_72608 = Jmax(num(m3_72605), 0.8);
(void)({ const Value t171608 = c2_72602; invoke(t171608, NM(35), SITE(108011), nullptr, uint32_t(0)); });
(void)({ const Value t171609 = c2_72602; ({ const Value t171610[] = {x_72603, y_72604}; invoke(t171609, NM(187), SITE(108012), t171610, uint32_t(2)); }); });
(void)({ const Value t171611 = c2_72602; ({ const Value t171612[] = {Value((num(d_72606) * 0.07))}; invoke(t171611, NM(279), SITE(108013), t171612, uint32_t(1)); }); });
(void)({ const Value t171613 = c2_72602; ({ const Value t171614[] = {Value((num(d_72606) * k_72608)), Value(k_72608)}; invoke(t171613, NM(188), SITE(108014), t171614, uint32_t(2)); }); });
(void)({ const Value t171617 = ({ const Value t171615 = o_72607; ({ const Value t171616[] = {(less(get(o_72607, NM(1197), SITE(108015)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t171615, NM(178), SITE(108016), t171616, uint32_t(1)); }); }); set(c2_72602, NM(27), t171617, SITE(108017)); t171617; });
(void)({ const Value t171618 = get(o_72607, NM(190), SITE(108018)); set(c2_72602, NM(289), t171618, SITE(108019)); t171618; });
(void)({ const double t171619 = (0.7 / k_72608); set(c2_72602, NM(290), Value(t171619), SITE(108020)); t171619; });
(void)({ const Value t171620 = c2_72602; invoke(t171620, NM(119), SITE(108021), nullptr, uint32_t(0)); });
(void)({ const Value t171621 = c2_72602; ({ const Value t171622[] = {Value(2.9), Value(0.5)}; invoke(t171621, NM(326), SITE(108022), t171622, uint32_t(2)); }); });
(void)({ const Value t171623 = c2_72602; ({ const Value t171624[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t171623, NM(327), SITE(108023), t171624, uint32_t(4)); }); });
(void)({ const Value t171625 = c2_72602; ({ const Value t171626[] = {Value((-1.2)), Value((-1.1))}; invoke(t171625, NM(276), SITE(108024), t171626, uint32_t(2)); }); });
(void)({ const Value t171627 = c2_72602; ({ const Value t171628[] = {Value((-6.0)), Value((-0.6))}; invoke(t171627, NM(276), SITE(108025), t171628, uint32_t(2)); }); });
(void)({ const Value t171629 = c2_72602; ({ const Value t171630[] = {Value((-6.6)), Value((-1.8))}; invoke(t171629, NM(276), SITE(108026), t171630, uint32_t(2)); }); });
(void)({ const Value t171631 = c2_72602; ({ const Value t171632[] = {Value((-6.1)), Value((-1.8))}; invoke(t171631, NM(276), SITE(108027), t171632, uint32_t(2)); }); });
(void)({ const Value t171633 = c2_72602; ({ const Value t171634[] = {Value((-5.4)), Value((-0.2))}; invoke(t171633, NM(276), SITE(108028), t171634, uint32_t(2)); }); });
(void)({ const Value t171635 = c2_72602; ({ const Value t171636[] = {Value((-1.3)), Value(0.7)}; invoke(t171635, NM(276), SITE(108029), t171636, uint32_t(2)); }); });
(void)({ const Value t171637 = c2_72602; ({ const Value t171638[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t171637, NM(327), SITE(108030), t171638, uint32_t(4)); }); });
(void)({ const Value t171639 = c2_72602; invoke(t171639, NM(204), SITE(108031), nullptr, uint32_t(0)); });
(void)({ const Value t171640 = c2_72602; invoke(t171640, NM(291), SITE(108032), nullptr, uint32_t(0)); });
(void)({ const Value t171643 = ({ const Value t171641 = o_72607; ({ const Value t171642[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t171641, NM(178), SITE(108033), t171642, uint32_t(1)); }); }); set(c2_72602, NM(27), t171643, SITE(108034)); t171643; });
(void)({ const Value t171644 = c2_72602; invoke(t171644, NM(119), SITE(108035), nullptr, uint32_t(0)); });
(void)({ const Value t171645 = c2_72602; ({ const Value t171646[] = {Value(2.6), Value((-0.1))}; invoke(t171645, NM(326), SITE(108036), t171646, uint32_t(2)); }); });
(void)({ const Value t171647 = c2_72602; ({ const Value t171648[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t171647, NM(327), SITE(108037), t171648, uint32_t(4)); }); });
(void)({ const Value t171649 = c2_72602; ({ const Value t171650[] = {Value(0.5), Value((-0.98))}; invoke(t171649, NM(276), SITE(108038), t171650, uint32_t(2)); }); });
(void)({ const Value t171651 = c2_72602; ({ const Value t171652[] = {Value(0.5), Value((-0.1))}; invoke(t171651, NM(276), SITE(108039), t171652, uint32_t(2)); }); });
(void)({ const Value t171653 = c2_72602; invoke(t171653, NM(277), SITE(108040), nullptr, uint32_t(0)); });
(void)({ const Value t171654 = c2_72602; ({ const Value t171655[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t171654, NM(120), SITE(108041), t171655, uint32_t(4)); }); });
(void)({ const Value t171656 = c2_72602; invoke(t171656, NM(204), SITE(108042), nullptr, uint32_t(0)); });
(void)({ const Value t171657 = c2_72602; invoke(t171657, NM(119), SITE(108043), nullptr, uint32_t(0)); });
(void)({ const Value t171658 = c2_72602; ({ const Value t171659[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_2218)}; invoke(t171658, NM(275), SITE(108044), t171659, uint32_t(5)); }); });
(void)({ const Value t171660 = c2_72602; ({ const Value t171661[] = {Value((-1.6)), Value(1.6)}; invoke(t171660, NM(326), SITE(108045), t171661, uint32_t(2)); }); });
(void)({ const Value t171662 = c2_72602; ({ const Value t171663[] = {Value(2.2), Value(1.6)}; invoke(t171662, NM(276), SITE(108046), t171663, uint32_t(2)); }); });
(void)({ const Value t171664 = c2_72602; ({ const Value t171665[] = {Value((-0.6)), Value(0.9)}; invoke(t171664, NM(326), SITE(108047), t171665, uint32_t(2)); }); });
(void)({ const Value t171666 = c2_72602; ({ const Value t171667[] = {Value((-0.7)), Value(1.6)}; invoke(t171666, NM(276), SITE(108048), t171667, uint32_t(2)); }); });
(void)({ const Value t171668 = c2_72602; ({ const Value t171669[] = {Value(1.2), Value(0.9)}; invoke(t171668, NM(326), SITE(108049), t171669, uint32_t(2)); }); });
(void)({ const Value t171670 = c2_72602; ({ const Value t171671[] = {Value(1.3), Value(1.6)}; invoke(t171670, NM(276), SITE(108050), t171671, uint32_t(2)); }); });
(void)({ const Value t171672 = c2_72602; ({ const Value t171673[] = {Value(0.0), Value((-1.2))}; invoke(t171672, NM(326), SITE(108051), t171673, uint32_t(2)); }); });
(void)({ const Value t171674 = c2_72602; ({ const Value t171675[] = {Value(0.0), Value((-1.8))}; invoke(t171674, NM(276), SITE(108052), t171675, uint32_t(2)); }); });
(void)({ const Value t171676 = c2_72602; invoke(t171676, NM(291), SITE(108053), nullptr, uint32_t(0)); });
double w_72609 = (5.4 * std::cos((num(get(o_72607, NM(502), SITE(108054))) * 31.0)));
(void)({ const double t171677 = 0.35; set(c2_72602, NM(30), Value(t171677), SITE(108055)); t171677; });
(void)({ const Value t171678 = get(o_72607, NM(190), SITE(108056)); set(c2_72602, NM(27), t171678, SITE(108057)); t171678; });
(void)({ const Value t171679 = c2_72602; ({ const Value t171680[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t171679, NM(46), SITE(108058), t171680, uint32_t(4)); }); });
(void)({ const double t171681 = 1.0; set(c2_72602, NM(30), Value(t171681), SITE(108059)); t171681; });
(void)({ const Value t171682 = c2_72602; invoke(t171682, NM(119), SITE(108060), nullptr, uint32_t(0)); });
(void)({ const Value t171683 = c2_72602; ({ const Value t171684[] = {Value((-w_72609)), Value((-1.85))}; invoke(t171683, NM(326), SITE(108061), t171684, uint32_t(2)); }); });
(void)({ const Value t171685 = c2_72602; ({ const Value t171686[] = {Value(w_72609), Value((-1.85))}; invoke(t171685, NM(276), SITE(108062), t171686, uint32_t(2)); }); });
(void)({ const Value t171687 = c2_72602; invoke(t171687, NM(291), SITE(108063), nullptr, uint32_t(0)); });
(void)({ const Value t171688 = c2_72602; invoke(t171688, NM(40), SITE(108064), nullptr, uint32_t(0)); });
if (less(get(o_72607, NM(65), SITE(108065)), Value(0.1), 1)) {
(void)({ const Value t171689[] = {c2_72602, x_72603, y_72604, o_72607}; call(G.blink_2221, undefined, t171689, uint32_t(4)); });
}
return undefined;
}
// function 73085
Value w11868(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73104 = c.fn->held_()[0]; const Value ph_73102 = c.fn->held_()[1]; const double cx_73108 = num(c.fn->held_()[2]); const double rx_73109 = num(c.fn->held_()[3]); const Value tilt2_73105 = c.fn->held_()[4]; const Value hi_73110 = c.fn->held_()[5]; const Value lo_73111 = c.fn->held_()[6]; const Value lay5_73106 = c.fn->held_()[7]; const bool cap5_73107 = truthy(c.fn->held_()[8]); const double off3_73112 = num(c.fn->held_()[9]);  Value x_73113 = c[0]; Value y_73114 = c[1]; 
Value m3_73115 = ({ const Value t172597[] = {add(Value((num(x_73113) * 0.13)), s2_73104), Value(({ double t172598 = (num(y_73114) * 0.22); (t172598 + (num(ph_73102) * 0.008)); }))}; call(G.fb_2264, undefined, t172597, uint32_t(2)); }); Value f3_73116 = ({ const Value t172599[] = {add(Value((num(x_73113) * 0.3)), s2_73104), Value(({ double t172600 = (num(y_73114) * 1.5); (t172600 + (num(ph_73102) * 0.01)); }))}; call(G.fb_2264, undefined, t172599, uint32_t(2)); }); Value fine2_73117 = ({ const Value t172601[] = {add(Value((num(x_73113) * 0.8)), s2_73104), Value((num(y_73114) * 3.2))}; call(G.fb_2264, undefined, t172601, uint32_t(2)); });
double X_73118 = ((num(x_73113) - cx_73108) / rx_73109); double Y_73119 = ({ double t172603 = ({ double t172602 = (num(y_73114) - 0.42); (t172602 - (num(tilt2_73105) * (num(x_73113) - cx_73108))); }); (t172603 - (0.07 * num(m3_73115))); });
double w1_73120 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_73118), 1.9))), 0.75); double top3_73121 = ({ double t172604 = (num(hi_73110) * w1_73120); (t172604 + (0.012 * num(f3_73116))); }); double low9_73122 = ({ double t172605 = ((-num(lo_73111)) * w1_73120); (t172605 * (0.8 + (0.5 * num(m3_73115)))); }); double step5_73123 = (0.5 + (0.5 * std::sin((({ double t172606 = ((Y_73119 * num(lay5_73106)) * 6.28); (t172606 + (3.0 * num(m3_73115))); }) + ((1.2 * X_73118) * X_73118)))));
double a2_73124 = ({ double t172611 = ({ Value t172609 = ({ const Value t172607[] = {Value(Y_73119), Value(((low9_73122 - 0.075) - (0.05 * num(f3_73116)))), Value(((low9_73122 + 0.11) + (0.06 * step5_73123)))}; call(G.ease_267, undefined, t172607, uint32_t(3)); }); (num(t172609) * (1.0 - num(({ const Value t172608[] = {Value(Y_73119), Value((top3_73121 - 0.035)), Value((top3_73121 + 0.012))}; call(G.ease_267, undefined, t172608, uint32_t(3)); })))); }); (t172611 * num(({ const Value t172610[] = {Value(w1_73120), Value(0.02), Value(0.32)}; call(G.ease_267, undefined, t172610, uint32_t(3)); }))); }); Value t_73125 = ({ const Value t172612[] = {Value(((Y_73119 - low9_73122) / Jmax(0.02, (top3_73121 - low9_73122))))}; call(G.clamp4_264, undefined, t172612, uint32_t(1)); }); Value h4_73126 = Value(({ double t172614 = ((0.22 * std::sqrt(num(({ const Value t172613[] = {Value((num(t_73125) * (1.6 - num(t_73125))))}; call(G.clamp4_264, undefined, t172613, uint32_t(1)); })))) * w1_73120); (t172614 + ((0.012 * step5_73123) * (1.0 - num(t_73125)))); })); Value o_73127 = Value(({ double t172618 = ({ double t172617 = (0.62 * (1.0 - num(({ const Value t172615[] = {t_73125, Value(0.08), Value(0.72)}; call(G.ease_267, undefined, t172615, uint32_t(3)); })))); (t172617 + ((0.16 * (step5_73123 - 0.5)) * (1.0 - num(({ const Value t172616[] = {t_73125, Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t172616, uint32_t(3)); }))))); }); (t172618 + (0.1 * num(fine2_73117))); }));
if (cap5_73107) {
{
double X2_73128 = (((num(x_73113) - cx_73108) - off3_73112) / (rx_73109 * 0.62)); double w2_73129 = Jpow(Jmax(0.0, (1.0 - (X2_73128 * X2_73128))), 0.8); Value t2_73130 = ({ Value t172619 = add(hi_73110, Value((0.11 * w2_73129))); add(t172619, Value((0.01 * num(f3_73116)))); }); double l2_73131 = (num(add(hi_73110, Value(0.012))) - (0.05 * w2_73129)); double e_73132 = (({ double t172624 = ({ Value t172622 = ({ const Value t172620[] = {Value(Y_73119), Value((l2_73131 - 0.03)), Value((l2_73131 + 0.05))}; call(G.ease_267, undefined, t172620, uint32_t(3)); }); (num(t172622) * (1.0 - num(({ const Value t172621[] = {Value(Y_73119), Value((num(t2_73130) - 0.03)), add(t2_73130, Value(0.012))}; call(G.ease_267, undefined, t172621, uint32_t(3)); })))); }); (t172624 * num(({ const Value t172623[] = {Value(w2_73129), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t172623, uint32_t(3)); }))); }) * 0.9);
if ((e_73132 > 0.004)) {
{
(void)(a2_73124 = (1.0 - ((1.0 - a2_73124) * (1.0 - e_73132))));
(void)(h4_73126 = ({ const Value t172625[] = {h4_73126, Value((0.2 + (0.3 * (Y_73119 - l2_73131)))), Value(e_73132)}; call(G.mix3_265, undefined, t172625, uint32_t(3)); }));
(void)(o_73127 = ({ const Value t172626[] = {o_73127, Value((0.32 * (1.0 - num(({ const Value t172627[] = {Value(Y_73119), Value(l2_73131), t2_73130}; call(G.ease_267, undefined, t172627, uint32_t(3)); }))))), Value(e_73132)}; call(G.mix3_265, undefined, t172626, uint32_t(3)); }));
}
}
}
}
(void)(G.A_2266 = Value(({ double t172628 = a2_73124; (t172628 * (0.96 + (0.1 * num(fine2_73117)))); })));
(void)(G.H3_2267 = h4_73126);
(void)(G.O_2268 = ({ const Value t172629[] = {o_73127}; call(G.clamp4_264, undefined, t172629, uint32_t(1)); }));
return undefined;
}
// function 73129
Value w11872(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_73168 = c.fn->held_()[0]; const Value ph_73163 = c.fn->held_()[1]; const Value l_73165 = c.fn->held_()[2];  Value x_73170 = c[0]; Value y_73171 = c[1]; 
Value m3_73172 = ({ const Value t172682[] = {add(Value((num(x_73170) * 0.1)), q0_73168), Value(({ double t172683 = (num(y_73171) * 0.1); (t172683 + (num(ph_73163) * 0.008)); }))}; call(G.fb_2264, undefined, t172682, uint32_t(2)); }); Value m22_73173 = ({ const Value t172684[] = {Value((num(x_73170) * 0.5)), add(Value((num(y_73171) * 0.5)), q0_73168)}; call(G.fb_2264, undefined, t172684, uint32_t(2)); });
double a2_73174 = 0.0;
for (Walk t172685(l_73165); t172685.next();) { const Value t172686 = listOf(t172685.now()); Value cx_73175 = element(t172686, 0.0); Value cy_73176 = element(t172686, 1.0); Value L5_73177 = element(t172686, 2.0); Value w_73178 = element(t172686, 3.0); Value an2_73179 = element(t172686, 4.0); Value bow4_73180 = element(t172686, 5.0); Value k_73181 = element(t172686, 6.0); Value s2_73182 = element(t172686, 7.0); Value fan2_73183 = element(t172686, 8.0);
{
double dx_73184 = (num(x_73170) - num(cx_73175)); double dy_73185 = (num(y_73171) - num(cy_73176)); double c2_73186 = std::cos(num(an2_73179)); double q2_73187 = std::sin(num(an2_73179)); double u_73188 = (((dx_73184 * c2_73186) + (dy_73185 * q2_73187)) / num(L5_73177));
if (((u_73188 < (-1.2)) || (u_73188 > 1.2))) {
continue;
}
double v_73189 = ({ double t172688 = ({ double t172687 = ((((-dx_73184) * q2_73187) + (dy_73185 * c2_73186)) - (((num(bow4_73180) * num(w_73178)) * 1.6) * ((u_73188 * u_73188) - 0.3))); (t172687 + (0.05 * num(m3_73172))); }); (t172688 / (num(w_73178) * (1.0 + (num(fan2_73183) * u_73188)))); });
if (((v_73189 < (-2.4)) || (v_73189 > 2.4))) {
continue;
}
Value th2_73190 = ({ const Value t172689[] = {add(Value((u_73188 * 0.055)), s2_73182), Value(((v_73189 * 0.16) + (num(s2_73182) * 0.7)))}; call(G.fb_2264, undefined, t172689, uint32_t(2)); }); Value t2_73191 = ({ const Value t172690[] = {Value(((u_73188 * 0.08) - num(s2_73182))), Value(((v_73189 * 0.46) + (0.012 * num(m22_73173))))}; call(G.fb_2264, undefined, t172690, uint32_t(2)); }); Value t3_73192 = ({ const Value t172691[] = {add(Value((u_73188 * 0.13)), s2_73182), Value(((v_73189 * 1.05) + (0.02 * num(m22_73173))))}; call(G.fb_2264, undefined, t172691, uint32_t(2)); }); double e_73193 = (std::exp((((-v_73189) * v_73189) * 1.3)) * (1.0 - num(({ const Value t172692[] = {Value(({ double t172693 = (std::fabs(u_73188) + (0.5 * num(th2_73190))); (t172693 + (0.35 * num(m22_73173))); })), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t172692, uint32_t(3)); }))));
(void)(a2_73174 = ({ double t172699 = a2_73174; (t172699 + ({ double t172698 = (e_73193 * num(k_73181)); (t172698 * num(({ const Value t172694[] = {Value(({ double t172697 = ({ double t172696 = ({ double t172695 = (0.3 + (1.15 * num(th2_73190))); (t172695 + (0.85 * num(t2_73191))); }); (t172696 + (0.5 * num(t3_73192))); }); (t172697 + (0.35 * num(m22_73173))); }))}; call(G.clamp4_264, undefined, t172694, uint32_t(1)); }))); })); }));
}
}
(void)(a2_73174 = (1.0 - std::exp(((-1.7) * a2_73174))));
(void)(G.A_2266 = Value(a2_73174));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.22 * (1.0 - a2_73174))));
return undefined;
}
// winter 75405
Value w11995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t174711 = c[0]; if (t174711.undef()) t174711 = get(self, NM(174), SITE(110212)); Value t_73958 = t174711; 
double d_73959 = Jmod(num(({ Value t174712 = get(get(self, NM(500), SITE(110213)), NM(629), SITE(110214)); add(t174712, Value((num(t_73958) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t174717 = ({ const Value t174716 = ({ const Value t174715 = ({ const Value t174714 = get(get(self, NM(104), SITE(110215)), NM(3204), SITE(110216)); !t174714.none() ? t174714 : ({ Value t174713 = G.WINTER_2351; element(t174713, get(get(self, NM(104), SITE(110217)), NM(80), SITE(110218))); }); }); !truthy(t174715) ? t174715 : Value(((d_73959 > 288.0) || (d_73959 < 105.0))); }); truthy(t174716) ? t174716 : Value(equal(get(self, NM(219), SITE(110219)), TX(12048))); }); truthy(t174717) ? t174717 : Value(equal(get(self, NM(219), SITE(110220)), TX(12039))); })) ? 1.0 : 0.0));
}
// broken 75700
Value w12024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74060 = c[0]; Value col_74061 = c[1]; Value y_74062 = c[2]; 
(void)({ const Value t174994 = c2_74060; invoke(t174994, NM(119), SITE(110481), nullptr, uint32_t(0)); });
(void)({ const Value t174995 = c2_74060; ({ const Value t174996[] = {Value(0.0), y_74062}; invoke(t174995, NM(326), SITE(110482), t174996, uint32_t(2)); }); });
(void)({ const Value t174997 = c2_74060; ({ const Value t174998[] = {Value(0.0), Value((num(y_74062) - 0.8))}; invoke(t174997, NM(276), SITE(110483), t174998, uint32_t(2)); }); });
(void)({ const Value t174999 = c2_74060; ({ const Value t175000[] = {Value(0.0), Value((num(y_74062) - 0.9)), Value(0.08), Value((num(y_74062) - 0.9))}; invoke(t174999, NM(327), SITE(110484), t175000, uint32_t(4)); }); });
(void)({ const Value t175001 = c2_74060; invoke(t175001, NM(291), SITE(110485), nullptr, uint32_t(0)); });
(void)({ const Value t175002 = c2_74060; invoke(t175002, NM(119), SITE(110486), nullptr, uint32_t(0)); });
(void)({ const Value t175003 = c2_74060; ({ const Value t175004[] = {Value(0.0), y_74062}; invoke(t175003, NM(326), SITE(110487), t175004, uint32_t(2)); }); });
(void)({ const Value t175005 = c2_74060; ({ const Value t175006[] = {Value((-0.3)), add(y_74062, Value(0.05)), Value((-0.52)), add(y_74062, Value(0.42))}; invoke(t175005, NM(327), SITE(110488), t175006, uint32_t(4)); }); });
(void)({ const Value t175007 = c2_74060; ({ const Value t175008[] = {Value((-0.34)), add(y_74062, Value(0.3))}; invoke(t175007, NM(276), SITE(110489), t175008, uint32_t(2)); }); });
(void)({ const Value t175009 = c2_74060; ({ const Value t175010[] = {Value((-0.2)), add(y_74062, Value(0.5))}; invoke(t175009, NM(276), SITE(110490), t175010, uint32_t(2)); }); });
(void)({ const Value t175011 = c2_74060; ({ const Value t175012[] = {Value(0.0), add(y_74062, Value(0.28))}; invoke(t175011, NM(276), SITE(110491), t175012, uint32_t(2)); }); });
(void)({ const Value t175013 = c2_74060; ({ const Value t175014[] = {Value(0.2), add(y_74062, Value(0.5))}; invoke(t175013, NM(276), SITE(110492), t175014, uint32_t(2)); }); });
(void)({ const Value t175015 = c2_74060; ({ const Value t175016[] = {Value(0.34), add(y_74062, Value(0.3))}; invoke(t175015, NM(276), SITE(110493), t175016, uint32_t(2)); }); });
(void)({ const Value t175017 = c2_74060; ({ const Value t175018[] = {Value(0.52), add(y_74062, Value(0.42))}; invoke(t175017, NM(276), SITE(110494), t175018, uint32_t(2)); }); });
(void)({ const Value t175019 = c2_74060; ({ const Value t175020[] = {Value(0.3), add(y_74062, Value(0.05)), Value(0.0), y_74062}; invoke(t175019, NM(327), SITE(110495), t175020, uint32_t(4)); }); });
(void)({ const Value t175021 = c2_74060; invoke(t175021, NM(277), SITE(110496), nullptr, uint32_t(0)); });
(void)({ const Value t175022 = col_74061; set(c2_74060, NM(27), t175022, SITE(110497)); t175022; });
(void)({ const Value t175023 = c2_74060; invoke(t175023, NM(204), SITE(110498), nullptr, uint32_t(0)); });
(void)({ const Value t175024 = c2_74060; invoke(t175024, NM(291), SITE(110499), nullptr, uint32_t(0)); });
return undefined;
}
// tube 77594
Value w12167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75360 = c[0]; Value s2_75361 = c[1]; Value w_75362 = c[2]; 
(void)({ const Value t177883 = self; ({ const Value t177884[] = {q2_75360, G.INK4_2401, add(w_75362, Value((1.6 / num(get(self, NM(152), SITE(112818))))))}; invoke(t177883, NM(117), SITE(112819), t177884, uint32_t(3)); }); });
(void)({ const Value t177885 = self; ({ const Value t177886[] = {q2_75360, s2_75361, w_75362}; invoke(t177885, NM(117), SITE(112820), t177886, uint32_t(3)); }); });
return undefined;
}
// function 77751
Value w12189(const Call& c) { Globals& G = *now_; (void)c;   const Value p2_75468 = c.fn->held_()[0]; const Value R6_75466 = c.fn->held_()[1]; const Value s2_75465 = c.fn->held_()[2];   
(void)({ const Value t178062 = p2_75468; ({ const Value t178063[] = {Value(0.0), Value(0.0), R6_75466, (truthy(get(s2_75465, NM(1390), SITE(112946))) ? ({ const Value t178064 = p2_75468; ({ const Value t178065[] = {Value((-num(R6_75466))), R6_75466, R6_75466, Value((-num(R6_75466))), listed({Value(0.0), TX(12080)}), listed({Value(0.45), TX(4353)}), listed({Value(1.0), TX(12081)})}; invoke(t178064, NM(127), SITE(112944), t178065, uint32_t(7)); }); }) : ({ const Value t178066 = p2_75468; ({ const Value t178067[] = {Value((-num(R6_75466))), R6_75466, R6_75466, Value((-num(R6_75466))), listed({Value(0.0), TX(12082)}), listed({Value(0.5), TX(12083)}), listed({Value(1.0), TX(12084)})}; invoke(t178066, NM(127), SITE(112945), t178067, uint32_t(7)); }); }))}; invoke(t178062, NM(171), SITE(112947), t178063, uint32_t(4)); }); });
(void)({ const Value t178068 = p2_75468; ({ const Value t178069[] = {Value(0.0), Value(0.0), Value((num(R6_75466) * 0.62)), TX(1840)}; invoke(t178068, NM(171), SITE(112948), t178069, uint32_t(4)); }); });
if (!truthy(get(s2_75465, NM(1390), SITE(112949)))) {
for (Walk t178070(listed({Value(0.72), Value(0.8), Value(0.9)})); t178070.next();) { Value q2_75469 = t178070.now();
(void)({ const Value t178071 = p2_75468; ({ const Value t178072[] = {Value(0.0), Value(0.0), Value((num(R6_75466) * num(q2_75469))), Value(0.0), Value(G.TAU29_2397), TX(12085), Value(0.003)}; invoke(t178071, NM(275), SITE(112950), t178072, uint32_t(7)); }); });
}
} else {
{ double n3_75470 = 0.0;
for (; (n3_75470 < 10.0); (n3_75470 = (n3_75470 + 1.0))) {
(void)({ const Value t178074 = p2_75468; ({ const Value t178075[] = {Value(((std::cos(((({ double t178076 = n3_75470; (t178076 * G.TAU29_2397); }) / 10.0) + 0.3)) * num(R6_75466)) * 0.82)), Value(((std::sin(((({ double t178077 = n3_75470; (t178077 * G.TAU29_2397); }) / 10.0) + 0.3)) * num(R6_75466)) * 0.82)), Value(0.006), TX(12086), Value(0.0)}; invoke(t178074, NM(171), SITE(112951), t178075, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 78296
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75682 = c[0]; 
return ({ const Value t178804[] = {p2_75682, made(SHAPE(1033), {TX(4218)})}; call(G.mug_2441, undefined, t178804, uint32_t(2)); });
}
// warbird 78524
Value w12281(const Call& c) { (void)c;     Value p_75741 = c[0]; Value G22_75742 = c[1]; Value t178930 = c[2]; if (t178930.undef()) t178930 = Value(0.0); Value pitch_75743 = t178930; Value t178931 = c[3]; if (t178931.undef()) t178931 = Value(0.0); Value j_75744 = t178931; Value t178932 = c[4]; if (t178932.undef()) t178932 = Value(object()); Value o_75745 = t178932; 
return ({ const Value t178933 = p_75741; ({ const Value t178934[] = {Value(0.0), get(G22_75742, NM(61), SITE(113403)), Value(function(w12282, "", 1, {G22_75742, j_75744, o_75745}, 2)), pitch_75743}; invoke(t178933, NM(664), SITE(113404), t178934, uint32_t(4)); }); });
}
// fir 81603
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76793 = c[0]; 
Value l_76794 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_76795 = (4.0 + double(i32((num(({ const Value t181027[] = {s2_76793, Value(1.0)}; call(G.hash_268, undefined, t181027, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_76796 = (0.15 + (0.07 * num(({ const Value t181028[] = {s2_76793, Value(2.0)}; call(G.hash_268, undefined, t181028, uint32_t(2)); }))));
{ double i_76797 = 0.0;
for (; (i_76797 < n3_76795); (i_76797 = (i_76797 + 1.0))) {
{
double y_76798 = (0.08 + ((0.92 * i_76797) / n3_76795)); double q2_76799 = ({ double t181031 = (w_76796 * (1.0 - (i_76797 / n3_76795))); (t181031 * (0.9 + (0.25 * num(({ const Value t181030[] = {s2_76793, Value(i_76797), Value(3.0)}; call(G.hash_268, undefined, t181030, uint32_t(3)); }))))); });
(void)({ const Value t181032 = l_76794; ({ const Value t181033[] = {listed({Value((-q2_76799)), Value(y_76798)}), listed({Value(((-q2_76799) * 0.52)), Value((y_76798 + (0.55 / n3_76795)))})}; invoke(t181032, NM(2), SITE(114753), t181033, uint32_t(2)); }); });
}
} }
(void)({ const Value t181034 = l_76794; ({ const Value t181035[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181034, NM(2), SITE(114754), t181035, uint32_t(1)); }); });
{ double i_76800 = (n3_76795 - 1.0);
for (; (i_76800 >= 0.0); (i_76800 = (i_76800 - 1.0))) {
{
double y_76801 = (0.08 + ((0.92 * i_76800) / n3_76795)); double q2_76802 = ({ double t181038 = (w_76796 * (1.0 - (i_76800 / n3_76795))); (t181038 * (0.9 + (0.25 * num(({ const Value t181037[] = {s2_76793, Value(i_76800), Value(4.0)}; call(G.hash_268, undefined, t181037, uint32_t(3)); }))))); });
(void)({ const Value t181039 = l_76794; ({ const Value t181040[] = {listed({Value((q2_76802 * 0.52)), Value((y_76801 + (0.55 / n3_76795)))}), listed({Value(q2_76802), Value(y_76801)})}; invoke(t181039, NM(2), SITE(114755), t181040, uint32_t(2)); }); });
}
} }
(void)({ const Value t181041 = l_76794; ({ const Value t181042[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t181041, NM(2), SITE(114756), t181042, uint32_t(2)); }); });
(void)({ const Value t181043 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_76794, NM(52), t181043, SITE(114757)); t181043; });
return l_76794;
}
// function 86962
Value w12539(const Call& c) { (void)c;     Value __77165 = c[0]; Value e_77166 = c[1]; 
return listed({add(Value(6.0), e_77166), Value((8.0 - (double(i32(num(e_77166)) & i32(1.0)) * 0.5)))});
}
// draw 87667
Value w12603(const Call& c) { Globals& G = *now_; (void)c;     Value K3_77623 = c[0]; Value l_77624 = c[1]; Value T6_77625 = c[2]; 
Value q2_77626 = ({ const Value t183043 = l_77624; ({ const Value t183044[] = {Value(function(w12604, "", 1, {K3_77623}, 2))}; invoke(t183043, NM(70), SITE(115940), t183044, uint32_t(1)); }); });
if (truthy(lengthOf(q2_77626, SITE(115941)))) {
(void)({ const Value t183045[] = {K3_77623, q2_77626, T6_77625}; call(G.terrace2_2722, undefined, t183045, uint32_t(3)); });
}
return undefined;
}
// function 88405
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     const Value t184034 = listOf(c[0]); Value k_78049 = element(t184034, 0.0); Value f3_78050 = element(t184034, 1.0); 
return listed({k_78049, (truthy(({ const Value t184036 = G.FLOAT_2770; ({ const Value t184037[] = {k_78049}; invoke(t184036, NM(443), SITE(116537), t184037, uint32_t(1)); }); })) ? f3_78050 : ({ const Value t184035[] = {f3_78050}; call(G.ashore_2771, undefined, t184035, uint32_t(1)); }))});
}
// cheesefire 88901
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78237 = c[0]; Value q2_78238 = c[1]; Value T6_78239 = c[2]; 
Value P15_78240 = f477(K2_78237, T6_78239, undefined);
(void)({ const Value t184375 = P15_78240; ({ const Value t184376[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t184375, NM(210), SITE(116761), t184376, uint32_t(3)); }); });
(void)({ const Value t184377 = P15_78240; ({ const Value t184378[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t184377, NM(562), SITE(116762), t184378, uint32_t(2)); }); });
(void)({ const Value t184379 = P15_78240; ({ const Value t184380[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t184379, NM(476), SITE(116763), t184380, uint32_t(5)); }); });
(void)({ const Value t184381 = P15_78240; ({ const Value t184382[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t184381, NM(572), SITE(116764), t184382, uint32_t(6)); }); });
for (Walk t184383(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t184383.next();) { const Value t184384 = listOf(t184383.now()); Value w_78241 = element(t184384, 0.0); Value h4_78242 = element(t184384, 1.0); Value q3_78243 = element(t184384, 2.0);
{
double f3_78244 = (0.08 * std::sin(({ double t184385 = (num(get(K2_78237, NM(502), SITE(116765))) * 9.0); (t184385 + (num(w_78241) * 20.0)); })));
(void)({ const Value t184386 = P15_78240; ({ const Value t184387[] = {listed({listed({Value((-num(w_78241))), Value(0.06)}), listed({Value(((-num(w_78241)) * 0.8)), Value((num(h4_78242) * 0.55))}), listed({Value(((-num(w_78241)) * 0.35)), Value((num(h4_78242) * 0.4))}), listed({Value(f3_78244), h4_78242}), listed({Value((num(w_78241) * 0.4)), Value((num(h4_78242) * 0.45))}), listed({Value((num(w_78241) * 0.85)), Value(((num(h4_78242) * 0.7) + f3_78244))}), listed({w_78241, Value(0.06)})}), ({ const Value t184388 = K2_78237; ({ const Value t184389[] = {q3_78243, Value(0.9)}; invoke(t184388, NM(555), SITE(116766), t184389, uint32_t(2)); }); }), Value(false)}; invoke(t184386, NM(562), SITE(116767), t184387, uint32_t(3)); }); });
}
}
(void)({ const Value t184390 = P15_78240; ({ const Value t184391[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t184390, NM(573), SITE(116768), t184391, uint32_t(7)); }); });
(void)({ const Value t184392 = P15_78240; ({ const Value t184393[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t184392, NM(476), SITE(116769), t184393, uint32_t(5)); }); });
(void)({ const Value t184394 = P15_78240; ({ const Value t184395[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_78240, NM(190), SITE(116770)), Value(1.0)}; invoke(t184394, NM(210), SITE(116771), t184395, uint32_t(3)); }); });
{ double e_78245 = 0.0;
for (; (e_78245 < 3.0); (e_78245 = (e_78245 + 1.0))) {
{ double u_78246 = 0.0;
for (; (u_78246 < 2.0); (u_78246 = (u_78246 + 1.0))) {
(void)({ const Value t184398 = P15_78240; ({ const Value t184399[] = {Value((2.1 + (e_78245 * 0.82))), Value((0.84 + (u_78246 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t184398, NM(476), SITE(116772), t184399, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t184400[] = {K2_78237}; call(G.out4_2789, undefined, t184400, uint32_t(1)); }))) {
{
(void)({ const Value t184401[] = {K2_78237, q2_78238, Value(1.3), made(SHAPE(1906), {TX(1076), Value((-1.0)), TX(1389)})}; call(G.one6_2792, undefined, t184401, uint32_t(4)); });
(void)({ const Value t184402[] = {K2_78237, q2_78238, Value(5.4), made(SHAPE(276), {Value((-1.0)), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184402, uint32_t(5)); });
(void)({ const Value t184403 = K2_78237; ({ const Value t184404[] = {add(get(q2_78238, NM(103), SITE(116773)), Value(6.3)), get(q2_78238, NM(493), SITE(116774)), ({ const Value t184405[] = {K2_78237, get(q2_78238, NM(495), SITE(116775))}; call(G.kids_1166, undefined, t184405, uint32_t(2)); })}; invoke(t184403, NM(505), SITE(116776), t184404, uint32_t(3)); }); });
}
}
return undefined;
}
// function 90291
Value w12869(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78747 = c.fn->held_()[0]; const Value i_78748 = c.fn->held_()[1]; const Value r4_78750 = c.fn->held_()[2];   
return ({ const Value t185423[] = {K2_78747, i_78748, Value((-0.6)), Value((num(get(i_78748, NM(493), SITE(117329))) - 5.0)), Value(Jmod(num(get(i_78748, NM(492), SITE(117330))), 97.0)), made(SHAPE(635), {(less(({ const Value t185424[] = {Value(7.0)}; call(r4_78750, undefined, t185424, uint32_t(1)); }), Value(0.5), 0) ? TX(498) : TX(500))})}; call(G.people2_2861, undefined, t185423, uint32_t(6)); });
}
// function 90861
Value w12919(const Call& c) { (void)c;   const double breath_79114 = num(c.fn->held_()[0]);  Value p_79123 = c[0]; 
return listed({element(p_79123, 0.0), add(element(p_79123, 1.0), Value(breath_79114))});
}
// placed4 92309
Value w13049(const Call& c) { (void)c;     Value things21_79727 = c[0]; 
return ({ const Value t188071 = global(NM(50), SITE(119009)); ({ const Value t188072[] = {({ const Value t188075 = ({ const Value t188073 = global(NM(50), SITE(119010)); ({ const Value t188074[] = {things21_79727}; invoke(t188073, NM(71), SITE(119011), t188074, uint32_t(1)); }); }); ({ const Value t188076[] = {Value(function(w13050, "", 1, {}, 2))}; invoke(t188075, NM(16), SITE(119012), t188076, uint32_t(1)); }); })}; invoke(t188071, NM(1380), SITE(119013), t188072, uint32_t(1)); }); });
}
// function 92309
Value w13051(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_79729 = c.fn->held_()[0];  Value K2_79730 = c[0]; Value i_79731 = c[1]; Value T6_79732 = c[2]; 
if (!truthy(({ const Value t188082[] = {K2_79730, i_79731}; call(G.wet3_2769, undefined, t188082, uint32_t(2)); }))) {
return ({ const Value t188083[] = {K2_79730, i_79731, T6_79732}; call(f3_79729, undefined, t188083, uint32_t(3)); });
}
Value z_79733 = add(({ const Value t188084[] = {get(K2_79730, NM(500), SITE(119017)), get(i_79731, NM(103), SITE(119018))}; call(G.far3_1205, undefined, t188084, uint32_t(2)); }), Value(24.0));
if (less(z_79733, Value(200.0), 0)) {
return undefined;
}
double m3_79734 = ({ Value t188085 = get(K2_79730, NM(116), SITE(119019)); (num(t188085) / num(add(z_79733, get(K2_79730, NM(587), SITE(119020))))); });
(void)({ const Value t188086[] = {K2_79730, ({ Obj* t188087 = object(2); copyInto(t188087, i_79731); t188087->put(NM(493), z_79733); Value{t188087}; }), ({ Obj* t188088 = object(5); copyInto(t188088, T6_79732); t188088->put(NM(477), ({ const Value t188089 = K2_79730; ({ const Value t188090[] = {get(i_79731, NM(103), SITE(119021)), z_79733}; invoke(t188089, NM(592), SITE(119022), t188090, uint32_t(2)); }); })); t188088->put(NM(8), add(({ const Value t188091 = K2_79730; ({ const Value t188092[] = {({ const Value t188093 = get(K2_79730, NM(104), SITE(119023)); ({ const Value t188094[] = {get(i_79731, NM(103), SITE(119024)), z_79733}; invoke(t188093, NM(81), SITE(119025), t188094, uint32_t(2)); }); }), z_79733}; invoke(t188091, NM(593), SITE(119026), t188092, uint32_t(2)); }); }), Value(1.0))); t188088->put(NM(302), Value(m3_79734)); t188088->put(NM(559), ({ const Value t188095[] = {K2_79730, z_79733}; call(G.near23_2756, undefined, t188095, uint32_t(2)); })); Value{t188088}; })}; call(f3_79729, undefined, t188086, uint32_t(3)); });
return undefined;
}
// sternwheeler 94321
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80480 = c[0]; Value i_80481 = c[1]; Value T6_80482 = c[2]; 
Value o_80483 = ({ const Value t189943[] = {K2_80480, i_80481, T6_80482, Value(2.6), Value(900.0)}; call(G.afloat2_2700, undefined, t189943, uint32_t(5)); });
if (!truthy(o_80483)) {
return undefined;
}
Value P15_80484 = ({ const Value t189944[] = {K2_80480, get(o_80483, NM(790), SITE(120136)), made(SHAPE(1889), {get(o_80483, NM(370), SITE(120137)), Value(Jmax(1.0, (1.5 / num(get(o_80483, NM(302), SITE(120138))))))})}; call(G.kit3_2978, undefined, t189944, uint32_t(3)); }); Value W9_80485 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t189945 = P15_80484; ({ const Value t189946[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_80485}; invoke(t189945, NM(562), SITE(120139), t189946, uint32_t(2)); }); });
(void)({ const Value t189947 = P15_80484; ({ const Value t189948[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_80485}; invoke(t189947, NM(476), SITE(120140), t189948, uint32_t(5)); }); });
(void)({ const Value t189949 = P15_80484; ({ const Value t189950[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_80485}; invoke(t189949, NM(476), SITE(120141), t189950, uint32_t(5)); }); });
(void)({ const Value t189951 = P15_80484; ({ const Value t189952[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_80485}; invoke(t189951, NM(476), SITE(120142), t189952, uint32_t(5)); }); });
for (Walk t189953(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t189953.next();) { const Value t189954 = listOf(t189953.now()); Value a2_80487 = element(t189954, 0.0); Value b_80488 = element(t189954, 1.0); Value n3_80489 = element(t189954, 2.0);
(void)({ const Value t189955 = P15_80484; ({ const Value t189956[] = {a2_80487, b_80488, n3_80489, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_80481, NM(492), SITE(120143)), n3_80489), made(SHAPE(518), {Value(0.95)})}; invoke(t189955, NM(569), SITE(120144), t189956, uint32_t(10)); }); });
}
for (Walk t189957(listed({Value(4.1), Value(6.5)})); t189957.next();) { Value b_80490 = t189957.now();
(void)({ const Value t189958 = P15_80484; ({ const Value t189959[] = {({ Arr* t189960 = array(3); t189960->push(listed({listed({Value((-16.0)), b_80490}), listed({Value(14.0), b_80490})})); t189960->push(listed({listed({Value((-16.0)), add(b_80490, Value(0.9))}), listed({Value(14.0), add(b_80490, Value(0.9))})})); spread(t189960, ({ const Value t189961 = global(NM(122), SITE(120145)); ({ const Value t189962[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13202, "", 2, {b_80490}, 2))}; invoke(t189961, NM(123), SITE(120146), t189962, uint32_t(2)); }); })); Value{t189960}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t189958, NM(210), SITE(120147), t189959, uint32_t(3)); }); });
}
for (Walk t189963(listed({Value(1.0), Value(5.0)})); t189963.next();) { Value a2_80493 = t189963.now();
{
(void)({ const Value t189964 = P15_80484; ({ const Value t189965[] = {a2_80493, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t189964, NM(570), SITE(120148), t189965, uint32_t(5)); }); });
(void)({ const Value t189966 = P15_80484; ({ const Value t189967[] = {listed({listed({Value((num(a2_80493) - 0.4)), Value(14.1)}), listed({Value((num(a2_80493) - 0.1)), Value(14.8)}), listed({add(a2_80493, Value(1.2)), Value(14.8)}), listed({add(a2_80493, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t189966, NM(562), SITE(120149), t189967, uint32_t(2)); }); });
}
}
if (less(get(get(K2_80480, NM(501), SITE(120150)), NM(489), SITE(120151)), Value(0.5), 0)) {
(void)({ const Value t189968 = P15_80484; ({ const Value t189969[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t189968, NM(573), SITE(120152), t189969, uint32_t(7)); }); });
}
double w_80486 = (num(get(K2_80480, NM(502), SITE(120153))) * 1.3);
(void)({ const Value t189970 = P15_80484; ({ const Value t189971[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t189970, NM(349), SITE(120154), t189971, uint32_t(4)); }); });
(void)({ const Value t189972 = P15_80484; ({ const Value t189973[] = {({ const Value t189974 = global(NM(122), SITE(120155)); ({ const Value t189975[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13203, "", 2, {Value(w_80486)}, 2))}; invoke(t189974, NM(123), SITE(120156), t189975, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t189972, NM(210), SITE(120157), t189973, uint32_t(3)); }); });
{ double e_80496 = 0.0;
for (; (e_80496 < 9.0); (e_80496 = (e_80496 + 1.0))) {
(void)({ const Value t189977 = P15_80484; ({ const Value t189978[] = {Value(((-14.0) + (e_80496 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t189977, NM(133), SITE(120158), t189978, uint32_t(4)); }); });
} }
(void)({ const Value t189979[] = {K2_80480, P15_80484, Value((-22.0)), Value(26.0)}; call(G.wake3_2701, undefined, t189979, uint32_t(4)); });
(void)({ const Value t189980[] = {K2_80480, P15_80484, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror3_1168, undefined, t189980, uint32_t(5)); });
(void)({ const double t189981 = 1.0; set(get(K2_80480, NM(186), SITE(120159)), NM(30), Value(t189981), SITE(120160)); t189981; });
return undefined;
}
// L5 94864
Value f13255(Value l_80822, double w_80823, Value k_80824, Value c2_80816, Value x_80818, Value d_80814, double m3_80817, Value y_80819, Value K2_80811) { 
(void)({ const Value t190922 = c2_80816; invoke(t190922, NM(119), SITE(120689), nullptr, uint32_t(0)); });
(void)({ const Value t190923 = l_80822; ({ const Value t190924[] = {Value(function(w13256, "", 2, {c2_80816, x_80818, d_80814, Value(m3_80817), y_80819}, 2))}; invoke(t190923, NM(21), SITE(120690), t190924, uint32_t(1)); }); });
(void)({ const double t190925 = w_80823; set(c2_80816, NM(290), Value(t190925), SITE(120691)); t190925; });
(void)({ const Value t190930 = ({ const Value t190926 = K2_80811; ({ const Value t190927[] = {({ const Value t190928 = get(K2_80811, NM(207), SITE(120692)); ({ const Value t190929[] = {k_80824}; invoke(t190928, NM(193), SITE(120693), t190929, uint32_t(1)); }); })}; invoke(t190926, NM(555), SITE(120694), t190927, uint32_t(1)); }); }); set(c2_80816, NM(289), t190930, SITE(120695)); t190930; });
(void)({ const Value t190931 = c2_80816; invoke(t190931, NM(291), SITE(120696), nullptr, uint32_t(0)); });
return undefined;
}
// saltphoto 94992
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80960 = c[0]; Value q2_80961 = c[1]; Value T6_80962 = c[2]; 
(void)({ const Value t191171[] = {K2_80960, q2_80961, Value((-2.6)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191171, uint32_t(4)); });
(void)({ const Value t191172[] = {K2_80960, q2_80961, Value(1.0), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(2.0), TX(11780)}), Value(1.0)}; call(G.one7_3004, undefined, t191172, uint32_t(5)); });
(void)({ const Value t191173[] = {K2_80960, q2_80961, Value(2.6), made(SHAPE(56), {((std::sin(num(({ double t191174 = (num(get(K2_80960, NM(502), SITE(120885))) * 0.4); add(Value(t191174), get(q2_80961, NM(495), SITE(120886))); }))) > 0.4) ? TX(1413) : TX(500)), Value((-1.0))}), Value(2.0)}; call(G.one7_3004, undefined, t191173, uint32_t(5)); });
(void)({ const Value t191175[] = {K2_80960, q2_80961, Value(9.0), TX(186), Value(4.8), ({ Value t191176 = G.PAINT2_3008; element(t191176, Jmod(std::fabs(num(get(q2_80961, NM(495), SITE(120887)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191175, uint32_t(7)); });
return undefined;
}
// cranes 95944
Value w13389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81541 = c[0]; Value q2_81542 = c[1]; Value T6_81543 = c[2]; 
Value doy_81544 = ({ const Value t192590[] = {K2_81541}; call(G.doyOf_1165, undefined, t192590, uint32_t(1)); }); double n3_81545 = ((less(doy_81544, Value(260.0), 1) || less(doy_81544, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_81546 = 0.0;
for (; (e_81546 < n3_81545); (e_81546 = (e_81546 + 1.0))) {
{
Value X_81547 = ({ Value t192595 = ({ Value t192592 = get(q2_81542, NM(103), SITE(121762)); add(t192592, Value(((e_81546 - (n3_81545 / 2.0)) * 3.0))); }); add(t192595, Value((2.0 * num(({ const Value t192593 = T6_81543; ({ const Value t192594[] = {Value(e_81546)}; invoke(t192593, NM(61), SITE(121763), t192594, uint32_t(1)); }); }))))); }); const Value t192598 = listOf(({ const Value t192596 = T6_81543; ({ const Value t192597[] = {X_81547}; invoke(t192596, NM(81), SITE(121764), t192597, uint32_t(1)); }); })); Value x_81548 = element(t192598, 0.0); Value y_81549 = element(t192598, 1.0); Value P15_81550 = ({ Value t192602 = ({ Obj* t192599 = object(3); copyInto(t192599, T6_81543); t192599->put(NM(7), x_81548); t192599->put(NM(8), y_81549); Value{t192599}; }); f477(K2_81541, t192602, made(SHAPE(272), {Value((less(({ const Value t192600 = T6_81543; ({ const Value t192601[] = {Value((e_81546 + 20.0))}; invoke(t192600, NM(61), SITE(121765), t192601, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_81551 = ((std::sin(({ double t192603 = (num(get(K2_81541, NM(502), SITE(121766))) * 0.3); (t192603 + (e_81546 * 2.2)); })) > 0.2) && !(e_81546 == 1.0));
(void)({ const Value t192604 = P15_81550; ({ const Value t192605[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t192604, NM(210), SITE(121767), t192605, uint32_t(3)); }); });
(void)({ const Value t192606 = P15_81550; ({ const Value t192607[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t192606, NM(564), SITE(121768), t192607, uint32_t(5)); }); });
(void)({ const Value t192608 = P15_81550; ({ const Value t192609[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t192608, NM(562), SITE(121769), t192609, uint32_t(2)); }); });
if (eat_81551) {
{
(void)({ const Value t192610 = P15_81550; ({ const Value t192611[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t192610, NM(210), SITE(121770), t192611, uint32_t(3)); }); });
(void)({ const Value t192612 = P15_81550; ({ const Value t192613[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t192612, NM(349), SITE(121771), t192613, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t192614 = P15_81550; ({ const Value t192615[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t192614, NM(210), SITE(121772), t192615, uint32_t(3)); }); });
(void)({ const Value t192616 = P15_81550; ({ const Value t192617[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t192616, NM(349), SITE(121773), t192617, uint32_t(5)); }); });
(void)({ const Value t192618 = P15_81550; ({ const Value t192619[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t192618, NM(210), SITE(121774), t192619, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// raftcamp 96718
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82043 = c[0]; Value i_82044 = c[1]; Value T6_82045 = c[2]; 
Value P15_82046 = ({ const Value t193991[] = {K2_82043, ({ const Value t193992[] = {K2_82043, i_82044, T6_82045}; call(G.atRoad_3022, undefined, t193992, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193991, uint32_t(2)); });
{
Value G22_82051 = get(({ Value t193995 = get(K2_82043, NM(646), SITE(122612)); element(t193995, get(({ const Value t193993 = get(K2_82043, NM(500), SITE(122613)); ({ const Value t193994[] = {get(i_82044, NM(103), SITE(122614)), Value(12.0)}; invoke(t193993, NM(81), SITE(122615), t193994, uint32_t(2)); }); }), NM(650), SITE(122616))); }), NM(640), SITE(122617));
(void)({ const Value t193996 = P15_82046; ({ const Value t193997[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t193998 = K2_82043; ({ const Value t193999[] = {({ const Value t194000 = K2_82043; ({ const Value t194001[] = {Value(0.0), ({ const Value t194002 = get(K2_82043, NM(207), SITE(122618)); ({ const Value t194003[] = {(truthy(({ const Value t194004 = global(NM(122), SITE(122619)); ({ const Value t194005[] = {G22_82051}; invoke(t194004, NM(785), SITE(122620), t194005, uint32_t(1)); }); })) ? G22_82051 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t194002, NM(193), SITE(122621), t194003, uint32_t(1)); }); })}; invoke(t194000, NM(372), SITE(122622), t194001, uint32_t(2)); }); })}; invoke(t193998, NM(555), SITE(122623), t193999, uint32_t(1)); }); }), Value(false)}; invoke(t193996, NM(562), SITE(122624), t193997, uint32_t(3)); }); });
}
(void)f13463((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_82046);
(void)f13463((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_82046);
for (Walk t194006(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t194006.next();) { const Value t194007 = listOf(t194006.now()); Value a2_82052 = element(t194007, 0.0); Value q2_82053 = element(t194007, 1.0);
{
(void)({ const Value t194008 = P15_82046; ({ const Value t194009[] = {listed({listed({Value((num(a2_82052) - 1.7)), Value(0.0)}), listed({Value((num(a2_82052) - 0.3)), Value(1.3)}), listed({add(a2_82052, Value(0.4)), Value(1.3)}), listed({add(a2_82052, Value(1.7)), Value(0.0)})}), q2_82053}; invoke(t194008, NM(562), SITE(122625), t194009, uint32_t(2)); }); });
(void)({ const Value t194010 = P15_82046; ({ const Value t194011[] = {listed({listed({add(a2_82052, Value(0.4)), Value(1.3)}), listed({add(a2_82052, Value(1.7)), Value(0.0)}), listed({add(a2_82052, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t194010, NM(215), SITE(122626), t194011, uint32_t(2)); }); });
if (less(get(get(K2_82043, NM(207), SITE(122627)), NM(65), SITE(122628)), Value(0.3), 1)) {
(void)({ const Value t194012 = P15_82046; ({ const Value t194013[] = {a2_82052, Value(0.5), Value(2.0), G.WARM4_1157, Value(0.5)}; invoke(t194012, NM(572), SITE(122629), t194013, uint32_t(5)); }); });
}
}
}
(void)({ const Value t194014 = P15_82046; ({ const Value t194015[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194014, NM(476), SITE(122630), t194015, uint32_t(5)); }); });
(void)({ const Value t194016 = P15_82046; ({ const Value t194017[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_82046, NM(190), SITE(122631)), Value(1.0)}; invoke(t194016, NM(210), SITE(122632), t194017, uint32_t(3)); }); });
(void)({ const Value t194018 = P15_82046; ({ const Value t194019[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t194018, NM(476), SITE(122633), t194019, uint32_t(5)); }); });
(void)({ const Value t194020 = P15_82046; ({ const Value t194021[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t194020, NM(573), SITE(122634), t194021, uint32_t(7)); }); });
if (less(get(get(K2_82043, NM(207), SITE(122635)), NM(65), SITE(122636)), Value(0.3), 1)) {
(void)({ const Value t194022 = P15_82046; ({ const Value t194023[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t194022, NM(572), SITE(122637), t194023, uint32_t(5)); }); });
}
if (less(get(get(K2_82043, NM(501), SITE(122638)), NM(489), SITE(122639)), Value(0.3), 0)) {
(void)({ const Value t194024 = listed({listed({Value((-8.0)), made(SHAPE(1962), {Value((-1.0)), TX(1076), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1579), {Value(1.0), TX(1076)})}), listed({Value(4.4), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}), listed({Value(5.4), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}), listed({Value(9.6), made(SHAPE(276), {Value((-1.0)), TX(1074)})})}); ({ const Value t194025[] = {Value(function(w13465, "", 2, {K2_82043, i_82044}, 2))}; invoke(t194024, NM(21), SITE(122640), t194025, uint32_t(1)); }); });
}
return undefined;
}
// function 98389
Value w13658(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_82885 = c.fn->held_()[0]; Box* e_82888 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_82891 = c[0]; 
return ({ const Value t195565[] = {({ const Value t195568 = ({ Value t195567 = G.CLOTH4_3099; element(t195567, Jmod(num(({ Value t195566 = get(q2_82885, NM(495), SITE(123463)); add(t195566, e_82888->v); })), 8.0)); }); ({ const Value t195569[] = {n3_82891, add(n3_82891, Value(2.0))}; invoke(t195568, NM(74), SITE(123464), t195569, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(123462)), undefined, t195565, uint32_t(2)); });
}
// function 98709
Value w13695(const Call& c) { (void)c;   const Value K2_83084 = c.fn->held_()[0]; const Value i_83085 = c.fn->held_()[1]; const double n3_83087 = num(c.fn->held_()[2]); const Value T6_83086 = c.fn->held_()[3];   
{ double j_83104 = 0.0;
for (; (j_83104 < 4.0); (j_83104 = (j_83104 + 1.0))) {
{
double u_83105 = ({ double t196127 = (num(get(K2_83084, NM(502), SITE(123820))) * 0.06); (t196127 + j_83104); });
(void)({ const Value t196128 = K2_83084; ({ const Value t196129[] = {({ Value t196131 = add(({ Value t196130 = get(i_83085, NM(103), SITE(123821)); add(t196130, Value(f13692(1.0, n3_83087, T6_83086))); }), Value(4.0)); add(t196131, Value((5.0 * std::sin((u_83105 + (j_83104 * 2.0)))))); }), Value((num(get(i_83085, NM(493), SITE(123822))) - 1.5)), ({ Obj* t196132 = object(4); copyInto(t196132, ({ const Value t196133 = K2_83084; ({ const Value t196134[] = {Value(Jmod(num(({ Value t196135 = get(i_83085, NM(492), SITE(123823)); add(t196135, Value(j_83104)); })), 89.0))}; invoke(t196133, NM(631), SITE(123824), t196134, uint32_t(1)); }); })); t196132->put(NM(152), Value(((j_83104 > 1.0) ? 0.66 : 1.0))); t196132->put(NM(370), Value(((std::cos((u_83105 + (j_83104 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t196132->put(NM(496), ((j_83104 > 1.0) ? Value(({ double t196136 = (num(get(K2_83084, NM(502), SITE(123825))) * 5.0); (t196136 + j_83104); })) : ({ 0.0; undefined; }))); Value{t196132}; })}; invoke(t196128, NM(505), SITE(123826), t196129, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99164
Value w13741(const Call& c) { (void)c;     Value a2_83376 = c[0]; 
return listed({listed({a2_83376, Value(0.0)}), listed({a2_83376, Value(4.4)})});
}
// function 99775
Value w13773(const Call& c) { (void)c;   const double y_83548 = num(c.fn->held_()[0]);  Value a2_83562 = c[0]; 
return listed({listed({Value((num(a2_83562) * 0.62)), Value((y_83548 + 2.7))}), listed({Value((num(a2_83562) * 1.08)), Value(y_83548)})});
}
// function 99863
Value w13795(const Call& c) { (void)c;   const Value X_83637 = c.fn->held_()[0]; const Value z_83638 = c.fn->held_()[1]; const Value n3_83636 = c.fn->held_()[2]; const Value o_83639 = c.fn->held_()[3];  Value K3_83640 = c[0]; 
return f13790(K3_83640, X_83637, z_83638, Value(function(w13796, "", 0, {K3_83640, n3_83636, X_83637, z_83638, o_83639}, 2)));
}
// pane7 100517
Value w13877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83889 = c[0]; Value h4_83890 = c[1]; Value t198680 = c[2]; if (t198680.undef()) t198680 = G.WARM15_3165; Value col_83891 = t198680; 
return ({ const Value t198681 = K2_83889; ({ const Value t198682[] = {({ const Value t198683 = K2_83889; ({ const Value t198684[] = {({ const Value t198685 = K2_83889; ({ const Value t198686[] = {({ const Value t198687 = get(K2_83889, NM(207), SITE(125497)); ({ const Value t198688[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t198687, NM(193), SITE(125498), t198688, uint32_t(1)); }); }), get(get(K2_83889, NM(207), SITE(125499)), NM(104), SITE(125500)), Value(0.3)}; invoke(t198685, NM(556), SITE(125501), t198686, uint32_t(3)); }); }), col_83891, Value((0.92 * num(({ const Value t198689 = get(K2_83889, NM(207), SITE(125502)); ({ const Value t198690[] = {h4_83890, Value(Jmod((num(h4_83890) * 7.31), 1.0))}; invoke(t198689, NM(154), SITE(125503), t198690, uint32_t(2)); }); }))))}; invoke(t198683, NM(556), SITE(125504), t198684, uint32_t(3)); }); })}; invoke(t198681, NM(555), SITE(125505), t198682, uint32_t(1)); }); });
}
// tusam 100890
Value w13938(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199201[] = {Value(6.0), ({ const Value t199202[] = {Value(function(w13939, "", 1, {}, 2))}; call(G.mid3_3204, undefined, t199202, uint32_t(1)); })}; call(G.set7_3181, undefined, t199201, uint32_t(2)); });
}
// farmer 101572
Value w13958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84264 = c[0]; Value X_84265 = c[1]; Value z_84266 = c[2]; Value seed2_84267 = c[3]; Value t199313 = c[4]; if (t199313.undef()) t199313 = Value(object()); Value o_84268 = t199313; 
Value f3_84269 = ({ Value t199315 = G.FIELD_1011; element(t199315, ({ const Value t199314[] = {get(K2_84264, NM(500), SITE(125774)), get(K2_84264, NM(103), SITE(125775))}; call(G.peopleAt_991, undefined, t199314, uint32_t(2)); })); });
(void)({ const Value t199316 = K2_84264; ({ const Value t199317[] = {X_84265, z_84266, ({ Obj* t199318 = object(3); copyInto(t199318, ({ const Value t199319 = K2_84264; ({ const Value t199320[] = {seed2_84267}; invoke(t199319, NM(631), SITE(125776), t199320, uint32_t(1)); }); })); copyInto(t199318, ({ const Value t199322 = f3_84269; !truthy(t199322) ? t199322 : made(SHAPE(2076), {f3_84269, (equal(f3_84269, Value(2.0)) ? TX(1197) : ({ Value t199321 = listed({TX(13117), TX(11993), TX(1160), TX(13118)}); element(t199321, double(i32(num(seed2_84267)) & i32(3.0))); }))}); })); copyInto(t199318, o_84268); Value{t199318}; })}; invoke(t199316, NM(505), SITE(125777), t199317, uint32_t(3)); }); });
const Value t199324 = listOf(({ const Value t199323[] = {K2_84264, X_84265, z_84266}; call(G.foot4_3225, undefined, t199323, uint32_t(3)); })); Value x_84270 = element(t199324, 0.0); Value y_84271 = element(t199324, 1.0); Value m3_84272 = element(t199324, 2.0); Value k_84273 = ({ const Value t199325 = get(o_84268, NM(152), SITE(125778)); truthy(t199325) ? t199325 : Value(1.0); }); bool w_84274 = equal(get(o_84268, NM(361), SITE(125779)), TX(1076)); bool s2_84275 = equal(get(o_84268, NM(361), SITE(125780)), TX(1320));
(void)({ const Value t199326[] = {K2_84264, add(x_84270, Value((((num(({ const Value t199327 = get(o_84268, NM(370), SITE(125781)); truthy(t199327) ? t199327 : Value(1.0); })) * (w_84274 ? 0.17 : 0.02)) * num(m3_84272)) * num(k_84273)))), y_84271, Value((num(m3_84272) * num(k_84273))), Value((s2_84275 ? 1.32 : 1.74)), Value(0.27), z_84266}; call(G.cone4_3223, undefined, t199326, uint32_t(7)); });
return undefined;
}
// bikes 102499
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84949 = c[0]; Value q2_84950 = c[1]; Value T6_84951 = c[2]; 
const Value t201399 = T6_84951; needObject(t201399); Value r4_84952 = get(t201399, NM(61), SITE(127121)); double n3_84953 = (3.0 + double(i32((num(({ const Value t201400[] = {Value(1.0)}; call(r4_84952, undefined, t201400, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_84954 = double(i32((num(({ const Value t201401[] = {Value(6.0)}; call(r4_84952, undefined, t201401, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_84955 = 0.0;
for (; (e_84955 < n3_84953); (e_84955 = (e_84955 + 1.0))) {
if ((n3_84953 > 3.0)) {
{
const Value t201406 = listOf(({ const Value t201403[] = {K2_84949, ({ Value t201404 = get(q2_84950, NM(103), SITE(127122)); add(t201404, Value(((e_84955 - (n3_84953 / 2.0)) * 0.95))); }), ({ Value t201405 = get(q2_84950, NM(493), SITE(127123)); add(t201405, Value((double(i32(e_84955) & i32(1.0)) * 0.2))); })}; call(G.foot4_3225, undefined, t201403, uint32_t(3)); })); Value x_84956 = element(t201406, 0.0); Value y_84957 = element(t201406, 1.0); Value m3_84958 = element(t201406, 2.0);
(void)({ const Value t201407[] = {({ const Value t201408[] = {K2_84949, x_84956, y_84957, m3_84958, get(T6_84951, NM(190), SITE(127124))}; call(G.pen5_3174, undefined, t201408, uint32_t(5)); }), Value((k_84954 + e_84955)), get(T6_84951, NM(204), SITE(127125))}; call(G.rear_3240, undefined, t201407, uint32_t(3)); });
}
} else {
(void)({ const Value t201409[] = {K2_84949, ({ Value t201410 = get(q2_84950, NM(103), SITE(127126)); add(t201410, Value(((e_84955 - (n3_84953 / 2.0)) * 2.1))); }), get(q2_84950, NM(493), SITE(127127)), Value((k_84954 + e_84955)), Value((less(({ const Value t201411[] = {Value(2.0)}; call(r4_84952, undefined, t201411, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_3241, undefined, t201409, uint32_t(5)); });
}
} }
if (less(({ const Value t201412[] = {Value(3.0)}; call(r4_84952, undefined, t201412, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t201413 = K2_84949; ({ const Value t201414[] = {Value(((num(get(q2_84950, NM(103), SITE(127128))) - (n3_84953 / 2.0)) - 1.0)), get(q2_84950, NM(493), SITE(127129)), ({ Obj* t201415 = object(3); copyInto(t201415, ({ const Value t201416 = K2_84949; ({ const Value t201417[] = {get(q2_84950, NM(495), SITE(127130))}; invoke(t201416, NM(631), SITE(127131), t201417, uint32_t(1)); }); })); t201415->put(NM(361), (less(({ const Value t201418[] = {Value(4.0)}; call(r4_84952, undefined, t201418, uint32_t(1)); }), Value(0.5), 0) ? TX(498) : TX(500))); t201415->put(NM(370), Value(1.0)); Value{t201415}; })}; invoke(t201413, NM(505), SITE(127132), t201414, uint32_t(3)); }); });
}
if (less(({ const Value t201419[] = {Value(5.0)}; call(r4_84952, undefined, t201419, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201420 = K2_84949; ({ const Value t201421[] = {add(add(get(q2_84950, NM(103), SITE(127133)), Value((n3_84953 / 2.0))), Value(1.0)), get(q2_84950, NM(493), SITE(127134)), ({ Obj* t201422 = object(4); copyInto(t201422, ({ const Value t201423 = K2_84949; ({ const Value t201424[] = {add(get(q2_84950, NM(495), SITE(127135)), Value(4.0))}; invoke(t201423, NM(631), SITE(127136), t201424, uint32_t(1)); }); })); t201422->put(NM(361), TX(500)); t201422->put(NM(370), Value((-1.0))); t201422->put(NM(84), TX(1074)); Value{t201422}; })}; invoke(t201420, NM(505), SITE(127137), t201421, uint32_t(3)); }); });
}
return undefined;
}
// monkeybridge 104602
Value w14154(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85926 = c[0]; Value i_85927 = c[1]; Value T6_85928 = c[2]; 
const Value t204228 = T6_85928; needObject(t204228); Value r4_85929 = get(t204228, NM(61), SITE(128897)); Value y_85930 = add(({ const Value t204229 = K2_85926; ({ const Value t204230[] = {Value(3.0), get(i_85927, NM(493), SITE(128898))}; invoke(t204229, NM(593), SITE(128899), t204230, uint32_t(2)); }); }), Value(1.0)); Value P15_85931 = ({ const Value t204231[] = {K2_85926, get(T6_85928, NM(477), SITE(128900)), y_85930, get(T6_85928, NM(302), SITE(128901)), get(T6_85928, NM(49), SITE(128902))}; call(G.pen5_3174, undefined, t204231, uint32_t(5)); }); const Value t204232 = K2_85926; needObject(t204232); Value c2_85932 = get(t204232, NM(186), SITE(128903));
(void)({ const double t204233 = 0.9; set(c2_85932, NM(290), Value(t204233), SITE(128904)); t204233; });

for (Walk t204234(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t204234.next();) { Value a2_85943 = t204234.now();
(void)f14155(add(a2_85943, Value((2.0 * num(({ const Value t204235[] = {Value(double(i32(std::fabs(num(a2_85943))) | i32(0.0)))}; call(r4_85929, undefined, t204235, uint32_t(1)); }))))), i_85927, P15_85931, T6_85928);
}
for (Walk t204236(listed({Value((-12.4)), Value(12.2)})); t204236.next();) { Value a2_85944 = t204236.now();
(void)f14155(a2_85944, i_85927, P15_85931, T6_85928);
}
Value wood5_85934 = ({ const Value t204237 = T6_85928; ({ const Value t204238[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t204237, NM(559), SITE(128905), t204238, uint32_t(1)); }); }); Value l_85935 = Value(array());
{ double e_85945 = 0.0;
for (; (e_85945 <= 10.0); (e_85945 = (e_85945 + 1.0))) {
(void)({ const Value t204240 = l_85935; ({ const Value t204241[] = {listed({Value(((-11.0) + (e_85945 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_85945 / 10.0) * M_PI)))))})}; invoke(t204240, NM(2), SITE(128906), t204241, uint32_t(1)); }); });
} }
(void)({ const Value t204242 = P15_85931; ({ const Value t204243[] = {listed({l_85935}), wood5_85934, Value(Jmax(1.3, (0.22 * num(get(T6_85928, NM(302), SITE(128907))))))}; invoke(t204242, NM(210), SITE(128908), t204243, uint32_t(3)); }); });
(void)({ const Value t204244 = P15_85931; ({ const Value t204245[] = {({ Arr* t204246 = array(2); t204246->push(({ const Value t204247 = l_85935; ({ const Value t204248[] = {Value(function(w14157, "", 1, {}, 2))}; invoke(t204247, NM(16), SITE(128909), t204248, uint32_t(1)); }); })); spread(t204246, ({ const Value t204249 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t204250[] = {Value(function(w14158, "", 1, {l_85935}, 2))}; invoke(t204249, NM(206), SITE(128910), t204250, uint32_t(1)); }); })); Value{t204246}; }), wood5_85934, Value(Jmax(1.0, (0.1 * num(get(T6_85928, NM(302), SITE(128911))))))}; invoke(t204244, NM(210), SITE(128912), t204245, uint32_t(3)); }); });
if ((less(get(get(K2_85926, NM(207), SITE(128913)), NM(65), SITE(128914)), Value(0.75), 0) && less(get(T6_85928, NM(302), SITE(128915)), Value(1.6), 1))) {
{
double u_85949 = (0.5 + (0.42 * std::sin((num(get(K2_85926, NM(502), SITE(128916))) * 0.12)))); double a2_85950 = ((-11.0) + (22.0 * u_85949)); double b_85951 = (1.4 + (2.0 * std::sin((u_85949 * M_PI)))); Value Q6_85952 = ({ const Value t204251[] = {K2_85926, ({ const Value t204252 = P15_85931; ({ const Value t204253[] = {Value(a2_85950)}; invoke(t204252, NM(477), SITE(128917), t204253, uint32_t(1)); }); }), ({ const Value t204254 = P15_85931; ({ const Value t204255[] = {Value(b_85951)}; invoke(t204254, NM(560), SITE(128918), t204255, uint32_t(1)); }); }), get(T6_85928, NM(302), SITE(128919)), get(T6_85928, NM(49), SITE(128920)), Value(((std::cos((num(get(K2_85926, NM(502), SITE(128921))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t204251, uint32_t(6)); }); double s2_85953 = (std::sin((num(get(K2_85926, NM(502), SITE(128922))) * 3.0)) * 0.2);
(void)({ const Value t204256 = Q6_85952; ({ const Value t204257[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_85953), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_85953)), Value(0.0)})})}), ({ const Value t204258 = T6_85928; ({ const Value t204259[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t204258, NM(559), SITE(128923), t204259, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_85928, NM(302), SITE(128924))))))}; invoke(t204256, NM(210), SITE(128925), t204257, uint32_t(3)); }); });
(void)({ const Value t204260 = Q6_85952; ({ const Value t204261[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t204262 = T6_85928; ({ const Value t204263[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t204262, NM(559), SITE(128926), t204263, uint32_t(1)); }); })}; invoke(t204260, NM(562), SITE(128927), t204261, uint32_t(2)); }); });
(void)({ const Value t204264[] = {K2_85926, ({ const Value t204265 = Q6_85952; ({ const Value t204266[] = {Value(0.0)}; invoke(t204265, NM(477), SITE(128928), t204266, uint32_t(1)); }); }), ({ const Value t204267 = Q6_85952; ({ const Value t204268[] = {Value(0.0)}; invoke(t204267, NM(560), SITE(128929), t204268, uint32_t(1)); }); }), get(T6_85928, NM(302), SITE(128930)), Value(1.66), Value(0.27), get(i_85927, NM(493), SITE(128931))}; call(G.cone4_3223, undefined, t204264, uint32_t(7)); });
}
}
(void)({ const Value t204269[] = {K2_85926, P15_85931, Value((2.0 + (3.0 * std::sin((num(get(K2_85926, NM(502), SITE(128932))) * 0.06))))), Value(5.0), ({ const Value t204270 = T6_85928; ({ const Value t204271[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t204270, NM(559), SITE(128933), t204271, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t204269, uint32_t(5)); });
if (less(get(get(K2_85926, NM(207), SITE(128934)), NM(65), SITE(128935)), Value(0.01), 1)) {
(void)({ const Value t204272[] = {K2_85926, P15_85931, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_3219, Value(0.8), Value(2.4)}; call(G.lampRow_3234, undefined, t204272, uint32_t(6)); });
}
return undefined;
}
// cyclos 104631
Value w14161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85957 = c[0]; Value q2_85958 = c[1]; Value T6_85959 = c[2]; 
Value f3_85960 = get(T6_85959, NM(204), SITE(128946)); bool ride6_85961 = less(({ const Value t204288 = T6_85959; ({ const Value t204289[] = {Value(1.0)}; invoke(t204288, NM(61), SITE(128947), t204289, uint32_t(1)); }); }), Value(0.5), 0); double n3_85962 = (ride6_85961 ? 2.0 : 3.0);
{ double j_85963 = 0.0;
for (; (j_85963 < n3_85962); (j_85963 = (j_85963 + 1.0))) {
{
double dir_85964 = (less(({ const Value t204291 = T6_85959; ({ const Value t204292[] = {Value(2.0)}; invoke(t204291, NM(61), SITE(128948), t204292, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85965 = (ride6_85961 ? (Jmod((Jmod(({ double t204296 = ({ double t204293 = (num(get(K2_85957, NM(502), SITE(128949))) * 1.9); (t204293 + (j_85963 * 5.0)); }); (t204296 + (num(({ const Value t204294 = T6_85959; ({ const Value t204295[] = {Value(3.0)}; invoke(t204294, NM(61), SITE(128950), t204295, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_85963 * 2.7) - 3.0)); Value X_85966 = add(get(q2_85958, NM(103), SITE(128951)), Value((dir_85964 * u_85965))); const Value t204298 = listOf(({ const Value t204297[] = {K2_85957, X_85966, get(q2_85958, NM(493), SITE(128952))}; call(G.foot4_3225, undefined, t204297, uint32_t(3)); })); Value x_85967 = element(t204298, 0.0); Value y_85968 = element(t204298, 1.0); Value m3_85969 = element(t204298, 2.0); Value P15_85970 = ({ const Value t204299[] = {K2_85957, x_85967, y_85968, m3_85969, get(T6_85959, NM(190), SITE(128953)), Value(dir_85964)}; call(G.pen5_3174, undefined, t204299, uint32_t(6)); }); Value a2_85971 = get(get(K2_85957, NM(186), SITE(128954)), NM(30), SITE(128955));
if (ride6_85961) {
(void)({ Value t204302 = get(K2_85957, NM(186), SITE(128956)); ({ const double t204301 = (num(a2_85971) * num(({ const Value t204300[] = {Value(std::fabs(u_85965)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204300, uint32_t(3)); }))); set(t204302, NM(30), Value(t204301), SITE(128957)); t204301; }); });
}
(void)({ const double t204303 = 0.9; set(get(K2_85957, NM(186), SITE(128958)), NM(290), Value(t204303), SITE(128959)); t204303; });
for (Walk t204304(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t204304.next();) { const Value t204305 = listOf(t204304.now()); Value b_85973 = element(t204305, 0.0); Value R6_85974 = element(t204305, 1.0);
{
(void)({ const Value t204306 = P15_85970; ({ const Value t204307[] = {b_85973, R6_85974, R6_85974, null, Value(true)}; invoke(t204306, NM(349), SITE(128960), t204307, uint32_t(5)); }); });
if (less(m3_85969, Value(7.0), 1)) {
{ double e_85975 = 0.0;
for (; (e_85975 < 3.0); (e_85975 = (e_85975 + 1.0))) {
{
double g_85976 = ({ double t204310 = (({ double t204309 = e_85975; (t204309 * G.TAU42_3249); }) / 6.0); (t204310 + (ride6_85961 ? (u_85965 / num(R6_85974)) : 0.0)); });
(void)({ const Value t204311 = P15_85970; ({ const Value t204312[] = {listed({listed({listed({Value((num(b_85973) - (std::cos(g_85976) * num(R6_85974)))), Value((num(R6_85974) - (std::sin(g_85976) * num(R6_85974))))}), listed({add(b_85973, Value((std::cos(g_85976) * num(R6_85974)))), add(R6_85974, Value((std::sin(g_85976) * num(R6_85974))))})})}), ({ const Value t204313 = K2_85957; ({ const Value t204314[] = {get(K2_85957, NM(49), SITE(128961)), Value(0.4)}; invoke(t204313, NM(555), SITE(128962), t204314, uint32_t(2)); }); }), Value(0.5)}; invoke(t204311, NM(210), SITE(128963), t204312, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t204315 = P15_85970; ({ const Value t204316[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t204317[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_85960, undefined, t204317, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_85969))))}; invoke(t204315, NM(210), SITE(128964), t204316, uint32_t(3)); }); });
(void)({ const Value t204318 = P15_85970; ({ const Value t204319[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t204320[] = {({ Value t204322 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t204322, Jmod(double(i32(num(({ Value t204321 = get(q2_85958, NM(495), SITE(128965)); add(t204321, Value(j_85963)); }))) & i32(255.0)), 3.0)); })}; call(f3_85960, undefined, t204320, uint32_t(1)); })}; invoke(t204318, NM(747), SITE(128966), t204319, uint32_t(2)); }); });
(void)({ const Value t204323 = P15_85970; ({ const Value t204324[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t204325[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_85960, undefined, t204325, uint32_t(1)); })}; invoke(t204323, NM(747), SITE(128967), t204324, uint32_t(2)); }); });
if ((ride6_85961 || (j_85963 == 0.0))) {
{
(void)({ const Value t204326 = P15_85970; ({ const Value t204327[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t204328[] = {({ Value t204329 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t204329, double(i32(num(get(q2_85958, NM(495), SITE(128968)))) & i32(1.0))); })}; call(f3_85960, undefined, t204328, uint32_t(1)); })}; invoke(t204326, NM(562), SITE(128969), t204327, uint32_t(2)); }); });
(void)({ const Value t204330 = P15_85970; ({ const Value t204331[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t204332[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_85960, undefined, t204332, uint32_t(1)); })}; invoke(t204330, NM(349), SITE(128970), t204331, uint32_t(4)); }); });
}
}
double s2_85972 = (ride6_85961 ? (std::sin((u_85965 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t204333 = P15_85970; ({ const Value t204334[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_85972))}), listed({Value((-0.62)), Value((0.26 + s2_85972))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_85972))}), listed({Value((-0.54)), Value((0.26 - s2_85972))})})}), ({ const Value t204335[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_85960, undefined, t204335, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_85969))))}; invoke(t204333, NM(210), SITE(128971), t204334, uint32_t(3)); }); });
(void)({ const Value t204336 = P15_85970; ({ const Value t204337[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t204338[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_85960, undefined, t204338, uint32_t(1)); })}; invoke(t204336, NM(562), SITE(128972), t204337, uint32_t(2)); }); });
(void)({ const Value t204339 = P15_85970; ({ const Value t204340[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t204341[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_85960, undefined, t204341, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_85969))))}; invoke(t204339, NM(210), SITE(128973), t204340, uint32_t(3)); }); });
if (less(m3_85969, Value(3.0), 1)) {
(void)({ const Value t204342[] = {K2_85957, ({ const Value t204343 = P15_85970; ({ const Value t204344[] = {Value((-0.6))}; invoke(t204343, NM(477), SITE(128974), t204344, uint32_t(1)); }); }), y_85968, m3_85969, Value(1.84), Value(0.24)}; call(G.cone4_3223, undefined, t204342, uint32_t(6)); });
}
(void)({ const Value t204345 = P15_85970; ({ const Value t204346[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t204347[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_85960, undefined, t204347, uint32_t(1)); }), Value(false)}; invoke(t204345, NM(349), SITE(128975), t204346, uint32_t(5)); }); });
(void)({ const Value t204348 = a2_85971; set(get(K2_85957, NM(186), SITE(128976)), NM(30), t204348, SITE(128977)); t204348; });
}
} }
return undefined;
}
// q2 105815
Value f14244(double k_86564, Value i_86546, Box* y_86553, Box* e_86554) { Globals& G = *now_; 
return ({ const Value t205894[] = {get(i_86546, NM(492), SITE(129902)), Value(((num(y_86553->v) * 20.0) + k_86564)), e_86554->v}; call(G.hash_268, undefined, t205894, uint32_t(3)); });
}
// function 105978
Value w14258(const Call& c) { (void)c;   const Value K2_86667 = c.fn->held_()[0]; const Value i_86668 = c.fn->held_()[1];   
{ double e_86680 = 0.0;
for (; (e_86680 < 3.0); (e_86680 = (e_86680 + 1.0))) {
(void)({ const Value t206269 = K2_86667; ({ const Value t206270[] = {Value(({ double t206271 = (num(get(i_86668, NM(103), SITE(130086))) - 8.0); (t206271 + (e_86680 * 1.6)); })), Value((num(get(i_86668, NM(493), SITE(130087))) - 1.6)), ({ Obj* t206272 = object(3); copyInto(t206272, ({ const Value t206273 = K2_86667; ({ const Value t206274[] = {({ Value t206275 = get(i_86668, NM(492), SITE(130088)); add(t206275, Value(e_86680)); })}; invoke(t206273, NM(631), SITE(130089), t206274, uint32_t(1)); }); })); t206272->put(NM(361), ((e_86680 == 1.0) ? TX(1076) : TX(500))); t206272->put(NM(370), Value((truthy(double(i32(e_86680) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t206272}; })}; invoke(t206269, NM(505), SITE(130090), t206270, uint32_t(3)); }); });
} }
return undefined;
}
// penguins 106254
Value w14286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86858 = c[0]; Value q2_86859 = c[1]; Value T6_86860 = c[2]; 
double n3_86861 = (7.0 + double(i32((num(({ const Value t206894 = T6_86860; ({ const Value t206895[] = {Value(1.0)}; invoke(t206894, NM(61), SITE(130492), t206895, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_86862 = get(T6_86860, NM(204), SITE(130493));
{ double j_86863 = 0.0;
for (; (j_86863 < n3_86861); (j_86863 = (j_86863 + 1.0))) {
{
bool still13_86864 = (Jmod(j_86863, 3.0) == 0.0); double w_86865 = 0.35; double dir_86866 = (truthy(double(i32(j_86863) & i32(1.0))) ? 1.0 : (-1.0)); double off3_86867 = (still13_86864 ? 0.0 : (3.0 * std::sin(({ double t206897 = ((num(get(K2_86858, NM(502), SITE(130494))) * w_86865) * 0.3); (t206897 + j_86863); })))); double go4_86868 = (still13_86864 ? dir_86866 : ((std::cos(({ double t206898 = ((num(get(K2_86858, NM(502), SITE(130495))) * w_86865) * 0.3); (t206898 + j_86863); })) > 0.0) ? 1.0 : (-1.0))); Value X_86869 = add(({ Value t206899 = get(q2_86859, NM(103), SITE(130496)); add(t206899, Value(((j_86863 - (n3_86861 / 2.0)) * 1.15))); }), Value(off3_86867)); Value z_86870 = ({ Value t206900 = get(q2_86859, NM(493), SITE(130497)); add(t206900, Value((Jmod(j_86863, 3.0) * 0.8))); }); const Value t206902 = listOf(({ const Value t206901[] = {K2_86858, X_86869, z_86870}; call(G.foot4_3225, undefined, t206901, uint32_t(3)); })); Value x_86871 = element(t206902, 0.0); Value y_86872 = element(t206902, 1.0); Value m3_86873 = element(t206902, 2.0); Value P15_86874 = ({ const Value t206903[] = {K2_86858, x_86871, y_86872, m3_86873, get(T6_86860, NM(190), SITE(130498)), Value(go4_86868)}; call(G.pen5_3174, undefined, t206903, uint32_t(6)); }); double s2_86875 = (still13_86864 ? 0.0 : (0.06 * std::sin(({ double t206904 = (num(get(K2_86858, NM(502), SITE(130499))) * 6.0); (t206904 + j_86863); }))));
(void)({ const double t206905 = 0.7; set(get(K2_86858, NM(186), SITE(130500)), NM(290), Value(t206905), SITE(130501)); t206905; });
(void)({ const Value t206906 = P15_86874; ({ const Value t206907[] = {listed({listed({Value(((-0.13) + s2_86875)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_86875)), Value(0.5)}), listed({Value((0.0 + s2_86875)), Value(0.62), Value((0.08 + s2_86875)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_86875)), Value(0.02)})}), ({ const Value t206908[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_86862, undefined, t206908, uint32_t(1)); })}; invoke(t206906, NM(747), SITE(130502), t206907, uint32_t(2)); }); });
(void)({ const Value t206909 = P15_86874; ({ const Value t206910[] = {listed({listed({Value((0.02 + s2_86875)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_86875)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_86875)), Value(0.05)})}), ({ const Value t206911[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_86862, undefined, t206911, uint32_t(1)); }), Value(false)}; invoke(t206909, NM(747), SITE(130503), t206910, uint32_t(3)); }); });
(void)({ const Value t206912 = P15_86874; ({ const Value t206913[] = {listed({listed({Value((0.08 + s2_86875)), Value(0.53)}), listed({Value((0.2 + s2_86875)), Value(0.5)}), listed({Value((0.08 + s2_86875)), Value(0.48)})}), ({ const Value t206914[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_86862, undefined, t206914, uint32_t(1)); }), Value(false)}; invoke(t206912, NM(562), SITE(130504), t206913, uint32_t(3)); }); });
(void)({ const Value t206915 = P15_86874; ({ const Value t206916[] = {listed({listed({listed({Value(((-0.1) + s2_86875)), Value(0.4)}), listed({Value(((-0.2) + s2_86875)), Value(0.2)})})}), ({ const Value t206917[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_86862, undefined, t206917, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86873))))}; invoke(t206915, NM(210), SITE(130505), t206916, uint32_t(3)); }); });
}
} }
return undefined;
}
// seller2 107815
Value w14382(const Call& c) { (void)c;     Value S44_87227 = c[0]; Value t207560 = c[1]; if (t207560.undef()) t207560 = Value(0.0); Value x_87228 = t207560; Value t207561 = c[2]; if (t207561.undef()) t207561 = Value(0.0); Value e_87229 = t207561; 
return ({ const Value t207562 = S44_87227; ({ const Value t207563[] = {Value(function(w14383, "", 0, {S44_87227, x_87228, e_87229}, 2))}; invoke(t207562, NM(233), SITE(130888), t207563, uint32_t(1)); }); });
}
// fish 107890
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87263 = c[0]; 
const Value t207689 = S44_87263; needObject(t207689); Value P15_87264 = get(t207689, NM(876), SITE(130958)); Value mat5_87265 = get(t207689, NM(559), SITE(130959)); Value K2_87266 = get(t207689, NM(1195), SITE(130960));
if (less(({ const Value t207690 = S44_87263; ({ const Value t207691[] = {Value(1.0)}; invoke(t207690, NM(61), SITE(130961), t207691, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t207692[] = {S44_87263, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7674, undefined, t207692, uint32_t(5)); });
}
(void)({ const Value t207693 = S44_87263; ({ const Value t207694[] = {Value(function(w14396, "", 0, {P15_87264, mat5_87265, S44_87263, K2_87266}, 2))}; invoke(t207693, NM(233), SITE(130962), t207694, uint32_t(1)); }); });
(void)({ const Value t207695[] = {S44_87263, Value(0.1)}; call(G.seller2_3358, undefined, t207695, uint32_t(2)); });
(void)({ const Value t207696[] = {S44_87263, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_3359, undefined, t207696, uint32_t(2)); });
(void)({ const Value t207697 = S44_87263; ({ const Value t207698[] = {Value(0.0), Value(1.85)}; invoke(t207697, NM(1664), SITE(130963), t207698, uint32_t(2)); }); });
return undefined;
}
// day12 108295
Value w14454(const Call& c) { (void)c;     Value e_87482 = c[0]; 
return Value(less(get(e_87482, NM(65), SITE(131325)), Value(0.6), 0));
}
// X 109795
Value w14554(const Call& c) { (void)c;   const Value x_87822 = c.fn->held_()[0];   
return x_87822;
}
// function 111052
Value w14671(const Call& c) { (void)c;   const Value K2_88746 = c.fn->held_()[0]; const Value q2_88747 = c.fn->held_()[1];  Value X_88754 = c[0]; 
return ({ const Value t211870 = get(K2_88746, NM(104), SITE(133464)); ({ const Value t211871[] = {X_88754, get(q2_88747, NM(493), SITE(133465))}; invoke(t211870, NM(81), SITE(133466), t211871, uint32_t(2)); }); });
}
// bigdish 113208
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89768 = c[0]; Value i_89769 = c[1]; Value T6_89770 = c[2]; 
Value P15_89771 = ({ const Value t214974[] = {K2_89768, T6_89770}; call(G.P04_3484, undefined, t214974, uint32_t(2)); }); const Value t214975 = T6_89770; needObject(t214975); Value mat5_89772 = get(t214975, NM(559), SITE(135152)); Value m3_89773 = get(t214975, NM(302), SITE(135153)); Value w_89774 = ({ const Value t214976[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_89772, undefined, t214976, uint32_t(1)); }); Value g_89775 = ({ const Value t214977[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_89772, undefined, t214977, uint32_t(1)); }); double a2_89776 = (0.5 + (0.24 * std::sin(num(({ double t214978 = (num(get(K2_89768, NM(502), SITE(135154))) * 0.01); add(Value(t214978), get(i_89769, NM(492), SITE(135155))); }))))); const Value t214979 = K2_89768; needObject(t214979); Value c2_89777 = get(t214979, NM(186), SITE(135156));
(void)({ const Value t214980 = P15_89771; ({ const Value t214981[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t214982[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_89772, undefined, t214982, uint32_t(1)); })}; invoke(t214980, NM(476), SITE(135157), t214981, uint32_t(5)); }); });
(void)({ const Value t214983 = P15_89771; ({ const Value t214984[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t214985[] = {K2_89768, Value(0.4)}; call(G.pane7_3173, undefined, t214985, uint32_t(2)); })}; invoke(t214983, NM(476), SITE(135158), t214984, uint32_t(5)); }); });
(void)({ const Value t214986 = P15_89771; ({ const Value t214987[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_89775}; invoke(t214986, NM(562), SITE(135159), t214987, uint32_t(2)); }); });
(void)({ const Value t214988 = c2_89777; invoke(t214988, NM(35), SITE(135160), nullptr, uint32_t(0)); });
(void)({ const Value t214989 = c2_89777; ({ const Value t214990[] = {({ const Value t214991 = P15_89771; ({ const Value t214992[] = {Value(0.0)}; invoke(t214991, NM(477), SITE(135161), t214992, uint32_t(1)); }); }), ({ const Value t214993 = P15_89771; ({ const Value t214994[] = {Value(12.2)}; invoke(t214993, NM(560), SITE(135162), t214994, uint32_t(1)); }); })}; invoke(t214989, NM(187), SITE(135163), t214990, uint32_t(2)); }); });
(void)({ const Value t214995 = c2_89777; ({ const Value t214996[] = {Value((-a2_89776))}; invoke(t214995, NM(279), SITE(135164), t214996, uint32_t(1)); }); });
Value D11_89778 = ({ const Value t214997[] = {K2_89768, Value(0.0), Value(0.0), Value((num(m3_89773) * 0.62)), get(T6_89770, NM(49), SITE(135165))}; call(G.pen5_3174, undefined, t214997, uint32_t(5)); });
(void)({ const Value t214998 = D11_89778; ({ const Value t214999[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_89774}; invoke(t214998, NM(747), SITE(135166), t214999, uint32_t(2)); }); });
(void)({ const Value t215000 = D11_89778; ({ const Value t215001[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_89775}; invoke(t215000, NM(747), SITE(135167), t215001, uint32_t(2)); }); });
(void)({ const Value t215002 = D11_89778; ({ const Value t215003[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_89775, Value(1.2)}; invoke(t215002, NM(210), SITE(135168), t215003, uint32_t(3)); }); });
(void)({ const Value t215004 = D11_89778; ({ const Value t215005[] = {Value(0.0), Value(13.0), Value(0.8), w_89774}; invoke(t215004, NM(349), SITE(135169), t215005, uint32_t(4)); }); });
(void)({ const Value t215006 = D11_89778; ({ const Value t215007[] = {({ const Value t215008 = global(NM(122), SITE(135170)); ({ const Value t215009[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14826, "", 2, {}, 2))}; invoke(t215008, NM(123), SITE(135171), t215009, uint32_t(2)); }); }), g_89775, Value(1.0)}; invoke(t215006, NM(210), SITE(135172), t215007, uint32_t(3)); }); });
(void)({ const Value t215010 = c2_89777; invoke(t215010, NM(40), SITE(135173), nullptr, uint32_t(0)); });
(void)({ const Value t215011 = P15_89771; ({ const Value t215012[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_89775, Value(1.0)}; invoke(t215011, NM(210), SITE(135174), t215012, uint32_t(3)); }); });
(void)({ const Value t215013[] = {K2_89768, P15_89771, listed({listed({Value(0.0), Value(5.0)})}), G.WARM19_3477, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t215013, uint32_t(6)); });
return undefined;
}
// minigolf 113267
Value w14838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89828 = c[0]; Value i_89829 = c[1]; Value T6_89830 = c[2]; 
Value P15_89831 = ({ const Value t215139[] = {K2_89828, T6_89830}; call(G.P04_3484, undefined, t215139, uint32_t(2)); }); const Value t215140 = T6_89830; needObject(t215140); Value mat5_89832 = get(t215140, NM(559), SITE(135263)); Value r4_89833 = get(t215140, NM(61), SITE(135264)); Value rock3_89834 = ({ const Value t215141[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_89832, undefined, t215141, uint32_t(1)); }); double up6_89835 = Jmod(num(({ Value t215142 = get(K2_89828, NM(502), SITE(135265)); add(t215142, Value(Jmod(num(get(i_89829, NM(492), SITE(135266))), 20.0))); })), 20.0);
(void)({ const Value t215143 = P15_89831; ({ const Value t215144[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_89834}; invoke(t215143, NM(562), SITE(135267), t215144, uint32_t(2)); }); });
(void)({ const Value t215145 = P15_89831; ({ const Value t215146[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t215147[] = {K2_89828, Value(0.12)}; call(G.dark3_3486, undefined, t215147, uint32_t(2)); }), Value(false)}; invoke(t215145, NM(562), SITE(135268), t215146, uint32_t(3)); }); });
Value wtr_89836 = ({ const Value t215148[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_89832, undefined, t215148, uint32_t(1)); });
(void)({ const Value t215149 = P15_89831; ({ const Value t215150[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_89836, Value(false)}; invoke(t215149, NM(562), SITE(135269), t215150, uint32_t(3)); }); });
(void)({ const Value t215151 = P15_89831; ({ const Value t215152[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t215153 = K2_89828; ({ const Value t215154[] = {({ const Value t215155 = K2_89828; ({ const Value t215156[] = {get(get(K2_89828, NM(207), SITE(135270)), NM(579), SITE(135271)), G.WHITE18_3476, Value(0.6)}; invoke(t215155, NM(556), SITE(135272), t215156, uint32_t(3)); }); }), Value(0.7)}; invoke(t215153, NM(555), SITE(135273), t215154, uint32_t(2)); }); }), Value(1.0)}; invoke(t215151, NM(210), SITE(135274), t215152, uint32_t(3)); }); });
if ((up6_89835 < 4.0)) {
{
{ double e_89839 = 0.0;
for (; (e_89839 < 7.0); (e_89839 = (e_89839 + 1.0))) {
{
Value u_89840 = ({ Value t215158 = get(K2_89828, NM(502), SITE(135275)); f417(t215158, 1.2, e_89839, Value(7.0), undefined); });
(void)({ Value t215169 = get(K2_89828, NM(186), SITE(135276)); Value t215170 = ({ const Value t215159 = P15_89831; ({ const Value t215160[] = {Value(((-4.7) + (((e_89839 - 3.0) * num(u_89840)) * 1.2)))}; invoke(t215159, NM(477), SITE(135277), t215160, uint32_t(1)); }); }); Value t215171 = ({ const Value t215161 = P15_89831; ({ const Value t215162[] = {Value(({ double t215163 = (13.0 + (7.0 * num(u_89840))); (t215163 - ((5.0 * num(u_89840)) * num(u_89840))); }))}; invoke(t215161, NM(560), SITE(135278), t215162, uint32_t(1)); }); }); double t215172 = ({ double t215164 = (0.5 + (1.3 * num(u_89840))); (t215164 * num(get(P15_89831, NM(302), SITE(135279)))); }); Value t215173 = ({ const Value t215165 = K2_89828; ({ const Value t215166[] = {get(get(K2_89828, NM(207), SITE(135280)), NM(579), SITE(135281)), G.WHITE18_3476, Value(0.7)}; invoke(t215165, NM(556), SITE(135282), t215166, uint32_t(3)); }); }); double t215174 = ({ double t215168 = (0.5 * (1.0 - num(u_89840))); (t215168 * num(({ const Value t215167[] = {Value(Jmin(up6_89835, (4.0 - up6_89835))), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t215167, uint32_t(3)); }))); }); f425(t215169, t215170, t215171, t215172, t215173, Value(t215174), Value(e_89839)); });
}
} }
}
}
(void)({ const Value t215175 = P15_89831; ({ const Value t215176[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t215177[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_89832, undefined, t215177, uint32_t(1)); })}; invoke(t215175, NM(476), SITE(135283), t215176, uint32_t(5)); }); });
for (Walk t215178(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t215178.next();) { const Value t215179 = listOf(t215178.now()); Value x_89841 = element(t215179, 0.0); Value q2_89842 = element(t215179, 1.0);
{
(void)({ const Value t215180 = P15_89831; ({ const Value t215181[] = {listed({listed({listed({x_89841, Value(0.4)}), listed({x_89841, Value(2.6)})})}), ({ const Value t215182[] = {G.CREAM5_3483}; call(mat5_89832, undefined, t215182, uint32_t(1)); }), Value(1.2)}; invoke(t215180, NM(210), SITE(135284), t215181, uint32_t(3)); }); });
(void)({ const Value t215183 = P15_89831; ({ const Value t215184[] = {listed({listed({x_89841, Value(2.6)}), listed({add(x_89841, Value(1.1)), Value(2.2)}), listed({x_89841, Value(1.8)})}), ({ const Value t215185[] = {q2_89842}; call(mat5_89832, undefined, t215185, uint32_t(1)); })}; invoke(t215183, NM(562), SITE(135285), t215184, uint32_t(2)); }); });
}
}
Value h4_89837 = ({ const Value t215186[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_89832, undefined, t215186, uint32_t(1)); });
(void)({ const Value t215187 = P15_89831; ({ const Value t215188[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_89837}; invoke(t215187, NM(747), SITE(135286), t215188, uint32_t(2)); }); });
(void)({ const Value t215189 = P15_89831; ({ const Value t215190[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_89837, Value(Jmax(1.4, (0.34 * num(get(P15_89831, NM(302), SITE(135287))))))}; invoke(t215189, NM(210), SITE(135288), t215190, uint32_t(3)); }); });
(void)({ const Value t215191 = P15_89831; ({ const Value t215192[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t215193[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_89832, undefined, t215193, uint32_t(1)); })}; invoke(t215191, NM(562), SITE(135289), t215192, uint32_t(2)); }); });
Value b_89838 = ({ const Value t215194[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_89832, undefined, t215194, uint32_t(1)); });
(void)({ const Value t215195 = P15_89831; ({ const Value t215196[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_89838}; invoke(t215195, NM(747), SITE(135290), t215196, uint32_t(2)); }); });
(void)({ const Value t215197 = P15_89831; ({ const Value t215198[] = {Value((-12.0)), Value(4.4), Value(0.8), b_89838}; invoke(t215197, NM(349), SITE(135291), t215198, uint32_t(4)); }); });
(void)({ const Value t215199 = P15_89831; ({ const Value t215200[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t215201[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_89832, undefined, t215201, uint32_t(1)); }), Value(false)}; invoke(t215199, NM(747), SITE(135292), t215200, uint32_t(3)); }); });
(void)({ const Value t215202 = P15_89831; ({ const Value t215203[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_89838, Value(Jmax(1.8, (0.5 * num(get(P15_89831, NM(302), SITE(135293))))))}; invoke(t215202, NM(210), SITE(135294), t215203, uint32_t(3)); }); });
(void)({ const Value t215204 = P15_89831; ({ const Value t215205[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t215206[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89832, undefined, t215206, uint32_t(1)); }), Value(1.5)}; invoke(t215204, NM(210), SITE(135295), t215205, uint32_t(3)); }); });
(void)({ const Value t215207 = P15_89831; ({ const Value t215208[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t215209[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_89832, undefined, t215209, uint32_t(1)); })}; invoke(t215207, NM(476), SITE(135296), t215208, uint32_t(5)); }); });
(void)({ const Value t215210 = P15_89831; ({ const Value t215211[] = {({ Value t215212 = listed({TX(13479), TX(13480), TX(13481)}); element(t215212, Jmod(num(get(i_89829, NM(492), SITE(135297))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t215213[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_89832, undefined, t215213, uint32_t(1)); })}; invoke(t215210, NM(39), SITE(135298), t215211, uint32_t(5)); }); });
(void)({ const Value t215214[] = {K2_89828, P15_89831, ({ Value t215215 = listed({TX(13479), TX(13480), TX(13481)}); element(t215215, Jmod(num(get(i_89829, NM(492), SITE(135299))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_3169, NM(24), SITE(135300)), Value((less(get(get(K2_89828, NM(207), SITE(135301)), NM(65), SITE(135302)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3177, undefined, t215214, uint32_t(8)); });
if (less(get(get(K2_89828, NM(268), SITE(135303)), NM(174), SITE(135304)), Value(9.0), 1)) {
{ double e_89843 = 0.0;
for (; (e_89843 < 4.0); (e_89843 = (e_89843 + 1.0))) {
(void)({ const Value t215217 = K2_89828; ({ const Value t215218[] = {Value(({ double t215219 = (num(get(i_89829, NM(103), SITE(135305))) - 24.0); (t215219 + (e_89843 * 13.0)); })), Value((num(get(i_89829, NM(493), SITE(135306))) - 1.0)), ({ Obj* t215220 = object(4); copyInto(t215220, ({ const Value t215221 = K2_89828; ({ const Value t215222[] = {({ Value t215223 = get(i_89829, NM(492), SITE(135307)); add(t215223, Value(e_89843)); })}; invoke(t215221, NM(631), SITE(135308), t215222, uint32_t(1)); }); })); t215220->put(NM(361), (truthy(double(i32(e_89843) & i32(1.0))) ? TX(1076) : TX(500))); t215220->put(NM(370), Value((truthy(double(i32(e_89843) & i32(1.0))) ? 1.0 : (-1.0)))); t215220->put(NM(152), Value(((e_89843 == 2.0) ? 0.7 : 1.0))); Value{t215220}; })}; invoke(t215217, NM(505), SITE(135309), t215218, uint32_t(3)); }); });
} }
}
for (Walk t215224(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t215224.next();) { Value x_89844 = t215224.now();
(void)({ double t215227 = (7.0 + (3.0 * num(({ const Value t215225[] = {add(x_89844, Value(30.0))}; call(r4_89833, undefined, t215225, uint32_t(1)); })))); double t215228 = double(i32(num(add(get(i_89829, NM(492), SITE(135310)), x_89844))) & i32(1023.0)); f3284(K2_89828, P15_89831, x_89844, Value(t215227), Value(t215228), ({ const Value t215226[] = {G.LEAF2_3480}; call(mat5_89832, undefined, t215226, uint32_t(1)); }), undefined); });
}
(void)({ const Value t215229[] = {K2_89828, P15_89831, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t215229, uint32_t(6)); });
if (less(get(get(K2_89828, NM(207), SITE(135311)), NM(65), SITE(135312)), Value(0.01), 1)) {
(void)({ const Value t215230[] = {K2_89828, ({ const Value t215231 = P15_89831; ({ const Value t215232[] = {Value((-5.0))}; invoke(t215231, NM(477), SITE(135313), t215232, uint32_t(1)); }); }), ({ const Value t215233 = P15_89831; ({ const Value t215234[] = {Value(7.0)}; invoke(t215233, NM(560), SITE(135314), t215234, uint32_t(1)); }); }), Value((11.0 * num(get(P15_89831, NM(302), SITE(135315))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K2_89828, NM(207), SITE(135316)), NM(65), SITE(135317)))))}; call(G.glow3_3175, undefined, t215230, uint32_t(6)); });
}
return undefined;
}
// r4 113914
Value f14903(Value n3_90203, Value K2_90195, Value i_90196) { Globals& G = *now_; 
return ({ const Value t216199[] = {get(get(K2_90195, NM(500), SITE(135872)), NM(492), SITE(135873)), add(Value(2780.0), n3_90203), i_90196}; call(G.hash_268, undefined, t216199, uint32_t(3)); });
}
// lookOf5 117209
Value w15210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91384 = c[0]; Value Q6_91385 = c[1]; 
return ({ const Value t218550 = Q6_91385; Value t218549 = get(t218550, NM(256), SITE(137243)); if (!truthy(t218549)) { t218549 = ({ ({ const Value t218555 = (truthy(get(Q6_91385, NM(550), SITE(137254))) ? ({ const Value t218551[] = {get(K2_91384, NM(500), SITE(137245)), get(Q6_91385, NM(550), SITE(137246))}; call(G.charOf_3647, undefined, t218551, uint32_t(2)); }) : ({ const Value t218552[] = {get(K2_91384, NM(500), SITE(137247)), ({ const Value t218553[] = {get(K2_91384, NM(500), SITE(137248)), Value((num(({ Value t218554 = get(get(Q6_91385, NM(140), SITE(137249)), NM(60), SITE(137250)); add(t218554, get(get(Q6_91385, NM(140), SITE(137251)), NM(129), SITE(137252))); })) / 2.0))}; call(G.underAt_3606, undefined, t218553, uint32_t(2)); }), get(Q6_91385, NM(140), SITE(137253))}; call(G.charHall_3648, undefined, t218552, uint32_t(3)); })); set(Q6_91385, NM(1252), t218555, SITE(137255)); t218555; }); (({ Obj* t218556 = object(2); copyInto(t218556, ({ Value t218557 = G.LOOKS3_3712; element(t218557, get(Q6_91385, NM(83), SITE(137256))); })); copyInto(t218556, ({ Value t218558 = G.SQUARE2_3672; element(t218558, get(Q6_91385, NM(1252), SITE(137257))); })); Value{t218556}; })); }); set(t218550, NM(256), t218549, SITE(137244)); } t218549; });
}
// span 117464
Value w15220(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// function 117513
Value w15227(const Call& c) { (void)c;   const Value K2_91413 = c.fn->held_()[0]; const Value U2_91415 = c.fn->held_()[1];  Value q2_91419 = c[0]; 
return ({ const Value t218582 = K2_91413; ({ const Value t218583[] = {({ const Value t218584 = U2_91415; ({ const Value t218585[] = {q2_91419}; invoke(t218584, NM(876), SITE(137274), t218585, uint32_t(1)); }); })}; invoke(t218582, NM(555), SITE(137275), t218583, uint32_t(1)); }); });
}
// open5 118093
Value w15230(const Call& c) { (void)c;     Value K2_91435 = c[0]; Value t_91436 = c[1]; 
return ({ const bool t218615 = !!truthy(get(t_91436, NM(102), SITE(137291))); !t218615 ? Value(t218615) : ({ const Value t218613 = get(t_91436, NM(102), SITE(137292)); ({ const Value t218614[] = {Value(function(w15231, "", 1, {K2_91435}, 2))}; invoke(t218613, NM(73), SITE(137293), t218614, uint32_t(1)); }); }); });
}
// s 118375
Value w15234(const Call& c) { (void)c;     Value X_91447 = c[0]; 
return X_91447;
}
// ribs 118876
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91501 = c[0]; Value col_91502 = c[1]; 
for (Walk t218712(listed({Value((-6.0)), Value(5.66)})); t218712.next();) { Value x_91503 = t218712.now();
{
(void)({ const Value t218713 = B14_91501; ({ const Value t218714[] = {x_91503, Value(0.0), Value(0.34), Value(G.H4_3749), col_91502, Value(0.3)}; invoke(t218713, NM(476), SITE(137376), t218714, uint32_t(6)); }); });
{ double y_91504 = 0.5;
for (; ({ double t218716 = y_91504; (t218716 < G.H4_3749); }); (void)(y_91504 = (y_91504 + 0.8))) {
(void)({ const Value t218717 = B14_91501; ({ const Value t218718[] = {add(x_91503, Value(0.17)), Value(y_91504), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t218717, NM(349), SITE(137377), t218718, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// p 119267
Value f15286(Value z_91632, Value h4_91633, Value d_91634, Value K2_91628, Value X_91629, Value G22_91630) { if (missing(d_91634)) d_91634 = Value(0.0); 
return listed({({ const Value t219063 = K2_91628; ({ const Value t219064[] = {add(X_91629, d_91634), z_91632}; invoke(t219063, NM(592), SITE(137522), t219064, uint32_t(2)); }); }), ({ const Value t219065 = K2_91628; ({ const Value t219066[] = {add(G22_91630, h4_91633), z_91632}; invoke(t219065, NM(593), SITE(137523), t219066, uint32_t(2)); }); })});
}
Value w15286(const Call& c) { (void)c; const Value K2_91628 = c.fn->held_()[0]; const Value X_91629 = c.fn->held_()[1]; const Value G22_91630 = c.fn->held_()[2]; return Value(f15286(c[0], c[1], c[2], K2_91628, X_91629, G22_91630)); }
// function 119667
Value w15315(const Call& c) { (void)c;     Value x_91748 = c[0]; 
return listed({listed({x_91748, Value(11.0)}), listed({add(x_91748, Value(3.0)), Value(9.8)})});
}
// samples 121279
Value w15429(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92498 = c[0]; Value q2_92499 = c[1]; Value T6_92500 = c[2]; 
Value P15_92501 = ({ const Value t221464[] = {K2_92498, T6_92500}; call(G.small8_3839, undefined, t221464, uint32_t(2)); }); Value f3_92502 = get(T6_92500, NM(204), SITE(138969));
(void)({ const Value t221465 = T6_92500; ({ const Value t221466[] = {get(T6_92500, NM(7), SITE(138970)), get(T6_92500, NM(8), SITE(138971)), Value(1.0)}; invoke(t221465, NM(239), SITE(138972), t221466, uint32_t(3)); }); });
(void)({ const Value t221467 = P15_92501; ({ const Value t221468[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t221469[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_92502, undefined, t221469, uint32_t(1)); })}; invoke(t221467, NM(476), SITE(138973), t221468, uint32_t(5)); }); });
(void)({ const Value t221470 = P15_92501; ({ const Value t221471[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t221470, NM(210), SITE(138974), t221471, uint32_t(1)); }); });
(void)({ const Value t221472 = P15_92501; ({ const Value t221473[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t221474[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_92502, undefined, t221474, uint32_t(1)); })}; invoke(t221472, NM(747), SITE(138975), t221473, uint32_t(2)); }); });
(void)({ const Value t221475[] = {K2_92498, get(q2_92499, NM(103), SITE(138976)), get(q2_92499, NM(493), SITE(138977)), made(SHAPE(2201), {Value(1.0), TX(1076), Value((-0.24)), ({ Value t221476 = G.HUE2_3847; element(t221476, double(i32(num(get(q2_92499, NM(495), SITE(138978)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t221475, uint32_t(4)); });
if (less(({ const Value t221477 = q2_92499; ({ const Value t221478[] = {Value(2.0)}; invoke(t221477, NM(61), SITE(138979), t221478, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t221479[] = {K2_92498, add(get(q2_92499, NM(103), SITE(138980)), Value(5.0)), get(q2_92499, NM(493), SITE(138981)), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}; call(G.who_3848, undefined, t221479, uint32_t(4)); });
}
return undefined;
}
// villa 123381
Value w15594(const Call& c) { Globals& G = *now_; (void)c;     Value l_93300 = restArgs(c, 0); 
return ({ Arr* t222797 = array(3); t222797->push(TX(12360)); t222797->push(G.villa__7908); spread(t222797, l_93300); const Value t222797r = call(G.whole_3962, undefined, t222797->a, uint32_t(t222797->n)); keep(t222797); t222797r; });
}
// pole2 124184
Value w15624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93455 = c[0]; Value P15_93456 = c[1]; Value a2_93457 = c[2]; Value h4_93458 = c[3]; Value w_93459 = c[4]; Value hh_93460 = c[5]; Value t_93461 = c[6]; Value q2_93462 = c[7]; Value t223047 = c[8]; if (t223047.undef()) t223047 = Value(object()); Value o_93463 = t223047; 
Value f3_93464 = ({ const Value t223048[] = {K2_93455}; call(G.near6_3171, undefined, t223048, uint32_t(1)); });
(void)({ const Value t223049 = P15_93456; ({ const Value t223050[] = {listed({listed({listed({a2_93457, Value(0.0)}), listed({a2_93457, h4_93458})})}), ({ const Value t223051[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_93464, undefined, t223051, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_93456, NM(302), SITE(139709))))))}; invoke(t223049, NM(210), SITE(139710), t223050, uint32_t(3)); }); });
(void)({ const Value t223052[] = {K2_93455, P15_93456, Value((num(a2_93457) - (num(w_93459) / 2.0))), h4_93458, w_93459, hh_93460, t_93461, q2_93462, o_93463}; call(G.plate5_3910, undefined, t223052, uint32_t(9)); });
return undefined;
}
// px3 124949
Value f15640(Value X_93588, Value K2_93573, Value z_93578) { 
return ({ const Value t223445 = K2_93573; ({ const Value t223446[] = {X_93588, z_93578}; invoke(t223445, NM(592), SITE(139938), t223446, uint32_t(2)); }); });
}
// function 125555
Value w15695(const Call& c) { (void)c;     Value __94024 = c[0]; Value e_94025 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_94025) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_94025) * 4.0))), Value(14.8)})});
}
// tetra 125740
Value w15709(const Call& c) { (void)c;     Value P15_94140 = c[0]; Value a2_94141 = c[1]; Value b_94142 = c[2]; Value q2_94143 = c[3]; Value t225158 = c[4]; if (t225158.undef()) t225158 = Value(1.0); Value k_94144 = t225158; 
(void)({ const Value t225159 = P15_94140; ({ const Value t225160[] = {listed({listed({Value((num(a2_94141) - (1.0 * num(k_94144)))), b_94142}), listed({Value((num(a2_94141) - (0.55 * num(k_94144)))), add(b_94142, Value((0.15 * num(k_94144))))}), listed({Value((num(a2_94141) - (0.25 * num(k_94144)))), add(b_94142, Value((0.8 * num(k_94144))))}), listed({Value((num(a2_94141) - (0.28 * num(k_94144)))), add(b_94142, Value((1.6 * num(k_94144))))}), listed({add(a2_94141, Value((0.28 * num(k_94144)))), add(b_94142, Value((1.6 * num(k_94144))))}), listed({add(a2_94141, Value((0.25 * num(k_94144)))), add(b_94142, Value((0.8 * num(k_94144))))}), listed({add(a2_94141, Value((0.55 * num(k_94144)))), add(b_94142, Value((0.15 * num(k_94144))))}), listed({add(a2_94141, Value((1.0 * num(k_94144)))), b_94142}), listed({add(a2_94141, Value((0.8 * num(k_94144)))), Value((num(b_94142) - (0.4 * num(k_94144))))}), listed({a2_94141, add(b_94142, Value((0.1 * num(k_94144))))}), listed({Value((num(a2_94141) - (0.8 * num(k_94144)))), Value((num(b_94142) - (0.4 * num(k_94144))))})}), q2_94143}; invoke(t225159, NM(562), SITE(140789), t225160, uint32_t(2)); }); });
return undefined;
}
// blue 126080
Value w15739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94310 = c[0]; Value P15_94311 = c[1]; Value a2_94312 = c[2]; Value b_94313 = c[3]; Value w_94314 = c[4]; Value h4_94315 = c[5]; Value t225445 = c[6]; if (t225445.undef()) t225445 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_94316 = t225445; 
(void)({ const Value t225446 = P15_94311; ({ const Value t225447[] = {a2_94312, b_94313, w_94314, h4_94315, ({ const Value t225449 = ({ const Value t225448[] = {K2_94310}; call(G.near6_3171, undefined, t225448, uint32_t(1)); }); ({ const Value t225450[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t225449, undefined, t225450, uint32_t(1)); }); })}; invoke(t225446, NM(476), SITE(140942), t225447, uint32_t(5)); }); });
(void)({ const Value t225451 = P15_94311; ({ const Value t225452[] = {add(a2_94312, Value(0.05)), add(b_94313, Value(0.05)), Value((num(w_94314) - 0.1)), Value((num(h4_94315) - 0.1)), ({ const Value t225453 = K2_94310; ({ const Value t225454[] = {({ const Value t225455 = K2_94310; ({ const Value t225456[] = {({ const Value t225457 = get(K2_94310, NM(207), SITE(140943)); ({ const Value t225458[] = {q2_94316}; invoke(t225457, NM(193), SITE(140944), t225458, uint32_t(1)); }); }), q2_94316, Value(({ double t225461 = (0.5 * Jmax(0.0, num(({ const Value t225459 = get(K2_94310, NM(197), SITE(140945)); truthy(t225459) ? t225459 : Value(0.0); })))); (t225461 * num(({ const Value t225460[] = {K2_94310}; call(G.eve3_3904, undefined, t225460, uint32_t(1)); }))); }))}; invoke(t225455, NM(556), SITE(140946), t225456, uint32_t(3)); }); })}; invoke(t225453, NM(555), SITE(140947), t225454, uint32_t(1)); }); }), Value(false)}; invoke(t225451, NM(476), SITE(140948), t225452, uint32_t(6)); }); });
return undefined;
}
// taxirank 126503
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94616 = c[0]; Value q2_94617 = c[1]; Value T6_94618 = c[2]; 
Value P15_94619 = ({ const Value t226372[] = {K2_94616, T6_94618}; call(G.at11_4051, undefined, t226372, uint32_t(2)); });
(void)({ const Value t226373[] = {K2_94616, P15_94619, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_4062, undefined, t226373, uint32_t(6)); });
(void)({ const Value t226374 = P15_94619; ({ const Value t226375[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t226377 = ({ const Value t226376[] = {K2_94616}; call(G.near6_3171, undefined, t226376, uint32_t(1)); }); ({ const Value t226378[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t226377, undefined, t226378, uint32_t(1)); }); }), Value(1.4)}; invoke(t226374, NM(210), SITE(141482), t226375, uint32_t(3)); }); });
(void)({ const Value t226379 = P15_94619; ({ const Value t226380[] = {TX(13765), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t226382 = ({ const Value t226381[] = {K2_94616}; call(G.near6_3171, undefined, t226381, uint32_t(1)); }); ({ const Value t226383[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t226382, undefined, t226383, uint32_t(1)); }); })}; invoke(t226379, NM(39), SITE(141483), t226380, uint32_t(5)); }); });
{ double e_94620 = 0.0;
for (; (e_94620 < 2.0); (e_94620 = (e_94620 + 1.0))) {
(void)({ const Value t226385[] = {K2_94616, Value(({ double t226386 = (num(get(q2_94617, NM(103), SITE(141484))) - 2.0); (t226386 + (e_94620 * 5.0)); })), get(q2_94617, NM(493), SITE(141485)), TX(2493), Value(1.0), ({ Value t226387 = get(q2_94617, NM(495), SITE(141486)); add(t226387, Value(e_94620)); })}; call(G.park3_4015, undefined, t226385, uint32_t(6)); });
} }
(void)({ const Value t226388 = K2_94616; ({ const Value t226389[] = {Value((num(get(q2_94617, NM(103), SITE(141487))) - 5.8)), Value((num(get(q2_94617, NM(493), SITE(141488))) - 0.2)), ({ Obj* t226390 = object(2); copyInto(t226390, ({ const Value t226391 = K2_94616; ({ const Value t226392[] = {get(q2_94617, NM(495), SITE(141489))}; invoke(t226391, NM(631), SITE(141490), t226392, uint32_t(1)); }); })); t226390->put(NM(361), TX(498)); Value{t226390}; })}; invoke(t226388, NM(505), SITE(141491), t226389, uint32_t(3)); }); });
return undefined;
}
// ama 126814
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94836 = c[0]; Value q2_94837 = c[1]; Value T6_94838 = c[2]; 
Value P15_94839 = ({ const Value t227091[] = {K2_94836, T6_94838}; call(G.at11_4051, undefined, t227091, uint32_t(2)); }); Value f3_94840 = ({ const Value t227092[] = {K2_94836}; call(G.near6_3171, undefined, t227092, uint32_t(1)); });
(void)({ const Value t227093 = T6_94838; ({ const Value t227094[] = {get(T6_94838, NM(7), SITE(141931)), get(T6_94838, NM(8), SITE(141932)), Value(2.0)}; invoke(t227093, NM(239), SITE(141933), t227094, uint32_t(3)); }); });
(void)({ const Value t227095[] = {K2_94836, P15_94839, Value(0.0), get(q2_94837, NM(495), SITE(141934))}; call(G.fire3_4037, undefined, t227095, uint32_t(4)); });
for (Walk t227096(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t227096.next();) { const Value t227097 = listOf(t227096.now()); Value a2_94841 = element(t227097, 0.0); Value d_94842 = element(t227097, 1.0);
(void)({ const Value t227098 = K2_94836; ({ const Value t227099[] = {add(get(q2_94837, NM(103), SITE(141935)), a2_94841), get(q2_94837, NM(493), SITE(141936)), ({ Obj* t227100 = object(7); copyInto(t227100, ({ const Value t227101 = K2_94836; ({ const Value t227102[] = {Value(double(i32(num(({ Value t227103 = get(q2_94837, NM(495), SITE(141937)); add(t227103, Value((num(a2_94841) * 10.0))); }))) | i32(0.0)))}; invoke(t227101, NM(631), SITE(141938), t227102, uint32_t(1)); }); })); t227100->put(NM(460), TX(12967)); t227100->put(NM(258), TX(12967)); t227100->put(NM(283), TX(12967)); t227100->put(NM(361), TX(1320)); t227100->put(NM(801), TX(1384)); t227100->put(NM(370), d_94842); Value{t227100}; })}; invoke(t227098, NM(505), SITE(141939), t227099, uint32_t(3)); }); });
}
(void)({ const Value t227104 = P15_94839; ({ const Value t227105[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t227106[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_94840, undefined, t227106, uint32_t(1)); })}; invoke(t227104, NM(476), SITE(141940), t227105, uint32_t(5)); }); });
(void)({ const Value t227107 = P15_94839; ({ const Value t227108[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t227109[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_94840, undefined, t227109, uint32_t(1)); })}; invoke(t227107, NM(349), SITE(141941), t227108, uint32_t(4)); }); });
(void)({ const Value t227110[] = {K2_94836, P15_94839, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_94837, NM(495), SITE(141942)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3953, undefined, t227110, uint32_t(9)); });
return undefined;
}
// foxshrine 126941
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94938 = c[0]; Value q2_94939 = c[1]; Value T6_94940 = c[2]; 
Value P15_94941 = ({ const Value t227364[] = {K2_94938, T6_94940}; call(G.at11_4051, undefined, t227364, uint32_t(2)); });
(void)({ const Value t227365 = T6_94940; ({ const Value t227366[] = {get(T6_94940, NM(7), SITE(142054)), get(T6_94940, NM(8), SITE(142055)), Value(1.6)}; invoke(t227365, NM(239), SITE(142056), t227366, uint32_t(3)); }); });
{ double e_94943 = 3.0;
for (; (e_94943 >= 0.0); (e_94943 = (e_94943 - 1.0))) {
(void)({ const Value t227368[] = {K2_94938, P15_94941, Value(((-0.9) + (e_94943 * 0.62))), Value((2.5 - (e_94943 * 0.14))), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t227368, uint32_t(6)); });
} }
(void)({ const Value t227369[] = {K2_94938, P15_94941, Value(2.6), Value(1.0)}; call(G.foxes_4038, undefined, t227369, uint32_t(4)); });
Value f3_94942 = ({ const Value t227370[] = {K2_94938}; call(G.near6_3171, undefined, t227370, uint32_t(1)); });
(void)({ const Value t227371 = P15_94941; ({ const Value t227372[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t227373[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_94942, undefined, t227373, uint32_t(1)); })}; invoke(t227371, NM(476), SITE(142057), t227372, uint32_t(5)); }); });
(void)({ const Value t227374 = P15_94941; ({ const Value t227375[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t227376[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_94942, undefined, t227376, uint32_t(1)); })}; invoke(t227374, NM(476), SITE(142058), t227375, uint32_t(5)); }); });
(void)({ const Value t227377 = P15_94941; ({ const Value t227378[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t227379[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_94942, undefined, t227379, uint32_t(1)); })}; invoke(t227377, NM(562), SITE(142059), t227378, uint32_t(2)); }); });
return undefined;
}
// mat5 127230
Value f15863(Value q2_95102, Value K2_95090, Value T6_95093) { 
return ({ const Value t227807 = K2_95090; ({ const Value t227808[] = {({ const Value t227809 = T6_95093; ({ const Value t227810[] = {q2_95102}; invoke(t227809, NM(876), SITE(142291), t227810, uint32_t(1)); }); })}; invoke(t227807, NM(555), SITE(142292), t227808, uint32_t(1)); }); });
}
// function 127291
Value w15871(const Call& c) { (void)c;   const Value P15_95137 = c.fn->held_()[0]; const Value K2_95132 = c.fn->held_()[1]; const Value T6_95135 = c.fn->held_()[2];  const Value t227916 = listOf(c[0]); Value t_95143 = element(t227916, 0.0); Value p_95144 = element(t227916, 1.0); Value q2_95145 = element(t227916, 2.0); Value lit8_95146 = element(t227916, 3.0); Value e_95147 = c[1]; 
double y_95148 = (4.9 - (num(e_95147) * 1.14));
(void)({ const Value t227917 = P15_95137; ({ const Value t227918[] = {Value((-1.7)), Value(y_95148), Value(3.4), Value(1.06), f15869(listed({Value(24.0), Value(26.0), Value(30.0)}), K2_95132, T6_95135)}; invoke(t227917, NM(476), SITE(142350), t227918, uint32_t(5)); }); });
(void)({ const Value t227919 = P15_95137; ({ const Value t227920[] = {t_95143, Value((-1.55)), Value((y_95148 + 0.34)), Value(0.32), ({ const Value t227921 = K2_95132; ({ const Value t227922[] = {q2_95145, Value(1.0)}; invoke(t227921, NM(555), SITE(142351), t227922, uint32_t(2)); }); }), TX(13)}; invoke(t227919, NM(39), SITE(142352), t227920, uint32_t(6)); }); });
(void)({ const Value t227923 = P15_95137; ({ const Value t227924[] = {f15870(p_95144), Value(1.55), Value((y_95148 + 0.18)), Value(0.78), ({ const Value t227925 = K2_95132; ({ const Value t227926[] = {lit8_95146, Value(0.98)}; invoke(t227925, NM(555), SITE(142353), t227926, uint32_t(2)); }); }), TX(9)}; invoke(t227923, NM(39), SITE(142354), t227924, uint32_t(6)); }); });
return undefined;
}
// eve4 127512
Value w15885(const Call& c) { (void)c;     Value e_95179 = c[0]; 
return Value(less(get(e_95179, NM(65), SITE(142375)), Value(0.3), 1));
}
// rowOf2 129042
Value w16025(const Call& c) { Globals& G = *now_; (void)c;     Value z_95761 = c[0]; 
double n3_95762 = 0.0;
while ((({ double t228973 = n3_95762; (t228973 < (num(lengthOf(G.Z4_4160, SITE(143090))) - 1.0)); }) && less(({ Value t228974 = G.Z4_4160; element(t228974, (n3_95762 + 1.0)); }), z_95761, 3))) {
(n3_95762 = (n3_95762 + 1.0));
}
return Value(n3_95762);
}
// pines 129545
Value w16043(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95808 = c[0]; Value X_95809 = c[1]; 
if (!equal(get(get(get(sc_95808, NM(4), SITE(143142)), NM(104), SITE(143143)), NM(80), SITE(143144)), TX(509))) {
return Value(0.0);
}
const Value t229031 = listOf(({ const Value t229029 = get(sc_95808, NM(4), SITE(143145)); ({ const Value t229030[] = {X_95809}; invoke(t229029, NM(684), SITE(143146), t229030, uint32_t(1)); }); })); Value a2_95810 = element(t229031, 0.0); Value b_95811 = element(t229031, 1.0); Value t_95812 = element(t229031, 2.0); Value R6_95813 = get(get(sc_95808, NM(104), SITE(143147)), NM(646), SITE(143148));
return ({ const Value t229032[] = {Value((truthy(get(element(R6_95813, a2_95810), NM(1671), SITE(143149))) ? 1.0 : 0.0)), Value((truthy(get(element(R6_95813, b_95811), NM(1671), SITE(143150))) ? 1.0 : 0.0)), t_95812}; call(G.mix3_265, undefined, t229032, uint32_t(3)); });
}
// function 131291
Value w16146(const Call& c) { (void)c;     Value p_96400 = c[0]; Value q2_96401 = c[1]; 
return Value(({ double t229859 = ({ Value t229857 = element(q2_96401, 5.0); (num(t229857) * num(element(q2_96401, 7.0))); }); (t229859 - ({ Value t229858 = element(p_96400, 5.0); (num(t229858) * num(element(p_96400, 7.0))); })); }));
}
// mix33 131588
Value w16179(const Call& c) { (void)c;     Value a2_96585 = c[0]; Value b_96586 = c[1]; Value t_96587 = c[2]; 
return ({ const Value t230149 = a2_96585; ({ const Value t230150[] = {Value(function(w16180, "", 2, {b_96586, t_96587}, 2))}; invoke(t230149, NM(16), SITE(143770), t230150, uint32_t(1)); }); });
}
// near10 131815
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value w_96773 = c[0]; Value X_96774 = c[1]; 
if (truthy(({ const Value t230327 = get(w_96773, NM(482), SITE(143889)); truthy(t230327) ? t230327 : get(get(w_96773, NM(104), SITE(143890)), NM(1064), SITE(143891)); }))) {
return G.NONE6_4338;
}
Value m3_96775 = ({ const Value t230328 = G.M5_4339; ({ const Value t230329[] = {w_96773}; invoke(t230328, NM(75), SITE(143892), t230329, uint32_t(1)); }); });
if (!truthy(m3_96775)) {
(void)({ const Value t230330 = G.M5_4339; ({ const Value t230331[] = {w_96773, (m3_96775 = construct(global(NM(679), SITE(143893)), nullptr, uint32_t(0)))}; invoke(t230330, NM(76), SITE(143894), t230331, uint32_t(2)); }); });
}
double k_96776 = std::floor((num(X_96774) / G.CELL13_4337));
Value l_96777 = ({ const Value t230332 = m3_96775; ({ const Value t230333[] = {Value(k_96776)}; invoke(t230332, NM(75), SITE(143895), t230333, uint32_t(1)); }); });
if (!truthy(l_96777)) {
{
if (less(get(m3_96775, NM(111), SITE(143896)), Value(400.0), 1)) {
(void)({ const Value t230334 = m3_96775; invoke(t230334, NM(530), SITE(143897), nullptr, uint32_t(0)); });
}
(void)({ const Value t230335 = m3_96775; ({ const Value t230336[] = {Value(k_96776), (l_96777 = ({ const Value t230337 = w_96773; ({ const Value t230338[] = {Value((({ double t230339 = (k_96776 * G.CELL13_4337); (t230339 - G.REACH8_4336); }) - 2.0)), Value((({ double t230340 = ((k_96776 + 1.0) * G.CELL13_4337); (t230340 + G.REACH8_4336); }) + 2.0)), TX(61)}; invoke(t230337, NM(100), SITE(143898), t230338, uint32_t(3)); }); }))}; invoke(t230335, NM(76), SITE(143899), t230336, uint32_t(2)); }); });
}
}
return l_96777;
}
// pickup 132761
Value w16239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96937 = c[0]; Value d_96938 = c[1]; Value c2_96939 = c[2]; Value t230531 = c[3]; if (t230531.undef()) t230531 = Value(0.0); Value people9_96940 = t230531; 
(void)({ const Value t230532 = self; ({ const Value t230533[] = {X_96937, d_96938}; invoke(t230532, NM(81), SITE(144024), t230533, uint32_t(2)); }); });
Value D11_96941 = add(d_96938, Value(1.9));
(void)({ const Value t230534 = self; ({ const Value t230535[] = {X_96937, add(X_96937, Value(5.3)), d_96938, D11_96941, Value(0.45), Value(1.02), c2_96939}; invoke(t230534, NM(476), SITE(144025), t230535, uint32_t(7)); }); });
(void)({ const Value t230536 = self; ({ const Value t230537[] = {add(X_96937, Value(2.2)), add(X_96937, Value(3.9)), add(d_96938, Value(0.05)), Value((num(D11_96941) - 0.05)), Value(1.02), Value(1.1), c2_96939}; invoke(t230536, NM(476), SITE(144026), t230537, uint32_t(7)); }); });
(void)({ const Value t230538 = self; ({ const Value t230539[] = {listed({listed({add(X_96937, Value(2.2)), Value(1.1), add(d_96938, Value(0.06))}), listed({add(X_96937, Value(4.3)), Value(1.1), add(d_96938, Value(0.06))}), listed({add(X_96937, Value(3.7)), Value(1.8), add(d_96938, Value(0.16))}), listed({add(X_96937, Value(2.35)), Value(1.8), add(d_96938, Value(0.16))})}), get(G.C2_4379, NM(228), SITE(144027))}; invoke(t230538, NM(169), SITE(144028), t230539, uint32_t(2)); }); });
(void)({ const Value t230540 = self; ({ const Value t230541[] = {add(X_96937, Value(2.35)), add(X_96937, Value(3.7)), add(d_96938, Value(0.16)), Value((num(D11_96941) - 0.16)), Value(1.8), Value(1.8), c2_96939}; invoke(t230540, NM(700), SITE(144029), t230541, uint32_t(7)); }); });
(void)({ const Value t230542 = self; ({ const Value t230543[] = {add(X_96937, Value(2.2)), add(d_96938, Value(0.06)), Value((num(D11_96941) - 0.06)), Value(1.1), Value(1.8), get(G.C2_4379, NM(228), SITE(144030))}; invoke(t230542, NM(271), SITE(144031), t230543, uint32_t(6)); }); });
(void)({ const Value t230544 = self; ({ const Value t230545[] = {listed({add(X_96937, Value(1.0)), add(X_96937, Value(4.35))}), Value((num(d_96938) - 0.03)), Value(0.4)}; invoke(t230544, NM(1555), SITE(144032), t230545, uint32_t(3)); }); });
{ double i_96942 = 0.0;
for (; less(Value(i_96942), people9_96940, 0); (i_96942 = (i_96942 + 1.0))) {
(void)({ const Value t230547 = self; ({ const Value t230548[] = {({ Value t230549 = add(X_96937, Value(0.35)); add(t230549, Value((i_96942 * 0.62))); }), add(d_96938, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t230547, NM(1778), SITE(144033), t230548, uint32_t(4)); }); });
} }
return undefined;
}
// function 134095
Value w16358(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97732 = c.fn->held_()[0]; const Value SHEET4_97740 = c.fn->held_()[1]; const Value PAINTS2_97742 = c.fn->held_()[2];  Value q2_97780 = c[0]; 
(void)({ const Value t232761 = K2_97732; ({ const Value t232762[] = {q2_97780, Value(3.2), Value(2.8), element(SHEET4_97740, 1.0), made(SHAPE(2254), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t232763[] = {element(PAINTS2_97742, 3.0), Value(0.95)}; call(G.dim10_4378, undefined, t232763, uint32_t(2)); })})}; invoke(t232761, NM(1839), SITE(145076), t232762, uint32_t(5)); }); });
(void)({ const Value t232764 = K2_97732; ({ const Value t232765[] = {add(q2_97780, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_4379, NM(1847), SITE(145077))}; invoke(t232764, NM(349), SITE(145078), t232765, uint32_t(5)); }); });
(void)({ const Value t232766 = K2_97732; ({ const Value t232767[] = {add(q2_97780, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_4379, NM(65), SITE(145079))}; invoke(t232766, NM(349), SITE(145080), t232767, uint32_t(5)); }); });
{ double i_97781 = 0.0;
for (; (i_97781 < 7.0); (i_97781 = (i_97781 + 1.0))) {
(void)({ const Value t232769 = K2_97732; ({ const Value t232770[] = {({ Value t232771 = add(q2_97780, Value(3.0)); add(t232771, Value((i_97781 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t232772 = add(q2_97780, Value(3.3)); add(t232772, Value((i_97781 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t232769, NM(146), SITE(145081), t232770, uint32_t(8)); }); });
} }
return undefined;
}
// idOf2 134797
Value w16384(const Call& c) { Globals& G = *now_; (void)c;     Value w_97898 = c[0]; 
return (truthy(({ Value t233141 = G.SITES_4393; element(t233141, ({ Value t233139; t233139 = ({ const Value t233140 = w_97898; if (t233140.none()) goto L233138; get(t233140, NM(1902), SITE(145291)); }); L233138: t233139; })); })) ? get(w_97898, NM(1902), SITE(145288)) : ({ const Value t233137 = ({ Value t233136 = G.LANDS3_4394; element(t233136, ({ Value t233134; t233134 = get(({ const Value t233135 = w_97898; if (t233135.none()) goto L233133; get(t233135, NM(104), SITE(145289)); }), NM(80), SITE(145290)); L233133: t233134; })); }); truthy(t233137) ? t233137 : TX(3335); }));
}
// function 134999
Value w16391(const Call& c) { (void)c;   const Value s2_97919 = c.fn->held_()[0];  Value a2_97926 = c[0]; Value b_97927 = c[1]; 
return Value(({ double t233222 = std::fabs((num(get(a2_97926, NM(477), SITE(145356))) - num(s2_97919))); (t233222 - std::fabs((num(get(b_97927, NM(477), SITE(145357))) - num(s2_97919)))); }));
}
// ground8 135739
Value f16448(Value p_98139, Value side8_98140, Value d_98141, Value sc_98117) { 
return (less(d_98141, Value(0.5), 0) ? Value((num(get(p_98139, NM(542), SITE(145686))) - 0.02)) : ({ const Value t233712 = sc_98117; ({ const Value t233713[] = {p_98139, side8_98140, add((less(side8_98140, Value(0.0), 0) ? get(p_98139, NM(1784), SITE(145687)) : get(p_98139, NM(1785), SITE(145688))), d_98141), get(p_98139, NM(103), SITE(145689))}; invoke(t233712, NM(1264), SITE(145690), t233713, uint32_t(4)); }); }));
}
// sheet 135961
Value w16481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98321 = c[0]; 
Value id_98322 = (truthy(get(q2_98321, NM(1710), SITE(145873))) ? add(TX(473), get(q2_98321, NM(80), SITE(145869))) : ({ double t233908 = Jround(num(({ const Value t233906 = get(q2_98321, NM(60), SITE(145870)); !t233906.none() ? t233906 : get(q2_98321, NM(103), SITE(145871)); }))); add(Value(t233908), (({ Value t233907 = get(q2_98321, NM(60), SITE(145872)); !equal(t233907, ({ 0.0; undefined; })); }) ? TX(975) : TX(75))); }));
Value A3_98323 = ({ const Value t233909 = get(self, NM(2796), SITE(145874)); ({ const Value t233910[] = {id_98322}; invoke(t233909, NM(75), SITE(145875), t233910, uint32_t(1)); }); });
if (!truthy(A3_98323)) {
(void)({ const Value t233911 = get(self, NM(2796), SITE(145876)); ({ const Value t233912[] = {id_98322, (A3_98323 = (truthy(get(q2_98321, NM(1710), SITE(145877))) ? ({ const Value t233913[] = {self, id_98322, q2_98321}; construct(G.LockSheet_4495, t233913, uint32_t(3)); }) : ({ const Value t233914[] = {self, id_98322, q2_98321}; construct(G.Sheet_4494, t233914, uint32_t(3)); })))}; invoke(t233911, NM(76), SITE(145878), t233912, uint32_t(2)); }); });
}
return A3_98323;
}
// g 135988
Value f16488(Value v_98368, Value f3_98369) { 
return (equal(Value(kindOf(v_98368)), TX(543)) ? ({ const Value t233984[] = {f3_98369}; call(v_98368, undefined, t233984, uint32_t(1)); }) : v_98368);
}
// function 136103
Value w16525(const Call& c) { (void)c;     Value f3_98497 = c[0]; 
return add(get(f3_98497, NM(1788), SITE(146050)), Value(1.36));
}
// function 136271
Value w16554(const Call& c) { (void)c;     Value f3_98733 = c[0]; 
return get(f3_98733, NM(1788), SITE(146201));
}
// off3 136439
Value f16597(Value q2_98976, Value side8_98964, Value stopNear_98959) { 
return Value(function(w16598, "", 2, {side8_98964, stopNear_98959, q2_98976}, 2));
}
// function 136527
Value w16625(const Call& c) { (void)c;   const Value o_99082 = c.fn->held_()[0]; const double e_99086 = num(c.fn->held_()[1]);  Value f3_99097 = c[0]; 
return add(({ const Value t235029[] = {f3_99097}; call(o_99082, undefined, t235029, uint32_t(1)); }), Value(e_99086));
}
// Y 136875
Value f16701(double y_99445, double h4_99425, double q2_99422, Value d_99419) { 
return add(Value(((h4_99425 - y_99445) / q2_99422)), get(d_99419, NM(319), SITE(146936)));
}
// curled 137298
Value w16746(const Call& c) { Globals& G = *now_; (void)c;     Value r4_99681 = c[0]; 
if ((((less(lengthOf(get(r4_99681, NM(124), SITE(147192)), SITE(147193)), Value(8.0), 0) || ({ Value t235818 = get(r4_99681, NM(140), SITE(147194)); less(t235818, Value((0.95 * num(get(r4_99681, NM(4), SITE(147195))))), 1); })) || ({ Value t235819 = get(r4_99681, NM(140), SITE(147196)); less(t235819, Value((0.22 * num(get(r4_99681, NM(4), SITE(147197))))), 0); })) || ({ Value t235820 = get(r4_99681, NM(13), SITE(147198)); less(t235820, Value((0.5 * num(get(r4_99681, NM(433), SITE(147199))))), 1); }))) {
return Value(false);
}
Value p_99682 = ({ const Value t235821[] = {get(r4_99681, NM(124), SITE(147200))}; call(G.ccw_4512, undefined, t235821, uint32_t(1)); }); Value b_99683 = ({ const Value t235822[] = {p_99682, ({ Value t235823 = get(r4_99681, NM(368), SITE(147201)); add(t235823, Value((0.03 * num(get(r4_99681, NM(140), SITE(147202)))))); })}; call(G.span5_4498, undefined, t235822, uint32_t(2)); });
if ((!truthy(b_99683) || ({ double t235825 = ({ Value t235824 = element(b_99683, 1.0); (num(t235824) - num(element(b_99683, 0.0))); }); (t235825 < (0.93 * num(get(r4_99681, NM(4), SITE(147203))))); }))) {
return Value(false);
}
double n3_99684 = 0.0;
{ double i_99685 = 0.0;
for (; ({ double t235827 = i_99685; less(Value(t235827), lengthOf(p_99682, SITE(147204)), 0); }); (i_99685 = (i_99685 + 1.0))) {
{
Value a2_99686 = element(p_99682, i_99685); Value c2_99687 = element(p_99682, ({ double t235828 = (i_99685 + 1.0); Jmod(t235828, num(lengthOf(p_99682, SITE(147205)))); })); Value e_99688 = element(p_99682, ({ double t235829 = (i_99685 + 2.0); Jmod(t235829, num(lengthOf(p_99682, SITE(147206)))); })); Value u_99689 = listed({Value(({ Value t235830 = element(c2_99687, 0.0); (num(t235830) - num(element(a2_99686, 0.0))); })), Value(({ Value t235831 = element(c2_99687, 1.0); (num(t235831) - num(element(a2_99686, 1.0))); }))}); Value v_99690 = listed({Value(({ Value t235832 = element(e_99688, 0.0); (num(t235832) - num(element(c2_99687, 0.0))); })), Value(({ Value t235833 = element(e_99688, 1.0); (num(t235833) - num(element(c2_99687, 1.0))); }))});
if ((({ double t235843 = ({ double t235836 = ({ Value t235834 = element(u_99689, 0.0); (num(t235834) * num(element(v_99690, 1.0))); }); (t235836 - ({ Value t235835 = element(u_99689, 1.0); (num(t235835) * num(element(v_99690, 0.0))); })); }); (t235843 / ({ const double t235842 = ({ Value t235841 = ({ const Value t235837 = global(NM(14), SITE(147207)); ({ Arr* t235838 = array(1); spread(t235838, u_99689); const Value t235838r = invoke(t235837, NM(1881), SITE(147208), t235838->a, uint32_t(t235838->n)); keep(t235838); t235838r; }); }); (num(t235841) * num(({ const Value t235839 = global(NM(14), SITE(147209)); ({ Arr* t235840 = array(1); spread(t235840, v_99690); const Value t235840r = invoke(t235839, NM(1881), SITE(147210), t235840->a, uint32_t(t235840->n)); keep(t235840); t235840r; }); }))); }); truthy(t235842) ? t235842 : 1.0; })); }) < (-0.08))) {
(n3_99684 = (n3_99684 + 1.0));
}
}
} }
return Value((n3_99684 > 1.0));
}
// middle2 137420
Value w16749(const Call& c) { Globals& G = *now_; (void)c;     Value p_99696 = c[0]; 
double a2_99697 = 0.0; double x_99698 = 0.0;
{ double i_99699 = 0.0; double j_99700 = (num(lengthOf(p_99696, SITE(147231))) - 1.0);
for (; ({ double t235852 = i_99699; less(Value(t235852), lengthOf(p_99696, SITE(147232)), 0); }); (void)(j_99700 = ({ const double t235850 = i_99699; i_99699 = (t235850 + 1.0); t235850; }))) {
{
double k_99701 = ({ double t235855 = ({ Value t235853 = element(element(p_99696, j_99700), 0.0); (num(t235853) * num(element(element(p_99696, i_99699), 1.0))); }); (t235855 - ({ Value t235854 = element(element(p_99696, i_99699), 0.0); (num(t235854) * num(element(element(p_99696, j_99700), 1.0))); })); });
(void)(a2_99697 = (a2_99697 + k_99701));
(void)(x_99698 = ({ double t235857 = x_99698; (t235857 + (num(({ Value t235856 = element(element(p_99696, j_99700), 0.0); add(t235856, element(element(p_99696, i_99699), 0.0)); })) * k_99701)); }));
}
} }
return (less(({ const Value t235859[] = {Value(a2_99697)}; call(G.abs10_4496, undefined, t235859, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_99696, 0.0), 0.0) : Value(({ double t235858 = (x_99698 / 3.0); (t235858 / a2_99697); })));
}
// near 138504
Value w16801(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_4615;
}
// function 141895
Value w17069(const Call& c) { (void)c;     Value q2_101045 = c[0]; 
return Value(!truthy(element(q2_101045, 2.0)));
}
// U2 141998
Value f17082(Value q2_101118, Box* h4_101104) { 
return listed({element(q2_101118, 0.0), ({ Value t238934 = element(q2_101118, 1.0); add(t238934, h4_101104->v); }), element(q2_101118, 2.0)});
}
// dim15 141998
Value f17084(Value c2_101120, double k_101121) { 
return listed({Value((num(element(c2_101120, 0.0)) * k_101121)), Value((num(element(c2_101120, 1.0)) * k_101121)), Value((num(element(c2_101120, 2.0)) * k_101121))});
}
// C7 142118
Value w17107(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_101253 = c.fn->held_()[0]; const Value out10_101247 = c.fn->held_()[1];  Value X_101259 = c[0]; 
Value p_101260 = ({ const Value t239335 = cols3_101253; ({ const Value t239336[] = {X_101259}; invoke(t239335, NM(75), SITE(150010), t239336, uint32_t(1)); }); });
if (!truthy(p_101260)) {
(void)({ const Value t239337 = cols3_101253; ({ const Value t239338[] = {X_101259, (p_101260 = ({ const Value t239339 = self; ({ const Value t239340[] = {X_101259, out10_101247}; invoke(t239339, NM(178), SITE(150011), t239340, uint32_t(2)); }); }))}; invoke(t239337, NM(76), SITE(150012), t239338, uint32_t(2)); }); });
}
return p_101260;
}
// r4 142301
Value f17144(double e2_101496, Value sd_101463, Box* i_101469, Box* k_101470, Value t_101468) { Globals& G = *now_; 
return ({ const Value t239621[] = {sd_101463, Value((1220.0 + e2_101496)), ({ double t239622 = (num(i_101469->v) * 64.0); add(Value(t239622), k_101470->v); }), Value(double(i32(num(get(t_101468, NM(103), SITE(150287)))) | i32(0.0)))}; call(G.hash_268, undefined, t239621, uint32_t(4)); });
}
// row 142976
Value w17225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102123 = c[0]; Value out10_102124 = c[1]; Value solid3_102125 = c[2]; 
Value c2_102126 = get(i_102123, NM(1820), SITE(151752)); Value V5_102127 = Value(array()); double n3_102128 = 5.0; double W9_102129 = 50.0; Value off3_102130 = ({ const Value t240930 = get(i_102123, NM(442), SITE(151753)); truthy(t240930) ? t240930 : Value(11.0); }); Value kw_102131 = ({ const Value t240931 = get(i_102123, NM(176), SITE(151754)); truthy(t240931) ? t240931 : Value(3.0); }); Value bodies8_102132 = solid3_102125;
Value u_102134 = Value(function(w17227, "u", 1, {c2_102126}, 2)); Value L5_102135 = ({ const Value t240932[] = {Value(120.0)}; construct(G.Heap_4714, t240932, uint32_t(1)); });
if (!truthy(bodies8_102132)) {
{ double j_102138 = 0.0;
for (; (j_102138 < n3_102128); (j_102138 = (j_102138 + 1.0))) {
{
Value a2_102139 = ({ const Value t240934 = self; ({ const Value t240935[] = {({ Value t240936 = get(i_102123, NM(477), SITE(151755)); add(t240936, Value(((W9_102129 * j_102138) / n3_102128))); }), out10_102124}; invoke(t240934, NM(178), SITE(151756), t240935, uint32_t(2)); }); }); Value b_102140 = ({ const Value t240937 = self; ({ const Value t240938[] = {({ Value t240939 = get(i_102123, NM(477), SITE(151757)); add(t240939, Value(((W9_102129 * (j_102138 + 1.0)) / n3_102128))); }), out10_102124}; invoke(t240937, NM(178), SITE(151758), t240938, uint32_t(2)); }); }); double ma_102141 = ((-25.0) + ((W9_102129 * j_102138) / n3_102128)); double mb_102142 = ((-25.0) + ((W9_102129 * (j_102138 + 1.0)) / n3_102128)); double ua_102143 = (less(get(i_102123, NM(271), SITE(151759)), Value(0.0), 0) ? f17227(Value(ma_102141), c2_102126) : f17227(Value((-ma_102141)), c2_102126)); double ub_102144 = (less(get(i_102123, NM(271), SITE(151760)), Value(0.0), 0) ? f17227(Value(mb_102142), c2_102126) : f17227(Value((-mb_102142)), c2_102126));
if (truthy(({ const bool t240945 = ((Jmax(ua_102143, ub_102144) < 0.0) || (Jmin(ua_102143, ub_102144) > 1.0)); t240945 ? Value(t240945) : ({ const Value t240944 = get(i_102123, NM(485), SITE(151761)); !truthy(t240944) ? t240944 : Value(({ double t240943 = std::fabs((less(get(i_102123, NM(271), SITE(151766)), Value(0.0), 0) ? (((ma_102141 + mb_102142) / 2.0) - (num(({ Value t240940 = element(get(i_102123, NM(485), SITE(151762)), 0.0); add(t240940, element(get(i_102123, NM(485), SITE(151763)), 1.0)); })) / 2.0)) : (((ma_102141 + mb_102142) / 2.0) + (num(({ Value t240941 = element(get(i_102123, NM(485), SITE(151764)), 0.0); add(t240941, element(get(i_102123, NM(485), SITE(151765)), 1.0)); })) / 2.0)))); (t240943 > (({ Value t240942 = element(get(i_102123, NM(485), SITE(151767)), 1.0); (num(t240942) - num(element(get(i_102123, NM(485), SITE(151768)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t240946 = V5_102127; ({ Arr* t240947 = array(18); spread(t240947, f17228(a2_102139, get(c2_102126, NM(368), SITE(151769)), out10_102124, i_102123, off3_102130)); t240947->push(Value(ua_102143)); t240947->push(Value(1.0)); spread(t240947, f17228(b_102140, get(c2_102126, NM(368), SITE(151770)), out10_102124, i_102123, off3_102130)); t240947->push(Value(ub_102144)); t240947->push(Value(1.0)); spread(t240947, f17228(b_102140, get(c2_102126, NM(369), SITE(151771)), out10_102124, i_102123, off3_102130)); t240947->push(Value(ub_102144)); t240947->push(Value(0.0)); spread(t240947, f17228(a2_102139, get(c2_102126, NM(368), SITE(151772)), out10_102124, i_102123, off3_102130)); t240947->push(Value(ua_102143)); t240947->push(Value(1.0)); spread(t240947, f17228(b_102140, get(c2_102126, NM(369), SITE(151773)), out10_102124, i_102123, off3_102130)); t240947->push(Value(ub_102144)); t240947->push(Value(0.0)); spread(t240947, f17228(a2_102139, get(c2_102126, NM(369), SITE(151774)), out10_102124, i_102123, off3_102130)); t240947->push(Value(ua_102143)); t240947->push(Value(0.0)); const Value t240947r = invoke(t240946, NM(2), SITE(151775), t240947->a, uint32_t(t240947->n)); keep(t240947); t240947r; }); });
double w_102146 = ({ Value t240952 = ({ const Value t240948 = self; ({ const Value t240949[] = {a2_102139, f17226(a2_102139, i_102123, off3_102130)}; invoke(t240948, NM(1933), SITE(151776), t240949, uint32_t(2)); }); }); Jmin(num(t240952), num(({ const Value t240950 = self; ({ const Value t240951[] = {b_102140, f17226(b_102140, i_102123, off3_102130)}; invoke(t240950, NM(1933), SITE(151777), t240951, uint32_t(2)); }); }))); });
if ((w_102146 < (-0.04))) {
{
Value A3_102150 = f17228(a2_102139, Value(0.0), out10_102124, i_102123, off3_102130); Value B14_102151 = f17228(b_102140, Value(0.0), out10_102124, i_102123, off3_102130);
(void)({ const Value t240953 = self; ({ const Value t240954[] = {V5_102127, element(A3_102150, 0.0), element(A3_102150, 2.0), Value(ua_102143), element(B14_102151, 0.0), element(B14_102151, 2.0), Value(ub_102144), element(A3_102150, 1.0), ({ Value t240955 = element(A3_102150, 1.0); add(t240955, get(c2_102126, NM(368), SITE(151778))); }), Value((w_102146 - 0.2)), c2_102126}; invoke(t240953, NM(258), SITE(151779), t240954, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies8_102132)) {
{
Value sg_102152 = get(i_102123, NM(271), SITE(151780)); Value q2_102153 = ({ const Value t240956 = self; ({ const Value t240957[] = {add(get(i_102123, NM(477), SITE(151781)), Value(25.0)), out10_102124}; invoke(t240956, NM(178), SITE(151782), t240957, uint32_t(2)); }); }); Value g_102154 = ({ const Value t240958[] = {Value((({ Value t240963 = ({ const Value t240959 = get(self, NM(4), SITE(151783)); ({ const Value t240960[] = {add(get(i_102123, NM(477), SITE(151784)), Value(31.0))}; invoke(t240959, NM(42), SITE(151785), t240960, uint32_t(1)); }); }); (num(t240963) - num(({ const Value t240961 = get(self, NM(4), SITE(151786)); ({ const Value t240962[] = {add(get(i_102123, NM(477), SITE(151787)), Value(19.0))}; invoke(t240961, NM(42), SITE(151788), t240962, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240958, uint32_t(3)); });
(void)({ const Value t240964 = self; ({ const Value t240965[] = {i_102123, Value(function(w17229, "", 2, {i_102123, sg_102152, out10_102124, off3_102130, self}, 2)), Value(25.0), listed({Value((num(get(q2_102153, NM(126), SITE(151789))) * num(g_102154))), Value(((-num(get(q2_102153, NM(186), SITE(151790)))) * num(g_102154)))}), Value(10.0), u_102134}; invoke(t240964, NM(3513), SITE(151791), t240965, uint32_t(6)); }); });
}
}
if (truthy(bodies8_102132)) {
return undefined;
}
if (truthy(lengthOf(V5_102127, SITE(151792)))) {
(void)({ const Value t240969 = ({ const Value t240966 = get(self, NM(522), SITE(151793)); ({ const Value t240967[] = {TX(2617), ({ const Value t240968[] = {V5_102127}; construct(global(NM(205), SITE(151794)), t240968, uint32_t(1)); })}; invoke(t240966, NM(1889), SITE(151795), t240967, uint32_t(2)); }); }); set(i_102123, NM(302), t240969, SITE(151796)); t240969; });
}
if (truthy(get(i_102123, NM(169), SITE(151797)))) {
return undefined;
}
for (Walk t240970(({ const Value t240972 = get(c2_102126, NM(621), SITE(151798)); truthy(t240972) ? t240972 : Value(array()); })); t240970.next();) { const Value t240971 = listOf(t240970.now()); Value m3_102159 = element(t240971, 0.0); Value h4_102160 = element(t240971, 1.0); Value q2_102161 = element(t240971, 2.0); Value s2_102162 = element(t240971, 3.0); Value q0_102163 = element(t240971, 4.0);
{
bool face7_102164 = (less(get(i_102123, NM(271), SITE(151799)), Value(0.0), 0) ? less(s2_102162, Value(0.0), 1) : less(s2_102162, Value(0.0), 0)); Value X_102165 = ({ Value t240973 = add(get(i_102123, NM(477), SITE(151800)), Value(25.0)); add(t240973, (less(get(i_102123, NM(271), SITE(151801)), Value(0.0), 0) ? m3_102159 : Value((-num(m3_102159))))); });
if (((!face7_102164 || less(X_102165, get(i_102123, NM(477), SITE(151802)), 0)) || less(X_102165, add(get(i_102123, NM(477), SITE(151803)), Value(50.0)), 1))) {
continue;
}
Value p_102166 = ({ const Value t240974 = self; ({ const Value t240975[] = {X_102165, out10_102124}; invoke(t240974, NM(178), SITE(151804), t240975, uint32_t(2)); }); }); Value o_102167 = f17226(p_102166, i_102123, off3_102130); Value o2_102168 = add(o_102167, Value((num(get(i_102123, NM(271), SITE(151805))) * 10.0))); Value eave_102172 = (less(h4_102160, Value(4.0), 1) ? Value((num(h4_102160) - 0.35)) : h4_102160);
if (less(h4_102160, Value(4.0), 1)) {
{
(void)f17232(Value((-0.5)), Value(2.9), f17231(({ const Value t240976 = q0_102163; truthy(t240976) ? t240976 : q2_102161; }), 0.82), i_102123, L5_102135, o2_102168, o_102167, kw_102131, p_102166, out10_102124);
(void)f17232(Value(2.9), eave_102172, f17231(q2_102161, 0.82), i_102123, L5_102135, o2_102168, o_102167, kw_102131, p_102166, out10_102124);
(void)f17232(eave_102172, h4_102160, f17231(q2_102161, 0.5), i_102123, L5_102135, o2_102168, o_102167, kw_102131, p_102166, out10_102124);
}
} else {
(void)f17232(Value((-0.5)), h4_102160, f17231(q2_102161, 0.82), i_102123, L5_102135, o2_102168, o_102167, kw_102131, p_102166, out10_102124);
}
if (less(h4_102160, Value(5.0), 1)) {
{
Value P15_102181 = ({ const Value t240977 = self; ({ const Value t240978[] = {Value((num(X_102165) - 0.05)), out10_102124}; invoke(t240977, NM(178), SITE(151806), t240978, uint32_t(2)); }); }); Value O2_102182 = f17226(P15_102181, i_102123, off3_102130); Value W22_102183 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_102188 = 1.0;
for (; less(Value(((f3_102188 * 3.0) + 2.4)), h4_102160, 0); (f3_102188 = (f3_102188 + 1.0))) {
for (Walk t240980(listed({Value(2.2), Value(6.2)})); t240980.next();) { Value v_102189 = t240980.now();
if (less(({ const Value t240981[] = {Value(double(i32(num(X_102165)) | i32(0.0))), Value(f3_102188), v_102189}; call(G.hash_268, undefined, t240981, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_102123, NM(271), SITE(151807)), Value(0.0), 0)) { (void)({ const Value t240982 = L5_102135; ({ const Value t240983[] = {({ Value t240984 = add(v_102189, Value(1.3)); f17233(t240984, ((f3_102188 * 3.0) + 0.6), P15_102181, O2_102182, i_102123, out10_102124); }), f17233(v_102189, ((f3_102188 * 3.0) + 0.6), P15_102181, O2_102182, i_102123, out10_102124), f17233(v_102189, ((f3_102188 * 3.0) + 2.0), P15_102181, O2_102182, i_102123, out10_102124), ({ Value t240985 = add(v_102189, Value(1.3)); f17233(t240985, ((f3_102188 * 3.0) + 2.0), P15_102181, O2_102182, i_102123, out10_102124); }), W22_102183, kw_102131}; invoke(t240982, NM(1749), SITE(151808), t240983, uint32_t(6)); }); });
 } else { (void)({ const Value t240986 = L5_102135; ({ const Value t240987[] = {f17233(v_102189, ((f3_102188 * 3.0) + 0.6), P15_102181, O2_102182, i_102123, out10_102124), ({ Value t240988 = add(v_102189, Value(1.3)); f17233(t240988, ((f3_102188 * 3.0) + 0.6), P15_102181, O2_102182, i_102123, out10_102124); }), ({ Value t240989 = add(v_102189, Value(1.3)); f17233(t240989, ((f3_102188 * 3.0) + 2.0), P15_102181, O2_102182, i_102123, out10_102124); }), f17233(v_102189, ((f3_102188 * 3.0) + 2.0), P15_102181, O2_102182, i_102123, out10_102124), W22_102183, kw_102131}; invoke(t240986, NM(1749), SITE(151809), t240987, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L5_102135, NM(126), SITE(151810)))) {
(void)({ const Value t240993 = ({ const Value t240990 = get(self, NM(522), SITE(151811)); ({ const Value t240991[] = {TX(1968), ({ const Value t240992 = L5_102135; invoke(t240992, NM(235), SITE(151812), nullptr, uint32_t(0)); })}; invoke(t240990, NM(1889), SITE(151813), t240991, uint32_t(2)); }); }); set(i_102123, NM(568), t240993, SITE(151814)); t240993; });
}
return undefined;
}
// function 143065
Value w17239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102219 = c[0]; 
return (truthy(({ const Value t241078 = self; ({ const Value t241079[] = {k_102219}; invoke(t241078, NM(2098), SITE(151883), t241079, uint32_t(1)); }); })) ? ({ const Value t241074 = self; ({ const Value t241075[] = {k_102219, Value(G.PIECE_4679), Value(10.0), ({ const Value t241076 = self; ({ const Value t241077[] = {k_102219}; invoke(t241076, NM(3476), SITE(151881), t241077, uint32_t(1)); }); }), Value(true)}; invoke(t241074, NM(3514), SITE(151882), t241075, uint32_t(5)); }); }) : null);
}
// function 143598
Value w17282(const Call& c) { Globals& G = *now_; (void)c;   const Value b_102432 = c.fn->held_()[0]; const Value t_102433 = c.fn->held_()[1];  Value q2_102434 = c[0]; Value i_102435 = c[1]; 
return ({ const Value t241881[] = {q2_102434, element(b_102432, i_102435), t_102433}; call(G.mix11_4739, undefined, t241881, uint32_t(3)); });
}
// grad 143657
Value w17293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102471 = c[0]; Value g_102472 = c[1]; Value stops2_102473 = c[2]; 
for (Walk t241968(stops2_102473); t241968.next();) { const Value t241969 = listOf(t241968.now()); Value t_102474 = element(t241969, 0.0); Value col_102475 = element(t241969, 1.0); Value t241970 = element(t241969, 2.0); if (t241970.undef()) t241970 = Value(1.0); Value a2_102476 = t241970;
(void)({ const Value t241971 = g_102472; ({ const Value t241972[] = {t_102474, ({ const Value t241973 = self; ({ const Value t241974[] = {col_102475, a2_102476}; invoke(t241973, NM(555), SITE(152839), t241974, uint32_t(2)); }); })}; invoke(t241971, NM(45), SITE(152840), t241972, uint32_t(2)); }); });
}
(void)({ const Value t241975 = g_102472; set(get(self, NM(186), SITE(152841)), NM(27), t241975, SITE(152842)); t241975; });
(void)({ const Value t241976 = get(self, NM(186), SITE(152843)); ({ const Value t241977[] = {p_102471}; invoke(t241976, NM(204), SITE(152844), t241977, uint32_t(1)); }); });
return undefined;
}
// function 143706
Value w17305(const Call& c) { (void)c;     Value __102526 = c[0]; Value i_102527 = c[1]; 
return Value(!truthy(double(i32(num(i_102527)) & i32(1.0))));
}
// box 143716
Value w17307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102530 = c[0]; 
Value q2_102531 = ({ const Value t242087 = G.boxes2_4736; ({ const Value t242088[] = {d_102530}; invoke(t242087, NM(75), SITE(152941), t242088, uint32_t(1)); }); });
if (({ Value t242089 = q2_102531; !equal(t242089, ({ 0.0; undefined; })); })) {
return q2_102531;
}
double W9_102532 = 170.0; double H7_102533 = 220.0; Value k_102534 = ({ const Value t242095 = ({ Value t242090 = G.probe2_4735; if (!truthy(t242090)) { t242090 = ({ const Value t242091 = Value(function(w17308, "", 1, {Value(W9_102532), Value(H7_102533)}, 2)); ({ const Value t242092[] = {({ const Value t242093 = global(NM(5), SITE(152942)); ({ const Value t242094[] = {TX(19)}; invoke(t242093, NM(41), SITE(152943), t242094, uint32_t(1)); }); })}; call(t242091, undefined, t242092, uint32_t(1)); }); }); G.probe2_4735 = t242090; } t242090; }); set(self, NM(968), t242095, SITE(152944)); t242095; });
(void)({ const Value t242096 = k_102534; ({ const Value t242097[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242096, NM(118), SITE(152945), t242097, uint32_t(6)); }); });
(void)({ const Value t242098 = k_102534; ({ const Value t242099[] = {Value(0.0), Value(0.0), Value(W9_102532), Value(H7_102533)}; invoke(t242098, NM(1927), SITE(152946), t242099, uint32_t(4)); }); });
(void)({ const Value t242100 = k_102534; ({ const Value t242101[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_102532 / 2.0)), Value(0.0)}; invoke(t242100, NM(118), SITE(152947), t242101, uint32_t(6)); }); });
(void)({ const Value t242102 = TX(200); set(k_102534, NM(27), t242102, SITE(152948)); t242102; });
(void)({ const Value t242103 = k_102534; ({ const Value t242104[] = {element(({ const Value t242105[] = {d_102530}; call(G.path3_4737, undefined, t242105, uint32_t(1)); }), 0.0)}; invoke(t242103, NM(204), SITE(152949), t242104, uint32_t(1)); }); });
Value e_102535 = get(({ const Value t242106 = k_102534; ({ const Value t242107[] = {Value(0.0), Value(0.0), Value(W9_102532), Value(H7_102533)}; invoke(t242106, NM(242), SITE(152950), t242107, uint32_t(4)); }); }), NM(235), SITE(152951));
double x02_102536 = W9_102532; double x12_102537 = (-1.0); double y02_102538 = H7_102533; double y12_102539 = (-1.0);
{ double y_102541 = 0.0;
for (; (y_102541 < H7_102533); (y_102541 = (y_102541 + 1.0))) {
{ double x_102542 = 0.0;
for (; (x_102542 < W9_102532); (x_102542 = (x_102542 + 1.0))) {
if (less(element(e_102535, ((({ double t242110 = (y_102541 * W9_102532); (t242110 + x_102542); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t242111 = x_102542; (t242111 < x02_102536); })) {
(void)(x02_102536 = x_102542);
}
if (({ double t242112 = x_102542; (t242112 > x12_102537); })) {
(void)(x12_102537 = x_102542);
}
if (({ double t242113 = y_102541; (t242113 < y02_102538); })) {
(void)(y02_102538 = y_102541);
}
if (({ double t242114 = y_102541; (t242114 > y12_102539); })) {
(void)(y12_102539 = y_102541);
}
}
}
} }
} }
(void)(q2_102531 = ((x12_102537 < 0.0) ? null : listed({Value(((x02_102536 - (W9_102532 / 2.0)) * 2.0)), Value((y02_102538 * 2.0)), Value((((x12_102537 + 1.0) - (W9_102532 / 2.0)) * 2.0)), Value(((y12_102539 + 1.0) * 2.0))})));
(void)({ const Value t242115 = G.boxes2_4736; ({ const Value t242116[] = {d_102530, q2_102531}; invoke(t242115, NM(76), SITE(152952), t242116, uint32_t(2)); }); });
return q2_102531;
}
// function 145045
Value w17334(const Call& c) { (void)c;   const Value b_102628 = c.fn->held_()[0];  Value v_102629 = c[0]; Value i_102630 = c[1]; 
return Value((num(v_102629) - num(element(b_102628, i_102630))));
}
// key7 145085
Value f17343(Value p_102658) { 
return ({ const Value t242300 = ({ const Value t242298 = p_102658; ({ const Value t242299[] = {Value(function(w17344, "", 1, {}, 2))}; invoke(t242298, NM(16), SITE(153061), t242299, uint32_t(1)); }); }); invoke(t242300, NM(17), SITE(153062), nullptr, uint32_t(0)); });
}
// function 145128
Value w17362(const Call& c) { (void)c;   const double a2_102726 = num(c.fn->held_()[0]);  Value v_102727 = c[0]; 
return Value((num(v_102727) * std::cos(a2_102726)));
}
// function 145553
Value w17423(const Call& c) { (void)c;   const Value n3_102955 = c.fn->held_()[0]; Box* on14_102958 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_102957 = c.fn->held_()[2]; const Value q2_102956 = c.fn->held_()[3];  Value e_102959 = c[0]; 
for (Walk t242866(get(e_102959, NM(235), SITE(153560))); t242866.next();) { Value m3_102960 = t242866.now();
{
if (equal(element(m3_102960, 0.0), TX(265))) {
(void)(on14_102958->v = Value(equal(element(m3_102960, 1.0), n3_102955)));
} else {
if (truthy(on14_102958->v)) {
{
if (truthy(up6_102957)) {
(void)({ const bool t242867 = true; set(m3_102960, NM(145), Value(t242867), SITE(153561)); t242867; });
}
(void)({ const Value t242868 = q2_102956; ({ const Value t242869[] = {m3_102960}; invoke(t242868, NM(2), SITE(153562), t242869, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// spot7 146433
Value w17527(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_103459 = c.fn->held_()[0]; const Value e_103462 = c.fn->held_()[1];  Value s1_103468 = c[0]; Value o_103469 = c[1]; Value h4_103470 = c[2]; Value r4_103471 = c[3]; Value c2_103472 = c[4]; Value a2_103473 = c[5]; 
Value p_103474 = ({ const Value t244128 = self; ({ const Value t244129[] = {s1_103468, o_103469, h4_103470}; invoke(t244128, NM(81), SITE(154613), t244129, uint32_t(3)); }); });
(void)({ const Value t244130 = A3_103459; ({ const Value t244131[] = {listed({({ Value t244132 = element(p_103474, 0.0); add(t244132, element(e_103462, 0.0)); }), ({ Value t244133 = element(p_103474, 1.0); add(t244133, element(e_103462, 1.0)); }), ({ Value t244134 = element(p_103474, 2.0); add(t244134, element(e_103462, 2.0)); })}), r4_103471, listed({Value((num(element(c2_103472, 0.0)) / 255.0)), Value((num(element(c2_103472, 1.0)) / 255.0)), Value((num(element(c2_103472, 2.0)) / 255.0))}), a2_103473}; invoke(t244130, NM(1044), SITE(154614), t244131, uint32_t(4)); }); });
return undefined;
}
// constructor 146694
Value w17541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244475 = construct(global(NM(679), SITE(154874)), nullptr, uint32_t(0)); set(self, NM(117), t244475, SITE(154875)); t244475; });
(void)({ const Value t244476 = null; set(self, NM(81), t244476, SITE(154876)); t244476; });
(void)({ const double t244477 = 0.0; set(self, NM(502), Value(t244477), SITE(154877)); t244477; });
return self;
}
// step 147668
Value w17587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103875 = c[0]; Value K2_103876 = c[1]; Value st6_103877 = c[2]; 
Value w_103878 = get(A3_103875, NM(4), SITE(155529)); Value land2_103879 = get(K2_103876, NM(104), SITE(155530)); Value s2_103880 = get(st6_103877, NM(103), SITE(155531)); Value v_103881 = ({ const Value t245200 = get(st6_103877, NM(296), SITE(155532)); truthy(t245200) ? t245200 : Value(0.0); }); Value time_103882 = ({ const Value t245201 = get(st6_103877, NM(502), SITE(155533)); truthy(t245201) ? t245201 : Value(0.0); }); Value L5_103883 = get(K2_103876, NM(207), SITE(155534)); Value here3_103884 = get(K2_103876, NM(501), SITE(155535)); Value off3_103885 = ({ const Value t245202 = get(st6_103877, NM(442), SITE(155536)); truthy(t245202) ? t245202 : Value(0.0); }); Value len3_103886 = ({ const Value t245203 = get(st6_103877, NM(85), SITE(155537)); truthy(t245203) ? t245203 : Value(4.5); }); bool xmas_103887 = (less(get(K2_103876, NM(614), SITE(155538)), Value(332.0), 1) && less(get(K2_103876, NM(614), SITE(155539)), Value(359.0), 0)); Value dt_103888 = ({ const Value t245204[] = {Value((num(time_103882) - num(({ const Value t245205 = get(self, NM(502), SITE(155540)); !t245205.none() ? t245205 : time_103882; })))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t245204, uint32_t(3)); });
(void)({ const Value t245206 = time_103882; set(self, NM(502), t245206, SITE(155541)); t245206; });
(void)({ const Value t245207 = dt_103888; set(self, NM(2637), t245207, SITE(155542)); t245207; });
Value hit3_103889 = ({ Value t245209; t245209 = ({ const Value t245211 = ({ const Value t245210 = get(land2_103879, NM(827), SITE(155543)); if (t245210.none()) goto L245208; get(t245210, NM(1185), SITE(155544)); }); if (t245211.none()) goto L245208; get(t245211, NM(1851), SITE(155545)); }); L245208: t245209; });
if (truthy(({ const Value t245213 = ({ const Value t245212 = hit3_103889; !truthy(t245212) ? t245212 : Value(!equal(hit3_103889, get(self, NM(1070), SITE(155546)))); }); !truthy(t245213) ? t245213 : Value(!truthy(get(w_103878, NM(482), SITE(155547)))); }))) {
{
(void)({ const Value t245214 = self; const Value t245216 = get(t245214, NM(374), SITE(155548)); const Value t245217 = add(t245216, Value(({ double t245218 = (num(get(hit3_103889, NM(271), SITE(155549))) * 0.045); (t245218 * num(get(hit3_103889, NM(203), SITE(155550)))); }))); set(t245214, NM(374), t245217, SITE(155551)); t245217; });
(void)({ const Value t245219 = self; const Value t245221 = get(t245219, NM(849), SITE(155552)); const double t245222 = (num(t245221) - (0.016 * num(get(hit3_103889, NM(203), SITE(155553))))); set(t245219, NM(849), Value(t245222), SITE(155554)); t245222; });
}
}
(void)({ const Value t245223 = hit3_103889; set(self, NM(1070), t245223, SITE(155555)); t245223; });
Value race2_103890 = ({ const Value t245225 = get(w_103878, NM(482), SITE(155556)); !truthy(t245225) ? t245225 : ({ const Value t245224 = get(st6_103877, NM(482), SITE(155557)); truthy(t245224) ? t245224 : Value(object()); }); }); Value R6_103891 = ({ Value t245227; t245227 = ({ const Value t245228 = race2_103890; if (t245228.none()) goto L245226; get(t245228, NM(1913), SITE(155558)); }); L245226: t245227; });
if (truthy(race2_103890)) {
{
Value q2_103898 = ({ const Value t245230 = self; Value t245229 = get(t245230, NM(3607), SITE(155559)); if (!truthy(t245229)) { t245229 = made(SHAPE(2401), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t245230, NM(3607), t245229, SITE(155560)); } t245229; });
if (truthy(R6_103891)) {
(void)({ const Value t245231 = global(NM(50), SITE(155561)); ({ const Value t245232[] = {q2_103898, made(SHAPE(2402), {get(R6_103891, NM(83), SITE(155562)), get(R6_103891, NM(1223), SITE(155563)), ({ const Value t245233 = get(R6_103891, NM(392), SITE(155564)); truthy(t245233) ? t245233 : Value(0.0); }), ({ const Value t245234 = get(R6_103891, NM(296), SITE(155565)); truthy(t245234) ? t245234 : Value(0.0); }), ({ double t245242 = ({ Value t245237 = ({ Value t245235 = get(get(w_103878, NM(482), SITE(155566)), NM(103), SITE(155567)); add(t245235, get(R6_103891, NM(1911), SITE(155568))); }); (num(t245237) - (num(lengthOf(({ Value t245236 = G.ART2_708; element(t245236, get(R6_103891, NM(83), SITE(155569))); }), SITE(155570))) / 2.0)); }); add(Value(t245242), ({ const Value t245241 = ({ Value t245239; t245239 = get(({ const Value t245240 = get(R6_103891, NM(1563), SITE(155571)); if (t245240.none()) goto L245238; get(t245240, NM(124), SITE(155572)); }), NM(642), SITE(155573)); L245238: t245239; }); truthy(t245241) ? t245241 : Value(0.0); })); }), get(R6_103891, NM(1563), SITE(155574))})}; invoke(t245231, NM(55), SITE(155575), t245232, uint32_t(2)); }); });
}
if (truthy(({ const Value t245252 = get(q2_103898, NM(3604), SITE(155576)); !truthy(t245252) ? t245252 : Value(({ Value t245251 = get(q2_103898, NM(1305), SITE(155577)); !equal(t245251, ({ Value t245250 = add(({ Value t245244; t245244 = ({ const Value t245245 = R6_103891; if (t245245.none()) goto L245243; get(t245245, NM(83), SITE(155578)); }); L245243: t245244; }), TX(115)); add(t245250, ({ Value t245247; t245247 = ({ const Value t245249 = ({ const Value t245248 = R6_103891; if (t245248.none()) goto L245246; get(t245248, NM(1223), SITE(155579)); }); if (t245249.none()) goto L245246; get(t245249, NM(186), SITE(155580)); }); L245246: t245247; })); })); })); }))) {
(void)({ const Value t245253 = null; set(q2_103898, NM(3604), t245253, SITE(155581)); t245253; });
}
(void)({ const Value t245262 = ({ Value t245261 = add(({ Value t245255; t245255 = ({ const Value t245256 = R6_103891; if (t245256.none()) goto L245254; get(t245256, NM(83), SITE(155582)); }); L245254: t245255; }), TX(115)); add(t245261, ({ Value t245258; t245258 = ({ const Value t245260 = ({ const Value t245259 = R6_103891; if (t245259.none()) goto L245257; get(t245259, NM(1223), SITE(155583)); }); if (t245260.none()) goto L245257; get(t245260, NM(186), SITE(155584)); }); L245257: t245258; })); }); set(q2_103898, NM(1305), t245262, SITE(155585)); t245262; });
(void)({ const Value t245263 = made(SHAPE(2403), {(truthy(R6_103891) ? listed({q2_103898}) : Value(array())), Value(0.0), made(SHAPE(2404), {Value(0.0)}), made(SHAPE(612), {Value(false)})}); set(self, NM(790), t245263, SITE(155586)); t245263; });
}
} else {
(void)({ Value t245265; t245265 = ({ const Value t245266 = get(w_103878, NM(1507), SITE(155587)); if (t245266.none()) goto L245264; ({ const Value t245267[] = {made(SHAPE(441), {Value((less(get(get(land2_103879, NM(827), SITE(155588)), NM(143), SITE(155589)), Value(0.5), 1) && less(get(get(land2_103879, NM(827), SITE(155590)), NM(1509), SITE(155591)), Value(2.0), 0))), s2_103880, v_103881, time_103882, len3_103886, get(L5_103883, NM(65), SITE(155592)), here3_103884, get(K2_103876, NM(614), SITE(155593)), get(get(land2_103879, NM(827), SITE(155594)), NM(117), SITE(155595)), get(land2_103879, NM(1447), SITE(155596))})}; invoke(t245266, NM(681), SITE(155597), t245267, uint32_t(1)); }); }); L245264: t245265; });
}
if (!truthy(race2_103890)) {
(void)({ const Value t245268 = s2_103880; set(get(land2_103879, NM(827), SITE(155598)), NM(103), t245268, SITE(155599)); t245268; });
}
Value T6_103892 = (truthy(race2_103890) ? get(self, NM(790), SITE(155600)) : ({ const Value t245272 = ({ const Value t245269 = get(land2_103879, NM(827), SITE(155601)); ({ const Value t245270[] = {made(SHAPE(2405), {get(st6_103877, NM(83), SITE(155602)), s2_103880, v_103881, time_103882, get(L5_103883, NM(65), SITE(155603)), ({ const Value t245271 = get(st6_103877, NM(827), SITE(155604)); !t245271.none() ? t245271 : Value(1.0); }), get(st6_103877, NM(702), SITE(155605)), made(SHAPE(443), {G.ART2_708}), Value(less(off3_103885, Value(0.4), 1)), get(st6_103877, NM(1405), SITE(155606)), off3_103885, made(SHAPE(444), {get(K2_103876, NM(1428), SITE(155607)), get(K2_103876, NM(1488), SITE(155608))}), get(st6_103877, NM(449), SITE(155609)), len3_103886, get(st6_103877, NM(174), SITE(155610)), get(st6_103877, NM(1511), SITE(155611)), made(SHAPE(445), {get(K2_103876, NM(613), SITE(155612)), Value(xmas_103887)}), Value(true), Value(900.0)})}; invoke(t245269, NM(681), SITE(155613), t245270, uint32_t(1)); }); }); set(self, NM(790), t245272, SITE(155614)); t245272; }));
if (!truthy(race2_103890)) {
(void)({ const Value t245273 = get(land2_103879, NM(1516), SITE(155615)); ({ const Value t245274[] = {made(SHAPE(446), {s2_103880, v_103881, get(st6_103877, NM(847), SITE(155616)), time_103882, get(st6_103877, NM(710), SITE(155617)), len3_103886, off3_103885, ({ const bool t245279 = (!!truthy(({ Value t245276; t245276 = ({ const Value t245277 = get(st6_103877, NM(710), SITE(155618)); if (t245277.none()) goto L245275; get(t245277, NM(779), SITE(155619)); }); L245275: t245276; })) && (std::fabs(num(v_103881)) < 0.3)); !t245279 ? Value(t245279) : ({ const Value t245278[] = {Value((num(s2_103880) - num(get(get(get(st6_103877, NM(710), SITE(155620)), NM(779), SITE(155621)), NM(103), SITE(155622))))), off3_103885}; call(G.inYard_2004, undefined, t245278, uint32_t(2)); }); }), made(SHAPE(445), {get(K2_103876, NM(613), SITE(155623)), Value(xmas_103887)})})}; invoke(t245273, NM(681), SITE(155624), t245274, uint32_t(1)); }); });
}
Value out10_103893 = get(T6_103892, NM(143), SITE(155625)); Value side8_103894 = add(Value((-num(({ const Value t245280[] = {({ const Value t245281 = w_103878; ({ const Value t245282[] = {s2_103880}; invoke(t245281, NM(497), SITE(155626), t245282, uint32_t(1)); }); }), out10_103893}; call(G.oursAt_297, undefined, t245280, uint32_t(2)); })))), off3_103885);
Value vs_103895 = (less(dt_103888, Value(0.0), 1) ? Value(((num(side8_103894) - num(get(self, NM(271), SITE(155627)))) / num(dt_103888))) : ({ const Value t245283 = get(self, NM(3608), SITE(155628)); truthy(t245283) ? t245283 : Value(0.0); }));
(void)({ const Value t245284 = side8_103894; set(self, NM(271), t245284, SITE(155629)); t245284; });
if (less(dt_103888, Value(0.0), 1)) {
{
Value va_103899 = ({ const Value t245285[] = {vs_103895, Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t245285, uint32_t(3)); }); Value lat2_103900 = ({ Value t245291 = ({ const Value t245286[] = {Value(((num(va_103899) - num(({ const Value t245287 = get(self, NM(3608), SITE(155630)); truthy(t245287) ? t245287 : Value(0.0); }))) / num(dt_103888))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t245286, uint32_t(3)); }); add(t245291, Value(({ double t245290 = (num(v_103881) * num(v_103881)); (t245290 * num(get(({ const Value t245288 = get(A3_103875, NM(1556), SITE(155631)); ({ const Value t245289[] = {s2_103880, Value(object())}; invoke(t245288, NM(81), SITE(155632), t245289, uint32_t(2)); }); }), NM(152), SITE(155633)))); }))); }); Value a2_103901 = ({ const Value t245292[] = {Value(((num(v_103881) - num(({ const Value t245293 = get(self, NM(296), SITE(155634)); !t245293.none() ? t245293 : v_103881; }))) / num(dt_103888))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t245292, uint32_t(3)); });
(void)({ const Value t245298 = ({ Value t245297 = ({ const Value t245294 = get(self, NM(3608), SITE(155635)); truthy(t245294) ? t245294 : Value(0.0); }); add(t245297, Value(({ double t245296 = (num(va_103899) - num(({ const Value t245295 = get(self, NM(3608), SITE(155636)); truthy(t245295) ? t245295 : Value(0.0); }))); (t245296 * Jmin(1.0, (num(dt_103888) * 14.0))); }))); }); set(self, NM(3608), t245298, SITE(155637)); t245298; });
(void)({ const Value t245299 = self; const Value t245301 = get(t245299, NM(791), SITE(155638)); const Value t245302 = add(t245301, Value(({ double t245303 = (num(a2_103901) - num(get(self, NM(791), SITE(155639)))); (t245303 * Jmin(1.0, (num(dt_103888) * 6.0))); }))); set(t245299, NM(791), t245302, SITE(155640)); t245302; });
(void)({ const Value t245304 = v_103881; set(self, NM(296), t245304, SITE(155641)); t245304; });
(void)({ const Value t245305 = self; const Value t245307 = get(t245305, NM(374), SITE(155642)); const Value t245308 = add(t245307, Value(({ double t245311 = ({ Value t245310 = ({ const Value t245309[] = {Value((num(lat2_103900) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t245309, uint32_t(3)); }); (num(t245310) - num(get(self, NM(374), SITE(155643)))); }); (t245311 * Jmin(1.0, (num(dt_103888) * 7.0))); }))); set(t245305, NM(374), t245308, SITE(155644)); t245308; });
(void)({ const Value t245312 = self; const Value t245314 = get(t245312, NM(849), SITE(155645)); const Value t245315 = add(t245314, Value(({ double t245318 = ({ Value t245317 = ({ const Value t245316[] = {Value((num(get(self, NM(791), SITE(155646))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_264, undefined, t245316, uint32_t(3)); }); (num(t245317) - num(get(self, NM(849), SITE(155647)))); }); (t245318 * Jmin(1.0, (num(dt_103888) * 6.0))); }))); set(t245312, NM(849), t245315, SITE(155648)); t245315; });
}
}
{
Value a2_103902 = ({ Value t245327 = ({ const Value t245319[] = {Value(std::fabs(num(v_103881))), Value(38.0), Value(88.0)}; call(G.ease_267, undefined, t245319, uint32_t(3)); }); add(t245327, Value(({ double t245326 = (0.5 * num(({ const Value t245320[] = {Value((num(({ const Value t245324 = ({ Value t245322; t245322 = ({ const Value t245323 = get(T6_103892, NM(1049), SITE(155649)); if (t245323.none()) goto L245321; get(t245323, NM(1407), SITE(155650)); }); L245321: t245322; }); truthy(t245324) ? t245324 : Value(0.0); })) * 1.4))}; call(G.clamp4_264, undefined, t245320, uint32_t(1)); }))); (t245326 * num(({ const Value t245325[] = {Value(std::fabs(num(v_103881))), Value(3.0), Value(12.0)}; call(G.ease_267, undefined, t245325, uint32_t(3)); }))); }))); });
(void)({ const double t245329 = ({ double t245328 = (num(a2_103902) * 0.011); (t245328 * f17588(61.0, time_103882)); }); set(self, NM(3606), Value(t245329), SITE(155651)); t245329; });
(void)({ const double t245331 = ({ double t245330 = (num(a2_103902) * 0.0024); (t245330 * f17588(43.0, time_103882)); }); set(self, NM(3605), Value(t245331), SITE(155652)); t245331; });
}
Value me__103896 = ({ const Value t245333 = self; Value t245332 = get(t245333, NM(474), SITE(155653)); if (!truthy(t245332)) { t245332 = Value(object()); set(t245333, NM(474), t245332, SITE(155654)); } t245332; });
{
double y_103905 = std::fabs((num(side8_103894) - num(({ const Value t245334 = get(me__103896, NM(560), SITE(155655)); !t245334.none() ? t245334 : side8_103894; })))); double x_103906 = std::fabs((num(s2_103880) - num(({ const Value t245335 = get(me__103896, NM(846), SITE(155656)); !t245335.none() ? t245335 : s2_103880; }))));
if ((y_103905 > (0.1 + (1.2 * x_103906)))) {
(void)({ const double t245336 = (-1000000000.0); set(me__103896, NM(846), Value(t245336), SITE(155657)); t245336; });
} else {
if ((x_103906 < 0.004)) {
(void)({ const Value t245337 = side8_103894; set(me__103896, NM(560), t245337, SITE(155658)); t245337; });
}
}
}
(void)({ double t245343 = (0.28 * num(len3_103886)); double t245344 = ({ double t245340 = (num(v_103881) * num(v_103881)); (t245340 * num(get(({ const Value t245338 = get(A3_103875, NM(1556), SITE(155659)); ({ const Value t245339[] = {s2_103880, Value(object())}; invoke(t245338, NM(81), SITE(155660), t245339, uint32_t(2)); }); }), NM(152), SITE(155661)))); }); f894(me__103896, s2_103880, side8_103894, Value(1.0), t245343, dt_103888, t245344, Value(0.0), ({ const Value t245341 = G.BIKES2_4897; ({ const Value t245342[] = {get(st6_103877, NM(83), SITE(155662))}; invoke(t245341, NM(84), SITE(155663), t245342, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t245345 = get(me__103896, NM(847), SITE(155664)); set(self, NM(639), t245345, SITE(155665)); t245345; });
if (truthy(({ const Value t245346 = G.BIKES2_4897; ({ const Value t245347[] = {get(st6_103877, NM(83), SITE(155666))}; invoke(t245346, NM(84), SITE(155667), t245347, uint32_t(1)); }); }))) {
(void)({ const Value t245348 = get(me__103896, NM(374), SITE(155668)); set(self, NM(374), t245348, SITE(155669)); t245348; });
}
Value off__103897 = ({ const bool t245349 = !truthy(race2_103890); !t245349 ? Value(t245349) : get(T6_103892, NM(92), SITE(155670)); });
if (truthy(off__103897)) {
{
(void)({ const Value t245350 = self; const Value t245352 = get(t245350, NM(639), SITE(155671)); const Value t245353 = add(t245352, Value(({ Value t245356 = get(off__103897, NM(847), SITE(155672)); (num(t245356) * (truthy(({ const Value t245354 = G.BIKES2_4897; ({ const Value t245355[] = {get(st6_103877, NM(83), SITE(155673))}; invoke(t245354, NM(84), SITE(155674), t245355, uint32_t(1)); }); })) ? 0.4 : 1.0)); }))); set(t245350, NM(639), t245353, SITE(155675)); t245353; });
(void)({ const Value t245357 = self; const Value t245359 = get(t245357, NM(3606), SITE(155676)); const Value t245360 = add(t245359, get(off__103897, NM(882), SITE(155677))); set(t245357, NM(3606), t245360, SITE(155678)); t245360; });
(void)({ const Value t245361 = get(off__103897, NM(849), SITE(155679)); set(self, NM(1058), t245361, SITE(155680)); t245361; });
(void)({ const Value t245364 = (truthy(({ const Value t245362 = G.BIKES2_4897; ({ const Value t245363[] = {get(st6_103877, NM(83), SITE(155682))}; invoke(t245362, NM(84), SITE(155683), t245363, uint32_t(1)); }); })) ? Value(0.0) : get(off__103897, NM(374), SITE(155681))); set(self, NM(619), t245364, SITE(155684)); t245364; });
}
} else {
(void)({ const double t245366 = ({ const double t245365 = 0.0; set(self, NM(619), Value(t245365), SITE(155685)); t245365; }); set(self, NM(1058), Value(t245366), SITE(155686)); t245366; });
}
(void)({ const Value t245369 = ({ const Value t245368 = ({ const bool t245367 = !truthy(race2_103890); !t245367 ? Value(t245367) : get(T6_103892, NM(3179), SITE(155687)); }); truthy(t245368) ? t245368 : G.LEVEL7_4896; }); set(self, NM(3179), t245369, SITE(155688)); t245369; });
return side8_103894;
}
// function 149062
Value w17708(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_104492 = c.fn->held_()[0];  Value v2_104585 = c[0]; Value k_104586 = c[1]; 
return Value((num(({ const Value t247484[] = {Value((num(element(lit8_104492, k_104586)) / Jmax(0.04, num(v2_104585)))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247484, uint32_t(3)); })) * 0.74));
}
// under_ 149429
Value w17745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104825 = c[0]; Value K2_104826 = c[1]; Value x_104827 = c[2]; Value z_104828 = c[3]; 
Value d_104829 = ({ const Value t248017 = self; Value t248016 = get(t248017, NM(2423), SITE(158081)); if (!truthy(t248016)) { t248016 = ({ Arr* t248018 = array(2); spread(t248018, G.LAMPS_347); t248018->push(Value(0.0)); Value{t248018}; }); set(t248017, NM(2423), t248016, SITE(158082)); } t248016; }); Value t_104830 = ({ const Value t248021 = get(self, NM(606), SITE(158083)); !truthy(t248021) ? t248021 : get(({ const Value t248019 = get(self, NM(4), SITE(158084)); ({ const Value t248020[] = {s2_104825}; invoke(t248019, NM(480), SITE(158085), t248020, uint32_t(1)); }); }), NM(176), SITE(158086)); }); Value m3_104831 = ({ const Value t248023 = t_104830; !truthy(t248023) ? t248023 : ({ const Value t248022[] = {self}; call(G.gl2_4944, undefined, t248022, uint32_t(1)); }); });
if (truthy(m3_104831)) {
{
{ double i_104835 = 0.0;
for (; (i_104835 < 3.0); (i_104835 = (i_104835 + 1.0))) {
(void)({ double t248030 = i_104835; ({ const Value t248029 = ({ const Value t248025[] = {({ Value t248028 = ({ Value t248027 = ({ Value t248026 = element(m3_104831, i_104835); add(t248026, element(m3_104831, (4.0 + i_104835))); }); add(t248027, element(m3_104831, (8.0 + i_104835))); }); add(t248028, element(m3_104831, (12.0 + i_104835))); })}; call(G.clamp4_264, undefined, t248025, uint32_t(1)); }); put(d_104829, Value(t248030), t248029); t248029; }); });
} }
(void)({ const double t248034 = ({ Value t248033 = ({ const Value t248031[] = {Value((num(s2_104825) - num(get(t_104830, NM(103), SITE(158087))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t248031, uint32_t(3)); }); (num(t248033) * (1.0 - num(({ const Value t248032[] = {Value((num(s2_104825) - num(get(t_104830, NM(101), SITE(158088))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t248032, uint32_t(3)); })))); }); put(d_104829, Value(3.0), Value(t248034)); t248034; });
}
} else {
{
{ double i_104836 = 0.0;
for (; (i_104836 < 3.0); (i_104836 = (i_104836 + 1.0))) {
(void)({ double t248038 = i_104836; ({ const Value t248037 = ({ Value t248036 = G.LAMPS_347; element(t248036, i_104836); }); put(d_104829, Value(t248038), t248037); t248037; }); });
} }
(void)({ const double t248039 = f60(get(self, NM(4), SITE(158089)), s2_104825); put(d_104829, Value(3.0), Value(t248039)); t248039; });
}
}
if (truthy(({ Value t248041; t248041 = ({ const Value t248042 = get(get(self, NM(4), SITE(158090)), NM(1902), SITE(158091)); if (t248042.none()) goto L248040; get(t248042, NM(565), SITE(158092)); }); L248040: t248041; }))) {
{
{ double i_104837 = 0.0;
for (; (i_104837 < 3.0); (i_104837 = (i_104837 + 1.0))) {
(void)({ double t248046 = i_104837; ({ const Value t248045 = ({ Value t248044 = G.LEVEL8_4942; element(t248044, i_104837); }); put(d_104829, Value(t248046), t248045); t248045; }); });
} }
(void)({ const double t248047 = 1.0; put(d_104829, Value(3.0), Value(t248047)); t248047; });
}
}
Value u_104832 = ({ const Value t248049 = self; Value t248048 = get(t248049, NM(882), SITE(158093)); if (!truthy(t248048)) { t248048 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t248049, NM(882), t248048, SITE(158094)); } t248048; }); double k_104833 = ((equal(x_104827, ({ 0.0; undefined; })) || less(element(d_104829, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t248053 = ({ const Value t248050[] = {({ const Value t248051 = self; ({ const Value t248052[] = {x_104827, z_104828}; invoke(t248051, NM(3666), SITE(158095), t248052, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_267, undefined, t248050, uint32_t(3)); }); (num(t248053) * (1.0 - num(element(d_104829, 3.0)))); })); Value q2_104834 = ((k_104833 > 0.01) ? ({ const Value t248054 = get(K2_104826, NM(207), SITE(158096)); ({ const Value t248055[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t248054, NM(193), SITE(158097), t248055, uint32_t(1)); }); }) : null);
{ double i_104838 = 0.0;
for (; (i_104838 < 3.0); (i_104838 = (i_104838 + 1.0))) {
(void)({ double t248060 = i_104838; ({ const double t248059 = (truthy(q2_104834) ? (k_104833 * ({ double t248058 = ((num(element(q2_104834, i_104838)) / 255.0) * 0.78); Jmax(t248058, num(({ Value t248057 = G.CEILING_4956; element(t248057, i_104838); }))); })) : 0.0); put(u_104832, Value(t248060), Value(t248059)); t248059; }); });
} }
return element(d_104829, 3.0);
}
// function 149516
Value w17755(const Call& c) { (void)c;     Value a2_104905 = c[0]; Value b_104906 = c[1]; 
return Value(({ Value t248246 = element(a2_104905, 0.0); (num(t248246) - num(element(b_104906, 0.0))); }));
}
// constructor 149815
Value w17797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248595 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(158), t248595, SITE(158527)); t248595; });
(void)({ const Value t248596 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(68), t248596, SITE(158528)); t248596; });
(void)({ const Value t248597 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(3697), t248597, SITE(158529)); t248597; });
(void)({ const Value t248598 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(3698), t248598, SITE(158530)); t248598; });
(void)({ const Value t248599 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(456), t248599, SITE(158531)); t248599; });
(void)({ const Value t248600 = call(G.sheet6_4960, undefined, nullptr, uint32_t(0)); set(self, NM(3699), t248600, SITE(158532)); t248600; });
(void)({ const double t248601 = 1.0; set(self, NM(1191), Value(t248601), SITE(158533)); t248601; });
(void)({ const Value t248602 = TX(2); set(self, NM(3700), t248602, SITE(158534)); t248602; });
(void)({ const Value t248603 = construct(G.Clock_4971, nullptr, uint32_t(0)); set(self, NM(2212), t248603, SITE(158535)); t248603; });
(void)({ const Value t248605 = ({ const Value t248604[] = {G.chief_236}; construct(G.Clocks_237, t248604, uint32_t(1)); }); set(self, NM(2358), t248605, SITE(158536)); t248605; });
(void)({ const Value t248606 = TX(2); set(self, NM(1305), t248606, SITE(158537)); t248606; });
(void)({ const double t248607 = 0.0; set(self, NM(81), Value(t248607), SITE(158538)); t248607; });
return self;
}
// function 150990
Value w17877(const Call& c) { (void)c;     Value q2_105708 = c[0]; 
return Value(({ Value t250032 = get(q2_105708, NM(1236), SITE(159841)); less(t250032, get(q2_105708, NM(1083), SITE(159842)), 0); }));
}
// look 151259
Value w17896(const Call& c) { Globals& G = *now_; (void)c;     Value o_105842 = c[0]; Value u_105843 = c[1]; 
return ({ const Value t250188[] = {o_105842, Value(G.STAND2_5032), Value((4.0 + std::sin((num(u_105843) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t250189[] = {Value((num(u_105843) - 0.5))}; call(G.ease10_5015, undefined, t250189, uint32_t(1)); }))))), TX(1209), TX(1209)}; call(G.pose3_5048, undefined, t250188, uint32_t(6)); });
}
// grab 151320
Value w17908(const Call& c) { Globals& G = *now_; (void)c;     Value o_105874 = c[0]; Value u_105875 = c[1]; Value d_105876 = c[2]; 
double s2_105877 = std::sin((num(({ const Value t250277[] = {Value((num(u_105875) / num(d_105876)))}; call(G.clamp19_5013, undefined, t250277, uint32_t(1)); })) * M_PI));
(void)({ const Value t250278[] = {o_105874, Value(G.STAND2_5032), Value((4.0 * s2_105877)), Value(4.0), TX(2299), TX(2299)}; call(G.pose3_5048, undefined, t250278, uint32_t(6)); });
(void)({ const Value t250280 = ({ const Value t250279[] = {Value(0.03), Value(0.42), Value(s2_105877)}; call(G.mix12_5014, undefined, t250279, uint32_t(3)); }); put(o_105874, Value(11.0), t250280); t250280; });
(void)({ const Value t250282 = ({ const Value t250281[] = {Value((-0.6)), Value(0.1), Value(s2_105877)}; call(G.mix12_5014, undefined, t250281, uint32_t(3)); }); put(o_105874, Value(12.0), t250282); t250282; });
return undefined;
}
// setCar 151982
Value w17950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106029 = c[0]; Value car3_106030 = c[1]; 
(void)({ const Value t250683 = i_106029; set(self, NM(425), t250683, SITE(160210)); t250683; });
(void)(i_106029 = ({ const Value t250684[] = {i_106029}; call(G.bodyOf_127, undefined, t250684, uint32_t(1)); }));
(void)({ const Value t250685 = i_106029; set(self, NM(495), t250685, SITE(160211)); t250685; });
(void)({ const Value t250687 = ({ const Value t250686 = car3_106030; truthy(t250686) ? t250686 : Value(object()); }); set(self, NM(3738), t250687, SITE(160212)); t250687; });
Value c2_106031 = ({ const Value t250690 = ({ const Value t250689 = ({ Value t250688 = G.CARS4_5017; element(t250688, i_106029); }); truthy(t250689) ? t250689 : element(G.CARS4_5017, 0.0); }); set(self, NM(186), t250690, SITE(160213)); t250690; }); Value a2_106032 = ({ const Value t250692 = ({ Value t250691 = G.ART2_708; element(t250691, i_106029); }); truthy(t250692) ? t250692 : element(G.ART2_708, 0.0); }); Value ax2_106033 = get(a2_106032, NM(236), SITE(160214)); Value last4_106034 = element(ax2_106033, (num(lengthOf(ax2_106033, SITE(160215))) - 1.0));
(void)({ const Value t250693 = get(c2_106031, NM(83), SITE(160216)); set(self, NM(83), t250693, SITE(160217)); t250693; });
(void)({ const Value t250698 = made(SHAPE(2458), {get(a2_106032, NM(394), SITE(160218)), get(a2_106032, NM(166), SITE(160219)), get(a2_106032, NM(42), SITE(160220)), Value(0.0), get(last4_106034, NM(7), SITE(160221)), get(element(ax2_106033, 0.0), NM(61), SITE(160222)), get(last4_106034, NM(61), SITE(160223)), (truthy(({ Value t250695 = G.ART2_708; element(t250695, get(self, NM(425), SITE(160226))); })) ? ({ const Value t250694[] = {get(self, NM(425), SITE(160224))}; call(G.pipesOf2_2498, undefined, t250694, uint32_t(1)); }) : get(a2_106032, NM(313), SITE(160225))), get(a2_106032, NM(1929), SITE(160227)), ({ const Value t250696 = get(a2_106032, NM(244), SITE(160228)); truthy(t250696) ? t250696 : Value(0.0); }), ({ const Value t250697 = get(a2_106032, NM(1992), SITE(160229)); truthy(t250697) ? t250697 : get(a2_106032, NM(166), SITE(160230)); })}); set(self, NM(3448), t250698, SITE(160231)); t250698; });
(void)({ const double t250699 = 0.0; set(self, NM(381), Value(t250699), SITE(160232)); t250699; });
(void)({ const double t250701 = ({ const double t250700 = 0.0; set(self, NM(865), Value(t250700), SITE(160233)); t250700; }); set(self, NM(185), Value(t250701), SITE(160234)); t250701; });
(void)({ const Value t250702 = (equal(get(c2_106031, NM(83), SITE(160237)), TX(558)) ? Value(((-num(get(a2_106032, NM(394), SITE(160235)))) * 0.85)) : get(last4_106034, NM(7), SITE(160236))); set(self, NM(435), t250702, SITE(160238)); t250702; });
(void)({ const Value t250703 = listed({get(get(a2_106032, NM(801), SITE(160239)), NM(7), SITE(160240)), get(get(a2_106032, NM(801), SITE(160241)), NM(8), SITE(160242))}); set(self, NM(801), t250703, SITE(160243)); t250703; });
(void)({ const Value t250704 = (truthy(get(a2_106032, NM(1073), SITE(160250))) ? listed({get(get(a2_106032, NM(1073), SITE(160244)), NM(321), SITE(160245)), get(get(a2_106032, NM(1073), SITE(160246)), NM(322), SITE(160247)), get(c2_106031, NM(796), SITE(160248)), get(c2_106031, NM(13), SITE(160249))}) : null); set(self, NM(1073), t250704, SITE(160251)); t250704; });
(void)({ const Value t250706 = ({ const Value t250705[] = {i_106029}; call(G.leafOf2_5019, undefined, t250705, uint32_t(1)); }); set(self, NM(1067), t250706, SITE(160252)); t250706; });
if (truthy(({ const Value t250708 = ({ const Value t250707 = get(self, NM(1067), SITE(160253)); !truthy(t250707) ? t250707 : get(self, NM(1073), SITE(160254)); }); !truthy(t250708) ? t250708 : Value((equal(get(c2_106031, NM(143), SITE(160255)), TX(78)) || equal(get(c2_106031, NM(143), SITE(160256)), TX(2688)))); }))) {
{
(void)({ Value t250710 = get(self, NM(1073), SITE(160259)); ({ const Value t250709 = get(get(self, NM(1067), SITE(160257)), NM(796), SITE(160258)); put(t250710, Value(2.0), t250709); t250709; }); });
(void)({ Value t250712 = get(self, NM(1073), SITE(160262)); ({ const Value t250711 = get(get(self, NM(1067), SITE(160260)), NM(13), SITE(160261)); put(t250712, Value(3.0), t250711); t250711; }); });
}
}
Value end2_106035 = (truthy(({ const Value t250714 = car3_106030; !truthy(t250714) ? t250714 : get(car3_106030, NM(1556), SITE(160267)); })) ? ({ Value t250713 = get(get(car3_106030, NM(1556), SITE(160263)), NM(1852), SITE(160264)); add(t250713, get(get(car3_106030, NM(1556), SITE(160265)), NM(2023), SITE(160266))); }) : Value(0.0)); bool same_106036 = (({ Value t250715 = i_106029; equal(t250715, get(self, NM(3739), SITE(160268))); }) && equal(end2_106035, get(self, NM(101), SITE(160269))));
(void)({ const Value t250716 = end2_106035; set(self, NM(101), t250716, SITE(160270)); t250716; });
(void)({ const Value t250717 = i_106029; set(self, NM(3739), t250717, SITE(160271)); t250717; });
(void)({ const double t250722 = (truthy(({ const Value t250720 = G.FWD_5021; ({ const Value t250721[] = {i_106029}; invoke(t250720, NM(84), SITE(160273), t250721, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t250718 = G.AWD_5022; ({ const Value t250719[] = {i_106029}; invoke(t250718, NM(84), SITE(160272), t250719, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(2008), Value(t250722), SITE(160274)); t250722; });
(void)({ const Value t250725 = ({ const Value t250724 = ({ Value t250723 = G.YEAR4_5020; element(t250723, i_106029); }); truthy(t250724) ? t250724 : Value(2010.0); }); set(self, NM(678), t250725, SITE(160275)); t250725; });
(void)({ const Value t250726 = self; invoke(t250726, NM(1757), SITE(160276), nullptr, uint32_t(0)); });
if (!same_106036) {
(void)({ const Value t250727 = self; invoke(t250727, NM(180), SITE(160277), nullptr, uint32_t(0)); });
}
(void)({ const Value t250728 = null; set(self, NM(3736), t250728, SITE(160278)); t250728; });
return undefined;
}
// tyres 152554
Value w17998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106308 = c[0]; Value dt_106309 = c[1]; Value v_106310 = c[2]; Value w_106311 = c[3]; 
Value g_106312 = get(self, NM(3448), SITE(161156)); Value x_106313 = get(self, NM(321), SITE(161157)); double spin_106314 = Jmax(0.0, (num(w_106311) - num(v_106310))); bool slick_106315 = less(get(t_106308, NM(3796), SITE(161158)), Value(100.0), 0); Value warm16_106316 = ({ const Value t251835[] = {Value(((num(({ const Value t251836 = get(t_106308, NM(2623), SITE(161159)); !t251836.none() ? t251836 : Value(60.0); })) - (slick_106315 ? 28.0 : 45.0)) / (slick_106315 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_5013, undefined, t251835, uint32_t(3)); }); Value ax2_106317 = (equal(get(self, NM(2008), SITE(161162)), Value(1.0)) ? get(g_106312, NM(149), SITE(161160)) : get(g_106312, NM(148), SITE(161161))); Value lock2_106318 = ({ const Value t251837 = get(t_106308, NM(1184), SITE(161163)); truthy(t251837) ? t251837 : Value(0.0); }); bool moving_106319 = (less(v_106310, Value(1.2), 1) && !truthy(get(self, NM(2195), SITE(161164)))); Value u_106320 = get(self, NM(839), SITE(161165));
(void)({ const double t251838 = ((less(lock2_106318, Value(0.3), 1) && moving_106319) ? 2.0 : (((spin_106314 > 1.2) && !equal(get(self, NM(2008), SITE(161166)), Value(1.0))) ? 1.0 : 0.0)); put(u_106320, Value(0.0), Value(t251838)); t251838; });
(void)({ const double t251839 = ((less(lock2_106318, Value(0.3), 1) && moving_106319) ? 2.0 : (((spin_106314 > 1.2) && less(get(self, NM(2008), SITE(161167)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_106320, Value(1.0), Value(t251839)); t251839; });
if (((spin_106314 > 1.2) && !truthy(get(self, NM(2195), SITE(161168))))) {
{
double p_106321 = (num(({ const Value t251840[] = {Value((spin_106314 / 14.0))}; call(G.clamp19_5013, undefined, t251840, uint32_t(1)); })) * num(warm16_106316));
{ Value n3_106322 = ({ const Value t251842 = self; ({ const Value t251843[] = {Value(1.0), Value((8.0 + (44.0 * p_106321))), dt_106309}; invoke(t251842, NM(669), SITE(161169), t251843, uint32_t(3)); }); });
for (; truthy(({ const double t251844 = num(n3_106322); n3_106322 = Value((t251844 - 1.0)); t251844; })); ) {
{
Value f3_106323 = ((equal(get(self, NM(2008), SITE(161171)), Value(2.0)) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_106312, NM(149), SITE(161170)) : ax2_106317);
(void)({ const Value t251845 = self; ({ const Value t251846[] = {Value(0.0), Value(({ double t251847 = (num(add(x_106313, f3_106323)) - 0.15); (t251847 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_106310) - (spin_106314 * num(({ const Value t251848[] = {Value(0.05), Value(0.16)}; call(G.between4_4565, undefined, t251848, uint32_t(2)); }))))), ({ const Value t251849[] = {Value(0.1), Value(0.5)}; call(G.between4_4565, undefined, t251849, uint32_t(2)); }), ({ const Value t251850[] = {Value(1.0), Value((1.5 + (2.6 * p_106321)))}; call(G.between4_4565, undefined, t251850, uint32_t(2)); }), Value((0.55 + (0.75 * p_106321)))}; invoke(t251845, NM(1018), SITE(161172), t251846, uint32_t(7)); }); });
}
} }
if (((less(v_106310, Value(1.0), 0) && !truthy(get(self, NM(86), SITE(161173)))) && less(get(t_106308, NM(2623), SITE(161174)), Value((slick_106315 ? 40.0 : 60.0)), 0))) {
{ Value n3_106324 = ({ const Value t251852 = self; ({ const Value t251853[] = {Value(2.0), Value(10.0), dt_106309}; invoke(t251852, NM(669), SITE(161175), t251853, uint32_t(3)); }); });
for (; truthy(({ const double t251854 = num(n3_106324); n3_106324 = Value((t251854 - 1.0)); t251854; })); ) {
(void)({ const Value t251855 = self; ({ const Value t251856[] = {Value(7.0), Value((num(add(x_106313, ax2_106317)) - 0.3)), Value(0.05), Value(((-spin_106314) * 0.2)), ({ const Value t251857[] = {Value(0.5), Value(1.6)}; call(G.between4_4565, undefined, t251857, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t251855, NM(1018), SITE(161176), t251856, uint32_t(7)); }); });
} }
}
(void)({ const Value t251861 = ({ const Value t251858 = self; ({ const Value t251859[] = {get(self, NM(3757), SITE(161177)), add(x_106313, ax2_106317), ({ const Value t251860[] = {Value((0.25 + (p_106321 * 0.8)))}; call(G.clamp19_5013, undefined, t251860, uint32_t(1)); }), Value(0.0)}; invoke(t251858, NM(986), SITE(161178), t251859, uint32_t(4)); }); }); set(self, NM(3757), t251861, SITE(161179)); t251861; });
}
} else {
if ((!moving_106319 || less(lock2_106318, Value(0.3), 0))) {
(void)({ const double t251862 = (-1.0); set(self, NM(3757), Value(t251862), SITE(161180)); t251862; });
}
}
if ((less(lock2_106318, Value(0.3), 1) && moving_106319)) {
{
double p_106325 = ({ Value t251865 = ({ const Value t251863[] = {Value((num(v_106310) / 30.0))}; call(G.clamp19_5013, undefined, t251863, uint32_t(1)); }); (num(t251865) * num(({ const Value t251864[] = {lock2_106318}; call(G.clamp19_5013, undefined, t251864, uint32_t(1)); }))); });
{ Value n3_106326 = ({ const Value t251867 = self; ({ const Value t251868[] = {Value(3.0), Value((14.0 + (46.0 * p_106325))), dt_106309}; invoke(t251867, NM(669), SITE(161181), t251868, uint32_t(3)); }); });
for (; truthy(({ const double t251869 = num(n3_106326); n3_106326 = Value((t251869 - 1.0)); t251869; })); ) {
(void)({ const Value t251870 = self; ({ const Value t251871[] = {Value(0.0), Value((num(add(x_106313, (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_106312, NM(149), SITE(161182)) : get(g_106312, NM(148), SITE(161183))))) - 0.1)), Value(0.05), Value((num(v_106310) * num(({ const Value t251872[] = {Value(0.25), Value(0.6)}; call(G.between4_4565, undefined, t251872, uint32_t(2)); })))), ({ const Value t251873[] = {Value(0.1), Value(0.5)}; call(G.between4_4565, undefined, t251873, uint32_t(2)); }), ({ const Value t251874[] = {Value(0.9), Value(2.3)}; call(G.between4_4565, undefined, t251874, uint32_t(2)); }), Value((0.5 + (0.55 * p_106325)))}; invoke(t251870, NM(1018), SITE(161184), t251871, uint32_t(7)); }); });
} }
(void)({ const Value t251878 = ({ const Value t251875 = self; ({ const Value t251876[] = {get(self, NM(3756), SITE(161185)), add(x_106313, get(g_106312, NM(149), SITE(161186))), ({ const Value t251877[] = {Value((0.3 + (0.6 * p_106325)))}; call(G.clamp19_5013, undefined, t251877, uint32_t(1)); }), Value(0.0)}; invoke(t251875, NM(986), SITE(161187), t251876, uint32_t(4)); }); }); set(self, NM(3756), t251878, SITE(161188)); t251878; });
(void)({ const Value t251882 = ({ const Value t251879 = self; ({ const Value t251880[] = {get(self, NM(3757), SITE(161189)), add(x_106313, get(g_106312, NM(148), SITE(161190))), ({ const Value t251881[] = {Value((0.2 + (0.5 * p_106325)))}; call(G.clamp19_5013, undefined, t251881, uint32_t(1)); }), Value(0.0)}; invoke(t251879, NM(986), SITE(161191), t251880, uint32_t(4)); }); }); set(self, NM(3757), t251882, SITE(161192)); t251882; });
}
} else {
(void)({ const double t251883 = (-1.0); set(self, NM(3756), Value(t251883), SITE(161193)); t251883; });
}
if (truthy(({ const Value t251885 = ({ const Value t251884 = get(self, NM(86), SITE(161194)); !truthy(t251884) ? t251884 : Value(less(v_106310, Value(4.0), 1)); }); !truthy(t251885) ? t251885 : Value(!truthy(get(self, NM(2195), SITE(161195)))); }))) {
{
Value q2_106327 = ({ const Value t251886[] = {Value(((num(v_106310) - 12.0) / 34.0))}; call(G.clamp19_5013, undefined, t251886, uint32_t(1)); });
{ Value n3_106328 = ({ const Value t251888 = self; ({ const Value t251889[] = {Value(4.0), Value(({ double t251891 = (10.0 + (26.0 * num(({ const Value t251890[] = {Value((num(v_106310) / 45.0))}; call(G.clamp19_5013, undefined, t251890, uint32_t(1)); })))); (t251891 + (46.0 * num(q2_106327))); })), dt_106309}; invoke(t251888, NM(669), SITE(161196), t251889, uint32_t(3)); }); });
for (; truthy(({ const double t251892 = num(n3_106328); n3_106328 = Value((t251892 - 1.0)); t251892; })); ) {
(void)({ const Value t251893 = self; ({ const Value t251894[] = {Value(5.0), Value(({ double t251895 = (num(add(x_106313, (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_106312, NM(149), SITE(161197)) : get(g_106312, NM(148), SITE(161198))))) - 0.3); (t251895 - ((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * num(v_106310)) * num(dt_106309))); })), Value((0.05 + ({ double t251896 = (0.25 * num(q2_106327)); (t251896 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_106310) * num(({ const Value t251897[] = {Value(0.12), Value(0.4)}; call(G.between4_4565, undefined, t251897, uint32_t(2)); })))), ({ const Value t251898[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_106327))))}; call(G.between4_4565, undefined, t251898, uint32_t(2)); }), ({ const Value t251899[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_106327))))}; call(G.between4_4565, undefined, t251899, uint32_t(2)); }), Value(({ Value t251901 = ({ const Value t251900[] = {Value(0.6), Value(1.3)}; call(G.between4_4565, undefined, t251900, uint32_t(2)); }); (num(t251901) * (1.0 + (0.55 * num(q2_106327)))); }))}; invoke(t251893, NM(1018), SITE(161199), t251894, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_106310, Value(22.0), 1) && !truthy(get(self, NM(3797), SITE(161200))))) {
{ Value n3_106329 = ({ const Value t251903 = self; ({ const Value t251904[] = {Value(4.0), Value(({ Value t251906 = ({ const Value t251905[] = {Value(((num(v_106310) - 22.0) / 50.0))}; call(G.clamp19_5013, undefined, t251905, uint32_t(1)); }); (num(t251906) * (equal(get(self, NM(83), SITE(161201)), TX(766)) ? 9.0 : 4.0)); })), dt_106309}; invoke(t251903, NM(669), SITE(161202), t251904, uint32_t(3)); }); });
for (; truthy(({ const double t251907 = num(n3_106329); n3_106329 = Value((t251907 - 1.0)); t251907; })); ) {
(void)({ const Value t251908 = self; ({ const Value t251909[] = {Value(5.0), Value((num(add(x_106313, get(g_106312, NM(148), SITE(161203)))) - 0.3)), Value(0.04), Value((num(v_106310) * 0.45)), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t251910[] = {Value(0.5), Value(0.9)}; call(G.between4_4565, undefined, t251910, uint32_t(2)); }), Value(0.55)}; invoke(t251908, NM(1018), SITE(161204), t251909, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// cheer 153421
Value w18040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_106761 = get(self, NM(404), SITE(162383));
return (truthy(f3_106761) ? made(SHAPE(2476), {Value(({ Value t253153 = ({ const Value t253151[] = {Value((num(get(f3_106761, NM(174), SITE(162384))) * 3.0))}; call(G.ease10_5015, undefined, t253151, uint32_t(1)); }); (num(t253153) * (1.0 - num(({ const Value t253152[] = {Value(((num(get(f3_106761, NM(174), SITE(162385))) * 3.0) - 11.0))}; call(G.ease10_5015, undefined, t253152, uint32_t(1)); })))); })), Value((equal(get(f3_106761, NM(83), SITE(162387)), TX(1413)) ? std::sin((({ Value t253154 = get(f3_106761, NM(174), SITE(162386)); (num(t253154) * G.TAU63_5008); }) * 1.6)) : 0.0)), Value((equal(get(f3_106761, NM(83), SITE(162389)), TX(14033)) ? (std::sin((({ Value t253155 = get(f3_106761, NM(174), SITE(162388)); (num(t253155) * G.TAU63_5008); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_106761, NM(83), SITE(162390)), TX(14033)))}) : null);
}
// now 155635
Value w18227(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256509 = ({ const Value t256507 = get(G.D8_5143, NM(100), SITE(165598)); ({ const Value t256508[] = {Value(function(w18228, "", 1, {}, 2))}; invoke(t256507, NM(208), SITE(165599), t256508, uint32_t(1)); }); }); truthy(t256509) ? t256509 : element(get(G.D8_5143, NM(100), SITE(165600)), 0.0); });
}
// swipe 155829
Value w18250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_107924 = box(null); Box* x02_107925 = box(Value(0.0)); Box* y02_107926 = box(Value(0.0)); Box* dx_107927 = box(Value(0.0)); Box* vx_107928 = box(Value(0.0)); Box* last4_107929 = box(Value(0.0)); Box* on14_107930 = box(Value(false)); Box* W9_107931 = box(Value(1.0)); Box* way4_107932 = box(Value(0.0)); Box* land2_107933 = box(null);
Value at19_107934 = Value(function(w18251, "at19", 0, {self}, 2)); Value side8_107935 = Value(object());
Value beside8_107936 = Value(function(w18252, "beside8", 1, {self}, 2));
Value show4_107937 = Value(function(w18253, "show4", 1, {side8_107935, at19_107934, beside8_107936, self}, 2));

Value settle5_107940 = Value(function(w18256, "settle5", 0, {Value(reinterpret_cast<uint64_t>(land2_107933), 0)}, 2));
Value end2_107941 = Value(function(w18257, "end2", 1, {Value(reinterpret_cast<uint64_t>(id_107924), 0), Value(reinterpret_cast<uint64_t>(on14_107930), 0), Value(reinterpret_cast<uint64_t>(way4_107932), 0), Value(reinterpret_cast<uint64_t>(dx_107927), 0), Value(reinterpret_cast<uint64_t>(W9_107931), 0), Value(reinterpret_cast<uint64_t>(vx_107928), 0), beside8_107936, settle5_107940, Value(reinterpret_cast<uint64_t>(land2_107933), 0), at19_107934, side8_107935, self}, 2));
(void)({ const Value t256667 = get(self, NM(476), SITE(165776)); ({ const Value t256668[] = {TX(5108), Value(function(w18259, "", 1, {Value(reinterpret_cast<uint64_t>(id_107924), 0), settle5_107940, Value(reinterpret_cast<uint64_t>(x02_107925), 0), Value(reinterpret_cast<uint64_t>(y02_107926), 0), Value(reinterpret_cast<uint64_t>(way4_107932), 0), Value(reinterpret_cast<uint64_t>(vx_107928), 0), Value(reinterpret_cast<uint64_t>(dx_107927), 0), Value(reinterpret_cast<uint64_t>(on14_107930), 0), Value(reinterpret_cast<uint64_t>(last4_107929), 0), at19_107934, Value(reinterpret_cast<uint64_t>(W9_107931), 0), Value(reinterpret_cast<uint64_t>(land2_107933), 0)}, 2))}; invoke(t256667, NM(2561), SITE(165777), t256668, uint32_t(2)); }); });
(void)({ const Value t256669[] = {TX(5109), Value(function(w18260, "", 1, {Value(reinterpret_cast<uint64_t>(id_107924), 0), Value(reinterpret_cast<uint64_t>(x02_107925), 0), Value(reinterpret_cast<uint64_t>(on14_107930), 0), Value(reinterpret_cast<uint64_t>(y02_107926), 0), at19_107934, Value(reinterpret_cast<uint64_t>(last4_107929), 0), Value(reinterpret_cast<uint64_t>(dx_107927), 0), Value(reinterpret_cast<uint64_t>(vx_107928), 0), Value(reinterpret_cast<uint64_t>(W9_107931), 0), Value(reinterpret_cast<uint64_t>(way4_107932), 0), show4_107937}, 2))}; call(global(NM(2561), SITE(165778)), undefined, t256669, uint32_t(2)); });
(void)({ const Value t256670[] = {TX(5110), Value(function(w18261, "", 1, {Value(reinterpret_cast<uint64_t>(id_107924), 0), Value(reinterpret_cast<uint64_t>(last4_107929), 0), Value(reinterpret_cast<uint64_t>(vx_107928), 0), end2_107941}, 2))}; call(global(NM(2561), SITE(165779)), undefined, t256670, uint32_t(2)); });
(void)({ const Value t256671[] = {TX(5111), Value(function(w18262, "", 1, {Value(reinterpret_cast<uint64_t>(id_107924), 0), end2_107941}, 2))}; call(global(NM(2561), SITE(165780)), undefined, t256671, uint32_t(2)); });
return undefined;
}
// at14 156187
Value w18302(const Call& c) { (void)c;     Value g_108072 = c[0]; Value d_108073 = c[1]; 
Value k_108074 = ({ const Value t257172 = g_108072; ({ const Value t257173[] = {Value(function(w18303, "", 1, {d_108073}, 2))}; invoke(t257172, NM(711), SITE(166295), t257173, uint32_t(1)); }); });
return (less(k_108074, Value(1.0), 0) ? null : Value((num(k_108074) - ({ double t257175 = (num(element(g_108072, k_108074)) - num(d_108073)); (t257175 / Jmax(0.000001, ({ Value t257174 = element(g_108072, k_108074); (num(t257174) - num(element(g_108072, (num(k_108074) - 1.0)))); }))); }))));
}
// coatOf 156327
Value w18314(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_108104 = c[0]; Value s2_108105 = c[1]; 
Value v_108106 = (truthy(({ const Value t257216 = regex(TX(14275), "i"); ({ const Value t257217[] = {s2_108105}; invoke(t257216, NM(72), SITE(166334), t257217, uint32_t(1)); }); })) ? add(TX(1788), s2_108105) : (truthy(({ const Value t257214 = regex(TX(14274), ""); ({ const Value t257215[] = {s2_108105}; invoke(t257214, NM(72), SITE(166333), t257215, uint32_t(1)); }); })) ? s2_108105 : Value((truthy(({ const Value t257212 = regex(TX(14273), ""); ({ const Value t257213[] = {s2_108105}; invoke(t257212, NM(72), SITE(166332), t257213, uint32_t(1)); }); })) ? num(s2_108105) : 0.0)))); Value p_108107 = ({ const Value t257218[] = {kind3_108104, v_108106}; call(G.paintOf_378, undefined, t257218, uint32_t(2)); });
return (truthy(({ const Value t257219 = p_108107; !truthy(t257219) ? t257219 : Value(equal(Value(kindOf(get(p_108107, NM(186), SITE(166335)))), TX(523))); })) ? p_108107 : element(element(G.PAINTS_371, kind3_108104), 0.0));
}
// beside 158266
Value w18474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t259264 = get(self, NM(60), SITE(168335)); needObject(t259264); Value group8_108810 = get(t259264, NM(2328), SITE(168336)); Value line10_108811 = get(t259264, NM(49), SITE(168337)); Value esc4_108812 = get(t259264, NM(3942), SITE(168338)); Value n3_108813 = get(self, NM(1392), SITE(168339));
if (!truthy(get(self, NM(760), SITE(168340)))) {
return ({ const Value t259265[] = {TX(2), ({ const Value t259266 = self; ({ const Value t259267[] = {Value(2.0)}; invoke(t259266, NM(686), SITE(168341), t259267, uint32_t(1)); }); })}; call(group8_108810, undefined, t259265, uint32_t(2)); });
}
Value i_108814 = get(n3_108813, NM(2027), SITE(168342)); Value level2_108815 = ({ Value t259269; t259269 = ({ const Value t259273 = ({ Value t259272 = G.LEVELS3_4795; element(t259272, num(({ const Value t259270 = n3_108813; ({ const Value t259271[] = {TX(3248)}; invoke(t259270, NM(2028), SITE(168343), t259271, uint32_t(1)); }); }))); }); if (t259273.none()) goto L259268; get(t259273, NM(91), SITE(168344)); }); L259268: t259269; });
return ({ const Value t259274[] = {TX(2), ({ const Value t259275[] = {TX(14340), get(self, NM(425), SITE(168345)), glue({TX(14341), ((looseEqual(i_108814, null) || !truthy(element(get(get(self, NM(60), SITE(168348)), NM(1508), SITE(168349)), i_108814))) ? TX(14342) : ({ Value t259279 = ({ const Value t259276[] = {({ const Value t259277 = get(self, NM(60), SITE(168346)); ({ const Value t259278[] = {i_108814}; invoke(t259277, NM(3934), SITE(168347), t259278, uint32_t(1)); }); })}; call(esc4_108812, undefined, t259276, uint32_t(1)); }); add(t259279, (truthy(level2_108815) ? glue({TX(2834), level2_108815}) : TX(2))); })), TX(6835)})}; call(line10_108811, undefined, t259275, uint32_t(3)); }), ({ const Value t259280[] = {TX(14343), (truthy(get(get(self, NM(695), SITE(168354)), NM(1892), SITE(168355))) ? glue({get(self, NM(425), SITE(168350)), TX(14344)}) : (truthy(get(n3_108813, NM(3933), SITE(168353))) ? glue({get(self, NM(425), SITE(168351)), TX(14345)}) : glue({get(self, NM(425), SITE(168352)), TX(14346)}))), TX(14347)}; call(line10_108811, undefined, t259280, uint32_t(3)); })}; call(group8_108810, undefined, t259274, uint32_t(3)); });
}
// function 159513
Value w18612(const Call& c) { (void)c;     Value e_109248 = c[0]; 
return Value((({ double t261113 = ({ Value t261110 = ({ Value t261107 = ({ const Value t261103 = e_109248; ({ const Value t261104[] = {TX(492)}; invoke(t261103, NM(81), SITE(170202), t261104, uint32_t(1)); }); }); add(t261107, Value((0.5 * num(({ const Value t261105 = e_109248; ({ const Value t261106[] = {Value(700.0)}; invoke(t261105, NM(450), SITE(170203), t261106, uint32_t(1)); }); }))))); }); (num(t261110) * num(({ const Value t261108 = e_109248; ({ const Value t261109[] = {Value((-3.0)), Value(2.0)}; invoke(t261108, NM(651), SITE(170204), t261109, uint32_t(2)); }); }))); }); (t261113 * num(({ const Value t261111 = e_109248; ({ const Value t261112[] = {Value(45.0), Value(265.0)}; invoke(t261111, NM(678), SITE(170205), t261112, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159616
Value w18709(const Call& c) { (void)c;     Value e_109345 = c[0]; 
return Value(({ double t261792 = ({ Value t261790 = ({ const Value t261787 = e_109345; ({ const Value t261788[] = {TX(34), TX(628), TX(3653), TX(492)}; invoke(t261787, NM(81), SITE(170540), t261788, uint32_t(4)); }); }); (num(t261790) * (truthy(({ const Value t261789 = get(e_109345, NM(1441), SITE(170541)); truthy(t261789) ? t261789 : Value(less(get(e_109345, NM(489), SITE(170542)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t261792 * num(({ Value t261791 = get(e_109345, NM(607), SITE(170543)); add(t261791, Value((0.7 * num(get(e_109345, NM(426), SITE(170544)))))); }))); }));
}
// function 159658
Value w18747(const Call& c) { Globals& G = *now_; (void)c;     Value e_109383 = c[0]; 
return Value((({ Value t262134 = ({ Value t262130 = ({ const Value t262126 = e_109383; ({ const Value t262127[] = {TX(492)}; invoke(t262126, NM(81), SITE(170684), t262127, uint32_t(1)); }); }); add(t262130, Value((0.4 * num(({ const Value t262128 = e_109383; ({ const Value t262129[] = {Value(500.0)}; invoke(t262128, NM(450), SITE(170685), t262129, uint32_t(1)); }); }))))); }); (num(t262134) * num(({ Value t262133 = ({ const Value t262131[] = {e_109383, Value(6.5), Value(9.2)}; call(G.hours_5325, undefined, t262131, uint32_t(3)); }); add(t262133, ({ const Value t262132[] = {e_109383, Value(18.0), Value(20.6)}; call(G.hours_5325, undefined, t262132, uint32_t(3)); })); }))); }) * 0.5));
}
// function 159807
Value w18836(const Call& c) { (void)c;     Value e_109480 = c[0]; 
return Value((({ double t262583 = ({ Value t262580 = ({ const Value t262576 = e_109480; ({ const Value t262577[] = {TX(492), TX(14434)}; invoke(t262576, NM(81), SITE(170896), t262577, uint32_t(2)); }); }); (num(t262580) * num(({ const Value t262578 = e_109480; ({ const Value t262579[] = {Value(0.0), Value(5.0)}; invoke(t262578, NM(651), SITE(170897), t262579, uint32_t(2)); }); }))); }); (t262583 * num(({ const Value t262581 = e_109480; ({ const Value t262582[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t262581, NM(678), SITE(170898), t262582, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159886
Value w18911(const Call& c) { (void)c;     Value e_109555 = c[0]; 
return Value((({ Value t263085 = ({ const Value t263081 = e_109555; ({ const Value t263082[] = {TX(628), TX(492), TX(3653), TX(646)}; invoke(t263081, NM(81), SITE(171179), t263082, uint32_t(4)); }); }); (num(t263085) * ({ double t263084 = ({ double t263083 = (0.9 * num(get(e_109555, NM(576), SITE(171180)))); (t263083 + (0.7 * num(get(e_109555, NM(426), SITE(171181))))); }); (t263084 + (0.25 * num(get(e_109555, NM(607), SITE(171182))))); })); }) * 0.8));
}
// function 160149
Value w18994(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far8_109691 = c.fn->held_()[0]; const Value t_109690 = c.fn->held_()[1];  Value r4_109699 = c[0]; 
return Value((!truthy(({ const Value t263915 = ({ const Value t263912[] = {r4_109699}; call(far8_109691, undefined, t263912, uint32_t(1)); }); truthy(t263915) ? t263915 : Value(((less(get(r4_109699, NM(113), SITE(171773)), t_109690, 1) && less(get(r4_109699, NM(126), SITE(171774)), Value(0.0), 2)) && (less(t_109690, get(r4_109699, NM(1081), SITE(171775)), 1) || less(({ const Value t263913 = self; ({ const Value t263914[] = {get(r4_109699, NM(296), SITE(171776))}; invoke(t263913, NM(2109), SITE(171777), t263914, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t263916 = get(self, NM(12), SITE(171778)); ({ const Value t263917[] = {get(r4_109699, NM(296), SITE(171779)), t_109690}; invoke(t263916, NM(76), SITE(171780), t263917, uint32_t(2)); }); }); (false); })));
}
// old3 160235
Value w19008(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109734 = c.fn->held_()[0];  Value k2_109750 = c[0]; 
return Value((num(t_109734) - num(({ const Value t264142 = ({ const Value t264140 = get(self, NM(3166), SITE(172005)); ({ const Value t264141[] = {k2_109750}; invoke(t264140, NM(75), SITE(172006), t264141, uint32_t(1)); }); }); !t264142.none() ? t264142 : Value((-1000000000.0)); }))));
}
// lim5 160568
Value w19048(const Call& c) { (void)c;     Value x_109936 = c[0]; Value t264721 = c[1]; if (t264721.undef()) t264721 = Value(0.0); Value a2_109937 = t264721; Value t264722 = c[2]; if (t264722.undef()) t264722 = Value(1.0); Value b_109938 = t264722; 
return (less(x_109936, a2_109937, 0) ? a2_109937 : (less(x_109936, b_109938, 1) ? b_109938 : x_109936));
}
// function 161025
Value w19092(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110107 = c[0]; 
return Value(({ Value t265426 = get(element(get(self, NM(4100), SITE(173195)), k2_110107), NM(104), SITE(173196)); equal(t265426, get(self, NM(104), SITE(173197))); }));
}
// hush 161151
Value w19114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t265587(({ Arr* t265588 = array(1); spread(t265588, get(self, NM(1474), SITE(173376))); Value{t265588}; })); t265587.next();) { Value v_110163 = t265587.now();
(void)({ const Value t265589 = self; ({ const Value t265590[] = {v_110163, Value(0.15)}; invoke(t265589, NM(1122), SITE(173377), t265590, uint32_t(2)); }); });
}
(void)({ const Value t265591 = Value(array()); set(self, NM(142), t265591, SITE(173378)); t265591; });
(void)({ const Value t265592 = self; ({ const Value t265593[] = {Value(0.15)}; invoke(t265592, NM(4104), SITE(173379), t265593, uint32_t(1)); }); });
for (Keys t265594(get(self, NM(588), SITE(173380))); t265594.next();) { Value k_110164 = t265594.now();
(void)({ const Value t265595 = self; ({ const Value t265596[] = {k_110164, Value(0.15)}; invoke(t265595, NM(4117), SITE(173381), t265596, uint32_t(2)); }); });
}
(void)({ const Value t265597 = null; set(self, NM(266), t265597, SITE(173382)); t265597; });
(void)({ const Value t265598 = null; set(self, NM(484), t265598, SITE(173383)); t265598; });
(void)({ const Value t265599 = get(self, NM(1508), SITE(173384)); invoke(t265599, NM(530), SITE(173385), nullptr, uint32_t(0)); });
(void)({ const Value t265600 = get(self, NM(4103), SITE(173386)); invoke(t265600, NM(530), SITE(173387), nullptr, uint32_t(0)); });
(void)({ const Value t265601 = null; set(self, NM(1286), t265601, SITE(173388)); t265601; });
(void)({ const double t265602 = 0.0; set(self, NM(489), Value(t265602), SITE(173389)); t265602; });
(void)({ Value t265604; t265604 = ({ const Value t265605 = self; const Value t265606 = get(t265605, NM(2089), SITE(173390)); if (t265606.none()) goto L265603; ({ const Value t265607[] = {made(SHAPE(2635), {get(self, NM(174), SITE(173391)), Value(true)})}; call(t265606, t265605, t265607, uint32_t(1)); }); }); L265603: t265604; });
return undefined;
}
// function 162261
Value w19274(const Call& c) { (void)c;     Value a2_110731 = c[0]; Value c2_110732 = c[1]; 
return add(a2_110731, (equal(Value(kindOf(c2_110732)), TX(1960)) ? c2_110732 : get(c2_110732, NM(85), SITE(174972))));
}
// function 162313
Value w19293(const Call& c) { (void)c;     Value a2_110777 = c[0]; Value b_110778 = c[1]; 
return add(a2_110777, b_110778);
}
// clutch 165284
Value w19569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112224 = c[0]; Value act5_112225 = c[1]; Value box11_112226 = c[2]; Value shifting_112227 = c[3]; 
if (!equal(box11_112226, Value(2.0))) {
return Value(0.0);
}
Value n3_112228 = ({ const Value t271247 = act5_112225; ({ const Value t271248[] = {Value(function(w19570, "", 1, {}, 2))}; invoke(t271247, NM(711), SITE(178380), t271248, uint32_t(1)); }); });
if (less(n3_112228, Value(0.0), 3)) {
{
const Value t271251 = listOf(({ const Value t271249 = act5_112225; ({ const Value t271250[] = {n3_112228, Value(1.0)}; invoke(t271249, NM(526), SITE(178381), t271250, uint32_t(2)); }); })); Value k_112231 = element(t271251, 0.0);
(void)({ const Value t271253 = self; Value t271252 = get(t271253, NM(407), SITE(178382)); if (!truthy(t271252)) { t271252 = made(SHAPE(2699), {k_112231, Value(0.0)}); set(t271253, NM(407), t271252, SITE(178383)); } t271252; });
}
}
Value l_112229 = get(self, NM(407), SITE(178384));
if (!truthy(l_112229)) {
return Value(0.0);
}
(void)({ const Value t271254 = l_112229; const Value t271256 = get(t271254, NM(174), SITE(178385)); const Value t271257 = add(t271256, dt_112224); set(t271254, NM(174), t271257, SITE(178386)); t271257; });
if (truthy(({ const Value t271258 = get(l_112229, NM(152), SITE(178387)); !truthy(t271258) ? t271258 : Value(less(get(l_112229, NM(174), SITE(178388)), Value(0.15), 1)); }))) {
{
(void)({ const Value t271259 = act5_112225; ({ const Value t271260[] = {get(l_112229, NM(152), SITE(178389))}; invoke(t271259, NM(2), SITE(178390), t271260, uint32_t(1)); }); });
(void)({ const Value t271261 = TX(2); set(l_112229, NM(152), t271261, SITE(178391)); t271261; });
}
}
if (truthy(({ const Value t271263 = ({ const Value t271262 = shifting_112227; !truthy(t271262) ? t271262 : Value(less(get(l_112229, NM(174), SITE(178392)), Value(0.3), 1)); }); !truthy(t271263) ? t271263 : Value(less(get(l_112229, NM(174), SITE(178393)), Value(0.4), 0)); }))) {
(void)({ const double t271264 = 0.3; set(l_112229, NM(174), Value(t271264), SITE(178394)); t271264; });
}
if (less(get(l_112229, NM(174), SITE(178395)), Value(0.85), 1)) {
(void)({ const Value t271265 = null; set(self, NM(407), t271265, SITE(178396)); t271265; });
}
return (less(get(l_112229, NM(174), SITE(178399)), Value(0.4), 0) ? ({ const Value t271266[] = {Value((num(get(l_112229, NM(174), SITE(178397))) / 0.08))}; call(G.clamp29_5477, undefined, t271266, uint32_t(1)); }) : ({ const Value t271267[] = {Value((1.0 - ((num(get(l_112229, NM(174), SITE(178398))) - 0.4) / 0.45)))}; call(G.clamp29_5477, undefined, t271267, uint32_t(1)); }));
}
// function 166944
Value w19703(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_112813 = c[0]; 
(void)({ const Value t273548 = null; set(self, NM(2954), t273548, SITE(180678)); t273548; });
if (!truthy(({ const Value t273549 = m3_112813; invoke(t273549, NM(3844), SITE(180679), nullptr, uint32_t(0)); }))) {
(void)({ const Value t273550 = G.CANNOT_255; set(self, NM(2592), t273550, SITE(180680)); t273550; });
} else {
if (truthy(get(self, NM(1849), SITE(180681)))) {
(void)({ const Value t273552 = ({ const Value t273551[] = {self}; construct(get(m3_112813, NM(3846), SITE(180682)), t273551, uint32_t(1)); }); set(self, NM(1595), t273552, SITE(180683)); t273552; });
}
}
return undefined;
}
// arrow 167327
Value w19734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112955 = c[0]; Value w_112956 = c[1]; Value y_112957 = c[2]; 
if (!truthy(get(self, NM(203), SITE(181452)))) {
return undefined;
}
Value D11_112958 = get(self, NM(1098), SITE(181453)); Value f3_112959 = get(self, NM(710), SITE(181454)); Value on14_112960 = ({ const Value t274209 = ({ const Value t274208 = get(D11_112958, NM(639), SITE(181455)); !truthy(t274208) ? t274208 : Value(!truthy(get(D11_112958, NM(664), SITE(181456)))); }); !truthy(t274209) ? t274209 : get(f3_112959, NM(779), SITE(181457)); });
(void)({ const Value t274214 = ({ Value t274213 = ({ const Value t274210 = get(self, NM(4224), SITE(181458)); truthy(t274210) ? t274210 : Value(0.0); }); add(t274213, Value((({ double t274212 = (truthy(on14_112960) ? 1.0 : 0.0); (t274212 - num(({ const Value t274211 = get(self, NM(4224), SITE(181459)); truthy(t274211) ? t274211 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(4224), t274214, SITE(181460)); t274214; });
if (less(get(self, NM(4224), SITE(181461)), Value(0.03), 0)) {
return undefined;
}
bool lit8_112961 = (Jmod((num(get(self, NM(502), SITE(181462))) * 1.45), 1.0) < 0.55); double X_112962 = Jround((num(w_112956) / 2.0)); double Y_112963 = Jround(num(y_112957));
(void)({ const Value t274215 = x_112955; invoke(t274215, NM(35), SITE(181463), nullptr, uint32_t(0)); });
(void)({ const double t274216 = (num(get(self, NM(4224), SITE(181464))) * 0.6); set(x_112955, NM(30), Value(t274216), SITE(181465)); t274216; });
(void)({ const Value t274217 = TX(14709); set(x_112955, NM(27), t274217, SITE(181466)); t274217; });
(void)({ const Value t274218 = x_112955; invoke(t274218, NM(119), SITE(181467), nullptr, uint32_t(0)); });
(void)({ const Value t274219 = x_112955; ({ const Value t274220[] = {Value((X_112962 + 4.0)), Value(Y_112963), Value(14.0), Value(0.0), Value(7.0)}; invoke(t274219, NM(275), SITE(181468), t274220, uint32_t(5)); }); });
(void)({ const Value t274221 = x_112955; invoke(t274221, NM(204), SITE(181469), nullptr, uint32_t(0)); });
(void)({ const double t274222 = (num(get(self, NM(4224), SITE(181470))) * (lit8_112961 ? 1.0 : 0.25)); set(x_112955, NM(30), Value(t274222), SITE(181471)); t274222; });
(void)({ const Value t274223 = TX(14710); set(x_112955, NM(27), t274223, SITE(181472)); t274223; });
(void)({ const Value t274224 = x_112955; invoke(t274224, NM(119), SITE(181473), nullptr, uint32_t(0)); });
(void)({ const Value t274225 = x_112955; ({ const Value t274226[] = {Value((X_112962 + 13.0)), Value(Y_112963)}; invoke(t274225, NM(326), SITE(181474), t274226, uint32_t(2)); }); });
(void)({ const Value t274227 = x_112955; ({ const Value t274228[] = {Value((X_112962 + 4.0)), Value((Y_112963 - 7.0))}; invoke(t274227, NM(276), SITE(181475), t274228, uint32_t(2)); }); });
(void)({ const Value t274229 = x_112955; ({ const Value t274230[] = {Value((X_112962 + 4.0)), Value((Y_112963 - 3.0))}; invoke(t274229, NM(276), SITE(181476), t274230, uint32_t(2)); }); });
(void)({ const Value t274231 = x_112955; ({ const Value t274232[] = {Value((X_112962 - 5.0)), Value((Y_112963 - 3.0))}; invoke(t274231, NM(276), SITE(181477), t274232, uint32_t(2)); }); });
(void)({ const Value t274233 = x_112955; ({ const Value t274234[] = {Value((X_112962 - 5.0)), Value((Y_112963 + 3.0))}; invoke(t274233, NM(276), SITE(181478), t274234, uint32_t(2)); }); });
(void)({ const Value t274235 = x_112955; ({ const Value t274236[] = {Value((X_112962 + 4.0)), Value((Y_112963 + 3.0))}; invoke(t274235, NM(276), SITE(181479), t274236, uint32_t(2)); }); });
(void)({ const Value t274237 = x_112955; ({ const Value t274238[] = {Value((X_112962 + 4.0)), Value((Y_112963 + 7.0))}; invoke(t274237, NM(276), SITE(181480), t274238, uint32_t(2)); }); });
(void)({ const Value t274239 = x_112955; invoke(t274239, NM(277), SITE(181481), nullptr, uint32_t(0)); });
(void)({ const Value t274240 = x_112955; invoke(t274240, NM(204), SITE(181482), nullptr, uint32_t(0)); });
(void)({ const Value t274241 = x_112955; invoke(t274241, NM(40), SITE(181483), nullptr, uint32_t(0)); });
return undefined;
}
// attempt 168540
static Sleeper g19870(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1221), SITE(183513)), TX(5130)) || equal(get(self, NM(1221), SITE(183514)), TX(14830)))) {
co_return undefined;
}
(void)({ const Value t276053 = TX(14830); set(self, NM(1221), t276053, SITE(183515)); t276053; });
(void)({ const double t276054 = 1.0; set(self, NM(776), Value(t276054), SITE(183516)); t276054; });
(void)({ const double t276055 = 0.0; set(self, NM(2778), Value(t276055), SITE(183517)); t276055; });
Value s2_113588 = (co_await Wait{({ const Value t276056 = get(get(self, NM(171), SITE(183518)), NM(1228), SITE(183519)); ({ const Value t276057[] = {Value(true)}; invoke(t276056, NM(774), SITE(183520), t276057, uint32_t(1)); }); })});
if (truthy(({ const Value t276058 = get(self, NM(159), SITE(183521)); truthy(t276058) ? t276058 : Value(!equal(get(self, NM(1221), SITE(183522)), TX(14830))); }))) {
co_return undefined;
}
if (equal(s2_113588, TX(2612))) {
{
(void)({ const Value t276059 = TX(5130); set(self, NM(1221), t276059, SITE(183523)); t276059; });
(void)({ const Value t276060 = self; ({ const Value t276061[] = {TX(5130)}; invoke(t276060, NM(2343), SITE(183524), t276061, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t276062 = TX(14823); set(self, NM(1221), t276062, SITE(183525)); t276062; });
(void)({ const Value t276063 = self; ({ const Value t276064[] = {(equal(s2_113588, TX(3058)) ? TX(3058) : TX(305))}; invoke(t276063, NM(2343), SITE(183526), t276064, uint32_t(1)); }); });
(void)({ const bool t276067 = false; set(({ const Value t276065 = get(self, NM(605), SITE(183527)); ({ const Value t276066[] = {TX(14831)}; invoke(t276065, NM(2575), SITE(183528), t276066, uint32_t(1)); }); }), NM(1158), Value(t276067), SITE(183529)); t276067; });
}
}
(void)({ const bool t276070 = true; set(({ const Value t276068 = get(self, NM(605), SITE(183530)); ({ const Value t276069[] = {TX(14810)}; invoke(t276068, NM(2575), SITE(183531), t276069, uint32_t(1)); }); }), NM(1158), Value(t276070), SITE(183532)); t276070; });
(void)({ const Value t276073 = get(({ const Value t276071 = get(self, NM(605), SITE(183533)); ({ const Value t276072[] = {TX(14832)}; invoke(t276071, NM(2575), SITE(183534), t276072, uint32_t(1)); }); }), NM(18), SITE(183535)); ({ const Value t276074[] = {TX(5130), Value(equal(s2_113588, TX(2612)))}; invoke(t276073, NM(19), SITE(183536), t276074, uint32_t(2)); }); });
(void)({ Value t276076; t276076 = ({ const Value t276077 = get(self, NM(171), SITE(183537)); const Value t276078 = get(t276077, NM(1877), SITE(183538)); if (t276078.none()) goto L276075; call(t276078, t276077, nullptr, uint32_t(0)); }); L276075: t276076; });
co_return undefined;
}
Value w19870(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19870(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 168610
Value w19878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113603 = c[0]; Value j_113604 = c[1]; 
Value f3_113605 = ({ const Value t276138 = get(self, NM(605), SITE(183598)); ({ const Value t276139[] = {glue({TX(14836), n3_113603, TX(14272)})}; invoke(t276138, NM(2575), SITE(183599), t276139, uint32_t(1)); }); });
if (!truthy(f3_113605)) {
return undefined;
}
Value c2_113606 = ({ const Value t276140 = f3_113605; ({ const Value t276141[] = {TX(19)}; invoke(t276140, NM(2575), SITE(183600), t276141, uint32_t(1)); }); });
(void)({ const Value t276142 = get(j_113604, NM(4), SITE(183601)); set(c2_113606, NM(29), t276142, SITE(183602)); t276142; });
(void)({ const Value t276143 = get(j_113604, NM(140), SITE(183603)); set(c2_113606, NM(42), t276143, SITE(183604)); t276143; });
(void)({ const Value t276146 = ({ const Value t276144 = c2_113606; ({ const Value t276145[] = {TX(20)}; invoke(t276144, NM(43), SITE(183605), t276145, uint32_t(1)); }); }); ({ const Value t276147[] = {({ const Value t276148[] = {get(j_113604, NM(235), SITE(183606)), get(j_113604, NM(4), SITE(183607)), get(j_113604, NM(140), SITE(183608))}; construct(global(NM(232), SITE(183609)), t276148, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t276146, NM(243), SITE(183610), t276147, uint32_t(3)); }); });
(void)({ const Value t276149 = null; set(j_113604, NM(235), t276149, SITE(183611)); t276149; });
(void)({ const Value t276150 = self; ({ const Value t276151[] = {f3_113605, j_113604}; invoke(t276150, NM(204), SITE(183612), t276151, uint32_t(2)); }); });
(void)({ const Value t276152 = get(f3_113605, NM(18), SITE(183613)); ({ const Value t276153[] = {TX(14837)}; invoke(t276152, NM(307), SITE(183614), t276153, uint32_t(1)); }); });
return undefined;
}
// no 168996
Value w19908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t276581 = self; invoke(t276581, NM(2161), SITE(183978), nullptr, uint32_t(0)); }))));
}
// lines 171109
Value w20048(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14951)}), listed({TX(14952), TX(14953), TX(14954)}), listed({TX(2649), TX(14955), TX(14956)}), listed({TX(3160), TX(14957), TX(14958)}), listed({TX(14952), TX(14959), TX(14960)}), listed({TX(3160), TX(14961), TX(14962)}), listed({TX(2649), TX(14963), TX(3502)}), listed({TX(2), TX(14964)}), listed({TX(14952), TX(14965), TX(14307)}), listed({TX(2), TX(14966)})});
}
// lines 171527
Value w20182(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15453)}), listed({TX(15210), TX(15454), TX(14954)}), listed({TX(2), TX(15455)}), listed({TX(15456), TX(15457), TX(15458)}), listed({TX(248), TX(1396)}), listed({TX(2), TX(15459)}), listed({TX(248), TX(15460)}), listed({TX(2678), TX(15461), TX(15462)}), listed({TX(2678), TX(15463), TX(15464)}), listed({TX(2678), TX(15465), TX(15466)})});
}
// none 171567
Value w20194(const Call& c) { (void)c;     Value x_114472 = c[0]; 
(void)({ const double t278519 = 1.0; set(get(x_114472, NM(116), SITE(186105)), NM(2218), Value(t278519), SITE(186106)); t278519; });
return TX(15524);
}
// wearOf 172754
Value w20387(const Call& c) { (void)c;     Value car3_114720 = c[0]; Value part3_114721 = c[1]; 
return ({ const Value t278793 = get(car3_114720, NM(2132), SITE(186441)); ({ const Value t278794[] = {Value(function(w20388, "", 2, {part3_114721}, 2)), Value(1.0)}; invoke(t278793, NM(132), SITE(186442), t278794, uint32_t(2)); }); });
}
// finance 173645
Value w20620(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115068 = c[0]; Value id_115069 = c[1]; 
(void)({ const Value t279536[] = {s2_115068}; call(G.free2_5895, undefined, t279536, uint32_t(1)); });
Value l_115070 = ({ const Value t279537 = get(s2_115068, NM(1310), SITE(187006)); ({ const Value t279538[] = {Value(function(w20621, "", 1, {id_115069}, 2))}; invoke(t279537, NM(208), SITE(187007), t279538, uint32_t(1)); }); });
(void)({ const Value t279539[] = {l_115070, TX(16005)}; call(G.need2_5894, undefined, t279539, uint32_t(2)); });
(void)({ const Value t279540[] = {Value((((less(get(l_115070, NM(774), SITE(187008)), Value(12000.0), 3) && less(get(s2_115068, NM(91), SITE(187009)), Value(40.0), 3)) && !truthy(get(s2_115068, NM(2175), SITE(187010)))) && !({ Value t279542 = get(get(s2_115068, NM(2143), SITE(187011)), NM(4328), SITE(187012)); less(t279542, ({ const Value t279541[] = {s2_115068}; call(G.stamp2_5821, undefined, t279541, uint32_t(1)); }), 1); }))), TX(16038)}; call(G.need2_5894, undefined, t279540, uint32_t(2)); });
(void)({ const Value t279543[] = {Value(less(lengthOf(get(s2_115068, NM(1508), SITE(187013)), SITE(187014)), Value(4.0), 0)), TX(16013)}; call(G.need2_5894, undefined, t279543, uint32_t(2)); });
Value down5_115071 = ({ const Value t279544[] = {Value((num(get(l_115070, NM(774), SITE(187015))) * 0.35))}; call(G.round52_5708, undefined, t279544, uint32_t(1)); }); double rest5_115072 = (num(get(l_115070, NM(774), SITE(187016))) - num(down5_115071));
(void)({ const Value t279545[] = {s2_115068, down5_115071}; call(G.cash_5897, undefined, t279545, uint32_t(2)); });
(void)({ const Value t279546 = made(SHAPE(2827), {Value(Jround((rest5_115072 * 1.12))), Value(rest5_115072), Value(Jround((rest5_115072 * 0.006))), get(get(l_115070, NM(1137), SITE(187017)), NM(80), SITE(187018))}); set(s2_115068, NM(2175), t279546, SITE(187019)); t279546; });
(void)f5763(s2_115068, Value(rest5_115072), TX(3353));
(void)({ const Value t279547 = G.A2_5898; ({ const Value t279548[] = {s2_115068, id_115069}; invoke(t279547, NM(2327), SITE(187020), t279548, uint32_t(2)); }); });
(void)({ const Value t279549[] = {s2_115068, glue({({ const Value t279550[] = {Value(rest5_115072)}; call(G.money_5707, undefined, t279550, uint32_t(1)); }), TX(16039), ({ const Value t279551[] = {get(get(s2_115068, NM(2175), SITE(187021)), NM(2121), SITE(187022))}; call(G.money_5707, undefined, t279551, uint32_t(1)); }), TX(16040)})}; call(G.note_5784, undefined, t279549, uint32_t(2)); });
return undefined;
}
// function 174137
Value w20667(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115200 = c.fn->held_()[0];  Value c3_115228 = c[0]; 
return ({ const Value t280334 = ({ const Value t280331[] = {s2_115200, c3_115228}; call(G.fit2_5886, undefined, t280331, uint32_t(2)); }); !truthy(t280334) ? t280334 : ({ const Value t280332 = get(c3_115228, NM(2132), SITE(187574)); ({ const Value t280333[] = {Value(function(w20668, "", 1, {}, 2))}; invoke(t280332, NM(73), SITE(187575), t280333, uint32_t(1)); }); }); });
}
// roadRubber 174391
Value w20714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115328 = c[0]; Value e_115329 = c[1]; 
Value c2_115330 = ({ const Value t280577[] = {s2_115328}; call(G.carOf2_5918, undefined, t280577, uint32_t(1)); });
return ({ const Value t280583 = ({ const Value t280582 = ({ const Value t280581 = ({ const Value t280580 = c2_115330; !truthy(t280580) ? t280580 : ({ const Value t280578 = listed({TX(619), TX(3357)}); ({ const Value t280579[] = {get(get(c2_115330, NM(1844), SITE(187804)), NM(83), SITE(187805))}; invoke(t280578, NM(443), SITE(187806), t280579, uint32_t(1)); }); }); }); !truthy(t280581) ? t280581 : Value(f20715(get(c2_115330, NM(495), SITE(187807)))); }); !truthy(t280582) ? t280582 : get(e_115329, NM(2196), SITE(187808)); }); !truthy(t280583) ? t280583 : Value(f20715(get(get(e_115329, NM(2196), SITE(187809)), NM(495), SITE(187810)))); });
}
// function 176763
Value w21052(const Call& c) { Globals& G = *now_; (void)c;   const double L5_116031 = num(c.fn->held_()[0]); const Value c2_116029 = c.fn->held_()[1];  Value p2_116035 = c[0]; 
(void)({ const Value t283037 = p2_116035; ({ const Value t283038[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116031))})}), TX(4023), Value(0.014)}; invoke(t283037, NM(117), SITE(190539), t283038, uint32_t(3)); }); });
(void)({ const Value t283039 = p2_116035; ({ const Value t283040[] = {Value(0.0), Value(((-L5_116031) - 0.12)), G.lamp3_2465}; invoke(t283039, NM(664), SITE(190540), t283040, uint32_t(3)); }); });
if (!equal(get(get(c2_116029, NM(103), SITE(190541)), NM(1664), SITE(190542)), Value(false))) {
(void)({ const Value t283041 = p2_116035; ({ const Value t283042[] = {Value(0.0), Value(((-L5_116031) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t283041, NM(524), SITE(190543), t283042, uint32_t(5)); }); });
}
return undefined;
}
// function 176781
Value w21056(const Call& c) { Globals& G = *now_; (void)c;   const double u_116045 = num(c.fn->held_()[0]);  Value p_116048 = c[0]; 
if ((u_116045 < 0.52)) {
(void)({ const Value t283063 = p_116048; ({ const Value t283064[] = {Value(0.0), Value((0.16 - ((4.9 * u_116045) * u_116045))), Value(0.008), Value(0.014), TX(16775), Value(0.0)}; invoke(t283063, NM(549), SITE(190573), t283064, uint32_t(6)); }); });
} else {
if ((u_116045 < 1.1)) {
{
double f3_116049 = ((u_116045 - 0.52) / 0.58);
(void)({ const Value t283065 = p_116048; ({ const Value t283066[] = {Value(0.0), Value(((-G.DEEP5_5999) + 0.2)), Value((0.12 * f3_116049)), Value((0.02 * f3_116049)), Value(0.0), glue({TX(16776), Value((0.6 * (1.0 - f3_116049))), TX(22)})}; invoke(t283065, NM(549), SITE(190574), t283066, uint32_t(6)); }); });
}
}
}
return undefined;
}
// face 177348
Value w21129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_116273 = c[0]; 
(void)({ const Value t283638 = d_116273; set(self, NM(370), t283638, SITE(191116)); t283638; });
return self;
}
// function 177418
Value w21173(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116297 = c[0]; 
(void)({ const Value t283663 = p2_116297; ({ const Value t283664[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t283663, NM(239), SITE(191144), t283664, uint32_t(3)); }); });
(void)({ const Value t283665[] = {p2_116297}; call(G.creeper_2420, undefined, t283665, uint32_t(1)); });
return undefined;
}
// at 178483
Value w21295(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116652 = c.fn->held_()[0]; const Value t0_116653 = c.fn->held_()[1]; const Value P15_116651 = c.fn->held_()[2];  Value t_116654 = c[0]; 
return made(SHAPE(2933), {({ const Value t284565 = w_116652; ({ const Value t284566[] = {t_116654}; invoke(t284565, NM(81), SITE(191761), t284566, uint32_t(1)); }); }), made(SHAPE(2928), {({ const Value t284569 = ({ const Value t284567[] = {t_116654, Value(0.4), Value(4.4)}; call(G.on5_6057, undefined, t284567, uint32_t(3)); }); truthy(t284569) ? t284569 : ({ const Value t284568[] = {t_116654, add(t0_116653, Value(2.8)), add(t0_116653, Value(4.2))}; call(G.on5_6057, undefined, t284568, uint32_t(3)); }); })}), (truthy(({ const Value t284570[] = {t_116654, t0_116653, add(t0_116653, Value(2.6))}; call(G.on5_6057, undefined, t284570, uint32_t(3)); })) ? listed({Value(function(w21296, "", 1, {P15_116651}, 2))}) : Value(array()))});
}
// fits2 179167
Value w21420(const Call& c) { (void)c;     Value G22_116851 = c[0]; 
return Value(!equal(get(G22_116851, NM(83), SITE(192201)), TX(766)));
}
// function 179275
Value w21434(const Call& c) { (void)c;   const Value p_116875 = c.fn->held_()[0];  const Value t285234 = listOf(c[0]); Value c2_116883 = element(t285234, 0.0); Value a2_116884 = element(t285234, 1.0); Value b_116885 = element(t285234, 2.0); Value q2_116886 = element(t285234, 3.0); 
return ({ const Value t285235 = p_116875; ({ const Value t285236[] = {q2_116886, a2_116884, b_116885, Value(0.075), c2_116883}; invoke(t285235, NM(174), SITE(192292), t285236, uint32_t(5)); }); });
}
// mowed 179385
Value w21450(const Call& c) { (void)c;     Value p_116925 = c[0]; Value t_116926 = c[1]; Value run9_116927 = c[2]; 
(void)({ const Value t285418 = p_116925; ({ const Value t285419[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t285418, NM(239), SITE(192384), t285419, uint32_t(3)); }); });
double j_116928 = (truthy(run9_116927) ? (std::sin((num(t_116926) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t285420 = p_116925; ({ const Value t285421[] = {Value(0.0), Value(j_116928), Value(function(w21451, "", 1, {}, 2))}; invoke(t285420, NM(664), SITE(192385), t285421, uint32_t(3)); }); });
return undefined;
}
// still 180455
Value w21599(const Call& c) { Globals& G = *now_; (void)c;     Value x_117279 = c[0]; Value V5_117280 = c[1]; Value P15_117281 = c[2]; Value s2_117282 = c[3]; 
const Value t286462 = V5_117280; needObject(t286462); Value k_117283 = get(t286462, NM(152), SITE(193108)); Value X_117284 = get(t286462, NM(477), SITE(193109)); Value g_117285 = get(t286462, NM(8), SITE(193110)); Value w_117286 = get(t286462, NM(4), SITE(193111)); Value h4_117287 = get(t286462, NM(140), SITE(193112)); Value B14_117288 = get(V5_117280, NM(481), SITE(193113)); Value R6_117289 = ({ const Value t286463[] = {Value(31.0)}; call(G.rng6_6195, undefined, t286463, uint32_t(1)); }); Value p_117290 = ({ const Value t286464[] = {x_117279, k_117283}; construct(G.Pen2_2405, t286464, uint32_t(2)); }); double L5_117291 = (num(w_117286) / num(k_117283));
Value G22_117292 = ({ const Value t286465 = x_117279; ({ const Value t286466[] = {Value(0.0), Value(0.0), Value(0.0), B14_117288}; invoke(t286465, NM(301), SITE(193114), t286466, uint32_t(4)); }); });
(void)({ const Value t286467 = G22_117292; ({ const Value t286468[] = {Value(0.0), TX(17167)}; invoke(t286467, NM(45), SITE(193115), t286468, uint32_t(2)); }); });
(void)({ const Value t286469 = G22_117292; ({ const Value t286470[] = {Value(1.0), TX(17168)}; invoke(t286469, NM(45), SITE(193116), t286470, uint32_t(2)); }); });
(void)({ const Value t286471 = G22_117292; set(x_117279, NM(27), t286471, SITE(193117)); t286471; });
(void)({ const Value t286472 = x_117279; ({ const Value t286473[] = {Value(0.0), Value(0.0), w_117286, B14_117288}; invoke(t286472, NM(46), SITE(193118), t286473, uint32_t(4)); }); });
(void)({ const Value t286474 = p_117290; ({ const Value t286475[] = {Value(0.0), B14_117288, Value(function(w21600, "", 1, {Value(L5_117291), R6_117289}, 2))}; invoke(t286474, NM(81), SITE(193119), t286475, uint32_t(3)); }); });
(void)(G22_117292 = ({ const Value t286476 = x_117279; ({ const Value t286477[] = {Value(0.0), B14_117288, Value(0.0), g_117285}; invoke(t286476, NM(301), SITE(193120), t286477, uint32_t(4)); }); }));
(void)({ const Value t286478 = G22_117292; ({ const Value t286479[] = {Value(0.0), TX(17169)}; invoke(t286478, NM(45), SITE(193121), t286479, uint32_t(2)); }); });
(void)({ const Value t286480 = G22_117292; ({ const Value t286481[] = {Value(1.0), TX(17170)}; invoke(t286480, NM(45), SITE(193122), t286481, uint32_t(2)); }); });
(void)({ const Value t286482 = G22_117292; set(x_117279, NM(27), t286482, SITE(193123)); t286482; });
(void)({ const Value t286483 = x_117279; ({ const Value t286484[] = {Value(0.0), B14_117288, w_117286, Value((num(h4_117287) - num(B14_117288)))}; invoke(t286483, NM(46), SITE(193124), t286484, uint32_t(4)); }); });
{ double n3_117298 = 0.0;
for (; (n3_117298 < (L5_117291 * 110.0)); (n3_117298 = (n3_117298 + 1.0))) {
{
(void)({ const Value t286486 = (less(call(R6_117289, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17171) : TX(17172)); set(x_117279, NM(27), t286486, SITE(193125)); t286486; });
(void)({ const Value t286487 = x_117279; ({ const Value t286488[] = {Value((num(call(R6_117289, undefined, nullptr, uint32_t(0))) * num(w_117286))), add(B14_117288, Value(({ Value t286489 = call(R6_117289, undefined, nullptr, uint32_t(0)); (num(t286489) * (num(h4_117287) - num(B14_117288))); }))), Value(2.2), Value(1.5)}; invoke(t286487, NM(46), SITE(193126), t286488, uint32_t(4)); }); });
}
} }
(void)({ const Value t286490 = TX(17173); set(x_117279, NM(289), t286490, SITE(193127)); t286490; });
for (Walk t286491(listed({Value(0.2), Value(0.04)})); t286491.next();) { Value y_117299 = t286491.now();
{
(void)({ const double t286492 = (0.11 * num(k_117283)); set(x_117279, NM(290), Value(t286492), SITE(193128)); t286492; });
(void)({ const Value t286493 = x_117279; invoke(t286493, NM(119), SITE(193129), nullptr, uint32_t(0)); });
(void)({ const Value t286494 = x_117279; ({ const Value t286495[] = {({ const Value t286496[] = {add(get(P15_117281, NM(621), SITE(193130)), Value(0.3))}; call(X_117284, undefined, t286496, uint32_t(1)); }), Value((num(g_117285) - (num(y_117299) * num(k_117283))))}; invoke(t286494, NM(326), SITE(193131), t286495, uint32_t(2)); }); });
(void)({ const Value t286497 = x_117279; ({ const Value t286498[] = {({ const Value t286499[] = {add(get(P15_117281, NM(186), SITE(193132)), Value(1.0))}; call(X_117284, undefined, t286499, uint32_t(1)); }), Value((num(g_117285) - ((num(y_117299) - 0.05) * num(k_117283)))), add(w_117286, Value(9.0)), Value((num(g_117285) - ((num(y_117299) - 0.16) * num(k_117283))))}; invoke(t286497, NM(327), SITE(193133), t286498, uint32_t(4)); }); });
(void)({ const Value t286500 = x_117279; invoke(t286500, NM(291), SITE(193134), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t286501 = TX(16984); set(x_117279, NM(27), t286501, SITE(193135)); t286501; });
(void)({ const Value t286502 = x_117279; ({ const Value t286503[] = {Value(0.0), B14_117288, w_117286, Value((0.03 * num(k_117283)))}; invoke(t286502, NM(46), SITE(193136), t286503, uint32_t(4)); }); });
return undefined;
}
// function 180642
Value w21623(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117395 = c.fn->held_()[0];   
Value g_117396 = get(({ Value t286768 = G.ART2_708; element(t286768, get(G22_117395, NM(495), SITE(193272))); }), NM(228), SITE(193273)); Value l_117397 = ({ const Value t286774 = ({ const Value t286773 = ({ const Value t286771 = (truthy(({ const Value t286769 = global(NM(122), SITE(193274)); ({ const Value t286770[] = {g_117396}; invoke(t286769, NM(785), SITE(193275), t286770, uint32_t(1)); }); })) ? g_117396 : listed({g_117396})); ({ const Value t286772[] = {Value(function(w21624, "", 1, {}, 2))}; invoke(t286771, NM(16), SITE(193276), t286772, uint32_t(1)); }); }); invoke(t286773, NM(212), SITE(193277), nullptr, uint32_t(0)); }); ({ const Value t286775[] = {Value(function(w21627, "", 1, {G22_117395}, 2))}; invoke(t286774, NM(70), SITE(193278), t286775, uint32_t(1)); }); });
if ((!equal(get(G22_117395, NM(83), SITE(193279)), TX(2743)) || !truthy(lengthOf(l_117397, SITE(193280))))) {
return listed({Value((num(get(get(G22_117395, NM(149), SITE(193281)), NM(7), SITE(193282))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_117398 = ({ const Value t286776 = l_117397; ({ const Value t286777[] = {Value(function(w21628, "", 2, {}, 2))}; invoke(t286776, NM(132), SITE(193283), t286777, uint32_t(1)); }); }); double top3_117399 = num(({ const Value t286778 = global(NM(14), SITE(193284)); ({ Arr* t286779 = array(1); spread(t286779, ({ const Value t286780 = l_117397; ({ const Value t286781[] = {Value(function(w21629, "", 1, {}, 2))}; invoke(t286780, NM(16), SITE(193285), t286781, uint32_t(1)); }); })); const Value t286779r = invoke(t286778, NM(130), SITE(193286), t286779->a, uint32_t(t286779->n)); keep(t286779); t286779r; }); })); Value head6_117400 = ({ const Value t286784 = ({ const Value t286782 = l_117397; ({ const Value t286783[] = {Value(function(w21630, "", 1, {Value(top3_117399)}, 2))}; invoke(t286782, NM(70), SITE(193287), t286783, uint32_t(1)); }); }); ({ const Value t286785[] = {Value(function(w21631, "", 2, {}, 2))}; invoke(t286784, NM(132), SITE(193288), t286785, uint32_t(1)); }); }); double a2_117401 = ({ double t286788 = ({ Value t286786 = element(head6_117400, 1.0); (num(t286786) - num(element(foot8_117398, 1.0))); }); std::atan2(t286788, ({ Value t286787 = element(foot8_117398, 0.0); (num(t286787) - num(element(head6_117400, 0.0))); })); });
return listed({Value((num(element(foot8_117398, 0.0)) - 0.06)), add(element(foot8_117398, 1.0), Value(0.13)), Value(a2_117401)});
}
// play 180672
Value w21644(const Call& c) { (void)c;   const Value d_117439 = c.fn->held_()[0];  Value c2_117440 = c[0]; 
return f6382(c2_117440, d_117439);
}
// low7 180756
Value w21655(const Call& c) { (void)c;     Value d_117451 = c[0]; 
return (equal(get(d_117451, NM(152), SITE(193340)), TX(766)) ? made(SHAPE(2965), {Value((-0.05)), Value(true)}) : (equal(get(d_117451, NM(152), SITE(193339)), TX(2747)) ? made(SHAPE(2965), {Value((-0.025)), Value(true)}) : (equal(get(d_117451, NM(152), SITE(193338)), TX(4699)) ? made(SHAPE(2966), {Value(0.035)}) : Value(object()))));
}
// function 182225
Value w21744(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117697 = c[0]; 
return ({ const Value t287275[] = {p2_117697}; call(G.creeper_2420, undefined, t287275, uint32_t(1)); });
}
// function 182240
Value w21753(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117709 = c.fn->held_()[0]; const bool sit2_117713 = truthy(c.fn->held_()[1]); const Value u_117711 = c.fn->held_()[2];  Value p2_117715 = c[0]; 
(void)({ const Value t287310 = p2_117715; ({ const Value t287311[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287310, NM(239), SITE(193636), t287311, uint32_t(3)); }); });
(void)({ const Value t287312[] = {p2_117715, made(SHAPE(2982), {t_117709, (sit2_117713 ? TX(1320) : TX(501)), Value(((less(u_117711, Value(0.0), 1) && less(u_117711, Value(1.0), 0)) ? (num(t_117709) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_117709), 3.0) < 1.5))})}; call(G.dog_2455, undefined, t287312, uint32_t(2)); });
return undefined;
}
// function 182283
Value w21764(const Call& c) { (void)c;     Value c2_117746 = c[0]; 
return get(get(c2_117746, NM(703), SITE(193703)), NM(1137), SITE(193704));
}
// function 182462
Value w21817(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117907 = c.fn->held_()[0]; const Value t0_117905 = c.fn->held_()[1]; const bool shut3_117909 = truthy(c.fn->held_()[2]);  Value p2_117911 = c[0]; 
return ({ const Value t287838[] = {p2_117911, made(SHAPE(2999), {Value((less(t_117907, Value((num(t0_117905) - 0.5)), 1) && !shut3_117909)), Value((less(t_117907, add(t0_117905, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_2460, undefined, t287838, uint32_t(2)); });
}
// function 182960
Value w21888(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(194451)), NM(1158), SITE(194452)))) {
(void)({ const Value t288275 = self; invoke(t288275, NM(4398), SITE(194453), nullptr, uint32_t(0)); });
}
return undefined;
}
// load 182994
static Sleeper g21894(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_118072 = c[0]; Value room9_118073 = c[1]; Value only2_118074 = c[2]; 
Box* miss_118083 = box();
Value get_118075 = Value(function(w21895, "get", 2, {}, 2)); Value I2_118076 = ({ const Value t288310 = self; Value t288309 = get(t288310, NM(4396), SITE(194497)); if (!truthy(t288309)) { t288309 = get((co_await Wait{({ const Value t288311[] = {add(get(self, NM(4395), SITE(194499)), TX(17280)), TX(17281)}; call(get_118075, undefined, t288311, uint32_t(2)); })}), NM(3976), SITE(194500)); set(t288310, NM(4396), t288309, SITE(194498)); } t288309; }); Value mine7_118078 = (truthy(only2_118074) ? ({ const Value t288313 = ({ Arr* t288312 = array(1); spread(t288312, only2_118074); Value{t288312}; }); ({ const Value t288314[] = {Value(function(w21898, "", 1, {I2_118076}, 2))}; invoke(t288313, NM(206), SITE(194501), t288314, uint32_t(1)); }); }) : ({ const Value t288315 = global(NM(50), SITE(194502)); ({ const Value t288316[] = {I2_118076}; invoke(t288315, NM(112), SITE(194503), t288316, uint32_t(1)); }); })); Value s2_118079 = get(self, NM(268), SITE(194504)); Value new__118080 = Value(function(w21899, "new_", 1, {self}, 2));
Value l_118081 = ({ const Value t288318 = ({ const Value t288317[] = {mine7_118078}; call(new__118080, undefined, t288317, uint32_t(1)); }); ({ const Value t288319[] = {Value(function(w21901, "", 2, {I2_118076}, 2))}; invoke(t288318, NM(78), SITE(194505), t288319, uint32_t(1)); }); }); Value put7_118082 = Value(function(w21902, "put7", 2, {c2_118072, Value(reinterpret_cast<uint64_t>(miss_118083), 0), self}, 2));
miss_118083->v = Value(0.0);
Value some2_118084 = Value(function(w21903, "some2", 0, {l_118081, c2_118072, get_118075, put7_118082, Value(reinterpret_cast<uint64_t>(miss_118083), 0), self}, 2));
(void)(co_await Wait{({ const Value t288320 = global(NM(3239), SITE(194506)); ({ const Value t288321[] = {listed({call(some2_118084, undefined, nullptr, uint32_t(0)), call(some2_118084, undefined, nullptr, uint32_t(0)), call(some2_118084, undefined, nullptr, uint32_t(0))})}; invoke(t288320, NM(292), SITE(194507), t288321, uint32_t(1)); }); })});
Value theirs2_118085 = ({ const Value t288324 = (truthy(only2_118074) ? ({ Arr* t288322 = array(1); spread(t288322, only2_118074); Value{t288322}; }) : ({ const Value t288323 = element(G.NEEDS_6310, room9_118073); truthy(t288323) ? t288323 : Value(array()); })); ({ const Value t288325[] = {Value(function(w21904, "", 1, {I2_118076}, 2))}; invoke(t288324, NM(70), SITE(194508), t288325, uint32_t(1)); }); });
if (truthy(({ const Value t288327 = ({ const Value t288326 = lengthOf(theirs2_118085, SITE(194509)); !truthy(t288326) ? t288326 : Value(!truthy(get(s2_118079, NM(2098), SITE(194510)))); }); !truthy(t288327) ? t288327 : get(s2_118079, NM(818), SITE(194511)); }))) {
(void)(co_await Wait{({ const Value t288328 = s2_118079; ({ const Value t288329[] = {({ const Value t288330 = get(s2_118079, NM(104), SITE(194512)); !t288330.none() ? t288330 : TX(49); })}; invoke(t288328, NM(818), SITE(194513), t288329, uint32_t(1)); }); })});
}
for (Walk t288331(({ const Value t288332[] = {({ const Value t288333 = theirs2_118085; ({ const Value t288334[] = {Value(function(w21905, "", 1, {s2_118079}, 2))}; invoke(t288333, NM(206), SITE(194514), t288334, uint32_t(1)); }); })}; call(new__118080, undefined, t288332, uint32_t(1)); })); t288331.next();) { Value n3_118105 = t288331.now();
if (equal(get(self, NM(2178), SITE(194515)), c2_118072)) {
{
Value b_118106 = (co_await Wait{({ const Value t288335 = s2_118079; ({ const Value t288336[] = {n3_118105}; invoke(t288335, NM(1321), SITE(194516), t288336, uint32_t(1)); }); })});
(void)({ const Value t288337[] = {n3_118105, ({ const Value t288342 = b_118106; !truthy(t288342) ? t288342 : (co_await Wait{({ const Value t288340 = f21896(({ const Value t288338 = b_118106; ({ const Value t288339[] = {Value(0.0)}; invoke(t288338, NM(74), SITE(194517), t288339, uint32_t(1)); }); }), c2_118072); ({ const Value t288341[] = {Value(function(w21906, "", 0, {}, 2))}; invoke(t288340, NM(2816), SITE(194518), t288341, uint32_t(1)); }); })}); })}; call(put7_118082, undefined, t288337, uint32_t(2)); });
}
} else {
(void)({ const Value t288343 = get(self, NM(2254), SITE(194519)); ({ const Value t288344[] = {n3_118105}; invoke(t288343, NM(115), SITE(194520), t288344, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t288345 = miss_118083->v; !truthy(t288345) ? t288345 : Value(equal(get(self, NM(2178), SITE(194521)), c2_118072)); }))) {
throw Thrown{({ const Value t288346[] = {add(miss_118083->v, TX(17282))}; construct(global(NM(1611), SITE(194522)), t288346, uint32_t(1)); })};
}
co_return undefined;
}
Value w21894(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21894(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// play 183090
Value w21914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118142 = c[0]; Value t288483 = c[1]; if (t288483.undef()) t288483 = Value(0.0); Value dB_118143 = t288483; Value t288484 = c[2]; if (t288484.undef()) t288484 = Value(0.5); Value at19_118144 = t288484; Value t288485 = c[3]; if (t288485.undef()) t288485 = Value(function(w21915, "due2", 0, {}, 2)); Value due2_118145 = t288485; Value t288486 = c[4]; if (t288486.undef()) t288486 = null; Value end2_118146 = t288486; Value t288487 = c[5]; if (t288487.undef()) t288487 = Value(object()); Value o_118147 = t288487; 
Value c2_118148 = get(self, NM(2205), SITE(194620));
if ((!truthy(c2_118148) || !truthy(get(self, NM(870), SITE(194621))))) {
return null;
}
Value mine7_118149 = ({ const Value t288488[] = {({ const Value t288489 = get(self, NM(4396), SITE(194622)); truthy(t288489) ? t288489 : Value(object()); }), k_118142}; call(G.takes_6314, undefined, t288488, uint32_t(2)); }); Value all6_118150 = ({ const Value t288492 = (truthy(lengthOf(mine7_118149, SITE(194625))) ? mine7_118149 : ({ const Value t288490[] = {({ const Value t288491 = get(get(self, NM(268), SITE(194623)), NM(3976), SITE(194624)); truthy(t288491) ? t288491 : Value(object()); }), k_118142}; call(G.takes_6314, undefined, t288490, uint32_t(2)); })); ({ const Value t288493[] = {Value(function(w21916, "", 1, {self}, 2))}; invoke(t288492, NM(70), SITE(194626), t288493, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_118150, SITE(194627)))) {
return null;
}
Value n3_118151 = element(all6_118150, double(i32(({ Value t288495 = ({ const Value t288494 = self; invoke(t288494, NM(1383), SITE(194628), nullptr, uint32_t(0)); }); (num(t288495) * num(lengthOf(all6_118150, SITE(194629)))); })) | i32(0.0)));
if ((less(lengthOf(all6_118150, SITE(194630)), Value(1.0), 1) && ({ Value t288496 = n3_118151; equal(t288496, element(get(self, NM(1286), SITE(194631)), k_118142)); }))) {
(void)(n3_118151 = element(all6_118150, ({ Value t288499 = add(({ const Value t288497 = all6_118150; ({ const Value t288498[] = {n3_118151}; invoke(t288497, NM(229), SITE(194632), t288498, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t288499), num(lengthOf(all6_118150, SITE(194633)))); })));
}
(void)({ Value t288501 = get(self, NM(1286), SITE(194634)); ({ const Value t288500 = n3_118151; put(t288501, k_118142, t288500); t288500; }); });
Value q2_118152 = ({ const Value t288502 = self; ({ const Value t288503[] = {n3_118151}; invoke(t288502, NM(2259), SITE(194635), t288503, uint32_t(1)); }); }); Value v_118153 = made(SHAPE(3007), {k_118142, n3_118151, q2_118152, due2_118145, end2_118146, o_118147, ({ const Value t288504[] = {add(Value(({ Value t288506 = ({ const Value t288505 = element(G.LEVEL12_6309, k_118142); !t288505.none() ? t288505 : Value((-34.0)); }); (num(t288506) - num(get(q2_118152, NM(117), SITE(194636)))); })), dB_118143)}; call(G.db4_6304, undefined, t288504, uint32_t(1)); }), ({ const Value t288507[] = {Value(((num(at19_118144) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_6305, undefined, t288507, uint32_t(3)); }), ({ const Value t288508 = element(G.SOFT9_6313, k_118142); truthy(t288508) ? t288508 : Value(0.03); })});
(void)({ const Value t288509 = self; ({ const Value t288510[] = {c2_118148, v_118153}; invoke(t288509, NM(1285), SITE(194637), t288510, uint32_t(2)); }); });
(void)({ const Value t288511 = get(self, NM(1474), SITE(194638)); ({ const Value t288512[] = {v_118153}; invoke(t288511, NM(307), SITE(194639), t288512, uint32_t(1)); }); });
return v_118153;
}
// speak 183330
Value w21936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118211 = c[0]; Value id_118212 = c[1]; Value t288798 = c[2]; if (t288798.undef()) t288798 = Value(0.0); Value wait_118213 = t288798; 
(void)({ const Value t288807 = made(SHAPE(3011), {who3_118211, id_118212, ({ const Value t288802 = ({ Value t288800; t288800 = ({ const Value t288801 = element(G.BY_6272, id_118212); if (t288801.none()) goto L288799; element(t288801, 3.0); }); L288799: t288800; }); truthy(t288802) ? t288802 : TX(2); }), Value((-num(wait_118213))), Value((1.5 + (num(lengthOf(({ const Value t288806 = ({ Value t288804; t288804 = ({ const Value t288805 = element(G.BY_6272, id_118212); if (t288805.none()) goto L288803; element(t288805, 3.0); }); L288803: t288804; }); truthy(t288806) ? t288806 : TX(2); }), SITE(194960))) * 0.055)))}); set(self, NM(2238), t288807, SITE(194961)); t288807; });
(void)({ Value t288809; t288809 = ({ const Value t288810 = self; const Value t288811 = get(t288810, NM(2771), SITE(194962)); if (t288811.none()) goto L288808; ({ const Value t288812[] = {id_118212}; call(t288811, t288810, t288812, uint32_t(1)); }); }); L288808: t288809; });
return undefined;
}
// at 183379
Value w21945(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_118232 = c[0]; 
return made(SHAPE(2942), {made(SHAPE(3014), {TX(3158), get(get(self, NM(142), SITE(195074)), NM(715), SITE(195075)), Value(1.0), TX(4391), t_118232, made(SHAPE(2935), {listed({Value(0.34), Value(0.06)}), Value((less(t_118232, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w21946, "", 1, {self}, 2))})});
}
// fire4 183405
Value w21949(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_118244 = c[0]; Value a2_118245 = c[1]; Value b_118246 = c[2]; 
for (Walk t289036(get(o_118244, NM(210), SITE(195209))); t289036.next();) { Value l_118247 = t289036.now();
if ((less(element(l_118247, 0.0), a2_118245, 1) && less(element(l_118247, 0.0), b_118246, 2))) {
(void)({ const Value t289037 = self; ({ const Value t289038[] = {element(l_118247, 1.0), element(l_118247, 2.0)}; invoke(t289037, NM(49), SITE(195210), t289038, uint32_t(2)); }); });
}
}
return undefined;
}
// function 183711
Value w22007(const Call& c) { (void)c;   const Value G22_118355 = c.fn->held_()[0]; const double up6_118363 = num(c.fn->held_()[1]);  Value p2_118415 = c[0]; 
return f6083(p2_118415, G22_118355, Value(up6_118363), Value(true));
}
// function 183870
Value w22029(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118500 = c.fn->held_()[0];  Value p2_118517 = c[0]; 
(void)({ const Value t289928[] = {p2_118517}; call(G.creeper_2420, undefined, t289928, uint32_t(1)); });
(void)({ const Value t289929 = p2_118517; ({ const Value t289930[] = {Value(0.12), Value(0.125), Value(function(w22030, "", 1, {t_118500}, 2))}; invoke(t289929, NM(664), SITE(196108), t289930, uint32_t(3)); }); });
return undefined;
}
// function 183956
Value w22053(const Call& c) { (void)c;   const Value c2_118547 = c.fn->held_()[0];  Value q2_118553 = c[0]; 
return Value(({ Value t290081 = get(q2_118553, NM(495), SITE(196243)); equal(t290081, get(c2_118547, NM(495), SITE(196244))); }));
}
// function 184583
Value w22156(const Call& c) { (void)c;   const Value own9_118818 = c.fn->held_()[0];  Value m3_118822 = c[0]; 
return (equal(get(m3_118822, NM(425), SITE(196707)), TX(3154)) ? ({ Obj* t290631 = object(2); copyInto(t290631, m3_118822); copyInto(t290631, own9_118818); Value{t290631}; }) : m3_118822);
}
// walkRound 184806
Value w22193(const Call& c) { Globals& G = *now_; (void)c;     Value s2_118886 = c[0]; Value id_118887 = c[1]; 
Value l_118888 = ({ const Value t290936 = get(s2_118886, NM(1310), SITE(196978)); ({ const Value t290937[] = {Value(function(w22194, "", 1, {id_118887}, 2))}; invoke(t290936, NM(208), SITE(196979), t290937, uint32_t(1)); }); });
return (truthy(l_118888) ? made(SHAPE(1094), {TX(225), ({ const Value t290938[] = {s2_118886, l_118888, G.coatOf2_5797}; call(G.dataOf_6357, undefined, t290938, uint32_t(3)); })}) : null);
}
// live 184933
Value w22219(const Call& c) { (void)c;      
return undefined;
}
// function 185282
Value w22260(const Call& c) { (void)c;     Value q2_119223 = c[0]; 
return ({ Value t291613 = get(q2_119223, NM(302), SITE(197301)); add(t291613, Value((num(lengthOf(get(q2_119223, NM(1502), SITE(197302)), SITE(197303))) * 0.28))); });
}
// notes 186373
Value w22383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_119786 = equal(get(self, NM(220), SITE(198733)), TX(3343)); Value t_119787 = (on14_119786 ? get(self, NM(174), SITE(198734)) : Value(0.0)); double FLY2_119790 = 0.36; Value L5_119791 = get(self, NM(207), SITE(198735));
double out10_119792 = 0.0; double down5_119793 = 0.0;
if (on14_119786) {
{ double i_119808 = 0.0;
for (; (i_119808 < 50.0); (i_119808 = (i_119808 + 1.0))) {
{
if (less(t_119787, Value((num(f22385(i_119808)) - FLY2_119790)), 1)) {
(out10_119792 = (out10_119792 + 1.0));
}
if (less(t_119787, f22385(i_119808), 1)) {
(down5_119793 = (down5_119793 + 1.0));
}
}
} }
}
double full_119794 = (1.0 - ((out10_119792 / 50.0) * 0.86));
Value heap5_119796 = Value(function(w22387, "heap5", 2, {L5_119791, self}, 2));
{ double s2_119820 = 0.0;
for (; (s2_119820 < 5.0); (s2_119820 = (s2_119820 + 1.0))) {
{
Value m3_119821 = ({ const Value t293285[] = {Value(({ double t293286 = down5_119793; (t293286 - (s2_119820 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp58_6446, undefined, t293285, uint32_t(3)); });
if (truthy(m3_119821)) {
(void)({ const Value t293287[] = {Value(s2_119820), m3_119821}; call(heap5_119796, undefined, t293287, uint32_t(2)); });
}
}
} }
double th2_119797 = (0.003 + (0.021 * full_119794)); double w_119798 = 0.162; double h4_119799 = 0.108; double rot_119800 = 0.05;
(void)({ const Value t293288 = self; ({ const Value t293289[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t293288, NM(4437), SITE(198736), t293289, uint32_t(6)); }); });
Value face7_119801 = Value(function(w22390, "face7", 2, {Value(w_119798), Value(h4_119799), Value(rot_119800), self}, 2));
{ double z_119827 = 0.0;
for (; (z_119827 < th2_119797); (void)(z_119827 = (z_119827 + 0.0022))) {
(void)({ const Value t293291[] = {Value(z_119827), ((z_119827 < 0.001) ? TX(17688) : TX(17689)), ((z_119827 < 0.001) ? Value(1.0) : TX(17690))}; call(face7_119801, undefined, t293291, uint32_t(3)); });
} }
double mouth2_119802 = (num(({ const Value t293292[] = {t_119787, Value(0.25), Value(0.5)}; call(G.st4_6449, undefined, t293292, uint32_t(3)); })) * (on14_119786 ? 1.0 : 0.0));
if (((mouth2_119802 > 0.01) && (out10_119792 < 50.0))) {
(void)({ const Value t293293 = self; ({ const Value t293294[] = {Value(1.0), Value((th2_119797 * 0.6)), Value(function(w22393, "", 1, {Value(h4_119799), Value(mouth2_119802), Value(rot_119800), self}, 2))}; invoke(t293293, NM(1301), SITE(198737), t293294, uint32_t(3)); }); });
}
(void)({ const Value t293295[] = {Value(th2_119797), TX(17691)}; call(face7_119801, undefined, t293295, uint32_t(2)); });
(void)({ const Value t293296 = self; ({ const Value t293297[] = {Value(1.0), Value(th2_119797), Value(function(w22396, "", 1, {Value(w_119798), Value(h4_119799), Value(mouth2_119802), Value(rot_119800)}, 2))}; invoke(t293296, NM(1301), SITE(198738), t293297, uint32_t(3)); }); });
Value b_119803 = (on14_119786 ? ({ const Value t293298[] = {t_119787, Value(0.06), Value(0.3)}; call(G.st4_6449, undefined, t293298, uint32_t(3)); }) : Value(0.0));
if (less(b_119803, Value(1.0), 0)) {
{ Box* z_119833 = box(Value(0.0));
for (bool t293299 = false;; t293299 = true) { if (t293299) { z_119833 = box(z_119833->v); (void)(z_119833->v = add(z_119833->v, Value(0.004)));
 } if (!less(z_119833->v, Value((th2_119797 + 0.001)), 2)) break;
(void)({ const Value t293300 = self; ({ const Value t293301[] = {Value(1.0), z_119833->v, Value(function(w22398, "", 1, {b_119803, Value(h4_119799), Value(reinterpret_cast<uint64_t>(z_119833), 0), Value(th2_119797), Value(rot_119800)}, 2))}; invoke(t293300, NM(1301), SITE(198739), t293301, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t293302 = self; ({ const Value t293303[] = {Value(1.0), Value(0.001), Value(function(w22400, "", 1, {Value(w_119798)}, 2))}; invoke(t293302, NM(1301), SITE(198740), t293303, uint32_t(3)); }); });
}
if (on14_119786) {
{ Box* i_119838 = box(Value(0.0));
for (bool t293304 = false;; t293304 = true) { if (t293304) { i_119838 = box(i_119838->v); (i_119838->v = Value((num(i_119838->v) + 1.0)));
 } if (!less(i_119838->v, Value(50.0), 0)) break;
{
double u_119839 = (((num(t_119787) - num(f22385(num(i_119838->v)))) + FLY2_119790) / FLY2_119790);
if (((u_119839 <= 0.0) || (u_119839 >= 1.0))) {
continue;
}
double s2_119840 = double(i32((num(i_119838->v) / 10.0)) | i32(0.0)); const Value t293307 = listOf(({ const Value t293305 = self; ({ const Value t293306[] = {Value(s2_119840)}; invoke(t293305, NM(1803), SITE(198741), t293306, uint32_t(1)); }); })); Value X_119841 = element(t293307, 0.0); Value Y_119842 = element(t293307, 1.0); const Value t293308 = listOf(f22386(num(i_119838->v))); Value r4_119843 = element(t293308, 0.0); Value uu_119844 = element(t293308, 1.0); Value vv_119845 = element(t293308, 2.0); const Value t293311 = listOf(({ const Value t293309 = self; ({ const Value t293310[] = {Value(1.0), Value(0.0), Value(((h4_119799 / 2.0) + 0.02)), Value(0.0)}; invoke(t293309, NM(1044), SITE(198742), t293310, uint32_t(4)); }); })); Value X0_119846 = element(t293311, 0.0); Value Y0_119847 = element(t293311, 1.0); Value e_119848 = ({ const Value t293312[] = {Value(u_119839)}; call(G.ease28_6448, undefined, t293312, uint32_t(1)); }); double z_119849 = (((0.02 * (1.0 - u_119839)) + ((0.3 * u_119839) * (1.0 - u_119839))) + (Jmod(num(i_119838->v), 10.0) * 0.0011));
(void)({ const Value t293313 = self; ({ const Value t293314[] = {listed({({ const Value t293315[] = {X0_119846, X_119841, e_119848}; call(G.mix34_6447, undefined, t293315, uint32_t(3)); }), ({ const Value t293316[] = {Y0_119847, Y_119842, e_119848}; call(G.mix34_6447, undefined, t293316, uint32_t(3)); })}), Value(z_119849), Value(function(w22401, "", 1, {uu_119844, Value(u_119839), vv_119845, r4_119843, Value(reinterpret_cast<uint64_t>(i_119838), 0), self}, 2))}; invoke(t293313, NM(1301), SITE(198743), t293314, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// stacks 186882
Value w22466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120062 = c[0]; Value q2_120063 = c[1]; 
double many4_120064 = Jmin(3.0, std::floor((num(get(q2_120063, NM(2500), SITE(199194))) / 10.0))); double few2_120065 = Jmod(num(get(q2_120063, NM(2500), SITE(199195))), 10.0);
{ double i_120066 = 0.0;
for (; (i_120066 < many4_120064); (i_120066 = (i_120066 + 1.0))) {
{
if (!truthy(i_120066)) {
(void)({ const Value t293940 = p_120062; ({ const Value t293941[] = {Value(0.295), Value(0.0), Value(function(w22467, "", 1, {}, 2))}; invoke(t293940, NM(664), SITE(199196), t293941, uint32_t(3)); }); });
}
(void)({ const Value t293942 = self; ({ const Value t293943[] = {p_120062, Value((0.295 + ((num(({ const Value t293944[] = {Value(4.0), Value(i_120066)}; call(G.hash_268, undefined, t293944, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120066 * 0.07))}; invoke(t293942, NM(1147), SITE(199197), t293943, uint32_t(3)); }); });
}
} }
for (Walk t293945(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_120065 - 5.0)))}), listed({Value((0.53 - ((few2_120065 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_120065))})})); t293945.next();) { const Value t293946 = listOf(t293945.now()); Value a2_120068 = element(t293946, 0.0); Value f3_120069 = element(t293946, 1.0); Value n3_120070 = element(t293946, 2.0);
{
if (truthy(n3_120070)) {
(void)({ const Value t293947 = p_120062; ({ const Value t293948[] = {a2_120068, Value(0.0), Value(function(w22468, "", 1, {}, 2))}; invoke(t293947, NM(664), SITE(199198), t293948, uint32_t(3)); }); });
}
{ double i_120072 = 0.0;
for (; less(Value(i_120072), n3_120070, 0); (i_120072 = (i_120072 + 1.0))) {
(void)({ const Value t293950 = self; ({ const Value t293951[] = {p_120062, add(a2_120068, Value(((num(({ const Value t293952[] = {Value(3.0), add(Value(i_120072), f3_120069)}; call(G.hash_268, undefined, t293952, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120072 * 0.021)), add(Value(i_120072), f3_120069)}; invoke(t293950, NM(510), SITE(199199), t293951, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 187391
Value w22536(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120396 = c.fn->held_()[0];  Value p2_120397 = c[0]; 
return ({ const Value t294643[] = {p2_120397, made(SHAPE(1033), {c2_120396})}; call(G.mug_2441, undefined, t294643, uint32_t(2)); });
}
// planks3 187485
Value w22548(const Call& c) { Globals& G = *now_; (void)c;     Value p_120455 = c[0]; Value a2_120456 = c[1]; Value w_120457 = c[2]; Value h4_120458 = c[3]; Value c2_120459 = c[4]; Value t294815 = c[5]; if (t294815.undef()) t294815 = Value(0.24); Value n3_120460 = t294815; Value t294816 = c[6]; if (t294816.undef()) t294816 = Value(0.0); Value b_120461 = t294816; 
{ Value q2_120462 = a2_120456;
for (; ({ Value t294818 = q2_120462; less(t294818, Value((num(add(a2_120456, w_120457)) - 0.01)), 0); }); (void)(q2_120462 = add(q2_120462, n3_120460))) {
{
(void)({ const Value t294819 = p_120455; ({ const Value t294820[] = {q2_120462, b_120461, Value(Jmin(num(n3_120460), ({ Value t294821 = add(a2_120456, w_120457); (num(t294821) - num(q2_120462)); }))), h4_120458, c2_120459, Value(0.0)}; invoke(t294819, NM(61), SITE(199700), t294820, uint32_t(6)); }); });
if (less(({ const Value t294822[] = {Value(double(i32((num(q2_120462) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_268, undefined, t294822, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t294823 = p_120455; ({ const Value t294824[] = {q2_120462, b_120461, Value(Jmin(num(n3_120460), ({ Value t294825 = add(a2_120456, w_120457); (num(t294825) - num(q2_120462)); }))), h4_120458, TX(5644), Value(0.0)}; invoke(t294823, NM(61), SITE(199701), t294824, uint32_t(6)); }); });
}
(void)({ const Value t294826 = p_120455; ({ const Value t294827[] = {listed({listed({q2_120462, b_120461}), listed({q2_120462, add(b_120461, h4_120458)})}), TX(4078), Value(0.012)}; invoke(t294826, NM(117), SITE(199702), t294827, uint32_t(3)); }); });
}
} }
(void)({ const Value t294828 = p_120455; ({ const Value t294829[] = {a2_120456, b_120461, w_120457, h4_120458, Value(0.0), G.INK21_6518}; invoke(t294828, NM(61), SITE(199703), t294829, uint32_t(6)); }); });
return undefined;
}
// trailer 187548
Value w22556(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120503 = c[0]; 
bool big4_120504 = less(({ const Value t294916[] = {get(q2_120503, NM(2960), SITE(199745))}; call(G.long3_6530, undefined, t294916, uint32_t(1)); }), Value(7.0), 1); double T6_120505 = (big4_120504 ? 1.1 : 3.3); double V5_120506 = (big4_120504 ? 3.5 : 6.95); double C7_120507 = (big4_120504 ? 0.0 : 1.0);
return made(SHAPE(3074), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_120504 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(12054), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(5030), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1965), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(5030), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w22557, "back", 3, {}, 2)), Value(function(w22558, "live", 2, {Value(T6_120505), Value(C7_120507), q2_120503, Value(big4_120504), Value(V5_120506)}, 2)), Value(function(w22561, "over", 2, {Value(V5_120506)}, 2))});
}
// function 187757
Value w22583(const Call& c) { (void)c;      
return Value(0.0);
}
// back 188015
Value w22626(const Call& c) { Globals& G = *now_; (void)c;     Value p_120690 = c[0]; Value w_120691 = c[1]; Value h4_120692 = c[2]; 
return ({ const Value t295447[] = {p_120690, w_120691, h4_120692, made(SHAPE(3093), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_6544, undefined, t295447, uint32_t(4)); });
}
// function 188448
Value w22703(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120883 = c[0]; 
{ double i_120884 = 0.0;
for (; (i_120884 < 2.0); (i_120884 = (i_120884 + 1.0))) {
(void)({ const Value t296042 = p2_120883; ({ const Value t296043[] = {Value((-0.05)), Value((0.008 * i_120884)), Value(0.1), Value(0.01), TX(18027), G.INK21_6518, Value(0.0), Value(0.004)}; invoke(t296042, NM(61), SITE(200173), t296043, uint32_t(8)); }); });
} }
return undefined;
}
// function 188561
Value w22720(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120928 = c[0]; 
(void)({ const Value t296182 = p2_120928; ({ const Value t296183[] = {TX(18042), TX(18043), G.INK21_6518, Value(0.01)}; invoke(t296182, NM(550), SITE(200225), t296183, uint32_t(4)); }); });
(void)({ const Value t296184 = p2_120928; ({ const Value t296185[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4470), G.INK21_6518, Value(0.008)}; invoke(t296184, NM(61), SITE(200226), t296185, uint32_t(7)); }); });
(void)({ const Value t296186 = p2_120928; ({ const Value t296187[] = {Value(0.04), Value(0.06), Value(0.03), TX(4470), G.INK21_6518, Value(0.008)}; invoke(t296186, NM(171), SITE(200227), t296187, uint32_t(6)); }); });
return undefined;
}
// live 188598
Value w22726(const Call& c) { Globals& G = *now_; (void)c;     Value p_120935 = c[0]; Value t_120936 = c[1]; 
double X_120937 = 0.74; double Y_120938 = 0.022; double W9_120939 = 0.52; double H7_120940 = 0.375; Value u_120941 = ({ const Value t296213[] = {t_120936, Value(1.1), Value(2.3)}; call(G.st5_6475, undefined, t296213, uint32_t(3)); }); double c2_120942 = std::cos((M_PI * num(u_120941)));
(void)({ const Value t296214 = p_120935; ({ const Value t296215[] = {listed({listed({Value(((X_120937 - W9_120939) + 0.01)), Value((Y_120938 - 0.008))}), listed({Value(((X_120937 + W9_120939) + 0.01)), Value((Y_120938 - 0.008))}), listed({Value(((X_120937 + W9_120939) + 0.01)), Value(((Y_120938 + H7_120940) - 0.01))}), listed({Value(((X_120937 - W9_120939) + 0.01)), Value(((Y_120938 + H7_120940) - 0.01))})}), TX(17932), Value(0.0)}; invoke(t296214, NM(124), SITE(200239), t296215, uint32_t(3)); }); });
Value left_120943 = Value(function(w22727, "left", 1, {Value(W9_120939), Value(H7_120940)}, 2)); Value eleven_120944 = Value(function(w22729, "eleven", 1, {Value(W9_120939), Value(H7_120940)}, 2));
Value front7_120945 = Value(function(w22732, "front7", 1, {Value(W9_120939), Value(H7_120940)}, 2));

if (less(u_120941, Value(1.0), 3)) {
(void)({ const Value t296216 = p_120935; ({ const Value t296217[] = {Value((X_120937 - W9_120939)), Value(Y_120938), left_120943}; invoke(t296216, NM(664), SITE(200240), t296217, uint32_t(3)); }); });
} else {
(void)({ const Value t296218 = p_120935; ({ const Value t296219[] = {Value((X_120937 - W9_120939)), Value(Y_120938), Value(function(w22735, "", 1, {Value(W9_120939), Value(H7_120940), Value(Y_120938)}, 2))}; invoke(t296218, NM(664), SITE(200241), t296219, uint32_t(3)); }); });
}
(void)f22734(1.0, eleven_120944, p_120935, X_120937, Y_120938);
if (less(u_120941, Value(1.0), 0)) {
{
if ((c2_120942 > 0.0)) {
(void)f22734(Jmax(0.01, c2_120942), front7_120945, p_120935, X_120937, Y_120938);
} else {
(void)({ const Value t296220 = p_120935; ({ const Value t296221[] = {Value((X_120937 + (c2_120942 * W9_120939))), Value(Y_120938), left_120943, Value(0.0), Value(Jmax(0.01, (-c2_120942))), Value(1.0)}; invoke(t296220, NM(664), SITE(200242), t296221, uint32_t(6)); }); });
}
(void)({ const Value t296222 = p_120935; ({ const Value t296223[] = {Value(Jmin(X_120937, (X_120937 + (c2_120942 * W9_120939)))), Value(Y_120938), Value((std::fabs(c2_120942) * W9_120939)), Value(H7_120940), glue({TX(18047), Value((0.28 * (1.0 - std::fabs(c2_120942)))), TX(22)}), Value(0.0)}; invoke(t296222, NM(61), SITE(200243), t296223, uint32_t(6)); }); });
}
}
Value n3_120947 = ({ const Value t296224[] = {Value(((num(t_120936) - 4.1) / 1.1))}; call(G.clamp61_6519, undefined, t296224, uint32_t(1)); });
if (less(n3_120947, Value(0.0), 1)) {
{
Value P15_120962 = Value(array());
{ double i_120963 = 0.0;
for (; ({ double t296226 = i_120963; (t296226 <= (40.0 * num(n3_120947))); }); (i_120963 = (i_120963 + 1.0))) {
{
double a2_120964 = (0.75 - ((i_120963 / 40.0) * 6.7));
(void)({ const Value t296227 = P15_120962; ({ const Value t296228[] = {listed({Value((((X_120937 + 0.285) + (0.136 * std::cos(a2_120964))) + (0.003 * num(({ const Value t296229[] = {Value(i_120963)}; call(G.sin10_6523, undefined, t296229, uint32_t(1)); }))))), Value((((Y_120938 + 0.199) + (0.113 * std::sin(a2_120964))) + ((0.004 * i_120963) / 40.0)))})}; invoke(t296227, NM(2), SITE(200244), t296228, uint32_t(1)); }); });
}
} }
(void)({ const Value t296230 = p_120935; ({ const Value t296231[] = {P15_120962, TX(17415), Value(0.006)}; invoke(t296230, NM(117), SITE(200245), t296231, uint32_t(3)); }); });
}
}
return undefined;
}
// palm5 189003
Value w22759(const Call& c) { Globals& G = *now_; (void)c;     Value p_121045 = c[0]; Value k_121046 = c[1]; 
return ({ const Value t296438 = p_121045; ({ const Value t296439[] = {TX(18096), k_121046, G.INK4_2401, Value(0.002)}; invoke(t296438, NM(550), SITE(200437), t296439, uint32_t(4)); }); });
}
// function 189607
Value w22866(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121408 = c[0]; 
(void)({ const Value t297369 = p3_121408; ({ const Value t297370[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4381), G.INK22_6573, Value(0.01)}; invoke(t297369, NM(61), SITE(200868), t297370, uint32_t(7)); }); });
(void)({ const Value t297371 = p3_121408; ({ const Value t297372[] = {TX(18192), Value(0.17), Value(0.05), Value(0.09), TX(18193)}; invoke(t297371, NM(174), SITE(200869), t297372, uint32_t(5)); }); });
return undefined;
}
// function 190199
Value w22967(const Call& c) { (void)c;   const Value q3_121644 = c.fn->held_()[0];  Value b_121648 = c[0]; 
return ({ const Value t298183 = q3_121644; ({ const Value t298184[] = {b_121648}; invoke(t298183, NM(84), SITE(201203), t298184, uint32_t(1)); }); });
}
// function 191423
Value w23199(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122376 = c.fn->held_()[0];  const Value t299977 = listOf(c[0]); Value w_122377 = element(t299977, 0.0); Value t_122378 = element(t299977, 1.0); 
return glue({TX(2861), (truthy(w_122377) ? glue({TX(14161), ({ const Value t299978[] = {({ const Value t299979[] = {w_122377}; call(G.NAME3_6641, undefined, t299979, uint32_t(1)); })}; call(h4_122376, undefined, t299978, uint32_t(1)); }), TX(18632)}) : TX(2)), ({ const Value t299980[] = {t_122378}; call(h4_122376, undefined, t299980, uint32_t(1)); }), TX(2803)});
}
// function 191594
Value w23221(const Call& c) { (void)c;     Value p_122418 = c[0]; 
return element(p_122418, 0.0);
}
// wood4 191741
Value w23267(const Call& c) { Globals& G = *now_; (void)c;     Value p_122568 = c[0]; Value a2_122569 = c[1]; Value b_122570 = c[2]; Value y_122571 = c[3]; Value c2_122572 = c[4]; Value n3_122573 = c[5]; Value t300570 = c[6]; if (t300570.undef()) t300570 = Value(1.0); Value s2_122574 = t300570; Value t300571 = c[7]; if (t300571.undef()) t300571 = Value(5.0); Value seed2_122575 = t300571; 
{ double i_122576 = 0.0;
for (; less(Value(i_122576), n3_122573, 0); (i_122576 = (i_122576 + 1.0))) {
{
double r4_122577 = ((0.2 + (0.18 * num(({ const Value t300573[] = {seed2_122575, Value(i_122576)}; call(G.hash_268, undefined, t300573, uint32_t(2)); })))) * num(s2_122574)); Value x_122578 = ({ const Value t300574[] = {a2_122569, b_122570, Value((({ double t300576 = (i_122576 + 0.5); (t300576 + (0.5 * (num(({ const Value t300575[] = {add(seed2_122575, Value(1.0)), Value(i_122576)}; call(G.hash_268, undefined, t300575, uint32_t(2)); })) - 0.5))); }) / num(n3_122573)))}; call(G.mix39_6658, undefined, t300574, uint32_t(3)); });
(void)({ const Value t300577 = p_122568; ({ const Value t300578[] = {x_122578, add(y_122571, Value((r4_122577 * 0.6))), Value(r4_122577), (truthy(({ const Value t300580 = global(NM(122), SITE(202871)); ({ const Value t300581[] = {c2_122572}; invoke(t300580, NM(785), SITE(202872), t300581, uint32_t(1)); }); })) ? element(c2_122572, ({ double t300579 = i_122576; Jmod(t300579, num(lengthOf(c2_122572, SITE(202870)))); })) : c2_122572), Value(0.0)}; invoke(t300577, NM(171), SITE(202873), t300578, uint32_t(5)); }); });
}
} }
return undefined;
}
// florida 191923
Value w23288(const Call& c) { Globals& G = *now_; (void)c;     Value p_122691 = c[0]; 
for (Walk t300837(listed({Value((-1.0)), Value(1.0)})); t300837.next();) { Value s2_122692 = t300837.now();
(void)({ const Value t300838 = p_122691; ({ const Value t300839[] = {listed({listed({Value(((-0.2) * num(s2_122692))), Value(0.0)}), listed({Value((0.17 * num(s2_122692))), Value(0.42)})}), TX(1900), Value(0.03)}; invoke(t300838, NM(117), SITE(202969), t300839, uint32_t(3)); }); });
}
(void)({ const Value t300840 = p_122691; ({ const Value t300841[] = {Value((-0.2)), Value(0.2), Value(0.4), Value(0.04), TX(18816), G.INK23_6656, Value(0.006)}; invoke(t300840, NM(61), SITE(202970), t300841, uint32_t(7)); }); });
(void)({ const Value t300842 = p_122691; ({ const Value t300843[] = {Value((-0.22)), Value(0.42), Value(0.1), Value(0.32), TX(18816), G.INK23_6656, Value(0.006)}; invoke(t300842, NM(61), SITE(202971), t300843, uint32_t(7)); }); });
return undefined;
}
// function 192151
Value w23345(const Call& c) { Globals& G = *now_; (void)c;   const Value v_122855 = c.fn->held_()[0]; const Value a2_122857 = c.fn->held_()[1];  Value p2_122858 = c[0]; 
return ({ const Value t301143[] = {p2_122858, v_122855, Value(0.0), Value(1.0), made(SHAPE(3234), {Value(true), Value((num(a2_122857) * 3.0))}), Value(0.0001)}; call(G.auto_6532, undefined, t301143, uint32_t(6)); });
}
// function 192386
Value w23384(const Call& c) { (void)c;   const Value E2_122962 = c.fn->held_()[0]; const Value t_122964 = c.fn->held_()[1];  Value p2_122968 = c[0]; 
return ({ const Value t301443 = E2_122962; ({ const Value t301444[] = {p2_122968, t_122964}; invoke(t301443, NM(1015), SITE(203257), t301444, uint32_t(2)); }); });
}
// back 192578
Value w23424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(767), SITE(203465)), NM(220), SITE(203466)))) {
{
(void)({ const Value t301666 = get(self, NM(767), SITE(203467)); invoke(t301666, NM(1049), SITE(203468), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2236), SITE(203469)), NM(220), SITE(203470)))) {
return ({ const Value t301667 = get(self, NM(2236), SITE(203471)); invoke(t301667, NM(158), SITE(203472), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t301669 = !truthy(get(self, NM(103), SITE(203473))); !t301669 ? Value(t301669) : ({ const Value t301668 = get(self, NM(4457), SITE(203474)); invoke(t301668, NM(4462), SITE(203475), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_123017 = ({ const Value t301670 = get(self, NM(605), SITE(203476)); ({ const Value t301671[] = {TX(18891)}; invoke(t301670, NM(2575), SITE(203477), t301671, uint32_t(1)); }); });
(void)({ Value t301673; t301673 = ({ const Value t301674 = b_123017; if (t301674.none()) goto L301672; invoke(t301674, NM(4459), SITE(203478), nullptr, uint32_t(0)); }); L301672: t301673; });
return Value(!!truthy(b_123017));
}
// function 192908
Value w23463(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123091 = c.fn->held_()[0];  Value c2_123102 = c[0]; 
return ({ const Value t302174 = get(e_123091, NM(39), SITE(204094)); ({ const Value t302175[] = {({ const Value t302176[] = {get(c2_123102, NM(495), SITE(204095))}; call(G.ours2_5727, undefined, t302176, uint32_t(1)); })}; invoke(t302174, NM(443), SITE(204096), t302175, uint32_t(1)); }); });
}
// function 192909
Value w23468(const Call& c) { (void)c;   const Value e_123091 = c.fn->held_()[0];  Value t_123107 = c[0]; 
return ({ const Value t302185 = get(e_123091, NM(107), SITE(204109)); ({ const Value t302186[] = {t_123107}; invoke(t302185, NM(443), SITE(204110), t302186, uint32_t(1)); }); });
}
// bark 192928
Value w23485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123145 = c[0]; Value t_123146 = c[1]; 
return glue({TX(18928), ({ const Value t302289[] = {({ const Value t302293 = ({ Value t302291; t302291 = ({ const Value t302292 = element(G.RIVALS_5771, id_123145); if (t302292.none()) goto L302290; get(t302292, NM(126), SITE(204201)); }); L302290: t302291; }); truthy(t302293) ? t302293 : TX(2); })}; call(G.h3_6720, undefined, t302289, uint32_t(1)); }), TX(18929), ({ const Value t302294[] = {t_123146}; call(G.h3_6720, undefined, t302294, uint32_t(1)); }), TX(2803)});
}
// function 193016
Value w23527(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123236 = c[0]; 
return ({ const Value t302612 = self; ({ const Value t302613[] = {c2_123236}; invoke(t302612, NM(1494), SITE(204515), t302613, uint32_t(1)); }); });
}
// function 193098
Value w23560(const Call& c) { (void)c;   const Value own9_123323 = c.fn->held_()[0];  Value f3_123325 = c[0]; 
return Value((!truthy(({ const Value t302856 = own9_123323; ({ const Value t302857[] = {({ const Value t302858 = element(f3_123325, 0.0); invoke(t302858, NM(2193), SITE(204758), nullptr, uint32_t(0)); })}; invoke(t302856, NM(84), SITE(204759), t302857, uint32_t(1)); }); })) || !truthy(({ const Value t302859 = regex(TX(19083), ""); ({ const Value t302860[] = {element(f3_123325, 1.0)}; invoke(t302859, NM(72), SITE(204760), t302860, uint32_t(1)); }); }))));
}
// upDown 194372
Value w23722(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t304072 = true; set(G.S43_6761, NM(1877), Value(t304072), SITE(205947)); t304072; });
(void)(G.footOnly_6847 = ({ const Value t304073 = call(G.pro_6846, undefined, nullptr, uint32_t(0)); !truthy(t304073) ? t304073 : call(G.starts_6849, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t304074 = call(G.pro_6846, undefined, nullptr, uint32_t(0)); !truthy(t304074) ? t304074 : Value(less(get(get(G.host4_6742, NM(219), SITE(205948)), NM(38), SITE(205949)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6850 = 1.0);
(void)call(G.foot7_6854, undefined, nullptr, uint32_t(0));
Value t_123598 = get(G.host4_6742, NM(219), SITE(205950));
(void)({ const Value t304075[] = {G.inT_6848}; call(global(NM(1327), SITE(205951)), undefined, t304075, uint32_t(1)); });
if (((((equal(get(t_123598, NM(38), SITE(205952)), Value(0.0)) && !truthy(get(t_123598, NM(2596), SITE(205953)))) && less(get(t_123598, NM(2532), SITE(205954)), Value(0.0), 1)) && (std::fabs(num(get(t_123598, NM(1991), SITE(205955)))) < 3.0)) && !less(get(t_123598, NM(1912), SITE(205956)), Value(1.0), 1))) {
(void)(G.inT_6848 = ({ const Value t304076[] = {Value(function(w23723, "", 0, {}, 2)), Value(130.0)}; call(global(NM(223), SITE(205957)), undefined, t304076, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t304077 = G.host4_6742; ({ const Value t304078[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304077, NM(2528), SITE(205958), t304078, uint32_t(2)); }); });
}
return undefined;
}
// parks 194449
Value w23735(const Call& c) { Globals& G = *now_; (void)c;     Value now4_123602 = c[0]; 
if (truthy(({ const bool t304103 = ((!G.rollSaid_6870 && equal(get(G.S43_6761, NM(1221), SITE(205989)), TX(3062))) && !G.shut2_6776); !t304103 ? Value(t304103) : get(G.S43_6761, NM(2547), SITE(205990)); }))) {
{
double k_123603 = std::fabs(num(({ const Value t304104 = get(get(G.host4_6742, NM(219), SITE(205991)), NM(1991), SITE(205992)); truthy(t304104) ? t304104 : Value(0.0); }))); bool b_123604 = less(get(G.S43_6761, NM(392), SITE(205993)), Value(0.15), 1);
if ((b_123604 && (k_123603 < 0.5))) {
(void)(G.stoodAt_6869 = now4_123602);
} else {
if (((((((!b_123604 && !truthy(G.handOn_6860)) && less(get(G.S43_6761, NM(2026), SITE(205994)), Value(0.05), 0)) && (k_123603 > 1.0)) && (k_123603 < 6.0)) && ((num(now4_123602) - num(G.stoodAt_6869)) < 4000.0)) && !truthy(({ const Value t304107 = get(get(G.host4_6742, NM(219), SITE(205995)), NM(38), SITE(205996)); !truthy(t304107) ? t304107 : Value((({ Value t304106 = ({ const Value t304105 = get(get(G.host4_6742, NM(219), SITE(205997)), NM(1519), SITE(205998)); truthy(t304105) ? t304105 : Value(0.0); }); (num(t304106) * num(get(get(G.host4_6742, NM(219), SITE(205999)), NM(38), SITE(206000)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6870 = true);
(void)({ const Value t304108[] = {glue({call(G.handName_6859, undefined, nullptr, uint32_t(0)), TX(19244)}), TX(2), Value(3600.0)}; call(G.say4_8456, undefined, t304108, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 194532
Value w23744(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304161[] = {Value(false)}; call(G.horn2_6887, undefined, t304161, uint32_t(1)); });
}
// function 194535
Value w23745(const Call& c) { Globals& G = *now_; (void)c;     Value m3_123615 = c[0]; 
(void)(G.panels_6888 = get(m3_123615, NM(4486), SITE(206038)));
return undefined;
}
// function 194657
Value w23764(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6908 = Value(0.0));
(void)({ const Value t304305[] = {Value(false)}; call(G.power_6914, undefined, t304305, uint32_t(1)); });
return undefined;
}
// function 195323
Value w23911(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123820 = c[0]; 
return ({ const Value t305005[] = {({ const Value t305008 = ({ const Value t305006 = a2_123820; ({ const Value t305007[] = {Value(0.0), Value(2.0)}; invoke(t305006, NM(74), SITE(206796), t305007, uint32_t(2)); }); }); ({ const Value t305009[] = {TX(2)}; invoke(t305008, NM(17), SITE(206797), t305009, uint32_t(1)); }); }), ({ const Value t305012 = ({ const Value t305010 = a2_123820; ({ const Value t305011[] = {Value(2.0)}; invoke(t305010, NM(74), SITE(206798), t305011, uint32_t(1)); }); }); ({ const Value t305013[] = {TX(2)}; invoke(t305012, NM(17), SITE(206799), t305013, uint32_t(1)); }); })}; call(G.cols2_7011, undefined, t305005, uint32_t(2)); });
}
// late 196047
Value w24045(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t305935 = (num(({ const Value t305933 = get(G.host4_6742, NM(3868), SITE(207565)); truthy(t305933) ? t305933 : Value(0.0); })) / 48.0); add(Value(t305935), ({ const Value t305934 = get(G.host4_6742, NM(4505), SITE(207566)); truthy(t305934) ? t305934 : Value(0.0); })); })) / 1000.0));
}
// point 196517
Value w24138(const Call& c) { Globals& G = *now_; (void)c;     Value e_124077 = c[0]; 
(void)({ Value t306299; t306299 = ({ const Value t306301 = ({ const Value t306300 = G.focusOn_7122; if (t306300.none()) goto L306298; get(t306300, NM(18), SITE(207893)); }); ({ const Value t306302[] = {TX(31)}; invoke(t306301, NM(2582), SITE(207894), t306302, uint32_t(1)); }); }); L306298: t306299; });
if ((G.grip_7123 && !equal(e_124077, G.focusOn_7122))) {
(void)f6889();
}
(void)(G.focusOn_7122 = e_124077);
if (truthy(e_124077)) {
{
(void)({ const Value t306303 = get(e_124077, NM(18), SITE(207895)); ({ const Value t306304[] = {TX(31)}; invoke(t306303, NM(307), SITE(207896), t306304, uint32_t(1)); }); });
if (!truthy(({ const Value t306305[] = {e_124077}; call(G.typing_7125, undefined, t306305, uint32_t(1)); }))) {
(void)({ const Value t306306 = e_124077; ({ const Value t306307[] = {made(SHAPE(3049), {Value(true)})}; invoke(t306306, NM(3733), SITE(207897), t306307, uint32_t(1)); }); });
}
(void)({ const Value t306308 = e_124077; ({ const Value t306309[] = {made(SHAPE(2525), {TX(14155), TX(14155)})}; invoke(t306308, NM(3875), SITE(207898), t306309, uint32_t(1)); }); });
Value p_124078 = ({ const Value t306310[] = {e_124077}; call(G.rollOf_7126, undefined, t306310, uint32_t(1)); });
if (truthy(p_124078)) {
{
Value r4_124079 = ({ const Value t306311 = e_124077; invoke(t306311, NM(11), SITE(207899), nullptr, uint32_t(0)); }); Value q2_124080 = ({ const Value t306312 = p_124078; invoke(t306312, NM(11), SITE(207900), nullptr, uint32_t(0)); });
if (({ Value t306313 = get(r4_124079, NM(13), SITE(207901)); less(t306313, add(get(q2_124080, NM(13), SITE(207902)), Value(8.0)), 0); })) {
(void)({ const Value t306314 = p_124078; ({ const Value t306315[] = {Value(0.0), Value((({ Value t306316 = get(r4_124079, NM(13), SITE(207903)); (num(t306316) - num(get(q2_124080, NM(13), SITE(207904)))); }) - 8.0))}; invoke(t306314, NM(4472), SITE(207905), t306315, uint32_t(2)); }); });
} else {
if (({ Value t306317 = get(r4_124079, NM(2081), SITE(207906)); less(t306317, Value((num(get(q2_124080, NM(2081), SITE(207907))) - 8.0)), 1); })) {
(void)({ const Value t306318 = p_124078; ({ const Value t306319[] = {Value(0.0), Value(({ double t306322 = (({ Value t306320 = get(r4_124079, NM(2081), SITE(207908)); (num(t306320) - num(get(q2_124080, NM(2081), SITE(207909)))); }) + 8.0); Jmin(t306322, (({ Value t306321 = get(r4_124079, NM(13), SITE(207910)); (num(t306321) - num(get(q2_124080, NM(13), SITE(207911)))); }) - 8.0)); }))}; invoke(t306318, NM(4472), SITE(207912), t306319, uint32_t(2)); }); });
}
}
if ((less(get(p_124078, NM(2576), SITE(207913)), Value(0.0), 1) && ({ Value t306326 = ({ double t306325 = ({ Value t306324 = get(({ const Value t306323 = e_124077; invoke(t306323, NM(11), SITE(207914), nullptr, uint32_t(0)); }), NM(2081), SITE(207915)); (num(t306324) - num(get(q2_124080, NM(13), SITE(207916)))); }); add(Value(t306325), get(p_124078, NM(2576), SITE(207917))); }); less(t306326, Value((num(get(p_124078, NM(3880), SITE(207918))) * 0.6)), 0); }))) {
(void)({ const double t306327 = 0.0; set(p_124078, NM(2576), Value(t306327), SITE(207919)); t306327; });
}
}
}
}
}
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w248, "carart.js:1364 function"},
{(const void*)f343, "carart.js:1597 disc2"},
{(const void*)f532, "waterface.js:40 skyAt2"},
{(const void*)f537, "germanyview.js:11 r4"},
{(const void*)f573, "germanydom.js:38 r4"},
{(const void*)f583, "alpsview.js:13 chalet"},
{(const void*)f682, "road.js:76 hold4"},
{(const void*)w824, "road.js:222 heading"},
{(const void*)f850, "roadfine.js:79 rider"},
{(const void*)f917, "lampmap.js:10 high"},
{(const void*)w979, "figure.js:207 banana"},
{(const void*)f1067, "fauna.js:156 headAt"},
{(const void*)w1128, "wildkin.js:56 function"},
{(const void*)w1129, "wildkin.js:65 function"},
{(const void*)w1176, "stationroom.js:70 drawRoom"},
{(const void*)f1222, "roadstop.js:14 shopBack"}, {(const void*)w1222, "roadstop.js:14 shopBack"},
{(const void*)f1223, "roadstop.js:16 near15"}, {(const void*)w1223, "roadstop.js:16 near15"},
{(const void*)w1623, "stationwild.js:55 function"},
{(const void*)w1678, "stationrest.js:45 function"},
{(const void*)w1695, "stationrest.js:54 function"},
{(const void*)g1699, "stationrest.js:55 function"}, {(const void*)w1699, "stationrest.js:55 function"},
{(const void*)g1726, "stationrest.js:64 function"}, {(const void*)w1726, "stationrest.js:64 function"},
{(const void*)w1843, "stationmoon.js:20 function"},
{(const void*)w1967, "cloudpaint.js:209 f3"},
{(const void*)f2066, "roadcut.js:17 band7"},
{(const void*)w2116, "roadpaint.js:17 function"},
{(const void*)f2204, "roadpaint.js:89 zw"}, {(const void*)w2204, "roadpaint.js:89 zw"},
{(const void*)f2372, "roadview.js:520 streamAt"},
{(const void*)f2514, "roadview.js:789 on14"},
{(const void*)w2523, "roadview.js:808 function"},
{(const void*)f2530, "roadview.js:826 veh_"},
{(const void*)w2546, "roadview.js:854 function"},
{(const void*)w2648, "roadview.js:330 function"},
{(const void*)f2649, "roadview.js:340 open11"}, {(const void*)w2649, "roadview.js:340 open11"},
{(const void*)w2690, "roadview.js:907 function"},
{(const void*)w2781, "nevadaview.js:116 function"},
{(const void*)w2880, "nevadaland.js:139 function"},
{(const void*)w3205, "asiaplaces.js:137 function"},
{(const void*)f3223, "africaplaces.js:56 barerows"},
{(const void*)f3233, "africaplaces.js:89 coralhouse"}, {(const void*)w3233, "africaplaces.js:89 coralhouse"},
{(const void*)f3494, "mooncity.js:116 t"},
{(const void*)f3518, "mooncity.js:142 y"},
{(const void*)f3552, "mooncity.js:186 molten"},
{(const void*)w3613, "moonsky.js:16 function"},
{(const void*)f3685, "moonrest.js:19 frame5"},
{(const void*)f3692, "dreamview.js:16 suit"},
{(const void*)w3778, "japankit.js:170 function"},
{(const void*)w3835, "japantokyo.js:135 function"},
{(const void*)w3864, "japantokyo.js:167 function"},
{(const void*)w3935, "japantowns.js:39 function"},
{(const void*)f4037, "coarse.js:40 crowns"},
{(const void*)f4104, "bridges.js:54 away3"},
{(const void*)w4242, "stand.js:10 function"},
{(const void*)w4284, "sown.js:48 function"},
{(const void*)f4339, "roofs.js:152 wordMesh"},
{(const void*)f4374, "portal.js:34 high4"},
{(const void*)f4451, "sites.js:312 joint3"},
{(const void*)w4480, "sites.js:338 function"},
{(const void*)f4540, "stakes.js:21 P15"},
{(const void*)f4559, "stop.js:66 face7"},
{(const void*)f4697, "form3.js:177 from4"},
{(const void*)w4702, "form3.js:178 function"},
{(const void*)f4731, "houses.js:19 land2"},
{(const void*)f4761, "houses.js:47 ring7"},
{(const void*)f4766, "houses.js:55 build6"},
{(const void*)f4780, "lineup.js:20 at19"},
{(const void*)f4924, "lines.js:10 w"},
{(const void*)w4977, "wetland.js:24 function"},
{(const void*)w5043, "skin.js:39 function"},
{(const void*)w5050, "solid.js:9 function"},
{(const void*)w5058, "solid.js:13 draw"},
{(const void*)f5119, "solid.js:66 slim4"},
{(const void*)f5163, "solid.js:82 edge7"}, {(const void*)w5163, "solid.js:82 edge7"},
{(const void*)f5165, "solid.js:82 first4"},
{(const void*)f5326, "rear.js:61 drops"},
{(const void*)f5335, "rear.js:76 at20"},
{(const void*)w5369, "crash.js:132 function"},
{(const void*)w5470, "board.js:27 function"},
{(const void*)w5603, "builder.js:16 function"},
{(const void*)w5626, "builder.js:46 function"},
{(const void*)f5710, "careerroad.js:21 wrecks"}, {(const void*)w5710, "careerroad.js:21 wrecks"},
{(const void*)w5734, "careerroad.js:56 function"},
{(const void*)w5987, "career.js:937 function"},
{(const void*)f5998, "career.js:1064 moveLine"}, {(const void*)w5998, "career.js:1064 moveLine"},
{(const void*)w6052, "shoprudy.js:39 function"},
{(const void*)w6059, "shoprudy.js:39 function"},
{(const void*)w6196, "shopollie.js:131 function"},
{(const void*)w6377, "shopshed.js:145 function"},
{(const void*)f6420, "shopshed.js:215 hot3"},
{(const void*)f6476, "shopshed.js:267 caught"}, {(const void*)w6476, "shopshed.js:267 caught"},
{(const void*)w6565, "shopacts.js:46 at"},
{(const void*)f6764, "lastweek.js:14 planOf3"},
{(const void*)w6795, "careerfield.js:12 function"},
{(const void*)w7104, "draw.js:302 function"},
{(const void*)f7158, "dials2.js:16 clear2"},
{(const void*)w7170, "dials2.js:38 function"},
{(const void*)w7186, "dials2.js:75 back"},
{(const void*)w7332, "dials2.js:453 max"},
{(const void*)w7382, "dials.js:85 function"},
{(const void*)w7435, "dials.js:151 fuel"},
{(const void*)w7508, "dials.js:335 back"},
{(const void*)w7559, "dials.js:413 P"},
{(const void*)w7634, "dials.js:551 function"},
{(const void*)f7701, "clocks.js:115 a2"},
{(const void*)w7714, "clocks.js:210 large"},
{(const void*)w7720, "clocks.js:213 function"},
{(const void*)w7844, "ready.js:10 parts2"},
{(const void*)w7915, "motion.js:86 road"},
{(const void*)w7933, "shelter.js:16 within"},
{(const void*)w7936, "shelter.js:18 den"},
{(const void*)w7953, "paint.js:79 function"},
{(const void*)f8076, "traffic.js:15 e"},
{(const void*)w8104, "traffic.js:96 back"},
{(const void*)w8116, "traffic.js:125 back"},
{(const void*)w8462, "eight.js:79 bonnet"},
{(const void*)w8609, "dusk.js:41 fromEnd"},
{(const void*)w8651, "carart.js:1482 panes"},
{(const void*)w8678, "carart.js:1501 rgb4"},
{(const void*)w8722, "young.js:35 tube4"},
{(const void*)w8812, "bikes.js:96 function"},
{(const void*)w8876, "street.js:286 front"},
{(const void*)w9014, "cars3.js:143 bonnet"},
{(const void*)w9074, "cars2.js:213 rear"},
{(const void*)w9148, "hoods.js:44 draw"},
{(const void*)w9173, "hoods.js:81 draw"},
{(const void*)w9203, "ends.js:6 second2"},
{(const void*)w9258, "room.js:74 function"},
{(const void*)w9260, "young.js:3 crank"},
{(const void*)w9311, "icons.js:22 door"},
{(const void*)w9320, "icons.js:66 door"},
{(const void*)w9356, "blades.js:41 room"},
{(const void*)w9363, "peoples.js:13 pumpsOf"},
{(const void*)w9374, "peoples.js:21 ea"},
{(const void*)w9450, "townside.js:29 function"},
{(const void*)w9460, "townside.js:38 plot"},
{(const void*)w9471, "townside.js:59 edge7"},
{(const void*)w9546, "germanykit.js:43 doyOf"},
{(const void*)w9569, "water.js:81 wet"},
{(const void*)w9634, "germanchurches.js:6 tri"},
{(const void*)w9701, "germanydom.js:63 dom"},
{(const void*)w9765, "pumproofs.js:42 reachOf"},
{(const void*)f9799, "germanystation.js:58 lit8"},
{(const void*)w9834, "alpsview.js:9 smoke"},
{(const void*)w9919, "alpsview.js:146 sleigh"},
{(const void*)w9928, "alpsview.js:154 villagers"},
{(const void*)w9960, "germanysights.js:24 gasometer"},
{(const void*)w9972, "germanysights.js:62 function"},
{(const void*)w9981, "germanysights.js:77 function"},
{(const void*)w9995, "germanysights.js:99 function"},
{(const void*)w10040, "germanyland.js:7 pit"},
{(const void*)f10059, "germanyland.js:37 W9"},
{(const void*)w10122, "germanyregions.js:5 LEAFY"},
{(const void*)w10395, "roadfast.js:24 car"},
{(const void*)w10431, "roadfast.js:81 drop4"},
{(const void*)w10448, "roadclose.js:46 other"},
{(const void*)w10462, "roadclose.js:77 back"},
{(const void*)w10534, "roadhand.js:14 lane"},
{(const void*)w10555, "roadhand.js:54 ahead"},
{(const void*)w10617, "roadpast.js:23 clear"},
{(const void*)w10731, "townlight.js:17 function"},
{(const void*)w10937, "figure.js:89 sweep"},
{(const void*)w11012, "fauna.js:272 curveTo"},
{(const void*)w11056, "roadside.js:28 keep"},
{(const void*)w11078, "roadside.js:67 kerb"},
{(const void*)w11142, "stationroom.js:5 clamp6"},
{(const void*)w11190, "stationkinds.js:51 passhotel"},
{(const void*)w11220, "roadstop.js:11 hx3"},
{(const void*)w11260, "roadstop.js:134 function"},
{(const void*)w11292, "restplace.js:18 paintOf2"},
{(const void*)g11523, "stationlife.js:106 into"}, {(const void*)w11523, "stationlife.js:106 into"},
{(const void*)w11558, "stationlife.js:152 quiet"},
{(const void*)w11616, "stationlife.js:219 function"},
{(const void*)w11663, "stationlife.js:263 cooler"},
{(const void*)w11721, "roadsky.js:75 helicopter"},
{(const void*)w11868, "cloudpaint.js:146 function"},
{(const void*)w11872, "cloudpaint.js:158 function"},
{(const void*)w11995, "weather.js:219 winter"},
{(const void*)w12024, "wild.js:54 broken"},
{(const void*)w12167, "shopthings.js:27 tube"},
{(const void*)w12189, "shopthings.js:54 function"},
{(const void*)w12248, "shopthings.js:133 function"},
{(const void*)w12281, "shopwrecks.js:71 warbird"},
{(const void*)w12479, "roadview.js:135 fir"},
{(const void*)w12539, "alpssights.js:33 function"},
{(const void*)w12603, "alpsvillage.js:16 draw"},
{(const void*)w12693, "alpsland.js:95 function"},
{(const void*)w12748, "alpslittles.js:43 cheesefire"},
{(const void*)w12869, "nevadaview.js:165 function"},
{(const void*)w12919, "nevadaview.js:262 function"},
{(const void*)w13049, "nevadaland.js:181 placed4"},
{(const void*)w13051, "nevadaland.js:181 function"},
{(const void*)w13201, "nevadasights.js:112 sternwheeler"},
{(const void*)f13255, "nevadalittles.js:9 L5"},
{(const void*)w13282, "nevadalittles.js:34 saltphoto"},
{(const void*)w13389, "nevadalittles.js:168 cranes"},
{(const void*)w13462, "nevadacity.js:113 raftcamp"},
{(const void*)w13658, "africalittles.js:83 function"},
{(const void*)w13695, "africaview.js:27 function"},
{(const void*)w13741, "africaview.js:66 function"},
{(const void*)w13773, "africaview.js:163 function"},
{(const void*)w13795, "stalls.js:22 function"},
{(const void*)w13877, "asiaview.js:10 pane7"},
{(const void*)w13938, "asiaview.js:65 tusam"},
{(const void*)w13958, "asiaview.js:219 farmer"},
{(const void*)w14027, "asiaview.js:360 bikes"},
{(const void*)w14154, "asiaplaces.js:212 monkeybridge"},
{(const void*)w14161, "asiaplaces.js:219 cyclos"},
{(const void*)f14244, "africaplaces.js:150 q2"},
{(const void*)w14258, "africaplaces.js:166 function"},
{(const void*)w14286, "africaplaces.js:203 penguins"},
{(const void*)w14382, "asiabazaar.js:8 seller2"},
{(const void*)w14395, "asiabazaar.js:19 fish"},
{(const void*)w14454, "asia.js:5 day12"},
{(const void*)w14554, "floridaview.js:142 X"},
{(const void*)w14671, "floridaview.js:278 function"},
{(const void*)w14825, "floridaplaces.js:235 bigdish"},
{(const void*)w14838, "floridaplaces.js:242 minigolf"},
{(const void*)f14903, "floridacity.js:42 r4"},
{(const void*)w15210, "mooncity.js:92 lookOf5"},
{(const void*)w15220, "mooncity.js:127 span"},
{(const void*)w15227, "mooncity.js:134 function"},
{(const void*)w15230, "mooncity.js:196 open5"},
{(const void*)w15234, "mooncity.js:240 s"},
{(const void*)w15262, "moonlockview.js:15 ribs"},
{(const void*)f15286, "moonlockview.js:73 p"}, {(const void*)w15286, "moonlockview.js:73 p"},
{(const void*)w15315, "moonsights.js:16 function"},
{(const void*)w15429, "dreamview.js:157 samples"},
{(const void*)w15594, "japantokyo.js:163 villa"},
{(const void*)w15624, "japansights.js:14 pole2"},
{(const void*)f15640, "japanplaces.js:25 px3"},
{(const void*)w15695, "japanplaces.js:76 function"},
{(const void*)w15709, "japanplaces.js:94 tetra"},
{(const void*)w15739, "japanlittles.js:32 blue"},
{(const void*)w15785, "japanlittles.js:86 taxirank"},
{(const void*)w15819, "japanlittles.js:119 ama"},
{(const void*)w15835, "japanlittles.js:135 foxshrine"},
{(const void*)f15863, "japancars.js:37 mat5"},
{(const void*)w15871, "japancars.js:44 function"},
{(const void*)w15885, "japan.js:4 eve4"},
{(const void*)w16025, "coarse.js:8 rowOf2"},
{(const void*)w16043, "earth.js:20 pines"},
{(const void*)w16146, "steam.js:4 function"},
{(const void*)w16179, "rails.js:51 mix33"},
{(const void*)w16203, "portal.js:7 near10"},
{(const void*)w16239, "sites.js:43 pickup"},
{(const void*)w16358, "sites.js:228 function"},
{(const void*)w16384, "sites.js:358 idOf2"},
{(const void*)w16391, "alive.js:11 function"},
{(const void*)f16448, "close.js:24 ground8"},
{(const void*)w16481, "moon.js:41 sheet"},
{(const void*)f16488, "moon.js:48 g"},
{(const void*)w16525, "moon.js:76 function"},
{(const void*)w16554, "moon.js:112 function"},
{(const void*)f16597, "moon.js:139 off3"},
{(const void*)w16625, "moon.js:155 function"},
{(const void*)f16701, "moon.js:207 Y"},
{(const void*)w16746, "form3.js:46 curled"},
{(const void*)w16749, "form3.js:71 middle2"},
{(const void*)w16801, "meet.js:1 near"},
{(const void*)w17069, "scene.js:243 function"},
{(const void*)f17082, "scene.js:264 U2"},
{(const void*)f17084, "scene.js:264 dim15"},
{(const void*)w17107, "scene.js:287 C7"},
{(const void*)f17144, "scene.js:324 r4"},
{(const void*)w17225, "scene.js:447 row"},
{(const void*)w17239, "scene.js:461 function"},
{(const void*)w17282, "pen.js:14 function"},
{(const void*)w17293, "pen.js:29 grad"},
{(const void*)w17305, "pen.js:42 function"},
{(const void*)w17307, "pen.js:45 box"},
{(const void*)w17334, "out.js:6 function"},
{(const void*)f17343, "out.js:17 key7"},
{(const void*)w17362, "out.js:29 function"},
{(const void*)w17423, "mirror.js:5 function"},
{(const void*)w17527, "moonview.js:95 spot7"},
{(const void*)w17541, "yard.js:6 constructor"},
{(const void*)w17587, "others.js:25 step"},
{(const void*)w17708, "view.js:78 function"},
{(const void*)w17745, "view.js:145 under_"},
{(const void*)w17755, "view.js:169 function"},
{(const void*)w17797, "cab.js:44 constructor"},
{(const void*)w17877, "heat.js:12 function"},
{(const void*)w17896, "scene.js:126 look"},
{(const void*)w17908, "scene.js:138 grab"},
{(const void*)w17950, "scene.js:273 setCar"},
{(const void*)w17998, "scene.js:443 tyres"},
{(const void*)w18040, "scene.js:617 cheer"},
{(const void*)w18227, "profile.js:12 now"},
{(const void*)w18250, "garage.js:30 swipe"},
{(const void*)w18302, "ground.js:37 at14"},
{(const void*)w18314, "together.js:9 coatOf"},
{(const void*)w18474, "evening.js:67 beside"},
{(const void*)w18612, "surroundlife.js:20 function"},
{(const void*)w18709, "surroundlife.js:121 function"},
{(const void*)w18747, "surroundlife.js:162 function"},
{(const void*)w18836, "surround.js:45 function"},
{(const void*)w18911, "surround.js:123 function"},
{(const void*)w18994, "surround.js:216 function"},
{(const void*)w19008, "surround.js:231 old3"},
{(const void*)w19048, "station.js:9 lim5"},
{(const void*)w19092, "station.js:126 function"},
{(const void*)w19114, "station.js:148 hush"},
{(const void*)w19274, "announcer.js:104 function"},
{(const void*)w19293, "announcer.js:117 function"},
{(const void*)w19569, "roadaid.js:13 clutch"},
{(const void*)w19703, "tour.js:76 function"},
{(const void*)w19734, "tour.js:158 arrow"},
{(const void*)g19870, "hello.js:47 attempt"}, {(const void*)w19870, "hello.js:47 attempt"},
{(const void*)w19878, "hello.js:55 put"},
{(const void*)w19908, "pad.js:35 no"},
{(const void*)w20048, "story.js:46 lines"},
{(const void*)w20182, "story.js:286 lines"},
{(const void*)w20194, "story.js:308 none"},
{(const void*)w20387, "career.js:204 wearOf"},
{(const void*)w20620, "career.js:563 finance"},
{(const void*)w20667, "career.js:615 function"},
{(const void*)w20714, "career.js:672 roadRubber"},
{(const void*)w21052, "shoprudy.js:72 function"},
{(const void*)w21056, "shoprudy.js:74 function"},
{(const void*)w21129, "shopway.js:24 face"},
{(const void*)w21173, "shopunder.js:8 function"},
{(const void*)w21295, "shopollie.js:180 at"},
{(const void*)w21420, "shophome.js:6 fits2"},
{(const void*)w21434, "shophome.js:28 function"},
{(const void*)w21450, "shophome.js:39 mowed"},
{(const void*)w21599, "shopshed.js:67 still"},
{(const void*)w21623, "shopshed.js:101 function"},
{(const void*)w21644, "shopshed.js:113 play"},
{(const void*)w21655, "shopshed.js:149 low7"},
{(const void*)w21744, "shoplife.js:23 function"},
{(const void*)w21753, "shoplife.js:25 function"},
{(const void*)w21764, "shoplife.js:28 function"},
{(const void*)w21817, "shoplife.js:45 function"},
{(const void*)w21888, "shopsound.js:20 function"},
{(const void*)g21894, "shopsound.js:29 load"}, {(const void*)w21894, "shopsound.js:29 load"},
{(const void*)w21914, "shopsound.js:45 play"},
{(const void*)w21936, "shop.js:25 speak"},
{(const void*)w21945, "shop.js:33 at"},
{(const void*)w21949, "shop.js:38 fire4"},
{(const void*)w22007, "shop.js:92 function"},
{(const void*)w22029, "shop.js:114 function"},
{(const void*)w22053, "shopview.js:26 function"},
{(const void*)w22156, "shopbig.js:60 function"},
{(const void*)w22193, "shopfilm.js:55 walkRound"},
{(const void*)w22219, "firstplaces.js:36 live"},
{(const void*)w22260, "firstplaces.js:117 function"},
{(const void*)w22383, "firstevening.js:174 notes"},
{(const void*)w22466, "tin.js:104 stacks"},
{(const void*)w22536, "weekcard.js:33 function"},
{(const void*)w22548, "weekcard.js:53 planks3"},
{(const void*)w22556, "weekcard.js:63 trailer"},
{(const void*)w22583, "weekcard.js:95 function"},
{(const void*)w22626, "weekcard.js:124 back"},
{(const void*)w22703, "weekcard.js:175 function"},
{(const void*)w22720, "weekcard.js:186 function"},
{(const void*)w22726, "weekcard.js:190 live"},
{(const void*)w22759, "storynear.js:100 palm5"},
{(const void*)w22866, "storyart.js:100 function"},
{(const void*)w22967, "storyart.js:146 function"},
{(const void*)w23199, "storyview.js:40 function"},
{(const void*)w23221, "roadpages.js:19 function"},
{(const void*)w23267, "roadcards.js:25 wood4"},
{(const void*)w23288, "roadcards.js:46 florida"},
{(const void*)w23345, "roadcards.js:83 function"},
{(const void*)w23384, "roadcards.js:119 function"},
{(const void*)w23424, "careerview.js:84 back"},
{(const void*)w23463, "careerview.js:146 function"},
{(const void*)w23468, "careerview.js:147 function"},
{(const void*)w23485, "careerview.js:160 bark"},
{(const void*)w23527, "careerview.js:206 function"},
{(const void*)w23560, "careerview.js:250 function"},
{(const void*)w23722, "main.js:266 upDown"},
{(const void*)w23735, "main.js:275 parks"},
{(const void*)w23744, "main.js:280 function"},
{(const void*)w23745, "main.js:282 function"},
{(const void*)w23764, "main.js:296 function"},
{(const void*)w23911, "main.js:426 function"},
{(const void*)w24045, "main.js:543 late"},
{(const void*)w24138, "main.js:614 point"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
