#include "game.hpp"
// fan2 9112
Value f12(double a2_8668, double stalk_8669, double r4_8670, double wide4_8671, double tips_8672, double deep4_8673, double lean6_8652, double hy2_8653, double R6_8647, Value parts5_8654, Value fans_8655, Value s2_8646) { 
double x_8674 = (lean6_8652 + (std::cos(a2_8668) * stalk_8669)); double y_8675 = (hy2_8653 + (std::sin(a2_8668) * stalk_8669)); Value l_8676 = listed({listed({Value((x_8674 - ((std::cos(a2_8668) * r4_8670) * 0.12))), Value((y_8675 - ((std::sin(a2_8668) * r4_8670) * 0.12)))})});
{ double e_8677 = 0.0;
for (; (e_8677 <= (tips_8672 * 2.0)); (e_8677 = (e_8677 + 1.0))) {
{
double b_8678 = (a2_8668 + ((((e_8677 / tips_8672) / 2.0) - 0.5) * wide4_8671)); double t_8679 = (truthy(double(i32(e_8677) & i32(1.0))) ? 0.66 : (0.9 + (0.16 * num(f10(double(i32((e_8677 + (a2_8668 * 9.0))) | i32(0.0)), 2.0, s2_8646))))); double k_8680 = std::fabs(((e_8677 / tips_8672) - 1.0));
(void)({ const Value t154 = l_8676; ({ const Value t155[] = {listed({Value((x_8674 + ((std::cos(b_8678) * r4_8670) * t_8679))), Value(((y_8675 + ((std::sin(b_8678) * r4_8670) * t_8679)) - ((r4_8670 * 0.1) * k_8680)))})}; invoke(t154, NM(2), SITE(97), t155, uint32_t(1)); }); });
}
} }
if ((stalk_8669 > (R6_8647 * 0.3))) {
(void)({ const Value t156 = parts5_8654; ({ const Value t157[] = {f11(listed({listed({Value((lean6_8652 - 0.002)), Value((hy2_8653 - 0.002))}), listed({Value(x_8674), Value((y_8675 - 0.003))}), listed({Value(x_8674), Value((y_8675 + 0.003))}), listed({Value((lean6_8652 + 0.002)), Value((hy2_8653 + 0.002))})}))}; invoke(t156, NM(2), SITE(98), t157, uint32_t(1)); }); });
}
(void)({ const Value t158 = parts5_8654; ({ const Value t159[] = {f11(l_8676)}; invoke(t158, NM(2), SITE(99), t159, uint32_t(1)); }); });
(void)({ const Value t160 = fans_8655; ({ const Value t161[] = {made(SHAPE(1), {Value(x_8674), Value(y_8675), Value(a2_8668), Value(r4_8670), Value(wide4_8671), Value(tips_8672), Value(deep4_8673)})}; invoke(t160, NM(2), SITE(100), t161, uint32_t(1)); }); });
return undefined;
}
// h4 9149
Value f20(Value i_8718, double k_8719, double s2_8695) { Globals& G = *now_; 
return ({ const Value t379[] = {add(Value((s2_8695 * 131.0)), i_8718), Value(k_8719)}; call(G.hash_268, undefined, t379, uint32_t(2)); });
}
// P15 9261
Value f28(double a2_8820, double b_8821, Value x_8808, double ax2_8813, double w_8812, Box* nx_8815, double z_8811, Value y_8809, double ay2_8814, Box* ny_8816) { 
return listed({({ Value t414 = add(x_8808, Value(((ax2_8813 * a2_8820) * w_8812))); add(t414, Value(((num(nx_8815->v) * b_8821) * z_8811))); }), ({ Value t415 = add(y_8809, Value(((ay2_8814 * a2_8820) * w_8812))); add(t415, Value(((num(ny_8816->v) * b_8821) * z_8811))); })});
}
// function 9367
Value w34(const Call& c) { (void)c;     Value q2_8920 = c[0]; 
return Value((truthy(q2_8920) ? ({ Value t474 = element(q2_8920, 1.0); (num(t474) - num(element(q2_8920, 0.0))); }) : 1.0));
}
// function 9505
Value w43(const Call& c) { (void)c;   const Value keep4_9008 = c.fn->held_()[0];  Value __9023 = c[0]; Value i_9024 = c[1]; 
return element(keep4_9008, i_9024);
}
// shape2 19379
Value f171(Value i_9821, Value d_9822, Value p_9823, Value foot8_9824, double s2_9825, Value now5_9826, Value gloss_9827) { Globals& G = *now_; 
Value key7_9828 = ({ Value t2287 = add(add(i_9821, TX(67)), Value(s2_9825)); add(t2287, (truthy(gloss_9827) ? TX(199) : TX(2))); });
Value m3_9829 = ({ const Value t2288 = G.kept3_617; ({ const Value t2289[] = {key7_9828}; invoke(t2288, NM(75), SITE(1059), t2289, uint32_t(1)); }); });
if (truthy(m3_9829)) {
{
(void)({ const Value t2290 = G.kept3_617; ({ const Value t2291[] = {key7_9828}; invoke(t2290, NM(115), SITE(1060), t2291, uint32_t(1)); }); });
(void)({ const Value t2292 = G.kept3_617; ({ const Value t2293[] = {key7_9828, m3_9829}; invoke(t2292, NM(76), SITE(1061), t2293, uint32_t(2)); }); });
(void)({ const double t2296 = (truthy(get(m3_9829, NM(81), SITE(1065))) ? Jmin(1.0, (({ Value t2295 = ({ const Value t2294 = global(NM(218), SITE(1062)); invoke(t2294, NM(219), SITE(1063), nullptr, uint32_t(0)); }); (num(t2295) - num(get(m3_9829, NM(81), SITE(1064)))); }) / 450.0)) : 1.0); set(m3_9829, NM(220), Value(t2296), SITE(1066)); t2296; });
return m3_9829;
}
}
if ((equal(m3_9829, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_9830 = Value(function(w172, "make6", 1, {d_9822, p_9823, foot8_9824, Value(s2_9825), gloss_9827, key7_9828}, 2));
if (truthy(now5_9826)) {
return f172(Value(false), d_9822, p_9823, foot8_9824, s2_9825, gloss_9827, key7_9828);
}
if (!truthy(({ const Value t2297 = G.queue_618; ({ const Value t2298[] = {Value(function(w173, "", 1, {key7_9828}, 2))}; invoke(t2297, NM(73), SITE(1067), t2298, uint32_t(1)); }); }))) {
(void)({ const Value t2299 = G.queue_618; ({ const Value t2300[] = {made(SHAPE(14), {key7_9828, make6_9830})}; invoke(t2299, NM(2), SITE(1068), t2300, uint32_t(1)); }); });
}
if (!G.busy_622) {
{
(void)(G.busy_622 = true);
(void)({ const Value t2301[] = {G.next_7323, Value(40.0)}; call(global(NM(223), SITE(1069)), undefined, t2301, uint32_t(2)); });
}
}
return null;
}
// function 19405
Value w173(const Call& c) { (void)c;   const Value key7_9828 = c.fn->held_()[0];  Value q2_9833 = c[0]; 
return Value(equal(get(q2_9833, NM(221), SITE(1075)), key7_9828));
}
// arc 23627
Value w268(const Call& c) { (void)c;   const Value o_10590 = c.fn->held_()[0]; const double t_10584 = num(c.fn->held_()[1]); const double c2_10585 = num(c.fn->held_()[2]); const double d_10586 = num(c.fn->held_()[3]);  Value x_10602 = c[0]; Value y_10603 = c[1]; Value r4_10604 = c[2]; Value a2_10605 = c[3]; Value b_10606 = c[4]; Value cc_10607 = c[5]; 
return ({ const Value t3694 = o_10590; ({ Arr* t3695 = array(5); spread(t3695, f263(x_10602, y_10603, c2_10585, d_10586)); t3695->push(Value((num(r4_10604) / 100.0))); t3695->push(add(a2_10605, Value(t_10584))); t3695->push(add(b_10606, Value(t_10584))); t3695->push(cc_10607); const Value t3695r = invoke(t3694, NM(275), SITE(1898), t3695->a, uint32_t(t3695->n)); keep(t3695); t3695r; }); });
}
// function 23930
Value w297(const Call& c) { (void)c;     Value f3_10765 = c[0]; 
return get(f3_10765, NM(314), SITE(2090));
}
// over25 37770
Value f386(Value k_11355, Value light5_11356, Value c2_11345, Value O2_11347, Value was_11348) { 
Value own9_11357 = (truthy(({ const Value t5864 = get(get(global(NM(50), SITE(3547)), NM(465), SITE(3548)), NM(466), SITE(3549)); ({ const Value t5865[] = {c2_11345, k_11355}; invoke(t5864, NM(467), SITE(3550), t5865, uint32_t(2)); }); })) ? element(c2_11345, k_11355) : null);
(void)f385(k_11355, Value(function(w387, "", 0, {own9_11357, O2_11347, k_11355, light5_11356}, 0)), c2_11345, was_11348);
return undefined;
}
// fillText 37925
Value w411(const Call& c) { (void)c; Value self = c.self;  const Value out10_11374 = c.fn->held_()[0]; const Value X_11371 = c.fn->held_()[1]; const Value Y_11372 = c.fn->held_()[2]; const Value own9_11375 = c.fn->held_()[3]; Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_11478 = c[0]; Value x_11479 = c[1]; Value y_11480 = c[2]; 
Value q2_11481 = f393(self, x_11479, y_11480, M7_11376);
Value e_11482 = f393(self, x_11479, add(y_11480, ({ const Value t6039 = ({ const Value t6035[] = {element(({ const Value t6038 = ({ const Value t6036 = regex(TX(497), ""); ({ const Value t6037[] = {get(self, NM(26), SITE(3645))}; invoke(t6036, NM(476), SITE(3646), t6037, uint32_t(1)); }); }); truthy(t6038) ? t6038 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(352), SITE(3644)), undefined, t6035, uint32_t(1)); }); truthy(t6039) ? t6039 : Value(10.0); })), M7_11376);
(void)({ const Value t6042 = ({ const Value t6041 = out10_11374; Value t6040 = get(t6041, NM(477), SITE(3647)); if (!truthy(t6040)) { t6040 = Value(array()); set(t6041, NM(477), t6040, SITE(3648)); } t6040; }); ({ const Value t6043[] = {listed({({ const Value t6044[] = {element(q2_11481, 0.0)}; call(X_11371, undefined, t6044, uint32_t(1)); }), ({ const Value t6045[] = {element(q2_11481, 1.0)}; call(Y_11372, undefined, t6045, uint32_t(1)); }), Value(std::fabs(({ Value t6048 = ({ const Value t6046[] = {element(e_11482, 1.0)}; call(Y_11372, undefined, t6046, uint32_t(1)); }); (num(t6048) - num(({ const Value t6047[] = {element(q2_11481, 1.0)}; call(Y_11372, undefined, t6047, uint32_t(1)); }))); })))})}; invoke(t6042, NM(2), SITE(3649), t6043, uint32_t(1)); }); });
(void)({ const Value t6049 = get(own9_11375, NM(33), SITE(3650)); ({ const Value t6050[] = {self, argumentsOf(c)}; invoke(t6049, NM(469), SITE(3651), t6050, uint32_t(2)); }); });
return undefined;
}
// put7 39107
Value f470(Value l_11970, Value col_11971, double al_11972, Value c2_11917, Value css12_11918) { 
if ((!truthy(lengthOf(l_11970, SITE(4189))) || (al_11972 < 0.01))) {
return undefined;
}
(void)({ const Value t6906 = c2_11917; invoke(t6906, NM(119), SITE(4190), nullptr, uint32_t(0)); });
for (Walk t6907(l_11970); t6907.next();) { const Value t6908 = listOf(t6907.now()); Value x_11973 = element(t6908, 0.0); Value y_11974 = element(t6908, 1.0); Value w_11975 = element(t6908, 2.0); Value h4_11976 = element(t6908, 3.0);
{
(void)({ const Value t6909 = c2_11917; ({ const Value t6910[] = {x_11973, y_11974}; invoke(t6909, NM(326), SITE(4191), t6910, uint32_t(2)); }); });
(void)({ const Value t6911 = c2_11917; ({ const Value t6912[] = {add(x_11973, Value((num(w_11975) * 0.3))), Value((num(y_11974) - (num(h4_11976) * 0.5)))}; invoke(t6911, NM(276), SITE(4192), t6912, uint32_t(2)); }); });
(void)({ const Value t6913 = c2_11917; ({ const Value t6914[] = {add(x_11973, Value((num(w_11975) * 0.72))), Value((num(y_11974) - (num(h4_11976) * 0.4)))}; invoke(t6913, NM(276), SITE(4193), t6914, uint32_t(2)); }); });
(void)({ const Value t6915 = c2_11917; ({ const Value t6916[] = {add(x_11973, w_11975), y_11974}; invoke(t6915, NM(276), SITE(4194), t6916, uint32_t(2)); }); });
(void)({ const Value t6917 = c2_11917; ({ const Value t6918[] = {add(x_11973, Value((num(w_11975) * 0.5))), add(y_11974, Value((num(h4_11976) * 0.5)))}; invoke(t6917, NM(276), SITE(4195), t6918, uint32_t(2)); }); });
}
}
(void)({ const Value t6920 = ({ const Value t6919[] = {col_11971, Value(al_11972)}; call(css12_11918, undefined, t6919, uint32_t(2)); }); set(c2_11917, NM(27), t6920, SITE(4196)); t6920; });
(void)({ const Value t6921 = c2_11917; invoke(t6921, NM(204), SITE(4197), nullptr, uint32_t(0)); });
return undefined;
}
// ruffle 39125
Value f472(Value K2_11981, double a2_11982) { Globals& G = *now_; if (missing(a2_11982)) a2_11982 = 1.0; 
const Value t6922 = K2_11981; needObject(t6922); Value c2_11983 = get(t6922, NM(186), SITE(4198)); Value css12_11984 = get(t6922, NM(479), SITE(4199)); Value mixc18_11985 = get(t6922, NM(480), SITE(4200)); Value L5_11986 = get(t6922, NM(207), SITE(4201)); Value here3_11987 = get(t6922, NM(504), SITE(4202)); Value r4_11988 = ({ const Value t6923[] = {K2_11981}; call(G.roughOf_1092, undefined, t6923, uint32_t(1)); });
if (less(r4_11988, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t6927 = ({ const Value t6924[] = {({ const Value t6925[] = {({ const Value t6926[] = {get(L5_11986, NM(13), SITE(4203)), get(L5_11986, NM(506), SITE(4204)), Value((0.55 * num(get(here3_11987, NM(551), SITE(4205)))))}; call(mixc18_11985, undefined, t6926, uint32_t(3)); }), get(L5_11986, NM(104), SITE(4206)), Value(0.22)}; call(mixc18_11985, undefined, t6925, uint32_t(3)); }), Value(((0.42 * num(r4_11988)) * a2_11982))}; call(css12_11984, undefined, t6924, uint32_t(2)); }); set(c2_11983, NM(27), t6927, SITE(4207)); t6927; });
(void)({ const Value t6928 = c2_11983; invoke(t6928, NM(204), SITE(4208), nullptr, uint32_t(0)); });
return undefined;
}
// path4 39182
Value f477(Value c2_12017, Value P15_12039) { 
(void)({ const Value t7162 = c2_12017; invoke(t7162, NM(119), SITE(4392), nullptr, uint32_t(0)); });
(void)({ const Value t7163 = P15_12039; ({ const Value t7164[] = {Value(function(w478, "", 2, {c2_12017}, 2))}; invoke(t7163, NM(21), SITE(4393), t7164, uint32_t(1)); }); });
{ Value i_12078 = lengthOf(P15_12039, SITE(4394));
for (; truthy(({ const double t7166 = num(i_12078); i_12078 = Value((t7166 - 1.0)); t7166; })); ) {
(void)({ const Value t7167 = c2_12017; ({ const Value t7168[] = {element(element(P15_12039, i_12078), 0.0), element(element(P15_12039, i_12078), 1.0)}; invoke(t7167, NM(276), SITE(4395), t7168, uint32_t(2)); }); });
} }
(void)({ const Value t7169 = c2_12017; invoke(t7169, NM(277), SITE(4396), nullptr, uint32_t(0)); });
return undefined;
}
// dyke 39737
Value f487(Value K2_12173, Value i0_12174, Value N8_12175, Value x02_12176, Value dx_12177, Value SP_12178, Value Y_12179) { Globals& G = *now_; 
const Value t7277 = K2_12173; needObject(t7277); Value c2_12180 = get(t7277, NM(186), SITE(4448)); Value L5_12181 = get(t7277, NM(207), SITE(4449)); Value world_12182 = get(t7277, NM(515), SITE(4450)); Value land3_12183 = get(t7277, NM(104), SITE(4451)); Value PX_12184 = get(t7277, NM(523), SITE(4452)); Value PY_12185 = get(t7277, NM(524), SITE(4453)); Value css12_12186 = get(t7277, NM(479), SITE(4454)); Value mixc18_12187 = get(t7277, NM(480), SITE(4455)); Value tone3_12188 = get(t7277, NM(372), SITE(4456)); Value on14_12190 = Value(array());
{ double i_12195 = double(i32(num(i0_12174)) & i32(1.0));
for (; less(Value(i_12195), N8_12175, 0); (void)(i_12195 = (i_12195 + 2.0))) {
{
double X_12196 = (num(add(i0_12174, Value(i_12195))) * num(dx_12177));
(void)({ const Value t7279 = on14_12190; ({ const Value t7280[] = {listed({add(x02_12176, Value((i_12195 * num(SP_12178)))), element(Y_12179, i_12195), Value(({ Value t7285 = ({ const Value t7281 = land3_12183; ({ const Value t7282[] = {Value(X_12196)}; invoke(t7281, NM(90), SITE(4457), t7282, uint32_t(1)); }); }); (num(t7285) * num(({ const Value t7283 = world_12182; ({ const Value t7284[] = {Value(X_12196), Value(function(w489, "", 1, {}, 2))}; invoke(t7283, NM(267), SITE(4458), t7284, uint32_t(2)); }); }))); })), ({ const Value t7286[] = {Value(X_12196), Value(112.0)}; call(PX_12184, undefined, t7286, uint32_t(2)); }), f488(X_12196, PY_12185, land3_12183)})}; invoke(t7279, NM(2), SITE(4459), t7280, uint32_t(1)); }); });
}
} }
double a2_12191 = (-1.0);
{ double i_12198 = 0.0;
for (; ({ double t7288 = i_12198; less(Value(t7288), lengthOf(on14_12190, SITE(4460)), 2); }); (i_12198 = (i_12198 + 1.0))) {
{
Value q2_12199 = ({ const Value t7289 = element(on14_12190, i_12198); !truthy(t7289) ? t7289 : Value(less(element(element(on14_12190, i_12198), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t7290 = q2_12199; !truthy(t7290) ? t7290 : Value((a2_12191 < 0.0)); }))) {
(void)(a2_12191 = i_12198);
}
if (truthy(({ const Value t7291 = q2_12199; truthy(t7291) ? t7291 : Value((a2_12191 < 0.0)); }))) {
continue;
}
Value l_12200 = ({ const Value t7292 = on14_12190; ({ const Value t7293[] = {Value(a2_12191), Value(i_12198)}; invoke(t7292, NM(74), SITE(4461), t7293, uint32_t(2)); }); });
(void)(a2_12191 = (-1.0));
if (less(lengthOf(l_12200, SITE(4462)), Value(3.0), 0)) {
continue;
}
Value col_12201 = ({ const Value t7294[] = {Value(150.0), ({ const Value t7295 = K2_12173; ({ const Value t7296[] = {({ const Value t7297 = L5_12181; ({ const Value t7298[] = {({ const Value t7299 = K2_12173; ({ const Value t7300[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t7299, NM(575), SITE(4463), t7300, uint32_t(1)); }); })}; invoke(t7297, NM(193), SITE(4464), t7298, uint32_t(1)); }); })}; invoke(t7295, NM(512), SITE(4465), t7296, uint32_t(1)); }); })}; call(tone3_12188, undefined, t7294, uint32_t(2)); });
(void)({ const Value t7301 = c2_12180; invoke(t7301, NM(119), SITE(4466), nullptr, uint32_t(0)); });
(void)({ const Value t7302 = l_12200; ({ const Value t7303[] = {Value(function(w490, "", 2, {c2_12180}, 2))}; invoke(t7302, NM(21), SITE(4467), t7303, uint32_t(1)); }); });
for (Walk t7304(({ const Value t7306 = ({ const Value t7305 = l_12200; invoke(t7305, NM(74), SITE(4468), nullptr, uint32_t(0)); }); invoke(t7306, NM(59), SITE(4469), nullptr, uint32_t(0)); })); t7304.next();) { Value p_12208 = t7304.now();
(void)({ const Value t7307 = c2_12180; ({ const Value t7308[] = {element(p_12208, 3.0), element(p_12208, 4.0)}; invoke(t7307, NM(276), SITE(4470), t7308, uint32_t(2)); }); });
}
(void)({ const Value t7309 = c2_12180; invoke(t7309, NM(277), SITE(4471), nullptr, uint32_t(0)); });
double y02_12202 = num(({ const Value t7310 = global(NM(14), SITE(4472)); ({ Arr* t7311 = array(1); spread(t7311, ({ const Value t7312 = l_12200; ({ const Value t7313[] = {Value(function(w491, "", 1, {}, 2))}; invoke(t7312, NM(16), SITE(4473), t7313, uint32_t(1)); }); })); const Value t7311r = invoke(t7310, NM(134), SITE(4474), t7311->a, uint32_t(t7311->n)); keep(t7311); t7311r; }); })); double y12_12203 = num(({ const Value t7314 = global(NM(14), SITE(4475)); ({ Arr* t7315 = array(1); spread(t7315, ({ const Value t7316 = l_12200; ({ const Value t7317[] = {Value(function(w492, "", 1, {}, 2))}; invoke(t7316, NM(16), SITE(4476), t7317, uint32_t(1)); }); })); const Value t7315r = invoke(t7314, NM(130), SITE(4477), t7315->a, uint32_t(t7315->n)); keep(t7315); t7315r; }); })); Value g_12204 = ({ const Value t7318 = c2_12180; ({ const Value t7319[] = {Value(0.0), Value(y02_12202), Value(0.0), Value(y12_12203)}; invoke(t7318, NM(301), SITE(4478), t7319, uint32_t(4)); }); });
(void)({ const Value t7320 = g_12204; ({ const Value t7321[] = {Value(0.0), ({ const Value t7322[] = {({ const Value t7323[] = {col_12201, get(L5_12181, NM(49), SITE(4479)), Value(0.1)}; call(mixc18_12187, undefined, t7323, uint32_t(3)); })}; call(css12_12186, undefined, t7322, uint32_t(1)); })}; invoke(t7320, NM(45), SITE(4480), t7321, uint32_t(2)); }); });
(void)({ const Value t7324 = g_12204; ({ const Value t7325[] = {Value(1.0), ({ const Value t7326[] = {({ const Value t7327[] = {col_12201, get(L5_12181, NM(104), SITE(4481)), Value(0.22)}; call(mixc18_12187, undefined, t7327, uint32_t(3)); })}; call(css12_12186, undefined, t7326, uint32_t(1)); })}; invoke(t7324, NM(45), SITE(4482), t7325, uint32_t(2)); }); });
(void)({ const Value t7328 = g_12204; set(c2_12180, NM(27), t7328, SITE(4483)); t7328; });
(void)({ const Value t7329 = c2_12180; invoke(t7329, NM(204), SITE(4484), nullptr, uint32_t(0)); });
(void)({ const Value t7330 = c2_12180; invoke(t7330, NM(119), SITE(4485), nullptr, uint32_t(0)); });
(void)({ const Value t7331 = l_12200; ({ const Value t7332[] = {Value(function(w493, "", 2, {c2_12180}, 2))}; invoke(t7331, NM(21), SITE(4486), t7332, uint32_t(1)); }); });
(void)({ const Value t7337 = ({ const Value t7333[] = {({ const Value t7334[] = {get(K2_12173, NM(49), SITE(4487)), ({ const Value t7335 = L5_12181; ({ const Value t7336[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t7335, NM(193), SITE(4488), t7336, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_12187, undefined, t7334, uint32_t(3)); }), Value(0.9)}; call(css12_12186, undefined, t7333, uint32_t(2)); }); set(c2_12180, NM(289), t7337, SITE(4489)); t7337; });
(void)({ const double t7338 = 1.2; set(c2_12180, NM(290), Value(t7338), SITE(4490)); t7338; });
(void)({ const Value t7339 = c2_12180; invoke(t7339, NM(291), SITE(4491), nullptr, uint32_t(0)); });
(void)({ const Value t7340 = c2_12180; invoke(t7340, NM(119), SITE(4492), nullptr, uint32_t(0)); });
(void)({ const Value t7341 = l_12200; ({ const Value t7342[] = {Value(function(w494, "", 2, {c2_12180}, 2))}; invoke(t7341, NM(21), SITE(4493), t7342, uint32_t(1)); }); });
(void)({ const Value t7345 = ({ const Value t7343[] = {({ const Value t7344[] = {col_12201, get(L5_12181, NM(104), SITE(4494)), Value(0.5)}; call(mixc18_12187, undefined, t7344, uint32_t(3)); }), Value(0.45)}; call(css12_12186, undefined, t7343, uint32_t(2)); }); set(c2_12180, NM(289), t7345, SITE(4495)); t7345; });
(void)({ const double t7346 = 0.7; set(c2_12180, NM(290), Value(t7346), SITE(4496)); t7346; });
(void)({ const Value t7347 = c2_12180; invoke(t7347, NM(291), SITE(4497), nullptr, uint32_t(0)); });
}
} }
double G23_12192 = 640.0; Value s2_12193 = get(K2_12173, NM(103), SITE(4498));
{ double i_12216 = std::floor(((num(s2_12193) - 160.0) / G23_12192));
for (; ({ double t7349 = i_12216; (t7349 <= std::ceil((num(add(s2_12193, Value(420.0))) / G23_12192))); }); (i_12216 = (i_12216 + 1.0))) {
{
double X_12217 = (({ double t7351 = i_12216; (t7351 + (0.7 * num(({ const Value t7350[] = {get(world_12182, NM(516), SITE(4499)), Value(1500.0), Value(i_12216)}; call(G.hash_268, undefined, t7350, uint32_t(3)); })))); }) * G23_12192);
if ((less(({ const Value t7352 = land3_12183; ({ const Value t7353[] = {Value(X_12217)}; invoke(t7352, NM(90), SITE(4500), t7353, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t7354 = world_12182; ({ const Value t7355[] = {Value(X_12217), Value(function(w495, "", 1, {}, 2))}; invoke(t7354, NM(267), SITE(4501), t7355, uint32_t(2)); }); })))) {
continue;
}
Value xa_12218 = ({ const Value t7356[] = {Value(X_12217), Value(149.0)}; call(PX_12184, undefined, t7356, uint32_t(2)); }); Value xb_12219 = ({ const Value t7357[] = {Value(X_12217), Value(112.0)}; call(PX_12184, undefined, t7357, uint32_t(2)); }); Value ya_12220 = ({ const Value t7358[] = {({ const Value t7359 = land3_12183; ({ const Value t7360[] = {Value(X_12217), Value(149.0)}; invoke(t7359, NM(81), SITE(4502), t7360, uint32_t(2)); }); }), Value(149.0)}; call(PY_12185, undefined, t7358, uint32_t(2)); }); Value yb_12221 = f488(X_12217, PY_12185, land3_12183);
(void)({ const Value t7361 = c2_12180; invoke(t7361, NM(119), SITE(4503), nullptr, uint32_t(0)); });
for (Walk t7362(listed({Value((-1.0)), Value(1.0)})); t7362.next();) { Value d_12223 = t7362.now();
{
(void)({ const Value t7363 = c2_12180; ({ const Value t7364[] = {add(xa_12218, Value((num(d_12223) * 2.0))), ya_12220}; invoke(t7363, NM(326), SITE(4504), t7364, uint32_t(2)); }); });
(void)({ const Value t7365 = c2_12180; ({ const Value t7366[] = {add(xb_12219, Value((num(d_12223) * 2.8))), yb_12221}; invoke(t7365, NM(276), SITE(4505), t7366, uint32_t(2)); }); });
}
}
{ double e_12224 = 1.0;
for (; (e_12224 < 9.0); (e_12224 = (e_12224 + 1.0))) {
{
double u_12225 = (e_12224 / 9.0); Value w_12226 = ({ const Value t7368[] = {Value(2.0), Value(2.8), Value(u_12225)}; call(G.mix3_265, undefined, t7368, uint32_t(3)); });
(void)({ const Value t7369 = c2_12180; ({ const Value t7370[] = {Value((num(({ const Value t7371[] = {xa_12218, xb_12219, Value(u_12225)}; call(G.mix3_265, undefined, t7371, uint32_t(3)); })) - num(w_12226))), ({ const Value t7372[] = {ya_12220, yb_12221, Value(u_12225)}; call(G.mix3_265, undefined, t7372, uint32_t(3)); })}; invoke(t7369, NM(326), SITE(4506), t7370, uint32_t(2)); }); });
(void)({ const Value t7373 = c2_12180; ({ const Value t7374[] = {add(({ const Value t7375[] = {xa_12218, xb_12219, Value(u_12225)}; call(G.mix3_265, undefined, t7375, uint32_t(3)); }), w_12226), ({ const Value t7376[] = {ya_12220, yb_12221, Value(u_12225)}; call(G.mix3_265, undefined, t7376, uint32_t(3)); })}; invoke(t7373, NM(276), SITE(4507), t7374, uint32_t(2)); }); });
}
} }
(void)({ const Value t7380 = ({ const Value t7377[] = {({ const Value t7378[] = {get(L5_12181, NM(49), SITE(4508)), ({ const Value t7379[] = {Value(150.0)}; call(tone3_12188, undefined, t7379, uint32_t(1)); }), Value(0.3)}; call(mixc18_12187, undefined, t7378, uint32_t(3)); }), Value(0.75)}; call(css12_12186, undefined, t7377, uint32_t(2)); }); set(c2_12180, NM(289), t7380, SITE(4509)); t7380; });
(void)({ const double t7381 = 0.8; set(c2_12180, NM(290), Value(t7381), SITE(4510)); t7381; });
(void)({ const Value t7382 = c2_12180; invoke(t7382, NM(291), SITE(4511), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// f0 39738
Value f488(double X_12194, Value PY_12185, Value land3_12183) { 
return ({ const Value t7383[] = {({ const Value t7384 = land3_12183; ({ const Value t7385[] = {Value(X_12194), Value(112.0)}; invoke(t7384, NM(81), SITE(4512), t7385, uint32_t(2)); }); }), Value(112.0)}; call(PY_12185, undefined, t7383, uint32_t(2)); });
}
// function 47491
Value w605(const Call& c) { Globals& G = *now_; (void)c;     Value i_13115 = c[0]; 
return ({ Value t9420 = G.CALM_1405; element(t9420, get(i_13115, NM(83), SITE(5761))); });
}
// trend 47674
Value w629(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13225 = c.fn->held_()[0]; const Value Ha_13226 = c.fn->held_()[1]; const Value Hb_13227 = c.fn->held_()[2]; const double bulge_13304 = num(c.fn->held_()[3]);  Value x2_13305 = c[0]; 
double u_13306 = (num(x2_13305) / num(L5_13225));
return add(({ const Value t9994[] = {Ha_13226, Hb_13227, ({ const Value t9995[] = {Value(u_13306)}; call(G.S2_266, undefined, t9995, uint32_t(1)); })}; call(G.mix3_265, undefined, t9994, uint32_t(3)); }), Value((((bulge_13304 * u_13306) * (1.0 - u_13306)) * 2.0)));
}
// room9 47631
double f717(Value c2_13638, Box* REG_13155) { 
Value R6_13639 = element(REG_13155->v, get(c2_13638, NM(199), SITE(6381)));
return (truthy(get(R6_13639, NM(674), SITE(6386))) ? 1000000000.0 : ({ double t10379 = ((num((truthy(get(R6_13639, NM(366), SITE(6384))) ? Value(Jmin(num(get(R6_13639, NM(130), SITE(6382))), 4.5)) : get(R6_13639, NM(130), SITE(6383)))) / 100.0) * 0.7); (t10379 * Jmax(200.0, (num(get(c2_13638, NM(207), SITE(6385))) - 1300.0))); }));
}
// function 47640
Value w722(const Call& c) { (void)c;     Value a2_13646 = c[0]; Value q2_13647 = c[1]; 
return Value(Jmod(num(({ double t10386 = (num(a2_13646) * 31.0); add(Value(t10386), ({ const Value t10384 = q2_13647; ({ const Value t10385[] = {Value(0.0)}; invoke(t10384, NM(738), SITE(6390), t10385, uint32_t(1)); }); })); })), 99991.0));
}
// function 48143
Value w753(const Call& c) { (void)c;   Box* day0_13160 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_13747 = c.fn->held_()[1];  Value R6_13749 = c[0]; 
return (equal(Value(kindOf(get(R6_13749, NM(575), SITE(6536)))), TX(505)) ? ({ const Value t10540 = R6_13749; ({ const Value t10541[] = {Value(Jmod(num(add(add(day0_13160->v, Value((num(t_13747) / 24.0))), Value(365.0))), 365.0))}; invoke(t10540, NM(575), SITE(6534), t10541, uint32_t(1)); }); }) : ({ const Value t10542 = get(R6_13749, NM(575), SITE(6535)); truthy(t10542) ? t10542 : Value(0.0); }));
}
// function 48154
Value w762(const Call& c) { (void)c;     Value R6_13774 = c[0]; 
return get(R6_13774, NM(505), SITE(6546));
}
// one5 49349
Value f826(Value w_14194, Value c2_14195, double f3_14196, double j_14197, Value side8_14198, Value time_14199, Value a2_14200, Value b_14201, Value q2_14202, Value out10_14203, Value built3_14204) { Globals& G = *now_; 
Value T6_14206 = ({ const Value t11124[] = {c2_14195}; call(G.townOf_1557, undefined, t11124, uint32_t(1)); }); double s0_14207 = (f3_14196 * G.FIELD2_1546); double L5_14208 = (50.0 + (110.0 * Jpow(num(f827(0.0, w_14194, side8_14198, f3_14196, j_14197)), 2.0))); double x02_14209 = ((s0_14207 + ({ double t11125 = G.FIELD2_1546; (t11125 * num(f827(1.0, w_14194, side8_14198, f3_14196, j_14197))); })) - (L5_14208 / 2.0)); double x12_14210 = (x02_14209 + L5_14208);
if ((less(Value(x12_14210), a2_14200, 0) || less(Value(x02_14209), b_14201, 1))) {
return undefined;
}
if (truthy(({ const Value t11132 = ({ const Value t11126 = T6_14206; !truthy(t11126) ? t11126 : Value((less(Value(x02_14209), add(get(T6_14206, NM(103), SITE(6947)), Value(8.0)), 0) || (x12_14210 > (num(get(T6_14206, NM(101), SITE(6948))) - 8.0)))); }); truthy(t11132) ? t11132 : Value((!truthy(({ Value t11128; t11128 = ({ const Value t11129 = T6_14206; if (t11129.none()) goto L11127; get(t11129, NM(459), SITE(6949)); }); L11127: t11128; })) && !truthy(({ const Value t11130 = built3_14204; ({ const Value t11131[] = {Value(function(w828, "", 1, {Value(x02_14209), Value(x12_14210)}, 2))}; invoke(t11130, NM(73), SITE(6950), t11131, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t11134 = less(side8_14198, Value(0.0), 1); !t11134 ? Value(t11134) : ({ const Value t11133[] = {w_14194, Value(x02_14209), Value(x12_14210)}; call(G.placeNear_1555, undefined, t11133, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t11135(({ const Value t11136 = w_14194; ({ const Value t11137[] = {Value((x02_14209 - 150.0)), Value((x12_14210 + 150.0))}; invoke(t11136, NM(100), SITE(6951), t11137, uint32_t(2)); }); })); t11135.next();) { Value i_14229 = t11135.now();
{
if ((((((equal(get(i_14229, NM(83), SITE(6952)), TX(592)) || equal(get(i_14229, NM(83), SITE(6953)), TX(61))) || equal(get(i_14229, NM(83), SITE(6954)), TX(62))) || equal(get(i_14229, NM(83), SITE(6955)), TX(634))) && less(get(i_14229, NM(103), SITE(6956)), Value((x12_14210 + 6.0)), 0)) && less(({ const Value t11140 = get(i_14229, NM(101), SITE(6957)); !t11140.none() ? t11140 : ({ Value t11139 = get(i_14229, NM(103), SITE(6958)); add(t11139, ({ const Value t11138 = get(i_14229, NM(85), SITE(6959)); truthy(t11138) ? t11138 : Value(0.0); })); }); }), Value((x02_14209 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_14211 = f827(2.0, w_14194, side8_14198, f3_14196, j_14197); bool front7_14212 = less(f827(3.0, w_14194, side8_14198, f3_14196, j_14197), Value(0.5), 0); double id_14213 = (((f3_14196 * 16.0) + j_14197) + (less(side8_14198, Value(0.0), 1) ? 8.0 : 0.0)); double n3_14214 = std::floor(({ Value t11141 = f827(4.0, w_14194, side8_14198, f3_14196, j_14197); (num(t11141) * G.KINDS3_1545); })); bool kid3_14215 = (Jmod(n3_14214, 8.0) == 7.0);


if (less(what_14211, Value(0.2), 0)) {
{
double X2_14238 = (x02_14209 + (L5_14208 * num(f827(5.0, w_14194, side8_14198, f3_14196, j_14197))));
if ((less(Value(X2_14238), a2_14200, 0) || less(Value(X2_14238), b_14201, 1))) {
return undefined;
}
bool pair3_14239 = less(f827(6.0, w_14194, side8_14198, f3_14196, j_14197), Value(0.62), 0); Value m4_14240 = f827(7.0, w_14194, side8_14198, f3_14196, j_14197);
(void)f830(X2_14238, m4_14240, made(SHAPE(124), {(pair3_14239 ? TX(635) : ({ Value t11142 = listed({TX(636), TX(637), TX(509)}); element(t11142, double(i32((num(f827(8.0, w_14194, side8_14198, f3_14196, j_14197)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_14203, side8_14198, n3_14214, id_14213, w_14194, front7_14212, q2_14202);
if (pair3_14239) {
(void)f830((X2_14238 + 0.95), m4_14240, made(SHAPE(125), {TX(637), Value((-1.0)), Value(({ double t11143 = ((n3_14214 + 3.0) + double(i32((num(f827(9.0, w_14194, side8_14198, f3_14196, j_14197)) * 9.0)) | i32(0.0))); Jmod(t11143, G.KINDS3_1545); })), Value((id_14213 + 0.5))}), out10_14203, side8_14198, n3_14214, id_14213, w_14194, front7_14212, q2_14202);
}
return undefined;
}
}
Value v_14218 = (kid3_14215 ? Value(1.15) : ({ const Value t11144[] = {Value(1.05), Value(1.6), f827(5.0, w_14194, side8_14198, f3_14196, j_14197)}; call(G.mix3_265, undefined, t11144, uint32_t(3)); })); double trip4_14219 = (L5_14208 / num(v_14218)); double u_14220 = Jmod(({ double t11145 = (num(time_14199) / trip4_14219); (t11145 + (num(f827(6.0, w_14194, side8_14198, f3_14196, j_14197)) * 2.0)); }), 2.0); double dir_14221 = ((u_14220 < 1.0) ? 1.0 : (-1.0)); double k_14222 = ((u_14220 < 1.0) ? u_14220 : (2.0 - u_14220)); double X_14223 = (x02_14209 + (L5_14208 * k_14222));
if ((less(Value(X_14223), a2_14200, 0) || less(Value(X_14223), b_14201, 1))) {
return undefined;
}
double kk_14224 = (kid3_14215 ? 0.66 : 1.0); Value m3_14225 = f827(8.0, w_14194, side8_14198, f3_14196, j_14197); double walk6_14226 = ((((Jmod(u_14220, 1.0) * L5_14208) / (0.72 * kk_14224)) * M_PI) + (num(f827(9.0, w_14194, side8_14198, f3_14196, j_14197)) * 6.0));
(void)f830(X_14223, m3_14225, made(SHAPE(126), {Value(dir_14221), Value(walk6_14226), TX(638)}), out10_14203, side8_14198, n3_14214, id_14213, w_14194, front7_14212, q2_14202);
if (less(what_14211, Value(0.86), 1)) {
(void)({ Value t11146 = (less(m3_14225, Value(0.5), 1) ? Value((num(m3_14225) - 0.17)) : add(m3_14225, Value(0.17))); f830((X_14223 - (dir_14221 * 0.25)), t11146, made(SHAPE(127), {Value(dir_14221), Value((walk6_14226 + 1.1)), TX(638), Value(Jmod((n3_14214 + 5.0), G.KINDS3_1545)), Value((id_14213 + 0.5))}), out10_14203, side8_14198, n3_14214, id_14213, w_14194, front7_14212, q2_14202); });
}
return undefined;
}
// function 62030
Value w1205(const Call& c) { (void)c;   const Value r4_16682 = c.fn->held_()[0]; Box* e_16736 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_16737 = c[0]; 
return Value((num(v_16737) * (0.78 + (0.34 * num(({ const Value t18855[] = {Value(70.0), e_16736->v}; call(r4_16682, undefined, t18855, uint32_t(2)); }))))));
}
// function 64201
Value w1346(const Call& c) { (void)c;   const Value S44_17498 = c.fn->held_()[0];  Value a2_17504 = c[0]; Value i_17505 = c[1]; 
return ({ const Value t20593 = a2_17504; ({ const Value t20594[] = {Value(({ Value t20595 = add(get(S44_17498, NM(7), SITE(12991)), Value(2.4)); (num(t20595) - (num(i_17505) * 1.5)); })), get(a2_17504, NM(522), SITE(12992)), made(SHAPE(271), {Value(0.95)})}; invoke(t20593, NM(1136), SITE(12993), t20594, uint32_t(3)); }); });
}
// function 64452
Value w1393(const Call& c) { (void)c;     Value S45_17602 = c[0]; 
return ({ Obj* t21155 = object(9); copyInto(t21155, ({ const Value t21156 = S45_17602; ({ const Value t21157[] = {TX(1123)}; invoke(t21156, NM(425), SITE(13357), t21157, uint32_t(1)); }); })); t21155->put(NM(297), Value(9.0)); t21155->put(NM(597), TX(1428)); t21155->put(NM(588), TX(1429)); t21155->put(NM(258), TX(1429)); t21155->put(NM(908), TX(1430)); t21155->put(NM(917), Value(1.0)); t21155->put(NM(594), Value(0.0)); t21155->put(NM(590), Value(0.0)); Value{t21155}; });
}
// when 64543
Value w1407(const Call& c) { (void)c;     Value N8_17629 = c[0]; 
return Value(less(get(N8_17629, NM(505), SITE(13459)), Value(8.0), 1));
}
// function 64928
Value w1477(const Call& c) { (void)c;   const Value s2_17759 = c.fn->held_()[0]; const Value S44_17758 = c.fn->held_()[1];  Value c2_17768 = c[0]; 
return ({ const Value t22142 = Value(function(w1478, "", 0, {c2_17768, s2_17759, S44_17758}, 0)); call(t22142, undefined, nullptr, uint32_t(0)); });
}
// function 65261
static Sleeper g1535(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17889 = c[0]; 
Value a2_17890 = ({ const Value t22925 = S44_17889; ({ const Value t22926[] = {TX(1123)}; invoke(t22925, NM(1138), SITE(14573), t22926, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22927 = a2_17890; ({ const Value t22928[] = {Value((num(get(S44_17889, NM(7), SITE(14574))) - 0.5)), get(S44_17889, NM(522), SITE(14575)), made(SHAPE(271), {Value(0.8)})}; invoke(t22927, NM(1136), SITE(14576), t22928, uint32_t(3)); }); })});
(void)({ const Value t22929 = S44_17889; ({ const Value t22930[] = {TX(1517), get(S44_17889, NM(7), SITE(14577)), get(S44_17889, NM(522), SITE(14578)), Value(200.0), made(SHAPE(280), {({ const Value t22931 = S44_17889; ({ const Value t22932[] = {TX(1288), TX(1518), TX(1287)}; invoke(t22931, NM(1137), SITE(14579), t22932, uint32_t(3)); }); })})}; invoke(t22929, NM(1149), SITE(14580), t22930, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22933 = a2_17890; ({ const Value t22934[] = {TX(1133), Value(3.0)}; invoke(t22933, NM(1140), SITE(14581), t22934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22935 = a2_17890; ({ const Value t22936[] = {TX(1075), Value(3.0), made(SHAPE(182), {TX(1079)})}; invoke(t22935, NM(1140), SITE(14582), t22936, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22937 = a2_17890; ({ const Value t22938[] = {Value(0.0), made(SHAPE(271), {Value(0.8)})}; invoke(t22937, NM(143), SITE(14583), t22938, uint32_t(2)); }); })});
co_return undefined;
}
Value w1535(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1535(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65754
Value w1593(const Call& c) { (void)c;   const Value S44_18028 = c.fn->held_()[0];  Value r4_18034 = c[0]; Value i_18035 = c[1]; 
return ({ const Value t24035 = r4_18034; ({ const Value t24036[] = {Value(({ double t24037 = (num(get(S44_18028, NM(7), SITE(15313))) - 0.3); (t24037 - (num(i_18035) * 0.5)); })), Value((num(get(S44_18028, NM(522), SITE(15314))) - 0.06)), made(SHAPE(271), {Value(1.0)})}; invoke(t24035, NM(1136), SITE(15315), t24036, uint32_t(3)); }); });
}
// function 66030
static Sleeper g1624(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18100 = c[0]; 
Value a2_18101 = ({ const Value t24521 = S44_18100; ({ const Value t24522[] = {TX(1169), TX(13)}; invoke(t24521, NM(1138), SITE(15653), t24522, uint32_t(2)); }); }); Value D11_18102 = ({ const Value t24523[] = {S44_18100}; call(G.door_2159, undefined, t24523, uint32_t(1)); });
(void)(co_await Each{({ const Value t24524 = a2_18101; ({ const Value t24525[] = {Value(16.0), made(SHAPE(329), {Value(false)})}; invoke(t24524, NM(606), SITE(15654), t24525, uint32_t(2)); }); })});
(void)({ const double t24526 = 1.0; set(a2_18101, NM(788), Value(t24526), SITE(15655)); t24526; });
(void)(co_await Each{({ const Value t24527 = a2_18101; ({ const Value t24528[] = {D11_18102, get(G.Z_2175, NM(784), SITE(15656)), made(SHAPE(282), {Value(true)})}; invoke(t24527, NM(1136), SITE(15657), t24528, uint32_t(3)); }); })});
(void)({ const Value t24529 = S44_18100; ({ const Value t24530[] = {TX(1596), Value((-20.0)), a2_18101}; invoke(t24529, NM(1122), SITE(15658), t24530, uint32_t(3)); }); });
Value b_18103 = ({ const Value t24531 = S44_18100; ({ const Value t24532[] = {TX(1367), TX(78)}; invoke(t24531, NM(1138), SITE(15659), t24532, uint32_t(2)); }); });
(void)({ const Value t24533 = TX(1081); set(b_18103, NM(84), t24533, SITE(15660)); t24533; });
(void)({ const Value t24534 = S44_18100; ({ const Value t24535[] = {TX(1510), Value((-8.0)), b_18103}; invoke(t24534, NM(1122), SITE(15661), t24535, uint32_t(3)); }); });
{ Box* i_18104 = box(Value(0.0));
for (bool t24536 = false;; t24536 = true) { if (t24536) { i_18104 = box(i_18104->v); (i_18104->v = Value((num(i_18104->v) + 1.0)));
 } if (!less(i_18104->v, Value(3.0), 0)) break;
{
Value x_18105 = add(D11_18102, Value((truthy(double(i32(num(i_18104->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t24537 = S44_18100; ({ const Value t24538[] = {({ const Value t24539 = a2_18101; ({ const Value t24540[] = {x_18105, get(G.Z_2175, NM(784), SITE(15662)), made(SHAPE(282), {Value(true)})}; invoke(t24539, NM(1136), SITE(15663), t24540, uint32_t(3)); }); }), ({ const Value t24541 = Value(function(w1625, "", 0, {S44_18100, b_18103, x_18105, Value(reinterpret_cast<uint64_t>(i_18104), 0)}, 0)); call(t24541, undefined, nullptr, uint32_t(0)); })}; invoke(t24537, NM(292), SITE(15664), t24538, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t24542 = S44_18100; ({ const Value t24543[] = {Value(0.5)}; invoke(t24542, NM(124), SITE(15665), t24543, uint32_t(1)); }); }))) {
{
(void)({ const Value t24544 = S44_18100; ({ const Value t24545[] = {TX(1425), Value((-12.0)), a2_18101}; invoke(t24544, NM(1122), SITE(15666), t24545, uint32_t(3)); }); });
(void)({ const double t24546 = 0.0; set(a2_18101, NM(788), Value(t24546), SITE(15667)); t24546; });
(void)({ const Value t24547 = S44_18100; ({ const Value t24548[] = {TX(1144), add(get(a2_18101, NM(7), SITE(15668)), Value(0.4)), get(G.Z_2175, NM(784), SITE(15669)), Value(60.0)}; invoke(t24547, NM(1149), SITE(15670), t24548, uint32_t(4)); }); });
(void)({ const Value t24549 = S44_18100; ({ const Value t24550[] = {TX(1144), add(get(a2_18101, NM(7), SITE(15671)), Value(0.7)), get(G.Z_2175, NM(784), SITE(15672)), Value(60.0)}; invoke(t24549, NM(1149), SITE(15673), t24550, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24551 = a2_18101; ({ const Value t24552[] = {TX(1463), Value(1.6)}; invoke(t24551, NM(1140), SITE(15674), t24552, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24553 = S44_18100; ({ const Value t24554[] = {({ const Value t24555 = a2_18101; ({ const Value t24556[] = {TX(286), Value(3.0)}; invoke(t24555, NM(1140), SITE(15675), t24556, uint32_t(2)); }); }), ({ const Value t24557 = b_18103; ({ const Value t24558[] = {TX(1213), Value(3.0)}; invoke(t24557, NM(1140), SITE(15676), t24558, uint32_t(2)); }); })}; invoke(t24553, NM(292), SITE(15677), t24554, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24559 = a2_18101; ({ const Value t24560[] = {TX(1516), Value(3.0)}; invoke(t24559, NM(1140), SITE(15678), t24560, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24561 = b_18103; ({ const Value t24562[] = {TX(929), Value(1.6)}; invoke(t24561, NM(1140), SITE(15679), t24562, uint32_t(2)); }); })});
(void)({ const Value t24563 = S44_18100; ({ const Value t24564[] = {({ const Value t24565 = a2_18101; invoke(t24565, NM(690), SITE(15680), nullptr, uint32_t(0)); })}; invoke(t24563, NM(453), SITE(15681), t24564, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24566 = b_18103; invoke(t24566, NM(690), SITE(15682), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t24567 = a2_18101; ({ const Value t24568[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24567, NM(143), SITE(15683), t24568, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24569 = b_18103; ({ const Value t24570[] = {TX(1498), Value(3.0)}; invoke(t24569, NM(1140), SITE(15684), t24570, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24571 = b_18103; ({ const Value t24572[] = {TX(1383), Value(2.4)}; invoke(t24571, NM(1140), SITE(15685), t24572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24573 = b_18103; invoke(t24573, NM(690), SITE(15686), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66200
static Sleeper g1635(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18133 = c[0]; 
Value l_18134 = Value(array());
{ double i_18138 = 0.0;
for (; (i_18138 < 5.0); (i_18138 = (i_18138 + 1.0))) {
(void)({ const Value t24931 = l_18134; ({ const Value t24932[] = {({ const Value t24933 = S44_18133; ({ const Value t24934[] = {TX(1606), null, made(SHAPE(275), {Value(({ double t24935 = (num(element(get(S44_18133, NM(545), SITE(15930)), 0.0)) - 1.0); (t24935 - (i_18138 * 1.3)); })), Value(({ double t24936 = (num(get(S44_18133, NM(522), SITE(15931))) - 0.3); (t24936 + (i_18138 * 0.12)); })), ({ const Value t24937 = S44_18133; ({ const Value t24938[] = {Value(0.75), Value(1.1)}; invoke(t24937, NM(126), SITE(15932), t24938, uint32_t(2)); }); })})}; invoke(t24933, NM(1139), SITE(15933), t24934, uint32_t(3)); }); })}; invoke(t24931, NM(2), SITE(15934), t24932, uint32_t(1)); }); });
} }
(void)({ const Value t24939 = S44_18133; ({ const Value t24940[] = {TX(1606), Value((-8.0)), element(l_18134, 0.0)}; invoke(t24939, NM(1122), SITE(15935), t24940, uint32_t(3)); }); });
Value a2_18135 = ({ const Value t24941 = S44_18133; ({ const Value t24942[] = {TX(1135), TX(9)}; invoke(t24941, NM(1138), SITE(15936), t24942, uint32_t(2)); }); });
(void)({ const Value t24943 = TX(178); set(a2_18135, NM(84), t24943, SITE(15937)); t24943; });
(void)({ const Value t24945 = ({ const Value t24944 = TX(1379); set(a2_18135, NM(361), t24944, SITE(15938)); t24944; }); set(a2_18135, NM(698), t24945, SITE(15939)); t24945; });
(void)({ const Value t24946 = S44_18133; ({ const Value t24947[] = {({ const Value t24948 = a2_18135; ({ const Value t24949[] = {add(get(S44_18133, NM(7), SITE(15940)), Value(2.0)), get(S44_18133, NM(522), SITE(15941)), made(SHAPE(278), {Value(true)})}; invoke(t24948, NM(1136), SITE(15942), t24949, uint32_t(3)); }); })}; invoke(t24946, NM(453), SITE(15943), t24947, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24950 = S44_18133; ({ Arr* t24951 = array(1); spread(t24951, ({ const Value t24952 = l_18134; ({ const Value t24953[] = {Value(function(w1636, "", 2, {S44_18133}, 2))}; invoke(t24952, NM(16), SITE(15944), t24953, uint32_t(1)); }); })); const Value t24951r = invoke(t24950, NM(292), SITE(15945), t24951->a, uint32_t(t24951->n)); keep(t24951); t24951r; }); })});
(void)({ const Value t24954 = S44_18133; ({ const Value t24955[] = {TX(1444), Value((-10.0)), a2_18135}; invoke(t24954, NM(1122), SITE(15946), t24955, uint32_t(3)); }); });
Value f3_18136 = ({ const Value t24956 = S44_18133; ({ const Value t24957[] = {TX(1388), Value((num(get(a2_18135, NM(7), SITE(15947))) - 0.3)), Value((num(get(S44_18133, NM(522), SITE(15948))) - 0.1))}; invoke(t24956, NM(411), SITE(15949), t24957, uint32_t(3)); }); });
(void)({ const Value t24958 = ({ 0.0; undefined; }); set(a2_18135, NM(84), t24958, SITE(15950)); t24958; });
(void)({ const double t24959 = 0.0; set(a2_18135, NM(698), Value(t24959), SITE(15951)); t24959; });
(void)({ const Value t24960 = S44_18133; ({ const Value t24961[] = {({ const Value t24962 = a2_18135; ({ const Value t24963[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24962, NM(143), SITE(15952), t24963, uint32_t(2)); }); })}; invoke(t24960, NM(453), SITE(15953), t24961, uint32_t(1)); }); });
{ double r4_18141 = 0.0;
for (; (r4_18141 < 4.0); (r4_18141 = (r4_18141 + 1.0))) {
{
(void)(co_await Each{({ const Value t24965 = S44_18133; ({ Arr* t24966 = array(1); spread(t24966, ({ const Value t24967 = l_18134; ({ const Value t24968[] = {Value(function(w1637, "", 1, {f3_18136, S44_18133}, 2))}; invoke(t24967, NM(16), SITE(15954), t24968, uint32_t(1)); }); })); const Value t24966r = invoke(t24965, NM(292), SITE(15955), t24966->a, uint32_t(t24966->n)); keep(t24966); t24966r; }); })});
if (truthy(({ const Value t24969 = S44_18133; ({ const Value t24970[] = {Value(0.6)}; invoke(t24969, NM(124), SITE(15956), t24970, uint32_t(1)); }); }))) {
(void)({ const Value t24971 = S44_18133; ({ const Value t24972[] = {TX(1606), Value((-10.0)), ({ const Value t24973 = S44_18133; ({ const Value t24974[] = {l_18134}; invoke(t24973, NM(1137), SITE(15957), t24974, uint32_t(1)); }); })}; invoke(t24971, NM(1122), SITE(15958), t24972, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t24977 = get(S44_18133, NM(1077), SITE(15959)); !truthy(t24977) ? t24977 : ({ const Value t24975 = S44_18133; ({ const Value t24976[] = {Value(0.7)}; invoke(t24975, NM(124), SITE(15960), t24976, uint32_t(1)); }); }); }))) {
{
Value b_18143 = element(l_18134, 0.0);
(void)({ const Value t24978 = TX(1606); set(b_18143, NM(1161), t24978, SITE(15961)); t24978; });
(void)(co_await Each{({ const Value t24979 = b_18143; ({ const Value t24980[] = {Value((num(get(get(S44_18133, NM(1077), SITE(15962)), NM(7), SITE(15963))) - 1.0)), get(G.Z_2175, NM(450), SITE(15964)), made(SHAPE(271), {Value(2.0)})}; invoke(t24979, NM(1136), SITE(15965), t24980, uint32_t(3)); }); })});
(void)({ const Value t24981 = TX(1607); set(b_18143, NM(1161), t24981, SITE(15966)); t24981; });
(void)({ const double t24982 = (num(get(get(S44_18133, NM(1077), SITE(15967)), NM(522), SITE(15968))) - 0.05); set(b_18143, NM(522), Value(t24982), SITE(15969)); t24982; });
(void)({ const double t24983 = (num(get(get(S44_18133, NM(1077), SITE(15970)), NM(7), SITE(15971))) - 0.2); set(b_18143, NM(7), Value(t24983), SITE(15972)); t24983; });
(void)({ const double t24984 = 1.2; set(b_18143, NM(145), Value(t24984), SITE(15973)); t24984; });
(void)(co_await Each{({ const Value t24985 = S44_18133; ({ const Value t24986[] = {Value(function(w1639, "", 0, {S44_18133}, 2)), Value(16.0)}; invoke(t24985, NM(1151), SITE(15974), t24986, uint32_t(2)); }); })});
(void)({ const Value t24987 = S44_18133; ({ const Value t24988[] = {TX(1606), Value((-6.0)), b_18143}; invoke(t24987, NM(1122), SITE(15975), t24988, uint32_t(3)); }); });
(void)({ const double t24989 = 0.0; set(b_18143, NM(145), Value(t24989), SITE(15976)); t24989; });
(void)({ const Value t24990 = get(G.Z_2175, NM(450), SITE(15977)); set(b_18143, NM(522), t24990, SITE(15978)); t24990; });
}
}
(void)({ const bool t24991 = true; set(f3_18136, NM(1144), Value(t24991), SITE(15979)); t24991; });
Value m3_18137 = ({ const Value t24992 = S44_18133; ({ const Value t24993[] = {TX(1367), TX(9)}; invoke(t24992, NM(1138), SITE(15980), t24993, uint32_t(2)); }); });
(void)({ const Value t24994 = TX(1081); set(m3_18137, NM(84), t24994, SITE(15981)); t24994; });
(void)(co_await Each{({ const Value t24995 = m3_18137; ({ const Value t24996[] = {add(get(S44_18133, NM(7), SITE(15982)), Value(2.6)), get(S44_18133, NM(522), SITE(15983)), made(SHAPE(282), {Value(true)})}; invoke(t24995, NM(1136), SITE(15984), t24996, uint32_t(3)); }); })});
(void)({ const Value t24997 = S44_18133; ({ const Value t24998[] = {TX(1510), Value((-8.0)), m3_18137}; invoke(t24997, NM(1122), SITE(15985), t24998, uint32_t(3)); }); });
(void)({ const Value t24999 = l_18134; ({ const Value t25000[] = {Value(function(w1640, "", 1, {}, 2))}; invoke(t24999, NM(21), SITE(15986), t25000, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25001 = S44_18133; ({ Arr* t25002 = array(2); t25002->push(({ const Value t25003 = m3_18137; ({ const Value t25004[] = {TX(588), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25003, NM(1140), SITE(15987), t25004, uint32_t(3)); }); })); spread(t25002, ({ const Value t25005 = l_18134; ({ const Value t25006[] = {Value(function(w1641, "", 1, {S44_18133}, 2))}; invoke(t25005, NM(16), SITE(15988), t25006, uint32_t(1)); }); })); const Value t25002r = invoke(t25001, NM(292), SITE(15989), t25002->a, uint32_t(t25002->n)); keep(t25002); t25002r; }); })});
(void)(co_await Each{({ const Value t25007 = m3_18137; ({ const Value t25008[] = {TX(1213), Value(3.0)}; invoke(t25007, NM(1140), SITE(15990), t25008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25009 = m3_18137; ({ const Value t25010[] = {Value(1.0)}; invoke(t25009, NM(143), SITE(15991), t25010, uint32_t(1)); }); })});
co_return undefined;
}
Value w1635(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1635(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose4 66578
Value f1689(Value p_18241, Value secs2_18242, Value o_18243, Value S44_18229, Value a2_18234) { if (missing(o_18243)) o_18243 = Value(object()); 
Value t0_18244 = get(S44_18229, NM(174), SITE(16520));
return ({ const Value t25737 = a2_18234; ({ const Value t25738[] = {p_18241, Value(function(w1690, "", 0, {S44_18229, t0_18244, secs2_18242}, 2)), ({ Obj* t25739 = object(2); t25739->put(NM(3), Value(60.0)); copyInto(t25739, o_18243); Value{t25739}; })}; invoke(t25737, NM(1140), SITE(16521), t25738, uint32_t(3)); }); });
}
// function 67021
static Sleeper g1744(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18384 = c[0]; 
Value a2_18385 = ({ const Value t26564 = S44_18384; ({ const Value t26565[] = {({ const Value t26566 = S44_18384; ({ const Value t26567[] = {TX(1123), TX(1169), TX(1139)}; invoke(t26566, NM(1137), SITE(17002), t26567, uint32_t(3)); }); }), TX(9)}; invoke(t26564, NM(1138), SITE(17003), t26565, uint32_t(2)); }); });
(void)({ const Value t26568 = TX(568); set(a2_18385, NM(84), t26568, SITE(17004)); t26568; });
(void)(co_await Each{({ const Value t26569 = a2_18385; ({ const Value t26570[] = {get(S44_18384, NM(7), SITE(17005)), get(S44_18384, NM(522), SITE(17006))}; invoke(t26569, NM(1136), SITE(17007), t26570, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26571 = a2_18385; ({ const Value t26572[] = {TX(117), Value(2.0)}; invoke(t26571, NM(1140), SITE(17008), t26572, uint32_t(2)); }); })});
(void)({ const Value t26573 = ({ 0.0; undefined; }); set(a2_18385, NM(84), t26573, SITE(17009)); t26573; });
Value c2_18386 = ({ const Value t26574 = S44_18384; ({ const Value t26575[] = {TX(1464), get(S44_18384, NM(7), SITE(17010)), add(get(S44_18384, NM(522), SITE(17011)), Value(0.04))}; invoke(t26574, NM(411), SITE(17012), t26575, uint32_t(3)); }); }); Value g_18387 = ({ const Value t26576 = S44_18384; ({ const Value t26577[] = {TX(1681), add(get(S44_18384, NM(7), SITE(17013)), Value(1.0)), get(S44_18384, NM(522), SITE(17014))}; invoke(t26576, NM(411), SITE(17015), t26577, uint32_t(3)); }); }); Value k_18388 = ({ const Value t26578 = S44_18384; ({ const Value t26579[] = {TX(1214), add(get(S44_18384, NM(7), SITE(17016)), Value(1.0)), Value((num(get(S44_18384, NM(522), SITE(17017))) - 0.04)), made(SHAPE(320), {Value(0.8), Value(0.16)})}; invoke(t26578, NM(411), SITE(17018), t26579, uint32_t(4)); }); });
(void)({ const double t26580 = 1.0; set(a2_18385, NM(370), Value(t26580), SITE(17019)); t26580; });
(void)({ const Value t26581 = TX(1324); set(a2_18385, NM(698), t26581, SITE(17020)); t26581; });
{ double i_18389 = 0.0;
for (; ({ double t26585 = i_18389; less(Value(t26585), ({ const Value t26583 = S44_18384; ({ const Value t26584[] = {Value(5.0), Value(7.0)}; invoke(t26583, NM(1137), SITE(17021), t26584, uint32_t(2)); }); }), 0); }); (i_18389 = (i_18389 + 1.0))) {
(void)(co_await Each{({ const Value t26586 = a2_18385; ({ const Value t26587[] = {({ const Value t26588 = S44_18384; ({ const Value t26589[] = {TX(1324), TX(1623), TX(1467), TX(1324)}; invoke(t26588, NM(1137), SITE(17022), t26589, uint32_t(4)); }); }), ({ const Value t26590 = S44_18384; ({ const Value t26591[] = {Value(5.0), Value(10.0)}; invoke(t26590, NM(126), SITE(17023), t26591, uint32_t(2)); }); }), made(SHAPE(185), {({ const Value t26592 = S44_18384; ({ const Value t26593[] = {TX(1078), ({ 0.0; undefined; }), TX(1127)}; invoke(t26592, NM(1137), SITE(17024), t26593, uint32_t(3)); }); }), TX(1624)})}; invoke(t26586, NM(1140), SITE(17025), t26587, uint32_t(3)); }); })});
} }
(void)({ const double t26594 = 0.0; set(a2_18385, NM(698), Value(t26594), SITE(17026)); t26594; });
(void)({ const bool t26595 = true; set(k_18388, NM(1144), Value(t26595), SITE(17027)); t26595; });
(void)(co_await Each{({ const Value t26596 = a2_18385; ({ const Value t26597[] = {TX(117), Value(3.0)}; invoke(t26596, NM(1140), SITE(17028), t26597, uint32_t(2)); }); })});
(void)({ const bool t26599 = ({ const bool t26598 = true; set(g_18387, NM(1144), Value(t26598), SITE(17029)); t26598; }); set(c2_18386, NM(1144), Value(t26599), SITE(17030)); t26599; });
(void)(co_await Each{({ const Value t26600 = a2_18385; ({ const Value t26601[] = {Value(1.0)}; invoke(t26600, NM(143), SITE(17031), t26601, uint32_t(1)); }); })});
co_return undefined;
}
Value w1744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67339
static Sleeper g1775(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18499 = c[0]; 
Value a2_18500 = ({ const Value t27224 = S44_18499; ({ const Value t27225[] = {({ const Value t27226 = S44_18499; ({ const Value t27227[] = {TX(1346), TX(1123)}; invoke(t27226, NM(1137), SITE(17435), t27227, uint32_t(2)); }); }), TX(13)}; invoke(t27224, NM(1138), SITE(17436), t27225, uint32_t(2)); }); }); Value b_18501 = ({ const Value t27228 = S44_18499; ({ const Value t27229[] = {({ const Value t27230 = S44_18499; ({ const Value t27231[] = {TX(53), TX(1122), TX(1169)}; invoke(t27230, NM(1137), SITE(17437), t27231, uint32_t(3)); }); }), TX(9)}; invoke(t27228, NM(1138), SITE(17438), t27229, uint32_t(2)); }); }); Value p_18502 = ({ const Value t27232 = S44_18499; ({ const Value t27233[] = {({ const Value t27234 = S44_18499; ({ const Value t27235[] = {G.DOGS_2170}; invoke(t27234, NM(1137), SITE(17439), t27235, uint32_t(1)); }); }), a2_18500}; invoke(t27232, NM(1139), SITE(17440), t27233, uint32_t(2)); }); }); Value q2_18503 = ({ const Value t27236 = S44_18499; ({ const Value t27237[] = {({ const Value t27238 = S44_18499; ({ const Value t27239[] = {G.DOGS_2170}; invoke(t27238, NM(1137), SITE(17441), t27239, uint32_t(1)); }); }), b_18501}; invoke(t27236, NM(1139), SITE(17442), t27237, uint32_t(2)); }); });
(void)({ const Value t27241 = ({ const Value t27240 = ({ 0.0; undefined; }); set(b_18501, NM(84), t27240, SITE(17443)); t27240; }); set(a2_18500, NM(84), t27241, SITE(17444)); t27241; });
(void)(co_await Each{({ const Value t27242 = S44_18499; ({ const Value t27243[] = {({ const Value t27244 = a2_18500; ({ const Value t27245[] = {Value((num(get(S44_18499, NM(7), SITE(17445))) - 1.2)), get(S44_18499, NM(522), SITE(17446)), G.slow2_2169}; invoke(t27244, NM(1136), SITE(17447), t27245, uint32_t(3)); }); }), ({ const Value t27246 = b_18501; ({ const Value t27247[] = {add(get(S44_18499, NM(7), SITE(17448)), Value(1.2)), get(S44_18499, NM(522), SITE(17449)), G.slow2_2169}; invoke(t27246, NM(1136), SITE(17450), t27247, uint32_t(3)); }); })}; invoke(t27242, NM(292), SITE(17451), t27243, uint32_t(2)); }); })});
(void)({ const bool t27249 = ({ const bool t27248 = true; set(q2_18503, NM(1141), Value(t27248), SITE(17452)); t27248; }); set(p_18502, NM(1141), Value(t27249), SITE(17453)); t27249; });
(void)(co_await Each{({ const Value t27250 = S44_18499; ({ const Value t27251[] = {({ const Value t27252 = p_18502; ({ const Value t27253[] = {Value((num(get(S44_18499, NM(7), SITE(17454))) - 0.45)), Value((num(get(S44_18499, NM(522), SITE(17455))) - 0.1)), made(SHAPE(271), {Value(0.7)})}; invoke(t27252, NM(1136), SITE(17456), t27253, uint32_t(3)); }); }), ({ const Value t27254 = q2_18503; ({ const Value t27255[] = {add(get(S44_18499, NM(7), SITE(17457)), Value(0.45)), Value((num(get(S44_18499, NM(522), SITE(17458))) - 0.1)), made(SHAPE(271), {Value(0.7)})}; invoke(t27254, NM(1136), SITE(17459), t27255, uint32_t(3)); }); })}; invoke(t27250, NM(292), SITE(17460), t27251, uint32_t(2)); }); })});
(void)({ const double t27256 = 1.0; set(p_18502, NM(370), Value(t27256), SITE(17461)); t27256; });
(void)({ const double t27257 = (-1.0); set(q2_18503, NM(370), Value(t27257), SITE(17462)); t27257; });
(void)({ const double t27259 = ({ const double t27258 = 9.0; set(q2_18503, NM(999), Value(t27258), SITE(17463)); t27258; }); set(p_18502, NM(999), Value(t27259), SITE(17464)); t27259; });
(void)(co_await Each{({ const Value t27260[] = {S44_18499, a2_18500, b_18501, ({ const Value t27261 = S44_18499; ({ const Value t27262[] = {Value(9.0), Value(18.0)}; invoke(t27261, NM(126), SITE(17465), t27262, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t27260, uint32_t(4)); })});
(void)({ const bool t27264 = ({ const bool t27263 = false; set(q2_18503, NM(1141), Value(t27263), SITE(17466)); t27263; }); set(p_18502, NM(1141), Value(t27264), SITE(17467)); t27264; });
(void)({ const double t27266 = ({ const double t27265 = 5.0; set(q2_18503, NM(999), Value(t27265), SITE(17468)); t27265; }); set(p_18502, NM(999), Value(t27266), SITE(17469)); t27266; });
(void)(co_await Each{({ const Value t27267 = S44_18499; ({ const Value t27268[] = {({ const Value t27269 = a2_18500; ({ const Value t27270[] = {Value(1.0), G.slow2_2169}; invoke(t27269, NM(143), SITE(17470), t27270, uint32_t(2)); }); }), ({ const Value t27271 = b_18501; ({ const Value t27272[] = {Value((-1.0)), G.slow2_2169}; invoke(t27271, NM(143), SITE(17471), t27272, uint32_t(2)); }); })}; invoke(t27267, NM(292), SITE(17472), t27268, uint32_t(2)); }); })});
co_return undefined;
}
Value w1775(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1775(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67469
static Sleeper g1781(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18536 = c[0]; 
Value r4_18537 = ({ const Value t27519 = S44_18536; ({ const Value t27520[] = {TX(1730), Value((num(element(get(S44_18536, NM(545), SITE(17634)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(355), {Value(1.0), TX(1731)})}; invoke(t27519, NM(411), SITE(17635), t27520, uint32_t(4)); }); });
for (Walk t27521(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t27521.next();) { Value x_18538 = t27521.now();
{
if ((less(x_18538, element(get(S44_18536, NM(545), SITE(17636)), 0.0), 0) || less(x_18538, element(get(S44_18536, NM(545), SITE(17637)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t27522 = S44_18536; ({ const Value t27523[] = {r4_18537, Value((num(x_18538) - 0.3)), Value(0.9)}; invoke(t27522, NM(1184), SITE(17638), t27523, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27524 = S44_18536; ({ const Value t27525[] = {Value(1.4)}; invoke(t27524, NM(859), SITE(17639), t27525, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27526 = S44_18536; ({ const Value t27527[] = {r4_18537, add(x_18538, Value(0.3)), Value(0.4)}; invoke(t27526, NM(1184), SITE(17640), t27527, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27528 = S44_18536; ({ const Value t27529[] = {Value(2.2)}; invoke(t27528, NM(859), SITE(17641), t27529, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t27530 = S44_18536; ({ const Value t27531[] = {r4_18537, Value((G.BIN_2133 + 0.2)), Value(0.9)}; invoke(t27530, NM(1184), SITE(17642), t27531, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27532 = S44_18536; ({ const Value t27533[] = {Value(2.6)}; invoke(t27532, NM(859), SITE(17643), t27533, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27534 = S44_18536; ({ const Value t27535[] = {r4_18537, add(element(get(S44_18536, NM(545), SITE(17644)), 1.0), Value(2.0)), Value(1.2)}; invoke(t27534, NM(1184), SITE(17645), t27535, uint32_t(3)); }); })});
(void)({ const bool t27536 = true; set(r4_18537, NM(1144), Value(t27536), SITE(17646)); t27536; });
co_return undefined;
}
Value w1781(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1781(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69496
Value w1908(const Call& c) { (void)c;     Value a2_18898 = c[0]; 
return ({ const Value t29723 = a2_18898; ({ const Value t29724[] = {Value(0.0)}; invoke(t29723, NM(143), SITE(19067), t29724, uint32_t(1)); }); });
}
// sunAt 75825
Value f2036(Value world_20425, double day17_20426, double el2_20427) { 

return listed({f2038(0.3, 12.5, world_20425, day17_20426, el2_20427), f2038(12.5, 23.9, world_20425, day17_20426, el2_20427)});
}
// function 78770
Value w2060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20580 = c[0]; 
return ({ const Value t33108[] = {p2_20580, Value(0.34)}; call(G.leaf_2504, undefined, t33108, uint32_t(2)); });
}
// function 80088
Value w2145(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_21166 = c.fn->held_()[0]; const double s0_21167 = num(c.fn->held_()[1]); const Value c2_21089 = c.fn->held_()[2]; const Value PX_21090 = c.fn->held_()[3]; const Value PY_21091 = c.fn->held_()[4]; const Value H7_21099 = c.fn->held_()[5];  const Value t34260 = listOf(c[0]); Value x_21168 = element(t34260, 0.0); Value o_21169 = element(t34260, 1.0); Value i_21170 = c[1]; 
Value X_21171 = add(x_21168, Value((({ double t34262 = (num(x_21168) - num(get(m3_21166, NM(60), SITE(22082)))); (t34262 < (({ Value t34261 = get(m3_21166, NM(129), SITE(22083)); (num(t34261) - num(get(m3_21166, NM(60), SITE(22084)))); }) / 2.0)); }) ? (-s0_21167) : s0_21167))); Value z_21172 = add(Value(G.OURS_289), o_21169);
(void)({ const Value t34263 = c2_21089; const Value t34264 = element(t34263, (truthy(i_21170) ? TX(257) : TX(258))); ({ const Value t34265[] = {({ const Value t34266[] = {X_21171, z_21172}; call(PX_21090, undefined, t34266, uint32_t(2)); }), ({ const Value t34267[] = {({ const Value t34268[] = {X_21171}; call(H7_21099, undefined, t34268, uint32_t(1)); }), z_21172}; call(PY_21091, undefined, t34267, uint32_t(2)); })}; call(t34264, t34263, t34265, uint32_t(2)); }); });
return undefined;
}
// within5 83292
bool f2314(Value P16_22747, Value x_22748, Value y_22749) { 
bool on14_22750 = false;
{ double i_22751 = 0.0; double j_22752 = (num(lengthOf(P16_22747, SITE(24326))) - 1.0);
for (; ({ double t37965 = i_22751; less(Value(t37965), lengthOf(P16_22747, SITE(24327)), 0); }); (void)(j_22752 = ({ const double t37963 = i_22751; i_22751 = (t37963 + 1.0); t37963; }))) {
if ((({ bool t37966 = less(element(element(P16_22747, i_22751), 1.0), y_22749, 1); !(t37966 == less(element(element(P16_22747, j_22752), 1.0), y_22749, 1)); }) && less(x_22748, ({ double t37971 = ({ double t37970 = ({ double t37968 = ({ Value t37967 = element(element(P16_22747, j_22752), 0.0); (num(t37967) - num(element(element(P16_22747, i_22751), 0.0))); }); (t37968 * (num(y_22749) - num(element(element(P16_22747, i_22751), 1.0)))); }); (t37970 / ({ Value t37969 = element(element(P16_22747, j_22752), 1.0); (num(t37969) - num(element(element(P16_22747, i_22751), 1.0))); })); }); add(Value(t37971), element(element(P16_22747, i_22751), 0.0)); }), 0))) {
(void)(on14_22750 = !on14_22750);
}
} }
return on14_22750;
}
// drifts 83508
Value f2334(double n3_22927, Value z_22928, Box* f3_22200, Box* dz_22192, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* right3_22214, Box* c2_22179, Value world_22181, Box* PY_22216, Box* land3_22197, Box* PX_22215, Box* L5_22237, Box* white2_22231, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double m3_22929 = (num(f3_22200->v) / num(add(z_22928, dz_22192->v))); Value z2_22930 = element(G.Z3_2648, (n3_22927 + 1.0)); double G23_22931 = 34.0; double a2_22932 = (std::floor(((num(s2_22202->v) - ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(24484)))) / m3_22929)) / G23_22931)) - 1.0); double b_22933 = (std::ceil((num(add(s2_22202->v, Value(((num(right3_22214->v) - num(carX_22210->v)) / m3_22929)))) / G23_22931)) + 1.0);
(void)({ const Value t38305 = c2_22179->v; invoke(t38305, NM(119), SITE(24485), nullptr, uint32_t(0)); });
{ double i_22934 = a2_22932;
for (; (i_22934 <= b_22933); (i_22934 = (i_22934 + 1.0))) {
{
if (less(({ const Value t38307[] = {get(world_22181, NM(516), SITE(24486)), Value((840.0 + n3_22927)), Value(i_22934)}; call(G.hash_268, undefined, t38307, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_22935 = (num(({ double t38309 = i_22934; add(Value(t38309), ({ const Value t38308[] = {get(world_22181, NM(516), SITE(24487)), Value((841.0 + n3_22927)), Value(i_22934)}; call(G.hash_268, undefined, t38308, uint32_t(3)); })); })) * G23_22931); double u_22936 = (0.15 + (0.7 * num(({ const Value t38310[] = {get(world_22181, NM(516), SITE(24488)), Value((842.0 + n3_22927)), Value(i_22934)}; call(G.hash_268, undefined, t38310, uint32_t(3)); })))); double w2_22937 = (7.0 + (20.0 * num(({ const Value t38311[] = {get(world_22181, NM(516), SITE(24489)), Value((843.0 + n3_22927)), Value(i_22934)}; call(G.hash_268, undefined, t38311, uint32_t(3)); })))); Value x_22939 = f2590(Value(X_22935), ({ const Value t38312[] = {z_22928, z2_22930, Value(u_22936)}; call(G.mix3_265, undefined, t38312, uint32_t(3)); }), carX_22210, s2_22202, f3_22200, dz_22192); Value y_22940 = f2335(X_22935, PY_22216, land3_22197, z_22928, z2_22930, u_22936, yh_22212, H0_22209, f3_22200, dz_22192); Value y12_22941 = f2335((X_22935 + w2_22937), PY_22216, land3_22197, z_22928, z2_22930, u_22936, yh_22212, H0_22209, f3_22200, dz_22192); double mm_22942 = (num(f3_22200->v) / num(add(({ const Value t38313[] = {z_22928, z2_22930, Value(u_22936)}; call(G.mix3_265, undefined, t38313, uint32_t(3)); }), dz_22192->v)));
if ((less(y12_22941, Value((num(y_22940) - 30.0)), 0) || less(y12_22941, add(y_22940, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t38314 = c2_22179->v; ({ const Value t38315[] = {x_22939, y_22940}; invoke(t38314, NM(326), SITE(24490), t38315, uint32_t(2)); }); });
(void)({ const Value t38316 = c2_22179->v; ({ const Value t38317[] = {add(x_22939, Value(((w2_22937 * 0.4) * mm_22942))), Value(((num(add(y_22940, y12_22941)) / 2.0) - (0.5 * mm_22942))), add(x_22939, Value((w2_22937 * mm_22942))), y12_22941}; invoke(t38316, NM(327), SITE(24491), t38317, uint32_t(4)); }); });
(void)({ const Value t38318 = c2_22179->v; ({ const Value t38319[] = {add(x_22939, Value(((w2_22937 * 0.5) * mm_22942))), Value(((num(add(y_22940, y12_22941)) / 2.0) + (0.45 * mm_22942))), x_22939, y_22940}; invoke(t38318, NM(327), SITE(24492), t38319, uint32_t(4)); }); });
}
} }
(void)({ Value t38323 = c2_22179->v; ({ const Value t38322 = ({ const Value t38320[] = {({ const Value t38321[] = {get(L5_22237->v, NM(104), SITE(24493)), get(L5_22237->v, NM(13), SITE(24494)), Value(0.5)}; call(G.mixc3_2579, undefined, t38321, uint32_t(3)); }), Value(((0.15 * num(get(L5_22237->v, NM(502), SITE(24495)))) * num(white2_22231->v)))}; call(G.css2_2578, undefined, t38320, uint32_t(2)); }); set(t38323, NM(27), t38322, SITE(24496)); t38322; }); });
(void)({ const Value t38324 = c2_22179->v; invoke(t38324, NM(204), SITE(24497), nullptr, uint32_t(0)); });
(void)({ const Value t38325 = c2_22179->v; invoke(t38325, NM(119), SITE(24498), nullptr, uint32_t(0)); });
{ double i_22944 = double(i32(a2_22932) >> (u32(2.0) & 31));
for (; (i_22944 <= double(i32(b_22933) >> (u32(2.0) & 31))); (i_22944 = (i_22944 + 1.0))) {
if (less(({ const Value t38327[] = {get(world_22181, NM(516), SITE(24499)), Value((845.0 + n3_22927)), Value(i_22944)}; call(G.hash_268, undefined, t38327, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_22945 = ((i_22944 * G23_22931) * 4.0); double up6_22946 = ((1.5 * num(({ const Value t38328[] = {get(world_22181, NM(516), SITE(24500)), Value((846.0 + n3_22927)), Value(i_22944)}; call(G.hash_268, undefined, t38328, uint32_t(3)); }))) - 0.75);
{ double q2_22947 = 0.0;
for (; (q2_22947 < 22.0); (q2_22947 = (q2_22947 + 1.0))) {
{
double X12_22948 = (X_22945 + (q2_22947 * 1.5)); Value k2_22949 = ({ const Value t38330[] = {Value(({ double t38331 = (0.5 + (up6_22946 * ((q2_22947 / 22.0) - 0.5))); (t38331 + (0.06 * std::sin((q2_22947 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_264, undefined, t38330, uint32_t(3)); }); Value x_22950 = f2590(Value(X12_22948), ({ const Value t38332[] = {z_22928, z2_22930, k2_22949}; call(G.mix3_265, undefined, t38332, uint32_t(3)); }), carX_22210, s2_22202, f3_22200, dz_22192);
if ((less(x_22950, get(box11_22180, NM(7), SITE(24501)), 0) || less(x_22950, right3_22214->v, 1))) {
continue;
}
Value y_22951 = ({ const Value t38333[] = {Value(f2591(({ const Value t38334 = land3_22197->v; ({ const Value t38335[] = {Value(X12_22948), z_22928}; invoke(t38334, NM(81), SITE(24502), t38335, uint32_t(2)); }); }), z_22928, yh_22212, H0_22209, f3_22200, dz_22192)), Value(f2591(({ const Value t38336 = land3_22197->v; ({ const Value t38337[] = {Value(X12_22948), z2_22930}; invoke(t38336, NM(81), SITE(24503), t38337, uint32_t(2)); }); }), z2_22930, yh_22212, H0_22209, f3_22200, dz_22192)), k2_22949}; call(G.mix3_265, undefined, t38333, uint32_t(3)); });
(void)({ const Value t38338 = c2_22179->v; ({ const Value t38339[] = {x_22950, add(y_22951, Value(double(i32(q2_22947) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t38338, NM(120), SITE(24504), t38339, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t38343 = c2_22179->v; ({ const Value t38342 = ({ const Value t38340[] = {({ const Value t38341[] = {get(L5_22237->v, NM(104), SITE(24505)), get(L5_22237->v, NM(13), SITE(24506)), Value(0.4)}; call(G.mixc3_2579, undefined, t38341, uint32_t(3)); }), Value(((0.35 * num(get(L5_22237->v, NM(502), SITE(24507)))) * num(white2_22231->v)))}; call(G.css2_2578, undefined, t38340, uint32_t(2)); }); set(t38343, NM(27), t38342, SITE(24508)); t38342; }); });
(void)({ const Value t38344 = c2_22179->v; invoke(t38344, NM(204), SITE(24509), nullptr, uint32_t(0)); });
return undefined;
}
// grow3 84225
Value f2402(Value i_23431, Value world_22181, Value n3_23413, Value slot_23415, Value z_23414, Box* RG_22193, bool close3_23420, Box* land3_22197, Box* blocked_22337, Box* tunnels_22333, Box* stations_22334) { Globals& G = *now_; 
Value r4_23432 = ({ const Value t39635[] = {get(world_22181, NM(516), SITE(25197)), add(Value(500.0), n3_23413), i_23431}; call(G.hash_268, undefined, t39635, uint32_t(3)); }); double X_23433 = (num(add(i_23431, Value((0.8 * num(({ const Value t39636[] = {get(world_22181, NM(516), SITE(25198)), add(Value(520.0), n3_23413), i_23431}; call(G.hash_268, undefined, t39636, uint32_t(3)); })))))) * num(slot_23415)); double grove_23434 = ({ double t39639 = (num(({ const Value t39637[] = {get(world_22181, NM(516), SITE(25199)), Value(540.0), Value(((X_23433 / 420.0) + (num(n3_23413) * 7.3)))}; call(G.noise_269, undefined, t39637, uint32_t(3)); })) * 0.5); (t39639 + (num(({ const Value t39638[] = {get(world_22181, NM(516), SITE(25200)), Value(541.0), Value(((X_23433 / 90.0) + (num(n3_23413) * 3.1)))}; call(G.noise_269, undefined, t39638, uint32_t(3)); })) * 0.3)); });
if (less(r4_23432, Value(0.99), 1)) {
return null;
}
bool deep5_23435 = (less(z_23414, Value(300.0), 0) && ({ double t39640 = (num(z_23414) - 36.0); less(Value(t39640), f814(world_22181, Value(X_23433), Value((-1.0))), 1); })); const Value t39643 = listOf(({ const Value t39641 = world_22181; ({ const Value t39642[] = {Value(X_23433)}; invoke(t39641, NM(658), SITE(25201), t39642, uint32_t(1)); }); })); Value ka_23436 = element(t39643, 0.0); Value kb_23437 = element(t39643, 1.0); Value t_23438 = element(t39643, 2.0); Value mixd_23439 = (truthy(({ const Value t39645 = get(element(RG_22193->v, ka_23436), NM(719), SITE(25202)); truthy(t39645) ? t39645 : get(element(RG_22193->v, kb_23437), NM(719), SITE(25203)); })) ? Value((num(({ const Value t39644[] = {t_23438, Value(0.35), Value(0.5)}; call(G.ease_267, undefined, t39644, uint32_t(3)); })) * 0.5)) : t_23438); Value kind3_23440 = (less(({ const Value t39646[] = {get(world_22181, NM(516), SITE(25204)), add(Value(560.0), n3_23413), i_23431}; call(G.hash_268, undefined, t39646, uint32_t(3)); }), mixd_23439, 0) ? kb_23437 : ka_23436);
Value lush_23441 = ({ const bool t39647 = (equal(get(get(world_22181, NM(104), SITE(25205)), NM(80), SITE(25206)), TX(487)) && less(z_23414, Value(700.0), 0)); !t39647 ? Value(t39647) : f2393(X_23433, z_23414, land3_22197); });
Value p_23442 = ({ const Value t39648[] = {get(element(RG_22193->v, ka_23436), NM(475), SITE(25207)), get(element(RG_22193->v, kb_23437), NM(475), SITE(25208)), t_23438}; call(G.mix3_265, undefined, t39648, uint32_t(3)); });
(void)(p_23442 = Value(({ Value t39653 = ({ const Value t39649[] = {({ Value t39650 = p_23442; add(t39650, Value((grove_23434 * (truthy(get(element(RG_22193->v, kind3_23440), NM(719), SITE(25209))) ? 0.25 : (less(p_23442, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_264, undefined, t39649, uint32_t(1)); }); (num(t39653) * (close3_23420 ? (less(z_23414, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t39651 = get(element(RG_22193->v, kind3_23440), NM(1115), SITE(25210)); truthy(t39651) ? t39651 : Value(0.0); }))))) : (truthy(({ const bool t39652 = less(z_23414, Value(200.0), 1); !t39652 ? Value(t39652) : get(element(RG_22193->v, kind3_23440), NM(1553), SITE(25211)); })) ? 0.55 : 1.0))); })));
if (truthy(({ const bool t39654 = deep5_23435; t39654 ? Value(t39654) : lush_23441; }))) {
(void)(p_23442 = Value(0.97));
}
Value wide4_23443 = ({ const Value t39655 = land3_22197->v; ({ const Value t39656[] = {Value(X_23433), z_23414}; invoke(t39655, NM(137), SITE(25212), t39656, uint32_t(2)); }); });
if (less(r4_23432, Value(({ Value t39657 = p_23442; (num(t39657) * num(((deep5_23435 && less(wide4_23443, Value(0.4), 1)) ? Value(1.0) : wide4_23443))); })), 1)) {
return null;
}
if (truthy(({ const Value t39661 = ({ const bool t39660 = less(z_23414, add(f2634(Value(X_23433), world_22181), Value(3.0)), 0); t39660 ? Value(t39660) : ({ const Value t39658 = get(land3_22197->v, NM(561), SITE(25213)); ({ const Value t39659[] = {Value(X_23433), z_23414}; invoke(t39658, NM(729), SITE(25214), t39659, uint32_t(2)); }); }); }); truthy(t39661) ? t39661 : f2391(X_23433, z_23414, land3_22197); }))) {
return null;
}
Value high4_23444 = Value(false);
Value H7_23445 = element(({ const Value t39662 = land3_22197->v; ({ const Value t39663[] = {Value(X_23433), z_23414, add(Value(700.0), n3_23413)}; invoke(t39662, NM(42), SITE(25215), t39663, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t39682 = ({ const Value t39676 = ({ const Value t39673 = ({ const Value t39665 = ({ const Value t39664 = get(element(RG_22193->v, ka_23436), NM(699), SITE(25216)); truthy(t39664) ? t39664 : get(element(RG_22193->v, kb_23437), NM(699), SITE(25217)); }); !truthy(t39665) ? t39665 : Value(less(H7_23445, Value((truthy(get(element(RG_22193->v, kind3_23440), NM(1416), SITE(25218))) ? 0.8 : 4.0)), 0)); }); truthy(t39673) ? t39673 : ({ const Value t39672 = ({ Value t39667; t39667 = ({ const Value t39669 = ({ const Value t39668 = get(element(RG_22193->v, ka_23436), NM(676), SITE(25219)); truthy(t39668) ? t39668 : get(element(RG_22193->v, kb_23437), NM(676), SITE(25220)); }); if (t39669.none()) goto L39666; get(t39669, NM(677), SITE(25221)); }); L39666: t39667; }); !truthy(t39672) ? t39672 : Value(less(H7_23445, ({ Value t39671 = get(({ const Value t39670 = get(element(RG_22193->v, ka_23436), NM(676), SITE(25222)); truthy(t39670) ? t39670 : get(element(RG_22193->v, kb_23437), NM(676), SITE(25223)); }), NM(677), SITE(25224)); add(t39671, Value((truthy(get(element(RG_22193->v, kind3_23440), NM(1416), SITE(25225))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t39676) ? t39676 : ({ const Value t39675 = ({ const Value t39674 = get(element(RG_22193->v, kind3_23440), NM(478), SITE(25226)); !truthy(t39674) ? t39674 : Value(less(z_23414, element(get(element(RG_22193->v, kind3_23440), NM(478), SITE(25227)), 0.0), 3)); }); !truthy(t39675) ? t39675 : Value(less(z_23414, element(get(element(RG_22193->v, kind3_23440), NM(478), SITE(25228)), 1.0), 2)); }); }); truthy(t39682) ? t39682 : ({ const Value t39681 = ({ const Value t39679 = get(element(RG_22193->v, kind3_23440), NM(1554), SITE(25229)); !truthy(t39679) ? t39679 : Value(less(H7_23445, ({ Value t39678 = get(element(RG_22193->v, kind3_23440), NM(1554), SITE(25230)); add(t39678, Value((90.0 * num(({ const Value t39677[] = {get(world_22181, NM(516), SITE(25231)), Value(546.0), Value((X_23433 / 260.0))}; call(G.noise_269, undefined, t39677, uint32_t(3)); }))))); }), 1)); }); !truthy(t39681) ? t39681 : Value(!truthy((high4_23444 = ({ const Value t39680 = get(element(RG_22193->v, kind3_23440), NM(1555), SITE(25232)); !truthy(t39680) ? t39680 : Value(less(r4_23432, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_23444) && !truthy(get(element(RG_22193->v, kind3_23440), NM(1554), SITE(25233)))) && less(H7_23445, Value(1850.0), 1)) && ({ Value t39685 = ({ const Value t39683[] = {get(world_22181, NM(516), SITE(25234)), Value(581.0), i_23431}; call(G.hash_268, undefined, t39683, uint32_t(3)); }); less(t39685, ({ const Value t39684[] = {H7_23445, Value(1800.0), Value(2150.0)}; call(G.ease_267, undefined, t39684, uint32_t(3)); }), 0); }))) {
return null;
}
if (((less(({ const Value t39686 = land3_22197->v; ({ const Value t39687[] = {Value(X_23433), z_23414}; invoke(t39686, NM(531), SITE(25235), t39687, uint32_t(2)); }); }), Value(3.0), 1) && less(z_23414, Value(300.0), 0)) && !truthy(lush_23441))) {
return null;
}
if (truthy(({ const bool t39689 = less(z_23414, Value(62.0), 0); !t39689 ? Value(t39689) : ({ const Value t39688 = get(element(RG_22193->v, ka_23436), NM(462), SITE(25236)); truthy(t39688) ? t39688 : get(element(RG_22193->v, kb_23437), NM(462), SITE(25237)); }); }))) {
return null;
}
if (truthy(({ const bool t39693 = less(z_23414, Value(130.0), 0); !t39693 ? Value(t39693) : ({ const bool t39692 = f2647(Value(X_23433), tunnels_22333, stations_22334); t39692 ? Value(t39692) : lengthOf(({ const Value t39690 = world_22181; ({ const Value t39691[] = {Value((X_23433 - 6.0)), Value((X_23433 + 6.0)), TX(616)}; invoke(t39690, NM(100), SITE(25238), t39691, uint32_t(3)); }); }), SITE(25239)); }); }))) {
return null;
}
Value name3_23446 = (truthy(high4_23444) ? listed({TX(504), Value(0.6), Value(2.4)}) : (truthy(lush_23441) ? (less(({ const Value t39694[] = {get(world_22181, NM(516), SITE(25240)), add(Value(585.0), n3_23413), i_23431}; call(G.hash_268, undefined, t39694, uint32_t(3)); }), Value(0.55), 0) ? listed({TX(1983), Value(7.0), Value(12.0)}) : listed({TX(1984), Value(8.0), Value(13.0)})) : ({ const Value t39695 = element(RG_22193->v, kind3_23440); ({ const Value t39696[] = {Value((num(({ const Value t39697[] = {get(world_22181, NM(516), SITE(25241)), add(Value(585.0), n3_23413), i_23431}; call(G.hash_268, undefined, t39697, uint32_t(3)); })) * (deep5_23435 ? 0.8 : 1.0))), (truthy(get(element(RG_22193->v, kind3_23440), NM(719), SITE(25243))) ? ({ const Value t39698[] = {get(world_22181, NM(516), SITE(25242)), Value(545.0), Value((X_23433 / 70000.0))}; call(G.noise_269, undefined, t39698, uint32_t(3)); }) : Value(0.0)), H7_23445}; invoke(t39695, NM(1114), SITE(25244), t39696, uint32_t(3)); }); }))); const Value t39699 = listOf(name3_23446); Value name_23447 = element(t39699, 0.0); Value lo_23448 = element(t39699, 1.0); Value hi__23449 = element(t39699, 2.0);
return made(SHAPE(471), {Value(X_23433), H7_23445, name_23447, Value(({ double t39704 = ({ Value t39703 = ({ const Value t39700[] = {lo_23448, hi__23449, ({ const Value t39701[] = {get(world_22181, NM(516), SITE(25245)), Value(595.0), i_23431}; call(G.hash_268, undefined, t39701, uint32_t(3)); })}; call(G.mix3_265, undefined, t39700, uint32_t(3)); }); (num(t39703) * ((close3_23420 && !truthy(({ const bool t39702 = deep5_23435; !t39702 ? Value(t39702) : get(element(RG_22193->v, kind3_23440), NM(1118), SITE(25246)); }))) ? 0.72 : 1.0)); }); (t39704 * ((less(H7_23445, Value(1500.0), 1) && !equal(name_23447, TX(504))) ? 0.7 : 1.0)); })), Value(((deep5_23435 && less(n3_23413, Value((num(lengthOf(G.Z3_2648, SITE(25247))) - 1.0)), 0)) && ({ double t39706 = (num(({ Value t39705 = G.Z3_2648; element(t39705, add(n3_23413, Value(1.0))); })) - 38.0); less(Value(t39706), f814(world_22181, Value(X_23433), Value((-1.0))), 1); }))), ({ const Value t39707[] = {get(world_22181, NM(516), SITE(25248)), Value(590.0), i_23431}; call(G.hash_268, undefined, t39707, uint32_t(3)); }), Value(double(i32((num(({ const Value t39708[] = {get(world_22181, NM(516), SITE(25249)), Value(596.0), i_23431}; call(G.hash_268, undefined, t39708, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H7_23445});
}
Value w2402(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; const Value n3_23413 = c.fn->held_()[1]; const Value slot_23415 = c.fn->held_()[2]; const Value z_23414 = c.fn->held_()[3]; Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const bool close3_23420 = truthy(c.fn->held_()[5]); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_22337 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_22333 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_22334 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2402(c[0], world_22181, n3_23413, slot_23415, z_23414, RG_22193, close3_23420, land3_22197, blocked_22337, tunnels_22333, stations_22334)); }
// at19 85742
Value f2495(Value X_24143, Box* PX_22215, Value zf_24135, Box* PY_22216, Value world_22181, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { 
return listed({f2590(X_24143, ({ const Value t41599[] = {X_24143}; call(zf_24135, undefined, t41599, uint32_t(1)); }), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ Value t41603 = ({ const Value t41600 = world_22181; ({ const Value t41601[] = {X_24143}; invoke(t41600, NM(42), SITE(26349), t41601, uint32_t(1)); }); }); f2591(t41603, ({ const Value t41602[] = {X_24143}; call(zf_24135, undefined, t41602, uint32_t(1)); }), yh_22212, H0_22209, f3_22200, dz_22192); }))});
}
// function 85850
Value w2510(const Call& c) { (void)c;     Value t_24217 = c[0]; 
return Value(!truthy(get(t_24217, NM(102), SITE(26432))));
}
// function 86129
Value w2536(const Call& c) { (void)c;   Box* X_24392 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24398 = c[0]; 
return Value((equal(get(q2_24398, NM(83), SITE(26772)), TX(486)) && (std::fabs(({ Value t42305 = get(q2_24398, NM(103), SITE(26773)); (num(t42305) - num(X_24392->v)); })) < 14.0)));
}
// low9 86756
Value f2583(Value X_24765, Value A4_24750, Value B15_24751, Value world_22181) { Globals& G = *now_; 
return ({ const Value t43230[] = {Value(({ double t43233 = ({ double t43231 = (num(X_24765) - num(A4_24750)); Jmin(t43231, (num(B15_24751) - num(X_24765))); }); (t43233 + (1.6 * num(({ const Value t43232[] = {get(world_22181, NM(516), SITE(27323)), Value(745.0), Value((num(X_24765) * 0.9))}; call(G.noise_269, undefined, t43232, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_267, undefined, t43230, uint32_t(3)); });
}
// now5 82288
Value f2603(Value q2_24832, Box* doy_22226) { 
return (equal(Value(kindOf(q2_24832)), TX(505)) ? ({ const Value t43285[] = {doy_22226->v}; call(q2_24832, undefined, t43285, uint32_t(1)); }) : q2_24832);
}
Value w2603(const Call& c) { (void)c; Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2603(c[0], doy_22226)); }
// keep4 82342
Value f2624(Value key7_24874, Value x_24875, Value y_24876, Value m3_24877, Value b_24878, Value paint4_24879, Value mk_24880, Value STILL2_22289, Box* c2_22179, Value still_2_22290, Value box11_22180, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* right3_22214, Value world_22181, Box* land3_22197, Box* s2_22202, Box* v_22189, Box* vel_22188, Box* f3_22200, Box* k_22199, Box* dz_22192, Box* PX_22215, Box* PY_22216, Box* H0_22209, Box* yh_22212, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* L5_22237, Box* line10_22276, Box* pale2_22275, Box* white2_22231, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { 

return (truthy(STILL2_22289) ? ({ const Value t43345 = STILL2_22289; ({ const Value t43346[] = {c2_22179->v, key7_24874, x_24875, y_24876, m3_24877, b_24878, still_2_22290, Value(function(w2626, "", 1, {st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), paint4_24879, mk_24880}, 2)), Value(function(w2627, "", 1, {mk_24880, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2)), Value(((num(y_24876) - num(get(box11_22180, NM(8), SITE(27377)))) / num(m3_24877)))}; invoke(t43345, NM(451), SITE(27378), t43346, uint32_t(10)); }); }) : f2625(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), paint4_24879, mk_24880));
}
Value w2624(const Call& c) { (void)c; const Value STILL2_22289 = c.fn->held_()[0]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still_2_22290 = c.fn->held_()[2]; const Value box11_22180 = c.fn->held_()[3]; const Value st6_22182 = c.fn->held_()[4]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22181 = c.fn->held_()[13]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2624(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_22289, c2_22179, still_2_22290, box11_22180, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// function 82891
Value w2650(const Call& c) { (void)c;     Value b_25008 = c[0]; 
return Value(less(get(b_25008, NM(450), SITE(27524)), Value(400.0), 1));
}
// key7 86996
double f2733(Value q2_25445) { 
return ({ double t44154 = (Jround(num(get(q2_25445, NM(103), SITE(27998)))) * 10.0); (t44154 + std::floor(num(get(q2_25445, NM(126), SITE(27999))))); });
}
// over9 90434
Value f2799(Value K2_25841, Value n3_25842, Value z_25843, Value i0_25844, Value N8_25845, Value x02_25846, Value dx_25847, Value SP_25848, Value Y_25849) { Globals& G = *now_; 
Value A3_25850 = ({ Value t44970 = get(K2_25841, NM(619), SITE(28522)); element(t44970, get(K2_25841, NM(620), SITE(28523))); }); Value B14_25851 = ({ Value t44971 = get(K2_25841, NM(619), SITE(28524)); element(t44971, get(K2_25841, NM(622), SITE(28525))); }); const Value t44972 = K2_25841; needObject(t44972); Value c2_25852 = get(t44972, NM(186), SITE(28526)); Value css12_25853 = get(t44972, NM(479), SITE(28527)); Value mixc18_25854 = get(t44972, NM(480), SITE(28528)); Value L5_25855 = get(t44972, NM(207), SITE(28529));
Value steep3_25856 = (less(z_25843, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t44976 = less(z_25843, Value(90.0), 1); !t44976 ? Value(t44976) : ({ const Value t44975 = get(A3_25850, NM(1501), SITE(28533)); truthy(t44975) ? t44975 : get(B14_25851, NM(1501), SITE(28534)); }); })) ? ({ const Value t44973 = get(K2_25841, NM(515), SITE(28530)); ({ const Value t44974[] = {get(K2_25841, NM(103), SITE(28531)), Value(function(w2800, "", 1, {}, 2))}; invoke(t44973, NM(267), SITE(28532), t44974, uint32_t(2)); }); }) : Value(0.0)));
if (truthy(({ const bool t44978 = (less(z_25843, Value(800.0), 1) && less(z_25843, Value(20000.0), 0)); !t44978 ? Value(t44978) : ({ const Value t44977 = get(A3_25850, NM(1641), SITE(28535)); truthy(t44977) ? t44977 : get(B14_25851, NM(1641), SITE(28536)); }); }))) {
{
Value was_25861 = get(c2_25852, NM(30), SITE(28537)); double al_25862 = (num(steep3_25856) * (1.0 - num(({ const Value t44979 = get(K2_25841, NM(515), SITE(28538)); ({ const Value t44980[] = {get(K2_25841, NM(103), SITE(28539)), Value(function(w2802, "", 1, {}, 2))}; invoke(t44979, NM(267), SITE(28540), t44980, uint32_t(2)); }); }))));
if ((al_25862 > 0.02)) {
{
(void)({ const double t44981 = (num(was_25861) * al_25862); set(c2_25852, NM(30), Value(t44981), SITE(28541)); t44981; });
(void)f2795(K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, SP_25848, Y_25849);
(void)({ const Value t44982 = was_25861; set(c2_25852, NM(30), t44982, SITE(28542)); t44982; });
}
}
}
} else {
if (less(z_25843, Value(800.0), 1)) {
(void)f2801(Value(function(w2803, "", 0, {K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, SP_25848, Y_25849}, 2)), steep3_25856, c2_25852);
}
}
if (truthy(({ const Value t44984 = element(G.ROW4_2879, z_25843); !truthy(t44984) ? t44984 : ({ const Value t44983 = get(A3_25850, NM(1640), SITE(28543)); truthy(t44983) ? t44983 : get(B14_25851, NM(1640), SITE(28544)); }); }))) {
(void)f2792(K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, dx_25847, SP_25848, Y_25849);
}
if (truthy(({ const bool t44986 = equal(z_25843, Value(1800.0)); !t44986 ? Value(t44986) : ({ const Value t44985 = get(A3_25850, NM(565), SITE(28545)); truthy(t44985) ? t44985 : get(B14_25851, NM(565), SITE(28546)); }); }))) {
{
(void)({ const Value t44987 = c2_25852; invoke(t44987, NM(119), SITE(28547), nullptr, uint32_t(0)); });
bool any2_25864 = false;
double G23_25865 = 9000.0; Value sd_25866 = get(get(K2_25841, NM(515), SITE(28548)), NM(516), SITE(28549));
{ double i_25867 = (std::floor(((num(i0_25844) * num(dx_25847)) / G23_25865)) - 1.0);
for (; ({ double t44989 = i_25867; (t44989 <= std::ceil(((num(add(i0_25844, N8_25845)) * num(dx_25847)) / G23_25865))); }); (i_25867 = (i_25867 + 1.0))) {
{
double X_25868 = ((i_25867 + 0.5) * G23_25865);
if ((less(({ const Value t44990[] = {sd_25866, Value(1801.0), Value(i_25867)}; call(G.hash_268, undefined, t44990, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t44991 = get(K2_25841, NM(515), SITE(28550)); ({ const Value t44992[] = {Value(X_25868), Value(function(w2804, "", 1, {}, 2))}; invoke(t44991, NM(267), SITE(28551), t44992, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_25869 = (2600.0 + (1800.0 * num(({ const Value t44993[] = {sd_25866, Value(1802.0), Value(i_25867)}; call(G.hash_268, undefined, t44993, uint32_t(3)); })))); Value xa_25870 = ({ const Value t44994 = K2_25841; ({ const Value t44995[] = {Value((X_25868 - (w_25869 / 2.0))), z_25843}; invoke(t44994, NM(523), SITE(28552), t44995, uint32_t(2)); }); }); Value xb_25871 = ({ const Value t44996 = K2_25841; ({ const Value t44997[] = {Value((X_25868 + (w_25869 / 2.0))), z_25843}; invoke(t44996, NM(523), SITE(28553), t44997, uint32_t(2)); }); });
if ((less(xb_25871, get(get(K2_25841, NM(488), SITE(28554)), NM(7), SITE(28555)), 0) || less(xa_25870, get(K2_25841, NM(526), SITE(28556)), 1))) {
continue;
}

{ double e_25875 = 0.0;
for (; (e_25875 <= 16.0); (e_25875 = (e_25875 + 1.0))) {
{
Value x_25876 = ({ const Value t44999[] = {xa_25870, xb_25871, Value((e_25875 / 16.0))}; call(G.mix3_265, undefined, t44999, uint32_t(3)); });
(void)({ const Value t45000 = c2_25852; const Value t45001 = element(t45000, (truthy(e_25875) ? TX(257) : TX(258))); ({ const Value t45002[] = {x_25876, Value((({ Value t45003 = f2805(x_25876, Y_25849, x02_25846, SP_25848, N8_25845); Jmax(num(t45003), num(add(get(K2_25841, NM(872), SITE(28557)), Value(1.0)))); }) + 1.2))}; call(t45001, t45000, t45002, uint32_t(2)); }); });
}
} }
(void)({ const Value t45004 = c2_25852; ({ const Value t45005[] = {Value((num(xb_25871) - 14.0)), add(get(K2_25841, NM(872), SITE(28558)), Value(9.0))}; invoke(t45004, NM(276), SITE(28559), t45005, uint32_t(2)); }); });
(void)({ const Value t45006 = c2_25852; ({ const Value t45007[] = {add(xa_25870, Value(22.0)), add(get(K2_25841, NM(872), SITE(28560)), Value(9.0))}; invoke(t45006, NM(276), SITE(28561), t45007, uint32_t(2)); }); });
(void)({ const Value t45008 = c2_25852; invoke(t45008, NM(277), SITE(28562), nullptr, uint32_t(0)); });
(void)(any2_25864 = true);
}
} }
if (any2_25864) {
{
(void)({ const Value t45014 = ({ const Value t45009[] = {({ const Value t45010[] = {get(L5_25855, NM(104), SITE(28563)), ({ const Value t45011 = L5_25855; ({ const Value t45012[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t45011, NM(193), SITE(28564), t45012, uint32_t(1)); }); }), Value(({ double t45013 = (0.3 + (0.12 * num(get(L5_25855, NM(548), SITE(28565))))); (t45013 + (0.62 * num(get(L5_25855, NM(502), SITE(28566))))); }))}; call(mixc18_25854, undefined, t45010, uint32_t(3)); }), Value(0.82)}; call(css12_25853, undefined, t45009, uint32_t(2)); }); set(c2_25852, NM(27), t45014, SITE(28567)); t45014; });
(void)({ const Value t45015 = c2_25852; invoke(t45015, NM(204), SITE(28568), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t45017 = equal(z_25843, Value(260.0)); !t45017 ? Value(t45017) : ({ const Value t45016 = get(A3_25850, NM(342), SITE(28569)); truthy(t45016) ? t45016 : get(B14_25851, NM(342), SITE(28570)); }); }))) {
{
double m3_25877 = ({ Value t45018 = get(K2_25841, NM(116), SITE(28571)); (num(t45018) / num(add(z_25843, get(K2_25841, NM(517), SITE(28572))))); });
(void)({ const Value t45019 = c2_25852; invoke(t45019, NM(119), SITE(28573), nullptr, uint32_t(0)); });
Box* pen__25879 = box(Value(false));

(void)f2808((-0.6), pen__25879, N8_25845, i0_25844, dx_25847, c2_25852, x02_25846, SP_25848, Y_25849, m3_25877, K2_25841);
(void)({ const Value t45025 = ({ const Value t45020[] = {({ const Value t45021 = K2_25841; ({ const Value t45022[] = {z_25843, ({ const Value t45023 = L5_25855; ({ const Value t45024[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t45023, NM(193), SITE(28574), t45024, uint32_t(1)); }); })}; invoke(t45021, NM(372), SITE(28575), t45022, uint32_t(2)); }); }), Value(0.9)}; call(css12_25853, undefined, t45020, uint32_t(2)); }); set(c2_25852, NM(289), t45025, SITE(28576)); t45025; });
(void)({ const double t45026 = Jmax(1.6, (1.7 * m3_25877)); set(c2_25852, NM(290), Value(t45026), SITE(28577)); t45026; });
(void)({ const Value t45027 = c2_25852; invoke(t45027, NM(291), SITE(28578), nullptr, uint32_t(0)); });
(void)({ const Value t45028 = c2_25852; invoke(t45028, NM(119), SITE(28579), nullptr, uint32_t(0)); });
(void)f2808(0.45, pen__25879, N8_25845, i0_25844, dx_25847, c2_25852, x02_25846, SP_25848, Y_25849, m3_25877, K2_25841);
(void)({ const Value t45031 = ({ const Value t45029[] = {({ const Value t45030[] = {get(K2_25841, NM(49), SITE(28580)), get(L5_25855, NM(506), SITE(28581)), Value(0.3)}; call(mixc18_25854, undefined, t45030, uint32_t(3)); }), Value(0.7)}; call(css12_25853, undefined, t45029, uint32_t(2)); }); set(c2_25852, NM(289), t45031, SITE(28582)); t45031; });
(void)({ const double t45032 = 0.8; set(c2_25852, NM(290), Value(t45032), SITE(28583)); t45032; });
(void)({ const Value t45033 = c2_25852; invoke(t45033, NM(291), SITE(28584), nullptr, uint32_t(0)); });
(void)({ const Value t45034 = c2_25852; invoke(t45034, NM(119), SITE(28585), nullptr, uint32_t(0)); });
{ double i_25885 = std::floor(((num(i0_25844) * num(dx_25847)) / 48.0));
for (; ({ double t45036 = i_25885; (t45036 < ((num(add(i0_25844, N8_25845)) * num(dx_25847)) / 48.0)); }); (i_25885 = (i_25885 + 1.0))) {
{
double X_25886 = (i_25885 * 48.0);
if (!f2806(X_25886, K2_25841)) {
continue;
}
Value x_25887 = ({ const Value t45037 = K2_25841; ({ const Value t45038[] = {Value(X_25886), z_25843}; invoke(t45037, NM(523), SITE(28586), t45038, uint32_t(2)); }); }); Value y_25888 = element(Y_25849, ({ const Value t45039[] = {Value(Jround(((num(x_25887) - num(x02_25846)) / num(SP_25848)))), Value(0.0), Value((num(N8_25845) - 1.0))}; call(G.clamp4_264, undefined, t45039, uint32_t(3)); }));
(void)({ const Value t45040 = c2_25852; ({ const Value t45041[] = {x_25887, y_25888}; invoke(t45040, NM(326), SITE(28587), t45041, uint32_t(2)); }); });
(void)({ const Value t45042 = c2_25852; ({ const Value t45043[] = {x_25887, Value((num(y_25888) - (6.4 * m3_25877)))}; invoke(t45042, NM(276), SITE(28588), t45043, uint32_t(2)); }); });
(void)({ const Value t45044 = c2_25852; ({ const Value t45045[] = {Value((num(x_25887) - (1.2 * m3_25877))), Value((num(y_25888) - (5.9 * m3_25877)))}; invoke(t45044, NM(326), SITE(28589), t45045, uint32_t(2)); }); });
(void)({ const Value t45046 = c2_25852; ({ const Value t45047[] = {add(x_25887, Value((1.2 * m3_25877))), Value((num(y_25888) - (5.9 * m3_25877)))}; invoke(t45046, NM(276), SITE(28590), t45047, uint32_t(2)); }); });
}
} }
(void)({ const Value t45050 = ({ const Value t45048[] = {({ const Value t45049[] = {get(K2_25841, NM(49), SITE(28591)), get(L5_25855, NM(506), SITE(28592)), Value(0.35)}; call(mixc18_25854, undefined, t45049, uint32_t(3)); }), Value(0.55)}; call(css12_25853, undefined, t45048, uint32_t(2)); }); set(c2_25852, NM(289), t45050, SITE(28593)); t45050; });
(void)({ const double t45051 = 0.8; set(c2_25852, NM(290), Value(t45051), SITE(28594)); t45051; });
(void)({ const Value t45052 = c2_25852; invoke(t45052, NM(291), SITE(28595), nullptr, uint32_t(0)); });
}
}
if (((less(z_25843, Value(900.0), 0) && less(z_25843, Value(90.0), 1)) && less(get(L5_25855, NM(502), SITE(28596)), Value(0.05), 1))) {
(void)f2801(Value(function(w2809, "", 0, {K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, dx_25847, SP_25848, Y_25849}, 2)), steep3_25856, c2_25852);
}
if (truthy(({ const Value t45059 = ({ const Value t45058 = ({ const Value t45056 = ({ const Value t45055 = ({ const Value t45054 = ({ const bool t45053 = equal(z_25843, Value(68.0)); !t45053 ? Value(t45053) : get(A3_25850, NM(719), SITE(28597)); }); !truthy(t45054) ? t45054 : Value(!truthy(get(A3_25850, NM(462), SITE(28598)))); }); !truthy(t45055) ? t45055 : Value(!truthy(get(A3_25850, NM(674), SITE(28599)))); }); !truthy(t45056) ? t45056 : Value(!truthy(get(A3_25850, NM(676), SITE(28600)))); }); !truthy(t45058) ? t45058 : Value(!truthy(get(({ Value t45057 = get(K2_25841, NM(619), SITE(28601)); element(t45057, get(K2_25841, NM(622), SITE(28602))); }), NM(676), SITE(28603)))); }); !truthy(t45059) ? t45059 : Value(!truthy(get(K2_25841, NM(366), SITE(28604)))); }))) {
(void)f2815(K2_25841, Y_25849, i0_25844, N8_25845, x02_25846, dx_25847, SP_25848);
}
return undefined;
}
Value w2799(const Call& c) { (void)c;  return Value(f2799(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r4 91589
Value f2829(Value n3_26031, Value world_26007, Box* i_26025) { Globals& G = *now_; 
return ({ const Value t45304[] = {get(world_26007, NM(516), SITE(28755)), add(Value(1900.0), n3_26031), i_26025->v}; call(G.hash_268, undefined, t45304, uint32_t(3)); });
}
// function 91593
Value w2831(const Call& c) { (void)c;   Box* i_26025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_26029 = c.fn->held_()[1]; const Value q2_26030 = c.fn->held_()[2]; const Value world_26007 = c.fn->held_()[3];  Value n3_26033 = c[0]; 
return (equal(i_26025->v, chapel_26029) ? (equal(n3_26033, Value(2.0)) ? Value(0.9) : f2829(n3_26033, world_26007, i_26025)) : (equal(n3_26033, Value(2.0)) ? get(q2_26030, NM(152), SITE(28762)) : (equal(n3_26033, Value(5.0)) ? ({ const Value t45311 = get(q2_26030, NM(1644), SITE(28763)); !t45311.none() ? t45311 : f2829(Value(5.0), world_26007, i_26025); }) : (equal(n3_26033, get(q2_26030, NM(91), SITE(28765))) ? get(q2_26030, NM(81), SITE(28764)) : f2829(n3_26033, world_26007, i_26025)))));
}
// at19 91995
Value f2851(Value q2_26175, Value K2_26149, Box* x_26169, Value PX_26152) { 
return ({ Value t45726 = get(K2_26149, NM(103), SITE(28970)); add(t45726, Value(({ double t45725 = ({ double t45724 = ({ Value t45723 = x_26169->v; (num(t45723) - num(({ const Value t45722[] = {get(K2_26149, NM(103), SITE(28971)), Value(30.0)}; call(PX_26152, undefined, t45722, uint32_t(2)); }))); }); (t45724 * num(add(q2_26175, get(K2_26149, NM(517), SITE(28972))))); }); (t45725 / num(get(K2_26149, NM(116), SITE(28973)))); }))); });
}
// function 92652
Value w2923(const Call& c) { (void)c;     Value b_26648 = c[0]; 
return listed({listed({Value(0.0), b_26648}), listed({Value(21.0), b_26648})});
}
// mk 97330
Value f2969(Value K3_27044, Value x_27040, Value y_27041, double m3_27023, Value z_27018, Value L5_27016, Value zr_27012, Value r4_27035) { Globals& G = *now_; 
return f419(K3_27044, made(SHAPE(76), {x_27040, y_27041, Value(m3_27023), ({ const Value t47543[] = {K3_27044, z_27018}; call(G.near23_2780, undefined, t47543, uint32_t(2)); }), ({ const Value t47544 = K3_27044; ({ const Value t47545[] = {({ const Value t47546 = K3_27044; ({ const Value t47547[] = {get(K3_27044, NM(49), SITE(30052)), get(L5_27016, NM(506), SITE(30053)), ({ const Value t47548 = K3_27044; ({ const Value t47549[] = {z_27018}; invoke(t47548, NM(519), SITE(30054), t47549, uint32_t(1)); }); })}; invoke(t47546, NM(480), SITE(30055), t47547, uint32_t(3)); }); }), Value((less(zr_27012, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t47544, NM(479), SITE(30056), t47545, uint32_t(2)); }); }), r4_27035}), undefined);
}
Value w2969(const Call& c) { (void)c; const Value x_27040 = c.fn->held_()[0]; const Value y_27041 = c.fn->held_()[1]; const double m3_27023 = num(c.fn->held_()[2]); const Value z_27018 = c.fn->held_()[3]; const Value L5_27016 = c.fn->held_()[4]; const Value zr_27012 = c.fn->held_()[5]; const Value r4_27035 = c.fn->held_()[6]; return Value(f2969(c[0], x_27040, y_27041, m3_27023, z_27018, L5_27016, zr_27012, r4_27035)); }
// function 100767
Value w3081(const Call& c) { (void)c;     Value v_27836 = c[0]; 
return Value((num(v_27836) * 0.8));
}
// function 100781
Value w3083(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0];  Value __27842 = c[0]; Value e_27843 = c[1]; 
return listed({listed({Value(((num(w_27814) * num(e_27843)) / 15.0)), Value(3.4)}), listed({Value(((num(w_27814) * num(e_27843)) / 15.0)), Value(4.5)})});
}
// tar 101883
Value f3154(Value K2_28382) { Globals& G = *now_; 
const Value t50323 = K2_28382; needObject(t50323); Value c2_28383 = get(t50323, NM(186), SITE(31741)); Value L5_28384 = get(t50323, NM(207), SITE(31742)); Value css12_28385 = get(t50323, NM(479), SITE(31743)); Value mixc18_28386 = get(t50323, NM(480), SITE(31744)); Value world_28387 = get(t50323, NM(515), SITE(31745)); Value PX_28388 = get(t50323, NM(523), SITE(31746)); Value PY_28389 = get(t50323, NM(524), SITE(31747)); Value X0_28390 = get(t50323, NM(613), SITE(31748)); Value X1_28391 = get(t50323, NM(614), SITE(31749)); Value FARS2_28392 = get(t50323, NM(1601), SITE(31750)); Value f3_28393 = get(t50323, NM(116), SITE(31751)); Value dz_28394 = get(t50323, NM(517), SITE(31752)); Value here3_28395 = get(t50323, NM(504), SITE(31753)); Value sd_28396 = get(world_28387, NM(516), SITE(31754));
if (truthy(get(here3_28395, NM(695), SITE(31755)))) {
return undefined;
}
Value b0_28398 = f3155(get(K2_28382, NM(103), SITE(31756)), world_28387);
if (less(b0_28398, Value(0.05), 0)) {
return undefined;
}
Value fast_28399 = ({ const Value t50324[] = {Value((num(get(K2_28382, NM(618), SITE(31757))) / 1.3))}; call(G.clamp4_264, undefined, t50324, uint32_t(1)); }); double calm2_28400 = (1.0 - (0.8 * num(fast_28399))); double sm_28401 = (num(get(K2_28382, NM(618), SITE(31758))) * 0.45); Value wet7_28403 = get(here3_28395, NM(729), SITE(31759));
if (less(b0_28398, Value(0.25), 1)) {
for (Walk t50325(listed({listed({add(FARS2_28392, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t50325.next();) { const Value t50326 = listOf(t50325.now()); Value z_28407 = element(t50326, 0.0); Value dir_28408 = element(t50326, 1.0); Value w_28409 = element(t50326, 2.0);
{
if (less(FARS2_28392, Value(40.0), 1)) {
break;
}
Value a2_28410 = Value(array()); double n0_28411 = std::floor((num(X0_28390) / 1.1)); double n12_28412 = std::ceil((num(X1_28391) / 1.1));
(void)({ const Value t50327 = c2_28383; invoke(t50327, NM(119), SITE(31760), nullptr, uint32_t(0)); });
{ double i_28413 = n0_28411;
for (; (i_28413 <= n12_28412); (i_28413 = (i_28413 + 1.0))) {
{
double X_28414 = (i_28413 * 1.1); double q2_28415 = (Jmax(0.0, ({ double t50332 = (num(w_28409) * num(f3155(Value(X_28414), world_28387))); (t50332 * ({ double t50331 = ((1.1 * num(({ const Value t50329[] = {sd_28396, Value(1320.0), Value(((X_28414 / 6.0) + (num(dir_28408) * 40.0)))}; call(G.noise_269, undefined, t50329, uint32_t(3)); }))) + 0.5); (t50331 + ((0.7 * num(({ const Value t50330[] = {sd_28396, Value(1321.0), Value((X_28414 / 1.7))}; call(G.noise_269, undefined, t50330, uint32_t(3)); }))) * calm2_28400)); })); })) * 1.7); double zz_28416 = (num(z_28407) - (num(dir_28408) * q2_28415));
(void)({ const Value t50333 = c2_28383; const Value t50334 = element(t50333, ((i_28413 > n0_28411) ? TX(257) : TX(258))); ({ const Value t50335[] = {({ const Value t50336[] = {Value(X_28414), Value(zz_28416)}; call(PX_28388, undefined, t50336, uint32_t(2)); }), ({ const Value t50337[] = {f3157(Value(X_28414), world_28387), Value(zz_28416)}; call(PY_28389, undefined, t50337, uint32_t(2)); })}; call(t50334, t50333, t50335, uint32_t(2)); }); });
(void)({ const Value t50338 = a2_28410; ({ const Value t50339[] = {Value(X_28414)}; invoke(t50338, NM(2), SITE(31761), t50339, uint32_t(1)); }); });
}
} }
for (Walk t50340(({ const Value t50341 = a2_28410; invoke(t50341, NM(59), SITE(31762), nullptr, uint32_t(0)); })); t50340.next();) { Value X_28417 = t50340.now();
(void)({ const Value t50342 = c2_28383; ({ const Value t50343[] = {({ const Value t50344[] = {X_28417, add(z_28407, Value((num(dir_28408) * 0.5)))}; call(PX_28388, undefined, t50344, uint32_t(2)); }), ({ const Value t50345[] = {f3157(X_28417, world_28387), add(z_28407, Value((num(dir_28408) * 0.5)))}; call(PY_28389, undefined, t50345, uint32_t(2)); })}; invoke(t50342, NM(276), SITE(31763), t50343, uint32_t(2)); }); });
}
(void)({ const Value t50346 = c2_28383; invoke(t50346, NM(277), SITE(31764), nullptr, uint32_t(0)); });
(void)({ const Value t50354 = ({ const Value t50347[] = {({ const Value t50348[] = {({ const Value t50349 = K2_28382; ({ const Value t50350[] = {({ const Value t50351 = L5_28384; ({ const Value t50352[] = {({ const Value t50353[] = {G.RUST3_3241, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_28403)))}; call(mixc18_28386, undefined, t50353, uint32_t(3)); })}; invoke(t50351, NM(193), SITE(31765), t50352, uint32_t(1)); }); })}; invoke(t50349, NM(512), SITE(31766), t50350, uint32_t(1)); }); }), get(K2_28382, NM(611), SITE(31767)), Value(0.25)}; call(mixc18_28386, undefined, t50348, uint32_t(3)); })}; call(css12_28385, undefined, t50347, uint32_t(1)); }); set(c2_28383, NM(27), t50354, SITE(31768)); t50354; });
(void)({ const Value t50355 = c2_28383; invoke(t50355, NM(204), SITE(31769), nullptr, uint32_t(0)); });
if ((calm2_28400 > 0.4)) {
{
(void)({ const Value t50357 = ({ const Value t50356[] = {G.BLACK12_3190, Value((0.3 * calm2_28400))}; call(css12_28385, undefined, t50356, uint32_t(2)); }); set(c2_28383, NM(289), t50357, SITE(31770)); t50357; });
(void)({ const double t50358 = 0.7; set(c2_28383, NM(290), Value(t50358), SITE(31771)); t50358; });
(void)({ const Value t50359 = c2_28383; invoke(t50359, NM(291), SITE(31772), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_28398, Value(0.5), 1) && (calm2_28400 > 0.35)) && less(FARS2_28392, Value(40.0), 0))) {
{
(void)({ const Value t50360 = c2_28383; invoke(t50360, NM(119), SITE(31773), nullptr, uint32_t(0)); });
{ double i_28418 = std::floor((num(X0_28390) / 1.3));
for (; ({ double t50362 = i_28418; (t50362 < (num(X1_28391) / 1.3)); }); (i_28418 = (i_28418 + 1.0))) {
{
if (({ Value t50364 = ({ const Value t50363[] = {sd_28396, Value(1350.0), Value(i_28418)}; call(G.hash_268, undefined, t50363, uint32_t(3)); }); less(t50364, Value((num(f3155(Value((i_28418 * 1.3)), world_28387)) * 0.5)), 1); })) {
continue;
}
double X_28419 = (num(({ double t50366 = i_28418; add(Value(t50366), ({ const Value t50365[] = {sd_28396, Value(1351.0), Value(i_28418)}; call(G.hash_268, undefined, t50365, uint32_t(3)); })); })) * 1.3); double z_28420 = ({ double t50368 = (num(FARS2_28392) - 0.1); (t50368 - (0.7 * num(({ const Value t50367[] = {sd_28396, Value(1352.0), Value(i_28418)}; call(G.hash_268, undefined, t50367, uint32_t(3)); })))); }); double m3_28421 = (num(f3_28393) / num(add(Value(z_28420), dz_28394))); Value x_28422 = ({ const Value t50369[] = {Value(X_28419), Value(z_28420)}; call(PX_28388, undefined, t50369, uint32_t(2)); }); Value y_28423 = ({ const Value t50370[] = {f3157(Value(X_28419), world_28387), Value(z_28420)}; call(PY_28389, undefined, t50370, uint32_t(2)); }); double t_28424 = ((0.12 + (0.4 * num(({ const Value t50371[] = {sd_28396, Value(1353.0), Value(i_28418)}; call(G.hash_268, undefined, t50371, uint32_t(3)); })))) * m3_28421);
{ double e_28425 = (-2.0);
for (; (e_28425 < 3.0); (e_28425 = (e_28425 + 1.0))) {
{
(void)({ const Value t50373 = c2_28383; ({ const Value t50374[] = {x_28422, y_28423}; invoke(t50373, NM(326), SITE(31774), t50374, uint32_t(2)); }); });
(void)({ const Value t50375 = c2_28383; ({ const Value t50376[] = {add(x_28422, Value((e_28425 * 1.2))), Value((num(y_28423) - (t_28424 * 0.7))), ({ Value t50378 = add(x_28422, Value((e_28425 * 2.4))); add(t50378, Value((std::sin(({ double t50377 = (num(get(K2_28382, NM(507), SITE(31775))) * 1.4); (t50377 + i_28418); })) * 0.5))); }), Value((num(y_28423) - (t_28424 * (1.0 - (0.1 * std::fabs(e_28425))))))}; invoke(t50375, NM(327), SITE(31776), t50376, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50383 = ({ const Value t50379[] = {({ const Value t50380[] = {({ const Value t50381 = L5_28384; ({ const Value t50382[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t50381, NM(193), SITE(31777), t50382, uint32_t(1)); }); }), get(L5_28384, NM(104), SITE(31778)), Value(0.1)}; call(mixc18_28386, undefined, t50380, uint32_t(3)); }), Value((0.9 * calm2_28400))}; call(css12_28385, undefined, t50379, uint32_t(2)); }); set(c2_28383, NM(289), t50383, SITE(31779)); t50383; });
(void)({ const double t50384 = 1.0; set(c2_28383, NM(290), Value(t50384), SITE(31780)); t50384; });
(void)({ const Value t50385 = c2_28383; invoke(t50385, NM(291), SITE(31781), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3154(const Call& c) { (void)c;  return Value(f3154(c[0])); }
// conch 111717
Value f3331(Value K2_30080, Value P15_30081, Value r4_30082, Value mat5_30083, Value i_30084, Value G23_30085, Value X_30086) { Globals& G = *now_; 
const Value t53907 = K2_30080; needObject(t53907); Value L5_30087 = get(t53907, NM(207), SITE(33746)); double a2_30088 = 1.0; double w_30089 = (7.0 + (2.6 * num(({ const Value t53908[] = {Value(1.0)}; call(r4_30082, undefined, t53908, uint32_t(1)); })))); bool two11_30090 = less(({ const Value t53909[] = {Value(2.0)}; call(r4_30082, undefined, t53909, uint32_t(1)); }), Value(0.6), 0); Value wall6_30091 = ({ const Value t53910[] = {({ Value t53912 = G.CONCH_3444; element(t53912, double(i32((num(({ const Value t53911[] = {Value(3.0)}; call(r4_30082, undefined, t53911, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30083, undefined, t53910, uint32_t(1)); }); Value white2_30092 = ({ const Value t53913[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_30083, undefined, t53913, uint32_t(1)); }); Value sh4_30093 = ({ const Value t53914[] = {({ Value t53916 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t53916, double(i32((num(({ const Value t53915[] = {Value(4.0)}; call(r4_30082, undefined, t53915, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_30083, undefined, t53914, uint32_t(1)); }); Value tin_30094 = ({ const Value t53917[] = {({ Value t53919 = G.TIN4_3443; element(t53919, double(i32((num(({ const Value t53918[] = {Value(5.0)}; call(r4_30082, undefined, t53918, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_30083, undefined, t53917, uint32_t(1)); }); double top3_30095 = (two11_30090 ? 7.0 : 4.0); bool big4_30096 = less(get(P15_30081, NM(302), SITE(33747)), Value(4.0), 1);
(void)({ const Value t53920 = P15_30081; ({ const Value t53921[] = {({ const Value t53922 = listed({Value((a2_30088 + 0.4)), Value((a2_30088 + (w_30089 / 2.0))), Value(((a2_30088 + w_30089) - 0.4))}); ({ const Value t53923[] = {Value(function(w3332, "", 1, {}, 2))}; invoke(t53922, NM(16), SITE(33748), t53923, uint32_t(1)); }); }), ({ const Value t53924[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_30083, undefined, t53924, uint32_t(1)); }), Value(2.4)}; invoke(t53920, NM(210), SITE(33749), t53921, uint32_t(3)); }); });
(void)({ const Value t53925 = P15_30081; ({ const Value t53926[] = {Value(a2_30088), Value(0.8), Value(w_30089), Value((top3_30095 - 0.8)), wall6_30091}; invoke(t53925, NM(488), SITE(33750), t53926, uint32_t(5)); }); });
if (big4_30096) {
(void)({ const Value t53927 = P15_30081; ({ const Value t53928[] = {({ const Value t53929 = global(NM(122), SITE(33751)); ({ const Value t53930[] = {made(SHAPE(6), {Value(double(i32(((top3_30095 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3333, "", 2, {Value(a2_30088), Value(w_30089)}, 2))}; invoke(t53929, NM(123), SITE(33752), t53930, uint32_t(2)); }); }), ({ const Value t53931 = K2_30080; ({ const Value t53932[] = {G.BLACK15_3436, Value(0.1)}; invoke(t53931, NM(479), SITE(33753), t53932, uint32_t(2)); }); }), Value(0.7)}; invoke(t53927, NM(210), SITE(33754), t53928, uint32_t(3)); }); });
}
if (less(({ const Value t53933[] = {Value(6.0)}; call(r4_30082, undefined, t53933, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t53934 = P15_30081; ({ const Value t53935[] = {listed({listed({Value((a2_30088 - 0.6)), Value((top3_30095 - 0.1))}), listed({Value((a2_30088 + (w_30089 / 2.0))), Value((top3_30095 + 3.1))}), listed({Value(((a2_30088 + w_30089) + 0.6)), Value((top3_30095 - 0.1))})}), tin_30094}; invoke(t53934, NM(487), SITE(33755), t53935, uint32_t(2)); }); });
 } else { (void)({ const Value t53936 = P15_30081; ({ const Value t53937[] = {listed({listed({Value((a2_30088 - 0.6)), Value((top3_30095 - 0.1))}), listed({Value((a2_30088 + (w_30089 * 0.24))), Value((top3_30095 + 2.3))}), listed({Value((a2_30088 + (w_30089 * 0.76))), Value((top3_30095 + 2.3))}), listed({Value(((a2_30088 + w_30089) + 0.6)), Value((top3_30095 - 0.1))})}), tin_30094}; invoke(t53936, NM(487), SITE(33756), t53937, uint32_t(2)); }); });
 }
if (less(({ const Value t53938[] = {Value(6.0)}; call(r4_30082, undefined, t53938, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t53939 = P15_30081; ({ const Value t53940[] = {listed({listed({Value((a2_30088 + 0.5)), Value(top3_30095)}), listed({Value((a2_30088 + (w_30089 / 2.0))), Value((top3_30095 + 2.5))}), listed({Value(((a2_30088 + w_30089) - 0.5)), Value(top3_30095)})}), wall6_30091}; invoke(t53939, NM(487), SITE(33757), t53940, uint32_t(2)); }); });
(void)({ const Value t53941 = P15_30081; ({ const Value t53942[] = {Value((a2_30088 + (w_30089 / 2.0))), Value((top3_30095 + 1.0)), Value(0.4), ({ const Value t53943[] = {K2_30080, ({ const Value t53944[] = {Value(7.0)}; call(r4_30082, undefined, t53944, uint32_t(1)); })}; call(G.pane7_3197, undefined, t53943, uint32_t(2)); })}; invoke(t53941, NM(349), SITE(33758), t53942, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53945 = P15_30081; ({ const Value t53946[] = {Value((a2_30088 + (w_30089 * 0.4))), Value((top3_30095 + 2.2)), Value((w_30089 * 0.2)), Value(0.8), white2_30092}; invoke(t53945, NM(488), SITE(33759), t53946, uint32_t(5)); }); });
}
{ double e_30101 = 0.0;
for (; (e_30101 < (two11_30090 ? 2.0 : 1.0)); (e_30101 = (e_30101 + 1.0))) {
{
double y_30102 = (0.8 + (e_30101 * 3.1));
for (Walk t53948(listed({Value(0.14), Value(0.66)})); t53948.next();) { Value u_30103 = t53948.now();
{
double x_30104 = (a2_30088 + (w_30089 * num(u_30103)));
(void)({ const Value t53949 = P15_30081; ({ const Value t53950[] = {Value(x_30104), Value((y_30102 + 0.7)), Value(1.2), Value(1.7), ({ const Value t53951[] = {K2_30080, ({ const Value t53952[] = {i_30084, Value(e_30101), Value(double(i32((num(u_30103) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t53952, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53951, uint32_t(2)); }), Value(big4_30096)}; invoke(t53949, NM(488), SITE(33760), t53950, uint32_t(6)); }); });
(void)({ const Value t53953 = P15_30081; ({ const Value t53954[] = {Value((x_30104 - 0.55)), Value((y_30102 + 0.7)), Value(0.45), Value(1.7), sh4_30093, Value(big4_30096)}; invoke(t53953, NM(488), SITE(33761), t53954, uint32_t(6)); }); });
(void)({ const Value t53955 = P15_30081; ({ const Value t53956[] = {Value((x_30104 + 1.3)), Value((y_30102 + 0.7)), Value(0.45), Value(1.7), sh4_30093, Value(big4_30096)}; invoke(t53955, NM(488), SITE(33762), t53956, uint32_t(6)); }); });
}
}
(void)({ const Value t53957 = P15_30081; ({ const Value t53958[] = {Value(((a2_30088 + (w_30089 / 2.0)) - 0.5)), Value((y_30102 + 0.1)), Value(1.0), Value(2.3), (truthy(e_30101) ? ({ const Value t53959[] = {K2_30080, ({ const Value t53960[] = {Value(8.0)}; call(r4_30082, undefined, t53960, uint32_t(1)); })}; call(G.pane7_3197, undefined, t53959, uint32_t(2)); }) : sh4_30093)}; invoke(t53957, NM(488), SITE(33763), t53958, uint32_t(5)); }); });
}
} }
Value posts3_30097 = ({ const Value t53961 = global(NM(122), SITE(33764)); ({ const Value t53962[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3334, "", 2, {Value(a2_30088), Value(w_30089)}, 2))}; invoke(t53961, NM(123), SITE(33765), t53962, uint32_t(2)); }); });
(void)({ const Value t53963 = P15_30081; ({ const Value t53964[] = {Value((a2_30088 - 0.8)), Value(0.6), Value((w_30089 + 1.6)), Value(0.26), white2_30092}; invoke(t53963, NM(488), SITE(33766), t53964, uint32_t(5)); }); });
{ double e_30107 = 0.0;
for (; (e_30107 < (two11_30090 ? 2.0 : 1.0)); (e_30107 = (e_30107 + 1.0))) {
{
double y_30108 = (0.8 + (e_30107 * 3.1));
(void)({ const Value t53966 = P15_30081; ({ const Value t53967[] = {({ const Value t53968 = posts3_30097; ({ const Value t53969[] = {Value(function(w3335, "", 1, {Value(y_30108)}, 2))}; invoke(t53968, NM(16), SITE(33767), t53969, uint32_t(1)); }); }), white2_30092, Value(Jmax(1.3, (0.16 * num(get(P15_30081, NM(302), SITE(33768))))))}; invoke(t53966, NM(210), SITE(33769), t53967, uint32_t(3)); }); });
(void)({ const Value t53970 = P15_30081; ({ const Value t53971[] = {({ Arr* t53972 = array(2); t53972->push(listed({listed({Value((a2_30088 - 0.5)), Value((y_30108 + 0.95))}), listed({Value(((a2_30088 + w_30089) + 0.5)), Value((y_30108 + 0.95))})})); spread(t53972, (big4_30096 ? ({ const Value t53973 = global(NM(122), SITE(33770)); ({ const Value t53974[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3336, "", 2, {Value(a2_30088), Value(w_30089), Value(y_30108)}, 2))}; invoke(t53973, NM(123), SITE(33771), t53974, uint32_t(2)); }); }) : Value(array()))); Value{t53972}; }), white2_30092, Value(0.9)}; invoke(t53970, NM(210), SITE(33772), t53971, uint32_t(3)); }); });
(void)({ const Value t53975 = P15_30081; ({ const Value t53976[] = {Value((a2_30088 - 0.8)), Value((y_30108 + 2.85)), Value((w_30089 + 1.6)), Value(0.26), white2_30092}; invoke(t53975, NM(488), SITE(33773), t53976, uint32_t(5)); }); });
if (big4_30096) {
(void)({ const Value t53977 = P15_30081; ({ const Value t53978[] = {({ const Value t53981 = ({ const Value t53979 = posts3_30097; ({ const Value t53980[] = {Value(0.0), Value(4.0)}; invoke(t53979, NM(74), SITE(33774), t53980, uint32_t(2)); }); }); ({ const Value t53982[] = {Value(function(w3337, "", 1, {Value(y_30108), Value(w_30089)}, 2))}; invoke(t53981, NM(206), SITE(33775), t53982, uint32_t(1)); }); }), white2_30092, Value(1.0)}; invoke(t53977, NM(210), SITE(33776), t53978, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t53983 = P15_30081; ({ const Value t53984[] = {listed({listed({Value(((a2_30088 + (w_30089 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_30088 + (w_30089 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_30088 + (w_30089 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_30088 + (w_30089 / 2.0)) + 1.0)), Value(0.0)})}), white2_30092}; invoke(t53983, NM(487), SITE(33777), t53984, uint32_t(2)); }); });
(void)({ const Value t53985[] = {K2_30080, P15_30081, listed({listed({Value((a2_30088 + (w_30089 / 2.0))), Value(3.3)})}), G.WARM18_3435, ({ const Value t53986 = L5_30087; ({ const Value t53987[] = {({ const Value t53988[] = {Value(9.0)}; call(r4_30082, undefined, t53988, uint32_t(1)); }), Value(0.4)}; invoke(t53986, NM(154), SITE(33778), t53987, uint32_t(2)); }); })}; call(G.lampRow_3258, undefined, t53985, uint32_t(5)); });
(void)({ const Value t53989 = P15_30081; ({ const Value t53990[] = {({ Arr* t53991 = array(3); t53991->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G23_30085) - 0.6)), Value(0.75)})})); t53991->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G23_30085) - 0.6)), Value(0.3)})})); spread(t53991, ({ const Value t53992 = global(NM(122), SITE(33779)); ({ const Value t53993[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w3338, "", 2, {G23_30085}, 2))}; invoke(t53992, NM(123), SITE(33780), t53993, uint32_t(2)); }); })); Value{t53991}; }), white2_30092, Value(1.1)}; invoke(t53989, NM(210), SITE(33781), t53990, uint32_t(3)); }); });
if (less(({ const Value t53994[] = {Value(10.0)}; call(r4_30082, undefined, t53994, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_30115 = ((a2_30088 + w_30089) + 1.35); double h4_30116 = (0.85 + (0.35 * num(({ const Value t53995[] = {Value(30.0)}; call(r4_30082, undefined, t53995, uint32_t(1)); }))));
(void)({ const Value t53996 = P15_30081; ({ const Value t53997[] = {({ const Value t53998[] = {Value(double(i32(num(i_30084)) & i32(255.0))), Value(x_30115), Value(h4_30116), Value(1.25), Value(h4_30116), Value(23.0), Value(0.2)}; call(G.blob2_3211, undefined, t53998, uint32_t(7)); }), ({ const Value t53999[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_30083, undefined, t53999, uint32_t(1)); }), Value(false)}; invoke(t53996, NM(487), SITE(33782), t53997, uint32_t(3)); }); });
(void)({ const Value t54000[] = {P15_30081, Value(double(i32((num(i_30084) * 5.0)) & i32(1023.0))), Value(x_30115), Value((h4_30116 + 0.1)), Value(0.95), Value((h4_30116 * 0.75)), ({ const Value t54001[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_30083, undefined, t54001, uint32_t(1)); }), ({ const Value t54002[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_30083, undefined, t54002, uint32_t(1)); })}; call(G.bloom_3210, undefined, t54000, uint32_t(8)); });
}
}
if (less(({ const Value t54003[] = {Value(11.0)}; call(r4_30082, undefined, t54003, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t54007 = (7.0 + (4.0 * num(({ const Value t54004[] = {Value(12.0)}; call(r4_30082, undefined, t54004, uint32_t(1)); })))); double t54008 = (num(i_30084) * 3.0); Value t54009 = ({ const Value t54005[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_30083, undefined, t54005, uint32_t(1)); }); f3305(K2_30080, P15_30081, Value(((a2_30088 + w_30089) + 2.0)), Value(t54007), Value(t54008), t54009, (less(({ const Value t54006[] = {Value(13.0)}; call(r4_30082, undefined, t54006, uint32_t(1)); }), Value(0.6), 0) ? TX(2241) : TX(2249))); });
}
if ((less(({ const Value t54010[] = {Value(14.0)}; call(r4_30082, undefined, t54010, uint32_t(1)); }), Value(0.35), 0) && less(get(L5_30087, NM(65), SITE(33783)), Value(0.8), 0))) {
(void)({ const Value t54011 = K2_30080; ({ const Value t54012[] = {add(add(X_30086, Value(a2_30088)), Value(2.0)), Value(58.6), ({ Obj* t54013 = object(2); copyInto(t54013, ({ const Value t54014 = K2_30080; ({ const Value t54015[] = {i_30084}; invoke(t54014, NM(578), SITE(33784), t54015, uint32_t(1)); }); })); t54013->put(NM(361), TX(1324)); Value{t54013}; })}; invoke(t54011, NM(579), SITE(33785), t54012, uint32_t(3)); }); });
}
return undefined;
}
Value w3331(const Call& c) { (void)c;  return Value(f3331(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r4 117444
Value f3470(Value n3_31270, Value Q6_31249, double key7_31254, Box* i_31261) { Globals& G = *now_; 
return ({ const Value t56697[] = {add(get(Q6_31249, NM(516), SITE(35423)), Value(key7_31254)), add(Value(7320.0), n3_31270), i_31261->v}; call(G.hash_268, undefined, t56697, uint32_t(3)); });
}
Value w3470(const Call& c) { (void)c; const Value Q6_31249 = c.fn->held_()[0]; const double key7_31254 = num(c.fn->held_()[1]); Box* i_31261 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3470(c[0], Q6_31249, key7_31254, i_31261)); }
// P15 118683
Value f3603(Value q2_32082, Value K2_32075, Value L5_32080) { 
return ({ const Value t58797 = K2_32075; ({ const Value t58798[] = {({ const Value t58799 = L5_32080; ({ const Value t58800[] = {q2_32082}; invoke(t58799, NM(193), SITE(36642), t58800, uint32_t(1)); }); }), get(L5_32080, NM(104), SITE(36643)), Value(0.12)}; invoke(t58797, NM(480), SITE(36644), t58798, uint32_t(3)); }); });
}
Value w3603(const Call& c) { (void)c; const Value K2_32075 = c.fn->held_()[0]; const Value L5_32080 = c.fn->held_()[1]; return Value(f3603(c[0], K2_32075, L5_32080)); }
// function 119723
Value w3672(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const Value q2_32631 = c.fn->held_()[1]; const Value X_32634 = c.fn->held_()[2];   
return f3677(K2_32627, q2_32631, X_32634);
}
// function 119905
Value w3694(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32763 = c.fn->held_()[0]; Box* i_32765 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_32771 = c.fn->held_()[2];  Value c2_32775 = c[0]; 
return ({ Value t60210 = ({ const Value t60209[] = {c2_32775, null}; call(G.FAKE_3801, undefined, t60209, uint32_t(2)); }); Value t60211 = made(SHAPE(598), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t60212 = i_32765->v; f3661(t60210, q2_32763, t60211, t60212, k_32771, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE21_3775); });
}
// fronts13 121721
Value f3752(Value K2_33209) { Globals& G = *now_; 
Box* mat5_33226 = box();
if (!truthy(({ const Value t61127[] = {K2_33209, TX(486)}; call(G.either2_3864, undefined, t61127, uint32_t(2)); }))) {
return undefined;
}
const Value t61128 = K2_33209; needObject(t61128); Value world_33210 = get(t61128, NM(515), SITE(38096)); Value right3_33211 = get(t61128, NM(526), SITE(38097)); Value box11_33212 = get(t61128, NM(488), SITE(38098)); Value PX_33213 = get(t61128, NM(523), SITE(38099)); Value PY_33214 = get(t61128, NM(524), SITE(38100)); Value f3_33215 = get(t61128, NM(116), SITE(38101)); Value dz_33216 = get(t61128, NM(517), SITE(38102)); Value s2_33217 = get(t61128, NM(103), SITE(38103)); Value around2_33218 = get(t61128, NM(450), SITE(38104)); Value clearOf_33219 = get(t61128, NM(530), SITE(38105)); Value c2_33220 = get(t61128, NM(186), SITE(38106)); Value L5_33221 = get(t61128, NM(207), SITE(38107)); double z_33222 = 60.0; double m3_33223 = (num(f3_33215) / num(add(Value(z_33222), dz_33216))); double G23_33224 = 21.0; Value ink2_33225 = ({ const Value t61129 = K2_33209; ({ const Value t61130[] = {get(K2_33209, NM(49), SITE(38108)), Value(0.7)}; invoke(t61129, NM(479), SITE(38109), t61130, uint32_t(2)); }); }); mat5_33226->v = Value(function(w3753, "mat5", 1, {K2_33209, Value(reinterpret_cast<uint64_t>(mat5_33226), 0)}, 2));
(void)({ const Value t61131 = Value(function(w3754, "", 1, {K2_33209, L5_33221}, 2)); set(mat5_33226->v, NM(1757), t61131, SITE(38110)); t61131; });
{ Box* i_33229 = box(Value((std::floor(((num(s2_33217) - ((({ Value t61134 = ({ const Value t61133[] = {s2_33217, Value(z_33222)}; call(PX_33213, undefined, t61133, uint32_t(2)); }); (num(t61134) - num(get(box11_33212, NM(7), SITE(38111)))); }) + 60.0) / m3_33223)) / G23_33224)) - 1.0)));
for (bool t61132 = false;; t61132 = true) { if (t61132) { i_33229 = box(i_33229->v); (i_33229->v = Value((num(i_33229->v) + 1.0)));
 } if (!({ Value t61136 = i_33229->v; less(t61136, Value(std::ceil((num(add(s2_33217, Value((((num(right3_33211) - num(({ const Value t61135[] = {s2_33217, Value(z_33222)}; call(PX_33213, undefined, t61135, uint32_t(2)); }))) + 40.0) / m3_33223)))) / G23_33224))), 2); })) break;
{
double X_33230 = (num(i_33229->v) * G23_33224); Value r4_33231 = Value(function(w3755, "r4", 1, {world_33210, Value(reinterpret_cast<uint64_t>(i_33229), 0)}, 2)); Value t_33232 = ({ const Value t61137[] = {K2_33209, Value(X_33230)}; call(G.homeAt_996, undefined, t61137, uint32_t(2)); });
if (truthy(({ const bool t61141 = ((!truthy(t_33232) || less(f3755(Value(0.0), world_33210, i_33229), Value(0.92), 1)) || !truthy(({ const Value t61138[] = {Value((X_33230 + (G23_33224 / 2.0))), Value(28.0)}; call(clearOf_33219, undefined, t61138, uint32_t(2)); }))); t61141 ? Value(t61141) : ({ const Value t61139 = around2_33218; ({ const Value t61140[] = {Value(function(w3756, "", 1, {Value(X_33230), Value(G23_33224)}, 2))}; invoke(t61139, NM(73), SITE(38112), t61140, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t61142 = 0.9; set(c2_33220, NM(290), Value(t61142), SITE(38113)); t61142; });
(void)({ const Value t61143 = ink2_33225; set(c2_33220, NM(289), t61143, SITE(38114)); t61143; });
Value P15_33233 = ({ const Value t61144[] = {K2_33209, ({ const Value t61145[] = {Value(X_33230), Value(z_33222)}; call(PX_33213, undefined, t61145, uint32_t(2)); }), add(({ const Value t61146[] = {({ const Value t61147 = world_33210; ({ const Value t61148[] = {Value((X_33230 + (G23_33224 / 2.0)))}; invoke(t61147, NM(42), SITE(38115), t61148, uint32_t(1)); }); }), Value(z_33222)}; call(PY_33214, undefined, t61146, uint32_t(2)); }), Value(2.0)), Value(m3_33223), ink2_33225}; call(G.pen5_3198, undefined, t61144, uint32_t(5)); });
(void)({ Value t61150 = i_33229->v; f3757(K2_33209, P15_33233, r4_33231, mat5_33226->v, num(t61150), G23_33224, ({ Value t61149 = G.SIGNS_3885; element(t61149, Jmod((Jmod((num(i_33229->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3752(const Call& c) { (void)c;  return Value(f3752(c[0])); }
// h4 122852
Value f3795(double e_33551, Value R6_33519, Value land3_33513, Value n3_33500, Value K2_33499, Value i0_33502) { 
return ({ Value t61921 = get(R6_33519, NM(140), SITE(38548)); element(t61921, ({ const Value t61919 = land3_33513; ({ const Value t61920[] = {n3_33500, get(K2_33499, NM(116), SITE(38549)), add(i0_33502, Value(e_33551))}; invoke(t61919, NM(1502), SITE(38550), t61920, uint32_t(3)); }); })); });
}
// flats_ 123555
Value f3854(Value K2_34030, Value P15_34031, Value a2_34032, Value w_34033, Value s2_34034, Value X_34035, Value fl_34036, Value Z7_34037) { Globals& G = *now_; if (missing(Z7_34037)) Z7_34037 = Value(G.FZ_3981); 
const Value t62928 = K2_34030; needObject(t62928); Value L5_34038 = get(t62928, NM(207), SITE(39098)); Value f3_34039 = ({ const Value t62929[] = {K2_34030}; call(G.near6_3195, undefined, t62929, uint32_t(1)); }); double h4_34041 = 2.95; double g_34042 = 3.6; double top3_34043 = (g_34042 + (num(fl_34036) * h4_34041)); Value ti_34044 = ({ Value t62930 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t62930, double(i32((num(f3855(1.0, s2_34034)) * 5.0)) | i32(0.0))); }); double n3_34045 = Jmax(2.0, double(i32((num(w_34033) / 3.4)) | i32(0.0))); bool fine2_34046 = ((less(get(get(K2_34030, NM(504), SITE(39099)), NM(542), SITE(39100)), Value(0.05), 0) && less(get(L5_34038, NM(502), SITE(39101)), Value(0.4), 1)) && less(({ const Value t62931[] = {K2_34030}; call(G.hourOf_3917, undefined, t62931, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t62932[] = {K2_34030, P15_34031, X_34035, a2_34032, w_34033, Value(top3_34043), Z7_34037, Value(11.0), ({ const Value t62933[] = {({ const Value t62934 = ti_34044; ({ const Value t62935[] = {Value(function(w3856, "", 1, {}, 2))}; invoke(t62934, NM(16), SITE(39102), t62935, uint32_t(1)); }); })}; call(f3_34039, undefined, t62933, uint32_t(1)); })}; call(G.flank2_3989, undefined, t62932, uint32_t(9)); });
(void)({ const Value t62936 = P15_34031; ({ const Value t62937[] = {a2_34032, Value(0.0), w_34033, Value(top3_34043), ({ const Value t62938[] = {ti_34044}; call(f3_34039, undefined, t62938, uint32_t(1)); })}; invoke(t62936, NM(488), SITE(39103), t62937, uint32_t(5)); }); });
(void)({ const Value t62939[] = {K2_34030, P15_34031, add(a2_34032, Value(0.2)), Value(g_34042), Value((num(w_34033) - 0.4)), Value((num(fl_34036) * h4_34041)), Value((n3_34045 * 2.0)), fl_34036, s2_34034, made(SHAPE(616), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3935, undefined, t62939, uint32_t(10)); });
Value rail4_34047 = ({ const Value t62940[] = {({ const Value t62941 = ti_34044; ({ const Value t62942[] = {Value(function(w3857, "", 1, {}, 2))}; invoke(t62941, NM(16), SITE(39104), t62942, uint32_t(1)); }); })}; call(f3_34039, undefined, t62940, uint32_t(1)); });
{ double e_34051 = 0.0;
for (; less(Value(e_34051), fl_34036, 0); (e_34051 = (e_34051 + 1.0))) {
{
(void)({ const Value t62944 = P15_34031; ({ const Value t62945[] = {add(a2_34032, Value(0.1)), Value(((g_34042 + (e_34051 * h4_34041)) + 0.08)), Value((num(w_34033) - 0.2)), Value(0.92), rail4_34047, Value(false)}; invoke(t62944, NM(488), SITE(39105), t62945, uint32_t(6)); }); });
if (less(get(P15_34031, NM(302), SITE(39106)), Value(5.0), 1)) {
{ double k_34052 = 0.0;
for (; (k_34052 < n3_34045); (k_34052 = (k_34052 + 1.0))) {
{
Value v_34053 = ({ const Value t62947[] = {s2_34034, Value(e_34051), Value((k_34052 + 9.0))}; call(G.hash_268, undefined, t62947, uint32_t(3)); });
if ((fine2_34046 && less(v_34053, Value(0.22), 0))) {
(void)({ const Value t62948 = P15_34031; ({ const Value t62949[] = {({ Value t62950 = add(a2_34032, Value(0.4)); add(t62950, Value(((k_34052 * num(w_34033)) / n3_34045))); }), Value(((g_34042 + (e_34051 * h4_34041)) + 0.2)), Value(((num(w_34033) / n3_34045) * 0.5)), Value(0.9), ({ const Value t62951[] = {({ const Value t62952[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_34053) * 4.5))}; call(G.pickOf3_3983, undefined, t62952, uint32_t(2)); })}; call(f3_34039, undefined, t62951, uint32_t(1)); }), Value(false)}; invoke(t62948, NM(488), SITE(39107), t62949, uint32_t(6)); }); });
} else {
if (less(v_34053, Value(0.8), 1)) {
(void)({ const Value t62953 = P15_34031; ({ const Value t62954[] = {({ Value t62955 = add(a2_34032, Value(0.3)); add(t62955, Value((((k_34052 + 0.6) * num(w_34033)) / n3_34045))); }), Value(((g_34042 + (e_34051 * h4_34041)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t62956[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_34039, undefined, t62956, uint32_t(1)); }), Value(false)}; invoke(t62953, NM(488), SITE(39108), t62954, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t62957 = P15_34031; ({ const Value t62958[] = {({ const Value t62961 = ({ const Value t62959 = global(NM(122), SITE(39109)); ({ const Value t62960[] = {made(SHAPE(6), {Value((n3_34045 + 1.0))}), Value(function(w3858, "", 2, {a2_34032, w_34033, Value(n3_34045), Value(g_34042), Value(top3_34043)}, 2))}; invoke(t62959, NM(123), SITE(39110), t62960, uint32_t(2)); }); }); ({ const Value t62962[] = {({ const Value t62963 = global(NM(122), SITE(39111)); ({ const Value t62964[] = {made(SHAPE(6), {fl_34036}), Value(function(w3859, "", 2, {a2_34032, Value(g_34042), Value(h4_34041), w_34033}, 2))}; invoke(t62963, NM(123), SITE(39112), t62964, uint32_t(2)); }); })}; invoke(t62961, NM(358), SITE(39113), t62962, uint32_t(1)); }); }), ({ const Value t62965[] = {K2_34030, Value(0.22)}; call(G.shade9_3936, undefined, t62965, uint32_t(2)); }), Value(0.7)}; invoke(t62957, NM(210), SITE(39114), t62958, uint32_t(3)); }); });
(void)({ const Value t62966 = P15_34031; ({ const Value t62967[] = {Value((num(a2_34032) - 0.05)), Value(top3_34043), add(w_34033, Value(0.1)), Value(0.5), ({ const Value t62968[] = {({ const Value t62969 = ti_34044; ({ const Value t62970[] = {Value(function(w3860, "", 1, {}, 2))}; invoke(t62969, NM(16), SITE(39115), t62970, uint32_t(1)); }); })}; call(f3_34039, undefined, t62968, uint32_t(1)); })}; invoke(t62966, NM(488), SITE(39116), t62967, uint32_t(5)); }); });
if (less(f3855(2.0, s2_34034), Value(0.5), 0)) {
(void)({ const Value t62971 = P15_34031; ({ const Value t62972[] = {add(a2_34032, Value((num(w_34033) * 0.3))), Value((top3_34043 + 0.5)), Value(2.6), Value(2.1), ({ const Value t62973[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_34039, undefined, t62973, uint32_t(1)); })}; invoke(t62971, NM(488), SITE(39117), t62972, uint32_t(5)); }); });
}
if (less(f3855(3.0, s2_34034), Value(0.5), 0)) {
{
(void)({ Value t62974 = add(a2_34032, Value(0.2)); double t62975 = (num(w_34033) * 0.5); f3838(K2_34030, P15_34031, t62974, t62975, g_34042, add(s2_34034, Value(5.0)), X_34035, undefined); });
(void)({ const Value t62976 = P15_34031; ({ const Value t62977[] = {add(a2_34032, Value((num(w_34033) * 0.56))), Value(0.0), Value((num(w_34033) * 0.4)), Value((g_34042 - 0.6)), ({ const Value t62978 = K2_34030; ({ const Value t62979[] = {({ const Value t62980 = K2_34030; ({ const Value t62981[] = {({ const Value t62982 = L5_34038; ({ const Value t62983[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t62982, NM(193), SITE(39118), t62983, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t62984[] = {K2_34030}; call(G.eve3_3928, undefined, t62984, uint32_t(1)); }))))}; invoke(t62980, NM(480), SITE(39119), t62981, uint32_t(3)); }); })}; invoke(t62978, NM(479), SITE(39120), t62979, uint32_t(1)); }); })}; invoke(t62976, NM(488), SITE(39121), t62977, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t62985 = P15_34031; ({ const Value t62986[] = {add(a2_34032, Value(0.2)), Value(0.0), Value((num(w_34033) - 0.4)), Value((g_34042 - 0.3)), ({ const Value t62987[] = {({ const Value t62988 = ti_34044; ({ const Value t62989[] = {Value(function(w3861, "", 1, {}, 2))}; invoke(t62988, NM(16), SITE(39122), t62989, uint32_t(1)); }); })}; call(f3_34039, undefined, t62987, uint32_t(1)); })}; invoke(t62985, NM(488), SITE(39123), t62986, uint32_t(5)); }); });
(void)({ const Value t62990 = P15_34031; ({ const Value t62991[] = {add(a2_34032, Value((num(w_34033) * 0.4))), Value(0.0), Value((num(w_34033) * 0.2)), Value(2.5), ({ const Value t62992 = K2_34030; ({ const Value t62993[] = {({ const Value t62994 = K2_34030; ({ const Value t62995[] = {({ const Value t62996 = L5_34038; ({ const Value t62997[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62996, NM(193), SITE(39124), t62997, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t62998[] = {K2_34030}; call(G.eve3_3928, undefined, t62998, uint32_t(1)); }))))}; invoke(t62994, NM(480), SITE(39125), t62995, uint32_t(3)); }); })}; invoke(t62992, NM(479), SITE(39126), t62993, uint32_t(1)); }); })}; invoke(t62990, NM(488), SITE(39127), t62991, uint32_t(5)); }); });
{ double e_34060 = 0.0;
for (; (e_34060 < 3.0); (e_34060 = (e_34060 + 1.0))) {
(void)({ const Value t63000 = P15_34031; ({ const Value t63001[] = {({ const Value t63002[] = {Value(({ double t63003 = (num(s2_34034) * 3.0); (t63003 + e_34060); })), add(a2_34032, Value((num(w_34033) * (0.1 + (0.12 * e_34060))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t63002, uint32_t(7)); }), ({ const Value t63004[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_34039, undefined, t63004, uint32_t(1)); }), Value(false)}; invoke(t63000, NM(487), SITE(39128), t63001, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3854(const Call& c) { (void)c;  return Value(f3854(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// r4 124048
Value f3912(double n3_34396, Value world_34378, Box* i_34390) { Globals& G = *now_; 
return ({ const Value t63932[] = {get(world_34378, NM(516), SITE(39525)), Value((4700.0 + n3_34396)), i_34390->v}; call(G.hash_268, undefined, t63932, uint32_t(3)); });
}
// function 124084
Value w3915(const Call& c) { (void)c;   const double p_34423 = num(c.fn->held_()[0]); const Value q2_34424 = c.fn->held_()[1];  Value e_34425 = c[0]; 
return Value(((equal(get(e_34425, NM(83), SITE(39592)), TX(54)) || equal(get(e_34425, NM(83), SITE(39593)), TX(55))) ? (std::fabs((p_34423 - num(get(e_34425, NM(103), SITE(39586))))) < 110.0) : (((!equal(get(e_34425, NM(83), SITE(39587)), TX(587)) && !equal(get(e_34425, NM(83), SITE(39588)), TX(486))) && less(q2_34424, Value((num(get(e_34425, NM(103), SITE(39589))) - 6.0)), 1)) && less(Value(p_34423), add(({ const Value t64022 = get(e_34425, NM(101), SITE(39590)); !t64022.none() ? t64022 : get(e_34425, NM(103), SITE(39591)); }), Value(6.0)), 0))));
}
// koinobori 125223
Value f4009(Value K2_35144, Value P15_35145, double a2_35146, double h4_35147, Value s2_35148) { Globals& G = *now_; 
Value f3_35149 = ({ const Value t66132[] = {K2_35144}; call(G.near6_3195, undefined, t66132, uint32_t(1)); }); Value w_35150 = ({ const Value t66133[] = {Value((num(({ const Value t66134 = get(get(K2_35144, NM(504), SITE(40606)), NM(505), SITE(40607)); truthy(t66134) ? t66134 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_264, undefined, t66133, uint32_t(3)); }); Value wheel6_35151 = ({ const Value t66135 = K2_35144; ({ const Value t66136[] = {add(TX(2541), Value(Jmod(num(s2_35148), 9.0))), Value((0.6 + (num(w_35150) * 4.0)))}; invoke(t66135, NM(610), SITE(40608), t66136, uint32_t(2)); }); });
(void)({ const Value t66137 = P15_35145; ({ const Value t66138[] = {listed({listed({listed({Value(a2_35146), Value(0.0)}), listed({Value(a2_35146), Value(h4_35147)})})}), ({ const Value t66139[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_35149, undefined, t66139, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_35145, NM(302), SITE(40609))))))}; invoke(t66137, NM(210), SITE(40610), t66138, uint32_t(3)); }); });
(void)({ const Value t66140 = P15_35145; ({ const Value t66141[] = {({ const Value t66142 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t66143[] = {Value(function(w4010, "", 1, {Value(a2_35146), wheel6_35151, Value(h4_35147)}, 2))}; invoke(t66142, NM(16), SITE(40611), t66143, uint32_t(1)); }); }), ({ const Value t66144[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_35149, undefined, t66144, uint32_t(1)); }), Value(1.0)}; invoke(t66140, NM(210), SITE(40612), t66141, uint32_t(3)); }); });
(void)({ const Value t66145 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t66146[] = {Value(function(w4011, "", 2, {Value(h4_35147), w_35150, K2_35144, s2_35148, Value(a2_35146), P15_35145, f3_35149}, 2))}; invoke(t66145, NM(21), SITE(40613), t66146, uint32_t(1)); }); });
return undefined;
}
// one11 126486
Value f4034(double X2_35383, double s3_35384, bool still13_35375, Value u_35376, Value look7_35371, bool dress9_35362, Value t_35357, Value K2_35356, double z_35379, Value d_35361, double dir_35374) { Globals& G = *now_; 
Value w_35385 = (still13_35375 ? ({ 0.0; undefined; }) : ({ Value t66621 = ({ const Value t66619[] = {u_35376}; call(G.step3_4080, undefined, t66619, uint32_t(1)); }); add(t66621, Value((num(({ const Value t66620[] = {Value(s3_35384), Value(79.0)}; call(G.hash_268, undefined, t66620, uint32_t(2)); })) * 3.0))); })); bool town2_35386 = ((equal(look7_35371, TX(2478)) || equal(look7_35371, TX(573))) || equal(look7_35371, TX(2395)));
if (((town2_35386 && dress9_35362) && ({ Value t66623 = ({ const Value t66622[] = {Value(s3_35384), Value(80.0)}; call(G.hash_268, undefined, t66622, uint32_t(2)); }); less(t66623, Value(((equal(look7_35371, TX(573)) && less(t_35357, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t66628 = ({ const Value t66624[] = {Value(s3_35384), Value(997.0)}; call(G.mod2_3982, undefined, t66624, uint32_t(2)); }); f4031(K2_35356, Value(X2_35383), Value(z_35379), t66628, made(SHAPE(649), {Value((equal(look7_35371, TX(573)) || less(({ const Value t66625 = G.WHEN_3921; ({ const Value t66626[] = {d_35361}; invoke(t66625, NM(1787), SITE(40908), t66626, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_35374), w_35385, Value(0.94), Value((less(({ const Value t66627[] = {Value(s3_35384), Value(81.0)}; call(G.hash_268, undefined, t66627, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_35387 = (((equal(look7_35371, TX(777)) || equal(look7_35371, TX(2394))) || equal(look7_35371, TX(2111))) && less(({ const Value t66629[] = {Value(s3_35384), Value(82.0)}; call(G.hash_268, undefined, t66629, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t66630 = K2_35356; ({ const Value t66631[] = {Value(X2_35383), Value(z_35379), ({ Obj* t66632 = object(7); copyInto(t66632, ({ const Value t66633 = K2_35356; ({ const Value t66634[] = {({ const Value t66635[] = {Value(s3_35384), Value(9973.0)}; call(G.mod2_3982, undefined, t66635, uint32_t(2)); })}; invoke(t66633, NM(578), SITE(40909), t66634, uint32_t(1)); }); })); t66632->put(NM(370), Value(dir_35374)); t66632->put(NM(784), w_35385); t66632->put(NM(361), (still13_35375 ? (less(({ const Value t66636[] = {Value(s3_35384), Value(83.0)}; call(G.hash_268, undefined, t66636, uint32_t(2)); }), Value(0.6), 0) ? TX(636) : TX(509)) : ({ 0.0; undefined; }))); t66632->put(NM(152), Value((0.95 + (0.08 * num(({ const Value t66637[] = {Value(s3_35384), Value(84.0)}; call(G.hash_268, undefined, t66637, uint32_t(2)); })))))); t66632->put(NM(84), (less(({ const Value t66638[] = {Value(s3_35384), Value(85.0)}; call(G.hash_268, undefined, t66638, uint32_t(2)); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); copyInto(t66632, (suit2_35387 ? made(SHAPE(248), {((less(d_35361, Value(150.0), 1) && less(d_35361, Value(272.0), 0)) ? TX(2542) : TX(2543)), TX(2544), ({ 0.0; undefined; })}) : Value(object()))); Value{t66632}; })}; invoke(t66630, NM(579), SITE(40910), t66631, uint32_t(3)); }); });
return undefined;
}
// near14 130296
Value f4213(Value l_36504, double v_36505) { 
return get(element(l_36504, Jround((v_36505 * (num(lengthOf(l_36504, SITE(42276))) - 1.0)))), NM(124), SITE(42277));
}
// function 130868
Value w4307(const Call& c) { (void)c;   const Value X_37316 = c.fn->held_()[0]; const Value r4_37317 = c.fn->held_()[1];  Value q2_37320 = c[0]; 
return Value((less(X_37316, Value((num(get(q2_37320, NM(103), SITE(43102))) - num(r4_37317))), 1) && less(X_37316, add(get(q2_37320, NM(101), SITE(43103)), r4_37317), 0)));
}
// function 130877
Value w4312(const Call& c) { (void)c;   const Value X_37327 = c.fn->held_()[0];  Value q2_37336 = c[0]; 
return Value((less(X_37327, Value((num(get(q2_37336, NM(103), SITE(43110))) - 10.0)), 1) && less(X_37327, add(get(q2_37336, NM(101), SITE(43111)), Value(10.0)), 0)));
}
// function 132335
Value w4402(const Call& c) { Globals& G = *now_; (void)c;   const Value e_38081 = c.fn->held_()[0]; const double m3_38076 = num(c.fn->held_()[1]);  Value h4_38084 = c[0]; 
return Value((equal(get(h4_38084, NM(271), SITE(44005)), e_38081) && ({ double t71399 = std::fabs((num(get(h4_38084, NM(481), SITE(44006))) - m3_38076)); less(Value(t71399), get(({ const Value t71398[] = {h4_38084}; call(G.niche_1541, undefined, t71398, uint32_t(1)); }), NM(295), SITE(44007)), 0); })));
}
// function 134905
Value w4470(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38646 = c[0]; Value X_38647 = c[1]; Value h4_38648 = c[2]; 
double l_38649 = (13.0 + (17.0 * num(({ const Value t71950[] = {Value(0.0)}; call(h4_38648, undefined, t71950, uint32_t(1)); })))); Value a3_38650 = add(X_38647, Value((20.0 * num(({ const Value t71951[] = {Value(1.0)}; call(h4_38648, undefined, t71951, uint32_t(1)); }))))); Value v_38651 = ({ Value t71952 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t71952, Jmod((Jmod(num(i_38646), 5.0) + 5.0), 5.0)); });
if (!equal(i_38646, Value(0.0))) {
(void)f4466(a3_38650, l_38649, L5_38549, (num(R6_38550) - num(L5_38549)), v_38651, h4_38648, 0.55, out10_38548);
}
return undefined;
}
// function 135160
Value w4510(const Call& c) { (void)c;   const Value r4_38881 = c.fn->held_()[0]; const Value q2_38880 = c.fn->held_()[1];  Value x_38885 = c[0]; Value y_38886 = c[1]; 
return Value(({ double t72294 = (num(x_38885) - num(y_38886)); (t72294 * Jsign(({ Value t72293 = element(r4_38881, 1.0); (num(t72293) - num(element(q2_38880, 1.0))); }))); }));
}
// temples 135414
Value f4535(Value sc_39092, Value L5_39093, double S03_39094, Value len3_39095, Value line10_39096, Value at19_39097) { Globals& G = *now_; 
Value w_39098 = get(sc_39092, NM(4), SITE(44460)); Value sd_39099 = get(w_39098, NM(516), SITE(44461)); Value snow2_39100 = get(sc_39092, NM(559), SITE(44462));
for (Walk t72514(listed({Value((-1.0)), Value(1.0)})); t72514.next();) { Value side8_39101 = t72514.now();
{ double i_39102 = std::floor(({ double t72516 = (S03_39094 - G.CELL15_4439); (t72516 / G.CELL15_4439); }));
for (; ({ double t72518 = ({ double t72517 = i_39102; (t72517 * G.CELL15_4439); }); less(Value(t72518), add(Value(S03_39094), len3_39095), 0); }); (i_39102 = (i_39102 + 1.0))) {
{
double n3_39103 = ({ double t72519 = i_39102; (t72519 + (less(side8_39101, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_39105 = ({ double t72521 = ({ double t72520 = (i_39102 + 0.1); (t72520 + (0.8 * num(f4536(1.0, undefined, sd_39099, n3_39103)))); }); (t72521 * G.CELL15_4439); });
if ((((((X_39105 < S03_39094) || less(Value(X_39105), add(Value(S03_39094), len3_39095), 3)) || less(f4536(0.0, undefined, sd_39099, n3_39103), Value(0.66), 1)) || less(({ const Value t72522[] = {w_39098, Value(X_39105)}; call(G.rimAt_4446, undefined, t72522, uint32_t(2)); }), Value(0.9), 0)) || less(({ const Value t72523[] = {w_39098, Value(X_39105), side8_39101}; call(G.plateauAt_1487, undefined, t72523, uint32_t(3)); }), Value(0.02), 1))) {
continue;
}
Value p_39106 = ({ const Value t72524[] = {Value(X_39105)}; call(line10_39096, undefined, t72524, uint32_t(1)); }); double o_39107 = (640.0 + (230.0 * num(f4536(2.0, undefined, sd_39099, n3_39103)))); double v_39108 = std::fabs(num(({ const Value t72525[] = {p_39106, Value((num(side8_39101) * o_39107))}; call(G.bow2_4175, undefined, t72525, uint32_t(2)); }))); double k_39109 = ((0.17 * v_39108) / 760.0); Value q__39110 = ({ Value t72532 = ({ Value t72528 = ({ Value t72527 = get(p_39106, NM(7), SITE(44463)); add(t72527, element(({ const Value t72526[] = {p_39106, Value((num(side8_39101) * v_39108))}; call(G.aside_4172, undefined, t72526, uint32_t(2)); }), 0.0)); }); add(t72528, get(sc_39092, NM(1860), SITE(44464))); }); f4527(sc_39092, t72532, ({ Value t72531 = ({ Value t72530 = get(p_39106, NM(522), SITE(44465)); add(t72530, element(({ const Value t72529[] = {p_39106, Value((num(side8_39101) * v_39108))}; call(G.aside_4172, undefined, t72529, uint32_t(2)); }), 1.0)); }); add(t72531, get(sc_39092, NM(1861), SITE(44466))); }), Value(X_39105), v_39108); }); Value H7_39111 = get(q__39110, NM(140), SITE(44467));
if (less(get(q__39110, NM(61), SITE(44468)), Value(0.9), 0)) {
continue;
}
bool pale2_39112 = less(f4536(3.0, undefined, sd_39099, n3_39103), Value(0.5), 0); double first4_39113 = (pale2_39112 ? 0.0 : 3.0); double top3_39114 = (pale2_39112 ? (2200.0 - (60.0 * num(f4536(4.0, undefined, sd_39099, n3_39103)))) : (1960.0 - (70.0 * num(f4536(4.0, undefined, sd_39099, n3_39103))))); double wide4_39115 = ((pale2_39112 ? 26.0 : 60.0) + (50.0 * num(f4536(5.0, undefined, sd_39099, n3_39103)))); double long4_39116 = (1.0 + (0.9 * num(f4536(6.0, undefined, sd_39099, n3_39103)))); double size2_39117 = (v_39108 / 760.0); double turn8_39118 = (num(f4536(7.0, undefined, sd_39099, n3_39103)) * 3.14); Value rings4_39119 = Value(array());
{ Box* j_39122 = box(Value(first4_39113));
for (bool t72533 = false;; t72533 = true) { if (t72533) { j_39122 = box(j_39122->v); (j_39122->v = Value((num(j_39122->v) + 1.0)));
 } if (!({ Value t72534 = j_39122->v; less(t72534, lengthOf(G.BEDS_4442, SITE(44469)), 0); })) break;
{
double h4_39123 = (equal(j_39122->v, Value(first4_39113)) ? top3_39114 : ({ double t72536 = (top3_39114 - (8.0 * (num(j_39122->v) - first4_39113))); Jmin(t72536, num(element(({ Value t72535 = G.BEDS_4442; element(t72535, j_39122->v); }), 0.0))); })); double out10_39124 = (wide4_39115 + (({ Value t72538 = element(({ Value t72537 = G.BEDS_4442; element(t72537, j_39122->v); }), 1.0); (num(t72538) - num(element(element(G.BEDS_4442, first4_39113), 1.0))); }) * 0.62));
(void)({ const Value t72539 = rings4_39119; ({ const Value t72540[] = {({ const Value t72541 = global(NM(122), SITE(44470)); ({ const Value t72542[] = {made(SHAPE(6), {Value(G.SIDES3_4440)}), Value(function(w4537, "", 2, {Value(out10_39124), Value(size2_39117), Value(long4_39116), H7_39111, Value(h4_39123), Value(k_39109), Value(turn8_39118), at19_39097, p_39106, side8_39101, Value(o_39107), sc_39092, Value(n3_39103), Value(reinterpret_cast<uint64_t>(j_39122), 0), sd_39099}, 2))}; invoke(t72541, NM(123), SITE(44471), t72542, uint32_t(2)); }); })}; invoke(t72539, NM(2), SITE(44472), t72540, uint32_t(1)); }); });
}
} }
{ double j_39135 = 0.0;
for (; ({ double t72544 = (j_39135 + 1.0); less(Value(t72544), lengthOf(rings4_39119, SITE(44473)), 0); }); (j_39135 = (j_39135 + 1.0))) {
{ double c2_39136 = 0.0;
for (; ({ double t72546 = c2_39136; (t72546 < G.SIDES3_4440); }); (c2_39136 = (c2_39136 + 1.0))) {
{
double e_39137 = ({ double t72547 = (c2_39136 + 1.0); Jmod(t72547, G.SIDES3_4440); }); double flat12_39138 = double(i32((j_39135 + first4_39113)) & i32(1.0)); Value q2_39139 = listed({listed({Value(j_39135), Value(c2_39136), Value(0.0)}), listed({Value(j_39135), Value(e_39137), Value(1.0)}), listed({Value((j_39135 + 1.0)), Value(e_39137), Value(1.0)}), listed({Value(j_39135), Value(c2_39136), Value(0.0)}), listed({Value((j_39135 + 1.0)), Value(e_39137), Value(1.0)}), listed({Value((j_39135 + 1.0)), Value(c2_39136), Value(0.0)})});
for (Walk t72548(q2_39139); t72548.next();) { const Value t72549 = listOf(t72548.now()); Value y_39140 = element(t72549, 0.0); Value x_39141 = element(t72549, 1.0); Value last4_39142 = element(t72549, 2.0);
{
Value g_39143 = element(element(rings4_39119, y_39140), x_39141); double s2_39144 = (0.76 + ({ double t72550 = (0.3 * num(get(g_39143, NM(174), SITE(44474)))); (t72550 / (std::fabs(num(get(g_39143, NM(174), SITE(44475)))) + 40.0)); }));
(void)({ const Value t72551 = L5_39093; ({ const Value t72552[] = {get(g_39143, NM(124), SITE(44476)), ({ const Value t72553[] = {sc_39092, Value((s2_39144 * num(get(g_39143, NM(129), SITE(44477))))), Value((truthy(flat12_39138) ? 0.8 : 0.15))}; call(G.grey_4448, undefined, t72553, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t72554 = last4_39142; !truthy(t72554) ? t72554 : Value((e_39137 == 0.0)); })) ? add(get(g_39143, NM(4), SITE(44478)), Value(565.0)) : get(g_39143, NM(4), SITE(44479))), get(g_39143, NM(296), SITE(44480)), G.WHITE28_4449, Value((less(snow2_39100, Value(0.02), 1) ? (1.0 - (num(snow2_39100) * (truthy(flat12_39138) ? 0.62 : 0.2))) : 1.0))}; invoke(t72551, NM(691), SITE(44481), t72552, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// function 138203
Value w4689(const Call& c) { (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_40094 = num(c.fn->held_()[2]);  Value q2_40123 = c[0]; 
return listed({element(q2_40123, 0.0), element(q2_40123, 1.0), add(add(B14_39777->v, D11_39778->v), Value(o_40094))});
}
// function 138539
Value w4732(const Call& c) { (void)c;   Box* phi_40367 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back6_40392 = truthy(c.fn->held_()[1]);  Value s2_40394 = c[0]; 
return Value(({ double t74907 = ({ double t74904 = ({ double t74903 = std::fabs(num(get(s2_40394, NM(321), SITE(46459)))); Jmax(t74903, std::fabs(num(get(s2_40394, NM(322), SITE(46460))))); }); (t74904 * std::sin(num(phi_40367->v))); }); (t74907 + ({ Value t74906 = (back6_40392 ? ({ Value t74905 = get(s2_40394, NM(129), SITE(46461)); add(t74905, get(s2_40394, NM(1084), SITE(46462))); }) : Value((-num(get(s2_40394, NM(129), SITE(46463)))))); (num(t74906) * std::cos(num(phi_40367->v))); })); }));
}
// function 138709
Value w4767(const Call& c) { (void)c;   const double n3_40568 = num(c.fn->held_()[0]); const double more8_40580 = num(c.fn->held_()[1]); const double cx_40569 = num(c.fn->held_()[2]); const Value at19_40565 = c.fn->held_()[3]; const Value f3_40564 = c.fn->held_()[4]; const double y_40581 = num(c.fn->held_()[5]); const double cb_40570 = num(c.fn->held_()[6]);  Value __40582 = c[0]; Value e_40583 = c[1]; 
double a2_40584 = (((num(e_40583) / n3_40568) * M_PI) * 2.0); double c2_40585 = std::cos(a2_40584); double s2_40586 = std::sin(a2_40584); double w_40587 = ((more8_40580 + (2.6 * std::sin(((a2_40584 * 3.0) + cx_40569)))) + (1.5 * std::sin(((a2_40584 * 7.0) + 1.0))));
return ({ const Value t75074[] = {Value((cx_40569 + ((Jsign(c2_40585) * Jpow(std::fabs(c2_40585), 0.6)) * ((({ Value t75075 = get(f3_40564, NM(322), SITE(46617)); (num(t75075) - num(get(f3_40564, NM(321), SITE(46618)))); }) / 2.0) + w_40587)))), Value(y_40581), Value((cb_40570 + ((Jsign(s2_40586) * Jpow(std::fabs(s2_40586), 0.6)) * ((({ Value t75076 = get(f3_40564, NM(1873), SITE(46619)); (num(t75076) - num(get(f3_40564, NM(1872), SITE(46620)))); }) / 2.0) + w_40587))))}; call(at19_40565, undefined, t75074, uint32_t(3)); });
}
// small9 139502
Value w4804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40846 = c[0]; const Value t75688 = c[1]; needObject(t75688); Value X_40847 = get(t75688, NM(481), SITE(47097)); Value d_40848 = get(t75688, NM(473), SITE(47098)); 
(void)({ const Value t75689 = K2_40846; ({ const Value t75690[] = {X_40847, d_40848, get(G.C3_4597, NM(1146), SITE(47099))}; invoke(t75689, NM(1146), SITE(47100), t75690, uint32_t(3)); }); });
Value e_40849 = add(d_40848, Value(0.05));
(void)({ const Value t75691 = K2_40846; ({ const Value t75692[] = {add(X_40847, Value(2.15)), Value(1.1), Value(0.13), e_40849, listed({Value(206.0), Value(160.0), Value(130.0)})}; invoke(t75691, NM(349), SITE(47101), t75692, uint32_t(5)); }); });
(void)f4805(2.0, 2.31, 1.16, 1.25, get(G.C3_4597, NM(440), SITE(47102)), 0.01, K2_40846, X_40847, e_40849);
(void)f4805(2.24, 2.4, 1.15, 1.19, ({ const Value t75693[] = {get(G.C3_4597, NM(440), SITE(47103)), Value(0.8)}; call(G.dim13_4596, undefined, t75693, uint32_t(2)); }), 0.015, K2_40846, X_40847, e_40849);
(void)f4805(1.98, 2.34, 0.88, 0.99, get(G.C3_4597, NM(1900), SITE(47104)), 0.01, K2_40846, X_40847, e_40849);
(void)({ const Value t75694 = K2_40846; ({ const Value t75695[] = {add(X_40847, Value(1.62)), Value(1.12), Value(0.11), e_40849, listed({Value(222.0), Value(220.0), Value(214.0)})}; invoke(t75694, NM(349), SITE(47105), t75695, uint32_t(5)); }); });
(void)f4805(1.5, 1.72, 0.88, 0.98, get(G.C3_4597, NM(1019), SITE(47106)), 0.01, K2_40846, X_40847, e_40849);
(void)f4805(1.84, 1.9, 0.88, 1.38, ({ const Value t75696[] = {get(G.C3_4597, NM(1146), SITE(47107)), Value(0.8)}; call(G.dim13_4596, undefined, t75696, uint32_t(2)); }), 0.03, K2_40846, X_40847, e_40849);
double f3_40851 = (num(d_40848) - 1.1);
{ double i_40858 = 0.0;
for (; (i_40858 < 4.0); (i_40858 = (i_40858 + 1.0))) {
(void)({ const Value t75698 = K2_40846; ({ const Value t75699[] = {Value(((-4.6) + (i_40858 * 2.85))), Value(f3_40851), Value(0.0), Value(1.75), Value(0.06), get(G.C3_4597, NM(1890), SITE(47108))}; invoke(t75698, NM(700), SITE(47109), t75699, uint32_t(6)); }); });
} }
for (Walk t75700(listed({Value(0.12), Value(0.9), Value(1.7)})); t75700.next();) { Value y_40859 = t75700.now();
(void)({ const Value t75701 = K2_40846; ({ const Value t75702[] = {Value((-4.6)), y_40859, Value(f3_40851), Value(3.95), y_40859, Value(f3_40851), Value(0.022), get(G.C3_4597, NM(1890), SITE(47110))}; invoke(t75701, NM(146), SITE(47111), t75702, uint32_t(8)); }); });
}
{ double i_40860 = 0.0;
for (; (i_40860 < 22.0); (i_40860 = (i_40860 + 1.0))) {
{
double x_40861 = ((-4.6) + (i_40860 * 0.39));
(void)({ const Value t75704 = K2_40846; ({ const Value t75705[] = {Value(x_40861), Value(0.12), Value(f3_40851), Value((x_40861 + 0.36)), Value(1.7), Value(f3_40851), Value(0.012), ({ const Value t75706[] = {get(G.C3_4597, NM(1890), SITE(47112)), Value(0.92)}; call(G.dim13_4596, undefined, t75706, uint32_t(2)); })}; invoke(t75704, NM(146), SITE(47113), t75705, uint32_t(8)); }); });
(void)({ const Value t75707 = K2_40846; ({ const Value t75708[] = {Value((x_40861 + 0.36)), Value(0.12), Value(f3_40851), Value(x_40861), Value(1.7), Value(f3_40851), Value(0.012), ({ const Value t75709[] = {get(G.C3_4597, NM(1890), SITE(47114)), Value(0.92)}; call(G.dim13_4596, undefined, t75709, uint32_t(2)); })}; invoke(t75707, NM(146), SITE(47115), t75708, uint32_t(8)); }); });
}
} }
return undefined;
}
// low9 140461
double f4911(Value X_41527, Value o_41528, Value sc_41463, Value cache2_41470, Value out10_41465) { 
return (Jmin(0.0, num(({ const Value t77073 = sc_41463; ({ const Value t77074[] = {f4903(X_41527, cache2_41470, sc_41463, out10_41465), o_41528}; invoke(t77073, NM(1934), SITE(47929), t77074, uint32_t(2)); }); }))) - 0.1);
}
// function 140970
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const Value k_42081 = c.fn->held_()[0]; const Value mid6_42072 = c.fn->held_()[1]; const double at0_42074 = num(c.fn->held_()[2]); const Value side8_42064 = c.fn->held_()[3]; const double z_42063 = num(c.fn->held_()[4]);  const Value t77728 = listOf(c[0]); Value p_42085 = element(t77728, 0.0); Value u_42086 = element(t77728, 1.0); Value v_42087 = element(t77728, 2.0); 
return listed({(equal(k_42081, Value(1.0)) ? p_42085 : ({ const Value t77729 = p_42085; ({ const Value t77730[] = {Value(function(w4997, "", 2, {mid6_42072, k_42081}, 2))}; invoke(t77729, NM(16), SITE(48334), t77730, uint32_t(1)); }); })), listed({({ const Value t77731[] = {Value(at0_42074), u_42086, k_42081}; call(G.mix3_265, undefined, t77731, uint32_t(3)); }), ({ const Value t77732[] = {Value((num(side8_42064) * z_42063)), v_42087, k_42081}; call(G.mix3_265, undefined, t77732, uint32_t(3)); })})});
}
// function 144151
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const Value corner5_42156 = c.fn->held_()[0]; const Value from4_42152 = c.fn->held_()[1]; const Value len3_42151 = c.fn->held_()[2]; const Value turn8_42160 = c.fn->held_()[3]; const Value W9_42148 = c.fn->held_()[4]; const double reach9_42159 = num(c.fn->held_()[5]); const Value X_42149 = c.fn->held_()[6];  Value y_42183 = c[0]; 
return Value(({ Value t77796 = f5009(y_42183, 1.0, from4_42152, len3_42151, corner5_42156, turn8_42160, W9_42148, reach9_42159, X_42149); Jmax(num(t77796), (truthy(corner5_42156) ? ({ Value t77795 = ({ const Value t77793[] = {corner5_42156, y_42183}; call(G.round12_4761, undefined, t77793, uint32_t(2)); }); (num(t77795) * num(({ const Value t77794 = get(corner5_42156, NM(725), SITE(48356)); !t77794.none() ? t77794 : element(element(get(corner5_42156, NM(81), SITE(48357)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// W9 144765
Value f5121(Value y_42842, Value E2_42547) { Globals& G = *now_; 
Value s2_42843 = get(E2_42547, NM(141), SITE(49302));
if (less(y_42842, element(element(s2_42843, 0.0), 1.0), 2)) {
return element(element(s2_42843, 0.0), 0.0);
}
{ double i_42844 = 1.0;
for (; ({ double t79374 = i_42844; less(Value(t79374), lengthOf(s2_42843, SITE(49303)), 0); }); (i_42844 = (i_42844 + 1.0))) {
if (less(y_42842, element(element(s2_42843, i_42844), 1.0), 2)) {
return ({ const Value t79375[] = {element(element(s2_42843, (i_42844 - 1.0)), 0.0), element(element(s2_42843, i_42844), 0.0), Value(({ double t79377 = (num(y_42842) - num(element(element(s2_42843, (i_42844 - 1.0)), 1.0))); (t79377 / Jmax(0.01, ({ Value t79376 = element(element(s2_42843, i_42844), 1.0); (num(t79376) - num(element(element(s2_42843, (i_42844 - 1.0)), 1.0))); }))); }))}; call(G.mix3_265, undefined, t79375, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w5121(const Call& c) { (void)c; const Value E2_42547 = c.fn->held_()[0]; return Value(f5121(c[0], E2_42547)); }
// Q6 145081
Value f5207(Value q2_43216, double k_43217, Value n4_43218, Value put7_42604, Value V5_42603, Value len3_42562) { 
for (Walk t79799(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79799.next();) { Value i_43219 = t79799.now();
(void)({ Value t79800 = element(q2_43216, i_43219); f5117(t79800, listed({Value(0.0), Value(0.0)}), Value(k_43217), Value(0.0), n4_43218, V5_42603, len3_42562); });
}
return undefined;
}
// fan2 145285
Value f5247(Value l_43525) { 
return ({ const Value t79903 = ({ const Value t79901 = l_43525; ({ const Value t79902[] = {Value(2.0)}; invoke(t79901, NM(74), SITE(49534), t79902, uint32_t(1)); }); }); ({ const Value t79904[] = {Value(function(w5248, "", 2, {l_43525}, 2))}; invoke(t79903, NM(206), SITE(49535), t79904, uint32_t(1)); }); });
}
// see3 145311
double f5259(double a3_43568, double m3_43563, double y02_43564, Box* hood_42582, Value len3_42562, Value Ol_42570) { 
double q2_43569 = 9.0;
{ double d_43570 = 0.15;
for (; (d_43570 < (m3_43563 - 0.02)); (void)(d_43570 = (d_43570 + 0.05))) {
(void)(q2_43569 = ({ double t79939 = q2_43569; Jmin(t79939, ({ double t79938 = ((y02_43564 + a3_43568) - f5258(Value(({ Value t79937 = get(hood_42582->v, NM(302), SITE(49544)); (num(t79937) - (d_43570 * 100.0)); })), len3_42562, Ol_42570)); (t79938 / d_43570); })); }));
} }
return q2_43569;
}
// moonPools 146621
Value f5299(Value w_43753, double a2_43754, Value b_43755) { Globals& G = *now_; 
Value out10_43756 = Value(array()); Value T6_43757 = ({ const Value t80185 = get(({ const Value t80181 = w_43753; ({ const Value t80182[] = {Value((a2_43754 + 40.0))}; invoke(t80181, NM(455), SITE(49701), t80182, uint32_t(1)); }); }), NM(176), SITE(49702)); truthy(t80185) ? t80185 : get(({ const Value t80183 = w_43753; ({ const Value t80184[] = {b_43755}; invoke(t80183, NM(455), SITE(49703), t80184, uint32_t(1)); }); }), NM(176), SITE(49704)); }); Value C7_43758 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_43759 = ({ const Value t80188 = ({ const Value t80186 = w_43753; ({ const Value t80187[] = {Value((a2_43754 - 300.0)), add(b_43755, Value(300.0))}; invoke(t80186, NM(100), SITE(49705), t80187, uint32_t(2)); }); }); ({ const Value t80189[] = {Value(function(w5300, "", 1, {}, 2))}; invoke(t80188, NM(70), SITE(49706), t80189, uint32_t(1)); }); });
for (Walk t80190(({ Arr* t80192 = array(2); spread(t80192, ({ const Value t80195 = ({ const Value t80193 = (truthy(T6_43757) ? get(T6_43757, NM(102), SITE(49707)) : Value(array())); ({ const Value t80194[] = {Value(function(w5301, "", 1, {}, 2))}; invoke(t80193, NM(70), SITE(49708), t80194, uint32_t(1)); }); }); ({ const Value t80196[] = {Value(function(w5302, "", 1, {}, 2))}; invoke(t80195, NM(16), SITE(49709), t80196, uint32_t(1)); }); })); spread(t80192, ({ const Value t80198 = ({ const Value t80197[] = {w_43753, Value(a2_43754), b_43755}; call(G.domesNear_3641, undefined, t80197, uint32_t(3)); }); ({ const Value t80199[] = {Value(function(w5303, "", 1, {}, 2))}; invoke(t80198, NM(16), SITE(49710), t80199, uint32_t(1)); }); })); Value{t80192}; })); t80190.next();) { const Value t80191 = listOf(t80190.now()); Value x_43764 = element(t80191, 0.0); Value y_43765 = element(t80191, 1.0);
{ Box* i_43766 = box(Value(std::ceil((Jmax(a2_43754, num(x_43764)) / 11.0))));
for (bool t80200 = false;; t80200 = true) { if (t80200) { i_43766 = box(i_43766->v); (i_43766->v = Value((num(i_43766->v) + 1.0)));
 } if (!((num(i_43766->v) * 11.0) < Jmin(num(b_43755), num(y_43765)))) break;
{
double X_43767 = (num(i_43766->v) * 11.0);
if (truthy(lengthOf(({ const Value t80201[] = {w_43753, Value((X_43767 - 12.0)), Value((X_43767 + 12.0))}; call(G.locksNear_3614, undefined, t80201, uint32_t(3)); }), SITE(49711)))) {
continue;
}
Value S44_43768 = ({ const Value t80202 = w_43753; ({ const Value t80203[] = {Value(X_43767)}; invoke(t80202, NM(661), SITE(49712), t80203, uint32_t(1)); }); }); double near14_43769 = (30.0 - num(({ const Value t80204[] = {S44_43768}; call(G.nearOf_298, undefined, t80204, uint32_t(1)); })));
for (Walk t80205(listed({Value((-1.0)), Value(1.0)})); t80205.next();) { Value side8_43770 = t80205.now();
{

if (truthy(({ const bool t80209 = less(f5304(0.0, w_43753, side8_43770, i_43766), Value(0.7), 1); t80209 ? Value(t80209) : ({ const bool t80208 = less(side8_43770, Value(0.0), 1); !t80208 ? Value(t80208) : ({ const Value t80206 = stops2_43759; ({ const Value t80207[] = {Value(function(w5305, "", 1, {Value(X_43767)}, 2))}; invoke(t80206, NM(73), SITE(49713), t80207, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t80210 = out10_43756; ({ const Value t80211[] = {made(SHAPE(129), {Value((X_43767 + (6.0 * (num(f5304(1.0, w_43753, side8_43770, i_43766)) - 0.5)))), Value((less(side8_43770, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f5304(2.0, w_43753, side8_43770, i_43766))))) : ((near14_43769 + 12.5) + (3.0 * num(f5304(2.0, w_43753, side8_43770, i_43766)))))), Value((6.0 + (5.0 * num(f5304(3.0, w_43753, side8_43770, i_43766))))), Value((5.0 + (2.5 * num(f5304(4.0, w_43753, side8_43770, i_43766))))), element(C7_43758, double(i32((num(f5304(5.0, w_43753, side8_43770, i_43766)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f5304(6.0, w_43753, side8_43770, i_43766)))))})}; invoke(t80210, NM(2), SITE(49714), t80211, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_43766->v), 2.0) == 0.0)) {
(void)({ const Value t80212 = out10_43756; ({ const Value t80213[] = {made(SHAPE(129), {Value(X_43767), Value(((near14_43769 - 6.0) / 2.0)), Value(25.0), Value(((near14_43769 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t80212, NM(2), SITE(49715), t80213, uint32_t(1)); }); });
}
}
} }
}
return out10_43756;
}
// edge8 151303
Value f5355(double e_44284, Value L5_44274, Value P15_44214) { 
return ({ const Value t81388 = L5_44274; ({ const Value t81389[] = {Value(function(w5356, "", 1, {P15_44214, Value(e_44284)}, 2))}; invoke(t81388, NM(16), SITE(50609), t81389, uint32_t(1)); }); });
}
// untilStop 156813
Value f5431(Value ghost2_44793, Value finish2_44794, Value end2_44795) { 
Value n3_44796 = ({ const Value t82434 = ghost2_44793; ({ const Value t82435[] = {Value(function(w5432, "", 1, {finish2_44794}, 2))}; invoke(t82434, NM(686), SITE(51234), t82435, uint32_t(1)); }); });
if (less(n3_44796, Value(0.0), 0)) {
(void)(n3_44796 = Value((num(lengthOf(ghost2_44793, SITE(51235))) - 1.0)));
}
Value pos_44797 = ({ const Value t82436 = ghost2_44793; ({ const Value t82437[] = {Value(0.0), add(n3_44796, Value(1.0))}; invoke(t82436, NM(74), SITE(51236), t82437, uint32_t(2)); }); });
Value p_44798 = element(pos_44797, n3_44796); double v_44799 = (({ Value t82438 = element(pos_44797, n3_44796); (num(t82438) - num(element(pos_44797, Jmax(0.0, (num(n3_44796) - 1.0))))); }) * 10.0);
double dec_44800 = Jmax(6.9, ({ double t82441 = ({ double t82439 = v_44799; (t82439 * v_44799); }); (t82441 / (2.0 * Jmax(5.0, ({ double t82440 = (num(end2_44795) - 12.0); (t82440 - num(p_44798)); })))); }));
while (((v_44799 > 0.0) && less(lengthOf(pos_44797, SITE(51237)), Value(2400.0), 0))) {
{
(void)(v_44799 = Jmax(0.0, (v_44799 - (dec_44800 * 0.1))));
(void)(p_44798 = ({ Value t82442 = p_44798; add(t82442, Value((v_44799 * 0.1))); }));
(void)({ const Value t82443 = pos_44797; ({ const Value t82444[] = {p_44798}; invoke(t82443, NM(2), SITE(51238), t82444, uint32_t(1)); }); });
}
}
return pos_44797;
}
// function 165681
Value w5528(const Call& c) { (void)c;   const Value fx2_45519 = c.fn->held_()[0]; const Value fy2_45520 = c.fn->held_()[1];  Value i_45530 = c[0]; 
return ({ const Value t83794 = ({ const Value t83792 = listed({Value(0.0), Value(1.0)}); ({ const Value t83793[] = {Value(function(w5529, "", 1, {fx2_45519, i_45530, fy2_45520}, 2))}; invoke(t83792, NM(16), SITE(52377), t83793, uint32_t(1)); }); }); ({ const Value t83795[] = {TX(2)}; invoke(t83794, NM(17), SITE(52378), t83795, uint32_t(1)); }); });
}
// keepOld 171736
Value f5620(Value c2_45943, Box* bodily_45720, Box* OWNED2_45719, Box* FAULTS2_45662) { 
(void)({ const Value t84655 = made(SHAPE(863), {made(SHAPE(864), {get(get(c2_45943, NM(815), SITE(53285)), NM(2070), SITE(53286))}), get(c2_45943, NM(2104), SITE(53287)), ({ const Value t84653 = get(c2_45943, NM(2147), SITE(53288)); ({ const Value t84654[] = {Value(function(w5621, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45720), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45662), 0)}, 2))}; invoke(t84653, NM(70), SITE(53289), t84654, uint32_t(1)); }); })}); set(c2_45943, NM(584), t84655, SITE(53290)); t84655; });
for (Walk t84656(OWNED2_45719->v); t84656.next();) { Value f3_45945 = t84656.now();
if (({ Value t84657 = element(c2_45943, f3_45945); !equal(t84657, ({ 0.0; undefined; })); })) {
(void)({ Value t84660 = get(c2_45943, NM(584), SITE(53292)); ({ const Value t84659 = ({ const Value t84658[] = {element(c2_45943, f3_45945)}; call(global(NM(2203), SITE(53291)), undefined, t84658, uint32_t(1)); }); put(t84660, f3_45945, t84659); t84659; }); });
}
}
return undefined;
}
// roadJob 174149
Value f5797(Value s2_46551, Value kind3_46552) { Globals& G = *now_; 
Value wheels2_46553 = ({ const Value t86196 = get(s2_46551, NM(1516), SITE(54688)); ({ const Value t86197[] = {Value(function(w5798, "", 1, {s2_46551}, 2))}; invoke(t86196, NM(70), SITE(54689), t86197, uint32_t(1)); }); });
(void)({ Value t86198 = kind3_46552; if (!truthy(t86198)) { t86198 = (truthy(({ const bool t86200 = less(get(s2_46551, NM(91), SITE(54690)), Value(12.0), 3); !t86200 ? Value(t86200) : ({ const Value t86199[] = {s2_46551, Value(0.4)}; call(G.hit_5763, undefined, t86199, uint32_t(2)); }); })) ? TX(2744) : TX(2688)); kind3_46552 = t86198; } t86198; });
double total2_46554 = (Jround((num(({ const Value t86201[] = {s2_46551, Value(180.0), Value(380.0)}; call(G.between5_5762, undefined, t86201, uint32_t(3)); })) / 10.0)) * 10.0); double km_46555 = Jround((total2_46554 / 32.0)); double k_46556 = ({ double t86203 = (1.0 + (num(get(s2_46551, NM(91), SITE(54691))) / 250.0)); (t86203 * num(({ const Value t86202[] = {s2_46551}; call(G.asked5_5914, undefined, t86202, uint32_t(1)); }))); });
if (equal(kind3_46552, TX(2744))) {
{
Value i_46559 = ({ const Value t86204[] = {s2_46551, ({ const Value t86209 = ({ const Value t86207 = ({ const Value t86205 = global(NM(50), SITE(54692)); ({ const Value t86206[] = {G.CARS6_5767}; invoke(t86205, NM(112), SITE(54693), t86206, uint32_t(1)); }); }); ({ const Value t86208[] = {global(NM(305), SITE(54694))}; invoke(t86207, NM(16), SITE(54695), t86208, uint32_t(1)); }); }); ({ const Value t86210[] = {Value(function(w5799, "", 1, {s2_46551}, 2))}; invoke(t86209, NM(70), SITE(54696), t86210, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86204, uint32_t(2)); });
return made(SHAPE(921), {Value(({ const Value t86211 = s2_46551; const double t86213 = num(get(t86211, NM(80), SITE(54697))); const double t86214 = (t86213 + 1.0); set(t86211, NM(80), Value(t86214), SITE(54698)); t86213; })), TX(2744), i_46559, ({ const Value t86215[] = {s2_46551, made(SHAPE(922), {i_46559, ({ const Value t86216[] = {Value(Jmin(2500.0, (num(get(element(G.CARS6_5767, i_46559), NM(2261), SITE(54699))) * 0.02)))}; call(G.round52_5757, undefined, t86216, uint32_t(1)); })})}; call(G.lent_5978, undefined, t86215, uint32_t(2)); }), Value(km_46555), Value(total2_46554), ({ const Value t86217[] = {Value(((55.0 + (0.25 * total2_46554)) * k_46556))}; call(G.round52_5757, undefined, t86217, uint32_t(1)); }), ({ const Value t86218[] = {s2_46551, G.OWNERS_5913}; call(G.pick4_5761, undefined, t86218, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_46553, SITE(54700)))) {
return null;
}
Value id_46557 = ({ const Value t86219[] = {s2_46551, ({ const Value t86222 = ({ const Value t86220 = global(NM(50), SITE(54701)); ({ const Value t86221[] = {G.RIVALS_5820}; invoke(t86220, NM(112), SITE(54702), t86221, uint32_t(1)); }); }); ({ const Value t86223[] = {Value(function(w5801, "", 1, {s2_46551}, 2))}; invoke(t86222, NM(70), SITE(54703), t86223, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86219, uint32_t(2)); });
return made(SHAPE(923), {Value(({ const Value t86224 = s2_46551; const double t86226 = num(get(t86224, NM(80), SITE(54704))); const double t86227 = (t86226 + 1.0); set(t86224, NM(80), Value(t86227), SITE(54705)); t86226; })), TX(2688), id_46557, ({ const Value t86228[] = {s2_46551, (truthy(({ const Value t86229 = wheels2_46553; ({ const Value t86230[] = {Value(function(w5802, "", 1, {}, 2))}; invoke(t86229, NM(529), SITE(54706), t86230, uint32_t(1)); }); })) ? G.SMALL7_5912 : G.LOADS3_5911)}; call(G.pick4_5761, undefined, t86228, uint32_t(2)); }), Value(km_46555), Value(total2_46554), ({ const Value t86231[] = {Value(((105.0 + (0.24 * total2_46554)) * k_46556))}; call(G.round52_5757, undefined, t86231, uint32_t(1)); })});
}
// function 174359
Value w5828(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46651 = c.fn->held_()[0];  Value l_46659 = c[0]; 
return ({ const Value t86618[] = {i_46651, l_46659}; call(G.sellsFor_5925, undefined, t86618, uint32_t(2)); });
}
// othersRun 175747
Value f5901(Value s2_46886, Value e_46887, Value mine7_46888) { Globals& G = *now_; 
Value l_46889 = get(e_46887, NM(2348), SITE(55849)); Value next3_46890 = Value(array());
{ double k_46891 = 0.0;
for (; ({ double t87462 = k_46891; less(Value(t87462), lengthOf(l_46889, SITE(55850)), 0); }); (void)(k_46891 = (k_46891 + 2.0))) {
{
Value x_46892 = element(l_46889, k_46891); Value y_46893 = element(l_46889, (k_46891 + 1.0));
if ((equal(x_46892, TX(3155)) || equal(y_46893, TX(3155)))) {
{
(void)({ const Value t87463 = next3_46890; ({ const Value t87464[] = {mine7_46888}; invoke(t87463, NM(2), SITE(55851), t87464, uint32_t(1)); }); });
continue;
}
}
Value w_46894 = (truthy(y_46893) ? f5905(s2_46886, e_46887, x_46892, y_46893) : x_46892);
if (equal(get(e_46887, NM(83), SITE(55852)), TX(985))) {
(void)({ const Value t87465[] = {s2_46886, e_46887, w_46894, Value(10.0)}; call(G.gain_5980, undefined, t87465, uint32_t(4)); });
}
(void)({ const Value t87466 = next3_46890; ({ const Value t87467[] = {w_46894}; invoke(t87466, NM(2), SITE(55853), t87467, uint32_t(1)); }); });
}
} }
return next3_46890;
}
// function 179005
Value w6171(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47812 = c.fn->held_()[0];  Value p2_47875 = c[0]; 
(void)({ const Value t90421 = p2_47875; ({ const Value t90422[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(4305)}; invoke(t90421, NM(61), SITE(58363), t90422, uint32_t(5)); }); });
{ double r4_47876 = 0.0;
for (; (r4_47876 < 4.0); (r4_47876 = (r4_47876 + 1.0))) {
{ double c2_47877 = 0.0;
for (; (c2_47877 < 6.0); (c2_47877 = (c2_47877 + 1.0))) {
{
double n3_47878 = ({ double t90425 = (r4_47876 * 6.0); (t90425 + c2_47877); }); double a2_47879 = (0.01 + (c2_47877 * 0.198)); double b_47880 = (0.5 - (r4_47876 * 0.163)); bool out10_47881 = equal(Value(n3_47878), ({ const Value t90426 = get(s2_47812, NM(137), SITE(58364)); !t90426.none() ? t90426 : Value(9.0); }));
(void)({ const Value t90427 = p2_47875; ({ const Value t90428[] = {Value(a2_47879), Value(b_47880), Value(0.186), Value(0.15), ({ const Value t90429 = p2_47875; ({ const Value t90430[] = {Value(0.0), Value(b_47880), Value(0.0), Value((b_47880 + 0.15)), listed({Value(0.0), TX(4306)}), listed({Value(1.0), TX(4307)})}; invoke(t90429, NM(127), SITE(58365), t90430, uint32_t(6)); }); })}; invoke(t90427, NM(61), SITE(58366), t90428, uint32_t(5)); }); });
(void)({ const Value t90431 = p2_47875; ({ const Value t90432[] = {Value((a2_47879 + 0.025)), Value((b_47880 + 0.075)), Value(0.136), Value(0.048), TX(4308), TX(4309), Value(0.005)}; invoke(t90431, NM(61), SITE(58367), t90432, uint32_t(7)); }); });
(void)({ const Value t90433 = p2_47875; ({ const Value t90434[] = {element(G.LABEL_6134, n3_47878), Value((a2_47879 + 0.093)), Value((b_47880 + 0.087)), Value((less(lengthOf(element(G.LABEL_6134, n3_47878), SITE(58368)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4310)}; invoke(t90433, NM(174), SITE(58369), t90434, uint32_t(5)); }); });
(void)({ const Value t90435 = p2_47875; ({ const Value t90436[] = {Value((a2_47879 + 0.093)), Value((b_47880 + 0.035)), Value(0.012), G.BRASS_6116}; invoke(t90435, NM(171), SITE(58370), t90436, uint32_t(4)); }); });
if (out10_47881) {
{
(void)({ const Value t90437 = p2_47875; ({ const Value t90438[] = {Value((a2_47879 - 0.006)), Value((b_47880 - 0.012)), Value(0.198), Value(0.03), TX(4311)}; invoke(t90437, NM(61), SITE(58371), t90438, uint32_t(5)); }); });
(void)({ const Value t90439 = p2_47875; ({ const Value t90440[] = {Value(a2_47879), Value((b_47880 + 0.138)), Value(0.186), Value(0.02), TX(4312), Value(0.0)}; invoke(t90439, NM(61), SITE(58372), t90440, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 179232
Value w6199(const Call& c) { (void)c;     Value p3_47948 = c[0]; 
Value c2_47949 = TX(4378);
(void)({ const Value t90680 = p3_47948; ({ const Value t90681[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_47949, Value(0.014)}; invoke(t90680, NM(117), SITE(58473), t90681, uint32_t(3)); }); });
(void)({ const Value t90682 = p3_47948; ({ const Value t90683[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_47949, Value(0.012)}; invoke(t90682, NM(117), SITE(58474), t90683, uint32_t(3)); }); });
(void)({ const Value t90684 = p3_47948; ({ const Value t90685[] = {TX(4379), c2_47949, Value(0.0)}; invoke(t90684, NM(473), SITE(58475), t90685, uint32_t(3)); }); });
(void)({ const Value t90686 = p3_47948; ({ const Value t90687[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_47949, Value(0.014)}; invoke(t90686, NM(117), SITE(58476), t90687, uint32_t(3)); }); });
(void)({ const Value t90688 = p3_47948; ({ const Value t90689[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4380), Value(0.0)}; invoke(t90688, NM(472), SITE(58477), t90689, uint32_t(6)); }); });
return undefined;
}
// view 182057
Value w6421(const Call& c) { (void)c;   const bool v_48638 = truthy(c.fn->held_()[0]); const Value G23_48637 = c.fn->held_()[1]; const Value P15_48636 = c.fn->held_()[2];  Value t_48646 = c[0]; 
return ((v_48638 && less(t_48646, Value(7.0), 1)) ? listed({Value((num(get(G23_48637, NM(2149), SITE(59566))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_48636, NM(186), SITE(59567)), Value(1.15), Value(1.35)}));
}
// function 182192
Value w6470(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48797 = c[0]; 
return ({ const Value t92941[] = {p2_48797, Value(1.0)}; call(G.shadesOn_6249, undefined, t92941, uint32_t(2)); });
}
// function 182674
Value w6579(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49204 = c.fn->held_()[0];  Value p3_49214 = c[0]; 
return ({ const Value t93723[] = {p3_49214, made(SHAPE(1015), {Value(less(t_49204, Value(1.0), 1))})}; call(G.pan2_2486, undefined, t93723, uint32_t(2)); });
}
// worn3 185254
Value f6676(Value p_49616, Value G23_49617, Value m3_49618, Value t_49619) { Globals& G = *now_; 
Value L5_49620 = get(G23_49617, NM(1082), SITE(60625)); Value A3_49621 = ({ Value t94382 = G.ART2_708; element(t94382, get(G23_49617, NM(532), SITE(60626))); }); Value gl_49622 = get(A3_49621, NM(228), SITE(60627)); double low9_49623 = num((truthy(({ const Value t94393 = gl_49622; !truthy(t94393) ? t94393 : L5_49620; })) ? ({ const Value t94383 = global(NM(14), SITE(60628)); ({ Arr* t94384 = array(1); spread(t94384, ({ const Value t94391 = ({ const Value t94389 = ({ const Value t94387 = (truthy(({ const Value t94385 = global(NM(122), SITE(60629)); ({ const Value t94386[] = {gl_49622}; invoke(t94385, NM(773), SITE(60630), t94386, uint32_t(1)); }); })) ? gl_49622 : listed({gl_49622})); ({ const Value t94388[] = {Value(function(w6677, "", 1, {}, 2))}; invoke(t94387, NM(206), SITE(60631), t94388, uint32_t(1)); }); }); ({ const Value t94390[] = {Value(function(w6679, "", 1, {L5_49620}, 2))}; invoke(t94389, NM(70), SITE(60632), t94390, uint32_t(1)); }); }); ({ const Value t94392[] = {Value(function(w6680, "", 1, {}, 2))}; invoke(t94391, NM(16), SITE(60633), t94392, uint32_t(1)); }); })); const Value t94384r = invoke(t94383, NM(134), SITE(60634), t94384->a, uint32_t(t94384->n)); keep(t94384); t94384r; }); }) : Value(0.0)));
if (truthy(({ const Value t94399 = ({ const Value t94398 = ({ const Value t94397 = get(m3_49618, NM(390), SITE(60635)); !truthy(t94397) ? t94397 : ({ Value t94395; t94395 = ({ const Value t94396 = L5_49620; if (t94396.none()) goto L94394; get(t94396, NM(117), SITE(60636)); }); L94394: t94395; }); }); !truthy(t94398) ? t94398 : get(L5_49620, NM(61), SITE(60637)); }); !truthy(t94399) ? t94399 : get(G23_49617, NM(1146), SITE(60638)); }))) {
{
double y12_49628 = Jmin((low9_49623 - 0.03), (num(get(G23_49617, NM(227), SITE(60639))) * 0.66)); double y02_49630 = num(add(({ const Value t94400 = global(NM(14), SITE(60640)); ({ Arr* t94401 = array(1); spread(t94401, ({ const Value t94402 = listed({get(L5_49620, NM(117), SITE(60641)), get(L5_49620, NM(61), SITE(60642))}); ({ const Value t94403[] = {Value(function(w6683, "", 1, {}, 2))}; invoke(t94402, NM(16), SITE(60643), t94403, uint32_t(1)); }); })); const Value t94401r = invoke(t94400, NM(130), SITE(60644), t94401->a, uint32_t(t94401->n)); keep(t94401); t94401r; }); }), Value(0.015))); double N8_49631 = 8.0; Value a2_49632 = Value(array()); Value b_49633 = Value(array());
{ double n3_49642 = 0.0;
for (; (n3_49642 <= N8_49631); (n3_49642 = (n3_49642 + 1.0))) {
{
Value y_49643 = ({ const Value t94405[] = {Value(y02_49630), Value(y12_49628), Value((n3_49642 / N8_49631))}; call(G.mix29_6383, undefined, t94405, uint32_t(3)); });
(void)({ const Value t94406 = a2_49632; ({ const Value t94407[] = {listed({add(f6681(get(L5_49620, NM(117), SITE(60645)), y_49643), Value(0.012)), y_49643})}; invoke(t94406, NM(2), SITE(60646), t94407, uint32_t(1)); }); });
(void)({ const Value t94408 = b_49633; ({ const Value t94409[] = {listed({Value((num(f6681(get(L5_49620, NM(61), SITE(60647)), y_49643)) - 0.012)), y_49643})}; invoke(t94408, NM(1190), SITE(60648), t94409, uint32_t(1)); }); });
}
} }
(void)({ const Value t94410 = p_49616; ({ const Value t94411[] = {({ Arr* t94412 = array(2); spread(t94412, a2_49632); spread(t94412, b_49633); Value{t94412}; }), glue({TX(4852), Value((0.045 + (0.075 * num(get(m3_49618, NM(390), SITE(60649)))))), TX(22)}), Value(0.0)}; invoke(t94410, NM(124), SITE(60650), t94411, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t94413 = get(m3_49618, NM(2500), SITE(60651)); !truthy(t94413) ? t94413 : get(G23_49617, NM(1146), SITE(60652)); }))) {
(void)f6672(p_49616, G23_49617, get(m3_49618, NM(2500), SITE(60653)));
}
if (truthy(({ const Value t94414 = get(m3_49618, NM(1512), SITE(60654)); !truthy(t94414) ? t94414 : get(G23_49617, NM(1146), SITE(60655)); }))) {
{
Value a2_49644 = add(({ Value t94415 = get(get(G23_49617, NM(158), SITE(60656)), NM(7), SITE(60657)); add(t94415, get(get(G23_49617, NM(158), SITE(60658)), NM(61), SITE(60659))); }), Value(0.1)); double b_49645 = (({ Value t94416 = get(get(G23_49617, NM(149), SITE(60660)), NM(7), SITE(60661)); (num(t94416) - num(get(get(G23_49617, NM(149), SITE(60662)), NM(61), SITE(60663)))); }) - 0.1); Value y_49646 = get(G23_49617, NM(813), SITE(60664));
(void)({ const Value t94417 = p_49616; ({ const Value t94418[] = {a2_49644, Value((num(y_49646) - 0.045)), Value((b_49645 - num(a2_49644))), Value(0.05), TX(4853), Value(0.0)}; invoke(t94417, NM(61), SITE(60665), t94418, uint32_t(6)); }); });
(void)({ const Value t94419 = p_49616; ({ const Value t94420[] = {listed({listed({add(a2_49644, Value(0.06)), Value((num(y_49646) - 0.008))}), listed({Value((b_49645 - 0.1)), Value((num(y_49646) - 0.008))})}), TX(4854), Value(0.008)}; invoke(t94419, NM(117), SITE(60666), t94420, uint32_t(3)); }); });
{ double n3_49647 = 0.0;
for (; (n3_49647 < 6.0); (n3_49647 = (n3_49647 + 1.0))) {
{
Value x_49648 = ({ const Value t94422[] = {add(a2_49644, Value(0.1)), Value((b_49645 - 0.1)), Value((n3_49647 / 5.0))}; call(G.mix29_6383, undefined, t94422, uint32_t(3)); }); double d_49649 = (0.018 + (Jmod((n3_49647 * 7.0), 5.0) * 0.008));
(void)({ const Value t94423 = p_49616; ({ const Value t94424[] = {listed({listed({x_49648, Value((num(y_49646) - 0.04))}), listed({x_49648, Value(((num(y_49646) - 0.045) - d_49649))})}), TX(4853), Value(0.013)}; invoke(t94423, NM(117), SITE(60667), t94424, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t94425 = get(m3_49618, NM(777), SITE(60668)); !truthy(t94425) ? t94425 : Value(!equal(get(G23_49617, NM(83), SITE(60669)), TX(776))); }))) {
{
(void)({ const Value t94426 = p_49616; ({ const Value t94427[] = {glue({TX(89), Value((num(get(G23_49617, NM(166), SITE(60670))) - 0.44)), TX(67), add(get(G23_49617, NM(813), SITE(60671)), Value(0.12)), TX(393), Value((num(get(G23_49617, NM(166), SITE(60672))) - 0.42)), TX(67), get(G23_49617, NM(813), SITE(60673)), TX(67), Value((num(get(G23_49617, NM(166), SITE(60674))) - 0.45)), TX(67), Value((num(get(G23_49617, NM(813), SITE(60675))) - 0.06)), TX(473), Value((num(get(G23_49617, NM(166), SITE(60676))) - 0.4)), TX(67), Value((num(get(G23_49617, NM(813), SITE(60677))) - 0.06)), TX(393), Value((num(get(G23_49617, NM(166), SITE(60678))) - 0.39)), TX(67), get(G23_49617, NM(813), SITE(60679)), TX(67), Value((num(get(G23_49617, NM(166), SITE(60680))) - 0.41)), TX(67), add(get(G23_49617, NM(813), SITE(60681)), Value(0.12)), TX(4008)}), TX(4855), Value(0.0)}; invoke(t94426, NM(473), SITE(60682), t94427, uint32_t(3)); }); });
double f3_49650 = Jmod((num(t_49619) * 0.23), 1.0);
if ((f3_49650 < 0.3)) {
(void)({ const Value t94428 = p_49616; ({ const Value t94429[] = {Value((num(get(G23_49617, NM(166), SITE(60683))) - 0.42)), ({ const Value t94430[] = {Value((num(get(G23_49617, NM(813), SITE(60684))) - 0.07)), Value(0.02), Value(Jpow((f3_49650 / 0.3), 2.0))}; call(G.mix29_6383, undefined, t94430, uint32_t(3)); }), Value(0.008), TX(4856), Value(0.0)}; invoke(t94428, NM(171), SITE(60685), t94429, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_49618, NM(2056), SITE(60686)))) {
{
Value e_49651 = ({ const Value t94431[] = {G23_49617}; call(G.pipe5_6389, undefined, t94431, uint32_t(1)); });
(void)({ const Value t94432 = p_49616; ({ const Value t94433[] = {Value((num(get(e_49651, NM(7), SITE(60687))) - 0.02)), get(e_49651, NM(8), SITE(60688)), Value(0.018), Value(0.034), TX(4857), Value(0.0)}; invoke(t94432, NM(472), SITE(60689), t94433, uint32_t(6)); }); });
(void)({ const Value t94434 = p_49616; ({ const Value t94435[] = {glue({TX(89), Value((num(get(e_49651, NM(7), SITE(60690))) - 0.02)), TX(67), add(get(e_49651, NM(8), SITE(60691)), Value(0.03)), TX(393), add(get(e_49651, NM(7), SITE(60692)), Value(0.16)), TX(67), add(get(e_49651, NM(8), SITE(60693)), Value(0.16)), TX(67), add(get(e_49651, NM(7), SITE(60694)), Value(0.3)), TX(67), add(get(e_49651, NM(8), SITE(60695)), Value(0.06)), TX(473), add(get(e_49651, NM(7), SITE(60696)), Value(0.3)), TX(67), Value((num(get(e_49651, NM(8), SITE(60697))) - 0.02)), TX(4008)}), TX(4858), Value(0.0)}; invoke(t94434, NM(473), SITE(60698), t94435, uint32_t(3)); }); });
(void)({ const Value t94436 = p_49616; ({ const Value t94437[] = {listed({listed({Value((num(get(e_49651, NM(7), SITE(60699))) - 0.02)), Value((num(get(e_49651, NM(8), SITE(60700))) - 0.034))}), listed({Value((num(get(e_49651, NM(7), SITE(60701))) - 0.025)), Value((num(get(e_49651, NM(8), SITE(60702))) - 0.058))})}), TX(4859), Value(0.012)}; invoke(t94436, NM(117), SITE(60703), t94437, uint32_t(3)); }); });
(void)({ const Value t94438 = p_49616; ({ const Value t94439[] = {Value((num(get(e_49651, NM(7), SITE(60704))) - 0.012)), add(get(e_49651, NM(8), SITE(60705)), Value(0.008)), Value(0.007), TX(4860), Value(0.0)}; invoke(t94438, NM(171), SITE(60706), t94439, uint32_t(5)); }); });
}
}
return undefined;
}
// at19 185257
Value f6681(Value l_49634, Value y_49635) { Globals& G = *now_; 
Value s2_49636 = ({ const Value t94448 = ({ Arr* t94447 = array(1); spread(t94447, l_49634); Value{t94447}; }); ({ const Value t94449[] = {Value(function(w6682, "", 2, {}, 2))}; invoke(t94448, NM(78), SITE(60711), t94449, uint32_t(1)); }); });
{ double n3_49639 = 1.0;
for (; ({ double t94451 = n3_49639; less(Value(t94451), lengthOf(s2_49636, SITE(60712)), 0); }); (n3_49639 = (n3_49639 + 1.0))) {
if (less(element(element(s2_49636, n3_49639), 1.0), y_49635, 3)) {
return ({ const Value t94452[] = {element(element(s2_49636, (n3_49639 - 1.0)), 0.0), element(element(s2_49636, n3_49639), 0.0), Value(({ double t94455 = (num(y_49635) - num(element(element(s2_49636, (n3_49639 - 1.0)), 1.0))); (t94455 / ({ const double t94454 = ({ Value t94453 = element(element(s2_49636, n3_49639), 1.0); (num(t94453) - num(element(element(s2_49636, (n3_49639 - 1.0)), 1.0))); }); truthy(t94454) ? t94454 : 1.0; })); }))}; call(G.mix29_6383, undefined, t94452, uint32_t(3)); });
}
} }
return element(({ const Value t94456 = s2_49636; ({ const Value t94457[] = {Value((-1.0))}; invoke(t94456, NM(81), SITE(60713), t94457, uint32_t(1)); }); }), 0.0);
}
// function 194624
Value w6828(const Call& c) { Globals& G = *now_; (void)c;     Value v_50221 = c[0]; Value n3_50222 = c[1]; 
return ({ const Value t95704 = G.host4_6791; ({ const Value t95705[] = {TX(3010), made(SHAPE(1211), {add(Value(40.0), n3_50222), v_50221})}; invoke(t95704, NM(2539), SITE(61742), t95705, uint32_t(2)); }); });
}
// function 195160
Value w6847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50296 = c[0]; 
return Value(({ Value t96040 = element(s2_50296, 1.0); less(t96040, add(get(get(get(G.S43_6810, NM(1146), SITE(62129)), NM(1565), SITE(62130)), NM(1853), SITE(62131)), Value(3.0)), 2); }));
}
// look6 196314
Value f6868() { Globals& G = *now_; 
(void)({ const Value t96300 = get(G.body2_6784, NM(18), SITE(62408)); ({ const Value t96301[] = {TX(5050), Value(!truthy(get(get(G.S43_6810, NM(233), SITE(62409)), NM(91), SITE(62410))))}; invoke(t96300, NM(19), SITE(62411), t96301, uint32_t(2)); }); });
(void)({ const Value t96302[] = {get(G.S43_6810, NM(233), SITE(62412))}; call(G.speedSet_329, undefined, t96302, uint32_t(1)); });
(void)({ const Value t96303 = get(G.strip5_6802, NM(2217), SITE(62413)); ({ const Value t96304[] = {made(SHAPE(1226), {get(get(G.S43_6810, NM(233), SITE(62414)), NM(2584), SITE(62415))})}; invoke(t96303, NM(2585), SITE(62416), t96304, uint32_t(1)); }); });
(void)({ const Value t96305 = get(G.tour_7129, NM(2217), SITE(62417)); ({ const Value t96306[] = {made(SHAPE(1226), {get(get(G.S43_6810, NM(233), SITE(62418)), NM(2584), SITE(62419))})}; invoke(t96305, NM(2585), SITE(62420), t96306, uint32_t(1)); }); });
(void)({ const Value t96307 = get(G.stage_6803, NM(2217), SITE(62421)); ({ const Value t96308[] = {made(SHAPE(1226), {get(get(G.S43_6810, NM(233), SITE(62422)), NM(2584), SITE(62423))})}; invoke(t96307, NM(2585), SITE(62424), t96308, uint32_t(1)); }); });
(void)({ const Value t96309 = G.U_21; ({ const Value t96310[] = {get(get(G.S43_6810, NM(233), SITE(62425)), NM(1087), SITE(62426)), ({ Value t96311 = G.cars5_6788; element(t96311, get(G.S43_6810, NM(532), SITE(62427))); })}; invoke(t96309, NM(76), SITE(62428), t96310, uint32_t(2)); }); });
(void)({ Value t96313 = G.tach_6796; ({ const bool t96312 = !!truthy(get(get(G.S43_6810, NM(233), SITE(62429)), NM(424), SITE(62430))); set(t96313, NM(424), Value(t96312), SITE(62431)); t96312; }); });
(void)({ Value t96320 = G.tach_6796; ({ const Value t96319 = ({ const Value t96318 = ({ Value t96315; t96315 = ({ const Value t96317 = ({ Value t96316 = G.EXTRA_176; element(t96316, (num(get(get(G.S43_6810, NM(233), SITE(62432)), NM(2306), SITE(62433))) - 1.0)); }); if (t96317.none()) goto L96314; get(t96317, NM(80), SITE(62434)); }); L96314: t96315; }); truthy(t96318) ? t96318 : null; }); set(t96320, NM(830), t96319, SITE(62435)); t96319; }); });
(void)({ const Value t96321 = get(G.body2_6784, NM(18), SITE(62436)); ({ const Value t96322[] = {TX(5131), Value(!!truthy(get(get(G.S43_6810, NM(2577), SITE(62437)), NM(12), SITE(62438))))}; invoke(t96321, NM(19), SITE(62439), t96322, uint32_t(2)); }); });
(void)({ const Value t96323 = get(G.body2_6784, NM(18), SITE(62440)); ({ const Value t96324[] = {TX(1129), Value(!!truthy(get(get(G.S43_6810, NM(2577), SITE(62441)), NM(450), SITE(62442))))}; invoke(t96323, NM(19), SITE(62443), t96324, uint32_t(2)); }); });
(void)({ Value t96326 = get(G.body2_6784, NM(105), SITE(62446)); ({ const Value t96325 = get(get(G.S43_6810, NM(2577), SITE(62444)), NM(227), SITE(62445)); set(t96326, NM(227), t96325, SITE(62447)); t96325; }); });
(void)({ Value t96328 = G.mini_6798; ({ const Value t96327 = call(G.sideWant_7026, undefined, nullptr, uint32_t(0)); set(t96328, NM(2537), t96327, SITE(62448)); t96327; }); });
(void)({ const Value t96329 = get(G.body2_6784, NM(22), SITE(62449)); ({ const Value t96330[] = {TX(5132), ({ Value t96331 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t96331, get(get(G.S43_6810, NM(2577), SITE(62450)), NM(111), SITE(62451))); })}; invoke(t96329, NM(23), SITE(62452), t96330, uint32_t(2)); }); });
(void)({ const Value t96332 = get(G.body2_6784, NM(22), SITE(62453)); ({ const Value t96333[] = {TX(5133), ({ Value t96334 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t96334, get(get(G.S43_6810, NM(2577), SITE(62454)), NM(62), SITE(62455))); })}; invoke(t96332, NM(23), SITE(62456), t96333, uint32_t(2)); }); });
(void)({ Value t96336 = get(G.body2_6784, NM(105), SITE(62459)); ({ const Value t96335 = get(get(G.S43_6810, NM(2577), SITE(62457)), NM(62), SITE(62458)); set(t96336, NM(62), t96335, SITE(62460)); t96335; }); });
(void)({ Value t96338 = get(G.body2_6784, NM(105), SITE(62463)); ({ const Value t96337 = get(get(G.S43_6810, NM(2577), SITE(62461)), NM(111), SITE(62462)); set(t96338, NM(111), t96337, SITE(62464)); t96337; }); });
if (truthy(get(G.S43_6810, NM(1146), SITE(62465)))) {
{
for (Walk t96339(listed({G.tach_6796, G.mini_6798, G.chan_6797, G.traces2_6799})); t96339.next();) { Value g_50365 = t96339.now();
(void)({ const Value t96340 = g_50365; ({ const Value t96341[] = {get(G.S43_6810, NM(1146), SITE(62466)), get(get(get(G.S43_6810, NM(1146), SITE(62467)), NM(2359), SITE(62468)), NM(2007), SITE(62469))}; invoke(t96340, NM(2538), SITE(62470), t96341, uint32_t(2)); }); });
}
(void)({ Value t96343 = G.chan_6797; ({ const Value t96342 = (truthy(get(get(G.mini_6798, NM(103), SITE(62472)), NM(4), SITE(62473))) ? get(G.mini_6798, NM(112), SITE(62471)) : null); set(t96343, NM(432), t96342, SITE(62474)); t96342; }); });
}
}
return undefined;
}
Value w6868(const Call& c) { (void)c;  return Value(f6868()); }
// endHeat 197428
Value f6891() { Globals& G = *now_; 
if (!truthy(get(G.tour_7129, NM(2540), SITE(62803)))) {
return undefined;
}
(void)(G.overAt_7154 = ({ const Value t96690 = global(NM(218), SITE(62804)); invoke(t96690, NM(219), SITE(62805), nullptr, uint32_t(0)); }));
if (truthy(get(get(G.evening2_7047, NM(670), SITE(62806)), NM(220), SITE(62807)))) {
(void)({ const Value t96691 = get(G.evening2_7047, NM(670), SITE(62808)); invoke(t96691, NM(1149), SITE(62809), nullptr, uint32_t(0)); });
}
(void)({ Value t96694 = G.tour_7129; ({ const Value t96693 = ({ const Value t96692 = null; set(G.HUD_71, NM(2540), t96692, SITE(62810)); t96692; }); set(t96694, NM(2540), t96693, SITE(62811)); t96693; }); });
(void)({ const bool t96695 = false; set(G.host4_6791, NM(2606), Value(t96695), SITE(62812)); t96695; });
if (!truthy(get(G.S43_6810, NM(654), SITE(62813)))) {
{
(void)({ Value t96698 = G.S43_6810; ({ const Value t96697 = ({ const Value t96696 = global(NM(218), SITE(62814)); invoke(t96696, NM(219), SITE(62815), nullptr, uint32_t(0)); }); set(t96698, NM(2546), t96697, SITE(62816)); t96697; }); });
(void)({ const Value t96699 = G.host4_6791; ({ const Value t96700[] = {TX(3519)}; invoke(t96699, NM(2539), SITE(62817), t96700, uint32_t(1)); }); });
if (truthy(({ const bool t96702 = equal(get(get(G.S43_6810, NM(2548), SITE(62818)), NM(2549), SITE(62819)), Value(2.0)); !t96702 ? Value(t96702) : ({ Value t96701 = get(G.S43_6810, NM(785), SITE(62820)); element(t96701, get(G.S43_6810, NM(532), SITE(62821))); }); }))) {
(void)({ const Value t96704 = ({ Value t96703 = get(G.S43_6810, NM(785), SITE(62822)); element(t96703, get(G.S43_6810, NM(532), SITE(62823))); }); ({ const Value t96705[] = {Value(function(w6892, "", 2, {}, 2))}; invoke(t96704, NM(21), SITE(62824), t96705, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.onGrid2_6864, NM(1576), SITE(62825)))) {
{
(void)({ Value t96708 = G.onGrid2_6864; ({ const double t96707 = ({ const double t96706 = 0.0; set(G.onGrid2_6864, NM(710), Value(t96706), SITE(62826)); t96706; }); set(t96708, NM(1576), Value(t96707), SITE(62827)); t96707; }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
}
if ((less(({ Value t96709 = G.tanks_6832; element(t96709, get(G.S43_6810, NM(532), SITE(62828))); }), Value(0.0), 1) && !truthy(get(G.S43_6810, NM(654), SITE(62829))))) {
(void)({ const Value t96710 = G.host4_6791; ({ const Value t96711[] = {TX(3010), made(SHAPE(1211), {Value(13.0), ({ Value t96712 = G.tanks_6832; element(t96712, get(G.S43_6810, NM(532), SITE(62830))); })})}; invoke(t96710, NM(2539), SITE(62831), t96711, uint32_t(2)); }); });
}
(void)({ const Value t96713 = get(G.body2_6784, NM(18), SITE(62832)); ({ const Value t96714[] = {TX(5201)}; invoke(t96713, NM(2593), SITE(62833), t96714, uint32_t(1)); }); });
for (Walk t96715(listed({TX(5066), TX(5067)})); t96715.next();) { Value q2_50411 = t96715.now();
(void)({ const bool t96717 = true; set(({ const Value t96716[] = {q2_50411}; call(G.__6783, undefined, t96716, uint32_t(1)); }), NM(1167), Value(t96717), SITE(62834)); t96717; });
}
(void)({ const Value t96718 = G.tour_7129; invoke(t96718, NM(2607), SITE(62835), nullptr, uint32_t(0)); });
(void)({ const double t96719 = 0.0; set(G.tour_7129, NM(1823), Value(t96719), SITE(62836)); t96719; });
(void)f6873();
return undefined;
}
Value w6891(const Call& c) { (void)c;  return Value(f6891()); }
// function 197681
Value w6899(const Call& c) { Globals& G = *now_; (void)c;   const Value d_50441 = c.fn->held_()[0];  Value e_50443 = c[0]; 
return Value((truthy(get(G.focusOn_7172, NM(80), SITE(63015))) ? ({ Value t96865 = get(e_50443, NM(80), SITE(63010)); equal(t96865, get(G.focusOn_7172, NM(80), SITE(63011))); }) : (!equal(d_50441, TX(5212)) && equal(({ const Value t96866 = global(NM(2616), SITE(63012)); ({ const Value t96867[] = {({ Obj* t96868 = object(1); copyInto(t96868, get(e_50443, NM(105), SITE(63013))); Value{t96868}; })}; invoke(t96866, NM(2617), SITE(63014), t96867, uint32_t(1)); }); }), d_50441))));
}
// function 585
Value w7013(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_50774 = c[0]; 
return ({ Value t98545; t98545 = ({ const Value t98546 = get(self, NM(432), SITE(64826)); if (t98546.none()) goto L98544; ({ const Value t98547[] = {element(get(i_50774, NM(186), SITE(64827)), 0.0)}; invoke(t98546, NM(84), SITE(64828), t98547, uint32_t(1)); }); }); L98544: t98545; });
}
// function 1071
Value w7101(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51058 = c.fn->held_()[0]; const Value G23_51038 = c.fn->held_()[1]; const double cw_51084 = num(c.fn->held_()[2]); const double y2_51083 = num(c.fn->held_()[3]); const Value h4_51036 = c.fn->held_()[4]; const double fz_51085 = num(c.fn->held_()[5]); const Value grey2_51042 = c.fn->held_()[6];  Value q2_51105 = c[0]; Value i_51106 = c[1]; 
return ({ const Value t99253[] = {x_51058, q2_51105, ({ Value t99254 = get(G23_51038, NM(7), SITE(65496)); add(t99254, Value((less(i_51106, Value(1.0), 1) ? cw_51084 : 0.0))); }), Value((truthy(double(i32(num(i_51106)) & i32(1.0))) ? y2_51083 : (num(h4_51036) - 70.0))), Value(fz_51085), grey2_51042}; call(G.figure_105, undefined, t99253, uint32_t(6)); });
}
// function 1180
Value w7116(const Call& c) { (void)c;     Value c2_51210 = c[0]; 
return Value((!equal(element(c2_51210, 0.0), TX(199)) && !equal(element(c2_51210, 0.0), TX(3025))));
}
// live 1907
Value w7201(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51408 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value clamp67_51404 = c.fn->held_()[3]; const Value num22_51411 = c.fn->held_()[4]; const Value DIN3_51415 = c.fn->held_()[5]; const Value TOP17_51424 = c.fn->held_()[6]; const Value bodyOf3_51414 = c.fn->held_()[7]; const Value U2_51413 = c.fn->held_()[8];  Value p_51664 = c[0]; Value S44_51665 = c[1]; Value D11_51666 = c[2]; Value v_51667 = c[3]; 
Value t_51668 = get(v_51667, NM(174), SITE(66399)); Value R6_51669 = TX(5691);
(void)({ const Value t100501 = p_51664; ({ const Value t100502[] = {element(get(self, NM(481), SITE(66400)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100503[] = {t_51668, D11_51666}; call(fuel2_51408, undefined, t100503, uint32_t(2)); }), R6_51669}; invoke(t100501, NM(2753), SITE(66401), t100502, uint32_t(7)); }); });
(void)({ const Value t100504 = p_51664; ({ const Value t100505[] = {element(get(self, NM(481), SITE(66402)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100506[] = {t_51668}; call(water5_51407, undefined, t100506, uint32_t(1)); }), R6_51669}; invoke(t100504, NM(2753), SITE(66403), t100505, uint32_t(7)); }); });
Value a2_51670 = ({ const Value t100507[] = {Value((218.0 - (76.0 * num(({ const Value t100508[] = {Value(((num(({ const Value t100509 = get(t_51668, NM(2544), SITE(66404)); !t100509.none() ? t100509 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp67_51404, undefined, t100508, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100507, uint32_t(1)); }); double c2_51671 = std::cos(num(a2_51670)); double s2_51672 = std::sin(num(a2_51670));
(void)({ const Value t100510 = p_51664; ({ const Value t100511[] = {R6_51669, Value(2.4), Value((60.0 + (c2_51671 * 55.0))), Value(((-14.0) + (s2_51672 * 55.0))), Value((60.0 + (c2_51671 * 42.0))), Value(((-14.0) + (s2_51672 * 42.0)))}; invoke(t100510, NM(49), SITE(66405), t100511, uint32_t(6)); }); });
(void)({ const Value t100512[] = {p_51664, get(v_51667, NM(1119), SITE(66406)), Value((-60.0)), Value(21.5), Value(16.0), TX(5679), Value(32.0)}; call(num22_51411, undefined, t100512, uint32_t(7)); });
(void)({ const Value t100513 = p_51664; ({ const Value t100514[] = {get(v_51667, NM(38), SITE(66407)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t100515 = v_51667; ({ const Value t100516[] = {TX(5679), TX(5692)}; invoke(t100515, NM(190), SITE(66408), t100516, uint32_t(2)); }); }), ({ Obj* t100517 = object(2); copyInto(t100517, DIN3_51415); t100517->put(NM(1961), Value(18.0)); Value{t100517}; })}; invoke(t100513, NM(2747), SITE(66409), t100514, uint32_t(6)); }); });
(void)({ const Value t100518 = p_51664; ({ const Value t100519[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5589), ({ const Value t100520 = get(v_51667, NM(220), SITE(66410)); !truthy(t100520) ? t100520 : Value(!truthy(get(t_51668, NM(2543), SITE(66411)))); }), TX(5590)}; invoke(t100518, NM(133), SITE(66412), t100519, uint32_t(6)); }); });
for (Walk t100521(listed({listed({Value((-60.0)), ({ const Value t100523[] = {Value(((-128.0) + (256.0 * num(f7165(v_51667, f7161(D11_51666, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100523, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t100524 = p_51664; ({ const Value t100525[] = {S44_51665, get(v_51667, NM(0), SITE(66413))}; invoke(t100524, NM(1510), SITE(66414), t100525, uint32_t(2)); }); })})})); t100521.next();) { const Value t100522 = listOf(t100521.now()); Value x_51673 = element(t100522, 0.0); Value w_51674 = element(t100522, 1.0);
{
(void)({ const Value t100526 = p_51664; ({ const Value t100527[] = {x_51673, Value((-14.0)), w_51674, TX(1393), Value(52.0), Value(3.0), R6_51669, Value(0.0)}; invoke(t100526, NM(1520), SITE(66415), t100527, uint32_t(8)); }); });
(void)({ const Value t100528 = p_51664; ({ const Value t100529[] = {x_51673, Value((-14.0)), Value(10.5), TX(5693)}; invoke(t100528, NM(349), SITE(66416), t100529, uint32_t(4)); }); });
(void)({ const Value t100530 = p_51664; ({ const Value t100531[] = {x_51673, Value((-14.0)), Value(10.5), Value(1.0), TX(5694)}; invoke(t100530, NM(48), SITE(66417), t100531, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3202
Value w7302(const Call& c) { (void)c;     Value r4_52428 = c[0]; 
return Value((std::ceil(((num(r4_52428) * 1.1) / 1000.0)) * 1000.0));
}
// back 3366
Value w7320(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52533 = c[0]; Value S44_52534 = c[1]; Value D11_52535 = c[2]; 
Value W9_52536 = TX(6070); Value st6_52537 = made(SHAPE(1271), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_52538 = TX(6071);
(void)({ const Value t102682 = p_52533; ({ const Value t102683[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(6072), TX(5517), Value(1.4)}; invoke(t102682, NM(509), SITE(67663), t102683, uint32_t(5)); }); });
(void)({ const Value t102684 = p_52533; ({ const Value t102685[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t102686 = p_52533; ({ const Value t102687[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(6073), TX(6074), TX(6075)}; invoke(t102686, NM(335), SITE(67664), t102687, uint32_t(7)); }); }), TX(6076), Value(1.0)}; invoke(t102684, NM(509), SITE(67665), t102685, uint32_t(5)); }); });
for (Walk t102688(listed({Value((-56.0)), Value(56.0)})); t102688.next();) { Value X_52539 = t102688.now();
(void)({ const Value t102689 = p_52533; ({ const Value t102690[] = {X_52539, Value((-6.0)), Value(61.0), TX(838)}; invoke(t102689, NM(349), SITE(67666), t102690, uint32_t(4)); }); });
}
for (Walk t102691(get(self, NM(1262), SITE(67667))); t102691.next();) { const Value t102692 = listOf(t102691.now()); Value X_52540 = element(t102692, 0.0); Value y_52541 = element(t102692, 1.0);
(void)({ const Value t102693 = p_52533; ({ const Value t102694[] = {X_52540, y_52541, Value(27.0), TX(838)}; invoke(t102693, NM(349), SITE(67668), t102694, uint32_t(4)); }); });
}
(void)({ const Value t102695 = p_52533; ({ const Value t102696[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(6077), TX(6078), Value(0.8)}; invoke(t102695, NM(488), SITE(67669), t102696, uint32_t(8)); }); });
for (Walk t102697(listed({Value((-1.0)), Value(1.0)})); t102697.next();) { Value s2_52542 = t102697.now();
{
(void)({ const Value t102698 = p_52533; ({ const Value t102699[] = {Value(((num(s2_52542) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(6079), TX(6080), Value(0.8)}; invoke(t102698, NM(488), SITE(67670), t102699, uint32_t(8)); }); });
(void)({ const Value t102700 = p_52533; ({ const Value t102701[] = {listed({Value((num(s2_52542) * 22.0)), Value((-66.0)), Value((num(s2_52542) * 14.0)), Value((-72.0)), Value((num(s2_52542) * 14.0)), Value((-69.0)), Value((num(s2_52542) * 7.0)), Value((-69.0)), Value((num(s2_52542) * 7.0)), Value((-63.0)), Value((num(s2_52542) * 14.0)), Value((-63.0)), Value((num(s2_52542) * 14.0)), Value((-60.0))}), Value(0.0), TX(6076)}; invoke(t102700, NM(509), SITE(67671), t102701, uint32_t(3)); }); });
}
}
(void)({ const Value t102702[] = {p_52533, Value((-56.0)), Value((-6.0)), Value(57.0), f7161(D11_52535, TOP17_51424, bodyOf3_51414), made(SHAPE(1322), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t102703 = object(2); copyInto(t102703, st6_52537); t102703->put(NM(4), Value(0.7)); Value{t102703}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_51432, undefined, t102702, uint32_t(6)); });
(void)({ const Value t102704 = p_52533; ({ const Value t102705[] = {get(U2_51413, NM(126), SITE(67672)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_52536}; invoke(t102704, NM(440), SITE(67673), t102705, uint32_t(5)); }); });
(void)({ const Value t102706 = p_52533; ({ const Value t102707[] = {S44_52534, Value(57.0), made(SHAPE(1300), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52536, W9_52536, W9_52536})})}; invoke(t102706, NM(2748), SITE(67674), t102707, uint32_t(3)); }); });
{ Value r4_52543 = get(S44_52534, NM(24), SITE(67675));
for (; ({ Value t102709 = r4_52543; less(t102709, get(S44_52534, NM(130), SITE(67676)), 2); }); (void)(r4_52543 = add(r4_52543, Value(100.0)))) {
{
Value a2_52544 = ({ const Value t102710 = p_52533; ({ const Value t102711[] = {S44_52534, r4_52543}; invoke(t102710, NM(1510), SITE(67677), t102711, uint32_t(2)); }); }); double c2_52545 = std::cos(num(a2_52544)); double s2_52546 = std::sin(num(a2_52544));
(void)({ const Value t102712 = p_52533; ({ const Value t102713[] = {TX(6081), Value(2.0), Value((56.0 + (c2_52545 * 57.0))), Value(((-6.0) + (s2_52546 * 57.0))), Value((56.0 + (c2_52545 * 49.0))), Value(((-6.0) + (s2_52546 * 49.0)))}; invoke(t102712, NM(49), SITE(67678), t102713, uint32_t(6)); }); });
}
} }
(void)({ const Value t102714 = p_52533; ({ const Value t102715[] = {S44_52534, Value(40.0), Value(9.0), W9_52536, made(SHAPE(1313), {st6_52537})}; invoke(t102714, NM(2749), SITE(67679), t102715, uint32_t(5)); }); });
(void)({ const Value t102716 = p_52533; ({ const Value t102717[] = {add(TX(5584), get(S44_52534, NM(2750), SITE(67680))), Value(56.0), Value((-24.0)), Value(6.4), W9_52536, made(SHAPE(1301), {Value(48.0)})}; invoke(t102716, NM(440), SITE(67681), t102717, uint32_t(6)); }); });
for (Walk t102718(listed({Value((-56.0)), Value(56.0)})); t102718.next();) { Value X_52547 = t102718.now();
(void)({ const Value t102719 = p_52533; ({ const Value t102720[] = {Value((num(X_52547) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(6082), TX(5539), Value(0.9)}; invoke(t102719, NM(154), SITE(67682), t102720, uint32_t(8)); }); });
}
(void)({ const Value t102721 = get(self, NM(1262), SITE(67683)); ({ const Value t102722[] = {Value(function(w7321, "", 2, {clk2_51402, p_52533, W9_52536, dim15_52538}, 2))}; invoke(t102721, NM(21), SITE(67684), t102722, uint32_t(1)); }); });
return undefined;
}
// back 5429
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value p_53468 = c[0]; Value S44_53469 = c[1]; 
(void)({ const Value t104771 = p_53468; ({ const Value t104772[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5806), TX(6304), Value(1.4)}; invoke(t104771, NM(509), SITE(69004), t104772, uint32_t(5)); }); });
(void)({ const Value t104773 = p_53468; ({ const Value t104774[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5544)}; invoke(t104773, NM(509), SITE(69005), t104774, uint32_t(3)); }); });
(void)({ const Value t104775 = p_53468; ({ const Value t104776[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t104777 = p_53468; ({ const Value t104778[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t104777, NM(1848), SITE(69006), t104778, uint32_t(3)); }); })}; invoke(t104775, NM(349), SITE(69007), t104776, uint32_t(4)); }); });
(void)({ const Value t104779 = p_53468; ({ const Value t104780[] = {Value(73.0), Value(16.0), Value(58.0), TX(6305), TX(6306)}; invoke(t104779, NM(930), SITE(69008), t104780, uint32_t(5)); }); });
(void)({ const Value t104781 = p_53468; ({ const Value t104782[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t104783 = p_53468; ({ const Value t104784[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t104783, NM(1848), SITE(69009), t104784, uint32_t(3)); }); })}; invoke(t104781, NM(349), SITE(69010), t104782, uint32_t(4)); }); });
(void)({ const Value t104785 = p_53468; ({ const Value t104786[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6307), TX(6308)}; invoke(t104785, NM(930), SITE(69011), t104786, uint32_t(5)); }); });
(void)({ const Value t104787 = p_53468; ({ const Value t104788[] = {S44_53469, get(S44_53469, NM(24), SITE(69012)), get(S44_53469, NM(130), SITE(69013)), Value(84.0), Value(7.0), TX(6309)}; invoke(t104787, NM(1121), SITE(69014), t104788, uint32_t(6)); }); });
(void)({ const Value t104789 = p_53468; ({ const Value t104790[] = {S44_53469, Value(88.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6310), TX(6310), TX(6311)})})}; invoke(t104789, NM(2748), SITE(69015), t104790, uint32_t(3)); }); });
(void)({ const Value t104791 = p_53468; ({ const Value t104792[] = {S44_53469, Value(62.0), Value(14.0), TX(6310), made(SHAPE(1298), {({ Obj* t104793 = object(2); copyInto(t104793, G.SANS_166); t104793->put(NM(2725), Value(0.14)); Value{t104793}; }), TX(6309)})}; invoke(t104791, NM(2749), SITE(69016), t104792, uint32_t(5)); }); });
(void)({ const Value t104794 = p_53468; ({ const Value t104795[] = {add(add(TX(6278), get(S44_53469, NM(2750), SITE(69017))), TX(5427)), Value((-36.0)), Value(30.0), Value(8.0), TX(5837), made(SHAPE(1222), {Value(1.0)})}; invoke(t104794, NM(440), SITE(69018), t104795, uint32_t(6)); }); });
(void)({ const Value t104796 = p_53468; ({ const Value t104797[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6312), TX(6313)}; invoke(t104796, NM(154), SITE(69019), t104797, uint32_t(7)); }); });
for (Walk t104798(listed({listed({Value((-12.0)), TX(2092), TX(1391)}), listed({Value(45.0), TX(1830), TX(2094)})})); t104798.next();) { const Value t104799 = listOf(t104798.now()); Value y_53470 = element(t104799, 0.0); Value hi_53471 = element(t104799, 1.0); Value lo_53472 = element(t104799, 2.0);
{
{ double i_53473 = 0.0;
for (; (i_53473 <= 4.0); (i_53473 = (i_53473 + 1.0))) {
{
Value an2_53474 = ({ const Value t104801[] = {Value((62.0 + (i_53473 * 14.0)))}; call(G.clk_137, undefined, t104801, uint32_t(1)); }); double c2_53475 = std::cos(num(an2_53474)); double q2_53476 = std::sin(num(an2_53474));
(void)({ const Value t104802 = p_53468; ({ const Value t104803[] = {(({ double t104804 = i_53473; (t104804 == (less(y_53470, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6309) : TX(6310)), Value((truthy(Jmod(i_53473, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_53475 * 34.0))), add(y_53470, Value((q2_53476 * 34.0))), Value((75.0 + (c2_53475 * 43.0))), add(y_53470, Value((q2_53476 * 43.0)))}; invoke(t104802, NM(49), SITE(69020), t104803, uint32_t(6)); }); });
}
} }
(void)({ const Value t104805 = p_53468; ({ const Value t104806[] = {hi_53471, Value(91.0), Value((num(y_53470) - 18.0)), Value(7.6), TX(6310), made(SHAPE(1315), {Value(700.0)})}; invoke(t104805, NM(39), SITE(69021), t104806, uint32_t(6)); }); });
(void)({ const Value t104807 = p_53468; ({ const Value t104808[] = {lo_53472, Value(91.0), add(y_53470, Value(18.0)), Value(7.6), TX(6310), made(SHAPE(1315), {Value(700.0)})}; invoke(t104807, NM(39), SITE(69022), t104808, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6396
Value w7559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53879 = c[0]; Value S44_53880 = c[1]; 
(void)({ const Value t106203 = p_53879; ({ const Value t106204[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5597), TX(5883), Value(1.4)}; invoke(t106203, NM(509), SITE(69910), t106204, uint32_t(5)); }); });
(void)({ const Value t106205 = p_53879; ({ const Value t106206[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6561), TX(6562)}; invoke(t106205, NM(488), SITE(69911), t106206, uint32_t(7)); }); });
(void)({ const Value t106207[] = {Value(46.0), Value(function(w7560, "", 2, {p_53879, S44_53880, self}, 2))}; call(G.rowOf_175, undefined, t106207, uint32_t(2)); });
Value x_53881 = get(p_53879, NM(7), SITE(69912));
(void)({ const Value t106208 = TX(5497); set(x_53881, NM(289), t106208, SITE(69913)); t106208; });
(void)({ const double t106209 = 1.8; set(x_53881, NM(290), Value(t106209), SITE(69914)); t106209; });
(void)({ const Value t106210 = x_53881; invoke(t106210, NM(119), SITE(69915), nullptr, uint32_t(0)); });
double R6_53882 = ({ Value t106211 = get(S44_53880, NM(24), SITE(69916)); (num(t106211) / num(get(S44_53880, NM(130), SITE(69917)))); });
(void)({ const Value t106212 = x_53881; ({ const Value t106213[] = {({ const Value t106214 = self; ({ const Value t106215[] = {Value(R6_53882)}; invoke(t106214, NM(481), SITE(69918), t106215, uint32_t(1)); }); }), Value(20.0)}; invoke(t106212, NM(326), SITE(69919), t106213, uint32_t(2)); }); });
{ double i_53887 = 0.0;
for (; (i_53887 <= 12.0); (i_53887 = (i_53887 + 1.0))) {
{
Value f3_53888 = ({ const Value t106217[] = {Value(R6_53882), Value(1.0), Value((i_53887 / 12.0))}; call(G.mix_138, undefined, t106217, uint32_t(3)); });
(void)({ const Value t106218 = x_53881; ({ const Value t106219[] = {({ const Value t106220 = self; ({ const Value t106221[] = {f3_53888}; invoke(t106220, NM(481), SITE(69920), t106221, uint32_t(1)); }); }), Value((num(({ const Value t106222 = self; ({ const Value t106223[] = {f3_53888}; invoke(t106222, NM(807), SITE(69921), t106223, uint32_t(1)); }); })) - 3.0))}; invoke(t106218, NM(276), SITE(69922), t106219, uint32_t(2)); }); });
}
} }
(void)({ const Value t106224 = x_53881; ({ const Value t106225[] = {({ const Value t106226 = self; ({ const Value t106227[] = {Value(1.0)}; invoke(t106226, NM(481), SITE(69923), t106227, uint32_t(1)); }); }), Value(20.0)}; invoke(t106224, NM(276), SITE(69924), t106225, uint32_t(2)); }); });
(void)({ const Value t106228 = x_53881; invoke(t106228, NM(291), SITE(69925), nullptr, uint32_t(0)); });
double n3_53883 = ({ Value t106229 = get(S44_53880, NM(130), SITE(69926)); (num(t106229) / num(get(S44_53880, NM(2770), SITE(69927)))); }); Value e_53884 = ({ const Value t106230 = p_53879; ({ const Value t106231[] = {S44_53880, Value((260.0 / n3_53883)), Value(10.5)}; invoke(t106230, NM(529), SITE(69928), t106231, uint32_t(3)); }); });
{ Value i_53889 = Value(0.0);
for (; less(i_53889, Value(n3_53883), 2); (void)(i_53889 = add(i_53889, e_53884))) {
(void)({ const Value t106233 = p_53879; ({ const Value t106234[] = {Value(({ double t106236 = ({ Value t106235 = i_53889; (num(t106235) * num(get(S44_53880, NM(2770), SITE(69929)))); }); (t106236 / num(get(S44_53880, NM(2750), SITE(69930)))); })), ({ const Value t106237[] = {({ const Value t106238 = self; ({ const Value t106239[] = {Value((num(i_53889) / n3_53883))}; invoke(t106238, NM(481), SITE(69931), t106239, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_136, undefined, t106237, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t106241 = ({ Value t106240 = i_53889; (num(t106240) * num(get(S44_53880, NM(2770), SITE(69932)))); }); less(Value(t106241), get(S44_53880, NM(24), SITE(69933)), 3); }) ? TX(6563) : TX(6564)), ({ Obj* t106242 = object(2); copyInto(t106242, G.SQUARE_169); t106242->put(NM(174), Value(0.12)); Value{t106242}; })}; invoke(t106233, NM(2747), SITE(69934), t106234, uint32_t(6)); }); });
} }
(void)({ const Value t106243 = p_53879; ({ const Value t106244[] = {add(add(TX(5534), get(S44_53880, NM(2750), SITE(69935))), TX(2829)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6565)}; invoke(t106243, NM(440), SITE(69936), t106244, uint32_t(5)); }); });
(void)({ const Value t106245 = p_53879; ({ const Value t106246[] = {TX(5491), Value(116.0), Value(48.0), Value(7.4), TX(6565), made(SHAPE(1311), {Value(6.0), Value(26.0)})}; invoke(t106245, NM(440), SITE(69937), t106246, uint32_t(6)); }); });
(void)({ const Value t106247 = p_53879; ({ const Value t106248[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t106247, NM(488), SITE(69938), t106248, uint32_t(8)); }); });
(void)({ const Value t106249 = p_53879; ({ const Value t106250[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6566), Value(1.4)}; invoke(t106249, NM(488), SITE(69939), t106250, uint32_t(8)); }); });
return undefined;
}
// function 6429
Value w7566(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53901 = c.fn->held_()[0]; const Value S44_53899 = c.fn->held_()[1]; const Value p_53898 = c.fn->held_()[2];  Value i_53903 = c[0]; Value f4_53904 = c[1]; 
if (truthy(({ const Value t106280 = v_53901; ({ const Value t106281[] = {Value((num(f4_53904) * num(get(S44_53899, NM(130), SITE(69959)))))}; invoke(t106280, NM(66), SITE(69960), t106281, uint32_t(1)); }); }))) {
(void)({ const Value t106282 = self; ({ const Value t106283[] = {p_53898, f4_53904, (({ double t106284 = (num(f4_53904) * num(get(S44_53899, NM(130), SITE(69961)))); less(Value(t106284), get(S44_53899, NM(24), SITE(69962)), 3); }) ? TX(6563) : TX(6571))}; invoke(t106282, NM(1734), SITE(69963), t106283, uint32_t(3)); }); });
}
return undefined;
}
// v 7499
Value w7677(const Call& c) { (void)c;     Value t_54468 = c[0]; Value s2_54469 = c[1]; 
return Value(({ Value t107765 = ({ const Value t107759 = get(t_54468, NM(2596), SITE(71313)); truthy(t107759) ? t107759 : Value(0.0); }); (num(t107765) / num(({ const Value t107764 = ({ const Value t107763 = ({ Value t107761; t107761 = ({ const Value t107762 = get(s2_54469, NM(752), SITE(71314)); if (t107762.none()) goto L107760; get(t107762, NM(130), SITE(71315)); }); L107760: t107761; }); truthy(t107763) ? t107763 : get(s2_54469, NM(752), SITE(71316)); }); truthy(t107764) ? t107764 : Value(60.0); }))); }));
}
// function 8006
Value w7738(const Call& c) { (void)c;     Value c2_54693 = c[0]; 
return element(c2_54693, 1.0);
}
// set 8065
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54741 = c[0]; Value spec2_54742 = c[1]; Value t108216 = c[2]; if (t108216.undef()) t108216 = Value(1.0); Value limiter_54743 = t108216; Value C7_54744 = c[3]; 
Value key7_54745 = ({ const Value t108223 = listed({car3_54741, ({ Value t108218; t108218 = ({ const Value t108219 = spec2_54742; if (t108219.none()) goto L108217; get(t108219, NM(2006), SITE(71733)); }); L108217: t108218; }), limiter_54743, ({ Value t108221; t108221 = ({ const Value t108222 = spec2_54742; if (t108222.none()) goto L108220; get(t108222, NM(2012), SITE(71734)); }); L108220: t108221; })}); invoke(t108223, NM(17), SITE(71735), nullptr, uint32_t(0)); });
if (equal(key7_54745, get(self, NM(221), SITE(71736)))) {
return undefined;
}
(void)({ const Value t108224 = key7_54745; set(self, NM(221), t108224, SITE(71737)); t108224; });
(void)({ const Value t108225 = car3_54741; set(self, NM(1146), t108225, SITE(71738)); t108225; });
(void)({ const Value t108227 = ({ const Value t108226 = spec2_54742; truthy(t108226) ? t108226 : Value(object()); }); set(self, NM(2444), t108227, SITE(71739)); t108227; });
Value red_54746 = ({ const Value t108232 = ({ const Value t108231 = ({ Value t108229; t108229 = ({ const Value t108230 = spec2_54742; if (t108230.none()) goto L108228; get(t108230, NM(2006), SITE(71740)); }); L108228: t108229; }); truthy(t108231) ? t108231 : Value(6500.0); }); set(self, NM(24), t108232, SITE(71741)); t108232; });
(void)({ const double t108233 = 1.0; set(self, NM(1398), Value(t108233), SITE(71742)); t108233; });
(void)({ const double t108234 = 0.0; set(self, NM(639), Value(t108234), SITE(71743)); t108234; });
(void)({ const Value t108236 = ({ const Value t108235[] = {car3_54741}; call(G.norm_225, undefined, t108235, uint32_t(1)); }); set(self, NM(207), t108236, SITE(71744)); t108236; });
if (truthy(get(self, NM(459), SITE(71745)))) {
{
Value D11_54747 = ({ const Value t108237 = self; ({ const Value t108238[] = {car3_54741, C7_54744}; invoke(t108237, NM(459), SITE(71746), t108238, uint32_t(2)); }); }); Value n3_54748 = get(D11_54747, NM(1131), SITE(71747)); Value gone2_54749 = element(get(self, NM(207), SITE(71748)), n3_54748); Value small11_54750 = ({ const Value t108239 = get(self, NM(207), SITE(71749)); ({ const Value t108240[] = {Value(function(w7754, "", 1, {gone2_54749}, 2))}; invoke(t108239, NM(686), SITE(71750), t108240, uint32_t(1)); }); });
if ((equal(({ Value t108242; t108242 = ({ const Value t108243 = gone2_54749; if (t108243.none()) goto L108241; get(t108243, NM(152), SITE(71751)); }); L108241: t108242; }), TX(5464)) && less(small11_54750, Value(0.0), 3))) {
{
const Value t108244 = element(get(self, NM(207), SITE(71752)), small11_54750); needObject(t108244); Value x_54752 = get(t108244, NM(7), SITE(71753)); Value y_54753 = get(t108244, NM(8), SITE(71754)); Value Y_54754 = get(t108244, NM(485), SITE(71755)); Value r4_54755 = get(t108244, NM(61), SITE(71756));
(void)({ Value t108247 = get(self, NM(207), SITE(71759)); ({ const Value t108246 = ({ Obj* t108245 = object(8); copyInto(t108245, gone2_54749); t108245->put(NM(7), x_54752); t108245->put(NM(8), y_54753); t108245->put(NM(485), Y_54754); t108245->put(NM(61), r4_54755); t108245->put(NM(2790), listed({element(get(gone2_54749, NM(2790), SITE(71757)), 0.0), Value(40.0), element(get(gone2_54749, NM(2790), SITE(71758)), 2.0), Value(40.0)})); t108245->put(NM(2772), Value(0.0)); t108245->put(NM(989), Value(0.0)); Value{t108245}; }); put(t108247, small11_54750, t108246); t108246; }); });
}
}
(void)({ const Value t108250 = ({ const Value t108248 = get(self, NM(207), SITE(71760)); ({ const Value t108249[] = {Value(function(w7755, "", 2, {n3_54748, D11_54747}, 2))}; invoke(t108248, NM(70), SITE(71761), t108249, uint32_t(1)); }); }); set(self, NM(207), t108250, SITE(71762)); t108250; });
}
}
(void)({ const Value t108253 = ({ const Value t108251 = get(self, NM(207), SITE(71763)); ({ const Value t108252[] = {Value(function(w7756, "", 1, {}, 2))}; invoke(t108251, NM(73), SITE(71764), t108252, uint32_t(1)); }); }); set(self, NM(66), t108253, SITE(71765)); t108253; });
(void)({ const double t108254 = (std::ceil(((num(red_54746) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t108254), SITE(71766)); t108254; });
(void)({ const Value t108256 = ({ const Value t108255 = element(G.RED_185, car3_54741); truthy(t108255) ? t108255 : red_54746; }); set(self, NM(24), t108256, SITE(71767)); t108256; });
for (Walk t108257(get(self, NM(207), SITE(71768))); t108257.next();) { Value c2_54759 = t108257.now();
{
(void)({ const double t108259 = ({ const double t108258 = 0.0; set(c2_54759, NM(1199), Value(t108258), SITE(71769)); t108258; }); set(c2_54759, NM(2793), Value(t108259), SITE(71770)); t108259; });
if (equal(get(c2_54759, NM(152), SITE(71771)), TX(5463))) {
{
Value top3_54760 = get(c2_54759, NM(130), SITE(71772)); Value major_54761 = ({ const Value t108260 = get(c2_54759, NM(2770), SITE(71773)); truthy(t108260) ? t108260 : Value(1000.0); });
double need3_54762 = ((num(red_54746) * Jmax(1.0, Jmin(num(limiter_54743), 1.2))) * 1.015);
if (less(Value(need3_54762), top3_54760, 1)) {
{
(void)(top3_54760 = Value(({ double t108261 = std::ceil(((need3_54762 * 1.02) / num(major_54761))); (t108261 * num(major_54761)); })));
(void)({ const Value t108262 = null; set(c2_54759, NM(562), t108262, SITE(71774)); t108262; });
}
}
if (less(red_54746, Value((num(top3_54760) * 0.5)), 0)) {
(void)(top3_54760 = Value(({ double t108265 = (num(major_54761) * 2.0); Jmax(t108265, ({ double t108264 = std::ceil(({ double t108263 = (num(red_54746) * 1.3); (t108263 / num(major_54761)); })); (t108264 * num(major_54761)); })); })));
}
while ((({ Value t108266 = top3_54760; (num(t108266) / num(major_54761)); }) > 17.0)) {
(void)(major_54761 = Value((num(major_54761) * 2.0)));
}
(void)({ const Value t108267 = global(NM(50), SITE(71775)); ({ const Value t108268[] = {c2_54759, made(SHAPE(1393), {top3_54760, Value(0.0), major_54761, ({ const Value t108269 = get(c2_54759, NM(2750), SITE(71776)); truthy(t108269) ? t108269 : Value(1000.0); }), red_54746})}; invoke(t108267, NM(55), SITE(71777), t108268, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t108270 = self; invoke(t108270, NM(1087), SITE(71778), nullptr, uint32_t(0)); });
return undefined;
}
// trip 8123
Value w7761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_54775 = ({ Value t108297 = get(self, NM(762), SITE(71814)); (num(t108297) * num(get(G.U_21, NM(152), SITE(71815)))); });
return ((w_54775 < 1000.0) ? ({ const Value t108298 = Value(w_54775); ({ const Value t108299[] = {Value(1.0)}; invoke(t108298, NM(437), SITE(71816), t108299, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_54775)))));
}
// function 8148
Value w7765(const Call& c) { (void)c;   const Value n3_54794 = c.fn->held_()[0]; const Value glow4_54783 = c.fn->held_()[1];  Value a2_54795 = c[0]; Value i_54796 = c[1]; 
return Value(Jmax(num(a2_54795), ((num(element(n3_54794, i_54796)) * num(glow4_54783)) * 0.92)));
}
// inside 9079
Value w7885(const Call& c) { (void)c;     Value l_55302 = c[0]; Value x_55303 = c[1]; Value y_55304 = c[2]; 
bool q2_55305 = false;
{ double i_55306 = 0.0; double j_55307 = (num(lengthOf(l_55302, SITE(73133))) - 1.0);
for (; ({ double t109759 = i_55306; less(Value(t109759), lengthOf(l_55302, SITE(73134)), 0); }); (void)(j_55307 = ({ const double t109757 = i_55306; i_55306 = (t109757 + 1.0); t109757; }))) {
if ((({ bool t109760 = less(element(element(l_55302, i_55306), 1.0), y_55304, 1); !(t109760 == less(element(element(l_55302, j_55307), 1.0), y_55304, 1)); }) && less(x_55303, ({ double t109765 = ({ double t109764 = ({ double t109762 = ({ Value t109761 = element(element(l_55302, j_55307), 0.0); (num(t109761) - num(element(element(l_55302, i_55306), 0.0))); }); (t109762 * (num(y_55304) - num(element(element(l_55302, i_55306), 1.0)))); }); (t109764 / ({ Value t109763 = element(element(l_55302, j_55307), 1.0); (num(t109763) - num(element(element(l_55302, i_55306), 1.0))); })); }); add(Value(t109765), element(element(l_55302, i_55306), 0.0)); }), 0))) {
(void)(q2_55305 = !q2_55305);
}
} }
return Value(q2_55305);
}
// roadster 10921
Value w8025(const Call& c) { (void)c;     Value q2_56080 = c[0]; 
return Value(function(w8026, "", 3, {q2_56080}, 2));
}
// back 13628
Value w8260(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56756 = c[0]; 
(void)({ const Value t113952 = P15_56756; ({ const Value t113953[] = {({ const Value t113954[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx3_445, undefined, t113954, uint32_t(4)); }), Value(1.0), TX(70), Value(0.6)}; invoke(t113952, NM(117), SITE(74879), t113953, uint32_t(4)); }); });
{ double y_56757 = 158.0;
for (; (y_56757 < 372.0); (void)(y_56757 = (y_56757 + 34.0))) {
(void)({ const Value t113956 = P15_56756; ({ const Value t113957[] = {({ const Value t113958[] = {Value(9.0), Value(y_56757), Value(107.0), Value((y_56757 + 18.0)), Value(2.0)}; call(G.bx3_445, undefined, t113958, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t113956, NM(129), SITE(74880), t113957, uint32_t(3)); }); });
(void)({ const Value t113959 = P15_56756; ({ const Value t113960[] = {glue({TX(7080), Value((y_56757 + 18.0)), TX(146), Value((y_56757 + 18.0))}), Value(0.8), TX(113), Value(0.5)}; invoke(t113959, NM(128), SITE(74881), t113960, uint32_t(4)); }); });
} }
(void)f117(P15_56756, 113.0, 143.0, 385.0, made(SHAPE(1421), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t113961(listed({Value(135.0), Value(383.0)})); t113961.next();) { Value y_56758 = t113961.now();
{
(void)({ const Value t113962 = P15_56756; ({ const Value t113963[] = {({ const Value t113964[] = {Value(110.0), y_56758, Value(122.0), add(y_56758, Value(12.0)), Value(1.0)}; call(G.bx3_445, undefined, t113964, uint32_t(5)); }), TX(281)}; invoke(t113962, NM(129), SITE(74882), t113963, uint32_t(2)); }); });
(void)({ const Value t113965 = P15_56756; ({ const Value t113966[] = {({ const Value t113967[] = {Value(116.0), add(y_56758, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113967, uint32_t(4)); }), TX(70)}; invoke(t113965, NM(129), SITE(74883), t113966, uint32_t(2)); }); });
}
}
(void)({ const Value t113968 = P15_56756; ({ const Value t113969[] = {({ const Value t113970[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx3_445, undefined, t113970, uint32_t(5)); }), TX(92), Value(0.5)}; invoke(t113968, NM(116), SITE(74884), t113969, uint32_t(3)); }); });
(void)({ const Value t113971 = P15_56756; ({ const Value t113972[] = {({ const Value t113973[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx3_445, undefined, t113973, uint32_t(5)); }), TX(92), Value(0.4)}; invoke(t113971, NM(116), SITE(74885), t113972, uint32_t(3)); }); });
(void)f118(P15_56756, 132.0, undefined);
(void)({ const Value t113974[] = {P15_56756, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_522, undefined, t113974, uint32_t(4)); });
return undefined;
}
// first 14388
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56891 = c[0]; 
(void)({ const Value t114607[] = {P15_56891, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_536, undefined, t114607, uint32_t(4)); });
return undefined;
}
// fit 14667
Value w8339(const Call& c) { (void)c;     Value tube8_56954 = c[0]; 
(void)({ const Value t114933[] = {listed({listed({Value(72.0), Value(150.0), Value(34.0), Value(3.6), Value(3.6)}), listed({Value(72.0), Value(176.0), Value(34.0), Value(3.6), Value(3.6)})}), TX(661), Value(8.0)}; call(tube8_56954, undefined, t114933, uint32_t(3)); });
(void)({ const Value t114934[] = {listed({listed({Value(72.0), Value(176.0), Value(34.0), Value(5.4), Value(5.4)}), listed({Value(72.0), Value(218.0), Value(34.0), Value(5.4), Value(5.4)})}), TX(6930), Value(10.0), Value(1.0), Value(0.2)}; call(tube8_56954, undefined, t114934, uint32_t(5)); });
(void)({ const Value t114935[] = {listed({listed({Value(72.0), Value(218.0), Value(34.0), Value(3.0), Value(3.0)}), listed({Value(70.0), Value(254.0), Value(34.0), Value(3.0), Value(3.0)})}), TX(361), Value(8.0), Value(1.0), Value(0.1)}; call(tube8_56954, undefined, t114935, uint32_t(5)); });
return undefined;
}
// beacon 15704
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57158 = c[0]; Value x_57159 = c[1]; Value y_57160 = c[2]; 
(void)({ const Value t116233 = P15_57158; ({ const Value t116234[] = {({ const Value t116235[] = {Value((num(x_57159) - 6.0)), y_57160, add(x_57159, Value(6.0)), add(y_57160, Value(4.0)), Value(1.0)}; call(G.bx3_445, undefined, t116235, uint32_t(5)); }), TX(119)}; invoke(t116233, NM(116), SITE(75671), t116234, uint32_t(2)); }); });
Value d_57161 = ({ const Value t116236[] = {Value((num(x_57159) - 5.0)), add(y_57160, Value(3.0)), add(x_57159, Value(5.0)), add(y_57160, Value(14.0)), Value(4.0)}; call(G.bx3_445, undefined, t116236, uint32_t(5)); });
(void)({ const Value t116237 = P15_57158; ({ const Value t116238[] = {d_57161, TX(149)}; invoke(t116237, NM(116), SITE(75672), t116238, uint32_t(2)); }); });
(void)({ const Value t116239 = P15_57158; ({ const Value t116240[] = {d_57161, add(y_57160, Value(3.0)), add(y_57160, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116239, NM(127), SITE(75673), t116240, uint32_t(4)); }); });
return undefined;
}
// back 16097
Value w8446(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57240 = c[0]; 
Value e_57241 = ({ const Value t116662[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116662, uint32_t(4)); });
(void)({ const Value t116663 = P15_57240; ({ const Value t116664[] = {e_57241, Value(0.9), TX(123), Value(0.6)}; invoke(t116663, NM(117), SITE(75796), t116664, uint32_t(4)); }); });
(void)({ const Value t116665 = P15_57240; ({ const Value t116666[] = {e_57241, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t116665, NM(127), SITE(75797), t116666, uint32_t(4)); }); });
(void)({ const Value t116667[] = {P15_57240, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_489, undefined, t116667, uint32_t(6)); });
Value m3_57242 = ({ const Value t116668[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx3_445, undefined, t116668, uint32_t(5)); });
(void)({ const Value t116669 = P15_57240; ({ const Value t116670[] = {m3_57242, TX(128)}; invoke(t116669, NM(116), SITE(75798), t116670, uint32_t(2)); }); });
(void)({ const Value t116671 = P15_57240; ({ const Value t116672[] = {m3_57242, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116671, NM(127), SITE(75799), t116672, uint32_t(4)); }); });
(void)({ const Value t116673 = P15_57240; ({ const Value t116674[] = {m3_57242, Value(0.7), TX(70), Value(0.7)}; invoke(t116673, NM(117), SITE(75800), t116674, uint32_t(4)); }); });
for (Walk t116675(listed({Value((-17.0)), Value(17.0)})); t116675.next();) { Value x_57243 = t116675.now();
{
(void)({ const Value t116676 = P15_57240; ({ const Value t116677[] = {({ const Value t116678[] = {x_57243, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116678, uint32_t(3)); }), TX(129)}; invoke(t116676, NM(116), SITE(75801), t116677, uint32_t(2)); }); });
(void)({ const Value t116679 = P15_57240; ({ const Value t116680[] = {({ const Value t116681[] = {x_57243, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116681, uint32_t(3)); }), Value(1.4), TX(70), Value(0.7)}; invoke(t116679, NM(117), SITE(75802), t116680, uint32_t(4)); }); });
(void)({ const Value t116682 = P15_57240; ({ const Value t116683[] = {({ const Value t116684[] = {x_57243, Value(140.0), Value(4.0)}; call(G.ov3_446, undefined, t116684, uint32_t(3)); }), TX(70)}; invoke(t116682, NM(116), SITE(75803), t116683, uint32_t(2)); }); });
}
}
(void)({ const Value t116685[] = {P15_57240, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_569, undefined, t116685, uint32_t(5)); });
(void)({ const Value t116686[] = {P15_57240, Value(112.0), Value(84.0)}; call(G.moontail_567, undefined, t116686, uint32_t(3)); });
(void)({ const Value t116687 = P15_57240; ({ const Value t116688[] = {TX(287), ({ const Value t116689[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx3_445, undefined, t116689, uint32_t(5)); })}; invoke(t116687, NM(133), SITE(75804), t116688, uint32_t(2)); }); });
return undefined;
}
// p 19721
Value f8572(double a2_57950, double u_57951, Value l_57948) { Globals& G = *now_; 
return ({ const Value t121468[] = {({ const Value t121469[] = {get(l_57948, NM(252), SITE(77506)), get(l_57948, NM(265), SITE(77507)), Value(a2_57950)}; call(G.add_626, undefined, t121469, uint32_t(3)); }), get(l_57948, NM(266), SITE(77508)), Value(u_57951)}; call(G.add_626, undefined, t121468, uint32_t(3)); });
}
// q2 19725
Value f8574(double t_57956, Value b_57957, double r4_57958, double w_57959, Value J4_57952, Value n3_57953) { Globals& G = *now_; 
return ({ const Value t121470[] = {({ const Value t121471[] = {({ const Value t121472[] = {get(J4_57952, NM(246), SITE(77512)), get(J4_57952, NM(145), SITE(77513)), Value((num(get(G.BODY_624, NM(247), SITE(77514))) * t_57956))}; call(G.add_626, undefined, t121472, uint32_t(3)); }), n3_57953, b_57957}; call(G.add_626, undefined, t121471, uint32_t(3)); }), Value(r4_57958), Value(w_57959)}; call(G.st_636, undefined, t121470, uint32_t(3)); });
}
// function 23994
Value w8666(const Call& c) { (void)c;     Value q2_58228 = c[0]; 
Value n3_58229 = ({ const Value t122030 = ({ const Value t122029 = ({ const Value t122027 = q2_58228; ({ const Value t122028[] = {regex(TX(256), "g")}; invoke(t122027, NM(309), SITE(77852), t122028, uint32_t(1)); }); }); truthy(t122029) ? t122029 : Value(array()); }); ({ const Value t122031[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t122030, NM(16), SITE(77853), t122031, uint32_t(1)); }); }); Value x_58230 = ({ const Value t122032 = n3_58229; ({ const Value t122033[] = {Value(function(w8668, "", 1, {}, 2))}; invoke(t122032, NM(16), SITE(77854), t122033, uint32_t(1)); }); }); Value y_58231 = ({ const Value t122034 = n3_58229; ({ const Value t122035[] = {Value(function(w8669, "", 1, {}, 2))}; invoke(t122034, NM(16), SITE(77855), t122035, uint32_t(1)); }); });
return listed({({ const Value t122036 = global(NM(14), SITE(77856)); ({ Arr* t122037 = array(1); spread(t122037, x_58230); const Value t122037r = invoke(t122036, NM(134), SITE(77857), t122037->a, uint32_t(t122037->n)); keep(t122037); t122037r; }); }), ({ const Value t122038 = global(NM(14), SITE(77858)); ({ Arr* t122039 = array(1); spread(t122039, y_58231); const Value t122039r = invoke(t122038, NM(134), SITE(77859), t122039->a, uint32_t(t122039->n)); keep(t122039); t122039r; }); }), ({ const Value t122040 = global(NM(14), SITE(77860)); ({ Arr* t122041 = array(1); spread(t122041, x_58230); const Value t122041r = invoke(t122040, NM(130), SITE(77861), t122041->a, uint32_t(t122041->n)); keep(t122041); t122041r; }); }), ({ const Value t122042 = global(NM(14), SITE(77862)); ({ Arr* t122043 = array(1); spread(t122043, y_58231); const Value t122043r = invoke(t122042, NM(130), SITE(77863), t122043->a, uint32_t(t122043->n)); keep(t122043); t122043r; }); })});
}
// function 24024
Value w8683(const Call& c) { (void)c;     Value t_58264 = c[0]; 
return ({ const Value t122131 = regex(TX(466), ""); ({ const Value t122132[] = {t_58264}; invoke(t122131, NM(72), SITE(77910), t122132, uint32_t(1)); }); });
}
// D11 25405
double f8708(Value p_58322, Value q2_58323) { 
return ({ const double t122267 = ({ double t122266 = ({ Value t122264 = element(p_58322, 0.0); (num(t122264) - num(element(q2_58323, 0.0))); }); Jhypot(t122266, ({ Value t122265 = element(p_58322, 1.0); (num(t122265) - num(element(q2_58323, 1.0))); })); }); truthy(t122267) ? t122267 : 0.000001; });
}
// D11 25440
double f8719(Value m3_58372, Value n3_58373) { 
return ({ const double t122310 = ({ double t122309 = ({ Value t122307 = element(m3_58372, 0.0); (num(t122307) - num(element(n3_58373, 0.0))); }); Jhypot(t122309, ({ Value t122308 = element(m3_58372, 1.0); (num(t122308) - num(element(n3_58373, 1.0))); })); }); truthy(t122310) ? t122310 : 0.000001; });
}
// bonnet 27127
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58718 = c[0]; 
(void)({ const Value t125811 = P15_58718; ({ const Value t125812[] = {({ const Value t125813[] = {TX(8834)}; call(G.run2_740, undefined, t125813, uint32_t(1)); }), Value(1.6), TX(116), Value(1.0)}; invoke(t125811, NM(128), SITE(79126), t125812, uint32_t(4)); }); });
(void)({ const Value t125814 = P15_58718; ({ const Value t125815[] = {({ const Value t125816[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125816, uint32_t(3)); }), TX(128)}; invoke(t125814, NM(129), SITE(79127), t125815, uint32_t(2)); }); });
(void)({ const Value t125817 = P15_58718; ({ const Value t125818[] = {({ const Value t125819[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125819, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(128)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125817, NM(135), SITE(79128), t125818, uint32_t(4)); }); });
(void)({ const Value t125820 = P15_58718; ({ const Value t125821[] = {({ const Value t125822[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125822, uint32_t(3)); }), TX(128)}; invoke(t125820, NM(129), SITE(79129), t125821, uint32_t(2)); }); });
(void)({ const Value t125823 = P15_58718; ({ const Value t125824[] = {({ const Value t125825[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125825, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125823, NM(135), SITE(79130), t125824, uint32_t(4)); }); });
Value h4_58719 = ({ const Value t125826[] = {TX(8835)}; call(G.half_737, undefined, t125826, uint32_t(1)); });
(void)({ const Value t125827 = P15_58718; ({ const Value t125828[] = {h4_58719, TX(116)}; invoke(t125827, NM(116), SITE(79131), t125828, uint32_t(2)); }); });
(void)({ const Value t125829 = P15_58718; ({ const Value t125830[] = {h4_58719, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125829, NM(127), SITE(79132), t125830, uint32_t(4)); }); });
(void)({ const Value t125831 = P15_58718; ({ const Value t125832[] = {h4_58719, Value(0.4), TX(70), Value(0.5)}; invoke(t125831, NM(117), SITE(79133), t125832, uint32_t(4)); }); });
return undefined;
}
// function 27377
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value v_58794 = c[0]; 
return ({ const Value t126242[] = {({ const Value t126243 = v_58794; ({ const Value t126244[] = {TX(253), TX(2)}; invoke(t126243, NM(1662), SITE(79285), t126244, uint32_t(2)); }); })}; call(G.num4_779, undefined, t126242, uint32_t(1)); });
}
// rear 30774
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59637 = c[0]; 
Value roof6_59638 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131239 = P15_59637; ({ const Value t131240[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131239, NM(150), SITE(81237), t131240, uint32_t(3)); }); });
(void)({ const Value t131241 = P15_59637; ({ const Value t131242[] = {TX(9873), TX(70)}; invoke(t131241, NM(116), SITE(81238), t131242, uint32_t(2)); }); });
(void)({ const Value t131243[] = {P15_59637, ({ const Value t131244[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131244, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1472), {Value(0.5), Value(0.3)})}; call(G.shell2_839, undefined, t131243, uint32_t(5)); });
Value w_59639 = TX(9874);
(void)({ const Value t131245 = P15_59637; ({ const Value t131246[] = {w_59639, TX(120)}; invoke(t131245, NM(129), SITE(81239), t131246, uint32_t(2)); }); });
(void)({ const Value t131247[] = {P15_59637, w_59639, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.2)}), listed({Value(0.45), TX(113), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.7)})})}; call(G.side3_843, undefined, t131247, uint32_t(5)); });
(void)({ const Value t131248 = P15_59637; ({ const Value t131249[] = {w_59639, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.4), TX(1974), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t131248, NM(135), SITE(81240), t131249, uint32_t(4)); }); });
(void)({ const Value t131250 = P15_59637; ({ const Value t131251[] = {w_59639, Value(0.5), TX(123), Value(0.7)}; invoke(t131250, NM(128), SITE(81241), t131251, uint32_t(4)); }); });
(void)({ const Value t131252 = P15_59637; ({ const Value t131253[] = {TX(9875), Value(0.4), TX(113), Value(0.5)}; invoke(t131252, NM(128), SITE(81242), t131253, uint32_t(4)); }); });
(void)({ const Value t131254 = P15_59637; ({ const Value t131255[] = {({ const Value t131256[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_838, undefined, t131256, uint32_t(4)); }), TX(70), Value(0.6)}; invoke(t131254, NM(116), SITE(81243), t131255, uint32_t(3)); }); });
(void)({ const Value t131257 = P15_59637; ({ const Value t131258[] = {({ const Value t131259[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t131259, uint32_t(4)); }), TX(116)}; invoke(t131257, NM(116), SITE(81244), t131258, uint32_t(2)); }); });
(void)({ const Value t131260 = P15_59637; ({ const Value t131261[] = {({ const Value t131262[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t131262, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131260, NM(127), SITE(81245), t131261, uint32_t(4)); }); });
Value c2_59640 = ({ const Value t131263[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull2_835, undefined, t131263, uint32_t(1)); });
(void)({ const Value t131264 = P15_59637; ({ const Value t131265[] = {c2_59640, roof6_59638}; invoke(t131264, NM(116), SITE(81246), t131265, uint32_t(2)); }); });
(void)({ const Value t131266 = P15_59637; ({ const Value t131267[] = {c2_59640, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.14), TX(70), Value(0.0)}), listed({Value(0.86), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131266, NM(131), SITE(81247), t131267, uint32_t(4)); }); });
(void)({ const Value t131268 = P15_59637; ({ const Value t131269[] = {c2_59640, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131268, NM(127), SITE(81248), t131269, uint32_t(4)); }); });
(void)({ const Value t131270 = P15_59637; ({ const Value t131271[] = {c2_59640, Value(0.5), TX(70), Value(0.8)}; invoke(t131270, NM(117), SITE(81249), t131271, uint32_t(4)); }); });
(void)({ const Value t131272 = P15_59637; ({ const Value t131273[] = {TX(9876), Value(0.4), TX(70), Value(0.5)}; invoke(t131272, NM(117), SITE(81250), t131273, uint32_t(4)); }); });
(void)({ const Value t131274 = P15_59637; ({ const Value t131275[] = {({ const Value t131276[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_838, undefined, t131276, uint32_t(3)); }), TX(152)}; invoke(t131274, NM(129), SITE(81251), t131275, uint32_t(2)); }); });
(void)({ const Value t131277 = P15_59637; ({ const Value t131278[] = {({ const Value t131279[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_838, undefined, t131279, uint32_t(3)); }), TX(152)}; invoke(t131277, NM(129), SITE(81252), t131278, uint32_t(2)); }); });
Value g_59641 = ({ const Value t131280[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull2_835, undefined, t131280, uint32_t(1)); });
(void)({ const Value t131281 = P15_59637; ({ const Value t131282[] = {g_59641, TX(70)}; invoke(t131281, NM(116), SITE(81253), t131282, uint32_t(2)); }); });
(void)({ const Value t131283 = P15_59637; ({ const Value t131284[] = {g_59641, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t131283, NM(127), SITE(81254), t131284, uint32_t(4)); }); });
(void)({ const Value t131285 = P15_59637; ({ const Value t131286[] = {g_59641, Value(1.5), TX(70), Value(1.0)}; invoke(t131285, NM(117), SITE(81255), t131286, uint32_t(4)); }); });
(void)({ const Value t131287 = P15_59637; ({ const Value t131288[] = {g_59641, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t131287, NM(117), SITE(81256), t131288, uint32_t(4)); }); });
Value l_59642 = TX(9877);
(void)({ const Value t131289 = P15_59637; ({ const Value t131290[] = {l_59642, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t131289, NM(127), SITE(81257), t131290, uint32_t(4)); }); });
(void)({ const Value t131291 = P15_59637; ({ const Value t131292[] = {l_59642, Value(0.55), TX(123), Value(0.8)}; invoke(t131291, NM(117), SITE(81258), t131292, uint32_t(4)); }); });
(void)({ const Value t131293 = P15_59637; ({ const Value t131294[] = {TX(9878), TX(116)}; invoke(t131293, NM(116), SITE(81259), t131294, uint32_t(2)); }); });
(void)({ const Value t131295 = P15_59637; ({ const Value t131296[] = {TX(9878), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131295, NM(127), SITE(81260), t131296, uint32_t(4)); }); });
(void)({ const Value t131297 = P15_59637; ({ const Value t131298[] = {TX(9879), Value(0.4), TX(70), Value(0.8)}; invoke(t131297, NM(117), SITE(81261), t131298, uint32_t(4)); }); });
for (Walk t131299(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t131299.next();) { Value x_59645 = t131299.now();
{
(void)({ const Value t131300 = P15_59637; ({ const Value t131301[] = {glue({TX(89), Value((num(x_59645) - 0.8)), TX(9880), Value((num(x_59645) - 0.8)), TX(1), Value((truthy(x_59645) ? 65.0 : 74.0))}), Value(0.5), TX(113), Value(0.6)}; invoke(t131300, NM(117), SITE(81262), t131301, uint32_t(4)); }); });
(void)({ const Value t131302 = P15_59637; ({ const Value t131303[] = {glue({TX(89), add(x_59645, Value(0.8)), TX(9880), add(x_59645, Value(0.8)), TX(1), Value((truthy(x_59645) ? 65.0 : 74.0))}), Value(0.5), TX(1974), Value(0.6)}; invoke(t131302, NM(117), SITE(81263), t131303, uint32_t(4)); }); });
}
}
(void)({ const Value t131304 = P15_59637; ({ const Value t131305[] = {({ const Value t131306[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_838, undefined, t131306, uint32_t(3)); }), TX(128)}; invoke(t131304, NM(116), SITE(81264), t131305, uint32_t(2)); }); });
(void)({ const Value t131307 = P15_59637; ({ const Value t131308[] = {TX(9881), TX(116)}; invoke(t131307, NM(116), SITE(81265), t131308, uint32_t(2)); }); });
(void)({ const Value t131309 = P15_59637; ({ const Value t131310[] = {TX(9881), Value(0.3), TX(70), Value(0.5)}; invoke(t131309, NM(117), SITE(81266), t131310, uint32_t(4)); }); });
(void)({ const Value t131311 = P15_59637; ({ const Value t131312[] = {TX(9882), Value(0.4), TX(123), Value(0.4)}; invoke(t131311, NM(117), SITE(81267), t131312, uint32_t(4)); }); });
(void)({ const Value t131313 = P15_59637; ({ const Value t131314[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t131313, NM(136), SITE(81268), t131314, uint32_t(4)); }); });
Value t_59643 = TX(9883);
(void)({ const Value t131315 = P15_59637; ({ const Value t131316[] = {t_59643, TX(70)}; invoke(t131315, NM(129), SITE(81269), t131316, uint32_t(2)); }); });
(void)({ const Value t131317 = P15_59637; ({ const Value t131318[] = {TX(279), TX(9884)}; invoke(t131317, NM(133), SITE(81270), t131318, uint32_t(2)); }); });
(void)({ const Value t131319 = P15_59637; ({ const Value t131320[] = {TX(5218), TX(9885)}; invoke(t131319, NM(133), SITE(81271), t131320, uint32_t(2)); }); });
(void)({ const Value t131321 = P15_59637; ({ const Value t131322[] = {TX(143), TX(9886)}; invoke(t131321, NM(133), SITE(81272), t131322, uint32_t(2)); }); });
{ double x_59646 = 34.6;
for (; (x_59646 < 47.6); (void)(x_59646 = (x_59646 + 1.4))) {
(void)({ const Value t131324 = P15_59637; ({ const Value t131325[] = {glue({TX(89), Value(x_59646), TX(9887), Value(x_59646), TX(9888)}), Value(0.22), TX(70), Value(0.35)}; invoke(t131324, NM(128), SITE(81273), t131325, uint32_t(4)); }); });
} }
for (Walk t131326(listed({Value(53.0), Value(54.8)})); t131326.next();) { Value y_59647 = t131326.now();
(void)({ const Value t131327 = P15_59637; ({ const Value t131328[] = {glue({TX(9889), y_59647, TX(9890), y_59647}), Value(0.22), TX(70), Value(0.3)}; invoke(t131327, NM(128), SITE(81274), t131328, uint32_t(4)); }); });
}
(void)({ const Value t131329 = P15_59637; ({ const Value t131330[] = {t_59643, Value(0.4), TX(70), Value(0.8)}; invoke(t131329, NM(128), SITE(81275), t131330, uint32_t(4)); }); });
Value b_59644 = TX(9891);
(void)({ const Value t131331 = P15_59637; ({ const Value t131332[] = {b_59644, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131331, NM(116), SITE(81276), t131332, uint32_t(2)); }); });
(void)({ const Value t131333 = P15_59637; ({ const Value t131334[] = {b_59644, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131333, NM(127), SITE(81277), t131334, uint32_t(4)); }); });
(void)({ const Value t131335 = P15_59637; ({ const Value t131336[] = {b_59644, Value(0.45), TX(70), Value(0.7)}; invoke(t131335, NM(117), SITE(81278), t131336, uint32_t(4)); }); });
for (Walk t131337(listed({Value(22.6), Value(29.6)})); t131337.next();) { Value x_59648 = t131337.now();
{
(void)({ const Value t131338 = P15_59637; ({ const Value t131339[] = {({ const Value t131340[] = {x_59648, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131340, uint32_t(3)); }), TX(128)}; invoke(t131338, NM(129), SITE(81279), t131339, uint32_t(2)); }); });
(void)({ const Value t131341 = P15_59637; ({ const Value t131342[] = {({ const Value t131343[] = {x_59648, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131343, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131341, NM(128), SITE(81280), t131342, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 31087
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59708 = c[0]; 
(void)({ const Value t131771[] = {P15_59708, TX(9989), Value((-28.0)), Value((-16.2))}; call(G.lid2_849, undefined, t131771, uint32_t(4)); });
(void)({ const Value t131772 = P15_59708; ({ const Value t131773[] = {TX(9990), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131772, NM(116), SITE(81453), t131773, uint32_t(2)); }); });
(void)({ const Value t131774 = P15_59708; ({ const Value t131775[] = {TX(9991), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131774, NM(116), SITE(81454), t131775, uint32_t(2)); }); });
(void)({ const Value t131776 = P15_59708; ({ const Value t131777[] = {TX(9992), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131776, NM(117), SITE(81455), t131777, uint32_t(4)); }); });
(void)({ const Value t131778 = P15_59708; ({ const Value t131779[] = {TX(9993), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131778, NM(117), SITE(81456), t131779, uint32_t(4)); }); });
Value c2_59709 = TX(9994);
(void)({ const Value t131780 = P15_59708; ({ const Value t131781[] = {c2_59709, TX(70)}; invoke(t131780, NM(116), SITE(81457), t131781, uint32_t(2)); }); });
(void)({ const Value t131782 = P15_59708; ({ const Value t131783[] = {c2_59709, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131782, NM(127), SITE(81458), t131783, uint32_t(4)); }); });
(void)({ const Value t131784 = P15_59708; ({ const Value t131785[] = {c2_59709, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t131784, NM(117), SITE(81459), t131785, uint32_t(4)); }); });
(void)({ const Value t131786 = P15_59708; ({ const Value t131787[] = {({ const Value t131788[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131788, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t131786, NM(116), SITE(81460), t131787, uint32_t(2)); }); });
for (Walk t131789(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t131789.next();) { Value x_59710 = t131789.now();
(void)({ const Value t131790 = P15_59708; ({ const Value t131791[] = {({ const Value t131792[] = {Value((num(x_59710) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_837, undefined, t131792, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t131790, NM(116), SITE(81461), t131791, uint32_t(2)); }); });
}
(void)({ const Value t131793[] = {P15_59708, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131793, uint32_t(7)); });
(void)({ const Value t131794[] = {P15_59708, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_847, undefined, t131794, uint32_t(4)); });
(void)({ const Value t131795[] = {P15_59708, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131795, uint32_t(7)); });
(void)({ const Value t131796[] = {P15_59708, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131796, uint32_t(7)); });
(void)({ const Value t131797[] = {P15_59708, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131797, uint32_t(7)); });
(void)({ const Value t131798 = P15_59708; ({ const Value t131799[] = {TX(9995), Value(0.4), TX(70), Value(0.7)}; invoke(t131798, NM(117), SITE(81462), t131799, uint32_t(4)); }); });
(void)({ const Value t131800 = P15_59708; ({ const Value t131801[] = {({ const Value t131802[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131802, uint32_t(5)); }), TX(70)}; invoke(t131800, NM(116), SITE(81463), t131801, uint32_t(2)); }); });
(void)({ const Value t131803 = P15_59708; ({ const Value t131804[] = {({ const Value t131805[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_838, undefined, t131805, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t131803, NM(116), SITE(81464), t131804, uint32_t(2)); }); });
(void)({ const Value t131806 = P15_59708; ({ const Value t131807[] = {({ const Value t131808[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131808, uint32_t(5)); }), TX(70)}; invoke(t131806, NM(116), SITE(81465), t131807, uint32_t(2)); }); });
(void)({ const Value t131809 = P15_59708; ({ const Value t131810[] = {TX(9996), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131809, NM(116), SITE(81466), t131810, uint32_t(2)); }); });
(void)({ const Value t131811 = P15_59708; ({ const Value t131812[] = {TX(9997), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t131811, NM(117), SITE(81467), t131812, uint32_t(4)); }); });
for (Walk t131813(listed({Value(37.0), Value(46.4), Value(55.8)})); t131813.next();) { Value x_59711 = t131813.now();
{
(void)({ const Value t131814 = P15_59708; ({ const Value t131815[] = {({ const Value t131816[] = {x_59711, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131816, uint32_t(3)); }), TX(70)}; invoke(t131814, NM(116), SITE(81468), t131815, uint32_t(2)); }); });
(void)({ const Value t131817 = P15_59708; ({ const Value t131818[] = {({ const Value t131819[] = {x_59711, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131819, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131817, NM(117), SITE(81469), t131818, uint32_t(4)); }); });
(void)({ const Value t131820 = P15_59708; ({ const Value t131821[] = {({ const Value t131822[] = {Value((num(x_59711) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t131822, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t131820, NM(116), SITE(81470), t131821, uint32_t(2)); }); });
}
}
(void)({ const Value t131823[] = {P15_59708, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t131823, uint32_t(5)); });
return undefined;
}
// draw 35360
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61004 = c[0]; Value L5_61005 = c[1]; Value X_61006 = c[2]; 
(void)({ const Value t139465[] = {P15_61004, L5_61005, X_61006, made(SHAPE(1495), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain_938, undefined, t139465, uint32_t(4)); });
return undefined;
}
// draw 35462
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61076 = c[0]; Value L5_61077 = c[1]; Value X_61078 = c[2]; 
const Value t139644 = listOf(({ const Value t139643[] = {P15_61076, L5_61077, X_61078, made(SHAPE(1479), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap_926, undefined, t139643, uint32_t(4)); })); Value x_61079 = element(t139644, 0.0); Value y_61080 = element(t139644, 1.0);
(void)({ const Value t139645[] = {P15_61076, Value((num(x_61079) * 1.12)), Value((num(x_61079) * 1.0)), Value(0.0), Value((num(y_61080) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_923, undefined, t139645, uint32_t(7)); });
(void)({ const Value t139646[] = {P15_61076, Value((num(({ const Value t139647[] = {Value(4.0)}; call(X_61078, undefined, t139647, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t139648[] = {Value((num(L5_61077) - 24.0))}; call(X_61078, undefined, t139648, uint32_t(1)); })) * 0.74)), Value(0.0), add(L5_61077, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139646, uint32_t(8)); });
(void)({ const Value t139649[] = {P15_61076, Value(0.0), Value(4.0), Value(9.0), Value((num(x_61079) * 0.34)), Value(4.0), Value(false)}; call(G.slits_931, undefined, t139649, uint32_t(7)); });
Value q2_61081 = ({ const Value t139650[] = {Value((num(L5_61077) - 24.0))}; call(X_61078, undefined, t139650, uint32_t(1)); });
(void)({ const Value t139651[] = {P15_61076, Value((num(q2_61081) * 0.5)), Value((num(q2_61081) * 0.8)), Value((num(L5_61077) - 34.0)), Value((num(L5_61077) - 14.0))}; call(G.lid3_933, undefined, t139651, uint32_t(5)); });
return undefined;
}
// draw 35505
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61106 = c[0]; Value L5_61107 = c[1]; Value X_61108 = c[2]; 
Value q2_61109 = ({ const Value t139695[] = {Value((num(L5_61107) * 0.5))}; call(X_61108, undefined, t139695, uint32_t(1)); }); Value y_61110 = ({ const Value t139696 = get(get(P15_61106, NM(171), SITE(84235)), NM(417), SITE(84236)); truthy(t139696) ? t139696 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t139697 = P15_61106; ({ const Value t139698[] = {({ const Value t139699[] = {Value(((-num(q2_61109)) * 0.13)), Value((num(L5_61107) * 0.02)), Value((num(q2_61109) * 0.13)), Value((num(L5_61107) * 0.97)), Value(0.0)}; call(G.box6_932, undefined, t139699, uint32_t(5)); }), y_61110}; invoke(t139697, NM(116), SITE(84237), t139698, uint32_t(2)); }); });
(void)({ const Value t139700 = P15_61106; ({ const Value t139701[] = {({ const Value t139702[] = {Value(((-num(q2_61109)) * 0.48)), Value((num(L5_61107) * 0.6)), Value((num(q2_61109) * 0.48)), Value((num(L5_61107) * 0.84)), Value((num(q2_61109) * 0.44))}; call(G.box6_932, undefined, t139702, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t139700, NM(116), SITE(84238), t139701, uint32_t(2)); }); });
(void)({ const Value t139703 = P15_61106; ({ const Value t139704[] = {({ const Value t139705[] = {Value(((-num(q2_61109)) * 0.07)), Value((num(L5_61107) * 0.2)), Value((num(q2_61109) * 0.07)), Value((num(L5_61107) * 0.235)), Value(1.0)}; call(G.box6_932, undefined, t139705, uint32_t(5)); }), TX(70)}; invoke(t139703, NM(116), SITE(84239), t139704, uint32_t(2)); }); });
(void)({ const Value t139706 = P15_61106; ({ const Value t139707[] = {glue({TX(89), ({ const Value t139708[] = {Value(((-num(q2_61109)) * 0.9))}; call(G.N3_922, undefined, t139708, uint32_t(1)); }), TX(1), ({ const Value t139709[] = {Value((num(L5_61107) * 0.34))}; call(G.N3_922, undefined, t139709, uint32_t(1)); }), TX(69), ({ const Value t139710[] = {Value((num(q2_61109) * 0.9))}; call(G.N3_922, undefined, t139710, uint32_t(1)); }), TX(1), ({ const Value t139711[] = {Value((num(L5_61107) * 0.34))}; call(G.N3_922, undefined, t139711, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.5)}; invoke(t139706, NM(117), SITE(84240), t139707, uint32_t(4)); }); });
return undefined;
}
// crank2 36097
Value w9283(const Call& c) { (void)c;     Value D11_61490 = c[0]; Value b_61491 = c[1]; Value h4_61492 = c[2]; Value t140654 = c[3]; if (t140654.undef()) t140654 = Value(4.0); Value x_61493 = t140654; Value t140655 = c[4]; if (t140655.undef()) t140655 = Value(8.6); Value y_61494 = t140655; 
double l_61495 = Jhypot(num(x_61493), num(y_61494)); Value e_61496 = listed({add(b_61491, Value((num(x_61493) * (1.0 + (0.6 / l_61495))))), add(h4_61492, Value((num(y_61494) * (1.0 + (0.6 / l_61495)))))});
(void)({ const Value t140656 = D11_61490; ({ const Value t140657[] = {({ const Value t140658 = D11_61490; ({ const Value t140659[] = {b_61491, h4_61492, Value(2.4)}; invoke(t140658, NM(15), SITE(84679), t140659, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t140656, NM(116), SITE(84680), t140657, uint32_t(4)); }); });
(void)({ const Value t140660 = D11_61490; ({ const Value t140661[] = {({ const Value t140662 = D11_61490; ({ const Value t140663[] = {b_61491, h4_61492, Value(2.4)}; invoke(t140662, NM(15), SITE(84681), t140663, uint32_t(3)); }); }), Value(0.35), TX(152), Value(0.8), Value(1.0)}; invoke(t140660, NM(48), SITE(84682), t140661, uint32_t(5)); }); });
(void)({ const Value t140664 = D11_61490; ({ const Value t140665[] = {listed({listed({b_61491, h4_61492}), listed({add(b_61491, x_61493), add(h4_61492, y_61494)})}), Value(1.7), TX(152), Value(0.95), Value(3.0)}; invoke(t140664, NM(117), SITE(84683), t140665, uint32_t(5)); }); });
(void)({ const Value t140666 = D11_61490; ({ const Value t140667[] = {listed({listed({Value((num(b_61491) - 0.3)), h4_61492}), listed({Value((num(add(b_61491, x_61493)) - 0.3)), add(h4_61492, y_61494)})}), Value(0.35), TX(92), Value(0.4), Value(3.0)}; invoke(t140666, NM(117), SITE(84684), t140667, uint32_t(5)); }); });
(void)({ const Value t140668 = D11_61490; ({ const Value t140669[] = {({ const Value t140670 = D11_61490; ({ Arr* t140671 = array(2); spread(t140671, e_61496); t140671->push(Value(2.0)); const Value t140671r = invoke(t140670, NM(15), SITE(84685), t140671->a, uint32_t(t140671->n)); keep(t140671); t140671r; }); }), TX(70), Value(1.0), Value(6.0)}; invoke(t140668, NM(116), SITE(84686), t140669, uint32_t(4)); }); });
(void)({ const Value t140672 = D11_61490; ({ const Value t140673[] = {({ const Value t140674 = D11_61490; ({ Arr* t140675 = array(2); spread(t140675, e_61496); t140675->push(Value(2.0)); const Value t140675r = invoke(t140674, NM(15), SITE(84687), t140675->a, uint32_t(t140675->n)); keep(t140675); t140675r; }); }), Value(0.3), TX(129), Value(0.8), Value(6.0)}; invoke(t140672, NM(48), SITE(84688), t140673, uint32_t(5)); }); });
return undefined;
}
// door 36683
Value w9323(const Call& c) { (void)c;     Value D11_61622 = c[0]; 
(void)({ const Value t141406 = D11_61622; ({ const Value t141407[] = {({ const Value t141408 = D11_61622; ({ const Value t141409[] = {Value(0.0), Value(60.0)}; invoke(t141408, NM(1274), SITE(85032), t141409, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141406, NM(127), SITE(85033), t141407, uint32_t(2)); }); });
Value I2_61623 = TX(11485);
(void)({ const Value t141410 = D11_61622; ({ const Value t141411[] = {I2_61623, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t141410, NM(116), SITE(85034), t141411, uint32_t(2)); }); });
(void)({ const Value t141412 = D11_61622; ({ const Value t141413[] = {I2_61623, listed({listed({Value(0.0), TX(92), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141412, NM(127), SITE(85035), t141413, uint32_t(2)); }); });
(void)({ const Value t141414 = D11_61622; ({ const Value t141415[] = {I2_61623, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t141414, NM(48), SITE(85036), t141415, uint32_t(4)); }); });
(void)({ const Value t141416 = D11_61622; ({ const Value t141417[] = {TX(11486), Value(0.5), TX(70), Value(0.7)}; invoke(t141416, NM(117), SITE(85037), t141417, uint32_t(4)); }); });
(void)({ const Value t141418 = D11_61622; ({ const Value t141419[] = {TX(11487), Value(0.5), TX(70), Value(0.5)}; invoke(t141418, NM(117), SITE(85038), t141419, uint32_t(4)); }); });
(void)({ const Value t141420 = D11_61622; ({ const Value t141421[] = {TX(11488), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t141420, NM(117), SITE(85039), t141421, uint32_t(4)); }); });
(void)({ const Value t141422 = D11_61622; ({ const Value t141423[] = {({ const Value t141424 = D11_61622; ({ const Value t141425[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t141424, NM(15), SITE(85040), t141425, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t141422, NM(116), SITE(85041), t141423, uint32_t(4)); }); });
(void)({ const Value t141426 = D11_61622; ({ const Value t141427[] = {TX(11489), Value(1.1), TX(128), Value(1.0), Value(2.0)}; invoke(t141426, NM(117), SITE(85042), t141427, uint32_t(5)); }); });
for (Walk t141428(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t141428.next();) { const Value t141429 = listOf(t141428.now()); Value b_61624 = element(t141429, 0.0); Value h4_61625 = element(t141429, 1.0);
(void)({ const Value t141430 = D11_61622; ({ const Value t141431[] = {({ const Value t141432 = D11_61622; ({ const Value t141433[] = {b_61624, h4_61625, Value(0.55)}; invoke(t141432, NM(15), SITE(85043), t141433, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t141430, NM(116), SITE(85044), t141431, uint32_t(2)); }); });
}
return undefined;
}
// door 36950
Value w9337(const Call& c) { (void)c;     Value D11_61661 = c[0]; 
(void)({ const Value t141711 = D11_61661; ({ const Value t141712[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141711, NM(117), SITE(85176), t141712, uint32_t(4)); }); });
Value I2_61662 = TX(11536);
(void)({ const Value t141713 = D11_61661; ({ const Value t141714[] = {I2_61662, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t141713, NM(116), SITE(85177), t141714, uint32_t(2)); }); });
(void)({ const Value t141715 = D11_61661; ({ const Value t141716[] = {I2_61662, listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.05)})})}; invoke(t141715, NM(127), SITE(85178), t141716, uint32_t(2)); }); });
(void)({ const Value t141717 = D11_61661; ({ const Value t141718[] = {I2_61662, Value(0.4), TX(70), Value(0.7)}; invoke(t141717, NM(48), SITE(85179), t141718, uint32_t(4)); }); });
(void)({ const Value t141719 = D11_61661; ({ const Value t141720[] = {({ const Value t141721 = D11_61661; ({ const Value t141722[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t141721, NM(488), SITE(85180), t141722, uint32_t(5)); }); }), TX(70)}; invoke(t141719, NM(116), SITE(85181), t141720, uint32_t(2)); }); });
(void)({ const Value t141723 = D11_61661; ({ const Value t141724[] = {({ const Value t141725 = D11_61661; ({ const Value t141726[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t141725, NM(488), SITE(85182), t141726, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t141723, NM(116), SITE(85183), t141724, uint32_t(4)); }); });
(void)({ const Value t141727 = D11_61661; ({ const Value t141728[] = {TX(11537), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t141727, NM(116), SITE(85184), t141728, uint32_t(4)); }); });
Value W9_61663 = TX(11538);
(void)({ const Value t141729 = D11_61661; ({ const Value t141730[] = {W9_61663, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t141729, NM(116), SITE(85185), t141730, uint32_t(4)); }); });
for (Walk t141731(listed({Value(18.0), Value(24.0), Value(30.0)})); t141731.next();) { Value x_61664 = t141731.now();
(void)({ const Value t141732 = D11_61661; ({ const Value t141733[] = {({ const Value t141734 = D11_61661; ({ const Value t141735[] = {Value((num(x_61664) - 2.0)), Value(24.7), add(x_61664, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t141734, NM(488), SITE(85186), t141735, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141732, NM(116), SITE(85187), t141733, uint32_t(4)); }); });
}
(void)({ const Value t141736 = D11_61661; ({ const Value t141737[] = {({ const Value t141738 = D11_61661; ({ const Value t141739[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141738, NM(15), SITE(85188), t141739, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141736, NM(116), SITE(85189), t141737, uint32_t(2)); }); });
(void)({ const Value t141740 = D11_61661; ({ const Value t141741[] = {({ const Value t141742 = D11_61661; ({ const Value t141743[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141742, NM(15), SITE(85190), t141743, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141740, NM(48), SITE(85191), t141741, uint32_t(4)); }); });
{ double k_61665 = (-3.0);
for (; (k_61665 < 4.0); (k_61665 = (k_61665 + 1.0))) {
(void)({ const Value t141745 = D11_61661; ({ const Value t141746[] = {listed({listed({Value(4.0), Value((39.0 + (k_61665 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_61665 * 1.5)))})}), Value(0.3), TX(129), Value(0.3)}; invoke(t141745, NM(117), SITE(85192), t141746, uint32_t(4)); }); });
} }
return undefined;
}
// snowOn 38077
Value w9405(const Call& c) { (void)c;     Value K2_61952 = c[0]; 
return (less(get(K2_61952, NM(559), SITE(85685)), Value(0.4), 1) ? ({ const Value t142541 = K2_61952; ({ const Value t142542[] = {({ const Value t142543 = K2_61952; ({ const Value t142544[] = {get(get(K2_61952, NM(207), SITE(85679)), NM(104), SITE(85680)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_61952, NM(207), SITE(85681)), NM(502), SITE(85682))))))}; invoke(t142543, NM(480), SITE(85683), t142544, uint32_t(3)); }); })}; invoke(t142541, NM(479), SITE(85684), t142542, uint32_t(1)); }); }) : null);
}
// translate 38699
Value w9431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_62041 = c[0]; Value y_62042 = c[1]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142664 = get(G.P2_1043, NM(187), SITE(85767)); ({ const Value t142665[] = {self, x_62041, y_62042}; invoke(t142664, NM(467), SITE(85768), t142665, uint32_t(3)); }); });
return undefined;
}
// box 39318
Value w9479(const Call& c) { (void)c; Value self = c.self;    Value a2_62229 = c[0]; Value b_62230 = c[1]; Value w_62231 = c[2]; Value h4_62232 = c[3]; Value f3_62233 = c[4]; Value s2_62234 = c[5]; 
(void)({ const Value t142997 = self; ({ const Value t142998[] = {listed({listed({a2_62229, b_62230}), listed({add(a2_62229, w_62231), b_62230}), listed({add(a2_62229, w_62231), add(b_62230, h4_62232)}), listed({a2_62229, add(b_62230, h4_62232)})}), f3_62233, s2_62234}; invoke(t142997, NM(487), SITE(86076), t142998, uint32_t(3)); }); });
return undefined;
}
// function 39633
Value w9504(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62451 = c.fn->held_()[0]; const Value K2_62450 = c.fn->held_()[1]; const Value h4_62452 = c.fn->held_()[2];  Value a2_62454 = c[0]; 
Value u_62455 = ({ const Value t143650[] = {Value((((num(a2_62454) - num(X_62451)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_264, undefined, t143650, uint32_t(3)); }); double j_62456 = double(i32(num(u_62455)) | i32(0.0));
return listed({({ const Value t143651 = K2_62450; ({ const Value t143652[] = {a2_62454, Value(54.0)}; invoke(t143651, NM(523), SITE(86498), t143652, uint32_t(2)); }); }), add(({ const Value t143653 = K2_62450; ({ const Value t143654[] = {({ const Value t143655[] = {element(h4_62452, j_62456), element(h4_62452, (j_62456 + 1.0)), Value((num(u_62455) - j_62456))}; call(G.mix3_265, undefined, t143655, uint32_t(3)); }), Value(54.0)}; invoke(t143653, NM(524), SITE(86499), t143654, uint32_t(2)); }); }), Value(1.0))});
}
// function 39638
Value w9506(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_62457 = c.fn->held_()[0];  Value K2_62458 = c[0]; Value n3_62459 = c[1]; Value z_62460 = c[2]; Value i0_62461 = c[3]; Value N8_62462 = c[4]; Value x02_62463 = c[5]; Value dx_62464 = c[6]; Value SP_62465 = c[7]; Value Y_62466 = c[8]; 
if (truthy(({ const bool t143659 = equal(z_62460, Value(150.0)); !t143659 ? Value(t143659) : ({ const Value t143658 = get(({ Value t143656 = get(K2_62458, NM(619), SITE(86500)); element(t143656, get(K2_62458, NM(620), SITE(86501))); }), NM(90), SITE(86502)); truthy(t143658) ? t143658 : get(({ Value t143657 = get(K2_62458, NM(619), SITE(86503)); element(t143657, get(K2_62458, NM(622), SITE(86504))); }), NM(90), SITE(86505)); }); }))) {
(void)f487(K2_62458, i0_62461, N8_62462, x02_62463, dx_62464, SP_62465, Y_62466);
}
if (truthy(({ const bool t143663 = equal(z_62460, Value(95.0)); !t143663 ? Value(t143663) : ({ const Value t143662 = get(({ Value t143660 = get(K2_62458, NM(619), SITE(86506)); element(t143660, get(K2_62458, NM(620), SITE(86507))); }), NM(90), SITE(86508)); truthy(t143662) ? t143662 : get(({ Value t143661 = get(K2_62458, NM(619), SITE(86509)); element(t143661, get(K2_62458, NM(622), SITE(86510))); }), NM(90), SITE(86511)); }); }))) {
(void)f496(K2_62458, i0_62461, N8_62462, x02_62463, dx_62464, SP_62465, Y_62466);
}
Value R6_62467 = ({ const Value t143664[] = {K2_62458}; call(G.river_1106, undefined, t143664, uint32_t(1)); });
if (!truthy(R6_62467)) {
return undefined;
}
if (equal(z_62460, Value(53.0))) {
{
double G23_62492 = 44.0; double m3_62493 = ({ Value t143665 = get(K2_62458, NM(116), SITE(86512)); (num(t143665) / num(add(Value(54.0), get(K2_62458, NM(517), SITE(86513))))); });
{ Box* i_62494 = box(Value(std::floor(((num(get(K2_62458, NM(103), SITE(86514))) - 110.0) / G23_62492))));
for (bool t143666 = false;; t143666 = true) { if (t143666) { i_62494 = box(i_62494->v); (i_62494->v = Value((num(i_62494->v) + 1.0)));
 } if (!({ Value t143667 = i_62494->v; less(t143667, Value(std::ceil((num(add(get(K2_62458, NM(103), SITE(86515)), Value(200.0))) / G23_62492))), 2); })) break;
{
double X_62495 = (num(add(i_62494->v, Value(0.5))) * G23_62492);
if ((({ Value t143669 = ({ const Value t143668[] = {K2_62458, Value((X_62495 + 27.0))}; call(G.PX0_1111, undefined, t143668, uint32_t(2)); }); less(t143669, Value((num(get(get(K2_62458, NM(488), SITE(86516)), NM(7), SITE(86517))) - 20.0)), 0); }) || ({ Value t143671 = ({ const Value t143670[] = {K2_62458, Value((X_62495 - 27.0))}; call(G.PX0_1111, undefined, t143670, uint32_t(2)); }); less(t143671, add(get(K2_62458, NM(526), SITE(86518)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t143680 = ({ const bool t143677 = (less(({ const Value t143672[] = {get(get(K2_62458, NM(515), SITE(86519)), NM(516), SITE(86520)), Value(X_62495)}; call(terrace4_62457, undefined, t143672, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t143673 = get(K2_62458, NM(515), SITE(86521)); ({ const Value t143674[] = {Value(X_62495), Value(function(w9507, "", 1, {}, 2))}; invoke(t143673, NM(267), SITE(86522), t143674, uint32_t(2)); }); }), Value(0.9), 0)); t143677 ? Value(t143677) : ({ const Value t143675 = get(K2_62458, NM(450), SITE(86523)); ({ const Value t143676[] = {Value(function(w9508, "", 1, {Value(X_62495)}, 2))}; invoke(t143675, NM(73), SITE(86524), t143676, uint32_t(1)); }); }); }); truthy(t143680) ? t143680 : Value(!truthy(({ const Value t143678 = K2_62458; ({ const Value t143679[] = {Value(X_62495), Value(45.0)}; invoke(t143678, NM(530), SITE(86525), t143679, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t143684 = made(SHAPE(1222), {i_62494->v}); f500(K2_62458, t143684, made(SHAPE(1515), {Value(m3_62493), Value(X_62495), Value(54.0), Value(function(w9509, "r", 1, {K2_62458, Value(reinterpret_cast<uint64_t>(i_62494), 0)}, 2)), ({ const Value t143681[] = {K2_62458, Value(X_62495)}; call(G.ground2_1112, undefined, t143681, uint32_t(2)); }), ({ const Value t143682 = K2_62458; ({ const Value t143683[] = {get(K2_62458, NM(49), SITE(86526)), Value(0.8)}; invoke(t143682, NM(479), SITE(86527), t143683, uint32_t(2)); }); }), Value(function(w9510, "fill", 1, {K2_62458}, 2))})); });
}
} }
return undefined;
}
}
const Value t143685 = K2_62458; needObject(t143685); Value c2_62468 = get(t143685, NM(186), SITE(86528)); Value L5_62469 = get(t143685, NM(207), SITE(86529)); Value world_62470 = get(t143685, NM(515), SITE(86530)); Value land3_62471 = get(t143685, NM(104), SITE(86531)); Value PX_62472 = get(t143685, NM(523), SITE(86532)); Value PY_62473 = get(t143685, NM(524), SITE(86533)); Value css12_62474 = get(t143685, NM(479), SITE(86534)); Value mixc18_62475 = get(t143685, NM(480), SITE(86535)); Value tone3_62476 = get(t143685, NM(372), SITE(86536)); Value box11_62477 = get(t143685, NM(488), SITE(86537)); Value right3_62478 = get(t143685, NM(526), SITE(86538)); Value f3_62479 = get(t143685, NM(116), SITE(86539)); Value dz_62480 = get(t143685, NM(517), SITE(86540)); double doy_62481 = Jmod(num(({ Value t143686 = get(world_62470, NM(576), SITE(86541)); add(t143686, Value((num(get(get(K2_62458, NM(268), SITE(86542)), NM(174), SITE(86543))) / 24.0))); })), 365.0);
if (((equal(z_62460, Value(900.0)) || equal(z_62460, Value(1800.0))) || equal(z_62460, Value(480.0)))) {
{
double z2_62500 = (equal(z_62460, Value(1800.0)) ? 900.0 : (equal(z_62460, Value(900.0)) ? 480.0 : 260.0)); double W9_62501 = (equal(z_62460, Value(1800.0)) ? 300.0 : (equal(z_62460, Value(900.0)) ? 150.0 : 90.0)); double a2_62502 = (std::floor(((num(i0_62461) * num(dx_62464)) / W9_62501)) - 1.0); double b_62503 = (std::ceil(((num(add(i0_62461, N8_62462)) * num(dx_62464)) / W9_62501)) + 1.0); double dx2_62505 = ((num(get(K2_62458, NM(1598), SITE(86544))) * z2_62500) / num(f3_62479)); Value vine2_62507 = ({ const Value t143687[] = {Value(doy_62481)}; call(G.VINES_1110, undefined, t143687, uint32_t(1)); }); double wide4_62508 = (((equal(z_62460, Value(480.0)) && !truthy(get(({ Value t143688 = get(K2_62458, NM(619), SITE(86545)); element(t143688, get(K2_62458, NM(620), SITE(86546))); }), NM(1986), SITE(86547)))) && !truthy(get(({ Value t143689 = get(K2_62458, NM(619), SITE(86548)); element(t143689, get(K2_62458, NM(622), SITE(86549))); }), NM(1986), SITE(86550)))) ? 0.4 : 0.9);
{ Box* i_62513 = box(Value(a2_62502));
for (bool t143690 = false;; t143690 = true) { if (t143690) { i_62513 = box(i_62513->v); (i_62513->v = Value((num(i_62513->v) + 1.0)));
 } if (!less(i_62513->v, Value(b_62503), 2)) break;
{
double X_62514 = (num(i_62513->v) * W9_62501);
if ((less(f9513(0.0, world_62470, i_62513, n3_62459), Value(wide4_62508), 1) || !truthy(({ const Value t143691 = world_62470; ({ const Value t143692[] = {Value((X_62514 + (W9_62501 / 2.0))), Value(function(w9514, "", 1, {}, 2))}; invoke(t143691, NM(267), SITE(86551), t143692, uint32_t(2)); }); })))) {
continue;
}
double xb_62516 = (X_62514 + (W9_62501 * (0.82 + (0.18 * num(f9513(1.0, world_62470, i_62513, n3_62459)))))); double top4_62517 = (equal(z_62460, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f9513(2.0, world_62470, i_62513, n3_62459))))); double low9_62518 = (equal(z_62460, Value(480.0)) ? 0.6 : 0.97); Value L1_62519 = ({ const Value t143693[] = {Value(X_62514), z_62460}; call(PX_62472, undefined, t143693, uint32_t(2)); }); Value R1_62520 = ({ const Value t143694[] = {Value(xb_62516), z_62460}; call(PX_62472, undefined, t143694, uint32_t(2)); }); Value l2_62521 = ({ const Value t143695[] = {Value(X_62514), Value(z2_62500)}; call(PX_62472, undefined, t143695, uint32_t(2)); }); Value r22_62522 = ({ const Value t143696[] = {Value(xb_62516), Value(z2_62500)}; call(PX_62472, undefined, t143696, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_62520), num(r22_62522))), get(box11_62477, NM(7), SITE(86552)), 0) || less(Value(Jmin(num(L1_62519), num(l2_62521))), right3_62478, 1))) {
continue;
}
Value ya_62523 = f9511(X_62514, dx_62464, i0_62461, N8_62462, Y_62466); Value yb_62524 = f9511(xb_62516, dx_62464, i0_62461, N8_62462, Y_62466); Value yc_62525 = f9512(X_62514, PY_62473, land3_62471, n3_62459, f3_62479, dx2_62505, z2_62500); Value yd_62526 = f9512(xb_62516, PY_62473, land3_62471, n3_62459, f3_62479, dx2_62505, z2_62500);
if ((less(yc_62525, add(ya_62523, Value(5.0)), 0) || less(yd_62526, add(yb_62524, Value(5.0)), 0))) {
continue;
}
Value q2_62527 = ({ const Value t143697 = K2_62458; ({ const Value t143698[] = {({ const Value t143699 = L5_62469; ({ const Value t143700[] = {({ const Value t143701[] = {Value(double(i32((num(f9513(3.0, world_62470, i_62513, n3_62459)) * 3.0)) | i32(0.0)))}; call(vine2_62507, undefined, t143701, uint32_t(1)); })}; invoke(t143699, NM(193), SITE(86553), t143700, uint32_t(1)); }); })}; invoke(t143697, NM(512), SITE(86554), t143698, uint32_t(1)); }); }); Value col_62528 = ({ const Value t143702[] = {z_62460, q2_62527}; call(tone3_62476, undefined, t143702, uint32_t(2)); });
(void)({ const Value t143703 = c2_62468; invoke(t143703, NM(119), SITE(86555), nullptr, uint32_t(0)); });
for (Walk t143704(listed({listed({Value(0.0), Value(top4_62517)}), listed({Value(0.5), Value((top4_62517 - 0.05))}), listed({Value(1.0), Value((top4_62517 + 0.05))}), listed({Value(1.0), Value(low9_62518)}), listed({Value(0.0), Value(low9_62518)})})); t143704.next();) { const Value t143705 = listOf(t143704.now()); Value u_62536 = element(t143705, 0.0); Value v_62537 = element(t143705, 1.0);
(void)({ const Value t143706 = c2_62468; ({ Arr* t143707 = array(1); spread(t143707, f9515(u_62536, v_62537, L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143707r = invoke(t143706, NM(276), SITE(86556), t143707->a, uint32_t(t143707->n)); keep(t143707); t143707r; }); });
}
(void)({ const Value t143708 = c2_62468; invoke(t143708, NM(277), SITE(86557), nullptr, uint32_t(0)); });
(void)({ const Value t143710 = ({ const Value t143709[] = {col_62528, Value(0.95)}; call(css12_62474, undefined, t143709, uint32_t(2)); }); set(c2_62468, NM(27), t143710, SITE(86558)); t143710; });
(void)({ const Value t143711[] = {Value(function(w9516, "", 0, {c2_62468}, 2))}; call(G.plain2_1077, undefined, t143711, uint32_t(1)); });
double w_62530 = std::fabs((num(R1_62520) - num(L1_62519))); Value k_62531 = ({ const Value t143712[] = {Value(Jround((w_62530 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_264, undefined, t143712, uint32_t(3)); });
(void)({ const Value t143713 = c2_62468; invoke(t143713, NM(119), SITE(86559), nullptr, uint32_t(0)); });
{ double e_62538 = 1.0;
for (; less(Value(e_62538), k_62531, 0); (e_62538 = (e_62538 + 1.0))) {
{
double u_62539 = (e_62538 / num(k_62531));
(void)({ const Value t143715 = c2_62468; ({ Arr* t143716 = array(1); spread(t143716, f9515(Value(u_62539), Value(top4_62517), L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143716r = invoke(t143715, NM(326), SITE(86560), t143716->a, uint32_t(t143716->n)); keep(t143716); t143716r; }); });
(void)({ const Value t143717 = c2_62468; ({ Arr* t143718 = array(1); spread(t143718, f9515(Value((u_62539 + (0.04 * (num(f9513(4.0, world_62470, i_62513, n3_62459)) - 0.5)))), Value(low9_62518), L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143718r = invoke(t143717, NM(276), SITE(86561), t143718->a, uint32_t(t143718->n)); keep(t143718); t143718r; }); });
}
} }
(void)({ const Value t143721 = ({ const Value t143719[] = {({ const Value t143720[] = {col_62528, get(L5_62469, NM(104), SITE(86562)), Value(0.55)}; call(mixc18_62475, undefined, t143720, uint32_t(3)); }), Value(0.55)}; call(css12_62474, undefined, t143719, uint32_t(2)); }); set(c2_62468, NM(289), t143721, SITE(86563)); t143721; });
(void)({ const double t143722 = 0.8; set(c2_62468, NM(290), Value(t143722), SITE(86564)); t143722; });
(void)({ const Value t143723 = c2_62468; invoke(t143723, NM(291), SITE(86565), nullptr, uint32_t(0)); });
if ((equal(z_62460, Value(900.0)) && less(f9513(5.0, world_62470, i_62513, n3_62459), Value(0.75), 0))) {
{
(void)({ const Value t143724 = c2_62468; invoke(t143724, NM(119), SITE(86566), nullptr, uint32_t(0)); });
for (Walk t143725(listed({Value(0.42), Value(0.7)})); t143725.next();) { Value v_62540 = t143725.now();
{
(void)({ const Value t143726 = c2_62468; ({ Arr* t143727 = array(1); spread(t143727, f9515(Value(0.0), v_62540, L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143727r = invoke(t143726, NM(326), SITE(86567), t143727->a, uint32_t(t143727->n)); keep(t143727); t143727r; }); });
(void)({ const Value t143728 = c2_62468; ({ Arr* t143729 = array(1); spread(t143729, f9515(Value(0.5), add(v_62540, Value((0.03 * num(f9513(6.0, world_62470, i_62513, n3_62459))))), L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143729r = invoke(t143728, NM(276), SITE(86568), t143729->a, uint32_t(t143729->n)); keep(t143729); t143729r; }); });
(void)({ const Value t143730 = c2_62468; ({ Arr* t143731 = array(1); spread(t143731, f9515(Value(1.0), v_62540, L1_62519, R1_62520, l2_62521, r22_62522, ya_62523, yb_62524, yc_62525, yd_62526)); const Value t143731r = invoke(t143730, NM(276), SITE(86569), t143731->a, uint32_t(t143731->n)); keep(t143731); t143731r; }); });
}
}
(void)({ const Value t143736 = ({ const Value t143732[] = {({ const Value t143733[] = {z_62460, ({ const Value t143734 = L5_62469; ({ const Value t143735[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t143734, NM(193), SITE(86570), t143735, uint32_t(1)); }); })}; call(tone3_62476, undefined, t143733, uint32_t(2)); }), Value(0.8)}; call(css12_62474, undefined, t143732, uint32_t(2)); }); set(c2_62468, NM(289), t143736, SITE(86571)); t143736; });
(void)({ const double t143737 = 1.0; set(c2_62468, NM(290), Value(t143737), SITE(86572)); t143737; });
(void)({ const Value t143738 = c2_62468; invoke(t143738, NM(291), SITE(86573), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_62460, Value(260.0))) {
return undefined;
}
Value top3_62482 = Value(array()); double step5_62483 = 8.0;
bool any2_62484 = false;
{ double i_62541 = std::floor((num(({ Value t143743 = get(K2_62458, NM(103), SITE(86574)); add(t143743, Value((({ double t143742 = ({ double t143741 = (num(get(box11_62477, NM(7), SITE(86575))) - 20.0); (t143741 - num(({ const Value t143740[] = {get(K2_62458, NM(103), SITE(86576)), Value(300.0)}; call(PX_62472, undefined, t143740, uint32_t(2)); }))); }); (t143742 * num(add(Value(300.0), dz_62480))); }) / num(f3_62479)))); })) / step5_62483)); Value x_62542 = Value((-9000000000.0));
for (; ({ Value t143744 = x_62542; less(t143744, add(right3_62478, Value(20.0)), 2); }); (i_62541 = (i_62541 + 1.0))) {
{
(void)(x_62542 = ({ const Value t143745[] = {Value((i_62541 * step5_62483)), Value(300.0)}; call(PX_62472, undefined, t143745, uint32_t(2)); }));
Value zf_62543 = Value(300.0);
{ double e_62546 = 0.0;
for (; (e_62546 < 2.0); (e_62546 = (e_62546 + 1.0))) {
{
Value X2_62547 = ({ Value t143750 = get(K2_62458, NM(103), SITE(86577)); add(t143750, Value((({ double t143749 = ({ Value t143748 = x_62542; (num(t143748) - num(({ const Value t143747[] = {get(K2_62458, NM(103), SITE(86578)), Value(30.0)}; call(PX_62472, undefined, t143747, uint32_t(2)); }))); }); (t143749 * num(add(zf_62543, dz_62480))); }) / num(f3_62479)))); });
(void)(zf_62543 = ({ const Value t143751[] = {world_62470, X2_62547}; call(G.far3_1114, undefined, t143751, uint32_t(2)); }));
}
} }
Value X_62544 = ({ Value t143755 = get(K2_62458, NM(103), SITE(86579)); add(t143755, Value((({ double t143754 = ({ Value t143753 = x_62542; (num(t143753) - num(({ const Value t143752[] = {get(K2_62458, NM(103), SITE(86580)), Value(30.0)}; call(PX_62472, undefined, t143752, uint32_t(2)); }))); }); (t143754 * num(add(zf_62543, dz_62480))); }) / num(f3_62479)))); }); Value y_62545 = ({ const Value t143756[] = {get(R6_62467, NM(677), SITE(86581)), zf_62543}; call(PY_62473, undefined, t143756, uint32_t(2)); });
if (less(zf_62543, Value(84.0), 1)) {
(void)(any2_62484 = true);
}
(void)({ const Value t143757 = top3_62482; ({ const Value t143758[] = {listed({x_62542, y_62545, X_62544})}; invoke(t143757, NM(2), SITE(86582), t143758, uint32_t(1)); }); });
}
} }
if (!any2_62484) {
return undefined;
}
Value y12_62485 = ({ const Value t143759[] = {get(R6_62467, NM(677), SITE(86583)), Value(78.0)}; call(PY_62473, undefined, t143759, uint32_t(2)); }); double y02_62486 = num(({ const Value t143760 = global(NM(14), SITE(86584)); ({ Arr* t143761 = array(1); spread(t143761, ({ const Value t143762 = top3_62482; ({ const Value t143763[] = {Value(function(w9517, "", 1, {}, 2))}; invoke(t143762, NM(16), SITE(86585), t143763, uint32_t(1)); }); })); const Value t143761r = invoke(t143760, NM(134), SITE(86586), t143761->a, uint32_t(t143761->n)); keep(t143761); t143761r; }); })); Value g_62487 = ({ const Value t143764 = c2_62468; ({ const Value t143765[] = {Value(0.0), Value(y02_62486), Value(0.0), Value(Jmax(num(y12_62485), (y02_62486 + 4.0)))}; invoke(t143764, NM(301), SITE(86587), t143765, uint32_t(4)); }); }); Value slope2_62488 = ({ const Value t143766[] = {({ const Value t143767[] = {Value(500.0)}; call(tone3_62476, undefined, t143767, uint32_t(1)); }), get(L5_62469, NM(104), SITE(86588)), Value(0.35)}; call(mixc18_62475, undefined, t143766, uint32_t(3)); }); Value sky3_62489 = ({ const Value t143768[] = {get(L5_62469, NM(13), SITE(86589)), get(L5_62469, NM(506), SITE(86590)), Value(0.55)}; call(mixc18_62475, undefined, t143768, uint32_t(3)); }); Value body3_62490 = ({ const Value t143769 = get(R6_62467, NM(168), SITE(86591)); truthy(t143769) ? t143769 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_62491 = ({ const Value t143770[] = {sky3_62489, ({ const Value t143771 = L5_62469; ({ const Value t143772[] = {body3_62490}; invoke(t143771, NM(193), SITE(86592), t143772, uint32_t(1)); }); }), Value((truthy(get(R6_62467, NM(168), SITE(86593))) ? 0.62 : 0.45))}; call(mixc18_62475, undefined, t143770, uint32_t(3)); });
(void)({ const Value t143773 = g_62487; ({ const Value t143774[] = {Value(0.0), ({ const Value t143775[] = {({ const Value t143776[] = {slope2_62488, deep4_62491, Value((truthy(get(R6_62467, NM(168), SITE(86594))) ? 0.6 : 0.25))}; call(mixc18_62475, undefined, t143776, uint32_t(3)); })}; call(css12_62474, undefined, t143775, uint32_t(1)); })}; invoke(t143773, NM(45), SITE(86595), t143774, uint32_t(2)); }); });
(void)({ const Value t143777 = g_62487; ({ const Value t143778[] = {Value(0.3), ({ const Value t143779[] = {({ const Value t143780[] = {slope2_62488, deep4_62491, Value((truthy(get(R6_62467, NM(168), SITE(86596))) ? 0.88 : 0.72))}; call(mixc18_62475, undefined, t143780, uint32_t(3)); })}; call(css12_62474, undefined, t143779, uint32_t(1)); })}; invoke(t143777, NM(45), SITE(86597), t143778, uint32_t(2)); }); });
(void)({ const Value t143781 = g_62487; ({ const Value t143782[] = {Value(0.75), ({ const Value t143783[] = {deep4_62491}; call(css12_62474, undefined, t143783, uint32_t(1)); })}; invoke(t143781, NM(45), SITE(86598), t143782, uint32_t(2)); }); });
(void)({ const Value t143784 = g_62487; ({ const Value t143785[] = {Value(1.0), ({ const Value t143786[] = {({ const Value t143787[] = {deep4_62491, get(L5_62469, NM(104), SITE(86599)), Value(0.3)}; call(mixc18_62475, undefined, t143787, uint32_t(3)); })}; call(css12_62474, undefined, t143786, uint32_t(1)); })}; invoke(t143784, NM(45), SITE(86600), t143785, uint32_t(2)); }); });
(void)({ const Value t143788 = c2_62468; invoke(t143788, NM(119), SITE(86601), nullptr, uint32_t(0)); });
(void)({ const Value t143789 = c2_62468; ({ const Value t143790[] = {element(element(top3_62482, 0.0), 0.0), y12_62485}; invoke(t143789, NM(326), SITE(86602), t143790, uint32_t(2)); }); });
for (Walk t143791(top3_62482); t143791.next();) { const Value t143792 = listOf(t143791.now()); Value x_62549 = element(t143792, 0.0); Value y_62550 = element(t143792, 1.0);
(void)({ const Value t143793 = c2_62468; ({ const Value t143794[] = {x_62549, y_62550}; invoke(t143793, NM(276), SITE(86603), t143794, uint32_t(2)); }); });
}
(void)({ const Value t143795 = c2_62468; ({ const Value t143796[] = {element(({ const Value t143797 = top3_62482; ({ const Value t143798[] = {Value((-1.0))}; invoke(t143797, NM(81), SITE(86604), t143798, uint32_t(1)); }); }), 0.0), y12_62485}; invoke(t143795, NM(276), SITE(86605), t143796, uint32_t(2)); }); });
(void)({ const Value t143799 = c2_62468; invoke(t143799, NM(277), SITE(86606), nullptr, uint32_t(0)); });
(void)({ const Value t143800 = g_62487; set(c2_62468, NM(27), t143800, SITE(86607)); t143800; });
(void)({ const Value t143801 = c2_62468; invoke(t143801, NM(204), SITE(86608), nullptr, uint32_t(0)); });
(void)f472(K2_62458, MISSING);
(void)({ const Value t143802 = c2_62468; invoke(t143802, NM(119), SITE(86609), nullptr, uint32_t(0)); });
(void)({ const Value t143803 = top3_62482; ({ const Value t143804[] = {Value(function(w9518, "", 2, {c2_62468}, 2))}; invoke(t143803, NM(21), SITE(86610), t143804, uint32_t(1)); }); });
(void)({ const Value t143807 = ({ const Value t143805[] = {({ const Value t143806[] = {get(K2_62458, NM(49), SITE(86611)), slope2_62488, Value(0.3)}; call(mixc18_62475, undefined, t143806, uint32_t(3)); }), Value(0.6)}; call(css12_62474, undefined, t143805, uint32_t(2)); }); set(c2_62468, NM(289), t143807, SITE(86612)); t143807; });
(void)({ const double t143808 = 0.9; set(c2_62468, NM(290), Value(t143808), SITE(86613)); t143808; });
(void)({ const Value t143809 = c2_62468; invoke(t143809, NM(291), SITE(86614), nullptr, uint32_t(0)); });
(void)({ const Value t143810 = c2_62468; invoke(t143810, NM(35), SITE(86615), nullptr, uint32_t(0)); });
(void)({ const Value t143811 = c2_62468; invoke(t143811, NM(119), SITE(86616), nullptr, uint32_t(0)); });
(void)({ const Value t143812 = c2_62468; ({ const Value t143813[] = {element(element(top3_62482, 0.0), 0.0), y12_62485}; invoke(t143812, NM(326), SITE(86617), t143813, uint32_t(2)); }); });
for (Walk t143814(top3_62482); t143814.next();) { const Value t143815 = listOf(t143814.now()); Value x_62554 = element(t143815, 0.0); Value y_62555 = element(t143815, 1.0);
(void)({ const Value t143816 = c2_62468; ({ const Value t143817[] = {x_62554, y_62555}; invoke(t143816, NM(276), SITE(86618), t143817, uint32_t(2)); }); });
}
(void)({ const Value t143818 = c2_62468; ({ const Value t143819[] = {element(({ const Value t143820 = top3_62482; ({ const Value t143821[] = {Value((-1.0))}; invoke(t143820, NM(81), SITE(86619), t143821, uint32_t(1)); }); }), 0.0), y12_62485}; invoke(t143818, NM(276), SITE(86620), t143819, uint32_t(2)); }); });
(void)({ const Value t143822 = c2_62468; invoke(t143822, NM(121), SITE(86621), nullptr, uint32_t(0)); });
(void)({ const Value t143823[] = {K2_62458, made(SHAPE(525), {get(R6_62467, NM(677), SITE(86622)), Value(80.0), Value(Jmax(120.0, num(({ const Value t143824 = global(NM(14), SITE(86623)); ({ Arr* t143825 = array(1); spread(t143825, ({ const Value t143826 = top3_62482; ({ const Value t143827[] = {Value(function(w9519, "", 1, {world_62470}, 2))}; invoke(t143826, NM(16), SITE(86624), t143827, uint32_t(1)); }); })); const Value t143825r = invoke(t143824, NM(130), SITE(86625), t143825->a, uint32_t(t143825->n)); keep(t143825); t143825r; }); })))), Value(91.0), body3_62490})}; call(G.waves_7376, undefined, t143823, uint32_t(2)); });
(void)({ const Value t143828 = c2_62468; invoke(t143828, NM(40), SITE(86626), nullptr, uint32_t(0)); });
return undefined;
}
// cross2 39936
Value w9528(const Call& c) { (void)c;     Value P15_62611 = c[0]; Value a2_62612 = c[1]; Value b_62613 = c[2]; Value t143940 = c[3]; if (t143940.undef()) t143940 = Value(2.6); Value h4_62614 = t143940; 
return ({ const Value t143941 = P15_62611; ({ const Value t143942[] = {listed({listed({listed({a2_62612, Value((num(b_62613) - 0.4))}), listed({a2_62612, add(b_62613, h4_62614)})}), listed({listed({Value((num(a2_62612) - (num(h4_62614) * 0.3))), add(b_62613, Value((num(h4_62614) * 0.64)))}), listed({add(a2_62612, Value((num(h4_62614) * 0.3))), add(b_62613, Value((num(h4_62614) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_62611, NM(302), SITE(86722))))))}; invoke(t143941, NM(210), SITE(86723), t143942, uint32_t(3)); }); });
}
// na 40953
Value w9631(const Call& c) { (void)c;     Value p_63125 = c[0]; 
return ({ const Value t145306 = Value((num(p_63125) * 12.8)); ({ const Value t145307[] = {Value(2.0)}; invoke(t145306, NM(437), SITE(87542), t145307, uint32_t(1)); }); });
}
// n 41656
Value w9751(const Call& c) { (void)c;      
return Value(11.0);
}
// farm 41976
Value w9773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63630 = c[0]; Value i_63631 = c[1]; Value T6_63632 = c[2]; 
const Value t146545 = T6_63632; needObject(t146545); Value m3_63633 = get(t146545, NM(302), SITE(88286)); Value r4_63634 = get(t146545, NM(61), SITE(88287));
(void)({ Value t146547 = get(T6_63632, NM(481), SITE(88288)); Value t146548 = add(get(T6_63632, NM(8), SITE(88289)), Value(1.0)); f536(K2_63630, t146547, t146548, m3_63633, made(SHAPE(1536), {Value((14.0 + (4.0 * num(({ const Value t146546[] = {Value(1.0)}; call(r4_63634, undefined, t146546, uint32_t(1)); }))))), Value(2.0), get(i_63631, NM(516), SITE(88290)), Value(true), get(T6_63632, NM(484), SITE(88291)), get(T6_63632, NM(49), SITE(88292))})); });
(void)({ const Value t146549[] = {K2_63630, ({ Value t146550 = get(T6_63632, NM(481), SITE(88293)); add(t146550, Value((24.0 * num(m3_63633)))); }), add(get(T6_63632, NM(8), SITE(88294)), Value(1.0)), Value((num(m3_63633) * 1.5)), add(get(i_63631, NM(516), SITE(88295)), Value(1.0)), get(T6_63632, NM(484), SITE(88296))}; call(G.hut_1293, undefined, t146549, uint32_t(6)); });
if (less(({ const Value t146551[] = {Value(2.0)}; call(r4_63634, undefined, t146551, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t146552 = K2_63630; needObject(t146552); Value c2_63635 = get(t146552, NM(186), SITE(88297));
(void)({ const Value t146555 = ({ const Value t146553 = T6_63632; ({ const Value t146554[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t146553, NM(484), SITE(88298), t146554, uint32_t(1)); }); }); set(c2_63635, NM(27), t146555, SITE(88299)); t146555; });
(void)({ const Value t146556 = get(T6_63632, NM(49), SITE(88300)); set(c2_63635, NM(289), t146556, SITE(88301)); t146556; });
(void)({ const Value t146557 = c2_63635; invoke(t146557, NM(119), SITE(88302), nullptr, uint32_t(0)); });
(void)({ const Value t146558 = c2_63635; ({ const Value t146559[] = {Value(({ Value t146560 = get(T6_63632, NM(481), SITE(88303)); (num(t146560) - (6.0 * num(m3_63633))); })), Value(({ Value t146561 = get(T6_63632, NM(8), SITE(88304)); (num(t146561) - (9.0 * num(m3_63633))); })), Value((3.6 * num(m3_63633))), Value((9.4 * num(m3_63633)))}; invoke(t146558, NM(120), SITE(88305), t146559, uint32_t(4)); }); });
(void)({ const Value t146562 = c2_63635; ({ const Value t146563[] = {Value(({ Value t146564 = get(T6_63632, NM(481), SITE(88306)); (num(t146564) - (4.2 * num(m3_63633))); })), Value(({ Value t146565 = get(T6_63632, NM(8), SITE(88307)); (num(t146565) - (9.0 * num(m3_63633))); })), Value((1.8 * num(m3_63633))), Value(M_PI), Value(0.0)}; invoke(t146562, NM(275), SITE(88308), t146563, uint32_t(5)); }); });
(void)({ const Value t146566 = c2_63635; invoke(t146566, NM(204), SITE(88309), nullptr, uint32_t(0)); });
(void)({ const Value t146567 = c2_63635; invoke(t146567, NM(291), SITE(88310), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 42156
Value w9789(const Call& c) { (void)c;   const double peak3_63739 = num(c.fn->held_()[0]);  Value q2_63762 = c[0]; 
return Value(less(element(q2_63762, 0.0), Value(peak3_63739), 1));
}
// drydock 43955
Value w9899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64556 = c[0]; Value i_64557 = c[1]; Value T6_64558 = c[2]; 
Value R6_64559 = ({ const Value t149401[] = {K2_64556}; call(G.river2_1313, undefined, t149401, uint32_t(1)); }); Value y_64560 = (truthy(R6_64559) ? ({ const Value t149402 = K2_64556; ({ const Value t149403[] = {get(R6_64559, NM(677), SITE(90353)), get(i_64557, NM(522), SITE(90354))}; invoke(t149402, NM(524), SITE(90355), t149403, uint32_t(2)); }); }) : get(T6_64558, NM(8), SITE(90356))); Value P15_64561 = ({ Value t149407 = ({ Obj* t149404 = object(2); copyInto(t149404, T6_64558); t149404->put(NM(8), y_64560); Value{t149404}; }); f419(K2_64556, t149407, made(SHAPE(273), {Value((less(({ const Value t149405 = T6_64558; ({ const Value t149406[] = {Value(1.0)}; invoke(t149405, NM(61), SITE(90357), t149406, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_64562 = ({ Value t149410 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t149410, double(i32((num(({ const Value t149408 = T6_64558; ({ const Value t149409[] = {Value(2.0)}; invoke(t149408, NM(61), SITE(90358), t149409, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149411 = P15_64561; ({ const Value t149412[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t149411, NM(488), SITE(90359), t149412, uint32_t(5)); }); });
for (Walk t149413(listed({Value((-44.0)), Value(34.0)})); t149413.next();) { Value a2_64563 = t149413.now();
(void)({ const Value t149414 = P15_64561; ({ const Value t149415[] = {listed({listed({Value((num(a2_64563) - 2.4)), Value(11.0)}), listed({Value((num(a2_64563) - 2.4)), Value(35.0)})}), listed({listed({add(a2_64563, Value(2.4)), Value(11.0)}), listed({add(a2_64563, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149414, NM(497), SITE(90360), t149415, uint32_t(5)); }); });
}
(void)({ const Value t149416 = P15_64561; ({ const Value t149417[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_64562}; invoke(t149416, NM(487), SITE(90361), t149417, uint32_t(2)); }); });
(void)({ const Value t149418 = P15_64561; ({ const Value t149419[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t149418, NM(487), SITE(90362), t149419, uint32_t(3)); }); });
(void)({ const Value t149420 = P15_64561; ({ const Value t149421[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t149420, NM(488), SITE(90363), t149421, uint32_t(5)); }); });
(void)({ const Value t149422 = P15_64561; ({ const Value t149423[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_64557, NM(516), SITE(90364))}; invoke(t149422, NM(495), SITE(90365), t149423, uint32_t(9)); }); });
(void)({ const Value t149424 = P15_64561; ({ const Value t149425[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t149424, NM(488), SITE(90366), t149425, uint32_t(5)); }); });
for (Walk t149426(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t149426.next();) { const Value t149427 = listOf(t149426.now()); Value a2_64564 = element(t149427, 0.0); Value w_64565 = element(t149427, 1.0);
{
(void)({ const Value t149428 = P15_64561; ({ const Value t149429[] = {a2_64564, Value(5.0), w_64565, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t149428, NM(488), SITE(90367), t149429, uint32_t(5)); }); });
(void)({ const Value t149430 = P15_64561; ({ const Value t149431[] = {add(a2_64564, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_64557, NM(516), SITE(90368)), a2_64564)}; invoke(t149430, NM(495), SITE(90369), t149431, uint32_t(9)); }); });
}
}
for (Walk t149432(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t149432.next();) { const Value t149433 = listOf(t149432.now()); Value a2_64566 = element(t149433, 0.0); Value d_64567 = element(t149433, 1.0); Value hook_64568 = element(t149433, 2.0);
{
(void)({ const Value t149434 = P15_64561; ({ const Value t149435[] = {listed({listed({Value((num(a2_64566) - 2.4)), Value(35.0)}), listed({Value((num(a2_64566) - 1.4)), Value(78.0)})}), listed({listed({add(a2_64566, Value(2.4)), Value(35.0)}), listed({add(a2_64566, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t149434, NM(497), SITE(90370), t149435, uint32_t(5)); }); });
(void)({ const Value t149436 = P15_64561; ({ const Value t149437[] = {listed({listed({listed({Value((num(a2_64566) - (14.0 * num(d_64567)))), Value(72.0)}), listed({a2_64566, Value(78.0)}), listed({add(a2_64566, Value((52.0 * num(d_64567)))), Value(90.0)})}), listed({listed({Value((num(a2_64566) - (14.0 * num(d_64567)))), Value(72.0)}), listed({a2_64566, Value(90.0)}), listed({add(a2_64566, Value((52.0 * num(d_64567)))), Value(90.0)})}), listed({listed({a2_64566, Value(78.0)}), listed({a2_64566, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64558, NM(302), SITE(90371))))))}; invoke(t149436, NM(210), SITE(90372), t149437, uint32_t(3)); }); });
(void)({ const Value t149438 = P15_64561; ({ const Value t149439[] = {listed({listed({listed({add(a2_64566, Value((48.0 * num(d_64567)))), Value(90.0)}), listed({add(a2_64566, Value((48.0 * num(d_64567)))), hook_64568})})}), get(P15_64561, NM(190), SITE(90373)), Value(0.7)}; invoke(t149438, NM(210), SITE(90374), t149439, uint32_t(3)); }); });
(void)({ const Value t149440 = P15_64561; ({ const Value t149441[] = {add(a2_64566, Value((47.2 * num(d_64567)))), Value((num(hook_64568) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t149440, NM(488), SITE(90375), t149441, uint32_t(6)); }); });
(void)({ const Value t149442 = P15_64561; ({ const Value t149443[] = {a2_64566, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149442, NM(133), SITE(90376), t149443, uint32_t(4)); }); });
}
}
(void)({ const Value t149444 = P15_64561; ({ const Value t149445[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t149444, NM(488), SITE(90377), t149445, uint32_t(5)); }); });
(void)({ const Value t149446 = P15_64561; ({ const Value t149447[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t149446, NM(488), SITE(90378), t149447, uint32_t(6)); }); });
if ((less(get(get(K2_64556, NM(207), SITE(90379)), NM(65), SITE(90380)), Value(0.3), 1) && (std::sin((num(get(K2_64556, NM(507), SITE(90381))) * 17.0)) > 0.55))) {
(void)({ const Value t149448 = P15_64561; ({ const Value t149449[] = {Value((40.0 + (20.0 * std::sin((num(get(K2_64556, NM(507), SITE(90382))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t149448, NM(133), SITE(90383), t149449, uint32_t(5)); }); });
}
(void)({ const Value t149450[] = {K2_64556, P15_64561, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror3_1042, undefined, t149450, uint32_t(5)); });
return undefined;
}
// share 44945
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65138 = c[0]; Value X_65139 = c[1]; Value z_65140 = c[2]; 
return ({ const Value t151284[] = {({ const Value t151285[] = {sd_65138, Value((1670.0 + (less(z_65140, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_65139) / 420.0))}; call(G.noise_269, undefined, t151285, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_267, undefined, t151284, uint32_t(3)); });
}
// lakes 44956
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value X_65150 = c[0]; Value z_65151 = c[1]; Value base11_65152 = c[2]; Value k_65153 = c[3]; Value sd_65154 = c[4]; Value w_65155 = c[5]; 
Value V5_65156 = get(G.LEVEL2_1328, NM(1708), SITE(91465)); Value B14_65157 = ({ const Value t151294[] = {w_65155, X_65150}; call(G.far3_1114, undefined, t151294, uint32_t(2)); }); Value q2_65158 = ({ const Value t151295[] = {sd_65154, add(Value(1440.0), k_65153), Value((num(X_65150) / ((num(z_65151) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151295, uint32_t(3)); }); Value R6_65159 = ({ const Value t151296[] = {sd_65154, add(Value(1430.0), k_65153), Value((num(X_65150) / ((num(z_65151) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151296, uint32_t(3)); });
if (less(z_65151, Value(62.0), 0)) {
return Value(({ Value t151298 = add(V5_65156, Value(1.4)); Jmax(num(t151298), ({ double t151297 = (num(base11_65152) - 1.5); (t151297 + (0.4 * num(q2_65158))); })); }));
}
if (less(z_65151, Value(78.0), 0)) {
return (less(B14_65157, Value(90.0), 0) ? Value(({ Value t151300 = add(V5_65156, Value(1.2)); Jmax(num(t151300), ({ double t151299 = (num(base11_65152) - 2.6); (t151299 + (0.5 * num(q2_65158))); })); })) : ({ const Value t151301[] = {Value((num(base11_65152) - 2.4)), add(V5_65156, Value(0.9)), ({ const Value t151302[] = {B14_65157, Value(80.0), Value(160.0)}; call(G.ease_267, undefined, t151302, uint32_t(3)); })}; call(G.mix3_265, undefined, t151301, uint32_t(3)); }));
}
Value up6_65160 = ({ Value t151308 = ({ Value t151307 = ({ Value t151306 = ({ const Value t151303[] = {Value((num(base11_65152) - 2.2)), add(V5_65156, Value(1.8)), ({ const Value t151304[] = {B14_65157, Value(80.0), Value(150.0)}; call(G.ease_267, undefined, t151304, uint32_t(3)); })}; call(G.mix3_265, undefined, t151303, uint32_t(3)); }); add(t151306, Value(({ double t151305 = (1.0 - std::exp(((-Jmax(0.0, (num(z_65151) - Jmax(70.0, num(B14_65157))))) / 900.0))); (t151305 * (16.0 + (20.0 * num(R6_65159)))); }))); }); add(t151307, Value((1.4 * num(q2_65158)))); }); add(t151308, Value((less(z_65151, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t151309[] = {Value((num(V5_65156) - 3.0)), up6_65160, ({ const Value t151310[] = {Value((num(z_65151) - num(B14_65157))), Value(((-14.0) - (num(z_65151) * 0.06))), Value((6.0 + (num(z_65151) * 0.06)))}; call(G.ease_267, undefined, t151310, uint32_t(3)); })}; call(G.mix3_265, undefined, t151309, uint32_t(3)); });
}
// function 45311
Value w10018(const Call& c) { (void)c;     Value R6_65443 = c[0]; 
return Value((truthy(get(R6_65443, NM(621), SITE(91859))) ? 1.0 : 0.0));
}
// signpost 46605
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65819 = c[0]; Value q2_65820 = c[1]; Value T6_65821 = c[2]; 
Value P15_65822 = f419(K2_65819, T6_65821, undefined);
(void)({ const Value t152705 = P15_65822; ({ const Value t152706[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t152705, NM(210), SITE(92374), t152706, uint32_t(3)); }); });
for (Walk t152707(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t152707.next();) { const Value t152708 = listOf(t152707.now()); Value b_65823 = element(t152708, 0.0); Value d_65824 = element(t152708, 1.0);
(void)({ const Value t152709 = P15_65822; ({ const Value t152710[] = {(less(d_65824, Value(0.0), 1) ? listed({listed({Value(0.1), b_65823}), listed({Value(1.4), b_65823}), listed({Value(1.7), add(b_65823, Value(0.16))}), listed({Value(1.4), add(b_65823, Value(0.32))}), listed({Value(0.1), add(b_65823, Value(0.32))})}) : listed({listed({Value((-0.1)), b_65823}), listed({Value((-1.4)), b_65823}), listed({Value((-1.7)), add(b_65823, Value(0.16))}), listed({Value((-1.4)), add(b_65823, Value(0.32))}), listed({Value((-0.1)), add(b_65823, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t152709, NM(487), SITE(92375), t152710, uint32_t(2)); }); });
}
if (truthy(({ const Value t152711[] = {K2_65819}; call(G.out_1386, undefined, t152711, uint32_t(1)); }))) {
{
(void)({ const Value t152712[] = {K2_65819, q2_65820, Value(1.9), made(SHAPE(1583), {TX(510), Value((-1.0)), Value(2.0), TX(11760), TX(842)})}; call(G.one4_1388, undefined, t152712, uint32_t(4)); });
(void)({ const Value t152713[] = {K2_65819, q2_65820, Value(2.8), made(SHAPE(1584), {TX(1074), Value((-1.0)), TX(509), TX(11717)}), Value(1.0)}; call(G.one4_1388, undefined, t152713, uint32_t(5)); });
}
}
return undefined;
}
// borderstone 47056
Value w10145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66083 = c[0]; Value q2_66084 = c[1]; Value T6_66085 = c[2]; 
Value P15_66086 = f419(K2_66083, T6_66085, undefined);
(void)({ const Value t153515 = T6_66085; ({ const Value t153516[] = {get(T6_66085, NM(7), SITE(92894)), get(T6_66085, NM(8), SITE(92895)), Value(0.8)}; invoke(t153515, NM(239), SITE(92896), t153516, uint32_t(3)); }); });
(void)({ const Value t153517 = P15_66086; ({ const Value t153518[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t153517, NM(488), SITE(92897), t153518, uint32_t(5)); }); });
(void)({ const Value t153519 = P15_66086; ({ const Value t153520[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t153519, NM(487), SITE(92898), t153520, uint32_t(2)); }); });
(void)({ const Value t153521 = P15_66086; ({ const Value t153522[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1564), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t153521, NM(495), SITE(92899), t153522, uint32_t(10)); }); });
if (truthy(({ const bool t153526 = less(({ const Value t153523 = T6_66085; ({ const Value t153524[] = {Value(1.0)}; invoke(t153523, NM(61), SITE(92900), t153524, uint32_t(1)); }); }), Value(0.5), 0); !t153526 ? Value(t153526) : ({ const Value t153525[] = {K2_66083}; call(G.out_1386, undefined, t153525, uint32_t(1)); }); }))) {
(void)({ const Value t153527[] = {K2_66083, q2_66084, Value(1.8), made(SHAPE(1590), {Value((-1.0)), TX(1393), Value(2.0), TX(11792)})}; call(G.one4_1388, undefined, t153527, uint32_t(4)); });
}
return undefined;
}
// crank6 50695
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67223 = c[0]; Value R6_67224 = c[1]; Value turn8_67225 = c[2]; Value T6_67226 = c[3]; Value w_67227 = c[4]; 
const Value t155458 = listOf(get(R6_67224, NM(820), SITE(94151))); Value x_67228 = element(t155458, 0.0); Value y_67229 = element(t155458, 1.0); Value r4_67230 = element(t155458, 2.0); double t_67231 = ({ double t155461 = ({ double t155460 = Jround(({ double t155459 = (num(turn8_67225) / G.TAU13_1624); (t155459 * G.STEPS2_1662); })); (t155460 / G.STEPS2_1662); }); (t155461 * G.TAU13_1624); });
(void)({ const Value t155463 = ({ const Value t155462[] = {TX(11812)}; call(T6_67226, undefined, t155462, uint32_t(1)); }); set(c2_67223, NM(289), t155463, SITE(94152)); t155463; });
(void)({ const Value t155465 = ({ const Value t155464[] = {Value(3.0), Value((num(w_67227) * 100.0))}; call(G.max_1626, undefined, t155464, uint32_t(2)); }); set(c2_67223, NM(290), t155465, SITE(94153)); t155465; });
(void)({ const Value t155466 = c2_67223; invoke(t155466, NM(119), SITE(94154), nullptr, uint32_t(0)); });
(void)({ const Value t155467 = c2_67223; ({ const Value t155468[] = {Value((num(x_67228) - (num(({ const Value t155469[] = {Value(t_67231)}; call(G.cos_1630, undefined, t155469, uint32_t(1)); })) * num(r4_67230)))), Value((num(y_67229) - (num(({ const Value t155470[] = {Value(t_67231)}; call(G.sin_1629, undefined, t155470, uint32_t(1)); })) * num(r4_67230))))}; invoke(t155467, NM(326), SITE(94155), t155468, uint32_t(2)); }); });
(void)({ const Value t155471 = c2_67223; ({ const Value t155472[] = {add(x_67228, Value((num(({ const Value t155473[] = {Value(t_67231)}; call(G.cos_1630, undefined, t155473, uint32_t(1)); })) * num(r4_67230)))), add(y_67229, Value((num(({ const Value t155474[] = {Value(t_67231)}; call(G.sin_1629, undefined, t155474, uint32_t(1)); })) * num(r4_67230))))}; invoke(t155471, NM(276), SITE(94156), t155472, uint32_t(2)); }); });
(void)({ const Value t155475 = c2_67223; invoke(t155475, NM(291), SITE(94157), nullptr, uint32_t(0)); });
return undefined;
}
// car 51957
Value w10493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67463 = c[0]; 
Value art2_67464 = ({ Value t156098; t156098 = ({ const Value t156099 = get(get(self, NM(807), SITE(94731)), NM(1518), SITE(94732)); if (t156099.none()) goto L156097; get(t156099, NM(1522), SITE(94733)); }); L156097: t156098; });
Value l_67465 = ({ const Value t156100 = get(q2_67463, NM(1516), SITE(94734)); ({ const Value t156101[] = {Value(function(w10494, "", 1, {art2_67464}, 2))}; invoke(t156100, NM(70), SITE(94735), t156101, uint32_t(1)); }); });
return ({ const Value t156102[] = {(truthy(lengthOf(l_67465, SITE(94737))) ? l_67465 : get(q2_67463, NM(1516), SITE(94736))), ({ const Value t156103 = self; invoke(t156103, NM(1391), SITE(94738), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t156102, uint32_t(2)); });
}
// function 52696
Value w10586(const Call& c) { (void)c;   const double u_67861 = num(c.fn->held_()[0]);  Value o2_67869 = c[0]; 
(void)({ const double t157143 = Jmax(num(get(o2_67869, NM(440), SITE(95801))), u_67861); set(o2_67869, NM(440), Value(t157143), SITE(95802)); t157143; });
return undefined;
}
// sway 53288
Value w10628(const Call& c) { Globals& G = *now_; (void)c;     Value o_68111 = c[0]; Value kind3_68112 = c[1]; 
return Value(({ double t157782 = ({ Value t157781 = element(G.DARE_1806, kind3_68112); (num(t157781) * Jmin(1.0, (0.24 + (num(get(o_68111, NM(296), SITE(96495))) * 0.042)))); }); (t157782 * (truthy(get(o_68111, NM(850), SITE(96496))) ? 0.72 : 1.0)); }));
}
// hits 54259
Value w10721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68672 = c[0]; Value me_68673 = c[1]; Value t159158 = c[2]; if (t159158.undef()) t159158 = ({ const Value t159159 = get(get(self, NM(807), SITE(97806)), NM(4), SITE(97807)); ({ const Value t159160[] = {get(o_68672, NM(103), SITE(97808)), get(o_68672, NM(81), SITE(97809)), get(o_68672, NM(370), SITE(97810))}; invoke(t159159, NM(522), SITE(97811), t159160, uint32_t(3)); }); }); Value z_68674 = t159158; Value t159161 = c[3]; if (t159161.undef()) t159161 = Value(0.1); Value air_68675 = t159161; 
Value h4_68676 = add(({ const Value t159162[] = {o_68672}; call(G.halfOf_1802, undefined, t159162, uint32_t(1)); }), air_68675);
return Value((({ Value t159163 = add(z_68674, h4_68676); less(t159163, get(me_68673, NM(60), SITE(97812)), 1); }) && ({ double t159164 = (num(z_68674) - num(h4_68676)); less(Value(t159164), get(me_68673, NM(129), SITE(97813)), 0); })));
}
// looks 56995
Value w10894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69675 = c[0]; Value b_69676 = c[1]; Value t162548 = c[2]; if (t162548.undef()) t162548 = Value(1.0); Value side8_69677 = t162548; 
Value out10_69678 = Value(array());
{ Value n3_69679 = ({ const Value t162550[] = {Value((num(a2_69675) / G.STEP5_1904))}; call(G.floor_1910, undefined, t162550, uint32_t(1)); });
for (; less(Value(({ Value t162551 = n3_69679; (num(t162551) * G.STEP5_1904); })), b_69676, 0); (n3_69679 = Value((num(n3_69679) + 1.0)))) {
{
Value k_69680 = ({ const Value t162552 = self; ({ const Value t162553[] = {Value((({ Value t162554 = n3_69679; (num(t162554) * G.STEP5_1904); }) + 1.0)), side8_69677}; invoke(t162552, NM(256), SITE(101735), t162553, uint32_t(2)); }); }); Value q2_69681 = ({ const Value t162555 = out10_69678; ({ const Value t162556[] = {Value((-1.0))}; invoke(t162555, NM(81), SITE(101736), t162556, uint32_t(1)); }); });
if (truthy(({ const Value t162558 = q2_69681; !truthy(t162558) ? t162558 : Value(({ Value t162557 = get(get(q2_69681, NM(152), SITE(101737)), NM(221), SITE(101738)); equal(t162557, get(k_69680, NM(221), SITE(101739))); })); }))) {
(void)({ const Value t162562 = ({ const Value t162559[] = {b_69676, Value(({ double t162561 = ({ Value t162560 = n3_69679; (num(t162560) * G.STEP5_1904); }); (t162561 + G.STEP5_1904); }))}; call(G.min3_1912, undefined, t162559, uint32_t(2)); }); set(q2_69681, NM(129), t162562, SITE(101740)); t162562; });
} else {
(void)({ const Value t162563 = out10_69678; ({ const Value t162564[] = {made(SHAPE(1689), {({ const Value t162565[] = {a2_69675, Value(({ Value t162566 = n3_69679; (num(t162566) * G.STEP5_1904); }))}; call(G.max3_1913, undefined, t162565, uint32_t(2)); }), ({ const Value t162567[] = {b_69676, Value(({ double t162569 = ({ Value t162568 = n3_69679; (num(t162568) * G.STEP5_1904); }); (t162569 + G.STEP5_1904); }))}; call(G.min3_1912, undefined, t162567, uint32_t(2)); }), k_69680})}; invoke(t162563, NM(2), SITE(101741), t162564, uint32_t(1)); }); });
}
}
} }
return out10_69678;
}
// trundle 57645
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value t_70326 = c[0]; 
return made(SHAPE(1714), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t163709[] = {Value((num(t_70326) * 6.0))}; call(G.sin4_1932, undefined, t163709, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// sitAt 58742
Value w11128(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70404 = c[0]; 
return ({ const Value t163851 = q2_70404; Value t163850 = get(t163851, NM(81), SITE(102140)); if (t163850.none()) { t163850 = ({ Value t163860 = ({ const Value t163852[] = {Value(({ Value t163853 = element(get(q2_70404, NM(246), SITE(102142)), 1.0); (num(t163853) - num(element(get(q2_70404, NM(249), SITE(102143)), 1.0))); })), Value(({ Value t163854 = element(get(q2_70404, NM(249), SITE(102144)), 0.0); (num(t163854) - num(element(get(q2_70404, NM(246), SITE(102145)), 0.0))); }))}; call(G.atan2_1960, undefined, t163852, uint32_t(2)); }); add(t163860, Value(std::asin(num(({ const Value t163855[] = {Value(({ double t163859 = (num(element(get(q2_70404, NM(249), SITE(102146)), 1.0)) - 0.17); (t163859 / num(({ const Value t163856[] = {Value(({ Value t163857 = element(get(q2_70404, NM(249), SITE(102147)), 0.0); (num(t163857) - num(element(get(q2_70404, NM(246), SITE(102148)), 0.0))); })), Value(({ Value t163858 = element(get(q2_70404, NM(246), SITE(102149)), 1.0); (num(t163858) - num(element(get(q2_70404, NM(249), SITE(102150)), 1.0))); }))}; call(G.hypot3_1961, undefined, t163856, uint32_t(2)); }))); }))}; call(G.clamp4_264, undefined, t163855, uint32_t(1)); }))))); }); set(t163851, NM(81), t163850, SITE(102141)); } t163850; });
}
// function 61765
Value w11198(const Call& c) { (void)c;     Value a2_70662 = c[0]; 
return Value((equal(get(a2_70662, NM(1193), SITE(102401)), Value(2.0)) && !truthy(get(a2_70662, NM(1144), SITE(102402)))));
}
// scare 61867
Value w11210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_70699 = c[0]; 
(void)({ const Value t164450 = secs2_70699; set(self, NM(3138), t164450, SITE(102562)); t164450; });
return undefined;
}
// reedy 62751
Value w11263(const Call& c) { (void)c;     Value S44_71015 = c[0]; 
return Value(less(element(get(S44_71015, NM(13), SITE(103110)), 2.0), Value(120.0), 0));
}
// function 63403
Value w11320(const Call& c) { (void)c;   const Value q2_71250 = c.fn->held_()[0];  Value e_71252 = c[0]; 
return Value(!equal(e_71252, q2_71250));
}
// behind 63514
Value w11327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71285 = c[0]; Value i_71286 = c[1]; Value things21_71287 = c[2]; Value m3_71288 = c[3]; 
Value b_71289 = ({ const Value t166517 = self; ({ const Value t166518[] = {g_71285, i_71286, m3_71288}; invoke(t166517, NM(148), SITE(104058), t166518, uint32_t(3)); }); });
return Value(!truthy(({ const Value t166519 = things21_71287; ({ const Value t166520[] = {Value(function(w11328, "", 1, {b_71289}, 2))}; invoke(t166519, NM(73), SITE(104059), t166520, uint32_t(1)); }); })));
}
// function 65299
Value w11382(const Call& c) { (void)c;   const Value S44_71450 = c.fn->held_()[0]; const Value who3_71451 = c.fn->held_()[1]; const Value from4_71453 = c.fn->held_()[2]; const Value gap3_71454 = c.fn->held_()[3];  Value __71455 = c[0]; Value i_71456 = c[1]; 
Value a2_71457 = ({ const Value t167196 = S44_71450; ({ const Value t167197[] = {(truthy(({ const Value t167201 = global(NM(122), SITE(104570)); ({ const Value t167202[] = {who3_71451}; invoke(t167201, NM(773), SITE(104571), t167202, uint32_t(1)); }); })) ? ({ const Value t167198 = S44_71450; ({ const Value t167199[] = {who3_71451}; invoke(t167198, NM(1137), SITE(104569), t167199, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71451)), TX(505)) ? ({ const Value t167200[] = {S44_71450, i_71456}; call(who3_71451, undefined, t167200, uint32_t(2)); }) : who3_71451)), from4_71453}; invoke(t167196, NM(1138), SITE(104572), t167197, uint32_t(2)); }); });
(void)({ const Value t167203 = a2_71457; const Value t167205 = get(t167203, NM(7), SITE(104573)); const double t167206 = (num(t167205) - ((num(get(a2_71457, NM(370), SITE(104574))) * num(i_71456)) * num(gap3_71454))); set(t167203, NM(7), Value(t167206), SITE(104575)); t167206; });
return a2_71457;
}
// function 68802
static Sleeper g11474(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71690 = c.fn->held_()[0]; const Value i_71711 = c.fn->held_()[1]; const Value b_71710 = c.fn->held_()[2]; const bool walks2_71693 = truthy(c.fn->held_()[3]); const Value to2_71700 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168861 = S44_71690; ({ const Value t168862[] = {Value((num(i_71711) * num(({ const Value t168863 = S44_71690; ({ const Value t168864[] = {Value(0.05), Value(0.3)}; invoke(t168863, NM(126), SITE(105762), t168864, uint32_t(2)); }); }))))}; invoke(t168861, NM(859), SITE(105763), t168862, uint32_t(1)); }); })});
(void)({ const double t168865 = 1.0; set(b_71710, NM(1141), Value(t168865), SITE(105764)); t168865; });
if (walks2_71693) {
(void)(co_await Each{({ const Value t168866 = b_71710; ({ const Value t168867[] = {to2_71700, made(SHAPE(271), {Value(1.6)})}; invoke(t168866, NM(143), SITE(105765), t168867, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t168868 = b_71710; ({ const Value t168869[] = {({ Value t168872 = get(b_71710, NM(7), SITE(105766)); add(t168872, Value((num(to2_71700) * num(({ const Value t168870 = S44_71690; ({ const Value t168871[] = {Value(12.0), Value(16.0)}; invoke(t168870, NM(126), SITE(105767), t168871, uint32_t(2)); }); }))))); }), ({ const Value t168873 = S44_71690; ({ const Value t168874[] = {Value(6.0), Value(9.0)}; invoke(t168873, NM(126), SITE(105768), t168874, uint32_t(2)); }); }), made(SHAPE(344), {Value(false)})}; invoke(t168868, NM(1155), SITE(105769), t168869, uint32_t(3)); }); })});
}
(void)({ const bool t168875 = true; set(b_71710, NM(1144), Value(t168875), SITE(105770)); t168875; });
co_return undefined;
}
Value w11474(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11474(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 68870
Value w11480(const Call& c) { (void)c;     Value N8_71727 = c[0]; 
return Value(less(get(N8_71727, NM(559), SITE(105856)), Value(0.25), 1));
}
// function 70298
Value w11577(const Call& c) { (void)c;     Value a2_72031 = c[0]; 
return Value(!truthy(get(a2_72031, NM(1144), SITE(106830))));
}
// at19 70814
Value w11667(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_72347 = c.fn->held_()[0]; const Value K2_72345 = c.fn->held_()[1]; const Value out10_72346 = c.fn->held_()[2];  Value a2_72349 = c[0]; 
if (truthy(({ const Value t171143 = ({ const Value t171141 = ({ const Value t171140 = get(a2_72349, NM(1167), SITE(107733)); truthy(t171140) ? t171140 : get(a2_72349, NM(1144), SITE(107734)); }); truthy(t171141) ? t171141 : get(a2_72349, NM(638), SITE(107735)); }); truthy(t171143) ? t171143 : ({ const Value t171142 = get(a2_72349, NM(1193), SITE(107736)); !truthy(t171142) ? t171142 : Value(less(get(a2_72349, NM(522), SITE(107737)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_72350 = ({ Value t171144 = get(P15_72347, NM(103), SITE(107738)); add(t171144, get(a2_72349, NM(7), SITE(107739))); }); double m3_72351 = ({ Value t171146 = get(K2_72345, NM(116), SITE(107740)); (num(t171146) / num(({ Value t171145 = get(a2_72349, NM(522), SITE(107741)); add(t171145, get(K2_72345, NM(517), SITE(107742))); }))); }); Value x_72352 = ({ const Value t171147 = K2_72345; ({ const Value t171148[] = {X_72350, get(a2_72349, NM(522), SITE(107743))}; invoke(t171147, NM(523), SITE(107744), t171148, uint32_t(2)); }); }); Value y_72353 = ({ const Value t171149 = K2_72345; ({ const Value t171150[] = {({ Value t171154 = ({ const Value t171151 = get(K2_72345, NM(515), SITE(107745)); ({ const Value t171152[] = {X_72350}; invoke(t171151, NM(42), SITE(107746), t171152, uint32_t(1)); }); }); add(t171154, ({ const Value t171153 = get(a2_72349, NM(145), SITE(107747)); truthy(t171153) ? t171153 : Value(0.0); })); }), get(a2_72349, NM(522), SITE(107748))}; invoke(t171149, NM(524), SITE(107749), t171150, uint32_t(2)); }); });
if ((less(x_72352, Value(({ double t171156 = (num(get(get(K2_72345, NM(488), SITE(107750)), NM(7), SITE(107751))) - 60.0); (t171156 - (num(({ const Value t171155 = get(a2_72349, NM(62), SITE(107752)); truthy(t171155) ? t171155 : Value(0.0); })) * m3_72351)); })), 0) || less(x_72352, ({ Value t171158 = add(get(K2_72345, NM(526), SITE(107753)), Value(60.0)); add(t171158, Value((num(({ const Value t171157 = get(a2_72349, NM(62), SITE(107754)); truthy(t171157) ? t171157 : Value(0.0); })) * m3_72351))); }), 1))) {
return undefined;
}
(void)({ const Value t171159 = out10_72346; ({ const Value t171160[] = {listed({Value(({ Value t171162 = get(a2_72349, NM(522), SITE(107755)); (num(t171162) - num(({ const Value t171161 = get(a2_72349, NM(1964), SITE(107756)); truthy(t171161) ? t171161 : Value(0.0); }))); })), Value(function(w11668, "", 0, {K2_72345, a2_72349, x_72352, y_72353, Value(m3_72351), self}, 2))})}; invoke(t171159, NM(2), SITE(107757), t171160, uint32_t(1)); }); });
return undefined;
}
// boxjack 72927
Value w11831(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_2457;
}
// dog 72937
Value w11841(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_2479;
}
// stand 72968
Value w11872(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_2442;
}
// low9 75448
Value w12022(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G23_74206 = num(c.fn->held_()[0]);  Value j_74210 = c[0]; 
Value v_74211 = ({ const Value t174969 = get(self, NM(3206), SITE(110249)); ({ const Value t174970[] = {j_74210}; invoke(t174969, NM(75), SITE(110250), t174970, uint32_t(1)); }); });
if (({ Value t174971 = v_74211; equal(t174971, ({ 0.0; undefined; })); })) {
{
(void)(v_74211 = Value(1000000000.0));
{ double q2_74212 = (-3000.0);
for (; (q2_74212 <= 3000.0); (void)(q2_74212 = (q2_74212 + 150.0))) {
(void)(v_74211 = Value(({ Value t174976 = v_74211; Jmin(num(t174976), num(({ const Value t174973 = get(self, NM(515), SITE(110251)); ({ const Value t174974[] = {Value(({ double t174975 = (num(j_74210) * G23_74206); (t174975 + q2_74212); }))}; invoke(t174973, NM(42), SITE(110252), t174974, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(3206), SITE(110253)), NM(111), SITE(110254)), Value(300.0), 1)) {
(void)({ const Value t174977 = get(self, NM(3206), SITE(110255)); invoke(t174977, NM(478), SITE(110256), nullptr, uint32_t(0)); });
}
(void)({ const Value t174978 = get(self, NM(3206), SITE(110257)); ({ const Value t174979[] = {j_74210, v_74211}; invoke(t174978, NM(76), SITE(110258), t174979, uint32_t(2)); }); });
}
}
return v_74211;
}
// barrel 76166
Value w12077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74511 = c[0]; Value col_74512 = c[1]; Value y_74513 = c[2]; Value t175959 = c[3]; if (t175959.undef()) t175959 = Value(0.0); Value lid6_74514 = t175959; 
(void)({ const Value t175960 = col_74512; set(c2_74511, NM(27), t175960, SITE(111114)); t175960; });
(void)({ const Value t175961 = c2_74511; invoke(t175961, NM(119), SITE(111115), nullptr, uint32_t(0)); });
(void)({ const Value t175962 = c2_74511; ({ const Value t175963[] = {Value((-0.24)), add(y_74513, Value(0.06))}; invoke(t175962, NM(326), SITE(111116), t175963, uint32_t(2)); }); });
(void)({ const Value t175964 = c2_74511; ({ const Value t175965[] = {Value((-0.31)), add(y_74513, Value(1.0))}; invoke(t175964, NM(276), SITE(111117), t175965, uint32_t(2)); }); });
(void)({ const Value t175966 = c2_74511; ({ const Value t175967[] = {Value(0.31), add(y_74513, Value(1.0))}; invoke(t175966, NM(276), SITE(111118), t175967, uint32_t(2)); }); });
(void)({ const Value t175968 = c2_74511; ({ const Value t175969[] = {Value(0.24), add(y_74513, Value(0.06))}; invoke(t175968, NM(276), SITE(111119), t175969, uint32_t(2)); }); });
(void)({ const Value t175970 = c2_74511; invoke(t175970, NM(277), SITE(111120), nullptr, uint32_t(0)); });
(void)({ const Value t175971 = c2_74511; invoke(t175971, NM(204), SITE(111121), nullptr, uint32_t(0)); });
(void)({ const Value t175972 = c2_74511; invoke(t175972, NM(291), SITE(111122), nullptr, uint32_t(0)); });
(void)({ const Value t175973 = c2_74511; invoke(t175973, NM(35), SITE(111123), nullptr, uint32_t(0)); });
(void)({ const Value t175974 = c2_74511; ({ const Value t175975[] = {Value((-0.33)), add(y_74513, Value(1.0))}; invoke(t175974, NM(187), SITE(111124), t175975, uint32_t(2)); }); });
(void)({ const Value t175976 = c2_74511; ({ const Value t175977[] = {Value((num(lid6_74514) * 1.9))}; invoke(t175976, NM(279), SITE(111125), t175977, uint32_t(1)); }); });
(void)({ const Value t175978 = c2_74511; ({ const Value t175979[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t175978, NM(46), SITE(111126), t175979, uint32_t(4)); }); });
(void)({ const Value t175980 = c2_74511; invoke(t175980, NM(40), SITE(111127), nullptr, uint32_t(0)); });
(void)({ const Value t175981 = c2_74511; invoke(t175981, NM(119), SITE(111128), nullptr, uint32_t(0)); });
(void)({ const Value t175982 = c2_74511; ({ const Value t175983[] = {Value((-0.2)), add(y_74513, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU27_2404)}; invoke(t175982, NM(275), SITE(111129), t175983, uint32_t(5)); }); });
(void)({ const Value t175984 = c2_74511; invoke(t175984, NM(204), SITE(111130), nullptr, uint32_t(0)); });
(void)({ const Value t175985 = c2_74511; invoke(t175985, NM(291), SITE(111131), nullptr, uint32_t(0)); });
return undefined;
}
// function 76645
Value w12111(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_74660 = c.fn->held_()[0]; const Value o_74667 = c.fn->held_()[1]; const Value z_74668 = c.fn->held_()[2];   
return ({ const Value t176681 = self; ({ const Value t176682[] = {K2_74660, o_74667, z_74668}; invoke(t176681, NM(197), SITE(111628), t176682, uint32_t(3)); }); });
}
// dot4 77725
Value f12196(Value x_75602, Value y_75603, double r4_75604, Value c2_75564) { Globals& G = *now_; 
(void)({ const Value t178470 = c2_75564; ({ const Value t178471[] = {add(x_75602, Value(r4_75604)), y_75603}; invoke(t178470, NM(326), SITE(113196), t178471, uint32_t(2)); }); });
(void)({ const Value t178472 = c2_75564; ({ const Value t178473[] = {x_75602, y_75603, Value(r4_75604), Value(0.0), Value(G.TAU28_2413)}; invoke(t178472, NM(275), SITE(113197), t178473, uint32_t(5)); }); });
return undefined;
}
// P22 77878
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value d_75728 = c[0]; 
Value q2_75729 = ({ const Value t178607 = G.paths_2427; ({ const Value t178608[] = {d_75728}; invoke(t178607, NM(75), SITE(113297), t178608, uint32_t(1)); }); });
if (!truthy(q2_75729)) {
(void)({ const Value t178609 = G.paths_2427; ({ const Value t178610[] = {d_75728, (q2_75729 = ({ const Value t178611[] = {d_75728}; construct(global(NM(274), SITE(113298)), t178611, uint32_t(1)); }))}; invoke(t178609, NM(76), SITE(113299), t178610, uint32_t(2)); }); });
}
return q2_75729;
}
// function 79226
Value w12379(const Call& c) { (void)c;     Value l_76331 = c[0]; 
return Value(less(lengthOf(l_76331, SITE(114115)), Value(4.0), 1));
}
// put7 79771
Value w12404(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76429 = c.fn->held_()[0]; const Value dir_76435 = c.fn->held_()[1]; const Value rnd5_76438 = c.fn->held_()[2]; const Value ds_76432 = c.fn->held_()[3]; const Value col_76434 = c.fn->held_()[4];  Value o_76446 = c[0]; 
if (({ Value t180257 = lengthOf(get(self, NM(117), SITE(114174)), SITE(114175)); less(t180257, Value(G.MOST8_2551), 0); })) {
(void)({ const Value t180258 = get(self, NM(117), SITE(114176)); ({ const Value t180259[] = {({ Obj* t180260 = object(10); t180260->put(NM(481), Value((num(X_76429) - ((num(dir_76435) * num(call(rnd5_76438, undefined, nullptr, uint32_t(0)))) * num(ds_76432))))); t180260->put(NM(140), Value((0.05 + (0.08 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))); t180260->put(NM(174), Value(0.0)); t180260->put(NM(203), Value(false)); t180260->put(NM(83), TX(2767)); t180260->put(NM(178), col_76434); t180260->put(NM(127), call(rnd5_76438, undefined, nullptr, uint32_t(0))); t180260->put(NM(126), Value(Jmod(({ const Value t180261 = self; const double t180263 = num(get(t180261, NM(126), SITE(114177))); const double t180264 = (t180263 + 1.0); set(t180261, NM(126), Value(t180264), SITE(114178)); t180263; }), 3.0))); t180260->put(NM(103), Value(1.0)); copyInto(t180260, o_76446); Value{t180260}; })}; invoke(t180258, NM(2), SITE(114179), t180259, uint32_t(1)); }); });
}
return undefined;
}
// pieces 79947
Value w12423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76613 = c[0]; 
if (!truthy(lengthOf(get(self, NM(117), SITE(114523)), SITE(114524)))) {
return Value(array());
}
const Value t180663 = K2_76613; needObject(t180663); Value box11_76614 = get(t180663, NM(488), SITE(114525)); Value right3_76615 = get(t180663, NM(526), SITE(114526)); Value PX_76616 = get(t180663, NM(523), SITE(114527)); Value PY_76617 = get(t180663, NM(524), SITE(114528)); Value world_76618 = get(t180663, NM(515), SITE(114529)); Value f3_76619 = get(t180663, NM(116), SITE(114530)); Value dz_76620 = get(t180663, NM(517), SITE(114531)); Value css12_76621 = get(t180663, NM(479), SITE(114532)); Value mixc18_76622 = get(t180663, NM(480), SITE(114533)); Value L5_76623 = get(t180663, NM(207), SITE(114534)); Value c2_76624 = get(t180663, NM(186), SITE(114535)); Value WHITE36_76625 = get(t180663, NM(1234), SITE(114536)); Value BLACK23_76626 = get(t180663, NM(1235), SITE(114537)); Value H7_76627 = get(world_76618, NM(42), SITE(114538)); Value rows6_76628 = construct(global(NM(653), SITE(114539)), nullptr, uint32_t(0));
for (Walk t180664(get(self, NM(117), SITE(114540))); t180664.next();) { Value p_76629 = t180664.now();
{
double k_76630 = Jround((num(get(p_76629, NM(522), SITE(114541))) / 1.2));
(void)({ const Value t180672 = ({ const Value t180671 = ({ const Value t180665 = rows6_76628; ({ const Value t180666[] = {Value(k_76630)}; invoke(t180665, NM(75), SITE(114542), t180666, uint32_t(1)); }); }); truthy(t180671) ? t180671 : ({ const Value t180669 = ({ const Value t180667 = rows6_76628; ({ const Value t180668[] = {Value(k_76630), Value(array())}; invoke(t180667, NM(76), SITE(114543), t180668, uint32_t(2)); }); }); ({ const Value t180670[] = {Value(k_76630)}; invoke(t180669, NM(75), SITE(114544), t180670, uint32_t(1)); }); }); }); ({ const Value t180673[] = {p_76629}; invoke(t180672, NM(2), SITE(114545), t180673, uint32_t(1)); }); });
}
}
return ({ const Value t180675 = ({ Arr* t180674 = array(1); spread(t180674, rows6_76628); Value{t180674}; }); ({ const Value t180676[] = {Value(function(w12424, "", 1, {f3_76619, dz_76620, PX_76616, PY_76617, H7_76627, box11_76614, right3_76615, c2_76624, css12_76621, mixc18_76622, K2_76613, L5_76623, WHITE36_76625, BLACK23_76626}, 2))}; invoke(t180675, NM(16), SITE(114546), t180676, uint32_t(1)); }); });
}
// kept8 81251
Value w12480(const Call& c) { (void)c;     Value K2_76870 = c[0]; Value key7_76871 = c[1]; Value x_76872 = c[2]; Value y_76873 = c[3]; Value m3_76874 = c[4]; Value box11_76875 = c[5]; Value paint4_76876 = c[6]; Value mk_76877 = c[7]; 
return (truthy(get(K2_76870, NM(400), SITE(114750))) ? ({ const Value t181088 = K2_76870; ({ const Value t181089[] = {key7_76871, x_76872, y_76873, m3_76874, box11_76875, paint4_76876, mk_76877}; invoke(t181088, NM(400), SITE(114749), t181089, uint32_t(7)); }); }) : ({ const Value t181090[] = {K2_76870, ({ const Value t181091[] = {K2_76870}; call(mk_76877, undefined, t181091, uint32_t(1)); })}; call(paint4_76876, undefined, t181090, uint32_t(2)); }));
}
// dyke 81732
Value w12503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77045 = c[0]; 
return ({ const Value t181483[] = {({ const Value t181484[] = {get(get(self, NM(4), SITE(115022)), NM(516), SITE(115023)), Value(625.0), Value((num(X_77045) / 2100.0))}; call(G.noise_269, undefined, t181484, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_267, undefined, t181483, uint32_t(3)); });
}
// function 81777
Value w12510(const Call& c) { (void)c;     Value r4_77082 = c[0]; 
return get(r4_77082, NM(699), SITE(115089));
}
// spiky 82037
Value w12534(const Call& c) { Globals& G = *now_; (void)c;     Value x_77264 = c[0]; Value y_77265 = c[1]; Value r4_77266 = c[2]; Value s2_77267 = c[3]; Value t181925 = c[4]; if (t181925.undef()) t181925 = Value(9.0); Value n3_77268 = t181925; 
Value l_77269 = Value(array());
{ double i_77270 = 0.0;
for (; ({ double t181927 = i_77270; (t181927 < (num(n3_77268) * 2.0)); }); (i_77270 = (i_77270 + 1.0))) {
{
double a2_77271 = ((i_77270 / num(n3_77268)) * M_PI); double q2_77272 = (truthy(double(i32(i_77270) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t181928[] = {s2_77267, Value(i_77270)}; call(G.hash_268, undefined, t181928, uint32_t(2)); })))));
(void)({ const Value t181929 = l_77269; ({ const Value t181930[] = {listed({add(x_77264, Value(((std::cos(a2_77271) * num(r4_77266)) * q2_77272))), add(y_77265, Value(((std::sin(a2_77271) * num(r4_77266)) * q2_77272)))})}; invoke(t181929, NM(2), SITE(115324), t181930, uint32_t(1)); }); });
}
} }
return l_77269;
}
// function 87500
Value w12596(const Call& c) { (void)c;   const Value x_77661 = c.fn->held_()[0];  Value q2_77663 = c[0]; 
return Value(equal(element(q2_77663, 0.0), x_77661));
}
// draw 88041
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K3_78031 = c[0]; Value l_78032 = c[1]; Value T6_78033 = c[2]; 
Value q2_78034 = ({ const Value t183855 = l_78032; ({ const Value t183856[] = {Value(function(w12649, "", 1, {K3_78031}, 2))}; invoke(t183855, NM(70), SITE(116481), t183856, uint32_t(1)); }); });
if (truthy(lengthOf(q2_78034, SITE(116482)))) {
(void)({ const Value t183857[] = {K3_78031, q2_78034, T6_78033}; call(G.terrace2_2746, undefined, t183857, uint32_t(3)); });
}
return undefined;
}
// function 88243
Value w12668(const Call& c) { (void)c;   const Value a2_78122 = c.fn->held_()[0];  Value __78125 = c[0]; Value e_78126 = c[1]; 
return listed({listed({({ Value t184205 = add(a2_78122, Value(0.44)); add(t184205, Value((num(e_78126) * 0.62))); }), Value(0.0)}), listed({({ Value t184206 = add(a2_78122, Value(0.4)); add(t184206, Value((num(e_78126) * 0.62))); }), Value(1.66)})});
}
// overlift 88262
Value w12669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78132 = c[0]; Value i_78133 = c[1]; 
(void)({ const Value t184207[] = {K2_78132, i_78133, Value(100.0), Value(940.0)}; call(G.lift_2753, undefined, t184207, uint32_t(4)); });
return undefined;
}
// function 88368
Value w12683(const Call& c) { (void)c;   const double a2_78198 = num(c.fn->held_()[0]);  Value __78199 = c[0]; Value e_78200 = c[1]; 
return listed({listed({Value(((a2_78198 + 0.3) + (num(e_78200) * 0.3))), Value(0.0)}), listed({Value(((a2_78198 + 0.22) + (num(e_78200) * 0.31))), Value(1.74)})});
}
// over8 88498
Value w12708(const Call& c) { (void)c;     Value first4_78312 = c[0]; 
return Value(function(w12709, "", 9, {first4_78312}, 2));
}
// function 88533
Value w12716(const Call& c) { (void)c;     Value R6_78361 = c[0]; 
return Value((truthy(get(R6_78361, NM(1986), SITE(116968))) ? 1.0 : 0.0));
}
// at19 88552
Value f12719(double X_78376, Value K2_78313) { 
return ({ const Value t184705 = get(K2_78313, NM(515), SITE(116971)); ({ const Value t184706[] = {Value(X_78376), Value(function(w12720, "", 1, {}, 2))}; invoke(t184705, NM(267), SITE(116972), t184706, uint32_t(2)); }); });
}
// heartsOf2 88698
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value world_78446 = c[0]; Value t_78447 = c[1]; 
if (({ Value t184819 = get(t_78447, NM(2930), SITE(117050)); equal(t184819, ({ 0.0; undefined; })); })) {
(void)({ const Value t184821 = ({ const Value t184820[] = {world_78446, t_78447}; call(G.middle_2791, undefined, t184820, uint32_t(2)); }); set(t_78447, NM(2930), t184821, SITE(117051)); t184821; });
}
return (truthy(get(t_78447, NM(2930), SITE(117053))) ? listed({get(t_78447, NM(2930), SITE(117052))}) : Value(array()));
}
// wineyard 89231
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78623 = c[0]; Value q2_78624 = c[1]; Value T6_78625 = c[2]; 
Value P15_78626 = f419(K2_78623, T6_78625, undefined);
(void)({ const Value t185117 = P15_78626; ({ const Value t185118[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t185117, NM(210), SITE(117257), t185118, uint32_t(3)); }); });
if (less(get(K2_78623, NM(294), SITE(117258)), Value(0.6), 0)) {
{ double e_78627 = 0.0;
for (; (e_78627 < 44.0); (e_78627 = (e_78627 + 1.0))) {
(void)({ const Value t185120 = P15_78626; ({ const Value t185121[] = {Value(((-3.7) + ((7.4 * num(({ double t185123 = e_78627; add(Value(t185123), ({ const Value t185122[] = {Value(e_78627), get(q2_78624, NM(532), SITE(117259))}; call(G.hash_268, undefined, t185122, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t185124[] = {Value(e_78627), Value(3.0)}; call(G.hash_268, undefined, t185124, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t185125[] = {Value(e_78627), Value(5.0)}; call(G.hash_268, undefined, t185125, uint32_t(2)); }))))), ({ const Value t185126 = K2_78623; ({ const Value t185127[] = {({ Value t185128 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t185128, Jmod(e_78627, 3.0)); }), ({ Value t185129 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t185129, Jmod(e_78627, 3.0)); }), get(K2_78623, NM(511), SITE(117260))}; invoke(t185126, NM(480), SITE(117261), t185127, uint32_t(3)); }); }), Value(false)}; invoke(t185120, NM(349), SITE(117262), t185121, uint32_t(5)); }); });
} }
}
(void)({ const Value t185130 = P15_78626; ({ const Value t185131[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t185130, NM(496), SITE(117263), t185131, uint32_t(5)); }); });
(void)({ const Value t185132 = P15_78626; ({ const Value t185133[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_78626, NM(190), SITE(117264)), Value(1.0)}; invoke(t185132, NM(210), SITE(117265), t185133, uint32_t(3)); }); });
(void)({ const Value t185134[] = {P15_78626, Value((-0.8)), Value(2.4)}; call(G.table4_2818, undefined, t185134, uint32_t(3)); });
if (truthy(({ const Value t185137 = ({ const Value t185136 = ({ const Value t185135[] = {K2_78623}; call(G.warm6_2814, undefined, t185135, uint32_t(1)); }); !truthy(t185136) ? t185136 : Value(less(get(get(K2_78623, NM(504), SITE(117266)), NM(542), SITE(117267)), Value(0.2), 0)); }); !truthy(t185137) ? t185137 : Value(less(get(get(K2_78623, NM(207), SITE(117268)), NM(577), SITE(117269)), Value((-10.0)), 1)); }))) {
{
{ double e_78628 = 0.0;
for (; (e_78628 < 4.0); (e_78628 = (e_78628 + 1.0))) {
(void)({ const Value t185139[] = {K2_78623, q2_78624, Value(((-1.2) + (e_78628 * 1.05))), made(SHAPE(1526), {TX(1324), TX(1501), Value(((e_78628 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_78628) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_78628)}; call(G.one6_2816, undefined, t185139, uint32_t(5)); });
} }
}
}
(void)({ const Value t185140 = P15_78626; ({ const Value t185141[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_1031, Value(1.0), Value(0.5)}; invoke(t185140, NM(133), SITE(117270), t185141, uint32_t(6)); }); });
return undefined;
}
// diner 90668
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79176 = c[0]; Value i_79177 = c[1]; Value T6_79178 = c[2]; 
const Value t186237 = T6_79178; needObject(t186237); Value r4_79179 = get(t186237, NM(61), SITE(117872)); Value P15_79180 = ({ const Value t186238[] = {K2_79176, get(T6_79178, NM(481), SITE(117873)), add(get(T6_79178, NM(8), SITE(117874)), Value(1.0)), get(T6_79178, NM(302), SITE(117875)), get(T6_79178, NM(49), SITE(117876))}; call(G.pen4_2849, undefined, t186238, uint32_t(5)); }); Value mat5_79181 = ({ const Value t186239[] = {K2_79176}; call(G.near5_2847, undefined, t186239, uint32_t(1)); }); Value steel_79182 = ({ const Value t186240[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_79181, undefined, t186240, uint32_t(1)); }); Value red_79183 = ({ const Value t186241[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_79181, undefined, t186241, uint32_t(1)); }); const Value t186242 = K2_79176; needObject(t186242); Value c2_79184 = get(t186242, NM(186), SITE(117877)); Value L5_79185 = get(t186242, NM(207), SITE(117878));
(void)({ const double t186243 = 0.9; set(c2_79184, NM(290), Value(t186243), SITE(117879)); t186243; });
(void)({ const Value t186244 = P15_79180; ({ const Value t186245[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t186246[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_79181, undefined, t186246, uint32_t(1)); })}; invoke(t186244, NM(488), SITE(117880), t186245, uint32_t(5)); }); });
(void)({ const Value t186247 = P15_79180; ({ const Value t186248[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_79182}; invoke(t186247, NM(487), SITE(117881), t186248, uint32_t(2)); }); });
for (Walk t186249(listed({Value(0.95), Value(3.15)})); t186249.next();) { Value b_79188 = t186249.now();
(void)({ const Value t186250 = P15_79180; ({ const Value t186251[] = {Value((-9.8)), b_79188, Value(19.6), Value(0.16), red_79183, Value(false)}; invoke(t186250, NM(488), SITE(117882), t186251, uint32_t(6)); }); });
}
if (less(get(T6_79178, NM(302), SITE(117883)), Value(3.0), 1)) {
(void)({ const Value t186252 = P15_79180; ({ const Value t186253[] = {({ const Value t186254 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t186255[] = {Value(function(w12916, "", 1, {}, 2))}; invoke(t186254, NM(16), SITE(117884), t186255, uint32_t(1)); }); }), ({ const Value t186256 = K2_79176; ({ const Value t186257[] = {G.BLACK9_2844, Value(0.22)}; invoke(t186256, NM(479), SITE(117885), t186257, uint32_t(2)); }); }), Value(0.7)}; invoke(t186252, NM(210), SITE(117886), t186253, uint32_t(3)); }); });
}
Value gl_79186 = ({ const Value t186258 = K2_79176; ({ const Value t186259[] = {({ const Value t186260 = K2_79176; ({ const Value t186261[] = {({ const Value t186262 = L5_79185; ({ const Value t186263[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t186262, NM(193), SITE(117887), t186263, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L5_79185, NM(65), SITE(117888)))))}; invoke(t186260, NM(480), SITE(117889), t186261, uint32_t(3)); }); })}; invoke(t186258, NM(479), SITE(117890), t186259, uint32_t(1)); }); });
{ double e_79190 = 0.0;
for (; (e_79190 < 8.0); (e_79190 = (e_79190 + 1.0))) {
if (!(e_79190 == 4.0)) {
{
(void)({ const Value t186265 = P15_79180; ({ const Value t186266[] = {Value(((-9.2) + (e_79190 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_79186}; invoke(t186265, NM(488), SITE(117891), t186266, uint32_t(5)); }); });
if (less(({ const Value t186267[] = {Value((20.0 + e_79190))}; call(r4_79179, undefined, t186267, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t186270 = ({ const Value t186268 = K2_79176; ({ const Value t186269[] = {G.BLACK9_2844, Value(0.55)}; invoke(t186268, NM(479), SITE(117892), t186269, uint32_t(2)); }); }); set(c2_79184, NM(27), t186270, SITE(117893)); t186270; });
(void)({ const Value t186271 = P15_79180; ({ const Value t186272[] = {Value(((-8.2) + (e_79190 * 2.32))), Value(2.32), Value(0.17), get(c2_79184, NM(27), SITE(117894))}; invoke(t186271, NM(349), SITE(117895), t186272, uint32_t(4)); }); });
(void)({ const Value t186273 = P15_79180; ({ const Value t186274[] = {Value(((-8.44) + (e_79190 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_79184, NM(27), SITE(117896)), Value(false)}; invoke(t186273, NM(488), SITE(117897), t186274, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t186275 = P15_79180; ({ const Value t186276[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_79183}; invoke(t186275, NM(488), SITE(117898), t186276, uint32_t(5)); }); });
(void)({ const Value t186277 = P15_79180; ({ const Value t186278[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_79186}; invoke(t186277, NM(488), SITE(117899), t186278, uint32_t(5)); }); });
(void)({ const Value t186279 = P15_79180; ({ const Value t186280[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t186281[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_79181, undefined, t186281, uint32_t(1)); })}; invoke(t186279, NM(488), SITE(117900), t186280, uint32_t(5)); }); });
Value on14_79187 = ({ const Value t186282[] = {K2_79176, get(i_79177, NM(516), SITE(117901))}; call(G.flick2_2853, undefined, t186282, uint32_t(2)); });
(void)({ const Value t186283 = P15_79180; ({ const Value t186284[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t186283, NM(210), SITE(117902), t186284, uint32_t(1)); }); });
(void)({ const Value t186285[] = {K2_79176, ({ const Value t186286 = P15_79180; ({ const Value t186287[] = {Value(0.0)}; invoke(t186286, NM(481), SITE(117903), t186287, uint32_t(1)); }); }), ({ const Value t186288 = P15_79180; ({ const Value t186289[] = {Value(5.6)}; invoke(t186288, NM(485), SITE(117904), t186289, uint32_t(1)); }); }), Value((9.0 * num(get(T6_79178, NM(302), SITE(117905))))), get(G.NEON2_2846, NM(24), SITE(117906)), Value(((0.36 * num(get(L5_79185, NM(65), SITE(117907)))) * num(on14_79187)))}; call(G.glow2_2850, undefined, t186285, uint32_t(6)); });
(void)({ const Value t186290 = P15_79180; ({ const Value t186291[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t186292[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_79181, undefined, t186292, uint32_t(1)); })}; invoke(t186290, NM(487), SITE(117908), t186291, uint32_t(2)); }); });
(void)({ const Value t186293[] = {K2_79176, P15_79180, TX(11896), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2846, NM(24), SITE(117909)), on14_79187}; call(G.neonText_2852, undefined, t186293, uint32_t(8)); });
(void)({ const Value t186294[] = {K2_79176, P15_79180, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2846, NM(1663), SITE(117910)), Value(1.0)}; call(G.tube5_2851, undefined, t186294, uint32_t(5)); });
(void)({ const Value t186295[] = {K2_79176, P15_79180, (less(({ const Value t186296[] = {Value(3.0)}; call(r4_79179, undefined, t186296, uint32_t(1)); }), Value(0.5), 0) ? TX(12508) : TX(11897)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2846, NM(1116), SITE(117911))}; call(G.neonText_2852, undefined, t186295, uint32_t(7)); });
(void)({ const Value t186297 = P15_79180; ({ const Value t186298[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t186297, NM(210), SITE(117912), t186298, uint32_t(1)); }); });
if (less(get(L5_79185, NM(65), SITE(117913)), Value(0.01), 1)) {
{
(void)({ const Value t186301 = ({ const Value t186299 = K2_79176; ({ const Value t186300[] = {G.WARM12_2843, Value((0.12 * num(get(L5_79185, NM(65), SITE(117914)))))}; invoke(t186299, NM(479), SITE(117915), t186300, uint32_t(2)); }); }); set(c2_79184, NM(27), t186301, SITE(117916)); t186301; });
(void)({ const Value t186302 = c2_79184; ({ const Value t186303[] = {({ const Value t186304 = P15_79180; ({ const Value t186305[] = {Value((-10.0))}; invoke(t186304, NM(481), SITE(117917), t186305, uint32_t(1)); }); }), ({ const Value t186306 = P15_79180; ({ const Value t186307[] = {Value(0.0)}; invoke(t186306, NM(485), SITE(117918), t186307, uint32_t(1)); }); }), Value((20.0 * num(get(T6_79178, NM(302), SITE(117919))))), Value((1.6 * num(get(T6_79178, NM(302), SITE(117920)))))}; invoke(t186302, NM(46), SITE(117921), t186303, uint32_t(4)); }); });
}
}
(void)({ const Value t186308[] = {K2_79176, i_79177, Value((num(get(i_79177, NM(522), SITE(117922))) - 5.0)), ({ const Value t186309 = listed({listed({Value((-13.0)), TX(1738), TX(12509), Value(1.0)}), listed({Value(15.5), TX(259), TX(12510), Value((-1.0))}), listed({Value(17.6), TX(259), TX(1482), Value((-1.0))})}); ({ const Value t186310[] = {Value(function(w12917, "", 2, {r4_79179}, 2))}; invoke(t186309, NM(70), SITE(117923), t186310, uint32_t(1)); }); })}; call(G.cars_2882, undefined, t186308, uint32_t(4)); });
(void)({ const Value t186311[] = {K2_79176, Value((1.0 - num(({ const Value t186312[] = {K2_79176, ({ const Value t186313[] = {Value(62.0)}; call(r4_79179, undefined, t186313, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2883, undefined, t186312, uint32_t(4)); })))), Value(function(w12918, "", 0, {K2_79176, i_79177}, 2))}; call(G.shown_2884, undefined, t186311, uint32_t(3)); });
return undefined;
}
// function 90995
Value w12934(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79334 = c.fn->held_()[0]; const Value i_79335 = c.fn->held_()[1];   
return ({ const Value t186977[] = {K2_79334, i_79335, Value((-7.8)), Value((num(get(i_79335, NM(522), SITE(118302))) - 1.0)), Value((31.0 + Jmod(num(get(i_79335, NM(516), SITE(118303))), 60.0))), made(SHAPE(1576), {TX(1324), TX(2173)})}; call(G.people2_2885, undefined, t186977, uint32_t(6)); });
}
// nap 91338
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79622 = c[0]; Value q2_79623 = c[1]; Value T6_79624 = c[2]; 
Value P15_79625 = ({ const Value t187807[] = {K2_79622, q2_79623, T6_79624}; call(G.straight2_2888, undefined, t187807, uint32_t(3)); });
(void)({ const Value t187808 = T6_79624; ({ const Value t187809[] = {get(T6_79624, NM(7), SITE(118909)), get(T6_79624, NM(8), SITE(118910)), Value(0.9)}; invoke(t187808, NM(239), SITE(118911), t187809, uint32_t(3)); }); });
(void)({ const Value t187810[] = {K2_79622, P15_79625, Value((-0.3)), Value(Jmod(num(get(q2_79623, NM(532), SITE(118912))), 71.0))}; call(G.sleeper_2892, undefined, t187810, uint32_t(4)); });
if (less(({ const Value t187811 = T6_79624; ({ const Value t187812[] = {Value(3.0)}; invoke(t187811, NM(61), SITE(118913), t187812, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t187813[] = {K2_79622, P15_79625, Value(2.0), get(q2_79623, NM(532), SITE(118914))}; call(G.lyingDog_2893, undefined, t187813, uint32_t(4)); });
}
if (less(({ const Value t187814 = T6_79624; ({ const Value t187815[] = {Value(4.0)}; invoke(t187814, NM(61), SITE(118915), t187815, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t187816 = P15_79625; ({ const Value t187817[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t187818 = T6_79624; ({ const Value t187819[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t187818, NM(204), SITE(118916), t187819, uint32_t(1)); }); })}; invoke(t187816, NM(487), SITE(118917), t187817, uint32_t(2)); }); });
(void)({ const Value t187820 = P15_79625; ({ const Value t187821[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T6_79624, NM(190), SITE(118918)), Value(0.8)}; invoke(t187820, NM(210), SITE(118919), t187821, uint32_t(3)); }); });
(void)({ const Value t187822 = P15_79625; ({ const Value t187823[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t187824 = T6_79624; ({ const Value t187825[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t187824, NM(204), SITE(118920), t187825, uint32_t(1)); }); })}; invoke(t187822, NM(488), SITE(118921), t187823, uint32_t(5)); }); });
}
}
return undefined;
}
// function 93754
Value w13154(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80285 = c.fn->held_()[0]; const Value i_80286 = c.fn->held_()[1]; const Value z_80287 = c.fn->held_()[2];  const Value t189063 = listOf(c[0]); Value d_80289 = element(t189063, 0.0); Value o_80290 = element(t189063, 1.0); Value e_80291 = c[1]; 
if (equal(get(o_80290, NM(361), SITE(119650)), TX(1324))) {
(void)({ const Value t189064[] = {K2_80285, add(get(i_80286, NM(103), SITE(119651)), d_80289), z_80287, ({ const Value t189065 = get(o_80290, NM(370), SITE(119652)); truthy(t189065) ? t189065 : Value(1.0); }), add(get(i_80286, NM(516), SITE(119653)), e_80291)}; call(G.chair_3022, undefined, t189064, uint32_t(5)); });
}
(void)({ const Value t189066 = K2_80285; ({ const Value t189067[] = {add(get(i_80286, NM(103), SITE(119654)), d_80289), z_80287, ({ Obj* t189068 = object(2); copyInto(t189068, ({ const Value t189069 = K2_80285; ({ const Value t189070[] = {({ Value t189071 = get(i_80286, NM(516), SITE(119655)); add(t189071, Value((num(e_80291) * 7.0))); })}; invoke(t189069, NM(578), SITE(119656), t189070, uint32_t(1)); }); })); copyInto(t189068, o_80290); Value{t189068}; })}; invoke(t189066, NM(579), SITE(119657), t189067, uint32_t(3)); }); });
return undefined;
}
// function 94078
Value w13194(const Call& c) { (void)c;     Value a2_80547 = c[0]; Value b_80548 = c[1]; 
return Value(({ Value t189712 = element(b_80548, 1.0); (num(t189712) - num(element(a2_80547, 1.0))); }));
}
// stripmall 94307
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80692 = c[0]; Value i_80693 = c[1]; Value T6_80694 = c[2]; 
Value P15_80695 = ({ const Value t190098[] = {K2_80692, T6_80694}; call(G.kit3_3002, undefined, t190098, uint32_t(2)); }); Value Q6_80696 = ({ const Value t190099[] = {K2_80692, get(T6_80694, NM(481), SITE(120237)), get(T6_80694, NM(8), SITE(120238)), get(T6_80694, NM(302), SITE(120239)), get(T6_80694, NM(49), SITE(120240))}; call(G.pen4_2849, undefined, t190099, uint32_t(5)); }); Value W9_80697 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_80698 = listed({TX(12845), TX(12846), TX(12847), TX(2156), TX(12848), TX(12849), TX(12133), TX(12850), TX(12851), TX(12852)});
(void)({ const Value t190100 = P15_80695; ({ const Value t190101[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_80697}; invoke(t190100, NM(488), SITE(120241), t190101, uint32_t(5)); }); });
(void)({ const Value t190102 = P15_80695; ({ const Value t190103[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t190102, NM(487), SITE(120242), t190103, uint32_t(2)); }); });
(void)({ const Value t190104 = P15_80695; ({ const Value t190105[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_80697}; invoke(t190104, NM(487), SITE(120243), t190105, uint32_t(2)); }); });
{ double e_80699 = 0.0;
for (; (e_80699 < 6.0); (e_80699 = (e_80699 + 1.0))) {
{
double a2_80700 = ((-23.4) + (e_80699 * 8.0)); Value w_80701 = element(n3_80698, Jmod(num(({ Value t190107 = get(i_80693, NM(516), SITE(120244)); add(t190107, Value((e_80699 * 3.0))); })), 10.0));
(void)({ const Value t190108 = P15_80695; ({ const Value t190109[] = {Value(a2_80700), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t190110 = get(i_80693, NM(516), SITE(120245)); add(t190110, Value(e_80699)); }), made(SHAPE(519), {Value(0.85)})}; invoke(t190108, NM(495), SITE(120246), t190109, uint32_t(10)); }); });
(void)({ const Value t190111 = P15_80695; ({ const Value t190112[] = {Value((a2_80700 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t190111, NM(488), SITE(120247), t190112, uint32_t(5)); }); });
(void)({ const Value t190113[] = {K2_80692, Q6_80696, w_80701, Value((a2_80700 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_80701, SITE(120248)))))), ({ Value t190115 = listed({get(G.NEON2_2846, NM(24), SITE(120249)), get(G.NEON2_2846, NM(1663), SITE(120250)), get(G.NEON2_2846, NM(1116), SITE(120251)), get(G.NEON2_2846, NM(1042), SITE(120252)), get(G.NEON2_2846, NM(97), SITE(120253)), get(G.NEON2_2846, NM(559), SITE(120254))}); element(t190115, Jmod(num(({ double t190114 = e_80699; add(Value(t190114), get(i_80693, NM(516), SITE(120255))); })), 6.0)); })}; call(G.neonText_2852, undefined, t190113, uint32_t(7)); });
}
} }
(void)({ const Value t190116[] = {P15_80695, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_2727, undefined, t190116, uint32_t(5)); });
(void)({ const Value t190117[] = {P15_80695, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_2727, undefined, t190117, uint32_t(5)); });
(void)({ const Value t190118[] = {K2_80692, i_80693, Value((num(get(i_80693, NM(522), SITE(120256))) - 1.0)), listed({listed({Value((-20.0)), TX(186), ({ Value t190119 = G.PAINT_3012; element(t190119, Jmod(num(get(i_80693, NM(516), SITE(120257))), 7.0)); })}), listed({Value((-13.0)), TX(139), ({ Value t190120 = G.PAINT_3012; element(t190120, Jmod(num(add(get(i_80693, NM(516), SITE(120258)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1738), ({ Value t190121 = G.PAINT_3012; element(t190121, Jmod(num(add(get(i_80693, NM(516), SITE(120259)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(138), ({ Value t190122 = G.PAINT_3012; element(t190122, Jmod(num(add(get(i_80693, NM(516), SITE(120260)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(772), TX(12853)})})}; call(G.cars2_3009, undefined, t190118, uint32_t(4)); });
(void)({ const Value t190123[] = {K2_80692, i_80693, Value((num(get(i_80693, NM(522), SITE(120261))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(299), {TX(1078), Value(1.0)})}), listed({Value(10.0), made(SHAPE(277), {Value((-1.0)), TX(784)})})})}; call(G.people3_3008, undefined, t190123, uint32_t(4)); });
return undefined;
}
// sheepwagon 94621
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80852 = c[0]; Value i_80853 = c[1]; Value T6_80854 = c[2]; 
Value P15_80855 = ({ const Value t190636[] = {K2_80852, T6_80854}; call(G.kit3_3002, undefined, t190636, uint32_t(2)); });
(void)({ const Value t190637 = P15_80855; ({ const Value t190638[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t190637, NM(488), SITE(120596), t190638, uint32_t(5)); }); });
(void)({ const Value t190639 = P15_80855; ({ const Value t190640[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t190639, NM(487), SITE(120597), t190640, uint32_t(2)); }); });
(void)({ const Value t190641 = P15_80855; ({ const Value t190642[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t190641, NM(210), SITE(120598), t190642, uint32_t(3)); }); });
(void)({ const Value t190643 = P15_80855; ({ const Value t190644[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_80853, NM(516), SITE(120599)), made(SHAPE(514), {Value(1.0)})}; invoke(t190643, NM(495), SITE(120600), t190644, uint32_t(10)); }); });
for (Walk t190645(listed({Value((-1.6)), Value(1.6)})); t190645.next();) { Value a2_80856 = t190645.now();
{
(void)({ const Value t190646 = P15_80855; ({ const Value t190647[] = {a2_80856, Value(0.6), Value(0.6), null}; invoke(t190646, NM(349), SITE(120601), t190647, uint32_t(4)); }); });
(void)({ const Value t190648 = P15_80855; ({ const Value t190649[] = {({ const Value t190650 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t190651[] = {Value(function(w13242, "", 1, {a2_80856}, 2))}; invoke(t190650, NM(16), SITE(120602), t190651, uint32_t(1)); }); }), get(P15_80855, NM(190), SITE(120603)), Value(0.9)}; invoke(t190648, NM(210), SITE(120604), t190649, uint32_t(3)); }); });
}
}
(void)({ const Value t190652 = P15_80855; ({ const Value t190653[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_80855, NM(190), SITE(120605))}; invoke(t190652, NM(488), SITE(120606), t190653, uint32_t(5)); }); });
if (less(get(get(K2_80852, NM(504), SITE(120607)), NM(608), SITE(120608)), Value(14.0), 0)) {
(void)({ const Value t190654 = P15_80855; ({ const Value t190655[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t190654, NM(499), SITE(120609), t190655, uint32_t(7)); }); });
}
(void)({ const Value t190656 = K2_80852; ({ const Value t190657[] = {({ Obj* t190658 = object(4); copyInto(t190658, i_80853); t190658->put(NM(103), add(get(i_80853, NM(103), SITE(120610)), Value(22.0))); t190658->put(NM(532), get(i_80853, NM(516), SITE(120611))); t190658->put(NM(61), get(T6_80854, NM(61), SITE(120612))); Value{t190658}; }), TX(1688), made(SHAPE(1539), {Value(14.0), Value(22.0)})}; invoke(t190656, NM(1579), SITE(120613), t190657, uint32_t(3)); }); });
if (truthy(({ const Value t190659[] = {K2_80852}; call(G.day6_3003, undefined, t190659, uint32_t(1)); }))) {
{
(void)({ const Value t190660 = K2_80852; ({ const Value t190661[] = {Value((num(get(i_80853, NM(103), SITE(120614))) - 5.0)), get(i_80853, NM(522), SITE(120615)), ({ Obj* t190662 = object(4); copyInto(t190662, ({ const Value t190663 = K2_80852; ({ const Value t190664[] = {get(i_80853, NM(516), SITE(120616))}; invoke(t190663, NM(578), SITE(120617), t190664, uint32_t(1)); }); })); t190662->put(NM(84), TX(1393)); t190662->put(NM(297), Value(2.0)); t190662->put(NM(370), Value(1.0)); Value{t190662}; })}; invoke(t190660, NM(579), SITE(120618), t190661, uint32_t(3)); }); });
(void)({ const Value t190665 = K2_80852; ({ const Value t190666[] = {TX(970), Value((num(get(i_80853, NM(103), SITE(120619))) - 3.6)), get(i_80853, NM(522), SITE(120620)), made(SHAPE(1957), {Value(1.0), TX(12868), Value((num(get(K2_80852, NM(507), SITE(120621))) * 5.0))})}; invoke(t190665, NM(1161), SITE(120622), t190666, uint32_t(4)); }); });
}
}
return undefined;
}
// table5 95305
Value w13316(const Call& c) { (void)c;     Value P15_81309 = c[0]; Value a2_81310 = c[1]; Value t191857 = c[2]; if (t191857.undef()) t191857 = Value(1.8); Value w_81311 = t191857; 
(void)({ const Value t191858 = P15_81309; ({ const Value t191859[] = {a2_81310, Value(0.7), w_81311, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t191858, NM(488), SITE(121343), t191859, uint32_t(5)); }); });
(void)({ const Value t191860 = P15_81309; ({ const Value t191861[] = {listed({listed({listed({add(a2_81310, Value(0.2)), Value(0.0)}), listed({add(a2_81310, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_81310, w_81311)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_81310, w_81311)) - 0.2)), Value(0.7)})})}), get(P15_81309, NM(190), SITE(121344)), Value(1.0)}; invoke(t191860, NM(210), SITE(121345), t191861, uint32_t(3)); }); });
return undefined;
}
// sailcart 95356
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81361 = c[0]; Value q2_81362 = c[1]; Value T6_81363 = c[2]; 
Value g_81364 = ({ const Value t191954[] = {K2_81361, Value(240.0), Value((9.0 + (num(({ const Value t191955 = get(get(K2_81361, NM(504), SITE(121405)), NM(541), SITE(121406)); truthy(t191955) ? t191955 : Value(3.0); })) * 0.6))), Value((num(({ const Value t191956 = T6_81363; ({ const Value t191957[] = {Value(1.0)}; invoke(t191956, NM(61), SITE(121407), t191957, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t191954, uint32_t(4)); }); const Value t191961 = listOf(({ const Value t191958 = T6_81363; ({ const Value t191959[] = {({ Value t191960 = get(q2_81362, NM(103), SITE(121408)); add(t191960, get(g_81364, NM(7), SITE(121409))); })}; invoke(t191958, NM(81), SITE(121410), t191959, uint32_t(1)); }); })); Value x_81365 = element(t191961, 0.0); Value y_81366 = element(t191961, 1.0); Value P15_81367 = ({ Value t191964 = ({ Obj* t191962 = object(3); copyInto(t191962, T6_81363); t191962->put(NM(7), x_81365); t191962->put(NM(8), y_81366); Value{t191962}; }); f419(K2_81361, t191964, made(SHAPE(273), {({ const Value t191963 = get(g_81364, NM(370), SITE(121411)); truthy(t191963) ? t191963 : Value(1.0); })})); });
(void)({ const Value t191965 = T6_81363; ({ const Value t191966[] = {x_81365, y_81366, Value(1.8)}; invoke(t191965, NM(239), SITE(121412), t191966, uint32_t(3)); }); });
(void)({ const Value t191967 = P15_81367; ({ const Value t191968[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_81367, NM(190), SITE(121413)), Value(1.3)}; invoke(t191967, NM(210), SITE(121414), t191968, uint32_t(3)); }); });
(void)({ const Value t191969 = P15_81367; ({ const Value t191970[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t191971 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t191971, Jmod(std::fabs(num(get(q2_81362, NM(532), SITE(121415)))), 3.0)); })}; invoke(t191969, NM(487), SITE(121416), t191970, uint32_t(2)); }); });
(void)({ const Value t191972 = P15_81367; ({ const Value t191973[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191972, NM(349), SITE(121417), t191973, uint32_t(4)); }); });
(void)({ const Value t191974 = P15_81367; ({ const Value t191975[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191974, NM(349), SITE(121418), t191975, uint32_t(4)); }); });
(void)({ const Value t191976 = K2_81361; ({ const Value t191977[] = {({ Value t191978 = get(q2_81362, NM(103), SITE(121419)); add(t191978, get(g_81364, NM(7), SITE(121420))); }), get(q2_81362, NM(522), SITE(121421)), ({ Obj* t191979 = object(5); copyInto(t191979, ({ const Value t191980 = K2_81361; ({ const Value t191981[] = {get(q2_81362, NM(532), SITE(121422))}; invoke(t191980, NM(578), SITE(121423), t191981, uint32_t(1)); }); })); t191979->put(NM(361), TX(1324)); t191979->put(NM(370), ({ const Value t191982 = get(g_81364, NM(370), SITE(121424)); truthy(t191982) ? t191982 : Value(1.0); })); t191979->put(NM(297), Value(4.0)); t191979->put(NM(597), TX(11695)); Value{t191979}; })}; invoke(t191976, NM(579), SITE(121425), t191977, uint32_t(3)); }); });
return undefined;
}
// stargazers 95420
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81390 = c[0]; Value q2_81391 = c[1]; Value T6_81392 = c[2]; 
Value P15_81393 = f419(K2_81390, T6_81392, undefined);
if ((less(get(get(K2_81390, NM(504), SITE(121481)), NM(542), SITE(121482)), Value(0.1), 1) || less(get(get(K2_81390, NM(207), SITE(121483)), NM(577), SITE(121484)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t192048(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t192048.next();) { const Value t192049 = listOf(t192048.now()); Value a2_81394 = element(t192049, 0.0); Value d_81395 = element(t192049, 1.0);
{
(void)({ const Value t192050 = P15_81393; ({ const Value t192051[] = {listed({listed({listed({Value((num(a2_81394) - 0.5)), Value(0.0)}), listed({a2_81394, Value(1.1)}), listed({add(a2_81394, Value(0.5)), Value(0.0)})}), listed({listed({a2_81394, Value(1.1)}), listed({a2_81394, Value(0.1)})})}), get(P15_81393, NM(190), SITE(121485)), Value(1.0)}; invoke(t192050, NM(210), SITE(121486), t192051, uint32_t(3)); }); });
(void)({ const Value t192052 = P15_81393; ({ const Value t192053[] = {Value((num(a2_81394) - (0.5 * num(d_81395)))), Value(0.95), add(a2_81394, Value((0.7 * num(d_81395)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t192052, NM(489), SITE(121487), t192053, uint32_t(6)); }); });
(void)({ const Value t192054[] = {K2_81390, q2_81391, Value((num(a2_81394) - (1.1 * num(d_81395)))), made(SHAPE(1964), {d_81395, TX(1080), Value(3.0)}), Value((less(a2_81394, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one7_3028, undefined, t192054, uint32_t(5)); });
}
}
(void)({ const Value t192055 = P15_81393; ({ const Value t192056[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t192055, NM(133), SITE(121488), t192056, uint32_t(5)); }); });
(void)({ const Value t192057[] = {K2_81390, q2_81391, Value(0.4), made(SHAPE(1949), {TX(1324), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one7_3028, undefined, t192057, uint32_t(5)); });
(void)({ const Value t192058[] = {K2_81390, q2_81391, Value(7.6), TX(187), Value(4.8), ({ Value t192059 = G.PAINT2_3032; element(t192059, Jmod(std::fabs(num(get(q2_81391, NM(532), SITE(121489)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3033, undefined, t192058, uint32_t(7)); });
return undefined;
}
// function 96290
Value w13430(const Call& c) { (void)c;   const double w_81930 = num(c.fn->held_()[0]);  Value e_81931 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_81930 + (num(e_81931) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_81930 + (num(e_81931) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_81930 + (num(e_81931) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_81930 + (num(e_81931) * 1.05))))))})});
}
// horses 96374
Value w13440(const Call& c) { (void)c;     Value K2_81985 = c[0]; Value q2_81986 = c[1]; 
(void)({ const Value t193494 = K2_81985; ({ const Value t193495[] = {q2_81986, TX(1435), made(SHAPE(1539), {Value(5.0), Value(18.0)})}; invoke(t193494, NM(1579), SITE(122358), t193495, uint32_t(3)); }); });
return undefined;
}
// show4 96647
Value f13470(double k_82171, Value K2_82152, Value c2_82156, Value x_82161, double r4_82163, Value y_82162, Value i_82153, Value L5_82160, Value d_82159) { Globals& G = *now_; 
Value t_82172 = get(K2_82152, NM(507), SITE(122678));
(void)({ const Value t193962 = f13471(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_82171), MISSING, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t193962, SITE(122679)); t193962; });
(void)({ const Value t193963 = c2_82156; ({ const Value t193964[] = {Value((num(x_82161) - r4_82163)), Value((num(y_82162) - r4_82163)), Value((2.0 * r4_82163)), Value((2.0 * r4_82163))}; invoke(t193963, NM(46), SITE(122680), t193964, uint32_t(4)); }); });
if ((k_82171 == 0.0)) {
{ double e_82173 = 0.0;
for (; (e_82173 < 16.0); (e_82173 = (e_82173 + 1.0))) {
{
double lon_82174 = ({ double t193968 = ({ Value t193967 = ({ const Value t193966[] = {Value(e_82173), Value(1.0)}; call(G.hash_268, undefined, t193966, uint32_t(2)); }); (num(t193967) * G.TAU7_1029); }); (t193968 + (num(t_82172) * 0.16)); }); double lat2_82175 = ((num(({ const Value t193969[] = {Value(e_82173), Value(2.0)}; call(G.hash_268, undefined, t193969, uint32_t(2)); })) - 0.5) * 2.0); double s2_82176 = std::sin(lon_82174); double z_82177 = std::cos(lon_82174);
if ((z_82177 < 0.0)) {
continue;
}
double w_82178 = (r4_82163 * (0.16 + (0.24 * num(({ const Value t193970[] = {Value(e_82173), Value(3.0)}; call(G.hash_268, undefined, t193970, uint32_t(2)); })))));
(void)({ const Value t193971 = c2_82156; invoke(t193971, NM(119), SITE(122681), nullptr, uint32_t(0)); });
{ double q2_82179 = 0.0;
for (; (q2_82179 < 14.0); (q2_82179 = (q2_82179 + 1.0))) {
{
double a2_82180 = ({ double t193973 = (q2_82179 / 14.0); (t193973 * G.TAU7_1029); }); double rr2_82181 = ({ double t193974 = (1.0 + (0.3 * std::sin(((a2_82180 * 3.0) + e_82173)))); (t193974 + (0.16 * std::sin(((a2_82180 * 5.0) + (e_82173 * 2.0))))); });
(void)({ const Value t193975 = c2_82156; ({ const Value t193976[] = {add(add(x_82161, Value(((r4_82163 * s2_82176) * std::cos(lat2_82175)))), Value((((std::cos(a2_82180) * w_82178) * rr2_82181) * Jmax(0.1, z_82177)))), Value(((num(y_82162) - (r4_82163 * std::sin(lat2_82175))) + (((std::sin(a2_82180) * w_82178) * 0.7) * rr2_82181)))}; invoke(t193975, NM(276), SITE(122682), t193976, uint32_t(2)); }); });
}
} }
(void)({ const Value t193977 = c2_82156; invoke(t193977, NM(277), SITE(122683), nullptr, uint32_t(0)); });
(void)({ const Value t193979 = f13471(((Jmod(e_82173, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t193978 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t193978, Jmod(e_82173, 3.0)); })), (0.5 + (0.5 * z_82177)), K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t193979, SITE(122684)); t193979; });
(void)({ const Value t193980 = c2_82156; invoke(t193980, NM(204), SITE(122685), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82171 == 1.0)) {
{ double e_82182 = 0.0;
for (; (e_82182 < 26.0); (e_82182 = (e_82182 + 1.0))) {
{
double a2_82183 = ({ Value t193983 = ({ const Value t193982[] = {Value(e_82182), Value(5.0)}; call(G.hash_268, undefined, t193982, uint32_t(2)); }); (num(t193983) * G.TAU7_1029); }); double q2_82184 = (std::sqrt(num(({ const Value t193984[] = {Value(e_82182), Value(6.0)}; call(G.hash_268, undefined, t193984, uint32_t(2)); }))) * 0.94); double w_82185 = (r4_82163 * (0.04 + (0.13 * Jpow(num(({ const Value t193985[] = {Value(e_82182), Value(7.0)}; call(G.hash_268, undefined, t193985, uint32_t(2)); })), 2.0)))); double sq_82186 = std::sqrt((1.0 - ((q2_82184 * q2_82184) * 0.9)));
(void)({ const Value t193986 = c2_82156; invoke(t193986, NM(35), SITE(122686), nullptr, uint32_t(0)); });
(void)({ const Value t193987 = c2_82156; ({ const Value t193988[] = {add(x_82161, Value(((std::cos(a2_82183) * q2_82184) * r4_82163))), add(y_82162, Value(((std::sin(a2_82183) * q2_82184) * r4_82163)))}; invoke(t193987, NM(187), SITE(122687), t193988, uint32_t(2)); }); });
(void)({ const Value t193989 = c2_82156; ({ const Value t193990[] = {Value(a2_82183)}; invoke(t193989, NM(279), SITE(122688), t193990, uint32_t(1)); }); });
(void)({ const Value t193991 = c2_82156; invoke(t193991, NM(119), SITE(122689), nullptr, uint32_t(0)); });
(void)({ const Value t193992 = c2_82156; ({ const Value t193993[] = {Value(0.0), Value(0.0), Value((w_82185 * sq_82186)), Value(w_82185), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t193992, NM(324), SITE(122690), t193993, uint32_t(7)); }); });
(void)({ const Value t193994 = f13471((truthy(Jmod(e_82182, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t193994, SITE(122691)); t193994; });
(void)({ const Value t193995 = c2_82156; invoke(t193995, NM(204), SITE(122692), nullptr, uint32_t(0)); });
(void)({ const Value t193996 = c2_82156; invoke(t193996, NM(119), SITE(122693), nullptr, uint32_t(0)); });
(void)({ const Value t193997 = c2_82156; ({ const Value t193998[] = {Value(((-w_82185) * 0.12)), Value(((-w_82185) * 0.1)), Value(((w_82185 * sq_82186) * 0.8)), Value((w_82185 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t193997, NM(324), SITE(122694), t193998, uint32_t(7)); }); });
(void)({ const Value t193999 = f13471(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t193999, SITE(122695)); t193999; });
(void)({ const Value t194000 = c2_82156; invoke(t194000, NM(204), SITE(122696), nullptr, uint32_t(0)); });
(void)({ const Value t194001 = c2_82156; invoke(t194001, NM(40), SITE(122697), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82171 == 2.0)) {
{ double j_82187 = 3.0;
for (; (j_82187 > 0.0); (j_82187 = (j_82187 - 1.0))) {
{ double e_82188 = 0.0;
for (; (e_82188 < 9.0); (e_82188 = (e_82188 + 1.0))) {
{
double a2_82189 = ({ double t194006 = ({ double t194005 = ({ double t194004 = (e_82188 / 9.0); (t194004 * G.TAU7_1029); }); (t194005 + (j_82187 * 0.35)); }); (t194006 + (num(t_82172) * 0.05)); }); double w_82190 = ({ double t194008 = (r4_82163 * (0.24 + (0.17 * j_82187))); (t194008 * (1.0 + (0.05 * std::sin(({ double t194007 = (num(t_82172) * 0.7); (t194007 + j_82187); }))))); });
(void)({ const Value t194009 = c2_82156; invoke(t194009, NM(119), SITE(122698), nullptr, uint32_t(0)); });
(void)({ const Value t194010 = c2_82156; ({ const Value t194011[] = {x_82161, Value((num(y_82162) - (r4_82163 * 0.1)))}; invoke(t194010, NM(326), SITE(122699), t194011, uint32_t(2)); }); });
(void)({ const Value t194012 = c2_82156; ({ const Value t194013[] = {add(x_82161, Value(((std::cos((a2_82189 - 0.42)) * w_82190) * 1.2))), Value(((num(y_82162) - (r4_82163 * 0.1)) + ((std::sin((a2_82189 - 0.42)) * w_82190) * 1.2))), add(x_82161, Value(((std::cos(a2_82189) * w_82190) * 1.5))), Value(((num(y_82162) - (r4_82163 * 0.1)) + ((std::sin(a2_82189) * w_82190) * 1.5)))}; invoke(t194012, NM(327), SITE(122700), t194013, uint32_t(4)); }); });
(void)({ const Value t194014 = c2_82156; ({ const Value t194015[] = {add(x_82161, Value(((std::cos((a2_82189 + 0.42)) * w_82190) * 1.2))), Value(((num(y_82162) - (r4_82163 * 0.1)) + ((std::sin((a2_82189 + 0.42)) * w_82190) * 1.2))), x_82161, Value((num(y_82162) - (r4_82163 * 0.1)))}; invoke(t194014, NM(327), SITE(122701), t194015, uint32_t(4)); }); });
(void)({ const Value t194017 = f13471(({ Value t194016 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t194016, (j_82187 - 1.0)); }), 0.92, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t194017, SITE(122702)); t194017; });
(void)({ const Value t194018 = c2_82156; invoke(t194018, NM(204), SITE(122703), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_82171 == 3.0)) {
{ double e_82191 = 0.0;
for (; (e_82191 < 9.0); (e_82191 = (e_82191 + 1.0))) {
{
(void)({ const Value t194020 = c2_82156; invoke(t194020, NM(119), SITE(122704), nullptr, uint32_t(0)); });
double b_82192 = ({ double t194021 = (num(y_82162) - (r4_82163 * 0.8)); (t194021 + ((e_82191 * r4_82163) * 0.2)); });
(void)({ const Value t194022 = c2_82156; ({ const Value t194023[] = {Value((num(x_82161) - r4_82163)), add(y_82162, Value(r4_82163))}; invoke(t194022, NM(326), SITE(122705), t194023, uint32_t(2)); }); });
{ double q2_82193 = 0.0;
for (; (q2_82193 <= 16.0); (q2_82193 = (q2_82193 + 1.0))) {
{
double v_82194 = (((q2_82193 / 16.0) * 2.0) - 1.0);
(void)({ const Value t194025 = c2_82156; ({ const Value t194026[] = {add(x_82161, Value((v_82194 * r4_82163))), Value(((b_82192 + (r4_82163 * ({ double t194029 = (0.06 * std::sin(({ double t194027 = ((v_82194 * 5.0) + (num(t_82172) * 0.8)); (t194027 + (e_82191 * 1.3)); }))); (t194029 + (0.03 * std::sin(({ double t194028 = ((v_82194 * 11.0) - (num(t_82172) * 0.6)); (t194028 + e_82191); })))); }))) + (((v_82194 * v_82194) * r4_82163) * 0.08)))}; invoke(t194025, NM(276), SITE(122706), t194026, uint32_t(2)); }); });
}
} }
(void)({ const Value t194030 = c2_82156; ({ const Value t194031[] = {add(x_82161, Value(r4_82163)), add(y_82162, Value(r4_82163))}; invoke(t194030, NM(276), SITE(122707), t194031, uint32_t(2)); }); });
(void)({ const Value t194032 = c2_82156; invoke(t194032, NM(277), SITE(122708), nullptr, uint32_t(0)); });
(void)({ const Value t194035 = f13471(({ const Value t194033 = K2_82152; ({ const Value t194034[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_82191 / 9.0))}; invoke(t194033, NM(480), SITE(122709), t194034, uint32_t(3)); }); }), 0.62, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(27), t194035, SITE(122710)); t194035; });
(void)({ const Value t194036 = c2_82156; invoke(t194036, NM(204), SITE(122711), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82171 == 4.0)) {
{
(void)({ const double t194037 = Jmax(1.2, (r4_82163 * 0.02)); set(c2_82156, NM(290), Value(t194037), SITE(122712)); t194037; });
{ double e_82195 = 0.0;
for (; (e_82195 < 12.0); (e_82195 = (e_82195 + 1.0))) {
{
double v_82196 = (Jmod(({ double t194039 = e_82195; (t194039 + (num(t_82172) * 0.12)); }), 12.0) / 12.0); double a2_82197 = std::cos((v_82196 * M_PI));
(void)({ const Value t194040 = c2_82156; invoke(t194040, NM(119), SITE(122713), nullptr, uint32_t(0)); });
(void)({ const Value t194041 = c2_82156; ({ const Value t194042[] = {x_82161, y_82162, Value((std::fabs(a2_82197) * r4_82163)), Value(r4_82163), Value(0.0), Value(((a2_82197 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_82197 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t194041, NM(324), SITE(122714), t194042, uint32_t(7)); }); });
(void)({ const Value t194044 = f13471(({ const Value t194043[] = {K2_82152, Value(Jmod(e_82195, 7.0)), Value(18.0)}; call(G.hue2_2936, undefined, t194043, uint32_t(3)); }), 0.95, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(289), t194044, SITE(122715)); t194044; });
(void)({ const Value t194045 = c2_82156; invoke(t194045, NM(291), SITE(122716), nullptr, uint32_t(0)); });
}
} }
{ double e_82198 = (-4.0);
for (; (e_82198 <= 4.0); (e_82198 = (e_82198 + 1.0))) {
{
double q2_82199 = (std::sqrt((1.0 - Jpow((e_82198 / 5.0), 2.0))) * r4_82163);
(void)({ const Value t194047 = c2_82156; invoke(t194047, NM(119), SITE(122717), nullptr, uint32_t(0)); });
(void)({ const Value t194048 = c2_82156; ({ const Value t194049[] = {Value((num(x_82161) - q2_82199)), Value((num(y_82162) - ((e_82198 / 5.0) * r4_82163)))}; invoke(t194048, NM(326), SITE(122718), t194049, uint32_t(2)); }); });
(void)({ const Value t194050 = c2_82156; ({ const Value t194051[] = {add(x_82161, Value(q2_82199)), Value((num(y_82162) - ((e_82198 / 5.0) * r4_82163)))}; invoke(t194050, NM(276), SITE(122719), t194051, uint32_t(2)); }); });
(void)({ const Value t194052 = f13471(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K2_82152, i_82153, L5_82160, d_82159); set(c2_82156, NM(289), t194052, SITE(122720)); t194052; });
(void)({ const Value t194053 = c2_82156; invoke(t194053, NM(291), SITE(122721), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_82200 = 0.0;
for (; (e_82200 < 60.0); (e_82200 = (e_82200 + 1.0))) {
{
Value q2_82201 = f379(t_82172, 0.05, e_82200, Value(60.0), undefined); Value X_82202 = ({ Value t194056 = add(x_82161, Value((((num(({ const Value t194055[] = {Value(e_82200), Value(8.0)}; call(G.hash_268, undefined, t194055, uint32_t(2)); })) * 2.0) - 1.0) * r4_82163))); add(t194056, Value((9.0 * std::sin(num(add(t_82172, Value(e_82200))))))); }); double Y_82203 = ({ double t194057 = (num(y_82162) - r4_82163); (t194057 + ((num(q2_82201) * 2.0) * r4_82163)); }); double w_82204 = (r4_82163 * (0.05 + (0.06 * num(({ const Value t194058[] = {Value(e_82200), Value(9.0)}; call(G.hash_268, undefined, t194058, uint32_t(2)); })))));
(void)({ const Value t194059 = c2_82156; invoke(t194059, NM(35), SITE(122722), nullptr, uint32_t(0)); });
(void)({ const Value t194060 = c2_82156; ({ const Value t194061[] = {X_82202, Value(Y_82203)}; invoke(t194060, NM(187), SITE(122723), t194061, uint32_t(2)); }); });
(void)({ const Value t194062 = c2_82156; ({ const Value t194063[] = {Value(({ double t194064 = (num(t_82172) * 0.5); (t194064 + e_82200); }))}; invoke(t194062, NM(279), SITE(122724), t194063, uint32_t(1)); }); });
(void)({ const Value t194065 = c2_82156; invoke(t194065, NM(119), SITE(122725), nullptr, uint32_t(0)); });
(void)({ const Value t194066 = c2_82156; ({ const Value t194067[] = {Value(0.0), Value(0.0), Value(w_82204), Value((w_82204 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t194066, NM(324), SITE(122726), t194067, uint32_t(7)); }); });
(void)({ const Value t194071 = ({ Value t194070 = ({ Value t194068 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t194068, double(i32(e_82200) & i32(3.0))); }); f13471(t194070, (0.95 * ({ double t194069 = (num(q2_82201) * 6.0); Jmin(Jmin(1.0, t194069), ((1.0 - num(q2_82201)) * 6.0)); })), K2_82152, i_82153, L5_82160, d_82159); }); set(c2_82156, NM(27), t194071, SITE(122727)); t194071; });
(void)({ const Value t194072 = c2_82156; invoke(t194072, NM(204), SITE(122728), nullptr, uint32_t(0)); });
(void)({ const Value t194073 = c2_82156; invoke(t194073, NM(40), SITE(122729), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// function 96760
Value w13474(const Call& c) { (void)c;     Value u_82224 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_82224)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_82224))))))});
}
// function 96752
Value w13480(const Call& c) { (void)c;     const Value t194185 = listOf(c[0]); Value a2_82234 = element(t194185, 0.0); Value b_82235 = element(t194185, 1.0); 
return listed({Value((-num(a2_82234))), b_82235});
}
// function 97095
Value w13509(const Call& c) { (void)c;     Value v_82458 = c[0]; 
return Value((num(v_82458) * 0.7));
}
// show 98050
Value w13601(const Call& c) { (void)c;     Value K2_82813 = c[0]; Value a2_82814 = c[1]; Value f3_82815 = c[2]; 
if (less(a2_82814, Value(0.01), 0)) {
return undefined;
}
const Value t195271 = K2_82813; needObject(t195271); Value c2_82816 = get(t195271, NM(186), SITE(123328)); Value o_82817 = get(c2_82816, NM(30), SITE(123329));
(void)({ const double t195272 = (num(o_82817) * num(a2_82814)); set(c2_82816, NM(30), Value(t195272), SITE(123330)); t195272; });
(void)call(f3_82815, undefined, nullptr, uint32_t(0));
(void)({ const Value t195273 = o_82817; set(c2_82816, NM(30), t195273, SITE(123331)); t195273; });
return undefined;
}
// maizewomen 98596
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83174 = c[0]; Value q2_83175 = c[1]; Value T6_83176 = c[2]; 
{ double j_83177 = 0.0;
for (; (j_83177 < 3.0); (j_83177 = (j_83177 + 1.0))) {
{
double X_83178 = ({ double t195920 = (num(get(q2_83175, NM(103), SITE(123705))) - 3.0); (t195920 + (j_83177 * 3.0)); });
(void)({ Value t195922 = get(q2_83175, NM(522), SITE(123706)); Value t195923 = ({ Value t195921 = get(q2_83175, NM(532), SITE(123707)); add(t195921, Value(j_83177)); }); f3005(K2_83174, Value(X_83178), t195922, t195923, made(SHAPE(124), {TX(1080), Value((truthy(double(i32(j_83177) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_83179 = ({ const Value t195924[] = {K2_83174, Value(X_83178), get(q2_83175, NM(522), SITE(123708)), get(T6_83176, NM(190), SITE(123709)), Value((truthy(double(i32(j_83177) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_3115, undefined, t195924, uint32_t(5)); }); double a2_83180 = (std::sin(({ double t195925 = (num(get(K2_83174, NM(507), SITE(123710))) * 2.2); (t195925 + (j_83177 * 2.0)); })) * 0.5);
(void)({ const Value t195926 = P15_83179; ({ const Value t195927[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_83180 * 0.6)))})})}), ({ const Value t195928 = T6_83176; ({ const Value t195929[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t195928, NM(204), SITE(123711), t195929, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_83179, NM(302), SITE(123712))))))}; invoke(t195926, NM(210), SITE(123713), t195927, uint32_t(3)); }); });
(void)({ const Value t195930 = P15_83179; ({ const Value t195931[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_83180 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_83180 * 0.6)))})})}), ({ const Value t195932 = T6_83176; ({ const Value t195933[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t195932, NM(204), SITE(123714), t195933, uint32_t(1)); }); }), Value(2.0)}; invoke(t195930, NM(210), SITE(123715), t195931, uint32_t(3)); }); });
}
} }
(void)({ Value t195934 = add(get(q2_83175, NM(103), SITE(123716)), Value(8.0)); Value t195935 = get(q2_83175, NM(522), SITE(123717)); f3001(K2_83174, TX(13053), t195934, t195935, Value(2.0), Value(1.0), Value(function(w13680, "", 1, {T6_83176}, 2)), undefined, undefined); });
(void)({ double t195936 = (num(get(q2_83175, NM(103), SITE(123718))) - 8.0); Value t195937 = get(q2_83175, NM(522), SITE(123719)); f3001(K2_83174, TX(13053), Value(t195936), t195937, Value(1.9), Value(2.0), Value(function(w13681, "", 1, {T6_83176}, 2)), undefined, undefined); });
return undefined;
}
// bigfive 98810
Value w13707(const Call& c) { (void)c;     Value K2_83318 = c[0]; Value q2_83319 = c[1]; Value T6_83320 = c[2]; 
Value l_83321 = ({ Value t196495 = listed({listed({TX(1608), Value(1.0)}), listed({TX(1794), Value(1.0)}), listed({TX(1795), Value(3.0)}), listed({TX(1335), Value(2.0)}), listed({TX(13036), Value(2.0)})}); element(t196495, double(i32((num(({ const Value t196493 = T6_83320; ({ const Value t196494[] = {Value(1.0)}; invoke(t196493, NM(61), SITE(124074), t196494, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t196497 = ({ Obj* t196496 = object(2); copyInto(t196496, q2_83319); t196496->put(NM(522), Value(Jmax(num(get(q2_83319, NM(522), SITE(124075))), 41.0))); Value{t196496}; }); Value t196498 = element(l_83321, 0.0); Value t196499 = element(l_83321, 1.0); f3002(K2_83318, t196497, T6_83320, t196498, t196499, 9.0, made(SHAPE(2052), {Value(0.0), Value(1.0)})); });
return undefined;
}
// deadpan 99585
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83815 = c[0]; Value i_83816 = c[1]; Value T6_83817 = c[2]; 
if (!truthy(({ const Value t198013[] = {K2_83815, i_83816, Value((-46.0)), Value(46.0)}; call(G.wide2_3142, undefined, t198013, uint32_t(4)); }))) {
return undefined;
}
const Value t198014 = K2_83815; needObject(t198014); Value c2_83818 = get(t198014, NM(186), SITE(125136));
(void)({ const Value t198015 = c2_83818; invoke(t198015, NM(119), SITE(125137), nullptr, uint32_t(0)); });
(void)({ const Value t198016 = c2_83818; ({ const Value t198017[] = {get(T6_83817, NM(481), SITE(125138)), add(get(T6_83817, NM(8), SITE(125139)), Value(1.0)), Value((46.0 * num(get(T6_83817, NM(302), SITE(125140))))), Value(Jmax(3.0, (1.3 * num(get(T6_83817, NM(302), SITE(125141)))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t198016, NM(324), SITE(125142), t198017, uint32_t(7)); }); });
(void)({ const Value t198020 = ({ const Value t198018 = T6_83817; ({ const Value t198019[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t198018, NM(484), SITE(125143), t198019, uint32_t(1)); }); }); set(c2_83818, NM(27), t198020, SITE(125144)); t198020; });
(void)({ const Value t198021 = c2_83818; invoke(t198021, NM(204), SITE(125145), nullptr, uint32_t(0)); });
{ Box* e_83819 = box(Value(0.0));
for (bool t198022 = false;; t198022 = true) { if (t198022) { e_83819 = box(e_83819->v); (e_83819->v = Value((num(e_83819->v) + 1.0)));
 } if (!less(e_83819->v, Value(7.0), 0)) break;
{
Value P15_83820 = ({ const Value t198023[] = {K2_83815, i_83816, T6_83817, Value(({ double t198026 = ((-38.0) + (num(e_83819->v) * 12.0)); (t198026 + (8.0 * num(({ const Value t198024 = T6_83817; ({ const Value t198025[] = {e_83819->v}; invoke(t198024, NM(61), SITE(125146), t198025, uint32_t(1)); }); })))); }))}; call(G.at9_3141, undefined, t198023, uint32_t(4)); }); double h4_83822 = ({ double t198028 = (3.0 + ({ double t198027 = (4.4 * num(f13792(1.0, i_83816, e_83819))); (t198027 * num(f13792(1.0, i_83816, e_83819))); })); (t198028 + (1.2 * num(f13792(2.0, i_83816, e_83819)))); }); double d_83823 = (less(f13792(3.0, i_83816, e_83819), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83824 = ({ const Value t198029 = T6_83817; ({ const Value t198030[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t198029, NM(484), SITE(125147), t198030, uint32_t(1)); }); }); double lean6_83825 = ((num(f13792(4.0, i_83816, e_83819)) - 0.5) * 1.5); Value l_83826 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean6_83825 * 0.3) + (0.2 * d_83823))), Value((h4_83822 * 0.4))}), listed({Value(((lean6_83825 * 0.8) - (0.2 * d_83823))), Value((h4_83822 * 0.74))}), listed({Value(lean6_83825), Value(h4_83822)})})});
{ double b_83828 = 0.0; double nb_83829 = (2.0 + double(i32((num(f13792(5.0, i_83816, e_83819)) * 4.0)) | i32(0.0)));
for (; (b_83828 < nb_83829); (b_83828 = (b_83828 + 1.0))) {
{
double o_83830 = (truthy(double(i32(b_83828) & i32(1.0))) ? (-d_83823) : d_83823); double y02_83831 = (h4_83822 * ({ double t198032 = (0.34 + (0.13 * b_83828)); (t198032 + (0.08 * num(f13792((10.0 + b_83828), i_83816, e_83819)))); })); double x02_83832 = (lean6_83825 * Jpow((y02_83831 / h4_83822), 1.3)); double r12_83833 = ({ double t198033 = (0.9 + (1.5 * num(f13792((20.0 + b_83828), i_83816, e_83819)))); (t198033 * (1.0 - (0.1 * b_83828))); }); double up6_83834 = (h4_83822 * (0.1 + (0.24 * num(f13792((30.0 + b_83828), i_83816, e_83819)))));
(void)({ const Value t198034 = l_83826; ({ const Value t198035[] = {listed({listed({Value(x02_83832), Value(y02_83831)}), listed({Value((x02_83832 + ((o_83830 * r12_83833) * 0.55))), Value((y02_83831 + (up6_83834 * 0.35)))}), listed({Value((x02_83832 + (o_83830 * r12_83833))), Value((y02_83831 + up6_83834))})})}; invoke(t198034, NM(2), SITE(125148), t198035, uint32_t(1)); }); });
if (less(f13792((40.0 + b_83828), i_83816, e_83819), Value(0.6), 0)) {
(void)({ const Value t198036 = l_83826; ({ const Value t198037[] = {listed({listed({Value((x02_83832 + ((o_83830 * r12_83833) * 0.55))), Value((y02_83831 + (up6_83834 * 0.35)))}), listed({Value((x02_83832 + ((o_83830 * r12_83833) * 1.35))), Value((y02_83831 + (up6_83834 * 0.45)))})})}; invoke(t198036, NM(2), SITE(125149), t198037, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t198038 = P15_83820; ({ const Value t198039[] = {listed({element(l_83826, 0.0)}), w_83824, Value(Jmax(1.6, ({ double t198040 = (0.2 + (0.16 * num(f13792(6.0, i_83816, e_83819)))); (t198040 * num(get(P15_83820, NM(302), SITE(125150)))); })))}; invoke(t198038, NM(210), SITE(125151), t198039, uint32_t(3)); }); });
(void)({ const Value t198041 = P15_83820; ({ const Value t198042[] = {({ const Value t198043 = l_83826; ({ const Value t198044[] = {Value(1.0)}; invoke(t198043, NM(74), SITE(125152), t198044, uint32_t(1)); }); }), w_83824, Value(Jmax(1.1, (0.15 * num(get(P15_83820, NM(302), SITE(125153))))))}; invoke(t198041, NM(210), SITE(125154), t198042, uint32_t(3)); }); });
if (less(f13792(7.0, i_83816, e_83819), Value(0.3), 0)) {
(void)({ const Value t198045 = P15_83820; ({ const Value t198046[] = {listed({listed({listed({Value((2.2 * d_83823)), Value(0.15)}), listed({Value((4.6 * d_83823)), Value(0.3)}), listed({Value((5.4 * d_83823)), Value(0.9)})})}), w_83824, Value(Jmax(1.2, (0.2 * num(get(P15_83820, NM(302), SITE(125155))))))}; invoke(t198045, NM(210), SITE(125156), t198046, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t198047 = T6_83817; ({ const Value t198048[] = {Value(3.0)}; invoke(t198047, NM(61), SITE(125157), t198048, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t198049[] = {K2_83815, ({ const Value t198050[] = {K2_83815, get(i_83816, NM(516), SITE(125158)), Value(0.0)}; call(G.day10_3104, undefined, t198050, uint32_t(3)); }), Value(function(w13793, "", 0, {K2_83815, i_83816}, 2))}; call(G.show_3106, undefined, t198049, uint32_t(3)); });
}
return undefined;
}
// onPavement 100227
Value w13834(const Call& c) { (void)c;     Value K2_84031 = c[0]; 
Value Q6_84032 = ({ const Value t198665 = global(NM(50), SITE(125555)); ({ const Value t198666[] = {K2_84031}; invoke(t198665, NM(1616), SITE(125556), t198666, uint32_t(1)); }); });
(void)({ const Value t198667 = Value(function(w13836, "", 3, {K2_84031}, 2)); set(Q6_84032, NM(579), t198667, SITE(125557)); t198667; });
(void)({ const Value t198668 = Value(function(w13839, "", 4, {K2_84031}, 2)); set(Q6_84032, NM(1161), t198668, SITE(125558)); t198668; });
if (truthy(get(K2_84031, NM(400), SITE(125559)))) {
(void)({ const Value t198669 = Value(function(w13842, "", 7, {K2_84031}, 2)); set(Q6_84032, NM(400), t198669, SITE(125560)); t198669; });
}
return Q6_84032;
}
// goats 100514
Value w13874(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84151 = c[0]; 
const Value t198973 = S44_84151; needObject(t198973); Value P15_84152 = get(t198973, NM(892), SITE(125721)); Value mat5_84153 = get(t198973, NM(484), SITE(125722)); Value K2_84154 = get(t198973, NM(1204), SITE(125723));
if (less(({ const Value t198974 = S44_84151; ({ const Value t198975[] = {Value(1.0)}; invoke(t198974, NM(61), SITE(125724), t198975, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t198976 = (num(get(S44_84151, NM(481), SITE(125725))) - 0.4); Value t198977 = add(get(S44_84151, NM(522), SITE(125726)), Value(1.6)); f3001(K2_84154, TX(2230), Value(t198976), t198977, Value(4.6), Value(double(i32(num(get(S44_84151, NM(532), SITE(125727)))) & i32(15.0))), mat5_84153, undefined, undefined); });
} else {
(void)({ const Value t198978[] = {S44_84151, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_7731, undefined, t198978, uint32_t(5)); });
}
(void)({ const Value t198979 = S44_84151; ({ const Value t198980[] = {Value(function(w13875, "", 0, {K2_84154, S44_84151, P15_84152, mat5_84153}, 2))}; invoke(t198979, NM(233), SITE(125728), t198980, uint32_t(1)); }); });
(void)({ const Value t198981[] = {S44_84151, listed({Value((-2.8))})}; call(G.buyers_3177, undefined, t198981, uint32_t(2)); });
return undefined;
}
// function 100625
Value w13891(const Call& c) { (void)c;   const Value P15_84203 = c.fn->held_()[0]; const Value mat5_84204 = c.fn->held_()[1]; const Value S44_84202 = c.fn->held_()[2];   
(void)({ const Value t199180 = P15_84203; ({ const Value t199181[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t199182[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_84204, undefined, t199182, uint32_t(1)); }), Value(false)}; invoke(t199180, NM(488), SITE(125851), t199181, uint32_t(6)); }); });
{ double e_84206 = 0.0;
for (; (e_84206 < 8.0); (e_84206 = (e_84206 + 1.0))) {
{
double x_84207 = ((-1.45) + (e_84206 * 0.41)); Value q2_84208 = ({ Value t199185 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t199185, Jmod(num(({ double t199184 = e_84206; add(Value(t199184), get(S44_84202, NM(532), SITE(125852))); })), 3.0)); });
(void)({ const Value t199186 = P15_84203; ({ const Value t199187[] = {listed({listed({Value((x_84207 - 0.19)), Value(0.82)}), listed({Value((x_84207 - 0.05)), Value(0.92)}), listed({Value((x_84207 + 0.12)), Value(0.84)}), listed({Value((x_84207 + 0.2)), Value(0.92)}), listed({Value((x_84207 + 0.2)), Value(0.76)}), listed({Value((x_84207 + 0.12)), Value(0.8)}), listed({Value((x_84207 - 0.05)), Value(0.75)})}), ({ const Value t199188[] = {q2_84208}; call(mat5_84204, undefined, t199188, uint32_t(1)); })}; invoke(t199186, NM(487), SITE(125853), t199187, uint32_t(2)); }); });
}
} }
(void)f3070(S44_84202, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// curve 100923
Value w13928(const Call& c) { (void)c;   const Value c2_84306 = c.fn->held_()[0]; const Value X_84307 = c.fn->held_()[1]; const Value Y_84308 = c.fn->held_()[2]; const Value ink2_84304 = c.fn->held_()[3]; const Value x_84301 = c.fn->held_()[4]; const Value m3_84303 = c.fn->held_()[5]; const Value dir_84305 = c.fn->held_()[6]; const Value y_84302 = c.fn->held_()[7];  Value l_84321 = c[0]; Value f3_84322 = c[1]; Value t199530 = c[2]; if (t199530.undef()) t199530 = Value(true); Value s2_84323 = t199530; 
(void)({ const Value t199531 = c2_84306; invoke(t199531, NM(119), SITE(126062), nullptr, uint32_t(0)); });
(void)({ const Value t199532 = c2_84306; ({ const Value t199533[] = {f13924(element(element(l_84321, 0.0), 0.0), x_84301, m3_84303, dir_84305), Value(f13925(element(element(l_84321, 0.0), 1.0), y_84302, m3_84303))}; invoke(t199532, NM(326), SITE(126063), t199533, uint32_t(2)); }); });
{ double i_84324 = 1.0;
for (; ({ double t199535 = i_84324; less(Value(t199535), lengthOf(l_84321, SITE(126064)), 0); }); (i_84324 = (i_84324 + 1.0))) {
{
Value q2_84325 = element(l_84321, i_84324);
if (less(lengthOf(q2_84325, SITE(126065)), Value(2.0), 1)) { (void)({ const Value t199536 = c2_84306; ({ const Value t199537[] = {f13924(element(q2_84325, 0.0), x_84301, m3_84303, dir_84305), Value(f13925(element(q2_84325, 1.0), y_84302, m3_84303)), f13924(element(q2_84325, 2.0), x_84301, m3_84303, dir_84305), Value(f13925(element(q2_84325, 3.0), y_84302, m3_84303))}; invoke(t199536, NM(327), SITE(126066), t199537, uint32_t(4)); }); });
 } else { (void)({ const Value t199538 = c2_84306; ({ const Value t199539[] = {f13924(element(q2_84325, 0.0), x_84301, m3_84303, dir_84305), Value(f13925(element(q2_84325, 1.0), y_84302, m3_84303))}; invoke(t199538, NM(276), SITE(126067), t199539, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_84322)) {
{
(void)({ const Value t199540 = c2_84306; invoke(t199540, NM(277), SITE(126068), nullptr, uint32_t(0)); });
(void)({ const Value t199541 = f3_84322; set(c2_84306, NM(27), t199541, SITE(126069)); t199541; });
(void)({ const Value t199542 = c2_84306; invoke(t199542, NM(204), SITE(126070), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84323)) {
{
(void)({ const Value t199543 = (equal(s2_84323, Value(true)) ? ink2_84304 : s2_84323); set(c2_84306, NM(289), t199543, SITE(126071)); t199543; });
(void)({ const Value t199544 = c2_84306; invoke(t199544, NM(291), SITE(126072), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bamboo 101264
Value w13976(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200001[] = {Value(5.0), ({ const Value t200002[] = {G.bamboo_3216}; call(G.mid3_3228, undefined, t200002, uint32_t(1)); })}; call(G.set7_3205, undefined, t200001, uint32_t(2)); });
}
// stall 102739
Value w14064(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85266 = c[0]; Value q2_85267 = c[1]; Value T6_85268 = c[2]; 
const Value t201912 = T6_85268; needObject(t201912); Value r4_85269 = get(t201912, NM(61), SITE(127449)); Value m3_85270 = get(t201912, NM(302), SITE(127450)); Value P15_85271 = ({ const Value t201913[] = {K2_85266, get(T6_85268, NM(7), SITE(127451)), get(T6_85268, NM(8), SITE(127452)), m3_85270, get(T6_85268, NM(190), SITE(127453))}; call(G.pen5_3198, undefined, t201913, uint32_t(5)); }); Value f3_85272 = get(T6_85268, NM(204), SITE(127454)); const Value t201914 = K2_85266; needObject(t201914); Value L5_85273 = get(t201914, NM(207), SITE(127455)); Value blue2_85274 = (less(({ const Value t201915[] = {Value(1.0)}; call(r4_85269, undefined, t201915, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t201916 = T6_85268; ({ const Value t201917[] = {get(T6_85268, NM(7), SITE(127456)), get(T6_85268, NM(8), SITE(127457)), Value(2.0)}; invoke(t201916, NM(239), SITE(127458), t201917, uint32_t(3)); }); });
(void)({ const double t201918 = 0.9; set(get(K2_85266, NM(186), SITE(127459)), NM(290), Value(t201918), SITE(127460)); t201918; });
(void)({ const Value t201919 = P15_85271; ({ const Value t201920[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t201921[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_85272, undefined, t201921, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_85270))))}; invoke(t201919, NM(210), SITE(127461), t201920, uint32_t(3)); }); });
(void)({ const Value t201922[] = {K2_85266, P15_85271, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t201923[] = {blue2_85274}; call(f3_85272, undefined, t201923, uint32_t(1)); })}; call(G.tarp2_3262, undefined, t201922, uint32_t(6)); });
(void)({ const Value t201924 = K2_85266; ({ const Value t201925[] = {add(get(q2_85267, NM(103), SITE(127462)), Value(0.4)), add(get(q2_85267, NM(522), SITE(127463)), Value(0.4)), ({ Obj* t201926 = object(3); copyInto(t201926, ({ const Value t201927 = K2_85266; ({ const Value t201928[] = {get(q2_85267, NM(532), SITE(127464))}; invoke(t201927, NM(578), SITE(127465), t201928, uint32_t(1)); }); })); t201926->put(NM(361), TX(509)); t201926->put(NM(370), Value((-1.0))); Value{t201926}; })}; invoke(t201924, NM(579), SITE(127466), t201925, uint32_t(3)); }); });
if (equal(({ const Value t201929[] = {get(K2_85266, NM(515), SITE(127467)), get(q2_85267, NM(103), SITE(127468))}; call(G.peopleAt_1189, undefined, t201929, uint32_t(2)); }), TX(1277))) {
(void)({ const Value t201930[] = {K2_85266, ({ const Value t201931 = K2_85266; ({ const Value t201932[] = {add(get(q2_85267, NM(103), SITE(127469)), Value(0.4)), add(get(q2_85267, NM(522), SITE(127470)), Value(0.4))}; invoke(t201931, NM(523), SITE(127471), t201932, uint32_t(2)); }); }), get(T6_85268, NM(8), SITE(127472)), m3_85270, Value(1.74), Value(0.27)}; call(G.cone4_3247, undefined, t201930, uint32_t(6)); });
}
(void)({ const Value t201933 = P15_85271; ({ const Value t201934[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t201935[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_85272, undefined, t201935, uint32_t(1)); })}; invoke(t201933, NM(488), SITE(127473), t201934, uint32_t(5)); }); });
{ double j_85275 = 0.0;
for (; (j_85275 < 4.0); (j_85275 = (j_85275 + 1.0))) {
for (Walk t201937(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t201937.next();) { const Value t201938 = listOf(t201937.now()); Value a2_85276 = element(t201938, 0.0); Value b_85277 = element(t201938, 1.0);
(void)({ const Value t201939 = P15_85271; ({ const Value t201940[] = {add(Value(((-1.55) + (j_85275 * 0.8))), a2_85276), add(Value(0.84), b_85277), Value(0.1), ({ const Value t201941[] = {({ Value t201943 = G.FRUIT3_3260; element(t201943, Jmod(num(({ double t201942 = j_85275; add(Value(t201942), get(q2_85267, NM(532), SITE(127474))); })), 5.0)); })}; call(f3_85272, undefined, t201941, uint32_t(1)); }), Value(less(m3_85270, Value(14.0), 1))}; invoke(t201939, NM(349), SITE(127475), t201940, uint32_t(5)); }); });
}
} }
if (less(({ const Value t201944[] = {Value(2.0)}; call(r4_85269, undefined, t201944, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_85278 = 0.0;
for (; (e_85278 < 5.0); (e_85278 = (e_85278 + 1.0))) {
(void)({ const Value t201946 = P15_85271; ({ const Value t201947[] = {Value(((-2.7) + (e_85278 * 0.2))), Value((0.16 + (double(i32(e_85278) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t201948[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_85272, undefined, t201948, uint32_t(1)); }), Value(less(m3_85270, Value(14.0), 1))}; invoke(t201946, NM(349), SITE(127476), t201947, uint32_t(5)); }); });
} }
}
if (less(get(L5_85273, NM(65), SITE(127477)), Value(0.01), 1)) {
(void)({ const Value t201949[] = {K2_85266, P15_85271, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM15_3189, Value(1.0), Value(1.8)}; call(G.lampRow_3258, undefined, t201949, uint32_t(6)); });
}
if (less(({ const Value t201950[] = {Value(3.0)}; call(r4_85269, undefined, t201950, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201951[] = {K2_85266, add(get(q2_85267, NM(103), SITE(127478)), Value(3.6)), get(q2_85267, NM(522), SITE(127479)), get(q2_85267, NM(532), SITE(127480))}; call(G.scoot_3265, undefined, t201951, uint32_t(4)); });
}
return undefined;
}
// petrol 102807
Value w14068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85312 = c[0]; Value q2_85313 = c[1]; Value T6_85314 = c[2]; 
const Value t202078 = T6_85314; needObject(t202078); Value m3_85315 = get(t202078, NM(302), SITE(127563)); Value r4_85316 = get(t202078, NM(61), SITE(127564)); Value P15_85317 = ({ const Value t202079[] = {K2_85312, get(T6_85314, NM(7), SITE(127565)), get(T6_85314, NM(8), SITE(127566)), m3_85315, get(T6_85314, NM(190), SITE(127567))}; call(G.pen5_3198, undefined, t202079, uint32_t(5)); }); Value f3_85318 = get(T6_85314, NM(204), SITE(127568));
(void)({ const Value t202080 = T6_85314; ({ const Value t202081[] = {get(T6_85314, NM(7), SITE(127569)), get(T6_85314, NM(8), SITE(127570)), Value(1.0)}; invoke(t202080, NM(239), SITE(127571), t202081, uint32_t(3)); }); });
(void)({ const double t202082 = 0.9; set(get(K2_85312, NM(186), SITE(127572)), NM(290), Value(t202082), SITE(127573)); t202082; });
(void)({ const Value t202083 = P15_85317; ({ const Value t202084[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t202085[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_85318, undefined, t202085, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_85315))))}; invoke(t202083, NM(210), SITE(127574), t202084, uint32_t(3)); }); });
{ double e_85320 = 0.0;
for (; (e_85320 < 8.0); (e_85320 = (e_85320 + 1.0))) {
{
double a2_85321 = ((-0.86) + (Jmod(e_85320, 4.0) * 0.4)); double b_85322 = ((e_85320 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t202087 = P15_85317; ({ const Value t202088[] = {Value(a2_85321), Value(b_85322), Value(0.22), Value(0.3), ({ const Value t202089[] = {(truthy(Jmod(e_85320, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_85318, undefined, t202089, uint32_t(1)); })}; invoke(t202087, NM(488), SITE(127575), t202088, uint32_t(5)); }); });
(void)({ const Value t202090 = P15_85317; ({ const Value t202091[] = {Value((a2_85321 + 0.07)), Value((b_85322 + 0.3)), Value(0.08), Value(0.12), ({ const Value t202092[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_85318, undefined, t202092, uint32_t(1)); }), Value(false)}; invoke(t202090, NM(488), SITE(127576), t202091, uint32_t(6)); }); });
}
} }
(void)({ const Value t202093 = P15_85317; ({ const Value t202094[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t202095[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_85318, undefined, t202095, uint32_t(1)); })}; invoke(t202093, NM(488), SITE(127577), t202094, uint32_t(5)); }); });
(void)({ const Value t202096 = P15_85317; ({ const Value t202097[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t202096, NM(210), SITE(127578), t202097, uint32_t(1)); }); });
Value oil3_85319 = ({ const Value t202099 = ({ const Value t202098[] = {get(K2_85312, NM(515), SITE(127579)), get(q2_85313, NM(103), SITE(127580)), TX(4113)}; call(G.wordAt_1196, undefined, t202098, uint32_t(3)); }); truthy(t202099) ? t202099 : TX(13128); });
(void)({ const Value t202100 = P15_85317; ({ const Value t202101[] = {oil3_85319, Value(1.75), Value(0.74), ({ const Value t202102[] = {oil3_85319, Value(1.2), Value(0.38)}; call(G.fitOf_1205, undefined, t202102, uint32_t(3)); }), ({ const Value t202103 = K2_85312; ({ const Value t202104[] = {({ const Value t202105 = get(K2_85312, NM(207), SITE(127581)); ({ const Value t202106[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t202105, NM(193), SITE(127582), t202106, uint32_t(1)); }); })}; invoke(t202103, NM(479), SITE(127583), t202104, uint32_t(1)); }); })}; invoke(t202100, NM(39), SITE(127584), t202101, uint32_t(5)); }); });
if (less(({ const Value t202107[] = {Value(1.0)}; call(r4_85316, undefined, t202107, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t202108[] = {P15_85317, Value((-2.0)), ({ const Value t202109[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_85318, undefined, t202109, uint32_t(1)); })}; call(G.stool_3263, undefined, t202108, uint32_t(3)); });
(void)({ const Value t202110 = K2_85312; ({ const Value t202111[] = {Value((num(get(q2_85313, NM(103), SITE(127585))) - 2.0)), get(q2_85313, NM(522), SITE(127586)), ({ Obj* t202112 = object(2); copyInto(t202112, ({ const Value t202113 = K2_85312; ({ const Value t202114[] = {get(q2_85313, NM(532), SITE(127587))}; invoke(t202113, NM(578), SITE(127588), t202114, uint32_t(1)); }); })); t202112->put(NM(361), TX(1324)); Value{t202112}; })}; invoke(t202110, NM(579), SITE(127589), t202111, uint32_t(3)); }); });
}
}
if (less(({ const Value t202115[] = {Value(2.0)}; call(r4_85316, undefined, t202115, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202116[] = {K2_85312, add(get(q2_85313, NM(103), SITE(127590)), Value(4.0)), get(q2_85313, NM(522), SITE(127591)), add(get(q2_85313, NM(532), SITE(127592)), Value(2.0))}; call(G.scoot_3265, undefined, t202116, uint32_t(4)); });
}
return undefined;
}
// splitgate 104556
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86016 = c[0]; Value i_86017 = c[1]; Value T6_86018 = c[2]; 
Value P15_86019 = ({ const Value t204060[] = {K2_86016, T6_86018, Value(1.0), Value(1.0)}; call(G.P0_3278, undefined, t204060, uint32_t(4)); }); const Value t204061 = T6_86018; needObject(t204061); Value r4_86020 = get(t204061, NM(61), SITE(128888)); Value st6_86021 = ({ const Value t204062 = T6_86018; ({ const Value t204063[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t204062, NM(484), SITE(128889), t204063, uint32_t(1)); }); }); Value rim4_86022 = ({ const Value t204064 = T6_86018; ({ const Value t204065[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t204064, NM(484), SITE(128890), t204065, uint32_t(1)); }); }); Value black2_86023 = ({ const Value t204066 = T6_86018; ({ const Value t204067[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t204066, NM(484), SITE(128891), t204067, uint32_t(1)); }); }); double n3_86024 = (3.0 + (2.0 * double(i32((num(({ const Value t204068[] = {Value(1.0)}; call(r4_86020, undefined, t204068, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t204069 = P15_86019; ({ const Value t204070[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st6_86021}; invoke(t204069, NM(488), SITE(128892), t204070, uint32_t(5)); }); });
(void)({ const Value t204071 = P15_86019; ({ const Value t204072[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_86022}; invoke(t204071, NM(488), SITE(128893), t204072, uint32_t(5)); }); });
{ double e_86025 = 0.0;
for (; (e_86025 < 8.0); (e_86025 = (e_86025 + 1.0))) {
(void)({ const Value t204074 = P15_86019; ({ const Value t204075[] = {Value(((-23.0) + (e_86025 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st6_86021}; invoke(t204074, NM(488), SITE(128894), t204075, uint32_t(5)); }); });
} }
for (Walk t204076(listed({listed({Value((-13.0)), Value(n3_86024), Value(0.9)}), listed({Value(13.4), Value((n3_86024 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t204076.next();) { const Value t204077 = listOf(t204076.now()); Value a2_86026 = element(t204077, 0.0); Value k_86027 = element(t204077, 1.0); Value h4_86028 = element(t204077, 2.0);
{
(void)({ const Value t204078 = P15_86019; ({ const Value t204079[] = {Value((num(a2_86026) - (1.8 * num(h4_86028)))), Value(2.3), Value((3.6 * num(h4_86028))), Value((2.4 * num(h4_86028))), ({ const Value t204080 = T6_86018; ({ const Value t204081[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t204080, NM(484), SITE(128895), t204081, uint32_t(1)); }); })}; invoke(t204078, NM(488), SITE(128896), t204079, uint32_t(5)); }); });
double y_86029 = (2.3 + (2.4 * num(h4_86028))); double w_86030 = (3.6 * num(h4_86028));
{ double e_86031 = 0.0;
for (; less(Value(e_86031), k_86027, 0); (e_86031 = (e_86031 + 1.0))) {
{
(void)({ const Value t204083 = P15_86019; ({ const Value t204084[] = {listed({listed({Value((num(a2_86026) - w_86030)), Value(y_86029)}), listed({Value((num(a2_86026) - (w_86030 * 0.7))), Value((y_86029 + 0.5)), Value((num(a2_86026) - (w_86030 * 0.4))), Value(({ double t204085 = y_86029; (t204085 + (1.15 * num(h4_86028))); }))}), listed({add(a2_86026, Value((w_86030 * 0.4))), Value(({ double t204086 = y_86029; (t204086 + (1.15 * num(h4_86028))); }))}), listed({add(a2_86026, Value((w_86030 * 0.7))), Value((y_86029 + 0.5)), add(a2_86026, Value(w_86030)), Value(y_86029)})}), black2_86023}; invoke(t204083, NM(722), SITE(128897), t204084, uint32_t(2)); }); });
(void)(y_86029 = ({ double t204087 = y_86029; (t204087 + (1.7 * num(h4_86028))); }));
(void)(w_86030 = (w_86030 * 0.84));
(void)({ const Value t204088 = P15_86019; ({ const Value t204089[] = {Value((num(a2_86026) - (w_86030 * 0.3))), Value(({ double t204090 = y_86029; (t204090 - (0.6 * num(h4_86028))); })), Value((w_86030 * 0.6)), Value((0.65 * num(h4_86028))), ({ const Value t204091 = T6_86018; ({ const Value t204092[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t204091, NM(484), SITE(128898), t204092, uint32_t(1)); }); }), Value(false)}; invoke(t204088, NM(488), SITE(128899), t204089, uint32_t(6)); }); });
}
} }
(void)({ const Value t204093 = P15_86019; ({ const Value t204094[] = {listed({listed({listed({a2_86026, Value((y_86029 - 0.4))}), listed({a2_86026, Value((y_86029 + 0.8))})})}), ({ const Value t204095 = T6_86018; ({ const Value t204096[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t204095, NM(484), SITE(128900), t204096, uint32_t(1)); }); }), Value(1.4)}; invoke(t204093, NM(210), SITE(128901), t204094, uint32_t(3)); }); });
}
}
for (Walk t204097(listed({Value((-1.0)), Value(1.0)})); t204097.next();) { Value d_86032 = t204097.now();
{
Value g_86033 = ({ const Value t204098 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t204099[] = {Value(function(w14164, "", 1, {d_86032}, 2))}; invoke(t204098, NM(16), SITE(128902), t204099, uint32_t(1)); }); });
(void)({ const Value t204100 = P15_86019; ({ const Value t204101[] = {g_86033, st6_86021}; invoke(t204100, NM(487), SITE(128903), t204101, uint32_t(2)); }); });
(void)({ const Value t204102 = P15_86019; ({ const Value t204103[] = {listed({listed({listed({Value((num(d_86032) * 1.1)), Value(7.9)}), listed({Value((num(d_86032) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_86032) * 1.1)), Value(6.4)}), listed({Value((num(d_86032) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_86032) * 1.1)), Value(4.7)}), listed({Value((num(d_86032) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_86032) * 1.1)), Value(2.8)}), listed({Value((num(d_86032) * 4.7)), Value(2.8)})})}), rim4_86022, Value(Jmax(1.0, (0.16 * num(get(T6_86018, NM(302), SITE(128904))))))}; invoke(t204102, NM(210), SITE(128905), t204103, uint32_t(3)); }); });
(void)({ const Value t204104 = P15_86019; ({ const Value t204105[] = {listed({listed({listed({Value((num(d_86032) * 7.6)), Value(0.0)}), listed({Value((num(d_86032) * 7.6)), Value(5.0)})})}), ({ const Value t204106 = T6_86018; ({ const Value t204107[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t204106, NM(484), SITE(128906), t204107, uint32_t(1)); }); }), Value(1.1)}; invoke(t204104, NM(210), SITE(128907), t204105, uint32_t(3)); }); });
(void)({ const Value t204108 = P15_86019; ({ const Value t204109[] = {listed({listed({Value(((num(d_86032) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_86032) * 7.6)), Value(5.7)}), listed({Value(((num(d_86032) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t204110 = T6_86018; ({ const Value t204111[] = {(less(d_86032, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t204110, NM(484), SITE(128908), t204111, uint32_t(1)); }); })}; invoke(t204108, NM(487), SITE(128909), t204109, uint32_t(2)); }); });
}
}
(void)({ const Value t204112 = P15_86019; ({ const Value t204113[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t204114 = T6_86018; ({ const Value t204115[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t204114, NM(484), SITE(128910), t204115, uint32_t(1)); }); })}; invoke(t204112, NM(487), SITE(128911), t204113, uint32_t(2)); }); });
if (less(get(T6_86018, NM(302), SITE(128912)), Value(3.0), 1)) {
{
(void)({ const Value t204116 = K2_86016; ({ const Value t204117[] = {Value((num(get(i_86017, NM(103), SITE(128913))) - 1.0)), Value((num(get(i_86017, NM(522), SITE(128914))) - 1.5)), ({ Obj* t204118 = object(4); copyInto(t204118, ({ const Value t204119 = K2_86016; ({ const Value t204120[] = {get(i_86017, NM(516), SITE(128915))}; invoke(t204119, NM(578), SITE(128916), t204120, uint32_t(1)); }); })); t204118->put(NM(588), TX(13176)); t204118->put(NM(258), TX(13177)); t204118->put(NM(370), Value(1.0)); Value{t204118}; })}; invoke(t204116, NM(579), SITE(128917), t204117, uint32_t(3)); }); });
(void)({ const Value t204121 = K2_86016; ({ const Value t204122[] = {add(get(i_86017, NM(103), SITE(128918)), Value(7.0)), Value((num(get(i_86017, NM(522), SITE(128919))) - 1.5)), ({ Obj* t204123 = object(3); copyInto(t204123, ({ const Value t204124 = K2_86016; ({ const Value t204125[] = {add(get(i_86017, NM(516), SITE(128920)), Value(1.0))}; invoke(t204124, NM(578), SITE(128921), t204125, uint32_t(1)); }); })); t204123->put(NM(370), Value((-1.0))); t204123->put(NM(84), TX(1079)); Value{t204123}; })}; invoke(t204121, NM(579), SITE(128922), t204122, uint32_t(3)); }); });
}
}
if (less(get(get(K2_86016, NM(207), SITE(128923)), NM(65), SITE(128924)), Value(0.01), 1)) {
(void)({ const Value t204126[] = {K2_86016, P15_86019, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t204126, uint32_t(6)); });
}
return undefined;
}
// teakhall 104782
Value w14182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86189 = c[0]; Value i_86190 = c[1]; Value T6_86191 = c[2]; 
Value P15_86192 = ({ const Value t204593[] = {K2_86189, T6_86191}; call(G.P0_3278, undefined, t204593, uint32_t(2)); }); const Value t204594 = T6_86191; needObject(t204594); Value r4_86193 = get(t204594, NM(61), SITE(129196)); Value wood5_86194 = ({ const Value t204595 = T6_86191; ({ const Value t204596[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t204595, NM(484), SITE(129197), t204596, uint32_t(1)); }); }); Value dark5_86195 = ({ const Value t204597 = T6_86191; ({ const Value t204598[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t204597, NM(484), SITE(129198), t204598, uint32_t(1)); }); }); Value roof6_86196 = ({ const Value t204599 = T6_86191; ({ const Value t204600[] = {({ Value t204602 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t204602, double(i32((num(({ const Value t204601[] = {Value(1.0)}; call(r4_86193, undefined, t204601, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t204599, NM(484), SITE(129199), t204600, uint32_t(1)); }); }); Value gold2_86197 = ({ const Value t204603 = T6_86191; ({ const Value t204604[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t204603, NM(484), SITE(129200), t204604, uint32_t(1)); }); });
(void)({ const Value t204605 = P15_86192; ({ const Value t204606[] = {({ const Value t204607 = global(NM(122), SITE(129201)); ({ const Value t204608[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w14183, "", 2, {}, 2))}; invoke(t204607, NM(123), SITE(129202), t204608, uint32_t(2)); }); }), dark5_86195, Value(Jmax(1.2, (0.4 * num(get(T6_86191, NM(302), SITE(129203))))))}; invoke(t204605, NM(210), SITE(129204), t204606, uint32_t(3)); }); });
(void)({ const Value t204609 = P15_86192; ({ const Value t204610[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood5_86194}; invoke(t204609, NM(488), SITE(129205), t204610, uint32_t(5)); }); });
(void)({ const Value t204611 = P15_86192; ({ const Value t204612[] = {({ Arr* t204613 = array(2); t204613->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t204613, ({ const Value t204614 = global(NM(122), SITE(129206)); ({ const Value t204615[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14184, "", 2, {}, 2))}; invoke(t204614, NM(123), SITE(129207), t204615, uint32_t(2)); }); })); Value{t204613}; }), wood5_86194, Value(1.0)}; invoke(t204611, NM(210), SITE(129208), t204612, uint32_t(3)); }); });
(void)({ const Value t204616 = P15_86192; ({ const Value t204617[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood5_86194}; invoke(t204616, NM(488), SITE(129209), t204617, uint32_t(5)); }); });
{ double e_86205 = 0.0;
for (; (e_86205 < 7.0); (e_86205 = (e_86205 + 1.0))) {
{
(void)({ const Value t204619 = P15_86192; ({ const Value t204620[] = {Value(((-14.4) + (e_86205 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_86205 == 3.0) ? ({ const Value t204621[] = {K2_86189, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t204621, uint32_t(3)); }) : dark5_86195)}; invoke(t204619, NM(488), SITE(129210), t204620, uint32_t(5)); }); });
(void)({ const Value t204622 = P15_86192; ({ const Value t204623[] = {listed({listed({Value(((-14.8) + (e_86205 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_86205 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_86205 * 4.4))), Value(5.9)})}), gold2_86197, Value(false)}; invoke(t204622, NM(487), SITE(129211), t204623, uint32_t(3)); }); });
}
} }

(void)f14185(0.0, 19.0, 6.8, 2.6, P15_86192, roof6_86196, gold2_86197, T6_86191);
(void)({ const Value t204624 = P15_86192; ({ const Value t204625[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood5_86194}; invoke(t204624, NM(488), SITE(129212), t204625, uint32_t(5)); }); });
(void)f14185(0.0, 12.0, 10.6, 2.2, P15_86192, roof6_86196, gold2_86197, T6_86191);
double y_86199 = 12.8; double w_86200 = 5.0;
{ double e_86213 = 0.0;
for (; (e_86213 < 4.0); (e_86213 = (e_86213 + 1.0))) {
{
(void)({ const Value t204627 = P15_86192; ({ const Value t204628[] = {Value(((-w_86200) * 0.7)), Value(y_86199), Value((w_86200 * 1.4)), Value(1.0), wood5_86194}; invoke(t204627, NM(488), SITE(129213), t204628, uint32_t(5)); }); });
(void)({ double t204629 = w_86200; f14185(0.0, t204629, (y_86199 + 0.9), 1.6, P15_86192, roof6_86196, gold2_86197, T6_86191); });
(void)(y_86199 = (y_86199 + 2.4));
(void)(w_86200 = (w_86200 * 0.74));
}
} }
(void)({ const Value t204630 = P15_86192; ({ const Value t204631[] = {listed({listed({listed({Value(0.0), Value(y_86199)}), listed({Value(0.0), Value((y_86199 + 3.0))})})}), gold2_86197, Value(Jmax(1.2, (0.24 * num(get(T6_86191, NM(302), SITE(129214))))))}; invoke(t204630, NM(210), SITE(129215), t204631, uint32_t(3)); }); });
(void)({ const Value t204632 = P15_86192; ({ const Value t204633[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t204634 = T6_86191; ({ const Value t204635[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t204634, NM(484), SITE(129216), t204635, uint32_t(1)); }); })}; invoke(t204632, NM(487), SITE(129217), t204633, uint32_t(2)); }); });
(void)({ const Value t204636 = P15_86192; ({ const Value t204637[] = {({ const Value t204638 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t204639[] = {Value(function(w14187, "", 1, {}, 2))}; invoke(t204638, NM(16), SITE(129218), t204639, uint32_t(1)); }); }), ({ const Value t204640[] = {K2_86189, Value(0.2)}; call(G.shade7_3279, undefined, t204640, uint32_t(2)); }), Value(0.8)}; invoke(t204636, NM(210), SITE(129219), t204637, uint32_t(3)); }); });
(void)({ const Value t204641 = P15_86192; ({ const Value t204642[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood5_86194, Value(1.2)}; invoke(t204641, NM(210), SITE(129220), t204642, uint32_t(3)); }); });
if (less(get(T6_86191, NM(302), SITE(129221)), Value(3.0), 1)) {
{ double e_86215 = 0.0;
for (; (e_86215 < 2.0); (e_86215 = (e_86215 + 1.0))) {
(void)({ const Value t204644 = K2_86189; ({ const Value t204645[] = {Value(({ double t204646 = (num(get(i_86190, NM(103), SITE(129222))) - 24.0); (t204646 - (e_86215 * 1.4)); })), Value((num(get(i_86190, NM(522), SITE(129223))) - 1.0)), made(SHAPE(2095), {TX(13179), TX(13179), TX(13141), Value((truthy(e_86215) ? 1.0 : (-1.0))), Value((truthy(e_86215) ? 0.7 : 1.0))})}; invoke(t204644, NM(579), SITE(129224), t204645, uint32_t(3)); }); });
} }
}
if (less(get(get(K2_86189, NM(207), SITE(129225)), NM(65), SITE(129226)), Value(0.01), 1)) {
(void)({ const Value t204647[] = {K2_86189, P15_86192, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_3243, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t204647, uint32_t(6)); });
}
return undefined;
}
// function 106088
Value w14276(const Call& c) { (void)c;     Value __86878 = c[0]; Value e_86879 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86879) * 2.0)))}), listed({Value((134.0 - (num(e_86879) * 13.0))), Value(15.0)})});
}
// honeystand 106667
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87309 = c[0]; Value q2_87310 = c[1]; Value T6_87311 = c[2]; 
Value P15_87312 = ({ const Value t207796[] = {K2_87309, get(T6_87311, NM(7), SITE(131089)), get(T6_87311, NM(8), SITE(131090)), get(T6_87311, NM(302), SITE(131091)), get(T6_87311, NM(190), SITE(131092))}; call(G.pen5_3198, undefined, t207796, uint32_t(5)); }); Value f3_87313 = get(T6_87311, NM(204), SITE(131093));
(void)({ const Value t207797 = T6_87311; ({ const Value t207798[] = {get(T6_87311, NM(7), SITE(131094)), get(T6_87311, NM(8), SITE(131095)), Value(1.6)}; invoke(t207797, NM(239), SITE(131096), t207798, uint32_t(3)); }); });
(void)({ const Value t207799 = P15_87312; ({ const Value t207800[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t207801[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_87313, undefined, t207801, uint32_t(1)); })}; invoke(t207799, NM(488), SITE(131097), t207800, uint32_t(5)); }); });
(void)({ const Value t207802 = P15_87312; ({ const Value t207803[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t207804[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_87313, undefined, t207804, uint32_t(1)); }), Value(1.3)}; invoke(t207802, NM(210), SITE(131098), t207803, uint32_t(3)); }); });
{ double e_87314 = 0.0;
for (; (e_87314 < 9.0); (e_87314 = (e_87314 + 1.0))) {
{
(void)({ const Value t207806 = P15_87312; ({ const Value t207807[] = {Value(((-1.45) + (e_87314 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t207808[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_87313, undefined, t207808, uint32_t(1)); })}; invoke(t207806, NM(488), SITE(131099), t207807, uint32_t(5)); }); });
(void)({ const Value t207809 = P15_87312; ({ const Value t207810[] = {Value(((-1.45) + (e_87314 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t207811[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_87313, undefined, t207811, uint32_t(1)); }), Value(false)}; invoke(t207809, NM(488), SITE(131100), t207810, uint32_t(6)); }); });
}
} }
{ double e_87315 = 0.0;
for (; (e_87315 < 3.0); (e_87315 = (e_87315 + 1.0))) {
{
(void)({ const Value t207813 = P15_87312; ({ const Value t207814[] = {listed({listed({Value((2.0 + (e_87315 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_87315 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_87315 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_87315 * 0.7))), Value(0.0)})}), ({ const Value t207815[] = {({ Value t207817 = G.STRONG_3112; element(t207817, Jmod(double(i32(num(({ double t207816 = e_87315; add(Value(t207816), get(q2_87310, NM(532), SITE(131101))); }))) & i32(255.0)), 9.0)); })}; call(f3_87313, undefined, t207815, uint32_t(1)); })}; invoke(t207813, NM(487), SITE(131102), t207814, uint32_t(2)); }); });
(void)({ const Value t207818 = P15_87312; ({ const Value t207819[] = {({ const Value t207820[] = {Value(e_87315), Value((2.2 + (e_87315 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t207820, uint32_t(7)); }), ({ const Value t207821[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_87313, undefined, t207821, uint32_t(1)); }), Value(false)}; invoke(t207818, NM(487), SITE(131103), t207819, uint32_t(3)); }); });
}
} }
(void)({ const Value t207822 = K2_87309; ({ const Value t207823[] = {Value((num(get(q2_87310, NM(103), SITE(131104))) - 2.2)), get(q2_87310, NM(522), SITE(131105)), ({ Obj* t207824 = object(3); copyInto(t207824, ({ const Value t207825 = K2_87309; ({ const Value t207826[] = {get(q2_87310, NM(532), SITE(131106))}; invoke(t207825, NM(578), SITE(131107), t207826, uint32_t(1)); }); })); t207824->put(NM(361), TX(1417)); t207824->put(NM(370), Value(1.0)); Value{t207824}; })}; invoke(t207822, NM(579), SITE(131108), t207823, uint32_t(3)); }); });
(void)({ const Value t207827 = K2_87309; ({ const Value t207828[] = {add(get(q2_87310, NM(103), SITE(131109)), Value(0.2)), add(get(q2_87310, NM(522), SITE(131110)), Value(0.4)), ({ Obj* t207829 = object(3); copyInto(t207829, ({ const Value t207830 = K2_87309; ({ const Value t207831[] = {add(get(q2_87310, NM(532), SITE(131111)), Value(1.0))}; invoke(t207830, NM(578), SITE(131112), t207831, uint32_t(1)); }); })); t207829->put(NM(361), TX(1324)); t207829->put(NM(818), TX(1388)); Value{t207829}; })}; invoke(t207827, NM(579), SITE(131113), t207828, uint32_t(3)); }); });
return undefined;
}
// species 108940
Value w14532(const Call& c) { (void)c;     Value r4_87981 = c[0]; 
return (less(r4_87981, Value(0.3), 0) ? listed({TX(2566), Value(6.0), Value(12.0)}) : (less(r4_87981, Value(0.5), 0) ? listed({TX(1494), Value(2.4), Value(4.4)}) : (less(r4_87981, Value(0.9), 0) ? listed({TX(34), Value(7.0), Value(14.0)}) : listed({TX(13314), Value(1.0), Value(2.0)}))));
}
// species 109359
Value w14542(const Call& c) { (void)c;     Value r4_87991 = c[0]; 
return (less(r4_87991, Value(0.46), 0) ? listed({TX(13320), Value(14.0), Value(22.0)}) : (less(r4_87991, Value(0.72), 0) ? listed({TX(34), Value(5.0), Value(9.0)}) : (less(r4_87991, Value(0.9), 0) ? listed({TX(24), Value(1.6), Value(3.2)}) : listed({TX(35), Value(9.0), Value(13.0)}))));
}
// share5 109749
Value w14589(const Call& c) { (void)c;     Value K2_88154 = c[0]; Value X_88155 = c[1]; Value k_88156 = c[2]; 
return ({ const Value t209519 = get(K2_88154, NM(515), SITE(132047)); ({ const Value t209520[] = {X_88155, Value(function(w14590, "", 1, {k_88156}, 2))}; invoke(t209519, NM(267), SITE(132048), t209520, uint32_t(2)); }); });
}
// planted2 110014
Value w14591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88158 = c[0]; Value X_88159 = c[1]; Value z_88160 = c[2]; 
return Value(less(({ const Value t209521[] = {get(get(K2_88158, NM(515), SITE(132049)), NM(516), SITE(132050)), Value((1740.0 + (less(z_88160, Value(400.0), 1) ? 3.0 : (less(z_88160, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_88159) / ((num(z_88160) * 0.8) + 150.0)))}; call(G.noise_269, undefined, t209521, uint32_t(3)); }), Value((-0.12)), 1));
}
// gatoreyes 111368
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89110 = c[0]; Value q2_89111 = c[1]; Value T6_89112 = c[2]; 
const Value t212536 = K2_89110; needObject(t212536); Value c2_89113 = get(t212536, NM(186), SITE(133901)); Value css12_89114 = get(t212536, NM(479), SITE(133902)); Value L5_89115 = get(t212536, NM(207), SITE(133903)); Value lev_89116 = ({ const Value t212537[] = {K2_89110, get(q2_89111, NM(103), SITE(133904))}; call(G.lev__3484, undefined, t212537, uint32_t(2)); }); double a2_89117 = ({ Value t212540 = ({ const Value t212538[] = {get(L5_89115, NM(65), SITE(133905)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t212538, uint32_t(3)); }); (num(t212540) * ((std::fabs(({ Value t212539 = get(K2_89110, NM(103), SITE(133906)); (num(t212539) - num(get(q2_89111, NM(103), SITE(133907)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_89117 < 0.02)) {
return undefined;
}
{ double j_89118 = 0.0;
for (; (j_89118 < 5.0); (j_89118 = (j_89118 + 1.0))) {
{
double z_89119 = (num(({ Value t212542 = get(q2_89111, NM(522), SITE(133908)); add(t212542, Value((2.0 * j_89118))); })) - 4.0); double X_89120 = ({ double t212545 = (num(get(q2_89111, NM(103), SITE(133909))) - 10.0); (t212545 + (22.0 * num(({ const Value t212543 = T6_89112; ({ const Value t212544[] = {Value(j_89118)}; invoke(t212543, NM(61), SITE(133910), t212544, uint32_t(1)); }); })))); }); double m3_89121 = ({ Value t212546 = get(K2_89110, NM(116), SITE(133911)); (num(t212546) / num(add(Value(z_89119), get(K2_89110, NM(517), SITE(133912))))); }); Value x_89122 = ({ const Value t212547 = K2_89110; ({ const Value t212548[] = {Value(X_89120), Value(z_89119)}; invoke(t212547, NM(523), SITE(133913), t212548, uint32_t(2)); }); }); double y_89123 = (num(({ const Value t212549 = K2_89110; ({ const Value t212550[] = {lev_89116, Value(z_89119)}; invoke(t212549, NM(524), SITE(133914), t212550, uint32_t(2)); }); })) - (0.14 * m3_89121)); double dim15_89124 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t212551 = (num(get(K2_89110, NM(507), SITE(133915))) * 0.23); (t212551 + (j_89118 * 1.9)); }))) * 6.0))));
for (Walk t212552(listed({Value((-0.13)), Value(0.13)})); t212552.next();) { Value d_89125 = t212552.now();
{
(void)({ const Value t212554 = ({ const Value t212553[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_89117 * dim15_89124))}; call(css12_89114, undefined, t212553, uint32_t(2)); }); set(c2_89113, NM(27), t212554, SITE(133916)); t212554; });
(void)({ const Value t212555 = c2_89113; invoke(t212555, NM(119), SITE(133917), nullptr, uint32_t(0)); });
(void)({ const Value t212556 = c2_89113; ({ const Value t212557[] = {add(x_89122, Value(((num(d_89125) * m3_89121) * 1.4))), Value(y_89123), Value(Jmax(1.0, (0.06 * m3_89121))), Value(0.0), Value(G.TAU44_3433)}; invoke(t212556, NM(275), SITE(133918), t212557, uint32_t(5)); }); });
(void)({ const Value t212558 = c2_89113; invoke(t212558, NM(204), SITE(133919), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// levOf 112047
Value w14772(const Call& c) { (void)c;     Value K2_89454 = c[0]; Value X_89455 = c[1]; 
return ({ Value t213399 = ({ const Value t213396 = ({ const Value t213395 = ({ Value t213388; t213388 = ({ const Value t213390 = get(({ Value t213389 = get(K2_89454, NM(619), SITE(134443)); element(t213389, get(K2_89454, NM(620), SITE(134444))); }), NM(676), SITE(134445)); if (t213390.none()) goto L213387; get(t213390, NM(677), SITE(134446)); }); L213387: t213388; }); truthy(t213395) ? t213395 : ({ Value t213392; t213392 = ({ const Value t213394 = get(({ Value t213393 = get(K2_89454, NM(619), SITE(134447)); element(t213393, get(K2_89454, NM(622), SITE(134448))); }), NM(676), SITE(134449)); if (t213394.none()) goto L213391; get(t213394, NM(677), SITE(134450)); }); L213391: t213392; }); }); truthy(t213396) ? t213396 : Value(0.0); }); add(t213399, Value(Jmax(0.0, (num(({ const Value t213397 = get(K2_89454, NM(515), SITE(134451)); ({ const Value t213398[] = {X_89455}; invoke(t213397, NM(42), SITE(134452), t213398, uint32_t(1)); }); })) - 5.5)))); });
}
// carriage 113910
Value w14909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90429 = c[0]; Value q2_90430 = c[1]; Value T6_90431 = c[2]; 
double dir_90432 = (less(({ const Value t216556 = T6_90431; ({ const Value t216557[] = {Value(1.0)}; invoke(t216556, NM(61), SITE(136151), t216557, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216559 = listOf(({ const Value t216558[] = {K2_90429, T6_90431, Value(1.5), Value(36.0)}; call(G.pace3_3551, undefined, t216558, uint32_t(4)); })); Value u_90433 = element(t216559, 0.0); Value a2_90434 = element(t216559, 1.0); Value f3_90435 = get(T6_90431, NM(204), SITE(136152));
(void)({ const Value t216560[] = {K2_90429, a2_90434, Value(function(w14910, "", 0, {q2_90430, Value(dir_90432), u_90433, K2_90429, T6_90431, f3_90435}, 2))}; call(G.faded2_3552, undefined, t216560, uint32_t(3)); });
return undefined;
}
// function 113947
Value w14913(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90451 = c.fn->held_()[0]; const double dir_90453 = num(c.fn->held_()[1]); const Value u_90454 = c.fn->held_()[2]; const Value K2_90450 = c.fn->held_()[3]; const Value T6_90452 = c.fn->held_()[4];   
{ double e_90456 = 0.0;
for (; (e_90456 < 5.0); (e_90456 = (e_90456 + 1.0))) {
{
Value X_90457 = ({ Value t216638 = get(q2_90451, NM(103), SITE(136189)); add(t216638, Value((dir_90453 * (num(u_90454) - (e_90456 * 1.5))))); }); const Value t216640 = listOf(({ const Value t216639[] = {K2_90450, X_90457, get(q2_90451, NM(522), SITE(136190))}; call(G.foot4_3249, undefined, t216639, uint32_t(3)); })); Value x_90458 = element(t216640, 0.0); Value y_90459 = element(t216640, 1.0); Value m3_90460 = element(t216640, 2.0); Value P15_90461 = ({ const Value t216641[] = {K2_90450, x_90458, y_90459, m3_90460, get(T6_90452, NM(190), SITE(136191)), Value(dir_90453)}; call(G.pen5_3198, undefined, t216641, uint32_t(6)); }); Value f3_90462 = get(T6_90452, NM(204), SITE(136192));
(void)({ const Value t216642 = K2_90450; ({ const Value t216643[] = {X_90457, get(q2_90451, NM(522), SITE(136193)), ({ Obj* t216644 = object(5); copyInto(t216644, ({ const Value t216645 = K2_90450; ({ const Value t216646[] = {({ Value t216647 = get(q2_90451, NM(532), SITE(136194)); add(t216647, Value(e_90456)); })}; invoke(t216645, NM(578), SITE(136195), t216646, uint32_t(1)); }); })); t216644->put(NM(588), TX(13486)); t216644->put(NM(258), TX(516)); t216644->put(NM(370), Value(dir_90453)); t216644->put(NM(784), Value((num(u_90454) * 4.0))); Value{t216644}; })}; invoke(t216642, NM(579), SITE(136196), t216643, uint32_t(3)); }); });
(void)({ const Value t216648 = P15_90461; ({ const Value t216649[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t216650[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_90462, undefined, t216650, uint32_t(1)); })}; invoke(t216648, NM(487), SITE(136197), t216649, uint32_t(2)); }); });
(void)({ const Value t216651 = P15_90461; ({ const Value t216652[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t216653[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_90462, undefined, t216653, uint32_t(1)); }), Value(false)}; invoke(t216651, NM(488), SITE(136198), t216652, uint32_t(6)); }); });
if (truthy(e_90456)) {
(void)({ const Value t216654 = P15_90461; ({ const Value t216655[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t216656[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_90462, undefined, t216656, uint32_t(1)); }), Value(1.4)}; invoke(t216654, NM(210), SITE(136199), t216655, uint32_t(3)); }); });
} else {
{
(void)({ const Value t216657 = P15_90461; ({ const Value t216658[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t216659[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_90462, undefined, t216659, uint32_t(1)); })}; invoke(t216657, NM(488), SITE(136200), t216658, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// each3 114160
Value w14936(const Call& c) { (void)c;     Value K2_90571 = c[0]; Value z_90572 = c[1]; Value G23_90573 = c[2]; Value f3_90574 = c[3]; 
double m3_90575 = ({ Value t216918 = get(K2_90571, NM(116), SITE(136342)); (num(t216918) / num(add(z_90572, get(K2_90571, NM(517), SITE(136343))))); }); double a2_90576 = (std::floor((num(({ Value t216922 = get(K2_90571, NM(103), SITE(136344)); add(t216922, Value(((({ Value t216921 = get(get(K2_90571, NM(488), SITE(136345)), NM(7), SITE(136346)); (num(t216921) - num(({ const Value t216919 = K2_90571; ({ const Value t216920[] = {get(K2_90571, NM(103), SITE(136347)), z_90572}; invoke(t216919, NM(523), SITE(136348), t216920, uint32_t(2)); }); }))); }) - 60.0) / m3_90575))); })) / num(G23_90573))) - 1.0); double b_90577 = std::ceil((num(({ Value t216926 = get(K2_90571, NM(103), SITE(136349)); add(t216926, Value(((({ Value t216925 = get(K2_90571, NM(526), SITE(136350)); (num(t216925) - num(({ const Value t216923 = K2_90571; ({ const Value t216924[] = {get(K2_90571, NM(103), SITE(136351)), z_90572}; invoke(t216923, NM(523), SITE(136352), t216924, uint32_t(2)); }); }))); }) + 60.0) / m3_90575))); })) / num(G23_90573)));
{ double i_90578 = a2_90576;
for (; (i_90578 <= b_90577); (i_90578 = (i_90578 + 1.0))) {
(void)({ const Value t216928[] = {Value(i_90578), Value((i_90578 * num(G23_90573))), Value(m3_90575)}; call(f3_90574, undefined, t216928, uint32_t(3)); });
} }
return undefined;
}
// r4 114326
Value f14954(double n3_90643, Value i_90627, Box* e_90634) { Globals& G = *now_; 
return ({ const Value t217107[] = {get(i_90627, NM(516), SITE(136461)), e_90634->v, Value(n3_90643)}; call(G.hash_268, undefined, t217107, uint32_t(3)); });
}
// species 114872
Value w14996(const Call& c) { (void)c;     Value r4_90736 = c[0]; 
return (less(r4_90736, Value(0.4), 0) ? listed({TX(2242), Value(10.0), Value(15.0)}) : (less(r4_90736, Value(0.7), 0) ? listed({TX(2241), Value(7.0), Value(11.0)}) : listed({TX(2243), Value(7.0), Value(11.0)})));
}
// airAt 115712
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value w_90894 = c[0]; Value s2_90895 = c[1]; 
return Value(!!truthy(({ const Value t217464[] = {w_90894, s2_90895}; call(G.roofOver_3633, undefined, t217464, uint32_t(2)); })));
}
// stack 116068
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91113 = c[0]; Value w_91114 = c[1]; Value h4_91115 = c[2]; Value sd_91116 = c[3]; 
double n3_91117 = Jmax(2.0, Jround((num(h4_91115) / 10.0))); double hh_91118 = (num(h4_91115) / n3_91117);
{ Box* i_91119 = box(Value(0.0));
for (bool t217848 = false;; t217848 = true) { if (t217848) { i_91119 = box(i_91119->v); (i_91119->v = Value((num(i_91119->v) + 1.0)));
 } if (!less(i_91119->v, Value(n3_91117), 0)) break;
{
double W9_91121 = (num(w_91114) * (0.66 + (0.3 * num(f15104(1.0, sd_91116, i_91119))))); double x_91122 = ({ double t217849 = (num(w_91114) - W9_91121); (t217849 * (num(f15104(2.0, sd_91116, i_91119)) - 0.5)); }); Value q2_91123 = ({ Value t217850 = listed({element(G.STONE3_3655, 0.0), element(G.STONE3_3655, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_3655, 4.0)}); element(t217850, double(i32((num(f15104(3.0, sd_91116, i_91119)) * 5.0)) | i32(0.0))); });
(void)({ const Value t217851 = B14_91113; ({ const Value t217852[] = {Value((x_91122 - (W9_91121 / 2.0))), Value((num(i_91119->v) * hh_91118)), Value(W9_91121), Value((hh_91118 - 0.7)), q2_91123}; invoke(t217851, NM(488), SITE(136961), t217852, uint32_t(5)); }); });
(void)({ const Value t217853 = B14_91113; ({ const Value t217854[] = {Value(((x_91122 - (W9_91121 / 2.0)) + 0.7)), Value(((x_91122 + (W9_91121 / 2.0)) - 0.7)), Value(((num(i_91119->v) * hh_91118) + 0.8)), Value(((num(add(i_91119->v, Value(1.0))) * hh_91118) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_91116, i_91119->v), Value(0.66)}; invoke(t217853, NM(1738), SITE(136962), t217854, uint32_t(10)); }); });
if (less(f15104(4.0, sd_91116, i_91119), Value(0.7), 0)) {
(void)({ const Value t217855 = B14_91113; ({ const Value t217856[] = {Value((x_91122 - (W9_91121 / 2.0))), Value(((num(add(i_91119->v, Value(1.0))) * hh_91118) - 0.8)), Value((W9_91121 * (0.4 + (0.6 * num(f15104(5.0, sd_91116, i_91119)))))), Value(1.5), add(sd_91116, i_91119->v)}; invoke(t217855, NM(97), SITE(136963), t217856, uint32_t(5)); }); });
}
if (less(f15104(6.0, sd_91116, i_91119), Value(0.3), 0)) {
(void)({ const Value t217857 = B14_91113; ({ const Value t217858[] = {Value((x_91122 + (W9_91121 * 0.2))), Value(((num(i_91119->v) * hh_91118) + 1.0)), Value((W9_91121 * 0.2)), Value((hh_91118 - 3.0)), ({ const Value t217859 = B14_91113; ({ const Value t217860[] = {G.ROSE_3650, Value(0.5), Value(0.3)}; invoke(t217859, NM(220), SITE(136964), t217860, uint32_t(3)); }); }), Value(0.0)}; invoke(t217857, NM(488), SITE(136965), t217858, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t217861[] = {B14_91113, Value((num(w_91114) * 0.5)), h4_91115, sd_91116}; call(G.roofing_3664, undefined, t217861, uint32_t(4)); });
return undefined;
}
// tower 116640
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91497 = c[0]; 
for (Walk t218691(listed({Value((-0.7)), Value(0.7)})); t218691.next();) { Value x_91498 = t218691.now();
(void)({ const Value t218692 = B14_91497; ({ const Value t218693[] = {listed({listed({x_91498, Value(0.0)}), listed({Value((num(x_91498) * 0.8)), Value(7.4)})}), G.WHITE19_3668, Value(0.14)}; invoke(t218692, NM(49), SITE(137292), t218693, uint32_t(3)); }); });
}
{ double y_91499 = 0.4;
for (; (y_91499 < 7.2); (void)(y_91499 = (y_91499 + 0.4))) {
(void)({ const Value t218695 = B14_91497; ({ const Value t218696[] = {listed({listed({Value((-0.7)), Value(y_91499)}), listed({Value(0.7), Value(y_91499)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t218695, NM(49), SITE(137293), t218696, uint32_t(3)); }); });
} }
(void)({ const Value t218697 = B14_91497; ({ const Value t218698[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t218697, NM(488), SITE(137294), t218698, uint32_t(5)); }); });
(void)({ const Value t218699 = B14_91497; ({ const Value t218700[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE19_3668, Value(0.06)}; invoke(t218699, NM(49), SITE(137295), t218700, uint32_t(3)); }); });
(void)({ const Value t218701 = B14_91497; ({ const Value t218702[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE19_3668, Value(0.06)}; invoke(t218701, NM(49), SITE(137296), t218702, uint32_t(3)); }); });
return undefined;
}
// parasol 116647
Value w15172(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91500 = c[0]; Value w_91501 = c[1]; Value h4_91502 = c[2]; Value sd_91503 = c[3]; 
Value q2_91504 = ({ Value t218703 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t218703, Jmod(num(sd_91503), 3.0)); });
(void)({ const Value t218704 = B14_91500; ({ const Value t218705[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE19_3668, Value(0.06)}; invoke(t218704, NM(49), SITE(137297), t218705, uint32_t(3)); }); });
(void)({ const Value t218706 = B14_91500; ({ const Value t218707[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_91504}; invoke(t218706, NM(487), SITE(137298), t218707, uint32_t(2)); }); });
(void)({ const Value t218708 = B14_91500; ({ const Value t218709[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t218708, NM(487), SITE(137299), t218709, uint32_t(3)); }); });
(void)({ const Value t218710 = B14_91500; ({ const Value t218711[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t218710, NM(488), SITE(137300), t218711, uint32_t(6)); }); });
return undefined;
}
// hives 116680
Value w15179(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91536 = c[0]; 
(void)({ const Value t218752 = E2_91536; ({ const Value t218753[] = {TX(13596), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t218752, NM(691), SITE(137332), t218753, uint32_t(5)); }); });
(void)({ const Value t218754 = E2_91536; ({ const Value t218755[] = {Value(1.0), Value(2.7), made(SHAPE(2149), {TX(117), Value((-1.0)), Value(2.0), TX(13597), TX(13597), TX(13597), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218754, NM(425), SITE(137333), t218755, uint32_t(3)); }); });
(void)({ Value t218759 = get(get(E2_91536, NM(1204), SITE(137335)), NM(186), SITE(137336)); ({ const Value t218758 = ({ const Value t218756 = E2_91536; ({ const Value t218757[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t218756, NM(178), SITE(137334), t218757, uint32_t(1)); }); }); set(t218759, NM(27), t218758, SITE(137337)); t218758; }); });
{ double i_91537 = 0.0;
for (; (i_91537 < 9.0); (i_91537 = (i_91537 + 1.0))) {
{
double a2_91538 = ({ double t218763 = ({ Value t218762 = get(E2_91536, NM(174), SITE(137338)); (num(t218762) * num(add(Value(1.2), ({ const Value t218761[] = {Value(i_91537), Value(3.0)}; call(G.hash_268, undefined, t218761, uint32_t(2)); })))); }); (t218763 + (i_91537 * 2.0)); });
(void)({ const Value t218764 = get(get(E2_91536, NM(1204), SITE(137339)), NM(186), SITE(137340)); ({ const Value t218765[] = {({ const Value t218766 = get(E2_91536, NM(892), SITE(137341)); ({ const Value t218767[] = {Value((std::sin(a2_91538) * num(add(Value(1.0), ({ const Value t218768[] = {Value(i_91537), Value(4.0)}; call(G.hash_268, undefined, t218768, uint32_t(2)); })))))}; invoke(t218766, NM(481), SITE(137342), t218767, uint32_t(1)); }); }), ({ const Value t218769 = get(E2_91536, NM(892), SITE(137343)); ({ const Value t218770[] = {Value((1.1 + (0.7 * std::sin(((a2_91538 * 1.7) + i_91537)))))}; invoke(t218769, NM(485), SITE(137344), t218770, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t218764, NM(46), SITE(137345), t218765, uint32_t(4)); }); });
}
} }
return undefined;
}
// still6 117832
Value w15260(const Call& c) { (void)c;     Value K2_91802 = c[0]; Value Q6_91803 = c[1]; Value name_91804 = c[2]; Value f3_91805 = c[3]; Value X_91806 = c[4]; Value z_91807 = c[5]; Value i_91808 = c[6]; Value w_91809 = c[7]; Value h4_91810 = c[8]; 
double v_91811 = Jmod(std::fabs(num(i_91808)), 3.0);
(void)({ const Value t219373 = K2_91802; ({ const Value t219374[] = {TX(2298), made(SHAPE(2176), {glue({TX(13621), name_91804, TX(254), Value(v_91811)}), w_91809, Value((-0.4)), h4_91810, X_91806, z_91807, add(({ const Value t219375 = Q6_91803; ({ const Value t219376[] = {X_91806}; invoke(t219375, NM(611), SITE(137799), t219376, uint32_t(1)); }); }), Value(0.3)), Value(function(w15261, "paint", 1, {f3_91805, z_91807, Value(v_91811), name_91804}, 2))})}; invoke(t219373, NM(1728), SITE(137800), t219374, uint32_t(2)); }); });
return undefined;
}
// function 119917
Value w15348(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92080 = c.fn->held_()[0]; const Value B14_92081 = c.fn->held_()[1];  Value c2_92082 = c[0]; 
Value K2_92083 = ({ const Value t219928[] = {c2_92082, null, add(Value(3.0), i_92080), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3801, undefined, t219928, uint32_t(6)); }); double k_92084 = (1.0 - (0.5 * num(get(B14_92081, NM(126), SITE(138087)))));
(void)({ Value t219930 = get(K2_92083, NM(207), SITE(138088)); ({ const Value t219929 = Value(function(w15349, "", 1, {Value(k_92084), B14_92081}, 2)); set(t219930, NM(193), t219929, SITE(138089)); t219929; }); });
(void)f3463(K2_92083, Value(0.0), Value(1.0), ({ Obj* t219931 = object(6); copyInto(t219931, f3460(Value(((311.0 * num(i_92080)) + 17.0)))); copyInto(t219931, ((Jmod(num(i_92080), 5.0) == 4.0) ? made(SHAPE(595), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t219931->put(NM(370), Value((truthy(double(i32(num(i_92080)) & i32(1.0))) ? 1.0 : (-1.0)))); t219931->put(NM(361), ({ Value t219932 = listed({TX(635), TX(637), TX(636), TX(635), TX(637), TX(1213)}); element(t219932, Jmod(num(i_92080), 6.0)); })); t219931->put(NM(80), Value(Jmod((num(i_92080) * 7.0), 97.0))); t219931->put(NM(323), Value((0.25 + (0.1 * num(get(B14_92081, NM(126), SITE(138090))))))); Value{t219931}; }), 0.0);
return undefined;
}
// function 120537
Value w15390(const Call& c) { (void)c;     Value v_92409 = c[0]; 
return Value((num(v_92409) * 0.86));
}
// shop 120659
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92477 = c[0]; Value i_92478 = c[1]; Value B14_92479 = c[2]; Value T6_92480 = c[3]; 
(void)({ const double t221239 = 1.0; set(get(K2_92477, NM(186), SITE(138848)), NM(290), Value(t221239), SITE(138849)); t221239; });
Value P15_92481 = ({ const Value t221240[] = {K2_92477, ({ const Value t221241 = B14_92479; ({ const Value t221242[] = {Value(0.0)}; invoke(t221241, NM(481), SITE(138850), t221242, uint32_t(1)); }); }), ({ const Value t221243 = B14_92479; ({ const Value t221244[] = {Value(0.0)}; invoke(t221243, NM(485), SITE(138851), t221244, uint32_t(1)); }); }), get(B14_92479, NM(302), SITE(138852)), get(T6_92480, NM(190), SITE(138853))}; call(G.pen5_3198, undefined, t221240, uint32_t(5)); }); Value mat5_92482 = Value(function(w15400, "mat5", 1, {K2_92477, T6_92480}, 2));
(void)({ const Value t221245 = Value(function(w15401, "", 1, {T6_92480}, 2)); set(mat5_92482, NM(1757), t221245, SITE(138854)); t221245; });
(void)({ const Value t221246 = G.SHOP2_3834; const Value t221247 = element(t221246, ({ const Value t221248[] = {i_92478}; call(G.kindOf7_3827, undefined, t221248, uint32_t(1)); })); ({ const Value t221249[] = {K2_92477, i_92478, B14_92479, T6_92480, P15_92481, mat5_92482}; call(t221247, t221246, t221249, uint32_t(6)); }); });
return undefined;
}
// lander 121227
Value w15435(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92604 = c[0]; Value i_92605 = c[1]; Value T6_92606 = c[2]; 
Value P15_92607 = ({ const Value t221427[] = {K2_92604, i_92605, T6_92606}; call(G.begin2_3862, undefined, t221427, uint32_t(3)); }); Value mat5_92608 = ({ const Value t221428[] = {K2_92604, T6_92606}; call(G.matOf_3879, undefined, t221428, uint32_t(2)); }); const Value t221429 = K2_92604; needObject(t221429); Value c2_92609 = get(t221429, NM(186), SITE(138993)); Value r4_92610 = get(T6_92606, NM(61), SITE(138994));
(void)({ const Value t221430 = P15_92607; ({ const Value t221431[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t221430, NM(210), SITE(138995), t221431, uint32_t(3)); }); });
for (Walk t221432(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t221432.next();) { Value x_92611 = t221432.now();
(void)({ const Value t221433 = P15_92607; ({ const Value t221434[] = {listed({listed({Value((num(x_92611) - 0.5)), Value(0.12)}), listed({add(x_92611, Value(0.5)), Value(0.12)}), listed({add(x_92611, Value(0.3)), Value(0.0)}), listed({Value((num(x_92611) - 0.3)), Value(0.0)})}), ({ const Value t221435[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_92608, undefined, t221435, uint32_t(1)); })}; invoke(t221433, NM(487), SITE(138996), t221434, uint32_t(2)); }); });
}
(void)({ const Value t221436 = P15_92607; ({ const Value t221437[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t221438[] = {G.GOLD5_3860}; call(mat5_92608, undefined, t221438, uint32_t(1)); })}; invoke(t221436, NM(487), SITE(138997), t221437, uint32_t(2)); }); });
(void)({ const Value t221439 = P15_92607; ({ const Value t221440[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t221441 = T6_92606; ({ const Value t221442[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t221441, NM(484), SITE(138998), t221442, uint32_t(1)); }); }), Value(0.8)}; invoke(t221439, NM(210), SITE(138999), t221440, uint32_t(3)); }); });
(void)({ const Value t221443 = P15_92607; ({ const Value t221444[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t221445[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_92608, undefined, t221445, uint32_t(1)); })}; invoke(t221443, NM(487), SITE(139000), t221444, uint32_t(2)); }); });
(void)({ const Value t221446 = P15_92607; ({ const Value t221447[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t221448[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_92608, undefined, t221448, uint32_t(1)); })}; invoke(t221446, NM(487), SITE(139001), t221447, uint32_t(2)); }); });
(void)({ const Value t221449 = P15_92607; ({ const Value t221450[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t221451[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92608, undefined, t221451, uint32_t(1)); })}; invoke(t221449, NM(487), SITE(139002), t221450, uint32_t(2)); }); });
(void)({ const Value t221452 = P15_92607; ({ const Value t221453[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t221454[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92608, undefined, t221454, uint32_t(1)); })}; invoke(t221452, NM(487), SITE(139003), t221453, uint32_t(2)); }); });
(void)({ const Value t221455 = P15_92607; ({ const Value t221456[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t221455, NM(210), SITE(139004), t221456, uint32_t(1)); }); });
(void)({ const Value t221457 = P15_92607; ({ const Value t221458[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t221459[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_92608, undefined, t221459, uint32_t(1)); }), Value(true)}; invoke(t221457, NM(349), SITE(139005), t221458, uint32_t(5)); }); });
if (less(({ const Value t221460[] = {Value(1.0)}; call(r4_92610, undefined, t221460, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t221461 = G.littles11_3884; ({ const Value t221462[] = {K2_92604, made(SHAPE(2194), {Value(function(w15436, "r", 1, {r4_92610}, 2)), get(i_92605, NM(516), SITE(139006))}), made(SHAPE(2195), {({ const Value t221463 = P15_92607; ({ const Value t221464[] = {Value(9.0)}; invoke(t221463, NM(481), SITE(139007), t221464, uint32_t(1)); }); }), ({ const Value t221465 = P15_92607; ({ const Value t221466[] = {Value(0.0)}; invoke(t221465, NM(485), SITE(139008), t221466, uint32_t(1)); }); }), get(P15_92607, NM(302), SITE(139009)), get(T6_92606, NM(49), SITE(139010))})}; invoke(t221461, NM(3364), SITE(139011), t221462, uint32_t(3)); }); });
}
for (Walk t221467(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t221467.next();) { const Value t221468 = listOf(t221467.now()); Value x_92613 = element(t221468, 0.0); Value s2_92614 = element(t221468, 1.0);
(void)({ const Value t221469[] = {K2_92604, add(get(i_92605, NM(103), SITE(139012)), x_92613), ({ Value t221470 = get(i_92605, NM(522), SITE(139013)); add(t221470, Value((less(x_92613, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t221471 = object(2); t221471->put(NM(370), Value((truthy(double(i32(num(s2_92614)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t221471, ({ const Value t221472[] = {K2_92604, get(i_92605, NM(103), SITE(139014)), add(Value(Jmod(num(get(i_92605, NM(516), SITE(139015))), 7.0)), s2_92614)}; call(G.leap2_3873, undefined, t221472, uint32_t(3)); })); Value{t221471}; })}; call(G.who_3872, undefined, t221469, uint32_t(4)); });
}
(void)({ c2_92609; undefined; });
return undefined;
}
// upTo 121847
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value z_92976 = c[0]; 
{ double i_92977 = 1.0;
for (; ({ double t222443 = i_92977; less(Value(t222443), lengthOf(G.RISE2_3894, SITE(139623)), 0); }); (i_92977 = (i_92977 + 1.0))) {
if (less(z_92976, element(({ Value t222444 = G.RISE2_3894; element(t222444, i_92977); }), 0.0), 2)) {
{
const Value t222446 = listOf(({ Value t222445 = G.RISE2_3894; element(t222445, (i_92977 - 1.0)); })); Value a2_92978 = element(t222446, 0.0); Value p_92979 = element(t222446, 1.0); const Value t222448 = listOf(({ Value t222447 = G.RISE2_3894; element(t222447, i_92977); })); Value b_92980 = element(t222448, 0.0); Value q2_92981 = element(t222448, 1.0);
return ({ const Value t222449[] = {p_92979, q2_92981, Value(Jmax(0.0, ({ double t222450 = (num(z_92976) - num(a2_92978)); (t222450 / (num(b_92980) - num(a2_92978))); })))}; call(G.mix3_265, undefined, t222449, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// fireworks 122137
Value w15520(const Call& c) { (void)c;     Value d_93060 = c[0]; 
return Value((less(d_93060, Value(200.0), 1) && less(d_93060, Value(244.0), 0)));
}
// function 124557
Value w15668(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93855 = c.fn->held_()[0]; const Value P15_93856 = c.fn->held_()[1]; const Value seed2_93858 = c.fn->held_()[2];  const Value t223856 = listOf(c[0]); Value a2_93859 = element(t223856, 0.0); Value h4_93860 = element(t223856, 1.0); Value n3_93861 = element(t223856, 2.0); Value e_93862 = c[1]; 
return ({ const Value t223857[] = {K2_93855, P15_93856, a2_93859, h4_93860, n3_93861, ({ const Value t223858[] = {add(seed2_93858, e_93862), Value(6.0)}; call(G.mod2_3982, undefined, t223858, uint32_t(2)); })}; call(G.grow2_3969, undefined, t223857, uint32_t(6)); });
}
// shinkansen 125301
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93966 = c[0]; Value i_93967 = c[1]; Value T6_93968 = c[2]; 
Value w_93969 = ({ const Value t224115 = G.SLOPES_4053; ({ const Value t224116[] = {get(K2_93966, NM(515), SITE(140376))}; invoke(t224115, NM(75), SITE(140377), t224116, uint32_t(1)); }); });
if (!truthy(w_93969)) {
(void)({ const Value t224117 = G.SLOPES_4053; ({ const Value t224118[] = {get(K2_93966, NM(515), SITE(140378)), (w_93969 = construct(global(NM(653), SITE(140379)), nullptr, uint32_t(0)))}; invoke(t224117, NM(76), SITE(140380), t224118, uint32_t(2)); }); });
}
Box* l_93970 = box(({ const Value t224119 = w_93969; ({ const Value t224120[] = {get(i_93967, NM(103), SITE(140381))}; invoke(t224119, NM(75), SITE(140382), t224120, uint32_t(1)); }); }));
if (!truthy(l_93970->v)) {
{
Value g_93973 = Value(array());
{ double e_93975 = (-15.0);
for (; (e_93975 <= 15.0); (e_93975 = (e_93975 + 1.0))) {
(void)({ const Value t224122 = g_93973; ({ const Value t224123[] = {Value(({ Value t224129 = ({ const Value t224124 = get(K2_93966, NM(104), SITE(140383)); ({ const Value t224125[] = {({ Value t224126 = get(i_93967, NM(103), SITE(140384)); add(t224126, Value((e_93975 * 100.0))); }), get(i_93967, NM(522), SITE(140385))}; invoke(t224124, NM(81), SITE(140386), t224125, uint32_t(2)); }); }); (num(t224129) - num(({ const Value t224127 = get(K2_93966, NM(104), SITE(140387)); ({ const Value t224128[] = {get(i_93967, NM(103), SITE(140388)), get(i_93967, NM(522), SITE(140389))}; invoke(t224127, NM(81), SITE(140390), t224128, uint32_t(2)); }); }))); }))}; invoke(t224122, NM(2), SITE(140391), t224123, uint32_t(1)); }); });
} }
Value k_93974 = ({ const Value t224130[] = {Value((({ Value t224131 = element(g_93973, 30.0); (num(t224131) - num(element(g_93973, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_264, undefined, t224130, uint32_t(3)); });
(void)({ const Value t224132 = w_93969; ({ const Value t224133[] = {get(i_93967, NM(103), SITE(140392)), (l_93970->v = made(SHAPE(2214), {g_93973, k_93974, ({ const Value t224134 = global(NM(14), SITE(140393)); ({ Arr* t224135 = array(2); t224135->push(Value(0.0)); spread(t224135, ({ const Value t224136 = g_93973; ({ const Value t224137[] = {Value(function(w15681, "", 2, {k_93974}, 2))}; invoke(t224136, NM(16), SITE(140394), t224137, uint32_t(1)); }); })); const Value t224135r = invoke(t224134, NM(130), SITE(140395), t224135->a, uint32_t(t224135->n)); keep(t224135); t224135r; }); })}))}; invoke(t224132, NM(76), SITE(140396), t224133, uint32_t(2)); }); });
}
}
Value low9_93971 = Value(function(w15682, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_93970), 0)}, 2)); Value c0_93972 = get(K2_93966, NM(186), SITE(140397));
(void)({ const Value t224138 = c0_93972; invoke(t224138, NM(35), SITE(140398), nullptr, uint32_t(0)); });
(void)({ const Value t224139 = c0_93972; ({ const Value t224140[] = {Value(1.0), Value((-num(get(l_93970->v, NM(152), SITE(140399))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t224143 = ({ Value t224141 = get(l_93970->v, NM(152), SITE(140400)); (num(t224141) * num(get(T6_93968, NM(481), SITE(140401)))); }); (t224143 - ({ Value t224142 = get(l_93970->v, NM(145), SITE(140402)); (num(t224142) * num(get(T6_93968, NM(302), SITE(140403)))); })); }))}; invoke(t224139, NM(1536), SITE(140404), t224140, uint32_t(6)); }); });
(void)({ const Value t224144[] = {K2_93966, i_93967, T6_93968, low9_93971}; call(G.line5_4054, undefined, t224144, uint32_t(4)); });
(void)({ const Value t224145 = c0_93972; invoke(t224145, NM(40), SITE(140405), nullptr, uint32_t(0)); });
return undefined;
}
// stagehall 125921
Value w15738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94421 = c[0]; Value i_94422 = c[1]; Value T6_94423 = c[2]; 
Value P15_94424 = ({ const Value t225576[] = {K2_94421, T6_94423}; call(G.at10_4036, undefined, t225576, uint32_t(2)); }); Value q2_94425 = ({ const Value t225577[] = {K2_94421}; call(G.near6_3195, undefined, t225577, uint32_t(1)); }); Value wood5_94426 = ({ const Value t225578[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_94425, undefined, t225578, uint32_t(1)); }); Value l_94427 = Value(array());
(void)({ const Value t225579[] = {K2_94421, P15_94424, ({ const Value t225580 = global(NM(122), SITE(141144)); ({ const Value t225581[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15739, "", 2, {T6_94423}, 2))}; invoke(t225580, NM(123), SITE(141145), t225581, uint32_t(2)); }); }), get(i_94422, NM(516), SITE(141146))}; call(G.trees_4041, undefined, t225579, uint32_t(4)); });
(void)({ const Value t225582 = P15_94424; ({ const Value t225583[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t225584[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_94425, undefined, t225584, uint32_t(1)); })}; invoke(t225582, NM(488), SITE(141147), t225583, uint32_t(5)); }); });
{ double e_94430 = 0.0;
for (; (e_94430 <= 9.0); (e_94430 = (e_94430 + 1.0))) {
(void)({ const Value t225586 = l_94427; ({ const Value t225587[] = {listed({listed({Value(((-18.0) + (e_94430 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_94430 * 4.0))), Value(13.0)})})}; invoke(t225586, NM(2), SITE(141148), t225587, uint32_t(1)); }); });
} }
for (Walk t225588(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t225588.next();) { Value y_94431 = t225588.now();
(void)({ const Value t225589 = l_94427; ({ const Value t225590[] = {listed({listed({Value((-18.0)), y_94431}), listed({Value(18.0), y_94431})})}; invoke(t225589, NM(2), SITE(141149), t225590, uint32_t(1)); }); });
}
(void)({ const Value t225591 = P15_94424; ({ const Value t225592[] = {l_94427, wood5_94426, Value(Jmax(1.3, (0.6 * num(get(P15_94424, NM(302), SITE(141150))))))}; invoke(t225591, NM(210), SITE(141151), t225592, uint32_t(3)); }); });
(void)({ const Value t225593 = P15_94424; ({ const Value t225594[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood5_94426}; invoke(t225593, NM(488), SITE(141152), t225594, uint32_t(5)); }); });
(void)({ const Value t225595 = P15_94424; ({ const Value t225596[] = {({ Arr* t225597 = array(2); t225597->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t225597, ({ const Value t225598 = global(NM(122), SITE(141153)); ({ const Value t225599[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15740, "", 2, {}, 2))}; invoke(t225598, NM(123), SITE(141154), t225599, uint32_t(2)); }); })); Value{t225597}; }), wood5_94426, Value(1.2)}; invoke(t225595, NM(210), SITE(141155), t225596, uint32_t(3)); }); });
(void)({ const Value t225600 = get(K2_94421, NM(186), SITE(141156)); invoke(t225600, NM(35), SITE(141157), nullptr, uint32_t(0)); });
(void)({ const Value t225601 = get(K2_94421, NM(186), SITE(141158)); ({ const Value t225602[] = {Value(0.0), Value(((-13.4) * num(get(P15_94424, NM(302), SITE(141159)))))}; invoke(t225601, NM(187), SITE(141160), t225602, uint32_t(2)); }); });
(void)f3937(K2_94421, P15_94424, 0.0, 27.0, made(SHAPE(2223), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t225603 = get(K2_94421, NM(186), SITE(141161)); invoke(t225603, NM(40), SITE(141162), nullptr, uint32_t(0)); });
if (less(({ const Value t225604[] = {K2_94421}; call(G.eve3_3928, undefined, t225604, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225605[] = {K2_94421, P15_94424, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3933, undefined, t225605, uint32_t(8)); });
}
if (less(get(get(K2_94421, NM(207), SITE(141163)), NM(502), SITE(141164)), Value(0.3), 1)) {
{ double e_94434 = 0.0;
for (; (e_94434 < 8.0); (e_94434 = (e_94434 + 1.0))) {
(void)({ const Value t225607 = P15_94424; ({ const Value t225608[] = {listed({listed({listed({({ double t225611 = ((-16.0) + (e_94434 * 4.4)); add(Value(t225611), ({ const Value t225609 = T6_94423; ({ const Value t225610[] = {Value(e_94434)}; invoke(t225609, NM(61), SITE(141165), t225610, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t225614 = ((-16.0) + (e_94434 * 4.4)); add(Value(t225614), ({ const Value t225612 = T6_94423; ({ const Value t225613[] = {Value(e_94434)}; invoke(t225612, NM(61), SITE(141166), t225613, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t225615[] = {({ Value t225616 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t225616, Jmod(e_94434, 3.0)); })}; call(q2_94425, undefined, t225615, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_94424, NM(302), SITE(141167))))))}; invoke(t225607, NM(210), SITE(141168), t225608, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 125963
Value w15743(const Call& c) { (void)c;     Value __94455 = c[0]; Value e_94456 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_94456) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_94456) * 3.0))), Value(1.5)})});
}
// potplants 126992
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95105 = c[0]; Value q2_95106 = c[1]; Value T6_95107 = c[2]; 
Value P15_95108 = ({ const Value t227466[] = {K2_95105, T6_95107}; call(G.at11_4075, undefined, t227466, uint32_t(2)); }); Value f3_95109 = ({ const Value t227467[] = {K2_95105}; call(G.near6_3195, undefined, t227467, uint32_t(1)); }); double n3_95110 = 6.0; Value d_95111 = ({ const Value t227468[] = {K2_95105}; call(G.dayOf2_3916, undefined, t227468, uint32_t(1)); });
(void)({ const Value t227469 = T6_95107; ({ const Value t227470[] = {get(T6_95107, NM(7), SITE(142174)), get(T6_95107, NM(8), SITE(142175)), Value(1.7)}; invoke(t227469, NM(239), SITE(142176), t227470, uint32_t(3)); }); });
{ double e_95112 = 0.0;
for (; (e_95112 < n3_95110); (e_95112 = (e_95112 + 1.0))) {
{
double a2_95113 = ((e_95112 - ((n3_95110 - 1.0) / 2.0)) * 0.55); double h4_95114 = (0.5 + (0.6 * num(({ const Value t227472[] = {get(q2_95106, NM(532), SITE(142177)), Value(e_95112)}; call(G.hash_268, undefined, t227472, uint32_t(2)); }))));
(void)({ const Value t227473 = P15_95108; ({ const Value t227474[] = {Value((a2_95113 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t227475[] = {({ Value t227478 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t227478, ({ const Value t227476[] = {({ Value t227477 = get(q2_95106, NM(532), SITE(142178)); add(t227477, Value(e_95112)); }), Value(3.0)}; call(G.mod2_3982, undefined, t227476, uint32_t(2)); })); })}; call(f3_95109, undefined, t227475, uint32_t(1)); })}; invoke(t227473, NM(488), SITE(142179), t227474, uint32_t(5)); }); });
(void)({ const Value t227479 = P15_95108; ({ const Value t227480[] = {({ const Value t227481[] = {({ Value t227482 = get(q2_95106, NM(532), SITE(142180)); add(t227482, Value(e_95112)); }), Value(a2_95113), Value((0.28 + (h4_95114 * 0.5))), Value(0.26), Value((h4_95114 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_3211, undefined, t227481, uint32_t(7)); }), ({ const Value t227483[] = {({ Value t227484 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t227484, Jmod(e_95112, 3.0)); })}; call(f3_95109, undefined, t227483, uint32_t(1)); }), Value(less(get(P15_95108, NM(302), SITE(142181)), Value(12.0), 1))}; invoke(t227479, NM(487), SITE(142182), t227480, uint32_t(3)); }); });
if ((less(({ const Value t227485[] = {get(q2_95106, NM(532), SITE(142183)), Value(e_95112), Value(4.0)}; call(G.hash_268, undefined, t227485, uint32_t(3)); }), Value(0.6), 0) && less(get(K2_95105, NM(559), SITE(142184)), Value(0.3), 0))) {
{ double k_95115 = 0.0;
for (; (k_95115 < 4.0); (k_95115 = (k_95115 + 1.0))) {
(void)({ const Value t227487 = P15_95108; ({ const Value t227488[] = {Value((a2_95113 + (0.28 * (num(({ const Value t227489[] = {get(q2_95106, NM(532), SITE(142185)), Value(e_95112), Value((k_95115 + 5.0))}; call(G.hash_268, undefined, t227489, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_95114 * (0.25 + (0.5 * num(({ const Value t227490[] = {get(q2_95106, NM(532), SITE(142186)), Value(e_95112), Value((k_95115 + 9.0))}; call(G.hash_268, undefined, t227490, uint32_t(3)); }))))))), Value(0.055), ({ const Value t227491[] = {((less(d_95111, Value(154.0), 1) && less(d_95111, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_95111, Value(200.0), 1) && less(d_95111, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t227492 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t227492, Jmod(k_95115, 3.0)); })))}; call(f3_95109, undefined, t227491, uint32_t(1)); }), Value(false)}; invoke(t227487, NM(349), SITE(142187), t227488, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// deers 127283
Value w15874(const Call& c) { (void)c;     Value K2_95313 = c[0]; Value q2_95314 = c[1]; Value T6_95315 = c[2]; 
double n3_95316 = (2.0 + double(i32((num(({ const Value t228099 = T6_95315; ({ const Value t228100[] = {Value(1.0)}; invoke(t228099, NM(61), SITE(142551), t228100, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_95317 = 0.0;
for (; (j_95317 < n3_95316); (j_95317 = (j_95317 + 1.0))) {
(void)({ const Value t228102 = K2_95313; ({ const Value t228103[] = {TX(13802), ({ Value t228107 = ({ Value t228104 = get(q2_95314, NM(103), SITE(142552)); add(t228104, Value(((j_95317 - (n3_95316 / 2.0)) * 2.0))); }); add(t228107, ({ const Value t228105 = T6_95315; ({ const Value t228106[] = {Value((3.0 + j_95317))}; invoke(t228105, NM(61), SITE(142553), t228106, uint32_t(1)); }); })); }), Value(({ Value t228108 = get(q2_95314, NM(522), SITE(142554)); (num(t228108) - (0.6 * double(i32(j_95317) & i32(1.0)))); })), made(SHAPE(2231), {Value((less(({ const Value t228109 = T6_95315; ({ const Value t228110[] = {Value((8.0 + j_95317))}; invoke(t228109, NM(61), SITE(142555), t228110, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t228111 = (num(get(K2_95313, NM(507), SITE(142556))) * 0.23); (t228111 + (j_95317 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(13803), TX(13804), Value(((j_95317 == (n3_95316 - 1.0)) ? 0.7 : 1.0)), Value(({ double t228112 = (num(get(K2_95313, NM(507), SITE(142557))) * 3.0); (t228112 + j_95317); }))})}; invoke(t228102, NM(1161), SITE(142558), t228103, uint32_t(4)); }); });
} }
return undefined;
}
// kamakura 127405
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95419 = c[0]; Value q2_95420 = c[1]; Value T6_95421 = c[2]; 
Value P15_95422 = ({ const Value t228356[] = {K2_95419, T6_95421}; call(G.at11_4075, undefined, t228356, uint32_t(2)); }); Value w_95423 = ({ const Value t228357 = K2_95419; ({ const Value t228358[] = {({ const Value t228359 = K2_95419; ({ const Value t228360[] = {({ const Value t228361 = get(K2_95419, NM(207), SITE(142683)); ({ const Value t228362[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228361, NM(193), SITE(142684), t228362, uint32_t(1)); }); }), get(get(K2_95419, NM(207), SITE(142685)), NM(104), SITE(142686)), Value(0.1)}; invoke(t228359, NM(480), SITE(142687), t228360, uint32_t(3)); }); })}; invoke(t228357, NM(479), SITE(142688), t228358, uint32_t(1)); }); }); double n3_95424 = Jmax(0.25, num(({ const Value t228363[] = {K2_95419}; call(G.eve3_3928, undefined, t228363, uint32_t(1)); })));
(void)({ const Value t228364 = T6_95421; ({ const Value t228365[] = {get(T6_95421, NM(7), SITE(142689)), get(T6_95421, NM(8), SITE(142690)), Value(1.7)}; invoke(t228364, NM(239), SITE(142691), t228365, uint32_t(3)); }); });
(void)({ const Value t228366 = P15_95422; ({ const Value t228367[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_95423}; invoke(t228366, NM(722), SITE(142692), t228367, uint32_t(2)); }); });
(void)({ const Value t228368 = P15_95422; ({ const Value t228369[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t228370 = K2_95419; ({ const Value t228371[] = {({ const Value t228372 = K2_95419; ({ const Value t228373[] = {({ const Value t228374 = get(K2_95419, NM(207), SITE(142693)); ({ const Value t228375[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t228374, NM(193), SITE(142694), t228375, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_95424)}; invoke(t228372, NM(480), SITE(142695), t228373, uint32_t(3)); }); })}; invoke(t228370, NM(479), SITE(142696), t228371, uint32_t(1)); }); }), Value(false)}; invoke(t228368, NM(722), SITE(142697), t228369, uint32_t(3)); }); });
(void)({ const Value t228376[] = {K2_95419, ({ const Value t228377 = P15_95422; ({ const Value t228378[] = {Value(0.0)}; invoke(t228377, NM(481), SITE(142698), t228378, uint32_t(1)); }); }), ({ const Value t228379 = P15_95422; ({ const Value t228380[] = {Value(0.6)}; invoke(t228379, NM(485), SITE(142699), t228380, uint32_t(1)); }); }), Value((2.6 * num(get(P15_95422, NM(302), SITE(142700))))), G.WARM25_3909, Value(((0.6 * n3_95424) * num(({ const Value t228381[] = {K2_95419}; call(G.eve3_3928, undefined, t228381, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t228376, uint32_t(6)); });
(void)({ const Value t228382[] = {K2_95419, get(q2_95420, NM(103), SITE(142701)), get(q2_95420, NM(522), SITE(142702)), ({ Obj* t228383 = object(4); copyInto(t228383, ({ const Value t228384 = K2_95419; ({ const Value t228385[] = {get(q2_95420, NM(532), SITE(142703))}; invoke(t228384, NM(578), SITE(142704), t228385, uint32_t(1)); }); })); t228383->put(NM(152), Value(0.62)); t228383->put(NM(361), TX(13604)); t228383->put(NM(588), TX(13812)); Value{t228383}; })}; call(G.onFloor_4074, undefined, t228382, uint32_t(4)); });
return undefined;
}
// function 127455
Value w15898(const Call& c) { (void)c;   const Value P15_95453 = c.fn->held_()[0]; const Value f3_95454 = c.fn->held_()[1];   
(void)({ const Value t228468 = P15_95453; ({ const Value t228469[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t228470[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_95454, undefined, t228470, uint32_t(1)); }), Value(1.6)}; invoke(t228468, NM(210), SITE(142749), t228469, uint32_t(3)); }); });
return undefined;
}
// good 130705
Value w16119(const Call& c) { (void)c;     Value sc_96327 = c[0]; Value a2_96328 = c[1]; Value b_96329 = c[2]; Value X_96330 = c[3]; Value side8_96331 = c[4]; 
return Value((((std::fabs(({ Value t229994 = get(a2_96328, NM(140), SITE(143803)); (num(t229994) - num(get(b_96329, NM(140), SITE(143804)))); })) < 9.0) && less(({ const Value t229995 = get(sc_96327, NM(104), SITE(143805)); ({ const Value t229996[] = {X_96330, get(b_96329, NM(522), SITE(143806)), side8_96331}; invoke(t229995, NM(531), SITE(143807), t229996, uint32_t(3)); }); }), Value(1.0), 0)) && equal(({ const Value t229997 = sc_96327; ({ const Value t229998[] = {X_96330, get(b_96329, NM(522), SITE(143808)), get(b_96329, NM(140), SITE(143809))}; invoke(t229997, NM(777), SITE(143810), t229998, uint32_t(3)); }); }), null)));
}
// place9 131913
Value f16225(double X_97012, Value h4_97003, Value l_97002, double end2_97008, Value T6_96997, Value o_97007, Value E2_96998) { Globals& G = *now_; 
double k_97013 = std::floor((X_97012 / 100.0)); Value H7_97014 = ({ const Value t230995 = h4_97003; ({ const Value t230996[] = {Value(k_97013)}; invoke(t230995, NM(75), SITE(144370), t230996, uint32_t(1)); }); });
if ((!truthy(H7_97014) || (std::fabs((X_97012 - num(get(l_97002, NM(103), SITE(144371))))) > end2_97008))) {
return null;
}
double u_97015 = ((X_97012 - (k_97013 * 100.0)) / G.PACE3_4339); double i_97016 = Jmin((num(lengthOf(H7_97014, SITE(144372))) - 2.0), std::floor(u_97015)); Value p_97017 = ({ const Value t230997 = T6_96997; ({ const Value t230998[] = {Value(X_97012), Value(object())}; invoke(t230997, NM(81), SITE(144373), t230998, uint32_t(2)); }); }); Value b_97018 = ({ const Value t230999 = T6_96997; ({ const Value t231000[] = {p_97017, Value(X_97012), o_97007}; invoke(t230999, NM(2467), SITE(144374), t231000, uint32_t(3)); }); });
return listed({Value(({ Value t231002 = ({ Value t231001 = get(p_97017, NM(7), SITE(144375)); add(t231001, element(b_97018, 0.0)); }); (num(t231002) - num(element(E2_96998, 0.0))); })), Value(({ Value t231004 = add(({ const Value t231003[] = {element(H7_97014, i_97016), element(H7_97014, (i_97016 + 1.0)), Value((u_97015 - i_97016))}; call(G.mix3_265, undefined, t231003, uint32_t(3)); }), Value(0.16)); (num(t231004) - num(element(E2_96998, 1.0))); })), Value(({ Value t231006 = ({ Value t231005 = get(p_97017, NM(522), SITE(144376)); add(t231005, element(b_97018, 1.0)); }); (num(t231006) - num(element(E2_96998, 2.0))); }))});
}
// wall 132958
Value w16265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97222 = c[0]; Value X1_97223 = c[1]; Value y02_97224 = c[2]; Value y12_97225 = c[3]; Value d_97226 = c[4]; Value c2_97227 = c[5]; Value k_97228 = c[6]; 
(void)({ const Value t231207 = self; ({ const Value t231208[] = {listed({listed({X0_97222, y02_97224, d_97226}), listed({X1_97223, y02_97224, d_97226}), listed({X1_97223, y12_97225, d_97226}), listed({X0_97222, y12_97225, d_97226})}), c2_97227, k_97228}; invoke(t231207, NM(169), SITE(144487), t231208, uint32_t(3)); }); });
return undefined;
}
// put 136025
Value w16483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98505 = c[0]; Value y_98506 = c[1]; Value z_98507 = c[2]; Value cx_98508 = c[3]; Value cz_98509 = c[4]; Value q2_98510 = c[5]; Value h4_98511 = c[6]; Value col_98512 = c[7]; Value sway2_98513 = c[8]; Value flip4_98514 = c[9]; 
double W9_98515 = ((num(get(q2_98510, NM(4), SITE(146090))) * num(h4_98511)) / 2.0); double H7_98516 = (num(get(q2_98510, NM(140), SITE(146091))) * num(h4_98511)); Value u0_98517 = ({ Value t234311 = get(q2_98510, NM(125), SITE(146092)); add(t234311, Value((truthy(flip4_98514) ? 0.1235 : 0.0015))); }); Value u1_98518 = ({ Value t234312 = get(q2_98510, NM(125), SITE(146093)); add(t234312, Value((truthy(flip4_98514) ? 0.0015 : 0.1235))); }); Value v0_98519 = add(get(q2_98510, NM(296), SITE(146094)), Value(0.1245)); Value v1_98520 = add(get(q2_98510, NM(296), SITE(146095)), Value(0.001)); Value V5_98521 = listed({listed({Value((-1.0)), Value(0.0), u0_98517, v0_98519}), listed({Value(1.0), Value(0.0), u1_98518, v0_98519}), listed({Value(1.0), Value(1.0), u1_98518, v1_98520}), listed({Value((-1.0)), Value(0.0), u0_98517, v0_98519}), listed({Value(1.0), Value(1.0), u1_98518, v1_98520}), listed({Value((-1.0)), Value(1.0), u0_98517, v1_98520})});
if (({ double t234313 = (num(add(get(self, NM(126), SITE(146096)), Value(6.0))) * 24.0); less(Value(t234313), get(get(self, NM(129), SITE(146097)), NM(3435), SITE(146098)), 1); })) {
return undefined;
}
for (Walk t234314(V5_98521); t234314.next();) { const Value t234315 = listOf(t234314.now()); Value a2_98522 = element(t234315, 0.0); Value b_98523 = element(t234315, 1.0); Value u_98524 = element(t234315, 2.0); Value v_98525 = element(t234315, 3.0);
{
double i_98526 = (num(get(self, NM(126), SITE(146099))) * 6.0); double j_98527 = ((num(get(self, NM(126), SITE(146100))) * 24.0) + 20.0);
(void)({ Value t234317 = get(self, NM(116), SITE(146101)); ({ const Value t234316 = add(x_98505, Value(((num(cx_98508) * num(a2_98522)) * W9_98515))); put(t234317, Value(i_98526), t234316); t234316; }); });
(void)({ Value t234319 = get(self, NM(116), SITE(146102)); ({ const Value t234318 = add(y_98506, Value((num(b_98523) * H7_98516))); put(t234319, Value((i_98526 + 1.0)), t234318); t234318; }); });
(void)({ Value t234321 = get(self, NM(116), SITE(146103)); ({ const Value t234320 = add(z_98507, Value(((num(cz_98509) * num(a2_98522)) * W9_98515))); put(t234321, Value((i_98526 + 2.0)), t234320); t234320; }); });
(void)({ const Value t234322 = u_98524; put(get(self, NM(116), SITE(146104)), Value((i_98526 + 3.0)), t234322); t234322; });
(void)({ const Value t234323 = v_98525; put(get(self, NM(116), SITE(146105)), Value((i_98526 + 4.0)), t234323); t234323; });
(void)({ Value t234326 = get(self, NM(125), SITE(146106)); ({ const Value t234325 = ({ const Value t234324[] = {element(col_98512, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234324, uint32_t(3)); }); put(t234326, Value(j_98527), t234325); t234325; }); });
(void)({ Value t234329 = get(self, NM(125), SITE(146107)); ({ const Value t234328 = ({ const Value t234327[] = {element(col_98512, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234327, uint32_t(3)); }); put(t234329, Value((j_98527 + 1.0)), t234328); t234328; }); });
(void)({ Value t234332 = get(self, NM(125), SITE(146108)); ({ const Value t234331 = ({ const Value t234330[] = {element(col_98512, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234330, uint32_t(3)); }); put(t234332, Value((j_98527 + 2.0)), t234331); t234331; }); });
(void)({ Value t234336 = get(self, NM(125), SITE(146109)); ({ const double t234335 = (({ double t234334 = (num(b_98523) * num(sway2_98513)); (t234334 * num(({ const Value t234333[] = {Value((num(h4_98511) * 0.55))}; call(G.clamp4_264, undefined, t234333, uint32_t(1)); }))); }) * 255.0); put(t234336, Value((j_98527 + 3.0)), Value(t234335)); t234335; }); });
({ const Value t234337 = self; const Value t234339 = get(t234337, NM(126), SITE(146110)); const double t234340 = (num(t234339) + 1.0); set(t234337, NM(126), Value(t234340), SITE(146111)); t234340; });
}
}
return undefined;
}
// dir 136116
Value w16495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98631 = c[0]; Value s2_98632 = c[1]; 
double k_98633 = Jround((num(s2_98632) / 10.0));
if (!equal(get(self, NM(3437), SITE(146258)), Value(k_98633))) {
{
(void)({ const double t234556 = k_98633; set(self, NM(3437), Value(t234556), SITE(146259)); t234556; });
Value a2_98634 = get(({ const Value t234557 = get(sc_98631, NM(174), SITE(146260)); ({ const Value t234558[] = {Value((k_98633 * 10.0)), Value(object())}; invoke(t234557, NM(81), SITE(146261), t234558, uint32_t(2)); }); }), NM(60), SITE(146262));
(void)({ const Value t234559 = listed({Value(std::cos(num(a2_98634))), Value(std::sin(num(a2_98634)))}); set(self, NM(2057), t234559, SITE(146263)); t234559; });
}
}
return get(self, NM(2057), SITE(146264));
}
// wr 136490
Value f16579(Value e_99021, double o3_99022, Value r4_99023, Value W9_98974) { 
Value v_99024 = ({ const Value t235289[] = {e_99021, Value(o3_99022)}; call(W9_98974, undefined, t235289, uint32_t(2)); });
return listed({({ Value t235290 = element(v_99024, 0.0); add(t235290, Value((num(r4_99023) * 0.55))); }), ({ Value t235291 = element(v_99024, 1.0); add(t235291, Value((num(r4_99023) * 0.5))); })});
}
// Q6 136649
Value f16609(Value A3_99225, Value B14_99226, Value col_99227, Value L5_99121, Value pt_99123, double h1_99218) { 
return ({ const Value t235492 = L5_99121; ({ const Value t235493[] = {({ const Value t235494[] = {element(A3_99225, 0.0), element(A3_99225, 1.0), element(A3_99225, 2.0)}; call(pt_99123, undefined, t235494, uint32_t(3)); }), ({ const Value t235495[] = {element(B14_99226, 0.0), element(B14_99226, 1.0), element(A3_99225, 2.0)}; call(pt_99123, undefined, t235495, uint32_t(3)); }), ({ const Value t235496[] = {element(B14_99226, 0.0), element(B14_99226, 1.0), Value(h1_99218)}; call(pt_99123, undefined, t235496, uint32_t(3)); }), ({ const Value t235497[] = {element(A3_99225, 0.0), element(A3_99225, 1.0), Value(h1_99218)}; call(pt_99123, undefined, t235497, uint32_t(3)); }), col_99227, Value(3.0)}; invoke(t235492, NM(767), SITE(146776), t235493, uint32_t(6)); }); });
}
// rib 136699
Value f16626(Value p_99305, Value q2_99306, double wd_99307, Value col_99308, Value C7_99254, Value d_99233, Value L5_99235) { Globals& G = *now_; 
Value m3_99309 = listed({Value((num(({ Value t235610 = element(p_99305, 0.0); add(t235610, element(q2_99306, 0.0)); })) / 2.0)), Value((num(({ Value t235611 = element(p_99305, 1.0); add(t235611, element(q2_99306, 1.0)); })) / 2.0)), Value((num(({ Value t235612 = element(p_99305, 2.0); add(t235612, element(q2_99306, 2.0)); })) / 2.0))}); Value n3_99310 = f16621(f16619(m3_99309, listed({element(C7_99254, 0.0), Value(({ Value t235613 = element(C7_99254, 1.0); (num(t235613) - (num(get(d_99233, NM(227), SITE(146853))) * 0.4)); })), element(C7_99254, 2.0)}))); Value t_99311 = f16621(f16620(f16619(q2_99306, p_99305), n3_99310)); double h4_99312 = (wd_99307 / 2.0);
(void)f16627(t_99311, col_99308, L5_99235, p_99305, h4_99312, q2_99306);
(void)({ Value t235615 = f16623(n3_99310, t_99311, 0.001); f16627(t235615, ({ const Value t235614[] = {col_99308, Value(0.74)}; call(G.dim12_4489, undefined, t235614, uint32_t(2)); }), L5_99235, p_99305, h4_99312, q2_99306); });
return undefined;
}
// function 136795
Value w16646(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_99434 = c.fn->held_()[0]; const Value flat12_99435 = c.fn->held_()[1]; const Value X2_99433 = c.fn->held_()[2];  Value K2_99437 = c[0]; 
(void)({ const Value t235753 = get(get(K2_99437, NM(207), SITE(146970)), NM(65), SITE(146971)); set(self, NM(65), t235753, SITE(146972)); t235753; });
(void)f3626(({ Obj* t235754 = object(2); copyInto(t235754, K2_99437); t235754->put(NM(515), ({ Obj* t235755 = object(2); copyInto(t235755, get(K2_99437, NM(515), SITE(146973))); t235755->put(NM(42), Value(function(w16647, "height", 0, {g_99434}, 2))); Value{t235755}; })); Value{t235754}; }), flat12_99435, X2_99433, 50.0);
return undefined;
}
// function 136818
Value w16655(const Call& c) { (void)c;   const Value o_99453 = c.fn->held_()[0];  Value f3_99468 = c[0]; 
return Value((num(({ const Value t235808[] = {f3_99468}; call(o_99453, undefined, t235808, uint32_t(1)); })) - 2.2));
}
// function 136818
Value w16656(const Call& c) { (void)c;   const Value o_99453 = c.fn->held_()[0];  Value f3_99469 = c[0]; 
return add(({ const Value t235809[] = {f3_99469}; call(o_99453, undefined, t235809, uint32_t(1)); }), Value(2.2));
}
// function 136905
Value w16703(const Call& c) { (void)c;   const Value k_99613 = c.fn->held_()[0];  Value p_99627 = c[0]; Value o2_99628 = c[1]; Value y_99629 = c[2]; 
return ({ const Value t235971 = k_99613; ({ const Value t235972[] = {p_99627, o2_99628, Value((num(y_99629) - num(get(p_99627, NM(552), SITE(147111)))))}; invoke(t235971, NM(3444), SITE(147112), t235972, uint32_t(3)); }); });
}
// flies 138478
bool f16821(Value s2_100218) { 
while (truthy(s2_100218)) {
{
if (truthy(get(s2_100218, NM(1883), SITE(147957)))) {
return true;
}
(void)(s2_100218 = get(s2_100218, NM(176), SITE(147958)));
}
}
return false;
}
// lights 138810
Value w16840(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_8168;
}
// k 138973
double f16856(double q2_100259, Value dt_100247) { 
return (1.0 - std::exp(((-num(dt_100247)) * q2_100259)));
}
// function 142286
Value w17115(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S44_101486 = c.fn->held_()[0]; const Value p_101485 = c.fn->held_()[1]; const Value at19_101477 = c.fn->held_()[2]; const Value b_101482 = c.fn->held_()[3]; const Value S03_101479 = c.fn->held_()[4];  Value u_101488 = c[0]; 
Value z_101489 = ({ const Value t239717[] = {element(S44_101486, 0.0), element(S44_101486, 1.0), u_101488}; call(G.mix3_265, undefined, t239717, uint32_t(3)); }); Value g_101490 = ({ const Value t239718 = self; ({ const Value t239719[] = {p_101485, Value((-1.0)), Value((num(z_101489) - 30.0)), get(p_101485, NM(103), SITE(150265))}; invoke(t239718, NM(775), SITE(150266), t239719, uint32_t(4)); }); });
return made(SHAPE(2326), {({ const Value t239720[] = {p_101485, Value((30.0 - num(z_101489))), Value(({ Value t239721 = get(b_101482, NM(207), SITE(150267)); Jmax(num(t239721), num(add(g_101490, Value(0.14)))); }))}; call(at19_101477, undefined, t239720, uint32_t(3)); }), g_101490, z_101489, Value(({ double t239722 = (num(get(p_101485, NM(103), SITE(150268))) - num(S03_101479)); (t239722 + Jmod(num(S03_101479), 4000.0)); }))});
}
// nums2 143933
Value w17322(const Call& c) { (void)c;     Value d_102852 = c[0]; 
return ({ const Value t242741 = ({ const Value t242740 = ({ const Value t242738 = d_102852; ({ const Value t242739[] = {regex(TX(7215), "g")}; invoke(t242738, NM(309), SITE(153378), t242739, uint32_t(1)); }); }); truthy(t242740) ? t242740 : Value(array()); }); ({ const Value t242742[] = {global(NM(305), SITE(153379))}; invoke(t242741, NM(16), SITE(153380), t242742, uint32_t(1)); }); });
}
// _ 143964
Value w17330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102873 = c[0]; Value col_102874 = c[1]; Value a2_102875 = c[2]; 
(void)({ Value t242789 = get(self, NM(186), SITE(153416)); ({ const Value t242788 = ({ const Value t242786 = self; ({ const Value t242787[] = {col_102874, a2_102875}; invoke(t242786, NM(479), SITE(153415), t242787, uint32_t(2)); }); }); set(t242789, NM(27), t242788, SITE(153417)); t242788; }); });
(void)({ const Value t242790 = get(self, NM(186), SITE(153418)); ({ const Value t242791[] = {p_102873}; invoke(t242790, NM(204), SITE(153419), t242791, uint32_t(1)); }); });
return undefined;
}
// function 145459
Value w17402(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103134 = c.fn->held_()[0]; Box* u_103141 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r4_103135 = c.fn->held_()[2]; const Value n3_103137 = c.fn->held_()[3];  Value p_103143 = c[0]; Value i_103144 = c[1]; 
Value d_103145 = ({ const Value t243258[] = {({ const Value t243259[] = {element(l_103134, ({ double t243260 = (num(lengthOf(l_103134, SITE(153719))) - 1.0); Jmin(t243260, num(add(i_103144, Value(1.0)))); })), element(l_103134, Jmax(0.0, (num(i_103144) - 1.0)))}; call(G.sub2_4771, undefined, t243259, uint32_t(2)); })}; call(G.unit3_4774, undefined, t243258, uint32_t(1)); });
(void)(u_103141->v = ({ const Value t243261[] = {(truthy(u_103141->v) ? ({ const Value t243262[] = {u_103141->v, ({ const Value t243263 = d_103145; ({ const Value t243264[] = {Value(function(w17403, "", 1, {Value(reinterpret_cast<uint64_t>(u_103141), 0), d_103145}, 2))}; invoke(t243263, NM(16), SITE(153720), t243264, uint32_t(1)); }); })}; call(G.sub2_4771, undefined, t243262, uint32_t(2)); }) : ((std::fabs(num(element(d_103145, 1.0))) < 0.8) ? ({ const Value t243265[] = {d_103145, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross5_4773, undefined, t243265, uint32_t(2)); }) : ({ const Value t243266[] = {d_103145, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross5_4773, undefined, t243266, uint32_t(2)); })))}; call(G.unit3_4774, undefined, t243261, uint32_t(1)); }));
Value w_103146 = ({ const Value t243267[] = {d_103145, u_103141->v}; call(G.cross5_4773, undefined, t243267, uint32_t(2)); }); Value q2_103147 = (truthy(({ const Value t243268 = global(NM(122), SITE(153721)); ({ const Value t243269[] = {r4_103135}; invoke(t243268, NM(773), SITE(153722), t243269, uint32_t(1)); }); })) ? element(r4_103135, i_103144) : r4_103135);
return made(SHAPE(2366), {p_103143, d_103145, q2_103147, ({ const Value t243270 = global(NM(122), SITE(153723)); ({ const Value t243271[] = {made(SHAPE(6), {n3_103137}), Value(function(w17404, "", 2, {n3_103137, Value(reinterpret_cast<uint64_t>(u_103141), 0), w_103146}, 2))}; invoke(t243270, NM(123), SITE(153724), t243271, uint32_t(2)); }); })});
}
// q2 145562
Value f17429(double x_103280, Value e_103281, double k_103282, Value N8_103249) { 
return listed({Value(x_103280), ({ Value t243412 = element(e_103281, 1.0); add(t243412, Value(((num(element(N8_103249, 1.0)) * k_103282) * (-1.0)))); }), Value(({ Value t243413 = element(e_103281, 0.0); (num(t243413) - (num(element(N8_103249, 2.0)) * k_103282)); }))});
}
// able 146262
Value w17505(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_5122;
}
// far 146713
Value w17564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_103801 = c[0]; Value wide4_103802 = c[1]; Value O2_103803 = c[2]; 
Value gl_103804 = get(self, NM(537), SITE(155114)); Value N8_103805 = get(get(get(self, NM(1510), SITE(155115)), NM(173), SITE(155116)), NM(450), SITE(155117));
(void)({ const Value t244769 = gl_103804; ({ const Value t244770[] = {TX(13615), made(SHAPE(516), {Value(0.0)})}; invoke(t244769, NM(855), SITE(155118), t244770, uint32_t(2)); }); });
Box* was_103806 = box(null);

for (Walk t244771(({ const Value t244773 = ({ Arr* t244772 = array(1); spread(t244772, wide4_103802); Value{t244772}; }); ({ const Value t244774[] = {Value(function(w17566, "", 2, {}, 2))}; invoke(t244773, NM(78), SITE(155119), t244774, uint32_t(1)); }); })); t244771.next();) { Value q2_103812 = t244771.now();
{ Value n3_103813 = lengthOf(get(q2_103812, NM(637), SITE(155120)), SITE(155121));
for (; truthy(({ const double t244776 = num(n3_103813); n3_103813 = Value((t244776 - 1.0)); t244776; })); ) {
{
Value i_103814 = ({ Value t244777 = get(q2_103812, NM(637), SITE(155122)); element(t244777, n3_103813); });
if ((!truthy(({ Value t244779; t244779 = ({ const Value t244780 = i_103814; if (t244780.none()) goto L244778; get(t244780, NM(302), SITE(155123)); }); L244778: t244779; })) || !equal(get(get(i_103814, NM(302), SITE(155124)), NM(83), SITE(155125)), TX(13615)))) {
continue;
}
Value f3_103815 = ({ const Value t244781 = N8_103805; ({ const Value t244782[] = {Value(std::floor(({ Value t244783 = get(i_103814, NM(481), SITE(155126)); (num(t244783) / G.CHUNK_4486); })))}; invoke(t244781, NM(75), SITE(155127), t244782, uint32_t(1)); }); });
if (truthy(({ Value t244785; t244785 = ({ const Value t244787 = ({ const Value t244786 = f3_103815; if (t244786.none()) goto L244784; get(t244786, NM(637), SITE(155128)); }); ({ const Value t244788[] = {Value(function(w17567, "", 1, {}, 2))}; invoke(t244787, NM(73), SITE(155129), t244788, uint32_t(1)); }); }); L244784: t244785; }))) {
continue;
}
(void)f17565(q2_103812, i_103814, was_103806, gl_103804, O2_103803);
}
} }
}
for (Walk t244789(near14_103801); t244789.next();) { Value q2_103817 = t244789.now();
for (Walk t244790(get(q2_103817, NM(637), SITE(155130))); t244790.next();) { Value i_103818 = t244790.now();
if (truthy(({ const Value t244795 = ({ const Value t244794 = ({ Value t244792; t244792 = ({ const Value t244793 = i_103818; if (t244793.none()) goto L244791; get(t244793, NM(302), SITE(155131)); }); L244791: t244792; }); !truthy(t244794) ? t244794 : get(i_103818, NM(174), SITE(155132)); }); !truthy(t244795) ? t244795 : Value(equal(get(get(i_103818, NM(302), SITE(155133)), NM(83), SITE(155134)), TX(13615))); }))) {
(void)f17565(q2_103817, i_103818, was_103806, gl_103804, O2_103803);
}
}
}
(void)({ const Value t244796 = self; invoke(t244796, NM(1718), SITE(155135), nullptr, uint32_t(0)); });
return undefined;
}
// pools 146990
Value w17589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104001 = c[0]; Value K2_104002 = c[1]; Value s2_104003 = c[2]; 
Value dark5_104004 = ({ const Value t245238 = get(get(K2_104002, NM(207), SITE(155427)), NM(65), SITE(155428)); truthy(t245238) ? t245238 : Value(0.0); });
if (truthy(({ const bool t245243 = less(dark5_104004, Value(0.06), 0); t245243 ? Value(t245243) : ({ const bool t245242 = !truthy(get(A3_104001, NM(548), SITE(155429))); !t245242 ? Value(t245242) : ({ const Value t245241 = get(K2_104002, NM(528), SITE(155430)); truthy(t245241) ? t245241 : Value((!truthy(({ const Value t245239[] = {get(A3_104001, NM(4), SITE(155431)), add(s2_104003, Value(60.0))}; call(G.glowOf2_1551, undefined, t245239, uint32_t(2)); })) && !truthy(({ const Value t245240[] = {get(A3_104001, NM(4), SITE(155432)), s2_104003}; call(G.glowOf2_1551, undefined, t245240, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_104005 = (truthy(get(A3_104001, NM(548), SITE(155435))) ? ({ Value t245244 = get(A3_104001, NM(4), SITE(155433)); double t245245 = (num(s2_104003) - 4.0); f5299(t245244, t245245, add(s2_104003, Value(260.0))); }) : ({ Value t245246 = get(A3_104001, NM(4), SITE(155434)); double t245247 = (num(s2_104003) - 4.0); f834(t245246, t245247, add(s2_104003, Value(260.0))); }));
if (!truthy(lengthOf(l_104005, SITE(155436)))) {
return undefined;
}
const Value t245248 = self; needObject(t245248); Value gl_104006 = get(t245248, NM(537), SITE(155437)); Value g_104007 = get(gl_104006, NM(127), SITE(155438)); Value w_104008 = get(A3_104001, NM(4), SITE(155439)); const Value t245249 = A3_104001; needObject(t245249); Value T6_104009 = get(t245249, NM(1565), SITE(155440)); Value eye5_104010 = get(t245249, NM(287), SITE(155441)); Value F6_104011 = ({ const Value t245251 = self; Value t245250 = get(t245251, NM(472), SITE(155442)); if (!truthy(t245250)) { t245250 = ({ const Value t245252[] = {Value((54.0 * 96.0))}; construct(global(NM(205), SITE(155444)), t245252, uint32_t(1)); }); set(t245251, NM(472), t245250, SITE(155443)); } t245250; });
Box* n3_104012 = box(Value(0.0));

for (Walk t245253(l_104005); t245253.next();) { Value q2_104024 = t245253.now();
{
if (less(n3_104012->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t245254(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t245254.next();) { const Value t245255 = listOf(t245254.now()); Value u_104025 = element(t245255, 0.0); Value v_104026 = element(t245255, 1.0);
(void)({ Value t245258 = ({ Value t245256 = get(q2_104024, NM(481), SITE(155445)); add(t245256, Value((num(u_104025) * num(get(q2_104024, NM(61), SITE(155446)))))); }); Value t245259 = ({ Value t245257 = get(q2_104024, NM(171), SITE(155447)); add(t245257, Value((num(v_104026) * num(get(q2_104024, NM(64), SITE(155448)))))); }); Value t245260 = get(q2_104024, NM(186), SITE(155449)); f17590(t245258, t245259, u_104025, v_104026, t245260, get(q2_104024, NM(60), SITE(155450)), T6_104009, n3_104012, eye5_104010, F6_104011, w_104008, dark5_104004); });
}
}
}
Value cull_104014 = ({ const Value t245261 = g_104007; ({ const Value t245262[] = {get(g_104007, NM(3598), SITE(155451))}; invoke(t245261, NM(3599), SITE(155452), t245262, uint32_t(1)); }); });
(void)({ const Value t245263 = g_104007; ({ const Value t245264[] = {get(g_104007, NM(3598), SITE(155453))}; invoke(t245263, NM(1984), SITE(155454), t245264, uint32_t(1)); }); });
(void)({ const Value t245265 = g_104007; ({ const Value t245266[] = {Value(false)}; invoke(t245265, NM(1828), SITE(155455), t245266, uint32_t(1)); }); });
(void)({ const Value t245267 = g_104007; ({ const Value t245268[] = {get(g_104007, NM(3558), SITE(155456)), get(g_104007, NM(3600), SITE(155457))}; invoke(t245267, NM(3601), SITE(155458), t245268, uint32_t(2)); }); });
(void)({ const Value t245269 = gl_104006; ({ const Value t245270[] = {TX(13958)}; invoke(t245269, NM(855), SITE(155459), t245270, uint32_t(1)); }); });
(void)({ const Value t245271 = g_104007; ({ const Value t245272[] = {element(get(get(get(get(gl_104006, NM(124), SITE(155460)), NM(470), SITE(155461)), NM(125), SITE(155462)), NM(81), SITE(155463)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t245271, NM(1829), SITE(155464), t245272, uint32_t(4)); }); });
(void)({ const Value t245273 = gl_104006; ({ const Value t245274[] = {TX(13958), F6_104011, Value((num(n3_104012->v) * 9.0))}; invoke(t245273, NM(780), SITE(155465), t245274, uint32_t(3)); }); });
(void)({ const Value t245275 = g_104007; ({ const Value t245276[] = {Value(true)}; invoke(t245275, NM(1828), SITE(155466), t245276, uint32_t(1)); }); });
(void)({ const Value t245277 = g_104007; ({ const Value t245278[] = {get(g_104007, NM(3558), SITE(155467)), get(g_104007, NM(3559), SITE(155468))}; invoke(t245277, NM(3601), SITE(155469), t245278, uint32_t(2)); }); });
if (truthy(cull_104014)) {
(void)({ const Value t245279 = g_104007; ({ const Value t245280[] = {get(g_104007, NM(3598), SITE(155470))}; invoke(t245279, NM(1827), SITE(155471), t245280, uint32_t(1)); }); });
}
(void)({ const Value t245281 = gl_104006; ({ const Value t245282[] = {TX(2618)}; invoke(t245281, NM(855), SITE(155472), t245282, uint32_t(1)); }); });
return undefined;
}
// constructor 148103
Value w17642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246202 = Value(array()); set(self, NM(117), t246202, SITE(156268)); t246202; });
(void)({ const Value t246203 = null; set(self, NM(1077), t246203, SITE(156269)); t246203; });
(void)({ const double t246204 = 0.0; set(self, NM(374), Value(t246204), SITE(156270)); t246204; });
(void)({ const double t246205 = 0.0; set(self, NM(865), Value(t246205), SITE(156271)); t246205; });
(void)({ const Value t246206 = null; set(self, NM(296), t246206, SITE(156272)); t246206; });
(void)({ const double t246207 = 0.0; set(self, NM(171), Value(t246207), SITE(156273)); t246207; });
(void)({ const double t246208 = 0.0; set(self, NM(808), Value(t246208), SITE(156274)); t246208; });
(void)({ const double t246209 = 0.0; set(self, NM(271), Value(t246209), SITE(156275)); t246209; });
(void)({ const double t246212 = ({ const double t246211 = ({ const double t246210 = 0.0; set(self, NM(566), Value(t246210), SITE(156276)); t246210; }); set(self, NM(1073), Value(t246211), SITE(156277)); t246211; }); set(self, NM(3033), Value(t246212), SITE(156278)); t246212; });
(void)({ const double t246214 = ({ const double t246213 = 0.0; set(self, NM(3625), Value(t246213), SITE(156279)); t246213; }); set(self, NM(3626), Value(t246214), SITE(156280)); t246214; });
(void)({ const Value t246215 = G.LEVEL7_4920; set(self, NM(3197), t246215, SITE(156281)); t246215; });
return self;
}
// step 148117
Value w17643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104361 = c[0]; Value K2_104362 = c[1]; Value st6_104363 = c[2]; 
Value w_104364 = get(A3_104361, NM(4), SITE(156282)); Value land3_104365 = get(K2_104362, NM(104), SITE(156283)); Value s2_104366 = get(st6_104363, NM(103), SITE(156284)); Value v_104367 = ({ const Value t246216 = get(st6_104363, NM(296), SITE(156285)); truthy(t246216) ? t246216 : Value(0.0); }); Value time_104368 = ({ const Value t246217 = get(st6_104363, NM(507), SITE(156286)); truthy(t246217) ? t246217 : Value(0.0); }); Value L5_104369 = get(K2_104362, NM(207), SITE(156287)); Value here3_104370 = get(K2_104362, NM(504), SITE(156288)); Value off3_104371 = ({ const Value t246218 = get(st6_104363, NM(442), SITE(156289)); truthy(t246218) ? t246218 : Value(0.0); }); Value len3_104372 = ({ const Value t246219 = get(st6_104363, NM(85), SITE(156290)); truthy(t246219) ? t246219 : Value(4.5); }); bool xmas_104373 = (less(get(K2_104362, NM(560), SITE(156291)), Value(332.0), 1) && less(get(K2_104362, NM(560), SITE(156292)), Value(359.0), 0)); Value dt_104374 = ({ const Value t246220[] = {Value((num(time_104368) - num(({ const Value t246221 = get(self, NM(507), SITE(156293)); !t246221.none() ? t246221 : time_104368; })))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t246220, uint32_t(3)); });
(void)({ const Value t246222 = time_104368; set(self, NM(507), t246222, SITE(156294)); t246222; });
(void)({ const Value t246223 = dt_104374; set(self, NM(2649), t246223, SITE(156295)); t246223; });
Value hit3_104375 = ({ Value t246225; t246225 = ({ const Value t246227 = ({ const Value t246226 = get(land3_104365, NM(843), SITE(156296)); if (t246226.none()) goto L246224; get(t246226, NM(1194), SITE(156297)); }); if (t246227.none()) goto L246224; get(t246227, NM(1852), SITE(156298)); }); L246224: t246225; });
if (truthy(({ const Value t246229 = ({ const Value t246228 = hit3_104375; !truthy(t246228) ? t246228 : Value(!equal(hit3_104375, get(self, NM(860), SITE(156299)))); }); !truthy(t246229) ? t246229 : Value(!truthy(get(w_104364, NM(457), SITE(156300)))); }))) {
{
(void)({ const Value t246230 = self; const Value t246232 = get(t246230, NM(374), SITE(156301)); const Value t246233 = add(t246232, Value(({ double t246234 = (num(get(hit3_104375, NM(271), SITE(156302))) * 0.045); (t246234 * num(get(hit3_104375, NM(203), SITE(156303)))); }))); set(t246230, NM(374), t246233, SITE(156304)); t246233; });
(void)({ const Value t246235 = self; const Value t246237 = get(t246235, NM(865), SITE(156305)); const double t246238 = (num(t246237) - (0.016 * num(get(hit3_104375, NM(203), SITE(156306))))); set(t246235, NM(865), Value(t246238), SITE(156307)); t246238; });
}
}
(void)({ const Value t246239 = hit3_104375; set(self, NM(860), t246239, SITE(156308)); t246239; });
Value race2_104376 = ({ const Value t246241 = get(w_104364, NM(457), SITE(156309)); !truthy(t246241) ? t246241 : ({ const Value t246240 = get(st6_104363, NM(457), SITE(156310)); truthy(t246240) ? t246240 : Value(object()); }); }); Value R6_104377 = ({ Value t246243; t246243 = ({ const Value t246244 = race2_104376; if (t246244.none()) goto L246242; get(t246244, NM(1914), SITE(156311)); }); L246242: t246243; });
if (truthy(race2_104376)) {
{
Value q2_104386 = ({ const Value t246246 = self; Value t246245 = get(t246246, NM(3627), SITE(156312)); if (!truthy(t246245)) { t246245 = made(SHAPE(2404), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t246246, NM(3627), t246245, SITE(156313)); } t246245; });
if (truthy(R6_104377)) {
(void)({ const Value t246247 = global(NM(50), SITE(156314)); ({ const Value t246248[] = {q2_104386, made(SHAPE(2405), {get(R6_104377, NM(83), SITE(156315)), get(R6_104377, NM(1232), SITE(156316)), ({ const Value t246249 = get(R6_104377, NM(392), SITE(156317)); truthy(t246249) ? t246249 : Value(0.0); }), ({ const Value t246250 = get(R6_104377, NM(296), SITE(156318)); truthy(t246250) ? t246250 : Value(0.0); }), ({ double t246258 = ({ Value t246253 = ({ Value t246251 = get(get(w_104364, NM(457), SITE(156319)), NM(103), SITE(156320)); add(t246251, get(R6_104377, NM(1912), SITE(156321))); }); (num(t246253) - (num(lengthOf(({ Value t246252 = G.ART2_708; element(t246252, get(R6_104377, NM(83), SITE(156322))); }), SITE(156323))) / 2.0)); }); add(Value(t246258), ({ const Value t246257 = ({ Value t246255; t246255 = get(({ const Value t246256 = get(R6_104377, NM(1572), SITE(156324)); if (t246256.none()) goto L246254; get(t246256, NM(124), SITE(156325)); }), NM(615), SITE(156326)); L246254: t246255; }); truthy(t246257) ? t246257 : Value(0.0); })); }), get(R6_104377, NM(1572), SITE(156327))})}; invoke(t246247, NM(55), SITE(156328), t246248, uint32_t(2)); }); });
}
if (truthy(({ const Value t246268 = get(q2_104386, NM(3624), SITE(156329)); !truthy(t246268) ? t246268 : Value(({ Value t246267 = get(q2_104386, NM(1313), SITE(156330)); !equal(t246267, ({ Value t246266 = add(({ Value t246260; t246260 = ({ const Value t246261 = R6_104377; if (t246261.none()) goto L246259; get(t246261, NM(83), SITE(156331)); }); L246259: t246260; }), TX(115)); add(t246266, ({ Value t246263; t246263 = ({ const Value t246265 = ({ const Value t246264 = R6_104377; if (t246264.none()) goto L246262; get(t246264, NM(1232), SITE(156332)); }); if (t246265.none()) goto L246262; get(t246265, NM(186), SITE(156333)); }); L246262: t246263; })); })); })); }))) {
(void)({ const Value t246269 = null; set(q2_104386, NM(3624), t246269, SITE(156334)); t246269; });
}
(void)({ const Value t246278 = ({ Value t246277 = add(({ Value t246271; t246271 = ({ const Value t246272 = R6_104377; if (t246272.none()) goto L246270; get(t246272, NM(83), SITE(156335)); }); L246270: t246271; }), TX(115)); add(t246277, ({ Value t246274; t246274 = ({ const Value t246276 = ({ const Value t246275 = R6_104377; if (t246275.none()) goto L246273; get(t246275, NM(1232), SITE(156336)); }); if (t246276.none()) goto L246273; get(t246276, NM(186), SITE(156337)); }); L246273: t246274; })); }); set(q2_104386, NM(1313), t246278, SITE(156338)); t246278; });
(void)({ const Value t246279 = made(SHAPE(2406), {(truthy(R6_104377) ? listed({q2_104386}) : Value(array())), Value(0.0), made(SHAPE(2407), {Value(0.0)}), made(SHAPE(613), {Value(false)})}); set(self, NM(807), t246279, SITE(156339)); t246279; });
}
} else {
(void)({ Value t246281; t246281 = ({ const Value t246282 = get(w_104364, NM(1515), SITE(156340)); if (t246282.none()) goto L246280; ({ const Value t246283[] = {made(SHAPE(442), {Value((less(get(get(land3_104365, NM(843), SITE(156341)), NM(143), SITE(156342)), Value(0.5), 1) && less(get(get(land3_104365, NM(843), SITE(156343)), NM(1517), SITE(156344)), Value(2.0), 0))), s2_104366, v_104367, time_104368, len3_104372, get(L5_104369, NM(65), SITE(156345)), here3_104370, get(K2_104362, NM(560), SITE(156346)), get(get(land3_104365, NM(843), SITE(156347)), NM(117), SITE(156348)), get(land3_104365, NM(1455), SITE(156349))})}; invoke(t246282, NM(655), SITE(156350), t246283, uint32_t(1)); }); }); L246280: t246281; });
}
if (!truthy(race2_104376)) {
(void)({ const Value t246284 = s2_104366; set(get(land3_104365, NM(843), SITE(156351)), NM(103), t246284, SITE(156352)); t246284; });
}
Value T6_104378 = (truthy(race2_104376) ? get(self, NM(807), SITE(156353)) : ({ const Value t246288 = ({ const Value t246285 = get(land3_104365, NM(843), SITE(156354)); ({ const Value t246286[] = {made(SHAPE(2408), {get(st6_104363, NM(83), SITE(156355)), s2_104366, v_104367, time_104368, get(L5_104369, NM(65), SITE(156356)), ({ const Value t246287 = get(st6_104363, NM(843), SITE(156357)); !t246287.none() ? t246287 : Value(1.0); }), get(st6_104363, NM(677), SITE(156358)), made(SHAPE(444), {G.ART2_708}), Value(less(off3_104371, Value(0.4), 1)), get(st6_104363, NM(1413), SITE(156359)), off3_104371, made(SHAPE(445), {get(K2_104362, NM(1436), SITE(156360)), get(K2_104362, NM(1496), SITE(156361))}), get(st6_104363, NM(449), SITE(156362)), len3_104372, get(st6_104363, NM(174), SITE(156363)), get(st6_104363, NM(1519), SITE(156364)), made(SHAPE(446), {get(K2_104362, NM(559), SITE(156365)), Value(xmas_104373)}), Value(true), Value(900.0)})}; invoke(t246285, NM(655), SITE(156366), t246286, uint32_t(1)); }); }); set(self, NM(807), t246288, SITE(156367)); t246288; }));
if (!truthy(race2_104376)) {
(void)({ const Value t246289 = get(land3_104365, NM(1524), SITE(156368)); ({ const Value t246290[] = {made(SHAPE(447), {s2_104366, v_104367, get(st6_104363, NM(857), SITE(156369)), time_104368, get(st6_104363, NM(685), SITE(156370)), len3_104372, off3_104371, ({ const bool t246295 = (!!truthy(({ Value t246292; t246292 = ({ const Value t246293 = get(st6_104363, NM(685), SITE(156371)); if (t246293.none()) goto L246291; get(t246293, NM(756), SITE(156372)); }); L246291: t246292; })) && (std::fabs(num(v_104367)) < 0.3)); !t246295 ? Value(t246295) : ({ const Value t246294[] = {Value((num(s2_104366) - num(get(get(get(st6_104363, NM(685), SITE(156373)), NM(756), SITE(156374)), NM(103), SITE(156375))))), off3_104371}; call(G.inYard_1747, undefined, t246294, uint32_t(2)); }); }), made(SHAPE(446), {get(K2_104362, NM(559), SITE(156376)), Value(xmas_104373)})})}; invoke(t246289, NM(655), SITE(156377), t246290, uint32_t(1)); }); });
}
Value out10_104379 = get(T6_104378, NM(143), SITE(156378)); Value side8_104380 = add(Value((-num(({ const Value t246296[] = {({ const Value t246297 = w_104364; ({ const Value t246298[] = {s2_104366}; invoke(t246297, NM(661), SITE(156379), t246298, uint32_t(1)); }); }), out10_104379}; call(G.oursAt_297, undefined, t246296, uint32_t(2)); })))), off3_104371);
Value vs_104381 = (less(dt_104374, Value(0.0), 1) ? Value(((num(side8_104380) - num(get(self, NM(271), SITE(156380)))) / num(dt_104374))) : ({ const Value t246299 = get(self, NM(3628), SITE(156381)); truthy(t246299) ? t246299 : Value(0.0); }));
(void)({ const Value t246300 = side8_104380; set(self, NM(271), t246300, SITE(156382)); t246300; });
if (less(dt_104374, Value(0.0), 1)) {
{
Value va_104387 = ({ const Value t246301[] = {vs_104381, Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t246301, uint32_t(3)); }); Value lat2_104388 = ({ Value t246307 = ({ const Value t246302[] = {Value(((num(va_104387) - num(({ const Value t246303 = get(self, NM(3628), SITE(156383)); truthy(t246303) ? t246303 : Value(0.0); }))) / num(dt_104374))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t246302, uint32_t(3)); }); add(t246307, Value(({ double t246306 = (num(v_104367) * num(v_104367)); (t246306 * num(get(({ const Value t246304 = get(A3_104361, NM(1565), SITE(156384)); ({ const Value t246305[] = {s2_104366, Value(object())}; invoke(t246304, NM(81), SITE(156385), t246305, uint32_t(2)); }); }), NM(152), SITE(156386)))); }))); }); Value a2_104389 = ({ const Value t246308[] = {Value(((num(v_104367) - num(({ const Value t246309 = get(self, NM(296), SITE(156387)); !t246309.none() ? t246309 : v_104367; }))) / num(dt_104374))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t246308, uint32_t(3)); });
(void)({ const Value t246314 = ({ Value t246313 = ({ const Value t246310 = get(self, NM(3628), SITE(156388)); truthy(t246310) ? t246310 : Value(0.0); }); add(t246313, Value(({ double t246312 = (num(va_104387) - num(({ const Value t246311 = get(self, NM(3628), SITE(156389)); truthy(t246311) ? t246311 : Value(0.0); }))); (t246312 * Jmin(1.0, (num(dt_104374) * 14.0))); }))); }); set(self, NM(3628), t246314, SITE(156390)); t246314; });
(void)({ const Value t246315 = self; const Value t246317 = get(t246315, NM(808), SITE(156391)); const Value t246318 = add(t246317, Value(({ double t246319 = (num(a2_104389) - num(get(self, NM(808), SITE(156392)))); (t246319 * Jmin(1.0, (num(dt_104374) * 6.0))); }))); set(t246315, NM(808), t246318, SITE(156393)); t246318; });
(void)({ const Value t246320 = v_104367; set(self, NM(296), t246320, SITE(156394)); t246320; });
(void)({ const Value t246321 = self; const Value t246323 = get(t246321, NM(374), SITE(156395)); const Value t246324 = add(t246323, Value(({ double t246327 = ({ Value t246326 = ({ const Value t246325[] = {Value((num(lat2_104388) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t246325, uint32_t(3)); }); (num(t246326) - num(get(self, NM(374), SITE(156396)))); }); (t246327 * Jmin(1.0, (num(dt_104374) * 7.0))); }))); set(t246321, NM(374), t246324, SITE(156397)); t246324; });
(void)({ const Value t246328 = self; const Value t246330 = get(t246328, NM(865), SITE(156398)); const Value t246331 = add(t246330, Value(({ double t246334 = ({ Value t246333 = ({ const Value t246332[] = {Value((num(get(self, NM(808), SITE(156399))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_264, undefined, t246332, uint32_t(3)); }); (num(t246333) - num(get(self, NM(865), SITE(156400)))); }); (t246334 * Jmin(1.0, (num(dt_104374) * 6.0))); }))); set(t246328, NM(865), t246331, SITE(156401)); t246331; });
}
}
{
Value a2_104390 = ({ Value t246343 = ({ const Value t246335[] = {Value(std::fabs(num(v_104367))), Value(38.0), Value(88.0)}; call(G.ease_267, undefined, t246335, uint32_t(3)); }); add(t246343, Value(({ double t246342 = (0.5 * num(({ const Value t246336[] = {Value((num(({ const Value t246340 = ({ Value t246338; t246338 = ({ const Value t246339 = get(T6_104378, NM(1064), SITE(156402)); if (t246339.none()) goto L246337; get(t246339, NM(1415), SITE(156403)); }); L246337: t246338; }); truthy(t246340) ? t246340 : Value(0.0); })) * 1.4))}; call(G.clamp4_264, undefined, t246336, uint32_t(1)); }))); (t246342 * num(({ const Value t246341[] = {Value(std::fabs(num(v_104367))), Value(3.0), Value(12.0)}; call(G.ease_267, undefined, t246341, uint32_t(3)); }))); }))); });
(void)({ const double t246345 = ({ double t246344 = (num(a2_104390) * 0.011); (t246344 * f17644(61.0, time_104368)); }); set(self, NM(3626), Value(t246345), SITE(156404)); t246345; });
(void)({ const double t246347 = ({ double t246346 = (num(a2_104390) * 0.0024); (t246346 * f17644(43.0, time_104368)); }); set(self, NM(3625), Value(t246347), SITE(156405)); t246347; });
}
Value me__104382 = ({ const Value t246349 = self; Value t246348 = get(t246349, NM(762), SITE(156406)); if (!truthy(t246348)) { t246348 = Value(object()); set(t246349, NM(762), t246348, SITE(156407)); } t246348; });
{
double y_104393 = std::fabs((num(side8_104380) - num(({ const Value t246350 = get(me__104382, NM(485), SITE(156408)); !t246350.none() ? t246350 : side8_104380; })))); double x_104394 = std::fabs((num(s2_104366) - num(({ const Value t246351 = get(me__104382, NM(863), SITE(156409)); !t246351.none() ? t246351 : s2_104366; }))));
if ((y_104393 > (0.1 + (1.2 * x_104394)))) {
(void)({ const double t246352 = (-1000000000.0); set(me__104382, NM(863), Value(t246352), SITE(156410)); t246352; });
} else {
if ((x_104394 < 0.004)) {
(void)({ const Value t246353 = side8_104380; set(me__104382, NM(485), t246353, SITE(156411)); t246353; });
}
}
}
Value two__104383 = ({ const Value t246354 = G.BIKES2_4921; ({ const Value t246355[] = {get(st6_104363, NM(83), SITE(156412))}; invoke(t246354, NM(84), SITE(156413), t246355, uint32_t(1)); }); });
(void)({ double t246359 = (0.28 * num(len3_104372)); f923(me__104382, s2_104366, side8_104380, Value(1.0), t246359, dt_104374, ({ double t246358 = (num(v_104367) * num(v_104367)); (t246358 * num(get(({ const Value t246356 = get(A3_104361, NM(1565), SITE(156414)); ({ const Value t246357[] = {s2_104366, Value(object())}; invoke(t246356, NM(81), SITE(156415), t246357, uint32_t(2)); }); }), NM(152), SITE(156416)))); }), Value(0.0), two__104383, undefined, undefined); });
(void)({ const Value t246360 = get(me__104382, NM(857), SITE(156417)); set(self, NM(610), t246360, SITE(156418)); t246360; });
if (truthy(two__104383)) {
(void)({ const Value t246361 = get(me__104382, NM(374), SITE(156419)); set(self, NM(374), t246361, SITE(156420)); t246361; });
}
bool free4_104384 = ({ Value t246362 = get(st6_104363, NM(166), SITE(156421)); !equal(t246362, ({ 0.0; undefined; })); }); Value off__104385 = ({ const bool t246363 = !truthy(race2_104376); !t246363 ? Value(t246363) : get(T6_104378, NM(92), SITE(156422)); });
if (free4_104384) {
{
double k_104395 = Jmin(1.0, (num(dt_104374) * (truthy(two__104383) ? 9.0 : 7.0)));
(void)({ const Value t246364 = get(st6_104363, NM(166), SITE(156423)); set(self, NM(610), t246364, SITE(156424)); t246364; });
(void)({ const Value t246369 = ({ Value t246368 = ({ const Value t246365 = get(self, NM(2065), SITE(156425)); !t246365.none() ? t246365 : get(st6_104363, NM(2), SITE(156426)); }); add(t246368, Value((({ Value t246367 = get(st6_104363, NM(2), SITE(156427)); (num(t246367) - num(({ const Value t246366 = get(self, NM(2065), SITE(156428)); !t246366.none() ? t246366 : get(st6_104363, NM(2), SITE(156429)); }))); }) * k_104395))); }); set(self, NM(2065), t246369, SITE(156430)); t246369; });
(void)({ const Value t246374 = (truthy(two__104383) ? Value(({ double t246372 = (-num(({ const Value t246370[] = {Value(std::atan((num(get(self, NM(2065), SITE(156431))) / 9.8))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t246370, uint32_t(3)); }))); (t246372 * num(({ const Value t246371[] = {Value(std::fabs(num(v_104367))), Value(0.5), Value(5.0)}; call(G.ease_267, undefined, t246371, uint32_t(3)); }))); })) : ({ const Value t246373[] = {Value((num(get(self, NM(2065), SITE(156432))) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t246373, uint32_t(3)); })); set(self, NM(374), t246374, SITE(156433)); t246374; });
}
} else {
(void)({ const Value t246375 = ({ 0.0; undefined; }); set(self, NM(2065), t246375, SITE(156434)); t246375; });
}
if (truthy(off__104385)) {
{
if (!free4_104384) {
(void)({ const Value t246376 = self; const Value t246378 = get(t246376, NM(610), SITE(156435)); const Value t246379 = add(t246378, Value(({ Value t246380 = get(off__104385, NM(857), SITE(156436)); (num(t246380) * (truthy(two__104383) ? 0.4 : 1.0)); }))); set(t246376, NM(610), t246379, SITE(156437)); t246379; });
}
(void)({ const Value t246381 = self; const Value t246383 = get(t246381, NM(3626), SITE(156438)); const Value t246384 = add(t246383, get(off__104385, NM(898), SITE(156439))); set(t246381, NM(3626), t246384, SITE(156440)); t246384; });
(void)({ const Value t246385 = get(off__104385, NM(865), SITE(156441)); set(self, NM(1073), t246385, SITE(156442)); t246385; });
(void)({ const Value t246388 = (truthy(({ const Value t246386 = G.BIKES2_4921; ({ const Value t246387[] = {get(st6_104363, NM(83), SITE(156444))}; invoke(t246386, NM(84), SITE(156445), t246387, uint32_t(1)); }); })) ? Value(0.0) : get(off__104385, NM(374), SITE(156443))); set(self, NM(566), t246388, SITE(156446)); t246388; });
}
} else {
(void)({ const double t246390 = ({ const double t246389 = 0.0; set(self, NM(566), Value(t246389), SITE(156447)); t246389; }); set(self, NM(1073), Value(t246390), SITE(156448)); t246390; });
}
(void)({ const Value t246393 = ({ const Value t246392 = ({ const bool t246391 = !truthy(race2_104376); !t246391 ? Value(t246391) : get(T6_104378, NM(3197), SITE(156449)); }); truthy(t246392) ? t246392 : G.LEVEL7_4920; }); set(self, NM(3197), t246393, SITE(156450)); t246393; });
return side8_104380;
}
// function 148286
Value w17659(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104477 = c.fn->held_()[0]; const Value H7_104466 = c.fn->held_()[1];   
return ({ const Value t246706[] = {o_104477, H7_104466}; call(G.stands2_4923, undefined, t246706, uint32_t(2)); });
}
// function 148372
Value w17669(const Call& c) { (void)c;   Box* s2_104559 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_104559->v = Value(({ Value t246852 = s2_104559->v; double(i32(num(t246852)) ^ i32(double(int32_t(u32(num(s2_104559->v)) << (u32(13.0) & 31))))); })));
(void)(s2_104559->v = Value(({ Value t246853 = s2_104559->v; double(i32(num(t246853)) ^ i32(double(u32(num(s2_104559->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_104559->v = Value(({ Value t246854 = s2_104559->v; double(i32(num(t246854)) ^ i32(double(int32_t(u32(num(s2_104559->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_104559->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// loft_ 149911
Value w17804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105331 = c[0]; Value L5_105332 = c[1]; Value s2_105333 = c[2]; 
Value G23_105334 = ({ const Value t249114 = self; ({ const Value t249115[] = {K2_105331, s2_105333}; invoke(t249114, NM(3644), SITE(158914), t249115, uint32_t(2)); }); }); Value m3_105335 = get(self, NM(66), SITE(158915)); Value F6_105336 = get(get(get(self, NM(537), SITE(158916)), NM(3595), SITE(158917)), NM(3643), SITE(158918)); Value o_105337 = ({ const Value t249117 = self; Value t249116 = get(t249117, NM(319), SITE(158919)); if (!truthy(t249116)) { t249116 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t249117, NM(319), t249116, SITE(158920)); } t249116; }); double k_105338 = (0.85 * num(element(F6_105336, 3.0)));
{ double i_105339 = 0.0;
for (; (i_105339 < 3.0); (i_105339 = (i_105339 + 1.0))) {
{
Value q2_105340 = element(m3_105335, (12.0 + i_105339));
{ double n3_105341 = 0.0;
for (; (n3_105341 < 3.0); (n3_105341 = (n3_105341 + 1.0))) {
(void)(q2_105340 = ({ Value t249124 = q2_105340; add(t249124, Value(({ double t249123 = ((108.0 + (0.6 * num(({ const Value t249120[] = {({ Value t249121 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t249121, n3_105341); }), element(G23_105334, n3_105341), Value(0.3)}; call(G.mix3_265, undefined, t249120, uint32_t(3)); })))) / 255.0); (t249123 * num(element(m3_105335, ({ double t249122 = (n3_105341 * 4.0); (t249122 + i_105339); })))); }))); }));
} }
(void)({ double t249128 = i_105339; ({ const Value t249127 = ({ const Value t249125[] = {({ const Value t249126[] = {q2_105340, Value((num(element(F6_105336, i_105339)) * 0.92)), Value(k_105338)}; call(G.mix3_265, undefined, t249126, uint32_t(3)); })}; call(G.clamp4_264, undefined, t249125, uint32_t(1)); }); put(o_105337, Value(t249128), t249127); t249127; }); });
}
} }
(void)({ const Value t249130 = (equal(get(get(get(self, NM(4), SITE(158922)), NM(104), SITE(158923)), NM(80), SITE(158924)), TX(191)) ? Value(1.0) : ({ const Value t249129[] = {get(L5_105332, NM(65), SITE(158921)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t249129, uint32_t(3)); })); put(o_105337, Value(3.0), t249130); t249130; });
return o_105337;
}
// driver 152744
Value w18032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106654 = c[0]; Value layer_106655 = c[1]; 
Value a2_106656 = ({ const Value t252254 = ({ const Value t252253[] = {TX(4720), x_106654, layer_106655}; construct(G.Actor2_5077, t252253, uint32_t(3)); }); set(self, NM(1785), t252254, SITE(161519)); t252254; });
(void)({ const Value t252257 = ({ const Value t252256 = ({ const Value t252255 = self; invoke(t252255, NM(896), SITE(161520), nullptr, uint32_t(0)); }); set(a2_106656, NM(256), t252256, SITE(161521)); t252256; }); set(a2_106656, NM(456), t252257, SITE(161522)); t252257; });
if (truthy(get(self, NM(1092), SITE(161523)))) {
(void)({ const bool t252258 = false; set(a2_106656, NM(310), Value(t252258), SITE(161524)); t252258; });
}
(void)({ const Value t252259 = get(self, NM(200), SITE(161525)); ({ const Value t252260[] = {a2_106656}; invoke(t252259, NM(2), SITE(161526), t252260, uint32_t(1)); }); });
return a2_106656;
}
// hole 153741
Value w18083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107182 = c[0]; Value ox_107183 = c[1]; Value y_107184 = c[2]; Value k_107185 = c[3]; 
Value q2_107186 = get(self, NM(1082), SITE(163009));
for (Walk t254008(get(q2_107186, NM(117), SITE(163010))); t254008.next();) { Value p_107187 = t254008.now();
(void)({ const Value t254009 = x_107182; ({ const Value t254010[] = {add(ox_107183, Value((num(element(p_107187, 0.0)) * num(k_107185)))), Value((num(y_107184) - (num(element(p_107187, 1.0)) * num(k_107185))))}; invoke(t254009, NM(276), SITE(163011), t254010, uint32_t(2)); }); });
}
{ Value i_107188 = lengthOf(get(q2_107186, NM(61), SITE(163012)), SITE(163013));
for (; truthy(({ const double t254012 = num(i_107188); i_107188 = Value((t254012 - 1.0)); t254012; })); ) {
(void)({ const Value t254013 = x_107182; ({ const Value t254014[] = {add(ox_107183, Value((num(element(({ Value t254015 = get(q2_107186, NM(61), SITE(163014)); element(t254015, i_107188); }), 0.0)) * num(k_107185)))), Value((num(y_107184) - (num(element(({ Value t254016 = get(q2_107186, NM(61), SITE(163015)); element(t254016, i_107188); }), 1.0)) * num(k_107185))))}; invoke(t254013, NM(276), SITE(163016), t254014, uint32_t(2)); }); });
} }
(void)({ const Value t254017 = x_107182; invoke(t254017, NM(277), SITE(163017), nullptr, uint32_t(0)); });
return undefined;
}
// function 156164
Value w18296(const Call& c) { (void)c;   const Value id_108425 = c.fn->held_()[0];  Value p_108426 = c[0]; 
return Value(equal(get(p_108426, NM(80), SITE(166501)), id_108425));
}
// lossOf 156911
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value u_108664 = c[0]; 
double q2_108665 = (num(u_108664) * 3.6);
if (less(Value(q2_108665), element(G.KMH_5214, 0.0), 2)) {
return Value(0.0);
}
{ double i_108666 = 1.0;
for (; ({ double t258437 = i_108666; less(Value(t258437), lengthOf(G.KMH_5214, SITE(167258)), 0); }); (i_108666 = (i_108666 + 1.0))) {
if (less(Value(q2_108665), ({ Value t258438 = G.KMH_5214; element(t258438, i_108666); }), 0)) {
return ({ Value t258449 = ({ Value t258439 = G.COST_5215; element(t258439, (i_108666 - 1.0)); }); add(t258449, Value(({ double t258448 = ({ double t258444 = ({ Value t258442 = ({ Value t258440 = G.COST_5215; element(t258440, i_108666); }); (num(t258442) - num(({ Value t258441 = G.COST_5215; element(t258441, (i_108666 - 1.0)); }))); }); (t258444 * (q2_108665 - num(({ Value t258443 = G.KMH_5214; element(t258443, (i_108666 - 1.0)); })))); }); (t258448 / ({ Value t258447 = ({ Value t258445 = G.KMH_5214; element(t258445, i_108666); }); (num(t258447) - num(({ Value t258446 = G.KMH_5214; element(t258446, (i_108666 - 1.0)); }))); })); }))); });
}
} }
return Value(G.MOST19_5216);
}
// grid 158557
Value w18495(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_109257 = c.fn->held_()[0];  Value n3_109266 = c[0]; Value t260049 = c[1]; if (t260049.undef()) t260049 = Value(4.6); Value len3_109267 = t260049; Value t260050 = c[2]; if (t260050.undef()) t260050 = len3_109267; Value longest2_109268 = t260050; 
return made(SHAPE(2546), {Value(({ double t260054 = ({ double t260053 = (num(get(c2_109257, NM(103), SITE(168733))) - 0.6); (t260053 - ({ double t260052 = ({ double t260051 = G.ROW7_5322; Jmax(t260051, num(add(longest2_109268, Value(3.0)))); }); (t260052 * double(i32(num(n3_109266)) >> (u32(1.0) & 31))); })); }); (t260054 - (num(len3_109267) / 2.0)); })), Value((truthy(double(i32(num(n3_109266)) & i32(1.0))) ? G.LANE_288 : 0.0))});
}
// say6 158987
Value f18552(Value t_109414) { 
return glue({TX(14352), t_109414, TX(6835)});
}
// function 159838
Value w18623(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_109642 = num(c.fn->held_()[0]); const Value many4_109640 = c.fn->held_()[1]; const Value most2_109641 = c.fn->held_()[2]; const Value want_109639 = c.fn->held_()[3]; const Value S44_109643 = c.fn->held_()[4];  Value c3_109650 = c[0]; 
return Value(((((less(get(c3_109650, NM(110), SITE(170478)), Value(top3_109642), 2) && ({ double t261698 = ({ Value t261697 = get(self, NM(563), SITE(170479)); (num(t261697) - num(({ const Value t261696 = ({ Value t261695 = get(self, NM(3184), SITE(170480)); element(t261695, get(c3_109650, NM(80), SITE(170481))); }); !t261696.none() ? t261696 : Value((-99.0)); }))); }); (t261698 > G.AGAIN2_5358); })) && (({ Value t261701 = get(self, NM(174), SITE(170482)); (num(t261701) - num(({ const Value t261700 = ({ Value t261699 = get(self, NM(4004), SITE(170483)); element(t261699, get(c3_109650, NM(80), SITE(170484))); }); !t261700.none() ? t261700 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t261705 = get(c3_109650, NM(1182), SITE(170485)); !truthy(t261705) ? t261705 : Value((({ Value t261704 = get(self, NM(174), SITE(170486)); (num(t261704) - num(({ const Value t261703 = ({ Value t261702 = get(self, NM(2253), SITE(170487)); element(t261702, get(c3_109650, NM(1182), SITE(170488))); }); !t261703.none() ? t261703 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_109640) || ((less(get(c3_109650, NM(111), SITE(170489)), most2_109641, 2) && less(get(c3_109650, NM(111), SITE(170490)), Value((Jmin(num(want_109639), num(S44_109643)) - 2.0)), 3)) && ({ Value t261706 = get(c3_109650, NM(111), SITE(170491)); less(t261706, Value((less(want_109639, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 159909
Value w18639(const Call& c) { (void)c;   const Value below5_109692 = c.fn->held_()[0];  Value p_109696 = c[0]; 
return ({ const bool t261863 = less(get(p_109696, NM(4032), SITE(170680)), below5_109692, 1); t261863 ? Value(t261863) : get(p_109696, NM(4021), SITE(170681)); });
}
// function 160254
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value e_109856 = c[0]; 
return Value((({ Value t262624 = ({ const Value t262621[] = {e_109856, TX(11888), TX(2108), TX(1259)}; call(G.at16_5367, undefined, t262621, uint32_t(4)); }); (num(t262624) * num(({ const Value t262622 = e_109856; ({ const Value t262623[] = {Value(0.0), Value(6.0)}; invoke(t262622, NM(624), SITE(171284), t262623, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160280
Value w18739(const Call& c) { (void)c;     Value e_109880 = c[0]; 
return Value((({ double t262802 = ({ Value t262799 = ({ const Value t262796 = e_109880; ({ const Value t262797[] = {TX(2240), TX(14457), TX(486)}; invoke(t262796, NM(81), SITE(171368), t262797, uint32_t(3)); }); }); (num(t262799) * num(({ Value t262798 = get(e_109880, NM(549), SITE(171369)); add(t262798, Value((0.3 * num(get(e_109880, NM(426), SITE(171370)))))); }))); }); (t262802 * num(add(Value(0.4), ({ const Value t262800 = e_109880; ({ const Value t262801[] = {Value(30.0), Value(260.0)}; invoke(t262800, NM(652), SITE(171371), t262801, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160381
Value w18833(const Call& c) { Globals& G = *now_; (void)c;     Value e_109974 = c[0]; 
return Value((({ double t263496 = ({ Value t263492 = ({ const Value t263489[] = {e_109974, TX(2231), TX(13074), TX(14463), TX(14492), TX(13105), TX(2103)}; call(G.at16_5367, undefined, t263489, uint32_t(7)); }); (num(t263492) * num(add(({ const Value t263490 = e_109974; ({ const Value t263491[] = {Value(1600.0)}; invoke(t263490, NM(450), SITE(171678), t263491, uint32_t(1)); }); }), Value(0.4)))); }); (t263496 * num(({ Value t263495 = ({ const Value t263493[] = {e_109974, Value(6.0), Value(9.0)}; call(G.hours_5368, undefined, t263493, uint32_t(3)); }); add(t263495, Value((0.8 * num(({ const Value t263494[] = {e_109974, Value(15.5), Value(18.4)}; call(G.hours_5368, undefined, t263494, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 160576
Value w18965(const Call& c) { (void)c;     Value e_110114 = c[0]; 
return Value((({ Value t264242 = ({ Value t264239 = ({ Value t264238 = get(e_110114, NM(549), SITE(172058)); add(t264238, Value((0.7 * num(get(e_110114, NM(426), SITE(172059)))))); }); add(t264239, Value((0.5 * num(get(e_110114, NM(4086), SITE(172060)))))); }); (num(t264242) * num(({ const Value t264240 = e_110114; ({ const Value t264241[] = {TX(24), TX(2103), TX(179), TX(2057)}; invoke(t264240, NM(81), SITE(172061), t264241, uint32_t(4)); }); }))); }) * 1.2));
}
// function 160618
Value w19004(const Call& c) { (void)c;     Value e_110153 = c[0]; 
return Value((({ double t264495 = ({ Value t264493 = ({ const Value t264491 = e_110153; ({ const Value t264492[] = {TX(486)}; invoke(t264491, NM(81), SITE(172210), t264492, uint32_t(1)); }); }); (num(t264493) * double(!equal(get(e_110153, NM(623), SITE(172211)), TX(14476)))); }); (t264495 * num(({ Value t264494 = get(e_110153, NM(502), SITE(172212)); add(t264494, get(e_110153, NM(426), SITE(172213))); }))); }) * 0.7));
}
// constructor 160652
Value w19047(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110197 = c[0]; Value t264792 = c[1]; if (t264792.undef()) t264792 = Value(object()); const Value t264793 = t264792; needObject(t264793); Value t264794 = get(t264793, NM(1392), SITE(172378)); if (t264794.undef()) t264794 = get(global(NM(14), SITE(172379)), NM(1392), SITE(172380)); Value random_110198 = t264794; Value t264795 = get(t264793, NM(2104), SITE(172381)); if (t264795.undef()) t264795 = null; Value log_110199 = t264795; 
(void)({ const Value t264796 = host5_110197; set(self, NM(171), t264796, SITE(172382)); t264796; });
(void)({ const Value t264797 = random_110198; set(self, NM(1391), t264797, SITE(172383)); t264797; });
(void)({ const Value t264798 = log_110199; set(self, NM(2104), t264798, SITE(172384)); t264798; });
(void)({ const Value t264799 = self; invoke(t264799, NM(478), SITE(172385), nullptr, uint32_t(0)); });
return self;
}
// function 160935
Value w19083(const Call& c) { (void)c;   const Value spl_110320 = c.fn->held_()[0];  Value q2_110330 = c[0]; 
return Value((({ Value t265420 = get(q2_110330, NM(4110), SITE(172963)); less(t265420, Value((num(spl_110320) - 9.0)), 1); }) && less(get(q2_110330, NM(4110), SITE(172964)), Value(40.0), 1)));
}
// function 161098
Value w19107(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_110431 = c[0]; 
return Value((equal(get(i_110431, NM(603), SITE(173187)), TX(769)) && (({ double t265669 = ({ Value t265668 = get(i_110431, NM(103), SITE(173188)); (num(t265668) - num(get(self, NM(1912), SITE(173189)))); }); Jhypot(t265669, num(get(i_110431, NM(522), SITE(173190)))); }) < 1500.0)));
}
// credits 161415
Value w19141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266116 = ({ const Value t266114 = global(NM(50), SITE(173626)); ({ const Value t266115[] = {get(self, NM(4125), SITE(173627))}; invoke(t266114, NM(1419), SITE(173628), t266115, uint32_t(1)); }); }); ({ const Value t266117[] = {Value(function(w19142, "", 1, {}, 2))}; invoke(t266116, NM(16), SITE(173629), t266117, uint32_t(1)); }); });
}
// fetch 161878
Value w19191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110746 = c[0]; 
Value b_110747 = ({ const Value t266889 = get(self, NM(3264), SITE(174352)); ({ const Value t266890[] = {id_110746}; invoke(t266889, NM(75), SITE(174353), t266890, uint32_t(1)); }); });
if (truthy(b_110747)) {
{
(void)({ const Value t266891 = get(self, NM(3264), SITE(174354)); ({ const Value t266892[] = {id_110746}; invoke(t266891, NM(115), SITE(174355), t266892, uint32_t(1)); }); });
(void)({ const Value t266893 = get(self, NM(3264), SITE(174356)); ({ const Value t266894[] = {id_110746, b_110747}; invoke(t266893, NM(76), SITE(174357), t266894, uint32_t(2)); }); });
return b_110747;
}
}
(void)(b_110747 = ({ const Value t266901 = ({ const Value t266899 = ({ const Value t266897 = ({ const Value t266895[] = {({ const Value t266896[] = {glue({TX(14548), id_110746, TX(14440)}), TX(13947)}; construct(global(NM(3575), SITE(174359)), t266896, uint32_t(2)); })}; call(global(NM(1329), SITE(174358)), undefined, t266895, uint32_t(1)); }); ({ const Value t266898[] = {Value(function(w19192, "", 1, {}, 2))}; invoke(t266897, NM(1340), SITE(174360), t266898, uint32_t(1)); }); }); ({ const Value t266900[] = {Value(function(w19193, "", 0, {}, 2))}; invoke(t266899, NM(2830), SITE(174361), t266900, uint32_t(1)); }); }); ({ const Value t266902[] = {Value(function(w19194, "", 1, {id_110746, self}, 2))}; invoke(t266901, NM(1340), SITE(174362), t266902, uint32_t(1)); }); }));
(void)({ const Value t266903 = get(self, NM(3264), SITE(174363)); ({ const Value t266904[] = {id_110746, b_110747}; invoke(t266903, NM(76), SITE(174364), t266904, uint32_t(2)); }); });
if (less(get(get(self, NM(3264), SITE(174365)), NM(111), SITE(174366)), Value(90.0), 1)) {
(void)({ const Value t266905 = get(self, NM(3264), SITE(174367)); ({ const Value t266906[] = {get(({ const Value t266908 = ({ const Value t266907 = get(self, NM(3264), SITE(174368)); invoke(t266907, NM(112), SITE(174369), nullptr, uint32_t(0)); }); invoke(t266908, NM(113), SITE(174370), nullptr, uint32_t(0)); }), NM(114), SITE(174371))}; invoke(t266905, NM(115), SITE(174372), t266906, uint32_t(1)); }); });
}
return b_110747;
}
// at19 162782
Value f19291(Value f3_111149) { 
return ({ const Value t268235[] = {add(TX(14562), f3_111149), TX(13947)}; construct(global(NM(3575), SITE(175641)), t268235, uint32_t(2)); });
}
// first2 165173
Value w19581(const Call& c) { (void)c;     Value s2_112548 = c[0]; 
return (truthy(s2_112548) ? element(({ const Value t271910 = ({ const Value t271908 = s2_112548; ({ const Value t271909[] = {regex(TX(14647), ""), TX(2)}; invoke(t271908, NM(1662), SITE(178664), t271909, uint32_t(2)); }); }); ({ const Value t271911[] = {TX(67)}; invoke(t271910, NM(20), SITE(178665), t271911, uint32_t(1)); }); }), 0.0) : TX(2));
}
// clamp31 165687
Value w19615(const Call& c) { (void)c;     Value x_112683 = c[0]; Value a2_112684 = c[1]; Value b_112685 = c[2]; 
return (less(x_112683, a2_112684, 0) ? a2_112684 : (less(x_112683, b_112685, 1) ? b_112685 : x_112683));
}
// keep 166643
Value w19685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273400 = c[0]; needObject(t273400); Value v_113059 = get(t273400, NM(296), SITE(180170)); Value dt_113060 = get(t273400, NM(2649), SITE(180171)); Value t273401 = get(t273400, NM(2027), SITE(180172)); if (t273401.undef()) t273401 = Value(0.0); Value gas_113061 = t273401; Value t273402 = get(t273400, NM(191), SITE(180173)); if (t273402.undef()) t273402 = Value(0.0); Value foot8_113062 = t273402; Value t273403 = get(t273400, NM(4211), SITE(180174)); if (t273403.undef()) t273403 = Value(9.0); Value strong_113063 = t273403; 
if (!less(dt_113060, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(180176))) ? get(self, NM(143), SITE(180175)) : null);
}
(void)({ const Value t273404 = self; const Value t273406 = get(t273404, NM(859), SITE(180177)); const Value t273407 = add(t273406, dt_113060); set(t273404, NM(859), t273407, SITE(180178)); t273407; });
if (equal(get(self, NM(1313), SITE(180179)), null)) {
(void)({ const Value t273408 = v_113059; set(self, NM(1313), t273408, SITE(180180)); t273408; });
}
if (less(get(self, NM(859), SITE(180181)), Value(0.15), 1)) {
{
(void)({ const Value t273409 = self; const Value t273411 = get(t273409, NM(2680), SITE(180182)); const Value t273412 = add(t273411, Value((({ Value t273415 = ({ const Value t273413[] = {Value(({ double t273414 = (num(get(self, NM(1313), SITE(180183))) - num(v_113059)); (t273414 / num(get(self, NM(859), SITE(180184)))); })), Value((-12.0)), Value(25.0)}; call(G.clamp33_5544, undefined, t273413, uint32_t(3)); }); (num(t273415) - num(get(self, NM(2680), SITE(180185)))); }) * 0.6))); set(t273409, NM(2680), t273412, SITE(180186)); t273412; });
(void)({ const Value t273416 = v_113059; set(self, NM(1313), t273416, SITE(180187)); t273416; });
(void)({ const double t273417 = 0.0; set(self, NM(859), Value(t273417), SITE(180188)); t273417; });
}
}
double over25_113064 = (num(v_113059) - num(get(self, NM(13), SITE(180189))));
if (((over25_113064 < (-2.5)) || less(v_113059, Value(3.0), 0))) {
{
(void)({ const bool t273418 = false; set(self, NM(220), Value(t273418), SITE(180190)); t273418; });
(void)({ const double t273420 = ({ const double t273419 = 0.0; set(self, NM(532), Value(t273419), SITE(180191)); t273419; }); set(self, NM(129), Value(t273420), SITE(180192)); t273420; });
return null;
}
}
(void)({ const bool t273421 = true; set(self, NM(220), Value(t273421), SITE(180193)); t273421; });
double want_113065 = ((over25_113064 > 0.0) ? ({ double t273422 = (num(strong_113063) * 0.9); Jmin(t273422, ((num(strong_113063) * 0.6) + (over25_113064 * 2.2))); }) : 0.0);
if ((over25_113064 > 0.25)) {
{
Value to2_113066 = ({ const Value t273423[] = {({ double t273425 = (want_113065 / num(strong_113063)); add(Value(t273425), ({ const Value t273424[] = {Value(((want_113065 - num(get(self, NM(2680), SITE(180194)))) * 0.03)), Value((-0.1)), Value(0.15)}; call(G.clamp33_5544, undefined, t273424, uint32_t(3)); })); })}; call(G.clamp33_5544, undefined, t273423, uint32_t(1)); });
(void)({ const Value t273426 = self; const Value t273428 = get(t273426, NM(129), SITE(180195)); const Value t273429 = add(t273428, ({ const Value t273430[] = {Value((num(to2_113066) - num(get(self, NM(129), SITE(180196))))), Value(((-4.0) * num(dt_113060))), Value((5.0 * num(dt_113060)))}; call(G.clamp33_5544, undefined, t273430, uint32_t(3)); })); set(t273426, NM(129), t273429, SITE(180197)); t273429; });
}
} else {
(void)({ const double t273432 = Jmax(0.0, ({ Value t273431 = get(self, NM(129), SITE(180198)); (num(t273431) - (3.0 * num(dt_113060))); })); set(self, NM(129), Value(t273432), SITE(180199)); t273432; });
}
return ({ const Value t273434 = made(SHAPE(2706), {Value(Jmax(num(foot8_113062), num(get(self, NM(129), SITE(180200))))), Value((less(get(self, NM(129), SITE(180201)), Value(0.02), 1) ? 0.0 : Jmin(num(gas_113061), Jpow(num(({ const Value t273433[] = {Value(((-over25_113064) / 2.5))}; call(G.clamp33_5544, undefined, t273433, uint32_t(1)); })), 0.7)))), Value(true), Value(array())}); set(self, NM(143), t273434, SITE(180202)); t273434; });
}
// cross 166931
Value w19715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273749 = get(get(self, NM(3870), SITE(180562)), NM(515), SITE(180563)); ({ const Value t273750[] = {get(get(self, NM(1077), SITE(180564)), NM(103), SITE(180565))}; invoke(t273749, NM(661), SITE(180566), t273750, uint32_t(1)); }); });
}
// function 167254
Value w19731(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s__113361 = c[0]; 
return ({ const Value t274503 = self; ({ const Value t274504[] = {s__113361}; invoke(t274503, NM(4227), SITE(181249), t274504, uint32_t(1)); }); });
}
// fresh 167497
Value w19747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t274677(listed({get(self, NM(116), SITE(181360)), get(self, NM(61), SITE(181361)), get(self, NM(174), SITE(181362))})); t274677.next();) { Value q2_113431 = t274677.now();
(void)({ const double t274679 = ({ const double t274678 = 0.0; set(q2_113431, NM(129), Value(t274678), SITE(181363)); t274678; }); set(q2_113431, NM(522), Value(t274679), SITE(181364)); t274679; });
}
(void)({ const Value t274680 = Value(array()); set(self, NM(113), t274680, SITE(181365)); t274680; });
(void)({ const double t274681 = 9.0; set(self, NM(2055), Value(t274681), SITE(181366)); t274681; });
(void)({ const double t274682 = 16.0; set(self, NM(4), Value(t274682), SITE(181367)); t274682; });
(void)({ const double t274683 = 2.6; set(self, NM(435), Value(t274683), SITE(181368)); t274683; });
(void)({ const double t274689 = ({ const double t274688 = ({ const double t274687 = ({ const double t274686 = ({ const double t274685 = ({ const double t274684 = 0.0; set(self, NM(255), Value(t274684), SITE(181369)); t274684; }); set(self, NM(818), Value(t274685), SITE(181370)); t274685; }); set(self, NM(374), Value(t274686), SITE(181371)); t274686; }); set(self, NM(865), Value(t274687), SITE(181372)); t274687; }); set(self, NM(898), Value(t274688), SITE(181373)); t274688; }); set(self, NM(1315), Value(t274689), SITE(181374)); t274689; });
return undefined;
}
// mix15 169490
Value w19938(const Call& c) { (void)c;     Value a2_114301 = c[0]; Value b_114302 = c[1]; Value u_114303 = c[2]; 
return add(a2_114301, Value(((num(b_114302) - num(a2_114301)) * num(u_114303))));
}
// go 169614
Value w19967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114356 = c[0]; 
(void)(n3_114356 = ({ const Value t277897[] = {n3_114356, Value(0.0), Value((num(get(self, NM(126), SITE(185029))) - 1.0))}; call(G.clamp39_5612, undefined, t277897, uint32_t(3)); }));
if ((((!truthy(get(get(self, NM(171), SITE(185030)), NM(1339), SITE(185031))) && equal(get(self, NM(2140), SITE(185032)), Value(0.0))) && less(n3_114356, Value(0.0), 1)) && !equal(get(self, NM(1230), SITE(185033)), TX(771)))) {
(void)({ const Value t277898 = self; invoke(t277898, NM(698), SITE(185034), nullptr, uint32_t(0)); });
}
(void)({ const Value t277899 = n3_114356; set(self, NM(2140), t277899, SITE(185035)); t277899; });
(void)({ const bool t277900 = true; set(self, NM(2989), Value(t277900), SITE(185036)); t277900; });
(void)({ const Value t277901 = self; invoke(t277901, NM(1002), SITE(185037), nullptr, uint32_t(0)); });
return undefined;
}
// function 170212
Value w20032(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_114618 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_114620 = c[0]; Value i_114621 = c[1]; 
if (truthy(({ const Value t278706 = get(b_114620, NM(3047), SITE(185762)); truthy(t278706) ? t278706 : Value(({ Value t278705 = get(b_114620, NM(114), SITE(185763)); less(t278705, Value(G.ON2_5641), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(456), SITE(185764)), NM(129), SITE(185765)), i_114621))) {
(void)({ Value t278707 = hit3_114618->v; if (!truthy(t278707)) { t278707 = add(TX(74), i_114621); hit3_114618->v = t278707; } t278707; });
}
}
} else {
(void)({ const bool t278708 = false; put(get(get(self, NM(456), SITE(185766)), NM(129), SITE(185767)), i_114621, Value(t278708)); t278708; });
}
return undefined;
}
// of 170667
Value w20064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_114737 = c[0]; Value x_114738 = c[1]; 
Value u_114739 = ({ const Value t279079[] = {Value((num(x_114738) / G.STEP17_5652)), Value(0.0), Value((num(get(self, NM(126), SITE(186074))) - 0.001))}; call(G.clamp4_264, undefined, t279079, uint32_t(3)); }); double k_114740 = double(i32(num(u_114739)) | i32(0.0));
return ({ Value t279082 = element(row9_114737, k_114740); add(t279082, Value(({ double t279081 = ({ Value t279080 = element(row9_114737, (k_114740 + 1.0)); (num(t279080) - num(element(row9_114737, k_114740))); }); (t279081 * (num(u_114739) - k_114740)); }))); });
}
// take 171041
Value w20084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value age2_114882 = c[0]; Value q2_114883 = c[1]; 
(void)f5539(self, age2_114882, q2_114883);
(void)({ const Value t279534 = get(q2_114883, NM(0), SITE(186557)); set(self, NM(4327), t279534, SITE(186558)); t279534; });
(void)({ const Value t279535 = get(q2_114883, NM(857), SITE(186559)); set(self, NM(4328), t279535, SITE(186560)); t279535; });
(void)({ Value t279537 = get(self, NM(302), SITE(186562)); ({ const Value t279536 = get(q2_114883, NM(38), SITE(186561)); set(t279537, NM(38), t279536, SITE(186563)); t279536; }); });
(void)({ const Value t279538 = get(q2_114883, NM(2027), SITE(186564)); set(self, NM(2027), t279538, SITE(186565)); t279538; });
(void)({ const Value t279539 = get(q2_114883, NM(392), SITE(186566)); set(self, NM(392), t279539, SITE(186567)); t279539; });
(void)({ const Value t279540 = get(q2_114883, NM(2034), SITE(186568)); set(self, NM(2034), t279540, SITE(186569)); t279540; });
return undefined;
}
// function 171208
Value w20099(const Call& c) { Globals& G = *now_; (void)c;     Value b_114947 = c[0]; Value k_114948 = c[1]; 
(void)({ const Value t279821 = add(Value(G.RIVAL0_5230), k_114948); set(b_114947, NM(1291), t279821, SITE(186887)); t279821; });
return undefined;
}
// ask 172254
Value w20158(const Call& c) { (void)c;     Value x_115128 = c[0]; 
return listed({TX(14987), listed({listed({TX(4247), TX(14988), TX(14989), (less(get(get(x_115128, NM(103), SITE(187570)), NM(2121), SITE(187571)), Value(2.0), 0) ? TX(3527) : TX(2))}), listed({TX(5045), TX(14990), TX(14991)})})});
}
// act 172450
Value w20219(const Call& c) { (void)c;     Value x_115184 = c[0]; 
(void)({ const double t280356 = 1.0; set(get(x_115184, NM(116), SITE(187621)), NM(2140), Value(t280356), SITE(187622)); t280356; });
return undefined;
}
// then 172565
Value w20253(const Call& c) { (void)c;     Value x_115215 = c[0]; Value k_115216 = c[1]; 
return (equal(k_115216, TX(2651)) ? listed({listed({TX(248), TX(15336)}), listed({TX(2652), TX(15393), TX(15158)}), listed({TX(248), TX(15394)}), listed({TX(2652), TX(15395), TX(14048)})}) : listed({listed({TX(2652), TX(15396), TX(14048)}), listed({TX(2), TX(15397)})}));
}
// none 173004
Value w20383(const Call& c) { (void)c;      
return TX(15888);
}
// tease 173010
Value w20384(const Call& c) { (void)c;      
return TX(15889);
}
// kindsFor 173712
Value w20469(const Call& c) { Globals& G = *now_; (void)c;     Value i_115464 = c[0]; 
return ({ const Value t280607 = ({ Value t280606 = made(SHAPE(2818), {listed({TX(590)}), listed({TX(590), TX(3358)}), listed({TX(2577), TX(3361)})}); element(t280606, get(element(G.CARS6_5767, i_115464), NM(83), SITE(187971))); }); truthy(t280607) ? t280607 : listed({TX(590), TX(3358), TX(2577), TX(3361)}); });
}
// hornsFor 174079
Value w20553(const Call& c) { Globals& G = *now_; (void)c;     Value i_115631 = c[0]; 
return (truthy(({ const Value t280900[] = {i_115631}; call(G.roadable_5843, undefined, t280900, uint32_t(1)); })) ? ({ const Value t280898 = G.HORNS2_5880; ({ const Value t280899[] = {Value(function(w20554, "", 1, {i_115631}, 2))}; invoke(t280898, NM(70), SITE(188177), t280899, uint32_t(1)); }); }) : Value(array()));
}
// price 175463
Value w20798(const Call& c) { (void)c;      
return Value(750.0);
}
// refsOf 176545
Value w20869(const Call& c) { (void)c;     Value s2_116217 = c[0]; 
return ({ Arr* t282683 = array(3); spread(t282683, (truthy(get(s2_116217, NM(2103), SITE(189586))) ? listed({TX(3615)}) : Value(array()))); spread(t282683, ({ const Value t282684 = get(s2_116217, NM(1516), SITE(189587)); ({ const Value t282685[] = {Value(function(w20870, "", 1, {}, 2))}; invoke(t282684, NM(16), SITE(189588), t282685, uint32_t(1)); }); })); spread(t282683, ({ const Value t282686 = get(s2_116217, NM(2291), SITE(189589)); ({ const Value t282687[] = {Value(function(w20871, "", 2, {}, 2))}; invoke(t282686, NM(16), SITE(189590), t282687, uint32_t(1)); }); })); Value{t282683}; });
}
// garage 176729
Value w20946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116377 = c[0]; Value id_116378 = c[1]; 
Value g_116379 = Value(array());
if ((looseEqual(id_116378, null) || !truthy(({ const Value t283423[] = {s2_116377, id_116378}; call(G.own8_5871, undefined, t283423, uint32_t(2)); })))) {
{
for (Walk t283424(get(s2_116377, NM(1516), SITE(190342))); t283424.next();) { Value c3_116389 = t283424.now();
(void)({ const Value t283425 = g_116379; ({ const Value t283426[] = {made(SHAPE(2884), {TX(2744), get(c3_116389, NM(532), SITE(190343)), ({ const Value t283427[] = {s2_116377, c3_116389}; call(G.asLeft_6019, undefined, t283427, uint32_t(2)); }), ({ const Value t283428[] = {get(c3_116389, NM(532), SITE(190344))}; call(G.ours2_5776, undefined, t283428, uint32_t(1)); }), ({ const Value t283429[] = {c3_116389}; call(G.coatOf2_5846, undefined, t283429, uint32_t(1)); }), (({ Value t283434 = get(c3_116389, NM(143), SITE(190357)); less(t283434, ({ const Value t283433[] = {s2_116377}; call(G.stamp2_5870, undefined, t283433, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t283431 = ({ const Value t283430 = get(c3_116389, NM(1952), SITE(190345)); !truthy(t283430) ? t283430 : Value(!truthy(get(c3_116389, NM(293), SITE(190346)))); }); !truthy(t283431) ? t283431 : Value(!truthy(get(c3_116389, NM(1628), SITE(190347)))); })) ? TX(16523) : TX(3950)) : (truthy(get(c3_116389, NM(2148), SITE(190356))) ? TX(3951) : (truthy(get(c3_116389, NM(2161), SITE(190355))) ? ((less(get(c3_116389, NM(2001), SITE(190348)), Value(0.0), 1) && less(get(c3_116389, NM(2008), SITE(190349)), Value(0.0), 1)) ? TX(16524) : TX(16525)) : glue({get(({ Value t283432 = G.CARS6_5767; element(t283432, get(c3_116389, NM(532), SITE(190350))); }), NM(652), SITE(190351)), TX(3039), (truthy(get(c3_116389, NM(293), SITE(190354))) ? glue({get(c3_116389, NM(293), SITE(190352)), TX(3775), (less(get(c3_116389, NM(293), SITE(190353)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(16526)), TX(16527)})))), listed({({ const Value t283435[] = {TX(16528), (equal(({ Value t283437; t283437 = ({ const Value t283438 = get(c3_116389, NM(2148), SITE(190360)); if (t283438.none()) goto L283436; get(t283438, NM(603), SITE(190361)); }); L283436: t283437; }), TX(3020)) ? listed({TX(1567), Value(toStr(get(c3_116389, NM(80), SITE(190358))))}) : listed({TX(609), get(c3_116389, NM(80), SITE(190359))}))}; call(G.go_6014, undefined, t283435, uint32_t(2)); })})})}; invoke(t283425, NM(2), SITE(190362), t283426, uint32_t(1)); }); });
}
(void)({ const Value t283439 = g_116379; ({ const Value t283440[] = {made(SHAPE(2885), {Value(1.0), TX(16529), ({ const Value t283449 = ({ const Value t283447 = ({ const Value t283445 = ({ const Value t283443 = ({ const Value t283441 = global(NM(50), SITE(190363)); ({ const Value t283442[] = {G.GEAR_5872}; invoke(t283441, NM(112), SITE(190364), t283442, uint32_t(1)); }); }); ({ const Value t283444[] = {Value(function(w20947, "", 1, {s2_116377}, 2))}; invoke(t283443, NM(70), SITE(190365), t283444, uint32_t(1)); }); }); ({ const Value t283446[] = {Value(function(w20948, "", 1, {}, 2))}; invoke(t283445, NM(16), SITE(190366), t283446, uint32_t(1)); }); }); ({ const Value t283448[] = {TX(2835)}; invoke(t283447, NM(17), SITE(190367), t283448, uint32_t(1)); }); }); truthy(t283449) ? t283449 : TX(16530); }), ({ const Value t283454 = ({ const Value t283452 = ({ const Value t283450 = global(NM(50), SITE(190368)); ({ const Value t283451[] = {G.GEAR_5872}; invoke(t283450, NM(112), SITE(190369), t283451, uint32_t(1)); }); }); ({ const Value t283453[] = {Value(function(w20949, "", 1, {s2_116377}, 2))}; invoke(t283452, NM(70), SITE(190370), t283453, uint32_t(1)); }); }); ({ const Value t283455[] = {Value(function(w20950, "", 1, {}, 2))}; invoke(t283454, NM(16), SITE(190371), t283455, uint32_t(1)); }); })})}; invoke(t283439, NM(2), SITE(190372), t283440, uint32_t(1)); }); });
(void)({ const Value t283456 = g_116379; ({ Arr* t283457 = array(1); spread(t283457, ({ const Value t283458 = G.W8_6022; ({ const Value t283459[] = {s2_116377}; invoke(t283458, NM(1090), SITE(190373), t283459, uint32_t(1)); }); })); const Value t283457r = invoke(t283456, NM(2), SITE(190374), t283457->a, uint32_t(t283457->n)); keep(t283457); t283457r; }); });
if (!truthy(lengthOf(get(s2_116377, NM(1516), SITE(190375)), SITE(190376)))) {
(void)({ const Value t283460 = g_116379; ({ const Value t283461[] = {made(SHAPE(850), {TX(16531), TX(16532), listed({({ const Value t283462[] = {TX(16381), listed({TX(3946)})}; call(G.go_6014, undefined, t283462, uint32_t(2)); })})})}; invoke(t283460, NM(1190), SITE(190377), t283461, uint32_t(1)); }); });
}
return made(SHAPE(2886), {TX(609), TX(16533), g_116379, G.SCREENS_6016});
}
}
if (truthy(get(({ const Value t283463[] = {s2_116377, id_116378}; call(G.own8_5871, undefined, t283463, uint32_t(2)); }), NM(2161), SITE(190378)))) {
return ({ const Value t283464 = G.W8_6022; ({ const Value t283465[] = {s2_116377, ({ const Value t283466[] = {s2_116377, id_116378}; call(G.own8_5871, undefined, t283466, uint32_t(2)); })}; invoke(t283464, NM(2141), SITE(190379), t283465, uint32_t(2)); }); });
}
if (equal(({ Value t283468; t283468 = ({ const Value t283470 = get(({ const Value t283469[] = {s2_116377, id_116378}; call(G.own8_5871, undefined, t283469, uint32_t(2)); }), NM(2148), SITE(190380)); if (t283470.none()) goto L283467; get(t283470, NM(603), SITE(190381)); }); L283467: t283468; }), TX(3020))) {
return ({ const Value t283471 = G.W8_6022; ({ const Value t283472[] = {s2_116377, Value(toStr(id_116378))}; invoke(t283471, NM(2140), SITE(190382), t283472, uint32_t(2)); }); });
}
Value c2_116380 = ({ const Value t283473[] = {s2_116377, id_116378}; call(G.own8_5871, undefined, t283473, uint32_t(2)); }); Value k_116381 = ({ Value t283474 = G.CARS6_5767; element(t283474, get(c2_116380, NM(532), SITE(190383))); }); Value heard_116382 = ({ const Value t283475 = get(c2_116380, NM(2147), SITE(190384)); ({ const Value t283476[] = {Value(function(w20951, "", 1, {}, 2))}; invoke(t283475, NM(70), SITE(190385), t283476, uint32_t(1)); }); }); bool away3_116383 = ({ Value t283478 = get(c2_116380, NM(143), SITE(190386)); less(t283478, ({ const Value t283477[] = {s2_116377}; call(G.stamp2_5870, undefined, t283477, uint32_t(1)); }), 1); }); Value gone2_116384 = (away3_116383 ? ({ const Value t283479[] = {s2_116377, c2_116380}; call(G.whoHas_6020, undefined, t283479, uint32_t(2)); }) : (truthy(get(c2_116380, NM(2148), SITE(190387))) ? TX(3288) : TX(2))); Value jobs_116385 = ({ const Value t283485 = ({ Arr* t283480 = array(8); spread(t283480, ({ const Value t283483 = ({ const Value t283481 = heard_116382; ({ const Value t283482[] = {Value(function(w20952, "", 1, {}, 2))}; invoke(t283481, NM(70), SITE(190388), t283482, uint32_t(1)); }); }); ({ const Value t283484[] = {Value(function(w20953, "", 1, {}, 2))}; invoke(t283483, NM(16), SITE(190389), t283484, uint32_t(1)); }); })); t283480->push(TX(3528)); t283480->push(TX(3519)); t283480->push(TX(3518)); t283480->push(TX(178)); t283480->push(TX(3007)); spread(t283480, (truthy(get(k_116381, NM(2151), SITE(190390))) ? listed({TX(2876)}) : Value(array()))); spread(t283480, (less(get(c2_116380, NM(6), SITE(190391)), Value(80.0), 0) ? listed({TX(120)}) : Value(array()))); Value{t283480}; }); ({ const Value t283486[] = {Value(function(w20954, "", 1, {c2_116380, k_116381}, 2))}; invoke(t283485, NM(70), SITE(190392), t283486, uint32_t(1)); }); });
(void)({ const Value t283487 = g_116379; ({ const Value t283488[] = {made(SHAPE(850), {TX(16479), (truthy(lengthOf(heard_116382, SITE(190396))) ? ({ const Value t283491 = ({ const Value t283489 = heard_116382; ({ const Value t283490[] = {Value(function(w20955, "", 1, {s2_116377, c2_116380}, 2))}; invoke(t283489, NM(16), SITE(190393), t283490, uint32_t(1)); }); }); ({ const Value t283492[] = {TX(67)}; invoke(t283491, NM(17), SITE(190394), t283492, uint32_t(1)); }); }) : (truthy(get(c2_116380, NM(2156), SITE(190395))) ? TX(16534) : TX(16535))), listed({({ const Value t283493[] = {TX(16536), listed({TX(597), get(c2_116380, NM(80), SITE(190397))}), made(SHAPE(856), {Value(1.0), (less(({ const Value t283494 = get(c2_116380, NM(2201), SITE(190398)); truthy(t283494) ? t283494 : Value(0.0); }), Value(70.0), 3) ? TX(16537) : TX(16538)), gone2_116384})}; call(G.ch_6013, undefined, t283493, uint32_t(3)); }), ({ const Value t283495[] = {TX(16539), listed({TX(2584), get(c2_116380, NM(80), SITE(190399)), TX(3159)}), made(SHAPE(855), {Value(50.0), TX(16540), gone2_116384})}; call(G.ch_6013, undefined, t283495, uint32_t(3)); }), ({ const Value t283496[] = {TX(16541), listed({TX(2584), get(c2_116380, NM(80), SITE(190400)), TX(3161)}), made(SHAPE(855), {Value(140.0), TX(16542), gone2_116384})}; call(G.ch_6013, undefined, t283496, uint32_t(3)); }), ({ const Value t283497[] = {TX(3177), listed({TX(3011), get(c2_116380, NM(80), SITE(190401))}), made(SHAPE(858), {Value(200.0), Value(1.0), glue({TX(16543), (truthy(get(k_116381, NM(2151), SITE(190402))) ? TX(16544) : TX(16545)), TX(16546)}), (truthy(({ const Value t283498[] = {s2_116377, c2_116380}; call(G.ready6_5868, undefined, t283498, uint32_t(2)); })) ? TX(2) : (away3_116383 ? gone2_116384 : TX(3422)))})}; call(G.ch_6013, undefined, t283497, uint32_t(3)); })})})}; invoke(t283487, NM(2), SITE(190403), t283488, uint32_t(1)); }); });
if (truthy(({ const Value t283501 = ({ const Value t283499[] = {s2_116377, c2_116380}; call(G.ready6_5868, undefined, t283499, uint32_t(2)); }); !truthy(t283501) ? t283501 : ({ const Value t283500[] = {get(c2_116380, NM(532), SITE(190404))}; call(G.roadable_5843, undefined, t283500, uint32_t(1)); }); }))) {
(void)({ const Value t283502 = g_116379; ({ const Value t283503[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(2887), {TX(3175), listed({TX(3063), get(c2_116380, NM(80), SITE(190405))}), (less(get(c2_116380, NM(1628), SITE(190407)), Value(800.0), 0) ? glue({TX(16547), ({ const Value t283504[] = {get(c2_116380, NM(532), SITE(190406)), TX(3534), TX(3535)}; call(G.by2_5784, undefined, t283504, uint32_t(3)); }), TX(16548)}) : TX(16549))})})})}; invoke(t283502, NM(2), SITE(190408), t283503, uint32_t(1)); }); });
}
if (truthy(get(c2_116380, NM(2148), SITE(190409)))) {
(void)({ const Value t283505 = g_116379; ({ const Value t283506[] = {made(SHAPE(850), {TX(3148), glue({get(({ const Value t283507[] = {get(get(c2_116380, NM(2148), SITE(190410)), NM(603), SITE(190411)), get(c2_116380, NM(532), SITE(190412))}; call(G.jobOf_5800, undefined, t283507, uint32_t(2)); }), NM(91), SITE(190413)), TX(3039), get(get(c2_116380, NM(2148), SITE(190414)), NM(12), SITE(190415)), TX(3223), (less(get(get(c2_116380, NM(2148), SITE(190416)), NM(12), SITE(190417)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3138)}), listed({({ const Value t283508[] = {TX(3139), listed({TX(3140), get(c2_116380, NM(80), SITE(190418))}), made(SHAPE(2888), {Value(1.0)})}; call(G.ch_6013, undefined, t283508, uint32_t(3)); })})})}; invoke(t283505, NM(2), SITE(190419), t283506, uint32_t(1)); }); });
}
(void)({ const Value t283509 = g_116379; ({ Arr* t283510 = array(1); spread(t283510, ({ const Value t283511 = G.W8_6022; ({ const Value t283512[] = {s2_116377, c2_116380}; invoke(t283511, NM(1083), SITE(190420), t283512, uint32_t(2)); }); })); const Value t283510r = invoke(t283509, NM(2), SITE(190421), t283510->a, uint32_t(t283510->n)); keep(t283510); t283510r; }); });
for (Walk t283513(jobs_116385); t283513.next();) { Value j_116399 = t283513.now();
{
Value w_116400 = ({ const Value t283518 = ({ const Value t283516 = ({ const Value t283514 = global(NM(50), SITE(190422)); ({ const Value t283515[] = {G.HANDS_5801}; invoke(t283514, NM(112), SITE(190423), t283515, uint32_t(1)); }); }); ({ const Value t283517[] = {Value(function(w20956, "", 1, {s2_116377, c2_116380, j_116399}, 2))}; invoke(t283516, NM(16), SITE(190424), t283517, uint32_t(1)); }); }); ({ const Value t283519[] = {Value(function(w20957, "", 1, {}, 2))}; invoke(t283518, NM(70), SITE(190425), t283519, uint32_t(1)); }); });
(void)({ const Value t283520 = g_116379; ({ const Value t283521[] = {made(SHAPE(2889), {Value(1.0), glue({TX(16550), ({ const Value t283522[] = {({ const Value t283523 = global(NM(14), SITE(190426)); ({ Arr* t283524 = array(1); spread(t283524, ({ const Value t283525 = w_116400; ({ const Value t283526[] = {Value(function(w20958, "", 1, {}, 2))}; invoke(t283525, NM(16), SITE(190427), t283526, uint32_t(1)); }); })); const Value t283524r = invoke(t283523, NM(134), SITE(190428), t283524->a, uint32_t(t283524->n)); keep(t283524); t283524r; }); })}; call(G.money_5756, undefined, t283522, uint32_t(1)); })}), get(({ const Value t283527[] = {j_116399, get(c2_116380, NM(532), SITE(190429))}; call(G.jobOf_5800, undefined, t283527, uint32_t(2)); }), NM(91), SITE(190430)), glue({(truthy(element(G.JOBS_5937, j_116399)) ? get(({ const Value t283528[] = {j_116399, get(c2_116380, NM(532), SITE(190431))}; call(G.jobOf_5800, undefined, t283528, uint32_t(2)); }), NM(1834), SITE(190432)) : ({ const Value t283533 = ({ const Value t283531 = listed({get(({ const Value t283529[] = {j_116399, get(c2_116380, NM(532), SITE(190433))}; call(G.faultOf_5799, undefined, t283529, uint32_t(2)); }), NM(186), SITE(190434)), get(({ const Value t283530[] = {j_116399, get(c2_116380, NM(532), SITE(190435))}; call(G.faultOf_5799, undefined, t283530, uint32_t(2)); }), NM(1834), SITE(190436))}); ({ const Value t283532[] = {global(NM(332), SITE(190437))}; invoke(t283531, NM(70), SITE(190438), t283532, uint32_t(1)); }); }); ({ const Value t283534[] = {TX(67)}; invoke(t283533, NM(17), SITE(190439), t283534, uint32_t(1)); }); })), (({ Value t283539 = ({ const Value t283535 = global(NM(14), SITE(190440)); ({ Arr* t283536 = array(1); spread(t283536, ({ const Value t283537 = w_116400; ({ const Value t283538[] = {Value(function(w20959, "", 1, {}, 2))}; invoke(t283537, NM(16), SITE(190441), t283538, uint32_t(1)); }); })); const Value t283536r = invoke(t283535, NM(134), SITE(190442), t283536->a, uint32_t(t283536->n)); keep(t283536); t283536r; }); }); less(t283539, Value(f5778(c2_116380)), 1); }) ? TX(16551) : TX(2))}), ({ const Value t283540 = w_116400; ({ const Value t283541[] = {Value(function(w20960, "", 1, {c2_116380, j_116399}, 2))}; invoke(t283540, NM(16), SITE(190443), t283541, uint32_t(1)); }); })})}; invoke(t283520, NM(2), SITE(190444), t283521, uint32_t(1)); }); });
}
}
(void)({ const Value t283542 = g_116379; ({ const Value t283543[] = {made(SHAPE(2889), {Value(1.0), glue({Value(Jround(num(get(get(c2_116380, NM(1845), SITE(190445)), NM(12), SITE(190446))))), TX(16552)}), TX(2847), glue({({ const Value t283544[] = {get(c2_116380, NM(532), SITE(190447)), get(get(c2_116380, NM(1845), SITE(190448)), NM(83), SITE(190449))}; call(G.tyreName_5787, undefined, t283544, uint32_t(2)); }), TX(2884)}), ({ Arr* t283545 = array(2); spread(t283545, ({ const Value t283546 = get(c2_116380, NM(1090), SITE(190450)); ({ const Value t283547[] = {Value(function(w20961, "", 2, {c2_116380}, 2))}; invoke(t283546, NM(16), SITE(190451), t283547, uint32_t(1)); }); })); spread(t283545, ({ const Value t283549 = ({ const Value t283548[] = {get(c2_116380, NM(532), SITE(190452))}; call(G.kindsFor_5788, undefined, t283548, uint32_t(1)); }); ({ const Value t283550[] = {Value(function(w20962, "", 1, {c2_116380}, 2))}; invoke(t283549, NM(16), SITE(190453), t283550, uint32_t(1)); }); })); Value{t283545}; })})}; invoke(t283542, NM(2), SITE(190454), t283543, uint32_t(1)); }); });
{
Value l_116410 = ({ const Value t283551[] = {get(c2_116380, NM(532), SITE(190455))}; call(G.hornsFor_5885, undefined, t283551, uint32_t(1)); }); Value now6_116411 = ({ const Value t283552[] = {({ const Value t283553[] = {c2_116380}; call(G.hornOf_5884, undefined, t283553, uint32_t(1)); })}; call(G.hornAt_5883, undefined, t283552, uint32_t(1)); }); Value off3_116412 = gone2_116384;
if (truthy(lengthOf(l_116410, SITE(190456)))) {
(void)({ const Value t283554 = g_116379; ({ const Value t283555[] = {made(SHAPE(2889), {Value(1.0), (truthy(now6_116411) ? get(now6_116411, NM(91), SITE(190457)) : get(({ const Value t283556[] = {get(c2_116380, NM(532), SITE(190458))}; call(G.builtHorn_5886, undefined, t283556, uint32_t(1)); }), NM(91), SITE(190459))), TX(16553), (truthy(now6_116411) ? get(now6_116411, NM(717), SITE(190460)) : get(({ const Value t283557[] = {get(c2_116380, NM(532), SITE(190461))}; call(G.builtHorn_5886, undefined, t283557, uint32_t(1)); }), NM(39), SITE(190462))), ({ Arr* t283558 = array(2); spread(t283558, (truthy(now6_116411) ? listed({({ const Value t283559[] = {glue({TX(16554), ({ const Value t283560[] = {get(now6_116411, NM(91), SITE(190463))}; call(G.low6_5831, undefined, t283560, uint32_t(1)); })}), listed({TX(16555), get(c2_116380, NM(80), SITE(190464))}), made(SHAPE(2890), {get(now6_116411, NM(126), SITE(190465)), TX(16556), off3_116412})}; call(G.ch_6013, undefined, t283559, uint32_t(3)); })}) : Value(array()))); spread(t283558, ({ const Value t283565 = ({ const Value t283563 = ({ const Value t283561 = l_116410; ({ const Value t283562[] = {Value(function(w20963, "", 1, {now6_116411}, 2))}; invoke(t283561, NM(70), SITE(190466), t283562, uint32_t(1)); }); }); ({ const Value t283564[] = {Value(function(w20964, "", 2, {s2_116377}, 2))}; invoke(t283563, NM(78), SITE(190467), t283564, uint32_t(1)); }); }); ({ const Value t283566[] = {Value(function(w20965, "", 1, {s2_116377, c2_116380, off3_116412}, 2))}; invoke(t283565, NM(16), SITE(190468), t283566, uint32_t(1)); }); })); Value{t283558}; })})}; invoke(t283554, NM(2), SITE(190469), t283555, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_116380, NM(2182), SITE(190470)))) {
(void)({ const Value t283567 = g_116379; ({ const Value t283568[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(16557), listed({TX(528), get(c2_116380, NM(80), SITE(190471))}), glue({TX(16558), get(({ const Value t283569[] = {get(c2_116380, NM(532), SITE(190472)), ({ const Value t283570[] = {c2_116380}; call(G.coatOf2_5846, undefined, t283570, uint32_t(1)); })}; call(G.paintOf_378, undefined, t283569, uint32_t(2)); }), NM(126), SITE(190473)), TX(16559), ({ const Value t283571[] = {({ const Value t283572[] = {get(c2_116380, NM(532), SITE(190474)), TX(1791)}; call(G.sprayPrice_5847, undefined, t283572, uint32_t(2)); })}; call(G.money_5756, undefined, t283571, uint32_t(1)); }), TX(2884)}), gone2_116384})})})}; invoke(t283567, NM(2), SITE(190475), t283568, uint32_t(1)); }); });
}
(void)({ const Value t283573 = g_116379; ({ const Value t283574[] = {made(SHAPE(2885), {Value(1.0), TX(16560), glue({(equal(get(c2_116380, NM(2155), SITE(190485)), Value(1.0)) ? ({ const Value t283575[] = {({ const Value t283585 = ({ Arr* t283576 = array(2); t283576->push(({ const Value t283577[] = {get(c2_116380, NM(532), SITE(190476)), (equal(({ const Value t283578[] = {get(c2_116380, NM(532), SITE(190477))}; call(G.bodyOf_127, undefined, t283578, uint32_t(1)); }), Value(12.0)) ? TX(16561) : TX(16562)), TX(16563)}; call(G.by2_5784, undefined, t283577, uint32_t(3)); })); spread(t283576, ({ const Value t283583 = ({ const Value t283581 = ({ const Value t283579 = global(NM(50), SITE(190478)); ({ const Value t283580[] = {G.PARTS2_5948}; invoke(t283579, NM(112), SITE(190479), t283580, uint32_t(1)); }); }); ({ const Value t283582[] = {Value(function(w20966, "", 1, {c2_116380}, 2))}; invoke(t283581, NM(70), SITE(190480), t283582, uint32_t(1)); }); }); ({ const Value t283584[] = {Value(function(w20967, "", 1, {}, 2))}; invoke(t283583, NM(16), SITE(190481), t283584, uint32_t(1)); }); })); Value{t283576}; }); ({ const Value t283586[] = {TX(2835)}; invoke(t283585, NM(17), SITE(190482), t283586, uint32_t(1)); }); })}; call(G.cap3_5830, undefined, t283575, uint32_t(1)); }) : glue({TX(16558), ({ const Value t283587[] = {({ const Value t283588[] = {get(c2_116380, NM(532), SITE(190483)), get(c2_116380, NM(2155), SITE(190484))}; call(G.finalName_5952, undefined, t283588, uint32_t(2)); })}; call(G.low6_5831, undefined, t283587, uint32_t(1)); })})), TX(2884), (truthy(get(c2_116380, NM(2066), SITE(190486))) ? TX(2) : TX(16564))}), ({ Arr* t283589 = array(3); spread(t283589, (!equal(get(k_116381, NM(83), SITE(190489)), TX(1617)) ? ({ const Value t283592 = ({ const Value t283590 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t283591[] = {Value(function(w20968, "", 1, {c2_116380}, 2))}; invoke(t283590, NM(70), SITE(190487), t283591, uint32_t(1)); }); }); ({ const Value t283593[] = {Value(function(w20969, "", 1, {c2_116380, gone2_116384}, 2))}; invoke(t283592, NM(206), SITE(190488), t283593, uint32_t(1)); }); }) : Value(array()))); spread(t283589, ({ const Value t283598 = ({ const Value t283596 = ({ const Value t283594 = global(NM(50), SITE(190490)); ({ const Value t283595[] = {G.PARTS2_5948}; invoke(t283594, NM(112), SITE(190491), t283595, uint32_t(1)); }); }); ({ const Value t283597[] = {Value(function(w20971, "", 1, {c2_116380}, 2))}; invoke(t283596, NM(70), SITE(190492), t283597, uint32_t(1)); }); }); ({ const Value t283599[] = {Value(function(w20972, "", 1, {c2_116380}, 2))}; invoke(t283598, NM(16), SITE(190493), t283599, uint32_t(1)); }); })); spread(t283589, (truthy(get(get(c2_116380, NM(815), SITE(190497)), NM(2304), SITE(190498))) ? listed({({ const Value t283600[] = {TX(16565), listed({TX(1263), get(c2_116380, NM(80), SITE(190494))}), made(SHAPE(855), {Value(90.0), glue({Value(Jround(((num(({ const Value t283601 = get(c2_116380, NM(924), SITE(190495)); truthy(t283601) ? t283601 : Value(0.0); })) / 5.0) * 100.0))), TX(16566)}), (less(get(c2_116380, NM(924), SITE(190496)), Value(5.0), 3) ? TX(16105) : TX(2))})}; call(G.ch_6013, undefined, t283600, uint32_t(3)); })}) : Value(array()))); Value{t283589}; })})}; invoke(t283573, NM(2), SITE(190499), t283574, uint32_t(1)); }); });
(void)({ const Value t283602 = g_116379; ({ const Value t283603[] = {made(SHAPE(2885), {Value(1.0), TX(16567), (!truthy(get(c2_116380, NM(845), SITE(190513))) ? TX(16568) : (truthy(({ const Value t283607 = get(get(c2_116380, NM(845), SITE(190506)), NM(2251), SITE(190507)); truthy(t283607) ? t283607 : Value(((!truthy(get(get(c2_116380, NM(845), SITE(190508)), NM(2251), SITE(190509))) && !truthy(get(get(c2_116380, NM(845), SITE(190510)), NM(1336), SITE(190511)))) && ({ Value t283606 = get(c2_116380, NM(2156), SITE(190512)); equal(t283606, ({ const Value t283605[] = {s2_116377}; call(G.stamp2_5870, undefined, t283605, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_116380, NM(845), SITE(190502)), NM(1336), SITE(190503))) ? (equal(get(get(c2_116380, NM(845), SITE(190500)), NM(152), SITE(190501)), TX(15160)) ? TX(16569) : TX(16570)) : TX(16571)) : glue({({ const Value t283604[] = {get(get(c2_116380, NM(845), SITE(190504)), NM(152), SITE(190505))}; call(G.cap3_5830, undefined, t283604, uint32_t(1)); }), TX(16572)}))), (equal(get(k_116381, NM(83), SITE(190515)), TX(1617)) ? Value(array()) : ({ const Value t283608 = listed({TX(15160), TX(14433)}); ({ const Value t283609[] = {Value(function(w20973, "", 1, {s2_116377, c2_116380}, 2))}; invoke(t283608, NM(206), SITE(190514), t283609, uint32_t(1)); }); }))})}; invoke(t283602, NM(2), SITE(190516), t283603, uint32_t(1)); }); });
if (truthy(({ const Value t283610 = get(get(c2_116380, NM(815), SITE(190517)), NM(2304), SITE(190518)); truthy(t283610) ? t283610 : get(get(c2_116380, NM(815), SITE(190519)), NM(2070), SITE(190520)); }))) {
(void)({ const Value t283611 = g_116379; ({ const Value t283612[] = {made(SHAPE(2871), {TX(16406), TX(16573), ({ const Value t283613[] = {c2_116380}; call(G.tuneLimits_5982, undefined, t283613, uint32_t(1)); }), ({ const Value t283614[] = {s2_116377, c2_116380}; call(G.dials_5996, undefined, t283614, uint32_t(2)); })})}; invoke(t283611, NM(2), SITE(190521), t283612, uint32_t(1)); }); });
}
Value et_116386 = ({ const Value t283615[] = {c2_116380}; call(G.expected_5864, undefined, t283615, uint32_t(1)); }); Value miss_116387 = ({ const Value t283616 = listed({TX(3363), TX(3362), TX(3365), TX(3364), TX(3366)}); ({ const Value t283617[] = {Value(function(w20975, "", 1, {c2_116380}, 2))}; invoke(t283616, NM(70), SITE(190522), t283617, uint32_t(1)); }); });
if (truthy(({ const Value t283618 = listed({TX(2744)}); ({ const Value t283619[] = {get(k_116381, NM(83), SITE(190523))}; invoke(t283618, NM(443), SITE(190524), t283619, uint32_t(1)); }); }))) {
(void)({ const Value t283620 = g_116379; ({ const Value t283621[] = {made(SHAPE(2885), {Value(1.0), TX(16574), glue({TX(16575), ({ const Value t283622[] = {et_116386}; call(G.sec5_5758, undefined, t283622, uint32_t(1)); }), TX(3794), ({ const Value t283629 = ({ const Value t283627 = ({ const Value t283625 = ({ const Value t283623 = global(NM(50), SITE(190525)); ({ const Value t283624[] = {get(c2_116380, NM(2074), SITE(190526))}; invoke(t283623, NM(112), SITE(190527), t283624, uint32_t(1)); }); }); ({ const Value t283626[] = {Value(function(w20976, "", 1, {}, 2))}; invoke(t283625, NM(16), SITE(190528), t283626, uint32_t(1)); }); }); ({ const Value t283628[] = {TX(2835)}; invoke(t283627, NM(17), SITE(190529), t283628, uint32_t(1)); }); }); truthy(t283629) ? t283629 : TX(16576); })}), ({ const Value t283630 = miss_116387; ({ const Value t283631[] = {Value(function(w20977, "", 1, {c2_116380}, 2))}; invoke(t283630, NM(16), SITE(190530), t283631, uint32_t(1)); }); })})}; invoke(t283620, NM(2), SITE(190531), t283621, uint32_t(1)); }); });
}
Value now5_116388 = ({ const Value t283632[] = {s2_116377, c2_116380}; call(G.asLeft_6019, undefined, t283632, uint32_t(2)); });
if (truthy(get(c2_116380, NM(2337), SITE(190532)))) {
(void)({ const Value t283633 = g_116379; ({ const Value t283634[] = {made(SHAPE(850), {TX(3181), ({ const Value t283635[] = {c2_116380}; call(G.NOTYOURS_5992, undefined, t283635, uint32_t(1)); }), Value(array())})}; invoke(t283633, NM(2), SITE(190533), t283634, uint32_t(1)); }); });
} else {
(void)({ const Value t283636 = g_116379; ({ const Value t283637[] = {made(SHAPE(2889), {Value(1.0), ({ const Value t283638[] = {({ const Value t283639[] = {now5_116388, ({ const Value t283640[] = {c2_116380}; call(G.dealer_5894, undefined, t283640, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t283639, uint32_t(2)); })}; call(G.money_5756, undefined, t283638, uint32_t(1)); }), TX(3181), ({ const Value t283650 = ({ const Value t283648 = listed({(less(({ const Value t283646[] = {c2_116380}; call(G.told4_5893, undefined, t283646, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16577), ({ const Value t283641[] = {Value(({ Value t283645 = ({ const Value t283642[] = {now5_116388, ({ const Value t283643[] = {c2_116380}; call(G.dealer_5894, undefined, t283643, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t283642, uint32_t(2)); }); (num(t283645) - num(({ const Value t283644[] = {now5_116388, Value(0.76)}; call(G.ofWorth_5896, undefined, t283644, uint32_t(2)); }))); }))}; call(G.money_5756, undefined, t283641, uint32_t(1)); }), TX(2884)}) : TX(2)), (truthy(({ const Value t283647[] = {c2_116380}; call(G.hornOf_5884, undefined, t283647, uint32_t(1)); })) ? TX(16578) : TX(2))}); ({ const Value t283649[] = {global(NM(332), SITE(190534))}; invoke(t283648, NM(70), SITE(190535), t283649, uint32_t(1)); }); }); ({ const Value t283651[] = {TX(67)}; invoke(t283650, NM(17), SITE(190536), t283651, uint32_t(1)); }); }), listed({({ const Value t283652[] = {TX(16579), listed({TX(4893), get(c2_116380, NM(80), SITE(190537))}), made(SHAPE(2853), {({ const Value t283653[] = {now5_116388, ({ const Value t283654[] = {c2_116380}; call(G.dealer_5894, undefined, t283654, uint32_t(1)); })}; call(G.ofWorth_5896, undefined, t283653, uint32_t(2)); }), TX(16580), (away3_116383 ? gone2_116384 : (truthy(get(c2_116380, NM(2148), SITE(190538))) ? TX(16062) : TX(2)))})}; call(G.ch_6013, undefined, t283652, uint32_t(3)); }), ({ const Value t283655[] = {TX(16581), listed({TX(16582), get(c2_116380, NM(80), SITE(190539))}), made(SHAPE(855), {Value(40.0), glue({TX(16583), ({ const Value t283659 = ({ const Value t283657 = ({ const Value t283656[] = {c2_116380}; call(G.advert_5895, undefined, t283656, uint32_t(1)); }); ({ const Value t283658[] = {Value(function(w20978, "", 1, {now5_116388}, 2))}; invoke(t283657, NM(16), SITE(190540), t283658, uint32_t(1)); }); }); ({ const Value t283660[] = {TX(3818)}; invoke(t283659, NM(17), SITE(190541), t283660, uint32_t(1)); }); }), TX(16584)}), (truthy(get(c2_116380, NM(2189), SITE(190543))) ? TX(3099) : (away3_116383 ? gone2_116384 : (truthy(get(c2_116380, NM(2148), SITE(190542))) ? TX(16062) : TX(2))))})}; call(G.ch_6013, undefined, t283655, uint32_t(3)); })})})}; invoke(t283636, NM(2), SITE(190544), t283637, uint32_t(1)); }); });
}
return made(SHAPE(2891), {TX(609), (equal(get(c2_116380, NM(83), SITE(190546)), TX(1617)) ? null : made(SHAPE(107), {({ const Value t283661 = get(c2_116380, NM(2201), SITE(190545)); truthy(t283661) ? t283661 : Value(0.0); })})), ({ const Value t283662[] = {get(c2_116380, NM(532), SITE(190547))}; call(G.ours2_5776, undefined, t283662, uint32_t(1)); }), glue({((away3_116383 && ({ Value t283677 = ({ Value t283675; t283675 = ({ const Value t283676 = get(c2_116380, NM(81), SITE(190554)); if (t283676.none()) goto L283674; element(t283676, 1.0); }); L283674: t283675; }); equal(t283677, get(c2_116380, NM(143), SITE(190555))); })) ? glue({TX(3225), element(({ const Value t283664 = get(({ Value t283663 = G.HANDS_5801; element(t283663, element(get(c2_116380, NM(81), SITE(190548)), 0.0)); }), NM(91), SITE(190549)); ({ const Value t283665[] = {TX(67)}; invoke(t283664, NM(20), SITE(190550), t283665, uint32_t(1)); }); }), 0.0), TX(16585), ((({ Value t283673 = get(c2_116380, NM(143), SITE(190553)); (num(t283673) - num(({ const Value t283672[] = {s2_116377}; call(G.stamp2_5870, undefined, t283672, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16586), ({ const Value t283671 = ({ Value t283668 = G.WORD2_5985; element(t283668, ({ Value t283667 = get(c2_116380, NM(143), SITE(190551)); (num(t283667) - num(({ const Value t283666[] = {s2_116377}; call(G.stamp2_5870, undefined, t283666, uint32_t(1)); }))); })); }); truthy(t283671) ? t283671 : Value(({ Value t283670 = get(c2_116380, NM(143), SITE(190552)); (num(t283670) - num(({ const Value t283669[] = {s2_116377}; call(G.stamp2_5870, undefined, t283669, uint32_t(1)); }))); })); }), TX(16587)}) : TX(16588)), TX(3039)}) : TX(2)), get(k_116381, NM(652), SITE(190556)), (truthy(get(c2_116380, NM(2164), SITE(190558))) ? glue({TX(2835), ({ const Value t283678[] = {get(c2_116380, NM(2164), SITE(190557))}; call(G.kms_6011, undefined, t283678, uint32_t(1)); })}) : TX(2)), TX(3039), (truthy(get(c2_116380, NM(293), SITE(190561))) ? glue({get(c2_116380, NM(293), SITE(190559)), TX(3775), (less(get(c2_116380, NM(293), SITE(190560)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16527)}) : TX(16589)), (truthy(({ const Value t283682 = ({ const Value t283681[] = {get(c2_116380, NM(532), SITE(190563))}; call(G.roadable_5843, undefined, t283681, uint32_t(1)); }); !truthy(t283682) ? t283682 : Value(!truthy(get(c2_116380, NM(2182), SITE(190564)))); })) ? glue({TX(67), get(({ Value t283680 = G.FEEL3_5887; element(t283680, ({ const Value t283679[] = {c2_116380}; call(G.feelAt_5888, undefined, t283679, uint32_t(1)); })); }), NM(91), SITE(190562)), TX(2884)}) : TX(2)), TX(67), ((less(get(c2_116380, NM(1628), SITE(190566)), Value(800.0), 0) && !({ Value t283684 = get(c2_116380, NM(143), SITE(190567)); less(t283684, ({ const Value t283683[] = {s2_116377}; call(G.stamp2_5870, undefined, t283683, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_116380, NM(1628), SITE(190565)))))), TX(3426)}) : TX(2))}), get(c2_116380, NM(532), SITE(190568)), ({ const Value t283685[] = {c2_116380}; call(G.coatOf2_5846, undefined, t283685, uint32_t(1)); }), f5907(s2_116377, c2_116380), (truthy(({ const Value t283686[] = {s2_116377, c2_116380}; call(G.ready6_5868, undefined, t283686, uint32_t(2)); })) ? get(c2_116380, NM(80), SITE(190569)) : null), TX(16590), ({ Arr* t283687 = array(8); t283687->push(listed({TX(2814), (truthy(get(c2_116380, NM(288), SITE(190572))) ? TX(305) : (truthy(get(c2_116380, NM(662), SITE(190571))) ? TX(16591) : ({ const Value t283688[] = {get(now5_116388, NM(2001), SITE(190570))}; call(G.cond_6012, undefined, t283688, uint32_t(1)); })))})); t283687->push(listed({TX(2832), ({ const Value t283689[] = {get(now5_116388, NM(2008), SITE(190573))}; call(G.cond_6012, undefined, t283689, uint32_t(1)); })})); t283687->push(listed({TX(5161), ({ const Value t283690[] = {get(now5_116388, NM(2152), SITE(190574))}; call(G.cond_6012, undefined, t283690, uint32_t(1)); })})); spread(t283687, (truthy(get(k_116381, NM(2151), SITE(190576))) ? listed({listed({TX(16592), ({ const Value t283691[] = {get(now5_116388, NM(2154), SITE(190575))}; call(G.cond_6012, undefined, t283691, uint32_t(1)); })})}) : Value(array()))); t283687->push(listed({TX(16593), (truthy(({ Value t283699 = get(get(s2_116377, NM(2104), SITE(190586)), NM(2086), SITE(190587)); element(t283699, get(c2_116380, NM(532), SITE(190588))); })) ? ({ const Value t283692[] = {({ Value t283693 = get(get(s2_116377, NM(2104), SITE(190577)), NM(2086), SITE(190578)); element(t283693, get(c2_116380, NM(532), SITE(190579))); }), Value(3.0)}; call(G.sec5_5758, undefined, t283692, uint32_t(2)); }) : (truthy(({ Value t283697; t283697 = ({ const Value t283698 = get(get(s2_116377, NM(2104), SITE(190583)), NM(343), SITE(190584)); if (t283698.none()) goto L283696; element(t283698, get(c2_116380, NM(532), SITE(190585))); }); L283696: t283697; })) ? add(({ const Value t283694[] = {({ Value t283695 = get(get(s2_116377, NM(2104), SITE(190580)), NM(343), SITE(190581)); element(t283695, get(c2_116380, NM(532), SITE(190582))); }), Value(3.0)}; call(G.sec5_5758, undefined, t283694, uint32_t(2)); }), TX(5455)) : TX(16594)))})); spread(t283687, (truthy(({ Value t283703; t283703 = ({ const Value t283704 = get(get(s2_116377, NM(2104), SITE(190592)), NM(57), SITE(190593)); if (t283704.none()) goto L283702; element(t283704, get(c2_116380, NM(532), SITE(190594))); }); L283702: t283703; })) ? listed({listed({TX(16595), ({ const Value t283700[] = {({ Value t283701 = get(get(s2_116377, NM(2104), SITE(190589)), NM(57), SITE(190590)); element(t283701, get(c2_116380, NM(532), SITE(190591))); }), Value(3.0)}; call(G.sec5_5758, undefined, t283700, uint32_t(2)); })})}) : Value(array()))); spread(t283687, (truthy(({ Value t283711; t283711 = ({ const Value t283712 = get(get(s2_116377, NM(2104), SITE(190600)), NM(1313), SITE(190601)); if (t283712.none()) goto L283710; element(t283712, get(c2_116380, NM(532), SITE(190602))); }); L283710: t283711; })) ? listed({listed({TX(16596), ({ const Value t283708 = ({ const Value t283706 = ({ Value t283705 = get(get(s2_116377, NM(2104), SITE(190595)), NM(1313), SITE(190596)); element(t283705, get(c2_116380, NM(532), SITE(190597))); }); ({ const Value t283707[] = {Value(function(w20979, "", 1, {}, 2))}; invoke(t283706, NM(16), SITE(190598), t283707, uint32_t(1)); }); }); ({ const Value t283709[] = {TX(2835)}; invoke(t283708, NM(17), SITE(190599), t283709, uint32_t(1)); }); })})}) : Value(array()))); t283687->push(listed({TX(3965), ({ const Value t283713[] = {get(s2_116377, NM(2121), SITE(190603))}; call(G.money_5756, undefined, t283713, uint32_t(1)); })})); Value{t283687}; }), g_116379, listed({TX(3167)})});
}
// function 176752
Value w20964(const Call& c) { (void)c;   const Value s2_116377 = c.fn->held_()[0];  Value x_116414 = c[0]; Value y_116415 = c[1]; 
return Value(({ const double t283745 = ({ Value t283743 = ({ const Value t283738 = ({ const Value t283737 = get(s2_116377, NM(3422), SITE(190660)); truthy(t283737) ? t283737 : Value(array()); }); ({ const Value t283739[] = {get(y_116415, NM(126), SITE(190661))}; invoke(t283738, NM(443), SITE(190662), t283739, uint32_t(1)); }); }); (num(t283743) - num(({ const Value t283741 = ({ const Value t283740 = get(s2_116377, NM(3422), SITE(190663)); truthy(t283740) ? t283740 : Value(array()); }); ({ const Value t283742[] = {get(x_116414, NM(126), SITE(190664))}; invoke(t283741, NM(443), SITE(190665), t283742, uint32_t(1)); }); }))); }); truthy(t283745) ? t283745 : ({ Value t283744 = get(x_116414, NM(718), SITE(190666)); (num(t283744) - num(get(y_116415, NM(718), SITE(190667)))); }); }));
}
// function 176882
Value w21048(const Call& c) { (void)c;     Value c2_116550 = c[0]; 
return glue({TX(14140), ({ const Value t284135 = c2_116550; ({ const Value t284136[] = {Value(0.0)}; invoke(t284135, NM(738), SITE(191076), t284136, uint32_t(1)); }); }), TX(243)});
}
// wood3 178556
Value w21284(const Call& c) { (void)c;     Value p_117085 = c[0]; Value y_117086 = c[1]; 
return ({ const Value t285559 = p_117085; ({ const Value t285560[] = {Value((-0.1)), y_117086, Value(0.14), Value(0.035), TX(4362)}; invoke(t285559, NM(61), SITE(192729), t285560, uint32_t(5)); }); });
}
// function 178588
Value w21288(const Call& c) { (void)c;     Value p2_117098 = c[0]; 
(void)({ const Value t285571 = p2_117098; ({ const Value t285572[] = {TX(16828), TX(16829)}; invoke(t285571, NM(473), SITE(192732), t285572, uint32_t(2)); }); });
{ double n3_117099 = 0.0;
for (; (n3_117099 < 7.0); (n3_117099 = (n3_117099 + 1.0))) {
(void)({ const Value t285574 = p2_117098; ({ const Value t285575[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_117099 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_117099 * 0.034)))})}), TX(16830), Value(0.008)}; invoke(t285574, NM(117), SITE(192733), t285575, uint32_t(3)); }); });
} }
return undefined;
}
// function 178684
Value w21293(const Call& c) { (void)c;   Box* s2_117108 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117108->v = Value(Jmod((num(s2_117108->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 179208
Value w21331(const Call& c) { Globals& G = *now_; (void)c;   const Value b_117235 = c.fn->held_()[0]; const Value u_117236 = c.fn->held_()[1];  Value q2_117237 = c[0]; Value i_117238 = c[1]; 
return Value(double(i32(num(({ const Value t286012[] = {q2_117237, element(b_117235, i_117238), u_117236}; call(G.mix21_6101, undefined, t286012, uint32_t(3)); }))) | i32(0.0)));
}
// at 179609
Value w21402(const Call& c) { (void)c;   const Value w_117434 = c.fn->held_()[0];  Value t_117435 = c[0]; 
return made(SHAPE(2947), {({ const Value t286443 = w_117434; ({ const Value t286444[] = {t_117435}; invoke(t286443, NM(81), SITE(193333), t286444, uint32_t(1)); }); })});
}
// boiler 180370
Value w21539(const Call& c) { (void)c;     Value p_117654 = c[0]; Value t_117655 = c[1]; Value t287053 = c[2]; if (t287053.undef()) t287053 = Value(object()); Value s2_117656 = t287053; 
(void)({ const Value t287054 = p_117654; ({ const Value t287055[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4536)}; invoke(t287054, NM(61), SITE(193841), t287055, uint32_t(5)); }); });
(void)({ const Value t287056 = p_117654; ({ const Value t287057[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t287058 = p_117654; ({ const Value t287059[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(17010)}), listed({Value(0.3), TX(17011)}), listed({Value(1.0), TX(17012)})}; invoke(t287058, NM(127), SITE(193842), t287059, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t287056, NM(61), SITE(193843), t287057, uint32_t(7)); }); });
(void)({ const Value t287060 = p_117654; ({ const Value t287061[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(17013), Value(1.0), Value(0.01)}; invoke(t287060, NM(61), SITE(193844), t287061, uint32_t(7)); }); });
{ double n3_117658 = 0.0;
for (; (n3_117658 < 4.0); (n3_117658 = (n3_117658 + 1.0))) {
{
double f3_117659 = (0.02 + (0.014 * std::fabs(std::sin(({ double t287063 = (num(t_117655) * 9.0); (t287063 + (n3_117658 * 1.7)); })))));
(void)({ const Value t287064 = p_117654; ({ const Value t287065[] = {listed({listed({Value((0.145 + (n3_117658 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_117658 * 0.036))), Value((0.108 + f3_117659))}), listed({Value((0.172 + (n3_117658 * 0.036))), Value(0.108)})}), TX(17014), Value(0.0)}; invoke(t287064, NM(124), SITE(193845), t287065, uint32_t(3)); }); });
}
} }
(void)({ const Value t287066 = p_117654; ({ const Value t287067[] = {Value(0.32), Value(0.24), Value(0.045), TX(17005)}; invoke(t287066, NM(171), SITE(193846), t287067, uint32_t(4)); }); });
double v_117657 = (1.4 + (0.1 * std::sin((num(t_117655) * 0.7))));
(void)({ const Value t287068 = p_117654; ({ const Value t287069[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_117657)))), Value((0.24 + (0.035 * std::sin(v_117657))))})}), TX(4219), Value(0.006)}; invoke(t287068, NM(117), SITE(193847), t287069, uint32_t(3)); }); });
(void)({ const Value t287070 = p_117654; ({ const Value t287071[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(17015), Value(0.0)}; invoke(t287070, NM(61), SITE(193848), t287071, uint32_t(6)); }); });
(void)({ const Value t287072 = p_117654; ({ const Value t287073[] = {TX(17016), Value(0.18), Value(0.485), Value(0.05), TX(17017)}; invoke(t287072, NM(174), SITE(193849), t287073, uint32_t(5)); }); });
(void)({ const Value t287074 = p_117654; ({ const Value t287075[] = {TX(17018), Value(0.18), Value(0.425), Value(0.05), TX(17017)}; invoke(t287074, NM(174), SITE(193850), t287075, uint32_t(5)); }); });
for (Walk t287076(listed({Value(0.08), Value(0.2), Value(0.32)})); t287076.next();) { Value a2_117660 = t287076.now();
(void)({ const Value t287077 = p_117654; ({ const Value t287078[] = {listed({listed({a2_117660, Value(0.0)}), listed({a2_117660, Value((-0.32))})}), TX(4541), Value(0.022)}; invoke(t287077, NM(496), SITE(193851), t287078, uint32_t(3)); }); });
}
return undefined;
}
// chest2 180435
Value w21548(const Call& c) { (void)c;     Value p_117684 = c[0]; 
(void)({ const Value t287167 = p_117684; ({ const Value t287168[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t287167, NM(239), SITE(193893), t287168, uint32_t(3)); }); });
for (Walk t287169(listed({Value(0.08), Value(0.6)})); t287169.next();) { Value a2_117685 = t287169.now();
(void)({ const Value t287170 = p_117684; ({ const Value t287171[] = {a2_117685, Value(0.05), Value(0.05), TX(661)}; invoke(t287170, NM(171), SITE(193894), t287171, uint32_t(4)); }); });
}
(void)({ const Value t287172 = p_117684; ({ const Value t287173[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t287174 = p_117684; ({ const Value t287175[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(17038)}), listed({Value(1.0), TX(17039)})}; invoke(t287174, NM(127), SITE(193895), t287175, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t287172, NM(61), SITE(193896), t287173, uint32_t(7)); }); });
(void)({ const Value t287176 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t287177[] = {Value(function(w21549, "", 3, {p_117684}, 2)), Value(0.12)}; invoke(t287176, NM(132), SITE(193897), t287177, uint32_t(2)); }); });
(void)({ const Value t287178 = p_117684; ({ const Value t287179[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4430)}; invoke(t287178, NM(61), SITE(193898), t287179, uint32_t(5)); }); });
return undefined;
}
// function 181245
Value w21655(const Call& c) { (void)c;     Value c2_117954 = c[0]; 
return Value((less(get(c2_117954, NM(633), SITE(194482)), Value(1.0), 3) && less(get(c2_117954, NM(633), SITE(194483)), Value(4.0), 0)));
}
// play 181806
Value w21756(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118228 = c.fn->held_()[0];  Value c2_118229 = c[0]; 
return ({ const Value t288761 = made(SHAPE(1050), {G.seizes_8419, G.folds2_8420, G.cooks_8423, G.leaves4_8425}); const Value t288762 = element(t288761, get(d_118228, NM(152), SITE(194917))); ({ const Value t288763[] = {c2_118229, d_118228}; call(t288762, t288761, t288763, uint32_t(2)); }); });
}
// hazyAt 182076
Value w21784(const Call& c) { Globals& G = *now_; (void)c;     Value x_118287 = c[0]; Value V5_118288 = c[1]; Value G23_118289 = c[2]; Value i_118290 = c[3]; Value t_118291 = c[4]; Value dx_118292 = c[5]; Value col_118293 = c[6]; Value a2_118294 = c[7]; 
return ({ const Value t288880[] = {x_118287, ({ Obj* t288881 = object(2); copyInto(t288881, V5_118288); t288881->put(NM(481), Value(function(w21785, "X", 1, {V5_118288, dx_118292}, 2))); Value{t288881}; }), G23_118289, i_118290, t_118291, Value(6.0), col_118293, a2_118294}; call(G.hazy_6258, undefined, t288880, uint32_t(8)); });
}
// on9 182580
Value w21803(const Call& c) { (void)c;     Value t_118357 = c[0]; Value a2_118358 = c[1]; Value b_118359 = c[2]; 
return Value((less(t_118357, a2_118358, 3) && less(t_118357, b_118359, 0)));
}
// function 184159
Value w22014(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118865 = c.fn->held_()[0];  Value k_118890 = c[0]; 
return ({ const Value t290282[] = {({ const Value t290283 = get(s2_118865, NM(4001), SITE(196134)); truthy(t290283) ? t290283 : Value(object()); }), k_118890}; call(G.takes_6363, undefined, t290282, uint32_t(2)); });
}
// function 185394
Value w22227(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_119508 = c.fn->held_()[0]; const Value m3_119509 = c.fn->held_()[1]; const Value u_119511 = c.fn->held_()[2];  Value p_119512 = c[0]; 
return ({ const Value t292358[] = {p_119512, G23_119508, m3_119509, u_119511}; call(G.floor8_6390, undefined, t292358, uint32_t(4)); });
}
// cam 186365
Value w22363(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119976 = c[0]; 
Value l_119977 = ({ const Value t293400 = G.lot3_6479; ({ const Value t293401[] = {c2_119976}; invoke(t293400, NM(1037), SITE(198822), t293401, uint32_t(1)); }); }); Value e_119978 = ({ const Value t293402 = G.lot3_6479; ({ const Value t293403[] = {l_119977}; invoke(t293402, NM(101), SITE(198823), t293403, uint32_t(1)); }); }); double f3_119979 = Jmin(1.0, ({ Value t293404 = get(c2_119976, NM(296), SITE(198824)); (num(t293404) / num(add(e_119978, Value(2.4)))); }));
if (truthy(get(c2_119976, NM(433), SITE(198825)))) {
return made(SHAPE(288), {Value((num(e_119978) / 2.0)), Value(f3_119979)});
}
Value at19_119980 = ({ const Value t293405 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t293406[] = {Value(function(w22364, "", 2, {l_119977, c2_119976}, 2)), Value(0.0)}; invoke(t293405, NM(132), SITE(198826), t293406, uint32_t(2)); }); }); Value u_119981 = ({ const Value t293407[] = {get(c2_119976, NM(174), SITE(198827)), Value((G.SIGN3_6477 + 0.1)), Value((G.SIGN3_6477 + 1.9))}; call(G.st3_6442, undefined, t293407, uint32_t(3)); }); double z_119982 = Jmax(0.6, f3_119979);
return made(SHAPE(288), {({ const Value t293408[] = {at19_119980, ({ const Value t293409[] = {Value((num(get(element(l_119977, 3.0), NM(302), SITE(198828))) - 0.6)), Value(0.0), e_119978}; call(G.clamp60_6439, undefined, t293409, uint32_t(3)); }), u_119981}; call(G.mix31_6440, undefined, t293408, uint32_t(3)); }), ({ const Value t293410[] = {Value(1.0), Value(z_119982), u_119981}; call(G.mix31_6440, undefined, t293410, uint32_t(3)); })});
}
// function 187473
Value w22485(const Call& c) { (void)c;   const Value e_120557 = c.fn->held_()[0]; const Value q2_120555 = c.fn->held_()[1];  Value p_120558 = c[0]; 
return ({ const Value t295118 = p_120558; ({ const Value t295119[] = {Value((-0.078)), Value((-0.045)), Value(function(w22486, "", 1, {e_120557}, 2)), Value((0.1 - (0.05 * num(q2_120555)))), Value(0.0262)}; invoke(t295118, NM(638), SITE(200286), t295119, uint32_t(5)); }); });
}
// function 188320
Value w22616(const Call& c) { (void)c;   const Value on14_121011 = c.fn->held_()[0];  Value p2_121037 = c[0]; 
(void)({ const Value t296326 = p2_121037; ({ const Value t296327[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17462), Value(0.0)}; invoke(t296326, NM(61), SITE(201089), t296327, uint32_t(6)); }); });
if (less(on14_121011, Value(0.02), 1)) {
(void)({ const Value t296328 = p2_121037; ({ const Value t296329[] = {on14_121011, Value(function(w22617, "", 1, {}, 2))}; invoke(t296328, NM(1200), SITE(201090), t296329, uint32_t(2)); }); });
}
return undefined;
}
// splash 188508
Value w22639(const Call& c) { (void)c;     Value p_121144 = c[0]; Value t_121145 = c[1]; Value w_121146 = c[2]; Value n3_121147 = c[3]; Value t296508 = c[4]; if (t296508.undef()) t296508 = Value(5.0); Value seed2_121148 = t296508; 
{ double i_121149 = 0.0;
for (; less(Value(i_121149), n3_121147, 0); (i_121149 = (i_121149 + 1.0))) {
{
const Value t296510 = listOf(f380(t_121145, Value(2.1), Value(i_121149), seed2_121148)); Value u_121150 = element(t296510, 0.0); Value r4_121151 = element(t296510, 1.0);
(void)({ const Value t296511 = p_121144; ({ const Value t296512[] = {Value((num(({ const Value t296513[] = {Value(1.0)}; call(r4_121151, undefined, t296513, uint32_t(1)); })) * num(w_121146))), Value(((-0.02) - (0.24 * num(({ const Value t296514[] = {Value(2.0)}; call(r4_121151, undefined, t296514, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_121150)))), Value((0.004 + (0.012 * num(u_121150)))), Value(0.0), glue({TX(17834), Value((0.42 * (1.0 - num(u_121150)))), TX(22)}), Value(0.006)}; invoke(t296511, NM(472), SITE(201216), t296512, uint32_t(7)); }); });
}
} }
return undefined;
}
// tip 188852
Value w22684(const Call& c) { (void)c;     Value q2_121346 = c[0]; 
return made(SHAPE(3096), {TX(1112), Value(9.6), Value(8.0), listed({TX(3638), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4714), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4714), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4898), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w22685, "live", 2, {q2_121346}, 2))});
}
// heardpump 188949
Value w22705(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121386 = c[0]; 
return made(SHAPE(3102), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.4), TX(14543), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14544), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14545), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(5031), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w22706, "back", 3, {q2_121386}, 2)), Value(function(w22707, "live", 2, {q2_121386}, 2))});
}
// constructor 189798
Value w22847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_121753 = c[0]; 
(void)({ const Value t298192[] = {app_121753, TX(18092), Value(array())}; superCall(self, c.fn, t298192, uint32_t(3), fresh); });
(void)({ const Value t298193 = get(self, NM(488), SITE(201859)); ({ const Value t298194[] = {TX(17615), TX(17812)}; invoke(t298193, NM(106), SITE(201860), t298194, uint32_t(2)); }); });
(void)({ const Value t298195 = self; invoke(t298195, NM(1973), SITE(201861), nullptr, uint32_t(0)); });
return self;
}
// back 190511
Value w22933(const Call& c) { Globals& G = *now_; (void)c;     Value p_122096 = c[0]; Value w_122097 = c[1]; Value h4_122098 = c[2]; 
(void)({ const Value t298896[] = {p_122096, w_122097, h4_122098, listed({TX(18202), TX(18203)}), made(SHAPE(3136), {TX(18155)})}; call(G.room7_6651, undefined, t298896, uint32_t(5)); });
(void)({ const Value t298897[] = {p_122096, Value((-0.1)), add(w_122097, Value(0.2)), Value(1.0), TX(18203), Value(0.2)}; call(G.planks3_6598, undefined, t298897, uint32_t(6)); });
(void)({ const Value t298898 = p_122096; ({ const Value t298899[] = {Value((-0.1)), Value(0.98), add(w_122097, Value(0.2)), Value(0.05), TX(18155)}; invoke(t298898, NM(61), SITE(202291), t298899, uint32_t(5)); }); });
(void)({ const Value t298900 = p_122096; ({ const Value t298901[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t298902 = p_122096; ({ const Value t298903[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(18204)}), listed({Value(1.0), TX(18205)})}; invoke(t298902, NM(127), SITE(202292), t298903, uint32_t(6)); }); }), TX(18155), Value(0.0), Value(0.07)}; invoke(t298900, NM(61), SITE(202293), t298901, uint32_t(8)); }); });
for (Walk t298904(listed({Value(1.48), Value(2.62)})); t298904.next();) { Value a2_122099 = t298904.now();
(void)({ const Value t298905 = p_122096; ({ const Value t298906[] = {a2_122099, Value(1.2), Value(0.06), Value(1.1), TX(18155), Value(0.0)}; invoke(t298905, NM(61), SITE(202294), t298906, uint32_t(6)); }); });
}
{ double i_122100 = 0.0;
for (; (i_122100 < 9.0); (i_122100 = (i_122100 + 1.0))) {
(void)({ const Value t298908 = p_122096; ({ const Value t298909[] = {Value((0.6 + (i_122100 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t298910[] = {Value(i_122100)}; call(G.sin12_6625, undefined, t298910, uint32_t(1)); }))))), Value(0.022), TX(4427), Value(0.0)}; invoke(t298908, NM(171), SITE(202295), t298909, uint32_t(5)); }); });
} }
(void)({ const Value t298911 = p_122096; ({ const Value t298912[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(18206), Value(0.0)}; invoke(t298911, NM(61), SITE(202296), t298912, uint32_t(6)); }); });
(void)({ const Value t298913[] = {p_122096, Value(0.9), Value(2.3)}; call(G.table9_6648, undefined, t298913, uint32_t(3)); });
(void)({ const Value t298914 = p_122096; ({ const Value t298915[] = {Value(1.2), Value(0.74), Value(function(w22934, "", 1, {}, 2))}; invoke(t298914, NM(638), SITE(202297), t298915, uint32_t(3)); }); });
(void)({ const Value t298916 = p_122096; ({ const Value t298917[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1876)}; invoke(t298916, NM(61), SITE(202298), t298917, uint32_t(5)); }); });
(void)({ const Value t298918 = p_122096; ({ const Value t298919[] = {Value(4.06), Value(1.0), Value(0.03), TX(17395)}; invoke(t298918, NM(171), SITE(202299), t298919, uint32_t(4)); }); });
(void)({ const Value t298920 = p_122096; ({ const Value t298921[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(18142)}; invoke(t298920, NM(61), SITE(202300), t298921, uint32_t(5)); }); });
(void)({ const Value t298922 = p_122096; ({ const Value t298923[] = {TX(18207), Value(4.37), Value(1.62), Value(0.1), TX(17752)}; invoke(t298922, NM(174), SITE(202301), t298923, uint32_t(5)); }); });
(void)({ const Value t298924 = p_122096; ({ const Value t298925[] = {TX(18208), Value(4.37), Value(1.5), Value(0.075), TX(4133)}; invoke(t298924, NM(174), SITE(202302), t298925, uint32_t(5)); }); });
return undefined;
}
// live 190532
Value w22935(const Call& c) { Globals& G = *now_; (void)c;     Value p_122102 = c[0]; Value t_122103 = c[1]; Value q2_122104 = c[2]; 
Value all6_122105 = ({ const Value t298934 = q2_122104; ({ const Value t298935[] = {TX(15136)}; invoke(t298934, NM(84), SITE(202307), t298935, uint32_t(1)); }); });
if (truthy(({ const Value t298936 = q2_122104; ({ const Value t298937[] = {TX(18211), TX(3224)}; invoke(t298936, NM(4479), SITE(202308), t298937, uint32_t(2)); }); }))) {
{
(void)({ const Value t298938 = p_122102; ({ const Value t298939[] = {Value(2.12), Value(0.745), Value(function(w22936, "", 1, {}, 2))}; invoke(t298938, NM(638), SITE(202309), t298939, uint32_t(3)); }); });
(void)({ const Value t298940 = p_122102; ({ const Value t298941[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4382), G.INK22_6622, Value(0.01)}; invoke(t298940, NM(61), SITE(202310), t298941, uint32_t(7)); }); });
(void)({ const Value t298942 = p_122102; ({ const Value t298943[] = {TX(18212), Value(2.77), Value(0.79), Value(0.07), TX(18213)}; invoke(t298942, NM(174), SITE(202311), t298943, uint32_t(5)); }); });
}
}
(void)({ const Value t298944 = q2_122104; ({ const Value t298945[] = {p_122102, t_122103, TX(15136), Value(0.62), made(SHAPE(636), {TX(1400)})}; invoke(t298944, NM(2205), SITE(202312), t298945, uint32_t(5)); }); });
(void)({ const Value t298946 = q2_122104; ({ const Value t298947[] = {p_122102, t_122103, TX(3160), Value(1.9), made(SHAPE(3137), {TX(1125), TX(1078), Value(1.0)})}; invoke(t298946, NM(2205), SITE(202313), t298947, uint32_t(5)); }); });
(void)({ const Value t298948 = q2_122104; ({ const Value t298949[] = {p_122102, t_122103, TX(2650), Value((truthy(all6_122105) ? 3.45 : 3.35)), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t298948, NM(2205), SITE(202314), t298949, uint32_t(5)); }); });
return undefined;
}
// mickrain 190792
Value w22988(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299313[] = {Value(true)}; call(G.SHED_6654, undefined, t299313, uint32_t(1)); });
}
// back 190828
Value w22994(const Call& c) { Globals& G = *now_; (void)c;     Value p_122227 = c[0]; Value w_122228 = c[1]; Value h4_122229 = c[2]; 
(void)({ const Value t299365[] = {p_122227, w_122228, h4_122229, made(SHAPE(3154), {listed({TX(18292), TX(18293)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_6659, undefined, t299365, uint32_t(4)); });
(void)({ const Value t299366[] = {p_122227, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t299366, uint32_t(5)); });
(void)({ const Value t299367[] = {p_122227, w_122228, Value(0.02), TX(18294), TX(18295), Value(90.0)}; call(G.grass2_6630, undefined, t299367, uint32_t(6)); });
return undefined;
}
// back 191074
Value w23036(const Call& c) { Globals& G = *now_; (void)c;     Value p_122327 = c[0]; Value w_122328 = c[1]; Value h4_122329 = c[2]; Value q2_122330 = c[3]; 
(void)({ const Value t299698[] = {p_122327, Value((-0.1)), add(w_122328, Value(0.2)), add(h4_122329, Value(0.2)), TX(17579)}; call(G.block7_6589, undefined, t299698, uint32_t(5)); });
(void)({ const Value t299699 = p_122327; ({ const Value t299700[] = {Value((-0.1)), Value((-2.0)), add(w_122328, Value(0.2)), Value(2.0), ({ const Value t299701 = p_122327; ({ const Value t299702[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18362)}), listed({Value(1.0), TX(18363)})}; invoke(t299701, NM(127), SITE(202620), t299702, uint32_t(6)); }); }), Value(0.0)}; invoke(t299699, NM(61), SITE(202621), t299700, uint32_t(6)); }); });
(void)({ const Value t299703 = p_122327; ({ const Value t299704[] = {Value(2.35), Value(1.35), Value(function(w23037, "", 1, {}, 2))}; invoke(t299703, NM(638), SITE(202622), t299704, uint32_t(3)); }); });
(void)({ const Value t299705 = p_122327; ({ const Value t299706[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t299707 = p_122327; ({ const Value t299708[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18334)}), listed({Value(1.0), TX(18333)})}; invoke(t299707, NM(127), SITE(202623), t299708, uint32_t(6)); }); }), TX(18151), Value(0.0), Value(0.06)}; invoke(t299705, NM(61), SITE(202624), t299706, uint32_t(8)); }); });
(void)({ const Value t299709 = p_122327; ({ const Value t299710[] = {Value(0.22), Value(0.0), Value(function(w23038, "", 1, {}, 2))}; invoke(t299709, NM(638), SITE(202625), t299710, uint32_t(3)); }); });
if (truthy(get(q2_122330, NM(1077), SITE(202626)))) {
(void)({ const Value t299711[] = {p_122327, get(q2_122330, NM(1077), SITE(202627)), Value(4.4), Value(1.0)}; call(G.auto_6581, undefined, t299711, uint32_t(4)); });
}
return undefined;
}
// carlaface 191544
Value w23111(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122548 = c[0]; 
return ({ const Value t300285[] = {Value(1.24), Value(0.0), Value(function(w23112, "", 3, {q2_122548}, 2)), made(SHAPE(3186), {(equal(get(q2_122548, NM(1137), SITE(202890)), TX(3232)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_122548, NM(1137), SITE(202891)), TX(3232)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18382), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w23113, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300285, uint32_t(4)); });
}
// function 191555
Value w23116(const Call& c) { Globals& G = *now_; (void)c;     Value p_122559 = c[0]; Value w_122560 = c[1]; Value h4_122561 = c[2]; 
(void)({ const Value t300303[] = {p_122559, w_122560, h4_122561, made(SHAPE(3193), {Value(0.42), listed({TX(18440), TX(18441)}), listed({TX(18442), TX(18443)}), TX(18444), TX(18445)})}; call(G.FAR15_6674, undefined, t300303, uint32_t(4)); });
return undefined;
}
// draw 192423
Value w23293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(203646)))) {
(void)({ const Value t301692 = self; invoke(t301692, NM(4471), SITE(203647), nullptr, uint32_t(0)); });
}
Value E2_123122 = get(self, NM(679), SITE(203648)); Value x_123123 = get(self, NM(7), SITE(203649)); Value t_123124 = get(self, NM(174), SITE(203650)); Value p_123125 = ({ const Value t301693[] = {x_123123, get(self, NM(1424), SITE(203651))}; construct(G.Pen9_6620, t301693, uint32_t(2)); }); Value at19_123126 = Value(function(w23294, "at19", 1, {p_123125, self}, 2));
(void)({ const Value t301694 = x_123123; ({ const Value t301695[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t301694, NM(118), SITE(203652), t301695, uint32_t(6)); }); });
(void)({ const Value t301696 = TX(493); set(x_123123, NM(468), t301696, SITE(203653)); t301696; });
(void)({ const double t301697 = 1.0; set(x_123123, NM(30), Value(t301697), SITE(203654)); t301697; });
(void)({ const Value t301698 = x_123123; ({ const Value t301699[] = {get(self, NM(456), SITE(203655)), Value(0.0), Value(0.0)}; invoke(t301698, NM(47), SITE(203656), t301699, uint32_t(3)); }); });
(void)({ const Value t301700[] = {Value(function(w23295, "", 1, {E2_123122, t_123124, self}, 2))}; call(at19_123126, undefined, t301700, uint32_t(1)); });
(void)({ const Value t301701 = TX(2070); set(x_123123, NM(468), t301701, SITE(203657)); t301701; });
(void)({ const Value t301702 = x_123123; ({ const Value t301703[] = {get(self, NM(189), SITE(203658)), Value(0.0), Value(0.0)}; invoke(t301702, NM(47), SITE(203659), t301703, uint32_t(3)); }); });
(void)({ const Value t301704 = TX(493); set(x_123123, NM(468), t301704, SITE(203660)); t301704; });
if (truthy(get(E2_123122, NM(159), SITE(203661)))) {
(void)({ const Value t301705[] = {Value(function(w23296, "", 1, {E2_123122, t_123124, self}, 2))}; call(at19_123126, undefined, t301705, uint32_t(1)); });
}
return undefined;
}
// function 192944
Value w23384(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123420 = c[0]; 
(void)({ const Value t302566 = p2_123420; ({ const Value t302567[] = {listed({listed({Value((-0.055)), Value((-0.14))}), listed({Value(0.055), Value((-0.14))}), listed({Value(0.03), Value((-0.02))}), listed({Value((-0.03)), Value((-0.02))})}), TX(4162), G.INK23_6705, Value(0.006)}; invoke(t302566, NM(124), SITE(204490), t302567, uint32_t(4)); }); });
return undefined;
}
// wall 194246
Value w23679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_124130 = get(self, NM(103), SITE(206420)); Value o_124131 = get(s2_124130, NM(159), SITE(206421)); Value raced3_124132 = ({ const Value t304815 = ({ Arr* t304809 = array(1); spread(t304809, ({ const Value t304810[] = {({ const Value t304813 = ({ const Value t304811 = global(NM(50), SITE(206422)); ({ const Value t304812[] = {get(s2_124130, NM(2289), SITE(206423))}; invoke(t304811, NM(1419), SITE(206424), t304812, uint32_t(1)); }); }); ({ const Value t304814[] = {Value(function(w23680, "", 1, {}, 2))}; invoke(t304813, NM(206), SITE(206425), t304814, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206426)), t304810, uint32_t(1)); })); Value{t304809}; }); ({ const Value t304816[] = {Value(function(w23682, "", 2, {}, 2))}; invoke(t304815, NM(78), SITE(206427), t304816, uint32_t(1)); }); }); bool won_124133 = less(lengthOf(get(o_124131, NM(107), SITE(206428)), SITE(206429)), Value(0.0), 1);
(void)({ const Value t304817 = get(self, NM(101), SITE(206430)); ({ const Value t304818[] = {made(SHAPE(3276), {glue({get(s2_124130, NM(516), SITE(206431)), TX(67), get(o_124131, NM(652), SITE(206432)), TX(67), raced3_124132, TX(67), get(o_124131, NM(107), SITE(206433))}), raced3_124132, (won_124133 ? lengthOf(get(s2_124130, NM(2294), SITE(206434)), SITE(206435)) : Value(0.0)), glue({TX(19116), (truthy(lengthOf(raced3_124132, SITE(206437))) ? glue({TX(19117), lengthOf(raced3_124132, SITE(206436)), TX(19118)}) : TX(19119)), TX(19120), (won_124133 ? TX(19121) : TX(2))})})}; invoke(t304817, NM(691), SITE(206438), t304818, uint32_t(1)); }); });
return TX(19122);
}
// function 194258
Value w23689(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_124149 = c[0]; 
return ({ const Value t304857 = self; ({ const Value t304858[] = {add(TX(19126), get(g_124149, NM(107), SITE(206467))), get(g_124149, NM(107), SITE(206468)), Value(toStr(lengthOf(get(g_124149, NM(100), SITE(206469)), SITE(206470)))), TX(2), Value(function(w23690, "", 0, {g_124149}, 2))}; invoke(t304857, NM(4510), SITE(206471), t304858, uint32_t(5)); }); });
}
// here 194264
Value w23698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124157 = c[0]; 
Value who3_124158 = ({ const Value t304892 = ({ Value t304891 = made(SHAPE(1189), {TX(3155)}); element(t304891, get(get(self, NM(606), SITE(206502)), NM(647), SITE(206503))); }); truthy(t304892) ? t304892 : get(get(self, NM(606), SITE(206504)), NM(647), SITE(206505)); }); Value heard_124159 = ({ const Value t304893 = get(v_124157, NM(2186), SITE(206506)); ({ const Value t304894[] = {Value(function(w23699, "", 1, {}, 2))}; invoke(t304893, NM(208), SITE(206507), t304894, uint32_t(1)); }); }); Value l_124161 = Value(array());
if (!truthy(heard_124159)) {
return TX(2);
}
for (Walk t304895(get(v_124157, NM(2186), SITE(206508))); t304895.next();) { Value g_124172 = t304895.now();
for (Walk t304896(get(g_124172, NM(2183), SITE(206509))); t304896.next();) { Value c2_124173 = t304896.now();
if (truthy(({ const Value t304897 = get(c2_124173, NM(1140), SITE(206510)); !truthy(t304897) ? t304897 : Value(equal(f23700(get(c2_124173, NM(1140), SITE(206511))), who3_124158)); }))) {
{
Value k_124174 = element(get(c2_124173, NM(1140), SITE(206512)), 0.0);
(void)({ const Value t304898 = l_124161; ({ const Value t304899[] = {({ Obj* t304900 = object(3); copyInto(t304900, c2_124173); t304900->put(NM(717), (!equal(k_124174, TX(1080)) ? get(c2_124173, NM(717), SITE(206513)) : (equal(who3_124158, TX(3155)) ? ({ const Value t304901 = get(c2_124173, NM(717), SITE(206514)); ({ const Value t304902[] = {regex(TX(19136), ""), TX(2)}; invoke(t304901, NM(1662), SITE(206515), t304902, uint32_t(2)); }); }) : (truthy(({ const Value t304903 = regex(TX(19138), ""); ({ const Value t304904[] = {get(c2_124173, NM(717), SITE(206516))}; invoke(t304903, NM(72), SITE(206517), t304904, uint32_t(1)); }); })) ? TX(19137) : TX(2))))); t304900->put(NM(2184), (equal(k_124174, TX(1080)) ? get(g_124172, NM(107), SITE(206518)) : (equal(k_124174, TX(4838)) ? glue({element(({ const Value t304905 = get(c2_124173, NM(2184), SITE(206519)); ({ const Value t304906[] = {TX(1)}; invoke(t304905, NM(20), SITE(206520), t304906, uint32_t(1)); }); }), 0.0), TX(19139)}) : (equal(k_124174, TX(4837)) ? element(({ const Value t304907 = get(c2_124173, NM(2184), SITE(206521)); ({ const Value t304908[] = {TX(3851)}; invoke(t304907, NM(20), SITE(206522), t304908, uint32_t(1)); }); }), 0.0) : (equal(k_124174, TX(3140)) ? glue({TX(19140), element(({ const Value t304909 = get(g_124172, NM(39), SITE(206523)); ({ const Value t304910[] = {TX(2884)}; invoke(t304909, NM(20), SITE(206524), t304910, uint32_t(1)); }); }), 0.0)}) : get(c2_124173, NM(2184), SITE(206525))))))); Value{t304900}; })}; invoke(t304898, NM(2), SITE(206526), t304899, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t304913 = ({ const Value t304911 = get(heard_124159, NM(2183), SITE(206527)); ({ const Value t304912[] = {Value(function(w23701, "", 1, {who3_124158}, 2))}; invoke(t304911, NM(70), SITE(206528), t304912, uint32_t(1)); }); }); set(heard_124159, NM(2183), t304913, SITE(206529)); t304913; });
if (equal(who3_124158, TX(3155))) {
(void)({ const Value t304916 = ({ const Value t304914 = get(v_124157, NM(2186), SITE(206530)); ({ const Value t304915[] = {Value(function(w23702, "", 1, {}, 2))}; invoke(t304914, NM(70), SITE(206531), t304915, uint32_t(1)); }); }); set(v_124157, NM(2186), t304916, SITE(206532)); t304916; });
}
(void)({ const Value t304917 = l_124161; ({ const Value t304918[] = {Value(function(w23703, "", 2, {}, 2))}; invoke(t304917, NM(78), SITE(206533), t304918, uint32_t(1)); }); });
Value name_124162 = ({ Value t304920; t304920 = element(({ const Value t304922 = ({ const Value t304921 = element(G.HANDS_5801, who3_124158); if (t304921.none()) goto L304919; get(t304921, NM(91), SITE(206534)); }); ({ const Value t304923[] = {TX(67)}; invoke(t304922, NM(20), SITE(206535), t304923, uint32_t(1)); }); }), 0.0); L304919: t304920; }); Value head6_124163 = (equal(who3_124158, TX(3155)) ? TX(19141) : glue({TX(19142), name_124162, TX(19143)})); Value text2_124164 = get(heard_124159, NM(39), SITE(206536)); Value risk_124165 = ({ Arr* t304924 = array(1); spread(t304924, ({ const Value t304925[] = {({ const Value t304928 = ({ const Value t304926 = l_124161; ({ const Value t304927[] = {Value(function(w23704, "", 1, {}, 2))}; invoke(t304926, NM(70), SITE(206537), t304927, uint32_t(1)); }); }); ({ const Value t304929[] = {Value(function(w23705, "", 1, {}, 2))}; invoke(t304928, NM(16), SITE(206538), t304929, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206539)), t304925, uint32_t(1)); })); Value{t304924}; }); Value once3_124166 = (!equal(who3_124158, TX(3155)) ? get(element(G.HANDS_5801, who3_124158), NM(49), SITE(206540)) : (equal(lengthOf(risk_124165, SITE(206541)), Value(1.0)) ? element(risk_124165, 0.0) : TX(2))); Value mine7_124167 = (truthy(({ const bool t304933 = equal(who3_124158, TX(3155)); !t304933 ? Value(t304933) : once3_124166; })) ? glue({TX(19144), ({ const Value t304930 = element(once3_124166, 0.0); invoke(t304930, NM(2208), SITE(206542), nullptr, uint32_t(0)); }), ({ const Value t304931 = once3_124166; ({ const Value t304932[] = {Value(1.0)}; invoke(t304931, NM(74), SITE(206543), t304932, uint32_t(1)); }); })}) : once3_124166);
if (truthy(({ const bool t304934 = equal(who3_124158, TX(3155)); !t304934 ? Value(t304934) : once3_124166; }))) {
{
for (Walk t304935(l_124161); t304935.next();) { Value c2_124181 = t304935.now();
if (equal(get(c2_124181, NM(717), SITE(206544)), once3_124166)) {
(void)({ const Value t304936 = TX(2); set(c2_124181, NM(717), t304936, SITE(206545)); t304936; });
}
}
}
}
Value first4_124168 = ({ const Value t304937 = l_124161; ({ const Value t304938[] = {Value(0.0), Value(5.0)}; invoke(t304937, NM(74), SITE(206546), t304938, uint32_t(2)); }); }); Value more8_124169 = ({ const Value t304939 = l_124161; ({ const Value t304940[] = {Value(5.0)}; invoke(t304939, NM(74), SITE(206547), t304940, uint32_t(1)); }); });
(void)({ const Value t304941 = TX(2); set(heard_124159, NM(39), t304941, SITE(206548)); t304941; });
(void)({ const Value t304942 = TX(19145); set(heard_124159, NM(107), t304942, SITE(206549)); t304942; });
return glue({TX(19146), ({ const Value t304943[] = {head6_124163}; call(G.h3_6769, undefined, t304943, uint32_t(1)); }), TX(18982), ({ const Value t304944[] = {text2_124164}; call(G.h3_6769, undefined, t304944, uint32_t(1)); }), TX(2804), (truthy(({ const Value t304946 = lengthOf(l_124161, SITE(206550)); !truthy(t304946) ? t304946 : mine7_124167; })) ? glue({TX(2862), ({ const Value t304945[] = {mine7_124167}; call(G.h3_6769, undefined, t304945, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t304948 = lengthOf(l_124161, SITE(206551)); truthy(t304948) ? t304948 : Value(equal(who3_124158, TX(3155))); })) ? TX(2) : glue({TX(19147), ({ const Value t304947[] = {name_124162}; call(G.h3_6769, undefined, t304947, uint32_t(1)); }), TX(19148)})), ({ const Value t304951 = ({ const Value t304949 = first4_124168; ({ const Value t304950[] = {Value(function(w23706, "", 1, {self}, 2))}; invoke(t304949, NM(16), SITE(206552), t304950, uint32_t(1)); }); }); ({ const Value t304952[] = {TX(2)}; invoke(t304951, NM(17), SITE(206553), t304952, uint32_t(1)); }); }), (truthy(lengthOf(more8_124169, SITE(206556))) ? ({ const Value t304953 = self; ({ const Value t304954[] = {glue({TX(19149), who3_124158}), TX(19150), Value(toStr(lengthOf(more8_124169, SITE(206554)))), TX(2), Value(function(w23707, "", 0, {more8_124169, self}, 2)), Value(true)}; invoke(t304953, NM(4510), SITE(206555), t304954, uint32_t(6)); }); }) : TX(2)), TX(2849)});
}
// function 194285
Value w23711(const Call& c) { (void)c;     Value c2_124190 = c[0]; 
return get(c2_124190, NM(2191), SITE(206653));
}
// parkIt 195597
Value w23846(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_124391 = c[0]; 
if (truthy(({ const Value t306000 = ({ const bool t305998 = (!equal(get(G.S43_6810, NM(1230), SITE(207580)), TX(3063)) || G.shut2_6825); t305998 ? Value(t305998) : get(get(G.S43_6810, NM(1146), SITE(207581)), NM(411), SITE(207582)); }); truthy(t306000) ? t306000 : Value(!truthy(({ const bool t305999 = equal(get(G.S43_6810, NM(545), SITE(207583)), TX(3063)); t305999 ? Value(t305999) : stop2_124391; }))); }))) {
return undefined;
}
if (truthy(({ const Value t306002 = stop2_124391; !truthy(t306002) ? t306002 : Value((less(get(get(G.host4_6791, NM(219), SITE(207584)), NM(2543), SITE(207585)), Value(0.0), 1) || (std::fabs(num(({ const Value t306001 = get(get(G.host4_6791, NM(219), SITE(207586)), NM(1992), SITE(207587)); truthy(t306001) ? t306001 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t306003 = G.host4_6791; ({ const Value t306004[] = {TX(5102)}; invoke(t306003, NM(2539), SITE(207588), t306004, uint32_t(1)); }); });
}
(void)(G.handSelf_6912 = true);
(void)({ const Value t306005[] = {Value(true)}; call(G.takes2_6922, undefined, t306005, uint32_t(1)); });
(void)(G.handOn_6909 = Value(true));
(void)(G.pulled_6914 = false);
(void)(G.heldIn_6929 = (truthy(stop2_124391) ? Value(0.0) : get(get(G.host4_6791, NM(219), SITE(207589)), NM(38), SITE(207590))));
(void)({ const Value t306006 = G.host4_6791; ({ const Value t306007[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(1.0)})}; invoke(t306006, NM(2539), SITE(207591), t306007, uint32_t(2)); }); });
return undefined;
}
// cycBox 196185
Value w23938(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(1230), SITE(208061)), TX(52)) ? f6864(TX(178), Value((equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S43_6810, NM(2548), SITE(208057)), NM(488), SITE(208058)), Value(0.0)) && less(get(get(G.S43_6810, NM(2548), SITE(208059)), NM(1495), SITE(208060)), Value(2.0), 0)) ? f6864(TX(307), add(get(get(G.S43_6810, NM(2548), SITE(208053)), NM(1495), SITE(208054)), Value(1.0))) : ({ ({ const bool t306513 = equal(get(get(G.S43_6810, NM(2548), SITE(208055)), NM(488), SITE(208056)), Value(2.0)); !t306513 ? Value(t306513) : f6864(TX(307), Value(0.0)); }); (({ const Value t306514[] = {TX(178), Value(3.0)}; call(G.flip3_7014, undefined, t306514, uint32_t(2)); })); })));
}
// function 196451
Value w24005(const Call& c) { (void)c;     Value l_124586 = c[0]; 
return get(l_124586, NM(91), SITE(208315));
}
// driver 196453
Value w24006(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19413), ({ const Value t306834 = ({ const Value t306832 = ({ const Value t306831 = G.drivers_5173; invoke(t306831, NM(100), SITE(208316), nullptr, uint32_t(0)); }); ({ const Value t306833[] = {Value(function(w24007, "", 1, {}, 2))}; invoke(t306832, NM(16), SITE(208317), t306833, uint32_t(1)); }); }); ({ const Value t306835[] = {TX(2)}; invoke(t306834, NM(17), SITE(208318), t306835, uint32_t(1)); }); }), TX(19414), (truthy(({ const Value t306838 = regex(TX(14350), ""); ({ const Value t306839[] = {get(get(G.drivers_5173, NM(219), SITE(208323)), NM(91), SITE(208324))}; invoke(t306838, NM(72), SITE(208325), t306839, uint32_t(1)); }); })) ? glue({TX(19415), ({ const Value t306836[] = {get(get(G.drivers_5173, NM(219), SITE(208319)), NM(91), SITE(208320))}; call(G.esc3_7071, undefined, t306836, uint32_t(1)); }), TX(14828)}) : glue({TX(19416), ({ const Value t306837[] = {get(get(G.drivers_5173, NM(219), SITE(208321)), NM(91), SITE(208322))}; call(G.esc3_7071, undefined, t306837, uint32_t(1)); }), TX(14828)})), TX(19417), (less(lengthOf(({ const Value t306840 = G.drivers_5173; invoke(t306840, NM(100), SITE(208326), nullptr, uint32_t(0)); }), SITE(208327)), Value(1.0), 1) ? glue({TX(19418), (truthy(G.sureD_7113) ? TX(19419) : TX(19420)), TX(5149)}) : TX(2)), TX(19421), (truthy(get(G.S43_6810, NM(654), SITE(208328))) ? TX(2) : glue({TX(19422), (truthy(G.sure2_7112) ? TX(19423) : TX(19424)), TX(19425)}))});
}
// RUMBLES 196512
Value w24042(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_124643 = ({ const Value t307066 = G.rum_7199; invoke(t307066, NM(923), SITE(208536), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_7200, NM(220), SITE(208538))) ? TX(19596) : (truthy(c2_124643) ? TX(19597) : (equal(c2_124643, null) ? TX(19598) : (truthy(get(G.rum_7199, NM(3876), SITE(208537))) ? TX(19599) : TX(19600)))));
}
// sky 196649
Value w24083(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307315 = G.SKYPAGE_7106; ({ const Value t307316[] = {Value(function(w24084, "", 1, {}, 2))}; invoke(t307315, NM(529), SITE(208720), t307316, uint32_t(1)); }); });
}
// race 196652
Value w24087(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S43_6810, NM(57), SITE(208728)), Value(2.0)) && !truthy(get(G.S43_6810, NM(1903), SITE(208729)))) && equal(get(G.S43_6810, NM(1914), SITE(208730)), TX(3004))) && equal(get(G.S43_6810, NM(2564), SITE(208731)), Value(1.0))) && !truthy(get(G.S43_6810, NM(1895), SITE(208732)))));
}
// function 196688
Value w24105(const Call& c) { (void)c;   const Value second4_124707 = c.fn->held_()[0];  Value e_124708 = c[0]; 
if (!truthy(get(e_124708, NM(2693), SITE(208827)))) {
(void)({ const Value t307424 = second4_124707; ({ const Value t307425[] = {get(e_124708, NM(2575), SITE(208828)), listed({({ Value t307427; t307427 = ({ const Value t307428 = get(e_124708, NM(3895), SITE(208829)); const Value t307429 = get(t307428, NM(2615), SITE(208830)); if (t307429.none()) goto L307426; ({ const Value t307430[] = {TX(19730)}; call(t307429, t307428, t307430, uint32_t(1)); }); }); L307426: t307427; }), get(e_124708, NM(2570), SITE(208831)), get(e_124708, NM(2571), SITE(208832))})}; invoke(t307424, NM(76), SITE(208833), t307425, uint32_t(2)); }); });
}
return undefined;
}
// function 197006
Value w24123(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_7112 = Value(0.0));
if (truthy(({ const Value t307768 = G.sheet9_7036; !truthy(t307768) ? t307768 : Value(!equal(G.sheet9_7036, TX(3249))); }))) {
(void)f6869(G.sheet9_7036, Value(true));
}
return undefined;
}
// function 199031
Value w24377(const Call& c) { Globals& G = *now_; (void)c;   const Value e_125005 = c.fn->held_()[0];   
return ({ const Value t308835[] = {get(e_125005, NM(235), SITE(210049))}; call(G.take2_7257, undefined, t308835, uint32_t(1)); });
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f12, "leafwork.js:19 fan2"},
{(const void*)f20, "leafwork.js:28 h4"},
{(const void*)f28, "leafwork.js:46 P15"},
{(const void*)w34, "leafwork.js:67 function"},
{(const void*)w43, "leafwork.js:97 function"},
{(const void*)f171, "bodylight.js:16 shape2"},
{(const void*)w173, "bodylight.js:19 function"},
{(const void*)w268, "carart.js:1396 arc"},
{(const void*)w297, "carart.js:1462 function"},
{(const void*)f386, "mould.js:22 over25"},
{(const void*)w411, "mould.js:40 fillText"},
{(const void*)f470, "waterface.js:21 put7"},
{(const void*)f472, "waterface.js:25 ruffle"},
{(const void*)f477, "waterface.js:36 path4"},
{(const void*)f487, "germanyview.js:105 dyke"},
{(const void*)f488, "germanyview.js:106 f0"},
{(const void*)w605, "bends.js:12 function"},
{(const void*)w629, "road.js:66 trend"},
{(const void*)f717, "road.js:43 room9"},
{(const void*)w722, "road.js:48 function"},
{(const void*)w753, "road.js:201 function"},
{(const void*)w762, "road.js:206 function"},
{(const void*)f826, "townfolk.js:31 one5"},
{(const void*)w1205, "stationroom.js:81 function"},
{(const void*)w1346, "stationlocal.js:53 function"},
{(const void*)w1393, "stationlocal.js:81 function"},
{(const void*)w1407, "stationlocal.js:90 when"},
{(const void*)w1477, "stationlocal.js:128 function"},
{(const void*)g1535, "stationlocal.js:170 function"}, {(const void*)w1535, "stationlocal.js:170 function"},
{(const void*)w1593, "stationwild.js:33 function"},
{(const void*)g1624, "stationwild.js:50 function"}, {(const void*)w1624, "stationwild.js:50 function"},
{(const void*)g1635, "stationwild.js:55 function"}, {(const void*)w1635, "stationwild.js:55 function"},
{(const void*)f1689, "stationrest.js:16 pose4"},
{(const void*)g1744, "stationrest.js:64 function"}, {(const void*)w1744, "stationrest.js:64 function"},
{(const void*)g1775, "stationmoonrest.js:16 function"}, {(const void*)w1775, "stationmoonrest.js:16 function"},
{(const void*)g1781, "stationmoonrest.js:27 function"}, {(const void*)w1781, "stationmoonrest.js:27 function"},
{(const void*)w1908, "stationmoon.js:35 function"},
{(const void*)f2036, "weather.js:255 sunAt"},
{(const void*)w2060, "shopwrecks.js:31 function"},
{(const void*)w2145, "roadpaint.js:30 function"},
{(const void*)f2314, "roadview.js:387 within5"},
{(const void*)f2334, "roadview.js:413 drifts"},
{(const void*)f2402, "roadview.js:537 grow3"}, {(const void*)w2402, "roadview.js:537 grow3"},
{(const void*)f2495, "roadview.js:733 at19"},
{(const void*)w2510, "roadview.js:750 function"},
{(const void*)w2536, "roadview.js:792 function"},
{(const void*)f2583, "roadview.js:895 low9"},
{(const void*)f2603, "roadview.js:206 now5"}, {(const void*)w2603, "roadview.js:206 now5"},
{(const void*)f2624, "roadview.js:220 keep4"}, {(const void*)w2624, "roadview.js:220 keep4"},
{(const void*)w2650, "roadview.js:319 function"},
{(const void*)f2733, "roadview.js:951 key7"},
{(const void*)f2799, "nevadaview.js:115 over9"}, {(const void*)w2799, "nevadaview.js:115 over9"},
{(const void*)f2829, "nevadaview.js:320 r4"},
{(const void*)w2831, "nevadaview.js:320 function"},
{(const void*)f2851, "nevadaland.js:46 at19"},
{(const void*)w2923, "nevadaland.js:175 function"},
{(const void*)f2969, "nevadacity.js:154 mk"}, {(const void*)w2969, "nevadacity.js:154 mk"},
{(const void*)w3081, "africamarket.js:63 function"},
{(const void*)w3083, "africamarket.js:65 function"},
{(const void*)f3154, "asiaview.js:201 tar"}, {(const void*)w3154, "asiaview.js:201 tar"},
{(const void*)f3331, "floridaview.js:340 conch"}, {(const void*)w3331, "floridaview.js:340 conch"},
{(const void*)f3470, "mooncity.js:70 r4"}, {(const void*)w3470, "mooncity.js:70 r4"},
{(const void*)f3603, "mooncity.js:224 P15"}, {(const void*)w3603, "mooncity.js:224 P15"},
{(const void*)w3672, "moonlockview.js:89 function"},
{(const void*)w3694, "moonlockview.js:121 function"},
{(const void*)f3752, "dreamview.js:169 fronts13"}, {(const void*)w3752, "dreamview.js:169 fronts13"},
{(const void*)f3795, "japankit.js:170 h4"},
{(const void*)f3854, "japantokyo.js:135 flats_"}, {(const void*)w3854, "japantokyo.js:135 flats_"},
{(const void*)f3912, "japantokyo.js:206 r4"},
{(const void*)w3915, "japantokyo.js:216 function"},
{(const void*)f4009, "japanplaces.js:11 koinobori"},
{(const void*)f4034, "japanlittles.js:46 one11"},
{(const void*)f4213, "earth.js:126 near14"},
{(const void*)w4307, "sown.js:48 function"},
{(const void*)w4312, "sown.js:49 function"},
{(const void*)w4402, "borewall.js:16 function"},
{(const void*)w4470, "sites.js:319 function"},
{(const void*)w4510, "mend.js:19 function"},
{(const void*)f4535, "canyon.js:36 temples"},
{(const void*)w4689, "form3.js:138 function"},
{(const void*)w4732, "houses.js:16 function"},
{(const void*)w4767, "houses.js:47 function"},
{(const void*)w4804, "storypeople.js:28 small9"},
{(const void*)f4911, "gate.js:28 low9"},
{(const void*)w4996, "wetland.js:17 function"},
{(const void*)w5011, "skin.js:11 function"},
{(const void*)f5121, "solid.js:65 W9"}, {(const void*)w5121, "solid.js:65 W9"},
{(const void*)f5207, "solid.js:108 Q6"},
{(const void*)f5247, "solid.js:147 fan2"},
{(const void*)f5259, "solid.js:155 see3"},
{(const void*)f5299, "moonview.js:37 moonPools"},
{(const void*)f5355, "fork.js:28 edge8"},
{(const void*)f5431, "rival.js:22 untilStop"},
{(const void*)w5528, "board.js:142 function"},
{(const void*)f5620, "builder.js:21 keepOld"},
{(const void*)f5797, "career.js:351 roadJob"},
{(const void*)w5828, "career.js:415 function"},
{(const void*)f5901, "career.js:739 othersRun"},
{(const void*)w6171, "shopollie.js:66 function"},
{(const void*)w6199, "shopollie.js:94 function"},
{(const void*)w6421, "shopshed.js:199 view"},
{(const void*)w6470, "shopshed.js:254 function"},
{(const void*)w6579, "shopacts.js:47 function"},
{(const void*)f6676, "shopdeal.js:25 worn3"},
{(const void*)f6681, "shopdeal.js:27 at19"},
{(const void*)w6828, "main.js:77 function"},
{(const void*)w6847, "main.js:196 function"},
{(const void*)f6868, "main.js:365 look6"}, {(const void*)w6868, "main.js:365 look6"},
{(const void*)f6891, "main.js:569 endHeat"}, {(const void*)w6891, "main.js:569 endHeat"},
{(const void*)w6899, "main.js:613 function"},
{(const void*)w7013, "draw.js:132 function"},
{(const void*)w7101, "draw.js:282 function"},
{(const void*)w7116, "draw.js:304 function"},
{(const void*)w7201, "dials2.js:89 live"},
{(const void*)w7302, "dials2.js:357 max"},
{(const void*)w7320, "dials2.js:393 back"},
{(const void*)w7482, "dials.js:241 back"},
{(const void*)w7559, "dials.js:404 back"},
{(const void*)w7566, "dials.js:408 function"},
{(const void*)w7677, "clocks.js:16 v"},
{(const void*)w7738, "clocks.js:215 function"},
{(const void*)w7753, "clocks.js:232 set"},
{(const void*)w7761, "clocks.js:242 trip"},
{(const void*)w7765, "clocks.js:248 function"},
{(const void*)w7885, "leafwork.js:11 inside"},
{(const void*)w8025, "stands.js:14 roadster"},
{(const void*)w8260, "traffic.js:363 back"},
{(const void*)w8307, "traffic.js:463 first"},
{(const void*)w8339, "traffic.js:503 fit"},
{(const void*)w8407, "traffic.js:627 beacon"},
{(const void*)w8446, "traffic.js:667 back"},
{(const void*)f8572, "bones.js:22 p"},
{(const void*)f8574, "bones.js:23 q2"},
{(const void*)w8666, "carart.js:1482 function"},
{(const void*)w8683, "carart.js:1497 function"},
{(const void*)f8708, "young.js:7 D11"},
{(const void*)f8719, "young.js:16 D11"},
{(const void*)w8788, "young.js:613 bonnet"},
{(const void*)w8809, "bikes.js:13 function"},
{(const void*)w8976, "icons.js:451 rear"},
{(const void*)w8985, "icons.js:564 dash"},
{(const void*)w9181, "hoods.js:75 draw"},
{(const void*)w9195, "hoods.js:90 draw"},
{(const void*)w9200, "hoods.js:97 draw"},
{(const void*)w9283, "street.js:3 crank2"},
{(const void*)w9323, "icons.js:22 door"},
{(const void*)w9337, "cars3.js:26 door"},
{(const void*)w9405, "germanykit.js:5 snowOn"},
{(const void*)w9431, "form.js:43 translate"},
{(const void*)w9479, "germanyview.js:6 box"},
{(const void*)w9504, "germanyview.js:87 function"},
{(const void*)w9506, "germanyview.js:88 function"},
{(const void*)w9528, "germanchurches.js:7 cross2"},
{(const void*)w9631, "peoples.js:21 na"},
{(const void*)w9751, "trains.js:7 n"},
{(const void*)w9773, "alpsview.js:39 farm"},
{(const void*)w9789, "alpsview.js:61 function"},
{(const void*)w9899, "germanysights.js:60 drydock"},
{(const void*)w9972, "germanyland.js:12 share"},
{(const void*)w9974, "germanyland.js:16 lakes"},
{(const void*)w10018, "germanyland.js:70 function"},
{(const void*)w10107, "germanylittles.js:59 signpost"},
{(const void*)w10145, "germanylittles.js:120 borderstone"},
{(const void*)w10413, "roadfine.js:78 crank6"},
{(const void*)w10493, "roadfast.js:24 car"},
{(const void*)w10586, "roadclose.js:52 function"},
{(const void*)w10628, "roadroom.js:11 sway"},
{(const void*)w10721, "roadhand.js:144 hits"},
{(const void*)w10894, "roadage.js:67 looks"},
{(const void*)w11109, "figure.js:133 trundle"},
{(const void*)w11128, "fauna.js:107 sitAt"},
{(const void*)w11198, "stationroom.js:24 function"},
{(const void*)w11210, "stationroom.js:42 scare"},
{(const void*)w11263, "stationkinds.js:152 reedy"},
{(const void*)w11320, "roadstop.js:165 function"},
{(const void*)w11327, "roadstop.js:186 behind"},
{(const void*)w11382, "stationwild.js:5 function"},
{(const void*)g11474, "stationplays.js:112 function"}, {(const void*)w11474, "stationplays.js:112 function"},
{(const void*)w11480, "stationplays.js:118 when"},
{(const void*)w11577, "stationlife.js:112 function"},
{(const void*)w11667, "stationlife.js:224 at19"},
{(const void*)w11831, "shopthings.js:1 boxjack"},
{(const void*)w11841, "shopthings.js:1 dog"},
{(const void*)w11872, "shopthings.js:1 stand"},
{(const void*)w12022, "weather.js:132 low9"},
{(const void*)w12077, "wild.js:67 barrel"},
{(const void*)w12111, "wild.js:120 function"},
{(const void*)f12196, "weatherview.js:180 dot4"},
{(const void*)w12202, "shopthings.js:16 P22"},
{(const void*)w12379, "cropforms.js:9 function"},
{(const void*)w12404, "roaddust.js:37 put7"},
{(const void*)w12423, "roaddust.js:84 pieces"},
{(const void*)w12480, "stills.js:12 kept8"},
{(const void*)w12503, "roadview.js:81 dyke"},
{(const void*)w12510, "roadview.js:96 function"},
{(const void*)w12534, "roadview.js:147 spiky"},
{(const void*)w12596, "alpssights.js:46 function"},
{(const void*)w12648, "alpsvillage.js:16 draw"},
{(const void*)w12668, "alpsvillage.js:57 function"},
{(const void*)w12669, "alpsvillage.js:65 overlift"},
{(const void*)w12683, "alpsvillage.js:82 function"},
{(const void*)w12708, "alpsland.js:27 over8"},
{(const void*)w12716, "alpsland.js:34 function"},
{(const void*)f12719, "alpsland.js:40 at19"},
{(const void*)w12734, "alpsland.js:75 heartsOf2"},
{(const void*)w12788, "alpslittles.js:36 wineyard"},
{(const void*)w12915, "nevadaview.js:168 diner"},
{(const void*)w12934, "nevadaview.js:218 function"},
{(const void*)w12983, "nevadaview.js:281 nap"},
{(const void*)w13154, "nevadasights.js:7 function"},
{(const void*)w13194, "nevadasights.js:49 function"},
{(const void*)w13214, "nevadasights.js:73 stripmall"},
{(const void*)w13241, "nevadasights.js:104 sheepwagon"},
{(const void*)w13316, "nevadalittles.js:21 table5"},
{(const void*)w13326, "nevadalittles.js:32 sailcart"},
{(const void*)w13332, "nevadalittles.js:42 stargazers"},
{(const void*)w13430, "nevadalittles.js:162 function"},
{(const void*)w13440, "nevadalittles.js:175 horses"},
{(const void*)f13470, "nevadacity.js:36 show4"},
{(const void*)w13474, "nevadacity.js:51 function"},
{(const void*)w13480, "nevadacity.js:51 function"},
{(const void*)w13509, "nevadacity.js:114 function"},
{(const void*)w13601, "africahouses.js:6 show"},
{(const void*)w13679, "africalittles.js:65 maizewomen"},
{(const void*)w13707, "africalittles.js:89 bigfive"},
{(const void*)w13791, "africaview.js:71 deadpan"},
{(const void*)w13834, "stalls.js:22 onPavement"},
{(const void*)w13874, "africamarket.js:25 goats"},
{(const void*)w13891, "africamarket.js:37 function"},
{(const void*)w13928, "asiaview.js:14 curve"},
{(const void*)w13976, "asiaview.js:65 bamboo"},
{(const void*)w14064, "asiaview.js:347 stall"},
{(const void*)w14068, "asiaview.js:354 petrol"},
{(const void*)w14163, "asiaplaces.js:174 splitgate"},
{(const void*)w14182, "asiaplaces.js:197 teakhall"},
{(const void*)w14276, "africaplaces.js:138 function"},
{(const void*)w14338, "africaplaces.js:211 honeystand"},
{(const void*)w14532, "asia.js:59 species"},
{(const void*)w14542, "asia.js:104 species"},
{(const void*)w14589, "floridaview.js:62 share5"},
{(const void*)w14591, "floridaview.js:112 planted2"},
{(const void*)w14709, "floridaview.js:270 gatoreyes"},
{(const void*)w14772, "floridaplaces.js:42 levOf"},
{(const void*)w14909, "floridaplaces.js:278 carriage"},
{(const void*)w14913, "floridaplaces.js:280 function"},
{(const void*)w14936, "floridacity.js:10 each3"},
{(const void*)f14954, "floridacity.js:48 r4"},
{(const void*)w14996, "florida.js:70 species"},
{(const void*)w15059, "moonplace.js:31 airAt"},
{(const void*)w15103, "moonstamp.js:64 stack"},
{(const void*)w15171, "moontown.js:68 tower"},
{(const void*)w15172, "moontown.js:69 parasol"},
{(const void*)w15179, "moontown.js:80 hives"},
{(const void*)w15260, "mooncity.js:127 still6"},
{(const void*)w15348, "moonlockview.js:125 function"},
{(const void*)w15390, "moonstation.js:52 function"},
{(const void*)w15399, "moonstation.js:71 shop"},
{(const void*)w15435, "dreamview.js:105 lander"},
{(const void*)w15491, "dream.js:11 upTo"},
{(const void*)w15520, "japankit.js:16 fireworks"},
{(const void*)w15668, "japansights.js:12 function"},
{(const void*)w15680, "japanplaces.js:20 shinkansen"},
{(const void*)w15738, "japanplaces.js:76 stagehall"},
{(const void*)w15743, "japanplaces.js:79 function"},
{(const void*)w15844, "japanlittles.js:98 potplants"},
{(const void*)w15874, "japanlittles.js:130 deers"},
{(const void*)w15892, "japanlittles.js:147 kamakura"},
{(const void*)w15898, "japanlittles.js:152 function"},
{(const void*)w16119, "sown.js:6 good"},
{(const void*)f16225, "rails.js:62 place9"},
{(const void*)w16265, "sites.js:24 wall"},
{(const void*)w16483, "close.js:21 put"},
{(const void*)w16495, "close.js:44 dir"},
{(const void*)f16579, "moon.js:92 wr"},
{(const void*)f16609, "moon.js:120 Q6"},
{(const void*)f16626, "moon.js:131 rib"},
{(const void*)w16646, "moon.js:150 function"},
{(const void*)w16655, "moon.js:152 function"},
{(const void*)w16656, "moon.js:152 function"},
{(const void*)w16703, "moon.js:162 function"},
{(const void*)f16821, "houses.js:8 flies"},
{(const void*)w16840, "meet.js:1 lights"},
{(const void*)f16856, "lineup.js:35 k"},
{(const void*)w17115, "scene.js:259 function"},
{(const void*)w17322, "pen.js:14 nums2"},
{(const void*)w17330, "pen.js:24 _"},
{(const void*)w17402, "out.js:29 function"},
{(const void*)f17429, "out.js:68 q2"},
{(const void*)w17505, "ride.js:1 able"},
{(const void*)w17564, "moonview.js:59 far"},
{(const void*)w17589, "folk.js:14 pools"},
{(const void*)w17642, "others.js:23 constructor"},
{(const void*)w17643, "others.js:25 step"},
{(const void*)w17659, "others.js:56 function"},
{(const void*)w17669, "fall.js:5 function"},
{(const void*)w17804, "view.js:150 loft_"},
{(const void*)w18032, "scene.js:356 driver"},
{(const void*)w18083, "scene.js:594 hole"},
{(const void*)w18296, "profile.js:15 function"},
{(const void*)w18387, "body.js:7 lossOf"},
{(const void*)w18495, "courses.js:44 grid"},
{(const void*)f18552, "evening.js:74 say6"},
{(const void*)w18623, "crowd.js:230 function"},
{(const void*)w18639, "crowd.js:250 function"},
{(const void*)w18715, "surroundlife.js:48 function"},
{(const void*)w18739, "surroundlife.js:73 function"},
{(const void*)w18833, "surroundlife.js:172 function"},
{(const void*)w18965, "surround.js:100 function"},
{(const void*)w19004, "surround.js:141 function"},
{(const void*)w19047, "surround.js:176 constructor"},
{(const void*)w19083, "surround.js:229 function"},
{(const void*)w19107, "surround.js:262 function"},
{(const void*)w19141, "station.js:47 credits"},
{(const void*)w19191, "station.js:151 fetch"},
{(const void*)f19291, "announcer.js:55 at19"},
{(const void*)w19581, "board.js:12 first2"},
{(const void*)w19615, "roaddock.js:11 clamp31"},
{(const void*)w19685, "bend.js:17 keep"},
{(const void*)w19715, "reins.js:49 cross"},
{(const void*)w19731, "reins.js:102 function"},
{(const void*)w19747, "jolt.js:17 fresh"},
{(const void*)w19938, "hello.js:7 mix15"},
{(const void*)w19967, "hello.js:40 go"},
{(const void*)w20032, "pad.js:59 function"},
{(const void*)w20064, "track.js:21 of"},
{(const void*)w20084, "fed.js:23 take"},
{(const void*)w20099, "heat.js:34 function"},
{(const void*)w20158, "story.js:53 ask"},
{(const void*)w20219, "story.js:162 act"},
{(const void*)w20253, "story.js:234 then"},
{(const void*)w20383, "story.js:437 none"},
{(const void*)w20384, "story.js:440 tease"},
{(const void*)w20469, "career.js:94 kindsFor"},
{(const void*)w20553, "career.js:302 hornsFor"},
{(const void*)w20798, "career.js:643 price"},
{(const void*)w20869, "career.js:926 refsOf"},
{(const void*)w20946, "career.js:1016 garage"},
{(const void*)w20964, "career.js:1026 function"},
{(const void*)w21048, "careerrun.js:7 function"},
{(const void*)w21284, "shopunder.js:10 wood3"},
{(const void*)w21288, "shopunder.js:23 function"},
{(const void*)w21293, "shopollie.js:7 function"},
{(const void*)w21331, "shopollie.js:87 function"},
{(const void*)w21402, "shopollie.js:179 at"},
{(const void*)w21539, "shophome.js:26 boiler"},
{(const void*)w21548, "shophome.js:31 chest2"},
{(const void*)w21655, "shophome.js:146 function"},
{(const void*)w21756, "shopshed.js:114 play"},
{(const void*)w21784, "shopshed.js:204 hazyAt"},
{(const void*)w21803, "shopacts.js:8 on9"},
{(const void*)w22014, "shopsound.js:33 function"},
{(const void*)w22227, "shopdeal.js:60 function"},
{(const void*)w22363, "firstplaces.js:106 cam"},
{(const void*)w22485, "firstevening.js:168 function"},
{(const void*)w22616, "lastweek.js:68 function"},
{(const void*)w22639, "weekcard.js:29 splash"},
{(const void*)w22684, "weekcard.js:90 tip"},
{(const void*)w22705, "weekcard.js:104 heardpump"},
{(const void*)w22847, "weekcard.js:199 constructor"},
{(const void*)w22933, "storyart.js:78 back"},
{(const void*)w22935, "storyart.js:79 live"},
{(const void*)w22988, "storyart.js:106 mickrain"},
{(const void*)w22994, "storyart.js:111 back"},
{(const void*)w23036, "storyart.js:132 back"},
{(const void*)w23111, "storyart.js:176 carlaface"},
{(const void*)w23116, "storyart.js:178 function"},
{(const void*)w23293, "storyart.js:267 draw"},
{(const void*)w23384, "roadcards.js:34 function"},
{(const void*)w23679, "careerview.js:259 wall"},
{(const void*)w23689, "careerview.js:264 function"},
{(const void*)w23698, "careerview.js:267 here"},
{(const void*)w23711, "careerview.js:276 function"},
{(const void*)w23846, "main.js:277 parkIt"},
{(const void*)w23938, "main.js:348 cycBox"},
{(const void*)w24005, "main.js:415 function"},
{(const void*)w24006, "main.js:417 driver"},
{(const void*)w24042, "main.js:441 RUMBLES"},
{(const void*)w24083, "main.js:474 sky"},
{(const void*)w24087, "main.js:474 race"},
{(const void*)w24105, "main.js:484 function"},
{(const void*)w24123, "main.js:512 function"},
{(const void*)w24377, "makerwork.js:5 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
