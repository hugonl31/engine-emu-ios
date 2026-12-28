#include "game.hpp"
// function 588
Value w14(const Call& c) { (void)c;     Value p_6254 = c[0]; Value q2_6255 = c[1]; 
return Value(({ Value t106 = get(p_6254, NM(0), SITE(63)); (num(t106) - num(get(q2_6255, NM(0), SITE(64)))); }));
}
// lines 9856
Value w236(const Call& c) { (void)c;   const Value ink_7204 = c.fn->held_()[0]; const double w0_7208 = num(c.fn->held_()[1]); const Value c2_7195 = c.fn->held_()[2]; const Value X_7206 = c.fn->held_()[3]; const Value Y_7207 = c.fn->held_()[4]; const Value col_7211 = c.fn->held_()[5]; const Value x_7202 = c.fn->held_()[6]; Box* ox_7212 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_7200 = num(c.fn->held_()[8]); const Value dir_7201 = c.fn->held_()[9]; const double y_7203 = num(c.fn->held_()[10]); const Value mat5_7205 = c.fn->held_()[11];  Value l_7230 = c[0]; Value t2212 = c[1]; if (t2212.undef()) t2212 = ink_7204; Value q2_7231 = t2212; Value t2213 = c[2]; if (t2213.undef()) t2213 = Value(w0_7208); Value w_7232 = t2213; 
(void)({ const Value t2214 = c2_7195; invoke(t2214, NM(148), SITE(1320), nullptr, uint32_t(0)); });
for (Walk t2215(l_7230); t2215.next();) { Value p_7233 = t2215.now();
{ double i_7234 = 0.0;
for (; ({ double t2217 = i_7234; less(Value(t2217), lengthOf(p_7233, SITE(1321)), 0); }); (i_7234 = (i_7234 + 1.0))) {
(void)({ const Value t2218 = c2_7195; const Value t2219 = element(t2218, (truthy(i_7234) ? TX(56) : TX(57))); ({ const Value t2220[] = {f229(element(element(p_7233, i_7234), 0.0), x_7202, ox_7212, m3_7200, dir_7201), Value(f230(element(element(p_7233, i_7234), 1.0), y_7203, m3_7200))}; call(t2219, t2218, t2220, uint32_t(2)); }); });
} }
}
(void)({ const Value t2221 = f231(q2_7231, mat5_7205); set(c2_7195, NM(146), t2221, SITE(1322)); t2221; });
(void)({ const Value t2222 = w_7232; set(c2_7195, NM(147), t2222, SITE(1323)); t2222; });
(void)({ const Value t2223 = c2_7195; invoke(t2223, NM(150), SITE(1324), nullptr, uint32_t(0)); });
return undefined;
}
// long3 15776
Value f361(double a2_8365, double w2_8366, double H5_8367, double R3_8368, Value wall4_8369, Value roof4_8370, double hip_8371, Value walls2_8350, Value dim6_8344, Value css11_8337, Value mixc12_8338, Value K_8331, Value o_8335, Value L2_8339, Value c2_8336, Value X_8346, Value Yb_8347, Value x_8332, Value m3_8334, Value y_8333) { if (missing(hip_8371)) hip_8371 = 0.0; 
(void)({ const Value t4585 = walls2_8350; ({ const Value t4586[] = {listed({Value(a2_8365), Value(w2_8366), Value(H5_8367), Value(0.0)})}; invoke(t4585, NM(5), SITE(2829), t4586, uint32_t(1)); }); });
(void)({ Value t4587 = listed({listed({Value(a2_8365), Value(0.0)}), listed({Value(a2_8365), Value(H5_8367)}), listed({Value((a2_8365 + w2_8366)), Value(H5_8367)}), listed({Value((a2_8365 + w2_8366)), Value(0.0)})}); f360(t4587, f356(wall4_8369, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339), c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
(void)({ Value t4588 = listed({listed({Value((a2_8365 - 0.5)), Value((H5_8367 - 0.2))}), listed({Value((a2_8365 + hip_8371)), Value((H5_8367 + R3_8368))}), listed({Value(((a2_8365 + w2_8366) - hip_8371)), Value((H5_8367 + R3_8368))}), listed({Value(((a2_8365 + w2_8366) + 0.5)), Value((H5_8367 - 0.2))})}); f360(t4588, f357(roof4_8370, K_8331, dim6_8344, css11_8337, mixc12_8338, o_8335, L2_8339), c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
return undefined;
}
// placeName 17880
Value f448(Value r_8937, Value type_8938, Box* NAMES12_8546) { 
return (truthy(({ Value t5722; t5722 = ({ const Value t5723 = get(NAMES12_8546->v, NM(612), SITE(3533)); if (t5723.none()) goto L5721; element(t5723, type_8938); }); L5721: t5722; })) ? ({ Value t5713 = add(({ const Value t5709 = r_8937; ({ const Value t5710[] = {element(element(get(NAMES12_8546->v, NM(612), SITE(3523)), type_8938), 0.0)}; invoke(t5709, NM(424), SITE(3524), t5710, uint32_t(1)); }); }), TX(335)); add(t5713, ({ const Value t5711 = r_8937; ({ const Value t5712[] = {element(element(get(NAMES12_8546->v, NM(612), SITE(3525)), type_8938), 1.0)}; invoke(t5711, NM(424), SITE(3526), t5712, uint32_t(1)); }); })); }) : ({ Value t5720 = ({ const Value t5714 = r_8937; ({ const Value t5715[] = {get(NAMES12_8546->v, NM(80), SITE(3527))}; invoke(t5714, NM(424), SITE(3528), t5715, uint32_t(1)); }); }); add(t5720, ({ const Value t5716 = r_8937; ({ const Value t5717[] = {({ const Value t5719 = element(get(NAMES12_8546->v, NM(343), SITE(3529)), type_8938); truthy(t5719) ? t5719 : ({ Value t5718 = get(NAMES12_8546->v, NM(343), SITE(3530)); element(t5718, get(NAMES12_8546->v, NM(562), SITE(3531))); }); })}; invoke(t5716, NM(424), SITE(3532), t5717, uint32_t(1)); }); })); }));
}
// could 17919
Value f474(Value j_8996, Value key7_8997, Box* REG_8544, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541) { 
return ({ const Value t5803 = f449(j_8996, journeys9_8551, JOURNEYS_8545, seed2_8541); ({ const Value t5804[] = {Value(function(w475, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8544), 0), key7_8997}, 2))}; invoke(t5803, NM(4), SITE(3591), t5804, uint32_t(1)); }); });
}
// function 17919
Value w476(const Call& c) { (void)c;   const Value key7_8997 = c.fn->held_()[0];  Value q2_8999 = c[0]; 
return Value(equal(f473(element(q2_8999, 0.0)), key7_8997));
}
// function 18471
Value w517(const Call& c) { (void)c;   const Value b_9132 = c.fn->held_()[0]; const Value a2_9131 = c.fn->held_()[1]; const Value kind4_9133 = c.fn->held_()[2]; const Value out7_9134 = c.fn->held_()[3];  Value c2_9135 = c[0]; 
for (Walk t5986(get(c2_9135, NM(555), SITE(3760))); t5986.next();) { Value i_9136 = t5986.now();
if (((less(get(i_9136, NM(283), SITE(3761)), b_9132, 0) && less(({ const Value t5987 = get(i_9136, NM(85), SITE(3762)); !t5987.none() ? t5987 : get(i_9136, NM(283), SITE(3763)); }), a2_9131, 3)) && (!truthy(kind4_9133) || equal(get(i_9136, NM(9), SITE(3764)), kind4_9133)))) {
(void)({ const Value t5988 = out7_9134; ({ const Value t5989[] = {i_9136}; invoke(t5988, NM(5), SITE(3765), t5989, uint32_t(1)); }); });
}
}
return undefined;
}
// mirror3 18732
Value f540(Value c2_9302, Value k_9303, Value T4_9304, Value body3_9305, double w_9306, bool cab3_9307) { Globals& G = *now_; 
Value q2_9308 = (cab3_9307 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_596, k_9303));
if (!truthy(q2_9308)) {
return undefined;
}
const Value t6234 = listOf(q2_9308); Value x_9309 = element(t6234, 0.0); Value y_9310 = element(t6234, 1.0); Value t6235 = element(t6234, 2.0); if (t6235.undef()) t6235 = Value(0.0); Value big3_9311 = t6235;
(void)({ const Value t6237 = (truthy(big3_9311) ? ({ const Value t6236[] = {TX(371)}; call(T4_9304, undefined, t6236, uint32_t(1)); }) : body3_9305); set(c2_9302, NM(49), t6237, SITE(3916)); t6237; });
(void)({ const Value t6239 = ({ const Value t6238[] = {TX(372)}; call(T4_9304, undefined, t6238, uint32_t(1)); }); set(c2_9302, NM(146), t6239, SITE(3917)); t6239; });
(void)({ const double t6240 = (w_9306 * 0.8); set(c2_9302, NM(147), Value(t6240), SITE(3918)); t6240; });
(void)({ const Value t6241 = c2_9302; invoke(t6241, NM(148), SITE(3919), nullptr, uint32_t(0)); });
if (less(big3_9311, Value(1.0), 1)) {
{
(void)({ const Value t6242 = c2_9302; ({ const Value t6243[] = {Value((num(x_9309) - 0.04)), y_9310, Value(0.16), Value(0.5)}; invoke(t6242, NM(391), SITE(3920), t6243, uint32_t(4)); }); });
(void)({ const Value t6244 = c2_9302; ({ const Value t6245[] = {x_9309, add(y_9310, Value(0.56))}; invoke(t6244, NM(149), SITE(3921), t6245, uint32_t(2)); }); });
(void)({ const Value t6246 = c2_9302; ({ const Value t6247[] = {Value((num(x_9309) - 0.22)), add(y_9310, Value(0.6))}; invoke(t6246, NM(62), SITE(3922), t6247, uint32_t(2)); }); });
}
} else {
if (truthy(big3_9311)) {
(void)({ const Value t6248 = c2_9302; ({ const Value t6249[] = {Value((num(x_9309) - 0.1)), y_9310, Value(0.17), Value(0.3)}; invoke(t6248, NM(391), SITE(3923), t6249, uint32_t(4)); }); });
} else {
(void)({ const Value t6250 = c2_9302; ({ const Value t6251[] = {Value((num(x_9309) - 0.02)), add(y_9310, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_577)}; invoke(t6250, NM(170), SITE(3924), t6251, uint32_t(7)); }); });
}
}
(void)({ const Value t6252 = c2_9302; invoke(t6252, NM(74), SITE(3925), nullptr, uint32_t(0)); });
(void)({ const Value t6253 = c2_9302; invoke(t6253, NM(150), SITE(3926), nullptr, uint32_t(0)); });
return undefined;
}
// limb6 19555
Value f576(Value l_9622, double t_9623, Value col_9624, Value c2_9608, Value line8_9612, double w_9611, Value tone3_9613) { 
(void)({ const Value t7090 = TX(51); set(c2_9608, NM(126), t7090, SITE(4632)); t7090; });
(void)({ const Value t7091 = c2_9608; invoke(t7091, NM(148), SITE(4633), nullptr, uint32_t(0)); });
(void)({ const Value t7092 = l_9622; ({ const Value t7093[] = {Value(function(w577, "", 2, {c2_9608}, 2))}; invoke(t7092, NM(12), SITE(4634), t7093, uint32_t(1)); }); });
(void)({ const Value t7094 = line8_9612; set(c2_9608, NM(146), t7094, SITE(4635)); t7094; });
(void)({ const double t7095 = (t_9623 + (1.6 * w_9611)); set(c2_9608, NM(147), Value(t7095), SITE(4636)); t7095; });
(void)({ const Value t7096 = c2_9608; invoke(t7096, NM(150), SITE(4637), nullptr, uint32_t(0)); });
(void)({ const Value t7098 = ({ const Value t7097[] = {col_9624}; call(tone3_9613, undefined, t7097, uint32_t(1)); }); set(c2_9608, NM(146), t7098, SITE(4638)); t7098; });
(void)({ const double t7099 = t_9623; set(c2_9608, NM(147), Value(t7099), SITE(4639)); t7099; });
(void)({ const Value t7100 = c2_9608; invoke(t7100, NM(150), SITE(4640), nullptr, uint32_t(0)); });
return undefined;
}
// peak 22606
Value f583(Value sd_9657, Value n3_9658, Value i_9659, Value R3_9660, Value dx_9661) { Globals& G = *now_; 
double X_9663 = (Jround((({ Value t7187 = ({ Value t7186 = add(i_9659, Value(0.22)); add(t7186, Value((0.56 * num(f584(0.0, sd_9657, n3_9658, i_9659))))); }); (num(t7187) * num(get(R3_9660, NM(425), SITE(4713)))); }) / num(dx_9661))) * num(dx_9661)); Value kind3_9664 = ((!truthy(get(R3_9660, NM(40), SITE(4716))) && less(f584(6.0, sd_9657, n3_9658, i_9659), Value(0.07), 0)) ? TX(451) : ((!truthy(get(R3_9660, NM(40), SITE(4715))) && less(f584(6.0, sd_9657, n3_9658, i_9659), Value(0.17), 0)) ? TX(452) : (truthy(({ const Value t7188 = get(R3_9660, NM(40), SITE(4714)); !truthy(t7188) ? t7188 : Value(less(f584(6.0, sd_9657, n3_9658, i_9659), Value(0.5), 0)); })) ? TX(304) : TX(26))));
return made(SHAPE(75), {Value(X_9663), ({ Value t7190 = ({ const Value t7189[] = {get(R3_9660, NM(565), SITE(4717)), get(R3_9660, NM(543), SITE(4718)), Value(Jpow(num(f584(1.0, sd_9657, n3_9658, i_9659)), 1.15))}; call(G.mix_25, undefined, t7189, uint32_t(3)); }); add(t7190, Value((equal(kind3_9664, TX(452)) ? 260.0 : 0.0))); }), Value(({ double t7193 = ({ Value t7192 = get(R3_9660, NM(425), SITE(4719)); (num(t7192) * num(({ const Value t7191[] = {Value(0.62), Value(1.02), f584(2.0, sd_9657, n3_9658, i_9659)}; call(G.mix_25, undefined, t7191, uint32_t(3)); }))); }); (t7193 * (equal(kind3_9664, TX(452)) ? 0.8 : 1.0)); })), Value(({ double t7196 = ({ Value t7195 = get(R3_9660, NM(425), SITE(4720)); (num(t7195) * num(({ const Value t7194[] = {Value(0.62), Value(1.02), f584(3.0, sd_9657, n3_9658, i_9659)}; call(G.mix_25, undefined, t7194, uint32_t(3)); }))); }); (t7196 * (equal(kind3_9664, TX(452)) ? 0.72 : 1.0)); })), (equal(kind3_9664, TX(452)) ? Value(0.72) : (truthy(get(R3_9660, NM(40), SITE(4721))) ? Value(1.5) : ({ const Value t7197[] = {Value(0.82), Value(1.05), f584(4.0, sd_9657, n3_9658, i_9659)}; call(G.mix_25, undefined, t7197, uint32_t(3)); }))), kind3_9664, i_9659, f584(5.0, sd_9657, n3_9658, i_9659)});
}
// put5 24984
Value f661(Value l_10540, Box* c2_10468) { 
for (Walk t10224(l_10540); t10224.next();) { const Value t10225 = listOf(t10224.now()); Value p_10541 = element(t10225, 0.0); Value w_10542 = element(t10225, 1.0);
(void)f598(c2_10468->v, p_10541, w_10542);
}
return undefined;
}
// near11 26462
bool f701(Value v_10929, double r_10930, Value p_10918) { Globals& G = *now_; 
return less(({ const Value t11470[] = {Value((num(v_10929) - num(get(p_10918, NM(838), SITE(7390)))))}; call(G.abs5_881, undefined, t11470, uint32_t(1)); }), Value(r_10930), 0);
}
// function 26476
Value w705(const Call& c) { (void)c;     Value u2_10942 = c[0]; 
return Value(equal(get(u2_10942, NM(88), SITE(7397)), TX(654)));
}
// X 27069
Value w748(const Call& c) { (void)c;   const Value PX_11205 = c.fn->held_()[0]; const Value i_11199 = c.fn->held_()[1]; const Value z_11212 = c.fn->held_()[2];  Value x_11214 = c[0]; 
return ({ const Value t12150[] = {add(get(i_11199, NM(283), SITE(7806)), x_11214), z_11212}; call(PX_11205, undefined, t12150, uint32_t(2)); });
}
// function 27163
Value w767(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11283 = c.fn->held_()[0]; const Value K_11268 = c.fn->held_()[1]; const Value i_11269 = c.fn->held_()[2]; const Value B8_11296 = c.fn->held_()[3]; const Value T4_11286 = c.fn->held_()[4]; const double x_11297 = num(c.fn->held_()[5]);   
return ({ const Value t12314 = ({ const Value t12313 = get(look7_11283, NM(593), SITE(7915)); truthy(t12313) ? t12313 : G.price_5315; }); ({ const Value t12315[] = {K_11268, i_11269, B8_11296, T4_11286, Value(x_11297)}; call(t12314, undefined, t12315, uint32_t(5)); }); });
}
// function 27834
Value w800(const Call& c) { (void)c;   const Value P14_11419 = c.fn->held_()[0]; const Value css11_11410 = c.fn->held_()[1]; const Value mixc12_11411 = c.fn->held_()[2]; const Value n3_11421 = c.fn->held_()[3]; const Value c2_11408 = c.fn->held_()[4]; const Value look7_11418 = c.fn->held_()[5]; const Value K_11406 = c.fn->held_()[6]; const Value box10_11416 = c.fn->held_()[7]; const Value out7_11417 = c.fn->held_()[8];  Value x_11456 = c[0]; Value q2_11457 = c[1]; 
return ({ double t12683 = (num(x_11456) - 1.0); Value t12684 = add(x_11456, Value(1.0)); f788(24.55, t12683, t12684, Value(function(w801, "", 1, {x_11456, P14_11419, q2_11457, css11_11410, mixc12_11411, n3_11421, c2_11408, look7_11418, K_11406}, 2)), box10_11416, out7_11417, c2_11408); });
}
// function 28019
Value w826(const Call& c) { (void)c;     Value v_11585 = c[0]; 
return Value((num(v_11585) * 0.75));
}
// function 28397
Value w846(const Call& c) { (void)c;     Value a2_11660 = c[0]; 
return ({ const Value t13507 = a2_11660; ({ const Value t13508[] = {TX(215), Value(4.0)}; invoke(t13507, NM(899), SITE(8589), t13508, uint32_t(2)); }); });
}
// function 28415
static Sleeper g849(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11666 = c[0]; 
Value a2_11667 = ({ const Value t13554 = S37_11666; ({ const Value t13555[] = {TX(684)}; invoke(t13554, NM(897), SITE(8616), t13555, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13556 = a2_11667; ({ const Value t13557[] = {get(S37_11666, NM(0), SITE(8617)), get(S37_11666, NM(298), SITE(8618))}; invoke(t13556, NM(895), SITE(8619), t13557, uint32_t(2)); }); })});
Value l_11668 = ({ const Value t13558 = S37_11666; ({ const Value t13559[] = {TX(948), get(S37_11666, NM(0), SITE(8620)), Value((num(get(S37_11666, NM(298), SITE(8621))) - 0.02)), made(SHAPE(179), {TX(949)})}; invoke(t13558, NM(904), SITE(8622), t13559, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13560 = a2_11667; ({ const Value t13561[] = {TX(777), Value(2.0), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t13560, NM(899), SITE(8623), t13561, uint32_t(3)); }); })});
Value t_11669 = ({ const Value t13562 = S37_11666; ({ const Value t13563[] = {TX(950), add(get(S37_11666, NM(0), SITE(8624)), Value(0.3)), Value((num(get(S37_11666, NM(298), SITE(8625))) - 0.06)), made(SHAPE(180), {TX(951), Value(0.8), Value(0.28)})}; invoke(t13562, NM(904), SITE(8626), t13563, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13564 = a2_11667; ({ const Value t13565[] = {TX(827), Value(1.6)}; invoke(t13564, NM(899), SITE(8627), t13565, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13566 = a2_11667; ({ const Value t13567[] = {Value((num(element(get(S37_11666, NM(433), SITE(8628)), 0.0)) - 1.0)), get(S37_11666, NM(298), SITE(8629))}; invoke(t13566, NM(895), SITE(8630), t13567, uint32_t(2)); }); })});
Value b_11670 = ({ const Value t13568 = S37_11666; ({ const Value t13569[] = {TX(683), TX(32)}; invoke(t13568, NM(897), SITE(8631), t13569, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13570 = b_11670; ({ const Value t13571[] = {add(get(S37_11666, NM(0), SITE(8632)), Value(1.0)), get(S37_11666, NM(298), SITE(8633))}; invoke(t13570, NM(895), SITE(8634), t13571, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13572 = b_11670; ({ const Value t13573[] = {TX(484), Value(2.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t13572, NM(899), SITE(8635), t13573, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13574 = b_11670; ({ const Value t13575[] = {TX(952), Value(3.0)}; invoke(t13574, NM(899), SITE(8636), t13575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13576 = a2_11667; ({ const Value t13577[] = {Value((num(get(S37_11666, NM(0), SITE(8637))) - 1.2)), get(S37_11666, NM(298), SITE(8638))}; invoke(t13576, NM(895), SITE(8639), t13577, uint32_t(2)); }); })});
(void)({ const double t13578 = 1.0; set(a2_11667, NM(121), Value(t13578), SITE(8640)); t13578; });
(void)(co_await Each{({ const Value t13579 = S37_11666; ({ const Value t13580[] = {({ const Value t13581 = a2_11667; ({ const Value t13582[] = {TX(934), Value(3.0)}; invoke(t13581, NM(899), SITE(8641), t13582, uint32_t(2)); }); }), ({ const Value t13583 = b_11670; ({ const Value t13584[] = {TX(934), Value(3.0)}; invoke(t13583, NM(899), SITE(8642), t13584, uint32_t(2)); }); })}; invoke(t13579, NM(396), SITE(8643), t13580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13585 = a2_11667; ({ const Value t13586[] = {TX(484), Value(2.0)}; invoke(t13585, NM(899), SITE(8644), t13586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13587 = S37_11666; ({ const Value t13588[] = {({ const Value t13589 = b_11670; ({ const Value t13590[] = {Value(1.0)}; invoke(t13589, NM(901), SITE(8645), t13590, uint32_t(1)); }); }), ({ const Value t13591 = a2_11667; ({ const Value t13592[] = {TX(953), Value(12.0)}; invoke(t13591, NM(899), SITE(8646), t13592, uint32_t(2)); }); })}; invoke(t13587, NM(396), SITE(8647), t13588, uint32_t(2)); }); })});
(void)({ const bool t13594 = ({ const bool t13593 = true; set(t_11669, NM(905), Value(t13593), SITE(8648)); t13593; }); set(l_11668, NM(905), Value(t13594), SITE(8649)); t13594; });
(void)(co_await Each{({ const Value t13595 = a2_11667; ({ const Value t13596[] = {Value((-1.0))}; invoke(t13595, NM(901), SITE(8650), t13596, uint32_t(1)); }); })});
co_return undefined;
}
Value w849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28572
Value w885(const Call& c) { (void)c;   const Value L2_11732 = c.fn->held_()[0];  Value a2_11741 = c[0]; Value i_11742 = c[1]; 
(void)({ const double t13926 = 1.0; set(a2_11741, NM(121), Value(t13926), SITE(8866)); t13926; });
(void)({ const Value t13928 = ({ const Value t13927 = element(element(L2_11732, i_11742), 1.0); set(a2_11741, NM(574), t13927, SITE(8867)); t13927; }); set(a2_11741, NM(94), t13928, SITE(8868)); t13928; });
return undefined;
}
// function 28672
Value w900(const Call& c) { (void)c;     Value a2_11770 = c[0]; 
return ({ const Value t14100 = a2_11770; ({ const Value t14101[] = {Value(1.0)}; invoke(t14100, NM(901), SITE(8988), t14101, uint32_t(1)); }); });
}
// function 28687
Value w905(const Call& c) { (void)c;     Value S37_11778 = c[0]; 
return ({ Obj* t14149 = object(5); copyInto(t14149, ({ const Value t14150 = S37_11778; ({ const Value t14151[] = {TX(16)}; invoke(t14150, NM(886), SITE(9016), t14151, uint32_t(1)); }); })); t14149->put(NM(175), Value(2.0)); t14149->put(NM(183), Value(2.0)); t14149->put(NM(168), TX(1003)); t14149->put(NM(10), ({ 0.0; undefined; })); Value{t14149}; });
}
// function 28941
Value w941(const Call& c) { (void)c;   const Value S37_11849 = c.fn->held_()[0];  Value a2_11854 = c[0]; Value i_11855 = c[1]; 
return ({ const Value t14681 = a2_11854; ({ const Value t14682[] = {Value((num(get(S37_11849, NM(0), SITE(9396))) - num(i_11855))), get(S37_11849, NM(298), SITE(9397)), made(SHAPE(171), {Value(0.8)})}; invoke(t14681, NM(895), SITE(9398), t14682, uint32_t(3)); }); });
}
// function 28949
Value w943(const Call& c) { (void)c;     Value a2_11857 = c[0]; 
return ({ const Value t14685 = a2_11857; ({ const Value t14686[] = {Value(1.0), made(SHAPE(171), {Value(0.8)})}; invoke(t14685, NM(901), SITE(9400), t14686, uint32_t(2)); }); });
}
// n 29207
Value w989(const Call& c) { (void)c;     Value S37_11952 = c[0]; 
return ({ const Value t15263 = S37_11952; ({ const Value t15264[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15263, NM(896), SITE(9809), t15264, uint32_t(3)); }); });
}
// function 29993
Value w1105(const Call& c) { (void)c;   const Value outside5_12185 = c.fn->held_()[0];   
return get(outside5_12185, NM(834), SITE(11014));
}
// function 30992
static Sleeper g1208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12453 = c[0]; 
Value l_12454 = listed({({ const Value t19004 = S37_12453; ({ const Value t19005[] = {({ const Value t19006 = S37_12453; ({ const Value t19007[] = {TX(684), TX(16), TX(897)}; invoke(t19006, NM(896), SITE(12296), t19007, uint32_t(3)); }); }), ({ const Value t19008 = S37_12453; ({ const Value t19009[] = {TX(35), TX(32)}; invoke(t19008, NM(896), SITE(12297), t19009, uint32_t(2)); }); })}; invoke(t19004, NM(897), SITE(12298), t19005, uint32_t(2)); }); }), ({ const Value t19010 = S37_12453; ({ const Value t19011[] = {({ const Value t19012 = S37_12453; ({ const Value t19013[] = {TX(897), TX(683), TX(729)}; invoke(t19012, NM(896), SITE(12299), t19013, uint32_t(3)); }); }), TX(35)}; invoke(t19010, NM(897), SITE(12300), t19011, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19014 = S37_12453; ({ const Value t19015[] = {({ const Value t19016 = element(l_12454, 0.0); ({ const Value t19017[] = {Value((num(get(S37_12453, NM(0), SITE(12301))) - 0.4)), get(S37_12453, NM(298), SITE(12302))}; invoke(t19016, NM(895), SITE(12303), t19017, uint32_t(2)); }); }), ({ const Value t19018 = element(l_12454, 1.0); ({ const Value t19019[] = {add(get(S37_12453, NM(0), SITE(12304)), Value(0.5)), get(S37_12453, NM(298), SITE(12305))}; invoke(t19018, NM(895), SITE(12306), t19019, uint32_t(2)); }); })}; invoke(t19014, NM(396), SITE(12307), t19015, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19020 = S37_12453; ({ const Value t19021[] = {({ const Value t19022 = element(l_12454, 0.0); ({ const Value t19023[] = {TX(484), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t19022, NM(899), SITE(12308), t19023, uint32_t(3)); }); }), ({ const Value t19024 = element(l_12454, 1.0); ({ const Value t19025[] = {TX(773), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t19024, NM(899), SITE(12309), t19025, uint32_t(3)); }); })}; invoke(t19020, NM(396), SITE(12310), t19021, uint32_t(2)); }); })});
(void)({ const Value t19026 = S37_12453; ({ const Value t19027[] = {TX(1225), Value((-26.0)), element(l_12454, 1.0), Value(1.0)}; invoke(t19026, NM(879), SITE(12311), t19027, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19028 = S37_12453; ({ const Value t19029[] = {({ const Value t19030 = element(l_12454, 0.0); ({ const Value t19031[] = {TX(741), Value(3.4)}; invoke(t19030, NM(899), SITE(12312), t19031, uint32_t(2)); }); }), ({ const Value t19032 = element(l_12454, 1.0); ({ const Value t19033[] = {TX(635), Value(4.0), made(SHAPE(94), {TX(639)})}; invoke(t19032, NM(899), SITE(12313), t19033, uint32_t(3)); }); })}; invoke(t19028, NM(396), SITE(12314), t19029, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19034[] = {S37_12453, element(l_12454, 0.0), element(l_12454, 1.0), ({ const Value t19035 = S37_12453; ({ const Value t19036[] = {Value(8.0), Value(20.0)}; invoke(t19035, NM(304), SITE(12315), t19036, uint32_t(2)); }); })}; call(G.chat_5344, undefined, t19034, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19037 = S37_12453; ({ Arr* t19038 = array(1); spread(t19038, ({ const Value t19039 = l_12454; ({ const Value t19040[] = {Value(function(w1209, "", 1, {}, 2))}; invoke(t19039, NM(41), SITE(12316), t19040, uint32_t(1)); }); })); const Value t19038r = invoke(t19037, NM(396), SITE(12317), t19038->a, uint32_t(t19038->n)); keep(t19038); t19038r; }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31140
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12502 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12500 = c.fn->held_()[1]; const Value b_12501 = c.fn->held_()[2];  
while (truthy(on13_12502->v)) {
{
(void)({ const Value t19360 = l_12500; ({ const Value t19361[] = {Value(function(w1231, "", 2, {b_12501}, 2))}; invoke(t19360, NM(12), SITE(12525), t19361, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 33198
static Sleeper g1323(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12840 = c[0]; Value a2_12841 = c[1]; Value x_12842 = c[2]; Value t21508 = c[3]; if (t21508.undef()) t21508 = Value(0.34); Value high4_12843 = t21508; 
double d_12844 = (less(x_12842, get(a2_12841, NM(0), SITE(13914)), 1) ? 1.0 : (-1.0));
(void)({ const double t21509 = d_12844; set(a2_12841, NM(121), Value(t21509), SITE(13915)); t21509; });
while ((((num(x_12842) - num(get(a2_12841, NM(0), SITE(13916)))) * d_12844) > 0.05)) {
{
{ double n3_12849 = 0.0;
for (; truthy(({ const bool t21514 = (n3_12849 < 600.0); !t21514 ? Value(t21514) : ({ const Value t21511 = get(S37_12840, NM(848), SITE(13917)); ({ const Value t21512[] = {({ Value t21513 = get(a2_12841, NM(0), SITE(13918)); add(t21513, Value((d_12844 * Jmin(1.8, (std::fabs((num(x_12842) - num(get(a2_12841, NM(0), SITE(13919))))) + 0.3))))); }), get(a2_12841, NM(298), SITE(13920)), get(a2_12841, NM(0), SITE(13921)), get(a2_12841, NM(298), SITE(13922))}; invoke(t21511, NM(918), SITE(13923), t21512, uint32_t(4)); }); }); })); (n3_12849 = (n3_12849 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_12845 = 0.0;
Value x02_12846 = get(a2_12841, NM(0), SITE(13924)); double w_12847 = Jmin(1.5, std::fabs((num(x_12842) - num(x02_12846)))); double T4_12848 = (2.0 * std::sqrt(((2.0 * num(high4_12843)) / 1.62)));
(void)({ const Value t21515 = TX(961); set(a2_12841, NM(94), t21515, SITE(13925)); t21515; });
while ((t_12845 < 1.0)) {
{
(void)(t_12845 = Jmin(1.0, ({ double t21516 = t_12845; (t21516 + (num((co_await Rest{undefined})) / T4_12848)); })));
(void)({ const Value t21517 = add(x02_12846, Value(((d_12844 * w_12847) * t_12845))); set(a2_12841, NM(0), t21517, SITE(13926)); t21517; });
(void)({ const double t21520 = ({ double t21519 = ({ double t21518 = (4.0 * num(high4_12843)); (t21518 * t_12845); }); (t21519 * (1.0 - t_12845)); }); set(a2_12841, NM(104), Value(t21520), SITE(13927)); t21520; });
}
}
(void)({ const double t21521 = 0.0; set(a2_12841, NM(104), Value(t21521), SITE(13928)); t21521; });
(void)({ const Value t21522 = TX(208); set(a2_12841, NM(94), t21522, SITE(13929)); t21522; });
(void)(co_await Each{({ const Value t21523 = S37_12840; ({ const Value t21524[] = {Value(0.16)}; invoke(t21523, NM(831), SITE(13930), t21524, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33230
static Sleeper g1329(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12870 = c[0]; 
Value a2_12871 = ({ const Value t21592 = S37_12870; ({ const Value t21593[] = {TX(690), TX(35)}; invoke(t21592, NM(897), SITE(13956), t21593, uint32_t(2)); }); }); Value t_12872 = ({ const Value t21594 = S37_12870; ({ const Value t21595[] = {TX(1335), add(get(S37_12870, NM(0), SITE(13957)), Value(0.9)), get(S37_12870, NM(298), SITE(13958))}; invoke(t21594, NM(904), SITE(13959), t21595, uint32_t(3)); }); }); Value u_12873 = ({ const Value t21596 = S37_12870; ({ const Value t21597[] = {TX(1335), add(get(S37_12870, NM(0), SITE(13960)), Value(1.25)), add(get(S37_12870, NM(298), SITE(13961)), Value(0.02)), made(SHAPE(179), {TX(1336)})}; invoke(t21596, NM(904), SITE(13962), t21597, uint32_t(4)); }); });
(void)({ const bool t21599 = ({ const bool t21598 = true; set(u_12873, NM(928), Value(t21598), SITE(13963)); t21598; }); set(t_12872, NM(928), Value(t21599), SITE(13964)); t21599; });
(void)({ const Value t21600 = TX(387); set(a2_12871, NM(10), t21600, SITE(13965)); t21600; });
(void)({ const Value t21601 = TX(940); set(a2_12871, NM(574), t21601, SITE(13966)); t21601; });
(void)(co_await Each{({ const Value t21602 = a2_12871; ({ const Value t21603[] = {add(get(S37_12870, NM(0), SITE(13967)), Value(0.4)), get(S37_12870, NM(298), SITE(13968)), ({ Obj* t21604 = object(2); copyInto(t21604, G.slow2_971); t21604->put(NM(108), Value(true)); Value{t21604}; })}; invoke(t21602, NM(895), SITE(13969), t21603, uint32_t(3)); }); })});
(void)({ const double t21605 = 0.0; set(a2_12871, NM(574), Value(t21605), SITE(13970)); t21605; });
(void)({ const Value t21606 = ({ 0.0; undefined; }); set(a2_12871, NM(10), t21606, SITE(13971)); t21606; });
(void)(co_await Each{({ const Value t21607 = a2_12871; ({ const Value t21608[] = {TX(799), Value(1.6)}; invoke(t21607, NM(899), SITE(13972), t21608, uint32_t(2)); }); })});
(void)({ const bool t21610 = ({ const bool t21609 = false; set(u_12873, NM(928), Value(t21609), SITE(13973)); t21609; }); set(t_12872, NM(928), Value(t21610), SITE(13974)); t21610; });
Value b_12874 = ({ const Value t21611 = S37_12870; ({ const Value t21612[] = {TX(684), TX(32)}; invoke(t21611, NM(897), SITE(13975), t21612, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21613 = b_12874; ({ const Value t21614[] = {add(get(S37_12870, NM(0), SITE(13976)), Value(1.9)), get(S37_12870, NM(298), SITE(13977)), G.slow2_971}; invoke(t21613, NM(895), SITE(13978), t21614, uint32_t(3)); }); })});
(void)({ const double t21615 = (-1.0); set(b_12874, NM(121), Value(t21615), SITE(13979)); t21615; });
(void)(co_await Each{({ const Value t21616 = S37_12870; ({ const Value t21617[] = {({ const Value t21618 = a2_12871; ({ const Value t21619[] = {TX(318), Value(4.0)}; invoke(t21618, NM(899), SITE(13980), t21619, uint32_t(2)); }); }), ({ const Value t21620 = b_12874; ({ const Value t21621[] = {TX(800), Value(5.0)}; invoke(t21620, NM(899), SITE(13981), t21621, uint32_t(2)); }); })}; invoke(t21616, NM(396), SITE(13982), t21617, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21622 = S37_12870; ({ const Value t21623[] = {({ const Value t21624 = a2_12871; ({ const Value t21625[] = {TX(931), Value(4.0), made(SHAPE(94), {TX(704)})}; invoke(t21624, NM(899), SITE(13983), t21625, uint32_t(3)); }); }), ({ const Value t21626 = b_12874; ({ const Value t21627[] = {TX(827), Value(2.0)}; invoke(t21626, NM(899), SITE(13984), t21627, uint32_t(2)); }); })}; invoke(t21622, NM(396), SITE(13985), t21623, uint32_t(2)); }); })});
(void)({ const bool t21629 = ({ const bool t21628 = true; set(u_12873, NM(905), Value(t21628), SITE(13986)); t21628; }); set(t_12872, NM(905), Value(t21629), SITE(13987)); t21629; });
(void)({ const Value t21630 = TX(387); set(b_12874, NM(10), t21630, SITE(13988)); t21630; });
(void)({ const Value t21631 = TX(940); set(b_12874, NM(574), t21631, SITE(13989)); t21631; });
(void)(co_await Each{({ const Value t21632 = S37_12870; ({ const Value t21633[] = {({ const Value t21634 = b_12874; ({ const Value t21635[] = {Value(1.0), ({ Obj* t21636 = object(2); copyInto(t21636, G.slow2_971); t21636->put(NM(108), Value(true)); Value{t21636}; })}; invoke(t21634, NM(901), SITE(13990), t21635, uint32_t(2)); }); }), ({ const Value t21637 = a2_12871; ({ const Value t21638[] = {Value((-1.0)), G.slow2_971}; invoke(t21637, NM(901), SITE(13991), t21638, uint32_t(2)); }); })}; invoke(t21632, NM(396), SITE(13992), t21633, uint32_t(2)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37678
Value w1469(const Call& c) { (void)c;     Value q2_13549 = c[0]; 
return element(q2_13549, 0.0);
}
// function 41041
Value w1513(const Call& c) { (void)c;     Value q2_14005 = c[0]; 
return get(q2_14005, NM(127), SITE(16243));
}
// parts2 41446
Value f1548(Value i_14269) { Globals& G = *now_; 
if (truthy(element(G.cache_1141, i_14269))) {
return element(G.cache_1141, i_14269);
}
Value d_14270 = element(G.D3_1121, i_14269); Value a2_14271 = element(G.ART_1142, i_14269); Value ax2_14272 = get(a2_14271, NM(683), SITE(16437)); Value voids_14273 = construct(global(NM(485), SITE(16438)), nullptr, uint32_t(0)); Value c2_14275 = made(SHAPE(296), {voids_14273}); Value V3_14276 = ({ const Value t25094[] = {i_14269, d_14270}; call(G.ventsOf_1107, undefined, t25094, uint32_t(2)); }); Value E2_14277 = f1490(i_14269, d_14270);
for (Keys t25095(get(E2_14277, NM(901), SITE(16439))); t25095.next();) { Value k_14281 = t25095.now();
(void)({ Value t25100 = get(V3_14276, NM(901), SITE(16443)); ({ const Value t25099 = ({ const Value t25096[] = {({ Arr* t25097 = array(2); spread(t25097, ({ const Value t25098 = element(get(V3_14276, NM(901), SITE(16440)), k_14281); truthy(t25098) ? t25098 : Value(array()); })); spread(t25097, element(get(E2_14277, NM(901), SITE(16441)), k_14281)); Value{t25097}; })}; construct(global(NM(161), SITE(16442)), t25096, uint32_t(1)); }); put(t25100, k_14281, t25099); t25099; }); });
}
(void)({ const Value t25103 = ({ const Value t25101 = get(E2_14277, NM(1026), SITE(16444)); ({ const Value t25102[] = {Value(function(w1550, "", 1, {ax2_14272}, 2))}; invoke(t25101, NM(41), SITE(16445), t25102, uint32_t(1)); }); }); set(c2_14275, NM(1026), t25103, SITE(16446)); t25103; });
(void)({ const Value t25104 = get(E2_14277, NM(1022), SITE(16447)); set(c2_14275, NM(1022), t25104, SITE(16448)); t25104; });
(void)({ const Value t25105 = ({ const Value t25110 = listed({({ const Value t25109[] = {get(d_14270, NM(1025), SITE(16451)), get(get(V3_14276, NM(901), SITE(16452)), NM(1025), SITE(16453))}; call(G.without_1108, undefined, t25109, uint32_t(2)); }), get(d_14270, NM(1033), SITE(16454))}); ({ const Value t25111[] = {Value(function(w1551, "", 1, {ax2_14272}, 2))}; invoke(t25110, NM(41), SITE(16455), t25111, uint32_t(1)); }); }); const Value t25106 = listOf(t25105); ({ const Value t25107 = element(t25106, 0.0); set(c2_14275, NM(1056), t25107, SITE(16449)); t25107; }); ({ const Value t25108 = element(t25106, 1.0); set(c2_14275, NM(1057), t25108, SITE(16450)); t25108; }); t25105; });
if (truthy(lengthOf(get(V3_14276, NM(330), SITE(16456)), SITE(16457)))) {
(void)({ const Value t25114 = ({ const Value t25112 = get(V3_14276, NM(330), SITE(16458)); ({ const Value t25113[] = {Value(function(w1554, "", 1, {ax2_14272}, 2))}; invoke(t25112, NM(41), SITE(16459), t25113, uint32_t(1)); }); }); set(c2_14275, NM(1058), t25114, SITE(16460)); t25114; });
}
(void)({ const Value t25116 = ({ const Value t25115[] = {get(d_14270, NM(901), SITE(16461)), ax2_14272, voids_14273}; call(G.make3_1126, undefined, t25115, uint32_t(3)); }); set(c2_14275, NM(901), t25116, SITE(16462)); t25116; });
for (Walk t25117(listed({TX(203), TX(1421), TX(1422), TX(1423), TX(1424), TX(1425), TX(791), TX(294), TX(1426), TX(1427), TX(1428), TX(1429), TX(1430), TX(1431), TX(801), TX(1432), TX(1433), TX(1434), TX(1435), TX(1436), TX(1437), TX(1438), TX(1439), TX(22), TX(1440), TX(1441), TX(1442), TX(1443)})); t25117.next();) { Value k_14298 = t25117.now();
(void)({ const Value t25119 = f1549((truthy(element(get(V3_14276, NM(901), SITE(16464)), k_14298)) ? ({ const Value t25118[] = {element(d_14270, k_14298), element(get(V3_14276, NM(901), SITE(16463)), k_14298)}; call(G.without_1108, undefined, t25118, uint32_t(2)); }) : element(d_14270, k_14298)), ax2_14272); put(c2_14275, k_14298, t25119); t25119; });
}
Value K_14278 = ({ const Value t25120[] = {i_14269}; call(G.kindsOf_1058, undefined, t25120, uint32_t(1)); }); Value S37_14279 = ({ const Value t25121 = made(SHAPE(297), {Value(array()), Value(array()), Value(array())}); set(c2_14275, NM(1012), t25121, SITE(16465)); t25121; });
for (Walk t25122(listed({listed({TX(1424), TX(508)}), listed({TX(1422), TX(1444)}), listed({TX(1423), TX(587)})})); t25122.next();) { const Value t25123 = listOf(t25122.now()); Value k_14299 = element(t25123, 0.0); Value z_14300 = element(t25123, 1.0);
{
Value real3_14301 = Value(array());
(void)({ const Value t25131 = ({ const Value t25129 = ({ const Value t25127 = ({ const Value t25124 = Value(array()); ({ const Value t25125[] = {({ const Value t25126 = element(d_14270, k_14299); truthy(t25126) ? t25126 : Value(array()); })}; invoke(t25124, NM(503), SITE(16466), t25125, uint32_t(1)); }); }); ({ const Value t25128[] = {Value(function(w1557, "", 1, {}, 2))}; invoke(t25127, NM(588), SITE(16467), t25128, uint32_t(1)); }); }); ({ const Value t25130[] = {Value(function(w1558, "", 1, {}, 2))}; invoke(t25129, NM(4), SITE(16468), t25130, uint32_t(1)); }); }); ({ const Value t25132[] = {Value(function(w1559, "", 2, {V3_14276, k_14299, K_14278, z_14300, d_14270, real3_14301, ax2_14272, S37_14279}, 2))}; invoke(t25131, NM(12), SITE(16469), t25132, uint32_t(1)); }); });
(void)({ const Value t25133 = (truthy(lengthOf(real3_14301, SITE(16470))) ? f1549(real3_14301, ax2_14272) : null); put(S37_14279, k_14299, t25133); t25133; });
}
}
{
Value F6_14311 = ({ const Value t25134[] = {i_14269}; call(G.formsOf_1065, undefined, t25134, uint32_t(1)); });
(void)({ const Value t25139 = ({ const Value t25137 = ({ const Value t25135 = F6_14311; ({ const Value t25136[] = {Value(function(w1564, "", 1, {}, 2))}; invoke(t25135, NM(4), SITE(16471), t25136, uint32_t(1)); }); }); ({ const Value t25138[] = {Value(function(w1565, "", 1, {ax2_14272}, 2))}; invoke(t25137, NM(41), SITE(16472), t25138, uint32_t(1)); }); }); set(S37_14279, NM(1013), t25139, SITE(16473)); t25139; });
(void)({ const Value t25140 = (truthy(lengthOf(f1561(TX(1445), F6_14311), SITE(16474))) ? f1549(f1561(TX(1445), F6_14311), ax2_14272) : null); set(S37_14279, NM(425), t25140, SITE(16475)); t25140; });
(void)({ const Value t25141 = (truthy(lengthOf(f1561(TX(1446), F6_14311), SITE(16476))) ? f1549(f1561(TX(1446), F6_14311), ax2_14272) : null); set(S37_14279, NM(1061), t25141, SITE(16477)); t25141; });
}
if (truthy(get(d_14270, NM(672), SITE(16478)))) {
(void)({ const Value t25148 = ({ const Value t25142 = global(NM(2), SITE(16479)); ({ const Value t25143[] = {({ const Value t25146 = ({ const Value t25144 = global(NM(2), SITE(16480)); ({ const Value t25145[] = {get(d_14270, NM(672), SITE(16481))}; invoke(t25144, NM(3), SITE(16482), t25145, uint32_t(1)); }); }); ({ const Value t25147[] = {Value(function(w1566, "", 1, {}, 2))}; invoke(t25146, NM(41), SITE(16483), t25147, uint32_t(1)); }); })}; invoke(t25142, NM(1062), SITE(16484), t25143, uint32_t(1)); }); }); set(c2_14275, NM(672), t25148, SITE(16485)); t25148; });
}
for (Walk t25149(listed({TX(1447), TX(1448), TX(1449), TX(1450)})); t25149.next();) { Value k_14321 = t25149.now();
(void)({ const Value t25151 = ({ const Value t25150[] = {element(d_14270, k_14321), ax2_14272}; call(G.kitOf2_1129, undefined, t25150, uint32_t(2)); }); put(c2_14275, k_14321, t25151); t25151; });
}
if (truthy(element(G.MOTOR_1128, i_14269))) {
{
const Value t25152 = listOf(element(G.MOTOR_1128, i_14269)); Value a3_14322 = element(t25152, 0.0); Value b_14323 = element(t25152, 1.0); Value e_14324 = element(t25152, 2.0); Value f3_14325 = element(t25152, 3.0);
for (Walk t25153(listed({TX(1447), TX(1448), TX(1449)})); t25153.next();) { Value k_14326 = t25153.now();
for (Walk t25154(({ const Value t25155 = element(c2_14275, k_14326); truthy(t25155) ? t25155 : Value(array()); })); t25154.next();) { Value q2_14327 = t25154.now();
(void)({ const bool t25156 = ((((!equal(get(q2_14327, NM(1063), SITE(16486)), TX(1451)) && less(element(get(q2_14327, NM(775), SITE(16487)), 0.0), a3_14322, 3)) && less(element(get(q2_14327, NM(775), SITE(16488)), 1.0), b_14323, 3)) && less(element(get(q2_14327, NM(775), SITE(16489)), 2.0), e_14324, 2)) && less(element(get(q2_14327, NM(775), SITE(16490)), 3.0), f3_14325, 2)); set(q2_14327, NM(529), Value(t25156), SITE(16491)); t25156; });
}
}
}
}
(void)({ const Value t25159 = ({ const Value t25157 = ax2_14272; ({ const Value t25158[] = {Value(function(w1567, "", 1, {}, 2))}; invoke(t25157, NM(41), SITE(16492), t25158, uint32_t(1)); }); }); set(c2_14275, NM(1064), t25159, SITE(16493)); t25159; });
return ({ const Value t25160 = c2_14275; put(G.cache_1141, i_14269, t25160); t25160; });
}
// wheel5 42409
Value f1617(Value w_14639, Value n3_14640, Value o_14334, Value ctx_14329, Value roll4_14356, Value dir_14338, Value p_14337, Value lv_14342, double W6_14354, double u_14355, Value base9_14357, Value P14_14346, Value rubber_14369, Value ink_14348, Value tone3_14347, double fin2_14344, Value a2_14335, bool bare6_14345, bool tiny_14353) { Globals& G = *now_; 
if (truthy(({ const bool t26480 = (less(n3_14640, Value(0.0), 1) && equal(n3_14640, get(o_14334, NM(1099), SITE(17572)))); t26480 ? Value(t26480) : ({ Value t26477; t26477 = ({ const Value t26478 = get(o_14334, NM(829), SITE(17573)); if (t26478.none()) goto L26476; ({ const Value t26479[] = {n3_14640}; invoke(t26478, NM(401), SITE(17574), t26479, uint32_t(1)); }); }); L26476: t26477; }); }))) {
return undefined;
}
bool burst_14641 = equal(n3_14640, get(o_14334, NM(106), SITE(17575))); double low9_14642 = (burst_14641 ? (Jmax(0.0, (({ Value t26481 = get(w_14639, NM(313), SITE(17576)); (num(t26481) - num(get(w_14639, NM(353), SITE(17577)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t26482 = ctx_14329; invoke(t26482, NM(54), SITE(17578), nullptr, uint32_t(0)); });
(void)({ const Value t26483 = ctx_14329; ({ const Value t26484[] = {Value((num(get(w_14639, NM(0), SITE(17579))) * 100.0)), Value(((num(get(w_14639, NM(313), SITE(17580))) * 100.0) - low9_14642))}; invoke(t26483, NM(120), SITE(17581), t26484, uint32_t(2)); }); });
double R3_14643 = (num(get(w_14639, NM(313), SITE(17582))) * 100.0); double r_14644 = (num(get(w_14639, NM(353), SITE(17583))) * 100.0);
(void)({ const Value t26485 = ctx_14329; invoke(t26485, NM(148), SITE(17584), nullptr, uint32_t(0)); });
if (burst_14641) {
{
double N8_14655 = 26.0; double q2_14656 = (num((truthy(n3_14640) ? ({ const Value t26486 = get(o_14334, NM(1100), SITE(17585)); !t26486.none() ? t26486 : roll4_14356; }) : roll4_14356)) * num(dir_14338)); double floor9_14657 = (low9_14642 - R3_14643);
{ double m3_14661 = 0.0;
for (; (m3_14661 < N8_14655); (m3_14661 = (m3_14661 + 1.0))) {
{
double e_14662 = ((-q2_14656) + (({ double t26488 = m3_14661; (t26488 * G.TAU22_1114); }) / N8_14655)); double l2_14663 = (r_14644 + ((R3_14643 - r_14644) * ((Jmod(m3_14661, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f1618(m3_14661))))));
(void)({ const Value t26489 = ctx_14329; ({ const Value t26490[] = {Value((std::cos(e_14662) * l2_14663)), Value(Jmax(floor9_14657, (std::sin(e_14662) * l2_14663)))}; invoke(t26489, NM(62), SITE(17586), t26490, uint32_t(2)); }); });
}
} }
(void)({ const Value t26491 = ctx_14329; invoke(t26491, NM(158), SITE(17587), nullptr, uint32_t(0)); });
(void)({ const Value t26492 = ctx_14329; ({ const Value t26493[] = {Value(((-r_14644) * 1.02)), Value(floor9_14657)}; invoke(t26492, NM(149), SITE(17588), t26493, uint32_t(2)); }); });
(void)({ const Value t26494 = ctx_14329; ({ const Value t26495[] = {Value(((-r_14644) * 1.06)), Value((floor9_14657 + 5.5)), Value(((-r_14644) * 0.7)), Value((floor9_14657 + 6.0))}; invoke(t26494, NM(157), SITE(17589), t26495, uint32_t(4)); }); });
(void)({ const Value t26496 = ctx_14329; ({ const Value t26497[] = {Value((r_14644 * 0.7)), Value((floor9_14657 + 6.0))}; invoke(t26496, NM(62), SITE(17590), t26497, uint32_t(2)); }); });
(void)({ const Value t26498 = ctx_14329; ({ const Value t26499[] = {Value((r_14644 * 1.06)), Value((floor9_14657 + 5.5)), Value((r_14644 * 1.02)), Value(floor9_14657)}; invoke(t26498, NM(157), SITE(17591), t26499, uint32_t(4)); }); });
(void)({ const Value t26500 = ctx_14329; invoke(t26500, NM(158), SITE(17592), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26502 = ({ const Value t26501 = get(element(get(p_14337, NM(1064), SITE(17593)), n3_14640), NM(1050), SITE(17594)); !truthy(t26501) ? t26501 : Value(equal(get(w_14639, NM(9), SITE(17595)), TX(1572))); }); !truthy(t26502) ? t26502 : lv_14342; }))) {
{
(void)({ const Value t26503 = ctx_14329; invoke(t26503, NM(54), SITE(17596), nullptr, uint32_t(0)); });
(void)({ const Value t26504 = ctx_14329; ({ const Value t26505[] = {Value(((-num(roll4_14356)) * num(dir_14338)))}; invoke(t26504, NM(124), SITE(17597), t26505, uint32_t(1)); }); });
(void)({ const Value t26506[] = {ctx_14329, Value(R3_14643)}; call(G.knobs_1140, undefined, t26506, uint32_t(2)); });
(void)({ const Value t26507 = ctx_14329; invoke(t26507, NM(61), SITE(17598), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t26508 = ctx_14329; ({ const Value t26509[] = {Value(0.0), Value(0.0), Value(Jmax(r_14644, (R3_14643 - ((W6_14354 / u_14355) / 2.0)))), Value(0.0), Value(G.TAU22_1114)}; invoke(t26508, NM(162), SITE(17599), t26509, uint32_t(5)); }); });
}
}
Value see3_14645 = get(element(get(p_14337, NM(1064), SITE(17600)), n3_14640), NM(1050), SITE(17601));
if (truthy(see3_14645)) {
{
(void)({ const Value t26510 = ctx_14329; ({ const Value t26511[] = {Value((r_14644 - 0.4)), Value(0.0)}; invoke(t26510, NM(149), SITE(17602), t26511, uint32_t(2)); }); });
(void)({ const Value t26512 = ctx_14329; ({ const Value t26513[] = {Value(0.0), Value(0.0), Value((r_14644 - 0.4)), Value(0.0), Value(G.TAU22_1114)}; invoke(t26512, NM(162), SITE(17603), t26513, uint32_t(5)); }); });
}
}
(void)({ const Value t26514 = G.TYRE_1118; set(ctx_14329, NM(49), t26514, SITE(17604)); t26514; });
(void)({ const Value t26515 = base9_14357; set(ctx_14329, NM(72), t26515, SITE(17605)); t26515; });
(void)({ const Value t26516 = ctx_14329; ({ const Value t26517[] = {(truthy(see3_14645) ? TX(346) : TX(1573))}; invoke(t26516, NM(74), SITE(17606), t26517, uint32_t(1)); }); });
(void)({ const Value t26519 = (truthy(P14_14346) ? ({ const Value t26518[] = {Value(R3_14643)}; call(rubber_14369, undefined, t26518, uint32_t(1)); }) : ink_14348); set(ctx_14329, NM(146), t26519, SITE(17607)); t26519; });
(void)f1570(Value((W6_14354 * 0.85)), Value(0.8), u_14355, ctx_14329, base9_14357);
(void)({ const Value t26520 = ctx_14329; invoke(t26520, NM(150), SITE(17608), nullptr, uint32_t(0)); });
(void)({ const Value t26523 = (truthy(P14_14346) ? ({ const Value t26521[] = {({ const Value t26522[] = {get(P14_14346, NM(353), SITE(17609)), TX(1503), Value(0.25)}; call(G.mix5_1145, undefined, t26522, uint32_t(3)); })}; call(tone3_14347, undefined, t26521, uint32_t(1)); }) : ink_14348); set(ctx_14329, NM(146), t26523, SITE(17610)); t26523; });
if (truthy(({ const Value t26526 = ({ const Value t26525 = ({ const Value t26524 = P14_14346; !truthy(t26524) ? t26524 : lv_14342; }); !truthy(t26525) ? t26525 : Value(!burst_14641); }); !truthy(t26526) ? t26526 : Value(((R3_14643 - r_14644) > 2.0)); }))) {
{
Value g_14664 = ({ const Value t26527 = ctx_14329; ({ const Value t26528[] = {Value(0.0), Value(0.0), Value(r_14644), Value(0.0), Value(0.0), Value(R3_14643)}; invoke(t26527, NM(282), SITE(17611), t26528, uint32_t(6)); }); });
for (Walk t26529(listed({listed({Value(0.0), TX(1574)}), listed({Value(0.12), TX(1546)}), listed({Value(0.42), TX(1575)}), listed({Value(0.66), TX(372)}), listed({Value(0.8), TX(382)}), listed({Value(0.9), TX(1576)}), listed({Value(1.0), TX(1537)})})); t26529.next();) { const Value t26530 = listOf(t26529.now()); Value t_14665 = element(t26530, 0.0); Value h4_14666 = element(t26530, 1.0);
(void)({ const Value t26531 = g_14664; ({ const Value t26532[] = {t_14665, ({ const Value t26533[] = {h4_14666}; call(tone3_14347, undefined, t26533, uint32_t(1)); })}; invoke(t26531, NM(68), SITE(17612), t26532, uint32_t(2)); }); });
}
(void)({ const Value t26534 = ctx_14329; invoke(t26534, NM(148), SITE(17613), nullptr, uint32_t(0)); });
(void)({ const Value t26535 = ctx_14329; ({ const Value t26536[] = {Value(0.0), Value(0.0), Value((R3_14643 - 0.4)), Value(0.0), Value(G.TAU22_1114)}; invoke(t26535, NM(162), SITE(17614), t26536, uint32_t(5)); }); });
(void)({ const Value t26537 = ctx_14329; ({ const Value t26538[] = {Value(r_14644), Value(0.0)}; invoke(t26537, NM(149), SITE(17615), t26538, uint32_t(2)); }); });
(void)({ const Value t26539 = ctx_14329; ({ const Value t26540[] = {Value(0.0), Value(0.0), Value(r_14644), Value(0.0), Value(G.TAU22_1114)}; invoke(t26539, NM(162), SITE(17616), t26540, uint32_t(5)); }); });
(void)({ const double t26542 = ({ double t26541 = (num(base9_14357) * (equal(lv_14342, Value(2.0)) ? 1.0 : 0.8)); (t26541 * (truthy(see3_14645) ? 0.8 : 1.0)); }); set(ctx_14329, NM(72), Value(t26542), SITE(17617)); t26542; });
(void)({ const Value t26543 = g_14664; set(ctx_14329, NM(49), t26543, SITE(17618)); t26543; });
(void)({ const Value t26544 = ctx_14329; ({ const Value t26545[] = {TX(346)}; invoke(t26544, NM(74), SITE(17619), t26545, uint32_t(1)); }); });
if (equal(lv_14342, Value(2.0))) {
{
(void)({ const Value t26546 = ctx_14329; invoke(t26546, NM(148), SITE(17620), nullptr, uint32_t(0)); });
(void)({ const Value t26547 = ctx_14329; ({ const Value t26548[] = {Value(0.0), Value(0.0), Value((r_14644 + ((R3_14643 - r_14644) * 0.72))), Value(0.0), Value(G.TAU22_1114)}; invoke(t26547, NM(162), SITE(17621), t26548, uint32_t(5)); }); });
(void)f1570(Value(0.7), Value((0.3 * fin2_14344)), u_14355, ctx_14329, base9_14357);
(void)({ const Value t26550 = ({ const Value t26549[] = {TX(1577)}; call(tone3_14347, undefined, t26549, uint32_t(1)); }); set(ctx_14329, NM(146), t26550, SITE(17622)); t26550; });
(void)({ const Value t26551 = ctx_14329; invoke(t26551, NM(150), SITE(17623), nullptr, uint32_t(0)); });
(void)({ const Value t26554 = ({ const Value t26552[] = {({ const Value t26553[] = {get(P14_14346, NM(353), SITE(17624)), TX(1503), Value(0.25)}; call(G.mix5_1145, undefined, t26553, uint32_t(3)); })}; call(tone3_14347, undefined, t26552, uint32_t(1)); }); set(ctx_14329, NM(146), t26554, SITE(17625)); t26554; });
}
}
}
}
if (truthy(({ const Value t26556 = ({ const bool t26555 = equal(get(w_14639, NM(9), SITE(17626)), TX(1578)); !t26555 ? Value(t26555) : P14_14346; }); !truthy(t26556) ? t26556 : Value(!burst_14641); }))) {
{
(void)({ const Value t26557 = ctx_14329; invoke(t26557, NM(148), SITE(17627), nullptr, uint32_t(0)); });
(void)({ const Value t26558 = ctx_14329; ({ const Value t26559[] = {Value(0.0), Value(0.0), Value((((R3_14643 * 0.86) + r_14644) / 2.0)), Value(0.0), Value(G.TAU22_1114)}; invoke(t26558, NM(162), SITE(17628), t26559, uint32_t(5)); }); });
(void)({ const double t26560 = ((R3_14643 * 0.86) - r_14644); set(ctx_14329, NM(147), Value(t26560), SITE(17629)); t26560; });
(void)({ const Value t26561 = base9_14357; set(ctx_14329, NM(72), t26561, SITE(17630)); t26561; });
(void)({ const Value t26563 = ({ const Value t26562[] = {TX(1579)}; call(tone3_14347, undefined, t26562, uint32_t(1)); }); set(ctx_14329, NM(146), t26563, SITE(17631)); t26563; });
(void)({ const Value t26564 = ctx_14329; invoke(t26564, NM(150), SITE(17632), nullptr, uint32_t(0)); });
(void)({ const Value t26567 = ({ const Value t26565[] = {({ const Value t26566[] = {get(P14_14346, NM(353), SITE(17633)), TX(1503), Value(0.25)}; call(G.mix5_1145, undefined, t26566, uint32_t(3)); })}; call(tone3_14347, undefined, t26565, uint32_t(1)); }); set(ctx_14329, NM(146), t26567, SITE(17634)); t26567; });
}
} else {
if (truthy(({ const Value t26569 = ({ const bool t26568 = equal(get(w_14639, NM(9), SITE(17635)), TX(1578)); !t26568 ? Value(t26568) : lv_14342; }); !truthy(t26569) ? t26569 : Value(!burst_14641); }))) {
{
(void)({ const Value t26570 = ctx_14329; invoke(t26570, NM(148), SITE(17636), nullptr, uint32_t(0)); });
(void)({ const Value t26571 = ctx_14329; ({ const Value t26572[] = {Value(0.0), Value(0.0), Value((((R3_14643 * 0.86) + r_14644) / 2.0)), Value(0.0), Value(G.TAU22_1114)}; invoke(t26571, NM(162), SITE(17637), t26572, uint32_t(5)); }); });
(void)({ const double t26573 = ((R3_14643 * 0.86) - r_14644); set(ctx_14329, NM(147), Value(t26573), SITE(17638)); t26573; });
(void)({ const double t26574 = (num(base9_14357) * 0.2); set(ctx_14329, NM(72), Value(t26574), SITE(17639)); t26574; });
(void)({ const Value t26575 = ctx_14329; invoke(t26575, NM(150), SITE(17640), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t26578 = ({ const Value t26577 = ({ const bool t26576 = equal(get(w_14639, NM(9), SITE(17641)), TX(1572)); !t26576 ? Value(t26576) : lv_14342; }); !truthy(t26577) ? t26577 : Value(!burst_14641); }); !truthy(t26578) ? t26578 : Value(!truthy(see3_14645)); }))) {
{
(void)({ const Value t26579 = ctx_14329; invoke(t26579, NM(54), SITE(17642), nullptr, uint32_t(0)); });
(void)({ const Value t26580 = ctx_14329; ({ const Value t26581[] = {Value(((-num(roll4_14356)) * num(dir_14338)))}; invoke(t26580, NM(124), SITE(17643), t26581, uint32_t(1)); }); });
(void)({ const Value t26582 = ctx_14329; invoke(t26582, NM(148), SITE(17644), nullptr, uint32_t(0)); });
(void)({ const Value t26583 = ctx_14329; ({ const Value t26584[] = {Value(0.0), Value(0.0), Value((R3_14643 - 1.0)), Value(0.0), Value(G.TAU22_1114)}; invoke(t26583, NM(162), SITE(17645), t26584, uint32_t(5)); }); });
(void)({ const Value t26585 = ctx_14329; ({ const Value t26586[] = {listed({Value(2.2), Value(3.4)})}; invoke(t26585, NM(1101), SITE(17646), t26586, uint32_t(1)); }); });
(void)({ const double t26587 = 2.6; set(ctx_14329, NM(147), Value(t26587), SITE(17647)); t26587; });
(void)({ const Value t26588 = TX(678); set(ctx_14329, NM(126), t26588, SITE(17648)); t26588; });
(void)({ const double t26589 = (num(base9_14357) * 0.45); set(ctx_14329, NM(72), Value(t26589), SITE(17649)); t26589; });
(void)({ const Value t26590 = ctx_14329; invoke(t26590, NM(150), SITE(17650), nullptr, uint32_t(0)); });
(void)({ const Value t26591 = ctx_14329; invoke(t26591, NM(61), SITE(17651), nullptr, uint32_t(0)); });
}
}
bool lead_14646 = (less(n3_14640, Value(0.0), 1) && equal(n3_14640, Value((num(lengthOf(get(a2_14335, NM(683), SITE(17652)), SITE(17653))) - 1.0)))); Value angle_14647 = ((lead_14646 && ({ Value t26593 = get(o_14334, NM(1100), SITE(17658)); !equal(t26593, ({ 0.0; undefined; })); })) ? get(o_14334, NM(1100), SITE(17654)) : Value(({ double t26592 = (num(roll4_14356) * num(get(element(get(a2_14335, NM(683), SITE(17655)), 0.0), NM(313), SITE(17656)))); (t26592 / num(get(w_14639, NM(313), SITE(17657)))); })));
(void)({ Value t26595; t26595 = ({ const Value t26596 = G.drawCar_5389; const Value t26597 = get(t26596, NM(1102), SITE(17659)); if (t26597.none()) goto L26594; ({ const Value t26598[] = {n3_14640, angle_14647, (lead_14646 ? ({ const Value t26599 = get(o_14334, NM(1103), SITE(17660)); !t26599.none() ? t26599 : get(o_14334, NM(1104), SITE(17661)); }) : get(o_14334, NM(1104), SITE(17662)))}; call(t26597, t26596, t26598, uint32_t(3)); }); }); L26594: t26595; });
(void)({ const Value t26600 = ctx_14329; ({ const Value t26601[] = {Value(((-num(angle_14647)) * num(dir_14338)))}; invoke(t26600, NM(124), SITE(17663), t26601, uint32_t(1)); }); });
if (truthy(({ const Value t26602 = see3_14645; !truthy(t26602) ? t26602 : P14_14346; }))) {
{
(void)({ Value t26605 = element(get(p_14337, NM(1064), SITE(17664)), n3_14640); Value t26606 = ({ const Value t26604 = (lead_14646 ? ({ const Value t26603 = get(o_14334, NM(1103), SITE(17665)); !t26603.none() ? t26603 : get(o_14334, NM(1104), SITE(17666)); }) : get(o_14334, NM(1104), SITE(17667))); truthy(t26604) ? t26604 : Value(0.0); }); f1604(t26605, r_14644, t26606, (num(angle_14647) * num(dir_14338)), ctx_14329, tone3_14347, u_14355, base9_14357, lv_14342, fin2_14344, P14_14346); });
(void)({ const Value t26607 = ctx_14329; invoke(t26607, NM(61), SITE(17668), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26608 = ctx_14329; ({ const Value t26609[] = {Value(r_14644), Value(r_14644)}; invoke(t26608, NM(122), SITE(17669), t26609, uint32_t(2)); }); });
double l_14648 = (1.0 / (u_14355 * r_14644)); Value metal_14649 = ({ const Value t26610 = P14_14346; !truthy(t26610) ? t26610 : (truthy(get(P14_14346, NM(1019), SITE(17672))) ? get(P14_14346, NM(353), SITE(17670)) : get(P14_14346, NM(353), SITE(17671))); });
if (((r_14644 * u_14355) > 1.6)) {
{
(void)({ const Value t26611 = ctx_14329; invoke(t26611, NM(148), SITE(17673), nullptr, uint32_t(0)); });
(void)({ const Value t26612 = ctx_14329; ({ const Value t26613[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1114)}; invoke(t26612, NM(162), SITE(17674), t26613, uint32_t(5)); }); });
(void)({ const double t26614 = ((equal(lv_14342, Value(2.0)) ? 0.9 : 0.8) * l_14648); set(ctx_14329, NM(147), Value(t26614), SITE(17675)); t26614; });
(void)({ const double t26615 = (num(base9_14357) * 0.7); set(ctx_14329, NM(72), Value(t26615), SITE(17676)); t26615; });
(void)({ const Value t26616 = ctx_14329; invoke(t26616, NM(150), SITE(17677), nullptr, uint32_t(0)); });
}
}
Value sp_14650 = element(get(p_14337, NM(1064), SITE(17678)), n3_14640); bool fine_14651 = (equal(lv_14342, Value(2.0)) || ((r_14644 * u_14355) > 9.0));
if (truthy(({ const Value t26618 = ({ const Value t26617 = P14_14346; !truthy(t26617) ? t26617 : element(sp_14650, 2.0); }); !truthy(t26618) ? t26618 : Value(fine_14651); }))) {
(void)f1600(sp_14650, metal_14649, roll4_14356, dir_14338, base9_14357, ctx_14329, o_14334, tone3_14347, lv_14342, fin2_14344, P14_14346);
} else {
if (truthy(({ const Value t26620 = ({ const Value t26619 = P14_14346; !truthy(t26619) ? t26619 : Value(fine_14651); }); !truthy(t26620) ? t26620 : get(sp_14650, NM(1049), SITE(17679)); }))) {
(void)f1597(sp_14650, metal_14649, l_14648, ({ const Value t26622 = (lead_14646 ? ({ const Value t26621 = get(o_14334, NM(1103), SITE(17680)); !t26621.none() ? t26621 : get(o_14334, NM(1104), SITE(17681)); }) : get(o_14334, NM(1104), SITE(17682))); truthy(t26622) ? t26622 : Value(0.0); }), ctx_14329, tone3_14347, base9_14357, o_14334, roll4_14356, dir_14338);
} else {
if (truthy(({ const Value t26623 = P14_14346; !truthy(t26623) ? t26623 : Value(fine_14651); }))) {
{
(void)({ const Value t26624 = ctx_14329; invoke(t26624, NM(148), SITE(17683), nullptr, uint32_t(0)); });
(void)({ const Value t26625 = ctx_14329; ({ const Value t26626[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1114)}; invoke(t26625, NM(162), SITE(17684), t26626, uint32_t(5)); }); });
(void)({ const Value t26629 = ({ const Value t26627[] = {({ const Value t26628[] = {TX(348), metal_14649, Value(0.16)}; call(G.mix5_1145, undefined, t26628, uint32_t(3)); })}; call(tone3_14347, undefined, t26627, uint32_t(1)); }); set(ctx_14329, NM(49), t26629, SITE(17685)); t26629; });
(void)({ const Value t26630 = base9_14357; set(ctx_14329, NM(72), t26630, SITE(17686)); t26630; });
(void)({ const Value t26631 = ctx_14329; invoke(t26631, NM(74), SITE(17687), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26633 = ({ const Value t26632 = P14_14346; !truthy(t26632) ? t26632 : element(sp_14650, 2.0); }); !truthy(t26633) ? t26633 : Value(fine_14651); }))) {
} else {
if (truthy(({ const Value t26634 = element(sp_14650, 2.0); !truthy(t26634) ? t26634 : Value(fine_14651); }))) {
{
(void)({ const Value t26635 = ctx_14329; invoke(t26635, NM(148), SITE(17688), nullptr, uint32_t(0)); });
(void)({ const Value t26636 = ctx_14329; ({ const Value t26637[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1114)}; invoke(t26636, NM(162), SITE(17689), t26637, uint32_t(5)); }); });
(void)({ const Value t26638 = base9_14357; set(ctx_14329, NM(72), t26638, SITE(17690)); t26638; });
(void)({ const Value t26639 = (bare6_14345 ? TX(1454) : G.RIM_1120); set(ctx_14329, NM(49), t26639, SITE(17691)); t26639; });
(void)({ const Value t26640 = ctx_14329; invoke(t26640, NM(74), SITE(17692), nullptr, uint32_t(0)); });
if ((!bare6_14345 && less(element(sp_14650, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t26641 = G.VOID_1119; set(ctx_14329, NM(49), t26641, SITE(17693)); t26641; });
(void)({ const Value t26642 = ctx_14329; ({ const Value t26643[] = {element(sp_14650, 0.0)}; invoke(t26642, NM(74), SITE(17694), t26643, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t26647 = ({ const Value t26645 = ({ const Value t26644 = P14_14346; !truthy(t26644) ? t26644 : element(sp_14650, 2.0); }); !truthy(t26645) ? t26645 : Value(fine_14651); }); !truthy(t26647) ? t26647 : Value(!truthy((lead_14646 ? ({ const Value t26646 = get(o_14334, NM(1103), SITE(17695)); !t26646.none() ? t26646 : get(o_14334, NM(1104), SITE(17696)); }) : get(o_14334, NM(1104), SITE(17697))))); }))) {
(void)({ const Value t26648 = TX(1531); set(ctx_14329, NM(146), t26648, SITE(17698)); t26648; });
}
(void)({ const double t26649 = ((equal(lv_14342, Value(2.0)) ? 0.8 : 0.75) * l_14648); set(ctx_14329, NM(147), Value(t26649), SITE(17699)); t26649; });
double strong_14652 = (num(base9_14357) * (truthy(lv_14342) ? (truthy(element(sp_14650, 2.0)) ? 0.8 : 0.7) : (tiny_14353 ? 0.4 : 0.55))); Value blur3_14653 = ({ const Value t26651 = (lead_14646 ? ({ const Value t26650 = get(o_14334, NM(1103), SITE(17700)); !t26650.none() ? t26650 : get(o_14334, NM(1104), SITE(17701)); }) : get(o_14334, NM(1104), SITE(17702))); truthy(t26651) ? t26651 : Value(0.0); });
double small9_14654 = (truthy(({ const Value t26655 = ({ const Value t26654 = P14_14346; !truthy(t26654) ? t26654 : Value(!fine_14651); }); !truthy(t26655) ? t26655 : Value(((r_14644 * u_14355) > 1.6)); })) ? (truthy(({ const Value t26652 = regex(TX(1581), ""); ({ const Value t26653[] = {get(w_14639, NM(9), SITE(17705))}; invoke(t26652, NM(357), SITE(17706), t26653, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_14639, NM(9), SITE(17704)), TX(1580)) ? 2.0 : (truthy(get(sp_14650, NM(1049), SITE(17703))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t26657 = ({ const Value t26656 = P14_14346; !truthy(t26656) ? t26656 : Value(fine_14651); }); !truthy(t26657) ? t26657 : get(sp_14650, NM(1049), SITE(17707)); }))) {
} else {
if (truthy(blur3_14653)) {
{
(void)({ const Value t26658 = ctx_14329; invoke(t26658, NM(148), SITE(17708), nullptr, uint32_t(0)); });
(void)({ const Value t26659 = ctx_14329; ({ const Value t26660[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU22_1114)}; invoke(t26659, NM(162), SITE(17709), t26660, uint32_t(5)); }); });
(void)({ const Value t26661 = ink_14348; set(ctx_14329, NM(49), t26661, SITE(17710)); t26661; });
(void)({ const double t26662 = ((num(base9_14357) * 0.13) * num(blur3_14653)); set(ctx_14329, NM(72), Value(t26662), SITE(17711)); t26662; });
(void)({ const Value t26663 = ctx_14329; invoke(t26663, NM(74), SITE(17712), nullptr, uint32_t(0)); });
(void)({ const Value t26664 = ctx_14329; invoke(t26664, NM(148), SITE(17713), nullptr, uint32_t(0)); });
for (Walk t26665(listed({Value(0.34), Value(0.66)})); t26665.next();) { Value q2_14667 = t26665.now();
{
(void)({ const Value t26666 = ctx_14329; ({ const Value t26667[] = {q2_14667, Value(0.0)}; invoke(t26666, NM(149), SITE(17714), t26667, uint32_t(2)); }); });
(void)({ const Value t26668 = ctx_14329; ({ const Value t26669[] = {Value(0.0), Value(0.0), q2_14667, Value(0.0), Value(G.TAU22_1114)}; invoke(t26668, NM(162), SITE(17715), t26669, uint32_t(5)); }); });
}
}
(void)({ const double t26670 = ((strong_14652 * 0.34) * num(blur3_14653)); set(ctx_14329, NM(72), Value(t26670), SITE(17716)); t26670; });
(void)({ const Value t26671 = ctx_14329; invoke(t26671, NM(150), SITE(17717), nullptr, uint32_t(0)); });
if (less(blur3_14653, Value(0.99), 0)) {
for (Walk t26672(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t26672.next();) { const Value t26673 = listOf(t26672.now()); Value a3_14668 = element(t26673, 0.0); Value q2_14669 = element(t26673, 1.0);
{
(void)({ const Value t26674 = ctx_14329; invoke(t26674, NM(54), SITE(17718), nullptr, uint32_t(0)); });
(void)({ const Value t26675 = ctx_14329; ({ const Value t26676[] = {Value(((num(a3_14668) * num(dir_14338)) * num(blur3_14653)))}; invoke(t26675, NM(124), SITE(17719), t26676, uint32_t(1)); }); });
(void)({ const double t26678 = ({ double t26677 = (strong_14652 * (1.0 - num(blur3_14653))); (t26677 * num((truthy(a3_14668) ? q2_14669 : Value((1.0 - (0.4 * num(blur3_14653))))))); }); set(ctx_14329, NM(72), Value(t26678), SITE(17720)); t26678; });
(void)({ const Value t26679 = ctx_14329; ({ const Value t26680[] = {element(sp_14650, (fine_14651 ? 0.0 : 1.0))}; invoke(t26679, NM(150), SITE(17721), t26680, uint32_t(1)); }); });
(void)({ const Value t26681 = ctx_14329; invoke(t26681, NM(61), SITE(17722), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t26684 = P14_14346; !truthy(t26684) ? t26684 : ({ const Value t26683 = ({ const Value t26682 = element(sp_14650, 4.0); !truthy(t26682) ? t26682 : Value(fine_14651); }); truthy(t26683) ? t26683 : Value(small9_14654); }); }))) {
{
(void)({ const double t26685 = strong_14652; set(ctx_14329, NM(72), Value(t26685), SITE(17723)); t26685; });
(void)({ const Value t26686 = ctx_14329; ({ const Value t26687[] = {element(sp_14650, (fine_14651 ? 0.0 : 1.0))}; invoke(t26686, NM(150), SITE(17724), t26687, uint32_t(1)); }); });
}
}
}
}
if (truthy(small9_14654)) {
{
bool L2_14670 = (small9_14654 == 1.0);
for (Walk t26688((L2_14670 ? listed({listed({Value(0.93), TX(1582)}), listed({Value(0.62), TX(1553)}), listed({Value(0.5), TX(1583)}), listed({Value(0.2), TX(1584)})}) : ((small9_14654 == 3.0) ? listed({listed({Value(0.98), TX(1585)}), listed({Value(0.8), TX(1553)}), listed({Value(0.2), TX(1585)})}) : listed({listed({Value(0.95), TX(356)}), listed({Value(0.6), TX(1582)})})))); t26688.next();) { const Value t26689 = listOf(t26688.now()); Value q2_14671 = element(t26689, 0.0); Value h4_14672 = element(t26689, 1.0);
{
(void)({ const Value t26690 = ctx_14329; invoke(t26690, NM(148), SITE(17725), nullptr, uint32_t(0)); });
(void)({ const Value t26691 = ctx_14329; ({ const Value t26692[] = {Value(0.0), Value(0.0), q2_14671, Value(0.0), Value(G.TAU22_1114)}; invoke(t26691, NM(162), SITE(17726), t26692, uint32_t(5)); }); });
(void)({ const Value t26694 = ({ const Value t26693[] = {h4_14672}; call(tone3_14347, undefined, t26693, uint32_t(1)); }); set(ctx_14329, NM(49), t26694, SITE(17727)); t26694; });
(void)({ const Value t26695 = base9_14357; set(ctx_14329, NM(72), t26695, SITE(17728)); t26695; });
(void)({ const Value t26696 = ctx_14329; invoke(t26696, NM(74), SITE(17729), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t26700 = ({ const Value t26699 = ({ const Value t26697 = regex(TX(1581), ""); ({ const Value t26698[] = {get(w_14639, NM(9), SITE(17730))}; invoke(t26697, NM(357), SITE(17731), t26698, uint32_t(1)); }); }); !truthy(t26699) ? t26699 : P14_14346; }); !truthy(t26700) ? t26700 : Value(fine_14651); }))) {
(void)({ bool t26701 = equal(get(w_14639, NM(9), SITE(17732)), TX(1586)); f1612(t26701, l_14648, (num(angle_14647) * num(dir_14338)), blur3_14653, ctx_14329, tone3_14347, base9_14357); });
}
if (truthy(({ const Value t26703 = ({ const bool t26702 = equal(get(w_14639, NM(9), SITE(17733)), TX(1580)); !t26702 ? Value(t26702) : P14_14346; }); !truthy(t26703) ? t26703 : Value(fine_14651); }))) {
{
Value g_14673 = ({ const Value t26704 = ctx_14329; ({ const Value t26705[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t26704, NM(282), SITE(17734), t26705, uint32_t(6)); }); });
(void)({ const Value t26706 = g_14673; ({ const Value t26707[] = {Value(0.0), ({ const Value t26708[] = {TX(1587)}; call(tone3_14347, undefined, t26708, uint32_t(1)); })}; invoke(t26706, NM(68), SITE(17735), t26707, uint32_t(2)); }); });
(void)({ const Value t26709 = g_14673; ({ const Value t26710[] = {Value(0.42), ({ const Value t26711[] = {TX(1588)}; call(tone3_14347, undefined, t26711, uint32_t(1)); })}; invoke(t26709, NM(68), SITE(17736), t26710, uint32_t(2)); }); });
(void)({ const Value t26712 = g_14673; ({ const Value t26713[] = {Value(0.8), ({ const Value t26714[] = {TX(1589)}; call(tone3_14347, undefined, t26714, uint32_t(1)); })}; invoke(t26712, NM(68), SITE(17737), t26713, uint32_t(2)); }); });
(void)({ const Value t26715 = g_14673; ({ const Value t26716[] = {Value(1.0), ({ const Value t26717[] = {TX(1583)}; call(tone3_14347, undefined, t26717, uint32_t(1)); })}; invoke(t26715, NM(68), SITE(17738), t26716, uint32_t(2)); }); });
(void)({ const Value t26718 = base9_14357; set(ctx_14329, NM(72), t26718, SITE(17739)); t26718; });
(void)({ const Value t26719 = g_14673; set(ctx_14329, NM(49), t26719, SITE(17740)); t26719; });
(void)({ const Value t26720 = ctx_14329; invoke(t26720, NM(148), SITE(17741), nullptr, uint32_t(0)); });
(void)({ const Value t26721 = ctx_14329; ({ const Value t26722[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU22_1114)}; invoke(t26721, NM(162), SITE(17742), t26722, uint32_t(5)); }); });
(void)({ const Value t26723 = ctx_14329; invoke(t26723, NM(74), SITE(17743), nullptr, uint32_t(0)); });
(void)({ const Value t26724 = TX(1560); set(ctx_14329, NM(146), t26724, SITE(17744)); t26724; });
(void)({ const double t26725 = (0.8 * l_14648); set(ctx_14329, NM(147), Value(t26725), SITE(17745)); t26725; });
(void)({ const Value t26726 = ctx_14329; invoke(t26726, NM(150), SITE(17746), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26727 = ctx_14329; invoke(t26727, NM(61), SITE(17747), nullptr, uint32_t(0)); });
return undefined;
}
Value w1617(const Call& c) { (void)c; const Value o_14334 = c.fn->held_()[0]; const Value ctx_14329 = c.fn->held_()[1]; const Value roll4_14356 = c.fn->held_()[2]; const Value dir_14338 = c.fn->held_()[3]; const Value p_14337 = c.fn->held_()[4]; const Value lv_14342 = c.fn->held_()[5]; const double W6_14354 = num(c.fn->held_()[6]); const double u_14355 = num(c.fn->held_()[7]); const Value base9_14357 = c.fn->held_()[8]; const Value P14_14346 = c.fn->held_()[9]; const Value rubber_14369 = c.fn->held_()[10]; const Value ink_14348 = c.fn->held_()[11]; const Value tone3_14347 = c.fn->held_()[12]; const double fin2_14344 = num(c.fn->held_()[13]); const Value a2_14335 = c.fn->held_()[14]; const bool bare6_14345 = truthy(c.fn->held_()[15]); const bool tiny_14353 = truthy(c.fn->held_()[16]); return Value(f1617(c[0], c[1], o_14334, ctx_14329, roll4_14356, dir_14338, p_14337, lv_14342, W6_14354, u_14355, base9_14357, P14_14346, rubber_14369, ink_14348, tone3_14347, fin2_14344, a2_14335, bare6_14345, tiny_14353)); }
// function 42962
Value w1647(const Call& c) { Globals& G = *now_; (void)c;   const double side7_14770 = num(c.fn->held_()[0]); const double see3_14771 = num(c.fn->held_()[1]); const Value c2_14738 = c.fn->held_()[2]; const Value css11_14739 = c.fn->held_()[3]; const Value mixc12_14740 = c.fn->held_()[4]; const Value col_14753 = c.fn->held_()[5];  Value l_14858 = c[0]; Value o2_14859 = c[1]; 
double lit6_14860 = ({ double t27121 = ((side7_14770 * (truthy(o2_14859) ? 1.0 : (-1.0))) * 0.7); (t27121 + (truthy(o2_14859) ? (-0.55) : 0.45)); }); double al_14861 = ((std::fabs(lit6_14860) * 0.19) * see3_14771);
if (((al_14861 < 0.01) || !truthy(lengthOf(l_14858, SITE(17923))))) {
return undefined;
}
(void)({ const Value t27122 = c2_14738; invoke(t27122, NM(148), SITE(17924), nullptr, uint32_t(0)); });
for (Walk t27123(l_14858); t27123.next();) { Value p_14862 = t27123.now();
{
(void)f1640(p_14862, c2_14738);
(void)({ const Value t27124 = c2_14738; invoke(t27124, NM(158), SITE(17925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27128 = ({ const Value t27125[] = {((lit6_14860 > 0.0) ? ({ const Value t27126[] = {col_14753, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc12_14740, undefined, t27126, uint32_t(3)); }) : ({ const Value t27127[] = {col_14753, G.BLACK5_1155, Value(0.5)}; call(mixc12_14740, undefined, t27127, uint32_t(3)); })), Value(Jmin(0.5, (al_14861 * 1.5)))}; call(css11_14739, undefined, t27125, uint32_t(2)); }); set(c2_14738, NM(49), t27128, SITE(17926)); t27128; });
(void)({ const Value t27129 = c2_14738; invoke(t27129, NM(74), SITE(17927), nullptr, uint32_t(0)); });
return undefined;
}
// Y 43151
Value f1665(Value u_15048, Value y_15042, Value y2_15044) { Globals& G = *now_; 
return ({ const Value t27344[] = {y_15042, y2_15044, u_15048}; call(G.mix_25, undefined, t27344, uint32_t(3)); });
}
// near11 43924
Value f1678(Value X_15149, Value world_15128) { Globals& G = *now_; 
return ({ const Value t27576[] = {({ const Value t27577 = world_15128; ({ const Value t27578[] = {X_15149}; invoke(t27577, NM(305), SITE(18269), t27578, uint32_t(1)); }); })}; call(G.nearOf_41, undefined, t27576, uint32_t(1)); });
}
Value w1678(const Call& c) { (void)c; const Value world_15128 = c.fn->held_()[0]; return Value(f1678(c[0], world_15128)); }
// kAt 43934
Value f1685(Value X_15169, Value parts3_15146) { 
return get(({ const Value t27589 = ({ const Value t27587 = parts3_15146; ({ const Value t27588[] = {Value(function(w1686, "", 1, {X_15169}, 2))}; invoke(t27587, NM(469), SITE(18273), t27588, uint32_t(1)); }); }); truthy(t27589) ? t27589 : element(parts3_15146, 0.0); }), NM(88), SITE(18274));
}
// function 44223
Value w1748(const Call& c) { (void)c;   const Value Q_15336 = c.fn->held_()[0];  Value i_15473 = c[0]; 
return Value(f1745(element(Q_15336, i_15473)));
}
// tiles 44484
static Sleeper g1773(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G4_1212)) {
co_return undefined;
}
Value f3_15643 = ({ const Value t28239 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t28240[] = {Value(function(w1774, "", 1, {}, 2))}; invoke(t28239, NM(41), SITE(18728), t28240, uint32_t(1)); }); }); Value g_15644 = ({ const Value t28241 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t28242[] = {Value(function(w1775, "", 1, {}, 2))}; invoke(t28241, NM(41), SITE(18729), t28242, uint32_t(1)); }); }); Value a2_15645 = ({ const Value t28243[] = {Value(({ double t28244 = G.N2_1207; (t28244 * G.N2_1207); }))}; construct(global(NM(624), SITE(18730)), t28243, uint32_t(1)); }); Value b_15646 = ({ const Value t28245[] = {Value(({ double t28246 = G.N2_1207; (t28246 * G.N2_1207); }))}; construct(global(NM(624), SITE(18731)), t28245, uint32_t(1)); });
{ double y_15649 = 0.0;
for (; ({ double t28248 = y_15649; (t28248 < G.N2_1207); }); (y_15649 = (y_15649 + 1.0))) {
{
{ double x_15650 = 0.0;
for (; ({ double t28250 = x_15650; (t28250 < G.N2_1207); }); (x_15650 = (x_15650 + 1.0))) {
{
double u_15651 = ({ double t28251 = x_15650; (t28251 / G.N2_1207); }); double v_15652 = ({ double t28252 = y_15649; (t28252 / G.N2_1207); }); double i_15653 = ({ double t28254 = ({ double t28253 = y_15649; (t28253 * G.N2_1207); }); (t28254 + x_15650); });
double s2_15654 = 0.0; double k_15655 = 1.0;
for (Walk t28255(f3_15643); t28255.next();) { Value q2_15656 = t28255.now();
{
(void)(s2_15654 = ({ double t28258 = s2_15654; (t28258 + ({ double t28257 = k_15655; (t28257 * num(({ const Value t28256[] = {Value(u_15651), Value(v_15652)}; call(q2_15656, undefined, t28256, uint32_t(2)); }))); })); }));
(void)(k_15655 = (k_15655 * 0.54));
}
}
(void)({ const double t28259 = (s2_15654 * 1.25); put(a2_15645, Value(i_15653), Value(t28259)); t28259; });
(void)({ const Value t28272 = ({ const Value t28260[] = {Value((1.0 - (({ double t28271 = ({ double t28267 = (0.56 * num(({ const Value t28261 = g_15644; const Value t28262 = element(t28261, Value(0.0)); ({ const Value t28263[] = {Value(u_15651), Value(v_15652)}; call(t28262, t28261, t28263, uint32_t(2)); }); }))); (t28267 + (0.29 * num(({ const Value t28264 = g_15644; const Value t28265 = element(t28264, Value(1.0)); ({ const Value t28266[] = {Value(u_15651), Value(v_15652)}; call(t28265, t28264, t28266, uint32_t(2)); }); })))); }); (t28271 + (0.15 * num(({ const Value t28268 = g_15644; const Value t28269 = element(t28268, Value(2.0)); ({ const Value t28270[] = {Value(u_15651), Value(v_15652)}; call(t28269, t28268, t28270, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp_24, undefined, t28260, uint32_t(1)); }); put(b_15646, Value(i_15653), t28272); t28272; });
}
} }
if (({ double t28273 = y_15649; (t28273 == (G.N2_1207 - 1.0)); })) {
{
(void)(G.F3_1211 = a2_15645);
(void)(G.G4_1212 = b_15646);
}
}
(void)(co_await Rest{Value(G.N2_1207)});
}
} }
co_return undefined;
}
Value w1773(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1773(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mass 44676
Value f1780(Value l_15793, Value r_15794, Value x_15795, Value foot7_15796, Value tall_15797, double wa_15798, Value full_15799, Value lean4_15800, Value z_15801) { if (missing(full_15799)) full_15799 = Value(1.4); if (missing(lean4_15800)) lean4_15800 = Value(0.0); if (missing(z_15801)) z_15801 = Value(0.0); 
double y_15802 = 0.0;
{ double g_15803 = 0.0;
for (; (g_15803 < 30.0); (g_15803 = (g_15803 + 1.0))) {
{
double u_15804 = (y_15802 / num(tall_15797)); double hw_15805 = ((wa_15798 * Jpow(Jmax(0.0, (1.0 - Jpow(u_15804, num(full_15799)))), 0.62)) * num(({ const Value t28454[] = {Value(0.86), Value(1.12)}; call(r_15794, undefined, t28454, uint32_t(2)); })));
if (((u_15804 > 0.93) || (hw_15805 < 0.012))) {
break;
}
double R02_15806 = ({ double t28457 = (num(tall_15797) * 0.36); Jmin(Jmin((hw_15805 * 0.72), t28457), ({ double t28456 = (num(tall_15797) * 0.1); Jmax(t28456, (hw_15805 * num(({ const Value t28455[] = {Value(0.36), Value(0.52)}; call(r_15794, undefined, t28455, uint32_t(2)); })))); })); }); double n3_15807 = Jmax(1.0, Jround((((hw_15805 - (R02_15806 * 0.6)) * 2.0) / (R02_15806 * 1.15))));
(void)({ const Value t28458 = l_15793; ({ const Value t28459[] = {listed({add(x_15795, Value((num(lean4_15800) * y_15802))), add(add(foot7_15796, Value(y_15802)), Value((R02_15806 * 0.3))), Value((num(z_15801) - (hw_15805 * 0.5))), Value(Jmin((hw_15805 * 0.86), ((num(tall_15797) - y_15802) * 0.62)))})}; invoke(t28458, NM(5), SITE(18767), t28459, uint32_t(1)); }); });
{ double k_15808 = 0.0;
for (; (k_15808 < n3_15807); (k_15808 = (k_15808 + 1.0))) {
{
Value q2_15809 = ((n3_15807 > 1.0) ? Value((((num(({ double t28462 = k_15808; add(Value(t28462), ({ const Value t28461[] = {Value((-0.3)), Value(0.3)}; call(r_15794, undefined, t28461, uint32_t(2)); })); })) / (n3_15807 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28463[] = {Value((-0.15)), Value(0.15)}; call(r_15794, undefined, t28463, uint32_t(2)); })); double R3_15810 = (R02_15806 * num(({ const Value t28464[] = {Value(0.72), Value(1.25)}; call(r_15794, undefined, t28464, uint32_t(2)); })));
(void)({ const Value t28465 = l_15793; ({ const Value t28466[] = {listed({({ Value t28467 = add(x_15795, Value((num(lean4_15800) * y_15802))); add(t28467, Value((num(q2_15809) * (hw_15805 - (R3_15810 * 0.7))))); }), ({ Value t28469 = add(foot7_15796, Value(y_15802)); add(t28469, Value((R3_15810 * num(({ const Value t28468[] = {Value(0.1), Value(0.55)}; call(r_15794, undefined, t28468, uint32_t(2)); }))))); }), Value((num(add(z_15801, Value(((0.5 * hw_15805) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_15809) * num(q2_15809))))))))) - (R3_15810 * 0.4))), Value(R3_15810)})}; invoke(t28465, NM(5), SITE(18768), t28466, uint32_t(1)); }); });
}
} }
(void)(y_15802 = ({ double t28471 = y_15802; (t28471 + (R02_15806 * num(({ const Value t28470[] = {Value(0.62), Value(0.92)}; call(r_15794, undefined, t28470, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// above 45243
Value f1791(Value K_15981, double on13_15982, Value rain2_15983) { Globals& G = *now_; 
if ((on13_15982 < 0.02)) {
return undefined;
}
const Value t28727 = K_15981; needObject(t28727); Value c2_15984 = get(t28727, NM(127), SITE(18812)); Value css11_15985 = get(t28727, NM(359), SITE(18813)); Value mixc12_15986 = get(t28727, NM(360), SITE(18814)); Value L2_15987 = get(t28727, NM(97), SITE(18815)); Value box10_15988 = get(t28727, NM(259), SITE(18816)); Value right_15989 = get(t28727, NM(422), SITE(18817)); Value yh_15990 = get(t28727, NM(705), SITE(18818)); Value el2_15991 = get(L2_15987, NM(435), SITE(18819)); Value P14_15992 = ({ const Value t28728[] = {K_15981}; call(G.place2_1253, undefined, t28728, uint32_t(1)); }); Value up6_15993 = ({ const Value t28729[] = {el2_15991, Value((-5.0)), Value(6.0)}; call(G.ease_27, undefined, t28729, uint32_t(3)); }); double low9_15994 = ({ Value t28732 = ({ const Value t28730[] = {el2_15991, Value((-5.0)), Value(0.0)}; call(G.ease_27, undefined, t28730, uint32_t(3)); }); (num(t28732) * (1.0 - num(({ const Value t28731[] = {el2_15991, Value(7.0), Value(17.0)}; call(G.ease_27, undefined, t28731, uint32_t(3)); })))); }); double w_15995 = (num(right_15989) - num(get(box10_15988, NM(0), SITE(18820)))); double dim6_15996 = (1.0 - (0.55 * num(rain2_15983)));
Value base9_15997 = ({ const Value t28733[] = {({ const Value t28734 = L2_15987; ({ const Value t28735[] = {Value(0.0), Value(22.0)}; invoke(t28734, NM(432), SITE(18821), t28735, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_15993)) * dim6_15996) * (1.0 - (0.5 * low9_15994))))}; call(mixc12_15986, undefined, t28733, uint32_t(3)); }); Value hor_15998 = ({ const Value t28736[] = {({ const Value t28737[] = {({ const Value t28738 = L2_15987; ({ const Value t28739[] = {Value(0.0), Value(3.0)}; invoke(t28738, NM(432), SITE(18822), t28739, uint32_t(2)); }); }), base9_15997, Value(0.4)}; call(mixc12_15986, undefined, t28737, uint32_t(3)); }), get(L2_15987, NM(130), SITE(18823)), Value(((0.16 * low9_15994) * dim6_15996))}; call(mixc12_15986, undefined, t28736, uint32_t(3)); }); Value g_15999 = ({ const Value t28740 = c2_15984; ({ const Value t28741[] = {Value(0.0), get(box10_15988, NM(33), SITE(18824)), Value(0.0), yh_15990}; invoke(t28740, NM(66), SITE(18825), t28741, uint32_t(4)); }); });
(void)({ const Value t28742 = g_15999; ({ const Value t28743[] = {Value(0.0), ({ const Value t28744[] = {base9_15997, Value((0.92 * on13_15982))}; call(css11_15985, undefined, t28744, uint32_t(2)); })}; invoke(t28742, NM(68), SITE(18826), t28743, uint32_t(2)); }); });
(void)({ const Value t28745 = g_15999; ({ const Value t28746[] = {Value(0.62), ({ const Value t28747[] = {base9_15997, Value((0.88 * on13_15982))}; call(css11_15985, undefined, t28747, uint32_t(2)); })}; invoke(t28745, NM(68), SITE(18827), t28746, uint32_t(2)); }); });
(void)({ const Value t28748 = g_15999; ({ const Value t28749[] = {Value(1.0), ({ const Value t28750[] = {hor_15998, Value((0.3 * on13_15982))}; call(css11_15985, undefined, t28750, uint32_t(2)); })}; invoke(t28748, NM(68), SITE(18828), t28749, uint32_t(2)); }); });
(void)({ const Value t28751 = g_15999; set(c2_15984, NM(49), t28751, SITE(18829)); t28751; });
(void)({ const Value t28752 = c2_15984; ({ const Value t28753[] = {get(box10_15988, NM(0), SITE(18830)), get(box10_15988, NM(33), SITE(18831)), Value(w_15995), Value((num(yh_15990) - num(get(box10_15988, NM(33), SITE(18832)))))}; invoke(t28752, NM(73), SITE(18833), t28753, uint32_t(4)); }); });
double k_16000 = ({ double t28755 = ((on13_15982 * dim6_15996) * num(get(P14_15992, NM(346), SITE(18834)))); (t28755 * num(({ const Value t28754[] = {el2_15991, Value((-4.0)), Value(2.0)}; call(G.ease_27, undefined, t28754, uint32_t(3)); }))); });
if ((k_16000 > 0.02)) {
{
double R3_16001 = (Jmax(w_15995, (num(yh_15990) - num(get(box10_15988, NM(33), SITE(18835))))) * 0.8); Value r_16002 = ({ const Value t28756 = c2_15984; ({ const Value t28757[] = {get(P14_15992, NM(300), SITE(18836)), get(P14_15992, NM(367), SITE(18837)), Value(0.0), get(P14_15992, NM(300), SITE(18838)), get(P14_15992, NM(367), SITE(18839)), Value(R3_16001)}; invoke(t28756, NM(282), SITE(18840), t28757, uint32_t(6)); }); }); Value q2_16003 = ({ const Value t28758[] = {get(L2_15987, NM(130), SITE(18841)), G.WHITE7_1243, Value((0.35 + (0.35 * num(({ const Value t28759[] = {el2_15991, Value(6.0), Value(25.0)}; call(G.ease_27, undefined, t28759, uint32_t(3)); })))))}; call(mixc12_15986, undefined, t28758, uint32_t(3)); });
for (Walk t28760(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28760.next();) { const Value t28761 = listOf(t28760.now()); Value u_16004 = element(t28761, 0.0); Value a2_16005 = element(t28761, 1.0);
(void)({ const Value t28762 = r_16002; ({ const Value t28763[] = {u_16004, ({ const Value t28764[] = {q2_16003, Value((num(a2_16005) * k_16000))}; call(css11_15985, undefined, t28764, uint32_t(2)); })}; invoke(t28762, NM(68), SITE(18842), t28763, uint32_t(2)); }); });
}
(void)({ const Value t28765 = r_16002; set(c2_15984, NM(49), t28765, SITE(18843)); t28765; });
(void)({ const Value t28766 = c2_15984; ({ const Value t28767[] = {get(box10_15988, NM(0), SITE(18844)), get(box10_15988, NM(33), SITE(18845)), Value(w_15995), Value((num(yh_15990) - num(get(box10_15988, NM(33), SITE(18846)))))}; invoke(t28766, NM(73), SITE(18847), t28767, uint32_t(4)); }); });
}
}
return undefined;
}
// function 47824
Value w1840(const Call& c) { (void)c;     Value a2_16646 = c[0]; Value b_16647 = c[1]; 
return (({ Value t29895 = element(b_16647, 0.0); less(t29895, element(a2_16646, 0.0), 1); }) ? b_16647 : a2_16646);
}
// put5 49051
Value f1856(Value o_16874, Value M6_16875, double grey_16747, Value land_16754, Value dusty2_16749, double share__16748) { Globals& G = *now_; 
double g_16876 = (num(({ Value t30439 = ({ Value t30438 = element(o_16874, 0.0); add(t30438, element(o_16874, 1.0)); }); add(t30439, element(o_16874, 2.0)); })) / 3.0); double r_16877 = ({ Value t30441 = ({ const Value t30440[] = {element(o_16874, 0.0), Value(g_16876), Value(grey_16747)}; call(G.mix_25, undefined, t30440, uint32_t(3)); }); (num(t30441) * num(element(M6_16875, 0.0))); }); double e_16878 = ({ Value t30443 = ({ const Value t30442[] = {element(o_16874, 1.0), Value(g_16876), Value(grey_16747)}; call(G.mix_25, undefined, t30442, uint32_t(3)); }); (num(t30443) * num(element(M6_16875, 1.0))); }); double b_16879 = ({ Value t30445 = ({ const Value t30444[] = {element(o_16874, 2.0), Value(g_16876), Value(grey_16747)}; call(G.mix_25, undefined, t30444, uint32_t(3)); }); (num(t30445) * num(element(M6_16875, 2.0))); });
return listed({({ const Value t30446[] = {element(land_16754, 0.0), (truthy(dusty2_16749) ? ({ const Value t30447[] = {Value(r_16877), Value((g_16876 * 0.8)), Value((num(dusty2_16749) * 0.5))}; call(G.mix_25, undefined, t30447, uint32_t(3)); }) : Value(r_16877)), Value(share__16748)}; call(G.mix_25, undefined, t30446, uint32_t(3)); }), ({ const Value t30448[] = {element(land_16754, 1.0), (truthy(dusty2_16749) ? ({ const Value t30449[] = {Value(e_16878), Value((g_16876 * 0.62)), Value((num(dusty2_16749) * 0.5))}; call(G.mix_25, undefined, t30449, uint32_t(3)); }) : Value(e_16878)), Value(share__16748)}; call(G.mix_25, undefined, t30448, uint32_t(3)); }), ({ const Value t30450[] = {element(land_16754, 2.0), (truthy(dusty2_16749) ? ({ const Value t30451[] = {Value(b_16879), Value((g_16876 * 0.4)), Value((num(dusty2_16749) * 0.5))}; call(G.mix_25, undefined, t30451, uint32_t(3)); }) : Value(b_16879)), Value(share__16748)}; call(G.mix_25, undefined, t30450, uint32_t(3)); })});
}
// rimmed 49509
Value f1877(Value K_17140, Value ink_17141, Value a2_17142) { Globals& G = *now_; 
const Value t30818 = K_17140; needObject(t30818); Value c2_17143 = get(t30818, NM(127), SITE(19923)); Value L2_17144 = get(t30818, NM(97), SITE(19924)); Value css11_17145 = get(t30818, NM(359), SITE(19925)); Value mixc12_17146 = get(t30818, NM(360), SITE(19926)); Value box10_17147 = get(t30818, NM(259), SITE(19927)); Value right_17148 = get(t30818, NM(422), SITE(19928));
if (less(get(L2_17144, NM(353), SITE(19929)), Value(0.02), 0)) {
return ({ const Value t30819[] = {ink_17141, a2_17142}; call(css11_17145, undefined, t30819, uint32_t(2)); });
}
Value g_17149 = ({ const Value t30820 = c2_17143; ({ const Value t30821[] = {get(box10_17147, NM(0), SITE(19930)), Value(0.0), right_17148, Value(0.0)}; invoke(t30820, NM(66), SITE(19931), t30821, uint32_t(4)); }); }); Value S37_17150 = get(L2_17144, NM(301), SITE(19932));
{ double i_17151 = 0.0;
for (; (i_17151 <= 2.0); (i_17151 = (i_17151 + 1.0))) {
(void)({ const Value t30823 = g_17149; ({ const Value t30824[] = {Value((i_17151 / 2.0)), ({ const Value t30825[] = {({ const Value t30826[] = {ink_17141, get(L2_17144, NM(130), SITE(19933)), Value(({ Value t30829 = get(L2_17144, NM(353), SITE(19934)); (num(t30829) * num(({ const Value t30827[] = {Value((0.35 + ({ double t30828 = (0.45 * num(S37_17150)); (t30828 * (i_17151 - 1.0)); })))}; call(G.clamp_24, undefined, t30827, uint32_t(1)); }))); }))}; call(mixc12_17146, undefined, t30826, uint32_t(3)); }), a2_17142}; call(css11_17145, undefined, t30825, uint32_t(2)); })}; invoke(t30823, NM(68), SITE(19935), t30824, uint32_t(2)); }); });
} }
return g_17149;
}
// W6 51727
double f1971(double y_18117) { 
return (3.4 - ((2.7 * y_18117) / 30.0));
}
// ok2 52839
bool f2024(double X_18569, Box* near11_17303, Box* blocked_17309, Value bridges_17304, Box* stop2_17307, Box* tunnels_17305, Box* stations_17306) { Globals& G = *now_; 
return ((((!truthy(({ const Value t35373 = near11_17303->v; ({ const Value t35374[] = {Value(function(w2025, "", 1, {Value(X_18569)}, 2))}; invoke(t35373, NM(8), SITE(22784), t35374, uint32_t(1)); }); })) && !f2155(Value(X_18569), tunnels_17305, stations_17306)) && !truthy(({ const Value t35375 = bridges_17304; ({ const Value t35376[] = {Value(function(w2026, "", 1, {Value(X_18569)}, 2))}; invoke(t35375, NM(8), SITE(22785), t35376, uint32_t(1)); }); }))) && !truthy(({ const Value t35378 = stop2_17307->v; !truthy(t35378) ? t35378 : Value(({ double t35377 = std::fabs((X_18569 - num(get(stop2_17307->v, NM(283), SITE(22786))))); less(Value(t35377), add(get(G.STOP_570, NM(320), SITE(22787)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t35379 = near11_17303->v; ({ const Value t35380[] = {Value(function(w2027, "", 1, {Value(X_18569)}, 2))}; invoke(t35379, NM(8), SITE(22788), t35380, uint32_t(1)); }); })));
}
// function 50189
Value w2129(const Call& c) { (void)c;   Box* moves_19185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_19189 = c.fn->held_()[1];  Value a2_19190 = restArgs(c, 0); 
(void)(moves_19185->v = Value(true));
return ({ Arr* t36967 = array(1); spread(t36967, a2_19190); const Value t36967r = call(q2_19189, undefined, t36967->a, uint32_t(t36967->n)); keep(t36967); t36967r; });
}
// function 50697
Value w2162(const Call& c) { (void)c;   Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17169 = c.fn->held_()[1]; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17168 = c.fn->held_()[4]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_19330 = c[0]; 
Value X_19331 = ({ Value t37194 = get(i_19330, NM(283), SITE(23848)); f2104(t37194, get(i_19330, NM(298), SITE(23849)), carX_17194, s2_17190, f3_17188, dz_17180); }); double far6_19332 = Jmax(260.0, ({ double t37199 = (num(add(Value(150.0), ({ const Value t37198 = ({ Value t37196; t37196 = ({ const Value t37197 = get(get(world_17169, NM(287), SITE(23850)), NM(1467), SITE(23851)); if (t37197.none()) goto L37195; element(t37197, get(i_19330, NM(286), SITE(23852))); }); L37195: t37196; }); truthy(t37198) ? t37198 : Value(0.0); }))) * num(f3_17188->v)); (t37199 / num(add(get(i_19330, NM(298), SITE(23853)), dz_17180->v))); }));
return Value(((less(X_19331, Value((num(get(box10_17168, NM(0), SITE(23854))) - far6_19332)), 1) && less(X_19331, add(right_17198->v, Value(far6_19332)), 0)) || ({ double t37204 = std::fabs((num(get(i_19330, NM(283), SITE(23855))) - num(s2_17190->v))); less(Value(t37204), (equal(get(i_19330, NM(286), SITE(23859)), TX(1664)) ? Value(3200.0) : ({ const Value t37203 = ({ Value t37201; t37201 = ({ const Value t37202 = get(get(world_17169, NM(287), SITE(23856)), NM(1467), SITE(23857)); if (t37202.none()) goto L37200; element(t37202, get(i_19330, NM(286), SITE(23858))); }); L37200: t37201; }); truthy(t37203) ? t37203 : Value(0.0); })), 0); })));
}
// function 50925
Value w2178(const Call& c) { Globals& G = *now_; (void)c;   const Value z_19349 = c.fn->held_()[0]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19348 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17169 = c.fn->held_()[3];  Value X_19418 = c[0]; 
return (less(z_19349, Value(80.0), 1) ? ({ const Value t37240 = land_17185->v; ({ const Value t37241[] = {X_19418, ({ Value t37242 = G.Z3_1403; element(t37242, add(n3_19348->v, Value(1.0))); })}; invoke(t37240, NM(6), SITE(23878), t37241, uint32_t(2)); }); }) : ({ const Value t37243[] = {({ const Value t37244 = land_17185->v; ({ const Value t37245[] = {X_19418, Value(53.0)}; invoke(t37244, NM(6), SITE(23879), t37245, uint32_t(2)); }); }), ({ const Value t37246 = world_17169; ({ const Value t37247[] = {X_19418}; invoke(t37246, NM(481), SITE(23880), t37247, uint32_t(1)); }); }), Value(0.5)}; call(G.mix_25, undefined, t37243, uint32_t(3)); }));
}
// tar2 56638
Value f2359(Value K_20724) { Globals& G = *now_; 
const Value t39424 = K_20724; needObject(t39424); Value c2_20725 = get(t39424, NM(127), SITE(25151)); Value L2_20726 = get(t39424, NM(97), SITE(25152)); Value css11_20727 = get(t39424, NM(359), SITE(25153)); Value mixc12_20728 = get(t39424, NM(360), SITE(25154)); Value world_20729 = get(t39424, NM(308), SITE(25155)); Value PX_20730 = get(t39424, NM(419), SITE(25156)); Value PY_20731 = get(t39424, NM(420), SITE(25157)); Value X02_20732 = get(t39424, NM(306), SITE(25158)); Value X12_20733 = get(t39424, NM(307), SITE(25159)); Value FARS2_20734 = get(t39424, NM(1367), SITE(25160)); Value f3_20735 = get(t39424, NM(101), SITE(25161)); Value dz_20736 = get(t39424, NM(409), SITE(25162)); Value here3_20737 = get(t39424, NM(309), SITE(25163)); Value sd_20738 = get(world_20729, NM(296), SITE(25164));
if (truthy(get(here3_20737, NM(569), SITE(25165)))) {
return undefined;
}
Value b0_20740 = f2360(get(K_20724, NM(283), SITE(25166)), world_20729);
if (less(b0_20740, Value(0.05), 0)) {
return undefined;
}
Value fast_20741 = ({ const Value t39425[] = {Value((num(get(K_20724, NM(486), SITE(25167))) / 1.3))}; call(G.clamp_24, undefined, t39425, uint32_t(1)); }); double calm2_20742 = (1.0 - (0.8 * num(fast_20741))); double sm_20743 = (num(get(K_20724, NM(486), SITE(25168))) * 0.45); Value wet6_20745 = get(here3_20737, NM(603), SITE(25169));
if (less(b0_20740, Value(0.25), 1)) {
for (Walk t39426(listed({listed({add(FARS2_20734, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t39426.next();) { const Value t39427 = listOf(t39426.now()); Value z_20752 = element(t39427, 0.0); Value dir_20753 = element(t39427, 1.0); Value w_20754 = element(t39427, 2.0);
{
if (less(FARS2_20734, Value(40.0), 1)) {
break;
}
Value a2_20755 = Value(array()); double n0_20756 = std::floor((num(X02_20732) / 1.1)); double n1_20757 = std::ceil((num(X12_20733) / 1.1));
(void)({ const Value t39428 = c2_20725; invoke(t39428, NM(148), SITE(25170), nullptr, uint32_t(0)); });
{ double i_20758 = n0_20756;
for (; (i_20758 <= n1_20757); (i_20758 = (i_20758 + 1.0))) {
{
double X_20759 = (i_20758 * 1.1); double q2_20760 = (Jmax(0.0, ({ double t39433 = (num(w_20754) * num(f2360(Value(X_20759), world_20729))); (t39433 * ({ double t39432 = ((1.1 * num(({ const Value t39430[] = {sd_20738, Value(1320.0), Value(((X_20759 / 6.0) + (num(dir_20753) * 40.0)))}; call(G.noise_29, undefined, t39430, uint32_t(3)); }))) + 0.5); (t39432 + ((0.7 * num(({ const Value t39431[] = {sd_20738, Value(1321.0), Value((X_20759 / 1.7))}; call(G.noise_29, undefined, t39431, uint32_t(3)); }))) * calm2_20742)); })); })) * 1.7); double zz_20761 = (num(z_20752) - (num(dir_20753) * q2_20760));
(void)({ const Value t39434 = c2_20725; const Value t39435 = element(t39434, ((i_20758 > n0_20756) ? TX(56) : TX(57))); ({ const Value t39436[] = {({ const Value t39437[] = {Value(X_20759), Value(zz_20761)}; call(PX_20730, undefined, t39437, uint32_t(2)); }), ({ const Value t39438[] = {f2362(Value(X_20759), world_20729), Value(zz_20761)}; call(PY_20731, undefined, t39438, uint32_t(2)); })}; call(t39435, t39434, t39436, uint32_t(2)); }); });
(void)({ const Value t39439 = a2_20755; ({ const Value t39440[] = {Value(X_20759)}; invoke(t39439, NM(5), SITE(25171), t39440, uint32_t(1)); }); });
}
} }
for (Walk t39441(({ const Value t39442 = a2_20755; invoke(t39442, NM(160), SITE(25172), nullptr, uint32_t(0)); })); t39441.next();) { Value X_20762 = t39441.now();
(void)({ const Value t39443 = c2_20725; ({ const Value t39444[] = {({ const Value t39445[] = {X_20762, add(z_20752, Value((num(dir_20753) * 0.5)))}; call(PX_20730, undefined, t39445, uint32_t(2)); }), ({ const Value t39446[] = {f2362(X_20762, world_20729), add(z_20752, Value((num(dir_20753) * 0.5)))}; call(PY_20731, undefined, t39446, uint32_t(2)); })}; invoke(t39443, NM(62), SITE(25173), t39444, uint32_t(2)); }); });
}
(void)({ const Value t39447 = c2_20725; invoke(t39447, NM(158), SITE(25174), nullptr, uint32_t(0)); });
(void)({ const Value t39455 = ({ const Value t39448[] = {({ const Value t39449[] = {({ const Value t39450 = K_20724; ({ const Value t39451[] = {({ const Value t39452 = L2_20726; ({ const Value t39453[] = {({ const Value t39454[] = {G.RUST_1601, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet6_20745)))}; call(mixc12_20728, undefined, t39454, uint32_t(3)); })}; invoke(t39452, NM(393), SITE(25175), t39453, uint32_t(1)); }); })}; invoke(t39450, NM(405), SITE(25176), t39451, uint32_t(1)); }); }), get(K_20724, NM(479), SITE(25177)), Value(0.25)}; call(mixc12_20728, undefined, t39449, uint32_t(3)); })}; call(css11_20727, undefined, t39448, uint32_t(1)); }); set(c2_20725, NM(49), t39455, SITE(25178)); t39455; });
(void)({ const Value t39456 = c2_20725; invoke(t39456, NM(74), SITE(25179), nullptr, uint32_t(0)); });
if ((calm2_20742 > 0.4)) {
{
(void)({ const Value t39458 = ({ const Value t39457[] = {G.BLACK7_1558, Value((0.3 * calm2_20742))}; call(css11_20727, undefined, t39457, uint32_t(2)); }); set(c2_20725, NM(146), t39458, SITE(25180)); t39458; });
(void)({ const double t39459 = 0.7; set(c2_20725, NM(147), Value(t39459), SITE(25181)); t39459; });
(void)({ const Value t39460 = c2_20725; invoke(t39460, NM(150), SITE(25182), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_20746 = ({ const Value t39461[] = {Value(Jmax(num(wet6_20745), ({ double t39463 = (0.35 * (less(({ const Value t39462[] = {sd_20738, Value(1340.0), Value((num(get(K_20724, NM(283), SITE(25183))) / 9000.0))}; call(G.noise_29, undefined, t39462, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t39463 * (less(f2360(get(K_20724, NM(283), SITE(25184)), world_20729), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_27, undefined, t39461, uint32_t(3)); }); Value holes2_20747 = ({ const Value t39464[] = {world_20729, Value((num(X02_20732) - 2.0)), add(X12_20733, Value(2.0))}; call(G.holesOf_1188, undefined, t39464, uint32_t(3)); });

if (truthy(lengthOf(holes2_20747, SITE(25185)))) {
{
(void)f2363(1.25, 0.0, (0.3 * num(wet6_20745)), c2_20725, holes2_20747, f3_20735, dz_20736, PX_20730, PY_20731, sm_20743, world_20729);
(void)({ const Value t39470 = ({ const Value t39465[] = {({ const Value t39466[] = {({ const Value t39467 = L2_20726; ({ const Value t39468[] = {({ const Value t39469[] = {G.RUST_1601, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc12_20728, undefined, t39469, uint32_t(3)); })}; invoke(t39467, NM(393), SITE(25186), t39468, uint32_t(1)); }); }), get(L2_20726, NM(287), SITE(25187)), Value(0.3)}; call(mixc12_20728, undefined, t39466, uint32_t(3)); }), Value(((0.8 * calm2_20742) + 0.1))}; call(css11_20727, undefined, t39465, uint32_t(2)); }); set(c2_20725, NM(49), t39470, SITE(25188)); t39470; });
(void)({ const Value t39471 = c2_20725; invoke(t39471, NM(74), SITE(25189), nullptr, uint32_t(0)); });
(void)f2363(1.0, 0.0, (0.3 * num(wet6_20745)), c2_20725, holes2_20747, f3_20735, dz_20736, PX_20730, PY_20731, sm_20743, world_20729);
(void)({ const Value t39473 = ({ const Value t39472[] = {G.BLACK7_1558, Value(((0.55 * calm2_20742) + 0.1))}; call(css11_20727, undefined, t39472, uint32_t(2)); }); set(c2_20725, NM(49), t39473, SITE(25190)); t39473; });
(void)({ const Value t39474 = c2_20725; invoke(t39474, NM(74), SITE(25191), nullptr, uint32_t(0)); });
if (less(full_20746, Value(0.02), 1)) {
{
(void)f2363(0.92, 0.3, (0.3 * num(wet6_20745)), c2_20725, holes2_20747, f3_20735, dz_20736, PX_20730, PY_20731, sm_20743, world_20729);
(void)({ const Value t39475 = c2_20725; invoke(t39475, NM(54), SITE(25192), nullptr, uint32_t(0)); });
(void)({ const Value t39476 = full_20746; set(c2_20725, NM(72), t39476, SITE(25193)); t39476; });
(void)({ const Value t39478 = ({ const Value t39477[] = {K_20724}; call(G.sheen_1595, undefined, t39477, uint32_t(1)); }); set(c2_20725, NM(49), t39478, SITE(25194)); t39478; });
(void)({ const Value t39479 = c2_20725; invoke(t39479, NM(74), SITE(25195), nullptr, uint32_t(0)); });
(void)({ const Value t39480 = c2_20725; invoke(t39480, NM(61), SITE(25196), nullptr, uint32_t(0)); });
if ((less(get(here3_20737, NM(293), SITE(25197)), Value(0.1), 1) && (calm2_20742 > 0.4))) {
{
(void)({ const Value t39481 = c2_20725; invoke(t39481, NM(148), SITE(25198), nullptr, uint32_t(0)); });
for (Walk t39482(holes2_20747); t39482.next();) { const Value t39483 = listOf(t39482.now()); Value X_20773 = element(t39483, 0.0); Value z_20774 = element(t39483, 1.0); Value r_20775 = element(t39483, 2.0);
{
double m3_20776 = (num(f3_20735) / num(add(z_20774, dz_20736))); const Value t39485 = listOf(({ Value t39484 = get(K_20724, NM(90), SITE(25199)); f23(t39484, Value(1.6), Value(0.0), Value((num(X_20773) * 9.0))); })); Value t_20777 = element(t39485, 0.0); Value q2_20778 = element(t39485, 1.0); Value x_20779 = ({ const Value t39486[] = {add(X_20773, Value(((num(({ const Value t39487[] = {Value(1.0)}; call(q2_20778, undefined, t39487, uint32_t(1)); })) - 0.5) * num(r_20775)))), z_20774}; call(PX_20730, undefined, t39486, uint32_t(2)); }); Value y_20780 = ({ const Value t39488[] = {f2362(X_20773, world_20729), z_20774}; call(PY_20731, undefined, t39488, uint32_t(2)); });
(void)({ const Value t39489 = c2_20725; ({ const Value t39490[] = {add(x_20779, Value((((num(r_20775) * m3_20776) * num(t_20777)) * 0.6))), y_20780}; invoke(t39489, NM(149), SITE(25200), t39490, uint32_t(2)); }); });
(void)({ const Value t39491 = c2_20725; ({ const Value t39492[] = {x_20779, y_20780, Value((((num(r_20775) * m3_20776) * num(t_20777)) * 0.6)), Value((((num(r_20775) * m3_20776) * num(t_20777)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU33_1555)}; invoke(t39491, NM(170), SITE(25201), t39492, uint32_t(7)); }); });
}
}
(void)({ const Value t39495 = ({ const Value t39493[] = {({ const Value t39494[] = {get(L2_20726, NM(92), SITE(25202)), G.WHITE11_1556, Value(0.4)}; call(mixc12_20728, undefined, t39494, uint32_t(3)); }), Value(0.5)}; call(css11_20727, undefined, t39493, uint32_t(2)); }); set(c2_20725, NM(146), t39495, SITE(25203)); t39495; });
(void)({ const double t39496 = 0.7; set(c2_20725, NM(147), Value(t39496), SITE(25204)); t39496; });
(void)({ const Value t39497 = c2_20725; invoke(t39497, NM(150), SITE(25205), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_20746, Value(0.15), 1) && (std::fabs(num(get(K_20724, NM(321), SITE(25206)))) > 3.0))) {
for (Walk t39498(holes2_20747); t39498.next();) { const Value t39499 = listOf(t39498.now()); Value X_20781 = element(t39499, 0.0); Value z_20782 = element(t39499, 1.0); Value r_20783 = element(t39499, 2.0);
{
double u_20784 = (({ double t39500 = (num(get(K_20724, NM(824), SITE(25207))) - num(X_20781)); (t39500 / Jmax(4.0, num(get(K_20724, NM(321), SITE(25208))))); }) + 0.04);
if ((((std::fabs(({ double t39502 = (num(z_20782) - 30.0); (t39502 - num(({ const Value t39501 = get(get(K_20724, NM(310), SITE(25209)), NM(829), SITE(25210)); truthy(t39501) ? t39501 : Value(0.0); }))); })) > 1.3) || (u_20784 < 0.0)) || (u_20784 > 0.42))) {
continue;
}
double m3_20785 = (num(f3_20735) / num(add(z_20782, dz_20736))); Value x_20786 = ({ const Value t39503[] = {X_20781, z_20782}; call(PX_20730, undefined, t39503, uint32_t(2)); }); Value y_20787 = ({ const Value t39504[] = {f2362(X_20781, world_20729), z_20782}; call(PY_20731, undefined, t39504, uint32_t(2)); }); Value P14_20788 = ({ const Value t39505[] = {K_20724, x_20786, y_20787, Value(m3_20785), TX(26)}; call(G.pen3_1566, undefined, t39505, uint32_t(5)); });
(void)({ const Value t39506 = c2_20725; invoke(t39506, NM(148), SITE(25211), nullptr, uint32_t(0)); });
{ double q2_20789 = 0.0;
for (; (q2_20789 < 16.0); (q2_20789 = (q2_20789 + 1.0))) {
{
double a2_20790 = ((-0.95) + (1.9 * num(({ const Value t39508[] = {Value(q2_20789), Value(double(i32(num(X_20781)) | i32(0.0)))}; call(G.hash_28, undefined, t39508, uint32_t(2)); })))); double sp_20791 = ({ double t39511 = (2.0 + (3.4 * num(({ const Value t39509[] = {Value(q2_20789), Value(double(i32(num(X_20781)) | i32(0.0))), Value(1.0)}; call(G.hash_28, undefined, t39509, uint32_t(3)); })))); (t39511 * num(({ const Value t39510[] = {Value((num(get(K_20724, NM(321), SITE(25212))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp_24, undefined, t39510, uint32_t(3)); }))); }); double px3_20792 = ((((std::sin(a2_20790) * sp_20791) * u_20784) * 1.6) + (num(r_20783) * a2_20790)); double py2_20793 = (((std::cos(a2_20790) * sp_20791) * u_20784) - ((4.9 * u_20784) * u_20784));
if ((py2_20793 > 0.0)) {
(void)({ const Value t39512 = c2_20725; ({ const Value t39513[] = {({ const Value t39514 = P14_20788; ({ const Value t39515[] = {Value(px3_20792)}; invoke(t39514, NM(300), SITE(25213), t39515, uint32_t(1)); }); }), ({ const Value t39516 = P14_20788; ({ const Value t39517[] = {Value(py2_20793)}; invoke(t39516, NM(367), SITE(25214), t39517, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t39512, NM(391), SITE(25215), t39513, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t39521 = ({ const Value t39518[] = {({ const Value t39519[] = {get(L2_20726, NM(399), SITE(25216)), ({ const Value t39520[] = {get(L2_20726, NM(92), SITE(25217)), G.WHITE11_1556, Value(0.6)}; call(mixc12_20728, undefined, t39520, uint32_t(3)); }), Value(0.5)}; call(mixc12_20728, undefined, t39519, uint32_t(3)); }), Value(0.85)}; call(css11_20727, undefined, t39518, uint32_t(2)); }); set(c2_20725, NM(49), t39521, SITE(25218)); t39521; });
(void)({ const Value t39522 = c2_20725; invoke(t39522, NM(74), SITE(25219), nullptr, uint32_t(0)); });
(void)({ const Value t39523[] = {K_20724, x_20786, Value((num(y_20787) - (0.3 * m3_20785))), Value(((1.0 + (4.0 * u_20784)) * m3_20785)), ({ const Value t39524[] = {get(L2_20726, NM(399), SITE(25220)), G.WHITE11_1556, Value(0.3)}; call(mixc12_20728, undefined, t39524, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_20784 / 0.42))) * num(full_20746)))}; call(G.glow_1567, undefined, t39523, uint32_t(6)); });
}
}
}
if (((less(b0_20740, Value(0.5), 1) && (calm2_20742 > 0.35)) && less(FARS2_20734, Value(40.0), 0))) {
{
(void)({ const Value t39525 = c2_20725; invoke(t39525, NM(148), SITE(25221), nullptr, uint32_t(0)); });
{ double i_20794 = std::floor((num(X02_20732) / 1.3));
for (; ({ double t39527 = i_20794; (t39527 < (num(X12_20733) / 1.3)); }); (i_20794 = (i_20794 + 1.0))) {
{
if (({ Value t39529 = ({ const Value t39528[] = {sd_20738, Value(1350.0), Value(i_20794)}; call(G.hash_28, undefined, t39528, uint32_t(3)); }); less(t39529, Value((num(f2360(Value((i_20794 * 1.3)), world_20729)) * 0.5)), 1); })) {
continue;
}
double X_20795 = (num(({ double t39531 = i_20794; add(Value(t39531), ({ const Value t39530[] = {sd_20738, Value(1351.0), Value(i_20794)}; call(G.hash_28, undefined, t39530, uint32_t(3)); })); })) * 1.3); double z_20796 = ({ double t39533 = (num(FARS2_20734) - 0.1); (t39533 - (0.7 * num(({ const Value t39532[] = {sd_20738, Value(1352.0), Value(i_20794)}; call(G.hash_28, undefined, t39532, uint32_t(3)); })))); }); double m3_20797 = (num(f3_20735) / num(add(Value(z_20796), dz_20736))); Value x_20798 = ({ const Value t39534[] = {Value(X_20795), Value(z_20796)}; call(PX_20730, undefined, t39534, uint32_t(2)); }); Value y_20799 = ({ const Value t39535[] = {f2362(Value(X_20795), world_20729), Value(z_20796)}; call(PY_20731, undefined, t39535, uint32_t(2)); }); double t_20800 = ((0.12 + (0.4 * num(({ const Value t39536[] = {sd_20738, Value(1353.0), Value(i_20794)}; call(G.hash_28, undefined, t39536, uint32_t(3)); })))) * m3_20797);
{ double e_20801 = (-2.0);
for (; (e_20801 < 3.0); (e_20801 = (e_20801 + 1.0))) {
{
(void)({ const Value t39538 = c2_20725; ({ const Value t39539[] = {x_20798, y_20799}; invoke(t39538, NM(149), SITE(25222), t39539, uint32_t(2)); }); });
(void)({ const Value t39540 = c2_20725; ({ const Value t39541[] = {add(x_20798, Value((e_20801 * 1.2))), Value((num(y_20799) - (t_20800 * 0.7))), ({ Value t39543 = add(x_20798, Value((e_20801 * 2.4))); add(t39543, Value((std::sin(({ double t39542 = (num(get(K_20724, NM(90), SITE(25223))) * 1.4); (t39542 + i_20794); })) * 0.5))); }), Value((num(y_20799) - (t_20800 * (1.0 - (0.1 * std::fabs(e_20801))))))}; invoke(t39540, NM(157), SITE(25224), t39541, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t39548 = ({ const Value t39544[] = {({ const Value t39545[] = {({ const Value t39546 = L2_20726; ({ const Value t39547[] = {listed({Value(104.0), Value(146.0), Value(58.0)})}; invoke(t39546, NM(393), SITE(25225), t39547, uint32_t(1)); }); }), get(L2_20726, NM(287), SITE(25226)), Value(0.1)}; call(mixc12_20728, undefined, t39545, uint32_t(3)); }), Value((0.9 * calm2_20742))}; call(css11_20727, undefined, t39544, uint32_t(2)); }); set(c2_20725, NM(146), t39548, SITE(25227)); t39548; });
(void)({ const double t39549 = 1.0; set(c2_20725, NM(147), Value(t39549), SITE(25228)); t39549; });
(void)({ const Value t39550 = c2_20725; invoke(t39550, NM(150), SITE(25229), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2359(const Call& c) { (void)c;  return Value(f2359(c[0])); }
// paint4 58904
Value f2385(Value c2_20979, double al_20998, Value x_20990, double u_20991, Value base9_20994, Value css11_20981, Value rock2_21000, Value mixc12_20982, Value L2_20980, Value d_20993, Value snow2_21001, Value far6_20986, double sun_20996) { Globals& G = *now_; 
(void)({ const Value t40152 = c2_20979; invoke(t40152, NM(54), SITE(25591), nullptr, uint32_t(0)); });
(void)({ const Value t40153 = c2_20979; const Value t40155 = get(t40153, NM(72), SITE(25592)); const double t40156 = (num(t40155) * al_20998); set(t40153, NM(72), Value(t40156), SITE(25593)); t40156; });
double R3_21014 = 24.0; double n3_21015 = 90.0;
(void)({ const Value t40157 = c2_20979; invoke(t40157, NM(148), SITE(25594), nullptr, uint32_t(0)); });
{ double i_21021 = 0.0;
for (; (i_21021 <= n3_21015); (i_21021 = (i_21021 + 1.0))) {
(void)({ const Value t40159 = c2_20979; const Value t40160 = element(t40159, (truthy(i_21021) ? TX(56) : TX(57))); ({ const Value t40161[] = {add(x_20990, Value((f2386(i_21021, n3_21015, R3_21014) * u_20991))), Value(f2383((f2384(Value(f2386(i_21021, n3_21015, R3_21014)), far6_20986) - 380.0), base9_20994, u_20991))}; call(t40160, t40159, t40161, uint32_t(2)); }); });
} }
(void)({ const Value t40162 = c2_20979; ({ const Value t40163[] = {add(x_20990, Value((R3_21014 * u_20991))), add(base9_20994, Value(40.0))}; invoke(t40162, NM(62), SITE(25595), t40163, uint32_t(2)); }); });
(void)({ const Value t40164 = c2_20979; ({ const Value t40165[] = {Value((num(x_20990) - (R3_21014 * u_20991))), add(base9_20994, Value(40.0))}; invoke(t40164, NM(62), SITE(25596), t40165, uint32_t(2)); }); });
(void)({ const Value t40166 = c2_20979; invoke(t40166, NM(158), SITE(25597), nullptr, uint32_t(0)); });
Value g_21017 = ({ const Value t40167 = c2_20979; ({ const Value t40168[] = {Value(0.0), Value(f2383(3400.0, base9_20994, u_20991)), Value(0.0), add(base9_20994, Value(6.0))}; invoke(t40167, NM(66), SITE(25598), t40168, uint32_t(4)); }); });
(void)({ const Value t40169 = g_21017; ({ const Value t40170[] = {Value(0.0), ({ const Value t40171[] = {rock2_21000}; call(css11_20981, undefined, t40171, uint32_t(1)); })}; invoke(t40169, NM(68), SITE(25599), t40170, uint32_t(2)); }); });
(void)({ const Value t40172 = g_21017; ({ const Value t40173[] = {Value(0.6), ({ const Value t40174[] = {({ const Value t40175[] = {rock2_21000, get(L2_20980, NM(399), SITE(25600)), Value(0.12)}; call(mixc12_20982, undefined, t40175, uint32_t(3)); })}; call(css11_20981, undefined, t40174, uint32_t(1)); })}; invoke(t40172, NM(68), SITE(25601), t40173, uint32_t(2)); }); });
(void)({ const Value t40176 = g_21017; ({ const Value t40177[] = {Value(1.0), ({ const Value t40178[] = {({ const Value t40179[] = {rock2_21000, get(L2_20980, NM(399), SITE(25602)), Value(0.55)}; call(mixc12_20982, undefined, t40179, uint32_t(3)); })}; call(css11_20981, undefined, t40178, uint32_t(1)); })}; invoke(t40176, NM(68), SITE(25603), t40177, uint32_t(2)); }); });
(void)({ const Value t40180 = g_21017; set(c2_20979, NM(49), t40180, SITE(25604)); t40180; });
(void)({ const Value t40181 = c2_20979; invoke(t40181, NM(74), SITE(25605), nullptr, uint32_t(0)); });
Value line8_21018 = ({ const Value t40182[] = {d_20993}; call(G.snowOn2_1696, undefined, t40182, uint32_t(1)); });
if (less(line8_21018, Value(3780.0), 0)) {
{
(void)({ const Value t40183 = c2_20979; invoke(t40183, NM(148), SITE(25606), nullptr, uint32_t(0)); });
Value l_21022 = Value(array());
{ double i_21023 = 0.0;
for (; (i_21023 <= n3_21015); (i_21023 = (i_21023 + 1.0))) {
{
double r_21024 = f2386(i_21023, n3_21015, R3_21014);
if (({ double t40185 = f2384(Value(r_21024), far6_20986); (t40185 > (num(line8_21018) - 260.0)); })) {
(void)({ const Value t40186 = l_21022; ({ const Value t40187[] = {Value(r_21024)}; invoke(t40186, NM(5), SITE(25607), t40187, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_21022, SITE(25608)), Value(2.0), 1)) {
{
(void)({ const Value t40188 = l_21022; ({ const Value t40189[] = {Value(function(w2387, "", 2, {c2_20979, x_20990, Value(u_20991), far6_20986, base9_20994}, 2))}; invoke(t40188, NM(12), SITE(25609), t40189, uint32_t(1)); }); });
Value a2_21025 = element(l_21022, 0.0); Value b_21026 = ({ const Value t40190 = l_21022; ({ const Value t40191[] = {Value((-1.0))}; invoke(t40190, NM(6), SITE(25610), t40191, uint32_t(1)); }); }); double k_21027 = 46.0;
{ double i_21030 = k_21027;
for (; (i_21030 >= 0.0); (i_21030 = (i_21030 - 1.0))) {
{
Value r_21031 = ({ const Value t40193[] = {a2_21025, b_21026, Value((i_21030 / k_21027))}; call(G.mix_25, undefined, t40193, uint32_t(3)); }); double t_21032 = (truthy(double(i32(i_21030) & i32(1.0))) ? 1.0 : 0.0); double h4_21033 = ({ double t40197 = f2384(r_21031, far6_20986); Jmin(t40197, num(({ Value t40196 = add(line8_21018, Value(((truthy(t_21032) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t40194[] = {Value(9.0), Value(i_21030)}; call(G.hash_28, undefined, t40194, uint32_t(2)); }))))))); add(t40196, Value((160.0 * num(({ const Value t40195[] = {Value(3.0), Value(8.0), Value((num(r_21031) * 2.0))}; call(G.noise_29, undefined, t40195, uint32_t(3)); }))))); }))); });
(void)({ const Value t40198 = c2_20979; ({ const Value t40199[] = {add(x_20990, Value(({ double t40201 = (num(r_21031) * u_20991); (t40201 * num(({ const Value t40200[] = {Value(0.9), Value(1.0), Value(t_21032)}; call(G.mix_25, undefined, t40200, uint32_t(3)); }))); }))), Value(f2383((h4_21033 - 380.0), base9_20994, u_20991))}; invoke(t40198, NM(62), SITE(25611), t40199, uint32_t(2)); }); });
}
} }
(void)({ const Value t40202 = c2_20979; invoke(t40202, NM(158), SITE(25612), nullptr, uint32_t(0)); });
(void)({ const Value t40204 = ({ const Value t40203[] = {snow2_21001}; call(css11_20981, undefined, t40203, uint32_t(1)); }); set(c2_20979, NM(49), t40204, SITE(25613)); t40204; });
(void)({ const Value t40205 = c2_20979; invoke(t40205, NM(74), SITE(25614), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far6_20986)) {
{
(void)({ const Value t40206 = c2_20979; invoke(t40206, NM(148), SITE(25615), nullptr, uint32_t(0)); });
{ double i_21034 = 0.0;
for (; (i_21034 <= 30.0); (i_21034 = (i_21034 + 1.0))) {
{
double r_21035 = ((i_21034 / 30.0) * 9.0);
(void)({ const Value t40208 = c2_20979; const Value t40209 = element(t40208, (truthy(i_21034) ? TX(56) : TX(57))); ({ const Value t40210[] = {Value((num(x_20990) - ((sun_20996 * r_21035) * u_20991))), Value(f2383((f2384(Value(((-sun_20996) * r_21035)), far6_20986) - 380.0), base9_20994, u_20991))}; call(t40209, t40208, t40210, uint32_t(2)); }); });
}
} }
(void)({ const Value t40211 = c2_20979; ({ const Value t40212[] = {Value((num(x_20990) - ((sun_20996 * 3.2) * u_20991))), base9_20994}; invoke(t40211, NM(62), SITE(25616), t40212, uint32_t(2)); }); });
(void)({ const Value t40213 = c2_20979; ({ const Value t40214[] = {add(x_20990, Value(((sun_20996 * 0.5) * u_20991))), base9_20994}; invoke(t40213, NM(62), SITE(25617), t40214, uint32_t(2)); }); });
(void)({ const Value t40215 = c2_20979; ({ const Value t40216[] = {Value((num(x_20990) - ((sun_20996 * 0.5) * u_20991))), Value(f2383(1700.0, base9_20994, u_20991))}; invoke(t40215, NM(62), SITE(25618), t40216, uint32_t(2)); }); });
(void)({ const Value t40217 = c2_20979; ({ const Value t40218[] = {add(x_20990, Value(((sun_20996 * 0.12) * u_20991))), Value(f2383(2700.0, base9_20994, u_20991))}; invoke(t40217, NM(62), SITE(25619), t40218, uint32_t(2)); }); });
(void)({ const Value t40219 = c2_20979; invoke(t40219, NM(158), SITE(25620), nullptr, uint32_t(0)); });
(void)({ const Value t40223 = ({ const Value t40220[] = {({ const Value t40221[] = {rock2_21000, ({ const Value t40222[] = {get(L2_20980, NM(38), SITE(25621)), get(L2_20980, NM(287), SITE(25622)), Value(0.4)}; call(mixc12_20982, undefined, t40222, uint32_t(3)); }), Value(0.5)}; call(mixc12_20982, undefined, t40221, uint32_t(3)); }), Value(((0.3 * num(get(L2_20980, NM(388), SITE(25623)))) + 0.1))}; call(css11_20981, undefined, t40220, uint32_t(2)); }); set(c2_20979, NM(49), t40223, SITE(25624)); t40223; });
(void)({ const Value t40224 = c2_20979; invoke(t40224, NM(74), SITE(25625), nullptr, uint32_t(0)); });
(void)({ const Value t40225 = c2_20979; invoke(t40225, NM(148), SITE(25626), nullptr, uint32_t(0)); });
{ double i_21036 = 0.0;
for (; (i_21036 < 13.0); (i_21036 = (i_21036 + 1.0))) {
{
double q2_21037 = (((i_21036 / 12.0) * 2.0) - 1.0); double r0_21038 = (q2_21037 * 0.9); double r12_21039 = (q2_21037 * (2.4 + (1.4 * num(({ const Value t40227[] = {Value(4.0), Value(i_21036)}; call(G.hash_28, undefined, t40227, uint32_t(2)); }))))); double h0_21040 = ({ double t40229 = ((f2384(Value(r0_21038), far6_20986) - 380.0) - 250.0); (t40229 - (300.0 * num(({ const Value t40228[] = {Value(5.0), Value(i_21036)}; call(G.hash_28, undefined, t40228, uint32_t(2)); })))); });
(void)({ const Value t40230 = c2_20979; ({ const Value t40231[] = {add(x_20990, Value((r0_21038 * u_20991))), Value(f2383(Jmin(h0_21040, (f2384(Value(r0_21038), far6_20986) - 420.0)), base9_20994, u_20991))}; invoke(t40230, NM(149), SITE(25627), t40231, uint32_t(2)); }); });
(void)({ const Value t40232 = c2_20979; ({ const Value t40233[] = {add(x_20990, Value((r12_21039 * u_20991))), Value(f2383(({ double t40235 = (f2384(Value(r12_21039), far6_20986) - 520.0); Jmin(t40235, ((h0_21040 - 700.0) - (500.0 * num(({ const Value t40234[] = {Value(6.0), Value(i_21036)}; call(G.hash_28, undefined, t40234, uint32_t(2)); }))))); }), base9_20994, u_20991))}; invoke(t40232, NM(62), SITE(25628), t40233, uint32_t(2)); }); });
}
} }
(void)({ const Value t40238 = ({ const Value t40236[] = {({ const Value t40237[] = {rock2_21000, get(L2_20980, NM(38), SITE(25629)), Value(0.5)}; call(mixc12_20982, undefined, t40237, uint32_t(3)); }), Value(0.22)}; call(css11_20981, undefined, t40236, uint32_t(2)); }); set(c2_20979, NM(146), t40238, SITE(25630)); t40238; });
(void)({ const double t40239 = 0.9; set(c2_20979, NM(147), Value(t40239), SITE(25631)); t40239; });
(void)({ const Value t40240 = c2_20979; invoke(t40240, NM(150), SITE(25632), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40241 = c2_20979; invoke(t40241, NM(61), SITE(25633), nullptr, uint32_t(0)); });
return undefined;
}
// tea 59053
Value f2395(Value K_21107, Value n3_21108, Value z_21109, Value i0_21110, Value N8_21111, Value x02_21112, Value dx_21113, Value SP_21114, Value Y_21115) { Globals& G = *now_; 
const Value t40369 = K_21107; needObject(t40369); Value c2_21116 = get(t40369, NM(127), SITE(25703)); Value L2_21117 = get(t40369, NM(97), SITE(25704)); Value css11_21118 = get(t40369, NM(359), SITE(25705)); Value mixc12_21119 = get(t40369, NM(360), SITE(25706)); Value world_21120 = get(t40369, NM(308), SITE(25707)); Value land_21121 = get(t40369, NM(287), SITE(25708)); Value PY_21122 = get(t40369, NM(420), SITE(25709)); Value tone3_21123 = get(t40369, NM(408), SITE(25710)); Value z2_21124 = ({ Value t40370 = G.ROWS5_1638; element(t40370, add(n3_21108, Value(1.0))); }); Value sd_21125 = get(world_21120, NM(296), SITE(25711)); double dx2_21126 = ({ double t40371 = (num(get(K_21107, NM(1444), SITE(25712))) * num(z2_21124)); (t40371 / num(get(K_21107, NM(101), SITE(25713)))); }); Value flush2_21127 = ({ const Value t40372[] = {({ const Value t40373[] = {K_21107}; call(G.dayOf2_1640, undefined, t40373, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span3_1644, undefined, t40372, uint32_t(5)); }); Value H22_21128 = Value(array()); Value ok2_21129 = Value(array());
bool any2_21130 = false;
{ double i_21137 = 0.0;
for (; less(Value(i_21137), N8_21111, 0); (i_21137 = (i_21137 + 1.0))) {
{
double X_21138 = (num(add(i0_21110, Value(i_21137))) * num(dx_21113)); Value x_21139 = add(x02_21112, Value((i_21137 * num(SP_21114)))); Value X2_21140 = ({ Value t40379 = get(K_21107, NM(283), SITE(25714)); add(t40379, Value(({ double t40378 = ({ double t40377 = (num(x_21139) - num(({ const Value t40375 = K_21107; ({ const Value t40376[] = {get(K_21107, NM(283), SITE(25715)), z2_21124}; invoke(t40375, NM(419), SITE(25716), t40376, uint32_t(2)); }); }))); (t40377 * num(add(z2_21124, get(K_21107, NM(409), SITE(25717))))); }); (t40378 / num(get(K_21107, NM(101), SITE(25718)))); }))); });
(void)({ double t40386 = i_21137; ({ const Value t40385 = ({ const Value t40380[] = {({ Value t40384 = get(({ Value t40381 = get(land_21121, NM(704), SITE(25719)); element(t40381, add(n3_21108, Value(1.0))); }), NM(103), SITE(25720)); element(t40384, ({ const Value t40382 = land_21121; ({ const Value t40383[] = {add(n3_21108, Value(1.0)), get(K_21107, NM(101), SITE(25721)), Value(Jround((num(X2_21140) / dx2_21126)))}; invoke(t40382, NM(1353), SITE(25722), t40383, uint32_t(3)); }); })); }), z2_21124}; call(PY_21122, undefined, t40380, uint32_t(2)); }); put(H22_21128, Value(t40386), t40385); t40385; }); });
Value a2_21141 = ({ const Value t40387 = world_21120; ({ const Value t40388[] = {Value(X_21138), Value(function(w2396, "", 1, {}, 2))}; invoke(t40387, NM(424), SITE(25723), t40388, uint32_t(2)); }); });
(void)({ double t40394 = i_21137; ({ const Value t40393 = ((less(a2_21141, Value(0.5), 1) && ({ Value t40392 = element(H22_21128, i_21137); less(t40392, add(element(Y_21115, i_21137), Value(2.5)), 1); })) ? ({ const Value t40389[] = {({ Value t40391 = ({ const Value t40390[] = {sd_21125, add(Value(3500.0), n3_21108), Value((X_21138 / (90.0 + (num(z_21109) * 0.5))))}; call(G.noise_29, undefined, t40390, uint32_t(3)); }); add(t40391, Value((num(a2_21141) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_27, undefined, t40389, uint32_t(3)); }) : Value(0.0)); put(ok2_21129, Value(t40394), t40393); t40393; }); });
if (less(element(ok2_21129, i_21137), Value(0.0), 1)) {
(void)(any2_21130 = true);
}
}
} }
if (!any2_21130) {
return undefined;
}
Value col_21132 = ({ const Value t40395[] = {z_21109, ({ const Value t40396 = K_21107; ({ const Value t40397[] = {({ const Value t40398 = L2_21117; ({ const Value t40399[] = {({ const Value t40400[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_21127)))}; call(G.rgb3_1647, undefined, t40400, uint32_t(3)); })}; invoke(t40398, NM(393), SITE(25724), t40399, uint32_t(1)); }); }), Value(1.0)}; invoke(t40396, NM(405), SITE(25725), t40397, uint32_t(2)); }); })}; call(tone3_21123, undefined, t40395, uint32_t(2)); }); Value dk_21133 = ({ const Value t40401[] = {({ const Value t40402[] = {({ const Value t40403[] = {z_21109, ({ const Value t40404 = L2_21117; ({ const Value t40405[] = {listed({Value(44.0), Value(66.0), Value(38.0)})}; invoke(t40404, NM(393), SITE(25726), t40405, uint32_t(1)); }); })}; call(tone3_21123, undefined, t40403, uint32_t(2)); }), get(L2_21117, NM(287), SITE(25727)), Value(0.2)}; call(mixc12_21119, undefined, t40402, uint32_t(3)); })}; call(css11_21118, undefined, t40401, uint32_t(1)); }); Value top2_21134 = ({ const Value t40406[] = {({ const Value t40407[] = {col_21132, ({ const Value t40408 = L2_21117; ({ const Value t40409[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t40408, NM(351), SITE(25728), t40409, uint32_t(1)); }); }), Value((0.28 * num(get(L2_21117, NM(389), SITE(25729)))))}; call(mixc12_21119, undefined, t40407, uint32_t(3)); })}; call(css11_21118, undefined, t40406, uint32_t(1)); });
(void)f2397(Value(function(w2398, "", 1, {c2_21116, x02_21112, SP_21114, Y_21115, H22_21128, css11_21118, col_21132}, 2)), N8_21111, ok2_21129);
Value G14_21135 = ({ const Value t40410[] = {Value(Jround((({ double t40411 = (less(z2_21124, Value(60.0), 0) ? 9.0 : 7.0); (t40411 * ((num(z_21109) / num(z2_21124)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp_24, undefined, t40410, uint32_t(3)); });
for (Walk t40412(listed({listed({Value(0.0), dk_21133, Value(1.0)}), listed({Value((-0.32)), top2_21134, Value(0.55)})})); t40412.next();) { const Value t40413 = listOf(t40412.now()); Value o_21151 = element(t40413, 0.0); Value st4_21152 = element(t40413, 1.0); Value w_21153 = element(t40413, 2.0);
{
(void)({ const Value t40414 = c2_21116; invoke(t40414, NM(148), SITE(25730), nullptr, uint32_t(0)); });
(void)f2397(Value(function(w2401, "", 1, {G14_21135, o_21151, Y_21115, H22_21128, c2_21116, x02_21112, SP_21114, sd_21125, n3_21108, i0_21110, dx_21113, z_21109}, 2)), N8_21111, ok2_21129);
(void)({ const Value t40415 = st4_21152; set(c2_21116, NM(146), t40415, SITE(25731)); t40415; });
(void)({ const double t40416 = (truthy(o_21151) ? 0.5 : 0.75); set(c2_21116, NM(72), Value(t40416), SITE(25732)); t40416; });
(void)({ const double t40420 = (num(({ const Value t40417[] = {Value((({ double t40419 = ({ double t40418 = (truthy(o_21151) ? 0.34 : 0.5); (t40418 * num(get(K_21107, NM(101), SITE(25733)))); }); (t40419 / num(add(z2_21124, get(K_21107, NM(409), SITE(25734))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp_24, undefined, t40417, uint32_t(3)); })) * num(w_21153)); set(c2_21116, NM(147), Value(t40420), SITE(25735)); t40420; });
(void)({ const Value t40421 = c2_21116; invoke(t40421, NM(150), SITE(25736), nullptr, uint32_t(0)); });
(void)({ const double t40422 = 1.0; set(c2_21116, NM(72), Value(t40422), SITE(25737)); t40422; });
}
}
if (less(z_21109, Value(480.0), 2)) {
{
double m3_21161 = ({ Value t40423 = get(K_21107, NM(101), SITE(25738)); (num(t40423) / num(add(z_21109, get(K_21107, NM(409), SITE(25739))))); }); double Q_21162 = 46.0;
{ double j_21163 = std::floor(((num(i0_21110) * num(dx_21113)) / Q_21162));
for (; ({ double t40425 = j_21163; (t40425 <= (((num(add(i0_21110, N8_21111)) * num(dx_21113)) / Q_21162) + 1.0)); }); (j_21163 = (j_21163 + 1.0))) {
{
double X_21164 = (({ double t40427 = j_21163; (t40427 + (0.6 * num(({ const Value t40426[] = {sd_21125, add(Value(3520.0), n3_21108), Value(j_21163)}; call(G.hash_28, undefined, t40426, uint32_t(3)); })))); }) * Q_21162); double i_21165 = (Jround((X_21164 / num(dx_21113))) - num(i0_21110));
if ((((i_21165 < 1.0) || (i_21165 >= (num(N8_21111) - 1.0))) || less(element(ok2_21129, i_21165), Value(0.5), 0))) {
continue;
}
Value P14_21166 = ({ const Value t40428[] = {K_21107, add(x02_21112, Value((i_21165 * num(SP_21114)))), add(element(Y_21115, i_21165), Value(2.0)), Value(m3_21161), ({ const Value t40429[] = {get(K_21107, NM(92), SITE(25740)), Value(0.5)}; call(css11_21118, undefined, t40429, uint32_t(2)); })}; call(G.pen4_1643, undefined, t40428, uint32_t(5)); }); Value q2_21167 = ({ const Value t40430[] = {({ const Value t40431[] = {z_21109, ({ const Value t40432 = L2_21117; ({ const Value t40433[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t40432, NM(393), SITE(25741), t40433, uint32_t(1)); }); })}; call(tone3_21123, undefined, t40431, uint32_t(2)); })}; call(css11_21118, undefined, t40430, uint32_t(1)); }); Value a2_21168 = ({ const Value t40434 = K_21107; ({ const Value t40435[] = {add(add(add(TX(1767), Value(j_21163)), TX(255)), n3_21108), Value((1.4 * (less(get(get(K_21107, NM(309), SITE(25742)), NM(294), SITE(25743)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t40434, NM(478), SITE(25744), t40435, uint32_t(2)); }); });
(void)({ const Value t40436 = P14_21166; ({ const Value t40437[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_21167, Value(Jmax(1.0, (0.16 * m3_21161)))}; invoke(t40436, NM(372), SITE(25745), t40437, uint32_t(3)); }); });
if ((m3_21161 > 1.2)) {
(void)({ const Value t40438 = P14_21166; ({ const Value t40439[] = {({ const Value t40440 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t40441[] = {Value(function(w2402, "", 1, {a2_21168}, 2))}; invoke(t40440, NM(41), SITE(25746), t40441, uint32_t(1)); }); }), q2_21167, Value(Jmax(0.8, (0.1 * m3_21161)))}; invoke(t40438, NM(372), SITE(25747), t40439, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// dice5 59116
Value f2403(Value world_21170, Value n3_21171, double i_21172, double X_21173) { Globals& G = *now_; 
Value M6_21174 = ({ const Value t40471 = ({ const Value t40474 = world_21170; Value t40473 = get(t40474, NM(1504), SITE(25758)); if (!truthy(t40473)) { t40473 = Value(object()); set(t40474, NM(1504), t40473, SITE(25759)); } t40473; }); const Value t40472 = n3_21171; Value t40470 = element(t40471, t40472); if (!truthy(t40470)) { t40470 = made(SHAPE(301), {({ const Value t40476 = ({ const Value t40475[] = {Value(1024.0)}; construct(global(NM(1112), SITE(25760)), t40475, uint32_t(1)); }); ({ const Value t40477[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t40476, NM(74), SITE(25761), t40477, uint32_t(1)); }); }), Value(array())}); put(t40471, t40472, t40470); } t40470; }); double at11_21175 = double(i32(i_21172) & i32(1023.0));
if (equal(element(get(M6_21174, NM(302), SITE(25762)), at11_21175), Value(i_21172))) {
return element(get(M6_21174, NM(321), SITE(25763)), at11_21175);
}
Value sd_21176 = get(world_21170, NM(296), SITE(25764));
(void)({ const double t40478 = i_21172; put(get(M6_21174, NM(302), SITE(25765)), Value(at11_21175), Value(t40478)); t40478; });
return ({ Value t40486 = get(M6_21174, NM(321), SITE(25766)); ({ const Value t40485 = made(SHAPE(413), {Value(({ double t40481 = (num(({ const Value t40479[] = {sd_21176, add(Value(3580.0), n3_21171), Value((X_21173 / 90.0))}; call(G.noise_29, undefined, t40479, uint32_t(3)); })) * 0.7); (t40481 + (num(({ const Value t40480[] = {sd_21176, add(Value(3581.0), n3_21171), Value((X_21173 / 26.0))}; call(G.noise_29, undefined, t40480, uint32_t(3)); })) * 0.3)); })), ({ Value t40484 = ({ const Value t40482[] = {sd_21176, add(Value(3585.0), n3_21171), Value((X_21173 / 130.0))}; call(G.noise_29, undefined, t40482, uint32_t(3)); }); add(t40484, Value((0.3 * num(({ const Value t40483[] = {sd_21176, add(Value(3586.0), n3_21171), Value((X_21173 / 40.0))}; call(G.noise_29, undefined, t40483, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t40486, Value(at11_21175), t40485); t40485; }); });
}
// seen2 59435
Value f2429(double a2_21369, double b_21370, Value K_21353, double L0_21359, double nb_21360, Value hide_21361) { Globals& G = *now_; 
if (truthy(get(K_21353, NM(1517), SITE(26038)))) {
return Value(100000.0);
}
Value t_21371 = Value((-100000.0));
{ Value q2_21372 = ({ const Value t40886[] = {Value(std::floor(((a2_21369 - L0_21359) / G.BIN2_1725))), Value(0.0), Value((nb_21360 - 1.0))}; call(G.clamp_24, undefined, t40886, uint32_t(3)); });
for (; ({ Value t40888 = q2_21372; less(t40888, ({ const Value t40887[] = {Value(std::floor(((b_21370 - L0_21359) / G.BIN2_1725))), Value(0.0), Value((nb_21360 - 1.0))}; call(G.clamp_24, undefined, t40887, uint32_t(3)); }), 2); }); (q2_21372 = Value((num(q2_21372) + 1.0)))) {
if (({ Value t40889 = element(hide_21361, q2_21372); less(t40889, t_21371, 1); })) {
(void)(t_21371 = element(hide_21361, q2_21372));
}
} }
return t_21371;
}
// columns 62615
Value f2597(Value K_22596, Value Q_22597, double z_22598, Value o_22599) { Globals& G = *now_; 
const Value t43830 = listOf(({ const Value t43829[] = {K_22596, Value(z_22598), Value(50.0)}; call(G.span4_1859, undefined, t43829, uint32_t(3)); })); Value x02_22600 = element(t43830, 0.0); Value x12_22601 = element(t43830, 1.0); double h4_22602 = Jround(num(({ const Value t43831 = Q_22597; ({ const Value t43832[] = {Value(z_22598)}; invoke(t43831, NM(38), SITE(27719), t43832, uint32_t(1)); }); })));
{ double i_22603 = std::floor((num(x02_22600) / num(get(o_22599, NM(1546), SITE(27720)))));
for (; ({ double t43834 = i_22603; (t43834 <= std::ceil((num(x12_22601) / num(get(o_22599, NM(1546), SITE(27721)))))); }); (i_22603 = (i_22603 + 1.0))) {
{
double X_22604 = ({ double t43837 = ({ double t43836 = (i_22603 + 0.5); (t43836 + (0.3 * (num(({ const Value t43835[] = {get(Q_22597, NM(296), SITE(27722)), Value(7150.0), Value(double(i32(z_22598) | i32(0.0))), Value(i_22603)}; call(G.hash_28, undefined, t43835, uint32_t(4)); })) - 0.5))); }); (t43837 * num(get(o_22599, NM(1546), SITE(27723)))); });
if ((({ Value t43840 = ({ const Value t43838[] = {get(Q_22597, NM(296), SITE(27724)), Value(7151.0), Value(double(i32(z_22598) | i32(0.0))), Value(i_22603)}; call(G.hash_28, undefined, t43838, uint32_t(4)); }); less(t43840, ({ const Value t43839 = get(o_22599, NM(14), SITE(27725)); !t43839.none() ? t43839 : Value(0.6); }), 1); }) || less(({ const Value t43841 = Q_22597; ({ const Value t43842[] = {Value(X_22604), Value(z_22598)}; invoke(t43841, NM(1542), SITE(27726), t43842, uint32_t(2)); }); }), Value((h4_22602 * 0.8)), 0))) {
continue;
}
Value D9_22605 = ({ double t43844 = double(i32((num(({ const Value t43843[] = {get(Q_22597, NM(296), SITE(27727)), Value(7152.0), Value(i_22603)}; call(G.hash_28, undefined, t43843, uint32_t(3)); })) * 3.0)) | i32(0.0)); f2585(Q_22597, Value((z_22598 + 2.0)), t43844, made(SHAPE(447), {TX(1864), listed({Value(h4_22602), Value(h4_22602)})})); });
(void)f2587(K_22596, Q_22597, D9_22605, Value(X_22604), Value(z_22598), ({ const Value t43845 = Q_22597; ({ const Value t43846[] = {Value(X_22604)}; invoke(t43845, NM(479), SITE(27728), t43846, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// boats 63706
Value f2715(Value K_23332, Value Q_23333) { Globals& G = *now_; 
if (truthy(get(K_23332, NM(1539), SITE(28803)))) {
return undefined;
}
for (Walk t45686(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t45686.next();) { const Value t45687 = listOf(t45686.now()); Value z_23334 = element(t45687, 0.0); Value v_23335 = element(t45687, 1.0); Value G14_23336 = element(t45687, 2.0);
{
const Value t45689 = listOf(({ const Value t45688[] = {K_23332, z_23334, Value(20.0)}; call(G.span4_1859, undefined, t45688, uint32_t(3)); })); Value x02_23337 = element(t45689, 0.0); Value x12_23338 = element(t45689, 1.0); double off3_23339 = (num(v_23335) * num(get(K_23332, NM(90), SITE(28804))));
{ Box* i_23340 = box(Value(std::floor(((num(x02_23337) - off3_23339) / num(G14_23336)))));
for (bool t45690 = false;; t45690 = true) { if (t45690) { i_23340 = box(i_23340->v); (i_23340->v = Value((num(i_23340->v) + 1.0)));
 } if (!({ Value t45691 = i_23340->v; less(t45691, Value(std::ceil(((num(x12_23338) - off3_23339) / num(G14_23336)))), 2); })) break;
{

if (less(f2716(0.0, Q_23333, z_23334, i_23340), Value(0.7), 1)) {
continue;
}
double X_23342 = ((num(({ Value t45692 = i_23340->v; add(t45692, f2716(1.0, Q_23333, z_23334, i_23340)); })) * num(G14_23336)) + off3_23339);
if ((less(Value(X_23342), add(({ const Value t45693 = Q_23333; ({ const Value t45694[] = {z_23334}; invoke(t45693, NM(80), SITE(28805), t45694, uint32_t(1)); }); }), Value(14.0)), 0) || (X_23342 > (num(({ const Value t45695 = Q_23333; ({ const Value t45696[] = {z_23334}; invoke(t45695, NM(343), SITE(28806), t45696, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_23343 = ({ Value t45697 = get(K_23332, NM(101), SITE(28807)); (num(t45697) / num(add(z_23334, get(K_23332, NM(409), SITE(28808))))); }); Value P14_23344 = ({ const Value t45698[] = {K_23332, ({ const Value t45699 = K_23332; ({ const Value t45700[] = {Value(X_23342), z_23334}; invoke(t45699, NM(419), SITE(28809), t45700, uint32_t(2)); }); }), ({ const Value t45701 = K_23332; ({ const Value t45702[] = {Value(({ double t45707 = ({ Value t45705 = ({ const Value t45703 = Q_23333; ({ const Value t45704[] = {Value(X_23342)}; invoke(t45703, NM(479), SITE(28810), t45704, uint32_t(1)); }); }); (num(t45705) - G.DEEP_1895); }); (t45707 + (0.06 * std::sin(num(({ double t45706 = (num(get(K_23332, NM(90), SITE(28811))) * 0.9); add(Value(t45706), i_23340->v); }))))); })), z_23334}; invoke(t45701, NM(420), SITE(28812), t45702, uint32_t(2)); }); }), Value(m3_23343), ({ const Value t45708 = K_23332; ({ const Value t45709[] = {get(K_23332, NM(92), SITE(28813)), Value(0.7)}; invoke(t45708, NM(359), SITE(28814), t45709, uint32_t(2)); }); }), Value(Jsign(num(v_23335)))}; call(G.pen3_1566, undefined, t45698, uint32_t(6)); }); bool big3_23346 = less(f2716(2.0, Q_23333, z_23334, i_23340), Value(0.4), 0);
(void)({ const double t45710 = 0.8; set(get(K_23332, NM(127), SITE(28815)), NM(147), Value(t45710), SITE(28816)); t45710; });
if (big3_23346) {
{
(void)({ const Value t45711 = P14_23344; ({ const Value t45712[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f2717(listed({Value(206.0), Value(208.0), Value(204.0)}), K_23332)}; invoke(t45711, NM(596), SITE(28817), t45712, uint32_t(2)); }); });
(void)({ const Value t45713 = P14_23344; ({ const Value t45714[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t45715 = K_23332; ({ const Value t45716[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_23332, NM(97), SITE(28818)), NM(79), SITE(28819))))))}; invoke(t45715, NM(359), SITE(28820), t45716, uint32_t(2)); }); })}; invoke(t45713, NM(596), SITE(28821), t45714, uint32_t(2)); }); });
(void)({ const Value t45717 = P14_23344; ({ const Value t45718[] = {({ const Value t45719 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t45720[] = {Value(function(w2718, "", 1, {}, 2))}; invoke(t45719, NM(41), SITE(28822), t45720, uint32_t(1)); }); })}; invoke(t45717, NM(372), SITE(28823), t45718, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t45721 = P14_23344; ({ const Value t45722[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f2717(({ const Value t45724 = ({ Value t45723 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t45723, double(i32(Jmod(num(i_23340->v), 3.0)) & i32(3.0))); }); truthy(t45724) ? t45724 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_23332)}; invoke(t45721, NM(596), SITE(28824), t45722, uint32_t(2)); }); });
(void)({ const Value t45725 = P14_23344; ({ const Value t45726[] = {Value((-0.6)), Value(1.5), Value(0.24), f2717(listed({Value(180.0), Value(140.0), Value(110.0)}), K_23332)}; invoke(t45725, NM(130), SITE(28825), t45726, uint32_t(4)); }); });
(void)({ const Value t45727 = P14_23344; ({ const Value t45728[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f2717(listed({Value(70.0), Value(90.0), Value(120.0)}), K_23332), Value(Jmax(1.4, (0.4 * m3_23343)))}; invoke(t45727, NM(372), SITE(28826), t45728, uint32_t(3)); }); });
}
}
(void)({ Value t45732 = get(K_23332, NM(127), SITE(28828)); ({ const Value t45731 = ({ const Value t45729 = K_23332; ({ const Value t45730[] = {G.WARM9_1802, Value(0.28)}; invoke(t45729, NM(359), SITE(28827), t45730, uint32_t(2)); }); }); set(t45732, NM(49), t45731, SITE(28829)); t45731; }); });
{ double e_23350 = 0.0;
for (; (e_23350 < 4.0); (e_23350 = (e_23350 + 1.0))) {
(void)({ const Value t45734 = get(K_23332, NM(127), SITE(28830)); ({ const Value t45735[] = {Value(({ Value t45738 = ({ const Value t45736 = P14_23344; ({ const Value t45737[] = {Value(0.0)}; invoke(t45736, NM(300), SITE(28831), t45737, uint32_t(1)); }); }); (num(t45738) - (((4.0 - e_23350) * m3_23343) * 0.6)); })), ({ const Value t45739 = P14_23344; ({ const Value t45740[] = {Value(((-0.5) - (e_23350 * 0.7)))}; invoke(t45739, NM(367), SITE(28832), t45740, uint32_t(1)); }); }), Value((((4.0 - e_23350) * m3_23343) * 1.2)), Value(1.0)}; invoke(t45734, NM(73), SITE(28833), t45735, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// bend2 64281
Value f2786(Value a2_23756, Value b_23757, Value t_23758, Value s2_23759, Value world_23760, Value hour_23761) { Globals& G = *now_; if (missing(hour_23761)) hour_23761 = Value(12.0); 
double v_23762 = (truthy(world_23760) ? Jround((num(({ const Value t46631[] = {world_23760, s2_23759}; call(G.depthAt_1793, undefined, t46631, uint32_t(2)); })) * 40.0)) : 0.0); double d_23763 = (truthy(v_23762) ? Jround((num(({ const Value t46632[] = {Value(Jmod((Jmod(num(hour_23761), 24.0) + 24.0), 24.0))}; call(G.lampDay_1860, undefined, t46632, uint32_t(1)); })) * 30.0)) : 0.0); double g_23764 = (truthy(d_23763) ? Jround((num(({ const Value t46633[] = {world_23760, s2_23759}; call(G.lampOf_1792, undefined, t46633, uint32_t(2)); })) * 24.0)) : 0.0); double k_23765 = ((((v_23762 * 100.0) + d_23763) * 100.0) + g_23764);
Value q2_23766 = ({ const Value t46634 = G.bends_1918; ({ const Value t46635[] = {Value(k_23765)}; invoke(t46634, NM(325), SITE(29467), t46635, uint32_t(1)); }); });
if (!truthy(q2_23766)) {
{
if (less(get(G.bends_1918, NM(326), SITE(29468)), Value(400.0), 1)) {
(void)({ const Value t46636 = G.bends_1918; invoke(t46636, NM(327), SITE(29469), nullptr, uint32_t(0)); });
}
(void)({ const Value t46637 = G.bends_1918; ({ const Value t46638[] = {Value(k_23765), (q2_23766 = f2787((v_23762 / 40.0), (d_23763 / 30.0), (g_23764 / 24.0)))}; invoke(t46637, NM(328), SITE(29470), t46638, uint32_t(2)); }); });
}
}
return q2_23766;
}
Value w2786(const Call& c) { (void)c;  return Value(f2786(c[0], c[1], c[2], c[3], c[4], c[5])); }
// picture2 64349
Value f2798(Value E2_23802, Value key7_23803, double w_23804, double h4_23805, Value draw4_23806) { Globals& G = *now_; 
Value q2_23807 = ({ const Value t46722 = G.pics2_1924; ({ const Value t46723[] = {key7_23803}; invoke(t46722, NM(325), SITE(29533), t46723, uint32_t(1)); }); });
if (!truthy(q2_23807)) {
{
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
if (less(get(G.pics2_1924, NM(326), SITE(29534)), Value(14.0), 1)) {
(void)({ const Value t46724 = G.pics2_1924; ({ const Value t46725[] = {get(({ const Value t46727 = ({ const Value t46726 = G.pics2_1924; invoke(t46726, NM(557), SITE(29535), nullptr, uint32_t(0)); }); invoke(t46727, NM(609), SITE(29536), nullptr, uint32_t(0)); }), NM(610), SITE(29537))}; invoke(t46724, NM(611), SITE(29538), t46725, uint32_t(1)); }); });
}
double D9_23808 = Jmin(3.0, Jmax(1.0, num(({ const Value t46728 = get(global(NM(1088), SITE(29539)), NM(1089), SITE(29540)); truthy(t46728) ? t46728 : Value(1.0); })))); Value el2_23809 = ({ const Value t46729 = global(NM(30), SITE(29541)); ({ const Value t46730[] = {TX(453)}; invoke(t46729, NM(721), SITE(29542), t46730, uint32_t(1)); }); });
(void)({ const double t46731 = std::ceil((w_23804 * D9_23808)); set(el2_23809, NM(51), Value(t46731), SITE(29543)); t46731; });
(void)({ const double t46732 = std::ceil((h4_23805 * D9_23808)); set(el2_23809, NM(481), Value(t46732), SITE(29544)); t46732; });
Value g_23810 = ({ const Value t46733 = el2_23809; ({ const Value t46734[] = {TX(454)}; invoke(t46733, NM(722), SITE(29545), t46734, uint32_t(1)); }); });
if (!truthy(g_23810)) {
return null;
}
(void)({ const Value t46735 = g_23810; ({ const Value t46736[] = {Value(D9_23808), Value(D9_23808)}; invoke(t46735, NM(122), SITE(29546), t46736, uint32_t(2)); }); });
(void)({ const Value t46737 = g_23810; ({ const Value t46738[] = {Value((w_23804 / 2.0)), Value((h4_23805 / 2.0))}; invoke(t46737, NM(120), SITE(29547), t46738, uint32_t(2)); }); });
(void)({ const Value t46739 = TX(51); set(g_23810, NM(125), t46739, SITE(29548)); t46739; });
(void)({ const Value t46740[] = {g_23810}; call(draw4_23806, undefined, t46740, uint32_t(1)); });
(void)({ const Value t46741 = G.pics2_1924; ({ const Value t46742[] = {key7_23803, (q2_23807 = el2_23809)}; invoke(t46741, NM(328), SITE(29549), t46742, uint32_t(2)); }); });
}
}
return q2_23807;
}
// function 67349
Value w2924(const Call& c) { (void)c;     Value v_24866 = c[0]; 
return Value((num(v_24866) * 0.72));
}
// function 67362
Value w2927(const Call& c) { Globals& G = *now_; (void)c;   const Value w_24870 = c.fn->held_()[0]; const Value time_24875 = c.fn->held_()[1]; const Value q2_24871 = c.fn->held_()[2]; const Value S37_24872 = c.fn->held_()[3]; const Value i_24873 = c.fn->held_()[4]; const Value k_24874 = c.fn->held_()[5];  Value c2_24876 = c[0]; 
return ({ Value t49024 = ({ const Value t49022[] = {c2_24876, w_24870, Value((std::floor((num(time_24875) * 10.0)) / 10.0))}; call(G.FAKE_2051, undefined, t49022, uint32_t(3)); }); Value t49025 = element(get(S37_24872, NM(702), SITE(30925)), i_24873); f2888(t49024, q2_24871, S37_24872, i_24873, k_24874, Value(0.0), Value(0.0), Value(0.0), 20.0, t49025, (truthy(get(q2_24871, NM(301), SITE(30927))) ? ({ const Value t49023[] = {element(get(S37_24872, NM(702), SITE(30926)), i_24873)}; call(G.tone_2032, undefined, t49023, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 70557
Value w3161(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_26213 = c.fn->held_()[0];   
Value t_26226 = ({ const Value t51351 = gl_26213; ({ const Value t51352[] = {Value(256.0), Value(256.0)}; invoke(t51351, NM(1291), SITE(32877), t51352, uint32_t(2)); }); });
(void)({ const Value t51353 = gl_26213; ({ const Value t51354[] = {t_26226, call(G.canopy2_2185, undefined, nullptr, uint32_t(0))}; invoke(t51353, NM(74), SITE(32878), t51354, uint32_t(2)); }); });
return t_26226;
}
// function 75994
Value w3253(const Call& c) { (void)c;   const Value c2_26754 = c.fn->held_()[0]; const double d_26772 = num(c.fn->held_()[1]);  Value p_26773 = c[0]; Value i_26774 = c[1]; 
return ({ const Value t52431 = c2_26754; const Value t52432 = element(t52431, (truthy(i_26774) ? TX(56) : TX(57))); ({ const Value t52433[] = {element(p_26773, 0.0), Value((num(element(p_26773, 1.0)) - d_26772))}; call(t52432, t52431, t52433, uint32_t(2)); }); });
}
// granite 77475
Value f3288(Value K_27055, Value n3_27056, Value z_27057, Value i0_27058, Value N8_27059, Value x02_27060, Value dx_27061) { Globals& G = *now_; 
const Value t53014 = K_27055; needObject(t53014); Value c2_27062 = get(t53014, NM(127), SITE(33894)); Value css11_27063 = get(t53014, NM(359), SITE(33895)); Value mixc12_27064 = get(t53014, NM(360), SITE(33896)); Value L2_27065 = get(t53014, NM(97), SITE(33897)); Value sd_27066 = get(get(K_27055, NM(308), SITE(33898)), NM(296), SITE(33899)); double G14_27067 = (num(z_27057) * 0.34); double m3_27068 = ({ Value t53015 = get(K_27055, NM(101), SITE(33900)); (num(t53015) / num(add(z_27057, get(K_27055, NM(409), SITE(33901))))); }); Value on13_27069 = ({ const Value t53016[] = {K_27055, TX(2012)}; call(G.share2_2432, undefined, t53016, uint32_t(2)); }); double a2_27070 = (std::floor(((num(i0_27058) * num(dx_27061)) / G14_27067)) - 1.0); double b_27071 = (std::ceil(((num(add(i0_27058, N8_27059)) * num(dx_27061)) / G14_27067)) + 1.0); Value base9_27072 = ({ const Value t53017 = K_27055; ({ const Value t53018[] = {z_27057, ({ const Value t53019 = K_27055; ({ const Value t53020[] = {({ const Value t53021 = L2_27065; ({ const Value t53022[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t53021, NM(393), SITE(33902), t53022, uint32_t(1)); }); }), Value(0.5)}; invoke(t53019, NM(405), SITE(33903), t53020, uint32_t(2)); }); })}; invoke(t53017, NM(408), SITE(33904), t53018, uint32_t(2)); }); }); Value dark4_27073 = ({ const Value t53023[] = {base9_27072, get(L2_27065, NM(287), SITE(33905)), Value(0.45)}; call(mixc12_27064, undefined, t53023, uint32_t(3)); }); Value sun_27074 = ({ const Value t53024[] = {K_27055}; call(G.sunSide2_2394, undefined, t53024, uint32_t(1)); });
{ Box* g_27075 = box(Value(a2_27070));
for (bool t53025 = false;; t53025 = true) { if (t53025) { g_27075 = box(g_27075->v); (g_27075->v = Value((num(g_27075->v) + 1.0)));
 } if (!less(g_27075->v, Value(b_27071), 2)) break;
{

if (less(f3289(0.0, sd_27066, g_27075, n3_27056), Value(0.5), 1)) {
continue;
}
double X_27077 = (num(({ Value t53026 = add(g_27075->v, Value(0.2)); add(t53026, Value((0.6 * num(f3289(1.0, sd_27066, g_27075, n3_27056))))); })) * G14_27067);
if (less(({ const Value t53027[] = {Value(X_27077)}; call(on13_27069, undefined, t53027, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_27078 = add(({ const Value t53028 = K_27055; ({ const Value t53029[] = {({ const Value t53030 = get(K_27055, NM(287), SITE(33906)); ({ const Value t53031[] = {Value(X_27077), z_27057}; invoke(t53030, NM(6), SITE(33907), t53031, uint32_t(2)); }); }), z_27057}; invoke(t53028, NM(420), SITE(33908), t53029, uint32_t(2)); }); }), Value(2.0)); Value x_27079 = ({ const Value t53032 = K_27055; ({ const Value t53033[] = {Value(X_27077), z_27057}; invoke(t53032, NM(419), SITE(33909), t53033, uint32_t(2)); }); }); double w_27080 = ((num(z_27057) * (0.07 + (0.1 * num(f3289(2.0, sd_27066, g_27075, n3_27056))))) * m3_27068); double h4_27081 = (w_27080 * (0.24 + (0.3 * num(f3289(3.0, sd_27066, g_27075, n3_27056))))); double k_27082 = 9.0;
if (((({ Value t53034 = add(x_27079, Value(w_27080)); less(t53034, get(get(K_27055, NM(259), SITE(33910)), NM(0), SITE(33911)), 0); }) || ({ double t53035 = (num(x_27079) - w_27080); less(Value(t53035), get(K_27055, NM(422), SITE(33912)), 1); })) || (w_27080 < 5.0))) {
continue;
}
Value l_27083 = Value(array());
{ double e_27085 = 0.0;
for (; (e_27085 < k_27082); (e_27085 = (e_27085 + 1.0))) {
{
double u_27086 = ((((e_27085 + 0.5) / k_27082) * 2.0) - 1.0); double up6_27087 = (std::sqrt((1.0 - (u_27086 * u_27086))) * (0.5 + (0.5 * num(({ const Value t53037[] = {sd_27066, g_27075->v, Value(e_27085), n3_27056}; call(G.hash_28, undefined, t53037, uint32_t(4)); })))));
{ double q2_27088 = 0.0;
for (; (q2_27088 < 2.0); (q2_27088 = (q2_27088 + 1.0))) {
(void)({ const Value t53039 = l_27083; ({ const Value t53040[] = {listed({add(x_27079, Value(((u_27086 * w_27080) * 0.9))), Value((num(y02_27078) - ((h4_27081 * up6_27087) * (truthy(q2_27088) ? 0.42 : 0.86)))), Value((w_27080 * (0.13 + (0.1 * num(({ const Value t53041[] = {sd_27066, g_27075->v, Value(({ double t53042 = e_27085; (t53042 + (20.0 * q2_27088)); }))}; call(G.hash_28, undefined, t53041, uint32_t(3)); })))))), Value((h4_27081 * (0.2 + (0.16 * num(({ const Value t53043[] = {sd_27066, g_27075->v, Value(({ double t53044 = (e_27085 + 50.0); (t53044 + q2_27088); }))}; call(G.hash_28, undefined, t53043, uint32_t(3)); }))))))})}; invoke(t53039, NM(5), SITE(33913), t53040, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t53045 = l_27083; ({ const Value t53046[] = {Value(function(w3290, "", 2, {}, 2))}; invoke(t53045, NM(21), SITE(33914), t53046, uint32_t(1)); }); });
for (Walk t53047(l_27083); t53047.next();) { const Value t53048 = listOf(t53047.now()); Value cx_27091 = element(t53048, 0.0); Value cy_27092 = element(t53048, 1.0); Value rx_27093 = element(t53048, 2.0); Value ry_27094 = element(t53048, 3.0);
{
(void)({ const Value t53049 = c2_27062; invoke(t53049, NM(148), SITE(33915), nullptr, uint32_t(0)); });
(void)({ const Value t53050 = c2_27062; ({ const Value t53051[] = {cx_27091, cy_27092, rx_27093, ry_27094, Value(0.0), Value(0.0), Value(G.TAU8_338)}; invoke(t53050, NM(170), SITE(33916), t53051, uint32_t(7)); }); });
(void)({ const Value t53052 = c2_27062; ({ const Value t53053[] = {Value((num(cx_27091) - num(rx_27093))), cy_27092, Value((2.0 * num(rx_27093))), Value(Jmax(0.0, (num(y02_27078) - num(cy_27092))))}; invoke(t53052, NM(391), SITE(33917), t53053, uint32_t(4)); }); });
(void)({ const Value t53055 = ({ const Value t53054[] = {base9_27072}; call(css11_27063, undefined, t53054, uint32_t(1)); }); set(c2_27062, NM(49), t53055, SITE(33918)); t53055; });
(void)({ const Value t53056 = c2_27062; invoke(t53056, NM(74), SITE(33919), nullptr, uint32_t(0)); });
(void)({ const Value t53057 = c2_27062; invoke(t53057, NM(148), SITE(33920), nullptr, uint32_t(0)); });
(void)({ const Value t53058 = c2_27062; ({ const Value t53059[] = {Value((num(cx_27091) - ((num(sun_27074) * num(rx_27093)) * 0.3))), add(cy_27092, Value((num(ry_27094) * 0.28))), Value((num(rx_27093) * 0.7)), Value((num(ry_27094) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU8_338)}; invoke(t53058, NM(170), SITE(33921), t53059, uint32_t(7)); }); });
(void)({ const Value t53061 = ({ const Value t53060[] = {dark4_27073, Value(0.42)}; call(css11_27063, undefined, t53060, uint32_t(2)); }); set(c2_27062, NM(49), t53061, SITE(33922)); t53061; });
(void)({ const Value t53062 = c2_27062; invoke(t53062, NM(74), SITE(33923), nullptr, uint32_t(0)); });
if (less(rx_27093, Value(6.0), 1)) {
{
(void)({ const Value t53063 = c2_27062; invoke(t53063, NM(148), SITE(33924), nullptr, uint32_t(0)); });
(void)({ const Value t53064 = c2_27062; ({ const Value t53065[] = {cx_27091, cy_27092, rx_27093, ry_27094, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t53064, NM(170), SITE(33925), t53065, uint32_t(7)); }); });
(void)({ const Value t53068 = ({ const Value t53066[] = {({ const Value t53067[] = {base9_27072, G.BLACK2_341, Value(0.5)}; call(mixc12_27064, undefined, t53067, uint32_t(3)); }), Value(0.45)}; call(css11_27063, undefined, t53066, uint32_t(2)); }); set(c2_27062, NM(146), t53068, SITE(33926)); t53068; });
(void)({ const double t53069 = 0.8; set(c2_27062, NM(147), Value(t53069), SITE(33927)); t53069; });
(void)({ const Value t53070 = c2_27062; invoke(t53070, NM(150), SITE(33928), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 82618
Value w3405(const Call& c) { (void)c;   const Value K_27783 = c.fn->held_()[0];  Value X_27810 = c[0]; 
return listed({Value((num(X_27810) - num(get(K_27783, NM(283), SITE(34924))))), Value(({ double t54686 = f3403(X_27810, K_27783); (t54686 + f3401(X_27810, K_27783)); }))});
}
// function 83562
Value w3428(const Call& c) { (void)c;   const Value K_27989 = c.fn->held_()[0]; const Value load_27994 = c.fn->held_()[1];  Value P15_28000 = c[0]; 
(void)({ const Value t55061 = P15_28000; ({ const Value t55062[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_27989, NM(365), SITE(35133)), Value(1.4)}; invoke(t55061, NM(372), SITE(35134), t55062, uint32_t(3)); }); });
(void)({ const Value t55063[] = {P15_28000}; call(load_27994, undefined, t55063, uint32_t(1)); });
return undefined;
}
// function 86227
Value w3520(const Call& c) { (void)c;     Value q2_28690 = c[0]; 
return ({ const Value t56421 = get(q2_28690, NM(1669), SITE(36022)); truthy(t56421) ? t56421 : Value(0.0); });
}
// function 86653
Value w3554(const Call& c) { (void)c;   const double fl_29003 = num(c.fn->held_()[0]);  Value __29006 = c[0]; Value e_29007 = c[1]; 
return listed({listed({Value((2.0 + (num(e_29007) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_29007) * 3.6))), Value(((fl_29003 * 3.3) + 1.5))})});
}
// canal 92292
Value f3628(Value K_29677) { Globals& G = *now_; 
const Value t58535 = K_29677; needObject(t58535); Value c2_29678 = get(t58535, NM(127), SITE(37170)); Value css11_29679 = get(t58535, NM(359), SITE(37171)); Value mixc12_29680 = get(t58535, NM(360), SITE(37172)); Value L2_29681 = get(t58535, NM(97), SITE(37173)); Value PX_29682 = get(t58535, NM(419), SITE(37174)); Value PY_29683 = get(t58535, NM(420), SITE(37175)); Value world_29684 = get(t58535, NM(308), SITE(37176)); Value box10_29685 = get(t58535, NM(259), SITE(37177)); Value right_29686 = get(t58535, NM(422), SITE(37178)); Value f3_29687 = get(t58535, NM(101), SITE(37179)); Value dz_29688 = get(t58535, NM(409), SITE(37180)); double st4_29689 = 8.0; double z1_29690 = 79.0; double z0_29691 = 56.5; double m3_29692 = (num(f3_29687) / num(add(Value(z1_29690), dz_29688))); double a2_29693 = (std::floor((({ Value t58538 = get(K_29677, NM(283), SITE(37181)); (num(t58538) - (({ Value t58537 = ({ const Value t58536[] = {get(K_29677, NM(283), SITE(37182)), Value(z1_29690)}; call(PX_29682, undefined, t58536, uint32_t(2)); }); (num(t58537) - num(get(box10_29685, NM(0), SITE(37183)))); }) / m3_29692)); }) / st4_29689)) - 2.0); double b_29694 = (std::ceil((num(({ Value t58540 = get(K_29677, NM(283), SITE(37184)); add(t58540, Value(((num(right_29686) - num(({ const Value t58539[] = {get(K_29677, NM(283), SITE(37185)), Value(z1_29690)}; call(PX_29682, undefined, t58539, uint32_t(2)); }))) / m3_29692))); })) / st4_29689)) + 2.0);
Box* l_29697 = box(Value(array()));
Value water5_29698 = (truthy(get(L2_29681, NM(432), SITE(37189))) ? ({ const Value t58541[] = {get(L2_29681, NM(399), SITE(37186)), get(L2_29681, NM(38), SITE(37187)), Value(0.35)}; call(mixc12_29680, undefined, t58541, uint32_t(3)); }) : get(L2_29681, NM(399), SITE(37188)));

{ double i_29707 = a2_29693;
for (; (i_29707 <= b_29694); (i_29707 = (i_29707 + 1.0))) {
{
double X_29708 = (i_29707 * st4_29689);
if (f3630(X_29708, K_29677)) {
(void)({ const Value t58543 = l_29697->v; ({ const Value t58544[] = {Value(X_29708)}; invoke(t58543, NM(5), SITE(37190), t58544, uint32_t(1)); }); });
} else {
(void)f3631(l_29697, c2_29678, PX_29682, z1_29690, PY_29683, z0_29691, css11_29679, mixc12_29680, water5_29698, L2_29681, K_29677, world_29684);
}
}
} }
(void)f3631(l_29697, c2_29678, PX_29682, z1_29690, PY_29683, z0_29691, css11_29679, mixc12_29680, water5_29698, L2_29681, K_29677, world_29684);
(void)({ const Value t58545 = c2_29678; invoke(t58545, NM(148), SITE(37191), nullptr, uint32_t(0)); });
{ double e_29709 = 0.0;
for (; (e_29709 < 3.0); (e_29709 = (e_29709 + 1.0))) {
{
double z_29710 = (75.0 - (e_29709 * 6.0)); double m22_29711 = (num(f3_29687) / num(add(Value(z_29710), dz_29688)));
{ double i_29712 = (a2_29693 * 3.0);
for (; (i_29712 <= (b_29694 * 3.0)); (i_29712 = (i_29712 + 1.0))) {
{
double X_29713 = ((num(({ double t58549 = i_29712; add(Value(t58549), ({ const Value t58548[] = {get(world_29684, NM(296), SITE(37192)), Value((1680.0 + e_29709)), Value(i_29712)}; call(G.hash_28, undefined, t58548, uint32_t(3)); })); })) * st4_29689) / 3.0); Value n3_29714 = ({ const Value t58550[] = {get(world_29684, NM(296), SITE(37193)), Value((1683.0 + e_29709)), Value((X_29713 / 26.0))}; call(G.noise_29, undefined, t58550, uint32_t(3)); });
if ((less(n3_29714, Value(0.12), 0) || !f3630(X_29713, K_29677))) {
continue;
}
Value x_29715 = ({ const Value t58551[] = {Value(X_29713), Value(z_29710)}; call(PX_29682, undefined, t58551, uint32_t(2)); }); Value y_29716 = ({ const Value t58552[] = {f3629(Value(X_29713), K_29677, world_29684), Value(z_29710)}; call(PY_29683, undefined, t58552, uint32_t(2)); }); double w_29717 = ((0.3 + (0.3 * num(({ const Value t58553[] = {get(world_29684, NM(296), SITE(37194)), Value(1686.0), Value(i_29712), Value(e_29709)}; call(G.hash_28, undefined, t58553, uint32_t(4)); })))) * m22_29711);
(void)({ const Value t58554 = c2_29678; ({ const Value t58555[] = {add(x_29715, Value(w_29717)), y_29716}; invoke(t58554, NM(149), SITE(37195), t58555, uint32_t(2)); }); });
(void)({ const Value t58556 = c2_29678; ({ const Value t58557[] = {x_29715, y_29716, Value(w_29717), Value(Jmax(0.7, (w_29717 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t58556, NM(170), SITE(37196), t58557, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t58562 = ({ const Value t58558[] = {({ const Value t58559[] = {({ const Value t58560 = L2_29681; ({ const Value t58561[] = {listed({Value(104.0), Value(136.0), Value(74.0)})}; invoke(t58560, NM(393), SITE(37197), t58561, uint32_t(1)); }); }), get(L2_29681, NM(287), SITE(37198)), Value(0.15)}; call(mixc12_29680, undefined, t58559, uint32_t(3)); })}; call(css11_29679, undefined, t58558, uint32_t(1)); }); set(c2_29678, NM(49), t58562, SITE(37199)); t58562; });
(void)({ const Value t58563 = c2_29678; invoke(t58563, NM(74), SITE(37200), nullptr, uint32_t(0)); });
return undefined;
}
// uH 103241
Value f3918(Value p_31924, Value xH_31870, double kH_31869, double S37_31842, double yH_31871, double zH_31867, double TT_31844) { 
return listed({Value((num(add(xH_31870, Value((num(element(p_31924, 0.0)) * kH_31869)))) / S37_31842)), Value(((yH_31871 - ((num(element(p_31924, 2.0)) - zH_31867) * kH_31869)) / TT_31844))});
}
Value w3918(const Call& c) { (void)c; const Value xH_31870 = c.fn->held_()[0]; const double kH_31869 = num(c.fn->held_()[1]); const double S37_31842 = num(c.fn->held_()[2]); const double yH_31871 = num(c.fn->held_()[3]); const double zH_31867 = num(c.fn->held_()[4]); const double TT_31844 = num(c.fn->held_()[5]); return Value(f3918(c[0], xH_31870, kH_31869, S37_31842, yH_31871, zH_31867, TT_31844)); }
// f3 103479
Value w3967(const Call& c) { (void)c;   const double tw_31852 = num(c.fn->held_()[0]); const double kE_31854 = num(c.fn->held_()[1]); const double S37_31842 = num(c.fn->held_()[2]); const double sideY_31851 = num(c.fn->held_()[3]); const double th_31853 = num(c.fn->held_()[4]); const double TT_31844 = num(c.fn->held_()[5]);  Value p_32207 = c[0]; 
return ({ double t64537 = (-num(element(p_32207, 0.0))); f3933(Value(t64537), element(p_32207, 1.0), Value(1.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); });
}
// function 103563
Value w3991(const Call& c) { Globals& G = *now_; (void)c;   const Value len_31848 = c.fn->held_()[0]; const Value E2_31837 = c.fn->held_()[1]; const Value wheelsF_31862 = c.fn->held_()[2]; const Value wheels2_31861 = c.fn->held_()[3]; const Value w_31846 = c.fn->held_()[4]; const Value skin2_32075 = c.fn->held_()[5]; const Value X__32074 = c.fn->held_()[6]; const Value W6_32053 = c.fn->held_()[7]; const Value V3_31884 = c.fn->held_()[8]; const double kS_31850 = num(c.fn->held_()[9]); const double S37_31842 = num(c.fn->held_()[10]); const double sideY_31851 = num(c.fn->held_()[11]); const double TT_31844 = num(c.fn->held_()[12]);  Value a2_32293 = c[0]; 
bool rear2_32294 = ({ Value t64588 = get(a2_32293, NM(0), SITE(40237)); less(t64588, Value((num(len_31848) / 2.0)), 0); }); Value pl_32295 = ({ const Value t64589[] = {get(E2_31837, NM(560), SITE(40238)), Value((num(get(a2_32293, NM(0), SITE(40239))) / num(len_31848)))}; call(G.line4_3197, undefined, t64589, uint32_t(2)); }); bool out7_32296 = less(pl_32295, Value(0.8), 0); Value from3_32297 = (truthy(({ const bool t64590 = !rear2_32294; !t64590 ? Value(t64590) : lengthOf(wheelsF_31862, SITE(40240)); })) ? wheelsF_31862 : wheels2_31861); double near11_32298 = num(({ const Value t64591 = global(NM(39), SITE(40241)); ({ Arr* t64592 = array(1); spread(t64592, ({ const Value t64593 = from3_32297; ({ const Value t64594[] = {Value(function(w3992, "", 1, {a2_32293}, 2))}; invoke(t64593, NM(41), SITE(40242), t64594, uint32_t(1)); }); })); const Value t64592r = invoke(t64591, NM(411), SITE(40243), t64592->a, uint32_t(t64592->n)); keep(t64592); t64592r; }); })); Value all6_32299 = ({ const Value t64595 = from3_32297; ({ const Value t64596[] = {Value(function(w3993, "", 1, {a2_32293, Value(near11_32298)}, 2))}; invoke(t64595, NM(4), SITE(40244), t64596, uint32_t(1)); }); }); Value one7_32300 = ({ const Value t64599 = ({ const Value t64597 = all6_32299; ({ const Value t64598[] = {Value(function(w3994, "", 2, {}, 2)), null}; invoke(t64597, NM(613), SITE(40245), t64598, uint32_t(2)); }); }); truthy(t64599) ? t64599 : listed({Value(((num(w_31846) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t64600((truthy(({ const bool t64601 = (out7_32296 && rear2_32294); !t64601 ? Value(t64601) : lengthOf(all6_32299, SITE(40246)); })) ? all6_32299 : listed({one7_32300}))); t64600.next();) { Value wr_32305 = t64600.now();
{
Value tyre2_32306 = element(wr_32305, 2.0); double o_32307 = ({ double t64605 = (({ double t64603 = ((num(w_31846) / 2.0) - 1.5); Jmin(t64603, num(({ Value t64602 = element(wr_32305, 0.0); add(t64602, Value((num(element(wr_32305, 2.0)) / 2.0))); }))); }) * num((out7_32296 ? Value(1.0) : pl_32295))); Jmax(t64605, (truthy(skin2_32075) ? (num(({ double t64604 = (num(get(a2_32293, NM(313), SITE(40247))) * 1.3); f3961(Value(t64604), get(a2_32293, NM(0), SITE(40248)), W6_32053, E2_31837, len_31848); })) - 1.5) : 0.0)); }); Value r_32308 = get(a2_32293, NM(313), SITE(40249)); double G14_32309 = 14.0;
for (Walk t64606(listed({Value(1.0), Value((-1.0))})); t64606.next();) { Value sx_32310 = t64606.now();
{ double e_32311 = 0.0;
for (; (e_32311 < G14_32309); (e_32311 = (e_32311 + 1.0))) {
{
double A3_32312 = (((e_32311 / G14_32309) * 2.0) * M_PI); double B8_32313 = ((((e_32311 + 1.0) / G14_32309) * 2.0) * M_PI); Value q2_32315 = listed({f3995(A3_32312, o_32307, sx_32310, r_32308, a2_32293), f3995(B8_32313, o_32307, sx_32310, r_32308, a2_32293), f3995(B8_32313, (o_32307 - num(tyre2_32306)), sx_32310, r_32308, a2_32293), f3995(A3_32312, (o_32307 - num(tyre2_32306)), sx_32310, r_32308, a2_32293)}); Value l_32317 = listed({listed({element(q2_32315, 0.0), f3996(A3_32312)}), listed({element(q2_32315, 1.0), f3996(B8_32313)}), listed({element(q2_32315, 2.0), f3996(B8_32313)}), listed({element(q2_32315, 0.0), f3996(A3_32312)}), listed({element(q2_32315, 2.0), f3996(B8_32313)}), listed({element(q2_32315, 3.0), f3996(A3_32312)})});
for (Walk t64608(l_32317); t64608.next();) { const Value t64609 = listOf(t64608.now()); Value p_32321 = element(t64609, 0.0); Value nn_32322 = element(t64609, 1.0);
(void)f3934(p_32321, listed({Value(0.0), Value(0.0)}), Value(3.0), 0.0, nn_32322, V3_31884, len_31848);
}
for (Walk t64610(listed({f3995(A3_32312, o_32307, sx_32310, r_32308, a2_32293), f3995(B8_32313, o_32307, sx_32310, r_32308, a2_32293), listed({Value((num(sx_32310) * o_32307)), r_32308, get(a2_32293, NM(0), SITE(40250))})})); t64610.next();) { Value p_32323 = t64610.now();
(void)({ Value t64612 = ({ Value t64611 = element(p_32323, 2.0); f3932(t64611, element(p_32323, 1.0), kS_31850, S37_31842, sideY_31851, TT_31844); }); f3934(p_32323, t64612, Value(0.0), 0.0, listed({sx_32310, Value(0.0), Value(0.0)}), V3_31884, len_31848); });
}
for (Walk t64613(listed({f3995(A3_32312, (o_32307 - num(tyre2_32306)), sx_32310, r_32308, a2_32293), f3995(B8_32313, (o_32307 - num(tyre2_32306)), sx_32310, r_32308, a2_32293), listed({Value((num(sx_32310) * (o_32307 - num(tyre2_32306)))), r_32308, get(a2_32293, NM(0), SITE(40251))})})); t64613.next();) { Value p_32324 = t64613.now();
(void)({ Value t64614 = listed({Value(0.0), Value(0.0)}); f3934(p_32324, t64614, Value(4.0), 0.0, listed({Value((-num(sx_32310))), Value(0.0), Value(0.0)}), V3_31884, len_31848); });
}
}
} }
}
}
}
return undefined;
}
// at11 103853
Value f4048(double u_32623, double v_32624, Value a2_32606, Value b_32607, Value d_32609, Value c2_32608) { Globals& G = *now_; 
return listed({({ const Value t64784[] = {({ const Value t64785[] = {element(a2_32606, 0.0), element(b_32607, 0.0), Value(u_32623)}; call(G.I_3202, undefined, t64785, uint32_t(3)); }), ({ const Value t64786[] = {element(d_32609, 0.0), element(c2_32608, 0.0), Value(u_32623)}; call(G.I_3202, undefined, t64786, uint32_t(3)); }), Value(v_32624)}; call(G.I_3202, undefined, t64784, uint32_t(3)); }), ({ const Value t64787[] = {({ const Value t64788[] = {element(a2_32606, 1.0), element(b_32607, 1.0), Value(u_32623)}; call(G.I_3202, undefined, t64788, uint32_t(3)); }), ({ const Value t64789[] = {element(d_32609, 1.0), element(c2_32608, 1.0), Value(u_32623)}; call(G.I_3202, undefined, t64789, uint32_t(3)); }), Value(v_32624)}; call(G.I_3202, undefined, t64787, uint32_t(3)); })});
}
// digs 106246
Value f4086(Value P14_32772, double back4_32773) { Globals& G = *now_; 
{
Value t_32777 = ({ const Value t65318[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3204, undefined, t65318, uint32_t(5)); });
(void)({ const Value t65319 = P14_32772; ({ const Value t65320[] = {t_32777, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t65319, NM(343), SITE(40568), t65320, uint32_t(2)); }); });
{ double y_32778 = 122.0;
for (; (y_32778 < 190.0); (void)(y_32778 = (y_32778 + 10.0))) {
(void)({ const Value t65322 = P14_32772; ({ const Value t65323[] = {glue({TX(2322), Value(y_32778), TX(2323), Value(y_32778)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t65322, NM(1710), SITE(40569), t65323, uint32_t(4)); }); });
} }
}
(void)({ const Value t65324 = P14_32772; ({ const Value t65325[] = {({ const Value t65326[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3204, undefined, t65326, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t65324, NM(101), SITE(40570), t65325, uint32_t(2)); }); });
(void)({ const Value t65327 = P14_32772; ({ const Value t65328[] = {({ const Value t65329[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3204, undefined, t65329, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t65327, NM(101), SITE(40571), t65328, uint32_t(2)); }); });
Value b_32774 = (truthy(back4_32773) ? ({ const Value t65330[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3204, undefined, t65330, uint32_t(5)); }) : ({ const Value t65331[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3204, undefined, t65331, uint32_t(5)); }));
(void)({ const Value t65332 = P14_32772; ({ const Value t65333[] = {b_32774, TX(1457)}; invoke(t65332, NM(101), SITE(40572), t65333, uint32_t(2)); }); });
(void)({ const Value t65334 = P14_32772; ({ const Value t65335[] = {b_32774, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t65334, NM(362), SITE(40573), t65335, uint32_t(4)); }); });
(void)({ const Value t65336 = P14_32772; ({ const Value t65337[] = {b_32774, Value(0.7), TX(2299), Value(0.7)}; invoke(t65336, NM(330), SITE(40574), t65337, uint32_t(4)); }); });
double x_32775 = (truthy(back4_32773) ? (-1.0) : 1.0); Value c2_32776 = ({ const Value t65338[] = {Value(Jmin((x_32775 * 16.0), (x_32775 * 92.0))), Value(236.0), Value(Jmax((x_32775 * 16.0), (x_32775 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3204, undefined, t65338, uint32_t(5)); });
(void)({ const Value t65339 = P14_32772; ({ const Value t65340[] = {c2_32776, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t65339, NM(101), SITE(40575), t65340, uint32_t(2)); }); });
(void)({ const Value t65341[] = {P14_32772, ({ const Value t65342[] = {Value(Jmin((x_32775 * 22.0), (x_32775 * 86.0))), Value(242.0), Value(Jmax((x_32775 * 22.0), (x_32775 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3204, undefined, t65342, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one5_3247, undefined, t65341, uint32_t(5)); });
if (truthy(back4_32773)) {
{
(void)({ const Value t65343[] = {P14_32772, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_3267, undefined, t65343, uint32_t(6)); });
(void)({ const Value t65344 = P14_32772; ({ const Value t65345[] = {({ const Value t65346[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3204, undefined, t65346, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t65344, NM(101), SITE(40576), t65345, uint32_t(3)); }); });
}
} else {
{
Value a2_32779 = TX(2324);
(void)({ const Value t65347 = P14_32772; ({ const Value t65348[] = {a2_32779, TX(1457)}; invoke(t65347, NM(101), SITE(40577), t65348, uint32_t(2)); }); });
(void)({ const Value t65349 = P14_32772; ({ const Value t65350[] = {a2_32779, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t65349, NM(362), SITE(40578), t65350, uint32_t(4)); }); });
(void)({ const Value t65351 = P14_32772; ({ const Value t65352[] = {a2_32779, Value(0.6), TX(2299), Value(0.6)}; invoke(t65351, NM(330), SITE(40579), t65352, uint32_t(4)); }); });
(void)({ const Value t65353 = P14_32772; ({ const Value t65354[] = {TX(2325), Value(5.0), TX(2317), Value(1.0)}; invoke(t65353, NM(330), SITE(40580), t65354, uint32_t(4)); }); });
Value k_32780 = ({ const Value t65355[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3203, undefined, t65355, uint32_t(4)); });
(void)({ const Value t65356 = P14_32772; ({ const Value t65357[] = {k_32780, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t65356, NM(101), SITE(40581), t65357, uint32_t(2)); }); });
(void)({ const Value t65358 = P14_32772; ({ const Value t65359[] = {k_32780, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.08)})})}; invoke(t65358, NM(362), SITE(40582), t65359, uint32_t(4)); }); });
{ double i_32781 = 0.0;
for (; (i_32781 < 5.0); (i_32781 = (i_32781 + 1.0))) {
(void)({ const Value t65361 = P14_32772; ({ const Value t65362[] = {({ const Value t65363[] = {listed({Value(((-58.0) + (i_32781 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_32781 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_32781 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_32781 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3203, undefined, t65363, uint32_t(4)); }), TX(2317)}; invoke(t65361, NM(101), SITE(40583), t65362, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// on13 125831
Value f4134(Value r_33073, double deg_33074, Value B8_33049) { 
double a2_33075 = ((deg_33074 * M_PI) / 180.0);
return listed({({ Value t66220 = get(B8_33049, NM(313), SITE(41046)); add(t66220, Value((num(r_33073) * std::sin(a2_33075)))); }), ({ Value t66221 = get(B8_33049, NM(6), SITE(41047)); add(t66221, Value((num(r_33073) * std::cos(a2_33075)))); })});
}
// function 130701
Value w4178(const Call& c) { (void)c;   const Value x_33436 = c.fn->held_()[0]; const Value P14_33451 = c.fn->held_()[1];  Value p_33468 = c[0]; Value n4_33469 = c[1]; 
return ({ const Value t67128 = x_33436; const Value t67129 = element(t67128, (truthy(n4_33469) ? TX(56) : TX(57))); ({ Arr* t67130 = array(1); spread(t67130, ({ Arr* t67131 = array(1); spread(t67131, p_33468); const Value t67131r = call(P14_33451, undefined, t67131->a, uint32_t(t67131->n)); keep(t67131); t67131r; })); const Value t67130r = call(t67129, t67128, t67130->a, uint32_t(t67130->n)); keep(t67130); t67130r; }); });
}
// D9 132037
Value f4213(Value x2_33648, Value n3_33641, double hold4_33640) { 
Value o_33649 = ({ const Value t67502[] = {n3_33641}; construct(global(NM(539), SITE(41732)), t67502, uint32_t(1)); });
{ double i_33650 = 0.0;
for (; ({ double t67504 = i_33650; (t67504 < (num(n3_33641) - 3.0)); }); (i_33650 = (i_33650 + 1.0))) {
{
double e_33651 = (hold4_33640 * ({ double t67507 = ({ double t67506 = ({ Value t67505 = element(x2_33648, (i_33650 + 3.0)); (num(t67505) - (3.0 * num(element(x2_33648, (i_33650 + 2.0))))); }); (t67506 + (3.0 * num(element(x2_33648, (i_33650 + 1.0))))); }); (t67507 - num(element(x2_33648, i_33650))); }));
(void)({ const Value t67508 = o_33649; const Value t67509 = Value(i_33650); const Value t67510 = element(t67508, t67509); const double t67511 = (num(t67510) - e_33651); put(t67508, t67509, Value(t67511)); t67511; });
(void)({ const Value t67512 = o_33649; const Value t67513 = Value((i_33650 + 1.0)); const Value t67514 = element(t67512, t67513); const Value t67515 = add(t67514, Value((3.0 * e_33651))); put(t67512, t67513, t67515); t67515; });
(void)({ const Value t67516 = o_33649; const Value t67517 = Value((i_33650 + 2.0)); const Value t67518 = element(t67516, t67517); const double t67519 = (num(t67518) - (3.0 * e_33651)); put(t67516, t67517, Value(t67519)); t67519; });
(void)({ const Value t67520 = o_33649; const Value t67521 = Value((i_33650 + 3.0)); const Value t67522 = element(t67520, t67521); const Value t67523 = add(t67522, Value(e_33651)); put(t67520, t67521, t67523); t67523; });
}
} }
{ double i_33652 = 0.0;
for (; less(Value(i_33652), n3_33641, 0); (i_33652 = (i_33652 + 1.0))) {
(void)({ const Value t67525 = o_33649; const Value t67526 = Value(i_33652); const Value t67527 = element(t67525, t67526); const Value t67528 = add(t67527, element(x2_33648, i_33652)); put(t67525, t67526, t67528); t67528; });
} }
return o_33649;
}
// function 139073
Value w4246(const Call& c) { (void)c;   const Value x_33908 = c.fn->held_()[0];  Value y_33909 = c[0]; 
return Value(({ Value t67806 = get(y_33909, NM(101), SITE(41988)); equal(t67806, get(x_33908, NM(101), SITE(41989))); }));
}
// dreamFor 139061
Value f4307(Value s2_34086, Value c2_34087, Box* die2_33834) { 
Value k_34088 = ({ const Value t68311 = f4304(s2_34086, die2_33834); ({ const Value t68312[] = {Value(function(w4308, "", 1, {c2_34087}, 2))}; invoke(t68311, NM(469), SITE(42572), t68312, uint32_t(1)); }); });
return (truthy(({ const Value t68315 = k_34088; !truthy(t68315) ? t68315 : Value(!truthy(({ const Value t68314 = get(get(s2_34086, NM(1815), SITE(42573)), NM(1818), SITE(42574)); !truthy(t68314) ? t68314 : Value(({ Value t68313 = get(get(get(s2_34086, NM(1815), SITE(42575)), NM(1818), SITE(42576)), NM(1), SITE(42577)); !equal(t68313, get(c2_34087, NM(1), SITE(42578))); })); }))); })) ? k_34088 : TX(26));
}
// hands 139066
Value f4312(Value x_34097) { 
return ({ Arr* t68332 = array(3); t68332->push(TX(2701)); t68332->push(TX(2705)); spread(t68332, (truthy(({ const Value t68333 = listed({TX(387), TX(2731)}); ({ const Value t68334[] = {get(x_34097, NM(1694), SITE(42594))}; invoke(t68333, NM(401), SITE(42595), t68334, uint32_t(1)); }); })) ? listed({TX(2706)}) : Value(array()))); Value{t68332}; });
}
// price 139499
Value w4364(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34221 = c[0]; 
return Value((equal(({ Value t68719; t68719 = ({ const Value t68720 = get(s2_34221, NM(745), SITE(42928)); if (t68720.none()) goto L68718; get(t68720, NM(88), SITE(42929)); }); L68718: t68719; }), TX(2589)) ? (-num(get(({ Value t68717 = G.DOOMED_159; element(t68717, get(get(get(s2_34221, NM(1815), SITE(42924)), NM(1818), SITE(42925)), NM(88), SITE(42926))); }), NM(593), SITE(42927)))) : 0.0));
}
// clear 140432
Value f4460(Value p_34580, Value car3_34568) { 
return ({ const Value t69888 = ({ const Value t69886 = get(car3_34568, NM(1801), SITE(43919)); ({ const Value t69887[] = {Value(function(w4461, "", 1, {p_34580}, 2))}; invoke(t69886, NM(4), SITE(43920), t69887, uint32_t(1)); }); }); set(car3_34568, NM(1801), t69888, SITE(43921)); t69888; });
}
// function 140480
Value w4463(const Call& c) { (void)c;     Value x_34583 = c[0]; 
return Value(!equal(get(x_34583, NM(101), SITE(43925)), TX(2577)));
}
// function 142021
Value w4535(const Call& c) { (void)c;     Value x_34862 = c[0]; 
return ({ const Value t71138 = regex(TX(3228), ""); ({ const Value t71139[] = {x_34862}; invoke(t71138, NM(357), SITE(45275), t71139, uint32_t(1)); }); });
}
// upgrade 142206
Value f4557(Value s2_34916) { Globals& G = *now_; 
if (({ Value t71408 = ({ Value t71406; t71406 = ({ const Value t71407 = s2_34916; if (t71407.none()) goto L71405; get(t71407, NM(321), SITE(45524)); }); L71405: t71406; }); equal(t71408, Value(G.VERSION_4117)); })) {
return s2_34916;
}
if (!equal(({ Value t71410; t71410 = ({ const Value t71411 = s2_34916; if (t71411.none()) goto L71409; get(t71411, NM(321), SITE(45525)); }); L71409: t71410; }), Value(1.0))) {
return null;
}
(void)(s2_34916 = ({ const Value t71412[] = {s2_34916}; call(global(NM(1865), SITE(45526)), undefined, t71412, uint32_t(1)); }));
(void)({ const double t71413 = 2.0; set(s2_34916, NM(321), Value(t71413), SITE(45527)); t71413; });
(void)({ Value t71415 = s2_34916; ({ const Value t71414 = Value(array()); set(t71415, NM(527), t71414, SITE(45528)); t71414; }); });
(void)({ const Value t71417 = s2_34916; Value t71416 = get(t71417, NM(1428), SITE(45529)); if (!truthy(t71416)) { t71416 = TX(12); set(t71417, NM(1428), t71416, SITE(45530)); } t71416; });
Value car3_34917 = Value(function(w4558, "car3", 1, {}, 2));
(void)({ const Value t71418 = get(s2_34916, NM(1371), SITE(45531)); ({ const Value t71419[] = {car3_34917}; invoke(t71418, NM(12), SITE(45532), t71419, uint32_t(1)); }); });
(void)({ const Value t71420 = get(s2_34916, NM(1600), SITE(45533)); ({ const Value t71421[] = {Value(function(w4559, "", 1, {car3_34917}, 2))}; invoke(t71420, NM(12), SITE(45534), t71421, uint32_t(1)); }); });
return s2_34916;
}
// page 142824
Value f4595(Value p_34990, Value m3_34991, Value o_34992) { Globals& G = *now_; if (missing(o_34992)) o_34992 = Value(object()); 
const Value t71662 = listOf(element(G.PAGES_4352, m3_34991)); Value i_34993 = element(t71662, 0.0); Value coat3_34994 = element(t71662, 1.0); Value words2_34995 = element(t71662, 2.0); Value A3_34996 = element(G.ART_1142, i_34993); double S37_34997 = ({ double t71663 = (0.33 / num(lengthOf(A3_34996, SITE(45774)))); Jmin(t71663, (0.17 / num(get(A3_34996, NM(481), SITE(45775))))); }); double W6_34998 = 0.374; double H5_34999 = 0.285; double x02_35000 = 0.023; double y02_35001 = 0.3;
(void)({ const Value t71664 = p_34990; ({ const Value t71665[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3389)}; invoke(t71664, NM(313), SITE(45776), t71665, uint32_t(5)); }); });
{ double n4_35005 = 0.0;
for (; (n4_35005 < 9.0); (n4_35005 = (n4_35005 + 1.0))) {
(void)({ const Value t71667 = p_34990; ({ const Value t71668[] = {Value((0.05 + (n4_35005 * 0.04))), Value(0.607), Value(0.006), TX(2404), Value(0.0)}; invoke(t71667, NM(133), SITE(45777), t71668, uint32_t(5)); }); });
} }
(void)({ const Value t71669 = p_34990; ({ const Value t71670[] = {Value(0.21), Value(0.632), Value(0.009), TX(2464)}; invoke(t71669, NM(133), SITE(45778), t71670, uint32_t(4)); }); });
(void)({ const Value t71671 = p_34990; ({ const Value t71672[] = {Value(x02_35000), Value(y02_35001), Value(W6_34998), Value(H5_34999), Value(function(w4596, "", 1, {A3_34996, Value(x02_35000), Value(W6_34998), Value(S37_34997), Value(y02_35001), Value(H5_34999), i_34993, coat3_34994, m3_34991}, 2))}; invoke(t71671, NM(414), SITE(45779), t71672, uint32_t(5)); }); });
(void)({ const Value t71673 = p_34990; ({ const Value t71674[] = {Value(x02_35000), Value(y02_35001), Value(W6_34998), Value(H5_34999), Value(0.0), TX(3390), Value(0.0), Value(0.003)}; invoke(t71673, NM(313), SITE(45780), t71674, uint32_t(8)); }); });
(void)({ const Value t71675 = p_34990; ({ const Value t71676[] = {add(TX(3391), ({ const Value t71677 = element(G.MONTHS_4351, m3_34991); invoke(t71677, NM(1500), SITE(45781), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3392)}; invoke(t71675, NM(89), SITE(45782), t71676, uint32_t(5)); }); });
(void)({ const Value t71678 = p_34990; ({ const Value t71679[] = {words2_34995, Value(0.21), Value(0.222), Value(0.0235), TX(3393), TX(34), Value(500.0)}; invoke(t71678, NM(89), SITE(45783), t71679, uint32_t(7)); }); });
Value n3_35002 = element(G.DAYS_4353, m3_34991); double first3_35003 = Jmod(num(add(({ const Value t71682 = ({ const Value t71680[] = {({ const Value t71681 = get(o_34992, NM(510), SITE(45784)); truthy(t71681) ? t71681 : Value(2026.0); }), m3_34991, Value(1.0)}; construct(global(NM(625), SITE(45785)), t71680, uint32_t(3)); }); invoke(t71682, NM(2024), SITE(45786), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_35004 = ({ const Value t71683 = get(o_34992, NM(389), SITE(45787)); truthy(t71683) ? t71683 : Value(12.0); });
{ double d_35059 = 1.0;
for (; less(Value(d_35059), n3_35002, 2); (d_35059 = (d_35059 + 1.0))) {
{
double q2_35060 = ((d_35059 + first3_35003) - 1.0); double a2_35061 = (0.057 + (Jmod(q2_35060, 7.0) * 0.051)); double b_35062 = (0.178 - (double(i32((q2_35060 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t71685 = p_34990; ({ const Value t71686[] = {Value(toStr(Value(d_35059))), Value(a2_35061), Value(b_35062), Value(0.022), ((Jmod(q2_35060, 7.0) == 6.0) ? TX(3394) : TX(3395)), TX(34), Value(600.0)}; invoke(t71685, NM(89), SITE(45788), t71686, uint32_t(7)); }); });
if (less(Value(d_35059), t_35004, 0)) {
(void)({ const Value t71687 = p_34990; ({ const Value t71688[] = {listed({listed({Value((a2_35061 - 0.012)), Value((b_35062 - 0.001))}), listed({Value((a2_35061 + 0.012)), Value((b_35062 + 0.016))})}), TX(3396), Value(0.0025)}; invoke(t71687, NM(330), SITE(45789), t71688, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 143237
Value w4651(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35222 = c[0]; 
return ({ const Value t72202[] = {p3_35222, Value(5.0)}; call(G.lying2_3711, undefined, t72202, uint32_t(2)); });
}
// aim 143949
Value f4698(Value m3_35402, Value X_35403, Value Y_35404, Value o_35405) { Globals& G = *now_; if (missing(o_35405)) o_35405 = Value(object()); 
Value P14_35406 = ({ const Value t72598 = ({ const Value t72597 = ({ Value t72596 = G.POSES_253; element(t72596, get(m3_35402, NM(94), SITE(46361))); }); truthy(t72597) ? t72597 : get(G.POSES_253, NM(95), SITE(46362)); }); ({ const Value t72599[] = {({ const Value t72600 = get(m3_35402, NM(89), SITE(46363)); truthy(t72600) ? t72600 : Value(0.0); }), m3_35402}; call(t72598, undefined, t72599, uint32_t(2)); }); }); Value h4_35407 = ({ const Value t72601 = get(P14_35406, NM(103), SITE(46364)); !t72601.none() ? t72601 : Value(0.9); }); Value a2_35408 = ({ const Value t72602 = get(P14_35406, NM(109), SITE(46365)); truthy(t72602) ? t72602 : Value(0.0); }); double k_35409 = (equal(get(m3_35402, NM(886), SITE(46366)), TX(2707)) ? 0.98 : 1.0); Value sx_35410 = add(({ const Value t72603 = get(P14_35406, NM(0), SITE(46367)); truthy(t72603) ? t72603 : Value(0.0); }), Value((std::sin(num(a2_35408)) * 0.52))); Value sy_35411 = add(h4_35407, Value((std::cos(num(a2_35408)) * 0.52))); Value R3_35412 = listed({Value(((({ double t72605 = (num(X_35403) - num(get(m3_35402, NM(0), SITE(46368)))); (t72605 * num(({ const Value t72604 = get(m3_35402, NM(121), SITE(46369)); truthy(t72604) ? t72604 : Value(1.0); }))); }) / k_35409) - num(sx_35410))), Value((((num(Y_35404) - num(({ const Value t72606 = get(m3_35402, NM(33), SITE(46370)); truthy(t72606) ? t72606 : Value(0.0); }))) / k_35409) - num(sy_35411)))});
(void)({ const Value t72610 = ({ Obj* t72607 = object(3); copyInto(t72607, get(m3_35402, NM(99), SITE(46371))); t72607->put(NM(96), R3_35412); copyInto(t72607, (truthy(get(o_35405, NM(27), SITE(46373))) ? made(SHAPE(757), {listed({Value((num(element(R3_35412, 0.0)) - 0.05)), ({ Value t72609 = element(R3_35412, 1.0); add(t72609, ({ const Value t72608 = get(o_35405, NM(2048), SITE(46372)); !t72608.none() ? t72608 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t72607}; }); set(m3_35402, NM(99), t72610, SITE(46374)); t72610; });
return m3_35402;
}
// function 144155
Value w4722(const Call& c) { (void)c;   const Value t_35482 = c.fn->held_()[0];  Value q2_35490 = c[0]; 
return Value((less(t_35482, q2_35490, 0) ? 0.0 : std::exp(((-(num(t_35482) - num(q2_35490))) * 14.0))));
}
// act3 145070
Value f4809(Value id_35794, Value c2_35795, Value ACTS2_35796) { Globals& G = *now_; 
Value G14_35797 = get(c2_35795, NM(540), SITE(46808));
if (truthy(get(G14_35797, NM(1148), SITE(46809)))) {
return null;
}
if (!truthy(({ const Value t73437[] = {G14_35797}; call(G.fits_4435, undefined, t73437, uint32_t(1)); }))) {
return f4699(id_35794, c2_35795, ACTS2_35796);
}
Value up6_35798 = ({ const Value t73438[] = {G14_35797}; call(G.raised_4468, undefined, t73438, uint32_t(1)); }); Value on__35799 = ({ Obj* t73439 = object(2); copyInto(t73439, c2_35795); t73439->put(NM(540), up6_35798); Value{t73439}; });
if ((equal(id_35794, TX(2547)) || equal(id_35794, TX(2548)))) {
return f4798(c2_35795, id_35794);
}
if ((equal(id_35794, TX(1121)) || equal(id_35794, TX(2562)))) {
return (truthy(get(G14_35797, NM(2027), SITE(46810))) ? ({ const Value t73440[] = {({ const Value t73441 = ACTS2_35796; const Value t73442 = element(t73441, id_35794); ({ const Value t73443[] = {({ Obj* t73444 = object(2); copyInto(t73444, c2_35795); t73444->put(NM(886), TX(2707)); Value{t73444}; })}; call(t73442, t73441, t73443, uint32_t(1)); }); })}; call(G.mine3_4469, undefined, t73440, uint32_t(1)); }) : ({ const Value t73445 = (equal(id_35794, TX(1121)) ? G.engine2_6042 : G.swap_6043); ({ const Value t73446[] = {c2_35795}; call(t73445, undefined, t73446, uint32_t(1)); }); }));
}
if (equal(id_35794, TX(3640))) {
{
Value a2_35800 = ({ const Value t73447[] = {({ const Value t73448 = ACTS2_35796; ({ const Value t73449[] = {({ Obj* t73450 = object(3); copyInto(t73450, c2_35795); t73450->put(NM(886), TX(2707)); t73450->put(NM(540), ({ Obj* t73451 = object(2); copyInto(t73451, G14_35797); t73451->put(NM(2040), ({ Value t73452 = get(G14_35797, NM(2040), SITE(46811)); add(t73452, Value(G.DECK3_4426)); })); Value{t73451}; })); Value{t73450}; })}; invoke(t73448, NM(2055), SITE(46812), t73449, uint32_t(1)); }); })}; call(G.mine3_4469, undefined, t73447, uint32_t(1)); });
return a2_35800;
}
}
if (equal(id_35794, TX(3641))) {
return ({ const Value t73453[] = {({ const Value t73454 = ACTS2_35796; ({ const Value t73455[] = {({ Obj* t73456 = object(2); copyInto(t73456, c2_35795); t73456->put(NM(886), TX(2707)); Value{t73456}; })}; invoke(t73454, NM(1027), SITE(46813), t73455, uint32_t(1)); }); })}; call(G.mine3_4469, undefined, t73453, uint32_t(1)); });
}
if ((equal(id_35794, TX(2863)) || equal(id_35794, TX(3795)))) {
return ({ const Value t73457[] = {({ const Value t73458 = ACTS2_35796; const Value t73459 = element(t73458, id_35794); ({ const Value t73460[] = {({ Obj* t73461 = object(3); copyInto(t73461, c2_35795); t73461->put(NM(886), TX(2707)); t73461->put(NM(104), Value(0.6)); Value{t73461}; })}; call(t73459, t73458, t73460, uint32_t(1)); }); }), made(SHAPE(785), {Value(0.5)})}; call(G.mine3_4469, undefined, t73457, uint32_t(2)); });
}
if (equal(id_35794, TX(472))) {
{
double h4_35801 = 0.45; Value a2_35802 = ({ const Value t73462 = ACTS2_35796; ({ const Value t73463[] = {({ Obj* t73464 = object(2); copyInto(t73464, c2_35795); t73464->put(NM(540), ({ Obj* t73465 = object(2); copyInto(t73465, G14_35797); t73465->put(NM(642), add(get(G14_35797, NM(642), SITE(46814)), Value(h4_35801))); Value{t73465}; })); Value{t73464}; })}; invoke(t73462, NM(990), SITE(46815), t73463, uint32_t(1)); }); });
return ({ Obj* t73466 = object(2); copyInto(t73466, a2_35802); t73466->put(NM(6), Value(function(w4810, "at", 1, {a2_35802, Value(h4_35801)}, 2))); Value{t73466}; });
}
}
return (truthy(element(ACTS2_35796, id_35794)) ? ({ const Value t73467 = ACTS2_35796; const Value t73468 = element(t73467, id_35794); ({ const Value t73469[] = {on__35799}; call(t73468, t73467, t73469, uint32_t(1)); }); }) : null);
}
Value w4809(const Call& c) { (void)c;  return Value(f4809(c[0], c[1], c[2])); }
// idle3 146543
Value f4915(Value t_36106, Value P14_36107, Value s2_36108) { 
Value l_36109 = listed({listed({TX(686), made(SHAPE(97), {TX(638), TX(3984)})}), listed({TX(936), made(SHAPE(97), {TX(4026), TX(3778)})}), listed({TX(773)}), listed({TX(999)}), listed({TX(208), made(SHAPE(94), {TX(792)})}), listed({TX(952)}), listed({TX(216), made(SHAPE(94), {TX(216)})})}); double q2_36110 = (num(t_36106) / 7.4); double i_36111 = std::floor(q2_36110); const Value t74620 = listOf(element(l_36109, ({ Value t74619 = add(Value((i_36111 * 3.0)), ({ const Value t74618 = get(s2_36108, NM(304), SITE(47413)); truthy(t74618) ? t74618 : Value(0.0); })); Jmod(num(t74619), num(lengthOf(l_36109, SITE(47414)))); }))); Value pose3_36112 = element(t74620, 0.0); Value o_36113 = element(t74620, 1.0);
return ({ Obj* t74621 = object(6); t74621->put(NM(886), TX(2701)); t74621->put(NM(0), get(P14_36107, NM(562), SITE(47415))); t74621->put(NM(94), pose3_36112); t74621->put(NM(89), Value(((q2_36110 - i_36111) * 7.4))); t74621->put(NM(121), Value(1.0)); copyInto(t74621, o_36113); Value{t74621}; });
}
Value w4915(const Call& c) { (void)c;  return Value(f4915(c[0], c[1], c[2])); }
// at 147759
Value w5073(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36577 = c.fn->held_()[0]; const Value G14_36578 = c.fn->held_()[1]; const double hit2_36579 = num(c.fn->held_()[2]); const Value d_36583 = c.fn->held_()[3];  Value t_36587 = c[0]; 
double dx_36588 = f5070(t_36587, hit2_36579); Value a2_36589 = ({ Value t75608 = listed({listed({Value(0.0), add(get(P14_36577, NM(422), SITE(48035)), Value(0.4)), TX(208)}), listed({Value(3.0), add(get(P14_36577, NM(422), SITE(48036)), Value(0.4)), TX(208)}), listed({Value(5.4), add(get(G14_36578, NM(646), SITE(48037)), Value(0.85)), TX(773)}), listed({Value(8.0), add(get(G14_36578, NM(646), SITE(48038)), Value(0.85)), TX(936)})}); f4697(t_36587, TX(2511), t75608, made(SHAPE(173), {Value((-1.0))})); }); Value b_36590 = ({ Value t75609 = listed({listed({Value(0.0), add(get(P14_36577, NM(422), SITE(48039)), Value(1.1)), TX(208)}), listed({Value(3.4), add(get(P14_36577, NM(422), SITE(48040)), Value(1.1)), TX(208)}), listed({Value(6.2), add(get(G14_36578, NM(646), SITE(48041)), Value(1.45)), TX(4075)})}); f4697(t_36587, TX(4131), t75609, made(SHAPE(173), {Value((-1.0))})); }); Value r_36591 = ({ Value t75610 = listed({listed({Value(0.0), Value((num(get(P14_36577, NM(37), SITE(48042))) - 0.6)), TX(208)}), listed({Value(5.8), Value((num(get(P14_36577, NM(37), SITE(48043))) - 0.6)), TX(208)}), listed({Value(7.2), Value((num(get(G14_36578, NM(171), SITE(48044))) - 1.35)), TX(773)})}); f4697(t_36587, TX(2596), t75610, made(SHAPE(173), {Value(1.0)})); }); double q2_36592 = (1.0 - std::exp(((-Jmax(0.0, (num(t_36587) - hit2_36579))) * 2.4)));
Value w_36593 = ({ const Value t75611[] = {Value(((num(t_36587) - hit2_36579) / 0.9))}; call(G.clamp37_4552, undefined, t75611, uint32_t(1)); });
return made(SHAPE(833), {made(SHAPE(839), {Value(dx_36588), Value(({ double t75612 = ((-0.09) * num(w_36593)); (t75612 * (1.0 - num(w_36593))); })), Value((dx_36588 / 0.4)), Value((dx_36588 / 0.4)), Value(0.0), Value(false), Value((less(t_36587, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t75615 = listed({({ const Value t75613 = d_36583; ({ const Value t75614[] = {t_36587}; invoke(t75613, NM(6), SITE(48045), t75614, uint32_t(1)); }); }), a2_36589, b_36590, r_36591}); ({ const Value t75616[] = {Value(function(w5074, "", 1, {P14_36577}, 2))}; invoke(t75615, NM(4), SITE(48046), t75616, uint32_t(1)); }); }), listed({Value(function(w5075, "", 1, {P14_36577, t_36587, Value(hit2_36579)}, 2))}), listed({Value(function(w5076, "", 1, {P14_36577, t_36587, Value(dx_36588), G14_36578, Value(hit2_36579), Value(q2_36592)}, 2))}), Value(function(w5079, "fx", 2, {Value(hit2_36579), t_36587}, 2))});
}
// function 147801
Value w5088(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36616 = c.fn->held_()[0]; const Value up6_36622 = c.fn->held_()[1]; const double s2_36618 = num(c.fn->held_()[2]);  Value p2_36633 = c[0]; 
return ({ const Value t75684[] = {p2_36633, t_36616, up6_36622, Value((s2_36618 > 3.7))}; call(G.loader_4570, undefined, t75684, uint32_t(4)); });
}
// function 150920
Value w5270(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_37396 = c.fn->held_()[0]; const Value d_37391 = c.fn->held_()[1];  Value p_37414 = c[0]; 
return ({ const Value t77103[] = {p_37414, f3_37396, get(d_37391, NM(361), SITE(48990))}; call(G.tread2_4705, undefined, t77103, uint32_t(3)); });
}
// function 151110
Value w5320(const Call& c) { Globals& G = *now_; (void)c;   const double h4_37577 = num(c.fn->held_()[0]);  Value p2_37606 = c[0]; 
return ({ const Value t77424[] = {p2_37606, Value(h4_37577)}; call(G.lid5_4729, undefined, t77424, uint32_t(2)); });
}
// endTrial 156220
Value f5377(Value stop2_37808) { Globals& G = *now_; 
if (!truthy(G.trial_4979)) {
return undefined;
}
(void)({ const Value t77922[] = {G.trial_4979}; call(global(NM(2196), SITE(49752)), undefined, t77922, uint32_t(1)); });
(void)(G.trial_4979 = Value(0.0));
(void)({ const Value t77923 = G.host3_4939; ({ const Value t77924[] = {TX(1155), made(SHAPE(59), {Value(false)})}; invoke(t77923, NM(2174), SITE(49753), t77924, uint32_t(2)); }); });
(void)({ const Value t77925 = G.host3_4939; ({ const Value t77926[] = {TX(4353), made(SHAPE(952), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t77925, NM(2174), SITE(49754), t77926, uint32_t(2)); }); });
if (truthy(stop2_37808)) {
(void)({ const Value t77927 = G.host3_4939; ({ const Value t77928[] = {TX(4351), made(SHAPE(59), {Value(false)})}; invoke(t77927, NM(2174), SITE(49755), t77928, uint32_t(2)); }); });
}
return undefined;
}
// layer 1448
Value w5598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_38708 = c[0]; 
if (truthy(({ const bool t80978 = !truthy(get(self, NM(107), SITE(52787))); t80978 ? Value(t80978) : get(self, NM(2228), SITE(52788)); }))) {
{
(void)({ const Value t80981 = ({ const Value t80979 = global(NM(30), SITE(52789)); ({ const Value t80980[] = {TX(453)}; invoke(t80979, NM(721), SITE(52790), t80980, uint32_t(1)); }); }); set(self, NM(107), t80981, SITE(52791)); t80981; });
(void)({ Value t80983 = get(self, NM(107), SITE(52794)); ({ const Value t80982 = get(get(self, NM(435), SITE(52792)), NM(51), SITE(52793)); set(t80983, NM(51), t80982, SITE(52795)); t80982; }); });
(void)({ Value t80985 = get(self, NM(107), SITE(52798)); ({ const Value t80984 = get(get(self, NM(435), SITE(52796)), NM(481), SITE(52797)); set(t80985, NM(481), t80984, SITE(52799)); t80984; }); });
Value x_38709 = ({ const Value t80986 = get(self, NM(107), SITE(52800)); ({ const Value t80987[] = {TX(454)}; invoke(t80986, NM(722), SITE(52801), t80987, uint32_t(1)); }); });
(void)({ const Value t80988 = x_38709; ({ const Value t80989[] = {get(self, NM(285), SITE(52802)), Value(0.0), Value(0.0), get(self, NM(285), SITE(52803)), Value(0.0), Value(0.0)}; invoke(t80988, NM(1017), SITE(52804), t80989, uint32_t(6)); }); });
(void)({ const Value t80990[] = {x_38709}; call(paint4_38708, undefined, t80990, uint32_t(1)); });
(void)({ const bool t80991 = false; set(self, NM(2228), Value(t80991), SITE(52805)); t80991; });
}
}
(void)({ const Value t80992 = get(self, NM(0), SITE(52806)); invoke(t80992, NM(54), SITE(52807), nullptr, uint32_t(0)); });
(void)({ const Value t80993 = get(self, NM(0), SITE(52808)); ({ const Value t80994[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t80993, NM(1017), SITE(52809), t80994, uint32_t(6)); }); });
(void)({ const Value t80995 = get(self, NM(0), SITE(52810)); ({ const Value t80996[] = {get(self, NM(107), SITE(52811)), Value(0.0), Value(0.0)}; invoke(t80995, NM(329), SITE(52812), t80996, uint32_t(3)); }); });
(void)({ const Value t80997 = get(self, NM(0), SITE(52813)); invoke(t80997, NM(61), SITE(52814), nullptr, uint32_t(0)); });
return undefined;
}
// function 1686
Value w5634(const Call& c) { (void)c;     Value c2_38838 = c[0]; 
return listed({element(c2_38838, 0.0), c2_38838});
}
// draw 1879
Value w5663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38988 = c[0]; Value trace3_38989 = c[1]; 
Value x_38990 = ({ const Value t81537 = get(self, NM(283), SITE(53278)); invoke(t81537, NM(1201), SITE(53279), nullptr, uint32_t(0)); });
if (!truthy(x_38990)) {
return undefined;
}
const Value t81538 = get(self, NM(283), SITE(53280)); needObject(t81538); Value w_38991 = get(t81538, NM(32), SITE(53281)); Value h4_38992 = get(t81538, NM(103), SITE(53282)); bool two6_38993 = equal(({ Value t81540; t81540 = ({ const Value t81541 = get(self, NM(907), SITE(53283)); if (t81541.none()) goto L81539; get(t81541, NM(9), SITE(53284)); }); L81539: t81540; }), TX(3328)); double a2_38994 = (two6_38993 ? 60.0 : 0.0); double b_38995 = (two6_38993 ? 180.0 : 240.0); double base9_38996 = (num(h4_38992) - 20.0); double H5_38997 = (base9_38996 - 18.0);
Value pk_38998 = Value(0.0); double at11_38999 = 0.0;
{ double i_39003 = a2_38994;
for (; (i_39003 < b_38995); (i_39003 = (i_39003 + 1.0))) {
if (({ Value t81543 = element(trace3_38989, i_39003); less(t81543, pk_38998, 1); })) {
{
(void)(pk_38998 = element(trace3_38989, i_39003));
(void)(at11_38999 = i_39003);
}
}
} }
(void)({ const Value t81544 = self; const Value t81546 = get(t81544, NM(38), SITE(53285)); const Value t81547 = add(t81546, Value((({ double t81548 = Jmax(20.0, (num(pk_38998) * 1.12)); (t81548 - num(get(self, NM(38), SITE(53286)))); }) * 0.08))); set(t81544, NM(38), t81547, SITE(53287)); t81547; });
(void)({ const Value t81549 = get(self, NM(283), SITE(53288)); ({ const Value t81550[] = {Value(function(w5664, "", 1, {Value(base9_38996), w_38991, Value(two6_38993), h4_38992}, 2))}; invoke(t81549, NM(2407), SITE(53289), t81550, uint32_t(1)); }); });
Value Y_39001 = Value(function(w5666, "Y", 1, {Value(base9_38996), Value(H5_38997), self}, 2));
(void)({ const Value t81551 = x_38990; invoke(t81551, NM(148), SITE(53290), nullptr, uint32_t(0)); });
(void)({ const Value t81552 = x_38990; ({ const Value t81553[] = {Value(0.0), Value(base9_38996)}; invoke(t81552, NM(149), SITE(53291), t81553, uint32_t(2)); }); });
{ double i_39010 = a2_38994;
for (; (i_39010 < b_38995); (i_39010 = (i_39010 + 1.0))) {
(void)({ const Value t81555 = x_38990; ({ const Value t81556[] = {Value(f5665(i_39010, a2_38994, b_38995, w_38991)), ({ const Value t81557[] = {element(trace3_38989, i_39010)}; call(Y_39001, undefined, t81557, uint32_t(1)); })}; invoke(t81555, NM(62), SITE(53292), t81556, uint32_t(2)); }); });
} }
(void)({ const Value t81558 = x_38990; ({ const Value t81559[] = {w_38991, Value(base9_38996)}; invoke(t81558, NM(62), SITE(53293), t81559, uint32_t(2)); }); });
(void)({ const Value t81560 = TX(4729); set(x_38990, NM(49), t81560, SITE(53294)); t81560; });
(void)({ const Value t81561 = x_38990; invoke(t81561, NM(74), SITE(53295), nullptr, uint32_t(0)); });
(void)({ const Value t81562 = x_38990; invoke(t81562, NM(148), SITE(53296), nullptr, uint32_t(0)); });
{ double i_39011 = a2_38994;
for (; (i_39011 < b_38995); (i_39011 = (i_39011 + 1.0))) {
if ((i_39011 == a2_38994)) { (void)({ const Value t81564 = x_38990; ({ const Value t81565[] = {Value(f5665(i_39011, a2_38994, b_38995, w_38991)), ({ const Value t81566[] = {element(trace3_38989, i_39011)}; call(Y_39001, undefined, t81566, uint32_t(1)); })}; invoke(t81564, NM(149), SITE(53297), t81565, uint32_t(2)); }); });
 } else { (void)({ const Value t81567 = x_38990; ({ const Value t81568[] = {Value(f5665(i_39011, a2_38994, b_38995, w_38991)), ({ const Value t81569[] = {element(trace3_38989, i_39011)}; call(Y_39001, undefined, t81569, uint32_t(1)); })}; invoke(t81567, NM(62), SITE(53298), t81568, uint32_t(2)); }); });
 }
} }
(void)({ const Value t81570 = get(G.C_112, NM(1475), SITE(53299)); set(x_38990, NM(146), t81570, SITE(53300)); t81570; });
(void)({ const double t81571 = 1.6; set(x_38990, NM(147), Value(t81571), SITE(53301)); t81571; });
(void)({ const Value t81572 = x_38990; invoke(t81572, NM(150), SITE(53302), nullptr, uint32_t(0)); });
(void)({ const Value t81573[] = {x_38990, TX(4730), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_129, undefined, t81573, uint32_t(5)); });
Value n3_39002 = ({ Value t81593 = ({ const Value t81574[] = {({ const Value t81575 = get(self, NM(736), SITE(53303)); ({ const Value t81576[] = {TX(4731), ({ const Value t81577 = G.U_106; ({ const Value t81578[] = {TX(4661), pk_38998}; invoke(t81577, NM(424), SITE(53304), t81578, uint32_t(2)); }); }), ({ const Value t81579 = G.U_106; ({ const Value t81580[] = {TX(4661), get(self, NM(38), SITE(53305))}; invoke(t81579, NM(424), SITE(53306), t81580, uint32_t(2)); }); }), ({ const Value t81581 = G.U_106; ({ const Value t81582[] = {TX(4661)}; invoke(t81581, NM(2378), SITE(53307), t81582, uint32_t(1)); }); })}; invoke(t81575, NM(6), SITE(53308), t81576, uint32_t(4)); }); }), ({ const Value t81583 = G.U_106; ({ const Value t81584[] = {TX(4661)}; invoke(t81583, NM(2378), SITE(53309), t81584, uint32_t(1)); }); })}; call(G.fix_114, undefined, t81574, uint32_t(2)); }); double t81594 = ({ double t81591 = (num(w_38991) - 7.0); (t81591 - num(({ ({ const Value t81586 = ({ const Value t81585[] = {Value(11.0)}; call(G.F_113, undefined, t81585, uint32_t(1)); }); set(x_38990, NM(48), t81586, SITE(53310)); t81586; }); (get(({ const Value t81587 = x_38990; ({ const Value t81588[] = {({ const Value t81589 = G.U_106; ({ const Value t81590[] = {TX(4661)}; invoke(t81589, NM(18), SITE(53311), t81590, uint32_t(1)); }); })}; invoke(t81587, NM(50), SITE(53312), t81588, uint32_t(1)); }); }), NM(51), SITE(53313))); }))); }); Value t81595 = ({ const Value t81592[] = {Value(17.0), Value(600.0)}; call(G.F_113, undefined, t81592, uint32_t(2)); }); f19(x_38990, t81593, Value(t81594), Value(15.0), t81595, get(G.C_112, NM(60), SITE(53314)), undefined); });
(void)({ const Value t81596[] = {x_38990, ({ const Value t81597 = G.U_106; ({ const Value t81598[] = {TX(4661)}; invoke(t81597, NM(18), SITE(53315), t81598, uint32_t(1)); }); }), Value((num(w_38991) - 2.0)), Value(14.0), Value(11.0), get(G.C_112, NM(376), SITE(53316)), TX(32)}; call(G.label_129, undefined, t81596, uint32_t(7)); });
(void)({ const Value t81599 = get(G.C_112, NM(60), SITE(53317)); set(x_38990, NM(49), t81599, SITE(53318)); t81599; });
(void)({ const Value t81600 = x_38990; invoke(t81600, NM(148), SITE(53319), nullptr, uint32_t(0)); });
(void)({ const Value t81601 = x_38990; ({ const Value t81602[] = {Value(f5665(at11_38999, a2_38994, b_38995, w_38991)), ({ const Value t81603[] = {pk_38998}; call(Y_39001, undefined, t81603, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU2_115)}; invoke(t81601, NM(162), SITE(53320), t81602, uint32_t(5)); }); });
(void)({ const Value t81604 = x_38990; invoke(t81604, NM(74), SITE(53321), nullptr, uint32_t(0)); });
return undefined;
}
// function 2316
Value w5720(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39276 = c.fn->held_()[0];  Value n3_39281 = c[0]; Value i_39282 = c[1]; 
return ({ const Value t82204 = p_39276; ({ Arr* t82205 = array(5); spread(t82205, element(get(self, NM(349), SITE(53732)), i_39282)); t82205->push(Value(18.6)); t82205->push(Value((-125.0))); t82205->push(Value(125.0)); t82205->push(made(SHAPE(1022), {Value(4.0), n3_39281, TX(2477), Value(1.6), TX(4907), Value(7.2), Value(0.56), ((equal(i_39282, Value(0.0)) || equal(i_39282, Value(3.0))) ? TX(4906) : null)})); const Value t82205r = invoke(t82204, NM(1148), SITE(53733), t82205->a, uint32_t(t82205->n)); keep(t82205); t82205r; }); });
}
// back 3108
Value w5779(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value SANS3_39114 = c.fn->held_()[1]; const Value U2_39112 = c.fn->held_()[2];  Value p_39710 = c[0]; Value S37_39711 = c[1]; Value D9_39712 = c[2]; 
Value W6_39713 = TX(5144);
(void)({ const Value t83326 = p_39710; ({ const Value t83327[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t83328 = p_39710; ({ const Value t83329[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5145), TX(4985), TX(4834)}; invoke(t83328, NM(1040), SITE(54390), t83329, uint32_t(7)); }); }), TX(5146), Value(1.4)}; invoke(t83326, NM(259), SITE(54391), t83327, uint32_t(8)); }); });
for (Walk t83330(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t83330.next();) { const Value t83331 = listOf(t83330.now()); Value a2_39714 = element(t83331, 0.0); Value b_39715 = element(t83331, 1.0);
{
(void)({ const Value t83332 = p_39710; ({ const Value t83333[] = {a2_39714, b_39715, Value(4.4), TX(5147)}; invoke(t83332, NM(130), SITE(54392), t83333, uint32_t(4)); }); });
(void)({ const Value t83334 = p_39710; ({ const Value t83335[] = {Value((num(a2_39714) - 0.6)), Value((num(b_39715) - 0.8)), Value(2.6), TX(4994)}; invoke(t83334, NM(130), SITE(54393), t83335, uint32_t(4)); }); });
}
}
(void)({ const Value t83336 = p_39710; ({ const Value t83337[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t83338 = p_39710; ({ const Value t83339[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(3781), TX(5148)}; invoke(t83338, NM(1040), SITE(54394), t83339, uint32_t(6)); }); })}; invoke(t83336, NM(130), SITE(54395), t83337, uint32_t(4)); }); });
(void)({ const Value t83340 = p_39710; ({ const Value t83341[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(4778)}; invoke(t83340, NM(130), SITE(54396), t83341, uint32_t(4)); }); });
(void)({ const Value t83342 = p_39710; ({ const Value t83343[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(383), TX(5149)}; invoke(t83342, NM(196), SITE(54397), t83343, uint32_t(5)); }); });
(void)({ const Value t83344 = p_39710; ({ const Value t83345[] = {S37_39711, Value(85.0), made(SHAPE(1047), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W6_39713, W6_39713, TX(5150)}), Value(5.0), TX(5053)})}; invoke(t83344, NM(2430), SITE(54398), t83345, uint32_t(3)); }); });
(void)({ const Value t83346 = p_39710; ({ const Value t83347[] = {S37_39711, Value(60.0), Value(16.0), W6_39713, made(SHAPE(1021), {made(SHAPE(995), {Value(0.54), Value(0.13), Value(1.0)}), TX(5151)})}; invoke(t83346, NM(2431), SITE(54399), t83347, uint32_t(5)); }); });
(void)({ const Value t83348 = p_39710; ({ const Value t83349[] = {add(TX(5041), get(S37_39711, NM(2432), SITE(54400))), Value((-48.0)), Value(34.0), Value(7.4), TX(5152), made(SHAPE(1024), {Value(56.0)})}; invoke(t83348, NM(696), SITE(54401), t83349, uint32_t(6)); }); });
for (Walk t83350(listed({listed({Value((-49.0)), TX(3546), listed({TX(33), TX(5153), TX(3989)})}), listed({Value(47.0), TX(4755), listed({TX(3744), TX(5154), TX(5155)})})})); t83350.next();) { const Value t83351 = listOf(t83350.now()); Value y_39716 = element(t83351, 0.0); Value s2_39717 = element(t83351, 1.0); Value l_39718 = element(t83351, 2.0);
{
(void)({ const Value t83352 = p_39710; ({ const Value t83353[] = {Value(106.0), y_39716, Value(44.0), ({ const Value t83354 = p_39710; ({ const Value t83355[] = {Value(0.0), Value((num(y_39716) - 44.0)), Value(0.0), add(y_39716, Value(44.0)), TX(3781), TX(5148)}; invoke(t83354, NM(1040), SITE(54402), t83355, uint32_t(6)); }); })}; invoke(t83352, NM(130), SITE(54403), t83353, uint32_t(4)); }); });
(void)({ const Value t83356 = p_39710; ({ const Value t83357[] = {Value(106.0), y_39716, Value(41.4), TX(4778)}; invoke(t83356, NM(130), SITE(54404), t83357, uint32_t(4)); }); });
(void)({ const Value t83358 = p_39710; ({ const Value t83359[] = {Value(106.0), y_39716, Value(40.0), TX(383), TX(5149)}; invoke(t83358, NM(196), SITE(54405), t83359, uint32_t(5)); }); });
{ double k_39719 = 0.0;
for (; (k_39719 <= 8.0); (k_39719 = (k_39719 + 1.0))) {
{
Value w_39720 = ({ const Value t83361[] = {Value(((-120.0) + (30.0 * k_39719)))}; call(clk2_39101, undefined, t83361, uint32_t(1)); }); double c2_39721 = std::cos(num(w_39720)); double q2_39722 = std::sin(num(w_39720)); bool b_39723 = (Jmod(k_39719, 4.0) == 0.0);
(void)({ const Value t83362 = p_39710; ({ const Value t83363[] = {W6_39713, Value((b_39723 ? 2.2 : 1.1)), Value((106.0 + (c2_39721 * 37.0))), add(y_39716, Value((q2_39722 * 37.0))), Value((106.0 + (c2_39721 * (b_39723 ? 30.0 : 33.0)))), add(y_39716, Value((q2_39722 * (b_39723 ? 30.0 : 33.0))))}; invoke(t83362, NM(92), SITE(54406), t83363, uint32_t(6)); }); });
if (b_39723) {
(void)({ const Value t83364 = p_39710; ({ const Value t83365[] = {Value(toStr(Value(Jround(num(element(l_39718, (k_39719 / 4.0))))))), Value((106.0 + (c2_39721 * 20.0))), ({ Value t83366 = add(y_39716, Value((q2_39722 * 20.0))); add(t83366, Value(((k_39719 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W6_39713, ({ Obj* t83367 = object(2); copyInto(t83367, SANS3_39114); t83367->put(NM(2399), Value(17.0)); Value{t83367}; })}; invoke(t83364, NM(2429), SITE(54407), t83365, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83368 = p_39710; ({ const Value t83369[] = {s2_39717, Value(106.0), add(y_39716, Value(25.0)), Value(6.4), TX(5152), made(SHAPE(1032), {Value(5.0), Value(30.0)})}; invoke(t83368, NM(696), SITE(54408), t83369, uint32_t(6)); }); });
}
}
(void)({ const Value t83370 = p_39710; ({ const Value t83371[] = {Value((-80.0)), Value(50.0), Value(64.0), Value(19.0), Value(1.5), TX(5156), TX(5157), Value(0.7)}; invoke(t83370, NM(259), SITE(54409), t83371, uint32_t(8)); }); });
(void)({ const Value t83372 = p_39710; ({ const Value t83373[] = {TX(5157), Value(1.0), Value((-66.5)), Value(51.0), Value((-66.5)), Value(68.0)}; invoke(t83372, NM(92), SITE(54410), t83373, uint32_t(6)); }); });
(void)({ const Value t83374 = p_39710; ({ const Value t83375[] = {get(U2_39112, NM(304), SITE(54411)), Value((-30.0)), Value(59.5), Value(5.6), TX(5158), made(SHAPE(1032), {Value(5.0), Value(20.0)})}; invoke(t83374, NM(696), SITE(54412), t83375, uint32_t(6)); }); });
return undefined;
}
// max 3952
Value w5855(const Call& c) { (void)c;     Value r_40254 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_40254) * 1.1) / 1000.0)) * 1000.0)));
}
// back 5955
Value w5990(const Call& c) { Globals& G = *now_; (void)c;     Value p_41085 = c[0]; Value S37_41086 = c[1]; 
Value x_41087 = get(p_41085, NM(0), SITE(56499));
Box* s2_41088 = box(Value(9.0));
Value edge5_41090 = Value(array());

(void)f5992((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_41090, s2_41088);
(void)f5992(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_41090, s2_41088);
(void)f5992(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_41090, s2_41088);
(void)f5992((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_41090, s2_41088);
(void)({ const Value t86806 = p_41085; ({ const Value t86807[] = {({ const Value t86808 = edge5_41090; ({ const Value t86809[] = {Value(function(w5993, "", 2, {}, 2))}; invoke(t86808, NM(41), SITE(56500), t86809, uint32_t(1)); }); }), Value(0.0), TX(5662)}; invoke(t86806, NM(402), SITE(56501), t86807, uint32_t(3)); }); });
(void)({ const Value t86810 = p_41085; ({ const Value t86811[] = {edge5_41090, Value(0.0), TX(5663)}; invoke(t86810, NM(402), SITE(56502), t86811, uint32_t(3)); }); });
(void)({ const Value t86812 = x_41087; invoke(t86812, NM(54), SITE(56503), nullptr, uint32_t(0)); });
(void)({ const Value t86813 = x_41087; invoke(t86813, NM(414), SITE(56504), nullptr, uint32_t(0)); });
{ double i_41102 = (-100.0);
for (; (i_41102 < 100.0); (void)(i_41102 = (i_41102 + 7.0))) {
(void)({ const Value t86815 = p_41085; ({ const Value t86816[] = {TX(5664), Value(1.6), Value((-115.0)), Value(i_41102), Value(115.0), Value((i_41102 + 2.0))}; invoke(t86815, NM(92), SITE(56505), t86816, uint32_t(6)); }); });
} }
(void)({ const Value t86817 = p_41085; ({ const Value t86818[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(5665)}; invoke(t86817, NM(259), SITE(56506), t86818, uint32_t(6)); }); });
(void)({ const Value t86819 = x_41087; invoke(t86819, NM(61), SITE(56507), nullptr, uint32_t(0)); });
for (Walk t86820(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t86820.next();) { const Value t86821 = listOf(t86820.now()); Value a2_41103 = element(t86821, 0.0); Value b_41104 = element(t86821, 1.0); Value r_41105 = element(t86821, 2.0);
{
(void)({ const Value t86822 = x_41087; invoke(t86822, NM(54), SITE(56508), nullptr, uint32_t(0)); });
(void)({ const Value t86823 = x_41087; ({ const Value t86824[] = {a2_41103, b_41104}; invoke(t86823, NM(120), SITE(56509), t86824, uint32_t(2)); }); });
(void)({ const Value t86825 = x_41087; ({ const Value t86826[] = {r_41105}; invoke(t86825, NM(124), SITE(56510), t86826, uint32_t(1)); }); });
(void)({ const Value t86827 = p_41085; ({ const Value t86828[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(5666), TX(5667), Value(0.8)}; invoke(t86827, NM(259), SITE(56511), t86828, uint32_t(8)); }); });
(void)({ const Value t86829 = x_41087; invoke(t86829, NM(61), SITE(56512), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t86830 = TX(51); set(x_41087, NM(126), t86830, SITE(56513)); t86830; });
(void)({ const Value t86831 = p_41085; ({ const Value t86832[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3569), ({ const Value t86833 = p_41085; ({ const Value t86834[] = {S37_41086, Value(0.0)}; invoke(t86833, NM(1361), SITE(56514), t86834, uint32_t(2)); }); }), ({ const Value t86835 = p_41085; ({ const Value t86836[] = {S37_41086, get(S37_41086, NM(412), SITE(56515))}; invoke(t86835, NM(1361), SITE(56516), t86836, uint32_t(2)); }); })}; invoke(t86831, NM(450), SITE(56517), t86832, uint32_t(7)); }); });
(void)({ const Value t86837 = TX(678); set(x_41087, NM(126), t86837, SITE(56518)); t86837; });
(void)({ const Value t86838 = p_41085; ({ const Value t86839[] = {S37_41086, Value(76.0), made(SHAPE(1060), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(5668), TX(5668), Value(0.0)}), TX(5669)})}; invoke(t86838, NM(2430), SITE(56519), t86839, uint32_t(3)); }); });
(void)({ const Value t86840 = p_41085; ({ const Value t86841[] = {S37_41086, Value(53.0), Value(17.0), TX(5668), made(SHAPE(1021), {made(SHAPE(1084), {Value(0.62), Value(0.13), Value(0.9), TX(51), Value(0.07)}), TX(5669)})}; invoke(t86840, NM(2431), SITE(56520), t86841, uint32_t(5)); }); });
(void)({ const Value t86842 = TX(5669); set(x_41087, NM(146), t86842, SITE(56521)); t86842; });
(void)({ const double t86843 = 2.4; set(x_41087, NM(147), Value(t86843), SITE(56522)); t86843; });
(void)({ const Value t86844 = x_41087; invoke(t86844, NM(148), SITE(56523), nullptr, uint32_t(0)); });
Value A3_41092 = ({ const Value t86845 = p_41085; ({ const Value t86846[] = {S37_41086, get(S37_41086, NM(278), SITE(56524))}; invoke(t86845, NM(1361), SITE(56525), t86846, uint32_t(2)); }); }); Value Z5_41093 = ({ const Value t86847 = p_41085; ({ const Value t86848[] = {S37_41086, get(S37_41086, NM(412), SITE(56526))}; invoke(t86847, NM(1361), SITE(56527), t86848, uint32_t(2)); }); });
{ double i_41106 = 0.0;
for (; (i_41106 <= 22.0); (i_41106 = (i_41106 + 1.0))) {
{
Value q2_41107 = ({ const Value t86850[] = {A3_41092, Z5_41093, Value((i_41106 / 22.0))}; call(G.mix2_166, undefined, t86850, uint32_t(3)); }); double k_41108 = (truthy(double(i32(i_41106) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t86851 = x_41087; ({ const Value t86852[] = {Value(((-2.0) + (std::cos(num(q2_41107)) * k_41108))), Value(((-8.0) + (std::sin(num(q2_41107)) * k_41108)))}; invoke(t86851, NM(62), SITE(56528), t86852, uint32_t(2)); }); });
}
} }
(void)({ const Value t86853 = x_41087; invoke(t86853, NM(150), SITE(56529), nullptr, uint32_t(0)); });
(void)({ const Value t86854 = p_41085; ({ const Value t86855[] = {add(TX(5670), get(S37_41086, NM(2432), SITE(56530))), Value((-2.0)), Value(34.0), Value(10.5), TX(5671), made(SHAPE(1062), {TX(4336), Value(700.0), Value(62.0)})}; invoke(t86854, NM(60), SITE(56531), t86855, uint32_t(6)); }); });
for (Walk t86856(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(5672)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(5673)})})); t86856.next();) { const Value t86857 = listOf(t86856.now()); Value a2_41109 = element(t86857, 0.0); Value b_41110 = element(t86857, 1.0); Value w_41111 = element(t86857, 2.0); Value h4_41112 = element(t86857, 3.0); Value r_41113 = element(t86857, 4.0); Value c2_41114 = element(t86857, 5.0);
{
(void)({ const Value t86858 = x_41087; invoke(t86858, NM(54), SITE(56532), nullptr, uint32_t(0)); });
(void)({ const Value t86859 = x_41087; ({ const Value t86860[] = {a2_41109, b_41110}; invoke(t86859, NM(120), SITE(56533), t86860, uint32_t(2)); }); });
(void)({ const Value t86861 = x_41087; ({ const Value t86862[] = {r_41113}; invoke(t86861, NM(124), SITE(56534), t86862, uint32_t(1)); }); });
(void)({ const Value t86863 = p_41085; ({ const Value t86864[] = {Value((((-num(w_41111)) / 2.0) + 1.5)), Value((((-num(h4_41112)) / 2.0) + 2.5)), w_41111, h4_41112, Value(0.0), TX(5674)}; invoke(t86863, NM(259), SITE(56535), t86864, uint32_t(6)); }); });
(void)({ const Value t86865 = p_41085; ({ const Value t86866[] = {Value(((-num(w_41111)) / 2.0)), Value(((-num(h4_41112)) / 2.0)), w_41111, h4_41112, Value(0.0), c2_41114}; invoke(t86865, NM(259), SITE(56536), t86866, uint32_t(6)); }); });
(void)({ const Value t86867 = x_41087; invoke(t86867, NM(61), SITE(56537), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t86868 = p_41085; ({ const Value t86869[] = {TX(5675), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t86868, NM(92), SITE(56538), t86869, uint32_t(10)); }); });
(void)({ const Value t86870 = p_41085; ({ const Value t86871[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(5675)}; invoke(t86870, NM(259), SITE(56539), t86871, uint32_t(6)); }); });
return undefined;
}
// live 6217
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value p_41204 = c[0]; Value S37_41205 = c[1]; Value D9_41206 = c[2]; Value v_41207 = c[3]; 
Value s2_41208 = ({ const Value t87173 = Value(toStr(get(v_41207, NM(876), SITE(56721)))); ({ const Value t87174[] = {Value(3.0), TX(33)}; invoke(t87173, NM(964), SITE(56722), t87174, uint32_t(2)); }); });
(void)({ const Value t87175 = p_41204; ({ const Value t87176[] = {get(v_41207, NM(57), SITE(56723)), Value((-27.5)), Value(23.5), Value(13.0), ({ const Value t87177 = v_41207; ({ const Value t87178[] = {TX(5741), TX(5742)}; invoke(t87177, NM(365), SITE(56724), t87178, uint32_t(2)); }); }), ({ Obj* t87179 = object(2); copyInto(t87179, G.SANS_186); t87179->put(NM(2399), Value(14.0)); Value{t87179}; })}; invoke(t87175, NM(2429), SITE(56725), t87176, uint32_t(6)); }); });
(void)({ const Value t87180 = p_41204; ({ const Value t87181[] = {s2_41208, Value(11.5), Value(23.5), Value(13.0), TX(5732), ({ Obj* t87182 = object(3); copyInto(t87182, G.SANS_186); t87182->put(NM(425), Value(0.42)); t87182->put(NM(2399), Value(39.0)); Value{t87182}; })}; invoke(t87180, NM(2429), SITE(56726), t87181, uint32_t(6)); }); });
(void)({ const Value t87183 = p_41204; ({ const Value t87184[] = {get(v_41207, NM(2438), SITE(56727)), Value(9.0), Value(39.0), Value(6.4), TX(5737), made(SHAPE(1026), {Value(1.0), Value(40.0)})}; invoke(t87183, NM(60), SITE(56728), t87184, uint32_t(6)); }); });
(void)({ const Value t87185 = p_41204; ({ const Value t87186[] = {Value(0.0), Value(0.0), ({ const Value t87187 = p_41204; ({ const Value t87188[] = {S37_41205, get(v_41207, NM(28), SITE(56729))}; invoke(t87187, NM(1361), SITE(56730), t87188, uint32_t(2)); }); }), TX(945), Value(78.0), Value(3.8), TX(5743), Value(12.0)}; invoke(t87185, NM(657), SITE(56731), t87186, uint32_t(8)); }); });
(void)({ const Value t87189 = p_41204; ({ const Value t87190[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t87191 = p_41204; ({ const Value t87192[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t87191, NM(1025), SITE(56732), t87192, uint32_t(3)); }); })}; invoke(t87189, NM(130), SITE(56733), t87190, uint32_t(4)); }); });
return undefined;
}
// X 6511
Value w6037(const Call& c) { (void)c;     Value f3_41329 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_41329))));
}
// restore 7550
Value w6147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
if (truthy(lengthOf(G.stack_214, SITE(57960)))) {
{
(void)(G.ky_213 = ({ const Value t88786 = G.stack_214; invoke(t88786, NM(350), SITE(57961), nullptr, uint32_t(0)); }));
(void)(G.kx_212 = ({ const Value t88787 = G.stack_214; invoke(t88787, NM(350), SITE(57962), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t88788 = get(G.P_202, NM(61), SITE(57963)); ({ const Value t88789[] = {self}; invoke(t88788, NM(63), SITE(57964), t88789, uint32_t(1)); }); });
return undefined;
}
// punch 7817
Value w6222(const Call& c) { Globals& G = *now_; (void)c;     Value t_41913 = c[0]; 
Value u_41914 = ({ const Value t88980[] = {Value(0.0), ({ const Value t88981[] = {Value((num(t_41913) * 7.0))}; call(G.sin_238, undefined, t88981, uint32_t(1)); })}; call(G.max_241, undefined, t88980, uint32_t(2)); });
return made(SHAPE(1125), {listed({Value((0.24 + (0.3 * num(u_41914)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t88982[] = {Value(0.0), Value((-num(({ const Value t88983[] = {Value((num(t_41913) * 7.0))}; call(G.sin_238, undefined, t88983, uint32_t(1)); }))))}; call(G.max_241, undefined, t88982, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t88984[] = {Value((num(t_41913) * 7.0))}; call(G.sin_238, undefined, t88984, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// words 9541
Value w6330(const Call& c) { (void)c;     Value t_42098 = c[0]; 
return ({ const Value t89259[] = {({ const Value t89261 = ({ const Value t89260 = t_42098; invoke(t89260, NM(1034), SITE(58076), nullptr, uint32_t(0)); }); ({ const Value t89262[] = {regex(TX(1400), "")}; invoke(t89261, NM(45), SITE(58077), t89262, uint32_t(1)); }); })}; construct(global(NM(161), SITE(58078)), t89259, uint32_t(1)); });
}
// wide 10256
Value w6350(const Call& c) { (void)c;     Value b_42201 = c[0]; 
return (equal(get(b_42201, NM(9), SITE(58148)), TX(2171)) ? Value((num(get(b_42201, NM(458), SITE(58145))) * 1.6)) : ({ Value t89384 = get(b_42201, NM(458), SITE(58146)); add(t89384, Value(Jmax((num(get(b_42201, NM(458), SITE(58147))) * 0.6), 620.0))); }));
}
// function 10979
Value w6405(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42563 = c.fn->held_()[0]; const Value b_42564 = c.fn->held_()[1]; const Value go4_42557 = c.fn->held_()[2];  Value q2_42567 = c[0]; 
return ({ const Value t90310[] = {element(a2_42563, q2_42567), element(b_42564, q2_42567), go4_42557}; call(G.mix_25, undefined, t90310, uint32_t(3)); });
}
// draw 11463
Value w6449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42813 = c[0]; Value r_42814 = c[1]; Value s2_42815 = c[2]; 
(void)({ const Value t90900 = P14_42813; ({ const Value t90901[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_392}; invoke(t90900, NM(259), SITE(59169), t90901, uint32_t(5)); }); });
(void)({ const Value t90902 = P14_42813; ({ const Value t90903[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t90904 = P14_42813; ({ const Value t90905[] = {G.SLATE2_398}; invoke(t90904, NM(375), SITE(59170), t90905, uint32_t(1)); }); })}; invoke(t90902, NM(129), SITE(59171), t90903, uint32_t(2)); }); });
(void)({ const Value t90906[] = {P14_42813, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_42815}; call(G.win_402, undefined, t90906, uint32_t(8)); });
(void)({ const Value t90907[] = {P14_42813, Value(42.0), Value(8.0), Value(9.0), G.SAND_392, G.SLATE2_398, add(s2_42815, Value(1.0))}; call(G.apse_405, undefined, t90907, uint32_t(7)); });
(void)({ const Value t90908 = P14_42813; ({ const Value t90909[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_392}; invoke(t90908, NM(259), SITE(59172), t90909, uint32_t(5)); }); });
for (Walk t90910(listed({Value(12.0), Value(21.0)})); t90910.next();) { Value b_42816 = t90910.now();
(void)({ const Value t90911 = P14_42813; ({ const Value t90912[] = {listed({listed({listed({Value(0.0), b_42816}), listed({Value(17.0), b_42816})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_42813, NM(361), SITE(59173))))))}; invoke(t90911, NM(372), SITE(59174), t90912, uint32_t(3)); }); });
}
(void)({ const Value t90913 = P14_42813; ({ const Value t90914[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_42815, made(SHAPE(525), {Value(1.0), Value(0.2)})}; invoke(t90913, NM(380), SITE(59175), t90914, uint32_t(10)); }); });
(void)({ const Value t90915 = P14_42813; ({ const Value t90916[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_42815, Value(2.0)), made(SHAPE(525), {Value(1.0), Value(0.2)})}; invoke(t90915, NM(380), SITE(59176), t90916, uint32_t(10)); }); });
(void)({ const Value t90917 = P14_42813; ({ const Value t90918[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t90917, NM(259), SITE(59177), t90918, uint32_t(5)); }); });
(void)({ const Value t90919 = P14_42813; ({ const Value t90920[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t90921 = P14_42813; ({ const Value t90922[] = {G.SLATE2_398}; invoke(t90921, NM(375), SITE(59178), t90922, uint32_t(1)); }); })}; invoke(t90919, NM(129), SITE(59179), t90920, uint32_t(2)); }); });
(void)({ const Value t90923 = P14_42813; ({ const Value t90924[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_392}; invoke(t90923, NM(259), SITE(59180), t90924, uint32_t(5)); }); });
(void)({ const Value t90925[] = {P14_42813, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_398, Value(0.3)}; call(G.tri_401, undefined, t90925, uint32_t(7)); });
(void)({ const Value t90926[] = {P14_42813, Value(8.5), Value(46.6)}; call(G.cross_403, undefined, t90926, uint32_t(3)); });
return undefined;
}
// spikes 11594
Value w6466(const Call& c) { (void)c;     Value P14_42892 = c[0]; Value l_42893 = c[1]; Value q2_42894 = c[2]; 
const Value t91094 = P14_42892; needObject(t91094); Value c2_42895 = get(t91094, NM(127), SITE(59272));
(void)({ const Value t91095 = c2_42895; invoke(t91095, NM(148), SITE(59273), nullptr, uint32_t(0)); });
for (Walk t91096(l_42893); t91096.next();) { const Value t91097 = listOf(t91096.now()); Value a2_42896 = element(t91097, 0.0); Value b_42897 = element(t91097, 1.0); Value w_42898 = element(t91097, 2.0); Value h4_42899 = element(t91097, 3.0);
{
(void)({ const Value t91098 = c2_42895; ({ const Value t91099[] = {({ const Value t91100 = P14_42892; ({ const Value t91101[] = {Value((num(a2_42896) - (num(w_42898) / 2.0)))}; invoke(t91100, NM(300), SITE(59274), t91101, uint32_t(1)); }); }), ({ const Value t91102 = P14_42892; ({ const Value t91103[] = {b_42897}; invoke(t91102, NM(367), SITE(59275), t91103, uint32_t(1)); }); })}; invoke(t91098, NM(149), SITE(59276), t91099, uint32_t(2)); }); });
(void)({ const Value t91104 = c2_42895; ({ const Value t91105[] = {({ const Value t91106 = P14_42892; ({ const Value t91107[] = {Value((num(a2_42896) - (num(w_42898) * 0.4)))}; invoke(t91106, NM(300), SITE(59277), t91107, uint32_t(1)); }); }), ({ const Value t91108 = P14_42892; ({ const Value t91109[] = {add(b_42897, Value((num(h4_42899) * 0.34)))}; invoke(t91108, NM(367), SITE(59278), t91109, uint32_t(1)); }); })}; invoke(t91104, NM(62), SITE(59279), t91105, uint32_t(2)); }); });
(void)({ const Value t91110 = c2_42895; ({ const Value t91111[] = {({ const Value t91112 = P14_42892; ({ const Value t91113[] = {Value((num(a2_42896) - (num(w_42898) * 0.62)))}; invoke(t91112, NM(300), SITE(59280), t91113, uint32_t(1)); }); }), ({ const Value t91114 = P14_42892; ({ const Value t91115[] = {add(b_42897, Value((num(h4_42899) * 0.36)))}; invoke(t91114, NM(367), SITE(59281), t91115, uint32_t(1)); }); })}; invoke(t91110, NM(62), SITE(59282), t91111, uint32_t(2)); }); });
(void)({ const Value t91116 = c2_42895; ({ const Value t91117[] = {({ const Value t91118 = P14_42892; ({ const Value t91119[] = {a2_42896}; invoke(t91118, NM(300), SITE(59283), t91119, uint32_t(1)); }); }), ({ const Value t91120 = P14_42892; ({ const Value t91121[] = {add(b_42897, h4_42899)}; invoke(t91120, NM(367), SITE(59284), t91121, uint32_t(1)); }); })}; invoke(t91116, NM(62), SITE(59285), t91117, uint32_t(2)); }); });
(void)({ const Value t91122 = c2_42895; ({ const Value t91123[] = {({ const Value t91124 = P14_42892; ({ const Value t91125[] = {add(a2_42896, Value((num(w_42898) * 0.62)))}; invoke(t91124, NM(300), SITE(59286), t91125, uint32_t(1)); }); }), ({ const Value t91126 = P14_42892; ({ const Value t91127[] = {add(b_42897, Value((num(h4_42899) * 0.36)))}; invoke(t91126, NM(367), SITE(59287), t91127, uint32_t(1)); }); })}; invoke(t91122, NM(62), SITE(59288), t91123, uint32_t(2)); }); });
(void)({ const Value t91128 = c2_42895; ({ const Value t91129[] = {({ const Value t91130 = P14_42892; ({ const Value t91131[] = {add(a2_42896, Value((num(w_42898) * 0.4)))}; invoke(t91130, NM(300), SITE(59289), t91131, uint32_t(1)); }); }), ({ const Value t91132 = P14_42892; ({ const Value t91133[] = {add(b_42897, Value((num(h4_42899) * 0.34)))}; invoke(t91132, NM(367), SITE(59290), t91133, uint32_t(1)); }); })}; invoke(t91128, NM(62), SITE(59291), t91129, uint32_t(2)); }); });
(void)({ const Value t91134 = c2_42895; ({ const Value t91135[] = {({ const Value t91136 = P14_42892; ({ const Value t91137[] = {add(a2_42896, Value((num(w_42898) / 2.0)))}; invoke(t91136, NM(300), SITE(59292), t91137, uint32_t(1)); }); }), ({ const Value t91138 = P14_42892; ({ const Value t91139[] = {b_42897}; invoke(t91138, NM(367), SITE(59293), t91139, uint32_t(1)); }); })}; invoke(t91134, NM(62), SITE(59294), t91135, uint32_t(2)); }); });
(void)({ const Value t91140 = c2_42895; invoke(t91140, NM(158), SITE(59295), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91143 = ({ const Value t91141 = P14_42892; ({ const Value t91142[] = {q2_42894}; invoke(t91141, NM(368), SITE(59296), t91142, uint32_t(1)); }); }); set(c2_42895, NM(49), t91143, SITE(59297)); t91143; });
(void)({ const Value t91144 = c2_42895; invoke(t91144, NM(74), SITE(59298), nullptr, uint32_t(0)); });
if (less(get(P14_42892, NM(361), SITE(59299)), Value(1.2), 1)) {
{
(void)({ const Value t91145 = get(P14_42892, NM(472), SITE(59300)); set(c2_42895, NM(146), t91145, SITE(59301)); t91145; });
(void)({ const double t91146 = 0.7; set(c2_42895, NM(147), Value(t91146), SITE(59302)); t91146; });
(void)({ const Value t91147 = c2_42895; invoke(t91147, NM(150), SITE(59303), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// settlement 14238
Value w6643(const Call& c) { Globals& G = *now_; (void)c;     Value K_44122 = c[0]; Value i_44123 = c[1]; Value T4_44124 = c[2]; 
double n3_44125 = (4.0 + double(i32((num(({ const Value t94641 = T4_44124; ({ const Value t94642[] = {Value(1.0)}; invoke(t94641, NM(313), SITE(61831), t94642, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_44126 = double(i32((num(({ const Value t94643 = T4_44124; ({ const Value t94644[] = {Value(2.0)}; invoke(t94643, NM(313), SITE(61832), t94644, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_44127 = 0.0;
for (; (e_44127 < n3_44125); (e_44127 = (e_44127 + 1.0))) {
{
Value P14_44128 = f228(K_44122, T4_44124, made(SHAPE(1189), {Value(((e_44127 - (n3_44125 / 2.0)) * 16.5)), Value(1.0)})); Value s2_44129 = ({ Value t94646 = get(i_44123, NM(296), SITE(61833)); add(t94646, Value((e_44127 * 7.0))); }); Value wall4_44130 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_44126);
(void)({ const Value t94647 = P14_44128; ({ const Value t94648[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_44130, G.TILE_344, Value(1.6)}; invoke(t94647, NM(169), SITE(61834), t94648, uint32_t(8)); }); });
(void)({ const Value t94649 = P14_44128; ({ const Value t94650[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_44126) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_44130)}; invoke(t94649, NM(129), SITE(61835), t94650, uint32_t(2)); }); });
(void)({ const Value t94651 = P14_44128; ({ const Value t94652[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_44129, made(SHAPE(29), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t94651, NM(380), SITE(61836), t94652, uint32_t(10)); }); });
(void)({ const Value t94653 = P14_44128; ({ const Value t94654[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_44129, Value(1.0))}; invoke(t94653, NM(380), SITE(61837), t94654, uint32_t(9)); }); });
(void)({ const Value t94655 = P14_44128; ({ const Value t94656[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t94655, NM(259), SITE(61838), t94656, uint32_t(5)); }); });
(void)({ const Value t94657 = P14_44128; ({ const Value t94658[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t94657, NM(259), SITE(61839), t94658, uint32_t(5)); }); });
if ((less(({ const Value t94659[] = {s2_44129, Value(3.0)}; call(G.hash_28, undefined, t94659, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_44122, NM(370), SITE(61840))))) {
(void)({ const Value t94660 = P14_44128; ({ const Value t94661[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t94662[] = {get(get(K_44122, NM(309), SITE(61841)), NM(294), SITE(61842)), Value(14.0), Value(6.0)}; call(G.ease_27, undefined, t94662, uint32_t(3)); })))), Value(5.0)}; invoke(t94660, NM(386), SITE(61843), t94661, uint32_t(7)); }); });
}
if (less(get(T4_44124, NM(361), SITE(61844)), Value(1.6), 1)) {
(void)({ const Value t94663 = P14_44128; ({ const Value t94664[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t94663, NM(129), SITE(61845), t94664, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// oldskyline 14615
Value w6664(const Call& c) { Globals& G = *now_; (void)c;     Value K_44323 = c[0]; Value i_44324 = c[1]; Value T4_44325 = c[2]; 
Value g_44326 = ({ const Value t95269 = K_44323; ({ const Value t95270[] = {Value(0.5), get(T4_44325, NM(361), SITE(62210))}; invoke(t95269, NM(492), SITE(62211), t95270, uint32_t(2)); }); }); Value P14_44327 = f228(K_44323, T4_44325, made(SHAPE(1191), {g_44326})); Value sand3_44328 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_44329 = (less(get(K_44323, NM(445), SITE(62212)), Value(0.4), 1) ? null : G.TILE_344);
for (Walk t95271(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t95271.next();) { const Value t95272 = listOf(t95271.now()); Value h0_44330 = element(t95272, 0.0); Value k_44331 = element(t95272, 1.0);
{ double e_44332 = 0.0;
for (; (e_44332 < 26.0); (e_44332 = (e_44332 + 1.0))) {
{
double a2_44333 = ({ double t95276 = ((e_44332 - 13.0) * 13.0); (t95276 + (6.0 * num(({ const Value t95274 = T4_44325; ({ const Value t95275[] = {add(Value(1.0), k_44331), Value(e_44332)}; invoke(t95274, NM(313), SITE(62213), t95275, uint32_t(2)); }); })))); }); double w_44334 = (9.0 + (5.0 * num(({ const Value t95277 = T4_44325; ({ const Value t95278[] = {add(Value(2.0), k_44331), Value(e_44332)}; invoke(t95277, NM(313), SITE(62214), t95278, uint32_t(2)); }); })))); double h4_44335 = (8.0 + (5.0 * num(({ const Value t95279 = T4_44325; ({ const Value t95280[] = {add(Value(3.0), k_44331), Value(e_44332)}; invoke(t95279, NM(313), SITE(62215), t95280, uint32_t(2)); }); }))));
(void)({ const Value t95281 = P14_44327; ({ const Value t95282[] = {Value(a2_44333), Value((-2.0)), Value(w_44334), add(Value(h4_44335), h0_44330), ({ Value t95285 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t95285, double(i32((num(({ const Value t95283 = T4_44325; ({ const Value t95284[] = {add(Value(4.0), k_44331), Value(e_44332)}; invoke(t95283, NM(313), SITE(62216), t95284, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t95281, NM(259), SITE(62217), t95282, uint32_t(5)); }); });
(void)({ const Value t95286 = P14_44327; ({ const Value t95287[] = {listed({listed({Value((a2_44333 - 0.5)), Value((num(add(Value(h4_44335), h0_44330)) - 2.0))}), listed({Value((a2_44333 + (w_44334 / 2.0))), add(add(Value(h4_44335), h0_44330), Value(6.0))}), listed({Value(((a2_44333 + w_44334) + 0.5)), Value((num(add(Value(h4_44335), h0_44330)) - 2.0))})}), ({ const Value t95288 = P14_44327; ({ const Value t95289[] = {({ const Value t95290 = q2_44329; truthy(t95290) ? t95290 : G.TILE_344; })}; invoke(t95288, NM(375), SITE(62218), t95289, uint32_t(1)); }); })}; invoke(t95286, NM(129), SITE(62219), t95287, uint32_t(2)); }); });
if (((num(get(T4_44325, NM(361), SITE(62220))) * num(g_44326)) > 0.4)) {
(void)({ const Value t95291 = P14_44327; ({ const Value t95292[] = {Value((a2_44333 + 1.6)), add(h0_44330, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t95293 = get(i_44324, NM(296), SITE(62221)); add(t95293, Value(e_44332)); }), k_44331), made(SHAPE(1158), {Value(0.8)})}; invoke(t95291, NM(380), SITE(62222), t95292, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t95294 = P14_44327; ({ const Value t95295[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_44323, NM(445), SITE(62224)), Value(0.4), 1) ? get(T4_44325, NM(1114), SITE(62223)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t95294, NM(129), SITE(62225), t95295, uint32_t(2)); }); });
(void)({ const Value t95296 = P14_44327; ({ const Value t95297[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_44328}; invoke(t95296, NM(259), SITE(62226), t95297, uint32_t(5)); }); });
(void)({ const Value t95298 = P14_44327; ({ const Value t95299[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t95300 = P14_44327; ({ const Value t95301[] = {G.TILE_344}; invoke(t95300, NM(375), SITE(62227), t95301, uint32_t(1)); }); })}; invoke(t95298, NM(129), SITE(62228), t95299, uint32_t(2)); }); });
(void)({ const Value t95302 = P14_44327; ({ const Value t95303[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_44328}; invoke(t95302, NM(381), SITE(62229), t95303, uint32_t(5)); }); });
(void)({ const Value t95304 = P14_44327; ({ const Value t95305[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t95306 = P14_44327; ({ const Value t95307[] = {G.TILE_344}; invoke(t95306, NM(375), SITE(62230), t95307, uint32_t(1)); }); })}; invoke(t95304, NM(129), SITE(62231), t95305, uint32_t(2)); }); });
(void)({ const Value t95308 = P14_44327; ({ const Value t95309[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_44324, NM(296), SITE(62232)), Value(7.0))}; invoke(t95308, NM(380), SITE(62233), t95309, uint32_t(9)); }); });
for (Walk t95310(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t95310.next();) { const Value t95311 = listOf(t95310.now()); Value a2_44336 = element(t95311, 0.0); Value h4_44337 = element(t95311, 1.0);
{
(void)({ const Value t95312 = P14_44327; ({ const Value t95313[] = {add(a2_44336, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_44328}; invoke(t95312, NM(259), SITE(62234), t95313, uint32_t(5)); }); });
(void)({ const Value t95314 = P14_44327; ({ const Value t95315[] = {listed({listed({add(a2_44336, Value(12.0)), Value(23.0)}), listed({add(a2_44336, Value(15.0)), Value(40.0)}), listed({add(a2_44336, Value(46.0)), Value(40.0)}), listed({add(a2_44336, Value(47.0)), Value(23.0)})}), ({ const Value t95316 = P14_44327; ({ const Value t95317[] = {G.TILE_344}; invoke(t95316, NM(375), SITE(62235), t95317, uint32_t(1)); }); })}; invoke(t95314, NM(129), SITE(62236), t95315, uint32_t(2)); }); });
for (Walk t95318((less(a2_44336, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t95318.next();) { Value d_44338 = t95318.now();
{
(void)({ const Value t95319 = P14_44327; ({ const Value t95320[] = {add(a2_44336, d_44338), Value(0.0), Value(8.4), Value((num(h4_44337) * 0.62)), sand3_44328}; invoke(t95319, NM(259), SITE(62237), t95320, uint32_t(5)); }); });
(void)({ const Value t95321 = P14_44327; ({ const Value t95322[] = {listed({listed({Value((num(add(a2_44336, d_44338)) - 0.4)), Value((num(h4_44337) * 0.62))}), listed({add(add(a2_44336, d_44338), Value(4.2)), h4_44337}), listed({add(add(a2_44336, d_44338), Value(8.8)), Value((num(h4_44337) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t95321, NM(129), SITE(62238), t95322, uint32_t(2)); }); });
}
}
(void)({ const Value t95323 = P14_44327; ({ const Value t95324[] = {listed({listed({a2_44336, Value(0.0)}), listed({a2_44336, Value((num(h4_44337) * 0.62))}), listed({add(a2_44336, Value((less(a2_44336, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_44337) * 0.62))}), listed({add(a2_44336, Value((less(a2_44336, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t95323, NM(378), SITE(62239), t95324, uint32_t(3)); }); });
}
}
(void)({ const Value t95325 = P14_44327; ({ const Value t95326[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t95325, NM(378), SITE(62240), t95326, uint32_t(3)); }); });
(void)({ const Value t95327 = P14_44327; ({ const Value t95328[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t95327, NM(259), SITE(62241), t95328, uint32_t(5)); }); });
{ double e_44339 = 0.0;
for (; (e_44339 < 5.0); (e_44339 = (e_44339 + 1.0))) {
{
double a2_44340 = ((-160.0) + (e_44339 * 78.0));
(void)({ const Value t95330 = P14_44327; ({ const Value t95331[] = {Value(a2_44340), Value((-4.0)), Value(11.0), Value(22.0), sand3_44328}; invoke(t95330, NM(381), SITE(62242), t95331, uint32_t(5)); }); });
(void)({ const Value t95332 = P14_44327; ({ const Value t95333[] = {listed({listed({Value((a2_44340 - 1.0)), Value(18.0)}), listed({Value((a2_44340 + 5.5)), Value(28.0)}), listed({Value((a2_44340 + 12.0)), Value(18.0)})}), ({ const Value t95334 = P14_44327; ({ const Value t95335[] = {G.TILE_344}; invoke(t95334, NM(375), SITE(62243), t95335, uint32_t(1)); }); })}; invoke(t95332, NM(129), SITE(62244), t95333, uint32_t(2)); }); });
}
} }
return undefined;
}
// panes 15736
Value w6771(const Call& c) { (void)c;     Value c2_45089 = c[0]; Value walls2_45090 = c[1]; Value X_45091 = c[2]; Value Y_45092 = c[3]; Value m3_45093 = c[4]; Value dim6_45094 = c[5]; Value t97378 = c[6]; if (t97378.undef()) t97378 = Value(true); Value barns_45095 = t97378; 
Value pane9_45096 = Value(array()); Value gate3_45097 = Value(array());
(void)({ const Value t97379 = walls2_45090; ({ const Value t97380[] = {Value(function(w6772, "", 2, {barns_45095, gate3_45097, pane9_45096}, 2))}; invoke(t97379, NM(12), SITE(63451), t97380, uint32_t(1)); }); });
for (Walk t97381(listed({listed({pane9_45096, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_45097, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t97381.next();) { const Value t97382 = listOf(t97381.now()); Value l_45109 = element(t97382, 0.0); Value q2_45110 = element(t97382, 1.0);
{
(void)({ const Value t97383 = c2_45089; invoke(t97383, NM(148), SITE(63452), nullptr, uint32_t(0)); });
for (Walk t97384(l_45109); t97384.next();) { const Value t97385 = listOf(t97384.now()); Value a2_45111 = element(t97385, 0.0); Value b_45112 = element(t97385, 1.0); Value w_45113 = element(t97385, 2.0); Value H5_45114 = element(t97385, 3.0);
(void)({ const Value t97386 = c2_45089; ({ const Value t97387[] = {({ const Value t97388[] = {a2_45111}; call(X_45091, undefined, t97388, uint32_t(1)); }), ({ const Value t97389[] = {add(b_45112, H5_45114)}; call(Y_45092, undefined, t97389, uint32_t(1)); }), Value((num(w_45113) * num(m3_45093))), Value((num(H5_45114) * num(m3_45093)))}; invoke(t97386, NM(391), SITE(63453), t97387, uint32_t(4)); }); });
}
(void)({ const Value t97391 = ({ const Value t97390[] = {q2_45110}; call(dim6_45094, undefined, t97390, uint32_t(1)); }); set(c2_45089, NM(49), t97391, SITE(63454)); t97391; });
(void)({ const Value t97392 = c2_45089; invoke(t97392, NM(74), SITE(63455), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16172
Value w6791(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45189 = c.fn->held_()[0];  Value K_45190 = c[0]; Value i_45191 = c[1]; Value T4_45192 = c[2]; 
if (less(({ const Value t97586[] = {K_45190, i_45191}; call(G.inPit_526, undefined, t97586, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t97587 = G.sights2_479; const Value t97588 = element(t97587, k_45189); ({ const Value t97589[] = {K_45190, i_45191, T4_45192}; call(t97588, t97587, t97589, uint32_t(3)); }); });
} else {
(void)({ const Value t97590 = G.sights2_479; ({ Arr* t97591 = array(2); t97591->push(K_45190); spread(t97591, ({ const Value t97592[] = {K_45190, i_45191, T4_45192, Value((104.0 + (40.0 * num(({ const Value t97593 = T4_45192; ({ const Value t97594[] = {Value(40.0)}; invoke(t97593, NM(313), SITE(63602), t97594, uint32_t(1)); }); })))))}; call(G.move_524, undefined, t97592, uint32_t(4)); })); const Value t97591r = invoke(t97590, NM(2484), SITE(63603), t97591->a, uint32_t(t97591->n)); keep(t97591); t97591r; }); });
}
return undefined;
}
// species 16591
Value w6814(const Call& c) { (void)c;     Value r_45218 = c[0]; 
return (less(r_45218, Value(0.5), 0) ? listed({TX(51), Value(7.0), Value(13.0)}) : (less(r_45218, Value(0.62), 0) ? listed({TX(1655), Value(13.0), Value(20.0)}) : listed({TX(236), Value(1.5), Value(4.0)})));
}
// species 17662
Value w6904(const Call& c) { (void)c;     Value r_45754 = c[0]; 
return (less(r_45754, Value(0.4), 0) ? listed({TX(51), Value(6.0), Value(11.0)}) : listed({TX(236), Value(1.0), Value(3.0)}));
}
// function 18804
Value w6927(const Call& c) { (void)c;   const Value a2_45799 = c.fn->held_()[0]; const Value b_45800 = c.fn->held_()[1]; const Value n3_45801 = c.fn->held_()[2]; const Value y_45802 = c.fn->held_()[3];  Value __45803 = c[0]; Value i_45804 = c[1]; 
return listed({add(a2_45799, Value(({ double t99062 = ((num(b_45800) - num(a2_45799)) * num(i_45804)); (t99062 / (num(n3_45801) - 1.0)); }))), y_45802});
}
// rnd 20088
Value w6997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99624 = get(self, NM(807), SITE(65020)); invoke(t99624, NM(1282), SITE(65021), nullptr, uint32_t(0)); });
}
// every 20479
Value w7047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46238 = c[0]; Value t100269 = c[1]; if (t100269.undef()) t100269 = Value(1.0); Value k_46239 = t100269; 
Value share6_46240 = ({ const Value t100270[] = {({ const Value t100271 = get(st4_46238, NM(14), SITE(65663)); !t100271.none() ? t100271 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp_24, undefined, t100270, uint32_t(3)); }); double m3_46241 = (((60.0 * num(({ Value t100274 = G.EVERY2_667; element(t100274, ({ const Value t100272[] = {Value(Jround(num(({ const Value t100273 = get(st4_46238, NM(537), SITE(65664)); !t100273.none() ? t100273 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp_24, undefined, t100272, uint32_t(3)); })); }))) * num(k_46239)) / num(share6_46240));
return Value((m3_46241 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t100275 = self; invoke(t100275, NM(1282), SITE(65665), nullptr, uint32_t(0)); }))))))))));
}
// aisle 20776
Value w7071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46403 = c[0]; Value v_46404 = c[1]; Value N8_46405 = c[2]; 
Value T4_46406 = get(self, NM(807), SITE(66122));
if (truthy(get(T4_46406, NM(2561), SITE(66123)))) {
return null;
}
bool need3_46407 = false;
double reach5_46408 = ((num(v_46404) * 5.5) + 30.0);
for (Walk t100664(get(T4_46406, NM(330), SITE(66124))); t100664.next();) { Value o_46409 = t100664.now();
{
if (truthy(({ const Value t100665 = get(o_46409, NM(636), SITE(66125)); truthy(t100665) ? t100665 : Value(less(get(o_46409, NM(121), SITE(66126)), Value(0.0), 0)); }))) {
continue;
}
double d_46410 = (num(get(o_46409, NM(283), SITE(66127))) - num(s2_46403));
if (((d_46410 < (((-num(({ Value t100666 = get(o_46409, NM(11), SITE(66128)); add(t100666, get(T4_46406, NM(11), SITE(66129))); }))) / 2.0) - 1.0)) || (d_46410 > reach5_46408))) {
continue;
}
double slow4_46411 = (num(v_46404) - num(get(o_46409, NM(321), SITE(66130))));
if (((slow4_46411 < 2.5) || !truthy(({ const Value t100674 = ({ const Value t100670 = ({ const bool t100667 = less(get(o_46409, NM(321), SITE(66131)), Value(2.5), 0); t100667 ? Value(t100667) : get(o_46409, NM(1427), SITE(66132)); }); truthy(t100670) ? t100670 : ({ const bool t100669 = ({ Value t100668 = get(o_46409, NM(1900), SITE(66133)); !equal(t100668, ({ 0.0; undefined; })); }); !t100669 ? Value(t100669) : get(o_46409, NM(45), SITE(66134)); }); }); truthy(t100674) ? t100674 : ({ const bool t100673 = less(get(o_46409, NM(321), SITE(66135)), Value(9.0), 0); !t100673 ? Value(t100673) : ({ const Value t100671 = get(T4_46406, NM(330), SITE(66136)); ({ const Value t100672[] = {Value(function(w7072, "", 1, {o_46409}, 2))}; invoke(t100671, NM(8), SITE(66137), t100672, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_46412 = ((d_46410 - (num(({ Value t100675 = get(o_46409, NM(11), SITE(66138)); add(t100675, get(T4_46406, NM(11), SITE(66139))); })) / 2.0)) / slow4_46411);
if ((t_46412 > 5.5)) {
continue;
}
if (((less(N8_46405, Value(1.0), 1) && !truthy(({ const Value t100676 = get(T4_46406, NM(330), SITE(66140)); ({ const Value t100677[] = {Value(function(w7073, "", 1, {o_46409, v_46404}, 2))}; invoke(t100676, NM(8), SITE(66141), t100677, uint32_t(1)); }); }))) && less(get(o_46409, NM(6), SITE(66142)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t100678 = true; set(o_46409, NM(45), Value(t100678), SITE(66143)); t100678; });
(void)({ const Value t100680 = (truthy(({ const bool t100679 = less(get(o_46409, NM(6), SITE(66145)), Value(0.55), 1); t100679 ? Value(t100679) : get(o_46409, NM(632), SITE(66146)); })) ? add(get(o_46409, NM(632), SITE(66144)), Value(0.3)) : Value((less(N8_46405, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_46409, NM(1900), t100680, SITE(66147)); t100680; });
(void)({ const double t100681 = 1.2; set(o_46409, NM(2543), Value(t100681), SITE(66148)); t100681; });
if ((t_46412 < 3.0)) {
(void)(need3_46407 = true);
}
}
}
if (!need3_46407) {
return null;
}
({ const Value t100682 = get(self, NM(2147), SITE(66149)); const Value t100684 = get(t100682, NM(932), SITE(66150)); const double t100685 = (num(t100684) + 1.0); set(t100682, NM(932), Value(t100685), SITE(66151)); t100685; });
for (Walk t100686(get(T4_46406, NM(330), SITE(66152))); t100686.next();) { Value o_46415 = t100686.now();
if (((((less(get(o_46415, NM(121), SITE(66153)), Value(0.0), 0) && !truthy(get(o_46415, NM(636), SITE(66154)))) && ({ Value t100687 = get(o_46415, NM(283), SITE(66155)); less(t100687, Value((num(s2_46403) - 4.0)), 1); })) && ((num(get(o_46415, NM(283), SITE(66156))) - num(s2_46403)) < reach5_46408)) && equal(N8_46405, Value(1.0)))) {
{
(void)({ const double t100689 = Jmin(num(({ const Value t100688 = get(o_46415, NM(1900), SITE(66157)); !t100688.none() ? t100688 : Value(9.0); })), (-0.35)); set(o_46415, NM(1900), Value(t100689), SITE(66158)); t100689; });
(void)({ const double t100690 = 0.8; set(o_46415, NM(2543), Value(t100690), SITE(66159)); t100690; });
}
}
}
return Value((less(N8_46405, Value(1.0), 1) ? 0.5 : 0.47));
}
// rate 20937
Value w7086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46461 = c[0]; 
return Value(({ double t100846 = ({ double t100845 = (1.25 * num(get(self, NM(113), SITE(66317)))); (t100845 * (truthy(get(o_46461, NM(693), SITE(66318))) ? 0.78 : 1.0)); }); Jmin(t100846, (0.1 + (num(get(o_46461, NM(321), SITE(66319))) * 0.14))); }));
}
// reach_ 23094
Value w7208(const Call& c) { (void)c;     Value q2_47326 = c[0]; Value run9_47327 = c[1]; Value duty_47328 = c[2]; 
return Value(({ double t103413 = ({ Value t103412 = get(q2_47326, NM(512), SITE(69214)); (num(t103412) * (truthy(run9_47327) ? 1.4 : 1.25)); }); (t103413 * num(add(duty_47328, Value(0.36)))); }));
}
// own2 25898
Value w7252(const Call& c) { (void)c;     Value o_47526 = c[0]; 
Value q2_47527 = glue({({ const Value t103733 = get(o_47526, NM(1), SITE(69377)); !t103733.none() ? t103733 : TX(26); }), get(o_47526, NM(116), SITE(69378)), get(o_47526, NM(115), SITE(69379)), get(o_47526, NM(118), SITE(69380))});
double h4_47528 = 7.0;
{ double i_47529 = 0.0;
for (; ({ double t103735 = i_47529; less(Value(t103735), lengthOf(q2_47527, SITE(69381)), 0); }); (i_47529 = (i_47529 + 1.0))) {
(void)(h4_47528 = double(i32(num(({ double t103738 = (h4_47528 * 31.0); add(Value(t103738), ({ const Value t103736 = q2_47527; ({ const Value t103737[] = {Value(i_47529)}; invoke(t103736, NM(318), SITE(69382), t103737, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_47528) >> (u32(0.0) & 31)), 997.0));
}
// function 32375
Value w7516(const Call& c) { (void)c;   const Value q2_48442 = c.fn->held_()[0];   
return get(q2_48442, NM(834), SITE(72042));
}
// function 32543
static Sleeper g7528(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48480 = c.fn->held_()[0]; const Value b_48481 = c.fn->held_()[1];  
while (!truthy(get(a2_48480, NM(905), SITE(72254)))) {
{
(void)({ const Value t107263 = ({ Value t107262 = get(a2_48480, NM(0), SITE(72255)); add(t107262, Value((num(get(a2_48480, NM(121), SITE(72256))) * 0.6))); }); set(b_48481, NM(0), t107263, SITE(72257)); t107263; });
(void)({ const Value t107264 = get(a2_48480, NM(121), SITE(72258)); set(b_48481, NM(121), t107264, SITE(72259)); t107264; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t107265 = true; set(b_48481, NM(905), Value(t107265), SITE(72260)); t107265; });
co_return undefined;
}
Value w7528(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7528(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32701
static Sleeper g7540(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48513 = c[0]; 
Value a2_48514 = ({ const Value t107584 = S37_48513; ({ const Value t107585[] = {TX(695), ({ const Value t107586 = S37_48513; ({ const Value t107587[] = {TX(35), TX(32)}; invoke(t107586, NM(896), SITE(72473), t107587, uint32_t(2)); }); })}; invoke(t107584, NM(897), SITE(72474), t107585, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107588 = a2_48514; ({ const Value t107589[] = {get(S37_48513, NM(0), SITE(72475)), get(S37_48513, NM(298), SITE(72476))}; invoke(t107588, NM(895), SITE(72477), t107589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107590 = a2_48514; ({ const Value t107591[] = {TX(1126), ({ const Value t107592 = S37_48513; ({ const Value t107593[] = {Value(3.0), Value(5.0)}; invoke(t107592, NM(304), SITE(72478), t107593, uint32_t(2)); }); })}; invoke(t107590, NM(899), SITE(72479), t107591, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107594 = a2_48514; ({ const Value t107595[] = {TX(697), Value(1.4)}; invoke(t107594, NM(899), SITE(72480), t107595, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107596 = a2_48514; ({ const Value t107597[] = {Value((equal(get(a2_48514, NM(320), SITE(72481)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t107596, NM(901), SITE(72482), t107597, uint32_t(1)); }); })});
co_return undefined;
}
Value w7540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32811
Value w7553(const Call& c) { (void)c;     Value a2_48548 = c[0]; 
return ({ const Value t107858 = a2_48548; ({ const Value t107859[] = {Value(1.0)}; invoke(t107858, NM(901), SITE(72655), t107859, uint32_t(1)); }); });
}
// function 32940
static Sleeper g7569(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48591 = c[0]; 
Value a2_48592 = ({ const Value t108100 = S37_48591; ({ const Value t108101[] = {TX(695), ({ const Value t108102 = S37_48591; ({ const Value t108103[] = {TX(35), TX(32)}; invoke(t108102, NM(896), SITE(72831), t108103, uint32_t(2)); }); })}; invoke(t108100, NM(897), SITE(72832), t108101, uint32_t(2)); }); });
(void)({ const Value t108104 = TX(791); set(a2_48592, NM(574), t108104, SITE(72833)); t108104; });
(void)({ const Value t108105 = TX(791); set(a2_48592, NM(94), t108105, SITE(72834)); t108105; });
(void)({ const Value t108108 = (truthy(({ const Value t108106 = S37_48591; ({ const Value t108107[] = {Value(0.5)}; invoke(t108106, NM(702), SITE(72835), t108107, uint32_t(1)); }); })) ? TX(704) : ({ 0.0; undefined; })); set(a2_48592, NM(10), t108108, SITE(72836)); t108108; });
(void)({ const Value t108109 = S37_48591; ({ const Value t108110[] = {TX(1175), Value((-24.0)), a2_48592}; invoke(t108109, NM(879), SITE(72837), t108110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108111 = a2_48592; ({ const Value t108112[] = {get(get(S37_48591, NM(906), SITE(72838)), NM(835), SITE(72839)), get(G.Z_961, NM(454), SITE(72840)), made(SHAPE(206), {Value(true), Value(true)})}; invoke(t108111, NM(895), SITE(72841), t108112, uint32_t(3)); }); })});
(void)({ const double t108113 = 0.0; set(a2_48592, NM(574), Value(t108113), SITE(72842)); t108113; });
(void)(co_await Each{({ const Value t108114 = a2_48592; ({ const Value t108115[] = {TX(697), Value(2.6)}; invoke(t108114, NM(899), SITE(72843), t108115, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108116 = a2_48592; invoke(t108116, NM(562), SITE(72844), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 34033
static Sleeper g7617(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t108855 = c[0]; if (t108855.undef()) t108855 = Value(0.0); Value side7_48755 = t108855; Value t108856 = c[1]; if (t108856.undef()) t108856 = Value(object()); Value o_48756 = t108856; 
{ double n3_48757 = 0.0;
for (; (n3_48757 < 3.0); (n3_48757 = (n3_48757 + 1.0))) {
{
const Value t108858 = listOf(get(get(self, NM(848), SITE(73406)), NM(433), SITE(73407))); Value a2_48758 = element(t108858, 0.0); Value b_48759 = element(t108858, 1.0); Value sd_48760 = ({ const Value t108860 = side7_48755; truthy(t108860) ? t108860 : Value((({ double t108859 = (num(get(self, NM(0), SITE(73408))) - num(a2_48758)); (t108859 < (num(b_48759) - num(get(self, NM(0), SITE(73409))))); }) ? (-1.0) : 1.0)); }); Value X02_48761 = (less(sd_48760, Value(0.0), 0) ? ({ const Value t108861[] = {Value((-75.0)), Value((num(a2_48758) - 2.5))}; call(G.max8_997, undefined, t108861, uint32_t(2)); }) : ({ const Value t108862[] = {Value(75.0), add(b_48759, Value(2.5))}; call(G.min8_996, undefined, t108862, uint32_t(2)); })); Value z0_48762 = ({ const Value t108863 = get(o_48756, NM(298), SITE(73410)); !t108863.none() ? t108863 : get(self, NM(298), SITE(73411)); });
Value X_48763 = X02_48761;
if (!truthy(get(self, NM(546), SITE(73412)))) {
{ double i_48764 = 0.0;
for (; truthy(({ const bool t108866 = (i_48764 < 6.0); !t108866 ? Value(t108866) : ({ const Value t108865[] = {get(self, NM(848), SITE(73413)), self, X_48763, z0_48762, made(SHAPE(1308), {Value(false)})}; call(G.touch_5357, undefined, t108865, uint32_t(5)); }); })); (i_48764 = (i_48764 + 1.0))) {
(void)(X_48763 = ({ Value t108867 = X_48763; add(t108867, Value((num(sd_48760) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t108868 = self; ({ const Value t108869[] = {X_48763, ({ const Value t108870 = get(o_48756, NM(298), SITE(73414)); !t108870.none() ? t108870 : (truthy(get(self, NM(546), SITE(73417))) ? get(G.Z2_1004, NM(93), SITE(73415)) : get(self, NM(298), SITE(73416))); }), o_48756}; invoke(t108868, NM(895), SITE(73418), t108869, uint32_t(3)); }); })});
if ((({ Value t108871 = get(self, NM(0), SITE(73419)); less(t108871, Value((num(element(get(get(self, NM(848), SITE(73420)), NM(433), SITE(73421)), 0.0)) - 1.0)), 0); }) || ({ Value t108872 = get(self, NM(0), SITE(73422)); less(t108872, add(element(get(get(self, NM(848), SITE(73423)), NM(433), SITE(73424)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t108873 = true; set(self, NM(905), Value(t108873), SITE(73425)); t108873; });
co_return undefined;
}
Value w7617(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7617(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before 34630
Value w7700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_49001 = ({ const Value t109732 = self; ({ const Value t109733[] = {Value(0.0), G.CALM_1013}; invoke(t109732, NM(896), SITE(74213), t109733, uint32_t(2)); }); });
if (!truthy(p_49001)) {
return undefined;
}
Value S37_49002 = ({ const Value t109734 = self; ({ const Value t109735[] = {p_49001, get(p_49001, NM(803), SITE(74214))}; invoke(t109734, NM(866), SITE(74215), t109735, uint32_t(2)); }); }); double T4_49003 = (6.0 + (40.0 * num(({ const Value t109736 = self; invoke(t109736, NM(1282), SITE(74216), nullptr, uint32_t(0)); }))));
{ try {
{ double t_49004 = 0.0;
for (; truthy(({ const bool t109741 = (t_49004 < T4_49003); !t109741 ? Value(t109741) : ({ const Value t109739 = get(self, NM(2644), SITE(74217)); ({ const Value t109740[] = {S37_49002}; invoke(t109739, NM(401), SITE(74218), t109740, uint32_t(1)); }); }); })); (void)(t_49004 = (t_49004 + 0.1))) {
{
(void)({ const Value t109742 = self; const Value t109744 = get(t109742, NM(89), SITE(74219)); const Value t109745 = add(t109744, Value(0.1)); set(t109742, NM(89), t109745, SITE(74220)); t109745; });
if (!truthy(({ const Value t109746 = S37_49002; ({ const Value t109747[] = {Value(0.1)}; invoke(t109746, NM(512), SITE(74221), t109747, uint32_t(1)); }); }))) {
(void)({ const Value t109748 = self; ({ const Value t109749[] = {S37_49002}; invoke(t109748, NM(85), SITE(74222), t109749, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t109737) { (void)t109737; Value e_49005 = t109737.v;
(void)({ const Value t109750 = self; ({ const Value t109751[] = {S37_49002}; invoke(t109750, NM(85), SITE(74223), t109751, uint32_t(1)); }); });
if (truthy(get(self, NM(2646), SITE(74224)))) {
throw Thrown{({ const Value t109752 = global(NM(2), SITE(74225)); ({ const Value t109753[] = {e_49005, made(SHAPE(1331), {get(p_49001, NM(1), SITE(74226))})}; invoke(t109752, NM(542), SITE(74227), t109753, uint32_t(2)); }); })};
}
} }
(void)({ const double t109754 = 0.0; set(get(self, NM(901), SITE(74228)), NM(7), Value(t109754), SITE(74229)); t109754; });
return undefined;
}
// packets 35014
Value w7779(const Call& c) { Globals& G = *now_; (void)c;     Value K_49285 = c[0]; Value a2_49286 = c[1]; Value x_49287 = c[2]; Value y_49288 = c[3]; Value m3_49289 = c[4]; Value t_49290 = c[5]; Value line8_49291 = c[6]; 
Value P14_49292 = ({ const Value t110359[] = {K_49285, a2_49286, x_49287, y_49288, m3_49289, line8_49291}; call(G.pen2_1020, undefined, t110359, uint32_t(6)); });
(void)({ const Value t110360 = P14_49292; ({ const Value t110361[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t110362[] = {TX(103)}; call(t_49290, undefined, t110362, uint32_t(1)); })}; invoke(t110360, NM(259), SITE(74753), t110361, uint32_t(5)); }); });
for (Walk t110363(listed({listed({Value((-0.16)), TX(1260), Value(0.12)}), listed({Value((-0.03)), TX(1286), Value(0.16)}), listed({Value(0.09), TX(6281), Value(0.1)})})); t110363.next();) { const Value t110364 = listOf(t110363.now()); Value u_49293 = element(t110364, 0.0); Value q2_49294 = element(t110364, 1.0); Value h4_49295 = element(t110364, 2.0);
{
(void)({ const Value t110365 = P14_49292; ({ const Value t110366[] = {listed({listed({u_49293, Value(0.025)}), listed({add(u_49293, Value(0.1)), Value(0.025)}), listed({add(u_49293, Value(0.09)), h4_49295}), listed({add(u_49293, Value(0.01)), h4_49295})}), ({ const Value t110367[] = {q2_49294}; call(t_49290, undefined, t110367, uint32_t(1)); })}; invoke(t110365, NM(402), SITE(74754), t110366, uint32_t(2)); }); });
(void)({ const Value t110368 = P14_49292; ({ const Value t110369[] = {listed({listed({add(u_49293, Value(0.05)), h4_49295}), listed({add(u_49293, Value(0.06)), add(h4_49295, Value(0.07))})}), ({ const Value t110370[] = {TX(74)}; call(t_49290, undefined, t110370, uint32_t(1)); }), Value(0.012)}; invoke(t110368, NM(92), SITE(74755), t110369, uint32_t(3)); }); });
}
}
return undefined;
}
// bag 35127
Value w7798(const Call& c) { Globals& G = *now_; (void)c;     Value K_49452 = c[0]; Value a2_49453 = c[1]; Value x_49454 = c[2]; Value y_49455 = c[3]; Value m3_49456 = c[4]; Value t_49457 = c[5]; Value line8_49458 = c[6]; 
return ({ const Value t110563 = ({ const Value t110562[] = {K_49452, a2_49453, x_49454, y_49455, m3_49456, line8_49458}; call(G.pen2_1020, undefined, t110562, uint32_t(6)); }); ({ const Value t110564[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t110565[] = {({ const Value t110566 = get(a2_49453, NM(159), SITE(74832)); truthy(t110566) ? t110566 : TX(95); })}; call(t_49457, undefined, t110565, uint32_t(1)); })}; invoke(t110563, NM(259), SITE(74833), t110564, uint32_t(5)); }); });
}
// function 41506
Value w7979(const Call& c) { Globals& G = *now_; (void)c;     Value d_50448 = c[0]; Value i_50449 = c[1]; 
return made(SHAPE(1364), {i_50449, Value((num(get(d_50448, NM(11), SITE(76253))) / 100.0)), Value((num(get(d_50448, NM(543), SITE(76254))) / 100.0)), Value((num(get(d_50448, NM(1095), SITE(76255))) / 100.0)), Value((num(element(get(d_50448, NM(617), SITE(76256)), 0.0)) / 100.0)), Value((num(element(get(d_50448, NM(617), SITE(76257)), 1.0)) / 100.0)), ({ const Value t112691 = get(d_50448, NM(683), SITE(76258)); ({ const Value t112692[] = {Value(function(w7980, "", 1, {}, 2))}; invoke(t112691, NM(41), SITE(76259), t112692, uint32_t(1)); }); }), ({ const Value t112693 = get(d_50448, NM(1027), SITE(76260)); ({ const Value t112694[] = {Value(function(w7981, "", 1, {}, 2))}; invoke(t112693, NM(41), SITE(76261), t112694, uint32_t(1)); }); }), made(SHAPE(74), {Value((num(element(get(d_50448, NM(383), SITE(76262)), 0.0)) / 100.0)), Value((num(element(get(d_50448, NM(383), SITE(76263)), 1.0)) / 100.0))}), made(SHAPE(74), {Value((num(element(get(d_50448, NM(660), SITE(76264)), 0.0)) / 100.0)), Value((num(element(get(d_50448, NM(660), SITE(76265)), 1.0)) / 100.0))}), made(SHAPE(74), {Value((num(element(get(d_50448, NM(1630), SITE(76266)), 0.0)) / 100.0)), Value((num(element(get(d_50448, NM(1630), SITE(76267)), 1.0)) / 100.0))}), (truthy(get(d_50448, NM(904), SITE(76272))) ? made(SHAPE(1365), {Value((num(element(get(d_50448, NM(904), SITE(76268)), 0.0)) / 100.0)), Value((num(element(get(d_50448, NM(904), SITE(76269)), 1.0)) / 100.0)), Value((num(element(get(d_50448, NM(904), SITE(76270)), 2.0)) / 100.0)), element(get(d_50448, NM(904), SITE(76271)), 3.0)}) : null), ({ const Value t112695 = get(d_50448, NM(745), SITE(76273)); truthy(t112695) ? t112695 : Value(0.0); }), Value((truthy(get(d_50448, NM(745), SITE(76280))) ? (({ double t112699 = ({ Value t112696 = element(get(d_50448, NM(617), SITE(76274)), 1.0); (num(t112696) * std::cos(num(get(d_50448, NM(745), SITE(76275))))); }); (t112699 - ({ double t112698 = ({ Value t112697 = element(get(d_50448, NM(904), SITE(76276)), 1.0); (num(t112697) - num(element(element(get(d_50448, NM(683), SITE(76277)), 0.0), 1.0))); }); (t112698 * std::sin(num(get(d_50448, NM(745), SITE(76278))))); })); }) / 100.0) : (num(element(get(d_50448, NM(617), SITE(76279)), 1.0)) / 100.0))), Value((num(({ const Value t112700 = global(NM(39), SITE(76281)); ({ Arr* t112701 = array(2); t112701->push(element(get(d_50448, NM(617), SITE(76282)), 0.0)); spread(t112701, (truthy(get(d_50448, NM(745), SITE(76286))) ? ({ const Value t112705 = ({ Arr* t112702 = array(1); spread(t112702, ({ const Value t112703 = get(d_50448, NM(901), SITE(76283)); ({ const Value t112704[] = {regex(TX(4270), "g")}; invoke(t112703, NM(2138), SITE(76284), t112704, uint32_t(1)); }); })); Value{t112702}; }); ({ const Value t112706[] = {Value(function(w7982, "", 1, {d_50448}, 2))}; invoke(t112705, NM(41), SITE(76285), t112706, uint32_t(1)); }); }) : Value(array()))); const Value t112701r = invoke(t112700, NM(411), SITE(76287), t112701->a, uint32_t(t112701->n)); keep(t112701); t112701r; }); })) / 100.0)), Value(!!truthy(get(d_50448, NM(1024), SITE(76288)))), Value(!!truthy(get(d_50448, NM(2187), SITE(76289)))), Value((({ Value t112707 = get(d_50448, NM(543), SITE(76290)); Jmax(num(t112707), num((truthy(get(d_50448, NM(1024), SITE(76292))) ? add(element(get(d_50448, NM(1024), SITE(76291)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), get(d_50448, NM(392), SITE(76293)), made(SHAPE(74), {Value((num(element(element(G.SEAT2_1122, i_50449), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1122, i_50449), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1122, i_50449), 2.0), null) ? null : made(SHAPE(1366), {Value((num(element(element(G.SEAT2_1122, i_50449), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1122, i_50449), 3.0)) / 100.0))}))});
}
// function 43685
Value w8086(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50767 = num(c.fn->held_()[0]); const Value far6_50777 = c.fn->held_()[1]; const Value near11_50776 = c.fn->held_()[2]; const Value j_50763 = c.fn->held_()[3]; const Value on13_50790 = c.fn->held_()[4]; const Value area5_50773 = c.fn->held_()[5]; const Value w_50765 = c.fn->held_()[6]; const Value free4_50775 = c.fn->held_()[7]; const Value N8_50768 = c.fn->held_()[8]; const Value out7_50764 = c.fn->held_()[9];  Value h4_50895 = c[0]; 
double X_50896 = (S03_50767 + ({ Value t113597 = ({ const Value t113596[] = {Value(0.0)}; call(h4_50895, undefined, t113596, uint32_t(1)); }); (num(t113597) * G.CELL7_1168); })); double o_50897 = ({ double t113600 = (less(({ const Value t113598[] = {Value(1.0)}; call(h4_50895, undefined, t113598, uint32_t(1)); }), Value(0.5), 0) ? (f8071(Value(X_50896), w_50765) - 1.0) : (f8070(Value(X_50896), w_50765) + 1.0)); (t113600 + ((num(({ const Value t113599[] = {Value(2.0)}; call(h4_50895, undefined, t113599, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_50898 = (0.34 + (0.34 * num(({ const Value t113601[] = {Value(3.0)}; call(h4_50895, undefined, t113601, uint32_t(1)); })))); Value id_50899 = ({ double t113604 = (num(j_50763) * 7.0); add(Value(t113604), ({ const Value t113602[] = {Value((num(({ const Value t113603[] = {Value(4.0)}; call(h4_50895, undefined, t113603, uint32_t(1)); })) * 900.0))}; call(G.floor4_1172, undefined, t113602, uint32_t(1)); })); });
if (((less(({ const Value t113605[] = {Value(o_50897)}; call(G.abs8_1176, undefined, t113605, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t113606[] = {Value(5.0)}; call(h4_50895, undefined, t113606, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f8079(Value((X_50896 - 3.0)), Value((X_50896 + 3.0)), free4_50775, N8_50768)))) {
return undefined;
}
(void)({ Value t113609 = ({ const Value t113607 = self; ({ const Value t113608[] = {Value(X_50896), Value(o_50897), Value((r_50898 * 1.28)), Value(1.2), id_50899}; invoke(t113607, NM(1702), SITE(76869), t113608, uint32_t(5)); }); }); Value t113610 = listed({Value(1.22), Value(1.06), Value(0.88)}); f8067(t113609, t113610, made(SHAPE(186), {Value(1.0)}), out7_50764); });
(void)({ Value t113613 = ({ const Value t113611 = self; ({ const Value t113612[] = {Value(X_50896), Value(o_50897), Value(r_50898), Value(1.2), id_50899}; invoke(t113611, NM(1702), SITE(76870), t113612, uint32_t(5)); }); }); Value t113614 = listed({Value(0.68), Value(0.6), Value(0.52)}); f8067(t113613, t113614, made(SHAPE(1386), {Value(1.0), Value(0.8)}), out7_50764); });
return undefined;
}
// ask 45745
Value w8217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51845 = c[0]; Value seen2_51846 = c[1]; Value light4_51847 = c[2]; Value order3_51848 = c[3]; 
(void)({ const Value t115013 = get(self, NM(304), SITE(77260)); set(q2_51845, NM(2675), t115013, SITE(77261)); t115013; });
(void)({ const Value t115014 = light4_51847; set(q2_51845, NM(77), t115014, SITE(77262)); t115014; });
(void)({ const Value t115015 = seen2_51846; set(q2_51845, NM(1344), t115015, SITE(77263)); t115015; });
if (!truthy(get(q2_51845, NM(80), SITE(77264)))) {
{
double v_51851 = ((num(seen2_51846) * num(({ const Value t115016 = order3_51848; !t115016.none() ? t115016 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(1804), SITE(77265))) && less(Value(v_51851), get(self, NM(2169), SITE(77266)), 1))) {
{
(void)({ const double t115017 = v_51851; set(self, NM(2169), Value(t115017), SITE(77267)); t115017; });
(void)({ const Value t115018 = q2_51845; set(self, NM(2669), t115018, SITE(77268)); t115018; });
}
}
return null;
}
}
double wait_51849 = ({ Value t115019 = get(self, NM(304), SITE(77269)); (num(t115019) - num(get(q2_51845, NM(6), SITE(77270)))); }); Value due2_51850 = (truthy(get(q2_51845, NM(188), SITE(77277))) ? Value(({ double t115023 = (({ Value t115020 = get(q2_51845, NM(304), SITE(77271)); !equal(t115020, get(get(light4_51847, NM(97), SITE(77272)), NM(304), SITE(77273))); }) ? (wait_51849 / 14.0) : 0.0); (t115023 + ({ double t115022 = (({ Value t115021 = get(self, NM(90), SITE(77274)); (num(t115021) - num(get(q2_51845, NM(2676), SITE(77275)))); }) / 2.2); (t115022 * (truthy(get(q2_51845, NM(343), SITE(77276))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen2_51846));
if (((less(due2_51850, Value(1.0), 1) && less(due2_51850, get(self, NM(1151), SITE(77278)), 1)) && !equal(({ Value t115025; t115025 = ({ const Value t115026 = get(self, NM(2668), SITE(77279)); if (t115026.none()) goto L115024; get(t115026, NM(659), SITE(77280)); }); L115024: t115025; }), q2_51845))) {
{
(void)({ const Value t115027 = due2_51850; set(self, NM(1151), t115027, SITE(77281)); t115027; });
(void)({ const Value t115028 = q2_51845; set(self, NM(502), t115028, SITE(77282)); t115028; });
}
}
return (truthy(({ const Value t115029 = get(q2_51845, NM(188), SITE(77283)); !truthy(t115029) ? t115029 : Value(!truthy(get(q2_51845, NM(1321), SITE(77284)))); })) ? q2_51845 : null);
}
// side7 47696
Value f8342(double d_52514, double k_52515, Value hs_52500, double m3_52487, Value K_52477, Value q2_52478, Value time_52484, Value z_52486, double slim2_52493, double H5_52489, double tip2_52492, Value G14_52488) { if (missing(k_52515)) k_52515 = 1.0; 
return ({ const Value t117514 = hs_52500; ({ const Value t117515[] = {Value(function(w8343, "", 1, {Value(d_52514), Value(k_52515), Value(m3_52487), K_52477, q2_52478, time_52484, z_52486, Value(slim2_52493), Value(H5_52489), Value(tip2_52492), G14_52488}, 2))}; invoke(t117514, NM(41), SITE(79469), t117515, uint32_t(1)); }); });
}
// function 48755
Value w8424(const Call& c) { (void)c;     Value r_53485 = c[0]; 
return element(r_53485, 0.0);
}
// clear 49303
Value w8458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t119362(get(self, NM(361), SITE(80899))); t119362.next();) { const Value t119363 = listOf(t119362.now()); Value k_53584 = element(t119363, 0.0); Value e_53585 = element(t119363, 1.0);
(void)({ const Value t119364 = self; ({ const Value t119365[] = {k_53584, e_53585}; invoke(t119364, NM(890), SITE(80900), t119365, uint32_t(2)); }); });
}
return undefined;
}
// one 49688
Value w8475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_53667 = c[0]; Value X_53668 = c[1]; Value z_53669 = c[2]; Value base9_53670 = c[3]; Value k_53671 = c[4]; 
Value sd_53672 = get(get(self, NM(32), SITE(81099)), NM(296), SITE(81100)); Value R3_53673 = element(get(self, NM(487), SITE(81101)), kind3_53667);
if (truthy(get(R3_53673, NM(1725), SITE(81102)))) {
return ({ const Value t119562 = R3_53673; ({ const Value t119563[] = {X_53668, z_53669, base9_53670, k_53671, sd_53672, get(self, NM(32), SITE(81103)), self}; invoke(t119562, NM(1725), SITE(81104), t119563, uint32_t(7)); }); });
}
const Value t119564 = listOf(get(R3_53673, NM(287), SITE(81105))); Value a2_53674 = element(t119564, 0.0); Value M6_53675 = element(t119564, 1.0); double off3_53676 = Jmax(0.0, (num(z_53669) - 36.0)); double n3_53677 = ({ double t119569 = ({ double t119567 = (num(({ const Value t119565[] = {sd_53672, k_53671, Value((num(X_53668) / ((num(z_53669) * 0.42) + 230.0)))}; call(G.noise_29, undefined, t119565, uint32_t(3)); })) * 0.62); (t119567 + (num(({ const Value t119566[] = {sd_53672, add(k_53671, Value(40.0)), Value((num(X_53668) / ((num(z_53669) * 0.15) + 70.0)))}; call(G.noise_29, undefined, t119566, uint32_t(3)); })) * 0.25)); }); (t119569 + (num(({ const Value t119568[] = {sd_53672, add(k_53671, Value(80.0)), Value((num(X_53668) / ((num(z_53669) * 0.05) + 22.0)))}; call(G.noise_29, undefined, t119568, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_53673, NM(532), SITE(81106)))) {
{
Value side7_53679 = ({ const Value t119570[] = {sd_53672, Value(610.0), Value((num(X_53668) / 2300.0))}; call(G.noise_29, undefined, t119570, uint32_t(3)); }); Value near11_53680 = add(add(base9_53670, Value((Jmin(off3_53676, 700.0) * (less(side7_53679, Value(0.0), 1) ? (0.22 * num(side7_53679)) : (0.75 * num(side7_53679)))))), Value(((off3_53676 * 0.05) * n3_53677))); double r_53681 = (1.0 - std::fabs(num(({ const Value t119571[] = {sd_53672, k_53671, Value((num(X_53668) / ((num(z_53669) * 0.33) + 2300.0)))}; call(G.noise_29, undefined, t119571, uint32_t(3)); })))); double r22_53682 = (1.0 - std::fabs(num(({ const Value t119572[] = {sd_53672, add(k_53671, Value(40.0)), Value((num(X_53668) / ((num(z_53669) * 0.12) + 640.0)))}; call(G.noise_29, undefined, t119572, uint32_t(3)); })))); double r32_53683 = (1.0 - std::fabs(num(({ const Value t119573[] = {sd_53672, add(k_53671, Value(60.0)), Value((num(X_53668) / ((num(z_53669) * 0.036) + 150.0)))}; call(G.noise_29, undefined, t119573, uint32_t(3)); })))); double peaks_53684 = ((((1380.0 + ((1250.0 * r_53681) * r_53681)) + ((520.0 * r22_53682) * r22_53682)) + ((170.0 * r32_53683) * r32_53683)) + (120.0 * n3_53677));
return ({ const Value t119574[] = {near11_53680, Value((Jmax(peaks_53684, 700.0) + (less(z_53669, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t119575[] = {Value(std::log(num(z_53669))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_27, undefined, t119575, uint32_t(3)); })}; call(G.mix_25, undefined, t119574, uint32_t(3)); });
}
}
double rise_53678 = (num(M6_53675) * (1.0 - std::exp((((-num(a2_53674)) * Jmax(4.0, off3_53676)) / num(M6_53675)))));
if (truthy(get(R3_53673, NM(594), SITE(81107)))) {
{
double q2_53685 = (1.0 - std::fabs(num(({ const Value t119576[] = {sd_53672, k_53671, Value((num(X_53668) / ((num(z_53669) * 0.5) + 600.0)))}; call(G.noise_29, undefined, t119576, uint32_t(3)); }))));
return Value(({ double t119588 = ({ Value t119579 = add(base9_53670, Value(({ double t119578 = (rise_53678 * ((1.5 * num(({ const Value t119577[] = {Value(q2_53685), Value(0.5), Value(1.0)}; call(G.ease_27, undefined, t119577, uint32_t(3)); }))) + (0.12 * n3_53677))); (t119578 * (less(z_53669, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t119579) - ((off3_53676 * 0.0016) * (less(z_53669, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t119588 + ((less(z_53669, Value(1500.0), 1) && less(z_53669, Value(20000.0), 0)) ? ({ double t119587 = ({ double t119581 = (90.0 + (190.0 * num(({ const Value t119580[] = {k_53671, Value(3.0)}; call(G.hash_28, undefined, t119580, uint32_t(2)); })))); (t119581 * (less(z_53669, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t119587 * ({ double t119586 = (0.72 * num(({ const Value t119582[] = {({ const Value t119583[] = {sd_53672, add(k_53671, Value(300.0)), Value((num(X_53668) / ((num(z_53669) * 0.16) + 500.0)))}; call(G.noise_29, undefined, t119583, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_27, undefined, t119582, uint32_t(3)); }))); (t119586 + (0.28 * num(({ const Value t119584[] = {({ const Value t119585[] = {sd_53672, add(k_53671, Value(300.0)), Value((num(X_53668) / ((num(z_53669) * 0.16) + 500.0)))}; call(G.noise_29, undefined, t119585, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_27, undefined, t119584, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t119589 = add(base9_53670, Value((rise_53678 * ((n3_53677 * 0.85) + 0.28)))); (num(t119589) - (num(z_53669) * 0.0006)); }));
}
// row 49736
Value w8477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_53710 = c[0]; Value f3_53711 = c[1]; Value i_53712 = c[2]; 
Value r_53713 = element(get(self, NM(704), SITE(81167)), n3_53710); double q2_53714 = double(i32(num(i_53712)) & i32(1023.0));
if (!equal(element(get(r_53713, NM(302), SITE(81168)), q2_53714), i_53712)) {
{
const Value t119691 = listOf(({ const Value t119688 = self; ({ const Value t119689[] = {Value((({ double t119690 = (num(i_53712) * G.STEP7_1404); (t119690 * num(element(G.Z3_1403, n3_53710))); }) / num(f3_53711))), element(G.Z3_1403, n3_53710), add(Value(700.0), n3_53710)}; invoke(t119688, NM(481), SITE(81169), t119689, uint32_t(3)); }); })); Value h4_53715 = element(t119691, 0.0); Value s2_53716 = element(t119691, 1.0);
(void)({ const Value t119692 = i_53712; put(get(r_53713, NM(302), SITE(81170)), Value(q2_53714), t119692); t119692; });
(void)({ const Value t119693 = h4_53715; put(get(r_53713, NM(103), SITE(81171)), Value(q2_53714), t119693); t119693; });
(void)({ const Value t119694 = s2_53716; put(get(r_53713, NM(575), SITE(81172)), Value(q2_53714), t119694); t119694; });
}
}
return Value(q2_53714);
}
// function 54670
Value w8577(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_54163 = c.fn->held_()[0]; const Value m3_54199 = c.fn->held_()[1]; const Value id_54200 = c.fn->held_()[2];   
return ({ const Value t120671 = K_54163; ({ const Value t120672[] = {get(m3_54199, NM(300), SITE(81887)), get(m3_54199, NM(298), SITE(81888)), ({ Obj* t120673 = object(2); copyInto(t120673, ({ const Value t120674[] = {m3_54199, K_54163}; call(G.herdsman_1055, undefined, t120674, uint32_t(2)); })); t120673->put(NM(121), ({ const Value t120680 = ({ Value t120676; t120676 = ({ const Value t120679 = ({ const Value t120677 = get(self, NM(659), SITE(81889)); ({ const Value t120678[] = {id_54200}; invoke(t120677, NM(325), SITE(81890), t120678, uint32_t(1)); }); }); if (t120679.none()) goto L120675; get(t120679, NM(618), SITE(81891)); }); L120675: t120676; }); truthy(t120680) ? t120680 : Value(1.0); })); Value{t120673}; })}; invoke(t120671, NM(312), SITE(81892), t120672, uint32_t(3)); }); });
}
// function 55127
Value w8611(const Call& c) { (void)c;   const Value z_54362 = c.fn->held_()[0];  Value i_54363 = c[0]; 
return Value((equal(get(i_54363, NM(286), SITE(82190)), TX(319)) ? less(z_54362, Value((num(get(i_54363, NM(298), SITE(82188))) - 120.0)), 1) : (std::fabs((num(get(i_54363, NM(298), SITE(82189))) - num(z_54362))) < 42.0)));
}
// sakura 58443
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value d_56053 = c[0]; 
return ({ const Value t125043[] = {d_56053, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span3_1644, undefined, t125043, uint32_t(5)); });
}
// sw 58662
double f8892(double i_56282, Value K_56271, Value a2_56273) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_56271, NM(90), SITE(85040))) * 1.3) + (i_56282 * 0.8))), a2_56273))));
}
// function 58880
Value w8923(const Call& c) { (void)c;   const Value mid6_56453 = c.fn->held_()[0];  Value a3_56459 = c[0]; Value b_56460 = c[1]; 
return Value(({ double t125779 = std::fabs((num(get(a3_56459, NM(283), SITE(85153))) - num(mid6_56453))); (t125779 - std::fabs((num(get(b_56460, NM(283), SITE(85154))) - num(mid6_56453)))); }));
}
// side3 59309
Value w8938(const Call& c) { Globals& G = *now_; (void)c;     Value K_56530 = c[0]; Value P14_56531 = c[1]; Value X_56532 = c[2]; Value a2_56533 = c[3]; Value w_56534 = c[4]; Value top2_56535 = c[5]; Value Z5_56536 = c[6]; Value D9_56537 = c[7]; Value col_56538 = c[8]; Value t125881 = c[9]; if (t125881.undef()) t125881 = Value(0.0); Value y02_56539 = t125881; 
if (!equal(get(G.NOTE_1712, NM(965), SITE(85229)), K_56530)) {
(void)(G.NOTE_1712 = made(SHAPE(1478), {K_56530, get(K_56530, NM(308), SITE(85230)), Value(array())}));
}
if ((!truthy(y02_56539) && less(top2_56535, Value(6.0), 1))) {
(void)({ const Value t125882 = get(G.NOTE_1712, NM(330), SITE(85231)); ({ const Value t125883[] = {listed({add(X_56532, a2_56533), w_56534, top2_56535, Z5_56536})}; invoke(t125882, NM(5), SITE(85232), t125883, uint32_t(1)); }); });
}
const Value t125884 = K_56530; needObject(t125884); Value c2_56540 = get(t125884, NM(127), SITE(85233)); Value mid6_56541 = get(K_56530, NM(283), SITE(85234)); Value l_56542 = (less(add(add(X_56532, a2_56533), w_56534), mid6_56541, 0) ? add(a2_56533, w_56534) : (less(add(X_56532, a2_56533), mid6_56541, 1) ? a2_56533 : null));
if (equal(l_56542, null)) {
return undefined;
}
Value x12_56543 = ({ const Value t125885 = P14_56531; ({ const Value t125886[] = {l_56542}; invoke(t125885, NM(300), SITE(85235), t125886, uint32_t(1)); }); }); Value x2_56544 = ({ const Value t125887 = K_56530; ({ const Value t125888[] = {add(X_56532, l_56542), add(Z5_56536, D9_56537)}; invoke(t125887, NM(419), SITE(85236), t125888, uint32_t(2)); }); }); double k_56545 = ({ Value t125890 = add(Z5_56536, get(K_56530, NM(409), SITE(85237))); (num(t125890) / num(({ Value t125889 = add(Z5_56536, D9_56537); add(t125889, get(K_56530, NM(409), SITE(85238))); }))); }); Value hz_56546 = get(K_56530, NM(705), SITE(85239)); const Value t125891 = listOf(f8939(top2_56535, P14_56531, hz_56546, k_56545)); Value t1_56548 = element(t125891, 0.0); Value t2_56549 = element(t125891, 1.0); const Value t125892 = listOf(f8939(y02_56539, P14_56531, hz_56546, k_56545)); Value b1_56550 = element(t125892, 0.0); Value b2_56551 = element(t125892, 1.0);
if ((std::fabs((num(x2_56544) - num(x12_56543))) < 0.8)) {
return undefined;
}
(void)({ const Value t125893 = c2_56540; invoke(t125893, NM(148), SITE(85240), nullptr, uint32_t(0)); });
(void)({ const Value t125894 = c2_56540; ({ const Value t125895[] = {x12_56543, t1_56548}; invoke(t125894, NM(149), SITE(85241), t125895, uint32_t(2)); }); });
(void)({ const Value t125896 = c2_56540; ({ const Value t125897[] = {x2_56544, t2_56549}; invoke(t125896, NM(62), SITE(85242), t125897, uint32_t(2)); }); });
(void)({ const Value t125898 = c2_56540; ({ const Value t125899[] = {x2_56544, b2_56551}; invoke(t125898, NM(62), SITE(85243), t125899, uint32_t(2)); }); });
(void)({ const Value t125900 = c2_56540; ({ const Value t125901[] = {x12_56543, b1_56550}; invoke(t125900, NM(62), SITE(85244), t125901, uint32_t(2)); }); });
(void)({ const Value t125902 = c2_56540; invoke(t125902, NM(158), SITE(85245), nullptr, uint32_t(0)); });
(void)({ const Value t125903 = col_56538; set(c2_56540, NM(49), t125903, SITE(85246)); t125903; });
(void)({ const Value t125904 = c2_56540; invoke(t125904, NM(74), SITE(85247), nullptr, uint32_t(0)); });
return undefined;
}
// nightTex 59388
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value K_56590 = c[0]; Value px3_56591 = c[1]; Value a2_56592 = c[2]; Value b_56593 = c[3]; Value d_56594 = c[4]; 
double key7_56595 = ({ Value t125977 = add(Value(({ double t125976 = ({ double t125975 = (num(px3_56591) * 1000.0); (t125975 + (num(a2_56592) * 100.0)); }); (t125976 + (num(b_56593) * 10.0)); })), d_56594); (num(t125977) * (equal(get(get(K_56590, NM(127), SITE(85287)), NM(75), SITE(85288)), Value(true)) ? (-1.0) : 1.0)); });
Value t_56596 = ({ const Value t125978 = G.NIGHT_1719; ({ const Value t125979[] = {Value(key7_56595)}; invoke(t125978, NM(325), SITE(85289), t125979, uint32_t(1)); }); });
if (({ Value t125980 = t_56596; !equal(t125980, ({ 0.0; undefined; })); })) {
return t_56596;
}
Value o_56597 = ({ const Value t125981[] = {Value((16.0 * num(px3_56591))), Value((32.0 * num(px3_56591)))}; call(G.can_1716, undefined, t125981, uint32_t(2)); }); Value g_56598 = ({ Value t125983; t125983 = ({ const Value t125984 = o_56597; if (t125984.none()) goto L125982; const Value t125985 = get(t125984, NM(722), SITE(85290)); if (t125985.none()) goto L125982; ({ const Value t125986[] = {TX(454)}; call(t125985, t125984, t125986, uint32_t(1)); }); }); L125982: t125983; });
if ((!truthy(g_56598) || !truthy(get(get(K_56590, NM(127), SITE(85291)), NM(2740), SITE(85292))))) {
return null;
}

{ double e_56603 = 0.0;
for (; (e_56603 < 32.0); (e_56603 = (e_56603 + 1.0))) {
{ double k_56604 = 0.0;
for (; (k_56604 < 16.0); (k_56604 = (k_56604 + 1.0))) {
{
Value v_56605 = ({ double t125989 = e_56603; f8945(t125989, k_56604, 1.0); }); Value al_56606 = (less(v_56605, Value(0.3), 0) ? a2_56592 : (less(v_56605, Value(0.62), 0) ? b_56593 : (less(v_56605, Value(0.74), 0) ? d_56594 : Value(0.0)))); Value u_56607 = ({ double t125990 = e_56603; f8945(t125990, k_56604, 3.0); }); Value col_56608 = (less(v_56605, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_56607)))), Value(110.0)}) : (less(u_56607, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_56607, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_56609 = ((less(v_56605, Value(0.3), 3) && less(v_56605, Value(0.62), 0)) && less(f8945(e_56603, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t125994 = (truthy(al_56606) ? glue({TX(42), ({ const Value t125991 = col_56608; ({ const Value t125992[] = {Value(function(w8946, "", 1, {}, 2))}; invoke(t125991, NM(41), SITE(85293), t125992, uint32_t(1)); }); }), TX(25), Value((((0.6 + (0.4 * num(({ double t125993 = e_56603; f8945(t125993, k_56604, 4.0); })))) * num(al_56606)) / 6.0)), TX(43)}) : TX(6545)); set(g_56598, NM(49), t125994, SITE(85294)); t125994; });
(void)({ const Value t125995 = g_56598; ({ const Value t125996[] = {Value(({ double t125997 = (k_56604 * num(px3_56591)); (t125997 + (row7_56609 ? 0.0 : (num(px3_56591) * 0.14))); })), Value(({ double t125998 = (e_56603 * num(px3_56591)); (t125998 + (num(px3_56591) * 0.24)); })), (row7_56609 ? px3_56591 : Value((num(px3_56591) * 0.72))), Value((num(px3_56591) * 0.56))}; invoke(t125995, NM(73), SITE(85295), t125996, uint32_t(4)); }); });
}
} }
} }
(void)(t_56596 = ({ const Value t125999 = get(K_56590, NM(127), SITE(85296)); ({ const Value t126000[] = {o_56597, TX(6459)}; invoke(t125999, NM(2740), SITE(85297), t126000, uint32_t(2)); }); }));
(void)({ const Value t126001 = G.NIGHT_1719; ({ const Value t126002[] = {Value(key7_56595), t_56596}; invoke(t126001, NM(328), SITE(85298), t126002, uint32_t(2)); }); });
if (less(get(G.NIGHT_1719, NM(326), SITE(85299)), Value(70.0), 1)) {
(void)({ const Value t126003 = G.NIGHT_1719; ({ const Value t126004[] = {get(({ const Value t126006 = ({ const Value t126005 = G.NIGHT_1719; invoke(t126005, NM(557), SITE(85300), nullptr, uint32_t(0)); }); invoke(t126006, NM(609), SITE(85301), nullptr, uint32_t(0)); }), NM(610), SITE(85302))}; invoke(t126003, NM(611), SITE(85303), t126004, uint32_t(1)); }); });
}
return t_56596;
}
// suburb 59986
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value K_56688 = c[0]; Value P14_56689 = c[1]; Value r_56690 = c[2]; Value i_56691 = c[3]; Value G14_56692 = c[4]; Value X_56693 = c[5]; 
Value u_56694 = ({ const Value t126092[] = {Value(1.0)}; call(r_56690, undefined, t126092, uint32_t(1)); }); double n3_56695 = ((std::fabs(num(i_56691)) * 4.0) + 7.0);
if (less(u_56694, Value(0.14), 0)) {
(void)({ const Value t126093[] = {K_56688, P14_56689, Value(0.5), Value((num(G14_56692) - 2.0)), Value(n3_56695), X_56693, Value((3.0 + double(i32((num(({ const Value t126094[] = {Value(2.0)}; call(r_56690, undefined, t126094, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats_1730, undefined, t126093, uint32_t(7)); });
} else {
if (less(u_56694, Value(0.24), 0)) {
{
(void)f2492(K_56688, P14_56689, 0.4, (num(G14_56692) - 0.8), n3_56695, X_56693);
}
} else {
if (less(u_56694, Value(0.3), 0)) {
{
(void)({ const Value t126095[] = {K_56688, P14_56689, Value(0.0), Value((num(G14_56692) * 0.6)), Value(n3_56695), X_56693}; call(G.oldshop_1732, undefined, t126095, uint32_t(6)); });
(void)f2454(K_56688, P14_56689, Value((num(G14_56692) * 0.68)), Value(n3_56695), MISSING);
}
} else {
{
(void)({ const Value t126096[] = {K_56688, P14_56689, Value(0.4), Value((num(G14_56692) - 0.8)), Value(n3_56695), X_56693}; call(G.villa_1737, undefined, t126096, uint32_t(6)); });
}
}
}
}
return undefined;
}
// out7 61138
Value f9056(Value R3_57046, Value cool_57038, double day17_57037) { Globals& G = *now_; 
return (equal(R3_57046, TX(6568)) ? ({ const Value t126695[] = {Value(((-168.0) - (24.0 * num(cool_57038)))), Value((-42.0)), Value(day17_57037)}; call(G.mix_25, undefined, t126695, uint32_t(3)); }) : ({ const Value t126696[] = {Value(((-96.0) - (60.0 * num(cool_57038)))), Value(118.0), Value(day17_57037)}; call(G.mix_25, undefined, t126696, uint32_t(3)); }));
}
// on 61214
Value w9064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_57074 = c[0]; Value t126729 = c[1]; if (t126729.undef()) t126729 = Value(1.0); Value a2_57075 = t126729; Value t126730 = c[2]; if (t126730.undef()) t126730 = Value(0.3); Value idle5_57076 = t126730; 
return ({ const Value t126731[] = {(truthy(get(self, NM(304), SITE(85801))) ? v_57074 : ({ const Value t126732[] = {G.GLASS5_1811, v_57074, idle5_57076}; call(G.mixc3_1801, undefined, t126732, uint32_t(3)); })), a2_57075}; call(G.css2_1800, undefined, t126731, uint32_t(2)); });
}
// r 61628
Value f9108(double q2_57352, Value sd_57336, Box* i_57339) { Globals& G = *now_; 
return ({ const Value t127257[] = {sd_57336, Value((40.0 + q2_57352)), i_57339->v}; call(G.hash_28, undefined, t127257, uint32_t(3)); });
}
// hives 61939
Value w9144(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57558 = c[0]; 
for (Walk t127691(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t127691.next();) { const Value t127692 = listOf(t127691.now()); Value x_57559 = element(t127692, 0.0); Value q2_57560 = element(t127692, 1.0);
{
for (Walk t127693(listed({Value((-0.3)), Value(0.3)})); t127693.next();) { Value e_57561 = t127693.now();
(void)({ const Value t127694 = B8_57558; ({ const Value t127695[] = {Value((num(add(x_57559, e_57561)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_1842}; invoke(t127694, NM(259), SITE(86217), t127695, uint32_t(5)); }); });
}
{ double i_57562 = 0.0;
for (; (i_57562 < 3.0); (i_57562 = (i_57562 + 1.0))) {
(void)({ const Value t127697 = B8_57558; ({ const Value t127698[] = {Value((num(x_57559) - 0.42)), Value((0.3 + (i_57562 * 0.32))), Value(0.84), Value(0.3), q2_57560}; invoke(t127697, NM(259), SITE(86218), t127698, uint32_t(5)); }); });
} }
(void)({ const Value t127699 = B8_57558; ({ const Value t127700[] = {Value((num(x_57559) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t127699, NM(259), SITE(86219), t127700, uint32_t(5)); }); });
(void)({ const Value t127701 = B8_57558; ({ const Value t127702[] = {Value((num(x_57559) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t127701, NM(259), SITE(86220), t127702, uint32_t(6)); }); });
}
}
return undefined;
}
// orchard 62116
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57664 = c[0]; 
for (Walk t127964(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t127964.next();) { Value x_57665 = t127964.now();
(void)({ const Value t127965 = E2_57664; ({ const Value t127966[] = {x_57665, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_57664, NM(302), SITE(86348)))) & i32(1.0)) * 3.0)))}; invoke(t127965, NM(387), SITE(86349), t127966, uint32_t(5)); }); });
}
(void)({ const Value t127967 = get(E2_57664, NM(99), SITE(86350)); ({ const Value t127968[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t127969 = E2_57664; ({ const Value t127970[] = {G.POST_1842}; invoke(t127969, NM(368), SITE(86351), t127970, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_57664, NM(361), SITE(86352))))))}; invoke(t127967, NM(372), SITE(86353), t127968, uint32_t(3)); }); });
if (less(get(E2_57664, NM(900), SITE(86354)), Value(0.3), 1)) {
{
(void)({ const Value t127971 = E2_57664; ({ const Value t127972[] = {Value(1.0), Value(0.95), made(SHAPE(1493), {TX(801), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t127971, NM(886), SITE(86355), t127972, uint32_t(4)); }); });
(void)({ const Value t127973 = E2_57664; ({ const Value t127974[] = {Value(2.0), Value(2.2), made(SHAPE(1495), {TX(930), TX(387), Value((-1.0)), Value(0.0)})}; invoke(t127973, NM(886), SITE(86356), t127974, uint32_t(3)); }); });
}
}
return undefined;
}
// dive 62348
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57775 = c[0]; 
(void)({ const Value t128283 = E2_57775; ({ const Value t128284[] = {TX(6621), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t128283, NM(563), SITE(86594), t128284, uint32_t(5)); }); });
if ((!truthy(get(E2_57775, NM(389), SITE(86595))) || less(get(E2_57775, NM(900), SITE(86596)), Value(0.3), 0))) {
return undefined;
}
double T4_57776 = 9.0; double u_57777 = Jmod(num(({ Value t128287 = get(E2_57775, NM(89), SITE(86597)); add(t128287, Value((5.0 * num(({ const Value t128285 = E2_57775; ({ const Value t128286[] = {Value(4.0)}; invoke(t128285, NM(313), SITE(86598), t128286, uint32_t(1)); }); }))))); })), T4_57776); double F6_57778 = 3.9;
Value o_57779 = made(SHAPE(1516), {Value(1.0), TX(1883), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_57777 < 2.4)) {
(void)({ const Value t128288 = E2_57775; ({ const Value t128289[] = {Value(1.0), ({ const Value t128290[] = {Value((-0.4)), Value(2.0), ({ const Value t128291[] = {Value((u_57777 / 1.6))}; call(G.clamp_24, undefined, t128291, uint32_t(1)); })}; call(G.mix_25, undefined, t128290, uint32_t(3)); }), ({ Obj* t128292 = object(5); copyInto(t128292, o_57779); t128292->put(NM(94), ((u_57777 < 1.6) ? ({ 0.0; undefined; }) : TX(801))); t128292->put(NM(93), ((u_57777 < 1.6) ? Value((u_57777 * 5.0)) : ({ 0.0; undefined; }))); t128292->put(NM(121), Value(1.0)); t128292->put(NM(104), Value(7.55)); Value{t128292}; })}; invoke(t128288, NM(886), SITE(86599), t128289, uint32_t(3)); }); });
} else {
if ((u_57777 < (2.4 + F6_57778))) {
{
double q2_57780 = (u_57777 - 2.4); double y_57781 = ((7.55 + (1.2 * q2_57780)) - (((G.G6_1821 / 2.0) * q2_57780) * q2_57780)); const Value t128293 = get(E2_57775, NM(965), SITE(86600)); needObject(t128293); Value c2_57782 = get(t128293, NM(127), SITE(86601));
if ((y_57781 > (-0.6))) {
{
(void)({ const Value t128294 = c2_57782; invoke(t128294, NM(54), SITE(86602), nullptr, uint32_t(0)); });
(void)({ const Value t128295 = c2_57782; ({ const Value t128296[] = {({ const Value t128297 = get(E2_57775, NM(99), SITE(86603)); ({ const Value t128298[] = {Value((2.1 + (0.5 * q2_57780)))}; invoke(t128297, NM(300), SITE(86604), t128298, uint32_t(1)); }); }), ({ const Value t128299 = get(E2_57775, NM(99), SITE(86605)); ({ const Value t128300[] = {Value((y_57781 + 0.9))}; invoke(t128299, NM(367), SITE(86606), t128300, uint32_t(1)); }); })}; invoke(t128295, NM(120), SITE(86607), t128296, uint32_t(2)); }); });
(void)({ const Value t128301 = c2_57782; ({ const Value t128302[] = {Value((((q2_57780 / F6_57778) * M_PI) * 3.0))}; invoke(t128301, NM(124), SITE(86608), t128302, uint32_t(1)); }); });
(void)({ const Value t128303 = E2_57775; ({ const Value t128304[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_57775, NM(361), SITE(86609))))), ({ Obj* t128305 = object(3); copyInto(t128305, o_57779); t128305->put(NM(94), TX(801)); t128305->put(NM(121), Value(1.0)); Value{t128305}; })}; invoke(t128303, NM(1540), SITE(86610), t128304, uint32_t(4)); }); });
(void)({ const Value t128306 = c2_57782; invoke(t128306, NM(61), SITE(86611), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t128307 = E2_57775; ({ const Value t128308[] = {Value(2.0), Value((-1.6)), ({ Obj* t128309 = object(3); copyInto(t128309, o_57779); t128309->put(NM(94), TX(217)); t128309->put(NM(121), Value(1.0)); Value{t128309}; })}; invoke(t128307, NM(886), SITE(86612), t128308, uint32_t(3)); }); });
return undefined;
}
// domePlace 62550
Value w9225(const Call& c) { Globals& G = *now_; (void)c;     Value w_57856 = c[0]; Value d_57857 = c[1]; 
return ({ const Value t128409[] = {w_57856, add(TX(5382), Value(Jround(num(get(d_57857, NM(283), SITE(86679)))))), Value(function(w9226, "", 0, {d_57857, w_57856}, 2))}; call(G.remember_1865, undefined, t128409, uint32_t(3)); });
}
// apply 64181
Value w9284(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_1902;
}
// shell5 64809
Value f9305(Value x_58091, double w_58092, double H5_58093, Value c2_58082, Value P14_58080, Value wall4_58085, Value mat5_58081) { 
(void)({ const Value t128854 = c2_58082; invoke(t128854, NM(54), SITE(87005), nullptr, uint32_t(0)); });
(void)({ const Value t128855 = c2_58082; invoke(t128855, NM(148), SITE(87006), nullptr, uint32_t(0)); });
(void)({ const Value t128856 = c2_58082; ({ const Value t128857[] = {({ const Value t128858 = P14_58080; ({ const Value t128859[] = {Value(((num(x_58091) - w_58092) - 1.0))}; invoke(t128858, NM(300), SITE(87007), t128859, uint32_t(1)); }); }), ({ const Value t128860 = P14_58080; ({ const Value t128861[] = {Value(H5_58093)}; invoke(t128860, NM(367), SITE(87008), t128861, uint32_t(1)); }); }), Value((((2.0 * w_58092) + 2.0) * num(get(P14_58080, NM(361), SITE(87009))))), Value(((H5_58093 * num(get(P14_58080, NM(361), SITE(87010)))) + 2.0))}; invoke(t128856, NM(391), SITE(87011), t128857, uint32_t(4)); }); });
(void)({ const Value t128862 = c2_58082; invoke(t128862, NM(414), SITE(87012), nullptr, uint32_t(0)); });
(void)({ const Value t128863 = P14_58080; ({ const Value t128864[] = {listed({listed({Value((num(x_58091) - w_58092)), Value(0.0)}), listed({Value((num(x_58091) - w_58092)), Value(4.6), Value((num(x_58091) - (w_58092 * 0.5))), Value(6.2)}), listed({x_58091, Value(7.2), add(x_58091, Value((w_58092 * 0.5))), Value(6.2)}), listed({add(x_58091, Value(w_58092)), Value(4.6), add(x_58091, Value(w_58092)), Value(0.0)})}), wall4_58085}; invoke(t128863, NM(596), SITE(87013), t128864, uint32_t(2)); }); });
(void)({ const Value t128865 = c2_58082; const Value t128867 = get(t128865, NM(72), SITE(87014)); const double t128868 = (num(t128867) * 0.4); set(t128865, NM(72), Value(t128868), SITE(87015)); t128868; });
(void)({ const Value t128869 = P14_58080; ({ const Value t128870[] = {({ const Value t128871 = global(NM(319), SITE(87016)); ({ const Value t128872[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w9306, "", 2, {x_58091, Value(w_58092)}, 2))}; invoke(t128871, NM(320), SITE(87017), t128872, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t128869, NM(372), SITE(87018), t128870, uint32_t(3)); }); });
(void)({ const Value t128873 = c2_58082; const Value t128875 = get(t128873, NM(72), SITE(87019)); const double t128876 = (num(t128875) / 0.4); set(t128873, NM(72), Value(t128876), SITE(87020)); t128876; });
(void)({ const Value t128877 = c2_58082; invoke(t128877, NM(61), SITE(87021), nullptr, uint32_t(0)); });
if ((H5_58093 < 6.4)) {
(void)({ const Value t128878 = P14_58080; ({ const Value t128879[] = {listed({listed({listed({Value((num(x_58091) - (w_58092 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H5_58093 / 7.4), 2.0))))))), Value(H5_58093)}), listed({add(x_58091, Value((w_58092 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H5_58093 / 7.4), 2.0))))))), Value(H5_58093)})})}), ({ const Value t128880[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_58081, undefined, t128880, uint32_t(1)); }), Value(1.6)}; invoke(t128878, NM(372), SITE(87022), t128879, uint32_t(3)); }); });
}
return undefined;
}
// leaves 65229
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value K_58259 = c[0]; Value P14_58260 = c[1]; Value x02_58261 = c[2]; Value x12_58262 = c[3]; Value y_58263 = c[4]; Value h4_58264 = c[5]; Value sd_58265 = c[6]; Value mat5_58266 = c[7]; Value t129421 = c[8]; if (t129421.undef()) t129421 = Value(0.0); Value n3_58267 = t129421; 
const Value t129422 = K_58259; needObject(t129422); Value c2_58268 = get(t129422, NM(127), SITE(87363));
(void)({ Value t129423 = n3_58267; if (!truthy(t129423)) { t129423 = Value(Jround((((num(x12_58262) - num(x02_58261)) / num(h4_58264)) * 1.7))); n3_58267 = t129423; } t129423; });
{ double e_58269 = 0.0;
for (; (e_58269 < 3.0); (e_58269 = (e_58269 + 1.0))) {
{
(void)({ const Value t129425 = c2_58268; invoke(t129425, NM(148), SITE(87364), nullptr, uint32_t(0)); });
{ double i_58270 = e_58269;
for (; ({ double t129427 = i_58270; less(Value(t129427), n3_58267, 0); }); (void)(i_58270 = (i_58270 + 3.0))) {
{
Value X_58271 = ({ const Value t129428[] = {x02_58261, x12_58262, Value(({ double t129431 = ({ double t129430 = i_58270; (t129430 + (0.5 * num(({ const Value t129429[] = {sd_58265, Value(i_58270)}; call(G.hash_28, undefined, t129429, uint32_t(2)); })))); }); (t129431 / num(n3_58267)); }))}; call(G.mix_25, undefined, t129428, uint32_t(3)); }); double r_58272 = (num(h4_58264) * (0.4 + (0.35 * num(({ const Value t129432[] = {sd_58265, Value(i_58270), Value(1.0)}; call(G.hash_28, undefined, t129432, uint32_t(3)); }))))); Value Y_58273 = ({ Value t129435 = add(y_58263, Value((r_58272 * 0.55))); add(t129435, Value(({ double t129434 = (num(h4_58264) * 0.5); (t129434 * num(({ const Value t129433[] = {sd_58265, Value(i_58270), Value(2.0)}; call(G.hash_28, undefined, t129433, uint32_t(3)); }))); }))); });
(void)({ const Value t129436 = c2_58268; ({ const Value t129437[] = {({ Value t129440 = ({ const Value t129438 = P14_58260; ({ const Value t129439[] = {X_58271}; invoke(t129438, NM(300), SITE(87365), t129439, uint32_t(1)); }); }); add(t129440, Value((r_58272 * num(get(P14_58260, NM(361), SITE(87366)))))); }), ({ const Value t129441 = P14_58260; ({ const Value t129442[] = {Y_58273}; invoke(t129441, NM(367), SITE(87367), t129442, uint32_t(1)); }); })}; invoke(t129436, NM(149), SITE(87368), t129437, uint32_t(2)); }); });
(void)({ const Value t129443 = c2_58268; ({ const Value t129444[] = {({ const Value t129445 = P14_58260; ({ const Value t129446[] = {X_58271}; invoke(t129445, NM(300), SITE(87369), t129446, uint32_t(1)); }); }), ({ const Value t129447 = P14_58260; ({ const Value t129448[] = {Y_58273}; invoke(t129447, NM(367), SITE(87370), t129448, uint32_t(1)); }); }), Value((r_58272 * num(get(P14_58260, NM(361), SITE(87371))))), Value(0.0), Value(G.TAU41_1947)}; invoke(t129443, NM(162), SITE(87372), t129444, uint32_t(5)); }); });
}
} }
(void)({ const Value t129451 = ({ const Value t129449[] = {({ Value t129450 = G.LEAF2_1955; element(t129450, e_58269); })}; call(mat5_58266, undefined, t129449, uint32_t(1)); }); set(c2_58268, NM(49), t129451, SITE(87373)); t129451; });
(void)({ const Value t129452 = c2_58268; invoke(t129452, NM(74), SITE(87374), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 65313
Value w9334(const Call& c) { (void)c;   const double v_58322 = num(c.fn->held_()[0]);  Value q2_58323 = c[0]; 
return Value((num(q2_58323) * v_58322));
}
// stage 66713
Value w9448(const Call& c) { Globals& G = *now_; (void)c;     Value B8_58941 = c[0]; Value w_58942 = c[1]; Value h4_58943 = c[2]; Value sd_58944 = c[3]; 
(void)({ const Value t131268[] = {B8_58941, G.HULL3_2038, G.DADO_2039}; call(G.base2_2037, undefined, t131268, uint32_t(3)); });
(void)({ const Value t131269[] = {B8_58941, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2041, undefined, t131269, uint32_t(5)); });
(void)({ const Value t131270 = B8_58941; ({ const Value t131271[] = {add(TX(6646), Value((Jmod(num(sd_58944), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(35)}; invoke(t131270, NM(60), SITE(88466), t131271, uint32_t(7)); }); });
(void)({ const Value t131272 = B8_58941; ({ const Value t131273[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t131272, NM(259), SITE(88467), t131273, uint32_t(6)); }); });
(void)({ const Value t131274[] = {B8_58941, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2036, undefined, t131274, uint32_t(2)); });
(void)({ const Value t131275[] = {B8_58941, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2040, undefined, t131275, uint32_t(4)); });
return undefined;
}
// boardWord 67356
Value w9486(const Call& c) { (void)c;     Value q2_59095 = c[0]; Value S37_59096 = c[1]; Value i_59097 = c[2]; Value k_59098 = c[3]; Value time_59099 = c[4]; 
bool pump_59100 = (std::fabs(num(element(get(S37_59096, NM(285), SITE(88622)), i_59097))) > 0.012);
return ({ Value t131631 = ({ Value t131630 = add(k_59098, Value(Jround(({ Value t131628 = element(get(S37_59096, NM(702), SITE(88623)), i_59097); (num(t131628) * (equal(k_59098, TX(1931)) ? 1013.0 : 300.0)); })))); add(t131630, (pump_59100 ? ({ Value t131629 = add(TX(1966), Value(Jsign(num(element(get(S37_59096, NM(285), SITE(88624)), i_59097))))); add(t131629, (equal(k_59098, TX(1931)) ? Value((Jmod((num(time_59099) * 2.0), 1.0) < 0.7)) : TX(26))); }) : TX(26))); }); add(t131631, (less(element(get(S37_59096, NM(1537), SITE(88625)), i_59097), Value(0.3), 1) ? TX(1850) : TX(26))); });
}
// function 67429
Value w9496(const Call& c) { (void)c;   const Value a2_59126 = c.fn->held_()[0]; const Value b_59127 = c.fn->held_()[1];  Value h4_59137 = c[0]; 
return Value((({ Value t131709 = get(h4_59137, NM(343), SITE(88685)); less(t131709, Value((num(a2_59126) - 60.0)), 1); }) && ({ Value t131710 = get(h4_59137, NM(80), SITE(88686)); less(t131710, add(b_59127, Value(60.0)), 0); })));
}
// function 68005
Value w9669(const Call& c) { (void)c;   const Value o_59944 = c.fn->held_()[0]; const Value e_59952 = c.fn->held_()[1];  Value f3_59953 = c[0]; 
return add(({ const Value t132871[] = {f3_59953}; call(o_59944, undefined, t132871, uint32_t(1)); }), e_59952);
}
// pieces2 68969
Value w9782(const Call& c) { Globals& G = *now_; (void)c;     Value p_60528 = c[0]; 
(void)(p_60528 = ({ const Value t133687[] = {p_60528}; call(G.ccw_2096, undefined, t133687, uint32_t(1)); }));
return (truthy(({ const Value t133688[] = {p_60528}; call(G.convex_2097, undefined, t133688, uint32_t(1)); })) ? listed({p_60528}) : f2959(p_60528));
}
// fly 70169
Value w9838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_60695 = c[0]; 
Value g_60696 = get(self, NM(2849), SITE(90305)); double X_60697 = ({ Value t134090 = ({ Value t134088 = get(self, NM(646), SITE(90306)); add(t134088, get(self, NM(363), SITE(90307))); }); (num(t134090) - (num(({ const Value t134089 = get(c2_60695, NM(101), SITE(90308)); truthy(t134089) ? t134089 : Value(0.0); })) * 0.3)); }); Value h4_60698 = get(c2_60695, NM(1135), SITE(90309)); Value k_60699 = get(self, NM(9), SITE(90310)); Value v_60700 = get(c2_60695, NM(321), SITE(90311)); double many4_60701 = Jmin(1.0, num(h4_60698)); bool boxy_60702 = (equal(k_60699, TX(3598)) || equal(k_60699, TX(1298)));
if ((less(get(c2_60695, NM(1739), SITE(90312)), Value(35.0), 1) && (((equal(k_60699, TX(2311)) || boxy_60702) || equal(k_60699, TX(6682))) || equal(k_60699, TX(6683))))) {
{ double n3_60703 = 0.0;
for (; (n3_60703 < ((16.0 * many4_60701) + 4.0)); (n3_60703 = (n3_60703 + 1.0))) {
(void)({ const Value t134092 = self; ({ const Value t134093[] = {get(G.BIT_2145, NM(392), SITE(90313)), Value(((X_60697 - 1.2) + (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t134095 = get(g_60696, NM(543), SITE(90314)); (num(t134095) * num(({ const Value t134094[] = {Value(0.65), Value(0.95)}; call(G.between2_2139, undefined, t134094, uint32_t(2)); }))); })), Value((num(({ const Value t134096[] = {Value((-0.06)), Value(0.34)}; call(G.between2_2139, undefined, t134096, uint32_t(2)); })) * num(v_60700))), ({ const Value t134097[] = {Value(0.5), Value(4.5)}; call(G.between2_2139, undefined, t134097, uint32_t(2)); }), ({ const Value t134098[] = {Value(0.025), Value(0.06)}; call(G.between2_2139, undefined, t134098, uint32_t(2)); }), Value(0.02)}; invoke(t134092, NM(2850), SITE(90315), t134093, uint32_t(7)); }); });
} }
}
if (less(get(c2_60695, NM(1739), SITE(90316)), Value(12.0), 1)) {
{ double n3_60704 = 0.0;
for (; (n3_60704 < ((9.0 * many4_60701) + 1.0)); (n3_60704 = (n3_60704 + 1.0))) {
(void)({ const Value t134100 = self; ({ const Value t134101[] = {get(G.BIT_2145, NM(2847), SITE(90317)), Value(((X_60697 - 0.1) - (num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t134102[] = {Value(0.2), Value(0.8)}; call(G.between2_2139, undefined, t134102, uint32_t(2)); }), Value((num(({ const Value t134103[] = {Value((-0.13)), Value(0.22)}; call(G.between2_2139, undefined, t134103, uint32_t(2)); })) * num(v_60700))), ({ const Value t134104[] = {Value(1.0), Value((3.0 + (4.0 * many4_60701)))}; call(G.between2_2139, undefined, t134104, uint32_t(2)); }), ({ const Value t134105[] = {Value(0.06), Value(0.26)}; call(G.between2_2139, undefined, t134105, uint32_t(2)); }), ({ const Value t134106[] = {Value(0.03), Value(0.1)}; call(G.between2_2139, undefined, t134106, uint32_t(2)); })}; invoke(t134100, NM(2850), SITE(90318), t134101, uint32_t(7)); }); });
} }
}
{ double n3_60705 = 0.0;
for (; (n3_60705 < (5.0 * many4_60701)); (n3_60705 = (n3_60705 + 1.0))) {
(void)({ const Value t134108 = self; ({ const Value t134109[] = {get(G.BIT_2145, NM(2851), SITE(90319)), Value((X_60697 - 0.2)), ({ const Value t134110[] = {Value(0.2), Value(0.6)}; call(G.between2_2139, undefined, t134110, uint32_t(2)); }), Value((num(({ const Value t134111[] = {Value((-0.4)), Value(0.1)}; call(G.between2_2139, undefined, t134111, uint32_t(2)); })) * num(v_60700))), ({ const Value t134112[] = {Value(0.5), Value(5.0)}; call(G.between2_2139, undefined, t134112, uint32_t(2)); }), ({ const Value t134113[] = {Value(0.02), Value(0.05)}; call(G.between2_2139, undefined, t134113, uint32_t(2)); }), Value(0.03)}; invoke(t134108, NM(2850), SITE(90320), t134109, uint32_t(7)); }); });
} }
if ((less(h4_60698, Value(0.3), 1) && (equal(k_60699, TX(2311)) || boxy_60702))) {
(void)({ const Value t134114 = self; ({ const Value t134115[] = {get(G.BIT_2145, NM(2852), SITE(90321)), Value((X_60697 - 0.1)), Value(0.45), Value((((-0.07) * num(v_60700)) - 0.5)), Value((2.2 + (2.0 * many4_60701))), Value((equal(k_60699, TX(1298)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t134114, NM(2850), SITE(90322), t134115, uint32_t(8)); }); });
}
if ((equal(k_60699, TX(6684)) && less(get(c2_60695, NM(1739), SITE(90323)), Value(20.0), 1))) {
{
(void)({ const Value t134116 = self; ({ const Value t134117[] = {get(G.BIT_2145, NM(191), SITE(90324)), Value((X_60697 - 0.1)), Value(0.3), Value(((-0.1) * num(v_60700))), Value((3.0 + (2.0 * many4_60701))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t134116, NM(2850), SITE(90325), t134117, uint32_t(8)); }); });
(void)({ const Value t134118 = self; ({ const Value t134119[] = {get(G.BIT_2145, NM(681), SITE(90326)), Value((X_60697 - 0.1)), Value(0.2), Value(((-0.16) * num(v_60700))), Value((4.0 + (2.0 * many4_60701))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t134118, NM(2850), SITE(90327), t134119, uint32_t(8)); }); });
}
}
if (equal(k_60699, TX(6681))) {
{ double n3_60706 = 0.0;
for (; (n3_60706 < 3.0); (n3_60706 = (n3_60706 + 1.0))) {
(void)({ const Value t134121 = self; ({ const Value t134122[] = {get(G.BIT_2145, NM(1386), SITE(90328)), Value((X_60697 - 0.1)), Value((1.9 + (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t134123[] = {Value(3.0), Value(9.0)}; call(G.between2_2139, undefined, t134123, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t134121, NM(2850), SITE(90329), t134122, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_60695, NM(1838), SITE(90330)), Value(2.0)) && equal(k_60699, TX(2311))) && less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t134124 = 1.0; set(self, NM(1099), Value(t134124), SITE(90331)); t134124; });
(void)({ const Value t134125 = self; ({ const Value t134126[] = {get(G.BIT_2145, NM(650), SITE(90332)), ({ Value t134127 = get(self, NM(442), SITE(90333)); add(t134127, get(g_60696, NM(473), SITE(90334))); }), add(get(g_60696, NM(2853), SITE(90335)), Value(0.1)), Value((-num(({ const Value t134128[] = {Value(3.0), Value(6.5)}; call(G.between2_2139, undefined, t134128, uint32_t(2)); })))), ({ const Value t134129[] = {Value(1.5), Value(3.2)}; call(G.between2_2139, undefined, t134129, uint32_t(2)); }), get(g_60696, NM(2853), SITE(90336)), get(g_60696, NM(2853), SITE(90337)), Value(1.0)}; invoke(t134125, NM(2850), SITE(90338), t134126, uint32_t(8)); }); });
}
}
if ((less(h4_60698, Value(0.75), 1) && !truthy(get(c2_60695, NM(59), SITE(90339))))) {
{ double n3_60707 = 0.0;
for (; (n3_60707 < 3.0); (n3_60707 = (n3_60707 + 1.0))) {
(void)({ const Value t134131 = self; ({ const Value t134132[] = {get(G.BIT_2145, NM(265), SITE(90340)), Value(((X_60697 + 0.6) + (n3_60707 * 0.5))), Value(1.1), Value((num(({ const Value t134133[] = {Value(0.05), Value(0.22)}; call(G.between2_2139, undefined, t134133, uint32_t(2)); })) * num(v_60700))), ({ const Value t134134[] = {Value(2.5), Value(6.0)}; call(G.between2_2139, undefined, t134134, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t134131, NM(2850), SITE(90341), t134132, uint32_t(8)); }); });
} }
}
{ double n3_60708 = 0.0;
for (; (n3_60708 < ((12.0 * many4_60701) + 3.0)); (n3_60708 = (n3_60708 + 1.0))) {
(void)({ const Value t134136 = self; ({ const Value t134137[] = {Value(5.0), Value((X_60697 - num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t134138[] = {Value(1.2), Value(2.6)}; call(G.between2_2139, undefined, t134138, uint32_t(2)); }), Value(1.1)}; invoke(t134136, NM(771), SITE(90342), t134137, uint32_t(7)); }); });
} }
{ double n3_60709 = 0.0;
for (; (n3_60709 < (16.0 * many4_60701)); (n3_60709 = (n3_60709 + 1.0))) {
(void)({ const Value t134140 = self; ({ const Value t134141[] = {Value((X_60697 - 0.1)), ({ const Value t134142[] = {Value(0.15), Value(0.7)}; call(G.between2_2139, undefined, t134142, uint32_t(2)); }), Value(((-num(({ const Value t134143[] = {Value(0.05), Value(0.35)}; call(G.between2_2139, undefined, t134143, uint32_t(2)); }))) * num(v_60700))), ({ const Value t134144[] = {Value(0.0), Value(5.0)}; call(G.between2_2139, undefined, t134144, uint32_t(2)); }), ({ const Value t134145[] = {Value(0.2), Value(0.6)}; call(G.between2_2139, undefined, t134145, uint32_t(2)); })}; invoke(t134140, NM(2854), SITE(90343), t134141, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(1099), SITE(90344)), Value(0.0), 1));
}
// inBri 70843
Value f9888(Value s2_60943, Value bri_60921) { 
return ({ const Value t134789 = bri_60921; ({ const Value t134790[] = {Value(function(w9889, "", 1, {s2_60943}, 2))}; invoke(t134789, NM(469), SITE(90917), t134790, uint32_t(1)); }); });
}
// market 71694
Value w10033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61789 = c[0]; Value out7_61790 = c[1]; 
Value c2_61791 = get(i_61789, NM(1599), SITE(92509)); Value V3_61792 = Value(array()); Value S37_61793 = Value(array()); Value G14_61794 = get(i_61789, NM(540), SITE(92510)); double A3_61795 = 0.86; double ca_61796 = std::cos(A3_61795); double sa_61797 = std::sin(A3_61795); Value X2_61798 = get(i_61789, NM(2874), SITE(92511)); double low9_61800 = Jmax(0.0, num(get(c2_61791, NM(728), SITE(92512)))); double v0_61801 = (less(get(c2_61791, NM(728), SITE(92516)), Value(0.0), 0) ? ({ Value t136348 = get(c2_61791, NM(729), SITE(92513)); (num(t136348) / ({ Value t136347 = get(c2_61791, NM(729), SITE(92514)); (num(t136347) - num(get(c2_61791, NM(728), SITE(92515)))); })); }) : 1.0); Value g_61802 = ({ const Value t136349[] = {Value((({ Value t136354 = ({ const Value t136350 = get(self, NM(32), SITE(92517)); ({ const Value t136351[] = {add(get(i_61789, NM(300), SITE(92518)), Value(31.0))}; invoke(t136350, NM(481), SITE(92519), t136351, uint32_t(1)); }); }); (num(t136354) - num(({ const Value t136352 = get(self, NM(32), SITE(92520)); ({ const Value t136353[] = {add(get(i_61789, NM(300), SITE(92521)), Value(19.0))}; invoke(t136352, NM(481), SITE(92522), t136353, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_24, undefined, t136349, uint32_t(3)); });
{ double n3_61804 = std::ceil(((num(X2_61798) / num(G14_61794)) - 0.5));
for (; ({ double t136356 = ((n3_61804 + 0.5) * num(G14_61794)); less(Value(t136356), add(X2_61798, Value(50.0)), 0); }); (n3_61804 = (n3_61804 + 1.0))) {
{
double m3_61805 = ((((n3_61804 + 0.5) * num(G14_61794)) - num(X2_61798)) - 25.0); double X_61806 = ({ Value t136357 = add(get(i_61789, NM(300), SITE(92523)), Value(25.0)); (num(t136357) - (num(get(i_61789, NM(301), SITE(92524))) * m3_61805)); }); Value p_61807 = ({ const Value t136358 = self; ({ const Value t136359[] = {Value(X_61806), out7_61790}; invoke(t136358, NM(368), SITE(92525), t136359, uint32_t(2)); }); }); Value o_61808 = (less(get(i_61789, NM(301), SITE(92528)), Value(0.0), 0) ? Value(((-num(get(p_61807, NM(1482), SITE(92526)))) - 6.4)) : add(get(p_61807, NM(1601), SITE(92527)), Value(6.4))); Value at11_61809 = Value(function(w10035, "at11", 1, {Value(X_61806), i_61789, Value(ca_61796), out7_61790, o_61808, Value(sa_61797), self}, 2)); Value a2_61810 = ({ const Value t136360[] = {Value(((-num(G14_61794)) / 2.0))}; call(at11_61809, undefined, t136360, uint32_t(1)); }); Value b_61811 = ({ const Value t136361[] = {Value((num(G14_61794) / 2.0))}; call(at11_61809, undefined, t136361, uint32_t(1)); }); Value ua_61812 = f10034((m3_61805 - (num(G14_61794) / 2.0)), c2_61791); Value ub_61813 = f10034((m3_61805 + (num(G14_61794) / 2.0)), c2_61791); Value lean4_61814 = listed({Value((num(get(p_61807, NM(304), SITE(92529))) * num(g_61802))), Value(((-num(get(p_61807, NM(127), SITE(92530)))) * num(g_61802)))});
for (Walk t136362(listed({listed({a2_61810, ua_61812, get(c2_61791, NM(728), SITE(92531)), Value(1.0)}), listed({b_61811, ub_61813, get(c2_61791, NM(728), SITE(92532)), Value(1.0)}), listed({b_61811, ub_61813, get(c2_61791, NM(729), SITE(92533)), Value(0.0)}), listed({a2_61810, ua_61812, get(c2_61791, NM(728), SITE(92534)), Value(1.0)}), listed({b_61811, ub_61813, get(c2_61791, NM(729), SITE(92535)), Value(0.0)}), listed({a2_61810, ua_61812, get(c2_61791, NM(729), SITE(92536)), Value(0.0)})})); t136362.next();) { const Value t136363 = listOf(t136362.now()); Value q2_61818 = element(t136363, 0.0); Value e_61819 = element(t136363, 1.0); Value y_61820 = element(t136363, 2.0); Value v_61821 = element(t136363, 3.0);
(void)({ const Value t136364 = V3_61792; ({ const Value t136365[] = {element(q2_61818, 0.0), add(element(q2_61818, 1.0), y_61820), element(q2_61818, 2.0), e_61819, v_61821}; invoke(t136364, NM(5), SITE(92537), t136365, uint32_t(5)); }); });
}
for (Walk t136366(listed({listed({a2_61810, ua_61812, Value(1.0)}), listed({b_61811, ub_61813, Value(1.0)}), listed({b_61811, ub_61813, Value(0.0)}), listed({a2_61810, ua_61812, Value(1.0)}), listed({b_61811, ub_61813, Value(0.0)}), listed({a2_61810, ua_61812, Value(0.0)})})); t136366.next();) { const Value t136367 = listOf(t136366.now()); Value q2_61822 = element(t136367, 0.0); Value e_61823 = element(t136367, 1.0); Value v_61824 = element(t136367, 2.0);
(void)({ const Value t136368 = S37_61793; ({ Arr* t136369 = array(6); spread(t136369, q2_61822); t136369->push(e_61823); t136369->push(Value((truthy(v_61824) ? v0_61801 : 0.0))); t136369->push(Value(0.0)); t136369->push((truthy(v_61824) ? Value(low9_61800) : get(c2_61791, NM(729), SITE(92538)))); spread(t136369, lean4_61814); const Value t136369r = invoke(t136368, NM(5), SITE(92539), t136369->a, uint32_t(t136369->n)); keep(t136369); t136369r; }); });
}
}
} }
if (truthy(lengthOf(V3_61792, SITE(92540)))) {
{
(void)({ const Value t136373 = ({ const Value t136370 = get(self, NM(75), SITE(92541)); ({ const Value t136371[] = {TX(1964), ({ const Value t136372[] = {V3_61792}; construct(global(NM(624), SITE(92542)), t136372, uint32_t(1)); })}; invoke(t136370, NM(1605), SITE(92543), t136371, uint32_t(2)); }); }); set(i_61789, NM(361), t136373, SITE(92544)); t136373; });
(void)({ const Value t136377 = ({ const Value t136374 = get(self, NM(75), SITE(92545)); ({ const Value t136375[] = {TX(1367), ({ const Value t136376[] = {S37_61793}; construct(global(NM(624), SITE(92546)), t136376, uint32_t(1)); })}; invoke(t136374, NM(1605), SITE(92547), t136375, uint32_t(2)); }); }); set(i_61789, NM(1013), t136377, SITE(92548)); t136377; });
}
}
return undefined;
}
// at11 71697
Value w10035(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double X_61806 = num(c.fn->held_()[0]); const Value i_61789 = c.fn->held_()[1]; const double ca_61796 = num(c.fn->held_()[2]); const Value out7_61790 = c.fn->held_()[3]; const Value o_61808 = c.fn->held_()[4]; const double sa_61797 = num(c.fn->held_()[5]);  Value x_61815 = c[0]; 
Value q2_61816 = ({ const Value t136381 = self; ({ const Value t136382[] = {Value((X_61806 - ((num(get(i_61789, NM(301), SITE(92552))) * num(x_61815)) * ca_61796))), out7_61790}; invoke(t136381, NM(368), SITE(92553), t136382, uint32_t(2)); }); }); Value l_61817 = ({ const Value t136383[] = {q2_61816, add(o_61808, Value((num(x_61815) * sa_61797)))}; call(G.bow2_1486, undefined, t136383, uint32_t(2)); });
return listed({({ Value t136384 = get(q2_61816, NM(0), SITE(92554)); add(t136384, Value((num(get(q2_61816, NM(127), SITE(92555))) * num(l_61817)))); }), Value(({ Value t136385 = get(q2_61816, NM(349), SITE(92556)); (num(t136385) - num(get(out7_61790, NM(33), SITE(92557)))); })), ({ Value t136386 = get(q2_61816, NM(298), SITE(92558)); add(t136386, Value((num(get(q2_61816, NM(304), SITE(92559))) * num(l_61817)))); })});
}
// X 73681
Value w10218(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63126 = c.fn->held_()[0]; const double d_63127 = num(c.fn->held_()[1]); const Value sd_63128 = c.fn->held_()[2];  Value z_63129 = c[0]; 
return ({ Value t139528 = ({ Value t139524 = get(i_63126, NM(283), SITE(94755)); add(t139524, Value(((d_63127 * (num(z_63129) - 70.0)) * 0.1))); }); add(t139528, Value(({ double t139527 = (34.0 * std::sin(({ double t139525 = ((num(z_63129) - 70.0) / 150.0); (t139525 + Jmod(num(sd_63128), 6.0)); }))); (t139527 * num(({ const Value t139526[] = {Value(((num(z_63129) - 70.0) / 260.0))}; call(G.clamp_24, undefined, t139526, uint32_t(1)); }))); }))); });
}
// prickly 75594
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64011 = c[0]; 
Value m3_64012 = Value(array());
for (Walk t141400(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t141400.next();) { Value d_64025 = t141400.now();
(void)({ double t141402 = (num(d_64025) * 0.22); double t141403 = (num(d_64025) * 0.5); double t141404 = (0.22 + (0.06 * num(({ const Value t141401[] = {s2_64011, add(d_64025, Value(5.0))}; call(G.hash_28, undefined, t141401, uint32_t(2)); })))); f10425(t141402, 0.0, t141403, t141404, (truthy(d_64025) ? 1.0 : 2.0), m3_64012, s2_64011); });
}
return ({ const Value t141405[] = {({ const Value t141406[] = {m3_64012}; call(G.many2_2375, undefined, t141406, uint32_t(1)); }), Value(0.62)}; call(G.low3_2376, undefined, t141405, uint32_t(2)); });
}
// sage 75647
Value w10430(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t141462[] = {Value(6.0), G.sagebush_2385}; call(G.set4_2374, undefined, t141462, uint32_t(2)); });
}
// species 78262
Value w10649(const Call& c) { (void)c;     Value r_65105 = c[0]; 
return (less(r_65105, Value(0.4), 0) ? listed({TX(7187), Value(7.0), Value(13.0)}) : (less(r_65105, Value(0.7), 0) ? listed({TX(7188), Value(4.0), Value(7.0)}) : (less(r_65105, Value(0.9), 0) ? listed({TX(7186), Value(5.0), Value(9.0)}) : listed({TX(7008), Value(0.8), Value(1.5)}))));
}
// function 79416
Value w10729(const Call& c) { (void)c;     Value a2_65492 = c[0]; 
return listed({listed({a2_65492, Value(0.0)}), listed({a2_65492, Value(3.0)})});
}
// granitecape 80026
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value K_65820 = c[0]; Value i_65821 = c[1]; Value T4_65822 = c[2]; 
Value o_65823 = ({ const Value t146138[] = {K_65820, i_65821, T4_65822, Value(10.0)}; call(G.across_2253, undefined, t146138, uint32_t(4)); });
if (!truthy(o_65823)) {
return undefined;
}
Value P14_65824 = ({ const Value t146139[] = {K_65820, get(o_65823, NM(807), SITE(98844)), made(SHAPE(1196), {Value(Jmax(1.0, (0.85 / num(get(get(o_65823, NM(807), SITE(98845)), NM(361), SITE(98846)))))), Value((less(({ const Value t146140 = T4_65822; ({ const Value t146141[] = {Value(1.0)}; invoke(t146140, NM(313), SITE(98847), t146141, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146139, uint32_t(3)); }); Value s2_65825 = get(i_65821, NM(296), SITE(98848));
(void)({ const Value t146142 = P14_65824; ({ const Value t146143[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t146142, NM(129), SITE(98849), t146143, uint32_t(2)); }); });
{ double e_65826 = 0.0;
for (; (e_65826 < 16.0); (e_65826 = (e_65826 + 1.0))) {
(void)({ const Value t146145[] = {K_65820, P14_65824, Value(({ double t146147 = ((-70.0) + (e_65826 * 9.0)); (t146147 + (4.0 * num(({ const Value t146146[] = {s2_65825, Value(e_65826)}; call(G.hash_28, undefined, t146146, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t146149 = (9.0 * num(({ const Value t146148[] = {s2_65825, Value(e_65826), Value(1.0)}; call(G.hash_28, undefined, t146148, uint32_t(3)); }))); (t146149 * std::sin(((M_PI * e_65826) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t146150[] = {s2_65825, Value(e_65826), Value(2.0)}; call(G.hash_28, undefined, t146150, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t146151[] = {s2_65825, Value(e_65826), Value(3.0)}; call(G.hash_28, undefined, t146151, uint32_t(3)); }))))), add(s2_65825, Value(e_65826)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block2_2522, undefined, t146145, uint32_t(8)); });
} }
{ double e_65827 = 0.0;
for (; (e_65827 < 8.0); (e_65827 = (e_65827 + 1.0))) {
(void)({ const Value t146153 = P14_65824; ({ const Value t146154[] = {Value(((-40.0) + (e_65827 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_65827 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t146155[] = {s2_65825, Value(e_65827), Value(4.0)}; call(G.hash_28, undefined, t146155, uint32_t(3)); }))))), TX(246), Value(e_65827)}; invoke(t146153, NM(387), SITE(98850), t146154, uint32_t(5)); }); });
} }
(void)({ const Value t146156[] = {K_65820, P14_65824, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_351, undefined, t146156, uint32_t(6)); });
return undefined;
}
// function 80442
Value w10820(const Call& c) { (void)c;   const double a2_66090 = num(c.fn->held_()[0]);  Value __66091 = c[0]; Value e_66092 = c[1]; 
return listed({listed({Value((a2_66090 + (num(e_66092) * 4.86))), Value(0.0)}), listed({Value((a2_66090 + (num(e_66092) * 4.86))), Value(4.4)})});
}
// h4 80572
Value f10844(double j_66213, Value q2_66205, Box* e_66210) { Globals& G = *now_; 
return ({ const Value t147153[] = {get(q2_66205, NM(302), SITE(99454)), e_66210->v, Value((j_66213 + 60.0))}; call(G.hash_28, undefined, t147153, uint32_t(3)); });
}
// parachutes 81380
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value K_66699 = c[0]; Value q2_66700 = c[1]; Value T4_66701 = c[2]; 
Value P14_66702 = f228(K_66699, T4_66701, undefined);
{ double e_66703 = 0.0;
for (; (e_66703 < 5.0); (e_66703 = (e_66703 + 1.0))) {
{
const Value t148345 = listOf(({ Value t148344 = get(K_66699, NM(90), SITE(100193)); f23(t148344, Value(0.018), Value(e_66703), Value(43.0)); })); Value u_66704 = element(t148345, 0.0); Value r_66705 = element(t148345, 1.0); double al_66706 = ({ Value t148348 = ({ const Value t148346[] = {u_66704, Value(0.0), Value(0.05)}; call(G.ease_27, undefined, t148346, uint32_t(3)); }); (num(t148348) * (1.0 - num(({ const Value t148347[] = {u_66704, Value(0.92), Value(1.0)}; call(G.ease_27, undefined, t148347, uint32_t(3)); })))); }); double a2_66707 = ({ double t148352 = ({ double t148350 = ((-44.0) + (82.0 * num(({ const Value t148349[] = {Value(1.0)}; call(r_66705, undefined, t148349, uint32_t(1)); })))); (t148350 + (14.0 * num(u_66704))); }); (t148352 + (2.0 * std::sin(({ double t148351 = (num(get(K_66699, NM(90), SITE(100194))) * 0.4); (t148351 + e_66703); })))); }); double b_66708 = (78.0 * (1.0 - num(u_66704)));
if ((al_66706 < 0.02)) {
continue;
}
(void)({ const Value t148353 = get(K_66699, NM(127), SITE(100195)); const Value t148355 = get(t148353, NM(72), SITE(100196)); const double t148356 = (num(t148355) * al_66706); set(t148353, NM(72), Value(t148356), SITE(100197)); t148356; });
(void)({ const Value t148357 = P14_66702; ({ const Value t148358[] = {listed({listed({Value((a2_66707 - 3.4)), Value((b_66708 + 5.0))}), listed({Value((a2_66707 - 2.6)), Value((b_66708 + 6.8))}), listed({Value(a2_66707), Value((b_66708 + 7.6))}), listed({Value((a2_66707 + 2.6)), Value((b_66708 + 6.8))}), listed({Value((a2_66707 + 3.4)), Value((b_66708 + 5.0))}), listed({Value((a2_66707 + 1.6)), Value((b_66708 + 5.5))}), listed({Value(a2_66707), Value((b_66708 + 5.1))}), listed({Value((a2_66707 - 1.6)), Value((b_66708 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t148357, NM(129), SITE(100198), t148358, uint32_t(2)); }); });
(void)({ const Value t148359 = P14_66702; ({ const Value t148360[] = {listed({listed({listed({Value((a2_66707 - 3.4)), Value((b_66708 + 5.0))}), listed({Value(a2_66707), Value((b_66708 + 1.5))})}), listed({listed({Value((a2_66707 + 3.4)), Value((b_66708 + 5.0))}), listed({Value(a2_66707), Value((b_66708 + 1.5))})}), listed({listed({Value(a2_66707), Value((b_66708 + 5.1))}), listed({Value(a2_66707), Value((b_66708 + 1.5))})})}), get(P14_66702, NM(365), SITE(100199)), Value(0.6)}; invoke(t148359, NM(372), SITE(100200), t148360, uint32_t(3)); }); });
(void)({ const Value t148361 = P14_66702; ({ const Value t148362[] = {listed({listed({listed({Value(a2_66707), Value(b_66708)}), listed({Value(a2_66707), Value((b_66708 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_66701, NM(361), SITE(100201))))))}; invoke(t148361, NM(372), SITE(100202), t148362, uint32_t(3)); }); });
(void)({ const Value t148363 = get(K_66699, NM(127), SITE(100203)); const Value t148365 = get(t148363, NM(72), SITE(100204)); const double t148366 = (num(t148365) / al_66706); set(t148363, NM(72), Value(t148366), SITE(100205)); t148366; });
}
} }
return undefined;
}
// prairiedogs 81517
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value K_66783 = c[0]; Value q2_66784 = c[1]; Value T4_66785 = c[2]; 
Value P14_66786 = f228(K_66783, T4_66785, undefined); Value hide_66787 = ({ const Value t148552[] = {Value(std::sin(num(({ double t148553 = (num(get(K_66783, NM(90), SITE(100321))) * 0.17); add(Value(t148553), get(q2_66784, NM(302), SITE(100322))); })))), Value(0.86), Value(0.95)}; call(G.ease_27, undefined, t148552, uint32_t(3)); });
{ double e_66788 = 0.0;
for (; (e_66788 < 6.0); (e_66788 = (e_66788 + 1.0))) {
{
Value a2_66789 = ({ double t148557 = ((e_66788 - 2.5) * 1.7); add(Value(t148557), ({ const Value t148555 = T4_66785; ({ const Value t148556[] = {Value(e_66788)}; invoke(t148555, NM(313), SITE(100323), t148556, uint32_t(1)); }); })); }); bool up6_66790 = (std::sin(({ double t148558 = (num(get(K_66783, NM(90), SITE(100324))) * 0.3); (t148558 + (e_66788 * 2.0)); })) > 0.3);
(void)({ const Value t148559 = P14_66786; ({ const Value t148560[] = {listed({listed({Value((num(a2_66789) - 0.6)), Value(0.0)}), listed({Value((num(a2_66789) - 0.25)), Value(0.2)}), listed({add(a2_66789, Value(0.25)), Value(0.2)}), listed({add(a2_66789, Value(0.6)), Value(0.0)})}), ({ const Value t148561 = K_66783; ({ const Value t148562[] = {({ const Value t148563 = get(K_66783, NM(97), SITE(100325)); ({ const Value t148564[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t148563, NM(393), SITE(100326), t148564, uint32_t(1)); }); }), Value(0.5)}; invoke(t148561, NM(405), SITE(100327), t148562, uint32_t(2)); }); })}; invoke(t148559, NM(129), SITE(100328), t148560, uint32_t(2)); }); });
if ((less(hide_66787, Value(0.5), 0) || (e_66788 == 1.0))) {
(void)({ const Value t148565 = K_66783; ({ const Value t148566[] = {((up6_66790 || (e_66788 == 1.0)) ? TX(6038) : TX(752)), add(add(get(q2_66784, NM(283), SITE(100329)), a2_66789), Value(0.1)), get(q2_66784, NM(298), SITE(100330)), made(SHAPE(1723), {Value((truthy(double(i32(e_66788) & i32(1.0))) ? 1.0 : (-1.0))), TX(7334), Value(0.72), Value(({ Value t148569 = element(({ const Value t148567 = T4_66785; ({ const Value t148568[] = {add(get(q2_66784, NM(283), SITE(100331)), a2_66789)}; invoke(t148567, NM(6), SITE(100332), t148568, uint32_t(1)); }); }), 1.0); (num(t148569) - (0.14 * num(get(T4_66785, NM(361), SITE(100333))))); }))})}; invoke(t148565, NM(923), SITE(100334), t148566, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// atRoad 81748
Value w10977(const Call& c) { (void)c;     Value K_66935 = c[0]; Value i_66936 = c[1]; Value T4_66937 = c[2]; 
return ({ Obj* t148959 = object(2); copyInto(t148959, T4_66937); t148959->put(NM(33), ({ const Value t148960 = K_66935; ({ const Value t148961[] = {({ const Value t148962 = get(K_66935, NM(308), SITE(100587)); ({ const Value t148963[] = {get(i_66936, NM(283), SITE(100588))}; invoke(t148962, NM(481), SITE(100589), t148963, uint32_t(1)); }); }), get(i_66936, NM(298), SITE(100590))}; invoke(t148960, NM(420), SITE(100591), t148961, uint32_t(2)); }); })); Value{t148959}; });
}
// canalpalace 82037
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value K_67125 = c[0]; Value i_67126 = c[1]; Value T4_67127 = c[2]; 
Value P14_67128 = ({ const Value t149452[] = {K_67125, T4_67127}; call(G.kit4_2553, undefined, t149452, uint32_t(2)); }); Value d_67129 = get(get(K_67125, NM(97), SITE(100882)), NM(79), SITE(100883)); Value W6_67130 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_67131 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t149453 = P14_67128; ({ const Value t149454[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t149453, NM(259), SITE(100884), t149454, uint32_t(5)); }); });
(void)({ const Value t149455 = P14_67128; ({ const Value t149456[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_67126, NM(296), SITE(100885))}; invoke(t149455, NM(380), SITE(100886), t149456, uint32_t(9)); }); });
(void)({ const Value t149457 = P14_67128; ({ const Value t149458[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t149457, NM(259), SITE(100887), t149458, uint32_t(5)); }); });
(void)({ const Value t149459[] = {K_67125, P14_67128, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2558, undefined, t149459, uint32_t(5)); });
(void)({ const Value t149460 = P14_67128; ({ const Value t149461[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_67131}; invoke(t149460, NM(259), SITE(100888), t149461, uint32_t(5)); }); });
(void)({ const Value t149462 = P14_67128; ({ const Value t149463[] = {({ const Value t149464 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t149465[] = {Value(function(w11005, "", 1, {}, 2))}; invoke(t149464, NM(41), SITE(100889), t149465, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t149462, NM(372), SITE(100890), t149463, uint32_t(3)); }); });
(void)({ const Value t149466 = P14_67128; ({ const Value t149467[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W6_67130}; invoke(t149466, NM(259), SITE(100891), t149467, uint32_t(5)); }); });
{ double e_67136 = 0.0;
for (; (e_67136 < 4.0); (e_67136 = (e_67136 + 1.0))) {
(void)({ const Value t149469 = P14_67128; ({ const Value t149470[] = {listed({listed({Value((37.0 + (e_67136 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_67136 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_67136 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_67136 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_67136 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t149469, NM(129), SITE(100892), t149470, uint32_t(3)); }); });
} }
(void)({ const Value t149471 = P14_67128; ({ const Value t149472[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W6_67130}; invoke(t149471, NM(259), SITE(100893), t149472, uint32_t(5)); }); });
(void)({ const Value t149473 = P14_67128; ({ const Value t149474[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t149475 = P14_67128; ({ const Value t149476[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t149475, NM(375), SITE(100894), t149476, uint32_t(1)); }); })}; invoke(t149473, NM(129), SITE(100895), t149474, uint32_t(2)); }); });
(void)({ const Value t149477[] = {K_67125, P14_67128, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2558, undefined, t149477, uint32_t(5)); });
(void)({ const Value t149478 = P14_67128; ({ const Value t149479[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W6_67130}; invoke(t149478, NM(259), SITE(100896), t149479, uint32_t(5)); }); });
(void)({ const Value t149480 = P14_67128; ({ const Value t149481[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t149480, NM(259), SITE(100897), t149481, uint32_t(5)); }); });
{ double e_67137 = 0.0;
for (; (e_67137 < 13.0); (e_67137 = (e_67137 + 1.0))) {
{
double a2_67138 = ((-32.6) + (e_67137 * 4.7));
(void)({ const Value t149483 = P14_67128; ({ const Value t149484[] = {listed({listed({Value(a2_67138), Value(1.0)}), listed({Value(a2_67138), Value(5.4)}), listed({Value((a2_67138 + 1.7)), Value(7.6)}), listed({Value((a2_67138 + 3.4)), Value(5.4)}), listed({Value((a2_67138 + 3.4)), Value(1.0)})}), ({ const Value t149485 = K_67125; ({ const Value t149486[] = {({ const Value t149487 = K_67125; ({ const Value t149488[] = {({ const Value t149489 = get(K_67125, NM(97), SITE(100898)); ({ const Value t149490[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t149489, NM(393), SITE(100899), t149490, uint32_t(1)); }); }), G.WARM2_340, Value((0.74 * num(({ const Value t149491 = get(K_67125, NM(97), SITE(100900)); ({ const Value t149492[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t149491, NM(84), SITE(100901), t149492, uint32_t(4)); }); }))))}; invoke(t149487, NM(360), SITE(100902), t149488, uint32_t(3)); }); })}; invoke(t149485, NM(359), SITE(100903), t149486, uint32_t(1)); }); }), Value(false)}; invoke(t149483, NM(129), SITE(100904), t149484, uint32_t(3)); }); });
if (truthy(Jmod(e_67137, 2.0))) {
(void)({ const Value t149493 = P14_67128; ({ const Value t149494[] = {listed({listed({Value((a2_67138 + 0.4)), Value(11.0)}), listed({Value((a2_67138 + 0.4)), Value(14.4)}), listed({Value((a2_67138 + 1.7)), Value(16.4)}), listed({Value((a2_67138 + 3.0)), Value(14.4)}), listed({Value((a2_67138 + 3.0)), Value(11.0)})}), ({ const Value t149495 = K_67125; ({ const Value t149496[] = {({ const Value t149497 = K_67125; ({ const Value t149498[] = {({ const Value t149499 = get(K_67125, NM(97), SITE(100905)); ({ const Value t149500[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t149499, NM(393), SITE(100906), t149500, uint32_t(1)); }); }), G.WARM2_340, Value((0.6 * num(({ const Value t149501 = get(K_67125, NM(97), SITE(100907)); ({ const Value t149502[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t149501, NM(84), SITE(100908), t149502, uint32_t(4)); }); }))))}; invoke(t149497, NM(360), SITE(100909), t149498, uint32_t(3)); }); })}; invoke(t149495, NM(359), SITE(100910), t149496, uint32_t(1)); }); })}; invoke(t149493, NM(129), SITE(100911), t149494, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t149503 = P14_67128; ({ const Value t149504[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t149503, NM(372), SITE(100912), t149504, uint32_t(3)); }); });
{ double e_67139 = 0.0;
for (; (e_67139 < 21.0); (e_67139 = (e_67139 + 1.0))) {
(void)({ const Value t149506 = P14_67128; ({ const Value t149507[] = {listed({listed({Value(((-34.0) + (e_67139 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_67139 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_67139 * 3.0))), Value(19.0)})}), W6_67130, Value(false)}; invoke(t149506, NM(129), SITE(100913), t149507, uint32_t(3)); }); });
} }
(void)({ const Value t149508[] = {K_67125, P14_67128, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2558, undefined, t149508, uint32_t(5)); });
(void)({ const Value t149509[] = {K_67125, P14_67128, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2563, undefined, t149509, uint32_t(5)); });
(void)({ const Value t149510 = P14_67128; ({ const Value t149511[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W6_67130}; invoke(t149510, NM(129), SITE(100914), t149511, uint32_t(2)); }); });
(void)({ const Value t149512 = P14_67128; ({ const Value t149513[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W6_67130}; invoke(t149512, NM(259), SITE(100915), t149513, uint32_t(5)); }); });
{ double e_67140 = 0.0;
for (; (e_67140 < 3.0); (e_67140 = (e_67140 + 1.0))) {
(void)({ const Value t149515 = P14_67128; ({ const Value t149516[] = {listed({listed({Value((8.8 + (e_67140 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_67140 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_67140 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_67140 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_67140 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t149515, NM(129), SITE(100916), t149516, uint32_t(3)); }); });
} }
(void)({ const Value t149517 = P14_67128; ({ const Value t149518[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t149519 = P14_67128; ({ const Value t149520[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t149519, NM(375), SITE(100917), t149520, uint32_t(1)); }); })}; invoke(t149517, NM(129), SITE(100918), t149518, uint32_t(2)); }); });
{ double e_67141 = 0.0;
for (; (e_67141 < 8.0); (e_67141 = (e_67141 + 1.0))) {
(void)({ const Value t149522 = P14_67128; ({ const Value t149523[] = {listed({listed({listed({Value(((-46.0) + (e_67141 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_67141 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_67141) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t149522, NM(372), SITE(100919), t149523, uint32_t(3)); }); });
} }
Value g_67132 = ({ const Value t149524[] = {K_67125, Value(30.0), Value(0.8), Value((num(({ const Value t149525 = T4_67127; ({ const Value t149526[] = {Value(4.0)}; invoke(t149525, NM(313), SITE(100920), t149526, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t149524, uint32_t(4)); }); double x_67133 = ((-8.0) + (num(get(g_67132, NM(0), SITE(100921))) * 0.8)); Value s2_67134 = ({ const Value t149527 = get(g_67132, NM(121), SITE(100922)); truthy(t149527) ? t149527 : Value(1.0); });
(void)({ const Value t149528 = P14_67128; ({ const Value t149529[] = {listed({listed({Value((x_67133 - (5.6 * num(s2_67134)))), Value(2.0)}), listed({Value((x_67133 - (5.0 * num(s2_67134)))), Value(0.9)}), listed({Value((x_67133 + (4.6 * num(s2_67134)))), Value(0.9)}), listed({Value((x_67133 + (5.8 * num(s2_67134)))), Value(2.6)}), listed({Value((x_67133 + (5.2 * num(s2_67134)))), Value(1.5)}), listed({Value((x_67133 - (4.6 * num(s2_67134)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t149528, NM(129), SITE(100923), t149529, uint32_t(2)); }); });
if (truthy(({ const bool t149531 = less(get(P14_67128, NM(361), SITE(100924)), Value(1.6), 1); !t149531 ? Value(t149531) : ({ const Value t149530[] = {K_67125}; call(G.day8_2554, undefined, t149530, uint32_t(1)); }); }))) {
{
(void)({ const Value t149532 = K_67125; ({ const Value t149533[] = {({ Value t149535 = get(i_67126, NM(283), SITE(100925)); add(t149535, Value(({ double t149534 = (x_67133 - (4.2 * num(s2_67134))); (t149534 * num(get(P14_67128, NM(121), SITE(100926)))); }))); }), Value((num(get(i_67126, NM(298), SITE(100927))) - 1.0)), made(SHAPE(1690), {s2_67134, TX(6599), TX(7349), Value(2.0), TX(6123)})}; invoke(t149532, NM(312), SITE(100928), t149533, uint32_t(3)); }); });
}
}
(void)({ const Value t149536[] = {K_67125, i_67126, Value((num(get(i_67126, NM(298), SITE(100929))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(177), {Value(1.0), TX(639)})}), listed({Value((-28.0)), made(SHAPE(173), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(173), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1209), {Value(1.0), TX(970)})})})}; call(G.people4_2556, undefined, t149536, uint32_t(4)); });
for (Walk t149537(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t149537.next();) { Value a2_67142 = t149537.now();
(void)({ const Value t149538[] = {P14_67128, a2_67142, Value(0.0), Value(11.0), Value(double(i32(num(a2_67142)) & i32(15.0)))}; call(G.palm2_2257, undefined, t149538, uint32_t(5)); });
}
return undefined;
}
// raft 82348
Value f11031(double a2_67340, Value q2_67341, Value P14_67338) { 
(void)({ const Value t150104 = P14_67338; ({ const Value t150105[] = {listed({listed({Value((a2_67340 - 3.0)), Value(0.1)}), listed({Value((a2_67340 - 3.2)), Value(0.7)}), listed({Value((a2_67340 - 2.6)), Value(1.0)}), listed({Value((a2_67340 + 2.6)), Value(1.0)}), listed({Value((a2_67340 + 3.3)), Value(0.8)}), listed({Value((a2_67340 + 3.0)), Value(0.1)})}), q2_67341}; invoke(t150104, NM(129), SITE(101273), t150105, uint32_t(2)); }); });
(void)({ const Value t150106 = P14_67338; ({ const Value t150107[] = {listed({listed({listed({Value((a2_67340 - 2.8)), Value(0.55)}), listed({Value((a2_67340 + 2.9)), Value(0.55)})})}), ({ const Value t150108 = q2_67341; ({ const Value t150109[] = {Value(function(w11032, "", 1, {}, 2))}; invoke(t150108, NM(41), SITE(101274), t150109, uint32_t(1)); }); }), Value(1.0)}; invoke(t150106, NM(372), SITE(101275), t150107, uint32_t(3)); }); });
(void)({ const Value t150110 = P14_67338; ({ const Value t150111[] = {Value((a2_67340 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t150110, NM(259), SITE(101276), t150111, uint32_t(5)); }); });
(void)({ const Value t150112 = P14_67338; ({ const Value t150113[] = {Value((a2_67340 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t150112, NM(259), SITE(101277), t150113, uint32_t(5)); }); });
(void)({ const Value t150114 = P14_67338; ({ const Value t150115[] = {listed({listed({listed({Value((a2_67340 - 1.8)), Value(1.1)}), listed({Value((a2_67340 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_67340 + 1.4)), Value(1.1)}), listed({Value((a2_67340 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t150114, NM(372), SITE(101278), t150115, uint32_t(3)); }); });
return undefined;
}
// function 83264
Value w11101(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67660 = c[0]; 
return ({ const Value t150494[] = {add(s2_67660, Value(20.0)), made(SHAPE(1733), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round7_2595, undefined, t150494, uint32_t(2)); });
}
// impala 83615
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value K_67840 = c[0]; Value q2_67841 = c[1]; Value T4_67842 = c[2]; 
(void)({ Value t150749 = ({ const Value t150748[] = {T4_67842, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2631, undefined, t150748, uint32_t(4)); }); f3421(K_67840, q2_67841, T4_67842, TX(1362), t150749, 22.0, made(SHAPE(1736), {Value(function(w11160, "each", 2, {}, 2))})); });
return undefined;
}
// function 84289
Value w11259(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_68357 = c.fn->held_()[0]; const Value T4_68350 = c.fn->held_()[1]; const Value i_68349 = c.fn->held_()[2];   
(void)({ const Value t152167 = W6_68357; ({ const Value t152168[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_68350, NM(92), SITE(102432)), Value(0.7)}; invoke(t152167, NM(372), SITE(102433), t152168, uint32_t(3)); }); });
{ double e_68366 = 0.0;
for (; (e_68366 < 5.0); (e_68366 = (e_68366 + 1.0))) {
(void)({ const Value t152170 = W6_68357; ({ const Value t152171[] = {Value(((-1.8) + (e_68366 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t152172 = T4_68350; ({ const Value t152173[] = {({ Value t152175 = G.STRONG_2621; element(t152175, Jmod(num(({ Value t152174 = get(i_68349, NM(296), SITE(102434)); add(t152174, Value((e_68366 * 3.0))); })), 9.0)); })}; invoke(t152172, NM(366), SITE(102435), t152173, uint32_t(1)); }); }), Value(false)}; invoke(t152170, NM(259), SITE(102436), t152171, uint32_t(6)); }); });
} }
return undefined;
}
// function 84371
Value w11273(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68408 = c.fn->held_()[0]; Box* e_68411 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_68414 = c[0]; 
return ({ const Value t152368[] = {({ Value t152369 = get(i_68408, NM(296), SITE(102575)); add(t152369, Value((num(e_68411->v) * 11.0))); }), n3_68414}; call(G.hash_28, undefined, t152368, uint32_t(2)); });
}
// function 84817
Value w11314(const Call& c) { (void)c;   const Value K_68669 = c.fn->held_()[0]; const Value i_68670 = c.fn->held_()[1];   
{ double j_68689 = 0.0;
for (; (j_68689 < 3.0); (j_68689 = (j_68689 + 1.0))) {
(void)({ const Value t153300 = K_68669; ({ const Value t153301[] = {({ Value t153302 = add(get(i_68670, NM(283), SITE(103243)), Value(6.0)); add(t153302, Value((j_68689 * 1.6))); }), Value((num(get(i_68670, NM(298), SITE(103244))) - 1.0)), ({ Obj* t153303 = object(4); copyInto(t153303, ({ const Value t153304 = K_68669; ({ const Value t153305[] = {Value(Jmod(num(({ Value t153306 = get(i_68670, NM(296), SITE(103245)); add(t153306, Value(j_68689)); })), 41.0))}; invoke(t153304, NM(466), SITE(103246), t153305, uint32_t(1)); }); })); t153303->put(NM(10), (truthy(j_68689) ? ({ 0.0; undefined; }) : TX(639))); t153303->put(NM(183), Value(2.0)); t153303->put(NM(168), TX(7470)); Value{t153303}; })}; invoke(t153300, NM(312), SITE(103247), t153301, uint32_t(3)); }); });
} }
return undefined;
}
// function 86740
Value w11460(const Call& c) { (void)c;   const Value K_69248 = c.fn->held_()[0];  Value q2_69251 = c[0]; 
return Value(((equal(get(q2_69251, NM(9), SITE(104148)), TX(253)) && ({ double t154830 = (num(get(q2_69251, NM(283), SITE(104149))) - 700.0); less(Value(t154830), get(K_69248, NM(283), SITE(104150)), 0); })) && ({ Value t154831 = add(get(q2_69251, NM(85), SITE(104151)), Value(700.0)); less(t154831, get(K_69248, NM(283), SITE(104152)), 1); })));
}
// function 89053
Value w11652(const Call& c) { (void)c;   const double n3_70708 = num(c.fn->held_()[0]); const Value K_70702 = c.fn->held_()[1]; const Value q2_70703 = c.fn->held_()[2]; const double dir_70705 = num(c.fn->held_()[3]); const Value u_70706 = c.fn->held_()[4]; const Value S37_70709 = c.fn->held_()[5];   
{ double j_70710 = 0.0;
for (; (j_70710 < n3_70708); (j_70710 = (j_70710 + 1.0))) {
(void)({ const Value t159188 = K_70702; ({ const Value t159189[] = {({ Value t159190 = get(q2_70703, NM(283), SITE(106718)); add(t159190, Value((dir_70705 * (num(u_70706) - (j_70710 * 1.5))))); }), ({ Value t159191 = get(q2_70703, NM(298), SITE(106719)); add(t159191, Value((double(i32(j_70710) & i32(1.0)) * 0.8))); }), ({ Obj* t159192 = object(7); copyInto(t159192, ({ const Value t159193 = K_70702; ({ const Value t159194[] = {({ Value t159195 = get(q2_70703, NM(302), SITE(106720)); add(t159195, Value(j_70710)); })}; invoke(t159193, NM(466), SITE(106721), t159194, uint32_t(1)); }); })); t159192->put(NM(116), element(S37_70709, Jmod(double(i32(num(({ Value t159196 = get(q2_70703, NM(302), SITE(106722)); add(t159196, Value(j_70710)); }))) & i32(255.0)), 5.0))); t159192->put(NM(115), TX(990)); t159192->put(NM(121), Value(dir_70705)); t159192->put(NM(93), Value(({ double t159197 = (num(u_70706) * 2.4); (t159197 + (j_70710 * 0.6)); }))); t159192->put(NM(100), Value(true)); t159192->put(NM(88), Value(0.98)); Value{t159192}; })}; invoke(t159188, NM(312), SITE(106723), t159189, uint32_t(3)); }); });
} }
return undefined;
}
// N3 91067
Value w11820(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71298 = c[0]; Value k_71299 = c[1]; Value X_71300 = c[2]; Value a2_71301 = c[3]; Value b_71302 = c[4]; Value c2_71303 = c[5]; 
return Value(({ double t160564 = ({ double t160562 = (num(({ const Value t160560[] = {sd_71298, k_71299, Value((num(X_71300) / num(a2_71301)))}; call(G.noise_29, undefined, t160560, uint32_t(3)); })) * 0.6); (t160562 + (num(({ const Value t160561[] = {sd_71298, add(k_71299, Value(40.0)), Value((num(X_71300) / num(b_71302)))}; call(G.noise_29, undefined, t160561, uint32_t(3)); })) * 0.27)); }); (t160564 + (num(({ const Value t160563[] = {sd_71298, add(k_71299, Value(80.0)), Value((num(X_71300) / num(c2_71303)))}; call(G.noise_29, undefined, t160563, uint32_t(3)); })) * 0.13)); }));
}
// flat4 91069
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value X_71308 = c[0]; Value z_71309 = c[1]; Value base9_71310 = c[2]; Value k_71311 = c[3]; Value sd_71312 = c[4]; 
Value n3_71313 = ({ const Value t160566[] = {sd_71312, k_71311, X_71308, Value(((num(z_71309) * 0.42) + 230.0)), Value(((num(z_71309) * 0.15) + 70.0)), Value(((num(z_71309) * 0.05) + 22.0))}; call(G.N3_2841, undefined, t160566, uint32_t(6)); }); double low9_71314 = ({ double t160567 = (num(base9_71310) - 0.9); (t160567 + ((Jmin(num(z_71309), 900.0) * 0.0012) * num(n3_71313))); });
if (less(z_71309, Value(3000.0), 0)) {
return Value(low9_71314);
}
Value on13_71315 = ({ const Value t160568[] = {({ const Value t160569[] = {sd_71312, add(k_71311, Value(160.0)), Value((num(X_71308) / 13000.0))}; call(G.noise_29, undefined, t160569, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_27, undefined, t160568, uint32_t(3)); }); Value r_71316 = ({ const Value t160570[] = {sd_71312, add(k_71311, Value(100.0)), X_71308, Value(((num(z_71309) * 0.3) + 900.0))}; call(G.ridge4_2842, undefined, t160570, uint32_t(4)); });
return Value((low9_71314 + ({ double t160572 = (num(on13_71315) * (less(z_71309, Value(5000.0), 0) ? 60.0 : (less(z_71309, Value(9000.0), 0) ? 190.0 : (less(z_71309, Value(20000.0), 0) ? 520.0 : 980.0)))); (t160572 * ({ double t160571 = (0.25 + ((0.6 * num(r_71316)) * num(r_71316))); (t160571 + (0.3 * num(n3_71313))); })); })));
}
// P26 91930
Value w11863(const Call& c) { (void)c;     Value t_71420 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(485)))), TX(24)) ? t_71420 : ({ const Value t160699[] = {t_71420}; construct(global(NM(485), SITE(107587)), t160699, uint32_t(1)); }));
}
// function 92897
Value w11939(const Call& c) { (void)c;   const double w_71904 = num(c.fn->held_()[0]);  Value __71907 = c[0]; Value e_71908 = c[1]; 
return listed({listed({Value(((((-w_71904) / 2.0) - 2.0) + ((num(e_71908) * (w_71904 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_71904) / 2.0) - 2.0) + ((num(e_71908) * (w_71904 + 4.0)) / 6.0))), Value(3.4)})});
}
// lounger 93369
Value w11973(const Call& c) { (void)c;     Value P14_72185 = c[0]; Value a2_72186 = c[1]; Value col_72187 = c[2]; Value up6_72188 = c[3]; 
(void)({ const Value t163040 = P14_72185; ({ const Value t163041[] = {listed({listed({listed({Value((num(a2_72186) - 0.9)), Value(0.28)}), listed({add(a2_72186, Value(0.3)), Value(0.3)}), listed({add(a2_72186, Value(0.9)), Value((truthy(up6_72188) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_72186) - 0.7)), Value(0.0)}), listed({Value((num(a2_72186) - 0.7)), Value(0.28)})}), listed({listed({add(a2_72186, Value(0.3)), Value(0.0)}), listed({add(a2_72186, Value(0.3)), Value(0.3)})})}), col_72187, Value(Jmax(1.1, (0.1 * num(get(P14_72185, NM(361), SITE(108928))))))}; invoke(t163040, NM(372), SITE(108929), t163041, uint32_t(3)); }); });
return undefined;
}
// function 93923
Value w12039(const Call& c) { (void)c;   const double k_72659 = num(c.fn->held_()[0]);  Value p_72663 = c[0]; 
return ({ const Value t164366 = p_72663; ({ const Value t164367[] = {Value(function(w12040, "", 1, {Value(k_72659)}, 2))}; invoke(t164366, NM(41), SITE(109837), t164367, uint32_t(1)); }); });
}
// dark3 94341
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_72739 = c[0]; Value a2_72740 = c[1]; 
return ({ const Value t164627 = K_72739; ({ const Value t164628[] = {G.BLACK19_2929, a2_72740}; invoke(t164627, NM(359), SITE(110029), t164628, uint32_t(2)); }); });
}
// person3 94695
Value w12086(const Call& c) { (void)c;     Value K_72876 = c[0]; Value X_72877 = c[1]; Value seed2_72878 = c[2]; Value t164835 = c[3]; if (t164835.undef()) t164835 = Value(object()); Value o_72879 = t164835; 
return ({ const Value t164836 = K_72876; ({ const Value t164837[] = {X_72877, Value(59.4), ({ Obj* t164838 = object(2); copyInto(t164838, ({ const Value t164839 = K_72876; ({ const Value t164840[] = {seed2_72878}; invoke(t164839, NM(466), SITE(110117), t164840, uint32_t(1)); }); })); copyInto(t164838, o_72879); Value{t164838}; })}; invoke(t164836, NM(312), SITE(110118), t164837, uint32_t(3)); }); });
}
// dockers 96461
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value K_73949 = c[0]; Value q2_73950 = c[1]; Value T4_73951 = c[2]; 
Value P14_73952 = ({ const Value t168294[] = {K_73949, T4_73951}; call(G.S0_2977, undefined, t168294, uint32_t(2)); }); Value f3_73953 = get(T4_73951, NM(74), SITE(111975)); double u_73954 = (2.4 * std::sin((num(get(K_73949, NM(90), SITE(111976))) * 0.3)));
(void)({ const Value t168295 = P14_73952; ({ const Value t168296[] = {Value((u_73954 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t168297[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_73953, undefined, t168297, uint32_t(1)); })}; invoke(t168295, NM(259), SITE(111977), t168296, uint32_t(5)); }); });
(void)({ const Value t168298 = P14_73952; ({ const Value t168299[] = {listed({listed({listed({Value((u_73954 - 1.0)), Value(1.2)}), listed({Value((u_73954 - 0.9)), Value(2.2)}), listed({Value((u_73954 + 0.3)), Value(2.2)}), listed({Value((u_73954 + 0.5)), Value(1.2)})})}), ({ const Value t168300[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_73953, undefined, t168300, uint32_t(1)); }), Value(1.4)}; invoke(t168298, NM(372), SITE(111978), t168299, uint32_t(3)); }); });
(void)({ const Value t168301[] = {K_73949, P14_73952, Value((u_73954 - 0.3)), Value(0.95), ({ const Value t168302[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_73953, undefined, t168302, uint32_t(1)); }), ({ const Value t168303[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_73953, undefined, t168303, uint32_t(1)); })}; call(G.body_2945, undefined, t168301, uint32_t(6)); });
(void)({ const Value t168304 = P14_73952; ({ const Value t168305[] = {listed({listed({listed({Value((u_73954 + 1.0)), Value(0.1)}), listed({Value((u_73954 + 1.0)), Value(2.4)})})}), ({ const Value t168306[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_73953, undefined, t168306, uint32_t(1)); }), Value(1.7)}; invoke(t168304, NM(372), SITE(111979), t168305, uint32_t(3)); }); });
(void)({ const Value t168307 = P14_73952; ({ const Value t168308[] = {Value((u_73954 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t168309[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_73953, undefined, t168309, uint32_t(1)); })}; invoke(t168307, NM(259), SITE(111980), t168308, uint32_t(5)); }); });
(void)({ const Value t168310 = P14_73952; ({ const Value t168311[] = {({ const Value t168312[] = {Value(double(i32(num(get(q2_73950, NM(302), SITE(111981)))) & i32(255.0))), Value((u_73954 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob_1580, undefined, t168312, uint32_t(7)); }), ({ const Value t168313[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_73953, undefined, t168313, uint32_t(1)); })}; invoke(t168310, NM(129), SITE(111982), t168311, uint32_t(2)); }); });
for (Walk t168314(listed({Value((-0.7)), Value(0.5)})); t168314.next();) { Value a2_73955 = t168314.now();
(void)({ const Value t168315 = P14_73952; ({ const Value t168316[] = {add(Value(u_73954), a2_73955), Value(0.3), Value(0.3), ({ const Value t168317[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_73953, undefined, t168317, uint32_t(1)); })}; invoke(t168315, NM(130), SITE(111983), t168316, uint32_t(4)); }); });
}
{ double e_73956 = 0.0;
for (; (e_73956 < 3.0); (e_73956 = (e_73956 + 1.0))) {
(void)({ const Value t168319 = K_73949; ({ const Value t168320[] = {({ Value t168321 = add(get(q2_73950, NM(283), SITE(111984)), Value(5.0)); add(t168321, Value((e_73956 * 1.4))); }), get(q2_73950, NM(298), SITE(111985)), ({ Obj* t168322 = object(5); copyInto(t168322, ({ const Value t168323 = K_73949; ({ const Value t168324[] = {({ Value t168325 = get(q2_73950, NM(302), SITE(111986)); add(t168325, Value(e_73956)); })}; invoke(t168323, NM(466), SITE(111987), t168324, uint32_t(1)); }); })); t168322->put(NM(121), Value((truthy(double(i32(e_73956) & i32(1.0))) ? (-1.0) : 1.0))); t168322->put(NM(183), Value(1.0)); t168322->put(NM(168), ({ Value t168326 = listed({TX(7530), TX(6612), TX(7529)}); element(t168326, e_73956); })); t168322->put(NM(94), ((e_73956 == 1.0) ? TX(640) : TX(208))); Value{t168322}; })}; invoke(t168319, NM(312), SITE(111988), t168320, uint32_t(3)); }); });
} }
return undefined;
}
// terrace3 96690
Value w12258(const Call& c) { Globals& G = *now_; (void)c;     Value K_74019 = c[0]; Value i_74020 = c[1]; Value X_74021 = c[2]; Value m3_74022 = c[3]; 

if ((less(f12259(Value(1.0), K_74019, i_74020), Value(0.62), 1) || less(get(get(K_74019, NM(309), SITE(112054)), NM(293), SITE(112055)), Value(0.4), 1))) {
return undefined;
}
Value mat5_74024 = ({ const Value t168412[] = {K_74019}; call(G.near6_1563, undefined, t168412, uint32_t(1)); }); Value P14_74025 = ({ const Value t168413[] = {K_74019, ({ const Value t168414 = K_74019; ({ const Value t168415[] = {X_74021, Value(56.6)}; invoke(t168414, NM(419), SITE(112056), t168415, uint32_t(2)); }); }), add(({ const Value t168416 = K_74019; ({ const Value t168417[] = {({ const Value t168418 = get(K_74019, NM(308), SITE(112057)); ({ const Value t168419[] = {add(X_74021, Value(9.0))}; invoke(t168418, NM(481), SITE(112058), t168419, uint32_t(1)); }); }), Value(56.6)}; invoke(t168416, NM(420), SITE(112059), t168417, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t168420 = get(K_74019, NM(101), SITE(112060)); (num(t168420) / num(add(Value(56.6), get(K_74019, NM(409), SITE(112061))))); })), ({ const Value t168421 = K_74019; ({ const Value t168422[] = {get(K_74019, NM(92), SITE(112062)), Value(0.7)}; invoke(t168421, NM(359), SITE(112063), t168422, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t168413, uint32_t(5)); }); Value q2_74026 = ({ const Value t168423[] = {({ Value t168424 = G.SHADE_2867; element(t168424, double(i32((num(f12259(Value(2.0), K_74019, i_74020)) * 6.0)) | i32(0.0))); })}; call(mat5_74024, undefined, t168423, uint32_t(1)); });
(void)({ const double t168425 = 0.9; set(get(K_74019, NM(127), SITE(112064)), NM(147), Value(t168425), SITE(112065)); t168425; });
{ double e_74028 = 0.0;
for (; (e_74028 < 4.0); (e_74028 = (e_74028 + 1.0))) {
{
double a2_74029 = (2.4 + (e_74028 * 4.0));
(void)({ const Value t168427[] = {K_74019, P14_74025, Value(a2_74029), Value(2.5), q2_74026, Value(0.0)}; call(G.parasol2_2908, undefined, t168427, uint32_t(6)); });
(void)({ const Value t168428 = P14_74025; ({ const Value t168429[] = {Value((a2_74029 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t168430[] = {G.CREAM4_2988}; call(mat5_74024, undefined, t168430, uint32_t(1)); })}; invoke(t168428, NM(259), SITE(112066), t168429, uint32_t(5)); }); });
(void)({ const Value t168431 = P14_74025; ({ const Value t168432[] = {listed({listed({listed({Value(a2_74029), Value(0.0)}), listed({Value(a2_74029), Value(0.7)})})}), get(P14_74025, NM(365), SITE(112067)), Value(1.0)}; invoke(t168431, NM(372), SITE(112068), t168432, uint32_t(3)); }); });
if ((less(get(get(K_74019, NM(97), SITE(112069)), NM(465), SITE(112070)), Value((-22.0)), 1) && less(get(K_74019, NM(292), SITE(112071)), Value(8.0), 1))) {
{
for (Walk t168433(listed({Value((-1.0)), Value(1.0)})); t168433.next();) { Value d_74030 = t168433.now();
if (less(f12259(add(Value((10.0 + (e_74028 * 2.0))), d_74030), K_74019, i_74020), Value(0.72), 0)) {
(void)({ const Value t168434 = K_74019; ({ const Value t168435[] = {({ Value t168436 = add(X_74021, Value(a2_74029)); add(t168436, Value((num(d_74030) * 0.85))); }), Value(56.4), ({ Obj* t168437 = object(5); copyInto(t168437, ({ const Value t168438 = K_74019; ({ const Value t168439[] = {Value(double(i32(num(add(Value(({ double t168440 = (num(i_74020) * 11.0); (t168440 + (e_74028 * 2.0)); })), d_74030))) & i32(4095.0)))}; invoke(t168438, NM(466), SITE(112072), t168439, uint32_t(1)); }); })); t168437->put(NM(94), TX(877)); t168437->put(NM(649), TX(1017)); t168437->put(NM(121), Value((-num(d_74030)))); t168437->put(NM(10), (less(d_74030, Value(0.0), 1) ? TX(638) : ({ 0.0; undefined; }))); Value{t168437}; })}; invoke(t168434, NM(312), SITE(112073), t168435, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t168441 = P14_74025; ({ const Value t168442[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t168443[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_74024, undefined, t168443, uint32_t(1)); })}; invoke(t168441, NM(129), SITE(112074), t168442, uint32_t(2)); }); });
(void)({ m3_74022; undefined; });
return undefined;
}
// function 96821
Value w12271(const Call& c) { (void)c;     Value e_74081 = c[0]; 
return Value(less(get(get(e_74081, NM(309), SITE(112164)), NM(293), SITE(112165)), Value(0.3), 0));
}
// species 97531
Value w12323(const Call& c) { (void)c;     Value r_74168 = c[0]; 
return (less(r_74168, Value(0.4), 0) ? listed({TX(2145), Value(6.0), Value(11.0)}) : (less(r_74168, Value(0.66), 0) ? listed({TX(7816), Value(3.0), Value(5.5)}) : (less(r_74168, Value(0.86), 0) ? listed({TX(2137), Value(7.0), Value(11.0)}) : listed({TX(2139), Value(7.0), Value(11.0)}))));
}
// S12 97720
Value w12337(const Call& c) { (void)c;     Value u_74204 = c[0]; 
return Value(({ double t168728 = (num(u_74204) * num(u_74204)); (t168728 * (3.0 - (2.0 * num(u_74204)))); }));
}
// hasa 100422
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value K_75417 = c[0]; Value q2_75418 = c[1]; Value T4_75419 = c[2]; 
Value P14_75420 = ({ const Value t172026[] = {K_75417, T4_75419}; call(G.at7_3092, undefined, t172026, uint32_t(2)); }); Value f3_75421 = ({ const Value t172027[] = {K_75417}; call(G.near6_1563, undefined, t172027, uint32_t(1)); }); double n3_75422 = 5.0;
{ double e_75423 = 0.0;
for (; (e_75423 <= n3_75422); (e_75423 = (e_75423 + 1.0))) {
{
double a2_75424 = ((-6.0) + (e_75423 * 2.4));
(void)({ const Value t172029 = P14_75420; ({ const Value t172030[] = {listed({listed({listed({Value((a2_75424 - 0.3)), Value(0.0)}), listed({Value(a2_75424), Value(1.7)})}), listed({listed({Value((a2_75424 + 0.3)), Value(0.0)}), listed({Value(a2_75424), Value(1.7)})})}), ({ const Value t172031[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_75421, undefined, t172031, uint32_t(1)); }), Value(1.2)}; invoke(t172029, NM(372), SITE(113966), t172030, uint32_t(3)); }); });
}
} }
(void)({ const Value t172032 = P14_75420; ({ const Value t172033[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t172034[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_75421, undefined, t172034, uint32_t(1)); }), Value(1.4)}; invoke(t172032, NM(372), SITE(113967), t172033, uint32_t(3)); }); });
{ double e_75425 = 0.0;
for (; (e_75425 < 30.0); (e_75425 = (e_75425 + 1.0))) {
{
double a2_75426 = ((-6.0) + (e_75425 * 0.4));
(void)({ const Value t172036 = P14_75420; ({ const Value t172037[] = {listed({listed({Value(a2_75426), Value(1.6)}), listed({Value((a2_75426 + 0.38)), Value(1.6)}), listed({Value((a2_75426 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t172038[] = {get(q2_75418, NM(302), SITE(113968)), Value(e_75425)}; call(G.hash_28, undefined, t172038, uint32_t(2)); })))))}), listed({Value((a2_75426 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t172039[] = {get(q2_75418, NM(302), SITE(113969)), Value((e_75425 + 40.0))}; call(G.hash_28, undefined, t172039, uint32_t(2)); })))))})}), ({ const Value t172040[] = {({ const Value t172041[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t172042[] = {get(q2_75418, NM(302), SITE(113970)), Value(e_75425), Value(3.0)}; call(G.hash_28, undefined, t172042, uint32_t(3)); })}; call(G.rgb3_1647, undefined, t172041, uint32_t(3)); })}; call(f3_75421, undefined, t172040, uint32_t(1)); }), Value((less(get(P14_75420, NM(361), SITE(113971)), Value(7.0), 1) && (Jmod(e_75425, 3.0) == 0.0)))}; invoke(t172036, NM(129), SITE(113972), t172037, uint32_t(3)); }); });
}
} }
return undefined;
}
// jogger 100769
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value K_75687 = c[0]; Value q2_75688 = c[1]; Value T4_75689 = c[2]; 
(void)({ const Value t172825[] = {K_75687, get(q2_75688, NM(283), SITE(114435)), get(q2_75688, NM(298), SITE(114436)), get(q2_75688, NM(302), SITE(114437)), Value(80.0), Value(2.9), Value(object()), Value(function(w12552, "", 3, {K_75687, q2_75688}, 2))}; call(G.goes_3057, undefined, t172825, uint32_t(8)); });
return undefined;
}
// road5 101374
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K_76075 = c[0]; Value o_76076 = c[1]; 
(void)({ const Value t173894[] = {K_76075, o_76076}; call(G.centre_5855, undefined, t173894, uint32_t(2)); });
(void)f2521(K_76075, o_76076);
(void)f2526(K_76075);
return undefined;
}
// nose 104521
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76737 = c[0]; 
(void)({ Value t175422 = ({ const Value t175421[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3203, undefined, t175421, uint32_t(4)); }); f4053(P14_76737, t175422, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t175423 = P14_76737; ({ const Value t175424[] = {({ const Value t175425[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3205, undefined, t175425, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t175423, NM(1710), SITE(115942), t175424, uint32_t(4)); }); });
(void)({ const Value t175426 = P14_76737; ({ const Value t175427[] = {TX(1738), ({ const Value t175428[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3203, undefined, t175428, uint32_t(4)); })}; invoke(t175426, NM(383), SITE(115943), t175427, uint32_t(2)); }); });
Value d_76738 = ({ const Value t175429[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t175429, uint32_t(7)); });
(void)({ const Value t175430[] = {P14_76737, d_76738, Value(58.0), Value(72.0)}; call(G.hole2_3229, undefined, t175430, uint32_t(4)); });
(void)({ const Value t175431[] = {P14_76737, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2336), Value(0.6)}; call(G.slats_3228, undefined, t175431, uint32_t(8)); });
(void)({ const Value t175432 = P14_76737; ({ const Value t175433[] = {d_76738, Value(1.2), TX(1434), Value(0.8)}; invoke(t175432, NM(330), SITE(115944), t175433, uint32_t(4)); }); });
(void)({ const Value t175434[] = {P14_76737, ({ const Value t175435[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_3206, undefined, t175435, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3229, undefined, t175434, uint32_t(4)); });
(void)({ const Value t175436 = P14_76737; ({ const Value t175437[] = {({ const Value t175438[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3205, undefined, t175438, uint32_t(3)); }), G.RDD_3240}; invoke(t175436, NM(343), SITE(115945), t175437, uint32_t(2)); }); });
(void)({ const Value t175439 = P14_76737; ({ const Value t175440[] = {({ const Value t175441[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3205, undefined, t175441, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t175439, NM(1710), SITE(115946), t175440, uint32_t(4)); }); });
return undefined;
}
// back 105891
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76974 = c[0]; 
(void)({ const Value t177016[] = {P14_76974, TX(8166)}; call(G.line5_3227, undefined, t177016, uint32_t(2)); });
(void)({ const Value t177017 = P14_76974; ({ const Value t177018[] = {({ const Value t177019[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_3206, undefined, t177019, uint32_t(5)); }), TX(1427), Value(0.7)}; invoke(t177017, NM(101), SITE(116376), t177018, uint32_t(3)); }); });
(void)({ const Value t177020 = P14_76974; ({ const Value t177021[] = {({ const Value t177022[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3204, undefined, t177022, uint32_t(5)); }), TX(1434), Value(0.85)}; invoke(t177020, NM(101), SITE(116377), t177021, uint32_t(3)); }); });
(void)({ const Value t177023[] = {P14_76974, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8167), Value(true), Value(3.0), TX(8043)}; call(G.lam_5873, undefined, t177023, uint32_t(6)); });
(void)({ const Value t177024 = P14_76974; ({ const Value t177025[] = {TX(1432), ({ const Value t177026[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3204, undefined, t177026, uint32_t(5)); })}; invoke(t177024, NM(383), SITE(116378), t177025, uint32_t(2)); }); });
(void)({ const Value t177027 = P14_76974; ({ const Value t177028[] = {({ const Value t177029[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3204, undefined, t177029, uint32_t(5)); }), TX(8043)}; invoke(t177027, NM(343), SITE(116379), t177028, uint32_t(2)); }); });
return undefined;
}
// lamps 106429
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77063 = c[0]; 
(void)({ Value t177426 = ({ const Value t177425[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3203, undefined, t177425, uint32_t(4)); }); f4053(P15_77063, t177426, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t177427 = P15_77063; ({ const Value t177428[] = {TX(1738), ({ const Value t177429[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3203, undefined, t177429, uint32_t(4)); })}; invoke(t177427, NM(383), SITE(116493), t177428, uint32_t(2)); }); });
(void)({ const Value t177430 = P15_77063; ({ const Value t177431[] = {({ const Value t177432[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3205, undefined, t177432, uint32_t(3)); }), TX(1435)}; invoke(t177430, NM(343), SITE(116494), t177431, uint32_t(2)); }); });
(void)f4065(P15_77063, 76.0, 60.0, 4.0);
return undefined;
}
// bare2 106867
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77154 = c[0]; Value t177860 = c[1]; if (t177860.undef()) t177860 = Value(96.0); Value h4_77155 = t177860; 
(void)({ const Value t177861 = P14_77154; ({ const Value t177862[] = {({ const Value t177863[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3204, undefined, t177863, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t177861, NM(101), SITE(116637), t177862, uint32_t(2)); }); });
(void)({ const Value t177864 = P14_77154; ({ const Value t177865[] = {({ const Value t177866[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3204, undefined, t177866, uint32_t(5)); }), TX(2318)}; invoke(t177864, NM(343), SITE(116638), t177865, uint32_t(2)); }); });
(void)({ const Value t177867 = P14_77154; ({ const Value t177868[] = {({ const Value t177869[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3205, undefined, t177869, uint32_t(4)); }), TX(2318)}; invoke(t177867, NM(101), SITE(116639), t177868, uint32_t(2)); }); });
(void)({ const Value t177870 = P14_77154; ({ const Value t177871[] = {({ const Value t177872[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3204, undefined, t177872, uint32_t(4)); }), TX(1435)}; invoke(t177870, NM(101), SITE(116640), t177871, uint32_t(2)); }); });
(void)f4093(P14_77154, h4_77155, 118.0);
return undefined;
}
// drawbar 107016
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77191 = c[0]; Value t178020 = c[1]; if (t178020.undef()) t178020 = Value(46.0); Value y_77192 = t178020; Value t178021 = c[2]; if (t178021.undef()) t178021 = Value(46.0); Value w_77193 = t178021; 
(void)({ const Value t178022 = P14_77191; ({ const Value t178023[] = {glue({TX(2295), w_77193, TX(25), add(y_77192, Value(6.0)), TX(8225), Value((num(y_77192) - 2.0))}), Value(6.0), TX(2318), Value(1.0)}; invoke(t178022, NM(1710), SITE(116683), t178023, uint32_t(4)); }); });
(void)({ const Value t178024 = P14_77191; ({ const Value t178025[] = {glue({TX(2295), w_77193, TX(25), add(y_77192, Value(3.4)), TX(8225), Value((num(y_77192) - 4.6))}), Value(1.2), TX(1435), Value(0.5)}; invoke(t178024, NM(1710), SITE(116684), t178025, uint32_t(4)); }); });
(void)({ const Value t178026 = P14_77191; ({ const Value t178027[] = {({ const Value t178028[] = {Value((-6.0)), Value((num(y_77192) - 9.0)), Value(6.0), add(y_77192, Value(7.0)), Value(3.0)}; call(G.bx_3204, undefined, t178028, uint32_t(5)); }), TX(2304)}; invoke(t178026, NM(101), SITE(116685), t178027, uint32_t(2)); }); });
(void)({ const Value t178029 = P14_77191; ({ const Value t178030[] = {({ const Value t178031[] = {Value(12.0), Value(4.0), Value(17.0), add(y_77192, Value(14.0)), Value(1.0)}; call(G.bx_3204, undefined, t178031, uint32_t(5)); }), TX(2317)}; invoke(t178029, NM(101), SITE(116686), t178030, uint32_t(2)); }); });
(void)({ const Value t178032 = P14_77191; ({ const Value t178033[] = {({ const Value t178034[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3205, undefined, t178034, uint32_t(4)); }), TX(2338)}; invoke(t178032, NM(101), SITE(116687), t178033, uint32_t(2)); }); });
return undefined;
}
// function 107185
Value w13013(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77224 = c.fn->held_()[0];   
(void)({ const Value t178276 = P14_77224; ({ const Value t178277[] = {({ const Value t178278[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3204, undefined, t178278, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t178276, NM(101), SITE(116762), t178277, uint32_t(3)); }); });
(void)f4042(P14_77224, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// lid 108652
Value w13119(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77507 = c[0]; 
(void)({ const Value t180035 = P14_77507; ({ const Value t180036[] = {({ const Value t180037[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3204, undefined, t180037, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t180035, NM(101), SITE(117335), t180036, uint32_t(3)); }); });
return undefined;
}
// function 108744
Value w13129(const Call& c) { (void)c;   const Value P14_77523 = c.fn->held_()[0];   
return f4091(P14_77523, 124.0, 138.0, 112.0);
}
// R 110997
Value w13210(const Call& c) { (void)c;     Value n3_78091 = c[0]; 
return Value((Jround((num(n3_78091) * 100.0)) / 100.0));
}
// front 111280
Value w13255(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78306 = c[0]; 
(void)({ const Value t185175 = P14_78306; ({ const Value t185176[] = {({ const Value t185177[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box5_3363, undefined, t185177, uint32_t(4)); }), TX(1435)}; invoke(t185175, NM(101), SITE(119109), t185176, uint32_t(2)); }); });
(void)({ const Value t185178 = P14_78306; ({ const Value t185179[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t185178, NM(650), SITE(119110), t185179, uint32_t(3)); }); });
(void)({ const Value t185180[] = {P14_78306, ({ const Value t185181[] = {G.E41f_3389}; call(G.half2_3358, undefined, t185181, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3365, undefined, t185180, uint32_t(6)); });
(void)({ const Value t185182[] = {P14_78306, ({ const Value t185183[] = {TX(9330)}; call(G.half2_3358, undefined, t185183, uint32_t(1)); }), ({ const Value t185184[] = {TX(9331)}; call(G.half2_3358, undefined, t185184, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3367, undefined, t185182, uint32_t(5)); });
(void)({ const Value t185185 = P14_78306; ({ const Value t185186[] = {({ const Value t185187[] = {TX(9332)}; call(G.shut_3360, undefined, t185187, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t185185, NM(343), SITE(119111), t185186, uint32_t(3)); }); });
(void)({ const Value t185188 = P14_78306; ({ const Value t185189[] = {({ const Value t185190[] = {TX(9333)}; call(G.run4_3361, undefined, t185190, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t185188, NM(1710), SITE(119112), t185189, uint32_t(4)); }); });
(void)({ const Value t185191 = P14_78306; ({ const Value t185192[] = {({ const Value t185193[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box5_3363, undefined, t185193, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t185191, NM(101), SITE(119113), t185192, uint32_t(3)); }); });
(void)({ const Value t185194 = P14_78306; ({ const Value t185195[] = {({ const Value t185196[] = {TX(9334)}; call(G.half2_3358, undefined, t185196, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t185194, NM(362), SITE(119114), t185195, uint32_t(4)); }); });
(void)({ const Value t185197 = P14_78306; ({ const Value t185198[] = {({ const Value t185199[] = {TX(9335)}; call(G.run4_3361, undefined, t185199, uint32_t(1)); }), Value(1.1), TX(1435), Value(1.0)}; invoke(t185197, NM(330), SITE(119115), t185198, uint32_t(4)); }); });
(void)({ const Value t185200 = P14_78306; ({ const Value t185201[] = {({ const Value t185202[] = {TX(9336)}; call(G.run4_3361, undefined, t185202, uint32_t(1)); }), Value(1.1), TX(1435), Value(1.0)}; invoke(t185200, NM(330), SITE(119116), t185201, uint32_t(4)); }); });
(void)({ const Value t185203 = P14_78306; ({ const Value t185204[] = {({ const Value t185205[] = {TX(9337)}; call(G.run4_3361, undefined, t185205, uint32_t(1)); }), Value(0.8), TX(1435), Value(0.9)}; invoke(t185203, NM(330), SITE(119117), t185204, uint32_t(4)); }); });
(void)({ const Value t185206 = P14_78306; ({ const Value t185207[] = {({ const Value t185208[] = {TX(9338)}; call(G.run4_3361, undefined, t185208, uint32_t(1)); }), Value(0.8), TX(1435), Value(0.9)}; invoke(t185206, NM(330), SITE(119118), t185207, uint32_t(4)); }); });
(void)({ const Value t185209 = P14_78306; ({ const Value t185210[] = {({ const Value t185211[] = {TX(9339)}; call(G.half2_3358, undefined, t185211, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1368), Value(0.26)}), listed({Value(0.25), TX(1368), Value(0.34)}), listed({Value(0.6), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1427), Value(0.12)})})}; invoke(t185209, NM(362), SITE(119119), t185210, uint32_t(4)); }); });
(void)({ const Value t185212 = P14_78306; ({ const Value t185213[] = {({ const Value t185214[] = {TX(9340)}; call(G.arch_3359, undefined, t185214, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t185212, NM(330), SITE(119120), t185213, uint32_t(4)); }); });
(void)({ const Value t185215 = P14_78306; ({ const Value t185216[] = {({ const Value t185217[] = {TX(9341)}; call(G.run4_3361, undefined, t185217, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t185215, NM(1710), SITE(119121), t185216, uint32_t(4)); }); });
for (Walk t185218(listed({Value((-1.0)), Value(1.0)})); t185218.next();) { Value s2_78308 = t185218.now();
{
Value q2_78309 = ({ const Value t185219[] = {glue({Value((num(s2_78308) * 8.0)), TX(9342), Value((num(s2_78308) * 8.4)), TX(9343), Value((num(s2_78308) * 9.6)), TX(9344), Value((num(s2_78308) * 13.0)), TX(9345), Value((num(s2_78308) * 17.0)), TX(9346), Value((num(s2_78308) * 21.0)), TX(9347)})}; call(G.shut_3360, undefined, t185219, uint32_t(1)); });
(void)({ const Value t185220 = P14_78306; ({ const Value t185221[] = {q2_78309, Value(({ double t185222 = (num(s2_78308) * 8.0); Jmin(t185222, (num(s2_78308) * 21.0)); })), Value(({ double t185223 = (num(s2_78308) * 8.0); Jmax(t185223, (num(s2_78308) * 21.0)); })), (less(s2_78308, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.22), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.0)})}) : listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.78), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1427), Value(0.4)})}))}; invoke(t185220, NM(1709), SITE(119122), t185221, uint32_t(4)); }); });
}
}
(void)({ const Value t185224 = P14_78306; ({ const Value t185225[] = {({ const Value t185226[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3362, undefined, t185226, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(0.5), TX(1427), Value(0.15)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t185224, NM(1711), SITE(119123), t185225, uint32_t(4)); }); });
(void)({ const Value t185227 = P14_78306; ({ const Value t185228[] = {({ const Value t185229[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3362, undefined, t185229, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t185227, NM(343), SITE(119124), t185228, uint32_t(2)); }); });
(void)({ const Value t185230 = P14_78306; ({ const Value t185231[] = {({ const Value t185232[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3362, undefined, t185232, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t185230, NM(343), SITE(119125), t185231, uint32_t(2)); }); });
(void)({ const Value t185233 = P14_78306; ({ const Value t185234[] = {({ const Value t185235[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3362, undefined, t185235, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1578), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t185233, NM(1711), SITE(119126), t185234, uint32_t(4)); }); });
(void)({ const Value t185236 = P14_78306; ({ const Value t185237[] = {TX(1738), ({ const Value t185238[] = {TX(9348)}; call(G.shut_3360, undefined, t185238, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t185236, NM(383), SITE(119127), t185237, uint32_t(3)); }); });
(void)({ const Value t185239 = P14_78306; ({ const Value t185240[] = {({ const Value t185241[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3362, undefined, t185241, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t185239, NM(343), SITE(119128), t185240, uint32_t(2)); }); });
(void)({ const Value t185242 = P14_78306; ({ const Value t185243[] = {TX(318), ({ const Value t185244[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3362, undefined, t185244, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t185242, NM(383), SITE(119129), t185243, uint32_t(3)); }); });
(void)({ const Value t185245 = P14_78306; ({ const Value t185246[] = {TX(8019), TX(9349), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t185245, NM(383), SITE(119130), t185246, uint32_t(3)); }); });
(void)({ const Value t185247 = P14_78306; ({ const Value t185248[] = {({ const Value t185249[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3362, undefined, t185249, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1578), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t185247, NM(1711), SITE(119131), t185248, uint32_t(4)); }); });
(void)({ const Value t185250 = P14_78306; ({ const Value t185251[] = {({ const Value t185252[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3362, undefined, t185252, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t185250, NM(343), SITE(119132), t185251, uint32_t(3)); }); });
(void)({ const Value t185253 = P14_78306; ({ const Value t185254[] = {({ const Value t185255[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3362, undefined, t185255, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.4)})})}; invoke(t185253, NM(1711), SITE(119133), t185254, uint32_t(4)); }); });
(void)({ const Value t185256 = P14_78306; ({ const Value t185257[] = {({ const Value t185258[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3362, undefined, t185258, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t185256, NM(343), SITE(119134), t185257, uint32_t(2)); }); });
(void)({ const Value t185259 = P14_78306; ({ const Value t185260[] = {TX(8019), ({ const Value t185261[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3362, undefined, t185261, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t185259, NM(383), SITE(119135), t185260, uint32_t(3)); }); });
(void)({ const Value t185262 = P14_78306; ({ const Value t185263[] = {({ const Value t185264[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3362, undefined, t185264, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1578), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t185262, NM(1711), SITE(119136), t185263, uint32_t(4)); }); });
(void)({ const Value t185265 = P14_78306; ({ const Value t185266[] = {({ const Value t185267[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3362, undefined, t185267, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t185265, NM(1710), SITE(119137), t185266, uint32_t(4)); }); });
(void)({ const Value t185268 = P14_78306; ({ const Value t185269[] = {({ const Value t185270[] = {TX(9350)}; call(G.half2_3358, undefined, t185270, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(0.6), TX(1427), Value(0.1)}), listed({Value(0.9), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.28)})})}; invoke(t185268, NM(362), SITE(119138), t185269, uint32_t(4)); }); });
(void)({ const Value t185271 = P14_78306; ({ const Value t185272[] = {({ const Value t185273[] = {TX(9351)}; call(G.arch_3359, undefined, t185273, uint32_t(1)); }), Value(0.5), TX(1368), Value(0.35)}; invoke(t185271, NM(330), SITE(119139), t185272, uint32_t(4)); }); });
(void)({ const Value t185274 = P14_78306; ({ const Value t185275[] = {({ const Value t185276[] = {TX(9352)}; call(G.shut_3360, undefined, t185276, uint32_t(1)); }), TX(1434)}; invoke(t185274, NM(343), SITE(119140), t185275, uint32_t(2)); }); });
(void)({ const Value t185277 = P14_78306; ({ const Value t185278[] = {({ const Value t185279[] = {TX(9352)}; call(G.shut_3360, undefined, t185279, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1434), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.7)})})}; invoke(t185277, NM(1711), SITE(119141), t185278, uint32_t(4)); }); });
(void)({ const Value t185280 = P14_78306; ({ const Value t185281[] = {({ const Value t185282[] = {TX(9352)}; call(G.shut_3360, undefined, t185282, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t185280, NM(1710), SITE(119142), t185281, uint32_t(4)); }); });
(void)({ const Value t185283 = P14_78306; ({ const Value t185284[] = {({ const Value t185285[] = {TX(9353)}; call(G.half2_3358, undefined, t185285, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t185283, NM(101), SITE(119143), t185284, uint32_t(2)); }); });
(void)({ const Value t185286 = P14_78306; ({ const Value t185287[] = {({ const Value t185288[] = {TX(9353)}; call(G.half2_3358, undefined, t185288, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t185286, NM(330), SITE(119144), t185287, uint32_t(4)); }); });
(void)({ const Value t185289 = P14_78306; ({ const Value t185290[] = {({ const Value t185291[] = {TX(9354)}; call(G.half2_3358, undefined, t185291, uint32_t(1)); }), TX(1435)}; invoke(t185289, NM(101), SITE(119145), t185290, uint32_t(2)); }); });
(void)({ const Value t185292 = P14_78306; ({ const Value t185293[] = {({ const Value t185294[] = {TX(9355)}; call(G.arch_3359, undefined, t185294, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t185292, NM(330), SITE(119146), t185293, uint32_t(4)); }); });
(void)({ const Value t185295 = P14_78306; ({ const Value t185296[] = {({ const Value t185297[] = {TX(9356)}; call(G.half2_3358, undefined, t185297, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t185295, NM(362), SITE(119147), t185296, uint32_t(4)); }); });
(void)({ const Value t185298 = P14_78306; ({ const Value t185299[] = {({ const Value t185300[] = {TX(9357)}; call(G.run4_3361, undefined, t185300, uint32_t(1)); }), Value(0.5), TX(1368), Value(0.4)}; invoke(t185298, NM(1710), SITE(119148), t185299, uint32_t(4)); }); });
Value M6_78307 = ({ const Value t185301[] = {TX(9358)}; call(G.half2_3358, undefined, t185301, uint32_t(1)); });
(void)({ const Value t185302 = P14_78306; ({ const Value t185303[] = {M6_78307, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t185302, NM(101), SITE(119149), t185303, uint32_t(2)); }); });
(void)({ const Value t185304 = P14_78306; ({ const Value t185305[] = {M6_78307, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1435), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t185304, NM(362), SITE(119150), t185305, uint32_t(4)); }); });
(void)({ const Value t185306 = P14_78306; ({ const Value t185307[] = {M6_78307, Value(0.4), TX(2299), Value(0.7)}; invoke(t185306, NM(330), SITE(119151), t185307, uint32_t(4)); }); });
(void)({ const Value t185308 = P14_78306; ({ const Value t185309[] = {({ const Value t185310[] = {TX(9359)}; call(G.half2_3358, undefined, t185310, uint32_t(1)); }), TX(1435)}; invoke(t185308, NM(101), SITE(119152), t185309, uint32_t(2)); }); });
for (Walk t185311(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t185311.next();) { Value y_78310 = t185311.now();
(void)({ const Value t185312 = P14_78306; ({ const Value t185313[] = {glue({TX(2295), ({ const Value t185314[] = {Value(((-41.0) - ((num(y_78310) - 22.0) * 0.6)))}; call(G.R_3354, undefined, t185314, uint32_t(1)); }), TX(25), y_78310, TX(8446), ({ const Value t185315[] = {Value((41.0 + ((num(y_78310) - 22.0) * 0.6)))}; call(G.R_3354, undefined, t185315, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t185312, NM(330), SITE(119153), t185313, uint32_t(4)); }); });
}
(void)({ const Value t185316 = P14_78306; ({ const Value t185317[] = {({ const Value t185318[] = {TX(9360)}; call(G.arch_3359, undefined, t185318, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t185316, NM(330), SITE(119154), t185317, uint32_t(4)); }); });
(void)({ const Value t185319 = P14_78306; ({ const Value t185320[] = {({ const Value t185321[] = {TX(9361)}; call(G.shut_3360, undefined, t185321, uint32_t(1)); }), TX(1435)}; invoke(t185319, NM(343), SITE(119155), t185320, uint32_t(2)); }); });
(void)({ const Value t185322 = P14_78306; ({ const Value t185323[] = {({ const Value t185324[] = {TX(9362)}; call(G.shut_3360, undefined, t185324, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t185322, NM(1711), SITE(119156), t185323, uint32_t(4)); }); });
(void)({ const Value t185325 = P14_78306; ({ const Value t185326[] = {({ const Value t185327[] = {TX(9363)}; call(G.run4_3361, undefined, t185327, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t185325, NM(1710), SITE(119157), t185326, uint32_t(4)); }); });
(void)({ const Value t185328 = P14_78306; ({ const Value t185329[] = {({ const Value t185330[] = {TX(9364)}; call(G.half2_3358, undefined, t185330, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t185328, NM(362), SITE(119158), t185329, uint32_t(4)); }); });
(void)({ const Value t185331 = P14_78306; ({ const Value t185332[] = {({ const Value t185333[] = {TX(9365)}; call(G.shut_3360, undefined, t185333, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t185331, NM(1711), SITE(119159), t185332, uint32_t(4)); }); });
(void)({ const Value t185334 = P14_78306; ({ const Value t185335[] = {({ const Value t185336[] = {TX(9366)}; call(G.run4_3361, undefined, t185336, uint32_t(1)); }), Value(0.6), TX(1435), Value(0.9)}; invoke(t185334, NM(1710), SITE(119160), t185335, uint32_t(4)); }); });
(void)({ const Value t185337 = P14_78306; ({ const Value t185338[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t185337, NM(676), SITE(119161), t185338, uint32_t(4)); }); });
(void)({ const Value t185339 = P14_78306; ({ const Value t185340[] = {({ const Value t185341[] = {TX(9367)}; call(G.run4_3361, undefined, t185341, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185339, NM(1710), SITE(119162), t185340, uint32_t(4)); }); });
return undefined;
}
// bonnet 113198
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78623 = c[0]; 
Value g_78624 = ({ const Value t189197[] = {TX(10104)}; call(G.half2_3358, undefined, t189197, uint32_t(1)); });
(void)({ const Value t189198 = P14_78623; ({ const Value t189199[] = {g_78624}; invoke(t189198, NM(101), SITE(120429), t189199, uint32_t(1)); }); });
(void)({ const Value t189200 = P14_78623; ({ const Value t189201[] = {g_78624, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.6), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t189200, NM(362), SITE(120430), t189201, uint32_t(4)); }); });
(void)({ const Value t189202 = P14_78623; ({ const Value t189203[] = {g_78624, Value(0.45), TX(2299), Value(0.7)}; invoke(t189202, NM(330), SITE(120431), t189203, uint32_t(4)); }); });
(void)({ const Value t189204 = P14_78623; ({ const Value t189205[] = {TX(10105), Value(0.35), TX(2299), Value(0.4)}; invoke(t189204, NM(1710), SITE(120432), t189205, uint32_t(4)); }); });
return undefined;
}
// function 113430
Value w13329(const Call& c) { (void)c;   const Value p_78674 = c.fn->held_()[0]; const Value j_78681 = c.fn->held_()[1];  Value a2_78682 = c[0]; Value v_78683 = c[1]; Value m3_78684 = c[2]; 
return add(a2_78682, Value((num(v_78683) * num(element(p_78674, add(Value((num(m3_78684) * 2.0)), j_78681))))));
}
// knob 115044
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79147 = c[0]; Value x_79148 = c[1]; Value y_79149 = c[2]; Value r_79150 = c[3]; Value t192297 = c[4]; if (t192297.undef()) t192297 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_79151 = t192297; 
(void)({ const Value t192298 = P14_79147; ({ const Value t192299[] = {({ const Value t192300[] = {x_79148, y_79149, r_79150}; call(G.el_3445, undefined, t192300, uint32_t(3)); }), TX(1435)}; invoke(t192298, NM(101), SITE(121657), t192299, uint32_t(2)); }); });
(void)({ const Value t192301 = P14_79147; ({ const Value t192302[] = {({ const Value t192303[] = {x_79148, y_79149, Value((num(r_79150) * 0.8))}; call(G.el_3445, undefined, t192303, uint32_t(3)); }), col_79151}; invoke(t192301, NM(101), SITE(121658), t192302, uint32_t(2)); }); });
(void)({ const Value t192304 = P14_79147; ({ const Value t192305[] = {glue({TX(2295), x_79148, TX(25), add(y_79149, Value((num(r_79150) * 0.2))), TX(2296), x_79148, TX(25), add(y_79149, Value((num(r_79150) * 0.75)))}), Value((num(r_79150) * 0.18)), TX(2336), Value(0.8)}; invoke(t192304, NM(330), SITE(121659), t192305, uint32_t(4)); }); });
return undefined;
}
// front 117791
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79838 = c[0]; 
Value D9_79839 = ({ const Value t197072[] = {G.F40_3483}; call(G.sym_3410, undefined, t197072, uint32_t(1)); }); Value Q_79840 = TX(11678);
(void)({ const Value t197073 = P14_79838; ({ const Value t197074[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t197073, NM(650), SITE(123506), t197074, uint32_t(3)); }); });
(void)({ const Value t197075[] = {P14_79838, Value(116.0), Value(13.0), Value(24.0)}; call(G.under5_3416, undefined, t197075, uint32_t(4)); });
(void)({ const Value t197076 = P14_79838; ({ const Value t197077[] = {Q_79840, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t197076, NM(343), SITE(123507), t197077, uint32_t(2)); }); });
(void)({ const Value t197078 = P14_79838; ({ const Value t197079[] = {D9_79839}; invoke(t197078, NM(101), SITE(123508), t197079, uint32_t(1)); }); });
(void)({ const Value t197080[] = {P14_79838, D9_79839, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3414, undefined, t197080, uint32_t(5)); });
(void)({ const Value t197081 = P14_79838; ({ const Value t197082[] = {Q_79840, Value(0.3), TX(2299), Value(0.7)}; invoke(t197081, NM(1710), SITE(123509), t197082, uint32_t(4)); }); });
Value W6_79841 = TX(11695);
(void)({ const Value t197083[] = {P14_79838, W6_79841, TX(11696), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3417, undefined, t197083, uint32_t(6)); });
(void)({ const Value t197084 = P14_79838; ({ const Value t197085[] = {({ const Value t197086[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box6_3413, undefined, t197086, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t197084, NM(101), SITE(123510), t197085, uint32_t(3)); }); });
(void)({ const Value t197087 = P14_79838; ({ const Value t197088[] = {TX(11697), Value(1.0), TX(1435)}; invoke(t197087, NM(330), SITE(123511), t197088, uint32_t(3)); }); });
(void)({ const Value t197089 = P14_79838; ({ const Value t197090[] = {({ const Value t197091[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3412, undefined, t197091, uint32_t(3)); }), TX(1435)}; invoke(t197089, NM(101), SITE(123512), t197090, uint32_t(2)); }); });
(void)({ const Value t197092 = P14_79838; ({ const Value t197093[] = {({ const Value t197094[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3412, undefined, t197094, uint32_t(3)); }), TX(1435)}; invoke(t197092, NM(101), SITE(123513), t197093, uint32_t(2)); }); });
Value N8_79842 = TX(11698);
(void)({ const Value t197095 = P14_79838; ({ const Value t197096[] = {N8_79842, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1368), Value(0.5)}), listed({Value(0.5), TX(1368), Value(0.24)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t197095, NM(362), SITE(123514), t197096, uint32_t(4)); }); });
(void)({ const Value t197097 = P14_79838; ({ const Value t197098[] = {TX(11699), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1427), Value(0.32)}), listed({Value(0.6), TX(1427), Value(0.18)}), listed({Value(1.0), TX(1427), Value(0.02)})})}; invoke(t197097, NM(1711), SITE(123515), t197098, uint32_t(4)); }); });
(void)({ const Value t197099 = P14_79838; ({ const Value t197100[] = {TX(11700), Value(0.45), TX(1368), Value(0.65)}; invoke(t197099, NM(1710), SITE(123516), t197100, uint32_t(4)); }); });
(void)({ const Value t197101 = P14_79838; ({ const Value t197102[] = {TX(11701), Value(0.5), TX(2299), Value(0.8)}; invoke(t197101, NM(1710), SITE(123517), t197102, uint32_t(4)); }); });
(void)({ const Value t197103 = P14_79838; ({ const Value t197104[] = {TX(11702), Value(0.45), TX(2299), Value(0.7)}; invoke(t197103, NM(330), SITE(123518), t197104, uint32_t(4)); }); });
(void)({ const Value t197105 = P14_79838; ({ const Value t197106[] = {TX(11703), Value(0.5), TX(2299), Value(0.8)}; invoke(t197105, NM(1710), SITE(123519), t197106, uint32_t(4)); }); });
Value G14_79843 = TX(11704);
(void)({ const Value t197107 = P14_79838; ({ const Value t197108[] = {TX(11705), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.2)})})}; invoke(t197107, NM(362), SITE(123520), t197108, uint32_t(4)); }); });
(void)({ const Value t197109 = P14_79838; ({ const Value t197110[] = {G14_79843, TX(1434)}; invoke(t197109, NM(101), SITE(123521), t197110, uint32_t(2)); }); });
(void)({ const Value t197111 = P14_79838; ({ const Value t197112[] = {G14_79843, Value(0.4), TX(2299), Value(0.8)}; invoke(t197111, NM(330), SITE(123522), t197112, uint32_t(4)); }); });
Value V3_79844 = TX(11706);
(void)({ const Value t197113 = P14_79838; ({ const Value t197114[] = {V3_79844, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197113, NM(101), SITE(123523), t197114, uint32_t(2)); }); });
{ double x_79848 = (-26.0);
for (; (x_79848 < 27.0); (void)(x_79848 = (x_79848 + 2.2))) {
(void)({ const Value t197116 = P14_79838; ({ const Value t197117[] = {glue({TX(2295), Value((x_79848 * 0.98)), TX(11707), Value((x_79848 * 1.05)), TX(10442)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t197116, NM(330), SITE(123524), t197117, uint32_t(4)); }); });
} }
(void)({ const Value t197118 = P14_79838; ({ const Value t197119[] = {TX(11708), Value(1.7), TX(1434)}; invoke(t197118, NM(330), SITE(123525), t197119, uint32_t(3)); }); });
(void)({ const Value t197120 = P14_79838; ({ const Value t197121[] = {({ const Value t197122[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box6_3413, undefined, t197122, uint32_t(5)); }), TX(1434)}; invoke(t197120, NM(101), SITE(123526), t197121, uint32_t(2)); }); });
(void)({ const Value t197123 = P14_79838; ({ const Value t197124[] = {({ const Value t197125[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box6_3413, undefined, t197125, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t197123, NM(101), SITE(123527), t197124, uint32_t(2)); }); });
(void)({ const Value t197126 = P14_79838; ({ const Value t197127[] = {({ const Value t197128[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box6_3413, undefined, t197128, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t197126, NM(330), SITE(123528), t197127, uint32_t(4)); }); });
Value L2_79845 = TX(11709);
(void)({ const Value t197129 = P14_79838; ({ const Value t197130[] = {L2_79845, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t197129, NM(343), SITE(123529), t197130, uint32_t(2)); }); });
(void)({ const Value t197131 = P14_79838; ({ const Value t197132[] = {TX(11710), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t197131, NM(343), SITE(123530), t197132, uint32_t(2)); }); });
(void)({ const Value t197133 = P14_79838; ({ const Value t197134[] = {TX(8019), ({ const Value t197135[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box6_3413, undefined, t197135, uint32_t(5)); })}; invoke(t197133, NM(383), SITE(123531), t197134, uint32_t(2)); }); });
(void)({ const Value t197136 = P14_79838; ({ const Value t197137[] = {TX(318), ({ const Value t197138[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box6_3413, undefined, t197138, uint32_t(5)); })}; invoke(t197136, NM(383), SITE(123532), t197137, uint32_t(2)); }); });
(void)({ const Value t197139 = P14_79838; ({ const Value t197140[] = {({ const Value t197141[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3412, undefined, t197141, uint32_t(3)); }), TX(1578), Value(0.6)}; invoke(t197139, NM(343), SITE(123533), t197140, uint32_t(3)); }); });
{ double x_79849 = 36.6;
for (; (x_79849 < 66.0); (void)(x_79849 = (x_79849 + 1.5))) {
(void)({ const Value t197143 = P14_79838; ({ const Value t197144[] = {glue({TX(2295), Value(x_79849), TX(11711), Value(x_79849), TX(11712)}), Value(0.18), TX(2318), Value(0.5)}; invoke(t197143, NM(1710), SITE(123534), t197144, uint32_t(4)); }); });
} }
(void)({ const Value t197145 = P14_79838; ({ const Value t197146[] = {TX(1738), TX(11713), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t197145, NM(383), SITE(123535), t197146, uint32_t(3)); }); });
(void)({ const Value t197147 = P14_79838; ({ const Value t197148[] = {TX(11714), Value(0.5), TX(1435), Value(0.8)}; invoke(t197147, NM(1710), SITE(123536), t197148, uint32_t(4)); }); });
(void)({ const Value t197149 = P14_79838; ({ const Value t197150[] = {L2_79845, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t197149, NM(1711), SITE(123537), t197150, uint32_t(4)); }); });
(void)({ const Value t197151 = P14_79838; ({ const Value t197152[] = {L2_79845, Value(0.5), TX(2299), Value(0.85)}; invoke(t197151, NM(1710), SITE(123538), t197152, uint32_t(4)); }); });
(void)({ const Value t197153 = P14_79838; ({ const Value t197154[] = {TX(11715), Value(0.4), TX(2299), Value(0.5)}; invoke(t197153, NM(1710), SITE(123539), t197154, uint32_t(4)); }); });
Value U2_79846 = TX(11716);
(void)({ const Value t197155 = P14_79838; ({ const Value t197156[] = {U2_79846, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t197155, NM(101), SITE(123540), t197156, uint32_t(2)); }); });
(void)({ const Value t197157 = P14_79838; ({ const Value t197158[] = {U2_79846, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t197157, NM(362), SITE(123541), t197158, uint32_t(4)); }); });
(void)({ const Value t197159 = P14_79838; ({ const Value t197160[] = {U2_79846, Value(0.4), TX(2299), Value(0.8)}; invoke(t197159, NM(330), SITE(123542), t197160, uint32_t(4)); }); });
(void)({ const Value t197161 = P14_79838; ({ const Value t197162[] = {TX(11717), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1427), Value(0.16)})})}; invoke(t197161, NM(362), SITE(123543), t197162, uint32_t(4)); }); });
(void)({ const Value t197163 = P14_79838; ({ const Value t197164[] = {TX(11718), Value(0.35), TX(2299), Value(0.4)}; invoke(t197163, NM(330), SITE(123544), t197164, uint32_t(4)); }); });
(void)({ const Value t197165 = P14_79838; ({ const Value t197166[] = {({ const Value t197167[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box6_3413, undefined, t197167, uint32_t(5)); }), TX(1435)}; invoke(t197165, NM(101), SITE(123545), t197166, uint32_t(2)); }); });
{ double y_79850 = 30.0;
for (; (y_79850 < 36.0); (void)(y_79850 = (y_79850 + 1.4))) {
(void)({ const Value t197169 = P14_79838; ({ const Value t197170[] = {glue({TX(10539), Value(y_79850), TX(11719), Value(y_79850)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t197169, NM(330), SITE(123546), t197170, uint32_t(4)); }); });
} }
Value O2_79847 = TX(11720);
(void)({ const Value t197171 = P14_79838; ({ const Value t197172[] = {O2_79847, TX(1435)}; invoke(t197171, NM(343), SITE(123547), t197172, uint32_t(2)); }); });
(void)({ const Value t197173 = P14_79838; ({ const Value t197174[] = {O2_79847, Value(0.45), TX(2299), Value(0.7)}; invoke(t197173, NM(1710), SITE(123548), t197174, uint32_t(4)); }); });
(void)({ const Value t197175 = P14_79838; ({ const Value t197176[] = {({ const Value t197177[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box6_3413, undefined, t197177, uint32_t(5)); }), TX(1434)}; invoke(t197175, NM(343), SITE(123549), t197176, uint32_t(2)); }); });
(void)({ const Value t197178 = P14_79838; ({ const Value t197179[] = {TX(8019), ({ const Value t197180[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box6_3413, undefined, t197180, uint32_t(5)); })}; invoke(t197178, NM(383), SITE(123550), t197179, uint32_t(2)); }); });
{ double y_79851 = 30.2;
for (; (y_79851 < 36.0); (void)(y_79851 = (y_79851 + 1.4))) {
(void)({ const Value t197182 = P14_79838; ({ const Value t197183[] = {glue({TX(11721), Value(y_79851), TX(11722), Value(y_79851)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t197182, NM(1710), SITE(123551), t197183, uint32_t(4)); }); });
} }
(void)({ const Value t197184 = P14_79838; ({ const Value t197185[] = {TX(11723), Value(0.5), TX(2299), Value(0.6)}; invoke(t197184, NM(330), SITE(123552), t197185, uint32_t(4)); }); });
(void)({ const Value t197186 = P14_79838; ({ const Value t197187[] = {TX(11724), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.2)})})}; invoke(t197186, NM(362), SITE(123553), t197187, uint32_t(4)); }); });
(void)({ const Value t197188 = P14_79838; ({ const Value t197189[] = {({ const Value t197190[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3413, undefined, t197190, uint32_t(5)); }), TX(1435)}; invoke(t197188, NM(101), SITE(123554), t197189, uint32_t(2)); }); });
(void)({ const Value t197191 = P14_79838; ({ const Value t197192[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t197191, NM(676), SITE(123555), t197192, uint32_t(4)); }); });
(void)({ const Value t197193 = P14_79838; ({ const Value t197194[] = {({ const Value t197195[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3412, undefined, t197195, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t197193, NM(343), SITE(123556), t197194, uint32_t(2)); }); });
return undefined;
}
// function 119698
Value w13579(const Call& c) { (void)c;     Value v_80281 = c[0]; 
return Value(Jmin(255.0, num(add(v_80281, Value(60.0)))));
}
// draw 120680
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80727 = c[0]; Value L2_80728 = c[1]; Value X_80729 = c[2]; 

(void)({ const Value t202518[] = {P14_80727, glue({TX(2295), ({ const Value t202519[] = {Value((num(({ const Value t202520[] = {Value(2.0)}; call(X_80729, undefined, t202520, uint32_t(1)); })) * 0.78))}; call(G.N5_3521, undefined, t202519, uint32_t(1)); }), TX(12600), ({ const Value t202521[] = {Value((num(({ const Value t202522[] = {Value(9.0)}; call(X_80729, undefined, t202522, uint32_t(1)); })) * 0.66))}; call(G.N5_3521, undefined, t202521, uint32_t(1)); }), TX(25), ({ const Value t202523[] = {Value((num(L2_80728) * 0.3))}; call(G.N5_3521, undefined, t202523, uint32_t(1)); }), TX(335), ({ const Value t202524[] = {Value((num(({ const Value t202525[] = {Value((num(L2_80728) * 0.6))}; call(X_80729, undefined, t202525, uint32_t(1)); })) * 0.56))}; call(G.N5_3521, undefined, t202524, uint32_t(1)); }), TX(25), ({ const Value t202526[] = {Value((num(L2_80728) * 0.5))}; call(G.N5_3521, undefined, t202526, uint32_t(1)); }), TX(11352), ({ const Value t202527[] = {Value((num(L2_80728) - 26.0))}; call(G.N5_3521, undefined, t202527, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3527, undefined, t202518, uint32_t(4)); });
(void)({ const Value t202528[] = {P14_80727, Value((num(({ const Value t202529[] = {Value(8.0)}; call(X_80729, undefined, t202529, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L2_80728, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1900), {Value(4.0)})}; call(G.wing_3523, undefined, t202528, uint32_t(8)); });
(void)({ const Value t202530[] = {P14_80727, Value((num(({ const Value t202531[] = {Value(2.0)}; call(X_80729, undefined, t202531, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L2_80728) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1900), {Value((-6.0))})}; call(G.swell_3522, undefined, t202530, uint32_t(8)); });
(void)({ const Value t202532 = P14_80727; ({ const Value t202533[] = {glue({TX(2295), ({ const Value t202534[] = {Value((num(({ const Value t202535[] = {Value(2.0)}; call(X_80729, undefined, t202535, uint32_t(1)); })) * 0.62))}; call(G.N5_3521, undefined, t202534, uint32_t(1)); }), TX(12600), ({ const Value t202536[] = {Value((num(({ const Value t202537[] = {Value(9.0)}; call(X_80729, undefined, t202537, uint32_t(1)); })) * 0.6))}; call(G.N5_3521, undefined, t202536, uint32_t(1)); }), TX(25), ({ const Value t202538[] = {Value((num(L2_80728) * 0.3))}; call(G.N5_3521, undefined, t202538, uint32_t(1)); }), TX(11985), ({ const Value t202539[] = {Value((num(L2_80728) * 0.5))}; call(G.N5_3521, undefined, t202539, uint32_t(1)); }), TX(12601), ({ const Value t202540[] = {Value((num(L2_80728) - 24.0))}; call(G.N5_3521, undefined, t202540, uint32_t(1)); }), TX(12602), ({ const Value t202541[] = {Value((num(L2_80728) - 14.0))}; call(G.N5_3521, undefined, t202541, uint32_t(1)); }), TX(2344), ({ const Value t202542[] = {Value((num(L2_80728) - 12.0))}; call(G.N5_3521, undefined, t202542, uint32_t(1)); })}), Value(0.7), TX(1435), Value(0.7)}; invoke(t202532, NM(1710), SITE(125316), t202533, uint32_t(4)); }); });
Value O2_80732 = f13649(listed({listed({Value(4.6), Value(43.0)}), listed({Value(15.0), Value(45.0)}), listed({Value(26.0), Value(52.0)}), listed({Value(38.0), Value(66.0)}), listed({Value(51.0), Value(80.0)}), listed({Value(44.0), Value(81.0)}), listed({Value(32.0), Value(76.0)}), listed({Value(20.0), Value(69.0)}), listed({Value(4.6), Value(64.0)})}), X_80729, L2_80728);
(void)f13651(O2_80732, TX(1435), Value(0.94), P14_80727);
{ double k_80739 = 1.0;
for (; (k_80739 < 5.0); (k_80739 = (k_80739 + 1.0))) {
(void)({ const Value t202544 = P14_80727; ({ const Value t202545[] = {glue({TX(12603), ({ const Value t202546[] = {Value(({ double t202547 = (num(L2_80728) - 43.0); (t202547 - (k_80739 * 4.4)); }))}; call(G.N5_3521, undefined, t202546, uint32_t(1)); }), TX(12604), ({ const Value t202548[] = {Value(({ double t202549 = (num(L2_80728) - 48.0); (t202549 - (k_80739 * 4.8)); }))}; call(G.N5_3521, undefined, t202548, uint32_t(1)); }), TX(335), ({ const Value t202550[] = {Value((26.0 + (k_80739 * 5.0)))}; call(G.N5_3521, undefined, t202550, uint32_t(1)); }), TX(25), ({ const Value t202551[] = {Value(({ double t202552 = (num(L2_80728) - 56.0); (t202552 - (k_80739 * 4.8)); }))}; call(G.N5_3521, undefined, t202551, uint32_t(1)); })}), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t202544, NM(1710), SITE(125317), t202545, uint32_t(4)); }); });
} }
(void)({ Value t202553 = f13649(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_80729, L2_80728); f13651(t202553, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_80727); });
(void)({ Value t202554 = f13649(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_80729, L2_80728); f13651(t202554, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_80727); });
(void)({ Value t202557 = glue({TX(2295), ({ const Value t202555[] = {Value((58.0 + 4.0))}; call(G.N5_3521, undefined, t202555, uint32_t(1)); }), TX(25), ({ const Value t202556[] = {Value((num(L2_80728) - 33.0))}; call(G.N5_3521, undefined, t202556, uint32_t(1)); }), TX(12605)}); f13651(t202557, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_80727); });
(void)({ Value t202558 = f13649(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_80729, L2_80728); f13651(t202558, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_80727); });
(void)({ Value t202559 = f13649(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_80729, L2_80728); f13651(t202559, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_80727); });
(void)({ Value t202560 = f13649(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_80729, L2_80728); f13651(t202560, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_80727); });
(void)({ Value t202561 = f13649(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_80729, L2_80728); f13651(t202561, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_80727); });
return undefined;
}
// hex7 120909
Value w13674(const Call& c) { (void)c;     Value s2_80858 = c[0]; 
Value q2_80859 = ({ const Value t202832 = regex(TX(12609), "i"); ({ const Value t202833[] = {({ const Value t202834 = s2_80858; truthy(t202834) ? t202834 : TX(26); })}; invoke(t202832, NM(3019), SITE(125362), t202833, uint32_t(1)); }); });
return (truthy(q2_80859) ? ({ const Value t202835 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t202836[] = {Value(function(w13675, "", 1, {q2_80859}, 2))}; invoke(t202835, NM(41), SITE(125363), t202836, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// air 121019
Value w13688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80896 = c[0]; 
Value w_80897 = get(self, NM(32), SITE(125460));
if (!truthy(get(q2_80896, NM(432), SITE(125461)))) {
return undefined;
}
(void)({ const Value t202923 = ({ Obj* t202922 = object(3); copyInto(t202922, get(q2_80896, NM(432), SITE(125462))); t202922->put(NM(2695), Value(false)); t202922->put(NM(1284), null); Value{t202922}; }); set(w_80897, NM(525), t202923, SITE(125463)); t202923; });
if (truthy(get(self, NM(3021), SITE(125464)))) {
(void)({ Value t202925 = get(get(self, NM(3021), SITE(125466)), NM(32), SITE(125467)); ({ const Value t202924 = get(w_80897, NM(525), SITE(125465)); set(t202925, NM(525), t202924, SITE(125468)); t202924; }); });
}
Value F6_80898 = get(q2_80896, NM(309), SITE(125469));
if (truthy(F6_80898)) {
{
Value air_80899 = Value(function(w13689, "air", 1, {F6_80898}, 2));
(void)({ const Value t202926 = air_80899; set(w_80897, NM(605), t202926, SITE(125470)); t202926; });
if (truthy(get(self, NM(3021), SITE(125471)))) {
(void)({ const Value t202927 = air_80899; set(get(get(self, NM(3021), SITE(125472)), NM(32), SITE(125473)), NM(605), t202927, SITE(125474)); t202927; });
}
}
}
return undefined;
}
// paintSky 121152
Value w13701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80945 = c[0]; 
(void)({ const Value t203089 = self; ({ const Value t203090[] = {TX(1281), get(q2_80945, NM(304), SITE(125694)), ({ const Value t203091 = get(self, NM(432), SITE(125695)); ({ const Value t203092[] = {q2_80945}; invoke(t203091, NM(393), SITE(125696), t203092, uint32_t(1)); }); })}; invoke(t203089, NM(944), SITE(125697), t203090, uint32_t(3)); }); });
(void)({ const Value t203093 = get(self, NM(75), SITE(125698)); invoke(t203093, NM(155), SITE(125699), nullptr, uint32_t(0)); });
return undefined;
}
// clear 121280
Value w13718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t203218 = true; set(self, NM(1321), Value(t203218), SITE(125845)); t203218; });
for (Walk t203219(listed({get(self, NM(346), SITE(125846)), get(self, NM(64), SITE(125847)), get(self, NM(714), SITE(125848)), get(self, NM(449), SITE(125849))})); t203219.next();) { Value m3_80977 = t203219.now();
(void)({ const Value t203220 = m3_80977; invoke(t203220, NM(327), SITE(125850), nullptr, uint32_t(0)); });
}
return undefined;
}
// shine 122016
Value w13790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81411 = c[0]; Value r_81412 = c[1]; Value c2_81413 = c[2]; Value a2_81414 = c[3]; 
Value e_81415 = get(self, NM(781), SITE(127004)); double x_81416 = ({ Value t204494 = element(p_81411, 0.0); (num(t204494) - num(element(e_81415, 0.0))); }); double y_81417 = ({ Value t204495 = element(p_81411, 1.0); (num(t204495) - num(element(e_81415, 1.0))); }); double z_81418 = ({ Value t204496 = element(p_81411, 2.0); (num(t204496) - num(element(e_81415, 2.0))); }); double k_81419 = (1.0 - Jmin(0.12, (0.9 / ({ const double t204497 = Jhypot({x_81416, y_81417, z_81418}); truthy(t204497) ? t204497 : 1.0; }))));
(void)({ const Value t204498 = self; ({ const Value t204499[] = {listed({add(element(e_81415, 0.0), Value((x_81416 * k_81419))), add(element(e_81415, 1.0), Value((y_81417 * k_81419))), add(element(e_81415, 2.0), Value((z_81418 * k_81419)))}), Value((num(r_81412) * k_81419)), c2_81413, a2_81414}; invoke(t204498, NM(803), SITE(127005), t204499, uint32_t(4)); }); });
return undefined;
}
// function 122610
Value w13841(const Call& c) { (void)c;   const Value po_81749 = c.fn->held_()[0];  const Value t205699 = listOf(c[0]); Value l_81757 = element(t205699, 1.0); Value i_81758 = c[1]; 
return ({ const Value t205700 = po_81749; ({ const Value t205701[] = {({ const Value t205702 = l_81757; ({ const Value t205703[] = {Value(0.0), Value(4.0)}; invoke(t205702, NM(358), SITE(128116), t205703, uint32_t(2)); }); }), Value((num(i_81758) * 4.0))}; invoke(t205700, NM(328), SITE(128117), t205701, uint32_t(2)); }); });
}
// mixed 123342
Value f13933(Value day17_82154, Value night10_82155, Value tone3_82145, Value glow3_82146) { Globals& G = *now_; 
Value q2_82156 = ({ const Value t206485[] = {({ const Value t206486[] = {day17_82154}; call(G.rgb5_3595, undefined, t206486, uint32_t(1)); })}; call(tone3_82145, undefined, t206485, uint32_t(1)); });
if ((!truthy(night10_82155) || less(glow3_82146, Value(0.02), 0))) {
return q2_82156;
}
Value n3_82157 = ({ const Value t206487[] = {night10_82155}; call(G.rgb5_3595, undefined, t206487, uint32_t(1)); });
return ({ const Value t206488 = q2_82156; ({ const Value t206489[] = {Value(function(w13934, "", 2, {n3_82157, glow3_82146}, 2))}; invoke(t206488, NM(41), SITE(128841), t206489, uint32_t(1)); }); });
}
// function 123557
Value w13953(const Call& c) { (void)c;   const Value e_82327 = c.fn->held_()[0]; const double wd_82325 = num(c.fn->held_()[1]); const double h4_82310 = num(c.fn->held_()[2]);  Value o_82328 = c[0]; 
return Value((({ double t206768 = std::fabs(({ Value t206767 = element(o_82328, 1.0); (num(t206767) - num(element(e_82327, 1.0))); })); (t206768 > ((num(add(element(o_82328, 3.0), Value(wd_82325))) / 2.0) + (h4_82310 * 0.42))); }) || (std::fabs(({ Value t206769 = element(o_82328, 2.0); (num(t206769) - num(element(e_82327, 2.0))); })) > (h4_82310 * 1.14))));
}
// constructor 125678
Value w14143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209601 = ({ const Value t209600[] = {Value((G.N6_3677 * 6.0))}; construct(global(NM(624), SITE(130817)), t209600, uint32_t(1)); }); set(self, NM(836), t209601, SITE(130818)); t209601; });
(void)({ const double t209602 = 0.0; set(self, NM(304), Value(t209602), SITE(130819)); t209602; });
(void)({ const double t209603 = 0.0; set(self, NM(2523), Value(t209603), SITE(130820)); t209603; });
(void)({ const double t209604 = 0.0; set(self, NM(6), Value(t209604), SITE(130821)); t209604; });
(void)({ const double t209605 = 0.0; set(self, NM(895), Value(t209605), SITE(130822)); t209605; });
(void)({ const double t209606 = 0.0; set(self, NM(574), Value(t209606), SITE(130823)); t209606; });
(void)({ const double t209607 = 0.0; set(self, NM(603), Value(t209607), SITE(130824)); t209607; });
return self;
}
// bag 125967
Value w14158(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_5932;
}
// sack 125985
Value w14171(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack2_3783;
}
// function 126164
Value w14246(const Call& c) { (void)c;   const Value x_83205 = c.fn->held_()[0];  Value p_83206 = c[0]; Value i_83207 = c[1]; 
return (truthy(i_83207) ? ({ const Value t209864 = x_83205; ({ const Value t209865[] = {element(p_83206, 0.0), element(p_83206, 1.0)}; invoke(t209864, NM(62), SITE(130995), t209865, uint32_t(2)); }); }) : ({ const Value t209866 = x_83205; ({ const Value t209867[] = {element(p_83206, 0.0), element(p_83206, 1.0)}; invoke(t209866, NM(149), SITE(130996), t209867, uint32_t(2)); }); }));
}
// Y 129925
double f14570(Value q2_84790, Value y_84783, Value k_84782) { 
return (num(y_84783) - (num(q2_84790) * num(k_84782)));
}
// sparks 130561
Value w14612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85190 = c[0]; Value q2_85191 = c[1]; 
Value f3_85192 = get(self, NM(623), SITE(135283));
if (!truthy(({ Value t215457; t215457 = ({ const Value t215458 = f3_85192; if (t215458.none()) goto L215456; get(t215458, NM(965), SITE(135284)); }); L215456: t215457; }))) {
return undefined;
}
Value l_85193 = get(A3_85190, NM(3066), SITE(135285)); Value e_85194 = get(A3_85190, NM(781), SITE(135286));
double n3_85195 = 0.0; double mx_85196 = 0.0; double my_85197 = 0.0; double mz_85198 = 0.0;
for (Walk t215459((truthy(({ const Value t215460 = get(self, NM(1559), SITE(135291)); !truthy(t215460) ? t215460 : Value(!truthy(get(self, NM(1123), SITE(135292)))); })) ? listed({get(f3_85192, NM(965), SITE(135287)), get(get(self, NM(1559), SITE(135288)), NM(965), SITE(135289))}) : listed({get(f3_85192, NM(965), SITE(135290))}))); t215459.next();) { Value K_85199 = t215459.now();
{ double i_85200 = 0.0;
for (; ({ double t215462 = i_85200; less(Value(t215462), lengthOf(K_85199, SITE(135293)), 0); }); (void)(i_85200 = (i_85200 + 6.0))) {
{
if (!less(element(K_85199, (i_85200 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_85201 = ({ Value t215463 = element(K_85199, (i_85200 + 4.0)); (num(t215463) / num(element(K_85199, (i_85200 + 5.0)))); }); double s2_85202 = (i_85200 / 6.0); double age2_85203 = ({ Value t215464 = element(K_85199, (i_85200 + 5.0)); (num(t215464) - num(element(K_85199, (i_85200 + 4.0)))); }); double sv_85204 = ((num(({ const Value t215465[] = {Value((s2_85202 + 3.0))}; call(G.rand_3888, undefined, t215465, uint32_t(1)); })) - 0.5) * 5.0); Value z_85205 = ({ double t215470 = ((equal(get(self, NM(9), SITE(135303)), TX(2523)) ? (({ double t215467 = (num(({ const Value t215466[] = {Value(s2_85202)}; call(G.rand_3888, undefined, t215466, uint32_t(1)); })) - 0.5); (t215467 * num(get(get(self, NM(127), SITE(135294)), NM(32), SITE(135295)))); }) * 0.8) : (equal(get(self, NM(9), SITE(135302)), TX(6246)) ? (num(get(get(self, NM(127), SITE(135296)), NM(32), SITE(135297))) * 0.42) : (truthy(get(self, NM(1296), SITE(135301))) ? ({ Value t215468 = element(get(self, NM(1296), SITE(135298)), 1.0); (num(t215468) - num(get(get(self, NM(702), SITE(135299)), NM(301), SITE(135300)))); }) : ((num(({ const Value t215469[] = {Value(s2_85202)}; call(G.rand_3888, undefined, t215469, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_85204 * age2_85203) * 0.6)); add(Value(t215470), get(get(self, NM(702), SITE(135304)), NM(301), SITE(135305))); }); Value p_85206 = ({ const Value t215471 = self; ({ const Value t215472[] = {A3_85190, q2_85191, element(K_85199, i_85200), z_85205, Value(Jmax(0.02, num(element(K_85199, (i_85200 + 1.0)))))}; invoke(t215471, NM(6), SITE(135306), t215472, uint32_t(5)); }); }); Value at11_85207 = get(({ const Value t215473 = get(A3_85190, NM(1413), SITE(135307)); ({ const Value t215474[] = {({ Value t215475 = get(q2_85191, NM(6), SITE(135308)); add(t215475, element(K_85199, i_85200)); }), Value(object())}; invoke(t215473, NM(6), SITE(135309), t215474, uint32_t(2)); }); }), NM(80), SITE(135310)); double x_85208 = ({ Value t215476 = element(p_85206, 0.0); (num(t215476) - num(element(e_85194, 0.0))); }); double y_85209 = ({ Value t215477 = element(p_85206, 1.0); (num(t215477) - num(element(e_85194, 1.0))); }); double w_85210 = ({ Value t215478 = element(p_85206, 2.0); (num(t215478) - num(element(e_85194, 2.0))); }); double deep4_85211 = ({ double t215479 = (x_85208 * num(element(get(A3_85190, NM(2227), SITE(135311)), 0.0))); (t215479 + (w_85210 * num(element(get(A3_85190, NM(2227), SITE(135312)), 2.0)))); });
(void)(n3_85195 = (n3_85195 + h4_85201));
(void)(mx_85196 = ({ double t215480 = mx_85196; (t215480 + (num(element(p_85206, 0.0)) * h4_85201)); }));
(void)(my_85197 = ({ double t215481 = my_85197; (t215481 + (num(z_85205) * h4_85201)); }));
(void)(mz_85198 = ({ double t215482 = mz_85198; (t215482 + (num(element(p_85206, 2.0)) * h4_85201)); }));
if (((deep4_85211 < 0.45) || ({ Value t215483 = add(get(A3_85190, NM(3068), SITE(135313)), Value(54.0)); less(t215483, lengthOf(l_85193, SITE(135314)), 1); }))) {
continue;
}
double len_85212 = (0.014 + (0.01 * num(({ const Value t215484[] = {Value((s2_85202 + 9.0))}; call(G.rand_3888, undefined, t215484, uint32_t(1)); })))); double v_85213 = ({ Value t215487 = element(K_85199, (i_85200 + 2.0)); (num(t215487) - (num(({ const Value t215486 = ({ const Value t215485 = get(f3_85192, NM(321), SITE(135315)); truthy(t215485) ? t215485 : get(self, NM(876), SITE(135316)); }); truthy(t215486) ? t215486 : Value(0.0); })) * 0.7)); }); Value d_85214 = listed({Value(((-((std::sin(num(at11_85207)) * v_85213) + (std::cos(num(at11_85207)) * sv_85204))) * len_85212)), Value(((-num(element(K_85199, (i_85200 + 3.0)))) * len_85212)), Value((((std::cos(num(at11_85207)) * v_85213) - (std::sin(num(at11_85207)) * sv_85204)) * len_85212))}); Value c2_85215 = ((h4_85201 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_85201 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_85201 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_85216 = listed({Value((x_85208 + (num(element(d_85214, 0.0)) / 2.0))), Value((y_85209 + (num(element(d_85214, 1.0)) / 2.0))), Value((w_85210 + (num(element(d_85214, 2.0)) / 2.0)))});
Value X_85217 = listed({Value(({ double t215490 = ({ Value t215488 = element(d_85214, 1.0); (num(t215488) * num(element(m3_85216, 2.0))); }); (t215490 - ({ Value t215489 = element(d_85214, 2.0); (num(t215489) * num(element(m3_85216, 1.0))); })); })), Value(({ double t215493 = ({ Value t215491 = element(d_85214, 2.0); (num(t215491) * num(element(m3_85216, 0.0))); }); (t215493 - ({ Value t215492 = element(d_85214, 0.0); (num(t215492) * num(element(m3_85216, 2.0))); })); })), Value(({ double t215496 = ({ Value t215494 = element(d_85214, 0.0); (num(t215494) * num(element(m3_85216, 1.0))); }); (t215496 - ({ Value t215495 = element(d_85214, 1.0); (num(t215495) * num(element(m3_85216, 0.0))); })); }))});
double r_85218 = ((0.007 + (deep4_85211 * 0.0016)) / Jmax(0.000001, num(({ const Value t215497 = global(NM(39), SITE(135317)); ({ Arr* t215498 = array(1); spread(t215498, X_85217); const Value t215498r = invoke(t215497, NM(1596), SITE(135318), t215498->a, uint32_t(t215498->n)); keep(t215498); t215498r; }); }))));
(void)(X_85217 = ({ const Value t215499 = X_85217; ({ const Value t215500[] = {Value(function(w14613, "", 1, {Value(r_85218)}, 2))}; invoke(t215499, NM(41), SITE(135319), t215500, uint32_t(1)); }); }));
Value j_85219 = get(A3_85190, NM(3068), SITE(135320));
for (Walk t215501(G.CORN3_3891); t215501.next();) { const Value t215502 = listOf(t215501.now()); Value u_85221 = element(t215502, 0.0); Value t_85222 = element(t215502, 1.0);
{
double b_85223 = (less(t_85222, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t215506 = ({ const double t215504 = num(j_85219); j_85219 = Value((t215504 + 1.0)); t215504; }); ({ const double t215505 = ({ double t215503 = (x_85208 + ((num(element(X_85217, 0.0)) * num(u_85221)) * 2.4)); (t215503 + (num(element(d_85214, 0.0)) * b_85223)); }); put(l_85193, Value(t215506), Value(t215505)); t215505; }); });
(void)({ double t215510 = ({ const double t215508 = num(j_85219); j_85219 = Value((t215508 + 1.0)); t215508; }); ({ const double t215509 = ({ double t215507 = (y_85209 + ((num(element(X_85217, 1.0)) * num(u_85221)) * 2.4)); (t215507 + (num(element(d_85214, 1.0)) * b_85223)); }); put(l_85193, Value(t215510), Value(t215509)); t215509; }); });
(void)({ double t215514 = ({ const double t215512 = num(j_85219); j_85219 = Value((t215512 + 1.0)); t215512; }); ({ const double t215513 = ({ double t215511 = (w_85210 + ((num(element(X_85217, 2.0)) * num(u_85221)) * 2.4)); (t215511 + (num(element(d_85214, 2.0)) * b_85223)); }); put(l_85193, Value(t215514), Value(t215513)); t215513; }); });
(void)({ const Value t215516 = u_85221; put(l_85193, Value(({ const double t215515 = num(j_85219); j_85219 = Value((t215515 + 1.0)); t215515; })), t215516); t215516; });
(void)({ const double t215518 = 0.0; put(l_85193, Value(({ const double t215517 = num(j_85219); j_85219 = Value((t215517 + 1.0)); t215517; })), Value(t215518)); t215518; });
(void)({ double t215521 = ({ const double t215519 = num(j_85219); j_85219 = Value((t215519 + 1.0)); t215519; }); ({ const Value t215520 = element(c2_85215, 0.0); put(l_85193, Value(t215521), t215520); t215520; }); });
(void)({ double t215524 = ({ const double t215522 = num(j_85219); j_85219 = Value((t215522 + 1.0)); t215522; }); ({ const Value t215523 = element(c2_85215, 1.0); put(l_85193, Value(t215524), t215523); t215523; }); });
(void)({ double t215527 = ({ const double t215525 = num(j_85219); j_85219 = Value((t215525 + 1.0)); t215525; }); ({ const Value t215526 = element(c2_85215, 2.0); put(l_85193, Value(t215527), t215526); t215526; }); });
(void)({ const double t215529 = (truthy(b_85223) ? 0.0 : 1.0); put(l_85193, Value(({ const double t215528 = num(j_85219); j_85219 = Value((t215528 + 1.0)); t215528; })), Value(t215529)); t215529; });
}
}
(void)({ const Value t215530 = j_85219; set(A3_85190, NM(3068), t215530, SITE(135321)); t215530; });
}
} }
}
if ((n3_85195 > 0.5)) {
(void)({ const Value t215531 = A3_85190; ({ const Value t215532[] = {listed({Value(({ double t215533 = mx_85196; (t215533 / n3_85195); })), add(get(({ const Value t215534 = get(A3_85190, NM(1413), SITE(135322)); ({ const Value t215535[] = {get(q2_85191, NM(6), SITE(135323)), Value(object())}; invoke(t215534, NM(6), SITE(135324), t215535, uint32_t(2)); }); }), NM(33), SITE(135325)), Value(0.05)), Value(({ double t215536 = mz_85198; (t215536 / n3_85195); }))}), Value(Jmin(3.2, (0.6 + (n3_85195 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_85195 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t215531, NM(803), SITE(135326), t215532, uint32_t(5)); }); });
}
(void)({ my_85197; undefined; });
if (less(get(self, NM(1219), SITE(135327)), Value(0.03), 1)) {
{
Value p_85224 = ({ const Value t215537 = self; ({ const Value t215538[] = {A3_85190, q2_85191, ({ const Value t215539 = self; invoke(t215539, NM(1780), SITE(135328), nullptr, uint32_t(0)); }), get(get(self, NM(702), SITE(135329)), NM(301), SITE(135330)), Value(0.05)}; invoke(t215537, NM(6), SITE(135331), t215538, uint32_t(5)); }); });
(void)({ const Value t215540 = A3_85190; ({ const Value t215541[] = {p_85224, Value((2.4 + (3.0 * num(get(self, NM(1219), SITE(135332)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t215542[] = {Value((num(get(self, NM(1219), SITE(135333))) * 3.0))}; call(G.clamp19_3882, undefined, t215542, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t215540, NM(803), SITE(135334), t215541, uint32_t(5)); }); });
(void)({ const Value t215543 = A3_85190; ({ const Value t215544[] = {listed({element(p_85224, 0.0), add(element(p_85224, 1.0), Value(1.0)), element(p_85224, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1219), SITE(135335)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t215550 = (0.34 * num(({ const Value t215545[] = {Value((num(get(self, NM(1219), SITE(135336))) * 3.0))}; call(G.clamp19_3882, undefined, t215545, uint32_t(1)); }))); (t215550 * (0.25 + (0.75 * num(({ const Value t215546[] = {Value(((({ double t215549 = ({ Value t215547 = element(p_85224, 0.0); (num(t215547) - num(element(e_85194, 0.0))); }); Jhypot(t215549, ({ Value t215548 = element(p_85224, 2.0); (num(t215548) - num(element(e_85194, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_3882, undefined, t215546, uint32_t(1)); }))))); }))}; invoke(t215543, NM(803), SITE(135337), t215544, uint32_t(4)); }); });
}
}
return undefined;
}
// ease11 131040
Value w14651(const Call& c) { (void)c;     Value x_85421 = c[0]; 
return Value(({ double t216093 = (num(x_85421) * num(x_85421)); (t216093 * (3.0 - (2.0 * num(x_85421)))); }));
}
// rename 131558
Value w14718(const Call& c) { (void)c; Value self = c.self;    Value name_85666 = c[0]; 
Value n3_85667 = ({ const Value t216883 = ({ const Value t216882 = ({ const Value t216881 = name_85666; truthy(t216881) ? t216881 : TX(26); }); invoke(t216882, NM(1034), SITE(136738), nullptr, uint32_t(0)); }); ({ const Value t216884[] = {Value(0.0), Value(18.0)}; invoke(t216883, NM(358), SITE(136739), t216884, uint32_t(2)); }); });
if (truthy(n3_85667)) {
{
(void)({ const Value t216885 = n3_85667; set(get(self, NM(916), SITE(136740)), NM(18), t216885, SITE(136741)); t216885; });
(void)({ const Value t216886 = self; invoke(t216886, NM(54), SITE(136742), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(916), SITE(136743)), NM(18), SITE(136744));
}
// settle3 131763
Value f14741(Box* land_85705) { 
if (!truthy(land_85705->v)) {
return undefined;
}
(void)({ const Value t217049[] = {get(land_85705->v, NM(89), SITE(136923))}; call(global(NM(1227), SITE(136922)), undefined, t217049, uint32_t(1)); });
Value f3_85725 = get(land_85705->v, NM(101), SITE(136924));
(void)(land_85705->v = null);
(void)call(f3_85725, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w14741(const Call& c) { (void)c; Box* land_85705 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f14741(land_85705)); }
// function 131830
Value w14750(const Call& c) { (void)c;   const Value by2_85740 = c.fn->held_()[0];  const Value t217213 = listOf(c[0]); Value k_85749 = element(t217213, 0.0); Value n3_85750 = element(t217213, 1.0); 
return glue({TX(13394), k_85749, TX(13395), Value(equal(k_85749, by2_85740)), TX(4448), (equal(k_85749, by2_85740) ? TX(1957) : TX(26)), TX(4409), n3_85750, TX(4396)});
}
// function 133101
Value w14885(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_86146 = c.fn->held_()[0];  Value c2_86150 = c[0]; 
return ({ const Value t218844 = ({ const Value t218841 = get(c2_86150, NM(1), SITE(138709)); ({ const Value t218842[] = {kind3_86146}; invoke(t218841, NM(468), SITE(138710), t218842, uint32_t(1)); }); }); !truthy(t218844) ? t218844 : Value(({ Value t218843 = get(c2_86150, NM(1), SITE(138711)); !equal(t218843, get(self, NM(3406), SITE(138712))); })); });
}
// function 133302
Value w14979(const Call& c) { Globals& G = *now_; (void)c;     Value e_86276 = c[0]; 
return Value((({ Value t219628 = ({ const Value t219625[] = {e_86276, TX(13512)}; call(G.at9_3969, undefined, t219625, uint32_t(2)); }); (num(t219628) * num(({ const Value t219626 = e_86276; ({ const Value t219627[] = {Value(0.0), Value(5.0)}; invoke(t219626, NM(493), SITE(139169), t219627, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133312
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value e_86285 = c[0]; 
return Value((({ Value t219679 = ({ const Value t219676[] = {e_86285, TX(7451), TX(13511), TX(253), TX(2013), TX(13513), TX(13509), TX(13515), TX(13516)}; call(G.at9_3969, undefined, t219676, uint32_t(9)); }); (num(t219679) * num(({ const Value t219677 = e_86285; ({ const Value t219678[] = {Value((-3.0)), Value(2.0)}; invoke(t219677, NM(493), SITE(139200), t219678, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133417
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value e_86383 = c[0]; 
return Value(({ double t220414 = ({ double t220411 = ({ double t220409 = ({ double t220408 = ({ Value t220405 = ({ const Value t220402 = e_86383; ({ const Value t220403[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t220402, NM(510), SITE(139531), t220403, uint32_t(3)); }); }); (num(t220405) * num(({ const Value t220404[] = {get(e_86383, NM(294), SITE(139532)), Value(24.0), Value(28.0)}; call(G.up3_3967, undefined, t220404, uint32_t(3)); }))); }); (t220408 * num(({ const Value t220406 = e_86383; ({ const Value t220407[] = {Value(8.0), Value(20.0)}; invoke(t220406, NM(493), SITE(139533), t220407, uint32_t(2)); }); }))); }); (t220409 * double(less(get(e_86383, NM(292), SITE(139534)), Value(11.5), 0))); }); (t220411 * num(({ const Value t220410[] = {e_86383, TX(289), TX(1767), TX(13529), TX(13530), TX(1788)}; call(G.at9_3969, undefined, t220410, uint32_t(6)); }))); }); (t220414 * num(({ const Value t220412 = e_86383; ({ const Value t220413[] = {Value(45.0)}; invoke(t220412, NM(24), SITE(139535), t220413, uint32_t(1)); }); }))); }));
}
// function 133446
Value w15106(const Call& c) { (void)c;     Value e_86406 = c[0]; 
return Value(1.0);
}
// cast 133861
Value w15288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86645 = c[0]; 
Value e_86646 = get(self, NM(284), SITE(140428)); Value t_86647 = get(self, NM(89), SITE(140429)); Value far6_86648 = Value(function(w15289, "far6", 1, {self}, 2));
(void)({ const Value t221848 = ({ const Value t221846 = get(self, NM(766), SITE(140430)); ({ const Value t221847[] = {Value(function(w15290, "", 1, {far6_86648, t_86647, self}, 2))}; invoke(t221846, NM(4), SITE(140431), t221847, uint32_t(1)); }); }); set(self, NM(766), t221848, SITE(140432)); t221848; });
double rich_86649 = (less(get(e_86646, NM(293), SITE(140436)), Value(0.25), 1) ? 2.0 : (less(get(e_86646, NM(437), SITE(140435)), Value(0.5), 1) ? 3.0 : ((less(get(e_86646, NM(3413), SITE(140433)), Value(0.5), 1) || less(get(e_86646, NM(3414), SITE(140434)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_86650 = Jround(({ double t221857 = ({ double t221856 = (rich_86649 * (truthy(({ const Value t221854 = ({ const Value t221853 = ({ const Value t221852 = ({ const Value t221851 = ({ const Value t221849 = e_86646; ({ const Value t221850[] = {Value(70.0), Value(200.0)}; invoke(t221849, NM(510), SITE(140437), t221850, uint32_t(2)); }); }); truthy(t221851) ? t221851 : Value(equal(get(e_86646, NM(287), SITE(140438)), TX(225))); }); truthy(t221852) ? t221852 : Value(equal(get(e_86646, NM(287), SITE(140439)), TX(13528))); }); truthy(t221853) ? t221853 : Value(equal(get(e_86646, NM(287), SITE(140440)), TX(666))); }); truthy(t221854) ? t221854 : Value(equal(get(e_86646, NM(287), SITE(140441)), TX(10))); })) ? 1.25 : 0.9)); (t221856 * (truthy(({ const Value t221855 = get(e_86646, NM(2763), SITE(140442)); !truthy(t221855) ? t221855 : Value(less(get(e_86646, NM(294), SITE(140443)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t221857 * (1.0 - (0.65 * num(get(e_86646, NM(155), SITE(140444)))))); }));
(void)({ const double t221858 = want_86650; set(self, NM(2169), Value(t221858), SITE(140445)); t221858; });
if (((less(lengthOf(get(self, NM(766), SITE(140446)), SITE(140447)), Value(want_86650), 3) || less(t_86647, get(self, NM(609), SITE(140448)), 0)) || less(kmh_86645, Value(62.0), 1))) {
return undefined;
}
Value W6_86651 = Value(array());
Value sum5_86652 = Value(0.0);
Value busy3_86653 = ({ const bool t221861 = less(t_86647, get(self, NM(3422), SITE(140449)), 0); t221861 ? Value(t221861) : ({ const Value t221859 = get(self, NM(766), SITE(140450)); ({ const Value t221860[] = {Value(function(w15291, "", 1, {}, 2))}; invoke(t221859, NM(8), SITE(140451), t221860, uint32_t(1)); }); }); });
for (Keys t221862(G.VOX_3995); t221862.next();) { Value v_86658 = t221862.now();
{
Value V3_86659 = element(G.VOX_3995, v_86658);
if (truthy(({ const Value t221864 = get(element(V3_86659, 7.0), NM(3435), SITE(140452)); truthy(t221864) ? t221864 : ({ const Value t221863 = get(element(V3_86659, 7.0), NM(1804), SITE(140453)); !truthy(t221863) ? t221863 : busy3_86653; }); }))) {
continue;
}
Value n3_86660 = lengthOf(({ const Value t221865 = get(self, NM(766), SITE(140454)); ({ const Value t221866[] = {Value(function(w15292, "", 1, {v_86658}, 2))}; invoke(t221865, NM(4), SITE(140455), t221866, uint32_t(1)); }); }), SITE(140456));
if (less(n3_86660, ({ const Value t221867 = get(element(V3_86659, 7.0), NM(938), SITE(140457)); !t221867.none() ? t221867 : Value(2.0); }), 3)) {
continue;
}
Value w_86661 = ({ const Value t221868 = self; ({ const Value t221869[] = {v_86658}; invoke(t221868, NM(1776), SITE(140458), t221869, uint32_t(1)); }); });
if (!truthy(w_86661)) {
continue;
}
double ago_86662 = (num(t_86647) - num(({ const Value t221872 = ({ const Value t221870 = get(self, NM(37), SITE(140459)); ({ const Value t221871[] = {v_86658}; invoke(t221870, NM(325), SITE(140460), t221871, uint32_t(1)); }); }); !t221872.none() ? t221872 : Value((-1000000000.0)); })));
if (truthy(({ const Value t221875 = ({ const Value t221873 = get(element(V3_86659, 7.0), NM(1411), SITE(140461)); !truthy(t221873) ? t221873 : Value(less(Value(ago_86662), get(element(V3_86659, 7.0), NM(1411), SITE(140462)), 0)); }); truthy(t221875) ? t221875 : ({ const Value t221874 = get(element(V3_86659, 7.0), NM(1411), SITE(140463)); !truthy(t221874) ? t221874 : Value(less(t_86647, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_86661 = Value(({ Value t221877 = w_86661; (num(t221877) * (0.06 + (0.94 * num(({ const Value t221876[] = {Value((ago_86662 / 260.0))}; call(G.lim4_3988, undefined, t221876, uint32_t(1)); }))))); })));
(void)(w_86661 = Value(({ Value t221878 = w_86661; (num(t221878) * (truthy(n3_86660) ? (truthy(get(element(V3_86659, 7.0), NM(3439), SITE(140464))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t221879 = W6_86651; ({ const Value t221880[] = {listed({v_86658, w_86661})}; invoke(t221879, NM(5), SITE(140465), t221880, uint32_t(1)); }); });
(void)(sum5_86652 = ({ Value t221881 = sum5_86652; add(t221881, w_86661); }));
}
}
(void)({ const Value t221883 = add(t_86647, Value((less(lengthOf(get(self, NM(766), SITE(140467)), SITE(140468)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t221882 = self; invoke(t221882, NM(1282), SITE(140466), nullptr, uint32_t(0)); }))))))); set(self, NM(609), t221883, SITE(140469)); t221883; });
if (less(sum5_86652, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t221886 = ({ Value t221885 = ({ const Value t221884 = self; invoke(t221884, NM(1282), SITE(140470), nullptr, uint32_t(0)); }); less(t221885, Value((num(sum5_86652) * 1.6)), 1); }); !t221886 ? Value(t221886) : lengthOf(get(self, NM(766), SITE(140471)), SITE(140472)); }))) {
return undefined;
}
double q2_86654 = ({ Value t221888 = ({ const Value t221887 = self; invoke(t221887, NM(1282), SITE(140473), nullptr, uint32_t(0)); }); (num(t221888) * num(sum5_86652)); });
for (Walk t221889(W6_86651); t221889.next();) { const Value t221890 = listOf(t221889.now()); Value v_86664 = element(t221890, 0.0); Value w_86665 = element(t221890, 1.0);
if (((q2_86654 = (q2_86654 - num(w_86665))) <= 0.0)) {
{
(void)({ const Value t221891 = self; ({ const Value t221892[] = {v_86664}; invoke(t221891, NM(42), SITE(140474), t221892, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// spread 134179
Value w15334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_86840 = get(self, NM(284), SITE(141034)); Value S37_86841 = ({ const Value t222492 = construct(global(NM(161), SITE(141035)), nullptr, uint32_t(0)); set(self, NM(1102), t222492, SITE(141036)); t222492; }); Value wind_86842 = ({ const Value t222493[] = {get(e_86840, NM(398), SITE(141037)), Value(1.8), Value(5.0)}; call(G.up4_3989, undefined, t222493, uint32_t(3)); });
for (Walk t222494(get(self, NM(3417), SITE(141038))); t222494.next();) { const Value t222495 = listOf(t222494.now()); Value id_86845 = element(t222495, 0.0);
if (truthy(({ const Value t222496 = regex(TX(13566), ""); ({ const Value t222497[] = {id_86845}; invoke(t222496, NM(357), SITE(141039), t222497, uint32_t(1)); }); }))) {
(void)({ const Value t222498 = S37_86841; ({ const Value t222499[] = {id_86845}; invoke(t222498, NM(573), SITE(141040), t222499, uint32_t(1)); }); });
}
}
for (Walk t222500(get(self, NM(570), SITE(141041))); t222500.next();) { Value i_86846 = t222500.now();
{
double d_86847 = ({ double t222502 = ({ Value t222501 = get(i_86846, NM(283), SITE(141042)); (num(t222501) - num(get(self, NM(1621), SITE(141043)))); }); Jhypot(t222502, num(get(i_86846, NM(298), SITE(141044)))); }); Value id_86848 = ({ Value t222503 = get(i_86846, NM(286), SITE(141045)); add(t222503, Value(double(i32(num(get(i_86846, NM(283), SITE(141046)))) | i32(0.0)))); });
if ((d_86847 > 3200.0)) {
continue;
}
{ const Value t222504 = get(i_86846, NM(286), SITE(141047)); int t222505 = -1; if (t222505 < 0 && equal(t222504, TX(1660))) t222505 = 0; if (t222505 < 0 && equal(t222504, TX(6460))) t222505 = 1; if (t222505 < 0 && equal(t222504, TX(13567))) t222505 = 2; if (t222505 < 0 && equal(t222504, TX(13568))) t222505 = 3; if (t222505 < 0 && equal(t222504, TX(13569))) t222505 = 4; if (t222505 < 0 && equal(t222504, TX(7798))) t222505 = 5; if (t222505 < 0 && equal(t222504, TX(13570))) t222505 = 6; if (t222505 < 0 && equal(t222504, TX(13571))) t222505 = 7; if (t222505 < 0 && equal(t222504, TX(13572))) t222505 = 8; if (t222505 < 0 && equal(t222504, TX(13573))) t222505 = 9; if (t222505 < 0 && equal(t222504, TX(7137))) t222505 = 10; if (t222505 < 0 && equal(t222504, TX(13574))) t222505 = 11; if (t222505 < 0 && equal(t222504, TX(7014))) t222505 = 12; if (t222505 < 0 && equal(t222504, TX(13575))) t222505 = 13; if (t222505 < 0 && equal(t222504, TX(324))) t222505 = 14; if (t222505 < 0 && equal(t222504, TX(325))) t222505 = 15; if (t222505 < 0 && equal(t222504, TX(13576))) t222505 = 16; if (t222505 < 0 && equal(t222504, TX(7075))) t222505 = 17; if (t222505 < 0 && equal(t222504, TX(13577))) t222505 = 18; switch (t222505) {
case 0: {
(void)({ const Value t222506 = self; ({ const Value t222507[] = {id_86848, TX(1671), get(i_86846, NM(283), SITE(141048)), get(i_86846, NM(298), SITE(141049)), Value(97.0), Value((num(wind_86842) * double(less(get(e_86840, NM(294), SITE(141050)), Value((-20.0)), 1)))), made(SHAPE(2105), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t222508[] = {get(i_86846, NM(296), SITE(141051)), Value(50.0)}; call(G.hash_28, undefined, t222508, uint32_t(2)); })))))})}; invoke(t222506, NM(3451), SITE(141052), t222507, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t222509 = self; ({ const Value t222510[] = {id_86848, TX(6460), get(i_86846, NM(283), SITE(141053)), get(i_86846, NM(298), SITE(141054)), Value(101.0), Value((less(get(e_86840, NM(294), SITE(141055)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t222509, NM(3451), SITE(141056), t222510, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t222511 = self; ({ const Value t222512[] = {id_86848, TX(3491), get(i_86846, NM(283), SITE(141057)), get(i_86846, NM(298), SITE(141058)), Value(82.0), Value(({ Value t222514 = ({ Value t222513 = get(e_86840, NM(3414), SITE(141059)); add(t222513, get(e_86840, NM(437), SITE(141060))); }); (num(t222514) * double((less(get(e_86840, NM(292), SITE(141061)), Value(4.0), 1) || less(get(e_86840, NM(292), SITE(141062)), Value(1.0), 0)))); })), made(SHAPE(205), {Value(2.0)})}; invoke(t222511, NM(3451), SITE(141063), t222512, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t222515 = self; ({ const Value t222516[] = {id_86848, TX(1785), get(i_86846, NM(283), SITE(141064)), get(i_86846, NM(298), SITE(141065)), Value(78.0), get(e_86840, NM(437), SITE(141066)), made(SHAPE(205), {Value(5.0)})}; invoke(t222515, NM(3451), SITE(141067), t222516, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t222517 = self; ({ const Value t222518[] = {id_86848, TX(1785), get(i_86846, NM(283), SITE(141068)), get(i_86846, NM(298), SITE(141069)), Value(78.0), get(e_86840, NM(437), SITE(141070)), made(SHAPE(205), {Value(5.0)})}; invoke(t222517, NM(3451), SITE(141071), t222518, uint32_t(7)); }); });
if (!equal(get(i_86846, NM(286), SITE(141072)), TX(13570))) {
(void)({ const Value t222519 = self; ({ const Value t222520[] = {add(id_86848, TX(1402)), TX(3491), add(get(i_86846, NM(283), SITE(141073)), Value(14.0)), get(i_86846, NM(298), SITE(141074)), Value(80.0), Value(({ Value t222522 = ({ Value t222521 = get(e_86840, NM(437), SITE(141075)); add(t222521, get(e_86840, NM(3414), SITE(141076))); }); (num(t222522) * double((less(get(e_86840, NM(292), SITE(141077)), Value(4.0), 1) || less(get(e_86840, NM(292), SITE(141078)), Value(1.0), 0)))); })), made(SHAPE(205), {Value(2.0)})}; invoke(t222519, NM(3451), SITE(141079), t222520, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t222523 = self; ({ const Value t222524[] = {id_86848, TX(3491), get(i_86846, NM(283), SITE(141080)), get(i_86846, NM(298), SITE(141081)), Value(80.0), ({ const Value t222525[] = {({ Value t222528 = ({ Value t222526 = get(e_86840, NM(3414), SITE(141082)); add(t222526, Value((num(get(e_86840, NM(389), SITE(141083))) * 0.8))); }); add(t222528, Value(({ Value t222527 = get(e_86840, NM(437), SITE(141084)); (num(t222527) * double(less(get(e_86840, NM(292), SITE(141085)), Value(18.0), 1))); }))); })}; call(G.lim4_3988, undefined, t222525, uint32_t(1)); }), made(SHAPE(205), {Value(2.0)})}; invoke(t222523, NM(3451), SITE(141086), t222524, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t222529 = self; ({ const Value t222530[] = {id_86848, TX(4116), get(i_86846, NM(283), SITE(141087)), get(i_86846, NM(298), SITE(141088)), Value(84.0), Value((num(wind_86842) * (0.4 + (0.6 * num(({ const Value t222531 = e_86840; ({ const Value t222532[] = {Value(9.0)}; invoke(t222531, NM(24), SITE(141089), t222532, uint32_t(1)); }); })))))), made(SHAPE(2106), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t222533[] = {get(i_86846, NM(296), SITE(141090)), Value(51.0)}; call(G.hash_28, undefined, t222533, uint32_t(2)); })))))})}; invoke(t222529, NM(3451), SITE(141091), t222530, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t222534 = self; ({ const Value t222535[] = {id_86848, TX(13578), get(i_86846, NM(283), SITE(141092)), get(i_86846, NM(298), SITE(141093)), Value(88.0), ({ const Value t222536[] = {get(e_86840, NM(398), SITE(141094)), Value(2.5), Value(6.0)}; call(G.up4_3989, undefined, t222536, uint32_t(3)); }), made(SHAPE(2107), {Value(8.0), Value(60.0)})}; invoke(t222534, NM(3451), SITE(141095), t222535, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t222537 = self; ({ const Value t222538[] = {id_86848, TX(13577), get(i_86846, NM(283), SITE(141096)), get(i_86846, NM(298), SITE(141097)), Value(98.0), Value(1.0), made(SHAPE(226), {Value(80.0)})}; invoke(t222537, NM(3451), SITE(141098), t222538, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t222539 = G.SEEN2_3987; element(t222539, get(i_86846, NM(286), SITE(141099))); }))) {
for (Walk t222540(({ Value t222542 = G.SEEN2_3987; element(t222542, get(i_86846, NM(286), SITE(141100))); })); t222540.next();) { const Value t222541 = listOf(t222540.now()); Value k_86849 = element(t222541, 0.0); Value L2_86850 = element(t222541, 1.0); Value on13_86851 = element(t222541, 2.0); Value more7_86852 = element(t222541, 3.0);
(void)({ const Value t222543 = self; ({ const Value t222544[] = {add(add(TX(13579), k_86849), id_86848), k_86849, get(i_86846, NM(283), SITE(141101)), get(i_86846, NM(298), SITE(141102)), L2_86850, ({ const Value t222545[] = {({ const Value t222546[] = {e_86840}; call(on13_86851, undefined, t222546, uint32_t(1)); })}; call(G.lim4_3988, undefined, t222545, uint32_t(1)); }), ({ Obj* t222547 = object(3); t222547->put(NM(103), Value(3.0)); t222547->put(NM(38), Value(33.0)); copyInto(t222547, more7_86852); Value{t222547}; })}; invoke(t222543, NM(3451), SITE(141103), t222544, uint32_t(7)); }); });
}
}
}
}
Value see3_86843 = ({ const Value t222552 = ({ const Value t222550 = ({ Arr* t222548 = array(1); spread(t222548, ({ const Value t222549 = get(self, NM(3417), SITE(141104)); invoke(t222549, NM(1122), SITE(141105), nullptr, uint32_t(0)); })); Value{t222548}; }); ({ const Value t222551[] = {Value(function(w15335, "", 1, {}, 2))}; invoke(t222550, NM(4), SITE(141106), t222551, uint32_t(1)); }); }); ({ const Value t222553[] = {Value(function(w15336, "", 2, {}, 2))}; invoke(t222552, NM(21), SITE(141107), t222553, uint32_t(1)); }); }); Value kinds3_86844 = construct(global(NM(161), SITE(141108)), nullptr, uint32_t(0));
for (Walk t222554(see3_86843); t222554.next();) { Value d_86856 = t222554.now();
{
if (truthy(({ const bool t222557 = less(get(kinds3_86844, NM(326), SITE(141109)), Value(1.0), 1); t222557 ? Value(t222557) : ({ const Value t222555 = kinds3_86844; ({ const Value t222556[] = {get(d_86856, NM(88), SITE(141110))}; invoke(t222555, NM(10), SITE(141111), t222556, uint32_t(1)); }); }); }))) {
(void)({ const Value t222558 = S37_86841; ({ const Value t222559[] = {get(d_86856, NM(1), SITE(141112))}; invoke(t222558, NM(611), SITE(141113), t222559, uint32_t(1)); }); });
} else {
(void)({ const Value t222560 = kinds3_86844; ({ const Value t222561[] = {get(d_86856, NM(88), SITE(141114))}; invoke(t222560, NM(573), SITE(141115), t222561, uint32_t(1)); }); });
}
}
}
for (Walk t222562(({ const Value t222563 = get(self, NM(568), SITE(141116)); truthy(t222563) ? t222563 : Value(array()); })); t222562.next();) { Value i_86857 = t222562.now();
if ((equal(get(e_86840, NM(287), SITE(141117)), TX(12)) || equal(get(e_86840, NM(287), SITE(141118)), TX(19)))) {
(void)({ const Value t222564 = self; ({ const Value t222565[] = {add(TX(1218), Value(double(i32(num(get(i_86857, NM(283), SITE(141119)))) | i32(0.0)))), TX(1218), ({ const Value t222566[] = {get(self, NM(1621), SITE(141120)), get(i_86857, NM(283), SITE(141121)), get(i_86857, NM(85), SITE(141122))}; call(G.lim4_3988, undefined, t222566, uint32_t(3)); }), add(Value(30.0), ({ const Value t222567 = get(i_86857, NM(566), SITE(141123)); truthy(t222567) ? t222567 : Value(12.0); })), Value(84.0), Value((truthy(get(e_86840, NM(3427), SITE(141124))) ? 0.5 : 1.0))}; invoke(t222564, NM(3451), SITE(141125), t222565, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t222570 = ({ const Value t222568 = get(e_86840, NM(3424), SITE(141126)); ({ const Value t222569[] = {TX(214)}; invoke(t222568, NM(10), SITE(141127), t222569, uint32_t(1)); }); }); !truthy(t222570) ? t222570 : Value(equal(get(e_86840, NM(287), SITE(141128)), TX(19))); }))) {
(void)({ const Value t222571 = self; ({ const Value t222572[] = {TX(1218), TX(1218), ({ const Value t222574 = self; Value t222573 = get(t222574, NM(3452), SITE(141129)); if (t222573.none()) { t222573 = get(self, NM(1621), SITE(141131)); set(t222574, NM(3452), t222573, SITE(141130)); } t222573; }), Value(60.0), Value(86.0), Value((truthy(get(e_86840, NM(3427), SITE(141132))) ? 0.5 : 1.0))}; invoke(t222571, NM(3451), SITE(141133), t222572, uint32_t(6)); }); });
}
if (truthy(({ const bool t222578 = (equal(get(e_86840, NM(491), SITE(141134)), TX(289)) && equal(get(e_86840, NM(287), SITE(141135)), TX(12))); t222578 ? Value(t222578) : ({ const bool t222577 = equal(get(e_86840, NM(287), SITE(141136)), TX(10)); !t222577 ? Value(t222577) : ({ const Value t222575 = e_86840; ({ const Value t222576[] = {TX(337)}; invoke(t222575, NM(6), SITE(141137), t222576, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t222579 = self; ({ const Value t222580[] = {TX(13580), TX(13578), Value(((Jround((num(get(self, NM(1621), SITE(141138))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t222583 = ({ const Value t222581[] = {get(e_86840, NM(398), SITE(141139)), Value(3.0), Value(7.0)}; call(G.up4_3989, undefined, t222581, uint32_t(3)); }); (num(t222583) * double(less(({ const Value t222582[] = {Value(Jround((num(get(self, NM(1621), SITE(141140))) / 900.0))), Value(7.0)}; call(G.hash_28, undefined, t222582, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2107), {Value(8.0), Value(50.0)})}; invoke(t222579, NM(3451), SITE(141141), t222580, uint32_t(7)); }); });
}
for (Walk t222584(({ Arr* t222585 = array(1); spread(t222585, ({ const Value t222586 = get(self, NM(3417), SITE(141142)); invoke(t222586, NM(557), SITE(141143), nullptr, uint32_t(0)); })); Value{t222585}; })); t222584.next();) { Value id_86858 = t222584.now();
if (!truthy(({ const Value t222587 = S37_86841; ({ const Value t222588[] = {id_86858}; invoke(t222587, NM(10), SITE(141144), t222588, uint32_t(1)); }); }))) {
(void)({ const Value t222589 = get(self, NM(3417), SITE(141145)); ({ const Value t222590[] = {id_86858}; invoke(t222589, NM(611), SITE(141146), t222590, uint32_t(1)); }); });
}
}
(void)({ const Value t222605 = ({ const Value t222603 = ({ const Value t222601 = ({ const Value t222599 = ({ const Value t222597 = ({ const Value t222595 = ({ const Value t222593 = ({ const Value t222592 = ({ Value t222591 = G.CARPET_3996; element(t222591, get(e_86840, NM(287), SITE(141147))); }); truthy(t222592) ? t222592 : Value(array()); }); ({ const Value t222594[] = {Value(function(w15337, "", 1, {self}, 2))}; invoke(t222593, NM(4), SITE(141148), t222594, uint32_t(1)); }); }); ({ const Value t222596[] = {Value(function(w15338, "", 1, {e_86840}, 2))}; invoke(t222595, NM(41), SITE(141149), t222596, uint32_t(1)); }); }); ({ const Value t222598[] = {Value(function(w15339, "", 1, {}, 2))}; invoke(t222597, NM(4), SITE(141150), t222598, uint32_t(1)); }); }); ({ const Value t222600[] = {Value(function(w15340, "", 2, {}, 2))}; invoke(t222599, NM(21), SITE(141151), t222600, uint32_t(1)); }); }); ({ const Value t222602[] = {Value(0.0), Value(2.0)}; invoke(t222601, NM(358), SITE(141152), t222602, uint32_t(2)); }); }); ({ const Value t222604[] = {Value(function(w15341, "", 1, {}, 2))}; invoke(t222603, NM(41), SITE(141153), t222604, uint32_t(1)); }); }); set(self, NM(3418), t222605, SITE(141154)); t222605; });
return undefined;
}
// trains 134239
Value w15342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86869 = c[0]; 
Value time_86870 = get(o_86869, NM(90), SITE(141165));
if ((looseEqual(time_86870, null) || !truthy(get(self, NM(570), SITE(141166))))) {
return undefined;
}
Value e_86871 = get(self, NM(284), SITE(141167)); Value now3_86872 = construct(global(NM(161), SITE(141168)), nullptr, uint32_t(0));
for (Walk t222624(get(self, NM(570), SITE(141169))); t222624.next();) { Value i_86873 = t222624.now();
{
if (truthy(({ const bool t222626 = equal(get(i_86873, NM(286), SITE(141170)), TX(13584)); !t222626 ? Value(t222626) : get(({ const Value t222625[] = {i_86873, time_86870}; call(G.gateAt_303, undefined, t222625, uint32_t(2)); }), NM(84), SITE(141171)); }))) {
{
Value id2_86886 = add(TX(1664), Value(double(i32(num(get(i_86873, NM(283), SITE(141172)))) | i32(0.0))));
(void)({ const Value t222629 = ({ const Value t222627 = now3_86872; ({ const Value t222628[] = {add(id2_86886, TX(13472))}; invoke(t222627, NM(573), SITE(141173), t222628, uint32_t(1)); }); }); ({ const Value t222630[] = {id2_86886}; invoke(t222629, NM(573), SITE(141174), t222630, uint32_t(1)); }); });
(void)({ const Value t222633 = ({ const Value t222631[] = {({ const Value t222632 = get(self, NM(3417), SITE(141175)); invoke(t222632, NM(557), SITE(141176), nullptr, uint32_t(0)); })}; construct(global(NM(161), SITE(141177)), t222631, uint32_t(1)); }); set(self, NM(1102), t222633, SITE(141178)); t222633; });
(void)({ const Value t222634 = self; ({ const Value t222635[] = {add(id2_86886, TX(13472)), TX(13585), get(i_86873, NM(283), SITE(141179)), Value((num(get(i_86873, NM(298), SITE(141180))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(205), {Value(3.0)})}; invoke(t222634, NM(3451), SITE(141181), t222635, uint32_t(7)); }); });
(void)({ const Value t222636 = self; ({ const Value t222637[] = {id2_86886, TX(13586), get(i_86873, NM(283), SITE(141182)), add(get(i_86873, NM(298), SITE(141183)), Value(7.0)), Value(100.0), ({ const Value t222638[] = {get(({ const Value t222639[] = {i_86873, time_86870}; call(G.gateAt_303, undefined, t222639, uint32_t(2)); }), NM(89), SITE(141184)), Value(13.0), Value(18.0)}; call(G.up4_3989, undefined, t222638, uint32_t(3)); }), made(SHAPE(2107), {Value(3.0), Value(70.0)})}; invoke(t222636, NM(3451), SITE(141185), t222637, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t222640 = listed({TX(1664), TX(6471), TX(6475), TX(6474), TX(6470), TX(1781)}); ({ const Value t222641[] = {get(i_86873, NM(286), SITE(141186))}; invoke(t222640, NM(401), SITE(141187), t222641, uint32_t(1)); }); }))) {
continue;
}
Value T4_86874 = f189(i_86873, time_86870);
if (!truthy(T4_86874)) {
continue;
}
Value way2_86875 = get(T4_86874, NM(121), SITE(141188)); double tail3_86876 = ({ Value t222642 = get(T4_86874, NM(0), SITE(141189)); (num(t222642) - (num(way2_86875) * num(get(T4_86874, NM(11), SITE(141190))))); }); double a2_86877 = Jmin(num(get(T4_86874, NM(0), SITE(141191))), tail3_86876); double b_86878 = Jmax(num(get(T4_86874, NM(0), SITE(141192))), tail3_86876); Value near11_86879 = ({ const Value t222643[] = {get(self, NM(1621), SITE(141193)), Value(a2_86877), Value(b_86878)}; call(G.lim4_3988, undefined, t222643, uint32_t(3)); }); double out7_86880 = (1.0 - num(({ const Value t222644[] = {Value(std::fabs((num(near11_86879) - num(get(i_86873, NM(283), SITE(141194)))))), Value(((num(get(T4_86874, NM(322), SITE(141195))) / 2.0) - 460.0)), Value(((num(get(T4_86874, NM(322), SITE(141196))) / 2.0) - 60.0))}; call(G.up4_3989, undefined, t222644, uint32_t(3)); })));
if ((out7_86880 <= 0.0)) {
continue;
}
Value id_86881 = ({ Value t222645 = get(i_86873, NM(286), SITE(141197)); add(t222645, Value(double(i32(num(get(i_86873, NM(283), SITE(141198)))) | i32(0.0)))); }); Value L2_86882 = ({ Value t222646 = made(SHAPE(2108), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t222646, get(i_86873, NM(286), SITE(141199))); });
(void)({ const Value t222647 = now3_86872; ({ const Value t222648[] = {id_86881}; invoke(t222647, NM(573), SITE(141200), t222648, uint32_t(1)); }); });
(void)({ const Value t222651 = ({ const Value t222649[] = {({ const Value t222650 = get(self, NM(3417), SITE(141201)); invoke(t222650, NM(557), SITE(141202), nullptr, uint32_t(0)); })}; construct(global(NM(161), SITE(141203)), t222649, uint32_t(1)); }); set(self, NM(1102), t222651, SITE(141204)); t222651; });
(void)({ const Value t222652 = self; ({ const Value t222653[] = {id_86881, ((equal(get(i_86873, NM(286), SITE(141205)), TX(6471)) || equal(get(i_86873, NM(286), SITE(141206)), TX(6474))) ? TX(6471) : TX(13586)), near11_86879, get(i_86873, NM(298), SITE(141207)), L2_86882, Value(out7_86880), made(SHAPE(2109), {(equal(near11_86879, get(T4_86874, NM(0), SITE(141209))) ? get(T4_86874, NM(321), SITE(141208)) : Value(0.0)), Value(Jmin(num(get(T4_86874, NM(11), SITE(141210))), 300.0)), Value(3.0)})}; invoke(t222652, NM(3451), SITE(141211), t222653, uint32_t(7)); }); });
if (equal(get(i_86873, NM(286), SITE(141212)), TX(6471))) {
(void)({ const Value t222654 = self; ({ const Value t222655[] = {add(id_86881, TX(13587)), TX(13587), Value(({ Value t222656 = get(T4_86874, NM(0), SITE(141213)); (num(t222656) - (num(way2_86875) * 25.0)); })), get(i_86873, NM(298), SITE(141214)), Value(107.0), Value(out7_86880), made(SHAPE(2109), {get(T4_86874, NM(321), SITE(141215)), Value(60.0), Value(4.0)})}; invoke(t222654, NM(3451), SITE(141216), t222655, uint32_t(7)); }); });
(void)({ const Value t222657 = now3_86872; ({ const Value t222658[] = {add(id_86881, TX(13587))}; invoke(t222657, NM(573), SITE(141217), t222658, uint32_t(1)); }); });
}
if (equal(get(i_86873, NM(286), SITE(141218)), TX(1781))) {
{
Value X_86887 = ({ const Value t222662 = ({ const Value t222659 = get(self, NM(570), SITE(141219)); ({ const Value t222660[] = {Value(function(w15343, "", 1, {i_86873, T4_86874}, 2))}; invoke(t222659, NM(469), SITE(141220), t222660, uint32_t(1)); }); }); truthy(t222662) ? t222662 : (less(({ const Value t222661[] = {get(i_86873, NM(296), SITE(141223)), Value(62.0)}; call(G.hash_28, undefined, t222661, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1675), {add(get(i_86873, NM(283), SITE(141221)), Value(60.0)), get(i_86873, NM(298), SITE(141222))}) : null); });
if (truthy(({ const Value t222664 = X_86887; !truthy(t222664) ? t222664 : Value((std::fabs(({ Value t222663 = get(T4_86874, NM(0), SITE(141224)); (num(t222663) - num(get(X_86887, NM(283), SITE(141225)))); })) < 420.0)); }))) {
(void)({ const Value t222665 = self; ({ const Value t222666[] = {add(id_86881, TX(13472)), TX(13585), get(X_86887, NM(283), SITE(141226)), get(X_86887, NM(298), SITE(141227)), Value(96.0), Value(out7_86880), made(SHAPE(205), {Value(3.0)})}; invoke(t222665, NM(3451), SITE(141228), t222666, uint32_t(7)); }); });
(void)({ const Value t222667 = now3_86872; ({ const Value t222668[] = {add(id_86881, TX(13472))}; invoke(t222667, NM(573), SITE(141229), t222668, uint32_t(1)); }); });
}
}
}
double gap3_86883 = (equal(get(i_86873, NM(286), SITE(141230)), TX(6471)) ? 1900.0 : 2900.0); double q2_86884 = std::floor((((num(get(T4_86874, NM(0), SITE(141231))) * num(way2_86875)) + 300.0) / gap3_86883)); Value key7_86885 = add(id_86881, TX(536));
if (({ Value t222669 = element(get(self, NM(1868), SITE(141232)), key7_86885); equal(t222669, ({ 0.0; undefined; })); })) {
(void)({ const double t222670 = q2_86884; put(get(self, NM(1868), SITE(141233)), key7_86885, Value(t222670)); t222670; });
} else {
if (!equal(Value(q2_86884), element(get(self, NM(1868), SITE(141234)), key7_86885))) {
{
(void)({ const double t222671 = q2_86884; put(get(self, NM(1868), SITE(141235)), key7_86885, Value(t222671)); t222671; });
Value name_86889 = (equal(get(i_86873, NM(286), SITE(141237)), TX(6471)) ? TX(13588) : (equal(get(i_86873, NM(286), SITE(141236)), TX(6475)) ? TX(13589) : null)); Value B8_86890 = (truthy(name_86889) ? ({ const Value t222672 = self; ({ const Value t222673[] = {name_86889}; invoke(t222672, NM(3443), SITE(141238), t222673, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t222674 = lengthOf(B8_86890, SITE(141239)); !truthy(t222674) ? t222674 : Value((out7_86880 > 0.5)); }))) {
{
Value k_86891 = element(B8_86890, ({ double t222677 = double(i32(({ Value t222676 = ({ const Value t222675[] = {get(i_86873, NM(296), SITE(141240)), Value(60.0)}; call(G.hash_28, undefined, t222675, uint32_t(2)); }); (num(t222676) * num(lengthOf(B8_86890, SITE(141241)))); })) | i32(0.0)); Jmod(t222677, num(lengthOf(B8_86890, SITE(141242)))); }));
(void)({ const Value t222678 = get(self, NM(133), SITE(141243)); ({ const Value t222679[] = {made(SHAPE(2110), {k_86891, name_86889, get(T4_86874, NM(0), SITE(141244)), get(i_86873, NM(298), SITE(141245)), Value(4.0), get(T4_86874, NM(321), SITE(141246)), ({ const Value t222680 = self; ({ const Value t222681[] = {Value((equal(name_86889, TX(13588)) ? 134.0 : 122.0)), get(T4_86874, NM(0), SITE(141247)), get(i_86873, NM(298), SITE(141248)), Value(4.0)}; invoke(t222680, NM(3442), SITE(141249), t222681, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t222682[] = {get(i_86873, NM(296), SITE(141250)), Value(61.0)}; call(G.hash_28, undefined, t222682, uint32_t(2)); }))))), Value(2.0)})}; invoke(t222678, NM(866), SITE(141251), t222679, uint32_t(1)); }); });
(void)({ Value t222684; t222684 = ({ const Value t222685 = self; const Value t222686 = get(t222685, NM(1802), SITE(141252)); if (t222686.none()) goto L222683; ({ const Value t222687[] = {made(SHAPE(2111), {get(self, NM(89), SITE(141253)), k_86891, name_86889, ({ const Value t222688 = self; ({ const Value t222689[] = {Value(134.0), get(T4_86874, NM(0), SITE(141254)), get(i_86873, NM(298), SITE(141255)), Value(4.0)}; invoke(t222688, NM(3442), SITE(141256), t222689, uint32_t(4)); }); }), Value(({ Value t222690 = get(T4_86874, NM(0), SITE(141257)); (num(t222690) - num(get(self, NM(1621), SITE(141258)))); })), get(i_86873, NM(298), SITE(141259)), get(e_86871, NM(1739), SITE(141260))})}; call(t222686, t222685, t222687, uint32_t(1)); }); }); L222683: t222684; });
}
}
}
}
}
}
}
for (Walk t222691(({ Arr* t222692 = array(1); spread(t222692, ({ const Value t222693 = get(self, NM(3417), SITE(141261)); invoke(t222693, NM(557), SITE(141262), nullptr, uint32_t(0)); })); Value{t222692}; })); t222691.next();) { Value id_86892 = t222691.now();
if (truthy(({ const Value t222698 = ({ const Value t222694 = regex(TX(13566), ""); ({ const Value t222695[] = {id_86892}; invoke(t222694, NM(357), SITE(141263), t222695, uint32_t(1)); }); }); !truthy(t222698) ? t222698 : Value(!truthy(({ const Value t222696 = now3_86872; ({ const Value t222697[] = {id_86892}; invoke(t222696, NM(10), SITE(141264), t222697, uint32_t(1)); }); }))); }))) {
(void)({ const Value t222699 = get(self, NM(3417), SITE(141265)); ({ const Value t222700[] = {id_86892}; invoke(t222699, NM(611), SITE(141266), t222700, uint32_t(1)); }); });
}
}
return undefined;
}
// pick 134738
Value w15387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H5_87053 = ({ const Value t223367 = self; Value t223366 = get(t223367, NM(1784), SITE(141871)); if (!truthy(t223366)) { t223366 = Value(object()); set(t223367, NM(1784), t223366, SITE(141872)); } t223366; }); Value L2_87054 = ({ const Value t223370 = ({ const Value t223368 = global(NM(2), SITE(141873)); ({ const Value t223369[] = {get(self, NM(3458), SITE(141874))}; invoke(t223368, NM(557), SITE(141875), t223369, uint32_t(1)); }); }); ({ const Value t223371[] = {Value(function(w15388, "", 1, {self}, 2))}; invoke(t223370, NM(4), SITE(141876), t223371, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_87054, SITE(141877)))) {
return null;
}
Value old2_87055 = ({ const Value t223372 = L2_87054; ({ const Value t223373[] = {Value(function(w15389, "", 1, {H5_87053}, 2))}; invoke(t223372, NM(4), SITE(141878), t223373, uint32_t(1)); }); }); double base9_87056 = num((truthy(lengthOf(old2_87055, SITE(141882))) ? ({ const Value t223374 = global(NM(39), SITE(141879)); ({ Arr* t223375 = array(1); spread(t223375, ({ const Value t223376 = old2_87055; ({ const Value t223377[] = {Value(function(w15390, "", 1, {H5_87053}, 2))}; invoke(t223376, NM(41), SITE(141880), t223377, uint32_t(1)); }); })); const Value t223375r = invoke(t223374, NM(411), SITE(141881), t223375->a, uint32_t(t223375->n)); keep(t223375); t223375r; }); }) : Value(0.0)));
for (Walk t223378(L2_87054); t223378.next();) { Value k2_87067 = t223378.now();
(void)({ const Value t223380 = H5_87053; const Value t223381 = k2_87067; Value t223379 = element(t223380, t223381); if (!truthy(t223379)) { t223379 = listed({Value(base9_87056), Value(0.0)}); put(t223380, t223381, t223379); } t223379; });
}
double few_87057 = num(({ const Value t223382 = global(NM(39), SITE(141883)); ({ Arr* t223383 = array(1); spread(t223383, ({ const Value t223384 = L2_87054; ({ const Value t223385[] = {Value(function(w15391, "", 1, {H5_87053}, 2))}; invoke(t223384, NM(41), SITE(141884), t223385, uint32_t(1)); }); })); const Value t223383r = invoke(t223382, NM(411), SITE(141885), t223383->a, uint32_t(t223383->n)); keep(t223383); t223383r; }); })); Value late_87058 = ({ const Value t223391 = ({ const Value t223389 = ({ const Value t223387 = ({ Arr* t223386 = array(1); spread(t223386, L2_87054); Value{t223386}; }); ({ const Value t223388[] = {Value(function(w15392, "", 1, {H5_87053}, 2))}; invoke(t223387, NM(4), SITE(141886), t223388, uint32_t(1)); }); }); ({ const Value t223390[] = {Value(function(w15393, "", 2, {H5_87053}, 2))}; invoke(t223389, NM(21), SITE(141887), t223390, uint32_t(1)); }); }); ({ const Value t223392[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L2_87054, SITE(141888))) / 3.0)) | i32(0.0))))}; invoke(t223391, NM(358), SITE(141889), t223392, uint32_t(2)); }); }); Value F6_87059 = ({ const Value t223393 = L2_87054; ({ const Value t223394[] = {Value(function(w15394, "", 1, {H5_87053, Value(few_87057)}, 2))}; invoke(t223393, NM(4), SITE(141890), t223394, uint32_t(1)); }); }); Value G14_87060 = ({ const Value t223395 = F6_87059; ({ const Value t223396[] = {Value(function(w15395, "", 1, {late_87058}, 2))}; invoke(t223395, NM(4), SITE(141891), t223396, uint32_t(1)); }); }); Value N8_87061 = ({ const Value t223397 = F6_87059; ({ const Value t223398[] = {Value(function(w15396, "", 1, {late_87058}, 2))}; invoke(t223397, NM(4), SITE(141892), t223398, uint32_t(1)); }); });
Value from3_87062 = (truthy(lengthOf(G14_87060, SITE(141894))) ? G14_87060 : (truthy(lengthOf(N8_87061, SITE(141893))) ? N8_87061 : F6_87059)); Value k_87063 = element(from3_87062, double(i32(({ Value t223400 = ({ const Value t223399 = self; invoke(t223399, NM(1282), SITE(141895), nullptr, uint32_t(0)); }); (num(t223400) * num(lengthOf(from3_87062, SITE(141896)))); })) | i32(0.0)));
(void)({ const Value t223403 = listed({Value((few_87057 + 1.0)), ({ const Value t223402 = add(({ const Value t223401 = get(H5_87053, NM(6), SITE(141897)); truthy(t223401) ? t223401 : Value(0.0); }), Value(1.0)); set(H5_87053, NM(6), t223402, SITE(141898)); t223402; })}); put(H5_87053, k_87063, t223403); t223403; });
(void)({ Value t223405; t223405 = ({ const Value t223406 = self; const Value t223407 = get(t223406, NM(2649), SITE(141899)); if (t223407.none()) goto L223404; ({ const Value t223408[] = {H5_87053}; call(t223407, t223406, t223408, uint32_t(1)); }); }); L223404: t223405; });
return k_87063;
}
// function 134743
Value w15391(const Call& c) { (void)c;   const Value H5_87053 = c.fn->held_()[0];  Value k2_87068 = c[0]; 
return element(element(H5_87053, k2_87068), 0.0);
}
// D9 134932
Value f15424(Value s2_87145, Value c2_87132) { 
Value d_87146 = ({ const Value t223736 = c2_87132; ({ const Value t223737[] = {Value(0.4)}; invoke(t223736, NM(3390), SITE(142273), t223737, uint32_t(1)); }); });
(void)({ const Value t223738 = s2_87145; set(get(d_87146, NM(3391), SITE(142274)), NM(610), t223738, SITE(142275)); t223738; });
return d_87146;
}
// rare 137891
Value w15687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_88511 = ({ const Value t227705 = ({ Value t227702; t227702 = ({ const Value t227703 = get(self, NM(3282), SITE(145886)); const Value t227704 = get(t227703, NM(2072), SITE(145887)); if (t227704.none()) goto L227701; call(t227704, t227703, nullptr, uint32_t(0)); }); L227701: t227702; }); truthy(t227705) ? t227705 : Value(object()); });
return Value((less(({ const Value t227706 = get(c2_88511, NM(510), SITE(145888)); truthy(t227706) ? t227706 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t227707 = get(c2_88511, NM(1741), SITE(145889)); truthy(t227707) ? t227707 : Value(0.0); }), Value(380.0), 1)));
}
// canHave 139650
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value i_88987 = c[0]; 
return ({ const Value t229206 = ({ const Value t229204 = global(NM(2), SITE(147608)); ({ const Value t229205[] = {G.FAULTS_4151}; invoke(t229204, NM(557), SITE(147609), t229205, uint32_t(1)); }); }); ({ const Value t229207[] = {Value(function(w15849, "", 1, {i_88987}, 2))}; invoke(t229206, NM(4), SITE(147610), t229207, uint32_t(1)); }); });
}
// function 139846
Value w15885(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_89055 = c.fn->held_()[0]; const Value car3_89054 = c.fn->held_()[1];  Value l_89056 = c[0]; 
return Value(((equal(get(l_89056, NM(285), SITE(147708)), dist_89055) && !truthy(get(l_89056, NM(304), SITE(147709)))) && ({ Value t229321 = get(l_89056, NM(283), SITE(147710)); equal(t229321, ({ const Value t229320[] = {car3_89054}; call(G.setting_4211, undefined, t229320, uint32_t(1)); })); })));
}
// builtHorn 139959
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value i_89113 = c[0]; 
return made(SHAPE(626), {(truthy(({ Value t229418; t229418 = ({ const Value t229419 = element(G.BUILT_4228, i_89113); if (t229419.none()) goto L229417; get(t229419, NM(304), SITE(147777)); }); L229417: t229418; })) ? ({ const Value t229416 = ({ Value t229413; t229413 = ({ const Value t229415 = ({ const Value t229414[] = {get(element(G.BUILT_4228, i_89113), NM(304), SITE(147775))}; call(G.hornAt_4230, undefined, t229414, uint32_t(1)); }); if (t229415.none()) goto L229412; get(t229415, NM(18), SITE(147776)); }); L229412: t229413; }); truthy(t229416) ? t229416 : TX(13813); }) : (truthy(element(G.BUILT_4228, i_89113)) ? TX(341) : TX(13813))), ({ const Value t229423 = ({ Value t229421; t229421 = ({ const Value t229422 = element(G.BUILT_4228, i_89113); if (t229422.none()) goto L229420; get(t229422, NM(60), SITE(147778)); }); L229420: t229421; }); truthy(t229423) ? t229423 : TX(13814); })});
}
// text 140368
Value w15983(const Call& c) { (void)c;      
return TX(13854);
}
// foeOf 141327
Value w16144(const Call& c) { Globals& G = *now_; (void)c;     Value x_89534 = c[0]; 
Value l_89535 = ({ const Value t230837 = G.GROUPC_4299; ({ const Value t230838[] = {Value(function(w16145, "", 1, {}, 2))}; invoke(t230837, NM(4), SITE(148864), t230838, uint32_t(1)); }); }); Value n3_89536 = ({ const Value t230839 = l_89535; ({ const Value t230840[] = {x_89534}; invoke(t230839, NM(471), SITE(148865), t230840, uint32_t(1)); }); });
return ((less(n3_89536, Value(0.0), 3) && less(lengthOf(l_89535, SITE(148867)), Value(1.0), 1)) ? element(l_89535, ({ Value t230841 = add(n3_89536, Value(1.0)); Jmod(num(t230841), num(lengthOf(l_89535, SITE(148866)))); })) : element(G.SHOWPAIR_4298, x_89534));
}
// function 142428
Value w16270(const Call& c) { (void)c;   const Value c2_89762 = c.fn->held_()[0]; const Value k_89763 = c.fn->held_()[1]; const bool away3_89765 = truthy(c.fn->held_()[2]);  Value f3_89799 = c[0]; 
return ({ const Value t231899 = listed({TX(2701), TX(2707)}); ({ const Value t231900[] = {Value(function(w16271, "", 1, {f3_89799, c2_89762, k_89763, Value(away3_89765)}, 2))}; invoke(t231899, NM(41), SITE(149987), t231900, uint32_t(1)); }); });
}
// row7 142749
Value f16367(Value n3_90024, Value a2_90025, Value b_90026, Value th_90017) { 
return glue({TX(4401), n3_90024, TX(4404), a2_90025, TX(14552), (truthy(th_90017) ? glue({TX(14553), b_90026, TX(14552)}) : TX(26)), TX(14547)});
}
// dayOf4 142988
Value w16387(const Call& c) { Globals& G = *now_; (void)c;     Value h4_90043 = c[0]; 
return ({ const Value t232663[] = {Value(((std::sin(({ double t232664 = ((num(h4_90043) - 6.6) / 24.0); (t232664 * G.TAU58_3694); })) + 0.2) / 0.55))}; call(G.clamp15_3695, undefined, t232663, uint32_t(1)); });
}
// coated 143512
Value w16442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90147 = c[0]; Value V3_90148 = c[1]; Value s2_90149 = c[2]; 
Value q2_90150 = get(s2_90149, NM(2106), SITE(151278)); Value to_90151 = get(self, NM(999), SITE(151279)); Value rest5_90152 = ({ Obj* t232939 = object(2); copyInto(t232939, s2_90149); t232939->put(NM(2106), null); Value{t232939}; }); Value M6_90153 = ({ const Value t232944 = get(q2_90150, NM(816), SITE(151280)); !truthy(t232944) ? t232944 : ({ Value t232941; t232941 = ({ const Value t232942 = x_90147; const Value t232943 = get(t232942, NM(1299), SITE(151281)); if (t232943.none()) goto L232940; call(t232943, t232942, nullptr, uint32_t(0)); }); L232940: t232941; }); }); Value k_90154 = get(V3_90148, NM(88), SITE(151282)); Value X_90155 = ({ const Value t232945 = V3_90148; ({ const Value t232946[] = {get(get(self, NM(1161), SITE(151283)), NM(442), SITE(151284))}; invoke(t232945, NM(300), SITE(151285), t232946, uint32_t(1)); }); });
if (truthy(get(q2_90150, NM(816), SITE(151286)))) {
{
(void)({ const Value t232947 = get(q2_90150, NM(320), SITE(151287)); set(self, NM(999), t232947, SITE(151288)); t232947; });
(void)({ const Value t232948 = self; ({ const Value t232949[] = {x_90147, V3_90148, rest5_90152}; invoke(t232948, NM(429), SITE(151289), t232949, uint32_t(3)); }); });
(void)({ const Value t232950 = to_90151; set(self, NM(999), t232950, SITE(151290)); t232950; });
}
} else {
(void)({ const Value t232951 = self; ({ const Value t232952[] = {x_90147, V3_90148, rest5_90152}; invoke(t232951, NM(429), SITE(151291), t232952, uint32_t(3)); }); });
}
if (truthy(({ const Value t232953 = M6_90153; !truthy(t232953) ? t232953 : lengthOf(get(q2_90150, NM(816), SITE(151292)), SITE(151293)); }))) {
{
Value W6_90156 = get(get(x_90147, NM(1468), SITE(151294)), NM(51), SITE(151295)); Value H5_90157 = get(get(x_90147, NM(1468), SITE(151296)), NM(481), SITE(151297)); Value page4_90158 = Value(function(w16443, "page4", 1, {W6_90156, H5_90157, M6_90153, self}, 2)); Value a2_90159 = ({ const Value t232954[] = {Value(0.0)}; call(page4_90158, undefined, t232954, uint32_t(1)); }); Value b_90160 = ({ const Value t232955[] = {Value(1.0)}; call(page4_90158, undefined, t232955, uint32_t(1)); });
(void)({ const Value t232956 = self; ({ const Value t232957[] = {a2_90159, V3_90148, rest5_90152}; invoke(t232956, NM(429), SITE(151298), t232957, uint32_t(3)); }); });
(void)({ const Value t232958 = TX(1963); set(b_90160, NM(49), t232958, SITE(151299)); t232958; });
(void)({ const double t232959 = 0.34; set(b_90160, NM(72), Value(t232959), SITE(151300)); t232959; });
for (Walk t232960(get(q2_90150, NM(816), SITE(151301))); t232960.next();) { const Value t232961 = listOf(t232960.now()); Value x02_90163 = element(t232961, 0.0); Value x12_90164 = element(t232961, 1.0); Value y02_90165 = element(t232961, 2.0); Value y12_90166 = element(t232961, 3.0);
{ double n3_90167 = 0.0;
for (; (n3_90167 < 8.0); (n3_90167 = (n3_90167 + 1.0))) {
{
double e_90168 = (((n3_90167 - 5.0) * 0.022) * num(k_90154));
(void)({ const Value t232963 = b_90160; ({ const Value t232964[] = {Value((num(add(X_90155, Value((num(x02_90163) * num(k_90154))))) - e_90168)), Value((({ Value t232965 = get(V3_90148, NM(33), SITE(151302)); (num(t232965) - (num(y12_90166) * num(k_90154))); }) - e_90168)), Value((((num(x12_90164) - num(x02_90163)) * num(k_90154)) + (2.0 * e_90168))), Value((((num(y12_90166) - num(y02_90165)) * num(k_90154)) + (2.0 * e_90168)))}; invoke(t232963, NM(73), SITE(151303), t232964, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t232966 = a2_90159; ({ const Value t232967[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232966, NM(1017), SITE(151304), t232967, uint32_t(6)); }); });
(void)({ const Value t232968 = TX(1750); set(a2_90159, NM(65), t232968, SITE(151305)); t232968; });
(void)({ const Value t232969 = a2_90159; ({ const Value t232970[] = {get(b_90160, NM(1468), SITE(151306)), Value(0.0), Value(0.0)}; invoke(t232969, NM(329), SITE(151307), t232970, uint32_t(3)); }); });
(void)({ const Value t232971 = x_90147; invoke(t232971, NM(54), SITE(151308), nullptr, uint32_t(0)); });
(void)({ const Value t232972 = x_90147; ({ const Value t232973[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232972, NM(1017), SITE(151309), t232973, uint32_t(6)); }); });
(void)({ const Value t232974 = x_90147; ({ const Value t232975[] = {get(a2_90159, NM(1468), SITE(151310)), Value(0.0), Value(0.0)}; invoke(t232974, NM(329), SITE(151311), t232975, uint32_t(3)); }); });
(void)({ const Value t232976 = x_90147; invoke(t232976, NM(61), SITE(151312), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_90150, NM(825), SITE(151313)))) {
(void)({ const Value t232977 = self; ({ const Value t232978[] = {x_90147, V3_90148, get(q2_90150, NM(825), SITE(151314))}; invoke(t232977, NM(825), SITE(151315), t232978, uint32_t(3)); }); });
}
return undefined;
}
// face3 144388
Value w16575(const Call& c) { Globals& G = *now_; (void)c;     Value p_90461 = c[0]; Value t_90462 = c[1]; Value f3_90463 = c[2]; Value d_90464 = c[3]; Value up6_90465 = c[4]; Value ear_90466 = c[5]; 
(void)({ const Value t233711 = p_90461; ({ const Value t233712[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_90466)}), listed({Value((-0.015)), Value(0.06)})}), f3_90463}; invoke(t233711, NM(702), SITE(151874), t233712, uint32_t(2)); }); });
(void)({ const Value t233713 = p_90461; ({ const Value t233714[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_90463}; invoke(t233713, NM(702), SITE(151875), t233714, uint32_t(2)); }); });
(void)({ const Value t233715 = p_90461; ({ const Value t233716[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_90463}; invoke(t233715, NM(284), SITE(151876), t233716, uint32_t(5)); }); });
(void)({ const Value t233717 = p_90461; ({ const Value t233718[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(14657), Value(0.0)}; invoke(t233717, NM(284), SITE(151877), t233718, uint32_t(6)); }); });
(void)({ const Value t233719 = p_90461; ({ const Value t233720[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(14663), Value(0.0)}; invoke(t233719, NM(702), SITE(151878), t233720, uint32_t(3)); }); });
for (Walk t233721(listed({Value((-0.03)), Value(0.03)})); t233721.next();) { Value a2_90467 = t233721.now();
if (truthy(({ const Value t233722 = up6_90465; !truthy(t233722) ? t233722 : Value((Jmod(num(t_90462), 4.7) > 0.14)); }))) { (void)({ const Value t233723 = p_90461; ({ const Value t233724[] = {a2_90467, Value(0.018), Value(0.011), Value(0.012), TX(14664), G.INK11_4417, Value(0.004)}; invoke(t233723, NM(284), SITE(151879), t233724, uint32_t(7)); }); });
 } else { (void)({ const Value t233725 = p_90461; ({ const Value t233726[] = {listed({listed({Value((num(a2_90467) - 0.012)), Value(0.017)}), listed({a2_90467, Value(0.013)}), listed({add(a2_90467, Value(0.012)), Value(0.017)})}), d_90464, Value(0.006)}; invoke(t233725, NM(330), SITE(151880), t233726, uint32_t(3)); }); });
 }
}
(void)({ const Value t233727 = p_90461; ({ const Value t233728[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_90464, Value(0.008)}; invoke(t233727, NM(330), SITE(151881), t233728, uint32_t(3)); }); });
return undefined;
}
// function 144820
Value w16609(const Call& c) { (void)c;     Value c2_90565 = c[0]; 
return ({ const Value t233992 = c2_90565; ({ const Value t233993[] = {TX(3658), Value(function(w16610, "", 1, {c2_90565}, 2))}; invoke(t233992, NM(2073), SITE(152057), t233993, uint32_t(2)); }); });
}
// function 146651
Value w16882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91152 = c[0]; 
const Value t235569 = c2_91152; needObject(t235569); Value P14_91153 = get(t235569, NM(99), SITE(153285)); Value g_91154 = ({ const Value t235570[] = {TX(4050), ({ const Value t235571[] = {P14_91153}; call(G.door3_4547, undefined, t235571, uint32_t(1)); }), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t235570, uint32_t(3)); }); Value h4_91155 = ({ const Value t235572[] = {TX(2701), get(P14_91153, NM(562), SITE(153286))}; construct(G.Way2_4397, t235572, uint32_t(2)); }); double x_91156 = (num(get(P14_91153, NM(562), SITE(153287))) - 0.75);
(void)({ const Value t235575 = ({ const Value t235573 = g_91154; ({ const Value t235574[] = {Value(x_91156), Value(1.0)}; invoke(t235573, NM(895), SITE(153288), t235574, uint32_t(2)); }); }); ({ const Value t235576[] = {Value(1.0)}; invoke(t235575, NM(117), SITE(153289), t235576, uint32_t(1)); }); });
Value t0_91157 = get(g_91154, NM(89), SITE(153290));
(void)({ const Value t235579 = ({ const Value t235577 = g_91154; ({ const Value t235578[] = {TX(484), Value(2.6)}; invoke(t235577, NM(899), SITE(153291), t235578, uint32_t(2)); }); }); ({ const Value t235580[] = {TX(773), Value(1.6)}; invoke(t235579, NM(899), SITE(153292), t235580, uint32_t(2)); }); });
Value t1_91158 = get(g_91154, NM(89), SITE(153293));
(void)({ const Value t235584 = ({ const Value t235581 = g_91154; ({ const Value t235582[] = {({ const Value t235583[] = {P14_91153}; call(G.door3_4547, undefined, t235583, uint32_t(1)); }), Value(0.8), made(SHAPE(793), {made(SHAPE(3), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t235581, NM(895), SITE(153294), t235582, uint32_t(3)); }); }); ({ const Value t235585[] = {Value(1.0)}; invoke(t235584, NM(85), SITE(153295), t235585, uint32_t(1)); }); });
(void)({ const Value t235596 = ({ const Value t235594 = ({ const Value t235592 = ({ const Value t235590 = ({ const Value t235588 = ({ const Value t235586 = h4_91155; ({ const Value t235587[] = {Value((num(t0_91157) - 0.2))}; invoke(t235586, NM(912), SITE(153296), t235587, uint32_t(1)); }); }); ({ const Value t235589[] = {Value((-1.0))}; invoke(t235588, NM(117), SITE(153297), t235589, uint32_t(1)); }); }); ({ const Value t235591[] = {TX(208), Value(2.6)}; invoke(t235590, NM(899), SITE(153298), t235591, uint32_t(2)); }); }); ({ const Value t235593[] = {TX(937), Value(1.6)}; invoke(t235592, NM(899), SITE(153299), t235593, uint32_t(2)); }); }); ({ const Value t235595[] = {TX(970), Value(1.4)}; invoke(t235594, NM(899), SITE(153300), t235595, uint32_t(2)); }); }); invoke(t235596, NM(85), SITE(153301), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235597[] = {g_91154, h4_91155}; call(G.longest_4398, undefined, t235597, uint32_t(2)); }), listed({listed({add(t0_91157, Value(0.2)), TX(4050), TX(14895)})}), listed({listed({t1_91158, TX(3647), Value((-10.0)), Value(0.3)})}), Value(function(w16883, "at", 1, {g_91154, h4_91155, t1_91158}, 2))});
}
// function 147291
Value w16999(const Call& c) { (void)c;   const Value G14_91471 = c.fn->held_()[0];  Value q2_91481 = c[0]; 
return Value((({ Value t236567 = element(q2_91481, 0.0); less(t236567, get(G14_91471, NM(646), SITE(153882)), 0); }) && less(element(q2_91481, 1.0), Value(0.6), 1)));
}
// standing2 147414
Value w17034(const Call& c) { Globals& G = *now_; (void)c;     Value k_91539 = c[0]; Value G14_91540 = c[1]; Value dead2_91541 = c[2]; 
Value d_91542 = made(SHAPE(139), {k_91539}); Value at11_91543 = (truthy(dead2_91541) ? ({ const Value t236669[] = {d_91542, G14_91540}; call(G.wrecked_4591, undefined, t236669, uint32_t(2)); }) : ({ const Value t236670[] = {d_91542}; call(G.low7_4578, undefined, t236670, uint32_t(1)); })); const Value t236671 = at11_91543; needObject(t236671); Value hood_91544 = get(t236671, NM(1697), SITE(153950)); Value car3_91545 = restOf(t236671, {NM(1697)});
return made(SHAPE(2376), {car3_91545, listed({({ const Value t236672[] = {d_91542, G14_91540, ({ const Value t236673 = get(at11_91543, NM(323), SITE(153951)); truthy(t236673) ? t236673 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2377), {dead2_91541, Value((truthy(dead2_91541) ? 0.25 : 0.0))})}; call(G.ghost_4581, undefined, t236672, uint32_t(6)); })})});
}
// function 148815
Value w17098(const Call& c) { (void)c;     Value c2_91723 = c[0]; 
const Value t236931 = c2_91723; needObject(t236931); Value P14_91724 = get(t236931, NM(99), SITE(154109)); Value a2_91725 = add(get(P14_91724, NM(313), SITE(154110)), Value(1.34)); double hole3_91726 = (num(get(P14_91724, NM(330), SITE(154111))) - 1.72); double z_91727 = 5.5;

return made(SHAPE(2380), {Value(13.0), Value(array()), Value(array()), Value(function(w17100, "view", 1, {P14_91724, Value(hole3_91726), a2_91725}, 2)), Value(function(w17101, "at", 1, {Value(hole3_91726), a2_91725}, 0))});
}
// function 149178
Value w17223(const Call& c) { (void)c;      
return Value(1.0);
}
// begin 149752
Value w17290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92232 = c[0]; Value v_92233 = c[1]; 
Value lag_92234 = ({ const Value t238286 = ({ const Value t238285 = get(c2_92232, NM(3705), SITE(155229)); truthy(t238285) ? t238285 : get(c2_92232, NM(3706), SITE(155230)); }); truthy(t238286) ? t238286 : Value(0.0); }); double w_92235 = (({ Value t238288 = ({ const Value t238287 = v_92233; invoke(t238287, NM(2523), SITE(155231), nullptr, uint32_t(0)); }); (num(t238288) - num(get(get(v_92233, NM(659), SITE(155232)), NM(103), SITE(155233)))); }) - num(lag_92234)); Value g_92236 = ({ const Value t238289 = c2_92232; invoke(t238289, NM(3393), SITE(155234), nullptr, uint32_t(0)); }); Value p_92237 = ({ Value t238291; t238291 = ({ const Value t238292 = c2_92232; const Value t238293 = get(t238292, NM(3403), SITE(155235)); if (t238293.none()) goto L238290; call(t238293, t238292, nullptr, uint32_t(0)); }); L238290: t238291; }); Value s2_92238 = ({ const Value t238294 = c2_92232; invoke(t238294, NM(3398), SITE(155236), nullptr, uint32_t(0)); }); double from3_92239 = Jmax(0.0, (-w_92235)); Value a2_92240 = add(get(c2_92232, NM(3375), SITE(155237)), Value(Jmax(0.0, w_92235)));
(void)({ const Value t238297 = ({ const Value t238295 = get(self, NM(3700), SITE(155238)); ({ const Value t238296[] = {get(v_92233, NM(304), SITE(155239))}; invoke(t238295, NM(325), SITE(155240), t238296, uint32_t(1)); }); }); set(s2_92238, NM(1479), t238297, SITE(155241)); t238297; });
if (truthy(get(get(v_92233, NM(659), SITE(155242)), NM(914), SITE(155243)))) {
{
(void)({ const bool t238298 = true; set(s2_92238, NM(914), Value(t238298), SITE(155244)); t238298; });
(void)({ const Value t238299 = get(get(v_92233, NM(659), SITE(155247)), NM(914), SITE(155248)); const Value t238300 = listOf(t238299); ({ const Value t238301 = element(t238300, 0.0); set(s2_92238, NM(3407), t238301, SITE(155245)); t238301; }); ({ const Value t238302 = element(t238300, 1.0); set(s2_92238, NM(3408), t238302, SITE(155246)); t238302; }); t238299; });
}
}
if ((!truthy(get(get(v_92233, NM(659), SITE(155249)), NM(914), SITE(155250))) && less(Value(from3_92239), get(get(v_92233, NM(659), SITE(155251)), NM(283), SITE(155252)), 3))) {
{
(void)({ const bool t238303 = true; set(v_92233, NM(905), Value(t238303), SITE(155253)); t238303; });
(void)({ const Value t238304 = null; set(v_92233, NM(823), t238304, SITE(155254)); t238304; });
return undefined;
}
}
Value mid6_92241 = ({ const bool t238305 = (from3_92239 > 0.02); t238305 ? Value(t238305) : get(get(v_92233, NM(659), SITE(155255)), NM(914), SITE(155256)); });
(void)({ const Value t238306 = get(g_92236, NM(720), SITE(155257)); ({ const Value t238307[] = {(truthy(mid6_92241) ? Value(0.0) : get(v_92233, NM(590), SITE(155258))), a2_92240}; invoke(t238306, NM(3400), SITE(155259), t238307, uint32_t(2)); }); });
if (truthy(mid6_92241)) {
(void)({ const Value t238308 = get(g_92236, NM(720), SITE(155260)); ({ const Value t238309[] = {get(v_92233, NM(590), SITE(155261)), add(a2_92240, Value(0.03))}; invoke(t238308, NM(3401), SITE(155262), t238309, uint32_t(2)); }); });
}
if (truthy(get(get(v_92233, NM(133), SITE(155263)), NM(1359), SITE(155264)))) {
{
Value f3_92243 = ({ const Value t238310 = c2_92232; invoke(t238310, NM(3394), SITE(155265), nullptr, uint32_t(0)); });
(void)({ const Value t238311 = TX(13482); set(f3_92243, NM(291), t238311, SITE(155266)); t238311; });
(void)({ Value t238313 = get(f3_92243, NM(3395), SITE(155269)); ({ const double t238312 = ((5200.0 * (1.0 - num(get(get(v_92233, NM(133), SITE(155267)), NM(1359), SITE(155268))))) + 700.0); set(t238313, NM(610), Value(t238312), SITE(155270)); t238312; }); });
(void)({ const double t238314 = 0.5; set(get(f3_92243, NM(1129), SITE(155271)), NM(610), Value(t238314), SITE(155272)); t238314; });
(void)({ const Value t238315 = s2_92238; ({ const Value t238316[] = {f3_92243}; invoke(t238315, NM(3385), SITE(155273), t238316, uint32_t(1)); }); });
(void)({ const Value t238317 = f3_92243; ({ const Value t238318[] = {g_92236}; invoke(t238317, NM(3385), SITE(155274), t238318, uint32_t(1)); }); });
}
} else {
(void)({ const Value t238319 = s2_92238; ({ const Value t238320[] = {g_92236}; invoke(t238319, NM(3385), SITE(155275), t238320, uint32_t(1)); }); });
}
Value to_92242 = ({ const Value t238321 = self; ({ const Value t238322[] = {c2_92232}; invoke(t238321, NM(901), SITE(155276), t238322, uint32_t(1)); }); });
if (truthy(p_92237)) {
{
(void)({ Value t238324 = get(p_92237, NM(255), SITE(155278)); ({ const Value t238323 = get(v_92233, NM(6), SITE(155277)); set(t238324, NM(610), t238323, SITE(155279)); t238323; }); });
(void)({ const Value t238325 = g_92236; ({ const Value t238326[] = {p_92237}; invoke(t238325, NM(3385), SITE(155280), t238326, uint32_t(1)); }); });
}
}
(void)({ const Value t238328 = ({ const Value t238327 = p_92237; truthy(t238327) ? t238327 : g_92236; }); ({ const Value t238329[] = {get(to_92242, NM(463), SITE(155281))}; invoke(t238328, NM(3385), SITE(155282), t238329, uint32_t(1)); }); });
if (truthy(get(to_92242, NM(603), SITE(155283)))) {
(void)({ const Value t238330 = g_92236; ({ const Value t238331[] = {get(to_92242, NM(603), SITE(155284))}; invoke(t238330, NM(3385), SITE(155285), t238331, uint32_t(1)); }); });
}
(void)({ const Value t238332 = Value(function(w17291, "", 0, {v_92233, s2_92238, g_92236, p_92237}, 2)); set(s2_92238, NM(3405), t238332, SITE(155286)); t238332; });
(void)({ const Value t238333 = s2_92238; ({ const Value t238334[] = {a2_92240, Value(from3_92239)}; invoke(t238333, NM(909), SITE(155287), t238334, uint32_t(2)); }); });
(void)({ const Value t238335 = global(NM(2), SITE(155288)); ({ const Value t238336[] = {v_92233, made(SHAPE(2416), {s2_92238, g_92236, a2_92240, Value(from3_92239), c2_92232})}; invoke(t238335, NM(542), SITE(155289), t238336, uint32_t(2)); }); });
return undefined;
}
// fire4 150054
Value w17322(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_92321 = c[0]; Value a2_92322 = c[1]; Value b_92323 = c[2]; 
for (Walk t238805(get(o_92321, NM(372), SITE(155794))); t238805.next();) { Value l_92324 = t238805.now();
if ((less(element(l_92324, 0.0), a2_92322, 1) && less(element(l_92324, 0.0), b_92323, 2))) {
(void)({ const Value t238806 = self; ({ const Value t238807[] = {element(l_92324, 1.0), element(l_92324, 2.0)}; invoke(t238806, NM(92), SITE(155795), t238807, uint32_t(2)); }); });
}
}
return undefined;
}
// function 150182
Value w17347(const Call& c) { (void)c;     Value a2_92371 = c[0]; Value b_92372 = c[1]; 
return Value(({ Value t238994 = element(a2_92371, 0.0); (num(t238994) - num(element(b_92372, 0.0))); }));
}
// function 150518
Value w17402(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92575 = c.fn->held_()[0];  Value p2_92592 = c[0]; 
(void)({ const Value t239694[] = {p2_92592}; call(G.creeper_3717, undefined, t239694, uint32_t(1)); });
(void)({ const Value t239695 = p2_92592; ({ const Value t239696[] = {Value(0.12), Value(0.125), Value(function(w17403, "", 1, {t_92575}, 2))}; invoke(t239695, NM(546), SITE(156691), t239696, uint32_t(3)); }); });
return undefined;
}
// loose2 150554
Value w17409(const Call& c) { (void)c;     Value c2_92603 = c[0]; 
return ({ const Value t239715 = ({ Value t239711; t239711 = lengthOf(({ const Value t239713 = ({ const Value t239712 = c2_92603; if (t239712.none()) goto L239710; get(t239712, NM(1801), SITE(156697)); }); if (t239713.none()) goto L239710; ({ const Value t239714[] = {Value(function(w17410, "", 1, {}, 2))}; invoke(t239713, NM(4), SITE(156698), t239714, uint32_t(1)); }); }), SITE(156699)); L239710: t239711; }); truthy(t239715) ? t239715 : Value(0.0); });
}
// flash3 151086
Value w17515(const Call& c) { Globals& G = *now_; (void)c;     Value x_92849 = c[0]; Value V3_92850 = c[1]; Value t_92851 = c[2]; Value at11_92852 = c[3]; 
for (Walk t240293(at11_92852); t240293.next();) { Value a2_92853 = t240293.now();
if (truthy(({ const Value t240294[] = {t_92851, a2_92853, add(a2_92853, Value(0.16))}; call(G.on11_4727, undefined, t240294, uint32_t(3)); }))) {
{
(void)({ const Value t240295 = glue({TX(1533), Value((0.75 * (1.0 - ((num(t_92851) - num(a2_92853)) / 0.16)))), TX(43)}); set(x_92849, NM(49), t240295, SITE(157228)); t240295; });
(void)({ const Value t240296 = x_92849; ({ const Value t240297[] = {Value(0.0), Value(0.0), get(V3_92850, NM(32), SITE(157229)), get(V3_92850, NM(103), SITE(157230))}; invoke(t240296, NM(73), SITE(157231), t240297, uint32_t(4)); }); });
}
}
}
return undefined;
}
// tone3 151944
Value f17640(Value q2_93314, Value G14_93300) { 
return glue({TX(1967), ({ const Value t241438 = q2_93314; ({ const Value t241439[] = {Value(function(w17641, "", 2, {G14_93300}, 2))}; invoke(t241438, NM(41), SITE(157907), t241439, uint32_t(1)); }); }), TX(43)});
}
// function 152506
Value w17704(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L2_93509 = c.fn->held_()[0]; const bool low9_93506 = truthy(c.fn->held_()[1]); const double col_93508 = num(c.fn->held_()[2]); const Value h4_93504 = c.fn->held_()[3]; const double foot7_93510 = num(c.fn->held_()[4]);  Value id_93520 = c[0]; Value i_93521 = c[1]; 
Value s2_93522 = get(element(get(self, NM(3730), SITE(158543)), id_93520), NM(46), SITE(158544)); double y02_93523 = (num(get(L2_93509, NM(38), SITE(158545))) - (low9_93506 ? 2.0 : 8.0));
(void)({ const Value t242196 = global(NM(2), SITE(158546)); ({ const Value t242197[] = {s2_93522, made(SHAPE(2474), {add(Value(((num(i_93521) * col_93508) + 3.0)), TX(31)), add(Value((col_93508 - 6.0)), TX(31)), add(Value(y02_93523), TX(31)), add(Value((((num(h4_93504) - foot7_93510) - y02_93523) - 2.0)), TX(31)), (low9_93506 ? add(Value(({ double t242200 = ({ Value t242198 = element(get(L2_93509, NM(1036), SITE(158547)), i_93521); (num(t242198) - (num(i_93521) * col_93508)); }); (t242200 + ({ Value t242199 = element(listed({Value(0.1), Value(0.1), Value(0.114)}), i_93521); (num(t242199) * num(get(L2_93509, NM(88), SITE(158548)))); })); })), TX(31)) : TX(15412))})}; invoke(t242196, NM(542), SITE(158549), t242197, uint32_t(2)); }); });
return undefined;
}
// one7 154121
Value f17920(Value p_94541, double w_94537, double h4_94538, Value k_94535, Value q2_94534) { 
return ({ const Value t244616 = p_94541; ({ const Value t244617[] = {Value((w_94537 / 2.0)), Value((h4_94538 - (0.06 * num(k_94535)))), Value(function(w17921, "", 1, {q2_94534}, 2))}; invoke(t244616, NM(6), SITE(160264), t244617, uint32_t(3)); }); });
}
// ptip 154484
Value w17977(const Call& c) { (void)c;     Value q2_94689 = c[0]; 
return made(SHAPE(2500), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4219), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4115), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4115), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(962), Value((-12.0)), Value(0.4)})}), Value(function(w17978, "back", 3, {}, 2)), Value(function(w17979, "live", 2, {}, 2))});
}
// function 154918
Value w18048(const Call& c) { (void)c;   const double u_94864 = num(c.fn->held_()[0]); const Value k_94863 = c.fn->held_()[1];  Value x_94865 = c[0]; Value m3_94866 = c[1]; 
{ double i_94867 = 0.0;
for (; (i_94867 < 5.0); (i_94867 = (i_94867 + 1.0))) {
{
double v_94868 = (u_94864 - (i_94867 * 0.05));
if ((v_94868 > 0.0)) {
(void)({ double t245553 = ((-(0.12 + ((v_94868 * 1.0) * num(k_94863)))) * num(m3_94866)); double t245554 = ((-((0.1 * i_94867) + ((0.7 * v_94868) * v_94868))) * num(m3_94866)); double t245555 = (((0.06 + (0.24 * v_94868)) * num(k_94863)) * num(m3_94866)); Value t245556 = listed({Value(222.0), Value(224.0), Value(222.0)}); f191(x_94865, Value(t245553), Value(t245554), t245555, t245556, Value(((0.7 * (1.0 - u_94864)) * Jmin(1.0, (v_94868 * 9.0)))), Value(i_94867)); });
}
}
} }
return undefined;
}
// school 154928
Value w18049(const Call& c) { (void)c;     Value q2_94869 = c[0]; 
return made(SHAPE(2520), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(15805), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(13561), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(944), Value((-13.0)), Value(0.6)})}), Value(function(w18050, "back", 3, {}, 2)), Value(function(w18052, "live", 2, {}, 2))});
}
// function 155060
Value w18072(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94932 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94933 = c[0]; 
return ({ const Value t245755[] = {p3_94933, Value((0.18 + (0.034 * num(i_94932->v))))}; call(G.spanner_3736, undefined, t245755, uint32_t(2)); });
}
// function 155216
Value w18099(const Call& c) { (void)c;   const double W6_94978 = num(c.fn->held_()[0]); const double H5_94979 = num(c.fn->held_()[1]); const double Y_94977 = num(c.fn->held_()[2]);  Value p2_94999 = c[0]; 
(void)({ const Value t245965 = p2_94999; ({ const Value t245966[] = {Value(0.0), Value(0.0), Value(W6_94978), Value(H5_94979), TX(15666), Value(0.0)}; invoke(t245965, NM(313), SITE(160773), t245966, uint32_t(6)); }); });
{ double i_95000 = 0.0;
for (; ((i_95000 * 0.19) < H5_94979); (i_95000 = (i_95000 + 1.0))) {
(void)({ const Value t245968 = p2_94999; ({ const Value t245969[] = {listed({listed({Value(0.0), Value(((i_95000 * 0.19) - Y_94977))}), listed({Value(W6_94978), Value(((i_95000 * 0.19) - Y_94977))})}), TX(15667), Value(0.004)}; invoke(t245968, NM(330), SITE(160774), t245969, uint32_t(3)); }); });
} }
return undefined;
}
// function 155502
Value w18153(const Call& c) { (void)c;   const double id_95103 = num(c.fn->held_()[0]);  Value l_95105 = c[0]; 
return Value(equal(get(l_95105, NM(1), SITE(161174)), Value(id_95103)));
}
// seen 155530
Value w18157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95110 = c[0]; Value was_95111 = c[1]; Value next3_95112 = c[2]; Value show3_95113 = c[3]; 
Value l_95114 = f5346(a2_95110, was_95111, next3_95112, show3_95113);
for (Walk t246362(l_95114); t246362.next();) { Value f3_95115 = t246362.now();
(void)f5352(get(get(self, NM(3282), SITE(161178)), NM(1642), SITE(161179)), next3_95112, f3_95115);
}
if (truthy(lengthOf(l_95114, SITE(161180)))) {
(void)({ const Value t246363 = l_95114; set(self, NM(609), t246363, SITE(161181)); t246363; });
}
return l_95114;
}
// function 155748
Value w18183(const Call& c) { (void)c;     Value c2_95171 = c[0]; 
return Value(!looseEqual(get(c2_95171, NM(302), SITE(161599)), null));
}
// function 156041
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value o_95419 = c[0]; 
if (!looseEqual(get(o_95419, NM(2372), SITE(162386)), null)) {
{
(void)({ const Value t247485 = o_95419; Value t247484 = get(t247485, NM(839), SITE(162387)); if (t247484.none()) { t247484 = get(o_95419, NM(2372), SITE(162389)); set(t247485, NM(839), t247484, SITE(162388)); } t247484; });
(void)eraseName(o_95419, NM(2372));
}
}
return ({ Obj* t247486 = object(2); copyInto(t247486, G.DISPLAY_4955); copyInto(t247486, o_95419); Value{t247486}; });
}
// mutedHere 156213
Value w18327(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4958, NM(433), SITE(162512)), TX(330)) && !truthy(get(G.S36_4958, NM(2197), SITE(162513)))));
}
// function 156986
Value w18420(const Call& c) { (void)c;   const Value e_95527 = c.fn->held_()[0];   
return ({ const Value t248109 = get(e_95527, NM(43), SITE(162961)); ({ const Value t248110[] = {TX(2934)}; invoke(t248109, NM(2240), SITE(162962), t248110, uint32_t(1)); }); });
}
// ask 157209
Value w18449(const Call& c) { Globals& G = *now_; (void)c;     Value k_95556 = c[0]; Value name_95557 = c[1]; Value o_95558 = c[2]; Value on13_95559 = c[3]; Value t248234 = c[4]; if (t248234.undef()) t248234 = TX(26); Value note2_95560 = t248234; Value t248235 = c[5]; if (t248235.undef()) t248235 = TX(26); Value mark_95561 = t248235; 
return (truthy(({ const Value t248243[] = {k_95556}; call(G.fixed2_5086, undefined, t248243, uint32_t(1)); })) ? TX(26) : glue({TX(16249), mark_95561, TX(13345), name_95557, TX(4413), (truthy(note2_95560) ? glue({TX(16250), k_95556, TX(16251), name_95557, TX(15970), ({ const Value t248236 = G.shown2_5085; ({ const Value t248237[] = {k_95556}; invoke(t248236, NM(10), SITE(163096), t248237, uint32_t(1)); }); }), TX(16252)}) : TX(26)), TX(15957), (truthy(note2_95560) ? glue({TX(16253), k_95556, TX(13413), (truthy(({ const Value t248238 = G.shown2_5085; ({ const Value t248239[] = {k_95556}; invoke(t248238, NM(10), SITE(163097), t248239, uint32_t(1)); }); })) ? TX(26) : TX(4628)), TX(13420), note2_95560, TX(15924)}) : TX(26)), ({ const Value t248240[] = {k_95556, ({ const Value t248241 = o_95558; ({ const Value t248242[] = {Value(function(w18450, "", 2, {}, 2))}; invoke(t248241, NM(41), SITE(163098), t248242, uint32_t(1)); }); }), on13_95559}; call(G.pick6_5089, undefined, t248240, uint32_t(3)); })}));
}
// simple 157214
Value w18455(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248256[] = {TX(1005), TX(16228), ({ const Value t248257[] = {Value(1.0)}; call(G.ears3_5055, undefined, t248257, uint32_t(1)); }), get(G.S36_4958, NM(239), SITE(163113))}; call(G.ask_5090, undefined, t248256, uint32_t(4)); }), ({ const Value t248258[] = {TX(4683), TX(16269), get(G.S36_4958, NM(2189), SITE(163114)), Value(1.4)}; call(G.slide2_5093, undefined, t248258, uint32_t(4)); }), ({ const Value t248259[] = {TX(16270), TX(16271), get(get(G.S36_4958, NM(688), SITE(163115)), NM(398), SITE(163116)), Value(1.6)}; call(G.slide2_5093, undefined, t248259, uint32_t(4)); }), ({ const Value t248260[] = {TX(2607), TX(16272), get(get(G.S36_4958, NM(688), SITE(163117)), NM(527), SITE(163118)), Value(1.6)}; call(G.slide2_5093, undefined, t248260, uint32_t(4)); }), ({ const Value t248261[] = {TX(4433), TX(14496), ({ const Value t248262 = G.LEVELS_278; ({ const Value t248263[] = {Value(function(w18456, "", 1, {}, 2))}; invoke(t248262, NM(41), SITE(163119), t248263, uint32_t(1)); }); }), get(G.S36_4958, NM(537), SITE(163120)), get(({ Value t248264 = G.LEVELS_278; element(t248264, get(G.S36_4958, NM(537), SITE(163121))); }), NM(92), SITE(163122))}; call(G.ask_5090, undefined, t248261, uint32_t(5)); }), ({ const Value t248265[] = {TX(16273), TX(16274), (equal(get(G.S36_4958, NM(997), SITE(163123)), TX(15)) ? listed({listed({Value(1.0), TX(4457)}), listed({Value(2.0), TX(4458)})}) : listed({TX(4456), TX(4457), TX(4458)})), call(G.boxNow_5001, undefined, nullptr, uint32_t(0))}; call(G.ask_5090, undefined, t248265, uint32_t(4)); }), ({ const Value t248266[] = {TX(196), TX(16275), ({ const Value t248267 = G.DIST2_109; ({ const Value t248268[] = {Value(function(w18457, "", 1, {}, 2))}; invoke(t248267, NM(41), SITE(163124), t248268, uint32_t(1)); }); }), get(G.S36_4958, NM(1308), SITE(163125))}; call(G.ask_5090, undefined, t248266, uint32_t(4)); }), ({ const Value t248269[] = {TX(16242), TX(4378), listed({TX(16276), TX(16277), TX(16278)}), get(G.S36_4958, NM(2205), SITE(163126))}; call(G.ask_5090, undefined, t248269, uint32_t(4)); }), ({ const Value t248270[] = {TX(16279), TX(16280), element(element(G.RULES_275, 0.0), 2.0), get(get(G.S36_4958, NM(2184), SITE(163127)), NM(766), SITE(163128)), element(element(G.RULES_275, 0.0), 4.0)}; call(G.ask_5090, undefined, t248270, uint32_t(5)); }), ({ const Value t248271[] = {TX(16254), TX(16255), G.TALK_4026, get(get(G.S36_4958, NM(2193), SITE(163129)), NM(2193), SITE(163130))}; call(G.ask_5090, undefined, t248271, uint32_t(4)); }), ({ const Value t248272[] = {TX(16281), TX(16282), listed({TX(16283), TX(16284), TX(16285)}), get(get(G.S36_4958, NM(1012), SITE(163131)), NM(839), SITE(163132))}; call(G.ask_5090, undefined, t248272, uint32_t(4)); }), ({ const Value t248273[] = {TX(16239), TX(16286), listed({TX(16287), TX(16288)}), get(get(G.S36_4958, NM(2222), SITE(163133)), NM(2779), SITE(163134)), ({ const Value t248275 = ({ Value t248274 = G.TILTED_5078; element(t248274, get(G.tilt_5079, NM(633), SITE(163135))); }); truthy(t248275) ? t248275 : TX(16289); })}; call(G.ask_5090, undefined, t248273, uint32_t(5)); }), ({ const Value t248276[] = {TX(16290), TX(16291), listed({TX(13788), TX(13787)}), get(get(G.S36_4958, NM(2222), SITE(163136)), NM(37), SITE(163137))}; call(G.ask_5090, undefined, t248276, uint32_t(4)); }), call(G.onScreen_5105, undefined, nullptr, uint32_t(0))});
}
// race 157230
Value w18467(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_4958, NM(2158), SITE(163187)))) {
return glue({TX(16315), ({ const Value t248327 = G.U_106; ({ const Value t248328[] = {TX(196), get(({ const Value t248329[] = {get(G.S36_4958, NM(302), SITE(163188))}; call(G.track2_4959, undefined, t248329, uint32_t(1)); }), NM(2203), SITE(163189))}; invoke(t248327, NM(283), SITE(163190), t248328, uint32_t(2)); }); }), TX(13354)});
}
Value tr_95588 = ({ const Value t248330[] = {get(G.S36_4958, NM(302), SITE(163191))}; call(G.track2_4959, undefined, t248330, uint32_t(1)); }); Value b_95589 = ({ const Value t248331[] = {get(G.S36_4958, NM(302), SITE(163192))}; call(G.best_4980, undefined, t248331, uint32_t(1)); }); Value bk_95590 = ({ Value t248332 = G.SKILL_4983; element(t248332, get(G.S36_4958, NM(2205), SITE(163193))); });
return glue({({ const Value t248333[] = {TX(196), TX(16275), ({ const Value t248334 = G.DIST2_109; ({ const Value t248335[] = {Value(function(w18468, "", 1, {}, 2))}; invoke(t248334, NM(41), SITE(163194), t248335, uint32_t(1)); }); }), get(G.S36_4958, NM(1308), SITE(163195))}; call(G.ask_5090, undefined, t248333, uint32_t(4)); }), ({ const Value t248336[] = {TX(2622), TX(16316), ({ Arr* t248337 = array(3); spread(t248337, (truthy(b_95589) ? listed({listed({TX(4356), TX(4357)})}) : Value(array()))); t248337->push(listed({TX(16317), TX(4358)})); t248337->push(listed({TX(2984), TX(16318)})); Value{t248337}; }), ((equal(get(G.S36_4958, NM(1623), SITE(163197)), TX(4356)) && !truthy(b_95589)) ? TX(16317) : get(G.S36_4958, NM(1623), SITE(163196)))}; call(G.ask_5090, undefined, t248336, uint32_t(4)); }), ({ const Value t248338[] = {TX(16242), TX(16319), listed({TX(16276), TX(16277), TX(16278)}), get(G.S36_4958, NM(2205), SITE(163198))}; call(G.ask_5090, undefined, t248338, uint32_t(4)); }), ({ const Value t248339[] = {TX(3079), TX(16320), listed({TX(16321), TX(16322)}), get(G.S36_4958, NM(276), SITE(163199)), (truthy(get(G.S36_4958, NM(276), SITE(163200))) ? TX(16323) : TX(16324))}; call(G.ask_5090, undefined, t248339, uint32_t(5)); }), ({ const Value t248340[] = {TX(16325), TX(16326), element(({ const Value t248341 = G.RULES_275; ({ const Value t248342[] = {Value(function(w18469, "", 1, {}, 2))}; invoke(t248341, NM(469), SITE(163201), t248342, uint32_t(1)); }); }), 2.0), get(get(G.S36_4958, NM(2184), SITE(163202)), NM(2186), SITE(163203)), TX(16327)}; call(G.ask_5090, undefined, t248340, uint32_t(5)); }), ({ const Value t248343[] = {TX(16328), TX(16329), G.HOURS2_4085, get(get(G.tour_5121, NM(328), SITE(163204)), NM(292), SITE(163205))}; call(G.ask_5090, undefined, t248343, uint32_t(4)); }), ({ const Value t248344[] = {TX(16330), TX(16331), G.SKIES2_4087, get(get(G.tour_5121, NM(328), SITE(163206)), NM(525), SITE(163207)), TX(16332)}; call(G.ask_5090, undefined, t248344, uint32_t(5)); }), TX(16333), (truthy(get(get(G.S36_4958, NM(2184), SITE(163217)), NM(556), SITE(163218))) ? ({ const Value t248345[] = {TX(17), TX(13366), get(get(get(G.S36_4958, NM(907), SITE(163208)), NM(1983), SITE(163209)), NM(556), SITE(163210)), get(get(get(G.S36_4958, NM(907), SITE(163211)), NM(1938), SITE(163212)), NM(412), SITE(163213)), glue({TX(16334), ({ const Value t248346 = G.U_106; ({ const Value t248347[] = {TX(4683), get(tr_95588, NM(1288), SITE(163214)), Value((less(get(tr_95588, NM(1288), SITE(163215)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t248346, NM(283), SITE(163216), t248347, uint32_t(3)); }); }), TX(16335)})}; call(G.slide2_5093, undefined, t248345, uint32_t(5)); }) : TX(26)), TX(16336), ({ const Value t248348 = Value((num(get(tr_95588, NM(1774), SITE(163219))) / num(bk_95590))); ({ const Value t248349[] = {Value(2.0)}; invoke(t248348, NM(81), SITE(163220), t248349, uint32_t(1)); }); }), TX(13385), ({ const Value t248350 = G.U_106; ({ const Value t248351[] = {Value((num(get(tr_95588, NM(1871), SITE(163221))) * num(bk_95590)))}; invoke(t248350, NM(321), SITE(163222), t248351, uint32_t(1)); }); }), TX(335), get(G.U_106, NM(304), SITE(163223)), TX(4407), (truthy(({ const Value t248355[] = {get(G.S36_4958, NM(302), SITE(163227))}; call(G.oldBest_4981, undefined, t248355, uint32_t(1)); })) ? glue({TX(16337), ({ const Value t248353 = get(({ const Value t248352[] = {get(G.S36_4958, NM(302), SITE(163224))}; call(G.oldBest_4981, undefined, t248352, uint32_t(1)); }), NM(1919), SITE(163225)); ({ const Value t248354[] = {Value(2.0)}; invoke(t248353, NM(81), SITE(163226), t248354, uint32_t(1)); }); }), TX(16338)}) : TX(26)), TX(16339), ({ const Value t248356[] = {get(G.S36_4958, NM(537), SITE(163228)), call(G.ruled_5002, undefined, nullptr, uint32_t(0))}; call(G.levelName_280, undefined, t248356, uint32_t(2)); }), TX(4404), (truthy(b_95589) ? glue({({ const Value t248357 = get(b_95589, NM(1919), SITE(163229)); ({ const Value t248358[] = {Value(2.0)}; invoke(t248357, NM(81), SITE(163230), t248358, uint32_t(1)); }); }), TX(13385), ({ const Value t248359 = G.U_106; ({ const Value t248360[] = {get(b_95589, NM(1871), SITE(163231))}; invoke(t248359, NM(321), SITE(163232), t248360, uint32_t(1)); }); }), TX(335), get(G.U_106, NM(304), SITE(163233))}) : TX(13353)), TX(13387), ({ const Value t248361 = G.U_106; ({ const Value t248362[] = {TX(196), get(tr_95588, NM(2203), SITE(163234))}; invoke(t248361, NM(283), SITE(163235), t248362, uint32_t(2)); }); }), TX(13354)});
}
// simple 157332
Value w18518(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t248624 = equal(get(G.S36_4958, NM(537), SITE(163474)), Value(1.0)); !t248624 ? Value(t248624) : ({ const Value t248622 = listed({TX(4432), TX(2795), TX(4338), TX(16237), TX(4440)}); ({ const Value t248623[] = {Value(function(w18519, "", 1, {}, 2))}; invoke(t248622, NM(426), SITE(163475), t248623, uint32_t(1)); }); }); });
}
// hear 157775
Value w18582(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95710 = c[0]; Value broke_95711 = c[1]; 
return ({ const Value t248968 = G.runs3_5127; ({ const Value t248969[] = {car3_95710, broke_95711}; invoke(t248968, NM(1859), SITE(163797), t248969, uint32_t(2)); }); });
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w14, "roadshape.js:74 function"},
{(const void*)w236, "germanykit.js:12 lines"},
{(const void*)f361, "germanyland.js:81 long3"},
{(const void*)f448, "road.js:25 placeName"},
{(const void*)f474, "road.js:49 could"},
{(const void*)w476, "road.js:49 function"},
{(const void*)w517, "road.js:208 function"},
{(const void*)f540, "roadfine.js:35 mirror3"},
{(const void*)f576, "roadcars.js:166 limb6"},
{(const void*)f583, "massif.js:7 peak"},
{(const void*)f661, "wildkin.js:48 put5"},
{(const void*)f701, "stationroom.js:14 near11"},
{(const void*)w705, "stationroom.js:15 function"},
{(const void*)w748, "roadstop.js:34 X"},
{(const void*)w767, "roadstop.js:55 function"},
{(const void*)w800, "restplace.js:41 function"},
{(const void*)w826, "restplace.js:77 function"},
{(const void*)w846, "stationlocal.js:57 function"},
{(const void*)g849, "stationlocal.js:59 function"}, {(const void*)w849, "stationlocal.js:59 function"},
{(const void*)w885, "stationlocal.js:80 function"},
{(const void*)w900, "stationlocal.js:91 function"},
{(const void*)w905, "stationlocal.js:93 function"},
{(const void*)w941, "stationlocal.js:120 function"},
{(const void*)w943, "stationlocal.js:120 function"},
{(const void*)w989, "stationlocal.js:141 n"},
{(const void*)w1105, "stationwild.js:42 function"},
{(const void*)g1208, "stationrest.js:56 function"}, {(const void*)w1208, "stationrest.js:56 function"},
{(const void*)g1230, "stationrest.js:63 function"}, {(const void*)w1230, "stationrest.js:63 function"},
{(const void*)g1323, "stationmoon.js:9 bound"}, {(const void*)w1323, "stationmoon.js:9 bound"},
{(const void*)g1329, "stationmoon.js:14 function"}, {(const void*)w1329, "stationmoon.js:14 function"},
{(const void*)w1469, "carforms.js:393 function"},
{(const void*)w1513, "carart.js:1195 function"},
{(const void*)f1548, "carart.js:1295 parts2"},
{(const void*)f1617, "carart.js:1423 wheel5"}, {(const void*)w1617, "carart.js:1423 wheel5"},
{(const void*)w1647, "roadcut.js:33 function"},
{(const void*)f1665, "groundwork.js:16 Y"},
{(const void*)f1678, "roadpaint.js:16 near11"}, {(const void*)w1678, "roadpaint.js:16 near11"},
{(const void*)f1685, "roadpaint.js:22 kAt"},
{(const void*)w1748, "roadpaint.js:81 function"},
{(const void*)g1773, "cloudpaint.js:12 tiles"}, {(const void*)w1773, "cloudpaint.js:12 tiles"},
{(const void*)f1780, "cloudpaint.js:73 mass"},
{(const void*)f1791, "skylight.js:9 above"},
{(const void*)w1840, "weatherview.js:22 function"},
{(const void*)f1856, "light.js:120 put5"},
{(const void*)f1877, "lightview.js:38 rimmed"},
{(const void*)f1971, "roadview.js:415 W6"},
{(const void*)f2024, "roadview.js:554 ok2"},
{(const void*)w2129, "roadview.js:172 function"},
{(const void*)w2162, "roadview.js:261 function"},
{(const void*)w2178, "roadview.js:294 function"},
{(const void*)f2359, "asiaview.js:166 tar2"}, {(const void*)w2359, "asiaview.js:166 tar2"},
{(const void*)f2385, "japankit.js:128 paint4"},
{(const void*)f2395, "japankit.js:152 tea"},
{(const void*)f2403, "japankit.js:162 dice5"},
{(const void*)f2429, "japantokyo.js:46 seen2"},
{(const void*)f2597, "mooncity.js:39 columns"},
{(const void*)f2715, "mooncity.js:180 boats"},
{(const void*)f2786, "moonsky.js:9 bend2"}, {(const void*)w2786, "moonsky.js:9 bend2"},
{(const void*)f2798, "moonsky.js:30 picture2"},
{(const void*)w2924, "moonlockview.js:127 function"},
{(const void*)w2927, "moonlockview.js:131 function"},
{(const void*)w3161, "meet.js:80 function"},
{(const void*)w3253, "nevadaview.js:128 function"},
{(const void*)f3288, "nevadaland.js:57 granite"},
{(const void*)w3405, "nevadacity.js:161 function"},
{(const void*)w3428, "africalittles.js:21 function"},
{(const void*)w3520, "asiaplaces.js:52 function"},
{(const void*)w3554, "asiaplaces.js:125 function"},
{(const void*)f3628, "floridaview.js:90 canal"},
{(const void*)f3918, "solid.js:39 uH"}, {(const void*)w3918, "solid.js:39 uH"},
{(const void*)w3967, "solid.js:70 f3"},
{(const void*)w3991, "solid.js:82 function"},
{(const void*)f4048, "traffic.js:27 at11"},
{(const void*)f4086, "traffic.js:377 digs"},
{(const void*)f4134, "fork.js:14 on13"},
{(const void*)w4178, "crash.js:131 function"},
{(const void*)f4213, "rival.js:12 D9"},
{(const void*)w4246, "builder.js:23 function"},
{(const void*)f4307, "builder.js:16 dreamFor"},
{(const void*)f4312, "builder.js:18 hands"},
{(const void*)w4364, "builder.js:136 price"},
{(const void*)f4460, "career.js:494 clear"},
{(const void*)w4463, "career.js:500 function"},
{(const void*)w4535, "career.js:787 function"},
{(const void*)f4557, "career.js:828 upgrade"},
{(const void*)f4595, "shopcal.js:7 page"},
{(const void*)w4651, "shoprudy.js:39 function"},
{(const void*)f4698, "shopway.js:9 aim"},
{(const void*)w4722, "shopunder.js:39 function"},
{(const void*)f4809, "shopollie.js:168 act3"}, {(const void*)w4809, "shopollie.js:168 act3"},
{(const void*)f4915, "shophome.js:106 idle3"}, {(const void*)w4915, "shophome.js:106 idle3"},
{(const void*)w5073, "shopshed.js:269 at"},
{(const void*)w5088, "shopshed.js:280 function"},
{(const void*)w5270, "shopdeal.js:68 function"},
{(const void*)w5320, "shopbig.js:34 function"},
{(const void*)f5377, "main.js:91 endTrial"},
{(const void*)w5598, "draw.js:57 layer"},
{(const void*)w5634, "draw.js:158 function"},
{(const void*)w5663, "draw.js:207 draw"},
{(const void*)w5720, "dials2.js:64 function"},
{(const void*)w5779, "dials2.js:226 back"},
{(const void*)w5855, "dials2.js:408 max"},
{(const void*)w5990, "dials.js:275 back"},
{(const void*)w6006, "dials.js:313 live"},
{(const void*)w6037, "dials.js:360 X"},
{(const void*)w6147, "form.js:45 restore"},
{(const void*)w6222, "figure.js:76 punch"},
{(const void*)w6330, "many.js:4 words"},
{(const void*)w6350, "water.js:42 wide"},
{(const void*)w6405, "germanyview.js:86 function"},
{(const void*)w6449, "germanchurches.js:36 draw"},
{(const void*)w6466, "germanydom.js:11 spikes"},
{(const void*)w6643, "germanysights.js:39 settlement"},
{(const void*)w6664, "germanysights.js:86 oldskyline"},
{(const void*)w6771, "germanyland.js:73 panes"},
{(const void*)w6791, "germanyland.js:164 function"},
{(const void*)w6814, "germanyregions.js:58 species"},
{(const void*)w6904, "europe.js:50 species"},
{(const void*)w6927, "roadfine.js:44 function"},
{(const void*)w6997, "roadfast.js:11 rnd"},
{(const void*)w7047, "roadclose.js:12 every"},
{(const void*)w7071, "roadclose.js:80 aisle"},
{(const void*)w7086, "roadroom.js:13 rate"},
{(const void*)w7208, "fauna.js:108 reach_"},
{(const void*)w7252, "roadbeasts.js:61 own2"},
{(const void*)w7516, "stationplays.js:80 function"},
{(const void*)g7528, "stationplays.js:87 function"}, {(const void*)w7528, "stationplays.js:87 function"},
{(const void*)g7540, "stationplays.js:95 function"}, {(const void*)w7540, "stationplays.js:95 function"},
{(const void*)w7553, "stationplays.js:101 function"},
{(const void*)g7569, "stationplays.js:109 function"}, {(const void*)w7569, "stationplays.js:109 function"},
{(const void*)g7617, "stationlife.js:52 out"}, {(const void*)w7617, "stationlife.js:52 out"},
{(const void*)w7700, "stationlife.js:161 before"},
{(const void*)w7779, "stationlife.js:246 packets"},
{(const void*)w7798, "stationlife.js:256 bag"},
{(const void*)w7979, "carart.js:1307 function"},
{(const void*)w8086, "roadage.js:114 function"},
{(const void*)w8217, "clouds.js:136 ask"},
{(const void*)f8342, "wild.js:146 side7"},
{(const void*)w8424, "light.js:29 function"},
{(const void*)w8458, "stills.js:20 clear"},
{(const void*)w8475, "roadview.js:56 one"},
{(const void*)w8477, "roadview.js:76 row"},
{(const void*)w8577, "herd.js:15 function"},
{(const void*)w8611, "rails.js:20 function"},
{(const void*)w8844, "japankit.js:15 sakura"},
{(const void*)f8892, "japankit.js:85 sw"},
{(const void*)w8923, "japankit.js:121 function"},
{(const void*)w8938, "japantokyo.js:22 side3"},
{(const void*)w8944, "japantokyo.js:32 nightTex"},
{(const void*)w8969, "japantokyo.js:156 suburb"},
{(const void*)f9056, "moonplace.js:42 out7"},
{(const void*)w9064, "moonstamp.js:12 on"},
{(const void*)f9108, "moonstamp.js:78 r"},
{(const void*)w9144, "moontown.js:51 hives"},
{(const void*)w9172, "moontown.js:81 orchard"},
{(const void*)w9198, "moontown.js:113 dive"},
{(const void*)w9225, "mooncity.js:16 domePlace"},
{(const void*)w9284, "mooncity.js:244 apply"},
{(const void*)f9305, "moonsights.js:15 shell5"},
{(const void*)w9329, "moonstation.js:15 leaves"},
{(const void*)w9334, "moonstation.js:37 function"},
{(const void*)w9448, "moonlockview.js:21 stage"},
{(const void*)w9486, "moonlockview.js:130 boardWord"},
{(const void*)w9496, "moon.js:23 function"},
{(const void*)w9669, "moon.js:146 function"},
{(const void*)w9782, "form3.js:87 pieces2"},
{(const void*)w9838, "loose.js:64 fly"},
{(const void*)f9888, "scene.js:71 inBri"},
{(const void*)w10033, "scene.js:226 market"},
{(const void*)w10035, "scene.js:228 at11"},
{(const void*)w10218, "alpsvillage.js:30 X"},
{(const void*)w10424, "nevadaview.js:33 prickly"},
{(const void*)w10430, "nevadaview.js:39 sage"},
{(const void*)w10649, "nevadaregions.js:31 species"},
{(const void*)w10729, "nevadasights.js:57 function"},
{(const void*)w10777, "nevadasights.js:119 granitecape"},
{(const void*)w10820, "nevadasights.js:163 function"},
{(const void*)f10844, "nevadalittles.js:23 h4"},
{(const void*)w10936, "nevadalittles.js:139 parachutes"},
{(const void*)w10949, "nevadalittles.js:158 prairiedogs"},
{(const void*)w10977, "nevadacity.js:6 atRoad"},
{(const void*)w11004, "nevadacity.js:56 canalpalace"},
{(const void*)f11031, "nevadacity.js:114 raft"},
{(const void*)w11101, "africaplants.js:32 function"},
{(const void*)w11159, "africalittles.js:37 impala"},
{(const void*)w11259, "africaview.js:26 function"},
{(const void*)w11273, "africaview.js:33 function"},
{(const void*)w11314, "africaview.js:70 function"},
{(const void*)w11460, "asiaplaces.js:142 function"},
{(const void*)w11652, "africaplaces.js:205 function"},
{(const void*)w11820, "asia.js:7 N3"},
{(const void*)w11822, "asia.js:9 flat4"},
{(const void*)w11863, "floridaview.js:9 P26"},
{(const void*)w11939, "floridaview.js:175 function"},
{(const void*)w11973, "floridaview.js:219 lounger"},
{(const void*)w12039, "floridaview.js:290 function"},
{(const void*)w12059, "floridaplaces.js:7 dark3"},
{(const void*)w12086, "floridaplaces.js:89 person3"},
{(const void*)w12236, "floridaplaces.js:296 dockers"},
{(const void*)w12258, "floridacity.js:42 terrace3"},
{(const void*)w12271, "floridacity.js:60 function"},
{(const void*)w12323, "florida.js:98 species"},
{(const void*)w12337, "dream.js:6 S12"},
{(const void*)w12513, "japanlittles.js:70 hasa"},
{(const void*)w12551, "japanlittles.js:107 jogger"},
{(const void*)w12615, "japanview.js:18 road5"},
{(const void*)w12808, "traffic.js:143 nose"},
{(const void*)w12912, "traffic.js:320 back"},
{(const void*)w12950, "traffic.js:406 lamps"},
{(const void*)w12976, "traffic.js:458 bare2"},
{(const void*)w12998, "traffic.js:482 drawbar"},
{(const void*)w13013, "traffic.js:504 function"},
{(const void*)w13119, "traffic.js:669 lid"},
{(const void*)w13129, "traffic.js:675 function"},
{(const void*)w13210, "young.js:5 R"},
{(const void*)w13255, "young.js:92 front"},
{(const void*)w13317, "young.js:718 bonnet"},
{(const void*)w13329, "street.js:5 function"},
{(const void*)w13412, "icons.js:26 knob"},
{(const void*)w13513, "cars3.js:299 front"},
{(const void*)w13579, "groupc.js:5 function"},
{(const void*)w13648, "hoods.js:80 draw"},
{(const void*)w13674, "fleet.js:5 hex7"},
{(const void*)w13688, "maker.js:18 air"},
{(const void*)w13701, "maker.js:40 paintSky"},
{(const void*)w13718, "mirror.js:22 clear"},
{(const void*)w13790, "view.js:15 shine"},
{(const void*)w13841, "view.js:108 function"},
{(const void*)f13933, "clocks.js:236 mixed"},
{(const void*)w13953, "clocks.js:287 function"},
{(const void*)w14143, "glass.js:5 constructor"},
{(const void*)w14158, "crash.js:1 bag"},
{(const void*)w14171, "shopwrecks.js:1 sack"},
{(const void*)w14246, "shopthings.js:26 function"},
{(const void*)f14570, "scene.js:630 Y"},
{(const void*)w14612, "crash.js:102 sparks"},
{(const void*)w14651, "strip.js:4 ease11"},
{(const void*)w14718, "profile.js:15 rename"},
{(const void*)f14741, "garage.js:37 settle3"}, {(const void*)w14741, "garage.js:37 settle3"},
{(const void*)w14750, "garage.js:48 function"},
{(const void*)w14885, "crowd.js:289 function"},
{(const void*)w14979, "surroundlife.js:94 function"},
{(const void*)w14988, "surroundlife.js:103 function"},
{(const void*)w15086, "surroundlife.js:202 function"},
{(const void*)w15106, "surroundlife.js:210 function"},
{(const void*)w15288, "surround.js:215 cast"},
{(const void*)w15334, "surround.js:279 spread"},
{(const void*)w15342, "surround.js:290 trains"},
{(const void*)w15387, "station.js:125 pick"},
{(const void*)w15391, "station.js:127 function"},
{(const void*)f15424, "station.js:162 D9"},
{(const void*)w15687, "tour.js:31 rare"},
{(const void*)w15848, "career.js:107 canHave"},
{(const void*)w15885, "career.js:223 function"},
{(const void*)w15914, "career.js:281 builtHorn"},
{(const void*)w15983, "career.js:452 text"},
{(const void*)w16144, "career.js:624 foeOf"},
{(const void*)w16270, "career.js:929 function"},
{(const void*)f16367, "careerrun.js:93 row7"},
{(const void*)w16387, "shopyard.js:5 dayOf4"},
{(const void*)w16442, "shopcar.js:16 coated"},
{(const void*)w16575, "shopollie.js:45 face3"},
{(const void*)w16609, "shopollie.js:105 function"},
{(const void*)w16882, "shophome.js:131 function"},
{(const void*)w16999, "shopshed.js:101 function"},
{(const void*)w17034, "shopshed.js:158 standing2"},
{(const void*)w17098, "shoplife.js:20 function"},
{(const void*)w17223, "shoplife.js:57 function"},
{(const void*)w17290, "shopsound.js:49 begin"},
{(const void*)w17322, "shop.js:38 fire4"},
{(const void*)w17347, "shop.js:59 function"},
{(const void*)w17402, "shop.js:114 function"},
{(const void*)w17409, "shopview.js:13 loose2"},
{(const void*)w17515, "shopbig.js:21 flash3"},
{(const void*)f17640, "firstplaces.js:122 tone3"},
{(const void*)w17704, "firstevening.js:83 function"},
{(const void*)f17920, "weekcard.js:55 one7"},
{(const void*)w17977, "weekcard.js:108 ptip"},
{(const void*)w18048, "weekcard.js:154 function"},
{(const void*)w18049, "weekcard.js:156 school"},
{(const void*)w18072, "weekcard.js:171 function"},
{(const void*)w18099, "weekcard.js:186 function"},
{(const void*)w18153, "careerview.js:90 function"},
{(const void*)w18157, "careerview.js:99 seen"},
{(const void*)w18183, "careerview.js:138 function"},
{(const void*)w18305, "main.js:33 function"},
{(const void*)w18327, "main.js:89 mutedHere"},
{(const void*)w18420, "main.js:242 function"},
{(const void*)w18449, "main.js:286 ask"},
{(const void*)w18455, "main.js:291 simple"},
{(const void*)w18467, "main.js:298 race"},
{(const void*)w18518, "main.js:337 simple"},
{(const void*)w18582, "main.js:407 hear"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
