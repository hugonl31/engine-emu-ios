#include "game.hpp"
// function 12098
Value w112(const Call& c) { (void)c;   const Value q2_9359 = c.fn->held_()[0]; const Value P15_9365 = c.fn->held_()[1];   
return ({ Value t1295; t1295 = ({ const Value t1296 = q2_9359; const Value t1297 = get(t1296, NM(160), SITE(615)); if (t1297.none()) goto L1294; ({ const Value t1298[] = {P15_9365}; call(t1297, t1296, t1298, uint32_t(1)); }); }); L1294: t1295; });
}
// function 19409
Value w173(const Call& c) { (void)c;   const Value key7_9772 = c.fn->held_()[0];  Value q2_9777 = c[0]; 
return Value(equal(get(q2_9777, NM(221), SITE(1075)), key7_9772));
}
// function 20238
Value w226(const Call& c) { (void)c;     Value q2_10250 = c[0]; 
return element(q2_10250, 0.0);
}
// function 24087
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const Value g_10800 = c.fn->held_()[0]; const Value lum2_10742 = c.fn->held_()[1]; const Value fill_10741 = c.fn->held_()[2]; const Value pale2_10744 = c.fn->held_()[3]; const Value own9_10801 = c.fn->held_()[4];  Value t_10802 = c[0]; Value n3_10803 = c[1]; 
return ({ const Value t4336 = g_10800; ({ const Value t4337[] = {t_10802, (less(lum2_10742, Value(0.2), 0) ? (truthy(n3_10803) ? ({ const Value t4338[] = {fill_10741, TX(358), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_10803)}; call(G.mix4_712, undefined, t4338, uint32_t(3)); }) : ({ const Value t4339[] = {fill_10741, pale2_10744, Value(0.16)}; call(G.mix4_712, undefined, t4339, uint32_t(3)); })) : ({ const Value t4340[] = {own9_10801, TX(359), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_10803)}; call(G.mix4_712, undefined, t4340, uint32_t(3)); }))}; invoke(t4336, NM(45), SITE(2417), t4337, uint32_t(2)); }); });
}
// onThings 39382
Value f444(Value c2_11716, Value f3_11717) { 
Value O2_11718 = ({ const Value t6499 = global(NM(50), SITE(4076)); ({ const Value t6500[] = {c2_11716}; invoke(t6499, NM(543), SITE(4077), t6500, uint32_t(1)); }); }); Value was_11719 = Value(object()); Value soft9_11720 = construct(global(NM(544), SITE(4078)), nullptr, uint32_t(0));

Value glows_11723 = Value(function(w448, "glows", 1, {soft9_11720}, 2));
(void)f445(TX(529), Value(function(w449, "", 0, {O2_11718, soft9_11720}, 0)), c2_11716, was_11719);
(void)f446(TX(530), glows_11723, c2_11716, O2_11718, was_11719);
(void)f446(TX(531), glows_11723, c2_11716, O2_11718, was_11719);
(void)f446(TX(532), Value(function(w451, "", 2, {}, 2)), c2_11716, O2_11718, was_11719);
{ Finally fin_6501([&] {
for (Walk t6502(listed({TX(529), TX(530), TX(531), TX(532)})); t6502.next();) { Value k_11740 = t6502.now();
if (isIn(k_11740, was_11719)) {
(void)({ const Value t6503 = element(was_11719, k_11740); put(c2_11716, k_11740, t6503); t6503; });
} else {
(void)eraseAt(c2_11716, k_11740);
}
}
});
{
(void)call(f3_11717, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// over25 39387
Value f446(Value k_11726, Value light5_11727, Value c2_11716, Value O2_11718, Value was_11719) { 
Value own9_11728 = (truthy(({ const Value t6508 = get(get(global(NM(50), SITE(4083)), NM(545), SITE(4084)), NM(546), SITE(4085)); ({ const Value t6509[] = {c2_11716, k_11726}; invoke(t6508, NM(516), SITE(4086), t6509, uint32_t(2)); }); })) ? element(c2_11716, k_11726) : null);
(void)f445(k_11726, Value(function(w447, "", 0, {own9_11728, O2_11718, k_11726, light5_11727}, 0)), c2_11716, was_11719);
return undefined;
}
// planted 39973
Value f512(Value K2_12171, Value o_12172) { Globals& G = *now_; 
if (truthy(({ const Value t7246 = get(K2_12171, NM(382), SITE(4481)); !truthy(t7246) ? t7246 : Value(({ Value t7245 = get(K2_12171, NM(382), SITE(4482)); !equal(t7245, get(o_12172, NM(493), SITE(4483))); })); }))) {
return undefined;
}
const Value t7247 = K2_12171; needObject(t7247); Value world_12173 = get(t7247, NM(500), SITE(4484)); Value land2_12174 = get(t7247, NM(104), SITE(4485)); Value PX_12175 = get(t7247, NM(592), SITE(4486)); Value PY_12176 = get(t7247, NM(593), SITE(4487)); Value f3_12177 = get(t7247, NM(116), SITE(4488)); Value dz_12178 = get(t7247, NM(587), SITE(4489)); double m3_12179 = (num(f3_12177) / num(add(get(o_12172, NM(493), SITE(4490)), dz_12178))); Value G22_12180 = ({ const Value t7248 = get(o_12172, NM(594), SITE(4491)); truthy(t7248) ? t7248 : Value(90.0); }); Value sd_12181 = ({ Value t7250 = get(world_12173, NM(492), SITE(4492)); add(t7250, ({ const Value t7249 = get(o_12172, NM(221), SITE(4493)); truthy(t7249) ? t7249 : Value(0.0); })); }); double x02_12182 = ({ Value t7255 = ({ Value t7253 = get(K2_12171, NM(103), SITE(4494)); add(t7253, Value((({ double t7252 = (num(get(get(K2_12171, NM(476), SITE(4495)), NM(7), SITE(4496))) - 40.0); (t7252 - num(({ const Value t7251[] = {get(K2_12171, NM(103), SITE(4497)), get(o_12172, NM(493), SITE(4498))}; call(PX_12175, undefined, t7251, uint32_t(2)); }))); }) / m3_12179))); }); (num(t7255) - num(({ const Value t7254 = get(o_12172, NM(62), SITE(4499)); truthy(t7254) ? t7254 : Value(0.0); }))); }); Value x12_12183 = ({ Value t7260 = ({ Value t7258 = get(K2_12171, NM(103), SITE(4500)); add(t7258, Value((({ Value t7257 = add(get(K2_12171, NM(595), SITE(4501)), Value(40.0)); (num(t7257) - num(({ const Value t7256[] = {get(K2_12171, NM(103), SITE(4502)), get(o_12172, NM(493), SITE(4503))}; call(PX_12175, undefined, t7256, uint32_t(2)); }))); }) / m3_12179))); }); add(t7260, ({ const Value t7259 = get(o_12172, NM(62), SITE(4504)); truthy(t7259) ? t7259 : Value(0.0); })); });
{ Box* g_12184 = box(Value(std::floor((x02_12182 / num(G22_12180)))));
for (bool t7261 = false;; t7261 = true) { if (t7261) { g_12184 = box(g_12184->v); (g_12184->v = Value((num(g_12184->v) + 1.0)));
 } if (!less(Value((num(g_12184->v) * num(G22_12180))), x12_12183, 2)) break;
{
double A3_12185 = (num(g_12184->v) * num(G22_12180)); double mid6_12186 = (A3_12185 + (num(G22_12180) / 2.0));
if (truthy(({ const bool t7272 = ((({ Value t7264 = ({ const Value t7262[] = {sd_12181, Value(1650.0), g_12184->v}; call(G.hash_268, undefined, t7262, uint32_t(3)); }); less(t7264, ({ const Value t7263 = get(o_12172, NM(87), SITE(4505)); !t7263.none() ? t7263 : Value(0.7); }), 1); }) && !truthy(({ Value t7266; t7266 = ({ const Value t7267 = o_12172; const Value t7268 = get(t7267, NM(596), SITE(4506)); if (t7268.none()) goto L7265; ({ const Value t7269[] = {g_12184->v}; call(t7268, t7267, t7269, uint32_t(1)); }); }); L7265: t7266; }))) || less(({ const Value t7270 = world_12173; ({ const Value t7271[] = {Value(mid6_12186), Value(function(w513, "", 1, {o_12172}, 2))}; invoke(t7270, NM(267), SITE(4507), t7271, uint32_t(2)); }); }), Value(0.8), 0)); t7272 ? Value(t7272) : get(K2_12171, NM(503), SITE(4508)); }))) {
continue;
}
if (truthy(({ const bool t7275 = !truthy(get(o_12172, NM(487), SITE(4509))); !t7275 ? Value(t7275) : ({ const Value t7273 = get(K2_12171, NM(450), SITE(4510)); ({ const Value t7274[] = {Value(function(w514, "", 1, {Value(A3_12185), G22_12180}, 2))}; invoke(t7273, NM(73), SITE(4511), t7274, uint32_t(1)); }); }); }))) {
continue;
}
double n3_12187 = std::floor(({ double t7277 = (num(G22_12180) - num(({ const Value t7276 = get(o_12172, NM(359), SITE(4512)); !t7276.none() ? t7276 : Value(8.0); }))); (t7277 / num(get(o_12172, NM(597), SITE(4513)))); })); Value l_12188 = Value(array()); Value y02_12189 = ({ const Value t7278 = land2_12174; ({ const Value t7279[] = {Value(A3_12185), get(o_12172, NM(493), SITE(4514))}; invoke(t7278, NM(81), SITE(4515), t7279, uint32_t(2)); }); }); Value y12_12190 = ({ const Value t7280 = land2_12174; ({ const Value t7281[] = {Value(mid6_12186), get(o_12172, NM(493), SITE(4516))}; invoke(t7280, NM(81), SITE(4517), t7281, uint32_t(2)); }); }); Value y2_12191 = ({ const Value t7282 = land2_12174; ({ const Value t7283[] = {add(Value(A3_12185), G22_12180), get(o_12172, NM(493), SITE(4518))}; invoke(t7282, NM(81), SITE(4519), t7283, uint32_t(2)); }); });
{ double e_12194 = 0.0;
for (; (e_12194 < n3_12187); (e_12194 = (e_12194 + 1.0))) {
{
double X_12195 = ({ double t7287 = (A3_12185 + (num(({ const Value t7285 = get(o_12172, NM(359), SITE(4520)); !t7285.none() ? t7285 : Value(8.0); })) / 2.0)); (t7287 + ({ double t7286 = (e_12194 + 0.5); (t7286 * num(get(o_12172, NM(597), SITE(4521)))); })); }); Value x_12196 = ({ const Value t7288[] = {Value(X_12195), get(o_12172, NM(493), SITE(4522))}; call(PX_12175, undefined, t7288, uint32_t(2)); });
if ((((less(x_12196, Value(({ double t7290 = (num(get(get(K2_12171, NM(476), SITE(4523)), NM(7), SITE(4524))) - 30.0); (t7290 - (num(({ const Value t7289 = get(o_12172, NM(62), SITE(4525)); truthy(t7289) ? t7289 : Value(12.0); })) * m3_12179)); })), 0) || less(x_12196, ({ Value t7292 = add(get(K2_12171, NM(595), SITE(4526)), Value(30.0)); add(t7292, Value((num(({ const Value t7291 = get(o_12172, NM(62), SITE(4527)); truthy(t7291) ? t7291 : Value(12.0); })) * m3_12179))); }), 1)) || (less(get(o_12172, NM(493), SITE(4528)), Value(100.0), 0) && !truthy(({ const Value t7293 = K2_12171; ({ const Value t7294[] = {Value(X_12195), Value(26.0)}; invoke(t7293, NM(598), SITE(4529), t7294, uint32_t(2)); }); })))) || less(({ const Value t7295 = land2_12174; ({ const Value t7296[] = {Value(X_12195), get(o_12172, NM(493), SITE(4530))}; invoke(t7295, NM(599), SITE(4531), t7296, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_12197 = ((X_12195 - A3_12185) / num(G22_12180)); Value H7_12198 = ((u_12197 < 0.5) ? ({ const Value t7297[] = {y02_12189, y12_12190, Value((u_12197 * 2.0))}; call(G.mix3_265, undefined, t7297, uint32_t(3)); }) : ({ const Value t7298[] = {y12_12190, y2_12191, Value(((u_12197 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t7298, uint32_t(3)); }));
(void)({ const Value t7299 = l_12188; ({ const Value t7300[] = {made(SHAPE(74), {x_12196, add(({ const Value t7301[] = {H7_12198, get(o_12172, NM(493), SITE(4532))}; call(PY_12176, undefined, t7301, uint32_t(2)); }), Value(1.5)), Value(X_12195), Value(e_12194), ({ const Value t7302[] = {sd_12181, g_12184->v, Value(e_12194)}; call(G.hash_268, undefined, t7302, uint32_t(3)); })})}; invoke(t7299, NM(2), SITE(4533), t7300, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_12188, SITE(4534)))) {
(void)({ const Value t7303 = o_12172; ({ const Value t7304[] = {K2_12171, l_12188, made(SHAPE(75), {Value(m3_12179), get(o_12172, NM(493), SITE(4535)), g_12184->v, Value(function(w515, "r", 1, {sd_12181, Value(reinterpret_cast<uint64_t>(g_12184), 0)}, 2)), ({ const Value t7305 = K2_12171; ({ const Value t7306[] = {({ const Value t7307 = K2_12171; ({ const Value t7308[] = {get(K2_12171, NM(49), SITE(4536)), get(get(K2_12171, NM(207), SITE(4537)), NM(579), SITE(4538)), ({ const Value t7309 = K2_12171; ({ const Value t7310[] = {get(o_12172, NM(493), SITE(4539))}; invoke(t7309, NM(589), SITE(4540), t7310, uint32_t(1)); }); })}; invoke(t7307, NM(556), SITE(4541), t7308, uint32_t(3)); }); }), Value(0.5)}; invoke(t7305, NM(555), SITE(4542), t7306, uint32_t(2)); }); }), Value(function(w516, "fill", 1, {K2_12171, o_12172}, 2))})}; invoke(t7303, NM(451), SITE(4543), t7304, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// Y 42683
double f586(Value b_12837, Value y_12802, Value m3_12803) { 
return (num(y_12802) - (num(b_12837) * num(m3_12803)));
}
// function 44622
Value w621(const Call& c) { (void)c;   const Value a2_13121 = c.fn->held_()[0]; Box* x_13147 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_13122 = num(c.fn->held_()[2]);  const Value t9336 = listOf(c[0]); Value u_13150 = element(t9336, 0.0); Value v_13151 = element(t9336, 1.0); 
return listed({add(add(a2_13121, x_13147->v), u_13150), add(Value(b_13122), v_13151)});
}
// code 48599
Value f768(Value t_13925) { 
return ({ const Value t10821 = ({ Arr* t10820 = array(1); spread(t10820, t_13925); Value{t10820}; }); ({ const Value t10822[] = {Value(function(w769, "", 2, {}, 2)), Value(7.0)}; invoke(t10821, NM(132), SITE(6759), t10822, uint32_t(2)); }); });
}
// wheel 49618
Value f842(Value c2_14312, Value o_14313, Value q2_14314, Value x_14315, Value r4_14316, Value m3_14317, Value w_14318, Value T6_14319, Value metal_14320, Value roll5_14321) { Globals& G = *now_; 
Value al_14322 = get(c2_14312, NM(30), SITE(7195)); double turn8_14323 = ((-num(roll5_14321)) / num(r4_14316)); Value sp_14324 = ({ const Value t11353[] = {Value(1.0), Value(((num(({ const Value t11354 = get(o_14313, NM(412), SITE(7196)); truthy(t11354) ? t11354 : Value(0.0); })) / num(r4_14316)) / 0.75))}; call(G.min_1535, undefined, t11353, uint32_t(2)); });
if (truthy(get(q2_14314, NM(162), SITE(7197)))) {
{
(void)({ const Value t11356 = ({ const Value t11355[] = {TX(652)}; call(T6_14319, undefined, t11355, uint32_t(1)); }); set(c2_14312, NM(289), t11356, SITE(7198)); t11356; });
(void)({ const Value t11358 = ({ const Value t11357[] = {Value(0.035), w_14318}; call(G.max_1536, undefined, t11357, uint32_t(2)); }); set(c2_14312, NM(290), t11358, SITE(7199)); t11358; });
(void)({ const Value t11359 = c2_14312; invoke(t11359, NM(119), SITE(7200), nullptr, uint32_t(0)); });
(void)({ const Value t11360 = c2_14312; ({ const Value t11361[] = {x_14315, r4_14316, Value((num(r4_14316) - 0.018)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11360, NM(275), SITE(7201), t11361, uint32_t(5)); }); });
(void)({ const Value t11362 = c2_14312; invoke(t11362, NM(291), SITE(7202), nullptr, uint32_t(0)); });
if ((less(m3_14317, Value(7.0), 1) && less(sp_14324, Value(1.0), 0))) {
{
(void)({ const Value t11363 = metal_14320; set(c2_14312, NM(289), t11363, SITE(7203)); t11363; });
(void)({ const double t11364 = (num(w_14318) * 0.6); set(c2_14312, NM(290), Value(t11364), SITE(7204)); t11364; });
(void)({ const double t11366 = ({ double t11365 = (num(al_14322) * 0.5); (t11365 * (1.0 - num(sp_14324))); }); set(c2_14312, NM(30), Value(t11366), SITE(7205)); t11366; });
(void)({ const Value t11367 = c2_14312; invoke(t11367, NM(119), SITE(7206), nullptr, uint32_t(0)); });
{ double e_14331 = 0.0;
for (; (e_14331 < 9.0); (e_14331 = (e_14331 + 1.0))) {
{
double t_14332 = ((({ double t11369 = e_14331; (t11369 * G.TAU13_1534); }) / 9.0) + turn8_14323);
(void)({ const Value t11370 = c2_14312; ({ const Value t11371[] = {x_14315, r4_14316}; invoke(t11370, NM(326), SITE(7207), t11371, uint32_t(2)); }); });
(void)({ const Value t11372 = c2_14312; ({ const Value t11373[] = {add(x_14315, Value(((num(({ const Value t11374[] = {Value(t_14332)}; call(G.cos_1540, undefined, t11374, uint32_t(1)); })) * num(r4_14316)) * 0.95))), add(r4_14316, Value(((num(({ const Value t11375[] = {Value(t_14332)}; call(G.sin_1539, undefined, t11375, uint32_t(1)); })) * num(r4_14316)) * 0.95)))}; invoke(t11372, NM(276), SITE(7208), t11373, uint32_t(2)); }); });
}
} }
(void)({ const Value t11376 = c2_14312; invoke(t11376, NM(291), SITE(7209), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11377 = al_14322; set(c2_14312, NM(30), t11377, SITE(7210)); t11377; });
return undefined;
}
}
(void)f843(r4_14316, ({ const Value t11378[] = {TX(413)}; call(T6_14319, undefined, t11378, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
if (less(m3_14317, Value(7.0), 2)) {
return undefined;
}
(void)({ double t11380 = (num(r4_14316) * 0.93); f843(Value(t11380), ({ const Value t11379[] = {TX(653)}; call(T6_14319, undefined, t11379, uint32_t(1)); }), c2_14312, x_14315, r4_14316); });
Value deep4_14326 = ({ const Value t11386 = ({ const Value t11384 = ({ const Value t11383 = ({ const Value t11381 = get(q2_14314, NM(795), SITE(7211)); truthy(t11381) ? t11381 : get(q2_14314, NM(798), SITE(7212)); }); truthy(t11383) ? t11383 : Value((less(lengthOf(get(q2_14314, NM(4), SITE(7213)), SITE(7214)), Value(2.0), 1) && !({ Value t11382 = get(o_14313, NM(152), SITE(7215)); isIn(t11382, G.RIDER_1570); }))); }); truthy(t11384) ? t11384 : Value((less(get(q2_14314, NM(227), SITE(7216)), Value(2.9), 1) && less(r4_14316, Value(0.36), 1))); }); truthy(t11386) ? t11386 : Value((less(r4_14316, Value(0.44), 3) && (({ Value t11385 = get(q2_14314, NM(166), SITE(7217)); (num(t11385) - num(get(q2_14314, NM(158), SITE(7218)))); }) > 5.8))); }); Value steel_14327 = ({ const Value t11387 = G.STEEL3_1553; ({ const Value t11388[] = {get(o_14313, NM(152), SITE(7219))}; invoke(t11387, NM(84), SITE(7220), t11388, uint32_t(1)); }); }); Value moto2_14328 = get(q2_14314, NM(294), SITE(7221));
if (truthy(deep4_14326)) {
{
double R6_14333 = (num(r4_14316) * (truthy(get(q2_14314, NM(795), SITE(7222))) ? 0.56 : 0.6));
(void)f843(Value(R6_14333), ({ const Value t11389[] = {(truthy(get(q2_14314, NM(795), SITE(7223))) ? TX(654) : TX(655))}; call(T6_14319, undefined, t11389, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
(void)f843(Value((R6_14333 * 0.8)), ({ const Value t11390[] = {TX(656)}; call(T6_14319, undefined, t11390, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
(void)f843(Value((R6_14333 * 0.52)), ({ const Value t11391[] = {TX(657)}; call(T6_14319, undefined, t11391, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
if (less(sp_14324, Value(1.0), 0)) {
{
(void)({ const double t11392 = (num(al_14322) * (1.0 - num(sp_14324))); set(c2_14312, NM(30), Value(t11392), SITE(7224)); t11392; });
(void)({ const Value t11394 = ({ const Value t11393[] = {TX(395)}; call(T6_14319, undefined, t11393, uint32_t(1)); }); set(c2_14312, NM(27), t11394, SITE(7225)); t11394; });
(void)({ const Value t11395 = c2_14312; invoke(t11395, NM(119), SITE(7226), nullptr, uint32_t(0)); });
{ double e_14334 = 0.0;
for (; (e_14334 < 8.0); (e_14334 = (e_14334 + 1.0))) {
{
double t_14335 = ((({ double t11397 = e_14334; (t11397 * G.TAU13_1534); }) / 8.0) + turn8_14323); Value a2_14336 = add(x_14315, Value(((num(({ const Value t11398[] = {Value(t_14335)}; call(G.cos_1540, undefined, t11398, uint32_t(1)); })) * R6_14333) * 0.4))); Value b_14337 = add(r4_14316, Value(((num(({ const Value t11399[] = {Value(t_14335)}; call(G.sin_1539, undefined, t11399, uint32_t(1)); })) * R6_14333) * 0.4)));
(void)({ const Value t11400 = c2_14312; ({ const Value t11401[] = {add(a2_14336, Value((R6_14333 * 0.07))), b_14337}; invoke(t11400, NM(326), SITE(7227), t11401, uint32_t(2)); }); });
(void)({ const Value t11402 = c2_14312; ({ const Value t11403[] = {a2_14336, b_14337, Value((R6_14333 * 0.07)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11402, NM(275), SITE(7228), t11403, uint32_t(5)); }); });
}
} }
(void)({ const Value t11404 = c2_14312; invoke(t11404, NM(204), SITE(7229), nullptr, uint32_t(0)); });
(void)({ const Value t11405 = al_14322; set(c2_14312, NM(30), t11405, SITE(7230)); t11405; });
}
}
(void)f843(Value((R6_14333 * 0.2)), ({ const Value t11406[] = {TX(658)}; call(T6_14319, undefined, t11406, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
}
} else {
if (truthy(steel_14327)) {
{
double R6_14338 = (num(r4_14316) * 0.64);
(void)f843(Value(R6_14338), ({ const Value t11407[] = {TX(659)}; call(T6_14319, undefined, t11407, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
(void)f843(Value((R6_14338 * 0.86)), ({ const Value t11408[] = {TX(660)}; call(T6_14319, undefined, t11408, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
if (less(sp_14324, Value(1.0), 0)) {
{
(void)({ const double t11409 = (num(al_14322) * (1.0 - num(sp_14324))); set(c2_14312, NM(30), Value(t11409), SITE(7231)); t11409; });
(void)({ const Value t11411 = ({ const Value t11410[] = {TX(395)}; call(T6_14319, undefined, t11410, uint32_t(1)); }); set(c2_14312, NM(27), t11411, SITE(7232)); t11411; });
(void)({ const Value t11412 = c2_14312; invoke(t11412, NM(119), SITE(7233), nullptr, uint32_t(0)); });
{ double e_14339 = 0.0;
for (; (e_14339 < 10.0); (e_14339 = (e_14339 + 1.0))) {
{
double t_14340 = ((({ double t11414 = e_14339; (t11414 * G.TAU13_1534); }) / 10.0) + turn8_14323); Value a2_14341 = add(x_14315, Value(((num(({ const Value t11415[] = {Value(t_14340)}; call(G.cos_1540, undefined, t11415, uint32_t(1)); })) * R6_14338) * 0.68))); Value b_14342 = add(r4_14316, Value(((num(({ const Value t11416[] = {Value(t_14340)}; call(G.sin_1539, undefined, t11416, uint32_t(1)); })) * R6_14338) * 0.68)));
(void)({ const Value t11417 = c2_14312; ({ const Value t11418[] = {add(a2_14341, Value((R6_14338 * 0.1))), b_14342}; invoke(t11417, NM(326), SITE(7234), t11418, uint32_t(2)); }); });
(void)({ const Value t11419 = c2_14312; ({ const Value t11420[] = {a2_14341, b_14342, Value((R6_14338 * 0.1)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11419, NM(275), SITE(7235), t11420, uint32_t(5)); }); });
}
} }
(void)({ const Value t11421 = c2_14312; invoke(t11421, NM(204), SITE(7236), nullptr, uint32_t(0)); });
(void)({ const Value t11422 = al_14322; set(c2_14312, NM(30), t11422, SITE(7237)); t11422; });
}
}
(void)f843(Value((R6_14338 * 0.36)), ({ const Value t11423[] = {TX(661)}; call(T6_14319, undefined, t11423, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
}
} else {
{
double R6_14343 = (num(r4_14316) * (truthy(moto2_14328) ? 0.7 : 0.68)); double n3_14344 = (truthy(moto2_14328) ? 6.0 : (less(({ const Value t11424[] = {Value(double(i32(num(get(o_14313, NM(80), SITE(7238)))) | i32(0.0))), Value(54.0)}; call(G.hash_268, undefined, t11424, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f843(Value(R6_14343), ({ const Value t11425[] = {TX(662)}; call(T6_14319, undefined, t11425, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
if (less(sp_14324, Value(0.0), 1)) {
{
(void)({ const double t11426 = (num(al_14322) * num(sp_14324)); set(c2_14312, NM(30), Value(t11426), SITE(7239)); t11426; });
(void)f843(Value(R6_14343), ({ const Value t11427[] = {TX(663)}; call(T6_14319, undefined, t11427, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
}
}
(void)({ const double t11428 = (num(al_14322) * (1.0 - num(sp_14324))); set(c2_14312, NM(30), Value(t11428), SITE(7240)); t11428; });
(void)({ const Value t11430 = ({ const Value t11429[] = {TX(664)}; call(T6_14319, undefined, t11429, uint32_t(1)); }); set(c2_14312, NM(289), t11430, SITE(7241)); t11430; });
(void)({ const double t11431 = (R6_14343 * ((n3_14344 > 6.0) ? 0.13 : 0.24)); set(c2_14312, NM(290), Value(t11431), SITE(7242)); t11431; });
(void)({ const Value t11432 = c2_14312; invoke(t11432, NM(119), SITE(7243), nullptr, uint32_t(0)); });
if (less(sp_14324, Value(1.0), 0)) {
{ double e_14345 = 0.0;
for (; (e_14345 < n3_14344); (e_14345 = (e_14345 + 1.0))) {
{
double t_14346 = ((({ double t11434 = e_14345; (t11434 * G.TAU13_1534); }) / n3_14344) + turn8_14323);
(void)({ const Value t11435 = c2_14312; ({ const Value t11436[] = {add(x_14315, Value(((num(({ const Value t11437[] = {Value(t_14346)}; call(G.cos_1540, undefined, t11437, uint32_t(1)); })) * R6_14343) * 0.15))), add(r4_14316, Value(((num(({ const Value t11438[] = {Value(t_14346)}; call(G.sin_1539, undefined, t11438, uint32_t(1)); })) * R6_14343) * 0.15)))}; invoke(t11435, NM(326), SITE(7244), t11436, uint32_t(2)); }); });
(void)({ const Value t11439 = c2_14312; ({ const Value t11440[] = {add(x_14315, Value(((num(({ const Value t11441[] = {Value(t_14346)}; call(G.cos_1540, undefined, t11441, uint32_t(1)); })) * R6_14343) * 0.92))), add(r4_14316, Value(((num(({ const Value t11442[] = {Value(t_14346)}; call(G.sin_1539, undefined, t11442, uint32_t(1)); })) * R6_14343) * 0.92)))}; invoke(t11439, NM(276), SITE(7245), t11440, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t11443 = c2_14312; invoke(t11443, NM(291), SITE(7246), nullptr, uint32_t(0)); });
(void)({ const Value t11444 = al_14322; set(c2_14312, NM(30), t11444, SITE(7247)); t11444; });
(void)({ const double t11445 = (R6_14343 * 0.11); set(c2_14312, NM(290), Value(t11445), SITE(7248)); t11445; });
(void)({ const Value t11446 = c2_14312; invoke(t11446, NM(119), SITE(7249), nullptr, uint32_t(0)); });
(void)({ const Value t11447 = c2_14312; ({ const Value t11448[] = {x_14315, r4_14316, Value((R6_14343 * 0.95)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11447, NM(275), SITE(7250), t11448, uint32_t(5)); }); });
(void)({ const Value t11449 = c2_14312; invoke(t11449, NM(291), SITE(7251), nullptr, uint32_t(0)); });
(void)f843(Value((R6_14343 * 0.2)), ({ const Value t11450[] = {TX(665)}; call(T6_14319, undefined, t11450, uint32_t(1)); }), c2_14312, x_14315, r4_14316);
}
}
}
return undefined;
}
// umbrella 57455
Value w999(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value S44_15334 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
return ({ Value t14033 = listed({listed({x_15337, Value((num(y_15338) - 0.06))}), listed({add(element(S44_15334, 0.0), Value(0.04)), add(element(S44_15334, 1.0), Value(0.8))})}); f964(t14033, 0.025, ({ const Value t14032[] = {TX(520)}; call(tint4_15329, undefined, t14032, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
}
// g 60298
Value w1144(const Call& c) { (void)c;   const Value c2_16160 = c.fn->held_()[0];  Value i_16236 = c[0]; Value p_16237 = restArgs(c, 1); 
return ({ const Value t17563 = c2_16160; const Value t17564 = element(t17563, i_16236); ({ Arr* t17565 = array(1); spread(t17565, ({ const Value t17566 = p_16237; invoke(t17566, NM(212), SITE(11050), nullptr, uint32_t(0)); })); const Value t17565r = call(t17564, t17563, t17565->a, uint32_t(t17565->n)); keep(t17565); t17565r; }); });
}
// function 61693
Value w1191(const Call& c) { (void)c;   const Value c2_16510 = c.fn->held_()[0]; const Value G22_16523 = c.fn->held_()[1]; const double light5_16591 = num(c.fn->held_()[2]); const Value css12_16511 = c.fn->held_()[3]; const Value I2_16526 = c.fn->held_()[4]; const Value T6_16504 = c.fn->held_()[5]; const Value n3_16516 = c.fn->held_()[6];  Value l_16592 = c[0]; Value k_16593 = c[1]; 
if (!truthy(lengthOf(l_16592, SITE(11824)))) {
return undefined;
}
(void)({ const Value t18691 = c2_16510; invoke(t18691, NM(119), SITE(11825), nullptr, uint32_t(0)); });
for (Walk t18692(l_16592); t18692.next();) { Value e_16594 = t18692.now();
(void)({ const Value t18693 = c2_16510; ({ Arr* t18694 = array(1); spread(t18694, e_16594); const Value t18694r = invoke(t18693, NM(120), SITE(11826), t18694->a, uint32_t(t18694->n)); keep(t18694); t18694r; }); });
}
(void)({ const Value t18697 = f1180(({ const Value t18695 = element(G22_16523, k_16593); ({ const Value t18696[] = {Value(function(w1192, "", 1, {Value(light5_16591)}, 2))}; invoke(t18695, NM(16), SITE(11827), t18696, uint32_t(1)); }); }), undefined, css12_16511, I2_16526, T6_16504, n3_16516); set(c2_16510, NM(27), t18697, SITE(11828)); t18697; });
(void)({ const Value t18698 = c2_16510; invoke(t18698, NM(204), SITE(11829), nullptr, uint32_t(0)); });
(void)({ const double t18699 = 0.0; set(l_16592, NM(82), Value(t18699), SITE(11830)); t18699; });
return undefined;
}
// function 63858
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17340 = c.fn->held_()[0]; const Value a2_17348 = c.fn->held_()[1]; const Value home2_17349 = c.fn->held_()[2];  
{ double i_17350 = 0.0;
for (; ({ double t20426 = i_17350; less(Value(t20426), ({ const Value t20424 = S44_17340; ({ const Value t20425[] = {Value(4.0), Value(6.0)}; invoke(t20424, NM(1128), SITE(12886), t20425, uint32_t(2)); }); }), 0); }); (i_17350 = (i_17350 + 1.0))) {
{
(void)(co_await Each{({ const Value t20427 = S44_17340; ({ const Value t20428[] = {({ const Value t20429 = S44_17340; ({ const Value t20430[] = {Value(0.4), Value(2.6)}; invoke(t20429, NM(126), SITE(12887), t20430, uint32_t(2)); }); })}; invoke(t20427, NM(1069), SITE(12888), t20428, uint32_t(1)); }); })});
Value n3_17351 = ({ const Value t20431 = S44_17340; ({ const Value t20432[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20431, NM(1128), SITE(12889), t20432, uint32_t(3)); }); });
{ double e_17352 = 0.0;
for (; less(Value(e_17352), n3_17351, 0); (e_17352 = (e_17352 + 1.0))) {
(void)(co_await Each{({ const Value t20434[] = {S44_17340, a2_17348, Value(({ double t20439 = (num(home2_17349) - 0.3); Jmax(t20439, ({ Value t20438 = add(home2_17349, Value(0.45)); Jmin(num(t20438), num(({ Value t20437 = get(a2_17348, NM(7), SITE(12890)); add(t20437, ({ const Value t20435 = S44_17340; ({ const Value t20436[] = {Value((-0.5)), Value(0.5)}; invoke(t20435, NM(126), SITE(12891), t20436, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t20440 = S44_17340; ({ const Value t20441[] = {Value(0.16), Value(0.42)}; invoke(t20440, NM(126), SITE(12892), t20441, uint32_t(2)); }); })}; call(G.hop_7485, undefined, t20434, uint32_t(5)); })});
} }
if (truthy(({ const Value t20442 = S44_17340; ({ const Value t20443[] = {Value(0.4)}; invoke(t20442, NM(124), SITE(12893), t20443, uint32_t(1)); }); }))) {
{
(void)({ const double t20444 = 1.0; set(a2_17348, NM(990), Value(t20444), SITE(12894)); t20444; });
(void)(co_await Each{({ const Value t20445 = S44_17340; ({ const Value t20446[] = {({ const Value t20447 = S44_17340; ({ const Value t20448[] = {Value(1.0), Value(2.0)}; invoke(t20447, NM(126), SITE(12895), t20448, uint32_t(2)); }); })}; invoke(t20445, NM(1069), SITE(12896), t20446, uint32_t(1)); }); })});
(void)({ const double t20449 = 0.0; set(a2_17348, NM(990), Value(t20449), SITE(12897)); t20449; });
}
}
if (truthy(({ const Value t20450 = S44_17340; ({ const Value t20451[] = {Value(0.35)}; invoke(t20450, NM(124), SITE(12898), t20451, uint32_t(1)); }); }))) {
(void)({ const Value t20452 = S44_17340; ({ const Value t20453[] = {TX(1142), Value((-24.0)), a2_17348, Value(0.0)}; invoke(t20452, NM(1113), SITE(12899), t20453, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63933
Value w1340(const Call& c) { (void)c;     Value a2_17369 = c[0]; 
return ({ const Value t20570 = a2_17369; ({ const Value t20571[] = {Value(1.0), made(SHAPE(270), {Value(1.7)})}; invoke(t20570, NM(143), SITE(12978), t20571, uint32_t(2)); }); });
}
// function 64220
Value w1397(const Call& c) { (void)c;     Value b_17485 = c[0]; 
return ({ const Value t21208 = b_17485; ({ const Value t21209[] = {Value(1.0)}; invoke(t21208, NM(143), SITE(13403), t21209, uint32_t(1)); }); });
}
// function 64293
static Sleeper g1408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17505 = c[0]; 
Value a2_17506 = ({ const Value t21374 = S44_17505; ({ const Value t21375[] = {TX(1131), TX(13)}; invoke(t21374, NM(1129), SITE(13514), t21375, uint32_t(2)); }); });
(void)({ const Value t21376 = TX(1123); set(a2_17506, NM(84), t21376, SITE(13515)); t21376; });
(void)(co_await Each{({ const Value t21377 = a2_17506; ({ const Value t21378[] = {get(S44_17505, NM(7), SITE(13516)), get(S44_17505, NM(493), SITE(13517))}; invoke(t21377, NM(1127), SITE(13518), t21378, uint32_t(2)); }); })});
(void)({ const double t21379 = 1.0; set(a2_17506, NM(370), Value(t21379), SITE(13519)); t21379; });
(void)(co_await Each{({ const Value t21380 = a2_17506; ({ const Value t21381[] = {TX(1122), ({ const Value t21382 = S44_17505; ({ const Value t21383[] = {Value(4.0), Value(7.0)}; invoke(t21382, NM(126), SITE(13520), t21383, uint32_t(2)); }); }), made(SHAPE(181), {TX(1123)})}; invoke(t21380, NM(1131), SITE(13521), t21381, uint32_t(3)); }); })});
Value g_17507 = ({ const Value t21384 = S44_17505; ({ const Value t21385[] = {TX(1451), null, made(SHAPE(290), {add(get(S44_17505, NM(7), SITE(13522)), Value(9.0)), Value((num(get(S44_17505, NM(493), SITE(13523))) - 0.1)), Value(5.5), Value((-1.0)), TX(1452)})}; invoke(t21384, NM(1130), SITE(13524), t21385, uint32_t(3)); }); });
(void)({ const Value t21386 = S44_17505; ({ const Value t21387[] = {(equal(get(get(S44_17505, NM(219), SITE(13525)), NM(104), SITE(13526)), TX(49)) ? TX(1453) : TX(1454)), Value((-12.0)), g_17507}; invoke(t21386, NM(1113), SITE(13527), t21387, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21388 = g_17507; ({ const Value t21389[] = {add(get(S44_17505, NM(7), SITE(13528)), Value(0.3)), Value(1.4), made(SHAPE(291), {Value(true), Value(false), Value(6.0)})}; invoke(t21388, NM(1146), SITE(13529), t21389, uint32_t(3)); }); })});
(void)({ const Value t21390 = ({ 0.0; undefined; }); set(a2_17506, NM(84), t21390, SITE(13530)); t21390; });
(void)({ const Value t21391 = S44_17505; ({ const Value t21392[] = {({ const Value t21393 = a2_17506; ({ const Value t21394[] = {TX(1455), Value(2.2)}; invoke(t21393, NM(1131), SITE(13531), t21394, uint32_t(2)); }); })}; invoke(t21391, NM(453), SITE(13532), t21392, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21395 = g_17507; ({ const Value t21396[] = {Value((num(get(S44_17505, NM(7), SITE(13533))) - 11.0)), Value(7.0), made(SHAPE(291), {Value(true), Value(false), Value(6.5)})}; invoke(t21395, NM(1146), SITE(13534), t21396, uint32_t(3)); }); })});
(void)({ const bool t21397 = true; set(g_17507, NM(1135), Value(t21397), SITE(13535)); t21397; });
(void)(co_await Each{({ const Value t21398 = a2_17506; ({ const Value t21399[] = {TX(1382), Value(1.6)}; invoke(t21398, NM(1131), SITE(13536), t21399, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21400 = a2_17506; ({ const Value t21401[] = {TX(1379), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21400, NM(1131), SITE(13537), t21401, uint32_t(3)); }); })});
if (truthy(({ const Value t21402 = S44_17505; ({ const Value t21403[] = {Value(0.5)}; invoke(t21402, NM(124), SITE(13538), t21403, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21404 = a2_17506; ({ const Value t21405[] = {Value(9.0)}; invoke(t21404, NM(636), SITE(13539), t21405, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t21406 = a2_17506; ({ const Value t21407[] = {Value(1.0)}; invoke(t21406, NM(143), SITE(13540), t21407, uint32_t(1)); }); })});
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64523
Value w1445(const Call& c) { (void)c;   const Value s2_17584 = c.fn->held_()[0]; const Value S44_17579 = c.fn->held_()[1];  Value a2_17585 = c[0]; 
return (equal(a2_17585, s2_17584) ? ({ const Value t21844 = a2_17585; ({ const Value t21845[] = {TX(1184), Value(8.0), made(SHAPE(181), {TX(1448)})}; invoke(t21844, NM(1131), SITE(13860), t21845, uint32_t(3)); }); }) : ({ const Value t21846 = a2_17585; ({ const Value t21847[] = {({ const Value t21848 = S44_17579; ({ const Value t21849[] = {TX(1428), TX(1427), TX(1179), TX(1382)}; invoke(t21848, NM(1128), SITE(13861), t21849, uint32_t(4)); }); }), Value(8.0)}; invoke(t21846, NM(1131), SITE(13862), t21847, uint32_t(2)); }); }));
}
// takeAway 64998
static Sleeper g1524(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17752 = c[0]; Value c2_17753 = c[1]; Value l_17754 = c[2]; Value v_17755 = c[3]; 
(void)(co_await Each{({ const Value t22859 = S44_17752; ({ Arr* t22860 = array(2); spread(t22860, ({ const Value t22861 = l_17754; ({ const Value t22862[] = {Value(function(w1525, "", 2, {S44_17752, v_17755}, 2))}; invoke(t22861, NM(16), SITE(14542), t22862, uint32_t(1)); }); })); t22860->push(({ const Value t22863 = Value(function(w1527, "", 0, {c2_17753, v_17755}, 0)); call(t22863, undefined, nullptr, uint32_t(0)); })); const Value t22860r = invoke(t22859, NM(292), SITE(14543), t22860->a, uint32_t(t22860->n)); keep(t22860); t22860r; }); })});
(void)({ const Value t22864 = S44_17752; ({ const Value t22865[] = {TX(1519), Value((-12.0)), v_17755}; invoke(t22864, NM(1113), SITE(14544), t22865, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22866 = c2_17753; ({ const Value t22867[] = {TX(1183), Value(3.5), made(SHAPE(181), {TX(498)})}; invoke(t22866, NM(1131), SITE(14545), t22867, uint32_t(3)); }); })});
(void)({ const Value t22868 = S44_17752; ({ const Value t22869[] = {TX(1520), Value((-18.0)), c2_17753}; invoke(t22868, NM(1113), SITE(14546), t22869, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22870 = v_17755; ({ const Value t22871[] = {c2_17753, Value(0.2)}; invoke(t22870, NM(1138), SITE(14547), t22871, uint32_t(2)); }); })});
(void)({ const Value t22872 = v_17755; invoke(t22872, NM(1139), SITE(14548), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22873 = S44_17752; ({ const Value t22874[] = {Value(1.4)}; invoke(t22873, NM(1069), SITE(14549), t22874, uint32_t(1)); }); })});
if (!truthy(get(v_17755, NM(98), SITE(14550)))) {
(void)({ const Value t22876 = ({ const Value t22875[] = {S44_17752, TX(1515), v_17755, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t22875, uint32_t(4)); }); set(v_17755, NM(98), t22876, SITE(14551)); t22876; });
}
(void)({ const Value t22877 = S44_17752; ({ const Value t22878[] = {TX(1185), Value((-12.0)), v_17755}; invoke(t22877, NM(1113), SITE(14552), t22878, uint32_t(3)); }); });
(void)({ const Value t22879 = v_17755; invoke(t22879, NM(1140), SITE(14553), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65355
static Sleeper g1569(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17859 = c[0]; 
Value a2_17860 = ({ const Value t23731 = S44_17859; ({ const Value t23732[] = {TX(1366), null, made(SHAPE(287), {Value((num(element(get(S44_17859, NM(603), SITE(15100)), 0.0)) - 1.0)), get(S44_17859, NM(493), SITE(15101))})}; invoke(t23731, NM(1130), SITE(15102), t23732, uint32_t(3)); }); }); Value b_17861 = ({ const Value t23733 = S44_17859; ({ const Value t23734[] = {TX(1366), null, made(SHAPE(287), {add(element(get(S44_17859, NM(603), SITE(15103)), 1.0), Value(1.0)), get(S44_17859, NM(493), SITE(15104))})}; invoke(t23733, NM(1130), SITE(15105), t23734, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23735 = S44_17859; ({ const Value t23736[] = {({ const Value t23737 = a2_17860; ({ const Value t23738[] = {Value((num(get(S44_17859, NM(7), SITE(15106))) - 0.5)), get(S44_17859, NM(493), SITE(15107))}; invoke(t23737, NM(1127), SITE(15108), t23738, uint32_t(2)); }); }), ({ const Value t23739 = b_17861; ({ const Value t23740[] = {add(get(S44_17859, NM(7), SITE(15109)), Value(0.5)), get(S44_17859, NM(493), SITE(15110))}; invoke(t23739, NM(1127), SITE(15111), t23740, uint32_t(2)); }); })}; invoke(t23735, NM(292), SITE(15112), t23736, uint32_t(2)); }); })});
(void)({ const double t23741 = 1.0; set(a2_17860, NM(370), Value(t23741), SITE(15113)); t23741; });
(void)({ const double t23742 = (-1.0); set(b_17861, NM(370), Value(t23742), SITE(15114)); t23742; });
(void)({ const Value t23743 = S44_17859; ({ const Value t23744[] = {TX(1585), Value((-14.0)), a2_17860}; invoke(t23743, NM(1113), SITE(15115), t23744, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23745 = S44_17859; ({ const Value t23746[] = {Value(3.0)}; invoke(t23745, NM(1069), SITE(15116), t23746, uint32_t(1)); }); })});
(void)({ const Value t23747 = S44_17859; ({ const Value t23748[] = {TX(1537), Value((-10.0)), a2_17860}; invoke(t23747, NM(1113), SITE(15117), t23748, uint32_t(3)); }); });
Value f3_17862 = ({ const Value t23749 = S44_17859; ({ const Value t23750[] = {TX(1586), get(S44_17859, NM(7), SITE(15118)), Value((num(get(S44_17859, NM(493), SITE(15119))) - 0.1))}; invoke(t23749, NM(411), SITE(15120), t23750, uint32_t(3)); }); });
Value t_17863 = Value(0.0);
while (less(t_17863, Value(2.2), 0)) {
{
(void)(t_17863 = ({ Value t23751 = t_17863; add(t23751, (co_await Rest{undefined})); }));
(void)({ const double t23753 = ({ double t23752 = (num(get(S44_17859, NM(7), SITE(15121))) - 0.3); (t23752 + (0.2 * std::sin((num(t_17863) * 17.0)))); }); set(a2_17860, NM(7), Value(t23753), SITE(15122)); t23753; });
(void)({ const Value t23755 = ({ Value t23754 = add(get(S44_17859, NM(7), SITE(15123)), Value(0.3)); add(t23754, Value((0.2 * std::cos((num(t_17863) * 15.0))))); }); set(b_17861, NM(7), t23755, SITE(15124)); t23755; });
}
}
(void)({ const bool t23756 = true; set(f3_17862, NM(1135), Value(t23756), SITE(15125)); t23756; });
Value o_17864 = ({ const Value t23757 = S44_17859; ({ const Value t23758[] = {TX(1131), ({ const Value t23759 = S44_17859; ({ const Value t23760[] = {TX(13), TX(9)}; invoke(t23759, NM(1128), SITE(15126), t23760, uint32_t(2)); }); })}; invoke(t23757, NM(1129), SITE(15127), t23758, uint32_t(2)); }); });
(void)({ const Value t23761 = S44_17859; ({ const Value t23762[] = {({ const Value t23763 = Value(function(w1570, "", 0, {o_17864, S44_17859}, 0)); call(t23763, undefined, nullptr, uint32_t(0)); })}; invoke(t23761, NM(453), SITE(15128), t23762, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23764 = S44_17859; ({ const Value t23765[] = {({ const Value t23766 = a2_17860; ({ const Value t23767[] = {Value((num(element(get(S44_17859, NM(603), SITE(15129)), 0.0)) - 1.0)), get(S44_17859, NM(493), SITE(15130)), made(SHAPE(270), {Value(5.0)})}; invoke(t23766, NM(1127), SITE(15131), t23767, uint32_t(3)); }); }), ({ const Value t23768 = b_17861; ({ const Value t23769[] = {add(element(get(S44_17859, NM(603), SITE(15132)), 1.0), Value(1.0)), get(S44_17859, NM(493), SITE(15133)), made(SHAPE(270), {Value(5.0)})}; invoke(t23768, NM(1127), SITE(15134), t23769, uint32_t(3)); }); })}; invoke(t23764, NM(292), SITE(15135), t23765, uint32_t(2)); }); })});
(void)({ const bool t23771 = ({ const bool t23770 = true; set(b_17861, NM(1135), Value(t23770), SITE(15136)); t23770; }); set(a2_17860, NM(1135), Value(t23771), SITE(15137)); t23771; });
(void)(co_await Each{({ const Value t23772 = S44_17859; ({ const Value t23773[] = {Value(function(w1571, "", 0, {o_17864}, 2)), Value(60.0)}; invoke(t23772, NM(1142), SITE(15138), t23773, uint32_t(2)); }); })});
co_return undefined;
}
Value w1569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67070
static Sleeper g1761(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18363 = c[0]; 
Value T6_18364 = ({ const Value t27218 = get(S44_18363, NM(1083), SITE(17448)); ({ const Value t27219[] = {S44_18363, get(S44_18363, NM(7), SITE(17449))}; invoke(t27218, NM(1165), SITE(17450), t27219, uint32_t(2)); }); });
if (!truthy(T6_18364)) {
co_return undefined;
}
Value m3_18365 = ({ const Value t27220 = S44_18363; ({ const Value t27221[] = {({ const Value t27222 = S44_18363; ({ const Value t27223[] = {TX(1342), TX(1119)}; invoke(t27222, NM(1128), SITE(17451), t27223, uint32_t(2)); }); }), TX(13)}; invoke(t27220, NM(1129), SITE(17452), t27221, uint32_t(2)); }); }); Value k_18366 = ({ const Value t27224 = S44_18363; ({ const Value t27225[] = {TX(1574), TX(13)}; invoke(t27224, NM(1129), SITE(17453), t27225, uint32_t(2)); }); }); const Value t27227 = listOf(({ const Value t27226[] = {T6_18364}; call(G.seats2_2139, undefined, t27226, uint32_t(1)); })); Value p_18367 = element(t27227, 0.0); Value q2_18368 = element(t27227, 1.0);
(void)({ const Value t27228 = ({ 0.0; undefined; }); set(m3_18365, NM(84), t27228, SITE(17454)); t27228; });
(void)({ const Value t27229 = k_18366; const Value t27231 = get(t27229, NM(7), SITE(17455)); const double t27232 = (num(t27231) - 0.7); set(t27229, NM(7), Value(t27232), SITE(17456)); t27232; });
(void)(co_await Each{({ const Value t27233 = S44_18363; ({ const Value t27234[] = {({ const Value t27235 = m3_18365; ({ const Value t27236[] = {element(p_18367, 0.0), element(p_18367, 1.0), G.slow2_2145}; invoke(t27235, NM(1127), SITE(17457), t27236, uint32_t(3)); }); }), ({ const Value t27237 = k_18366; ({ const Value t27238[] = {add(get(T6_18364, NM(7), SITE(17458)), Value(1.7)), Value((G.TZ_2106 - 0.3)), G.slow2_2145}; invoke(t27237, NM(1127), SITE(17459), t27238, uint32_t(3)); }); })}; invoke(t27233, NM(292), SITE(17460), t27234, uint32_t(2)); }); })});
(void)({ const Value t27239 = element(p_18367, 2.0); set(m3_18365, NM(370), t27239, SITE(17461)); t27239; });
(void)({ const Value t27241 = ({ const Value t27240 = TX(1320); set(m3_18365, NM(361), t27240, SITE(17462)); t27240; }); set(m3_18365, NM(723), t27241, SITE(17463)); t27241; });
(void)({ const double t27242 = (-1.0); set(k_18366, NM(370), Value(t27242), SITE(17464)); t27242; });
{ double i_18369 = 0.0;
for (; (i_18369 < 4.0); (i_18369 = (i_18369 + 1.0))) {
{
(void)(co_await Each{({ const Value t27244 = S44_18363; ({ const Value t27245[] = {({ const Value t27246 = m3_18365; ({ const Value t27247[] = {({ const Value t27248 = S44_18363; ({ const Value t27249[] = {TX(1724), TX(1464), TX(1320)}; invoke(t27248, NM(1128), SITE(17465), t27249, uint32_t(3)); }); }), Value(4.0), made(SHAPE(184), {TX(1140), TX(1725)})}; invoke(t27246, NM(1131), SITE(17466), t27247, uint32_t(3)); }); }), ({ const Value t27250 = k_18366; ({ const Value t27251[] = {({ const Value t27252 = S44_18363; ({ const Value t27253[] = {TX(1404), TX(1072), TX(1236), TX(117)}; invoke(t27252, NM(1128), SITE(17467), t27253, uint32_t(4)); }); }), Value(4.0), made(SHAPE(184), {(truthy(({ const Value t27254 = S44_18363; ({ const Value t27255[] = {Value(0.5)}; invoke(t27254, NM(124), SITE(17468), t27255, uint32_t(1)); }); })) ? TX(1140) : ({ 0.0; undefined; })), TX(1726)})}; invoke(t27250, NM(1131), SITE(17469), t27251, uint32_t(3)); }); })}; invoke(t27244, NM(292), SITE(17470), t27245, uint32_t(2)); }); })});
if (truthy(({ const Value t27256 = S44_18363; ({ const Value t27257[] = {Value(0.6)}; invoke(t27256, NM(124), SITE(17471), t27257, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27258[] = {S44_18363, k_18366, ({ Value t27261 = get(T6_18364, NM(7), SITE(17472)); add(t27261, ({ const Value t27259 = S44_18363; ({ const Value t27260[] = {Value(1.7), Value(3.2)}; invoke(t27259, NM(126), SITE(17473), t27260, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_7496, undefined, t27258, uint32_t(4)); })});
}
}
} }
(void)({ q2_18368; undefined; });
(void)({ const double t27262 = 0.0; set(m3_18365, NM(723), Value(t27262), SITE(17474)); t27262; });
(void)({ const Value t27263 = TX(500); set(m3_18365, NM(361), t27263, SITE(17475)); t27263; });
(void)(co_await Each{({ const Value t27264 = m3_18365; ({ const Value t27265[] = {add(get(T6_18364, NM(7), SITE(17476)), Value(1.2)), Value(24.2), G.slow2_2145}; invoke(t27264, NM(1127), SITE(17477), t27265, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27266 = S44_18363; ({ const Value t27267[] = {({ const Value t27268 = m3_18365; ({ const Value t27269[] = {Value(1.0), G.slow2_2145}; invoke(t27268, NM(143), SITE(17478), t27269, uint32_t(2)); }); }), ({ const Value t27270 = k_18366; ({ const Value t27271[] = {Value(1.0), G.slow2_2145}; invoke(t27270, NM(143), SITE(17479), t27271, uint32_t(2)); }); })}; invoke(t27266, NM(292), SITE(17480), t27267, uint32_t(2)); }); })});
co_return undefined;
}
Value w1761(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1761(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 67523
static Sleeper g1808(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18504 = c[0]; Value car3_18505 = c[1]; 
Value N8_18506 = get(S44_18504, NM(219), SITE(18020)); Value work2_18507 = ({ const Value t28110 = listed({TX(1735), TX(768), TX(766), TX(1736), TX(1737)}); ({ const Value t28111[] = {get(get(car3_18505, NM(127), SITE(18021)), NM(152), SITE(18022))}; invoke(t28110, NM(443), SITE(18023), t28111, uint32_t(1)); }); }); Value who3_18508 = (truthy(({ const Value t28118 = work2_18507; !truthy(t28118) ? t28118 : ({ const Value t28116 = S44_18504; ({ const Value t28117[] = {Value(0.6)}; invoke(t28116, NM(124), SITE(18026), t28117, uint32_t(1)); }); }); })) ? ({ const Value t28112 = S44_18504; ({ const Value t28113[] = {TX(1126), TX(1135), TX(1441)}; invoke(t28112, NM(1128), SITE(18024), t28113, uint32_t(3)); }); }) : ({ const Value t28114 = S44_18504; ({ const Value t28115[] = {TX(1119), TX(1342), TX(1119), TX(1342), TX(53), TX(1118), TX(1165), TX(1368)}; invoke(t28114, NM(1128), SITE(18025), t28115, uint32_t(8)); }); })); Value d_18509 = ({ const Value t28119 = car3_18505; ({ const Value t28120[] = {who3_18508}; invoke(t28119, NM(143), SITE(18027), t28120, uint32_t(1)); }); }); Value others_18510 = (((equal(get(get(car3_18505, NM(127), SITE(18029)), NM(152), SITE(18030)), TX(259)) || equal(get(get(car3_18505, NM(127), SITE(18031)), NM(152), SITE(18032)), TX(1738))) || equal(get(get(car3_18505, NM(127), SITE(18033)), NM(152), SITE(18034)), TX(1614))) ? Value(0.0) : ({ const Value t28121 = S44_18504; ({ const Value t28122[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t28121, NM(1128), SITE(18028), t28122, uint32_t(7)); }); })); Value more8_18511 = Value(array());
{ double i_18514 = 0.0;
for (; less(Value(i_18514), others_18510, 0); (i_18514 = (i_18514 + 1.0))) {
(void)({ const Value t28124 = more8_18511; ({ const Value t28125[] = {({ const Value t28126 = S44_18504; ({ const Value t28127[] = {({ const Value t28128[] = {S44_18504, car3_18505, Value(i_18514), d_18509}; call(G.rider2_7511, undefined, t28128, uint32_t(4)); })}; invoke(t28126, NM(453), SITE(18035), t28127, uint32_t(1)); }); })}; invoke(t28124, NM(2), SITE(18036), t28125, uint32_t(1)); }); });
} }
if (truthy(({ const Value t28132 = ({ const Value t28131 = ({ const Value t28129 = S44_18504; ({ const Value t28130[] = {Value(0.22)}; invoke(t28129, NM(124), SITE(18037), t28130, uint32_t(1)); }); }); !truthy(t28131) ? t28131 : Value(!truthy(work2_18507)); }); !truthy(t28132) ? t28132 : Value(!truthy(get(get(S44_18504, NM(1083), SITE(18038)), NM(1126), SITE(18039)))); }))) {
(void)({ const Value t28133 = more8_18511; ({ const Value t28134[] = {({ const Value t28135 = S44_18504; ({ const Value t28136[] = {({ const Value t28137[] = {S44_18504, car3_18505}; call(G.walkies_7512, undefined, t28137, uint32_t(2)); })}; invoke(t28135, NM(453), SITE(18040), t28136, uint32_t(1)); }); })}; invoke(t28133, NM(2), SITE(18041), t28134, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t28138 = d_18509; ({ const Value t28139[] = {({ const Value t28140 = S44_18504; ({ const Value t28141[] = {TX(1178), TX(1507), TX(499), TX(500)}; invoke(t28140, NM(1128), SITE(18042), t28141, uint32_t(4)); }); }), ({ const Value t28142 = S44_18504; ({ const Value t28143[] = {Value(1.0), Value(3.0)}; invoke(t28142, NM(126), SITE(18043), t28143, uint32_t(2)); }); })}; invoke(t28138, NM(1131), SITE(18044), t28139, uint32_t(2)); }); })});
Value X_18512 = add(get(car3_18505, NM(158), SITE(18045)), Value(0.5)); Value F6_18513 = (less(get(car3_18505, NM(493), SITE(18048)), Value(18.0), 1) ? get(car3_18505, NM(271), SITE(18046)) : get(car3_18505, NM(271), SITE(18047)));
if (!equal(get(get(S44_18504, NM(1136), SITE(18049)), NM(83), SITE(18050)), TX(55))) {
{
(void)(co_await Each{({ const Value t28144 = d_18509; ({ const Value t28145[] = {X_18512, F6_18513}; invoke(t28144, NM(1127), SITE(18051), t28145, uint32_t(2)); }); })});
(void)({ const double t28146 = (-1.0); set(d_18509, NM(370), Value(t28146), SITE(18052)); t28146; });
(void)(co_await Each{({ const Value t28147 = d_18509; ({ const Value t28148[] = {TX(530), Value(1.5)}; invoke(t28147, NM(1131), SITE(18053), t28148, uint32_t(2)); }); })});
Value T6_18515 = ({ const Value t28149 = S44_18504; ({ const Value t28150[] = {Value(16.0), Value(44.0)}; invoke(t28149, NM(126), SITE(18054), t28150, uint32_t(2)); }); });
if (truthy(({ const Value t28151 = S44_18504; ({ const Value t28152[] = {Value(0.3)}; invoke(t28151, NM(124), SITE(18055), t28152, uint32_t(1)); }); }))) {
{
Value t0_18516 = get(S44_18504, NM(174), SITE(18056));
(void)(co_await Each{({ const Value t28153 = d_18509; ({ const Value t28154[] = {Value((num(get(car3_18505, NM(149), SITE(18057))) - 0.8)), F6_18513}; invoke(t28153, NM(1127), SITE(18058), t28154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28155[] = {S44_18504, d_18509, car3_18505}; call(G.wash_7508, undefined, t28155, uint32_t(3)); })});
(void)(co_await Each{({ const Value t28156 = S44_18504; ({ const Value t28157[] = {Value(function(w1809, "", 0, {S44_18504, t0_18516, T6_18515}, 2)), Value(60.0)}; invoke(t28156, NM(1142), SITE(18059), t28157, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t28158 = S44_18504; ({ const Value t28159[] = {Value(0.2)}; invoke(t28158, NM(124), SITE(18060), t28159, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28160 = d_18509; ({ const Value t28161[] = {TX(530), Value((num(T6_18515) * 0.4)), made(SHAPE(181), {TX(1535)})}; invoke(t28160, NM(1131), SITE(18061), t28161, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28162 = d_18509; ({ const Value t28163[] = {Value((num(get(car3_18505, NM(149), SITE(18062))) - 0.4)), F6_18513}; invoke(t28162, NM(1127), SITE(18063), t28163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28164[] = {S44_18504, d_18509, car3_18505}; call(G.oil_7509, undefined, t28164, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t28165 = d_18509; ({ const Value t28166[] = {TX(530), T6_18515, made(SHAPE(360), {TX(1535), Value(60.0)})}; invoke(t28165, NM(1131), SITE(18064), t28166, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t28167 = S44_18504; ({ const Value t28168[] = {Value(0.12)}; invoke(t28167, NM(124), SITE(18065), t28168, uint32_t(1)); }); }))) {
{
(void)({ const Value t28169 = S44_18504; ({ const Value t28170[] = {TX(1440), Value((-22.0)), d_18509}; invoke(t28169, NM(1113), SITE(18066), t28170, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28171 = d_18509; ({ const Value t28172[] = {TX(1382), Value(2.2)}; invoke(t28171, NM(1131), SITE(18067), t28172, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28173 = S44_18504; ({ const Value t28174[] = {Value(0.1)}; invoke(t28173, NM(124), SITE(18068), t28174, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28175 = d_18509; ({ const Value t28176[] = {TX(1133), Value(2.0)}; invoke(t28175, NM(1131), SITE(18069), t28176, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t28177 = S44_18504; ({ const Value t28178[] = {Value(0.75)}; invoke(t28177, NM(124), SITE(18070), t28178, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28179 = d_18509; ({ const Value t28180[] = {({ const Value t28181 = S44_18504; ({ const Value t28182[] = {Value(9.0), Value(34.0)}; invoke(t28181, NM(126), SITE(18071), t28182, uint32_t(2)); }); })}; invoke(t28179, NM(636), SITE(18072), t28180, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28183[] = {S44_18504, d_18509, car3_18505}; call(G.bought_7510, undefined, t28183, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t28184 = S44_18504; ({ const Value t28185[] = {Value(0.5)}; invoke(t28184, NM(124), SITE(18073), t28185, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28186 = d_18509; ({ const Value t28187[] = {({ const Value t28188 = S44_18504; ({ const Value t28189[] = {Value(14.0), Value(40.0)}; invoke(t28188, NM(126), SITE(18074), t28189, uint32_t(2)); }); })}; invoke(t28186, NM(636), SITE(18075), t28187, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t28190[] = {S44_18504, d_18509, ({ const Value t28191 = S44_18504; ({ const Value t28192[] = {Value(20.0), Value(60.0)}; invoke(t28191, NM(126), SITE(18076), t28192, uint32_t(2)); }); })}; call(G.idle_7505, undefined, t28190, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t28193 = S44_18504; ({ const Value t28194[] = {Value(function(w1810, "", 0, {more8_18511}, 2)), Value(150.0)}; invoke(t28193, NM(1142), SITE(18077), t28194, uint32_t(2)); }); })});
if (truthy(({ const Value t28195 = S44_18504; ({ const Value t28196[] = {Value(0.15)}; invoke(t28195, NM(124), SITE(18078), t28196, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28197 = d_18509; ({ const Value t28198[] = {Value((num(get(car3_18505, NM(158), SITE(18079))) - 0.5)), F6_18513}; invoke(t28197, NM(1127), SITE(18080), t28198, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28199 = d_18509; ({ const Value t28200[] = {TX(1212), Value(1.6)}; invoke(t28199, NM(1131), SITE(18081), t28200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28201 = d_18509; ({ const Value t28202[] = {TX(1209), Value(1.5)}; invoke(t28201, NM(1131), SITE(18082), t28202, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28203 = car3_18505; ({ const Value t28204[] = {d_18509}; invoke(t28203, NM(1138), SITE(18083), t28204, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t28205 = S44_18504; ({ const Value t28206[] = {Value(1.0)}; invoke(t28205, NM(1069), SITE(18084), t28206, uint32_t(1)); }); })});
(void)({ const Value t28207 = car3_18505; invoke(t28207, NM(1139), SITE(18085), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t28208 = S44_18504; ({ const Value t28209[] = {Value(1.4)}; invoke(t28208, NM(1069), SITE(18086), t28209, uint32_t(1)); }); })});
(void)({ const Value t28210 = car3_18505; invoke(t28210, NM(1140), SITE(18087), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68930
static Sleeper g1848(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18644 = c[0]; 
Value v_18645 = ({ const Value t29010 = S44_18644; ({ const Value t29011[] = {({ Obj* t29012 = object(4); copyInto(t29012, ({ const Value t29013 = S44_18644; ({ const Value t29014[] = {TX(1119)}; invoke(t29013, NM(425), SITE(18601), t29014, uint32_t(1)); }); })); t29012->put(NM(297), Value(0.0)); t29012->put(NM(506), Value(0.0)); t29012->put(NM(507), Value(0.0)); Value{t29012}; }), TX(9)}; invoke(t29010, NM(1129), SITE(18602), t29011, uint32_t(2)); }); });
(void)({ const double t29015 = 0.82; set(v_18645, NM(152), Value(t29015), SITE(18603)); t29015; });
(void)({ const double t29016 = 1.0; set(v_18645, NM(1176), Value(t29016), SITE(18604)); t29016; });
(void)(co_await Each{({ const Value t29017 = v_18645; ({ const Value t29018[] = {add(get(S44_18644, NM(7), SITE(18605)), Value(1.6)), get(S44_18644, NM(493), SITE(18606)), made(SHAPE(270), {Value(0.5)})}; invoke(t29017, NM(1127), SITE(18607), t29018, uint32_t(3)); }); })});
(void)({ const double t29019 = (-1.0); set(v_18645, NM(370), Value(t29019), SITE(18608)); t29019; });
Value a2_18646 = ({ const Value t29020 = S44_18644; ({ const Value t29021[] = {TX(1126), TX(13), Value(14.1)}; invoke(t29020, NM(1129), SITE(18609), t29021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29022 = S44_18644; ({ const Value t29023[] = {({ const Value t29024 = v_18645; ({ const Value t29025[] = {TX(500), Value(9.0)}; invoke(t29024, NM(1131), SITE(18610), t29025, uint32_t(2)); }); }), ({ const Value t29026 = a2_18646; ({ const Value t29027[] = {Value((num(get(S44_18644, NM(7), SITE(18611))) - 3.0)), Value(14.1), G.slow3_2163}; invoke(t29026, NM(1127), SITE(18612), t29027, uint32_t(3)); }); })}; invoke(t29022, NM(292), SITE(18613), t29023, uint32_t(2)); }); })});
(void)({ const double t29028 = 1.0; set(a2_18646, NM(370), Value(t29028), SITE(18614)); t29028; });
(void)(co_await Each{({ const Value t29029 = a2_18646; ({ const Value t29030[] = {TX(1382), Value(1.6)}; invoke(t29029, NM(1131), SITE(18615), t29030, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29031 = S44_18644; ({ const Value t29032[] = {({ const Value t29033 = v_18645; ({ const Value t29034[] = {TX(286), Value(2.6)}; invoke(t29033, NM(1131), SITE(18616), t29034, uint32_t(2)); }); }), ({ const Value t29035 = a2_18646; ({ const Value t29036[] = {TX(499), Value(3.0)}; invoke(t29035, NM(1131), SITE(18617), t29036, uint32_t(2)); }); })}; invoke(t29031, NM(292), SITE(18618), t29032, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29037 = a2_18646; ({ const Value t29038[] = {TX(1413), Value(2.4)}; invoke(t29037, NM(1131), SITE(18619), t29038, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29039 = v_18645; ({ const Value t29040[] = {TX(1364), Value(2.2)}; invoke(t29039, NM(1131), SITE(18620), t29040, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29041 = a2_18646; ({ const Value t29042[] = {TX(1183), Value(4.0), made(SHAPE(276), {Value((-1.0)), TX(498)})}; invoke(t29041, NM(1131), SITE(18621), t29042, uint32_t(3)); }); })});
(void)({ const double t29043 = 1.0; set(v_18645, NM(370), Value(t29043), SITE(18622)); t29043; });
(void)(co_await Each{({ const Value t29044 = v_18645; ({ const Value t29045[] = {add(element(get(S44_18644, NM(603), SITE(18623)), 1.0), Value(3.0)), get(S44_18644, NM(493), SITE(18624)), made(SHAPE(270), {Value(0.9)})}; invoke(t29044, NM(1127), SITE(18625), t29045, uint32_t(3)); }); })});
(void)({ const bool t29046 = true; set(v_18645, NM(1135), Value(t29046), SITE(18626)); t29046; });
(void)(co_await Each{({ const Value t29047 = a2_18646; ({ const Value t29048[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t29047, NM(1131), SITE(18627), t29048, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29049 = a2_18646; ({ const Value t29050[] = {TX(1442), Value(2.4)}; invoke(t29049, NM(1131), SITE(18628), t29050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29051 = a2_18646; ({ const Value t29052[] = {TX(1237), Value(2.0)}; invoke(t29051, NM(1131), SITE(18629), t29052, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29053 = a2_18646; ({ const Value t29054[] = {Value((-1.0)), G.slow3_2163}; invoke(t29053, NM(143), SITE(18630), t29054, uint32_t(2)); }); })});
co_return undefined;
}
Value w1848(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1848(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 71807
Value w1930(const Call& c) { (void)c;   const Value c2_18980 = c.fn->held_()[0]; const Value q2_18986 = c.fn->held_()[1]; const double turn8_19005 = num(c.fn->held_()[2]); const Value f3_19037 = c.fn->held_()[3];   
(void)({ const Value t30221 = c2_18980; ({ Arr* t30222 = array(1); spread(t30222, get(q2_18986, NM(124), SITE(19554))); const Value t30222r = invoke(t30221, NM(187), SITE(19555), t30222->a, uint32_t(t30222->n)); keep(t30222); t30222r; }); });
(void)({ const Value t30223 = c2_18980; ({ const Value t30224[] = {Value(turn8_19005)}; invoke(t30223, NM(279), SITE(19556), t30224, uint32_t(1)); }); });
(void)call(f3_19037, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 71885
Value w1937(const Call& c) { (void)c;   const double W9_19066 = num(c.fn->held_()[0]); const Value c2_18980 = c.fn->held_()[1]; const Value q2_18986 = c.fn->held_()[2]; const Value o_18985 = c.fn->held_()[3]; const Value wag_18992 = c.fn->held_()[4]; const bool moving_18993 = truthy(c.fn->held_()[5]); const double ph_18997 = num(c.fn->held_()[6]);   
(void)({ const double t30299 = W9_19066; set(c2_18980, NM(290), Value(t30299), SITE(19621)); t30299; });
(void)({ const Value t30300 = c2_18980; ({ const Value t30301[] = {get(q2_18986, NM(140), SITE(19622))}; invoke(t30300, NM(291), SITE(19623), t30301, uint32_t(1)); }); });
if (truthy(get(q2_18986, NM(52), SITE(19624)))) {
{
(void)f1932(0.0, q2_18986, o_18985, wag_18992, moving_18993, ph_18997, c2_18980);
(void)({ const double t30302 = W9_19066; set(c2_18980, NM(290), Value(t30302), SITE(19625)); t30302; });
(void)({ const Value t30303 = c2_18980; invoke(t30303, NM(291), SITE(19626), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_18986, NM(1208), SITE(19627)))) {
(void)({ const Value t30304 = c2_18980; ({ const Value t30305[] = {get(q2_18986, NM(1208), SITE(19628))}; invoke(t30304, NM(291), SITE(19629), t30305, uint32_t(1)); }); });
}
if (truthy(({ const Value t30306 = get(q2_18986, NM(1209), SITE(19630)); !truthy(t30306) ? t30306 : get(o_18985, NM(1210), SITE(19631)); }))) {
(void)({ const Value t30307 = c2_18980; ({ const Value t30308[] = {get(q2_18986, NM(1209), SITE(19632))}; invoke(t30307, NM(291), SITE(19633), t30308, uint32_t(1)); }); });
}
return undefined;
}
// function 71963
Value w1940(const Call& c) { (void)c;   const Value C7_18989 = c.fn->held_()[0]; const Value c2_18980 = c.fn->held_()[1]; const Value q2_18986 = c.fn->held_()[2]; const Value o_18985 = c.fn->held_()[3];   
(void)({ const Value t30347 = get(C7_18989, NM(294), SITE(19680)); set(c2_18980, NM(289), t30347, SITE(19681)); t30347; });
(void)f1931((truthy(get(q2_18986, NM(162), SITE(19682))) ? 0.05 : 0.12), q2_18986, o_18985, c2_18980);
return undefined;
}
// function 71972
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18986 = c.fn->held_()[0]; const Value C7_18989 = c.fn->held_()[1]; const Value c2_18980 = c.fn->held_()[2]; const Value o_18985 = c.fn->held_()[3]; const bool big4_18991 = truthy(c.fn->held_()[4]); const Value name_18981 = c.fn->held_()[5];   
if (truthy(get(q2_18986, NM(1204), SITE(19687)))) {
{
(void)({ const Value t30351 = get(C7_18989, NM(116), SITE(19688)); set(c2_18980, NM(27), t30351, SITE(19689)); t30351; });
(void)({ const Value t30352 = c2_18980; ({ const Value t30353[] = {get(q2_18986, NM(129), SITE(19690))}; invoke(t30352, NM(204), SITE(19691), t30353, uint32_t(1)); }); });
}
}
(void)f1939(TX(74), q2_18986, big4_18991, name_18981, c2_18980, C7_18989);
if (truthy(get(o_18985, NM(895), SITE(19692)))) {
{
(void)({ const Value t30354 = c2_18980; invoke(t30354, NM(35), SITE(19693), nullptr, uint32_t(0)); });
(void)({ const Value t30355 = c2_18980; ({ const Value t30356[] = {get(q2_18986, NM(129), SITE(19694))}; invoke(t30355, NM(121), SITE(19695), t30356, uint32_t(1)); }); });
(void)({ const Value t30357 = get(C7_18989, NM(117), SITE(19696)); set(c2_18980, NM(27), t30357, SITE(19697)); t30357; });
(void)({ const Value t30358 = c2_18980; ({ const Value t30359[] = {({ Value t30361 = G.PATCH2_2233; element(t30361, ({ Value t30360 = get(o_18985, NM(895), SITE(19698)); Jmod(num(t30360), num(lengthOf(G.PATCH2_2233, SITE(19699)))); })); })}; invoke(t30358, NM(204), SITE(19700), t30359, uint32_t(1)); }); });
(void)({ const Value t30362 = c2_18980; invoke(t30362, NM(40), SITE(19701), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30363 = get(q2_18986, NM(1216), SITE(19702)); !truthy(t30363) ? t30363 : Value(big4_18991); }))) {
{
(void)({ const Value t30364 = get(C7_18989, NM(550), SITE(19703)); set(c2_18980, NM(289), t30364, SITE(19704)); t30364; });
(void)({ const double t30365 = 0.06; set(c2_18980, NM(290), Value(t30365), SITE(19705)); t30365; });
(void)({ const Value t30366 = c2_18980; ({ const Value t30367[] = {get(q2_18986, NM(1216), SITE(19706))}; invoke(t30366, NM(291), SITE(19707), t30367, uint32_t(1)); }); });
}
}
return undefined;
}
// range 72882
Value f1963(Value l_19391, Value r4_19392, double x_19393, Value foot8_19394, Value tall2_19395, Value wa_19396, double n3_19397, Value lean6_19398, Value W9_19399, Value steep3_19400) { Globals& G = *now_; if (missing(steep3_19400)) steep3_19400 = Value(0.0); 
(void)f1962(l_19391, r4_19392, Value(x_19393), foot8_19394, tall2_19395, wa_19396, add(({ const Value t31010[] = {Value(1.5), Value(2.6)}; call(r4_19392, undefined, t31010, uint32_t(2)); }), steep3_19400), lean6_19398, undefined);
{ double i_19401 = 0.0;
for (; (i_19401 < n3_19397); (i_19401 = (i_19401 + 1.0))) {
{
double d_19402 = (less(call(r4_19392, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_19403 = ({ Value t31013 = ({ const Value t31012[] = {Value(0.25), Value(0.82)}; call(r4_19392, undefined, t31012, uint32_t(2)); }); (num(t31013) * (1.0 - (0.1 * i_19401))); }); double off3_19404 = (num(wa_19396) * num(({ const Value t31014[] = {Value(0.45), Value(1.25)}; call(r4_19392, undefined, t31014, uint32_t(2)); })));
(void)({ Value t31021 = ({ const Value t31015[] = {Value((x_19393 + (d_19402 * off3_19404))), Value((num(W9_19399) * 0.14)), Value((num(W9_19399) * 0.86))}; call(G.clamp4_264, undefined, t31015, uint32_t(3)); }); double t31022 = ({ double t31016 = (num(tall2_19395) * k_19403); (t31016 * (1.0 - ((0.35 * off3_19404) / num(wa_19396)))); }); double t31023 = (num(wa_19396) * num(({ const Value t31017[] = {Value(0.32), Value(0.62)}; call(r4_19392, undefined, t31017, uint32_t(2)); }))); Value t31024 = ({ const Value t31018[] = {Value(1.3), Value(2.4)}; call(r4_19392, undefined, t31018, uint32_t(2)); }); double t31025 = (num(lean6_19398) * num(({ const Value t31019[] = {Value(0.6), Value(1.3)}; call(r4_19392, undefined, t31019, uint32_t(2)); }))); f1962(l_19391, r4_19392, t31021, foot8_19394, Value(t31022), Value(t31023), t31024, Value(t31025), ({ const Value t31020[] = {Value((-0.04)), Value(0.12)}; call(r4_19392, undefined, t31020, uint32_t(2)); })); });
}
} }
return undefined;
}
// forget 75435
Value f2010() { Globals& G = *now_; 
for (Keys t32489(G.TOLD2_2364); t32489.next();) { Value k_20234 = t32489.now();
(void)eraseAt(G.TOLD2_2364, k_20234);
}
return undefined;
}
// function 78959
Value w2072(const Call& c) { Globals& G = *now_; (void)c;   const double base11_20593 = num(c.fn->held_()[0]); const double mid6_20565 = num(c.fn->held_()[1]); const Value dip2_20564 = c.fn->held_()[2]; const Value sd_20562 = c.fn->held_()[3]; Box* e_20592 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_20552 = c.fn->held_()[5];  Value p_20595 = c[0]; 
return Value(({ Value t33512 = element(p_20595, 1.0); (num(t33512) - (({ double t33511 = (base11_20593 + ((num(element(p_20595, 3.0)) - mid6_20565) * num(dip2_20564))); (t33511 + (0.5 * num(({ const Value t33509[] = {sd_20562, Value(995.0), Value(({ double t33510 = (num(element(p_20595, 3.0)) / 14.0); (t33510 + (num(e_20592->v) * 0.3)); }))}; call(G.noise_269, undefined, t33509, uint32_t(3)); })))); }) * num(m3_20552))); }));
}
// function 79694
Value w2123(const Call& c) { (void)c;   const Value q2_20979 = c.fn->held_()[0];  Value v_20982 = c[0]; Value i_20983 = c[1]; 
return Value((num(v_20982) * num(element(get(q2_20979, NM(116), SITE(21970)), i_20983))));
}
// function 79822
Value w2133(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20934 = c.fn->held_()[0]; const double l_21051 = num(c.fn->held_()[1]); const double n3_21047 = num(c.fn->held_()[2]);  Value X_21052 = c[0]; 
return Value(({ double t34107 = ({ Value t34106 = ({ const Value t34103[] = {({ const Value t34104 = world_20934; ({ const Value t34105[] = {X_21052}; invoke(t34104, NM(497), SITE(21986), t34105, uint32_t(1)); }); })}; call(G.base_295, undefined, t34103, uint32_t(1)); }); (num(t34106) - G.OURS_289); }); (t34107 + (G.LANE_288 * (l_21051 - n3_21047))); }));
}
// mid6 80023
double f2179(Value q2_21282) { Globals& G = *now_; 
return ({ double t34495 = ({ double t34494 = G.OURS_289; (t34494 + ({ double t34493 = G.LANE_288; (t34493 * (num(get(q2_21282, NM(126), SITE(22207))) - 0.5)); })); }); (t34495 + (num(get(q2_21282, NM(1422), SITE(22208))) / 2.0)); });
}
Value w2179(const Call& c) { (void)c;  return Value(f2179(c[0])); }
// share9 80664
double f2232(double s2_21723, double k_21724) { 
return (s2_21723 / (s2_21723 + k_21724));
}
// function 86035
Value w2539(const Call& c) { (void)c;   Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24341 = c.fn->held_()[1]; Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_24379 = c[0]; 
return f2571(X_24379, z_24341, carX_22052, s2_22044, f3_22042, dz_22034);
}
// line10 86586
Value f2703(Value l_25209, Value c2_25190, Value x_25194, double a2_25199, Value b_25200, Value w_25196, double base11_25215, Box* lo_25210, double span7_25214, Value h4_25197, Value air_25212) { 
return ({ const Value t43932 = l_25209; ({ const Value t43933[] = {Value(function(w2704, "", 2, {c2_25190, x_25194, Value(a2_25199), b_25200, w_25196, Value(base11_25215), Value(reinterpret_cast<uint64_t>(lo_25210), 0), Value(span7_25214), h4_25197, air_25212}, 2))}; invoke(t43932, NM(21), SITE(27849), t43933, uint32_t(1)); }); });
}
// function 86631
Value w2715(const Call& c) { (void)c;     Value q2_25283 = c[0]; 
return Value(less(get(q2_25283, NM(61), SITE(27878)), Value(4.0), 3));
}
// function 92005
Value w2864(const Call& c) { (void)c;   const Value W9_26255 = c.fn->held_()[0]; const Value H7_26256 = c.fn->held_()[1];  const Value t45998 = listOf(c[0]); Value u_26303 = element(t45998, 0.0); Value h4_26304 = element(t45998, 1.0); 
return listed({Value((num(W9_26255) * num(u_26303))), Value((num(H7_26256) * num(h4_26304)))});
}
// function 92093
Value w2880(const Call& c) { (void)c;   const double a2_26364 = num(c.fn->held_()[0]); const double w_26365 = num(c.fn->held_()[1]);  Value K3_26384 = c[0]; Value P16_26385 = c[1]; 
(void)({ const Value t46160 = P16_26385; ({ const Value t46161[] = {Value(14.0), Value(function(w2881, "", 1, {Value(a2_26364), Value(w_26365), K3_26384}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46160, NM(197), SITE(29247), t46161, uint32_t(4)); }); });
(void)({ const Value t46162 = P16_26385; ({ const Value t46163[] = {Value((a2_26364 + (w_26365 / 2.0))), Value(3.0), Value((w_26365 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t46162, NM(572), SITE(29248), t46163, uint32_t(5)); }); });
return undefined;
}
// function 92235
Value w2892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26396 = c.fn->held_()[0];  Value K4_26441 = c[0]; Value P16_26442 = c[1]; 
return ({ const Value t46381 = P16_26442; ({ const Value t46382[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t46383 = K4_26441; ({ const Value t46384[] = {({ const Value t46385 = K4_26441; ({ const Value t46386[] = {({ const Value t46387 = get(K4_26441, NM(207), SITE(29348)); ({ const Value t46388[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t46387, NM(193), SITE(29349), t46388, uint32_t(1)); }); }), ({ const Value t46389[] = {K4_26441, Value(double(i32(num(i_26396)) & i32(7.0))), Value(11.0)}; call(G.hue2_2912, undefined, t46389, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K4_26441, NM(207), SITE(29350)), NM(65), SITE(29351))))))}; invoke(t46385, NM(556), SITE(29352), t46386, uint32_t(3)); }); })}; invoke(t46383, NM(555), SITE(29353), t46384, uint32_t(1)); }); })}; invoke(t46381, NM(476), SITE(29354), t46382, uint32_t(5)); }); });
}
// function 93005
Value w2915(const Call& c) { (void)c;   const Value c2_26510 = c.fn->held_()[0];   
return ({ const Value t46783 = c2_26510; invoke(t46783, NM(204), SITE(29548), nullptr, uint32_t(0)); });
}
// function 96775
Value w2931(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26748 = c.fn->held_()[0]; const double w_26743 = num(c.fn->held_()[1]); const double a2_26742 = num(c.fn->held_()[2]);  Value K3_26751 = c[0]; Value P16_26752 = c[1]; 
const Value t46995 = K3_26751; needObject(t46995); Value c2_26753 = get(t46995, NM(186), SITE(29692)); Value L6_26754 = get(t46995, NM(207), SITE(29693)); double w92_26755 = (0.9 * num(get(P16_26752, NM(302), SITE(29694)))); double h9_26756 = (1.7 * num(get(P16_26752, NM(302), SITE(29695))));
{ double j_26757 = 0.0;
for (; (j_26757 < 7.0); (j_26757 = (j_26757 + 1.0))) {
{
(void)({ const Value t46997 = c2_26753; invoke(t46997, NM(119), SITE(29696), nullptr, uint32_t(0)); });
{ double e_26758 = Jmod((({ double t46999 = j_26757; (t46999 - Jmod(num(s2_26748), 7.0)); }) + 7.0), 7.0);
for (; (e_26758 < (w_26743 / 1.7)); (void)(e_26758 = (e_26758 + 7.0))) {
(void)({ const Value t47000 = c2_26753; ({ const Value t47001[] = {({ const Value t47002 = P16_26752; ({ const Value t47003[] = {Value(((a2_26742 + 0.5) + (e_26758 * 1.7)))}; invoke(t47002, NM(477), SITE(29697), t47003, uint32_t(1)); }); }), ({ const Value t47004 = P16_26752; ({ const Value t47005[] = {Value(2.0)}; invoke(t47004, NM(560), SITE(29698), t47005, uint32_t(1)); }); }), Value(w92_26755), Value(h9_26756)}; invoke(t47000, NM(120), SITE(29699), t47001, uint32_t(4)); }); });
} }
(void)({ const Value t47013 = ({ const Value t47006 = K3_26751; ({ const Value t47007[] = {({ const Value t47008 = K3_26751; ({ const Value t47009[] = {({ const Value t47010 = L6_26754; ({ const Value t47011[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t47010, NM(193), SITE(29700), t47011, uint32_t(1)); }); }), ({ const Value t47012[] = {K3_26751, Value(j_26757), Value(9.0)}; call(G.hue2_2912, undefined, t47012, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L6_26754, NM(65), SITE(29701))))))}; invoke(t47008, NM(556), SITE(29702), t47009, uint32_t(3)); }); })}; invoke(t47006, NM(555), SITE(29703), t47007, uint32_t(1)); }); }); set(c2_26753, NM(27), t47013, SITE(29704)); t47013; });
(void)({ const Value t47014 = c2_26753; invoke(t47014, NM(204), SITE(29705), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 96989
Value w2958(const Call& c) { (void)c;   const Value X_26918 = c.fn->held_()[0];  Value q3_26919 = c[0]; 
return Value(((equal(get(q3_26919, NM(83), SITE(29999)), TX(616)) && less(get(q3_26919, NM(493), SITE(30000)), Value(100.0), 0)) && (std::fabs((num(get(q3_26919, NM(103), SITE(30001))) - num(X_26918))) < 50.0)));
}
// function 103415
Value w3164(const Call& c) { (void)c;   const double X_28529 = num(c.fn->held_()[0]); const Value z_28503 = c.fn->held_()[1];  Value q2_28538 = c[0]; 
return Value(({ double t50860 = std::fabs((num(get(q2_28538, NM(103), SITE(32020))) - X_28529)); (t50860 < (45.0 + (num(z_28503) * 0.1))); }));
}
// function 103903
Value w3202(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28911 = num(c.fn->held_()[0]); const double D11_28913 = num(c.fn->held_()[1]);  Value __28917 = c[0]; Value e_28918 = c[1]; 
return listed({Value((((-h4_28911) + 5.0) + ((num(e_28918) * (G.STOPS_3275 - 10.0)) / 7.0))), Value((D11_28913 + 5.0))});
}
// function 111226
Value w3295(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29773 = c.fn->held_()[0]; const double id_29777 = num(c.fn->held_()[1]); const Value L5_29776 = c.fn->held_()[2]; const Value z_29774 = c.fn->held_()[3]; const Value K2_29772 = c.fn->held_()[4];  Value c2_29795 = c[0]; Value dim15_29796 = c[1]; Value put7_29797 = c[2]; 
if (equal(get(o_29773, NM(152), SITE(33479)), TX(2244))) {
(void)({ const Value t53477[] = {G.SWOOSH_3465, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29777, 3.0)), Value(false)}; call(put7_29797, undefined, t53477, uint32_t(3)); });
} else {
if (equal(get(o_29773, NM(152), SITE(33480)), TX(1162))) {
{
(void)({ const Value t53478[] = {G.CONE_3467, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_29797, undefined, t53478, uint32_t(2)); });
(void)({ const Value t53479 = c2_29795; invoke(t53479, NM(119), SITE(33481), nullptr, uint32_t(0)); });
(void)({ const Value t53480 = c2_29795; ({ const Value t53481[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU44_3409)}; invoke(t53480, NM(275), SITE(33482), t53481, uint32_t(5)); }); });
(void)({ const Value t53483 = ({ const Value t53482[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_29796, undefined, t53482, uint32_t(1)); }); set(c2_29795, NM(27), t53483, SITE(33483)); t53483; });
(void)({ const Value t53484 = c2_29795; invoke(t53484, NM(204), SITE(33484), nullptr, uint32_t(0)); });
(void)({ const Value t53485 = c2_29795; invoke(t53485, NM(291), SITE(33485), nullptr, uint32_t(0)); });
(void)({ const Value t53486[] = {G.AWNING_3466, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_29797, undefined, t53486, uint32_t(2)); });
}
}
}
if ((less(get(L5_29776, NM(65), SITE(33486)), Value(0.01), 1) && equal(get(o_29773, NM(152), SITE(33487)), TX(2245)))) {
{
double px3_29798 = ({ double t53487 = (1.6 * num(add(z_29774, get(K2_29772, NM(587), SITE(33488))))); (t53487 / num(get(K2_29772, NM(116), SITE(33489)))); });
(void)({ const Value t53490 = ({ const Value t53488 = K2_29772; ({ const Value t53489[] = {G.WARM18_3411, Value((0.9 * num(get(L5_29776, NM(65), SITE(33490)))))}; invoke(t53488, NM(555), SITE(33491), t53489, uint32_t(2)); }); }); set(c2_29795, NM(27), t53490, SITE(33492)); t53490; });
{ double x_29799 = (-4.0);
for (; (x_29799 <= 4.0); (void)(x_29799 = (x_29799 + 0.8))) {
(void)({ const Value t53492 = c2_29795; ({ const Value t53493[] = {Value(x_29799), Value(2.62), Value(px3_29798), Value(px3_29798)}; invoke(t53492, NM(46), SITE(33493), t53493, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 111349
Value w3312(const Call& c) { (void)c;   const double a2_29920 = num(c.fn->held_()[0]); const double w_29921 = num(c.fn->held_()[1]);  Value __29931 = c[0]; Value e_29932 = c[1]; 
return listed({listed({Value(a2_29920), Value((1.2 + (num(e_29932) * 0.6)))}), listed({Value((a2_29920 + w_29921)), Value((1.2 + (num(e_29932) * 0.6)))})});
}
// lockSounds 115259
Value f3392(Value w_30659, Value s2_30660) { Globals& G = *now_; 
Value q2_30661 = ({ const Value t55602[] = {w_30659, s2_30660}; call(G.lockAt_3589, undefined, t55602, uint32_t(2)); }); Value S44_30662 = ({ const Value t55604 = q2_30661; !truthy(t55604) ? t55604 : ({ const Value t55603[] = {w_30659, q2_30661}; call(G.stateOf_3596, undefined, t55603, uint32_t(2)); }); });
return (truthy(S44_30662) ? ({ const Value t55607 = ({ const Value t55605 = get(S44_30662, NM(143), SITE(34663)); ({ const Value t55606[] = {Value(0.0)}; invoke(t55605, NM(526), SITE(34664), t55606, uint32_t(1)); }); }); ({ const Value t55608[] = {Value(function(w3393, "", 1, {s2_30660}, 2))}; invoke(t55607, NM(16), SITE(34665), t55608, uint32_t(1)); }); }) : Value(array()));
}
Value w3392(const Call& c) { (void)c;  return Value(f3392(c[0], c[1])); }
// function 117634
Value w3521(const Call& c) { Globals& G = *now_; (void)c;   const double z_31441 = num(c.fn->held_()[0]); const double d_31442 = num(c.fn->held_()[1]);  Value k_31449 = c[0]; Value q2_31450 = c[1]; 
return f3520(k_31449, ({ Obj* t57496 = object(2); copyInto(t57496, q2_31450); t57496->put(NM(492), Value(G.LUCKY_3713)); Value{t57496}; }), z_31441, d_31442, 0.0, 1000000000.0);
}
// at19 118343
double f3588(double n3_31948, Box* i_31939, Value Q6_31934) { 
return Jmod(({ double t58668 = f3587(num(i_31939->v), n3_31948, Q6_31934); (t58668 + (({ double t58667 = f3587(num(i_31939->v), n3_31948, Q6_31934); (t58667 == f3587((num(i_31939->v) - 1.0), n3_31948, Q6_31934)); }) ? 1.0 : 0.0)); }), n3_31948);
}
// function 118366
Value w3596(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31958 = c.fn->held_()[0]; Box* X_31966 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_31965 = c.fn->held_()[2];   
return ({ const Value t58709[] = {K2_31958, X_31966->v, Value(37.3), made(SHAPE(578), {({ const Value t58711 = ({ Value t58710 = made(SHAPE(579), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t58710, get(Q6_31965, NM(83), SITE(36615))); }); truthy(t58711) ? t58711 : G.WARM21_3624; })})}; call(G.lampPost_3710, undefined, t58709, uint32_t(4)); });
}
// G22 119382
Value f3659(double X_32495, Value K2_32482) { 
return ({ const Value t59783 = get(K2_32482, NM(500), SITE(37243)); ({ const Value t59784[] = {Value(X_32495)}; invoke(t59783, NM(42), SITE(37244), t59784, uint32_t(1)); }); });
}
// edgeOf2 119458
Value f3663(Value K2_32532, Value q2_32533, Value S44_32534, double k_32535) { Globals& G = *now_; 
Value X_32536 = element(get(q2_32533, NM(1710), SITE(37285)), k_32535); Value o_32537 = element(get(S44_32534, NM(171), SITE(37286)), k_32535); double m3_32538 = ({ Value t59872 = get(K2_32532, NM(116), SITE(37287)); (num(t59872) / num(({ Value t59871 = G.Z0_3747; add(t59871, get(K2_32532, NM(587), SITE(37288))); }))); }); const Value t59874 = ({ const Value t59873[] = {K2_32532, X_32536}; call(G.quadOf_3775, undefined, t59873, uint32_t(2)); }); needObject(t59874); Value p_32539 = get(t59874, NM(124), SITE(37289)); Value P15_32540 = ({ Arr* t59875 = array(4); t59875->push(K2_32532); spread(t59875, ({ const Value t59876[] = {G.Z0_3747, Value(0.0)}; call(p_32539, undefined, t59876, uint32_t(2)); })); t59875->push(Value(m3_32538)); t59875->push(({ const Value t59877 = K2_32532; ({ const Value t59878[] = {G.BLACK18_3752, Value(0.7)}; invoke(t59877, NM(555), SITE(37290), t59878, uint32_t(2)); }); })); const Value t59875r = call(G.pen5_3174, undefined, t59875->a, uint32_t(t59875->n)); keep(t59875); t59875r; }); double up6_32541 = (G.HALF4_3750 * num(o_32537));
(void)({ const double t59879 = 0.9; set(get(K2_32532, NM(186), SITE(37291)), NM(290), Value(t59879), SITE(37292)); t59879; });
if (((G.HALF4_3750 - up6_32541) > 0.03)) {
(void)f3649(K2_32532, P15_32540, 0.0, (G.HALF4_3750 - up6_32541), 1.0);
}
if (({ double t59880 = (G.HALF4_3750 + up6_32541); (t59880 < G.H4_3749); })) {
(void)({ double t59882 = (G.HALF4_3750 + up6_32541); f3649(K2_32532, P15_32540, t59882, ({ double t59881 = G.H4_3749; Jmin(t59881, (G.GATE_3581 + up6_32541)); }), (-1.0)); });
}
return undefined;
}
// r4 120626
Value f3705(double q2_32866, Value sd_32781, Value n3_32754, Box* e_32858, Box* i_32857) { Globals& G = *now_; 
return ({ const Value t60579[] = {sd_32781, add(({ double t60580 = (3030.0 + (num(n3_32754) * 4.0)); add(Value(t60580), e_32858->v); }), Value((q2_32866 * 50.0))), i_32857->v}; call(G.hash_268, undefined, t60579, uint32_t(3)); });
}
// function 123218
Value w3844(const Call& c) { (void)c;     Value v_33912 = c[0]; 
return Value((num(v_33912) * 0.9));
}
// ryokan 124060
Value f3932(Value K2_34477, Value P15_34478, double a2_34479, double w_34480, double s2_34481, Value X_34482) { Globals& G = *now_; 
Value f3_34483 = ({ const Value t64317[] = {K2_34477}; call(G.near6_3171, undefined, t64317, uint32_t(1)); }); double fl_34485 = (3.0 + (less(f3933(1.0, s2_34481), Value(0.5), 0) ? 1.0 : 0.0)); double h4_34486 = 3.0; Value wood5_34487 = ({ const Value t64318[] = {({ Value t64319 = G.WOOD5_4001; element(t64319, double(i32((num(f3933(2.0, s2_34481)) * 3.0)) | i32(0.0))); })}; call(f3_34483, undefined, t64318, uint32_t(1)); }); Value tile2_34488 = ({ const Value t64320[] = {({ Value t64321 = G.TILE5_4000; element(t64321, double(i32((num(f3933(3.0, s2_34481)) * 3.0)) | i32(0.0))); })}; call(f3_34483, undefined, t64320, uint32_t(1)); }); Value wall6_34489 = ({ const Value t64322[] = {({ Value t64323 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t64323, double(i32((num(f3933(4.0, s2_34481)) * 3.0)) | i32(0.0))); })}; call(f3_34483, undefined, t64322, uint32_t(1)); });
(void)({ const Value t64324[] = {K2_34477, P15_34478, X_34482, Value((a2_34479 + 0.3)), Value((w_34480 - 0.6)), Value((fl_34485 * h4_34486)), Value(G.FZ_3957), Value(9.0), ({ const Value t64325[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_34483, undefined, t64325, uint32_t(1)); })}; call(G.flank2_3965, undefined, t64324, uint32_t(9)); });
(void)({ const Value t64326 = P15_34478; ({ const Value t64327[] = {Value((a2_34479 + 0.3)), Value(0.0), Value((w_34480 - 0.6)), Value((fl_34485 * h4_34486)), wall6_34489}; invoke(t64326, NM(476), SITE(39746), t64327, uint32_t(5)); }); });
{ double e_34491 = 1.0;
for (; (e_34491 < fl_34485); (e_34491 = (e_34491 + 1.0))) {
{
double y_34492 = (e_34491 * h4_34486); double n3_34493 = Jround((w_34480 / 2.4));
{ double k_34496 = 0.0;
for (; (k_34496 < n3_34493); (k_34496 = (k_34496 + 1.0))) {
(void)({ const Value t64330[] = {K2_34477, P15_34478, Value(((a2_34479 + 0.7) + ((k_34496 * (w_34480 - 1.4)) / n3_34493))), Value((y_34492 + 0.5)), Value((((w_34480 - 1.4) / n3_34493) - 0.22)), Value(1.7), Value(3.0), Value(({ double t64331 = ((s2_34481 * 9.0) + (e_34491 * 5.0)); (t64331 + k_34496); })), wood5_34487}; call(G.shoji_4004, undefined, t64330, uint32_t(9)); });
} }
(void)({ const Value t64332 = P15_34478; ({ const Value t64333[] = {Value((a2_34479 - 0.1)), Value((y_34492 + 0.1)), Value((w_34480 + 0.2)), Value(0.16), wood5_34487, Value(false)}; invoke(t64332, NM(476), SITE(39747), t64333, uint32_t(6)); }); });
Value l_34494 = listed({listed({listed({Value((a2_34479 - 0.1)), Value((y_34492 + 0.95))}), listed({Value(((a2_34479 + w_34480) + 0.1)), Value((y_34492 + 0.95))})})});
double q2_34495 = Jround((w_34480 / 0.5));
{ double k_34497 = 0.0;
for (; (k_34497 <= q2_34495); (k_34497 = (k_34497 + 1.0))) {
(void)({ const Value t64335 = l_34494; ({ const Value t64336[] = {listed({listed({Value(((a2_34479 - 0.1) + ((k_34497 * (w_34480 + 0.2)) / q2_34495))), Value((y_34492 + 0.1))}), listed({Value(((a2_34479 - 0.1) + ((k_34497 * (w_34480 + 0.2)) / q2_34495))), Value((y_34492 + 0.95))})})}; invoke(t64335, NM(2), SITE(39748), t64336, uint32_t(1)); }); });
} }
if (less(get(P15_34478, NM(302), SITE(39749)), Value(4.0), 1)) {
(void)({ const Value t64337 = P15_34478; ({ const Value t64338[] = {l_34494, wood5_34487, Value(0.9)}; invoke(t64337, NM(210), SITE(39750), t64338, uint32_t(3)); }); });
}
if ((e_34491 > 1.0)) {
(void)({ const Value t64339 = P15_34478; ({ const Value t64340[] = {listed({listed({Value((a2_34479 - 0.4)), Value((y_34492 - 0.1))}), listed({Value(a2_34479), Value((y_34492 + 0.3))}), listed({Value((a2_34479 + w_34480)), Value((y_34492 + 0.3))}), listed({Value(((a2_34479 + w_34480) + 0.4)), Value((y_34492 - 0.1))})}), tile2_34488}; invoke(t64339, NM(562), SITE(39751), t64340, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t64341 = P15_34478; ({ const Value t64342[] = {listed({listed({Value((a2_34479 - 0.6)), Value((h4_34486 - 0.2))}), listed({Value(a2_34479), Value((h4_34486 + 0.4))}), listed({Value((a2_34479 + w_34480)), Value((h4_34486 + 0.4))}), listed({Value(((a2_34479 + w_34480) + 0.6)), Value((h4_34486 - 0.2))})}), tile2_34488}; invoke(t64341, NM(562), SITE(39752), t64342, uint32_t(2)); }); });
(void)({ const Value t64343[] = {K2_34477, P15_34478, Value((a2_34479 + 0.7)), Value(0.5), Value((w_34480 * 0.32)), Value(1.8), Value(4.0), Value(s2_34481), wood5_34487}; call(G.shoji_4004, undefined, t64343, uint32_t(9)); });
(void)({ const Value t64344[] = {K2_34477, P15_34478, Value((a2_34479 + (w_34480 * 0.64))), Value(0.5), Value((w_34480 * 0.3)), Value(1.8), Value(4.0), Value((s2_34481 + 1.0)), wood5_34487}; call(G.shoji_4004, undefined, t64344, uint32_t(9)); });
(void)({ const Value t64345 = P15_34478; ({ const Value t64346[] = {Value((a2_34479 + (w_34480 * 0.4))), Value(0.0), Value((w_34480 * 0.2)), Value(2.4), ({ const Value t64347 = K2_34477; ({ const Value t64348[] = {({ const Value t64349 = K2_34477; ({ const Value t64350[] = {({ const Value t64351 = get(K2_34477, NM(207), SITE(39753)); ({ const Value t64352[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t64351, NM(193), SITE(39754), t64352, uint32_t(1)); }); }), G.WARM25_3885, Value(((0.9 * num(({ const Value t64353[] = {K2_34477}; call(G.eve3_3904, undefined, t64353, uint32_t(1)); }))) + 0.05))}; invoke(t64349, NM(556), SITE(39755), t64350, uint32_t(3)); }); })}; invoke(t64347, NM(555), SITE(39756), t64348, uint32_t(1)); }); })}; invoke(t64345, NM(476), SITE(39757), t64346, uint32_t(5)); }); });
(void)({ const Value t64354[] = {K2_34477, P15_34478, Value((a2_34479 + (w_34480 * 0.38))), Value(2.5), Value((w_34480 * 0.24)), Value(0.8), ({ Value t64355 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t64355, double(i32((num(f3933(5.0, s2_34481)) * 3.0)) | i32(0.0))); }), TX(2466)}; call(G.noren_3918, undefined, t64354, uint32_t(8)); });
for (Walk t64356(listed({Value(0.36), Value(0.64)})); t64356.next();) { Value d_34498 = t64356.now();
(void)({ const Value t64357[] = {K2_34477, P15_34478, Value((a2_34479 + (w_34480 * num(d_34498)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t64358[] = {listed({TX(2467), TX(2459), TX(2468)}), f3933(6.0, s2_34481)}; call(G.pickOf3_3959, undefined, t64358, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3917, undefined, t64357, uint32_t(9)); });
}
(void)({ const Value t64359[] = {K2_34477, P15_34478, Value((a2_34479 + (w_34480 * 0.3))), Value((h4_34486 + 0.5)), Value((w_34480 * 0.4)), Value(0.62), ({ const Value t64360[] = {listed({TX(2469), TX(2470), TX(2471), TX(2472), TX(2473), TX(2474)}), Value(s2_34481)}; call(G.turnOf2_3956, undefined, t64360, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(613), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate5_3910, undefined, t64359, uint32_t(9)); });
(void)({ const Value t64361[] = {K2_34477, P15_34478, Value((a2_34479 + (w_34480 / 2.0))), Value((w_34480 - 0.6)), Value((fl_34485 * h4_34486)), Value(2.6), tile2_34488, made(SHAPE(634), {Value(1.0), (less(f3933(8.0, s2_34481), Value(0.5), 0) ? TX(2475) : TX(603)), Value(0.7)})}; call(G.roof4_3913, undefined, t64361, uint32_t(8)); });
if (less(({ const Value t64362[] = {K2_34477}; call(G.eve3_3904, undefined, t64362, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64363[] = {K2_34477, P15_34478, Value(a2_34479), Value(0.0), Value(w_34480), Value((fl_34485 * h4_34486)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3909, undefined, t64363, uint32_t(8)); });
}
if (less(f3933(9.0, s2_34481), Value(0.6), 0)) {
(void)({ const Value t64364[] = {K2_34477, P15_34478, Value((a2_34479 + (w_34480 * 0.84))), Value(((fl_34485 * h4_34486) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_34481)}; call(G.steam_3953, undefined, t64364, uint32_t(8)); });
}
return undefined;
}
// f3 124814
Value f3985(Value q2_34964, Value K2_34950, Value o_34954) { 
return ({ const Value t65879 = K2_34950; ({ const Value t65880[] = {({ const Value t65881 = K2_34950; ({ const Value t65882[] = {({ const Value t65883 = K2_34950; ({ const Value t65884[] = {get(o_34954, NM(493), SITE(40455)), ({ const Value t65885 = get(K2_34950, NM(207), SITE(40456)); ({ const Value t65886[] = {q2_34964}; invoke(t65885, NM(193), SITE(40457), t65886, uint32_t(1)); }); })}; invoke(t65883, NM(372), SITE(40458), t65884, uint32_t(2)); }); }), get(get(K2_34950, NM(207), SITE(40459)), NM(104), SITE(40460)), Value((0.16 + (0.3 * (1.0 - num(get(get(K2_34950, NM(207), SITE(40461)), NM(576), SITE(40462)))))))}; invoke(t65881, NM(556), SITE(40463), t65882, uint32_t(3)); }); })}; invoke(t65879, NM(555), SITE(40464), t65880, uint32_t(1)); }); });
}
// corner5 129489
Value f4099(Value t_35889, Value k_35890, Value L5_35830, Value m3_35885) { 
bool out__35891 = (equal(k_35890, TX(275)) || equal(k_35890, TX(2563))); Value c2_35892 = (equal(element(k_35890, 0.0), TX(2562)) ? get(t_35889, NM(522), SITE(41322)) : get(t_35889, NM(1791), SITE(41323)));
(void)({ const Value t67396 = L5_35830; ({ const Value t67397[] = {element(t_35889, k_35890), c2_35892, Value(0.0), Value(({ double t67398 = Jmod(num(get(t_35889, NM(477), SITE(41324))), 4000.0); (t67398 + (equal(k_35890, TX(275)) ? (-9.0) : (equal(k_35890, TX(2562)) ? (-4.0) : (equal(k_35890, TX(246)) ? 4.0 : 9.0)))); })), get(t_35889, NM(493), SITE(41325)), m3_35885, Value((out__35891 ? 0.06 : 1.0))}; invoke(t67396, NM(716), SITE(41326), t67397, uint32_t(7)); }); });
return undefined;
}
// function 131985
Value w4383(const Call& c) { Globals& G = *now_; (void)c;   const Value r5_37892 = c.fn->held_()[0]; const double t2_37893 = num(c.fn->held_()[1]);  Value z2_37894 = c[0]; Value j2_37895 = c[1]; 
return ({ const Value t70795[] = {z2_37894, element(r5_37892, j2_37895), Value(t2_37893)}; call(G.mix3_265, undefined, t70795, uint32_t(3)); });
}
// X 132272
Value f4419(Value v_38219, Value lo_38202, bool flip4_38204, double wide4_38197, double high4_38191, double k_38196) { 
return add(lo_38202, Value((flip4_38204 ? ((wide4_38197 - (high4_38191 * 0.17)) - (num(v_38219) * k_38196)) : ((high4_38191 * 0.17) + (num(v_38219) * k_38196)))));
}
// verge5 135255
Value f4545(double s2_39180, Value i_39151, Value sc_39149, Value out10_39153) { Globals& G = *now_; 
double d_39181 = (s2_39180 - num(get(i_39151, NM(103), SITE(44546)))); Value a3_39182 = add(f4542(Value(s2_39180), sc_39149, out10_39153), Value(0.55)); double b_39183 = (({ Value t72704 = ({ const Value t72703[] = {Value(d_39181)}; call(G.slip_1485, undefined, t72703, uint32_t(1)); }); (num(t72704) * num(get(G.YARD_2000, NM(794), SITE(44547)))); }) - 1.75);
return listed({a3_39182, Value(Jmax(num(a3_39182), b_39183))});
}
// function 137390
Value w4590(const Call& c) { (void)c;     Value s2_39573 = c[0]; Value i_39574 = c[1]; 
return i_39574;
}
// top3 137937
Value f4688(Value s2_40062) { 
return (truthy(get(s2_40062, NM(565), SITE(46042))) ? get(get(s2_40062, NM(565), SITE(46035)), NM(369), SITE(46036)) : (truthy(get(s2_40062, NM(1266), SITE(46041))) ? Value(({ Value t74430 = get(s2_40062, NM(369), SITE(46037)); Jmax(num(t74430), num(get(get(s2_40062, NM(1266), SITE(46038)), NM(369), SITE(46039)))); })) : get(s2_40062, NM(369), SITE(46040))));
}
// function 138017
Value w4706(const Call& c) { (void)c;     Value s2_40125 = c[0]; 
return ({ Value t74489 = get(s2_40125, NM(129), SITE(46129)); add(t74489, get(s2_40125, NM(1074), SITE(46130))); });
}
// indoors 139672
Value f4831(Value S44_40894, Value E2_40892, double a2_40881, Value b_40882, Value L5_40877, Value out10_40878, Value cache2_40883, Value sc_40876, Value S03_40880) { Globals& G = *now_; 
Value R6_40904 = get(S44_40894, NM(565), SITE(47311)); Value y12_40905 = add(E2_40892, Value(12.0)); double y02_40906 = ((-G.BACK4_4605) - 8.0);
{ double X_40907 = a2_40881;
for (; less(Value(X_40907), b_40882, 0); (void)(X_40907 = (X_40907 + 10.0))) {
if ((less(Value(X_40907), y12_40905, 0) && (X_40907 > (y02_40906 - 10.0)))) {
(void)({ double t76154 = X_40907; double t76155 = (X_40907 + 10.0); double t76156 = (G.EL2_4600 - 0.15); double t76157 = (G.ER2_4601 + 0.15); f4853(Value(t76154), Value(t76155), t76156, Value(t76157), R6_40904, f4849(get(S44_40894, NM(891), SITE(47312)), 0.62), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
} }
{ double X_40908 = (std::ceil(((a2_40881 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t76159 = X_40908; (t76159 < (num(b_40882) - 0.000001)); }); (void)(X_40908 = (X_40908 + 8.0))) {
{
if ((less(Value(X_40908), y12_40905, 1) || (X_40908 < y02_40906))) {
continue;
}
(void)({ double t76160 = (X_40908 - 0.2); double t76161 = (X_40908 + 0.2); double t76162 = (G.EL2_4600 - 0.15); double t76163 = (G.ER2_4601 + 0.15); double t76164 = (num(R6_40904) - 0.3); f4853(Value(t76160), Value(t76161), t76162, Value(t76163), Value(t76164), f4849(get(S44_40894, NM(891), SITE(47313)), 0.55), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t76165 = (X_40908 - 0.2); double t76166 = (X_40908 - 0.2); double t76167 = (G.EL2_4600 - 0.15); double t76168 = (G.ER2_4601 + 0.15); double t76169 = (num(R6_40904) - 0.3); f4852(Value(t76165), Value(t76166), t76167, Value(t76168), t76169, R6_40904, f4849(get(S44_40894, NM(891), SITE(47314)), 0.82), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
for (Walk t76170(listed({Value((-3.7)), Value(0.0)})); t76170.next();) { Value o_40909 = t76170.now();
for (Walk t76171(listed({Value(2.0), Value(6.0)})); t76171.next();) { Value e_40910 = t76171.now();
{
if ((equal(e_40910, Value(6.0)) && less(({ const Value t76172[] = {Value(91.0), Value(X_40908), o_40909}; call(G.hash_268, undefined, t76172, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t76173 = (num(add(Value(X_40908), e_40910)) - 0.12); Value t76174 = add(add(Value(X_40908), e_40910), Value(0.12)); double t76175 = (num(o_40909) - 1.15); Value t76176 = add(o_40909, Value(1.15)); double t76177 = (num(R6_40904) - 0.2); double t76178 = (num(R6_40904) - 0.1); f4854(t76173, t76174, t76175, t76176, t76177, t76178, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t76179 = (num(add(Value(X_40908), e_40910)) - 0.11); Value t76180 = add(add(Value(X_40908), e_40910), Value(0.11)); double t76181 = (num(o_40909) - 1.13); Value t76182 = add(o_40909, Value(1.13)); double t76183 = (num(R6_40904) - 0.21); f4853(Value(t76179), t76180, t76181, t76182, Value(t76183), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
(void)({ double t76184 = (num(add(Value(X_40908), e_40910)) - 0.125); double t76185 = (num(add(Value(X_40908), e_40910)) - 0.125); double t76186 = (num(o_40909) - 1.13); Value t76187 = add(o_40909, Value(1.13)); double t76188 = (num(R6_40904) - 0.19); double t76189 = (num(R6_40904) - 0.11); f4852(Value(t76184), Value(t76185), t76186, t76187, t76188, Value(t76189), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
}
}
}
}
} }
for (Walk t76190(listed({listed({Value(y02_40906), Value(1.0)}), listed({y12_40905, Value(1.0)})})); t76190.next();) { const Value t76191 = listOf(t76190.now()); Value X_40911 = element(t76191, 0.0); Value k_40912 = element(t76191, 1.0);
if (f4850(X_40911, a2_40881, b_40882)) {
{
double L__40913 = (G.EL2_4600 - 17.2); double R_2_40914 = (G.ER2_4601 + 17.2);
(void)f4852(X_40911, X_40911, L__40913, Value(R_2_40914), 0.0, R6_40904, f4849(get(S44_40894, NM(891), SITE(47315)), 1.02), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880);
(void)({ double t76192 = (num(X_40911) - (0.02 * num(k_40912))); double t76193 = (num(X_40911) - (0.02 * num(k_40912))); f4852(Value(t76192), Value(t76193), L__40913, Value(R_2_40914), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L5_40877, out10_40878, cache2_40883, sc_40876, S03_40880); });
{ double i_40915 = 0.0;
for (; (i_40915 < 14.0); (i_40915 = (i_40915 + 1.0))) {
(void)({ const Value t76195 = L5_40877; ({ const Value t76196[] = {({ double t76197 = (num(X_40911) - 0.03); f4848(Value(t76197), Value((L__40913 + (i_40915 * 2.2))), Value(1.0), out10_40878, cache2_40883, sc_40876, S03_40880); }), ({ double t76198 = (num(X_40911) - 0.03); f4848(Value(t76198), Value(((L__40913 + (i_40915 * 2.2)) + 0.8)), Value(1.0), out10_40878, cache2_40883, sc_40876, S03_40880); }), ({ double t76199 = (num(X_40911) - 0.03); f4848(Value(t76199), Value(((L__40913 + (i_40915 * 2.2)) + 1.3)), Value(1.5), out10_40878, cache2_40883, sc_40876, S03_40880); }), ({ double t76200 = (num(X_40911) - 0.03); f4848(Value(t76200), Value(((L__40913 + (i_40915 * 2.2)) + 0.5)), Value(1.5), out10_40878, cache2_40883, sc_40876, S03_40880); }), G.DARK11_4620, Value(3.0)}; invoke(t76195, NM(1749), SITE(47316), t76196, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// function 139663
Value w4837(const Call& c) { (void)c;   const Value f3_40933 = c.fn->held_()[0];  Value i_40938 = c[0]; 
return Value(((num(element(get(f3_40933, NM(186), SITE(47324)), i_40938)) * 0.42) + 46.0));
}
// state4 140420
double f4934(double i_41664, double i0_41651, double i1_41652, Value list5_41650, double G22_41646) { Globals& G = *now_; 
return (((i_41664 < i0_41651) || (i_41664 >= i1_41652)) ? 0.0 : (truthy(({ const Value t77246[] = {list5_41650, Value(((i_41664 + 0.5) * G22_41646)), Value(13.0)}; call(G.clear_1032, undefined, t77246, uint32_t(3)); })) ? 2.0 : 1.0));
}
// function 140596
Value w4962(const Call& c) { (void)c;   const double z_41824 = num(c.fn->held_()[0]);  Value d_41829 = c[0]; 
return Value(less(add(d_41829, Value(60.0)), Value(z_41824), 1));
}
// W9 140655
Value f4986(Value p_41962, Value z_41963, Value S03_41906) { 
return listed({Value((num(({ double t77618 = Jmod(num(S03_41906), 4000.0); add(Value(t77618), get(p_41962, NM(103), SITE(48245))); })) - num(S03_41906))), z_41963});
}
// fill 143870
Value f5024(double z0_42172, Value z1_42173, Value y_42174, double i_42175, Value D11_42138, Value high4_42121, Value S44_42120, Value A3_42122) { Globals& G = *now_; 
if (less(element(D11_42138, (i_42175 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_42176 = Jround(num(f5019(Value(z0_42172), A3_42122))); double b_42177 = Jround(num(f5019(z1_42173, A3_42122))); double row9_42178 = (num(({ const Value t77953[] = {Value(Jround(f5020(y_42174, A3_42122))), Value(0.0), Value((num(high4_42121) - 1.0))}; call(G.clamp4_264, undefined, t77953, uint32_t(3)); })) * num(S44_42120));
{ double x_42179 = Jmax(0.0, a2_42176);
for (; ({ double t77955 = x_42179; (t77955 <= Jmin((num(S44_42120) - 1.0), b_42177)); }); (x_42179 = (x_42179 + 1.0))) {
{
double q2_42180 = ((row9_42178 + x_42179) * 4.0);
(void)({ const Value t77956 = element(D11_42138, i_42175); put(D11_42138, Value(q2_42180), t77956); t77956; });
(void)({ const Value t77957 = element(D11_42138, (i_42175 + 1.0)); put(D11_42138, Value((q2_42180 + 1.0)), t77957); t77957; });
(void)({ const Value t77958 = element(D11_42138, (i_42175 + 2.0)); put(D11_42138, Value((q2_42180 + 2.0)), t77958); t77958; });
(void)({ const double t77959 = 255.0; put(D11_42138, Value((q2_42180 + 3.0)), Value(t77959)); t77959; });
}
} }
return undefined;
}
// at 144126
Value w5070(const Call& c) { Globals& G = *now_; (void)c;   const double k_42401 = num(c.fn->held_()[0]); const double W9_42402 = num(c.fn->held_()[1]); const Value top3_42406 = c.fn->held_()[2]; const Value low9_42407 = c.fn->held_()[3];  Value x_42423 = c[0]; 
Value i_42424 = ({ const Value t78180[] = {Value(Jround(((num(x_42423) * k_42401) + 4.0))), Value(4.0), Value((W9_42402 - 5.0))}; call(G.clamp4_264, undefined, t78180, uint32_t(3)); });
Value t_42425 = element(top3_42406, i_42424);
for (Walk t78181(listed({Value((num(i_42424) - 1.0)), add(i_42424, Value(1.0))})); t78181.next();) { Value e_42426 = t78181.now();
(void)(t_42425 = Value(({ Value t78183 = t_42425; Jmax(num(t78183), num(({ const Value t78182 = element(top3_42406, e_42426); !t78182.none() ? t78182 : Value(0.0); }))); })));
}
return listed({t_42425, element(low9_42407, i_42424)});
}
// function 144222
Value w5089(const Call& c) { (void)c;   const Value s2_42539 = c.fn->held_()[0];  const Value t79190 = listOf(c[0]); Value a2_42543 = element(t79190, 0.0); Value b_42544 = element(t79190, 1.0); Value i_42545 = c[1]; 
return listed({add(a2_42543, Value((truthy(a2_42543) ? 3.0 : 0.0))), add(b_42544, Value((less(i_42545, Value((num(lengthOf(s2_42539, SITE(49183))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 144375
Value w5104(const Call& c) { (void)c;   const double n3_42611 = num(c.fn->held_()[0]); Box* a2_42612 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_42631 = c[0]; Value i_42632 = c[1]; 
double r4_42633 = Jmin(Jmin(9.0, num(i_42632)), (n3_42611 - num(i_42632)));
double s2_42634 = 0.0; double g_42635 = 0.0;
{ double e_42636 = (-r4_42633);
for (; (e_42636 <= r4_42633); (e_42636 = (e_42636 + 1.0))) {
{
double q2_42637 = ((r4_42633 + 1.0) - std::fabs(e_42636));
(void)(s2_42634 = ({ double t79259 = s2_42634; (t79259 + (q2_42637 * num(({ Value t79258 = a2_42612->v; element(t79258, add(i_42632, Value(e_42636))); })))); }));
(void)(g_42635 = (g_42635 + q2_42637));
}
} }
return Value(({ double t79260 = s2_42634; (t79260 / g_42635); }));
}
// function 144674
Value w5179(const Call& c) { (void)c;   const double dx_42966 = num(c.fn->held_()[0]); const double dz_42965 = num(c.fn->held_()[1]); const Value s2_42976 = c.fn->held_()[2]; const Value n3_42732 = c.fn->held_()[3]; const Value m3_42733 = c.fn->held_()[4]; const double M7_42726 = num(c.fn->held_()[5]); const Value ring7_42730 = c.fn->held_()[6];  const Value t79620 = listOf(c[0]); Value p_42981 = element(t79620, 0.0); Value o_42982 = element(t79620, 1.0); 
Value z_42983 = ({ Value t79621 = element(p_42981, 0.0); add(t79621, Value((dx_42966 * num(o_42982)))); }); double x_42984 = Jmax(0.0, ({ Value t79622 = element(p_42981, 1.0); (num(t79622) - (dz_42965 * num(o_42982))); }));
return listed({Value((num(s2_42976) * x_42984)), f5177(z_42983, x_42984, n3_42732, m3_42733, M7_42726, ring7_42730), z_42983});
}
// moonFolk 146200
Value f5288(Value w_43624, Value a2_43625, Value b_43626, Value time_43627, Value hour_43628) { Globals& G = *now_; 
Value out10_43629 = Value(array()); Value T6_43630 = ({ const Value t80046 = get(({ const Value t80042 = w_43624; ({ const Value t80043[] = {Value((num(add(a2_43625, b_43626)) / 2.0))}; invoke(t80042, NM(480), SITE(49596), t80043, uint32_t(1)); }); }), NM(176), SITE(49597)); truthy(t80046) ? t80046 : get(({ const Value t80044 = w_43624; ({ const Value t80045[] = {b_43626}; invoke(t80044, NM(480), SITE(49598), t80045, uint32_t(1)); }); }), NM(176), SITE(49599)); }); double day17_43631 = (0.25 + ({ double t80049 = (0.75 * num(({ const Value t80047[] = {hour_43628, Value(5.5), Value(8.5)}; call(G.ease_267, undefined, t80047, uint32_t(3)); }))); (t80049 * (1.0 - num(({ const Value t80048[] = {hour_43628, Value(20.0), Value(24.0)}; call(G.ease_267, undefined, t80048, uint32_t(3)); })))); })); Value places2_43632 = ({ Arr* t80050 = array(2); spread(t80050, ({ const Value t80053 = ({ const Value t80051 = (truthy(T6_43630) ? get(T6_43630, NM(102), SITE(49600)) : Value(array())); ({ const Value t80052[] = {Value(function(w5289, "", 1, {b_43626, a2_43625}, 2))}; invoke(t80051, NM(70), SITE(49601), t80052, uint32_t(1)); }); }); ({ const Value t80054[] = {Value(function(w5290, "", 1, {w_43624}, 2))}; invoke(t80053, NM(16), SITE(49602), t80054, uint32_t(1)); }); })); spread(t80050, ({ const Value t80056 = ({ const Value t80055[] = {w_43624, a2_43625, b_43626}; call(G.domesNear_3617, undefined, t80055, uint32_t(3)); }); ({ const Value t80057[] = {Value(function(w5291, "", 1, {w_43624}, 2))}; invoke(t80056, NM(16), SITE(49603), t80057, uint32_t(1)); }); })); Value{t80050}; });
for (Walk t80058(places2_43632); t80058.next();) { const Value t80059 = listOf(t80058.now()); Value x_43636 = element(t80059, 0.0); Value y_43637 = element(t80059, 1.0); Value many4_43638 = element(t80059, 2.0); Value tram2_43639 = element(t80059, 3.0);
{ Box* f3_43640 = box(Value((std::floor((Jmax(num(a2_43625), num(x_43636)) / 60.0)) - 1.0)));
for (bool t80060 = false;; t80060 = true) { if (t80060) { f3_43640 = box(f3_43640->v); (f3_43640->v = Value((num(f3_43640->v) + 1.0)));
 } if (!((num(f3_43640->v) * 60.0) < (Jmin(num(b_43626), num(y_43637)) + 60.0))) break;
for (Walk t80061(listed({Value((-1.0)), Value(1.0)})); t80061.next();) { Value side8_43641 = t80061.now();
{
double e_43642 = (less(side8_43641, Value(0.0), 1) ? 40.0 : 0.0); double n3_43643 = std::floor(num(({ double t80065 = ({ double t80063 = (num(many4_43638) * day17_43631); (t80063 * (0.4 + (1.2 * num(({ const Value t80062[] = {get(w_43624, NM(492), SITE(49604)), Value((7840.0 + e_43642)), f3_43640->v}; call(G.hash_268, undefined, t80062, uint32_t(3)); }))))); }); add(Value(t80065), ({ const Value t80064[] = {get(w_43624, NM(492), SITE(49605)), Value((7841.0 + e_43642)), f3_43640->v}; call(G.hash_268, undefined, t80064, uint32_t(3)); })); })));
{ Box* j_43644 = box(Value(0.0));
for (bool t80066 = false;; t80066 = true) { if (t80066) { j_43644 = box(j_43644->v); (j_43644->v = Value((num(j_43644->v) + 1.0)));
 } if (!less(j_43644->v, Value(n3_43643), 0)) break;
{
double L5_43646 = (40.0 + (90.0 * Jpow(num(f5292(0.0, w_43624, e_43642, f3_43640, j_43644)), 2.0))); double x02_43647 = (({ double t80067 = (num(f3_43640->v) * 60.0); (t80067 + (60.0 * num(f5292(1.0, w_43624, e_43642, f3_43640, j_43644)))); }) - (L5_43646 / 2.0)); double x12_43648 = (x02_43647 + L5_43646);
if (truthy(({ const Value t80072 = ({ const bool t80069 = (((less(Value(x02_43647), x_43636, 0) || less(Value(x12_43648), y_43637, 1)) || less(Value(x12_43648), a2_43625, 0)) || less(Value(x02_43647), b_43626, 1)); t80069 ? Value(t80069) : lengthOf(({ const Value t80068[] = {w_43624, Value((x02_43647 - 4.0)), Value((x12_43648 + 4.0))}; call(G.locksNear_3590, undefined, t80068, uint32_t(3)); }), SITE(49606)); }); truthy(t80072) ? t80072 : ({ const bool t80071 = less(side8_43641, Value(0.0), 1); !t80071 ? Value(t80071) : ({ const Value t80070[] = {w_43624, Value(x02_43647), Value(x12_43648)}; call(G.placeNear_1043, undefined, t80070, uint32_t(3)); }); }); }))) {
continue;
}
double n12_43649 = std::floor((num(f5292(2.0, w_43624, e_43642, f3_43640, j_43644)) * 16.0)); bool kid3_43650 = (Jmod(n12_43649, 8.0) == 7.0); Value v_43651 = (kid3_43650 ? Value(1.1) : ({ const Value t80073[] = {Value(1.0), Value(1.5), f5292(3.0, w_43624, e_43642, f3_43640, j_43644)}; call(G.mix3_265, undefined, t80073, uint32_t(3)); })); double u_43652 = Jmod(({ double t80074 = ((num(time_43627) * num(v_43651)) / L5_43646); (t80074 + (num(f5292(4.0, w_43624, e_43642, f3_43640, j_43644)) * 2.0)); }), 2.0); double dir_43653 = ((u_43652 < 1.0) ? 1.0 : (-1.0)); double X_43654 = (x02_43647 + (L5_43646 * ((u_43652 < 1.0) ? u_43652 : (2.0 - u_43652)))); Value m3_43655 = f5292(5.0, w_43624, e_43642, f3_43640, j_43644); double z_43656 = (truthy(({ const Value t80075 = tram2_43639; !truthy(t80075) ? t80075 : Value(less(side8_43641, Value(0.0), 0)); })) ? (less(m3_43655, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_43655))) : (50.4 + (4.0 * (num(m3_43655) - 0.7)))) : (41.0 + (9.5 * num(m3_43655)))); double id_43657 = num(({ Value t80077 = ({ double t80076 = (num(f3_43640->v) * 16.0); add(Value(t80076), j_43644->v); }); add(t80077, Value((less(side8_43641, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_43654), a2_43625, 0) || less(Value(X_43654), b_43626, 1))) {
continue;
}
double walk6_43659 = ((((Jmod(u_43652, 1.0) * L5_43646) / (0.72 * (kid3_43650 ? 0.66 : 1.0))) * M_PI) + (num(f5292(6.0, w_43624, e_43642, f3_43640, j_43644)) * 6.0));
(void)f5293(X_43654, z_43656, made(SHAPE(783), {Value(n12_43649), Value(walk6_43659), TX(501)}), side8_43641, w_43624, out10_43629, id_43657, dir_43653);
if (less(f5292(7.0, w_43624, e_43642, f3_43640, j_43644), Value(0.72), 1)) {
(void)f5293((X_43654 - (dir_43653 * 0.2)), (z_43656 + 0.75), made(SHAPE(784), {Value(Jmod((n12_43649 + 5.0), 16.0)), Value((walk6_43659 + 1.1)), TX(501), Value((id_43657 + 0.5))}), side8_43641, w_43624, out10_43629, id_43657, dir_43653);
}
}
} }
}
}
} }
}
return out10_43629;
}
// turned2 168115
double f5526(Value beta_45374, Value gamma_45375, Value angle_45376) { Globals& G = *now_; 
double b_45377 = (num(beta_45374) * G.RAD11_5559); double g_45378 = (num(gamma_45375) * G.RAD11_5559); double x_45379 = (std::cos(b_45377) * std::sin(g_45378)); double y_45380 = (-std::sin(b_45377)); double a2_45381 = (num(angle_45376) * G.RAD11_5559);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_45379 * std::cos(a2_45381)) - (y_45380 * std::sin(a2_45381)))))) / G.RAD11_5559);
}
// nearest 169279
Value f5530(Value from4_45409, Value list5_45410, Value dir_45411) { 
Value a2_45412 = ({ const Value t83563 = from4_45409; invoke(t83563, NM(11), SITE(52157), nullptr, uint32_t(0)); }); double ax2_45413 = (num(({ Value t83564 = get(a2_45412, NM(12), SITE(52158)); add(t83564, get(a2_45412, NM(595), SITE(52159))); })) / 2.0); double ay2_45414 = (num(({ Value t83565 = get(a2_45412, NM(13), SITE(52160)); add(t83565, get(a2_45412, NM(2081), SITE(52161))); })) / 2.0);
Value best2_45415 = null; double cost_45416 = 1000000000.0;
for (Walk t83566(list5_45410); t83566.next();) { Value e_45417 = t83566.now();
{
if (equal(e_45417, from4_45409)) {
continue;
}
Value b_45418 = ({ const Value t83567 = e_45417; invoke(t83567, NM(11), SITE(52162), nullptr, uint32_t(0)); }); double dx_45419 = ((num(({ Value t83568 = get(b_45418, NM(12), SITE(52163)); add(t83568, get(b_45418, NM(595), SITE(52164))); })) / 2.0) - ax2_45413); double dy_45420 = ((num(({ Value t83569 = get(b_45418, NM(13), SITE(52165)); add(t83569, get(b_45418, NM(2081), SITE(52166))); })) / 2.0) - ay2_45414); double gap3_45421 = (equal(dir_45411, TX(286)) ? ({ Value t83570 = get(a2_45412, NM(13), SITE(52167)); (num(t83570) - num(get(b_45418, NM(2081), SITE(52168)))); }) : (equal(dir_45411, TX(3002)) ? ({ Value t83571 = get(b_45418, NM(13), SITE(52169)); (num(t83571) - num(get(a2_45412, NM(2081), SITE(52170)))); }) : (equal(dir_45411, TX(13)) ? ({ Value t83572 = get(a2_45412, NM(12), SITE(52171)); (num(t83572) - num(get(b_45418, NM(595), SITE(52172)))); }) : ({ Value t83573 = get(b_45418, NM(12), SITE(52173)); (num(t83573) - num(get(a2_45412, NM(595), SITE(52174)))); }))));
if (((gap3_45421 < (-3.0)) && !(((((equal(dir_45411, TX(286)) ? (-dy_45420) : (equal(dir_45411, TX(3002)) ? dy_45420 : 0.0)) > 6.0) && (({ double t83576 = ({ Value t83574 = get(a2_45412, NM(595), SITE(52175)); Jmin(num(t83574), num(get(b_45418, NM(595), SITE(52176)))); }); (t83576 - ({ Value t83575 = get(a2_45412, NM(12), SITE(52177)); Jmax(num(t83575), num(get(b_45418, NM(12), SITE(52178)))); })); }) > 20.0)) && !truthy(({ const Value t83577 = from4_45409; ({ const Value t83578[] = {e_45417}; invoke(t83577, NM(2082), SITE(52179), t83578, uint32_t(1)); }); }))) && !truthy(({ const Value t83579 = e_45417; ({ const Value t83580[] = {from4_45409}; invoke(t83579, NM(2082), SITE(52180), t83580, uint32_t(1)); }); }))))) {
continue;
}
double side8_45422 = ((equal(dir_45411, TX(286)) || equal(dir_45411, TX(3002))) ? ((Jmax(0.0, ({ double t83583 = ({ Value t83581 = get(a2_45412, NM(12), SITE(52181)); Jmax(num(t83581), num(get(b_45418, NM(12), SITE(52182)))); }); (t83583 - ({ Value t83582 = get(a2_45412, NM(595), SITE(52183)); Jmin(num(t83582), num(get(b_45418, NM(595), SITE(52184)))); })); })) * 2.0) + (std::fabs(dx_45419) * 0.2)) : ((Jmax(0.0, ({ double t83586 = ({ Value t83584 = get(a2_45412, NM(13), SITE(52185)); Jmax(num(t83584), num(get(b_45418, NM(13), SITE(52186)))); }); (t83586 - ({ Value t83585 = get(a2_45412, NM(2081), SITE(52187)); Jmin(num(t83585), num(get(b_45418, NM(2081), SITE(52188)))); })); })) * 6.0) + (std::fabs(dy_45420) * 0.3))); double c2_45423 = (Jmax(0.0, gap3_45421) + side8_45422);
if ((c2_45423 < cost_45416)) {
{
(void)(cost_45416 = c2_45423);
(void)(best2_45415 = e_45417);
}
}
}
}
return best2_45415;
}
Value w5530(const Call& c) { (void)c;  return Value(f5530(c[0], c[1], c[2])); }
// week2 170976
Value f5563(Value s2_45622, Box* stamp3_45490, Box* die2_45496, Box* own9_45491, Box* fell_45546, Box* note2_45483, Box* cap5_45508, Box* RIVALS2_45482, Box* he2_45506, Box* his2_45507, Box* a2_45504) { Globals& G = *now_; 
Value now4_45623 = ({ const Value t83936[] = {s2_45622}; call(stamp3_45490->v, undefined, t83936, uint32_t(1)); }); Value f3_45624 = get(s2_45622, NM(2143), SITE(52613)); Value d_45625 = get(f3_45624, NM(2146), SITE(52614));
if (truthy(d_45625)) {
{
Value D11_45629 = ({ Value t83937 = G.DOOMED_131; element(t83937, get(d_45625, NM(152), SITE(52615))); }); Value c2_45630 = ({ const Value t83938[] = {s2_45622, get(d_45625, NM(80), SITE(52616))}; call(own9_45491->v, undefined, t83938, uint32_t(2)); });
if (truthy(({ const Value t83943 = ({ const Value t83942 = ({ Value t83940; t83940 = ({ const Value t83941 = c2_45630; if (t83941.none()) goto L83939; get(t83941, NM(2146), SITE(52617)); }); L83939: t83940; }); !truthy(t83942) ? t83942 : Value(equal(get(d_45625, NM(1613), SITE(52618)), TX(272))); }); !truthy(t83943) ? t83943 : Value((less(get(c2_45630, NM(2000), SITE(52619)), Value(0.0), 2) || less(get(c2_45630, NM(2007), SITE(52620)), Value(0.0), 2))); }))) {
(void)f5556(s2_45622, c2_45630, TX(3062), stamp3_45490, note2_45483);
}
if ((!truthy(c2_45630) && !equal(get(d_45625, NM(1613), SITE(52621)), TX(3058)))) {
{
if ((equal(get(d_45625, NM(1613), SITE(52622)), TX(272)) || equal(get(d_45625, NM(1613), SITE(52623)), TX(3029)))) {
(void)f5557(s2_45622, get(d_45625, NM(152), SITE(52624)));
} else {
(void)({ const Value t83944 = null; set(f3_45624, NM(2146), t83944, SITE(52625)); t83944; });
}
}
} else {
if (equal(get(d_45625, NM(1613), SITE(52626)), TX(3029))) {
(void)({ const Value t83945 = made(SHAPE(842), {TX(3057), get(d_45625, NM(152), SITE(52627)), get(D11_45629, NM(2156), SITE(52628)), get(D11_45629, NM(2157), SITE(52629)), listed({TX(3063), TX(3064)}), listed({TX(3065), TX(3066)})}); set(s2_45622, NM(244), t83945, SITE(52630)); t83945; });
} else {
if (truthy(({ const bool t83946 = ((equal(get(d_45625, NM(1613), SITE(52631)), TX(3067)) && less(get(d_45625, NM(81), SITE(52632)), now4_45623, 2)) && !truthy(get(s2_45622, NM(244), SITE(52633)))); !t83946 ? Value(t83946) : f5650(s2_45622, own9_45491, stamp3_45490); }))) {
(void)({ const Value t83947 = made(SHAPE(842), {TX(3042), get(d_45625, NM(152), SITE(52634)), (equal(get(D11_45629, NM(1625), SITE(52635)), TX(3070)) ? TX(3068) : TX(3069)), get(D11_45629, NM(2158), SITE(52636)), listed({TX(3071), get(D11_45629, NM(2159), SITE(52637))}), listed({TX(3072), TX(3073)})}); set(s2_45622, NM(244), t83947, SITE(52638)); t83947; });
} else {
if ((equal(get(d_45625, NM(1613), SITE(52639)), TX(3058)) && less(get(d_45625, NM(81), SITE(52640)), now4_45623, 2))) {
{
Value l_45631 = ({ const Value t83950 = ({ const Value t83948 = global(NM(50), SITE(52641)); ({ const Value t83949[] = {get(s2_45622, NM(2160), SITE(52642))}; invoke(t83948, NM(1411), SITE(52643), t83949, uint32_t(1)); }); }); invoke(t83950, NM(212), SITE(52644), nullptr, uint32_t(0)); }); Value n3_45632 = ({ const Value t83955 = ({ Value t83952; t83952 = ({ const Value t83954 = element(l_45631, std::floor(({ Value t83953 = f5564(Value(5.0), die2_45496, s2_45622, now4_45623); (num(t83953) * num(lengthOf(l_45631, SITE(52645)))); }))); if (t83954.none()) goto L83951; get(t83954, NM(126), SITE(52646)); }); L83951: t83952; }); truthy(t83955) ? t83955 : TX(3074); });
(void)({ const Value t83956[] = {s2_45622, glue({TX(3075), n3_45632, TX(3038), ({ const Value t83957[] = {get(D11_45629, NM(466), SITE(52647))}; call(cap5_45508->v, undefined, t83957, uint32_t(1)); }), TX(67), get(D11_45629, NM(2161), SITE(52648)), TX(2883)})}; call(note2_45483->v, undefined, t83956, uint32_t(2)); });
(void)f5557(s2_45622, get(d_45625, NM(152), SITE(52649)));
}
}
}
}
}
}
}
Value t_45627 = ({ Value t83959; t83959 = ({ const Value t83960 = get(f3_45624, NM(2152), SITE(52650)); if (t83960.none()) goto L83958; ({ const Value t83961[] = {Value(function(w5565, "", 1, {now4_45623}, 2))}; invoke(t83960, NM(208), SITE(52651), t83961, uint32_t(1)); }); }); L83958: t83959; });
if (truthy(t_45627)) {
{
(void)({ const Value t83962[] = {s2_45622, ({ Value t83968 = get(({ Value t83963 = G.DOOMED_131; element(t83963, get(t_45627, NM(152), SITE(52652))); }), NM(2162), SITE(52653)); element(t83968, ({ const Value t83964 = t_45627; const double t83966 = num(get(t83964, NM(126), SITE(52654))); const double t83967 = (t83966 + 1.0); set(t83964, NM(126), Value(t83967), SITE(52655)); t83966; })); })}; call(note2_45483->v, undefined, t83962, uint32_t(2)); });
(void)({ const Value t83970 = ({ Value t83969 = add(now4_45623, Value(5.0)); add(t83969, Value(std::floor((num(f5564(Value(6.0), die2_45496, s2_45622, now4_45623)) * 6.0)))); }); set(t_45627, NM(81), t83970, SITE(52656)); t83970; });
}
}
if ((!truthy(get(s2_45622, NM(244), SITE(52657))) && less(now4_45623, Value(3.0), 1))) {
for (Keys t83971(G.KITS_130); t83971.next();) { Value k_45634 = t83971.now();
{
if (truthy(({ const Value t83978 = ({ const Value t83976 = element(f5598(s2_45622), k_45634); truthy(t83976) ? t83976 : Value(less(({ const Value t83975 = ({ Value t83973; t83973 = ({ const Value t83974 = get(f3_45624, NM(2154), SITE(52658)); if (t83974.none()) goto L83972; element(t83974, k_45634); }); L83972: t83973; }); truthy(t83975) ? t83975 : Value(0.0); }), now4_45623, 1)); }); truthy(t83978) ? t83978 : Value(({ Value t83977 = get(s2_45622, NM(91), SITE(52659)); less(t83977, Value((12.0 * num(get(element(G.KITS_130, k_45634), NM(2163), SITE(52660))))), 0); })); }))) {
continue;
}
Value mine7_45635 = ({ const Value t83979 = get(s2_45622, NM(1508), SITE(52661)); ({ const Value t83980[] = {Value(function(w5566, "", 1, {k_45634}, 2))}; invoke(t83979, NM(73), SITE(52662), t83980, uint32_t(1)); }); });
if (({ Value t83983 = f5564(get(element(G.KITS_130, k_45634), NM(6), SITE(52663)), die2_45496, s2_45622, now4_45623); less(t83983, Value((truthy(mine7_45635) ? 0.4 : (0.25 / num(lengthOf(({ const Value t83981 = global(NM(50), SITE(52664)); ({ const Value t83982[] = {G.KITS_130}; invoke(t83981, NM(112), SITE(52665), t83982, uint32_t(1)); }); }), SITE(52666)))))), 1); })) {
continue;
}
Value r4_45636 = ({ const Value t83986 = ({ const Value t83984 = global(NM(50), SITE(52667)); ({ const Value t83985[] = {RIVALS2_45482->v}; invoke(t83984, NM(112), SITE(52668), t83985, uint32_t(1)); }); }); ({ const Value t83987[] = {Value(function(w5567, "", 1, {s2_45622}, 2))}; invoke(t83986, NM(70), SITE(52669), t83987, uint32_t(1)); }); }); Value ways3_45637 = ({ Arr* t83988 = array(4); t83988->push(TX(2617)); spread(t83988, (less(get(get(s2_45622, NM(2164), SITE(52670)), NM(2165), SITE(52671)), Value(0.0), 0) ? listed({TX(1589)}) : Value(array()))); spread(t83988, (truthy(lengthOf(get(s2_45622, NM(1508), SITE(52672)), SITE(52673))) ? listed({TX(650)}) : Value(array()))); spread(t83988, (truthy(lengthOf(r4_45636, SITE(52674))) ? listed({TX(3076)}) : Value(array()))); Value{t83988}; }); Value w_45638 = element(ways3_45637, std::floor(({ Value t83989 = f5564(Value(9.0), die2_45496, s2_45622, now4_45623); (num(t83989) * num(lengthOf(ways3_45637, SITE(52675)))); }))); Value R6_45639 = element(RIVALS2_45482->v, element(r4_45636, std::floor(({ Value t83990 = f5564(Value(11.0), die2_45496, s2_45622, now4_45623); (num(t83990) * num(lengthOf(r4_45636, SITE(52676)))); })))); const Value t83991 = listOf(element(get(element(G.KITS_130, k_45634), NM(2116), SITE(52677)), w_45638)); Value title_45641 = element(t83991, 0.0); Value text2_45642 = element(t83991, 1.0);
(void)({ const Value t83993 = made(SHAPE(844), {TX(3039), k_45634, f5568(title_45641, R6_45639, he2_45506, his2_45507), f5568(text2_45642, R6_45639, he2_45506, his2_45507), listed({TX(3077), (truthy(mine7_45635) ? TX(3078) : glue({TX(3079), ({ const Value t83992[] = {get(element(G.KITS_130, k_45634), NM(6), SITE(52678))}; call(a2_45504->v, undefined, t83992, uint32_t(1)); }), TX(2883)}))}), listed({TX(3080), TX(3081)})}); set(s2_45622, NM(244), t83993, SITE(52679)); t83993; });
break;
}
}
}
return undefined;
}
Value w5563(const Call& c) { (void)c; Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_45496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_45546 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_45482 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_45506 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_45507 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_45504 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5563(c[0], stamp3_45490, die2_45496, own9_45491, fell_45546, note2_45483, cap5_45508, RIVALS2_45482, he2_45506, his2_45507, a2_45504)); }
// idle 170885
Value w5641(const Call& c) { (void)c;   const Value free4_45516 = c.fn->held_()[0]; Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45487 = c.fn->held_()[2]; Box* ready7_45492 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_45546 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45846 = c[0]; Value id_45847 = c[1]; 
(void)({ const Value t84597[] = {s2_45846}; call(free4_45516, undefined, t84597, uint32_t(1)); });
Value c2_45848 = ({ const Value t84598[] = {s2_45846, id_45847}; call(own9_45491->v, undefined, t84598, uint32_t(2)); });
(void)({ const Value t84599[] = {({ const Value t84604 = ({ Value t84601; t84601 = ({ const Value t84602 = c2_45848; if (t84602.none()) goto L84600; get(t84602, NM(2146), SITE(53257)); }); L84600: t84601; }); !truthy(t84604) ? t84604 : ({ const Value t84603[] = {s2_45846, c2_45848}; call(ready7_45492->v, undefined, t84603, uint32_t(2)); }); }), TX(3219)}; call(need3_45487, undefined, t84599, uint32_t(2)); });
(void)f5556(s2_45846, c2_45848, TX(3178), stamp3_45490, note2_45483);
return undefined;
}
// terms 172294
Value f5717(Value s2_46091, Value c2_46092, Value q2_46093, Value round53_46048, Value speedOf_46061, Value D11_46038, Value wrecks_46065, Value worth3_46049) { Globals& G = *now_; if (missing(q2_46093)) q2_46093 = get(get(s2_46091, NM(2075), SITE(53697)), NM(219), SITE(53698)); 
Value g_46094 = ({ Value t85014 = G.GRADES_5690; element(t85014, f5710(c2_46092, speedOf_46061, D11_46038)); }); Value purse_46095 = ({ const Value t85015 = get(g_46094, NM(2233), SITE(53699)); ({ const Value t85016[] = {Value(function(w5718, "", 1, {round53_46048, q2_46093}, 2))}; invoke(t85015, NM(16), SITE(53700), t85016, uint32_t(1)); }); }); Value share9_46096 = f5716(s2_46091, c2_46092, wrecks_46065, round53_46048, worth3_46049);
return made(SHAPE(886), {get(g_46094, NM(2234), SITE(53701)), (truthy(get(q2_46093, NM(2235), SITE(53702))) ? listed({({ const Value t85017[] = {Value((num(element(purse_46095, 0.0)) * 0.75))}; call(round53_46048, undefined, t85017, uint32_t(1)); }), ({ const Value t85018[] = {Value((num(element(purse_46095, 0.0)) * 0.15))}; call(round53_46048, undefined, t85018, uint32_t(1)); })}) : purse_46095), share9_46096, ({ Value t85019 = add(get(g_46094, NM(2234), SITE(53703)), share9_46096); add(t85019, Value(G.TOW2_5699)); })});
}
Value w5717(const Call& c) { (void)c; const Value round53_46048 = c.fn->held_()[0]; const Value speedOf_46061 = c.fn->held_()[1]; const Value D11_46038 = c.fn->held_()[2]; const Value wrecks_46065 = c.fn->held_()[3]; const Value worth3_46049 = c.fn->held_()[4]; return Value(f5717(c[0], c[1], c[2], round53_46048, speedOf_46061, D11_46038, wrecks_46065, worth3_46049)); }
// function 173278
Value w5823(const Call& c) { (void)c;     Value l_46479 = c[0]; 
return get(l_46479, NM(123), SITE(54795));
}
// function 173314
Value w5834(const Call& c) { Globals& G = *now_; (void)c;     Value i_46498 = c[0]; 
return made(SHAPE(934), {i_46498, ({ const Value t86373[] = {Value(((num(get(element(G.CARS6_5720, i_46498), NM(2246), SITE(54893))) * 0.0075) + 45.0))}; call(G.round52_5710, undefined, t86373, uint32_t(1)); }), ({ const Value t86374[] = {Value(Jmax(150.0, (num(get(element(G.CARS6_5720, i_46498), NM(2246), SITE(54894))) * 0.12)))}; call(G.round52_5710, undefined, t86374, uint32_t(1)); })});
}
// nextRound 174645
Value f5889(Value s2_46693) { Globals& G = *now_; 
Value e_46694 = get(s2_46693, NM(2240), SITE(55538));
if (truthy(({ const Value t87066 = ({ const Value t87065 = get(e_46694, NM(15), SITE(55539)); !truthy(t87065) ? t87065 : Value(!equal(get(e_46694, NM(83), SITE(55540)), TX(3554))); }); !truthy(t87066) ? t87066 : Value(!equal(get(e_46694, NM(83), SITE(55541)), TX(767))); }))) {
{
(void)({ const Value t87067 = f5894(s2_46693, e_46694, (truthy(get(e_46694, NM(2340), SITE(55543))) ? get(e_46694, NM(2333), SITE(55542)) : TX(3154))); set(e_46694, NM(2334), t87067, SITE(55544)); t87067; });
if (truthy(get(e_46694, NM(2340), SITE(55545)))) {
{
Value k2_46696 = ({ const Value t87073 = ({ const Value t87071 = ({ const Value t87068[] = {s2_46693, ({ const Value t87069 = get(e_46694, NM(2334), SITE(55546)); ({ const Value t87070[] = {Value(function(w5890, "", 2, {}, 2))}; invoke(t87069, NM(16), SITE(55547), t87070, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t87068, uint32_t(2)); }); ({ const Value t87072[] = {Value(function(w5891, "", 2, {e_46694}, 2))}; invoke(t87071, NM(78), SITE(55548), t87072, uint32_t(1)); }); }); ({ const Value t87074[] = {Value(function(w5892, "", 1, {e_46694}, 2))}; invoke(t87073, NM(70), SITE(55549), t87074, uint32_t(1)); }); }); Value at19_46697 = ({ const Value t87077 = ({ const Value t87075 = k2_46696; ({ const Value t87076[] = {Value(function(w5893, "", 1, {e_46694}, 2))}; invoke(t87075, NM(208), SITE(55550), t87076, uint32_t(1)); }); }); !t87077.none() ? t87077 : element(k2_46696, 0.0); });
(void)({ const Value t87078 = TX(3154); put(get(e_46694, NM(2334), SITE(55551)), at19_46697, t87078); t87078; });
(void)({ const bool t87079 = false; set(e_46694, NM(2340), Value(t87079), SITE(55552)); t87079; });
}
}
}
}
({ const Value t87080 = e_46694; const Value t87082 = get(t87080, NM(15), SITE(55553)); const double t87083 = (num(t87082) + 1.0); set(t87080, NM(15), Value(t87083), SITE(55554)); t87083; });
Value k_46695 = ({ const Value t87084 = get(e_46694, NM(2334), SITE(55555)); ({ const Value t87085[] = {TX(3154)}; invoke(t87084, NM(229), SITE(55556), t87085, uint32_t(1)); }); });
if (!equal(get(e_46694, NM(83), SITE(55557)), TX(3554))) {
(void)({ const Value t87088 = ({ const Value t87087 = ({ Value t87086 = get(e_46694, NM(2334), SITE(55558)); element(t87086, double(i32(num(k_46695)) ^ i32(1.0))); }); !t87087.none() ? t87087 : null; }); set(e_46694, NM(2333), t87088, SITE(55559)); t87088; });
}
(void)({ const Value t87089 = TX(3637); set(e_46694, NM(1912), t87089, SITE(55560)); t87089; });
(void)({ const Value t87090 = TX(2); set(e_46694, NM(1221), t87090, SITE(55561)); t87090; });
(void)({ const Value t87091 = null; set(e_46694, NM(2123), t87091, SITE(55562)); t87091; });
(void)({ const Value t87095 = ({ const Value t87094 = ({ const Value t87093 = ({ const Value t87092 = null; set(e_46694, NM(2059), t87092, SITE(55563)); t87092; }); set(e_46694, NM(2341), t87093, SITE(55564)); t87093; }); set(e_46694, NM(2342), t87094, SITE(55565)); t87094; }); set(e_46694, NM(2343), t87095, SITE(55566)); t87095; });
(void)({ const Value t87096 = (truthy(get(e_46694, NM(2333), SITE(55567))) ? f5897(s2_46693, e_46694, undefined) : null); set(e_46694, NM(2196), t87096, SITE(55568)); t87096; });
(void)({ const Value t87103 = (truthy(({ const Value t87102 = ({ const Value t87101[] = {get(e_46694, NM(2333), SITE(55574))}; call(G.isRival_5827, undefined, t87101, uint32_t(1)); }); !truthy(t87102) ? t87102 : Value(!truthy(get(e_46694, NM(2034), SITE(55575)))); })) ? ({ const Value t87097 = G.TALE_5978; ({ const Value t87098[] = {s2_46693, get(e_46694, NM(2333), SITE(55569)), TX(74), ({ Obj* t87099 = object(2); copyInto(t87099, ({ Value t87100 = get(s2_46693, NM(2166), SITE(55570)); element(t87100, get(e_46694, NM(2333), SITE(55571))); })); t87099->put(NM(1450), get(e_46694, NM(1450), SITE(55572))); Value{t87099}; })}; invoke(t87097, NM(69), SITE(55573), t87098, uint32_t(4)); }); }) : TX(2)); set(e_46694, NM(2260), t87103, SITE(55576)); t87103; });
(void)({ const Value t87104 = TX(2); set(e_46694, NM(2250), t87104, SITE(55577)); t87104; });
return undefined;
}
// south 175345
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46945 = c.fn->held_()[0];   
Value c2_46953 = element(({ const Value t88305 = get(s2_46945, NM(1508), SITE(56897)); ({ const Value t88306[] = {Value(function(w5952, "", 1, {s2_46945}, 2))}; invoke(t88305, NM(70), SITE(56898), t88306, uint32_t(1)); }); }), 0.0);
(void)({ const Value t88307[] = {c2_46953, TX(3925)}; call(G.need2_5896, undefined, t88307, uint32_t(2)); });
(void)({ const Value t88308[] = {s2_46945, Value(G.SOUTH3_5771)}; call(G.cash_5899, undefined, t88308, uint32_t(2)); });
(void)f5767(s2_46945, Value((-G.SOUTH3_5771)), TX(54));
(void)({ const Value t88309[] = {s2_46945, Value(12.0)}; call(G.known3_5790, undefined, t88309, uint32_t(2)); });
Value q2_46954 = ({ const Value t88310[] = {s2_46945}; call(G.southern_5947, undefined, t88310, uint32_t(1)); });
double n3_46955 = 0.0; Value v_46956 = Value(0.0);
{ double k2_46958 = 0.0;
for (; (k2_46958 < 3.0); (k2_46958 = (k2_46958 + 1.0))) {
if (truthy(({ const Value t88312[] = {s2_46945, get(q2_46954, NM(124), SITE(56899))}; call(G.hit_5716, undefined, t88312, uint32_t(2)); }))) {
{
(n3_46955 = (n3_46955 + 1.0));
(void)(v_46956 = ({ Value t88316 = v_46956; add(t88316, ({ const Value t88313[] = {Value(({ Value t88315 = get(q2_46954, NM(1075), SITE(56900)); (num(t88315) * num(({ const Value t88314[] = {s2_46945, Value(0.75), Value(1.25)}; call(G.between5_5715, undefined, t88314, uint32_t(3)); }))); }))}; call(G.round52_5710, undefined, t88313, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_46956)) {
{
(void)f5768(s2_46945, v_46956, TX(3351), Value(false));
(void)({ const Value t88317[] = {s2_46945, glue({({ const Value t88318[] = {({ Value t88319 = listed({TX(2), TX(2593), TX(763), TX(3926)}); element(t88319, n3_46955); })}; call(G.cap3_5783, undefined, t88318, uint32_t(1)); }), TX(3927), ((n3_46955 > 1.0) ? TX(295) : TX(2)), TX(3928), ({ const Value t88320[] = {v_46956}; call(G.money_5709, undefined, t88320, uint32_t(1)); }), TX(3929)}), TX(3061)}; call(G.note_5786, undefined, t88317, uint32_t(3)); });
}
}
for (Walk t88321(get(c2_46953, NM(2132), SITE(56901))); t88321.next();) { Value x_46959 = t88321.now();
(void)({ const bool t88322 = true; set(x_46959, NM(2116), Value(t88322), SITE(56902)); t88322; });
}
(void)({ const Value t88323[] = {s2_46945, TX(3930)}; call(G.note_5786, undefined, t88323, uint32_t(2)); });
return undefined;
}
// function 175414
Value w5957(const Call& c) { Globals& G = *now_; (void)c;     Value h4_46971 = c[0]; 
return Value(!truthy(({ const Value t88367 = G.GONE2_5127; ({ const Value t88368[] = {get(h4_46971, NM(495), SITE(56941))}; invoke(t88367, NM(84), SITE(56942), t88368, uint32_t(1)); }); })));
}
// function 175467
Value w5966(const Call& c) { (void)c;   const Value s2_46980 = c.fn->held_()[0];  Value k_47001 = c[0]; 
return f5864(s2_46980, k_47001);
}
// function 178021
Value w6177(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47630 = c.fn->held_()[0];  Value p2_47730 = c[0]; 
return ({ const Value t90221[] = {p2_47730, made(SHAPE(1016), {get(s2_47630, NM(294), SITE(58167))})}; call(G.covered_6082, undefined, t90221, uint32_t(2)); });
}
// function 178990
Value w6262(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p2_48027 = c[0]; 
(void)({ const Value t91106 = p2_48027; ({ const Value t91107[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t91106, NM(239), SITE(58611), t91107, uint32_t(3)); }); });
(void)({ const Value t91108 = p2_48027; ({ const Value t91109[] = {TX(4479), ({ const Value t91110[] = {TX(4480)}; call(dim15_47917, undefined, t91110, uint32_t(1)); })}; invoke(t91108, NM(550), SITE(58612), t91109, uint32_t(2)); }); });
(void)({ const Value t91111 = p2_48027; ({ const Value t91112[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t91113[] = {TX(4481)}; call(dim15_47917, undefined, t91113, uint32_t(1)); })}; invoke(t91111, NM(171), SITE(58613), t91112, uint32_t(4)); }); });
(void)({ const Value t91114 = p2_48027; ({ const Value t91115[] = {TX(4482), ({ const Value t91116[] = {TX(3997)}; call(dim15_47917, undefined, t91116, uint32_t(1)); })}; invoke(t91114, NM(550), SITE(58614), t91115, uint32_t(2)); }); });
(void)({ const Value t91117 = p2_48027; ({ const Value t91118[] = {TX(4483), ({ const Value t91119[] = {TX(4484)}; call(dim15_47917, undefined, t91119, uint32_t(1)); })}; invoke(t91117, NM(550), SITE(58615), t91118, uint32_t(2)); }); });
(void)({ const Value t91120 = p2_48027; ({ const Value t91121[] = {Value(0.22), Value(0.08), Value(function(w6263, "", 1, {dim15_47917}, 2)), Value(0.3)}; invoke(t91120, NM(664), SITE(58616), t91121, uint32_t(4)); }); });
return undefined;
}
// function 179650
Value w6298(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48076 = c.fn->held_()[0];  Value p2_48143 = c[0]; 
return ({ const Value t91521[] = {p2_48143, made(SHAPE(368), {Value((truthy(get(get(H7_48076, NM(38), SITE(58849)), NM(2441), SITE(58850))) ? 2.0 : (truthy(get(get(H7_48076, NM(38), SITE(58847)), NM(2446), SITE(58848))) ? 1.0 : 0.0)))})}; call(G.overall_6172, undefined, t91521, uint32_t(2)); });
}
// function 180765
Value w6367(const Call& c) { (void)c;     Value p2_48322 = c[0]; 
(void)({ const Value t92052 = p2_48322; ({ const Value t92053[] = {TX(4674), TX(4665)}; invoke(t92052, NM(550), SITE(59114), t92053, uint32_t(2)); }); });
return undefined;
}
// function 181109
Value w6461(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48595 = c.fn->held_()[0]; const double push_48607 = num(c.fn->held_()[1]);  Value p_48613 = c[0]; 
return ({ const Value t92583[] = {p_48613, add(get(P15_48595, NM(621), SITE(59486)), Value(0.72)), Value(6.0), Value((push_48607 * 0.25))}; call(G.tyres_6206, undefined, t92583, uint32_t(4)); });
}
// function 181283
Value w6520(const Call& c) { (void)c;   const Value d1_48766 = c.fn->held_()[0]; const Value d0_48765 = c.fn->held_()[1];  Value q2_48772 = c[0]; 
return Value(({ Value t92942 = get(q2_48772, NM(80), SITE(59712)); equal(t92942, ({ Value t92939; t92939 = ({ const Value t92941 = ({ const Value t92940 = d1_48766; truthy(t92940) ? t92940 : d0_48765; }); if (t92941.none()) goto L92938; get(t92941, NM(80), SITE(59713)); }); L92938: t92939; })); }));
}
// function 181646
Value w6585(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_49066 = num(c.fn->held_()[0]); const double L5_49067 = num(c.fn->held_()[1]); const double pump_49061 = num(c.fn->held_()[2]); const Value i_49070 = c.fn->held_()[3]; const Value y_49059 = c.fn->held_()[4]; const Value s2_49071 = c.fn->held_()[5]; const Value G22_49058 = c.fn->held_()[6];  Value p2_49072 = c[0]; 
Value e_49073 = ({ const Value t93433[] = {p2_49072, made(SHAPE(1131), {Value(arm3_49066), Value(L5_49067), Value(pump_49061)})}; call(G.hoist_2431, undefined, t93433, uint32_t(2)); });
if (!equal(i_49070, ({ 0.0; undefined; }))) {
{
(void)({ const Value t93434[] = {p2_49072, e_49073, listed({element(e_49073, 0.0), add(add(y_49059, ({ const Value t93435 = get(s2_49071, NM(542), SITE(60012)); !t93435.none() ? t93435 : get(G22_49058, NM(542), SITE(60013)); })), Value(0.12))})}; call(G.chain2_2432, undefined, t93434, uint32_t(3)); });
const Value t93437 = listOf(({ const Value t93436[] = {i_49070}; call(G.engineSize_2425, undefined, t93436, uint32_t(1)); })); Value W9_49074 = element(t93437, 0.0);
(void)({ const Value t93438[] = {p2_49072, listed({element(e_49073, 0.0), add(add(y_49059, ({ const Value t93439 = get(s2_49071, NM(542), SITE(60014)); !t93439.none() ? t93439 : get(G22_49058, NM(542), SITE(60015)); })), Value(0.12))}), listed({Value(({ Value t93440 = element(e_49073, 0.0); (num(t93440) - (num(W9_49074) * 0.28)); })), Value((num(add(y_49059, ({ const Value t93441 = get(s2_49071, NM(542), SITE(60016)); !t93441.none() ? t93441 : get(G22_49058, NM(542), SITE(60017)); }))) - 0.02))})}; call(G.chain2_2432, undefined, t93438, uint32_t(3)); });
(void)({ const Value t93442[] = {p2_49072, listed({element(e_49073, 0.0), add(add(y_49059, ({ const Value t93443 = get(s2_49071, NM(542), SITE(60018)); !t93443.none() ? t93443 : get(G22_49058, NM(542), SITE(60019)); })), Value(0.12))}), listed({({ Value t93444 = element(e_49073, 0.0); add(t93444, Value((num(W9_49074) * 0.28))); }), Value((num(add(y_49059, ({ const Value t93445 = get(s2_49071, NM(542), SITE(60020)); !t93445.none() ? t93445 : get(G22_49058, NM(542), SITE(60021)); }))) - 0.02))})}; call(G.chain2_2432, undefined, t93442, uint32_t(3)); });
}
}
return undefined;
}
// head5 188833
Value f6770(Value p_49843, Value f3_49844, Value o_49845) { Globals& G = *now_; 
Value t_49846 = ({ const Value t94812 = get(o_49845, NM(174), SITE(61008)); truthy(t94812) ? t94812 : Value(0.0); }); Value L5_49847 = ({ const Value t94813 = get(f3_49844, NM(49), SITE(61009)); truthy(t94813) ? t94813 : TX(4936); }); Value q2_49848 = get(f3_49844, NM(1236), SITE(61010)); bool shut3_49849 = (equal(get(o_49845, NM(287), SITE(61011)), TX(4937)) || (!equal(get(o_49845, NM(287), SITE(61012)), TX(4835)) && (Jmod(num(add(t_49846, Value((num(get(f3_49844, NM(166), SITE(61013))) * 9.0)))), 4.7) < 0.13))); double talk3_49850 = (truthy(get(o_49845, NM(2503), SITE(61014))) ? (0.5 + ({ double t94816 = (0.5 * num(({ const Value t94814[] = {Value((num(t_49846) * 11.0))}; call(G.sin11_6560, undefined, t94814, uint32_t(1)); }))); (t94816 * num(({ const Value t94815[] = {Value(((num(t_49846) * 3.7) + 1.0))}; call(G.sin11_6560, undefined, t94815, uint32_t(1)); }))); })) : 0.0); double w_49851 = 0.013;
if (equal(get(f3_49844, NM(283), SITE(61015)), TX(4938))) {
{
double v_49858 = ({ double t94821 = (0.03 * num(({ const Value t94817[] = {Value((num(t_49846) * 1.3))}; call(G.sin11_6560, undefined, t94817, uint32_t(1)); }))); (t94821 + ({ double t94820 = (num(({ const Value t94818 = get(o_49845, NM(578), SITE(61016)); truthy(t94818) ? t94818 : Value(0.0); })) * 0.1); (t94820 * (1.0 + (0.4 * num(({ const Value t94819[] = {Value((num(t_49846) * 2.1))}; call(G.sin11_6560, undefined, t94819, uint32_t(1)); }))))); })); });
(void)({ const Value t94822 = p_49843; ({ const Value t94823[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_49858)), Value((-0.12))}), listed({Value(((-0.6) - (v_49858 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_49858 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_49858 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_49858)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_49844, NM(178), SITE(61017)), Value(1.0), Value(w_49851)}; invoke(t94822, NM(124), SITE(61018), t94823, uint32_t(4)); }); });
(void)({ const Value t94824 = p_49843; ({ const Value t94825[] = {listed({listed({Value(((-0.45) - (v_49858 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_49858 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_49858 * 2.2))), Value((-0.7))})}), get(f3_49844, NM(1268), SITE(61019)), Value(0.022)}; invoke(t94824, NM(117), SITE(61020), t94825, uint32_t(3)); }); });
}
}
if (equal(get(f3_49844, NM(283), SITE(61021)), TX(508))) {
{
(void)({ const Value t94826 = p_49843; ({ const Value t94827[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_49844, NM(178), SITE(61022)), Value(1.0), Value(w_49851)}; invoke(t94826, NM(171), SITE(61023), t94827, uint32_t(6)); }); });
(void)({ const Value t94828 = p_49843; ({ const Value t94829[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_49844, NM(1268), SITE(61024)), Value(0.02)}; invoke(t94828, NM(275), SITE(61025), t94829, uint32_t(7)); }); });
}
}
(void)({ const Value t94830 = p_49843; ({ const Value t94831[] = {(truthy(get(f3_49844, NM(211), SITE(61026))) ? G.SOFT10_6568 : ({ const Value t94832[] = {f3_49844}; call(G.FACE4_6567, undefined, t94832, uint32_t(1)); })), get(f3_49844, NM(284), SITE(61027)), Value(1.0), Value(w_49851)}; invoke(t94830, NM(550), SITE(61028), t94831, uint32_t(4)); }); });
(void)({ const Value t94833 = p_49843; ({ const Value t94834[] = {(truthy(get(f3_49844, NM(211), SITE(61029))) ? TX(4939) : TX(4940)), TX(4941), Value(0.0)}; invoke(t94833, NM(550), SITE(61030), t94834, uint32_t(3)); }); });
(void)({ const Value t94835 = p_49843; ({ const Value t94836[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4942), Value(0.0)}; invoke(t94835, NM(549), SITE(61031), t94836, uint32_t(6)); }); });
double wide4_49852 = (equal(get(o_49845, NM(287), SITE(61032)), TX(4835)) ? 0.012 : 0.0); bool down5_49853 = equal(get(o_49845, NM(287), SITE(61033)), TX(3002));
if (shut3_49849) {
(void)({ const Value t94837[] = {p_49843, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L5_49847, TX(4943)}), Value(0.016)}; call(G.curve7_6565, undefined, t94837, uint32_t(9)); });
} else {
{
(void)({ const Value t94838 = p_49843; ({ const Value t94839[] = {TX(4944), TX(4945), Value(0.0)}; invoke(t94838, NM(550), SITE(61034), t94839, uint32_t(3)); }); });
(void)({ const Value t94840 = p_49843; ({ const Value t94841[] = {Value((down5_49853 ? 0.292 : 0.3)), Value((down5_49853 ? 0.038 : 0.053)), Value(0.023), TX(4946), Value(0.0)}; invoke(t94840, NM(171), SITE(61035), t94841, uint32_t(5)); }); });
(void)({ const Value t94842[] = {p_49843, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_49852) - (0.02 * num(q2_49848))) - (down5_49853 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L5_49847, TX(4943)}), Value(0.017)}; call(G.curve7_6565, undefined, t94842, uint32_t(9)); });
(void)({ const Value t94843[] = {p_49843, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L5_49847, TX(4947)}), Value(0.008)}; call(G.curve7_6565, undefined, t94843, uint32_t(9)); });
}
}
if (truthy(get(f3_49844, NM(211), SITE(61036)))) {
{
(void)({ const Value t94844 = p_49843; ({ const Value t94845[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L5_49847, TX(4943)}), Value(0.012)}; invoke(t94844, NM(117), SITE(61037), t94845, uint32_t(3)); }); });
(void)({ const Value t94846 = p_49843; ({ const Value t94847[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L5_49847, TX(4943)}), Value(0.01)}; invoke(t94846, NM(117), SITE(61038), t94847, uint32_t(3)); }); });
(void)({ const Value t94848[] = {p_49843, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L5_49847, TX(4947)}), Value(0.007)}; call(G.curve7_6565, undefined, t94848, uint32_t(9)); });
}
}
double br_49854 = (num(({ const Value t94849 = get(o_49845, NM(1959), SITE(61039)); truthy(t94849) ? t94849 : Value(0.0); })) * 0.03);
(void)({ const Value t94850 = p_49843; ({ const Value t94851[] = {listed({listed({Value(0.185), Value((0.128 - (br_49854 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_49844, NM(211), SITE(61040))) ? 0.172 : 0.162) + br_49854))}), listed({Value(0.35), Value((0.135 + (br_49854 * 1.4)))})}), (truthy(({ const Value t94852 = get(f3_49844, NM(440), SITE(61044)); truthy(t94852) ? t94852 : Value(equal(get(f3_49844, NM(283), SITE(61045)), TX(4951))); })) ? get(f3_49844, NM(178), SITE(61041)) : (less(get(f3_49844, NM(1236), SITE(61043)), Value(0.6), 1) ? TX(4948) : (less(get(f3_49844, NM(1236), SITE(61042)), Value(0.4), 1) ? TX(4949) : TX(4950)))), Value((truthy(get(f3_49844, NM(116), SITE(61046))) ? 0.02 : 0.034))}; invoke(t94850, NM(117), SITE(61047), t94851, uint32_t(3)); }); });
if (truthy(get(f3_49844, NM(211), SITE(61048)))) {
{
(void)({ const Value t94853 = p_49843; ({ const Value t94854[] = {TX(4952), TX(4953), Value(0.0)}; invoke(t94853, NM(550), SITE(61049), t94854, uint32_t(3)); }); });
(void)({ const Value t94855 = p_49843; ({ const Value t94856[] = {TX(4954), TX(4955), Value(0.0)}; invoke(t94855, NM(550), SITE(61050), t94856, uint32_t(3)); }); });
}
}
double m3_49855 = (0.02 * talk3_49850); double sm_49856 = (equal(get(o_49845, NM(1028), SITE(61052)), TX(4957)) ? 0.03 : (equal(get(o_49845, NM(1028), SITE(61051)), TX(4956)) ? (-0.02) : 0.0)); double X_49857 = (truthy(get(f3_49844, NM(116), SITE(61053))) ? 0.37 : 0.39);
if ((talk3_49850 > 0.15)) {
(void)({ const Value t94857 = p_49843; ({ const Value t94858[] = {listed({listed({Value((X_49857 + 0.02)), Value((-0.25))}), listed({Value((X_49857 - 0.07)), Value(((-0.262) + sm_49856))}), listed({Value((X_49857 + 0.01)), Value(((-0.275) - (m3_49855 * 1.6)))})}), TX(4958), Value(0.0)}; invoke(t94857, NM(124), SITE(61054), t94858, uint32_t(3)); }); });
}
(void)({ const Value t94859[] = {p_49843, Value((X_49857 + 0.012)), Value((-0.262)), Value((X_49857 - 0.05)), Value(((-0.268) - (sm_49856 * 0.4))), Value((X_49857 - 0.1)), Value(((-0.262) + sm_49856)), glue({L5_49847, TX(4959)}), Value(0.013)}; call(G.curve7_6565, undefined, t94859, uint32_t(9)); });
(void)({ const Value t94860[] = {p_49843, Value((X_49857 + 0.035)), Value((-0.166)), Value((X_49857 + 0.0)), Value((-0.15)), Value((X_49857 + 0.012)), Value((-0.12)), glue({L5_49847, TX(4960)}), Value(0.01)}; call(G.curve7_6565, undefined, t94860, uint32_t(9)); });
if (less(q2_49848, Value(0.3), 1)) {
{
double a2_49859 = (Jmin(1.0, num(q2_49848)) * 0.62);
for (Walk t94861(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t94861.next();) { const Value t94862 = listOf(t94861.now()); Value u_49860 = element(t94862, 0.0); Value v_49861 = element(t94862, 1.0);
(void)({ const Value t94863[] = {p_49843, Value(0.19), Value((0.05 + (num(v_49861) * 0.2))), Value(0.15), add(u_49860, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_49848))))), add(u_49860, Value((num(v_49861) * 0.4))), glue({L5_49847, Value((a2_49859 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve7_6565, undefined, t94863, uint32_t(9)); });
}
(void)({ const Value t94864[] = {p_49843, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L5_49847, Value((a2_49859 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve7_6565, undefined, t94864, uint32_t(9)); });
(void)({ const Value t94865[] = {p_49843, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L5_49847, Value(a2_49859), TX(22)}), Value(0.012)}; call(G.curve7_6565, undefined, t94865, uint32_t(9)); });
if (!truthy(get(f3_49844, NM(440), SITE(61055)))) {
for (Walk t94866(listed({Value(0.24), Value(0.3)})); t94866.next();) { Value v_49862 = t94866.now();
(void)({ const Value t94867[] = {p_49843, Value(0.2), v_49862, Value(0.29), add(v_49862, Value(0.02)), Value(0.36), Value((num(v_49862) - 0.015)), glue({L5_49847, Value((a2_49859 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve7_6565, undefined, t94867, uint32_t(9)); });
}
}
(void)({ const Value t94868[] = {p_49843, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L5_49847, Value((a2_49859 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve7_6565, undefined, t94868, uint32_t(9)); });
}
}
if (less(q2_49848, Value(0.65), 1)) {
{
(void)({ const Value t94869[] = {p_49843, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L5_49847, TX(4947)}), Value(0.011)}; call(G.curve7_6565, undefined, t94869, uint32_t(9)); });
(void)({ const Value t94870[] = {p_49843, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L5_49847, TX(4947)}), Value(0.01)}; call(G.curve7_6565, undefined, t94870, uint32_t(9)); });
for (Walk t94871(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t94871.next();) { const Value t94872 = listOf(t94871.now()); Value u_49863 = element(t94872, 0.0); Value v_49864 = element(t94872, 1.0);
(void)({ const Value t94873 = p_49843; ({ const Value t94874[] = {u_49863, v_49864, Value(0.014), Value(0.01), TX(4961), Value(0.0)}; invoke(t94873, NM(549), SITE(61056), t94874, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_49844, NM(2504), SITE(61057)))) {
{ double i_49865 = 0.0;
for (; (i_49865 < 26.0); (i_49865 = (i_49865 + 1.0))) {
(void)({ const Value t94876 = p_49843; ({ const Value t94877[] = {Value((0.06 + ((Jmod((i_49865 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_49865 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4962), Value(0.0)}; invoke(t94876, NM(61), SITE(61058), t94877, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_49844, NM(506), SITE(61059)))) {
{
(void)({ const Value t94878 = p_49843; ({ const Value t94879[] = {TX(4963), get(f3_49844, NM(178), SITE(61060)), Value(0.0)}; invoke(t94878, NM(550), SITE(61061), t94879, uint32_t(3)); }); });
(void)({ const Value t94880 = p_49843; ({ const Value t94881[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4964), Value(0.012)}; invoke(t94880, NM(117), SITE(61062), t94881, uint32_t(3)); }); });
}
}
if (truthy(get(f3_49844, NM(901), SITE(61063)))) {
(void)({ const Value t94882 = p_49843; ({ const Value t94883[] = {TX(4965), get(f3_49844, NM(901), SITE(61064)), TX(4966), Value(0.008)}; invoke(t94882, NM(550), SITE(61065), t94883, uint32_t(4)); }); });
}
if (((!equal(get(f3_49844, NM(283), SITE(61066)), TX(507)) && !equal(get(f3_49844, NM(283), SITE(61067)), TX(4967))) && !equal(get(f3_49844, NM(283), SITE(61068)), TX(2594)))) {
{
(void)({ const Value t94884 = p_49843; ({ const Value t94885[] = {TX(4968), get(f3_49844, NM(284), SITE(61069)), glue({L5_49847, TX(4969)}), Value(0.011)}; invoke(t94884, NM(550), SITE(61070), t94885, uint32_t(4)); }); });
(void)({ const Value t94886[] = {p_49843, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L5_49847, TX(4970)}), Value(0.01)}; call(G.curve7_6565, undefined, t94886, uint32_t(9)); });
}
}
if (truthy(({ Value t94887 = G.HAIR5_6569; element(t94887, get(f3_49844, NM(283), SITE(61071))); }))) {
{
(void)({ const Value t94888 = p_49843; ({ const Value t94889[] = {({ Value t94890 = G.HAIR5_6569; element(t94890, get(f3_49844, NM(283), SITE(61072))); }), get(f3_49844, NM(178), SITE(61073)), Value(1.0), Value(w_49851)}; invoke(t94888, NM(550), SITE(61074), t94889, uint32_t(4)); }); });
Value g_49866 = get(f3_49844, NM(1268), SITE(61075));
if (truthy(g_49866)) {
for (Walk t94891(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t94891.next();) { const Value t94892 = listOf(t94891.now()); Value a2_49867 = element(t94892, 0.0); Value b_49868 = element(t94892, 1.0); Value c2_49869 = element(t94892, 2.0); Value d_49870 = element(t94892, 3.0); Value u_49871 = element(t94892, 4.0); Value v_49872 = element(t94892, 5.0);
(void)({ const Value t94893[] = {p_49843, a2_49867, b_49868, c2_49869, d_49870, u_49871, v_49872, g_49866, Value(0.02)}; call(G.curve7_6565, undefined, t94893, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_49844, NM(283), SITE(61076)), TX(4951))) {
(void)({ const Value t94894 = p_49843; ({ const Value t94895[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4971), Value(0.012)}; invoke(t94894, NM(117), SITE(61077), t94895, uint32_t(3)); }); });
}
if (truthy(get(f3_49844, NM(440), SITE(61078)))) {
{
(void)({ const Value t94896 = p_49843; ({ const Value t94897[] = {TX(4972), get(f3_49844, NM(440), SITE(61079)), Value(1.0), Value(w_49851)}; invoke(t94896, NM(550), SITE(61080), t94897, uint32_t(4)); }); });
(void)({ const Value t94898 = p_49843; ({ const Value t94899[] = {TX(4973), get(f3_49844, NM(440), SITE(61081)), Value(1.0), Value(w_49851)}; invoke(t94898, NM(550), SITE(61082), t94899, uint32_t(4)); }); });
(void)({ const Value t94900[] = {p_49843, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4974), Value(0.014)}; call(G.curve7_6565, undefined, t94900, uint32_t(9)); });
}
}
if (equal(get(f3_49844, NM(283), SITE(61083)), TX(4967))) {
{
(void)({ const Value t94901 = p_49843; ({ const Value t94902[] = {TX(4975), get(f3_49844, NM(1223), SITE(61084)), Value(1.0), Value(w_49851)}; invoke(t94901, NM(550), SITE(61085), t94902, uint32_t(4)); }); });
(void)({ const Value t94903 = p_49843; ({ const Value t94904[] = {TX(4976), get(f3_49844, NM(65), SITE(61086)), Value(0.0)}; invoke(t94903, NM(550), SITE(61087), t94904, uint32_t(3)); }); });
}
}
if (equal(get(f3_49844, NM(283), SITE(61088)), TX(2594))) {
{
(void)({ const Value t94905 = p_49843; ({ const Value t94906[] = {TX(4977), get(f3_49844, NM(1223), SITE(61089)), Value(1.0), Value(w_49851)}; invoke(t94905, NM(550), SITE(61090), t94906, uint32_t(4)); }); });
(void)({ const Value t94907[] = {p_49843, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4978), Value(0.024)}; call(G.curve7_6565, undefined, t94907, uint32_t(9)); });
(void)({ const Value t94908 = p_49843; ({ const Value t94909[] = {TX(4979), get(f3_49844, NM(178), SITE(61091)), Value(0.0)}; invoke(t94908, NM(550), SITE(61092), t94909, uint32_t(3)); }); });
}
}
if (truthy(get(f3_49844, NM(211), SITE(61093)))) {
{
(void)({ const Value t94910 = p_49843; ({ const Value t94911[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4980), Value(0.008)}; invoke(t94910, NM(117), SITE(61094), t94911, uint32_t(3)); }); });
(void)({ const Value t94912 = p_49843; ({ const Value t94913[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4541), Value(1.0), Value(0.006)}; invoke(t94912, NM(171), SITE(61095), t94913, uint32_t(6)); }); });
}
}
if (truthy(get(f3_49844, NM(1107), SITE(61096)))) {
(void)({ const Value t94914 = p_49843; ({ const Value t94915[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4978), Value(1.0), Value(0.008)}; invoke(t94914, NM(171), SITE(61097), t94915, uint32_t(6)); }); });
}
if (truthy(get(f3_49844, NM(2505), SITE(61098)))) {
{
(void)({ const Value t94916 = p_49843; ({ const Value t94917[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_6566, TX(4981), Value(0.016)}; invoke(t94916, NM(171), SITE(61099), t94917, uint32_t(6)); }); });
(void)({ const Value t94918 = p_49843; ({ const Value t94919[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4981), Value(0.014)}; invoke(t94918, NM(117), SITE(61100), t94919, uint32_t(3)); }); });
(void)({ const Value t94920 = p_49843; ({ const Value t94921[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4981), Value(0.014)}; invoke(t94920, NM(117), SITE(61101), t94921, uint32_t(3)); }); });
(void)({ const Value t94922 = p_49843; ({ const Value t94923[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4808), Value(0.014)}; invoke(t94922, NM(117), SITE(61102), t94923, uint32_t(3)); }); });
}
}
if (truthy(get(o_49845, NM(754), SITE(61103)))) {
{ double i_49873 = 0.0;
for (; (i_49873 < 4.0); (i_49873 = (i_49873 + 1.0))) {
{
double u_49874 = Jmod(({ double t94925 = (num(t_49846) * 0.5); (t94925 + (i_49873 * 0.27)); }), 1.0);
(void)({ const Value t94926 = p_49843; ({ const Value t94927[] = {Value((0.24 + (0.05 * i_49873))), Value((0.3 - (0.8 * u_49874))), Value(0.008), Value(0.018), TX(4982), Value(0.0)}; invoke(t94926, NM(549), SITE(61104), t94927, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_49845, NM(2506), SITE(61105)))) {
{
Value u_49875 = ({ const Value t94928[] = {Value(((num(t_49846) - 0.6) / 5.0))}; call(G.clamp8_2398, undefined, t94928, uint32_t(1)); });
(void)({ const Value t94929 = p_49843; ({ const Value t94930[] = {Value((0.27 - (0.01 * num(u_49875)))), Value((0.0 - (0.3 * num(u_49875)))), Value(0.011), Value(0.018), TX(4983), Value(0.0)}; invoke(t94929, NM(549), SITE(61106), t94930, uint32_t(6)); }); });
}
}
return undefined;
}
// function 193313
Value w6808(const Call& c) { (void)c;   const Value l_50000 = c.fn->held_()[0];   
return ({ const Value t95198 = l_50000; const Value t95199 = element(t95198, get(global(NM(2519), SITE(61291)), NM(2520), SITE(61292))); call(t95199, t95198, nullptr, uint32_t(0)); });
}
// greetings 197652
Value f6914(Value again4_50394) { Globals& G = *now_; if (missing(again4_50394)) again4_50394 = Value(false); 
if (truthy(G.hello_6984)) {
return undefined;
}
Value runs5_50395 = get(G.S43_6763, NM(2547), SITE(63939));
if (truthy(runs5_50395)) {
{
(void)({ const Value t97563[] = {Value(0.0)}; call(G.setGas_6831, undefined, t97563, uint32_t(1)); });
(void)({ const Value t97564[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t97564, uint32_t(1)); });
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6941, undefined, nullptr, uint32_t(0));
(void)({ const Value t97565[] = {Value(false)}; call(G.horn2_6889, undefined, t97565, uint32_t(1)); });
(void)({ const Value t97566 = G.rum_7150; invoke(t97566, NM(780), SITE(63940), nullptr, uint32_t(0)); });
(void)({ const Value t97567 = G.host4_6744; ({ const Value t97568[] = {Value(true)}; invoke(t97567, NM(1568), SITE(63941), t97568, uint32_t(1)); }); });
}
}

(void)(G.hello_6984 = ({ const Value t97569[] = {({ const Value t97570[] = {TX(5363)}; call(G.__6736, undefined, t97570, uint32_t(1)); }), made(SHAPE(1249), {again4_50394, Value((!truthy(again4_50394) && !!truthy(({ const Value t97571 = G.store4_5146; ({ const Value t97572[] = {TX(5364), Value(0.0)}; invoke(t97571, NM(75), SITE(63942), t97572, uint32_t(2)); }); })))), G.LANDS6_5546, G.PADPIC_7032, Value(function(w6916, "still", 0, {}, 2)), ({ Obj* t97573 = object(2); accessor(t97573, NM(2648), Value(function(w6917, "angle", 0, {}, 0)), false); t97573->put(NM(774), Value(function(w6918, "ask", 0, {}, 0))); Value{t97573}; }), Value(function(w6919, "pad", 0, {}, 2)), Value(function(w6920, "moved", 0, {}, 2)), Value(function(w6921, "done", 1, {runs5_50395}, 0))})}; construct(G.Hello_5583, t97569, uint32_t(2)); }));
return undefined;
}
// own 53
Value w6946(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50406 = c[0]; Value year_50407 = c[1]; 
return (equal(land2_50406, TX(5372)) ? (equal(year_50407, Value(1943.0)) ? ({ Obj* t97642 = object(3); copyInto(t97642, G.US_19); t97642->put(NM(16), get(G.MAN_15, NM(2655), SITE(64004))); t97642->put(NM(2054), get(G.MAN_15, NM(2656), SITE(64005))); Value{t97642}; }) : G.US_19) : (equal(land2_50406, TX(5371)) ? (less(year_50407, Value(1975.0), 0) ? ({ Obj* t97643 = object(4); copyInto(t97643, G.US_19); t97643->put(NM(490), get(G.TEMP_8, NM(186), SITE(64006))); t97643->put(NM(449), get(G.POWER_9, NM(2657), SITE(64007))); t97643->put(NM(2540), get(G.VOL_11, NM(2658), SITE(64008))); Value{t97643}; }) : ({ Obj* t97644 = object(8); copyInto(t97644, G.METRIC_18); t97644->put(NM(1110), get(G.SPEED_6, NM(2659), SITE(64009))); t97644->put(NM(2341), get(G.PRESS_7, NM(671), SITE(64010))); t97644->put(NM(16), get(G.PRESS_7, NM(671), SITE(64011))); t97644->put(NM(2054), get(G.PRESS_7, NM(671), SITE(64012))); t97644->put(NM(449), get(G.POWER_9, NM(2657), SITE(64013))); t97644->put(NM(2660), get(G.TORQUE_10, NM(128), SITE(64014))); t97644->put(NM(695), get(G.ROAD_14, NM(2661), SITE(64015))); Value{t97644}; })) : (equal(land2_50406, TX(5370)) ? (less(year_50407, Value(2000.0), 0) ? ({ Obj* t97645 = object(6); copyInto(t97645, G.METRIC_18); t97645->put(NM(2341), get(G.PRESS_7, NM(2010), SITE(64016))); t97645->put(NM(16), get(G.PRESS_7, NM(2010), SITE(64017))); t97645->put(NM(2054), get(G.PRESS_7, NM(2010), SITE(64018))); t97645->put(NM(449), get(G.POWER_9, NM(2039), SITE(64019))); t97645->put(NM(2660), get(G.TORQUE_10, NM(2662), SITE(64020))); Value{t97645}; }) : ({ Obj* t97646 = object(5); copyInto(t97646, G.METRIC_18); t97646->put(NM(2341), get(G.PRESS_7, NM(2663), SITE(64021))); t97646->put(NM(16), get(G.PRESS_7, NM(2663), SITE(64022))); t97646->put(NM(2054), get(G.PRESS_7, NM(2663), SITE(64023))); t97646->put(NM(449), get(G.POWER_9, NM(2039), SITE(64024))); Value{t97646}; })) : (equal(land2_50406, TX(5369)) ? ({ Obj* t97647 = object(3); copyInto(t97647, G.METRIC_18); t97647->put(NM(449), get(G.POWER_9, NM(2039), SITE(64025))); copyInto(t97647, (less(year_50407, Value(1978.0), 0) ? made(SHAPE(1255), {get(G.TORQUE_10, NM(2662), SITE(64026))}) : Value(object()))); Value{t97647}; }) : (equal(land2_50406, TX(5368)) ? ({ Obj* t97648 = object(2); copyInto(t97648, G.METRIC_18); t97648->put(NM(449), get(G.POWER_9, NM(872), SITE(64027))); Value{t97648}; }) : G.METRIC_18)))));
}
// tell 277
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value y_50466 = c[0]; Value t97838 = c[1]; if (t97838.undef()) t97838 = Value(8.0); Value r4_50467 = t97838; Value t97839 = c[2]; if (t97839.undef()) t97839 = Value(8.0); Value l_50468 = t97839; 
(void)(l_50468 = Value(Jround(num(l_50468))));
if ((std::fabs(({ Value t97840 = l_50468; (num(t97840) - num(G.from_45)); })) >= 4.0)) {
{
(void)(G.from_45 = l_50468);
(void)({ const Value t97841 = get(get(global(NM(5), SITE(64202)), NM(6), SITE(64203)), NM(22), SITE(64204)); ({ const Value t97842[] = {TX(5379), add(l_50468, TX(8))}; invoke(t97841, NM(23), SITE(64205), t97842, uint32_t(2)); }); });
}
}
double n3_50469 = Jround((num(global(NM(10), SITE(64206))) - num(y_50466))); double q2_50470 = Jround(num(r4_50467));
if ((std::fabs((n3_50469 - G.said_43)) >= 6.0)) {
{
(void)(G.said_43 = n3_50469);
(void)({ const Value t97843 = get(get(global(NM(5), SITE(64207)), NM(6), SITE(64208)), NM(22), SITE(64209)); ({ const Value t97844[] = {TX(5380), add(Value(n3_50469), TX(8))}; invoke(t97843, NM(23), SITE(64210), t97844, uint32_t(2)); }); });
}
}
if (!(q2_50470 == G.edge_44)) {
{
(void)(G.edge_44 = q2_50470);
(void)({ const Value t97845 = get(get(global(NM(5), SITE(64211)), NM(6), SITE(64212)), NM(22), SITE(64213)); ({ const Value t97846[] = {TX(5381), add(Value(q2_50470), TX(8))}; invoke(t97845, NM(23), SITE(64214), t97846, uint32_t(2)); }); });
}
}
return undefined;
}
// byKey 744
Value w7029(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50662 = c[0]; 
return ({ const Value t98350 = global(NM(50), SITE(64735)); ({ const Value t98351[] = {({ const Value t98355 = ({ const Value t98353 = ({ const Value t98352[] = {car3_50662}; call(G.channels_63, undefined, t98352, uint32_t(1)); }); ({ const Value t98354[] = {Value(function(w7030, "", 1, {}, 2))}; invoke(t98353, NM(206), SITE(64736), t98354, uint32_t(1)); }); }); ({ const Value t98356[] = {Value(function(w7031, "", 1, {}, 2))}; invoke(t98355, NM(16), SITE(64737), t98356, uint32_t(1)); }); })}; invoke(t98350, NM(1380), SITE(64738), t98351, uint32_t(1)); }); });
}
// function 1374
Value w7132(const Call& c) { (void)c;   const Value d_51135 = c.fn->held_()[0];  Value n3_51136 = c[0]; Value i_51137 = c[1]; 
return Value((((num(n3_51136) * num(element(get(d_51135, NM(0), SITE(65654)), i_51137))) * M_PI) / 30000.0));
}
// kmh 1458
double f7147(Value r4_51205, Value k_51206) { Globals& G = *now_; 
return ({ double t99522 = ((((num(r4_51205) * M_PI) / 30.0) / num(k_51206)) * 3.6); (t99522 * num(get(G.U_21, NM(152), SITE(65769)))); });
}
// classics 1491
Value w7151(const Call& c) { (void)c;     const Value t99544 = c[0]; needObject(t99544); Value clk2_51216 = get(t99544, NM(2706), SITE(65780)); Value mix40_51217 = get(t99544, NM(829), SITE(65781)); Value clamp64_51218 = get(t99544, NM(1602), SITE(65782)); Value oilP2_51219 = get(t99544, NM(2695), SITE(65783)); Value oilT2_51220 = get(t99544, NM(2533), SITE(65784)); Value water5_51221 = get(t99544, NM(1592), SITE(65785)); Value fuel2_51222 = get(t99544, NM(710), SITE(65786)); Value press3_51223 = get(t99544, NM(2341), SITE(65787)); Value volt2_51224 = get(t99544, NM(2707), SITE(65788)); Value num22_51225 = get(t99544, NM(2708), SITE(65789)); Value TAU90_51226 = get(t99544, NM(2709), SITE(65790)); Value U2_51227 = get(t99544, NM(1071), SITE(65791)); Value bodyOf3_51228 = get(t99544, NM(2130), SITE(65792)); 
Value DIN3_51229 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_51230 = made(SHAPE(1269), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL10_51231 = made(SHAPE(1269), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_51232 = ({ Obj* t99545 = object(2); copyInto(t99545, SANS3_51230); t99545->put(NM(2710), Value(0.14)); Value{t99545}; }); Value ITAL_51233 = made(SHAPE(1269), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT11_51234 = made(SHAPE(1270), {Value(0.6), Value(0.13), Value(1.0), TX(225)}); Value WIDE16_51235 = made(SHAPE(1269), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_51236 = made(SHAPE(1271), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP17_51238 = made(SHAPE(1272), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0), Value(220.0)});

Value W0_51241 = TX(5481); double PI42_51242 = (M_PI / 4.0);

Value figured_51246 = Value(function(w7158, "figured", 6, {SANS3_51230, clk2_51216, mix40_51217, U2_51227}, 2));

return listed({made(SHAPE(1273), {Value(1.5), TX(3560), TX(5482), made(SHAPE(1274), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w7166, "back", 3, {DIN3_51229, U2_51227, TOP17_51238, bodyOf3_51228, figured_51246, LEAN0_51236}, 0)), Value(function(w7167, "live", 4, {fuel2_51222, oilP2_51219, water5_51221, num22_51225, clk2_51216, SOFT11_51234, TOP17_51238, bodyOf3_51228, clamp64_51218, U2_51227}, 0))}), made(SHAPE(1275), {Value(1.56), TX(3560), TX(5483), Value(function(w7169, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w7170, "bend", 1, {}, 2))}), Value(function(w7171, "back", 3, {LEAN4_51232}, 0)), Value(function(w7172, "live", 4, {clamp64_51218, press3_51223, U2_51227, oilT2_51220, oilP2_51219, water5_51221}, 0))}), made(SHAPE(1277), {Value(1.62), TX(3560), TX(5482), made(SHAPE(1274), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5484), Value(function(w7175, "back", 3, {DIN3_51229, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228, figured_51246, LEAN0_51236}, 0)), Value(function(w7176, "live", 4, {fuel2_51222, water5_51221, DIN3_51229, num22_51225, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228, clamp64_51218}, 0))}), made(SHAPE(1278), {Value(1.46), TX(3560), TX(5485), TX(5482), Value(function(w7177, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w7178, "back", 2, {ITAL_51233}, 0)), Value(function(w7180, "live", 4, {oilT2_51220, water5_51221, fuel2_51222, oilP2_51219, volt2_51224, ITAL_51233}, 0))}), made(SHAPE(1273), {Value(1.5), TX(3560), TX(5483), made(SHAPE(1274), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w7182, "back", 3, {TALL10_51231, U2_51227, TOP17_51238, bodyOf3_51228, figured_51246, LEAN0_51236}, 0)), Value(function(w7184, "live", 4, {press3_51223, oilP2_51219, water5_51221, fuel2_51222, clamp64_51218, TALL10_51231, num22_51225, clk2_51216, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1279), {Value(1.66), TX(3560), TX(5482), made(SHAPE(1274), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w7186, "back", 3, {ITAL_51233}, 0)), Value(function(w7188, "live", 4, {water5_51221, oilP2_51219, fuel2_51222, oilT2_51220, volt2_51224, num22_51225, ITAL_51233}, 0))}), made(SHAPE(1280), {Value(1.44), TX(3560), TX(5482), Value(1000.0), made(SHAPE(1274), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w7190, "back", 2, {SOFT11_51234, clk2_51216}, 0)), Value(function(w7191, "live", 4, {fuel2_51222, clk2_51216, clamp64_51218, volt2_51224, SOFT11_51234}, 0))}), made(SHAPE(1281), {Value(1.62), TX(3560), TX(5486), made(SHAPE(1274), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w7192, "back", 3, {DIN3_51229, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228, figured_51246, LEAN0_51236}, 0)), Value(function(w7193, "live", 4, {fuel2_51222, water5_51221, clk2_51216, clamp64_51218, num22_51225, DIN3_51229, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1282), {Value(1.62), TX(3560), TX(5483), made(SHAPE(1274), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5487)}), listed({Value(0.0), TX(5488)}), listed({Value(62.0), TX(5489)})}), Value(function(w7194, "back", 3, {SANS3_51230, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228, figured_51246, LEAN0_51236}, 0)), Value(function(w7196, "live", 4, {clk2_51216, clamp64_51218, water5_51221, fuel2_51222, oilP2_51219, oilT2_51220, volt2_51224, SANS3_51230, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1275), {Value(1.5), TX(3560), TX(3355), Value(function(w7198, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w7199, "back", 3, {TAU90_51226}, 0)), Value(function(w7200, "live", 4, {U2_51227, oilT2_51220, water5_51221, fuel2_51222, clamp64_51218, num22_51225}, 0))}), made(SHAPE(1283), {Value(1.56), TX(3560), TX(5483), Value(1000.0), made(SHAPE(1274), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5490), Value(function(w7202, "back", 3, {SANS3_51230, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228, figured_51246, LEAN0_51236}, 0)), Value(function(w7203, "live", 4, {clk2_51216, clamp64_51218, fuel2_51222, water5_51221, oilP2_51219, volt2_51224, U2_51227, num22_51225, SANS3_51230, TOP17_51238, bodyOf3_51228}, 0))}), made(SHAPE(1284), {Value(1.6), TX(3560), TX(5482), Value(1000.0), made(SHAPE(1274), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w7204, "back", 3, {LEAN4_51232, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228, figured_51246, LEAN0_51236}, 0)), Value(function(w7206, "live", 4, {clk2_51216, clamp64_51218, water5_51221, fuel2_51222, LEAN4_51232, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1285), {Value(1.96), TX(3560), TX(5482), Value(function(w7207, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5491)}), listed({Value(154.0), Value((-44.0)), TX(5492)}), listed({Value(110.0), Value(22.0), TX(4146)}), listed({Value(154.0), Value(22.0), TX(5493)})}), Value(function(w7208, "back", 3, {TALL10_51231, TAU90_51226, U2_51227, TOP17_51238, bodyOf3_51228, figured_51246, LEAN0_51236}, 0)), Value(function(w7209, "live", 4, {fuel2_51222, water5_51221, oilP2_51219, clamp64_51218, TAU90_51226, clk2_51216, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5483), Value(100.0), Value(function(w7211, "max", 1, {}, 2)), made(SHAPE(1274), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5491)}), listed({Value(139.0), Value((-6.0)), TX(5494)}), listed({Value(139.0), Value(44.0), TX(4146)})}), Value(function(w7212, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7215, "live", 4, {fuel2_51222, water5_51221, oilP2_51219, clk2_51216, clamp64_51218, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1287), {Value(1.5), TX(3560), TX(5482), Value(function(w7217, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1274), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5495)}), listed({Value((-62.0)), Value(72.0), TX(4146)}), listed({Value(62.0), Value(72.0), TX(5491)}), listed({Value(116.0), Value(72.0), TX(5496)})}), Value(function(w7218, "back", 3, {DIN3_51229, U2_51227, TAU90_51226, TOP17_51238, bodyOf3_51228, figured_51246, LEAN0_51236}, 0)), Value(function(w7219, "live", 4, {water5_51221, oilP2_51219, fuel2_51222, TAU90_51226, clk2_51216, SOFT11_51234, TOP17_51238, bodyOf3_51228, clamp64_51218, U2_51227}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3560), TX(5486), Value(1000.0), Value(function(w7221, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5492), TX(1387), TX(2089)}), listed({Value(125.0), Value(48.0), TX(5491), TX(2091), TX(1827)})}), Value(function(w7222, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7223, "live", 4, {water5_51221, fuel2_51222, clk2_51216, clamp64_51218, SANS3_51230, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1286), {Value(2.0), TX(3560), TX(5486), Value(1000.0), Value(function(w7226, "max", 0, {}, 2)), made(SHAPE(1274), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2091), TX(1827), TX(5491)}), listed({Value((-112.0)), Value(4.0), TX(1387), TX(2089), TX(5492)})}), Value(function(w7227, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7228, "live", 4, {fuel2_51222, water5_51221, clk2_51216, clamp64_51218, SANS3_51230, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1288), {Value(1.46), TX(2161), listed({TX(5497), Value(9.0)}), TX(5486), Value(1000.0), made(SHAPE(1274), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w7231, "back", 3, {DIN3_51229, clk2_51216}, 0)), Value(function(w7233, "live", 4, {num22_51225, U2_51227, DIN3_51229, fuel2_51222, water5_51221, clamp64_51218, clk2_51216}, 0))}), made(SHAPE(1289), {Value(1.8), TX(3560), TX(5486), Value(1000.0), Value(function(w7235, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w7236, "back", 3, {figured_51246, U2_51227, clk2_51216}, 0)), Value(function(w7238, "live", 4, {water5_51221, fuel2_51222, oilP2_51219, clk2_51216, clamp64_51218, SANS3_51230, SOFT11_51234, U2_51227}, 0))}), made(SHAPE(1290), {Value(1.5), TX(3560), TX(3355), Value(1000.0), Value(function(w7241, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w7242, "back", 3, {LEAN4_51232}, 0)), Value(function(w7243, "live", 4, {water5_51221, fuel2_51222, clamp64_51218, LEAN4_51232, num22_51225, U2_51227}, 0))}), made(SHAPE(1290), {Value(1.7), TX(3560), TX(5482), Value(1000.0), Value(function(w7245, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w7246, "back", 3, {clk2_51216, SANS3_51230, U2_51227}, 0)), Value(function(w7247, "live", 4, {SANS3_51230, clk2_51216, clamp64_51218}, 0))}), made(SHAPE(1291), {Value(1.68), TX(3560), TX(5486), Value(1000.0), Value(function(w7248, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w7249, "back", 3, {figured_51246, U2_51227}, 0)), Value(function(w7250, "live", 4, {fuel2_51222, clamp64_51218, water5_51221, clk2_51216, U2_51227}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5486), Value(1000.0), Value(function(w7252, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w7253, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7255, "live", 4, {oilT2_51220, volt2_51224, water5_51221, fuel2_51222, clk2_51216, clamp64_51218, SANS3_51230, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1289), {Value(1.76), TX(3560), TX(5482), Value(1000.0), Value(function(w7257, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w7258, "back", 3, {SANS3_51230, figured_51246, U2_51227, clk2_51216}, 0)), Value(function(w7259, "live", 4, {clk2_51216, clamp64_51218, fuel2_51222, SOFT11_51234, U2_51227}, 0))}), made(SHAPE(1286), {Value(1.94), TX(3560), TX(5486), Value(1000.0), Value(function(w7261, "max", 1, {}, 2)), made(SHAPE(1274), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w7262, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7263, "live", 4, {water5_51221, fuel2_51222, oilP2_51219, volt2_51224, clk2_51216, clamp64_51218, press3_51223, SANS3_51230, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1292), {Value(1.82), TX(3560), TX(5482), Value(1000.0), Value(function(w7266, "max", 1, {}, 2)), made(SHAPE(1274), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5498), TX(5499)}), listed({Value((-44.0)), Value(12.0), TX(5500), TX(5495)}), listed({Value((-44.0)), Value(44.0), TX(5501), TX(4146)})}), Value(function(w7267, "back", 3, {U2_51227, clk2_51216, SANS3_51230}, 0)), Value(function(w7269, "live", 4, {water5_51221, clamp64_51218, clk2_51216}, 0))}), made(SHAPE(1290), {Value(1.74), TX(3560), TX(5482), Value(1000.0), Value(function(w7271, "max", 0, {}, 2)), made(SHAPE(1274), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w7272, "back", 3, {clk2_51216, SANS3_51230, U2_51227}, 0)), Value(function(w7274, "live", 4, {clk2_51216, clamp64_51218}, 0))}), made(SHAPE(1286), {Value(1.92), TX(3560), TX(5486), Value(100.0), Value(function(w7276, "max", 0, {}, 2)), made(SHAPE(1274), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(4146), TX(4347), TX(5502), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5495), TX(4347), TX(5503), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(4146), TX(10), TX(5504), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5505), TX(10), TX(4904), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(2091), TX(1827), Value(19.0)})}), Value(function(w7277, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7279, "live", 4, {oilT2_51220, water5_51221, oilP2_51219, clamp64_51218, press3_51223, fuel2_51222, clk2_51216, SANS3_51230, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1286), {Value(1.98), TX(3560), TX(5486), Value(100.0), Value(function(w7282, "max", 1, {}, 2)), made(SHAPE(1274), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5489), TX(5504), TX(5506), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(4146), TX(4347), TX(5502), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5504), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5495), TX(4347), TX(5503), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5491), TX(2091), TX(1827), Value(25.0)})}), Value(function(w7283, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7285, "live", 4, {volt2_51224, oilT2_51220, oilP2_51219, water5_51221, fuel2_51222, clk2_51216, clamp64_51218, SANS3_51230, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1285), {Value(1.98), TX(3560), TX(5486), Value(function(w7288, "max", 0, {}, 2)), made(SHAPE(1274), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3364), TX(2033)}), listed({Value((-25.6)), Value(51.0), TX(1826), TX(5507)}), listed({Value(0.0), Value(51.0), TX(54), TX(4904)}), listed({Value(25.6), Value(51.0), TX(5494), TX(5503)}), listed({Value(150.0), Value((-23.0)), TX(5508), TX(5504)}), listed({Value(150.0), Value(37.0), TX(5509), TX(5510)})}), Value(function(w7289, "back", 3, {clk2_51216, U2_51227}, 0)), Value(function(w7292, "live", 4, {clamp64_51218, volt2_51224, fuel2_51222, water5_51221, clk2_51216, SANS3_51230, U2_51227}, 0))}), made(SHAPE(1286), {Value(1.92), TX(3560), TX(5486), Value(1000.0), Value(function(w7294, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(4146), TX(10), TX(5504)}), listed({Value((-146.0)), Value(40.0), TX(5489), TX(5504), TX(5506)}), listed({Value(146.0), Value((-26.0)), TX(5492), TX(1387), TX(2089)}), listed({Value(146.0), Value(40.0), TX(5491), TX(2091), TX(1827)})}), Value(function(w7295, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7296, "live", 4, {oilP2_51219, volt2_51224, water5_51221, fuel2_51222, clk2_51216, clamp64_51218, SANS3_51230, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5486), Value(1000.0), Value(function(w7299, "max", 1, {}, 2)), made(SHAPE(1274), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2091), TX(1827)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1387), TX(2089)})}), Value(function(w7300, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7302, "live", 4, {fuel2_51222, water5_51221, clk2_51216, clamp64_51218, SANS3_51230, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1285), {Value(1.72), TX(3560), TX(5486), Value(function(w7305, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2091), TX(1827)}), listed({Value(138.0), Value(34.0), TX(1387), TX(2089)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5511)})}), Value(function(w7306, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7308, "live", 4, {fuel2_51222, water5_51221, oilP2_51219, clk2_51216, clamp64_51218, SANS3_51230, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3560), TX(5486), Value(100.0), Value(function(w7311, "max", 1, {}, 2)), made(SHAPE(1274), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w7312, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7314, "live", 4, {water5_51221, fuel2_51222, clk2_51216, clamp64_51218, SANS3_51230, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1293), {Value(1.72), TX(3560), TX(5486), Value(100.0), made(SHAPE(1274), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w7317, "back", 3, {figured_51246, U2_51227, clk2_51216, TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7319, "live", 4, {oilP2_51219, fuel2_51222, oilT2_51220, water5_51221, clk2_51216, clamp64_51218, SANS3_51230, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1286), {Value(1.9), TX(3560), TX(5483), Value(1000.0), Value(function(w7322, "max", 1, {}, 2)), made(SHAPE(1274), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5512), TX(5504), TX(1826)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5513), TX(2918), TX(5514)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(2918), TX(10), TX(4146)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1827), TX(2091), TX(5491)})}), Value(function(w7323, "back", 3, {figured_51246, clk2_51216, TOP17_51238, bodyOf3_51228, U2_51227}, 0)), Value(function(w7325, "live", 4, {volt2_51224, water5_51221, oilP2_51219, fuel2_51222, clk2_51216, clamp64_51218, SOFT11_51234, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), made(SHAPE(1286), {Value(1.86), TX(3560), TX(5486), Value(1000.0), Value(function(w7328, "max", 1, {}, 2)), made(SHAPE(1274), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2091), TX(1827), TX(5491)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1387), TX(2089), TX(5492)})}), Value(function(w7329, "back", 3, {clk2_51216, figured_51246, U2_51227}, 0)), Value(function(w7331, "live", 4, {fuel2_51222, water5_51221, clk2_51216, clamp64_51218, SANS3_51230, SOFT11_51234, U2_51227}, 0))}), made(SHAPE(1280), {Value(1.58), TX(3560), TX(5482), Value(1000.0), made(SHAPE(1274), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w7334, "back", 3, {figured_51246, SOFT11_51234, U2_51227, Value(PI42_51242), TOP17_51238, bodyOf3_51228}, 0)), Value(function(w7335, "live", 4, {clamp64_51218, fuel2_51222, W0_51241, SOFT11_51234, clk2_51216, TOP17_51238, bodyOf3_51228, U2_51227}, 0))}), null, made(SHAPE(1290), {Value(1.66), TX(3560), TX(5482), Value(1000.0), Value(function(w7336, "max", 0, {}, 2)), made(SHAPE(1274), {Value(84.0), Value(2.0), Value(56.0), Value((-130.0)), Value(130.0)}), Value(function(w7337, "back", 3, {figured_51246, U2_51227}, 0)), Value(function(w7338, "live", 4, {SANS3_51230, clk2_51216, SOFT11_51234, clamp64_51218, U2_51227}, 0))}), made(SHAPE(1290), {Value(1.34), TX(3560), TX(5482), Value(1000.0), Value(function(w7339, "max", 0, {}, 2)), made(SHAPE(1274), {Value(0.0), Value(2.0), Value(79.0), Value((-140.0)), Value(140.0)}), Value(function(w7340, "back", 3, {}, 0)), Value(function(w7341, "live", 4, {SANS3_51230}, 0))})});
}
// max 1997
Value w7198(const Call& c) { (void)c;      
return Value(14000.0);
}
// function 2267
Value w7216(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51652 = c.fn->held_()[0]; const Value clk2_51216 = c.fn->held_()[1]; const Value clamp64_51218 = c.fn->held_()[2]; const Value N8_51657 = c.fn->held_()[3]; const Value hub2_51658 = c.fn->held_()[4];  Value f3_51659 = c[0]; Value i_51660 = c[1]; 
const Value t100671 = listOf(element(get(self, NM(1253), SITE(66444)), i_51660)); Value X_51661 = element(t100671, 0.0); Value y_51662 = element(t100671, 1.0);
(void)({ const Value t100672 = p_51652; ({ const Value t100673[] = {X_51661, add(y_51662, Value(8.0)), ({ const Value t100674[] = {Value(((-56.0) + (112.0 * num(({ const Value t100675[] = {f3_51659, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t100675, uint32_t(3)); })))))}; call(clk2_51216, undefined, t100674, uint32_t(1)); }), TX(1389), Value(18.0), Value(2.0), N8_51657, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100672, NM(1512), SITE(66445), t100673, uint32_t(9)); }); });
(void)({ const Value t100676 = p_51652; ({ const Value t100677[] = {X_51661, add(y_51662, Value(8.0)), Value(3.6), hub2_51658}; invoke(t100676, NM(349), SITE(66446), t100677, uint32_t(4)); }); });
return undefined;
}
// live 3291
Value w7302(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51222 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value clamp64_51218 = c.fn->held_()[3]; const Value SANS3_51230 = c.fn->held_()[4]; const Value SOFT11_51234 = c.fn->held_()[5]; const Value TOP17_51238 = c.fn->held_()[6]; const Value bodyOf3_51228 = c.fn->held_()[7]; const Value U2_51227 = c.fn->held_()[8];  Value p_52296 = c[0]; Value S44_52297 = c[1]; Value D11_52298 = c[2]; Value v_52299 = c[3]; 
Value t_52300 = get(v_52299, NM(174), SITE(67340)); Value N8_52301 = TX(6062); Value hub2_52302 = TX(1913);
(void)({ const Value t102225 = listed({({ const Value t102223[] = {t_52300, D11_52298}; call(fuel2_51222, undefined, t102223, uint32_t(2)); }), ({ const Value t102224[] = {t_52300}; call(water5_51221, undefined, t102224, uint32_t(1)); })}); ({ const Value t102226[] = {Value(function(w7303, "", 2, {p_52296, clk2_51216, clamp64_51218, N8_52301, hub2_52302, self}, 2))}; invoke(t102225, NM(21), SITE(67341), t102226, uint32_t(1)); }); });
(void)({ const Value t102232 = listed({listed({TX(5833), ({ const Value t102227 = get(v_52299, NM(220), SITE(67342)); !truthy(t102227) ? t102227 : Value(!truthy(get(t_52300, NM(2532), SITE(67343)))); })}), listed({TX(5833), ({ const Value t102230 = ({ const Value t102228 = get(v_52299, NM(220), SITE(67344)); !truthy(t102228) ? t102228 : get(t_52300, NM(2532), SITE(67345)); }); !truthy(t102230) ? t102230 : Value(less(({ const Value t102229 = get(t_52300, NM(2695), SITE(67346)); truthy(t102229) ? t102229 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102231 = get(v_52299, NM(220), SITE(67347)); !truthy(t102231) ? t102231 : Value(!!truthy(get(t_52300, NM(2696), SITE(67348)))); })}), listed({TX(5833), Value(!!truthy(get(t_52300, NM(1512), SITE(67349))))})}); ({ const Value t102233[] = {Value(function(w7304, "", 2, {p_52296}, 2))}; invoke(t102232, NM(21), SITE(67350), t102233, uint32_t(1)); }); });
(void)f7152(p_52296, get(v_52299, NM(1110), SITE(67351)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ const Value t102234 = p_52296; ({ const Value t102235[] = {get(v_52299, NM(38), SITE(67352)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t102236 = v_52299; ({ const Value t102237[] = {TX(6047), TX(5844)}; invoke(t102236, NM(190), SITE(67353), t102237, uint32_t(2)); }); }), ({ Obj* t102238 = object(2); copyInto(t102238, SANS3_51230); t102238->put(NM(1960), Value(14.0)); Value{t102238}; })}; invoke(t102234, NM(2732), SITE(67354), t102235, uint32_t(6)); }); });
for (Walk t102239(listed({listed({Value((-54.0)), ({ const Value t102241[] = {Value(((-112.0) + (224.0 * num(f7157(v_52299, f7153(D11_52298, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t102241, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t102242 = p_52296; ({ const Value t102243[] = {S44_52297, get(v_52299, NM(0), SITE(67355))}; invoke(t102242, NM(1502), SITE(67356), t102243, uint32_t(2)); }); })})})); t102239.next();) { const Value t102240 = listOf(t102239.now()); Value X_52311 = element(t102240, 0.0); Value w_52312 = element(t102240, 1.0);
{
(void)({ const Value t102244 = p_52296; ({ const Value t102245[] = {X_52311, Value(12.0), w_52312, TX(5566), Value(48.0), Value(3.0), N8_52301, Value(0.0)}; invoke(t102244, NM(1512), SITE(67357), t102245, uint32_t(8)); }); });
(void)({ const Value t102246 = p_52296; ({ const Value t102247[] = {X_52311, Value(12.0), Value(10.0), hub2_52302}; invoke(t102246, NM(349), SITE(67358), t102247, uint32_t(4)); }); });
(void)({ const Value t102248 = p_52296; ({ const Value t102249[] = {X_52311, Value(12.0), Value(10.0), Value(0.8), TX(6063)}; invoke(t102248, NM(48), SITE(67359), t102249, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3367
Value w7311(const Call& c) { (void)c;     Value r4_52346 = c[0]; 
return Value((std::ceil(((num(r4_52346) * 1.05) / 1000.0)) * 1000.0));
}
// back 5725
Value w7493(const Call& c) { (void)c;     Value p_53390 = c[0]; Value S44_53391 = c[1]; 
(void)({ const Value t104908 = p_53390; ({ const Value t104909[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6387), TX(6388)}; invoke(t104908, NM(53), SITE(69055), t104909, uint32_t(7)); }); });
(void)({ const Value t104910 = p_53390; ({ const Value t104911[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6389), Value(1.2)}; invoke(t104910, NM(476), SITE(69056), t104911, uint32_t(8)); }); });
for (Walk t104912(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104912.next();) { const Value t104913 = listOf(t104912.now()); Value a2_53393 = element(t104913, 0.0); Value b_53394 = element(t104913, 1.0);
(void)({ const Value t104914 = p_53390; ({ const Value t104915[] = {a2_53393, b_53394, Value(4.4), add(a2_53393, b_53394)}; invoke(t104914, NM(2744), SITE(69057), t104915, uint32_t(4)); }); });
}
(void)({ const Value t104916 = p_53390; ({ const Value t104917[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t104918 = p_53390; ({ const Value t104919[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t104918, NM(312), SITE(69058), t104919, uint32_t(3)); }); })}; invoke(t104916, NM(349), SITE(69059), t104917, uint32_t(4)); }); });
(void)({ const Value t104920 = p_53390; ({ const Value t104921[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5544)}; invoke(t104920, NM(349), SITE(69060), t104921, uint32_t(4)); }); });
(void)({ const Value t104922 = p_53390; ({ const Value t104923[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6390), TX(6391)}; invoke(t104922, NM(914), SITE(69061), t104923, uint32_t(5)); }); });
Value S210_53392 = get(S44_53391, NM(24), SITE(69062));
(void)({ const Value t104924 = p_53390; ({ const Value t104925[] = {S44_53391, Value((num(S210_53392) * 0.47)), Value((num(S210_53392) * 0.72)), Value(77.5), Value(7.0), TX(6392)}; invoke(t104924, NM(1112), SITE(69063), t104925, uint32_t(6)); }); });
(void)({ const Value t104926 = p_53390; ({ const Value t104927[] = {S44_53391, Value((num(S210_53392) * 0.72)), Value((num(S210_53392) * 0.93)), Value(77.5), Value(7.0), TX(6393)}; invoke(t104926, NM(1112), SITE(69064), t104927, uint32_t(6)); }); });
(void)({ const Value t104928 = p_53390; ({ const Value t104929[] = {S44_53391, Value((num(S210_53392) * 0.93)), get(S44_53391, NM(130), SITE(69065)), Value(77.5), Value(7.0), TX(6394)}; invoke(t104928, NM(1112), SITE(69066), t104929, uint32_t(6)); }); });
(void)({ const Value t104930 = p_53390; ({ const Value t104931[] = {S44_53391, Value(73.0), made(SHAPE(1355), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(6017), Value(0.0), TX(6395)})})}; invoke(t104930, NM(2733), SITE(69067), t104931, uint32_t(3)); }); });
(void)({ const Value t104932 = p_53390; ({ const Value t104933[] = {S44_53391, Value(49.0), Value(14.0), TX(6017), made(SHAPE(1311), {made(SHAPE(1269), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t104932, NM(2734), SITE(69068), t104933, uint32_t(5)); }); });
(void)({ const Value t104934 = p_53390; ({ const Value t104935[] = {add(TX(5781), get(S44_53391, NM(2735), SITE(69069))), Value((-36.0)), Value(20.5), Value(7.8), TX(6396), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104934, NM(440), SITE(69070), t104935, uint32_t(6)); }); });
(void)({ const Value t104936 = p_53390; ({ const Value t104937[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t104936, NM(154), SITE(69071), t104937, uint32_t(7)); }); });
(void)({ const Value t104938 = p_53390; ({ const Value t104939[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5551), TX(6351)}; invoke(t104938, NM(154), SITE(69072), t104939, uint32_t(7)); }); });
for (Walk t104940(listed({listed({Value((-60.0)), TX(4146)}), listed({Value(0.0), TX(5495)}), listed({Value(60.0), TX(5491)})})); t104940.next();) { const Value t104941 = listOf(t104940.now()); Value y_53395 = element(t104941, 0.0); Value n3_53396 = element(t104941, 1.0);
{
(void)({ const Value t104942 = p_53390; ({ const Value t104943[] = {Value(94.0), y_53395, Value(28.5), ({ const Value t104944 = p_53390; ({ const Value t104945[] = {Value(94.0), y_53395, Value(28.5)}; invoke(t104944, NM(312), SITE(69073), t104945, uint32_t(3)); }); })}; invoke(t104942, NM(349), SITE(69074), t104943, uint32_t(4)); }); });
(void)({ const Value t104946 = p_53390; ({ const Value t104947[] = {Value(94.0), y_53395, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1361), {Value(4.0), n3_53396, TX(5544), (equal(y_53395, Value(0.0)) ? TX(6394) : null), Value(8.0)})}; invoke(t104946, NM(461), SITE(69075), t104947, uint32_t(6)); }); });
}
}
return undefined;
}
// live 6674
Value w7592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53840 = c[0]; Value S44_53841 = c[1]; Value D11_53842 = c[2]; Value v_53843 = c[3]; 
Value x_53844 = get(p_53840, NM(7), SITE(69936));
(void)({ const Value t106275 = x_53844; invoke(t106275, NM(35), SITE(69937), nullptr, uint32_t(0)); });
(void)({ const Value t106276 = x_53844; invoke(t106276, NM(119), SITE(69938), nullptr, uint32_t(0)); });
(void)({ const Value t106277 = x_53844; ({ const Value t106278[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t106277, NM(120), SITE(69939), t106278, uint32_t(4)); }); });
(void)({ const Value t106279 = x_53844; invoke(t106279, NM(121), SITE(69940), nullptr, uint32_t(0)); });
(void)({ const Value t106280 = p_53840; ({ const Value t106281[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t106282 = p_53840; ({ const Value t106283[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6636), TX(5866), TX(6637), TX(5866), TX(6636)}; invoke(t106282, NM(335), SITE(69941), t106283, uint32_t(9)); }); })}; invoke(t106280, NM(120), SITE(69942), t106281, uint32_t(5)); }); });
{ double q2_53845 = 0.0;
for (; ({ double t106286 = q2_53845; less(Value(t106286), add(get(S44_53841, NM(130), SITE(69944)), Value(1.0)), 2); }); (void)(q2_53845 = ({ double t106284 = q2_53845; (t106284 + (num(get(S44_53841, NM(2755), SITE(69943))) / 5.0)); }))) {
{
const Value t106289 = listOf(({ const Value t106287 = self; ({ const Value t106288[] = {S44_53841, Value(q2_53845), get(v_53843, NM(0), SITE(69945))}; invoke(t106287, NM(560), SITE(69946), t106288, uint32_t(3)); }); })); Value a2_53846 = element(t106289, 0.0); Value y_53847 = element(t106289, 1.0);
if ((std::fabs(num(a2_53846)) > 1.4)) {
continue;
}
double c2_53848 = std::cos(num(a2_53846)); bool b_53849 = (Jmod(Jround(({ double t106290 = q2_53845; (t106290 / (num(get(S44_53841, NM(2755), SITE(69947))) / 5.0)); })), 5.0) == 0.0); bool red_53850 = ({ double t106291 = q2_53845; (t106291 >= (num(get(S44_53841, NM(24), SITE(69948))) - 1.0)); });
(void)({ const double t106292 = (0.25 + (0.75 * c2_53848)); set(x_53844, NM(30), Value(t106292), SITE(69949)); t106292; });
(void)({ const Value t106293 = p_53840; ({ const Value t106294[] = {Value((-83.0)), Value((num(y_53847) - (1.4 * c2_53848))), Value((b_53849 ? 22.0 : 11.0)), Value((2.8 * c2_53848)), (red_53850 ? TX(5856) : TX(6634))}; invoke(t106293, NM(120), SITE(69950), t106294, uint32_t(5)); }); });
if ((b_53849 && (((c2_53848 * 34.0) * num(get(p_53840, NM(152), SITE(69951)))) > 9.0))) {
{
(void)({ const Value t106295 = x_53844; invoke(t106295, NM(35), SITE(69952), nullptr, uint32_t(0)); });
(void)({ const Value t106296 = x_53844; ({ const Value t106297[] = {Value((-16.0)), y_53847}; invoke(t106296, NM(187), SITE(69953), t106297, uint32_t(2)); }); });
(void)({ const Value t106298 = x_53844; ({ const Value t106299[] = {Value(1.0), Value(c2_53848)}; invoke(t106298, NM(188), SITE(69954), t106299, uint32_t(2)); }); });
(void)({ const Value t106300 = p_53840; ({ const Value t106301[] = {Value(({ double t106302 = q2_53845; (t106302 / num(get(S44_53841, NM(2735), SITE(69955)))); })), Value(0.0), Value(0.0), Value(34.0), (red_53850 ? TX(6635) : TX(6634)), ({ Obj* t106303 = object(2); copyInto(t106303, G.SANS_166); t106303->put(NM(1960), Value(46.0)); Value{t106303}; })}; invoke(t106300, NM(2732), SITE(69956), t106301, uint32_t(6)); }); });
(void)({ const Value t106304 = x_53844; invoke(t106304, NM(40), SITE(69957), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t106305 = 1.0; set(x_53844, NM(30), Value(t106305), SITE(69958)); t106305; });
(void)({ const Value t106306 = x_53844; invoke(t106306, NM(40), SITE(69959), nullptr, uint32_t(0)); });
(void)({ const Value t106307 = p_53840; ({ const Value t106308[] = {TX(5745), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t106307, NM(49), SITE(69960), t106308, uint32_t(6)); }); });
(void)({ const Value t106309 = p_53840; ({ const Value t106310[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5745)}; invoke(t106309, NM(581), SITE(69961), t106310, uint32_t(3)); }); });
(void)({ const Value t106311 = p_53840; ({ const Value t106312[] = {get(v_53843, NM(38), SITE(69962)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t106313 = v_53843; ({ const Value t106314[] = {TX(6634), TX(6633)}; invoke(t106313, NM(190), SITE(69963), t106314, uint32_t(2)); }); }), ({ Obj* t106315 = object(2); copyInto(t106315, G.SANS_166); t106315->put(NM(1960), Value(40.0)); Value{t106315}; })}; invoke(t106311, NM(2732), SITE(69964), t106312, uint32_t(6)); }); });
(void)({ const Value t106316 = p_53840; ({ const Value t106317[] = {get(v_53843, NM(1110), SITE(69965)), Value(73.0), Value((-2.0)), Value(20.0), TX(6634), ({ Obj* t106318 = object(2); copyInto(t106318, G.SANS_166); t106318->put(NM(1960), Value(52.0)); Value{t106318}; })}; invoke(t106316, NM(2732), SITE(69966), t106317, uint32_t(6)); }); });
(void)({ const Value t106319 = p_53840; ({ const Value t106320[] = {get(v_53843, NM(2740), SITE(69967)), Value(73.0), Value(18.0), Value(8.6), TX(6149), made(SHAPE(1299), {Value(50.0)})}; invoke(t106319, NM(39), SITE(69968), t106320, uint32_t(6)); }); });
return undefined;
}
// back 6714
Value w7593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53851 = c[0]; Value S44_53852 = c[1]; Value D11_53853 = c[2]; 
(void)({ const Value t106321 = p_53851; ({ const Value t106322[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t106323 = p_53851; ({ const Value t106324[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106323, NM(312), SITE(69969), t106324, uint32_t(3)); }); })}; invoke(t106321, NM(476), SITE(69970), t106322, uint32_t(6)); }); });
(void)({ const Value t106325 = p_53851; ({ const Value t106326[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5699)}; invoke(t106325, NM(476), SITE(69971), t106326, uint32_t(6)); }); });
(void)({ const Value t106327 = p_53851; ({ const Value t106328[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6638), TX(6639), Value(9.0)}; invoke(t106327, NM(53), SITE(69972), t106328, uint32_t(8)); }); });
(void)({ const Value t106329 = p_53851; ({ const Value t106330[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6640), TX(6641), Value(1.2)}; invoke(t106329, NM(476), SITE(69973), t106330, uint32_t(8)); }); });
(void)({ const Value t106331[] = {Value(38.0), Value(function(w7594, "", 2, {p_53851, S44_53852, self}, 2))}; call(G.rowOf_175, undefined, t106331, uint32_t(2)); });
double n3_53854 = ({ Value t106332 = get(S44_53852, NM(130), SITE(69974)); (num(t106332) / num(get(S44_53852, NM(2755), SITE(69975)))); }); Value e_53855 = ({ const Value t106333 = p_53851; ({ const Value t106334[] = {S44_53852, Value((280.0 / n3_53854)), Value(8.0), Value(0.85)}; invoke(t106333, NM(597), SITE(69976), t106334, uint32_t(4)); }); });
{ Value i_53858 = Value(0.0);
for (; less(i_53858, Value(n3_53854), 2); (void)(i_53858 = add(i_53858, e_53855))) {
(void)({ const Value t106336 = p_53851; ({ const Value t106337[] = {Value(toStr(Value(({ double t106339 = ({ Value t106338 = i_53858; (num(t106338) * num(get(S44_53852, NM(2755), SITE(69977)))); }); (t106339 / num(get(S44_53852, NM(2735), SITE(69978)))); })))), ({ const Value t106340[] = {({ const Value t106341 = self; ({ const Value t106342[] = {Value((num(i_53858) / n3_53854))}; invoke(t106341, NM(477), SITE(69979), t106342, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_136, undefined, t106340, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t106344 = ({ Value t106343 = i_53858; (num(t106343) * num(get(S44_53852, NM(2755), SITE(69980)))); }); less(Value(t106344), get(S44_53852, NM(24), SITE(69981)), 3); }) ? TX(6630) : TX(6642)), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t106336, NM(39), SITE(69982), t106337, uint32_t(6)); }); });
} }
(void)({ const Value t106345 = p_53851; ({ const Value t106346[] = {TX(6643), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t106345, NM(49), SITE(69983), t106346, uint32_t(6)); }); });
(void)({ const Value t106347 = p_53851; ({ const Value t106348[] = {TX(6643), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t106347, NM(49), SITE(69984), t106348, uint32_t(6)); }); });
{ double i_53859 = 0.0;
for (; (i_53859 < 7.0); (i_53859 = (i_53859 + 1.0))) {
(void)({ const Value t106350 = p_53851; ({ const Value t106351[] = {Value(((-138.0) + (i_53859 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t106352 = p_53851; ({ const Value t106353[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6644), TX(6350)}; invoke(t106352, NM(335), SITE(69985), t106353, uint32_t(6)); }); }), TX(5934)}; invoke(t106350, NM(476), SITE(69986), t106351, uint32_t(7)); }); });
} }
return undefined;
}
// back 6755
Value w7601(const Call& c) { (void)c;     Value p_53875 = c[0]; Value S44_53876 = c[1]; Value D11_53877 = c[2]; 
(void)({ const Value t106384 = p_53875; ({ const Value t106385[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6653), TX(6654), Value(21.0)}; invoke(t106384, NM(53), SITE(70011), t106385, uint32_t(8)); }); });
(void)({ const Value t106386 = p_53875; ({ const Value t106387[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6655), Value(1.2)}; invoke(t106386, NM(476), SITE(70012), t106387, uint32_t(8)); }); });
for (Walk t106388(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t106388.next();) { const Value t106389 = listOf(t106388.now()); Value l_53880 = element(t106389, 0.0); Value w_53881 = element(t106389, 1.0);
{
(void)({ const Value t106390 = p_53875; ({ const Value t106391[] = {l_53880, Value((-72.0)), w_53881, Value(144.0), Value(9.0), TX(6656), TX(6657), Value(1.4)}; invoke(t106390, NM(476), SITE(70013), t106391, uint32_t(8)); }); });
(void)({ const Value t106392 = p_53875; ({ const Value t106393[] = {add(l_53880, Value(5.0)), Value((-67.0)), Value((num(w_53881) - 10.0)), Value(134.0), Value(14.0), ({ const Value t106394 = p_53875; ({ const Value t106395[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6658), TX(6659), TX(6658)}; invoke(t106394, NM(335), SITE(70014), t106395, uint32_t(7)); }); }), TX(6660)}; invoke(t106392, NM(476), SITE(70015), t106393, uint32_t(7)); }); });
(void)({ const Value t106396 = get(p_53875, NM(7), SITE(70016)); invoke(t106396, NM(35), SITE(70017), nullptr, uint32_t(0)); });
(void)({ const Value t106397 = get(p_53875, NM(7), SITE(70018)); invoke(t106397, NM(121), SITE(70019), nullptr, uint32_t(0)); });
(void)({ const double t106398 = 0.35; set(get(p_53875, NM(7), SITE(70020)), NM(30), Value(t106398), SITE(70021)); t106398; });
{ double y_53882 = (-66.0);
for (; (y_53882 < 67.0); (void)(y_53882 = (y_53882 + 2.4))) {
(void)({ const Value t106400 = p_53875; ({ const Value t106401[] = {l_53880, Value(y_53882), w_53881, Value(0.8), TX(15)}; invoke(t106400, NM(120), SITE(70022), t106401, uint32_t(5)); }); });
} }
(void)({ const Value t106402 = get(p_53875, NM(7), SITE(70023)); invoke(t106402, NM(40), SITE(70024), nullptr, uint32_t(0)); });
}
}
double n3_53878 = ({ Value t106403 = get(S44_53876, NM(130), SITE(70025)); (num(t106403) / num(get(S44_53876, NM(2755), SITE(70026)))); }); double e_53879 = ((((108.0 / n3_53878) * num(get(p_53875, NM(152), SITE(70027)))) < 9.6) ? 2.0 : 1.0);
{ double i_53883 = 0.0;
for (; (i_53883 <= n3_53878); (void)(i_53883 = (i_53883 + e_53879))) {
(void)({ const Value t106405 = p_53875; ({ const Value t106406[] = {Value(toStr(Value(({ double t106408 = ({ double t106407 = i_53883; (t106407 * num(get(S44_53876, NM(2755), SITE(70028)))); }); (t106408 / num(get(S44_53876, NM(2735), SITE(70029)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_53883) / n3_53878))), Value(8.4), (({ double t106410 = ({ double t106409 = i_53883; (t106409 * num(get(S44_53876, NM(2755), SITE(70030)))); }); less(Value(t106410), get(S44_53876, NM(24), SITE(70031)), 3); }) ? TX(6661) : TX(6662)), made(SHAPE(1373), {TX(5979), Value(700.0), TX(9)})}; invoke(t106405, NM(39), SITE(70032), t106406, uint32_t(6)); }); });
} }
(void)({ const Value t106411 = TX(6663); set(get(p_53875, NM(7), SITE(70033)), NM(289), t106411, SITE(70034)); t106411; });
(void)({ const double t106412 = 1.0; set(get(p_53875, NM(7), SITE(70035)), NM(290), Value(t106412), SITE(70036)); t106412; });
(void)({ const Value t106413 = get(p_53875, NM(7), SITE(70037)); ({ const Value t106414[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t106413, NM(637), SITE(70038), t106414, uint32_t(4)); }); });
(void)({ const Value t106415 = p_53875; ({ const Value t106416[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t106417 = get(S44_53876, NM(24), SITE(70039)); (num(t106417) / num(get(S44_53876, NM(130), SITE(70040)))); })))), TX(6661)}; invoke(t106415, NM(120), SITE(70041), t106416, uint32_t(5)); }); });
return undefined;
}
// alarms 7372
Value w7652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54200 = c[0]; Value t_54201 = c[1]; Value l_54202 = c[2]; Value y_54203 = c[3]; Value w_54204 = c[4]; 
if (!less(get(t_54201, NM(449), SITE(70912)), Value(0.0), 1)) {
return undefined;
}
Value race2_54205 = get(G.EYE_113, NM(680), SITE(70913)); Value seen4_54206 = ((equal(get(G.HUD_71, NM(551), SITE(70916)), Value(1.0)) && !truthy(race2_54205)) ? ({ const Value t107274 = ({ const Value t107273[] = {get(self, NM(1137), SITE(70914)), Value(0.0)}; call(G.suits_87, undefined, t107273, uint32_t(2)); }); ({ const Value t107275[] = {Value(function(w7653, "", 1, {}, 2))}; invoke(t107274, NM(16), SITE(70915), t107275, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t107277 = ({ const Value t107276[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t107276, uint32_t(2)); }); set(x_54200, NM(26), t107277, SITE(70917)); t107277; });
(void)({ const Value t107278 = TX(13); set(x_54200, NM(31), t107278, SITE(70918)); t107278; });
(void)({ const Value t107279 = TX(2629); set(x_54200, NM(1896), t107279, SITE(70919)); t107279; });
Value X_54207 = l_54202;
for (Walk t107280(listed({listed({TX(4146), Value(((!truthy(({ const Value t107282 = G.DRY_5; ({ const Value t107283[] = {get(get(self, NM(1137), SITE(70920)), NM(495), SITE(70921))}; invoke(t107282, NM(84), SITE(70922), t107283, uint32_t(1)); }); })) && (less(get(t_54201, NM(2695), SITE(70923)), Value(0.7), 0) || less(get(t_54201, NM(2533), SITE(70924)), Value(135.0), 1))) && !truthy(({ const Value t107284 = seen4_54206; ({ const Value t107285[] = {(less(get(t_54201, NM(2695), SITE(70925)), Value(0.7), 0) ? TX(5417) : TX(5415))}; invoke(t107284, NM(443), SITE(70926), t107285, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(70927))}), listed({TX(5492), Value(((!truthy(({ const Value t107286 = G.AIR_4; ({ const Value t107287[] = {get(get(self, NM(1137), SITE(70928)), NM(495), SITE(70929))}; invoke(t107286, NM(84), SITE(70930), t107287, uint32_t(1)); }); })) && less(get(t_54201, NM(2694), SITE(70931)), Value(108.0), 1)) && !truthy(({ const Value t107288 = seen4_54206; ({ const Value t107289[] = {TX(5419)}; invoke(t107288, NM(443), SITE(70932), t107289, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(70933))}), listed({TX(6666), Value(less(get(t_54201, NM(1512), SITE(70934)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(70935))}), listed({TX(6696), Value(!truthy(get(t_54201, NM(2532), SITE(70936)))), get(G.C_30, NM(24), SITE(70937))}), listed({TX(6668), Value(less(get(t_54201, NM(1844), SITE(70938)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(70939))}), listed({TX(6697), Value(less(get(t_54201, NM(2533), SITE(70940)), Value(50.0), 0)), get(G.C_30, NM(1110), SITE(70941))}), listed({TX(5491), ({ const Value t107290 = race2_54205; !truthy(t107290) ? t107290 : get(t_54201, NM(2696), SITE(70942)); }), get(G.C_30, NM(32), SITE(70943))})})); t107280.next();) { const Value t107281 = listOf(t107280.now()); Value s2_54209 = element(t107281, 0.0); Value on14_54210 = element(t107281, 1.0); Value c2_54211 = element(t107281, 2.0);
{
if (!truthy(on14_54210)) {
continue;
}
Value W9_54212 = get(({ const Value t107291 = x_54200; ({ const Value t107292[] = {s2_54209}; invoke(t107291, NM(28), SITE(70944), t107292, uint32_t(1)); }); }), NM(29), SITE(70945));
if (({ Value t107293 = add(X_54207, W9_54212); less(t107293, add(l_54202, w_54204), 1); })) {
continue;
}
(void)({ const Value t107294 = (equal(c2_54211, get(G.C_30, NM(24), SITE(70946))) ? G.BLUSH_56 : c2_54211); set(x_54200, NM(27), t107294, SITE(70947)); t107294; });
(void)({ const Value t107295[] = {x_54200, s2_54209, X_54207, y_54203, Value(2.0)}; call(G.ink_55, undefined, t107295, uint32_t(5)); });
(void)(X_54207 = ({ Value t107296 = X_54207; add(t107296, add(W9_54212, Value(7.0))); }));
}
}
return undefined;
}
// function 8018
Value w7735(const Call& c) { (void)c;     Value c2_54516 = c[0]; 
Value a2_54517 = (truthy(get(c2_54516, NM(476), SITE(71401))) ? Value((num(element(get(c2_54516, NM(476), SITE(71397)), 0.0)) / 2.0)) : (truthy(get(c2_54516, NM(4), SITE(71400))) ? Value((num(get(c2_54516, NM(4), SITE(71398))) / 2.0)) : ({ const Value t107818 = get(c2_54516, NM(61), SITE(71399)); truthy(t107818) ? t107818 : Value(0.0); }))); Value b_54518 = (truthy(get(c2_54516, NM(476), SITE(71414))) ? Value((num(element(get(c2_54516, NM(476), SITE(71402)), 1.0)) / 2.0)) : (truthy(get(c2_54516, NM(4), SITE(71413))) ? Value((num(get(c2_54516, NM(140), SITE(71403))) / 2.0)) : (truthy(({ const Value t107825 = ({ const Value t107820 = get(c2_54516, NM(294), SITE(71405)); !truthy(t107820) ? t107820 : get(c2_54516, NM(60), SITE(71406)); }); !truthy(t107825) ? t107825 : Value(less(({ const Value t107821 = global(NM(14), SITE(71407)); ({ Arr* t107822 = array(1); spread(t107822, ({ const Value t107823 = get(c2_54516, NM(60), SITE(71408)); ({ const Value t107824[] = {get(global(NM(14), SITE(71409)), NM(1799), SITE(71410))}; invoke(t107823, NM(16), SITE(71411), t107824, uint32_t(1)); }); })); const Value t107822r = invoke(t107821, NM(130), SITE(71412), t107822->a, uint32_t(t107822->n)); keep(t107822); t107822r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t107819 = get(c2_54516, NM(61), SITE(71404)); truthy(t107819) ? t107819 : Value(0.0); }))));
return listed({Value((num(get(c2_54516, NM(7), SITE(71415))) - num(a2_54517))), add(get(c2_54516, NM(7), SITE(71416)), a2_54517), Value((num(get(c2_54516, NM(8), SITE(71417))) - num(b_54518))), ({ Value t107827 = get(c2_54516, NM(8), SITE(71418)); add(t107827, (truthy(get(c2_54516, NM(4), SITE(71422))) ? Value((num(get(c2_54516, NM(140), SITE(71419))) / 2.0)) : (truthy(get(c2_54516, NM(476), SITE(71421))) ? b_54518 : ({ const Value t107826 = get(c2_54516, NM(61), SITE(71420)); truthy(t107826) ? t107826 : Value(0.0); })))); })});
}
// tracksOf 9669
Value w7898(const Call& c) { (void)c;     Value q2_55202 = c[0]; 
return Value((2.0 * ({ double t109530 = Jround(num(add(get(q2_55202, NM(126), SITE(72939)), Value(0.3)))); (t109530 + Jround(num(add(get(q2_55202, NM(302), SITE(72940)), Value(0.3))))); })));
}
// function 10925
Value w8018(const Call& c) { (void)c;   const Value q2_55894 = c.fn->held_()[0];  Value tube8_55895 = c[0]; Value wheel6_55896 = c[1]; Value x02_55897 = c[2]; 
const Value t110844 = listOf(get(q2_55894, NM(272), SITE(73840))); Value hx7_55898 = element(t110844, 0.0); Value hy2_55899 = element(t110844, 1.0); const Value t110845 = listOf(get(q2_55894, NM(158), SITE(73841))); Value bx4_55900 = element(t110845, 0.0); Value by3_55901 = element(t110845, 1.0); Value dark5_55902 = TX(672); Value seat3_55903 = TX(4785);
for (Walk t110846(listed({Value((-1.0)), Value(1.0)})); t110846.next();) { Value s2_55916 = t110846.now();
{
double z_55917 = (num(s2_55916) * num(get(q2_55894, NM(271), SITE(73842))));
(void)({ const Value t110847[] = {listed({listed({Value((num(hx7_55898) - 8.0)), add(hy2_55899, Value(1.0)), Value(z_55917), Value(7.0), Value(21.0)}), listed({add(hx7_55898, Value(12.0)), Value((num(hy2_55899) - 1.0)), Value(z_55917), Value(8.0), Value(23.0)}), listed({add(hx7_55898, Value(34.0)), add(hy2_55899, Value(2.0)), Value(z_55917), Value(6.0), Value(22.0)})}), seat3_55903, Value(10.0)}; call(tube8_55895, undefined, t110847, uint32_t(3)); });
(void)({ const Value t110848[] = {listed({listed({Value((num(hx7_55898) - 12.0)), add(hy2_55899, Value(4.0)), Value(z_55917), Value(7.0), Value(21.0)}), listed({Value((num(hx7_55898) - 22.0)), add(hy2_55899, Value(22.0)), Value(z_55917), Value(7.0), Value(23.0)}), listed({add(bx4_55900, Value(6.0)), Value((num(by3_55901) - 20.0)), Value(z_55917), Value(6.0), Value(20.0)}), listed({add(bx4_55900, Value(2.0)), Value((num(by3_55901) - 11.0)), Value(z_55917), Value(5.0), Value(13.0)}), listed({bx4_55900, Value((num(by3_55901) - 4.0)), Value(z_55917), Value(4.4), Value(11.5)}), listed({Value((num(bx4_55900) - 1.0)), by3_55901, Value(z_55917), Value(3.6), Value(9.0)})}), seat3_55903, Value(10.0)}; call(tube8_55895, undefined, t110848, uint32_t(3)); });

(void)({ const Value t110849[] = {listed({f8019(get(q2_55894, NM(191), SITE(73843)), 3.2, s2_55916), f8019(get(q2_55894, NM(58), SITE(73844)), 2.9, s2_55916), f8019(get(q2_55894, NM(255), SITE(73845)), 2.7, s2_55916)}), TX(120), Value(8.0)}; call(tube8_55895, undefined, t110849, uint32_t(3)); });

(void)({ const Value t110850[] = {listed({f8020(get(q2_55894, NM(191), SITE(73846)), s2_55916), f8020(get(q2_55894, NM(58), SITE(73847)), s2_55916), f8020(get(q2_55894, NM(255), SITE(73848)), s2_55916)}), dark5_55902, Value(6.0)}; call(tube8_55895, undefined, t110850, uint32_t(3)); });
if (truthy(get(q2_55894, NM(1097), SITE(73849)))) {
{
const Value t110851 = listOf(get(q2_55894, NM(1097), SITE(73850))); Value a2_55923 = element(t110851, 0.0); Value b_55924 = element(t110851, 1.0); Value c2_55925 = element(t110851, 2.0); Value d_55926 = element(t110851, 3.0); Value e_55927 = element(t110851, 4.0); Value h4_55928 = element(t110851, 5.0);
(void)({ const Value t110852[] = {listed({listed({a2_55923, b_55924, Value((num(s2_55916) * num(c2_55925))), Value(1.1), Value(1.1)}), listed({d_55926, e_55927, Value((num(s2_55916) * num(h4_55928))), Value(1.1), Value(1.1)})}), dark5_55902, Value(6.0)}; call(tube8_55895, undefined, t110852, uint32_t(3)); });
}
}
}
}
if (truthy(get(q2_55894, NM(2867), SITE(73851)))) {
for (Walk t110853(listed({Value((-1.0)), Value(1.0)})); t110853.next();) { Value s2_55929 = t110853.now();
{
const Value t110854 = listOf(get(q2_55894, NM(2867), SITE(73852))); Value a2_55930 = element(t110854, 0.0); Value b_55931 = element(t110854, 1.0); Value c2_55932 = element(t110854, 2.0); Value d_55933 = element(t110854, 3.0); double z_55934 = (num(s2_55929) * num(get(q2_55894, NM(271), SITE(73853))));
(void)({ const Value t110855[] = {listed({listed({a2_55930, b_55931, Value((z_55934 - 13.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_55932) - 2.0)), Value((num(d_55933) - 6.0)), Value((z_55934 - 11.5)), Value(1.8), Value(1.8)}), listed({c2_55932, d_55933, Value((z_55934 - 5.0)), Value(1.8), Value(1.8)}), listed({c2_55932, d_55933, Value((z_55934 + 5.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_55932) - 2.0)), Value((num(d_55933) - 6.0)), Value((z_55934 + 11.5)), Value(1.8), Value(1.8)}), listed({a2_55930, b_55931, Value((z_55934 + 13.0)), Value(1.8), Value(1.8)})}), TX(662), Value(6.0)}; call(tube8_55895, undefined, t110855, uint32_t(3)); });
}
}
}
const Value t110856 = listOf(get(q2_55894, NM(255), SITE(73854))); Value ax2_55904 = element(t110856, 0.0); Value ay2_55905 = element(t110856, 1.0); Value aw_55906 = element(t110856, 2.0); Value am_55907 = element(t110856, 3.0);
(void)({ const Value t110857[] = {f8021(0.0, 0.0, 2.7, MISSING, ax2_55904, ay2_55905, am_55907, aw_55906), TX(120), Value(8.0)}; call(tube8_55895, undefined, t110857, uint32_t(3)); });
(void)({ const Value t110858[] = {f8021(2.4, (-2.0), 1.5, MISSING, ax2_55904, ay2_55905, am_55907, aw_55906), dark5_55902, Value(6.0)}; call(tube8_55895, undefined, t110858, uint32_t(3)); });
const Value t110859 = listOf(get(q2_55894, NM(1161), SITE(73855))); Value dx_55909 = element(t110859, 0.0); Value dy_55910 = element(t110859, 1.0); Value dw_55911 = element(t110859, 2.0);
(void)({ const Value t110860[] = {listed({listed({dx_55909, Value((num(dy_55910) - 3.0)), Value((-num(dw_55911))), Value(9.0), Value(15.0)}), listed({dx_55909, dy_55910, Value(((-num(dw_55911)) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_55909, dy_55910, Value((num(dw_55911) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_55909, Value((num(dy_55910) - 3.0)), dw_55911, Value(9.0), Value(15.0)})}), dark5_55902, Value(10.0)}; call(tube8_55895, undefined, t110860, uint32_t(3)); });
(void)({ const Value t110861[] = {listed({listed({add(ax2_55904, Value(5.0)), Value((num(am_55907) - 8.0)), Value((-10.0)), Value(2.6), Value(1.6)}), listed({add(ax2_55904, Value(5.0)), Value((num(am_55907) - 8.0)), Value(10.0), Value(2.6), Value(1.6)})}), dark5_55902, Value(6.0)}; call(tube8_55895, undefined, t110861, uint32_t(3)); });
const Value t110862 = listOf(get(q2_55894, NM(150), SITE(73856))); Value X_55912 = element(t110862, 0.0); Value Y_55913 = element(t110862, 1.0); Value r4_55914 = element(t110862, 2.0); Value tilt2_55915 = element(t110862, 3.0);
(void)({ const Value t110863[] = {listed({X_55912, Y_55913, x02_55897}), r4_55914, tilt2_55915, TX(448)}; call(wheel6_55896, undefined, t110863, uint32_t(4)); });
return undefined;
}
// ov3 11330
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value x_56124 = c[0]; Value y_56125 = c[1]; Value a2_56126 = c[2]; Value t111248 = c[3]; if (t111248.undef()) t111248 = a2_56126; Value b_56127 = t111248; 
return glue({TX(89), ({ const Value t111249[] = {Value((num(x_56124) - num(a2_56126)))}; call(G.N2_442, undefined, t111249, uint32_t(1)); }), TX(1), ({ const Value t111250[] = {y_56125}; call(G.N2_442, undefined, t111250, uint32_t(1)); }), TX(6931), ({ const Value t111251[] = {a2_56126}; call(G.N2_442, undefined, t111251, uint32_t(1)); }), TX(1), ({ const Value t111252[] = {b_56127}; call(G.N2_442, undefined, t111252, uint32_t(1)); }), TX(2757), ({ const Value t111253[] = {Value((2.0 * num(a2_56126)))}; call(G.N2_442, undefined, t111253, uint32_t(1)); }), TX(6932), ({ const Value t111254[] = {a2_56126}; call(G.N2_442, undefined, t111254, uint32_t(1)); }), TX(1), ({ const Value t111255[] = {b_56127}; call(G.N2_442, undefined, t111255, uint32_t(1)); }), TX(2757), ({ const Value t111256[] = {Value(((-2.0) * num(a2_56126)))}; call(G.N2_442, undefined, t111256, uint32_t(1)); }), TX(6905)});
}
// back 11570
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56220 = c[0]; 
(void)({ const Value t111410 = P15_56220; ({ const Value t111411[] = {({ const Value t111412[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx3_445, undefined, t111412, uint32_t(4)); }), TX(119)}; invoke(t111410, NM(116), SITE(74001), t111411, uint32_t(2)); }); });
(void)({ const Value t111413[] = {P15_56220, TX(6933), TX(6934)}; call(G.line_468, undefined, t111413, uint32_t(3)); });
(void)({ const Value t111414 = P15_56220; ({ const Value t111415[] = {({ const Value t111416[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111416, uint32_t(4)); }), TX(119)}; invoke(t111414, NM(129), SITE(74002), t111415, uint32_t(2)); }); });
(void)({ const Value t111417[] = {P15_56220, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(6935), Value(true), Value(0.8)}; call(G.lam_7231, undefined, t111417, uint32_t(5)); });
(void)({ const Value t111418 = P15_56220; ({ const Value t111419[] = {({ const Value t111420[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t111420, uint32_t(5)); }), TX(116)}; invoke(t111418, NM(116), SITE(74003), t111419, uint32_t(2)); }); });
return undefined;
}
// back 12350
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56355 = c[0]; 
(void)({ const Value t112155[] = {P15_56355, ({ const Value t112156[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx3_445, undefined, t112156, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one_488, undefined, t112155, uint32_t(5)); });
(void)({ const Value t112157 = P15_56355; ({ const Value t112158[] = {({ const Value t112159[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx3_445, undefined, t112159, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t112157, NM(116), SITE(74226), t112158, uint32_t(3)); }); });
(void)({ const Value t112160 = P15_56355; ({ const Value t112161[] = {({ const Value t112162[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx3_445, undefined, t112162, uint32_t(5)); }), Value(0.6), TX(129), Value(0.4)}; invoke(t112160, NM(117), SITE(74227), t112161, uint32_t(4)); }); });
(void)({ const Value t112163 = P15_56355; ({ const Value t112164[] = {({ const Value t112165[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx3_445, undefined, t112165, uint32_t(5)); }), TX(119), Value(0.7)}; invoke(t112163, NM(116), SITE(74228), t112164, uint32_t(3)); }); });
Value L5_56356 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t112166[] = {P15_56355, L5_56356, TX(6994), Value(true), Value(4.0), TX(119)}; call(G.lam_7231, undefined, t112166, uint32_t(6)); });
(void)({ const Value t112167[] = {P15_56355, Value(46.0), Value(74.0), TX(92), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump_7234, undefined, t112167, uint32_t(7)); });
(void)({ const Value t112168[] = {P15_56355, Value(61.0), TX(121)}; call(G.plate_7235, undefined, t112168, uint32_t(3)); });
(void)({ const Value t112169 = P15_56355; ({ const Value t112170[] = {({ const Value t112171[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112171, uint32_t(5)); }), TX(6947)}; invoke(t112169, NM(129), SITE(74229), t112170, uint32_t(2)); }); });
(void)({ const Value t112172 = P15_56355; ({ const Value t112173[] = {TX(287), ({ const Value t112174[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112174, uint32_t(5)); })}; invoke(t112172, NM(133), SITE(74230), t112173, uint32_t(2)); }); });
(void)({ const Value t112175[] = {P15_56355, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe_460, undefined, t112175, uint32_t(4)); });
return undefined;
}
// nose 13326
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56513 = c[0]; 
(void)({ Value t113347 = ({ const Value t113346[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_444, undefined, t113346, uint32_t(4)); }); f97(P15_56513, t113347, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t113348 = P15_56513; ({ const Value t113349[] = {TX(143), ({ const Value t113350[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx3_445, undefined, t113350, uint32_t(5)); })}; invoke(t113348, NM(133), SITE(74558), t113349, uint32_t(2)); }); });
(void)({ const Value t113351 = P15_56513; ({ const Value t113352[] = {({ const Value t113353[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx3_445, undefined, t113353, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113351, NM(117), SITE(74559), t113352, uint32_t(4)); }); });
(void)({ const Value t113354[] = {P15_56513, ({ const Value t113355[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx3_445, undefined, t113355, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole_470, undefined, t113354, uint32_t(4)); });
(void)({ const Value t113356[] = {P15_56513, Value(38.0)}; call(G.keip_516, undefined, t113356, uint32_t(2)); });
return undefined;
}
// back 13568
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56561 = c[0]; 
(void)({ const Value t113536 = P15_56561; ({ const Value t113537[] = {({ const Value t113538[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113538, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t113536, NM(131), SITE(74604), t113537, uint32_t(4)); }); });
(void)f117(P15_56561, 121.0, 122.0, 390.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
{ double y_56562 = 140.0;
for (; (y_56562 < 380.0); (void)(y_56562 = (y_56562 + 22.0))) {
(void)({ const Value t113540 = P15_56561; ({ const Value t113541[] = {glue({TX(7074), Value(y_56562), TX(7075), Value((y_56562 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t113540, NM(128), SITE(74605), t113541, uint32_t(4)); }); });
} }
(void)f118(P15_56561, 118.0, undefined);
(void)({ const Value t113542[] = {P15_56561, Value(128.0)}; call(G.sheets_522, undefined, t113542, uint32_t(2)); });
(void)({ const Value t113543[] = {P15_56561, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113543, uint32_t(3)); });
(void)({ const Value t113544[] = {P15_56561, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_523, undefined, t113544, uint32_t(4)); });
return undefined;
}
// nose 14437
Value w8306(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56716 = c[0]; 
(void)({ const Value t114333 = P15_56716; ({ const Value t114334[] = {({ const Value t114335[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114335, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t114333, NM(117), SITE(74859), t114334, uint32_t(4)); }); });
(void)({ const Value t114336 = P15_56716; ({ const Value t114337[] = {({ const Value t114338[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t114338, uint32_t(4)); }), TX(119)}; invoke(t114336, NM(129), SITE(74860), t114337, uint32_t(2)); }); });
return undefined;
}
// nose 14713
Value w8334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56774 = c[0]; 
(void)({ Value t114665 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f115(P15_56774, t114665, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
(void)({ const Value t114666 = P15_56774; ({ const Value t114667[] = {TX(7143), Value(1.4), TX(70), Value(0.9)}; invoke(t114666, NM(117), SITE(74958), t114667, uint32_t(4)); }); });
(void)({ const Value t114668 = P15_56774; ({ const Value t114669[] = {({ const Value t114670[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114670, uint32_t(5)); }), TX(70)}; invoke(t114668, NM(129), SITE(74959), t114669, uint32_t(2)); }); });
(void)({ const Value t114671 = P15_56774; ({ const Value t114672[] = {({ const Value t114673[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114673, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114671, NM(129), SITE(74960), t114672, uint32_t(3)); }); });
(void)f139(P15_56774);
(void)f138(P15_56774, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t114674 = P15_56774; ({ const Value t114675[] = {({ const Value t114676[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx3_445, undefined, t114676, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t114674, NM(116), SITE(74961), t114675, uint32_t(2)); }); });
(void)({ const Value t114677 = P15_56774; ({ const Value t114678[] = {({ const Value t114679[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx3_445, undefined, t114679, uint32_t(5)); }), TX(120)}; invoke(t114677, NM(129), SITE(74962), t114678, uint32_t(2)); }); });
Value h4_56775 = ({ const Value t114680[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_444, undefined, t114680, uint32_t(6)); });
(void)({ const Value t114681 = P15_56774; ({ const Value t114682[] = {h4_56775, TX(120)}; invoke(t114681, NM(116), SITE(74963), t114682, uint32_t(2)); }); });
(void)({ const Value t114683 = P15_56774; ({ const Value t114684[] = {h4_56775, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t114683, NM(127), SITE(74964), t114684, uint32_t(4)); }); });
(void)({ const Value t114685 = P15_56774; ({ const Value t114686[] = {h4_56775, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t114685, NM(131), SITE(74965), t114686, uint32_t(4)); }); });
(void)({ const Value t114687 = P15_56774; ({ const Value t114688[] = {h4_56775, Value(0.6), TX(123), Value(0.7)}; invoke(t114687, NM(117), SITE(74966), t114688, uint32_t(4)); }); });
Value g_56776 = ({ const Value t114689[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_447, undefined, t114689, uint32_t(5)); });
(void)({ const Value t114690[] = {P15_56774, g_56776, Value(82.0), Value(144.0)}; call(G.hole_470, undefined, t114690, uint32_t(4)); });
(void)({ const Value t114691[] = {P15_56774, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(129), Value(0.6), Value(0.9)}; call(G.slats_469, undefined, t114691, uint32_t(9)); });
(void)({ const Value t114692 = P15_56774; ({ const Value t114693[] = {g_56776, Value(0.7), TX(70), Value(0.7)}; invoke(t114692, NM(117), SITE(74967), t114693, uint32_t(4)); }); });
(void)f97(P15_56774, ({ const Value t114694[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_444, undefined, t114694, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t114695 = P15_56774; ({ const Value t114696[] = {TX(143), ({ const Value t114697[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx3_445, undefined, t114697, uint32_t(5)); })}; invoke(t114695, NM(133), SITE(74968), t114696, uint32_t(2)); }); });
Value w_56777 = ({ const Value t114698[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t114698, uint32_t(5)); });
(void)({ const Value t114699 = P15_56774; ({ const Value t114700[] = {w_56777, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t114699, NM(116), SITE(74969), t114700, uint32_t(2)); }); });
{ double x_56778 = (-24.0);
for (; (x_56778 < 30.0); (void)(x_56778 = (x_56778 + 8.0))) {
(void)({ const Value t114702 = P15_56774; ({ const Value t114703[] = {glue({TX(89), Value(x_56778), TX(7144), Value(x_56778), TX(7145)}), Value(0.9), TX(70), Value(0.6)}; invoke(t114702, NM(117), SITE(74970), t114703, uint32_t(4)); }); });
} }
(void)({ const Value t114704 = P15_56774; ({ const Value t114705[] = {w_56777, Value(0.6), TX(70), Value(0.7)}; invoke(t114704, NM(117), SITE(74971), t114705, uint32_t(4)); }); });
(void)({ const Value t114706 = P15_56774; ({ const Value t114707[] = {({ const Value t114708[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t114708, uint32_t(5)); }), TX(119)}; invoke(t114706, NM(116), SITE(74972), t114707, uint32_t(2)); }); });
(void)({ const Value t114709 = P15_56774; ({ const Value t114710[] = {({ const Value t114711[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t114711, uint32_t(5)); }), TX(129)}; invoke(t114709, NM(116), SITE(74973), t114710, uint32_t(2)); }); });
(void)({ const Value t114712[] = {P15_56774, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_490, undefined, t114712, uint32_t(7)); });
return undefined;
}
// front 27705
Value w8825(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58719 = c[0]; 
(void)({ const Value t126149[] = {P15_58719, glue({TX(8910)})}; call(G.draw_786, undefined, t126149, uint32_t(2)); });
{ double y_58720 = 44.0;
for (; (y_58720 < 63.0); (void)(y_58720 = (y_58720 + 2.0))) {
(void)({ const Value t126151 = P15_58719; ({ const Value t126152[] = {glue({TX(8182), Value(y_58720), TX(8911)}), Value(0.5), TX(70), Value(0.55)}; invoke(t126151, NM(128), SITE(79159), t126152, uint32_t(4)); }); });
} }
(void)({ const Value t126153 = P15_58719; ({ const Value t126154[] = {({ const Value t126155[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126155, uint32_t(3)); }), TX(116)}; invoke(t126153, NM(116), SITE(79160), t126154, uint32_t(2)); }); });
(void)({ const Value t126156 = P15_58719; ({ const Value t126157[] = {({ const Value t126158[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126158, uint32_t(3)); }), Value(0.4), TX(70), Value(0.55)}; invoke(t126156, NM(117), SITE(79161), t126157, uint32_t(4)); }); });
(void)({ const Value t126159[] = {P15_58719, Value(32.0), Value(13.0), Value(2.0)}; call(G.tyre2_788, undefined, t126159, uint32_t(4)); });
(void)({ const Value t126160 = P15_58719; ({ const Value t126161[] = {TX(8912), Value(0.6), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126160, NM(128), SITE(79162), t126161, uint32_t(4)); }); });
(void)({ const Value t126162[] = {P15_58719, glue({TX(8913)})}; call(G.draw_786, undefined, t126162, uint32_t(2)); });
(void)({ const Value t126163 = P15_58719; ({ const Value t126164[] = {({ const Value t126165[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126165, uint32_t(3)); }), TX(116)}; invoke(t126163, NM(116), SITE(79163), t126164, uint32_t(2)); }); });
(void)({ const Value t126166 = P15_58719; ({ const Value t126167[] = {({ const Value t126168[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126168, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126166, NM(127), SITE(79164), t126167, uint32_t(4)); }); });
(void)({ const Value t126169 = P15_58719; ({ const Value t126170[] = {({ const Value t126171[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126171, uint32_t(3)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t126169, NM(117), SITE(79165), t126170, uint32_t(4)); }); });
(void)({ const Value t126172 = P15_58719; ({ const Value t126173[] = {TX(117), TX(8914), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126172, NM(133), SITE(79166), t126173, uint32_t(3)); }); });
(void)({ const Value t126174 = P15_58719; ({ const Value t126175[] = {({ const Value t126176[] = {Value(0.0), Value(93.6), Value(8.6)}; call(G.ov4_741, undefined, t126176, uint32_t(3)); }), Value(85.0), Value(102.2), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126174, NM(127), SITE(79167), t126175, uint32_t(4)); }); });
for (Walk t126177(listed({Value((-5.6)), Value((-2.8)), Value(0.0), Value(2.8), Value(5.6)})); t126177.next();) { Value x_58721 = t126177.now();
(void)({ const Value t126178 = P15_58719; ({ const Value t126179[] = {glue({TX(89), x_58721, TX(1), ({ const Value t126180[] = {Value((93.6 - std::sqrt((70.0 - (num(x_58721) * num(x_58721))))))}; call(G.R2_778, undefined, t126180, uint32_t(1)); }), TX(7684), ({ const Value t126181[] = {Value((93.6 + std::sqrt((70.0 - (num(x_58721) * num(x_58721))))))}; call(G.R2_778, undefined, t126181, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126178, NM(117), SITE(79168), t126179, uint32_t(4)); }); });
}
(void)({ const Value t126182 = P15_58719; ({ const Value t126183[] = {({ const Value t126184[] = {Value(0.0), Value(62.0), Value(5.4), Value(7.0)}; call(G.ov4_741, undefined, t126184, uint32_t(4)); }), Value(55.0), Value(69.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126182, NM(127), SITE(79169), t126183, uint32_t(4)); }); });
return undefined;
}
// rear 27923
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58730 = c[0]; 
(void)({ const Value t126239[] = {P15_58730, glue({TX(8938)})}; call(G.draw_786, undefined, t126239, uint32_t(2)); });
(void)({ const Value t126240 = P15_58730; ({ const Value t126241[] = {({ const Value t126242[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126242, uint32_t(4)); }), TX(128)}; invoke(t126240, NM(129), SITE(79182), t126241, uint32_t(2)); }); });
(void)({ const Value t126243 = P15_58730; ({ const Value t126244[] = {({ const Value t126245[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126245, uint32_t(4)); }), Value(116.0), Value(127.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126243, NM(135), SITE(79183), t126244, uint32_t(4)); }); });
(void)({ const Value t126246[] = {P15_58730, glue({TX(8939)})}; call(G.draw_786, undefined, t126246, uint32_t(2)); });
(void)({ const Value t126247[] = {P15_58730, Value((-10.6)), Value(22.0), Value(42.0)}; call(G.chain_792, undefined, t126247, uint32_t(4)); });
for (Walk t126248(listed({Value(1.0), Value(2.0)})); t126248.next();) { Value k_58731 = t126248.now();
(void)({ const Value t126249[] = {P15_58730, (equal(k_58731, Value(1.0)) ? TX(8940) : glue({TX(8941)}))}; call(G.draw_786, undefined, t126249, uint32_t(2)); });
}
(void)({ const Value t126250[] = {P15_58730, Value(31.8), Value(17.0)}; call(G.tyre2_788, undefined, t126250, uint32_t(3)); });
(void)({ const Value t126251[] = {P15_58730, glue({TX(8942)})}; call(G.draw_786, undefined, t126251, uint32_t(2)); });
(void)({ const Value t126252 = P15_58730; ({ const Value t126253[] = {Value(0.0), Value(64.0), Value(19.0), Value(13.0)}; invoke(t126252, NM(136), SITE(79184), t126253, uint32_t(4)); }); });
return undefined;
}
// mirror 28261
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58827 = c[0]; Value x_58828 = c[1]; Value y_58829 = c[2]; Value t126631 = c[3]; if (t126631.undef()) t126631 = Value(34.0); Value w_58830 = t126631; Value t126632 = c[4]; if (t126632.undef()) t126632 = Value(9.0); Value h4_58831 = t126632; 
(void)(y_58829 = add(y_58829, Value(7.0)));
(void)({ const Value t126633 = P15_58827; ({ const Value t126634[] = {({ const Value t126635[] = {x_58828, add(({ Value t126636 = y_58829; add(t126636, Value((num(h4_58831) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box5_806, undefined, t126635, uint32_t(4)); }), TX(70)}; invoke(t126633, NM(116), SITE(79308), t126634, uint32_t(2)); }); });
(void)({ const Value t126637 = P15_58827; ({ const Value t126638[] = {({ const Value t126639[] = {x_58828, y_58829, w_58830, h4_58831, Value(3.0)}; call(G.box5_806, undefined, t126639, uint32_t(5)); }), TX(70)}; invoke(t126637, NM(116), SITE(79309), t126638, uint32_t(2)); }); });
(void)({ const Value t126640 = P15_58827; ({ const Value t126641[] = {({ const Value t126642[] = {x_58828, y_58829, Value((num(w_58830) - 2.4)), Value((num(h4_58831) - 2.4)), Value(2.0)}; call(G.box5_806, undefined, t126642, uint32_t(5)); }), Value(({ Value t126643 = y_58829; (num(t126643) - (num(h4_58831) / 2.0)); })), ({ Value t126644 = y_58829; add(t126644, Value((num(h4_58831) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t126640, NM(127), SITE(79310), t126641, uint32_t(4)); }); });
return undefined;
}
// front 28525
Value w8864(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58897 = c[0]; 
Value D11_58898 = ({ const Value t127023[] = {G.F10_816}; call(G.sym_803, undefined, t127023, uint32_t(1)); });
(void)({ const Value t127024 = P15_58897; ({ const Value t127025[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127024, NM(150), SITE(79463), t127025, uint32_t(3)); }); });
(void)({ const Value t127026 = P15_58897; ({ const Value t127027[] = {TX(9064), TX(281)}; invoke(t127026, NM(129), SITE(79464), t127027, uint32_t(2)); }); });
(void)({ const Value t127028 = P15_58897; ({ const Value t127029[] = {TX(9065), TX(281)}; invoke(t127028, NM(116), SITE(79465), t127029, uint32_t(2)); }); });
(void)({ const Value t127030 = P15_58897; ({ const Value t127031[] = {D11_58898}; invoke(t127030, NM(116), SITE(79466), t127031, uint32_t(1)); }); });
(void)({ const Value t127032[] = {P15_58897, D11_58898, Value(87.0), Value(20.0), Value(144.0)}; call(G.round6_807, undefined, t127032, uint32_t(5)); });
(void)({ const Value t127033[] = {P15_58897, TX(9066), TX(9067), Value(94.0), Value(136.0)}; call(G.pane3_810, undefined, t127033, uint32_t(5)); });
(void)({ const Value t127034 = P15_58897; ({ const Value t127035[] = {TX(9068), Value(0.9), TX(70), Value(1.0)}; invoke(t127034, NM(117), SITE(79467), t127035, uint32_t(4)); }); });
(void)({ const Value t127036 = P15_58897; ({ const Value t127037[] = {TX(9069), Value(0.9), TX(70), Value(1.0)}; invoke(t127036, NM(117), SITE(79468), t127037, uint32_t(4)); }); });
Value N8_58899 = TX(9070);
(void)({ const Value t127038 = P15_58897; ({ const Value t127039[] = {N8_58899, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127038, NM(127), SITE(79469), t127039, uint32_t(4)); }); });
(void)({ const Value t127040 = P15_58897; ({ const Value t127041[] = {TX(9071), Value(0.55), TX(123), Value(0.8)}; invoke(t127040, NM(128), SITE(79470), t127041, uint32_t(4)); }); });
(void)({ const Value t127042 = P15_58897; ({ const Value t127043[] = {TX(9072), Value(1.8), TX(281), Value(0.3)}; invoke(t127042, NM(128), SITE(79471), t127043, uint32_t(4)); }); });
Value S44_58900 = TX(9073);
(void)({ const Value t127044 = P15_58897; ({ const Value t127045[] = {S44_58900}; invoke(t127044, NM(116), SITE(79472), t127045, uint32_t(1)); }); });
(void)({ const Value t127046 = P15_58897; ({ const Value t127047[] = {S44_58900, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t127046, NM(127), SITE(79473), t127047, uint32_t(4)); }); });
(void)({ const Value t127048 = P15_58897; ({ const Value t127049[] = {TX(9074), TX(70)}; invoke(t127048, NM(116), SITE(79474), t127049, uint32_t(2)); }); });
(void)({ const Value t127050 = P15_58897; ({ const Value t127051[] = {S44_58900, Value(0.45), TX(123), Value(0.7)}; invoke(t127050, NM(117), SITE(79475), t127051, uint32_t(4)); }); });
Value G22_58901 = TX(9075);
(void)({ const Value t127052 = P15_58897; ({ const Value t127053[] = {TX(9076), TX(281), Value(0.7)}; invoke(t127052, NM(116), SITE(79476), t127053, uint32_t(3)); }); });
(void)({ const Value t127054 = P15_58897; ({ const Value t127055[] = {G22_58901, TX(70)}; invoke(t127054, NM(116), SITE(79477), t127055, uint32_t(2)); }); });
for (Walk t127056(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t127056.next();) { Value y_58905 = t127056.now();
(void)({ const Value t127057 = P15_58897; ({ const Value t127058[] = {glue({TX(9077), y_58905, TX(9078), add(y_58905, Value(0.6)), TX(9079), add(y_58905, Value(0.6)), TX(9080), y_58905}), Value(0.45), TX(119), Value(1.0)}; invoke(t127057, NM(117), SITE(79478), t127058, uint32_t(4)); }); });
}
(void)({ const Value t127059 = P15_58897; ({ const Value t127060[] = {G22_58901, Value(0.6), TX(123), Value(0.8)}; invoke(t127059, NM(117), SITE(79479), t127060, uint32_t(4)); }); });
Value L5_58902 = TX(9081);
(void)({ const Value t127061 = P15_58897; ({ const Value t127062[] = {L5_58902, TX(70)}; invoke(t127061, NM(129), SITE(79480), t127062, uint32_t(2)); }); });
(void)({ const Value t127063 = P15_58897; ({ const Value t127064[] = {TX(9082), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127063, NM(129), SITE(79481), t127064, uint32_t(2)); }); });
(void)({ const Value t127065 = P15_58897; ({ const Value t127066[] = {TX(143), TX(9083), TX(149)}; invoke(t127065, NM(133), SITE(79482), t127066, uint32_t(3)); }); });
(void)({ const Value t127067 = P15_58897; ({ const Value t127068[] = {TX(9084), TX(149), Value(0.8)}; invoke(t127067, NM(129), SITE(79483), t127068, uint32_t(3)); }); });
(void)({ const Value t127069 = P15_58897; ({ const Value t127070[] = {({ const Value t127071[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_805, undefined, t127071, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127069, NM(129), SITE(79484), t127070, uint32_t(2)); }); });
(void)({ const Value t127072 = P15_58897; ({ const Value t127073[] = {TX(7020), ({ const Value t127074[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_805, undefined, t127074, uint32_t(3)); })}; invoke(t127072, NM(133), SITE(79485), t127073, uint32_t(2)); }); });
(void)({ const Value t127075 = P15_58897; ({ const Value t127076[] = {({ const Value t127077[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_805, undefined, t127077, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127075, NM(129), SITE(79486), t127076, uint32_t(2)); }); });
(void)({ const Value t127078 = P15_58897; ({ const Value t127079[] = {TX(117), ({ const Value t127080[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t127080, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t127078, NM(133), SITE(79487), t127079, uint32_t(3)); }); });
(void)({ const Value t127081 = P15_58897; ({ const Value t127082[] = {({ const Value t127083[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_805, undefined, t127083, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t127081, NM(129), SITE(79488), t127082, uint32_t(3)); }); });
(void)({ const Value t127084 = P15_58897; ({ const Value t127085[] = {({ const Value t127086[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_805, undefined, t127086, uint32_t(3)); }), TX(118)}; invoke(t127084, NM(129), SITE(79489), t127085, uint32_t(2)); }); });
(void)({ const Value t127087 = P15_58897; ({ const Value t127088[] = {L5_58902, Value(0.5), TX(123), Value(0.8)}; invoke(t127087, NM(128), SITE(79490), t127088, uint32_t(4)); }); });
(void)({ const Value t127089 = P15_58897; ({ const Value t127090[] = {TX(9085), Value(0.9), TX(123), Value(0.8)}; invoke(t127089, NM(117), SITE(79491), t127090, uint32_t(4)); }); });
Value M7_58903 = TX(9086);
(void)({ const Value t127091 = P15_58897; ({ const Value t127092[] = {M7_58903, TX(70)}; invoke(t127091, NM(116), SITE(79492), t127092, uint32_t(2)); }); });
(void)({ const Value t127093[] = {P15_58897, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(119), Value(1.2)}; call(G.bars3_812, undefined, t127093, uint32_t(7)); });
(void)({ const Value t127094 = P15_58897; ({ const Value t127095[] = {M7_58903, Value(0.5), TX(123), Value(0.7)}; invoke(t127094, NM(117), SITE(79493), t127095, uint32_t(4)); }); });
(void)({ const Value t127096 = P15_58897; ({ const Value t127097[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t127096, NM(136), SITE(79494), t127097, uint32_t(4)); }); });
Value C7_58904 = TX(9087);
(void)({ const Value t127098 = P15_58897; ({ const Value t127099[] = {C7_58904, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t127098, NM(135), SITE(79495), t127099, uint32_t(4)); }); });
(void)({ const Value t127100 = P15_58897; ({ const Value t127101[] = {C7_58904, Value(0.5), TX(123), Value(0.75)}; invoke(t127100, NM(128), SITE(79496), t127101, uint32_t(4)); }); });
(void)({ const Value t127102 = P15_58897; ({ const Value t127103[] = {TX(9088), Value(0.4), TX(123), Value(0.6)}; invoke(t127102, NM(128), SITE(79497), t127103, uint32_t(4)); }); });
(void)({ const Value t127104 = P15_58897; ({ const Value t127105[] = {TX(9089), Value(0.5), TX(123), Value(0.7)}; invoke(t127104, NM(128), SITE(79498), t127105, uint32_t(4)); }); });
(void)({ const Value t127106 = P15_58897; ({ const Value t127107[] = {TX(9090), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127106, NM(135), SITE(79499), t127107, uint32_t(4)); }); });
(void)({ const Value t127108 = P15_58897; ({ const Value t127109[] = {TX(9091), TX(70)}; invoke(t127108, NM(129), SITE(79500), t127109, uint32_t(2)); }); });
(void)({ const Value t127110 = P15_58897; ({ const Value t127111[] = {TX(9092), Value(0.45), TX(123), Value(0.55)}; invoke(t127110, NM(128), SITE(79501), t127111, uint32_t(4)); }); });
(void)({ const Value t127112 = P15_58897; ({ const Value t127113[] = {TX(9093), TX(70)}; invoke(t127112, NM(116), SITE(79502), t127113, uint32_t(2)); }); });
return undefined;
}
// rear 28953
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58973 = c[0]; 
Value D11_58974 = ({ const Value t127717[] = {G.B24_821}; call(G.sym_803, undefined, t127717, uint32_t(1)); });
(void)({ const Value t127718 = P15_58973; ({ const Value t127719[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t127718, NM(150), SITE(79745), t127719, uint32_t(3)); }); });
(void)({ const Value t127720[] = {P15_58973, Value(100.0), Value(27.0), Value(35.0)}; call(G.under2_809, undefined, t127720, uint32_t(4)); });
(void)({ const Value t127721 = P15_58973; ({ const Value t127722[] = {Value(48.0), Value(27.6), Value(3.4)}; invoke(t127721, NM(153), SITE(79746), t127722, uint32_t(3)); }); });
(void)({ const Value t127723 = P15_58973; ({ const Value t127724[] = {D11_58974}; invoke(t127723, NM(116), SITE(79747), t127724, uint32_t(1)); }); });
(void)({ const Value t127725[] = {P15_58973, D11_58974, Value(90.0), Value(33.0), Value(131.4)}; call(G.round6_807, undefined, t127725, uint32_t(5)); });
Value W9_58975 = TX(9241);
(void)({ const Value t127726[] = {P15_58973, W9_58975, TX(9242), Value(102.0), Value(126.0)}; call(G.pane3_810, undefined, t127726, uint32_t(5)); });
(void)({ const Value t127727 = P15_58973; ({ const Value t127728[] = {W9_58975, Value(1.0), TX(152), Value(0.95)}; invoke(t127727, NM(117), SITE(79748), t127728, uint32_t(4)); }); });
(void)({ const Value t127729 = P15_58973; ({ const Value t127730[] = {W9_58975, Value(0.3), TX(123), Value(0.4)}; invoke(t127729, NM(117), SITE(79749), t127730, uint32_t(4)); }); });
(void)({ const Value t127731 = P15_58973; ({ const Value t127732[] = {TX(9243), Value(0.5), TX(281), Value(0.5)}; invoke(t127731, NM(128), SITE(79750), t127732, uint32_t(4)); }); });
(void)({ const Value t127733 = P15_58973; ({ const Value t127734[] = {TX(9244), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t127733, NM(135), SITE(79751), t127734, uint32_t(4)); }); });
Value L5_58976 = TX(9245);
(void)({ const Value t127735 = P15_58973; ({ const Value t127736[] = {L5_58976, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t127735, NM(127), SITE(79752), t127736, uint32_t(4)); }); });
(void)({ const Value t127737 = P15_58973; ({ const Value t127738[] = {TX(9246), Value(0.5), TX(123), Value(0.85)}; invoke(t127737, NM(128), SITE(79753), t127738, uint32_t(4)); }); });
(void)({ const Value t127739 = P15_58973; ({ const Value t127740[] = {TX(9247), Value(0.5), TX(281), Value(0.3)}; invoke(t127739, NM(128), SITE(79754), t127740, uint32_t(4)); }); });
Value T6_58977 = ({ const Value t127741[] = {TX(9248)}; call(G.sym_803, undefined, t127741, uint32_t(1)); });
(void)({ const Value t127742 = P15_58973; ({ const Value t127743[] = {T6_58977, TX(281), Value(0.5)}; invoke(t127742, NM(116), SITE(79755), t127743, uint32_t(3)); }); });
(void)({ const Value t127744 = P15_58973; ({ const Value t127745[] = {T6_58977, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.42), TX(113), Value(0.3)}), listed({Value(0.47), TX(281), Value(0.5)}), listed({Value(0.75), TX(281), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t127744, NM(127), SITE(79756), t127745, uint32_t(4)); }); });
(void)({ const Value t127746 = P15_58973; ({ const Value t127747[] = {TX(9249), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t127746, NM(135), SITE(79757), t127747, uint32_t(4)); }); });
(void)({ const Value t127748 = P15_58973; ({ const Value t127749[] = {TX(9250), Value(1.5), TX(116), Value(1.0)}; invoke(t127748, NM(128), SITE(79758), t127749, uint32_t(4)); }); });
(void)({ const Value t127750 = P15_58973; ({ const Value t127751[] = {TX(9251), Value(0.3), TX(123), Value(0.5)}; invoke(t127750, NM(128), SITE(79759), t127751, uint32_t(4)); }); });
for (Walk t127752(listed({Value(53.2), Value(62.4), Value(71.6)})); t127752.next();) { Value x_58979 = t127752.now();
{

(void)({ const Value t127753 = P15_58973; ({ const Value t127754[] = {f8879(0.5, x_58979), TX(116)}; invoke(t127753, NM(129), SITE(79760), t127754, uint32_t(2)); }); });
(void)({ const Value t127755 = P15_58973; ({ const Value t127756[] = {f8879(0.6, x_58979), Value(0.3), TX(123), Value(0.7)}; invoke(t127755, NM(128), SITE(79761), t127756, uint32_t(4)); }); });
(void)({ const Value t127757 = P15_58973; ({ const Value t127758[] = {f8879((-0.7), x_58979), TX(70)}; invoke(t127757, NM(129), SITE(79762), t127758, uint32_t(2)); }); });
(void)({ const Value t127759 = P15_58973; ({ const Value t127760[] = {TX(60), f8879((-1.0), x_58979), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t127759, NM(133), SITE(79763), t127760, uint32_t(3)); }); });
(void)({ const Value t127761 = P15_58973; ({ const Value t127762[] = {glue({TX(89), add(x_58979, Value(1.0)), TX(9252), add(x_58979, Value(6.2)), TX(9253)}), Value(0.3), TX(6947), Value(0.7)}; invoke(t127761, NM(128), SITE(79764), t127762, uint32_t(4)); }); });
}
}
(void)({ const Value t127763 = P15_58973; ({ const Value t127764[] = {({ const Value t127765[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_805, undefined, t127765, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t127763, NM(116), SITE(79765), t127764, uint32_t(3)); }); });
(void)({ const Value t127766 = P15_58973; ({ const Value t127767[] = {({ const Value t127768[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_805, undefined, t127768, uint32_t(3)); }), TX(152)}; invoke(t127766, NM(116), SITE(79766), t127767, uint32_t(2)); }); });
(void)({ const Value t127769 = P15_58973; ({ const Value t127770[] = {({ const Value t127771[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_805, undefined, t127771, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t127769, NM(116), SITE(79767), t127770, uint32_t(3)); }); });
(void)({ const Value t127772 = P15_58973; ({ const Value t127773[] = {({ const Value t127774[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_805, undefined, t127774, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t127772, NM(116), SITE(79768), t127773, uint32_t(3)); }); });
(void)({ const Value t127775 = P15_58973; ({ const Value t127776[] = {({ const Value t127777[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t127777, uint32_t(3)); }), TX(116)}; invoke(t127775, NM(116), SITE(79769), t127776, uint32_t(2)); }); });
(void)({ const Value t127778 = P15_58973; ({ const Value t127779[] = {({ const Value t127780[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t127780, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t127778, NM(117), SITE(79770), t127779, uint32_t(4)); }); });
(void)({ const Value t127781 = P15_58973; ({ const Value t127782[] = {({ const Value t127783[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_805, undefined, t127783, uint32_t(3)); }), TX(129)}; invoke(t127781, NM(116), SITE(79771), t127782, uint32_t(2)); }); });
(void)({ const Value t127784 = P15_58973; ({ const Value t127785[] = {({ const Value t127786[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_805, undefined, t127786, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t127784, NM(117), SITE(79772), t127785, uint32_t(4)); }); });
(void)({ const Value t127787 = P15_58973; ({ const Value t127788[] = {({ const Value t127789[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t127789, uint32_t(3)); }), TX(119)}; invoke(t127787, NM(116), SITE(79773), t127788, uint32_t(2)); }); });
(void)({ const Value t127790 = P15_58973; ({ const Value t127791[] = {({ const Value t127792[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t127792, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127790, NM(117), SITE(79774), t127791, uint32_t(4)); }); });
(void)({ const Value t127793 = P15_58973; ({ const Value t127794[] = {({ const Value t127795[] = {TX(9254)}; call(G.sym_803, undefined, t127795, uint32_t(1)); }), TX(281), Value(0.35)}; invoke(t127793, NM(116), SITE(79775), t127794, uint32_t(3)); }); });
(void)({ const Value t127796 = P15_58973; ({ const Value t127797[] = {({ const Value t127798[] = {TX(9254)}; call(G.sym_803, undefined, t127798, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t127796, NM(127), SITE(79776), t127797, uint32_t(4)); }); });
(void)({ const Value t127799 = P15_58973; ({ const Value t127800[] = {TX(9255), TX(119)}; invoke(t127799, NM(129), SITE(79777), t127800, uint32_t(2)); }); });
(void)({ const Value t127801 = P15_58973; ({ const Value t127802[] = {TX(9256), Value(0.5), TX(129), Value(0.7)}; invoke(t127801, NM(128), SITE(79778), t127802, uint32_t(4)); }); });
(void)({ const Value t127803 = P15_58973; ({ const Value t127804[] = {({ const Value t127805[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t127805, uint32_t(5)); }), TX(70)}; invoke(t127803, NM(116), SITE(79779), t127804, uint32_t(2)); }); });
(void)({ const Value t127806 = P15_58973; ({ const Value t127807[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t127806, NM(136), SITE(79780), t127807, uint32_t(4)); }); });
(void)({ const Value t127808 = P15_58973; ({ const Value t127809[] = {({ const Value t127810[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t127810, uint32_t(3)); }), TX(116)}; invoke(t127808, NM(129), SITE(79781), t127809, uint32_t(2)); }); });
(void)({ const Value t127811 = P15_58973; ({ const Value t127812[] = {({ const Value t127813[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t127813, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t127811, NM(128), SITE(79782), t127812, uint32_t(4)); }); });
(void)({ const Value t127814 = P15_58973; ({ const Value t127815[] = {TX(144), ({ const Value t127816[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_805, undefined, t127816, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t127814, NM(133), SITE(79783), t127815, uint32_t(3)); }); });
Value M7_58978 = ({ const Value t127817[] = {TX(9257)}; call(G.sym_803, undefined, t127817, uint32_t(1)); });
(void)({ const Value t127818 = P15_58973; ({ const Value t127819[] = {M7_58978, TX(116)}; invoke(t127818, NM(116), SITE(79784), t127819, uint32_t(2)); }); });
(void)({ const Value t127820 = P15_58973; ({ const Value t127821[] = {M7_58978, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(123), Value(0.75)}), listed({Value(0.16), TX(129), Value(0.7)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.42), TX(123), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t127820, NM(127), SITE(79785), t127821, uint32_t(4)); }); });
(void)({ const Value t127822 = P15_58973; ({ const Value t127823[] = {M7_58978, Value(0.4), TX(123), Value(0.8)}; invoke(t127822, NM(117), SITE(79786), t127823, uint32_t(4)); }); });
(void)({ const Value t127824 = P15_58973; ({ const Value t127825[] = {({ const Value t127826[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_805, undefined, t127826, uint32_t(3)); }), TX(129)}; invoke(t127824, NM(129), SITE(79787), t127825, uint32_t(2)); }); });
return undefined;
}
// bonnet 29069
Value w8882(const Call& c) { (void)c;     Value P15_58995 = c[0]; 
Value N8_58996 = TX(9284);
(void)({ const Value t127944 = P15_58995; ({ const Value t127945[] = {N8_58996, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127944, NM(127), SITE(79833), t127945, uint32_t(4)); }); });
(void)({ const Value t127946 = P15_58995; ({ const Value t127947[] = {TX(9285), Value(0.4), TX(123), Value(0.6)}; invoke(t127946, NM(117), SITE(79834), t127947, uint32_t(4)); }); });
(void)({ const Value t127948 = P15_58995; ({ const Value t127949[] = {TX(9286), Value(0.6), TX(281), Value(0.45)}; invoke(t127948, NM(117), SITE(79835), t127949, uint32_t(4)); }); });
(void)({ const Value t127950 = P15_58995; ({ const Value t127951[] = {TX(9287), Value(0.4), TX(123), Value(0.55)}; invoke(t127950, NM(117), SITE(79836), t127951, uint32_t(4)); }); });
return undefined;
}
// dash 29513
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59090 = c[0]; 
(void)({ const Value t128685 = P15_59090; ({ const Value t128686[] = {TX(9457), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t128685, NM(116), SITE(80135), t128686, uint32_t(2)); }); });
(void)({ const Value t128687 = P15_59090; ({ const Value t128688[] = {TX(9458), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t128687, NM(127), SITE(80136), t128688, uint32_t(4)); }); });
Value H7_59091 = TX(9459);
(void)({ const Value t128689 = P15_59090; ({ const Value t128690[] = {H7_59091, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t128689, NM(116), SITE(80137), t128690, uint32_t(2)); }); });
(void)({ const Value t128691 = P15_59090; ({ const Value t128692[] = {H7_59091, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t128691, NM(127), SITE(80138), t128692, uint32_t(4)); }); });
(void)({ const Value t128693 = P15_59090; ({ const Value t128694[] = {H7_59091, Value(0.4), TX(70), Value(0.7)}; invoke(t128693, NM(117), SITE(80139), t128694, uint32_t(4)); }); });
(void)({ const Value t128695 = P15_59090; ({ const Value t128696[] = {TX(9460), TX(70)}; invoke(t128695, NM(116), SITE(80140), t128696, uint32_t(2)); }); });
(void)({ const Value t128697 = P15_59090; ({ const Value t128698[] = {TX(9461), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t128697, NM(117), SITE(80141), t128698, uint32_t(4)); }); });
(void)({ const Value t128699 = P15_59090; ({ const Value t128700[] = {({ const Value t128701[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t128701, uint32_t(3)); }), TX(59)}; invoke(t128699, NM(116), SITE(80142), t128700, uint32_t(2)); }); });
(void)({ const Value t128702 = P15_59090; ({ const Value t128703[] = {({ const Value t128704[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t128704, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128702, NM(117), SITE(80143), t128703, uint32_t(4)); }); });
for (Walk t128705(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t128705.next();) { const Value t128706 = listOf(t128705.now()); Value x_59092 = element(t128706, 0.0); Value y_59093 = element(t128706, 1.0); Value r4_59094 = element(t128706, 2.0);
{
(void)({ const Value t128707 = P15_59090; ({ const Value t128708[] = {({ const Value t128709[] = {x_59092, y_59093, r4_59094}; call(G.ell_805, undefined, t128709, uint32_t(3)); }), TX(70)}; invoke(t128707, NM(116), SITE(80144), t128708, uint32_t(2)); }); });
(void)({ const Value t128710 = P15_59090; ({ const Value t128711[] = {({ const Value t128712[] = {x_59092, y_59093, r4_59094}; call(G.ell_805, undefined, t128712, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t128710, NM(117), SITE(80145), t128711, uint32_t(4)); }); });
(void)({ const Value t128713 = P15_59090; ({ const Value t128714[] = {glue({TX(89), x_59092, TX(1), y_59093, TX(2726), Value((num(r4_59094) - 0.5))}), Value(0.4), TX(152), Value(0.7)}; invoke(t128713, NM(117), SITE(80146), t128714, uint32_t(4)); }); });
}
}
for (Walk t128715(listed({Value((-19.4)), Value((-21.4))})); t128715.next();) { Value y_59095 = t128715.now();
(void)({ const Value t128716 = P15_59090; ({ const Value t128717[] = {({ const Value t128718[] = {Value((-24.0)), y_59095, Value(4.0), Value(1.3), Value(0.3)}; call(G.box5_806, undefined, t128718, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t128716, NM(116), SITE(80147), t128717, uint32_t(3)); }); });
}
(void)({ const Value t128719[] = {P15_59090, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_832, undefined, t128719, uint32_t(6)); });
(void)({ const Value t128720 = P15_59090; ({ const Value t128721[] = {TX(9462), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t128720, NM(116), SITE(80148), t128721, uint32_t(2)); }); });
(void)({ const Value t128722 = P15_59090; ({ const Value t128723[] = {TX(9463), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t128722, NM(117), SITE(80149), t128723, uint32_t(4)); }); });
(void)({ const Value t128724[] = {P15_59090, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t128724, uint32_t(6)); });
(void)({ const Value t128725[] = {P15_59090, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t128725, uint32_t(6)); });
(void)({ const Value t128726 = P15_59090; ({ const Value t128727[] = {({ const Value t128728[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box5_806, undefined, t128728, uint32_t(5)); }), TX(70)}; invoke(t128726, NM(116), SITE(80150), t128727, uint32_t(2)); }); });
(void)({ const Value t128729 = P15_59090; ({ const Value t128730[] = {TX(9464), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t128729, NM(117), SITE(80151), t128730, uint32_t(4)); }); });
(void)({ const Value t128731 = P15_59090; ({ const Value t128732[] = {TX(9465), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t128731, NM(117), SITE(80152), t128732, uint32_t(4)); }); });
for (Walk t128733(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t128733.next();) { Value x_59096 = t128733.now();
(void)({ const Value t128734 = P15_59090; ({ const Value t128735[] = {({ const Value t128736[] = {x_59096, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_806, undefined, t128736, uint32_t(5)); }), TX(119)}; invoke(t128734, NM(116), SITE(80153), t128735, uint32_t(2)); }); });
}
(void)({ const Value t128737 = P15_59090; ({ const Value t128738[] = {({ const Value t128739[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t128739, uint32_t(5)); }), TX(70)}; invoke(t128737, NM(116), SITE(80154), t128738, uint32_t(2)); }); });
(void)({ const Value t128740 = P15_59090; ({ const Value t128741[] = {({ const Value t128742[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128742, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t128740, NM(116), SITE(80155), t128741, uint32_t(3)); }); });
for (Walk t128743(listed({Value(36.0), Value(58.0)})); t128743.next();) { Value x_59097 = t128743.now();
(void)({ const Value t128744 = P15_59090; ({ const Value t128745[] = {({ const Value t128746[] = {x_59097, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t128746, uint32_t(3)); }), TX(119)}; invoke(t128744, NM(116), SITE(80156), t128745, uint32_t(2)); }); });
}
for (Walk t128747(listed({Value(36.0), Value(58.0)})); t128747.next();) { Value x_59098 = t128747.now();
(void)({ const Value t128748 = P15_59090; ({ const Value t128749[] = {({ const Value t128750[] = {x_59098, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t128750, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t128748, NM(117), SITE(80157), t128749, uint32_t(4)); }); });
}
(void)({ const Value t128751 = P15_59090; ({ const Value t128752[] = {({ const Value t128753[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t128753, uint32_t(5)); }), TX(70)}; invoke(t128751, NM(116), SITE(80158), t128752, uint32_t(2)); }); });
(void)({ const Value t128754 = P15_59090; ({ const Value t128755[] = {TX(9466), Value(0.6), TX(129), Value(0.8)}; invoke(t128754, NM(117), SITE(80159), t128755, uint32_t(4)); }); });
(void)({ const Value t128756 = P15_59090; ({ const Value t128757[] = {TX(9467), Value(0.5), TX(70), Value(0.6)}; invoke(t128756, NM(117), SITE(80160), t128757, uint32_t(4)); }); });
(void)({ const Value t128758[] = {P15_59090, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror_811, undefined, t128758, uint32_t(5)); });
return undefined;
}
// draw 30288
Value w8948(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59342 = c[0]; 
(void)({ const Value t130064[] = {P15_59342, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim2_848, undefined, t130064, uint32_t(5)); });
(void)({ const Value t130065 = P15_59342; ({ const Value t130066[] = {TX(9721), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130065, NM(128), SITE(80672), t130066, uint32_t(4)); }); });
(void)({ const Value t130067 = P15_59342; ({ const Value t130068[] = {TX(9722), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t130067, NM(128), SITE(80673), t130068, uint32_t(4)); }); });
(void)({ const Value t130069 = P15_59342; ({ const Value t130070[] = {TX(9723), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130069, NM(129), SITE(80674), t130070, uint32_t(2)); }); });
(void)({ const Value t130071 = P15_59342; ({ const Value t130072[] = {TX(9724), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t130071, NM(128), SITE(80675), t130072, uint32_t(4)); }); });
(void)({ const Value t130073 = P15_59342; ({ const Value t130074[] = {TX(9725), Value(0.4), TX(70), Value(0.9)}; invoke(t130073, NM(128), SITE(80676), t130074, uint32_t(4)); }); });
(void)({ const Value t130075 = P15_59342; ({ const Value t130076[] = {TX(9726), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t130075, NM(116), SITE(80677), t130076, uint32_t(2)); }); });
Value h4_59343 = TX(9727);
(void)({ const Value t130077 = P15_59342; ({ const Value t130078[] = {h4_59343, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t130077, NM(127), SITE(80678), t130078, uint32_t(4)); }); });
(void)({ const Value t130079 = P15_59342; ({ const Value t130080[] = {h4_59343, Value(0.4), TX(70), Value(0.9)}; invoke(t130079, NM(117), SITE(80679), t130080, uint32_t(4)); }); });
(void)({ const Value t130081 = P15_59342; ({ const Value t130082[] = {({ const Value t130083[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_838, undefined, t130083, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130081, NM(116), SITE(80680), t130082, uint32_t(2)); }); });
(void)({ const Value t130084 = P15_59342; ({ const Value t130085[] = {({ const Value t130086[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_838, undefined, t130086, uint32_t(3)); }), TX(128)}; invoke(t130084, NM(116), SITE(80681), t130085, uint32_t(2)); }); });
(void)({ const Value t130087 = P15_59342; ({ const Value t130088[] = {({ const Value t130089[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_838, undefined, t130089, uint32_t(3)); }), TX(70)}; invoke(t130087, NM(116), SITE(80682), t130088, uint32_t(2)); }); });
return undefined;
}
// mesh3 31164
Value f8980(double q2_59538, double x02_59539, double x12_59540, double y02_59541, double y12_59542, double w_59543, double h4_59544, Value c3_59545, double a2_59546, Value P15_59528) { 
Value p_59547 = TX(2);
double n3_59548 = (w_59543 / 2.0);
{ double i_59549 = 0.0; Box* x_59550 = box(Value(x02_59539));
for (bool t131644 = false;; t131644 = true) { if (t131644) { x_59550 = box(x_59550->v); (void)(x_59550->v = add(x_59550->v, Value((n3_59548 * 1.5))));
(i_59549 = (i_59549 + 1.0));
 } if (!less(x_59550->v, Value(x12_59540), 0)) break;
{ Box* y_59551 = box(Value((y02_59541 + (truthy(Jmod(i_59549, 2.0)) ? (h4_59544 / 2.0) : 0.0))));
for (bool t131645 = false;; t131645 = true) { if (t131645) { y_59551 = box(y_59551->v); (void)(y_59551->v = add(y_59551->v, Value(h4_59544)));
 } if (!less(y_59551->v, Value(y12_59542), 0)) break;
{
Value v_59552 = ({ const Value t131646 = listed({listed({Value(n3_59548), Value(0.0)}), listed({Value((n3_59548 / 2.0)), Value((h4_59544 / 2.0))}), listed({Value(((-n3_59548) / 2.0)), Value((h4_59544 / 2.0))}), listed({Value((-n3_59548)), Value(0.0)}), listed({Value(((-n3_59548) / 2.0)), Value(((-h4_59544) / 2.0))})}); ({ const Value t131647[] = {Value(function(w8981, "", 1, {Value(reinterpret_cast<uint64_t>(x_59550), 0), Value(reinterpret_cast<uint64_t>(y_59551), 0)}, 2))}; invoke(t131646, NM(16), SITE(81282), t131647, uint32_t(1)); }); });
(void)(p_59547 = ({ Value t131650 = p_59547; add(t131650, add(add(TX(89), ({ const Value t131648 = v_59552; ({ const Value t131649[] = {TX(69)}; invoke(t131648, NM(17), SITE(81283), t131649, uint32_t(1)); }); })), TX(67))); }));
}
} }
} }
(void)({ const Value t131651 = P15_59528; ({ const Value t131652[] = {p_59547, Value(q2_59538), c3_59545, Value(a2_59546)}; invoke(t131651, NM(128), SITE(81284), t131652, uint32_t(4)); }); });
return undefined;
}
// bonnet 32848
Value w9042(const Call& c) { (void)c;     Value P15_60021 = c[0]; 
(void)({ const Value t134423 = P15_60021; ({ const Value t134424[] = {TX(10039), TX(70)}; invoke(t134423, NM(116), SITE(82382), t134424, uint32_t(2)); }); });
Value N8_60022 = TX(10577);
(void)({ const Value t134425 = P15_60021; ({ const Value t134426[] = {N8_60022, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134425, NM(127), SITE(82383), t134426, uint32_t(4)); }); });
(void)({ const Value t134427 = P15_60021; ({ const Value t134428[] = {TX(10578), Value(0.4), TX(123), Value(0.55)}; invoke(t134427, NM(117), SITE(82384), t134428, uint32_t(4)); }); });
(void)({ const Value t134429 = P15_60021; ({ const Value t134430[] = {TX(10579), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t134429, NM(127), SITE(82385), t134430, uint32_t(4)); }); });
(void)({ const Value t134431 = P15_60021; ({ const Value t134432[] = {TX(10580), TX(70)}; invoke(t134431, NM(116), SITE(82386), t134432, uint32_t(2)); }); });
return undefined;
}
// rgb5 34450
Value w9106(const Call& c) { (void)c;     Value h4_60394 = c[0]; 
return ({ const Value t137491 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137492[] = {Value(function(w9107, "", 1, {h4_60394}, 2))}; invoke(t137491, NM(16), SITE(83451), t137492, uint32_t(1)); }); });
}
// hole3 35083
Value w9133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60596 = c[0]; Value pts3_60597 = c[1]; Value t138634 = c[2]; if (t138634.undef()) t138634 = Value(object()); Value o_60598 = t138634; 
Value d_60599 = glue({TX(89), ({ const Value t138637 = ({ const Value t138635 = pts3_60597; ({ const Value t138636[] = {Value(function(w9134, "", 1, {}, 2))}; invoke(t138635, NM(16), SITE(83880), t138636, uint32_t(1)); }); }); ({ const Value t138638[] = {TX(69)}; invoke(t138637, NM(17), SITE(83881), t138638, uint32_t(1)); }); }), TX(91)}); Value ys_60600 = ({ const Value t138639 = pts3_60597; ({ const Value t138640[] = {Value(function(w9135, "", 1, {}, 2))}; invoke(t138639, NM(16), SITE(83882), t138640, uint32_t(1)); }); }); double y02_60601 = num(({ const Value t138641 = global(NM(14), SITE(83883)); ({ Arr* t138642 = array(1); spread(t138642, ys_60600); const Value t138642r = invoke(t138641, NM(134), SITE(83884), t138642->a, uint32_t(t138642->n)); keep(t138642); t138642r; }); })); double y12_60602 = num(({ const Value t138643 = global(NM(14), SITE(83885)); ({ Arr* t138644 = array(1); spread(t138644, ys_60600); const Value t138644r = invoke(t138643, NM(130), SITE(83886), t138644->a, uint32_t(t138644->n)); keep(t138644); t138644r; }); })); bool both2_60603 = !truthy(get(o_60598, NM(844), SITE(83887))); Value rim4_60604 = (truthy(({ const Value t138645[] = {P15_60596}; call(G.pale_927, undefined, t138645, uint32_t(1)); })) ? listed({TX(70), Value(0.2)}) : listed({TX(92), Value(0.19)})); Value L5_60605 = (both2_60603 ? TX(7381) : TX(2562));
(void)({ const Value t138646 = P15_60596; const Value t138647 = element(t138646, L5_60605); ({ Arr* t138648 = array(3); t138648->push(d_60599); t138648->push(({ const Value t138649 = get(o_60598, NM(2883), SITE(83888)); !t138649.none() ? t138649 : Value(1.7); })); spread(t138648, rim4_60604); const Value t138648r = call(t138647, t138646, t138648->a, uint32_t(t138648->n)); keep(t138648); t138648r; }); });
(void)({ const Value t138650 = P15_60596; const Value t138651 = element(t138650, (both2_60603 ? TX(8891) : TX(199))); ({ const Value t138652[] = {d_60599, Value(y02_60601), Value(y12_60602), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t138653 = get(o_60598, NM(621), SITE(83889)); !t138653.none() ? t138653 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1971), Value(1.0)})})}; call(t138651, t138650, t138652, uint32_t(4)); }); });
(void)({ const Value t138654 = P15_60596; const Value t138655 = element(t138654, L5_60605); ({ const Value t138656[] = {d_60599, Value(0.3), TX(123), Value(0.7)}; call(t138655, t138654, t138656, uint32_t(4)); }); });


if (truthy(get(o_60598, NM(1055), SITE(83890)))) {
{
double w_60623 = (((y12_60602 - y02_60601) / num(get(o_60598, NM(1055), SITE(83891)))) * 0.46);
(void)f9137(get(o_60598, NM(1055), SITE(83892)), w_60623, TX(281), 1.0, 0.0, y02_60601, y12_60602, P15_60596, L5_60605, pts3_60597);
(void)f9137(get(o_60598, NM(1055), SITE(83893)), (w_60623 * 0.34), TX(113), 0.8, (w_60623 * 0.3), y02_60601, y12_60602, P15_60596, L5_60605, pts3_60597);
}
}
if (truthy(get(o_60598, NM(1392), SITE(83894)))) {
{
(void)f9137(Value(Jround(((y12_60602 - y02_60601) / num(get(o_60598, NM(1392), SITE(83895)))))), 0.3, TX(128), 0.34, 0.0, y02_60601, y12_60602, P15_60596, L5_60605, pts3_60597);
Value xs_60624 = ({ const Value t138657 = pts3_60597; ({ const Value t138658[] = {Value(function(w9138, "", 1, {}, 2))}; invoke(t138657, NM(16), SITE(83896), t138658, uint32_t(1)); }); }); double x02_60625 = num(({ const Value t138659 = global(NM(14), SITE(83897)); ({ Arr* t138660 = array(1); spread(t138660, xs_60624); const Value t138660r = invoke(t138659, NM(134), SITE(83898), t138660->a, uint32_t(t138660->n)); keep(t138660); t138660r; }); })); double n3_60626 = Jround(({ double t138663 = (num(({ const Value t138661 = global(NM(14), SITE(83899)); ({ Arr* t138662 = array(1); spread(t138662, xs_60624); const Value t138662r = invoke(t138661, NM(130), SITE(83900), t138662->a, uint32_t(t138662->n)); keep(t138662); t138662r; }); })) - x02_60625); (t138663 / num(get(o_60598, NM(1392), SITE(83901)))); }));
{ double i_60628 = 1.0;
for (; (i_60628 < n3_60626); (i_60628 = (i_60628 + 1.0))) {
{
double x_60629 = (x02_60625 + ({ double t138665 = i_60628; (t138665 * num(get(o_60598, NM(1392), SITE(83902)))); }));
Value a2_60630 = null; Value b_60631 = null;
{ double y_60632 = (y02_60601 + 0.3);
for (; (y_60632 < y12_60602); (void)(y_60632 = (y_60632 + 0.6))) {
{
Value c2_60633 = f9136(y_60632, pts3_60597);
if (truthy(({ const Value t138668 = ({ const Value t138667 = c2_60633; !truthy(t138667) ? t138667 : Value(less(element(c2_60633, 0.0), Value(x_60629), 0)); }); !truthy(t138668) ? t138668 : Value(less(element(c2_60633, 1.0), Value(x_60629), 1)); }))) {
{
(void)({ Value t138669 = a2_60630; if (t138669.none()) { t138669 = Value(y_60632); a2_60630 = t138669; } t138669; });
(void)(b_60631 = Value(y_60632));
}
}
}
} }
if ((!equal(a2_60630, null) && ({ Value t138670 = b_60631; less(t138670, a2_60630, 1); }))) {
(void)({ const Value t138671 = P15_60596; const Value t138672 = element(t138671, L5_60605); ({ const Value t138673[] = {glue({TX(89), ({ const Value t138674[] = {Value(x_60629)}; call(G.N3_922, undefined, t138674, uint32_t(1)); }), TX(1), ({ const Value t138675[] = {a2_60630}; call(G.N3_922, undefined, t138675, uint32_t(1)); }), TX(69), ({ const Value t138676[] = {Value(x_60629)}; call(G.N3_922, undefined, t138676, uint32_t(1)); }), TX(1), ({ const Value t138677[] = {b_60631}; call(G.N3_922, undefined, t138677, uint32_t(1)); })}), Value(0.3), TX(128), Value(0.34)}; call(t138672, t138671, t138673, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// door 36283
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61337 = c[0]; 
Value I2_61338 = TX(11413); Value M7_61339 = listed({listed({Value(0.0), listed({Value(84.0), Value(88.0), Value(91.0)})}), listed({Value(0.5), listed({Value(136.0), Value(140.0), Value(143.0)})}), listed({Value(1.0), listed({Value(106.0), Value(110.0), Value(113.0)})})});
(void)({ const Value t140524 = D11_61337; ({ const Value t140525[] = {I2_61338, M7_61339}; invoke(t140524, NM(127), SITE(84525), t140525, uint32_t(2)); }); });
(void)({ const Value t140526 = D11_61337; ({ const Value t140527[] = {I2_61338, Value(0.6), TX(152), Value(0.85)}; invoke(t140526, NM(48), SITE(84526), t140527, uint32_t(4)); }); });
(void)({ const Value t140528 = D11_61337; ({ const Value t140529[] = {({ const Value t140530 = D11_61337; ({ const Value t140531[] = {Value(12.0), Value(12.5), Value(2.4)}; invoke(t140530, NM(15), SITE(84527), t140531, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140528, NM(116), SITE(84528), t140529, uint32_t(4)); }); });
(void)({ const Value t140532 = D11_61337; ({ const Value t140533[] = {TX(11414), Value(1.7), TX(116), Value(1.0), Value(3.0)}; invoke(t140532, NM(117), SITE(84529), t140533, uint32_t(5)); }); });
(void)({ const Value t140534 = D11_61337; ({ const Value t140535[] = {TX(11415), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t140534, NM(117), SITE(84530), t140535, uint32_t(5)); }); });
(void)({ const Value t140536[] = {D11_61337, Value(30.0), Value(12.5), Value(7.0), Value(7.0)}; call(G.crank2_955, undefined, t140536, uint32_t(5)); });
(void)({ const Value t140537 = D11_61337; ({ const Value t140538[] = {TX(11416), listed({Value(44.0), Value(45.0), Value(48.0)}), Value(1.0), Value(5.0)}; invoke(t140537, NM(116), SITE(84531), t140538, uint32_t(4)); }); });
(void)({ const Value t140539 = D11_61337; ({ const Value t140540[] = {TX(11417), Value(0.6), listed({Value(116.0), Value(118.0), Value(120.0)}), Value(0.6), Value(5.0)}; invoke(t140539, NM(117), SITE(84532), t140540, uint32_t(5)); }); });
{ double i_61340 = 0.0;
for (; (i_61340 < 6.0); (i_61340 = (i_61340 + 1.0))) {
(void)({ const Value t140542 = D11_61337; ({ const Value t140543[] = {listed({listed({Value(4.0), Value((30.0 + (i_61340 * 1.5)))}), listed({Value(22.0), Value((30.0 + (i_61340 * 1.5)))})}), Value(0.4), listed({Value(80.0), Value(82.0), Value(84.0)}), Value(0.7)}; invoke(t140542, NM(117), SITE(84533), t140543, uint32_t(4)); }); });
} }
(void)({ const Value t140544 = D11_61337; ({ const Value t140545[] = {TX(11418), Value(0.4), TX(152), Value(0.5)}; invoke(t140544, NM(48), SITE(84534), t140545, uint32_t(4)); }); });
return undefined;
}
// function 36542
Value w9301(const Call& c) { (void)c;   const double m3_61384 = num(c.fn->held_()[0]);  const Value t140874 = listOf(c[0]); Value u_61387 = element(t140874, 0.0); Value v_61388 = element(t140874, 1.0); Value c2_61389 = element(t140874, 2.0); 
return listed({add(u_61387, Value(m3_61384)), v_61388, c2_61389});
}
// after 36600
Value w9308(const Call& c) { (void)c;     Value D11_61411 = c[0]; Value P15_61412 = c[1]; Value far8_61413 = c[2]; 

if (truthy(far8_61413)) {
return f9309(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_61412, D11_61411);
}
(void)f9309(listed({({ const Value t140961 = D11_61411; ({ const Value t140962[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t140961, NM(81), SITE(84732), t140962, uint32_t(3)); }); }), ({ const Value t140963 = D11_61411; ({ const Value t140964[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t140963, NM(81), SITE(84733), t140964, uint32_t(3)); }); })}), 3.4, P15_61412, D11_61411);
(void)f9309(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_61412, D11_61411);
return undefined;
}
// door 36687
Value w9315(const Call& c) { (void)c;     Value D11_61436 = c[0]; 
(void)({ const Value t141066 = D11_61436; ({ const Value t141067[] = {({ const Value t141068 = D11_61436; ({ const Value t141069[] = {Value(0.0), Value(60.0)}; invoke(t141068, NM(1266), SITE(84781), t141069, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141066, NM(127), SITE(84782), t141067, uint32_t(2)); }); });
Value I2_61437 = TX(11485);
(void)({ const Value t141070 = D11_61436; ({ const Value t141071[] = {I2_61437, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t141070, NM(116), SITE(84783), t141071, uint32_t(2)); }); });
(void)({ const Value t141072 = D11_61436; ({ const Value t141073[] = {I2_61437, listed({listed({Value(0.0), TX(92), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141072, NM(127), SITE(84784), t141073, uint32_t(2)); }); });
(void)({ const Value t141074 = D11_61436; ({ const Value t141075[] = {I2_61437, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t141074, NM(48), SITE(84785), t141075, uint32_t(4)); }); });
(void)({ const Value t141076 = D11_61436; ({ const Value t141077[] = {TX(11486), Value(0.5), TX(70), Value(0.7)}; invoke(t141076, NM(117), SITE(84786), t141077, uint32_t(4)); }); });
(void)({ const Value t141078 = D11_61436; ({ const Value t141079[] = {TX(11487), Value(0.5), TX(70), Value(0.5)}; invoke(t141078, NM(117), SITE(84787), t141079, uint32_t(4)); }); });
(void)({ const Value t141080 = D11_61436; ({ const Value t141081[] = {TX(11488), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t141080, NM(117), SITE(84788), t141081, uint32_t(4)); }); });
(void)({ const Value t141082 = D11_61436; ({ const Value t141083[] = {({ const Value t141084 = D11_61436; ({ const Value t141085[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t141084, NM(15), SITE(84789), t141085, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t141082, NM(116), SITE(84790), t141083, uint32_t(4)); }); });
(void)({ const Value t141086 = D11_61436; ({ const Value t141087[] = {TX(11489), Value(1.1), TX(128), Value(1.0), Value(2.0)}; invoke(t141086, NM(117), SITE(84791), t141087, uint32_t(5)); }); });
for (Walk t141088(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t141088.next();) { const Value t141089 = listOf(t141088.now()); Value b_61438 = element(t141089, 0.0); Value h4_61439 = element(t141089, 1.0);
(void)({ const Value t141090 = D11_61436; ({ const Value t141091[] = {({ const Value t141092 = D11_61436; ({ const Value t141093[] = {b_61438, h4_61439, Value(0.55)}; invoke(t141092, NM(15), SITE(84792), t141093, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t141090, NM(116), SITE(84793), t141091, uint32_t(2)); }); });
}
return undefined;
}
// door 37224
Value w9343(const Call& c) { (void)c;     Value D11_61526 = c[0]; 
(void)({ const Value t141707 = D11_61526; ({ const Value t141708[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t141707, NM(117), SITE(85085), t141708, uint32_t(4)); }); });
{ double b_61527 = 4.0;
for (; (b_61527 < 60.0); (void)(b_61527 = (b_61527 + 6.0))) {
(void)({ const Value t141710 = D11_61526; ({ const Value t141711[] = {({ const Value t141712 = D11_61526; ({ const Value t141713[] = {Value(b_61527), Value(1.7), Value(0.5)}; invoke(t141712, NM(15), SITE(85086), t141713, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t141710, NM(116), SITE(85087), t141711, uint32_t(2)); }); });
} }
(void)({ const Value t141714 = D11_61526; ({ const Value t141715[] = {({ const Value t141716 = D11_61526; ({ const Value t141717[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t141716, NM(476), SITE(85088), t141717, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t141714, NM(116), SITE(85089), t141715, uint32_t(2)); }); });
(void)({ const Value t141718 = D11_61526; ({ const Value t141719[] = {({ const Value t141720 = D11_61526; ({ const Value t141721[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t141720, NM(476), SITE(85090), t141721, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t141718, NM(48), SITE(85091), t141719, uint32_t(4)); }); });
(void)({ const Value t141722 = D11_61526; ({ const Value t141723[] = {({ const Value t141724 = D11_61526; ({ const Value t141725[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t141724, NM(476), SITE(85092), t141725, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141722, NM(116), SITE(85093), t141723, uint32_t(2)); }); });
(void)({ const Value t141726 = D11_61526; ({ const Value t141727[] = {TX(11583), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t141726, NM(117), SITE(85094), t141727, uint32_t(5)); }); });
(void)({ const Value t141728 = D11_61526; ({ const Value t141729[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t141728, NM(48), SITE(85095), t141729, uint32_t(4)); }); });
return undefined;
}
// lineTo 38260
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value x_61769 = c[0]; Value y_61770 = c[1]; 
(void)({ const Value t142192[] = {x_61769, y_61770}; call(G.see_1066, undefined, t142192, uint32_t(2)); });
(void)f411(x_61769, y_61770);
return undefined;
}
// formsOf2 38508
Value w9442(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_61834 = c[0]; Value round14_61835 = c[1]; 
return ({ const Value t142273 = G.FORMS2_1098; const Value t142274 = add(kind3_61834, Value(!!truthy(round14_61835))); Value t142272 = element(t142273, t142274); if (!truthy(t142272)) { t142272 = ({ const Value t142275 = global(NM(122), SITE(85470)); ({ const Value t142276[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w9443, "", 2, {kind3_61834, round14_61835}, 2))}; invoke(t142275, NM(123), SITE(85471), t142276, uint32_t(2)); }); }); put(t142273, t142274, t142272); } t142272; });
}
// floor 38671
Value w9474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t142545 = c[0]; needObject(t142545); Value zb_61980 = get(t142545, NM(1586), SITE(85644)); Value floor9_61981 = get(t142545, NM(175), SITE(85645)); Value tar5_61982 = get(t142545, NM(1504), SITE(85646)); Value ground8_61983 = get(t142545, NM(640), SITE(85647)); Value slabs2_61984 = get(t142545, NM(94), SITE(85648)); Value sharp_61985 = get(t142545, NM(1587), SITE(85649)); 
Value K2_61986 = get(self, NM(1195), SITE(85650)); const Value t142546 = K2_61986; needObject(t142546); Value c2_61987 = get(t142546, NM(186), SITE(85651)); Value L5_61988 = get(t142546, NM(207), SITE(85652)); Value css12_61989 = get(t142546, NM(555), SITE(85653)); Value mixc18_61990 = get(t142546, NM(556), SITE(85654)); Value frost_61991 = get(t142546, NM(584), SITE(85655)); Value PX_61992 = get(t142546, NM(592), SITE(85656)); Value PY_61993 = get(t142546, NM(593), SITE(85657)); Value edge7_61994 = Value(function(w9475, "edge7", 1, {self}, 2)); Value high4_61995 = Value(function(w9476, "high4", 1, {self}, 2)); Value dX_61996 = get(get(self, NM(81), SITE(85658)), NM(1414), SITE(85659)); Value O2_61997 = get(get(self, NM(81), SITE(85660)), NM(498), SITE(85661)); Value X0_61998 = get(self, NM(60), SITE(85662)); Value Xe_61999 = get(self, NM(129), SITE(85663)); Value look7_62000 = get(self, NM(256), SITE(85664)); Value KB_62001 = Value(function(w9477, "KB", 1, {self}, 2)); Value stone3_62002 = ({ const Value t142547[] = {({ const Value t142548 = L5_61988; ({ const Value t142549[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t142548, NM(193), SITE(85665), t142549, uint32_t(1)); }); }), Value(0.5)}; call(frost_61991, undefined, t142547, uint32_t(2)); }); Value pave2_62003 = ({ const Value t142550[] = {({ const Value t142551 = L5_61988; ({ const Value t142552[] = {({ const Value t142553 = floor9_61981; ({ const Value t142554[] = {Value(function(w9478, "", 1, {}, 2))}; invoke(t142553, NM(16), SITE(85666), t142554, uint32_t(1)); }); })}; invoke(t142551, NM(193), SITE(85667), t142552, uint32_t(1)); }); }), Value(0.6)}; call(frost_61991, undefined, t142550, uint32_t(2)); });

Value band7_62005 = Value(function(w9481, "band7", 4, {X0_61998, Xe_61999, c2_61987, zb_61980, edge7_61994, PX_61992, PY_61993, high4_61995, dX_61996, O2_61997}, 2));
(void)({ const Value t142555 = c2_61987; invoke(t142555, NM(119), SITE(85668), nullptr, uint32_t(0)); });
for (Walk t142556(get(self, NM(329), SITE(85669))); t142556.next();) { const Value t142557 = listOf(t142556.now()); Value a2_62037 = element(t142557, 0.0); Value b_62038 = element(t142557, 1.0);
(void)f9481(a2_62037, b_62038, Value(G.KERB_1088), Value(99.0), undefined, undefined, X0_61998, Xe_61999, c2_61987, zb_61980, edge7_61994, PX_61992, PY_61993, high4_61995, dX_61996, O2_61997);
}
(void)f9482(pave2_62003, css12_61989, c2_61987);
if (truthy(lengthOf(get(self, NM(365), SITE(85670)), SITE(85671)))) {
{
(void)({ const Value t142558 = c2_61987; invoke(t142558, NM(119), SITE(85672), nullptr, uint32_t(0)); });
for (Walk t142559(get(self, NM(365), SITE(85673))); t142559.next();) { const Value t142560 = listOf(t142559.now()); Value a2_62039 = element(t142560, 0.0); Value b_62040 = element(t142560, 1.0);
(void)f9481(a2_62039, b_62040, Value((G.KERB_1088 - 0.05)), KB_62001, Value((-0.12)), Value((-0.12)), X0_61998, Xe_61999, c2_61987, zb_61980, edge7_61994, PX_61992, PY_61993, high4_61995, dX_61996, O2_61997);
}
(void)f9482(({ const Value t142561[] = {tar5_61982, get(L5_61988, NM(104), SITE(85674)), Value(0.14)}; call(mixc18_61990, undefined, t142561, uint32_t(3)); }), css12_61989, c2_61987);
(void)({ const Value t142562 = c2_61987; invoke(t142562, NM(119), SITE(85675), nullptr, uint32_t(0)); });
for (Walk t142563(get(self, NM(365), SITE(85676))); t142563.next();) { const Value t142564 = listOf(t142563.now()); Value a2_62041 = element(t142564, 0.0); Value b_62042 = element(t142564, 1.0);
{ double n3_62043 = 0.0;
for (; (n3_62043 <= 4.0); (n3_62043 = (n3_62043 + 1.0))) {
{
Value X_62044 = ({ const Value t142566[] = {add(a2_62041, Value(1.6)), Value((num(b_62042) - 1.6)), Value((n3_62043 / 4.0))}; call(G.mix3_265, undefined, t142566, uint32_t(3)); }); Value z_62045 = ({ const Value t142567[] = {X_62044}; call(edge7_61994, undefined, t142567, uint32_t(1)); });
(void)({ const Value t142568 = c2_61987; ({ const Value t142569[] = {({ const Value t142570[] = {X_62044, Value(((num(z_62045) - G.KERB_1088) - 0.1))}; call(PX_61992, undefined, t142570, uint32_t(2)); }), ({ const Value t142571[] = {Value((num(({ const Value t142572[] = {X_62044}; call(high4_61995, undefined, t142572, uint32_t(1)); })) - 0.12)), Value(((num(z_62045) - G.KERB_1088) - 0.1))}; call(PY_61993, undefined, t142571, uint32_t(2)); })}; invoke(t142568, NM(326), SITE(85677), t142569, uint32_t(2)); }); });
(void)({ const Value t142573 = c2_61987; ({ const Value t142574[] = {({ const Value t142575[] = {X_62044, Value(((num(z_62045) - G.KERB_1088) - 2.0))}; call(PX_61992, undefined, t142575, uint32_t(2)); }), ({ const Value t142576[] = {Value((num(({ const Value t142577[] = {X_62044}; call(high4_61995, undefined, t142577, uint32_t(1)); })) - 0.12)), Value(((num(z_62045) - G.KERB_1088) - 2.0))}; call(PY_61993, undefined, t142576, uint32_t(2)); })}; invoke(t142573, NM(276), SITE(85678), t142574, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t142581 = ({ const Value t142578[] = {({ const Value t142579 = L5_61988; ({ const Value t142580[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t142579, NM(193), SITE(85679), t142580, uint32_t(1)); }); }), Value(0.55)}; call(css12_61989, undefined, t142578, uint32_t(2)); }); set(c2_61987, NM(289), t142581, SITE(85680)); t142581; });
(void)({ const double t142582 = 1.6; set(c2_61987, NM(290), Value(t142582), SITE(85681)); t142582; });
(void)({ const Value t142583 = c2_61987; invoke(t142583, NM(291), SITE(85682), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t142584 = c2_61987; invoke(t142584, NM(119), SITE(85683), nullptr, uint32_t(0)); });
for (Walk t142585(get(self, NM(329), SITE(85684))); t142585.next();) { const Value t142586 = listOf(t142585.now()); Value a2_62046 = element(t142586, 0.0); Value b_62047 = element(t142586, 1.0);
(void)f9481(a2_62046, b_62047, Value(function(w9483, "", 1, {KB_62001}, 2)), KB_62001, Value((-0.12)), Value(0.0), X0_61998, Xe_61999, c2_61987, zb_61980, edge7_61994, PX_61992, PY_61993, high4_61995, dX_61996, O2_61997);
}
(void)f9482(({ const Value t142587[] = {stone3_62002, get(L5_61988, NM(104), SITE(85685)), Value(0.45)}; call(mixc18_61990, undefined, t142587, uint32_t(3)); }), css12_61989, c2_61987);
(void)({ const Value t142588 = c2_61987; invoke(t142588, NM(119), SITE(85686), nullptr, uint32_t(0)); });
for (Walk t142589(get(self, NM(329), SITE(85687))); t142589.next();) { const Value t142590 = listOf(t142589.now()); Value a2_62049 = element(t142590, 0.0); Value b_62050 = element(t142590, 1.0);
(void)f9481(a2_62049, b_62050, KB_62001, Value(function(w9484, "", 1, {KB_62001}, 2)), undefined, undefined, X0_61998, Xe_61999, c2_61987, zb_61980, edge7_61994, PX_61992, PY_61993, high4_61995, dX_61996, O2_61997);
}
(void)f9482(stone3_62002, css12_61989, c2_61987);
Value ink2_62007 = ({ const Value t142591[] = {({ const Value t142592[] = {get(K2_61986, NM(49), SITE(85688)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.4)}; call(mixc18_61990, undefined, t142592, uint32_t(3)); }), Value(0.32)}; call(css12_61989, undefined, t142591, uint32_t(2)); });
if (truthy(slabs2_61984)) {
{
(void)({ const Value t142593 = c2_61987; invoke(t142593, NM(119), SITE(85689), nullptr, uint32_t(0)); });
for (Walk t142594(get(self, NM(329), SITE(85690))); t142594.next();) { const Value t142595 = listOf(t142594.now()); Value a__62057 = element(t142595, 0.0); Value b__62058 = element(t142595, 1.0);
{
double a2_62059 = Jmax(num(a__62057), num(X0_61998)); double b_62060 = Jmin(num(b__62058), num(Xe_61999));
if ((b_62060 <= a2_62059)) {
continue;
}
for (Walk t142596(listed({Value(3.5), Value(4.2)})); t142596.next();) { Value d_62061 = t142596.now();
(void)f9479(Value(a2_62059), Value(b_62060), d_62061, Value(0.0), false, zb_61980, edge7_61994, c2_61987, PX_61992, PY_61993, high4_61995, dX_61996, X0_61998, O2_61997);
}
if (less(sharp_61985, Value(0.05), 1)) {
{ double X_62062 = (std::ceil((a2_62059 / 1.4)) * 1.4);
for (; (X_62062 < b_62060); (void)(X_62062 = (X_62062 + 1.4))) {
(void)({ double t142600 = X_62062; Value t142601 = ({ Value t142599 = ({ const Value t142598[] = {Value(X_62062)}; call(KB_62001, undefined, t142598, uint32_t(1)); }); add(t142599, Value(G.EDGE2_1089)); }); f9485(Value(t142600), t142601, G.WALK_1090, edge7_61994, high4_61995, c2_61987, PX_61992, PY_61993, zb_61980); });
} }
}
}
}
(void)({ const Value t142602 = ink2_62007; set(c2_61987, NM(289), t142602, SITE(85691)); t142602; });
(void)({ const double t142603 = 0.8; set(c2_61987, NM(290), Value(t142603), SITE(85692)); t142603; });
(void)({ const Value t142604 = c2_61987; invoke(t142604, NM(291), SITE(85693), nullptr, uint32_t(0)); });
}
}
Value turf_62009 = ({ const Value t142605[] = {({ const Value t142606[] = {ground8_61983, ({ const Value t142607 = L5_61988; ({ const Value t142608[] = {listed({Value(96.0), Value(122.0), Value(62.0)})}; invoke(t142607, NM(193), SITE(85694), t142608, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_61990, undefined, t142606, uint32_t(3)); }), Value(0.9)}; call(frost_61991, undefined, t142605, uint32_t(2)); }); Value earth2_62010 = ({ const Value t142609[] = {({ const Value t142610 = L5_61988; ({ const Value t142611[] = {get(look7_62000, NM(1391), SITE(85695))}; invoke(t142610, NM(193), SITE(85696), t142611, uint32_t(1)); }); }), Value(0.7)}; call(frost_61991, undefined, t142609, uint32_t(2)); });
(void)({ const Value t142612 = c2_61987; invoke(t142612, NM(119), SITE(85697), nullptr, uint32_t(0)); });
for (Walk t142613(get(self, NM(876), SITE(85698))); t142613.next();) { Value p_62067 = t142613.now();
(void)({ double t142614 = (G.WALK_1090 - 0.16); double t142615 = (G.STRIP_1091 + 0.1); f9486(p_62067, t142614, t142615, Value(function(w9487, "", 4, {band7_62005, X0_61998, Xe_61999, c2_61987, zb_61980, edge7_61994, PX_61992, PY_61993, high4_61995, dX_61996, O2_61997}, 2))); });
}
(void)f9482(({ const Value t142616[] = {stone3_62002, pave2_62003, Value(0.3)}; call(mixc18_61990, undefined, t142616, uint32_t(3)); }), css12_61989, c2_61987);
(void)({ const Value t142617 = c2_61987; invoke(t142617, NM(119), SITE(85699), nullptr, uint32_t(0)); });
for (Walk t142618(get(self, NM(876), SITE(85700))); t142618.next();) { Value p_62072 = t142618.now();
{
if (!equal(get(p_62072, NM(83), SITE(85701)), TX(11596))) {
continue;
}
(void)({ double t142619 = G.WALK_1090; f9486(p_62072, t142619, G.STRIP_1091, band7_62005); });
(void)f9486(p_62072, (G.STRIP_1091 + 0.1), 99.0, band7_62005);
}
}
(void)f9482(turf_62009, css12_61989, c2_61987);
(void)({ const Value t142620 = c2_61987; invoke(t142620, NM(119), SITE(85702), nullptr, uint32_t(0)); });
for (Walk t142621(get(self, NM(876), SITE(85703))); t142621.next();) { Value p_62073 = t142621.now();
{
if (equal(get(p_62073, NM(83), SITE(85704)), TX(11596))) {
continue;
}
(void)({ double t142622 = G.WALK_1090; f9486(p_62073, t142622, G.STRIP_1091, band7_62005); });
if (equal(get(p_62073, NM(83), SITE(85705)), TX(11597))) {
(void)f9486(p_62073, (G.STRIP_1091 + 0.4), 99.0, band7_62005);
}
}
}
(void)f9482(earth2_62010, css12_61989, c2_61987);
Value courts_62012 = ({ const Value t142623 = get(self, NM(876), SITE(85706)); ({ const Value t142624[] = {Value(function(w9488, "", 1, {}, 2))}; invoke(t142623, NM(70), SITE(85707), t142624, uint32_t(1)); }); });
if (truthy(({ const Value t142626 = lengthOf(courts_62012, SITE(85708)); !truthy(t142626) ? t142626 : ({ const Value t142625 = get(look7_62000, NM(2911), SITE(85709)); truthy(t142625) ? t142625 : slabs2_61984; }); }))) {
{
Value tint4_62075 = ({ const Value t142627 = get(look7_62000, NM(2911), SITE(85710)); truthy(t142627) ? t142627 : floor9_61981; });
if (truthy(get(look7_62000, NM(2911), SITE(85711)))) {
{
(void)({ const Value t142628 = c2_61987; invoke(t142628, NM(119), SITE(85712), nullptr, uint32_t(0)); });
for (Walk t142629(courts_62012); t142629.next();) { Value p_62076 = t142629.now();
(void)({ Value t142630 = get(p_62076, NM(60), SITE(85713)); Value t142631 = get(p_62076, NM(129), SITE(85714)); f9481(t142630, t142631, Value((G.STRIP_1091 + 0.1)), Value(99.0), undefined, undefined, X0_61998, Xe_61999, c2_61987, zb_61980, edge7_61994, PX_61992, PY_61993, high4_61995, dX_61996, O2_61997); });
}
(void)f9482(({ const Value t142632[] = {({ const Value t142633 = L5_61988; ({ const Value t142634[] = {tint4_62075}; invoke(t142633, NM(193), SITE(85715), t142634, uint32_t(1)); }); }), Value(0.6)}; call(frost_61991, undefined, t142632, uint32_t(2)); }), css12_61989, c2_61987);
}
}
(void)({ const Value t142635 = c2_61987; invoke(t142635, NM(119), SITE(85716), nullptr, uint32_t(0)); });
for (Walk t142636(courts_62012); t142636.next();) { Value p_62077 = t142636.now();
{
{ double d_62078 = (G.STRIP_1091 + 1.6); double n3_62079 = 0.0;
for (; (d_62078 < 18.0); (void)(d_62078 = (d_62078 + 1.5)), (n3_62079 = (n3_62079 + 1.0))) {
{
(void)({ double t142638 = Jmax(num(X0_61998), num(get(p_62077, NM(60), SITE(85717)))); double t142639 = Jmin(num(Xe_61999), num(get(p_62077, NM(129), SITE(85718)))); f9479(Value(t142638), Value(t142639), Value(d_62078), Value(0.0), false, zb_61980, edge7_61994, c2_61987, PX_61992, PY_61993, high4_61995, dX_61996, X0_61998, O2_61997); });
if (less(sharp_61985, Value(0.05), 1)) {
{
{ Value X_62080 = ({ Value t142641 = get(p_62077, NM(60), SITE(85719)); add(t142641, Value((truthy(double(i32(n3_62079) & i32(1.0))) ? 0.8 : 1.6))); });
for (; ({ Value t142642 = X_62080; less(t142642, get(p_62077, NM(129), SITE(85720)), 0); }); (void)(X_62080 = add(X_62080, Value(1.6)))) {
if ((less(X_62080, X0_61998, 1) && less(X_62080, Xe_61999, 0))) {
(void)({ Value t142643 = X_62080; double t142644 = (d_62078 - 1.5); f9485(t142643, Value(t142644), d_62078, edge7_61994, high4_61995, c2_61987, PX_61992, PY_61993, zb_61980); });
}
} }
}
}
}
} }
}
}
(void)({ const Value t142649 = ({ const Value t142645[] = {({ const Value t142646[] = {get(K2_61986, NM(49), SITE(85721)), ({ const Value t142647 = L5_61988; ({ const Value t142648[] = {tint4_62075}; invoke(t142647, NM(193), SITE(85722), t142648, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_61990, undefined, t142646, uint32_t(3)); }), Value((0.2 + (0.16 * num(sharp_61985))))}; call(css12_61989, undefined, t142645, uint32_t(2)); }); set(c2_61987, NM(289), t142649, SITE(85723)); t142649; });
(void)({ const double t142650 = 0.8; set(c2_61987, NM(290), Value(t142650), SITE(85724)); t142650; });
(void)({ const Value t142651 = c2_61987; invoke(t142651, NM(291), SITE(85725), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40209
Value w9577(const Call& c) { (void)c;     Value q2_62494 = c[0]; 
return Value(less(get(q2_62494, NM(450), SITE(86327)), Value(1200.0), 0));
}
// gothic 41113
Value w9646(const Call& c) { (void)c;     Value P15_62938 = c[0]; Value l_62939 = c[1]; Value q2_62940 = c[2]; 
const Value t144382 = P15_62938; needObject(t144382); Value c2_62941 = get(t144382, NM(186), SITE(87023));
(void)({ const Value t144383 = c2_62941; invoke(t144383, NM(119), SITE(87024), nullptr, uint32_t(0)); });
for (Walk t144384(l_62939); t144384.next();) { const Value t144385 = listOf(t144384.now()); Value a2_62942 = element(t144385, 0.0); Value b_62943 = element(t144385, 1.0); Value w_62944 = element(t144385, 2.0); Value h4_62945 = element(t144385, 3.0);
{
(void)({ const Value t144386 = c2_62941; ({ const Value t144387[] = {({ const Value t144388 = P15_62938; ({ const Value t144389[] = {a2_62942}; invoke(t144388, NM(477), SITE(87025), t144389, uint32_t(1)); }); }), ({ const Value t144390 = P15_62938; ({ const Value t144391[] = {b_62943}; invoke(t144390, NM(560), SITE(87026), t144391, uint32_t(1)); }); })}; invoke(t144386, NM(326), SITE(87027), t144387, uint32_t(2)); }); });
(void)({ const Value t144392 = c2_62941; ({ const Value t144393[] = {({ const Value t144394 = P15_62938; ({ const Value t144395[] = {a2_62942}; invoke(t144394, NM(477), SITE(87028), t144395, uint32_t(1)); }); }), ({ const Value t144396 = P15_62938; ({ const Value t144397[] = {Value(({ Value t144398 = add(b_62943, h4_62945); (num(t144398) - (num(w_62944) * 0.8)); }))}; invoke(t144396, NM(560), SITE(87029), t144397, uint32_t(1)); }); })}; invoke(t144392, NM(276), SITE(87030), t144393, uint32_t(2)); }); });
(void)({ const Value t144399 = c2_62941; ({ const Value t144400[] = {({ const Value t144401 = P15_62938; ({ const Value t144402[] = {a2_62942}; invoke(t144401, NM(477), SITE(87031), t144402, uint32_t(1)); }); }), ({ const Value t144403 = P15_62938; ({ const Value t144404[] = {Value(({ Value t144405 = add(b_62943, h4_62945); (num(t144405) - (num(w_62944) * 0.2)); }))}; invoke(t144403, NM(560), SITE(87032), t144404, uint32_t(1)); }); }), ({ const Value t144406 = P15_62938; ({ const Value t144407[] = {add(a2_62942, Value((num(w_62944) / 2.0)))}; invoke(t144406, NM(477), SITE(87033), t144407, uint32_t(1)); }); }), ({ const Value t144408 = P15_62938; ({ const Value t144409[] = {add(b_62943, h4_62945)}; invoke(t144408, NM(560), SITE(87034), t144409, uint32_t(1)); }); })}; invoke(t144399, NM(327), SITE(87035), t144400, uint32_t(4)); }); });
(void)({ const Value t144410 = c2_62941; ({ const Value t144411[] = {({ const Value t144412 = P15_62938; ({ const Value t144413[] = {add(a2_62942, w_62944)}; invoke(t144412, NM(477), SITE(87036), t144413, uint32_t(1)); }); }), ({ const Value t144414 = P15_62938; ({ const Value t144415[] = {Value(({ Value t144416 = add(b_62943, h4_62945); (num(t144416) - (num(w_62944) * 0.2)); }))}; invoke(t144414, NM(560), SITE(87037), t144415, uint32_t(1)); }); }), ({ const Value t144417 = P15_62938; ({ const Value t144418[] = {add(a2_62942, w_62944)}; invoke(t144417, NM(477), SITE(87038), t144418, uint32_t(1)); }); }), ({ const Value t144419 = P15_62938; ({ const Value t144420[] = {Value(({ Value t144421 = add(b_62943, h4_62945); (num(t144421) - (num(w_62944) * 0.8)); }))}; invoke(t144419, NM(560), SITE(87039), t144420, uint32_t(1)); }); })}; invoke(t144410, NM(327), SITE(87040), t144411, uint32_t(4)); }); });
(void)({ const Value t144422 = c2_62941; ({ const Value t144423[] = {({ const Value t144424 = P15_62938; ({ const Value t144425[] = {add(a2_62942, w_62944)}; invoke(t144424, NM(477), SITE(87041), t144425, uint32_t(1)); }); }), ({ const Value t144426 = P15_62938; ({ const Value t144427[] = {b_62943}; invoke(t144426, NM(560), SITE(87042), t144427, uint32_t(1)); }); })}; invoke(t144422, NM(276), SITE(87043), t144423, uint32_t(2)); }); });
}
}
(void)({ const Value t144430 = ({ const Value t144428 = P15_62938; ({ const Value t144429[] = {q2_62940}; invoke(t144428, NM(178), SITE(87044), t144429, uint32_t(1)); }); }); set(c2_62941, NM(27), t144430, SITE(87045)); t144430; });
(void)({ const Value t144431 = c2_62941; invoke(t144431, NM(204), SITE(87046), nullptr, uint32_t(0)); });
return undefined;
}
// function 41358
Value w9666(const Call& c) { (void)c;   const Value used_63026 = c.fn->held_()[0];  Value a2_63040 = c[0]; Value b_63041 = c[1]; 
return (({ Value t144764 = f9665(b_63041, used_63026); less(t144764, f9665(a2_63040, used_63026), 0); }) ? b_63041 : a2_63040);
}
// flat3 42053
Value w9722(const Call& c) { (void)c;     Value y_63393 = c[0]; 
return Value(function(w9723, "", 0, {y_63393}, 2));
}
// function 42164
Value w9768(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145817 = ({ const Value t145815 = G.FAMILY_1290; ({ const Value t145816[] = {Value(7.9)}; invoke(t145815, NM(140), SITE(87905), t145816, uint32_t(1)); }); }); add(t145817, get(G.FAMILY_1290, NM(174), SITE(87906))); });
}
// function 42220
Value w9776(const Call& c) { (void)c;   const Value c2_63481 = c.fn->held_()[0]; const Value B14_63470 = c.fn->held_()[1];  const Value t145916 = listOf(c[0]); Value x_63502 = element(t145916, 0.0); Value y2_63503 = element(t145916, 1.0); Value n3_63504 = c[1]; 
return ({ const Value t145917 = c2_63481; const Value t145918 = element(t145917, (truthy(n3_63504) ? TX(257) : TX(258))); ({ const Value t145919[] = {({ const Value t145920 = B14_63470; ({ const Value t145921[] = {x_63502}; invoke(t145920, NM(477), SITE(87969), t145921, uint32_t(1)); }); }), ({ const Value t145922 = B14_63470; ({ const Value t145923[] = {y2_63503}; invoke(t145922, NM(560), SITE(87970), t145923, uint32_t(1)); }); })}; call(t145918, t145917, t145919, uint32_t(2)); }); });
}
// function 42416
Value w9805(const Call& c) { (void)c;     Value y_63660 = c[0]; 
return listed({listed({Value((-5.4)), y_63660}), listed({Value(5.4), y_63660})});
}
// saw 46125
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65536 = c[0]; Value r4_65537 = c[1]; Value s2_65538 = c[2]; 
double n3_65539 = (4.0 + double(i32((num(({ const Value t151970[] = {Value(2.0)}; call(r4_65537, undefined, t151970, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_65540 = 9.0; double a2_65541 = (((-n3_65539) * w_65540) / 2.0); Value q2_65542 = ({ Value t151972 = G.BRICKS_1395; element(t151972, double(i32((num(({ const Value t151971[] = {Value(3.0)}; call(r4_65537, undefined, t151971, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_65543 = 0.0;
for (; (e_65543 < n3_65539); (e_65543 = (e_65543 + 1.0))) {
{
(void)({ const Value t151974 = P15_65536; ({ const Value t151975[] = {listed({listed({Value((a2_65541 + (e_65543 * w_65540))), Value((-1.0))}), listed({Value((a2_65541 + (e_65543 * w_65540))), Value(11.0)}), listed({Value((a2_65541 + ((e_65543 + 1.0) * w_65540))), Value(7.0)}), listed({Value((a2_65541 + ((e_65543 + 1.0) * w_65540))), Value((-1.0))})}), q2_65542}; invoke(t151974, NM(562), SITE(91948), t151975, uint32_t(2)); }); });
(void)({ const Value t151976 = P15_65536; ({ const Value t151977[] = {Value(((a2_65541 + (e_65543 * w_65540)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_65538, Value(e_65543)), made(SHAPE(513), {Value(1.0)})}; invoke(t151976, NM(569), SITE(91949), t151977, uint32_t(10)); }); });
}
} }
if (less(({ const Value t151978[] = {Value(4.0)}; call(r4_65537, undefined, t151978, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t151979 = P15_65536; ({ const Value t151980[] = {Value((a2_65541 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t151981[] = {Value(5.0)}; call(r4_65537, undefined, t151981, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t151979, NM(570), SITE(91950), t151980, uint32_t(6)); }); });
if (less(({ const Value t151982[] = {Value(6.0)}; call(r4_65537, undefined, t151982, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151983 = P15_65536; ({ const Value t151984[] = {Value((a2_65541 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t151985[] = {Value(5.0)}; call(r4_65537, undefined, t151985, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t151983, NM(573), SITE(91951), t151984, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 46992
Value w10142(const Call& c) { (void)c;     Value e_65841 = c[0]; 
return Value((less(get(e_65841, NM(614), SITE(92318)), Value(250.0), 1) && less(get(e_65841, NM(614), SITE(92319)), Value(285.0), 0)));
}
// function 47799
Value w10203(const Call& c) { (void)c;     Value a2_66194 = c[0]; 
return listed({listed({a2_66194, Value(2.9)}), listed({a2_66194, Value(3.9)})});
}
// songthaew 49781
Value w10302(const Call& c) { (void)c;      
return ({ const Value t154181 = listed({listed({Value((-2.28)), Value((-50.0)), Value(1.0)}), listed({Value((-1.82)), Value(50.0), Value(2.0)}), listed({Value((-1.3)), Value((-50.0)), Value(3.0)}), listed({Value((-0.88)), Value(50.0), Value(4.0)})}); ({ const Value t154182[] = {Value(function(w10303, "", 1, {}, 2))}; invoke(t154181, NM(16), SITE(93280), t154182, uint32_t(1)); }); });
}
// function 49781
Value w10303(const Call& c) { Globals& G = *now_; (void)c;     const Value t154183 = listOf(c[0]); Value x_66563 = element(t154183, 0.0); Value z_66564 = element(t154183, 1.0); Value n3_66565 = element(t154183, 2.0); 
return listed({({ const Value t154184[] = {get(({ const Value t154185[] = {Value(0.0), Value(double(i32(num(n3_66565)) & i32(1.0)))}; call(G.sits_1557, undefined, t154185, uint32_t(2)); }), NM(800), SITE(93281)), x_66563, Value(1.6)}; call(G.placed2_1558, undefined, t154184, uint32_t(3)); }), z_66564, n3_66565});
}
// function 51587
Value w10427(const Call& c) { (void)c;   const Value T6_67003 = c.fn->held_()[0];  Value a2_67015 = c[0]; Value b_67016 = c[1]; 
return Value(({ double t155390 = ({ double t155388 = ({ double t155387 = (truthy(get(a2_67015, NM(822), SITE(94402))) ? 0.0 : 10000.0); (t155387 + std::fabs(({ Value t155386 = get(a2_67015, NM(103), SITE(94403)); (num(t155386) - num(get(T6_67003, NM(103), SITE(94404)))); }))); }); (t155388 - (truthy(get(b_67016, NM(822), SITE(94405))) ? 0.0 : 10000.0)); }); (t155390 - std::fabs(({ Value t155389 = get(b_67016, NM(103), SITE(94406)); (num(t155389) - num(get(T6_67003, NM(103), SITE(94407)))); }))); }));
}
// alone 52634
Value w10529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67569 = c[0]; Value f3_67570 = c[1]; 
Value was_67571 = get(self, NM(382), SITE(95728));
(void)({ const Value t156662 = (less(get(q2_67569, NM(370), SITE(95729)), Value(0.0), 1) ? q2_67569 : was_67571); set(self, NM(382), t156662, SITE(95730)); t156662; });
Value r4_67572 = call(f3_67570, undefined, nullptr, uint32_t(0));
(void)({ const Value t156663 = was_67571; set(self, NM(382), t156663, SITE(95731)); t156663; });
return r4_67572;
}
// beside 53990
Value w10627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68217 = c[0]; Value at0_68218 = c[1]; 
Value T6_68219 = get(self, NM(790), SITE(97790)); Value w_68220 = add(({ const Value t158652[] = {o_68217}; call(G.halfOf_1700, undefined, t158652, uint32_t(1)); }), Value(0.03)); Value near15_68221 = Value(function(w10628, "near15", 1, {w_68220, self}, 2));
if ((({ Value t158653 = get(self, NM(12), SITE(97791)); less(t158653, Value((G.GONE_1727 + 1.0)), 2); }) || ({ double t158659 = std::fabs(({ Value t158654 = get(T6_68219, NM(103), SITE(97792)); (num(t158654) - num(get(o_68217, NM(103), SITE(97793)))); })); (t158659 > ({ double t158658 = ((num(({ Value t158655 = get(T6_68219, NM(85), SITE(97794)); add(t158655, get(o_68217, NM(85), SITE(97795))); })) / 2.0) + 0.3); (t158658 + (({ Value t158657 = get(o_68217, NM(103), SITE(97798)); less(t158657, get(T6_68219, NM(103), SITE(97799)), 0); }) ? (Jmax(0.0, ({ Value t158656 = get(o_68217, NM(296), SITE(97796)); (num(t158656) - num(get(T6_68219, NM(296), SITE(97797)))); })) * 0.5) : 0.0)); })); }))) {
return Value(false);
}
Value n3_68222 = ({ const Value t158660[] = {get(o_68217, NM(81), SITE(97800))}; call(near15_68221, undefined, t158660, uint32_t(1)); });
if (((less(get(T6_68219, NM(296), SITE(97801)), Value((-0.3)), 0) && less(get(o_68217, NM(296), SITE(97802)), Value(3.0), 0)) && less(n3_68222, Value((-0.4)), 1))) {
return Value(true);
}
return Value((less(n3_68222, Value(0.0), 1) && less(n3_68222, ({ const Value t158661[] = {at0_68218}; call(near15_68221, undefined, t158661, uint32_t(1)); }), 1)));
}
// function 55261
Value w10716(const Call& c) { (void)c;   const Value o_68669 = c.fn->held_()[0]; const Value q2_68672 = c.fn->held_()[1];  Value x_68737 = c[0]; 
if (truthy(({ const Value t160558 = ({ const Value t160556 = ({ const bool t160554 = (equal(x_68737, o_68669) || ({ Value t160553 = get(x_68737, NM(370), SITE(100137)); !equal(t160553, get(o_68669, NM(370), SITE(100138))); })); t160554 ? Value(t160554) : get(x_68737, NM(780), SITE(100139)); }); truthy(t160556) ? t160556 : Value(({ Value t160555 = get(x_68737, NM(296), SITE(100140)); less(t160555, add(get(o_68669, NM(296), SITE(100141)), Value(2.0)), 0); })); }); truthy(t160558) ? t160558 : Value(less((less(get(x_68737, NM(370), SITE(100145)), Value(0.0), 1) ? get(x_68737, NM(81), SITE(100142)) : ({ Value t160557 = get(x_68737, NM(81), SITE(100143)); add(t160557, get(q2_68672, NM(302), SITE(100144))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_68738 = ({ double t160562 = ({ double t160560 = ({ Value t160559 = get(o_68669, NM(103), SITE(100146)); (num(t160559) - num(get(x_68737, NM(103), SITE(100147)))); }); (t160560 * num(get(o_68669, NM(370), SITE(100148)))); }); (t160562 - (num(({ Value t160561 = get(o_68669, NM(85), SITE(100149)); add(t160561, get(x_68737, NM(85), SITE(100150))); })) / 2.0)); });
return Value(((g_68738 > (-1.0)) && ((g_68738 / ({ Value t160563 = get(x_68737, NM(296), SITE(100151)); (num(t160563) - num(get(o_68669, NM(296), SITE(100152)))); })) < 3.2)));
}
// backache 56594
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value t_69492 = c[0]; 
Value a2_69493 = ({ const Value t162042[] = {t_69492, Value(0.1), Value(0.8)}; call(G.ease3_1852, undefined, t162042, uint32_t(3)); });
return made(SHAPE(1700), {Value((num(({ const Value t162043[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t162044[] = {Value((num(t_69492) * 1.4))}; call(G.sin3_1842, undefined, t162044, uint32_t(1)); })))))}; call(G.mix6_1851, undefined, t162043, uint32_t(3)); })) * num(a2_69493))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// shake 56705
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value t_69566 = c[0]; 
return made(SHAPE(714), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t162165[] = {Value((num(t_69566) * 9.0))}; call(G.sin3_1842, undefined, t162165, uint32_t(1)); })))))}), G.E_1856, Value(0.05)});
}
// weld 56759
Value w10982(const Call& c) { Globals& G = *now_; (void)c;     Value t_69606 = c[0]; 
return made(SHAPE(1704), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t162234[] = {Value((num(t_69606) * 21.0))}; call(G.sin3_1842, undefined, t162234, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// function 62926
Value w11263(const Call& c) { Globals& G = *now_; (void)c;   const Value x_70774 = c.fn->held_()[0]; const Value len3_70758 = c.fn->held_()[1]; const Value lane3_70757 = c.fn->held_()[2]; const bool rest5_70763 = truthy(c.fn->held_()[3]);  const Value t165248 = listOf(c[0]); Value s2_70775 = element(t165248, 0.0); Value n3_70776 = element(t165248, 1.0); Value t165249 = element(t165248, 2.0); if (t165249.undef()) t165249 = Value(0.0); Value in__70777 = t165249; 
return Value((less(s2_70775, x_70774, 1) ? ({ double t165253 = (num(s2_70775) - num(x_70774)); (t165253 >= (({ double t165252 = (num(add(n3_70776, len3_70758)) / 2.0); (t165252 + ({ double t165251 = G.KEEP6_2002; Jmax(Jmax(t165251, num(add(({ const Value t165250[] = {len3_70758}; call(G.need_2027, undefined, t165250, uint32_t(1)); }), Value(0.15)))), num(in__70777)); })); }) - 0.01)); }) : (({ double t165258 = (num(x_70774) - num(s2_70775)); (t165258 >= ({ double t165257 = (num(add(n3_70776, len3_70758)) / 2.0); (t165257 + ({ Value t165256 = ({ const Value t165254[] = {len3_70758}; call(G.into_2025, undefined, t165254, uint32_t(1)); }); Jmax(num(t165256), num(add(({ const Value t165255[] = {n3_70776}; call(G.need_2027, undefined, t165255, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_70757, TX(1561)) || rest5_70763) || less(len3_70758, Value(5.6), 0)))));
}
// function 63781
Value w11333(const Call& c) { (void)c;     Value a2_71050 = c[0]; 
(void)({ const double t166388 = 0.0; set(a2_71050, NM(723), Value(t166388), SITE(104014)); t166388; });
(void)({ const Value t166389 = TX(500); set(a2_71050, NM(361), t166389, SITE(104015)); t166389; });
return undefined;
}
// function 67756
static Sleeper g11371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71138 = c[0]; 
Value a2_71139 = ({ const Value t166677 = S44_71138; ({ const Value t166678[] = {TX(1131)}; invoke(t166677, NM(1129), SITE(104235), t166678, uint32_t(1)); }); }); Value x_71140 = get(S44_71138, NM(7), SITE(104236));
(void)({ const Value t166679 = TX(498); set(a2_71139, NM(84), t166679, SITE(104237)); t166679; });
(void)({ const Value t166680 = TX(1183); set(a2_71139, NM(723), t166680, SITE(104238)); t166680; });
(void)(co_await Each{({ const Value t166681 = a2_71139; ({ const Value t166682[] = {x_71140, get(S44_71138, NM(493), SITE(104239))}; invoke(t166681, NM(1127), SITE(104240), t166682, uint32_t(2)); }); })});
{ double i_71141 = 0.0;
for (; ({ double t166686 = i_71141; less(Value(t166686), ({ const Value t166684 = S44_71138; ({ const Value t166685[] = {Value(3.0), Value(8.0)}; invoke(t166684, NM(126), SITE(104241), t166685, uint32_t(2)); }); }), 0); }); (i_71141 = (i_71141 + 1.0))) {
{
(void)({ const bool t166687 = true; set(a2_71139, NM(400), Value(t166687), SITE(104242)); t166687; });
(void)(co_await Each{({ const Value t166688 = a2_71139; ({ const Value t166689[] = {add(x_71140, ({ const Value t166690 = S44_71138; ({ const Value t166691[] = {Value((-1.8)), Value(1.8)}; invoke(t166690, NM(126), SITE(104243), t166691, uint32_t(2)); }); })), get(S44_71138, NM(493), SITE(104244)), made(SHAPE(292), {Value(0.7), Value(true)})}; invoke(t166688, NM(1127), SITE(104245), t166689, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t166692 = a2_71139; ({ const Value t166693[] = {({ const Value t166694 = S44_71138; ({ const Value t166695[] = {TX(1183), TX(1183), TX(497)}; invoke(t166694, NM(1128), SITE(104246), t166695, uint32_t(3)); }); }), ({ const Value t166696 = S44_71138; ({ const Value t166697[] = {Value(2.0), Value(6.0)}; invoke(t166696, NM(126), SITE(104247), t166697, uint32_t(2)); }); })}; invoke(t166692, NM(1131), SITE(104248), t166693, uint32_t(2)); }); })});
if (truthy(({ const Value t166698 = S44_71138; ({ const Value t166699[] = {Value(0.15)}; invoke(t166698, NM(124), SITE(104249), t166699, uint32_t(1)); }); }))) {
{
(void)({ const Value t166700 = a2_71139; ({ const Value t166701[] = {(truthy(get(a2_71139, NM(454), SITE(104250))) ? TX(1488) : TX(1180)), Value((-20.0))}; invoke(t166700, NM(1173), SITE(104251), t166701, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t166702 = S44_71138; ({ const Value t166703[] = {Value(0.3)}; invoke(t166702, NM(124), SITE(104252), t166703, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166704 = a2_71139; ({ const Value t166705[] = {TX(1379), Value(4.0)}; invoke(t166704, NM(1131), SITE(104253), t166705, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166706 = a2_71139; ({ const Value t166707[] = {TX(1382), Value(2.0)}; invoke(t166706, NM(1131), SITE(104254), t166707, uint32_t(2)); }); })});
}
}
(void)({ const Value t166708 = ({ 0.0; undefined; }); set(a2_71139, NM(84), t166708, SITE(104255)); t166708; });
(void)({ const double t166709 = 0.0; set(a2_71139, NM(723), Value(t166709), SITE(104256)); t166709; });
(void)(co_await Each{({ const Value t166710 = a2_71139; invoke(t166710, NM(143), SITE(104257), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 69709
Value w11492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105990)), NM(219), SITE(105991));
}
// x 69881
Value w11521(const Call& c) { (void)c;   const Value g_71620 = c.fn->held_()[0]; const Value L5_71621 = c.fn->held_()[1];   
return Value(({ Value t169312 = get(g_71620, NM(103), SITE(106193)); (num(t169312) - num(get(get(L5_71621, NM(1136), SITE(106194)), NM(103), SITE(106195)))); }));
}
// z 69883
Value w11522(const Call& c) { (void)c;   const Value g_71620 = c.fn->held_()[0];   
return Value(f11520(g_71620));
}
// function 70478
Value w11630(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71970 = c.fn->held_()[0];  Value q2_71972 = c[0]; 
return ({ const Value t170386 = K2_71970; ({ const Value t170387[] = {({ const Value t170388 = K2_71970; ({ const Value t170389[] = {({ const Value t170390[] = {q2_71972}; call(G.hx4_2195, undefined, t170390, uint32_t(1)); })}; invoke(t170388, NM(1082), SITE(107224), t170389, uint32_t(1)); }); })}; invoke(t170386, NM(555), SITE(107225), t170387, uint32_t(1)); }); });
}
// ball 70731
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72240 = c[0]; Value a2_72241 = c[1]; Value x_72242 = c[2]; Value y_72243 = c[3]; Value m3_72244 = c[4]; Value t_72245 = c[5]; Value line10_72246 = c[6]; 
return ({ const Value t170729 = ({ const Value t170728[] = {K2_72240, a2_72241, x_72242, y_72243, m3_72244, line10_72246}; call(G.pen2_2212, undefined, t170728, uint32_t(6)); }); ({ const Value t170730[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t170731[] = {({ const Value t170732 = get(a2_72241, NM(512), SITE(107390)); truthy(t170732) ? t170732 : TX(519); })}; call(t_72245, undefined, t170731, uint32_t(1)); })}; invoke(t170729, NM(349), SITE(107391), t170730, uint32_t(4)); }); });
}
// draw 71084
Value w11719(const Call& c) { (void)c;   const Value K2_72580 = c.fn->held_()[0]; const Value g_72581 = c.fn->held_()[1];   
return f1922(K2_72580, g_72581);
}
// function 72192
Value w11749(const Call& c) { (void)c;     Value a2_72736 = c[0]; Value q2_72737 = c[1]; 
return add(a2_72736, element(q2_72737, 1.0));
}
// blown 72550
Value w11766(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_7569;
}
// SIZE 72573
Value w11784(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_2402;
}
// function 73131
Value w11876(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_73187 = c.fn->held_()[0]; const Value ph_73182 = c.fn->held_()[1]; const Value l_73184 = c.fn->held_()[2];  Value x_73189 = c[0]; Value y_73190 = c[1]; 
Value m3_73191 = ({ const Value t172702[] = {add(Value((num(x_73189) * 0.1)), q0_73187), Value(({ double t172703 = (num(y_73190) * 0.1); (t172703 + (num(ph_73182) * 0.008)); }))}; call(G.fb_2264, undefined, t172702, uint32_t(2)); }); Value m22_73192 = ({ const Value t172704[] = {Value((num(x_73189) * 0.5)), add(Value((num(y_73190) * 0.5)), q0_73187)}; call(G.fb_2264, undefined, t172704, uint32_t(2)); });
double a2_73193 = 0.0;
for (Walk t172705(l_73184); t172705.next();) { const Value t172706 = listOf(t172705.now()); Value cx_73194 = element(t172706, 0.0); Value cy_73195 = element(t172706, 1.0); Value L5_73196 = element(t172706, 2.0); Value w_73197 = element(t172706, 3.0); Value an2_73198 = element(t172706, 4.0); Value bow4_73199 = element(t172706, 5.0); Value k_73200 = element(t172706, 6.0); Value s2_73201 = element(t172706, 7.0); Value fan2_73202 = element(t172706, 8.0);
{
double dx_73203 = (num(x_73189) - num(cx_73194)); double dy_73204 = (num(y_73190) - num(cy_73195)); double c2_73205 = std::cos(num(an2_73198)); double q2_73206 = std::sin(num(an2_73198)); double u_73207 = (((dx_73203 * c2_73205) + (dy_73204 * q2_73206)) / num(L5_73196));
if (((u_73207 < (-1.2)) || (u_73207 > 1.2))) {
continue;
}
double v_73208 = ({ double t172708 = ({ double t172707 = ((((-dx_73203) * q2_73206) + (dy_73204 * c2_73205)) - (((num(bow4_73199) * num(w_73197)) * 1.6) * ((u_73207 * u_73207) - 0.3))); (t172707 + (0.05 * num(m3_73191))); }); (t172708 / (num(w_73197) * (1.0 + (num(fan2_73202) * u_73207)))); });
if (((v_73208 < (-2.4)) || (v_73208 > 2.4))) {
continue;
}
Value th2_73209 = ({ const Value t172709[] = {add(Value((u_73207 * 0.055)), s2_73201), Value(((v_73208 * 0.16) + (num(s2_73201) * 0.7)))}; call(G.fb_2264, undefined, t172709, uint32_t(2)); }); Value t2_73210 = ({ const Value t172710[] = {Value(((u_73207 * 0.08) - num(s2_73201))), Value(((v_73208 * 0.46) + (0.012 * num(m22_73192))))}; call(G.fb_2264, undefined, t172710, uint32_t(2)); }); Value t3_73211 = ({ const Value t172711[] = {add(Value((u_73207 * 0.13)), s2_73201), Value(((v_73208 * 1.05) + (0.02 * num(m22_73192))))}; call(G.fb_2264, undefined, t172711, uint32_t(2)); }); double e_73212 = (std::exp((((-v_73208) * v_73208) * 1.3)) * (1.0 - num(({ const Value t172712[] = {Value(({ double t172713 = (std::fabs(u_73207) + (0.5 * num(th2_73209))); (t172713 + (0.35 * num(m22_73192))); })), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t172712, uint32_t(3)); }))));
(void)(a2_73193 = ({ double t172719 = a2_73193; (t172719 + ({ double t172718 = (e_73212 * num(k_73200)); (t172718 * num(({ const Value t172714[] = {Value(({ double t172717 = ({ double t172716 = ({ double t172715 = (0.3 + (1.15 * num(th2_73209))); (t172715 + (0.85 * num(t2_73210))); }); (t172716 + (0.5 * num(t3_73211))); }); (t172717 + (0.35 * num(m22_73192))); }))}; call(G.clamp4_264, undefined, t172714, uint32_t(1)); }))); })); }));
}
}
(void)(a2_73193 = (1.0 - std::exp(((-1.7) * a2_73193))));
(void)(G.A_2266 = Value(a2_73193));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.22 * (1.0 - a2_73193))));
return undefined;
}
// wipe2 73415
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73493 = c[0]; 
(void)(G.held2_2286 = Value(({ Value t173029 = G.held2_2286; (num(t173029) - num(({ const Value t173028[] = {q2_73493}; call(G.size_2288, undefined, t173028, uint32_t(1)); }))); })));
(void)({ Value t173032 = get(q2_73493, NM(907), SITE(108537)); ({ const double t173031 = ({ const double t173030 = 0.0; set(get(q2_73493, NM(907), SITE(108535)), NM(42), Value(t173030), SITE(108536)); t173030; }); set(t173032, NM(29), Value(t173031), SITE(108538)); t173031; }); });
return undefined;
}
// LANDSCAPE 75588
Value w12017(const Call& c) { (void)c;     Value l_74012 = c[0]; 
return ({ const Value t174828 = ({ Value t174827 = made(SHAPE(1856), {TX(49), TX(49), TX(1796), TX(1796), TX(1796)}); element(t174827, get(l_74012, NM(80), SITE(110289))); }); truthy(t174828) ? t174828 : TX(2688); });
}
// broken 75702
Value w12028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74079 = c[0]; Value col_74080 = c[1]; Value y_74081 = c[2]; 
(void)({ const Value t175014 = c2_74079; invoke(t175014, NM(119), SITE(110482), nullptr, uint32_t(0)); });
(void)({ const Value t175015 = c2_74079; ({ const Value t175016[] = {Value(0.0), y_74081}; invoke(t175015, NM(326), SITE(110483), t175016, uint32_t(2)); }); });
(void)({ const Value t175017 = c2_74079; ({ const Value t175018[] = {Value(0.0), Value((num(y_74081) - 0.8))}; invoke(t175017, NM(276), SITE(110484), t175018, uint32_t(2)); }); });
(void)({ const Value t175019 = c2_74079; ({ const Value t175020[] = {Value(0.0), Value((num(y_74081) - 0.9)), Value(0.08), Value((num(y_74081) - 0.9))}; invoke(t175019, NM(327), SITE(110485), t175020, uint32_t(4)); }); });
(void)({ const Value t175021 = c2_74079; invoke(t175021, NM(291), SITE(110486), nullptr, uint32_t(0)); });
(void)({ const Value t175022 = c2_74079; invoke(t175022, NM(119), SITE(110487), nullptr, uint32_t(0)); });
(void)({ const Value t175023 = c2_74079; ({ const Value t175024[] = {Value(0.0), y_74081}; invoke(t175023, NM(326), SITE(110488), t175024, uint32_t(2)); }); });
(void)({ const Value t175025 = c2_74079; ({ const Value t175026[] = {Value((-0.3)), add(y_74081, Value(0.05)), Value((-0.52)), add(y_74081, Value(0.42))}; invoke(t175025, NM(327), SITE(110489), t175026, uint32_t(4)); }); });
(void)({ const Value t175027 = c2_74079; ({ const Value t175028[] = {Value((-0.34)), add(y_74081, Value(0.3))}; invoke(t175027, NM(276), SITE(110490), t175028, uint32_t(2)); }); });
(void)({ const Value t175029 = c2_74079; ({ const Value t175030[] = {Value((-0.2)), add(y_74081, Value(0.5))}; invoke(t175029, NM(276), SITE(110491), t175030, uint32_t(2)); }); });
(void)({ const Value t175031 = c2_74079; ({ const Value t175032[] = {Value(0.0), add(y_74081, Value(0.28))}; invoke(t175031, NM(276), SITE(110492), t175032, uint32_t(2)); }); });
(void)({ const Value t175033 = c2_74079; ({ const Value t175034[] = {Value(0.2), add(y_74081, Value(0.5))}; invoke(t175033, NM(276), SITE(110493), t175034, uint32_t(2)); }); });
(void)({ const Value t175035 = c2_74079; ({ const Value t175036[] = {Value(0.34), add(y_74081, Value(0.3))}; invoke(t175035, NM(276), SITE(110494), t175036, uint32_t(2)); }); });
(void)({ const Value t175037 = c2_74079; ({ const Value t175038[] = {Value(0.52), add(y_74081, Value(0.42))}; invoke(t175037, NM(276), SITE(110495), t175038, uint32_t(2)); }); });
(void)({ const Value t175039 = c2_74079; ({ const Value t175040[] = {Value(0.3), add(y_74081, Value(0.05)), Value(0.0), y_74081}; invoke(t175039, NM(327), SITE(110496), t175040, uint32_t(4)); }); });
(void)({ const Value t175041 = c2_74079; invoke(t175041, NM(277), SITE(110497), nullptr, uint32_t(0)); });
(void)({ const Value t175042 = col_74080; set(c2_74079, NM(27), t175042, SITE(110498)); t175042; });
(void)({ const Value t175043 = c2_74079; invoke(t175043, NM(204), SITE(110499), nullptr, uint32_t(0)); });
(void)({ const Value t175044 = c2_74079; invoke(t175044, NM(291), SITE(110500), nullptr, uint32_t(0)); });
return undefined;
}
// herd 76286
Value w12067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74271 = c[0]; 
Value q2_74272 = ({ const Value t175881 = get(self, NM(806), SITE(111072)); truthy(t175881) ? t175881 : ({ const Value t175879 = self; ({ const Value t175880[] = {o_74271}; invoke(t175879, NM(777), SITE(111073), t175880, uint32_t(1)); }); }); });
return made(SHAPE(1862), {({ const Value t175882[] = {Value(({ Value t175886 = ({ const Value t175883[] = {get(q2_74272, NM(268), SITE(111074)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t175883, uint32_t(3)); }); Jmax(num(t175886), (0.9 * num(({ const Value t175884[] = {({ Value t175885 = get(q2_74272, NM(489), SITE(111075)); add(t175885, get(q2_74272, NM(561), SITE(111076))); }), Value(0.35), Value(0.75)}; call(G.ease_267, undefined, t175884, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t175882, uint32_t(1)); }), Value((less(get(o_74271, NM(578), SITE(111077)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// things 76731
Value w12107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74551 = c[0]; 
if (truthy(get(self, NM(1390), SITE(111641)))) {
{
(void)({ const bool t176507 = false; set(self, NM(1390), Value(t176507), SITE(111642)); t176507; });
Value W9_74552 = get(self, NM(110), SITE(111643));
(void)({ const Value t176508 = W9_74552; ({ const Value t176509[] = {K2_74551, get(self, NM(2637), SITE(111644))}; invoke(t176508, NM(681), SITE(111645), t176509, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_74552, NM(1449), SITE(111646)), SITE(111647)))) {
(void)({ const Value t176512 = ({ const Value t176511 = get(K2_74551, NM(104), SITE(111650)); Value t176510 = get(t176511, NM(1449), SITE(111648)); if (!truthy(t176510)) { t176510 = Value(array()); set(t176511, NM(1449), t176510, SITE(111649)); } t176510; }); ({ Arr* t176513 = array(1); spread(t176513, ({ const Value t176514 = get(W9_74552, NM(1449), SITE(111651)); ({ const Value t176515[] = {Value(0.0)}; invoke(t176514, NM(526), SITE(111652), t176515, uint32_t(1)); }); })); const Value t176513r = invoke(t176512, NM(2), SITE(111653), t176513->a, uint32_t(t176513->n)); keep(t176513); t176513r; }); });
}
}
}
return ({ const Value t176516 = get(self, NM(110), SITE(111654)); ({ const Value t176517[] = {K2_74551}; invoke(t176516, NM(1477), SITE(111655), t176517, uint32_t(1)); }); });
}
// function 78355
Value w12273(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75728 = c.fn->held_()[0]; const Value r4_75725 = c.fn->held_()[1];  Value p2_75729 = c[0]; 
if (equal(n3_75728, Value(0.0))) {
(void)({ const Value t178892 = p2_75729; ({ const Value t178893[] = {({ const Value t178894[] = {r4_75725}; call(G.hex4_2477, undefined, t178894, uint32_t(1)); }), TX(1864), G.INK5_2470, Value(0.003)}; invoke(t178892, NM(124), SITE(113376), t178893, uint32_t(4)); }); });
}
if (equal(n3_75728, Value(1.0))) {
{
(void)({ const Value t178895 = p2_75729; ({ const Value t178896[] = {Value(0.0), Value(0.0), r4_75725, TX(1839), G.INK5_2470, Value(0.003)}; invoke(t178895, NM(171), SITE(113377), t178896, uint32_t(6)); }); });
(void)({ const Value t178897 = p2_75729; ({ const Value t178898[] = {({ const Value t178899[] = {Value((num(r4_75725) * 0.48))}; call(G.hex4_2477, undefined, t178899, uint32_t(1)); }), TX(4654), Value(0.0)}; invoke(t178897, NM(124), SITE(113378), t178898, uint32_t(3)); }); });
}
}
if (equal(n3_75728, Value(2.0))) {
{
(void)({ const Value t178900 = p2_75729; ({ const Value t178901[] = {Value(0.0), Value(0.0), r4_75725, TX(1863), G.INK5_2470, Value(0.003)}; invoke(t178900, NM(171), SITE(113379), t178901, uint32_t(6)); }); });
(void)({ const Value t178902 = p2_75729; ({ const Value t178903[] = {listed({listed({Value(((-num(r4_75725)) * 0.7)), Value(((-num(r4_75725)) * 0.3))}), listed({Value((num(r4_75725) * 0.7)), Value((num(r4_75725) * 0.3))})}), TX(4657), Value((num(r4_75725) * 0.34))}; invoke(t178902, NM(117), SITE(113380), t178903, uint32_t(3)); }); });
}
}
if (equal(n3_75728, Value(3.0))) {
{
(void)({ const Value t178904 = p2_75729; ({ const Value t178905[] = {Value(0.0), Value(0.0), Value((num(r4_75725) * 0.6)), TX(4655), G.INK5_2470, Value(0.003)}; invoke(t178904, NM(171), SITE(113381), t178905, uint32_t(6)); }); });
for (Walk t178906(listed({Value((-1.0)), Value(1.0)})); t178906.next();) { Value d_75730 = t178906.now();
(void)({ const Value t178907 = p2_75729; ({ const Value t178908[] = {Value(((num(d_75730) * num(r4_75725)) * 1.12)), Value((num(r4_75725) * 0.3)), Value((num(r4_75725) * 0.7)), Value((num(r4_75725) * 0.45)), TX(4656), G.INK5_2470, Value(0.003)}; invoke(t178907, NM(549), SITE(113382), t178908, uint32_t(7)); }); });
}
}
}
return undefined;
}
// C7 78578
Value f12299(Value a2_75812, Value b_75813, bool late3_75809) { 
return (late3_75809 ? b_75813 : a2_75812);
}
// r4 78853
Value f12332(double e_75919, Value s2_75912) { Globals& G = *now_; 
return ({ const Value t179272[] = {s2_75912, Value(e_75919)}; call(G.hash_268, undefined, t179272, uint32_t(2)); });
}
// function 78878
Value w12335(const Call& c) { (void)c;     Value l_75940 = c[0]; 
return ({ const Value t179301 = ({ const Value t179299 = l_75940; ({ const Value t179300[] = {Value(function(w12336, "", 1, {}, 2))}; invoke(t179299, NM(70), SITE(113578), t179300, uint32_t(1)); }); }); ({ const Value t179302[] = {Value(function(w12337, "", 1, {}, 2))}; invoke(t179301, NM(16), SITE(113579), t179302, uint32_t(1)); }); });
}
// lab 80311
Value w12403(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76346 = c[0]; 
Value r4_76347 = ({ const Value t180021[] = {element(c2_76346, 0.0)}; call(G.lin1_2562, undefined, t180021, uint32_t(1)); }); Value g_76348 = ({ const Value t180022[] = {element(c2_76346, 1.0)}; call(G.lin1_2562, undefined, t180022, uint32_t(1)); }); Value b_76349 = ({ const Value t180023[] = {element(c2_76346, 2.0)}; call(G.lin1_2562, undefined, t180023, uint32_t(1)); }); double l_76350 = Jcbrt(({ double t180025 = ({ double t180024 = (0.4122214708 * num(r4_76347)); (t180024 + (0.5363325363 * num(g_76348))); }); (t180025 + (0.0514459929 * num(b_76349))); })); double m3_76351 = Jcbrt(({ double t180027 = ({ double t180026 = (0.2119034982 * num(r4_76347)); (t180026 + (0.6806995451 * num(g_76348))); }); (t180027 + (0.1073969566 * num(b_76349))); })); double s2_76352 = Jcbrt(({ double t180029 = ({ double t180028 = (0.0883024619 * num(r4_76347)); (t180028 + (0.2817188376 * num(g_76348))); }); (t180029 + (0.6299787005 * num(b_76349))); }));
return listed({Value((((0.2104542553 * l_76350) + (0.793617785 * m3_76351)) - (0.0040720468 * s2_76352))), Value((((1.9779984951 * l_76350) - (2.428592205 * m3_76351)) + (0.4505937099 * s2_76352))), Value((((0.0259040371 * l_76350) + (0.7827717662 * m3_76351)) - (0.808675766 * s2_76352)))});
}
// M7 81312
Value f12455(double k_76606, double sg_76599, Value e_76604) { 
return add(add(Value((1730.0 + sg_76599)), e_76604), Value(k_76606));
}
// r 86976
Value w12545(const Call& c) { (void)c;   const Value T6_77189 = c.fn->held_()[0]; const Value e_77190 = c.fn->held_()[1];  Value n3_77192 = c[0]; 
return (equal(n3_77192, Value(3.0)) ? ({ Value t181817 = ({ const Value t181815 = T6_77189; ({ const Value t181816[] = {Value(3.0)}; invoke(t181815, NM(61), SITE(115142), t181816, uint32_t(1)); }); }); add(t181817, Value((num(e_77190) * 0.5))); }) : ({ const Value t181818 = T6_77189; ({ const Value t181819[] = {n3_77192}; invoke(t181818, NM(61), SITE(115143), t181819, uint32_t(1)); }); }));
}
// r4 88287
Value f12688(Value n3_78033, Value o_78022) { Globals& G = *now_; 
return ({ const Value t184009[] = {get(o_78022, NM(492), SITE(116498)), n3_78033}; call(G.hash_268, undefined, t184009, uint32_t(2)); });
}
Value w12688(const Call& c) { (void)c; const Value o_78022 = c.fn->held_()[0]; return Value(f12688(c[0], o_78022)); }
// P23 89554
Value w12807(const Call& c) { (void)c;     Value t_78498 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78498 : ({ const Value t184965[] = {t_78498}; construct(global(NM(274), SITE(117111)), t184965, uint32_t(1)); }));
}
// box 89628
Value w12823(const Call& c) { (void)c; Value self = c.self;    Value a2_78537 = c[0]; Value b_78538 = c[1]; Value w_78539 = c[2]; Value h4_78540 = c[3]; Value f3_78541 = c[4]; Value s2_78542 = c[5]; 
(void)({ const Value t185032 = self; ({ const Value t185033[] = {listed({listed({a2_78537, b_78538}), listed({add(a2_78537, w_78539), b_78538}), listed({add(a2_78537, w_78539), add(b_78538, h4_78540)}), listed({a2_78537, add(b_78538, h4_78540)})}), f3_78541, s2_78542}; invoke(t185032, NM(562), SITE(117153), t185033, uint32_t(3)); }); });
return undefined;
}
// dusk2 89973
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78741 = c[0]; 
double e_78742 = (num(get(get(get(K2_78741, NM(602), SITE(117261)), NM(575), SITE(117262)), NM(605), SITE(117263))) / 0.01745);
return Value(({ double t185330 = ({ Value t185329 = ({ const Value t185327[] = {Value(e_78742), Value((-2.5)), Value(1.0)}; call(G.ease_267, undefined, t185327, uint32_t(3)); }); (num(t185329) * (1.0 - num(({ const Value t185328[] = {Value(e_78742), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t185328, uint32_t(3)); })))); }); (t185330 * (1.0 - (num(get(get(K2_78741, NM(501), SITE(117264)), NM(533), SITE(117265))) * 0.8))); }));
}
// bigboards 90750
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79046 = c[0]; Value i_79047 = c[1]; Value T6_79048 = c[2]; 
const Value t186506 = T6_79048; needObject(t186506); Value r4_79049 = get(t186506, NM(61), SITE(117967)); Value P15_79050 = ({ const Value t186507[] = {K2_79046, get(T6_79048, NM(477), SITE(117968)), add(get(T6_79048, NM(8), SITE(117969)), Value(1.0)), get(T6_79048, NM(302), SITE(117970)), get(T6_79048, NM(49), SITE(117971))}; call(G.pen4_2825, undefined, t186507, uint32_t(5)); }); Value mat5_79051 = ({ const Value t186508[] = {K2_79046}; call(G.near5_2823, undefined, t186508, uint32_t(1)); }); Value l_79052 = get(get(get(get(K2_79046, NM(500), SITE(117972)), NM(104), SITE(117973)), NM(1559), SITE(117974)), NM(3283), SITE(117975));
(void)({ const double t186509 = 1.0; set(get(K2_79046, NM(186), SITE(117976)), NM(290), Value(t186509), SITE(117977)); t186509; });
{ double j_79053 = 0.0;
for (; (j_79053 < 3.0); (j_79053 = (j_79053 + 1.0))) {
{
double a2_79054 = ((-30.0) + (j_79053 * 28.0)); Value col_79055 = ({ Value t186512 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t186512, double(i32((num(({ const Value t186511[] = {Value(j_79053)}; call(r4_79049, undefined, t186511, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_79056 = less(({ Value t186513 = element(col_79055, 0.0); add(t186513, element(col_79055, 1.0)); }), Value(330.0), 1); Value t_79057 = element(l_79052, ({ Value t186515 = ({ Value t186514 = get(i_79047, NM(492), SITE(117978)); add(t186514, Value((j_79053 * 3.0))); }); Jmod(num(t186515), num(lengthOf(l_79052, SITE(117979)))); })); bool old3_79058 = less(({ const Value t186516[] = {Value((10.0 + j_79053))}; call(r4_79049, undefined, t186516, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t186517 = P15_79050; ({ const Value t186518[] = {listed({listed({listed({Value((a2_79054 - 4.0)), Value(0.0)}), listed({Value((a2_79054 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_79054 + 4.0)), Value(0.0)}), listed({Value((a2_79054 + 4.0)), Value(3.0)})})}), ({ const Value t186519[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_79051, undefined, t186519, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T6_79048, NM(302), SITE(117980))))))}; invoke(t186517, NM(210), SITE(117981), t186518, uint32_t(3)); }); });
(void)({ const Value t186520 = P15_79050; ({ const Value t186521[] = {Value((a2_79054 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t186522[] = {(old3_79058 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_79055)}; call(mat5_79051, undefined, t186522, uint32_t(1)); })}; invoke(t186520, NM(476), SITE(117982), t186521, uint32_t(5)); }); });
if (old3_79058) {
{
(void)({ const Value t186523 = P15_79050; ({ const Value t186524[] = {listed({listed({Value((a2_79054 - 8.0)), Value(3.0)}), listed({Value((a2_79054 - 8.0)), Value(6.0)}), listed({Value((a2_79054 - 5.0)), Value(5.2)}), listed({Value((a2_79054 - 4.4)), Value(3.0)})}), ({ const Value t186525[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_79051, undefined, t186525, uint32_t(1)); }), Value(false)}; invoke(t186523, NM(562), SITE(117983), t186524, uint32_t(3)); }); });
(void)({ const Value t186526 = P15_79050; ({ const Value t186527[] = {TX(12522), Value(a2_79054), Value(5.1), Value(1.3), ({ const Value t186528 = K2_79046; ({ const Value t186529[] = {G.BLACK9_2820, Value(0.4)}; invoke(t186528, NM(555), SITE(117984), t186529, uint32_t(2)); }); })}; invoke(t186526, NM(39), SITE(117985), t186527, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t186530 = P15_79050; ({ const Value t186531[] = {t_79057, Value(a2_79054), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_79057, SITE(117986)))))), ({ const Value t186532 = K2_79046; ({ const Value t186533[] = {(lightc_79056 ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.9)}; invoke(t186532, NM(555), SITE(117987), t186533, uint32_t(2)); }); })}; invoke(t186530, NM(39), SITE(117988), t186531, uint32_t(5)); }); });
if (less(({ const Value t186534[] = {Value((20.0 + j_79053))}; call(r4_79049, undefined, t186534, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t186535 = P15_79050; ({ const Value t186536[] = {({ Value t186538 = listed({TX(12523), TX(12524), TX(2037)}); element(t186538, double(i32((num(({ const Value t186537[] = {Value((30.0 + j_79053))}; call(r4_79049, undefined, t186537, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_79054), Value(3.6), Value(0.85), ({ const Value t186539 = K2_79046; ({ const Value t186540[] = {(lightc_79056 ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.7)}; invoke(t186539, NM(555), SITE(117989), t186540, uint32_t(2)); }); })}; invoke(t186535, NM(39), SITE(117990), t186536, uint32_t(5)); }); });
}
}
}
if (less(get(get(K2_79046, NM(207), SITE(117991)), NM(65), SITE(117992)), Value(0.01), 1)) {
for (Walk t186541(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t186541.next();) { Value e_79059 = t186541.now();
{
(void)({ Value t186545 = get(K2_79046, NM(186), SITE(117996)); ({ const Value t186544 = ({ const Value t186542 = K2_79046; ({ const Value t186543[] = {G.WARM12_2819, get(get(K2_79046, NM(207), SITE(117993)), NM(65), SITE(117994))}; invoke(t186542, NM(555), SITE(117995), t186543, uint32_t(2)); }); }); set(t186545, NM(27), t186544, SITE(117997)); t186544; }); });
(void)({ const Value t186546 = get(K2_79046, NM(186), SITE(117998)); ({ const Value t186547[] = {({ const Value t186548 = P15_79050; ({ const Value t186549[] = {add(Value(a2_79054), e_79059)}; invoke(t186548, NM(477), SITE(117999), t186549, uint32_t(1)); }); }), ({ const Value t186550 = P15_79050; ({ const Value t186551[] = {Value(2.7)}; invoke(t186550, NM(560), SITE(118000), t186551, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t186546, NM(46), SITE(118001), t186547, uint32_t(4)); }); });
(void)({ const Value t186552[] = {K2_79046, ({ const Value t186553 = P15_79050; ({ const Value t186554[] = {add(Value(a2_79054), e_79059)}; invoke(t186553, NM(477), SITE(118002), t186554, uint32_t(1)); }); }), ({ const Value t186555 = P15_79050; ({ const Value t186556[] = {Value(3.6)}; invoke(t186555, NM(560), SITE(118003), t186556, uint32_t(1)); }); }), Value((3.4 * num(get(T6_79048, NM(302), SITE(118004))))), G.WARM12_2819, Value((0.3 * num(get(get(K2_79046, NM(207), SITE(118005)), NM(65), SITE(118006)))))}; call(G.glow2_2826, undefined, t186552, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// stall 91046
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79293 = c[0]; Value q2_79294 = c[1]; Value T6_79295 = c[2]; 
Value P15_79296 = ({ const Value t187187[] = {K2_79293, q2_79294, T6_79295}; call(G.straight2_2864, undefined, t187187, uint32_t(3)); }); Value wood5_79297 = ({ const Value t187188 = T6_79295; ({ const Value t187189[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t187188, NM(204), SITE(118474), t187189, uint32_t(1)); }); });
(void)({ const Value t187190 = P15_79296; ({ const Value t187191[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood5_79297, Value(Jmax(1.5, (0.09 * num(get(T6_79295, NM(302), SITE(118475))))))}; invoke(t187190, NM(210), SITE(118476), t187191, uint32_t(3)); }); });
(void)({ const Value t187192 = P15_79296; ({ const Value t187193[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t187194 = T6_79295; ({ const Value t187195[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t187194, NM(204), SITE(118477), t187195, uint32_t(1)); }); })}; invoke(t187192, NM(562), SITE(118478), t187193, uint32_t(2)); }); });
(void)({ const Value t187196 = P15_79296; ({ const Value t187197[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood5_79297}; invoke(t187196, NM(476), SITE(118479), t187197, uint32_t(5)); }); });
{ double e_79298 = 0.0;
for (; (e_79298 < 5.0); (e_79298 = (e_79298 + 1.0))) {
(void)({ const Value t187199 = P15_79296; ({ const Value t187200[] = {Value(((-2.0) + (e_79298 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t187201 = T6_79295; ({ const Value t187202[] = {({ Value t187203 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t187203, Jmod(e_79298, 3.0)); })}; invoke(t187201, NM(204), SITE(118480), t187202, uint32_t(1)); }); }), Value(false)}; invoke(t187199, NM(476), SITE(118481), t187200, uint32_t(6)); }); });
} }
{ double e_79299 = 0.0;
for (; (e_79299 < 9.0); (e_79299 = (e_79299 + 1.0))) {
(void)({ const Value t187205 = P15_79296; ({ const Value t187206[] = {Value(((-1.9) + (e_79299 * 0.46))), Value(0.86), Value(0.06), ({ const Value t187207 = T6_79295; ({ const Value t187208[] = {(truthy(double(i32(e_79299) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t187207, NM(204), SITE(118482), t187208, uint32_t(1)); }); })}; invoke(t187205, NM(349), SITE(118483), t187206, uint32_t(4)); }); });
} }
(void)({ const Value t187209 = P15_79296; ({ const Value t187210[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t187211 = T6_79295; ({ const Value t187212[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t187211, NM(204), SITE(118484), t187212, uint32_t(1)); }); })}; invoke(t187209, NM(476), SITE(118485), t187210, uint32_t(5)); }); });
(void)({ const Value t187213 = P15_79296; ({ const Value t187214[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t187215 = T6_79295; ({ const Value t187216[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t187215, NM(204), SITE(118486), t187216, uint32_t(1)); }); }), Value(1.2)}; invoke(t187213, NM(210), SITE(118487), t187214, uint32_t(3)); }); });
(void)({ const Value t187217 = K2_79293; ({ const Value t187218[] = {Value((num(get(q2_79294, NM(103), SITE(118488))) - 1.2)), add(get(q2_79294, NM(493), SITE(118489)), Value(0.5)), ({ Obj* t187219 = object(4); copyInto(t187219, ({ const Value t187220 = K2_79293; ({ const Value t187221[] = {get(q2_79294, NM(495), SITE(118490))}; invoke(t187220, NM(631), SITE(118491), t187221, uint32_t(1)); }); })); t187219->put(NM(283), TX(903)); t187219->put(NM(361), TX(1320)); t187219->put(NM(801), TX(1384)); Value{t187219}; })}; invoke(t187217, NM(505), SITE(118492), t187218, uint32_t(3)); }); });
if (less(({ const Value t187222 = T6_79295; ({ const Value t187223[] = {Value(1.0)}; invoke(t187222, NM(61), SITE(118493), t187223, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t187224 = K2_79293; ({ const Value t187225[] = {add(get(q2_79294, NM(103), SITE(118494)), Value(3.4)), Value((num(get(q2_79294, NM(493), SITE(118495))) - 0.4)), ({ Obj* t187226 = object(3); copyInto(t187226, ({ const Value t187227 = K2_79293; ({ const Value t187228[] = {add(get(q2_79294, NM(495), SITE(118496)), Value(9.0))}; invoke(t187227, NM(631), SITE(118497), t187228, uint32_t(1)); }); })); t187226->put(NM(370), Value((-1.0))); t187226->put(NM(84), TX(1075)); Value{t187226}; })}; invoke(t187224, NM(505), SITE(118498), t187225, uint32_t(3)); }); });
}
return undefined;
}
// nosedown 91118
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79349 = c[0]; Value q2_79350 = c[1]; Value T6_79351 = c[2]; 
Value cols3_79352 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_79353 = 0.0;
for (; (j_79353 < 7.0); (j_79353 = (j_79353 + 1.0))) {
{
const Value t187391 = listOf(({ const Value t187388 = T6_79351; ({ const Value t187389[] = {({ Value t187390 = get(q2_79350, NM(103), SITE(118615)); add(t187390, Value(((j_79353 - 3.0) * 3.1))); })}; invoke(t187388, NM(81), SITE(118616), t187389, uint32_t(1)); }); })); Value x_79354 = element(t187391, 0.0); Value y_79355 = element(t187391, 1.0); Value P15_79356 = ({ const Value t187392[] = {K2_79349, x_79354, y_79355, get(T6_79351, NM(302), SITE(118617)), get(T6_79351, NM(190), SITE(118618))}; call(G.pen4_2825, undefined, t187392, uint32_t(5)); });
(void)({ const Value t187393 = T6_79351; ({ const Value t187394[] = {x_79354, y_79355, Value(0.9)}; invoke(t187393, NM(239), SITE(118619), t187394, uint32_t(3)); }); });
Value l_79357 = ({ const Value t187395 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t187396[] = {Value(function(w12961, "", 1, {}, 2))}; invoke(t187395, NM(16), SITE(118620), t187396, uint32_t(1)); }); });
(void)({ const Value t187397 = P15_79356; ({ const Value t187398[] = {l_79357, ({ const Value t187399 = T6_79351; ({ const Value t187400[] = {element(cols3_79352, Jmod(num(({ double t187401 = j_79353; add(Value(t187401), get(q2_79350, NM(495), SITE(118621))); })), 7.0))}; invoke(t187399, NM(204), SITE(118622), t187400, uint32_t(1)); }); })}; invoke(t187397, NM(562), SITE(118623), t187398, uint32_t(2)); }); });
(void)({ const Value t187402 = P15_79356; ({ const Value t187403[] = {({ const Value t187404 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t187405[] = {Value(function(w12962, "", 1, {}, 2))}; invoke(t187404, NM(16), SITE(118624), t187405, uint32_t(1)); }); }), ({ const Value t187406 = T6_79351; ({ const Value t187407[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t187406, NM(204), SITE(118625), t187407, uint32_t(1)); }); })}; invoke(t187402, NM(562), SITE(118626), t187403, uint32_t(2)); }); });
for (Walk t187408(listed({Value(1.0), Value(3.7)})); t187408.next();) { Value b_79362 = t187408.now();
{
(void)({ const Value t187409 = P15_79356; ({ const Value t187410[] = {Value((0.55 + (num(b_79362) * 0.2))), b_79362, Value(0.36), ({ const Value t187411 = T6_79351; ({ const Value t187412[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t187411, NM(204), SITE(118627), t187412, uint32_t(1)); }); }), Value(true)}; invoke(t187409, NM(349), SITE(118628), t187410, uint32_t(5)); }); });
(void)({ const Value t187413 = P15_79356; ({ const Value t187414[] = {Value((0.55 + (num(b_79362) * 0.2))), b_79362, Value(0.17), ({ const Value t187415 = T6_79351; ({ const Value t187416[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t187415, NM(204), SITE(118629), t187416, uint32_t(1)); }); })}; invoke(t187413, NM(349), SITE(118630), t187414, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_79353) & i32(1.0)))) {
(void)({ const Value t187417 = P15_79356; ({ const Value t187418[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t187419 = T6_79351; ({ const Value t187420[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t187419, NM(204), SITE(118631), t187420, uint32_t(1)); }); }), Value(1.5)}; invoke(t187417, NM(210), SITE(118632), t187418, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 92368
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value e_79775 = c[0]; 
return ({ const Value t188150 = ({ const Value t188149[] = {e_79775}; call(G.dry_2939, undefined, t188149, uint32_t(1)); }); !truthy(t188150) ? t188150 : Value(less(get(get(e_79775, NM(501), SITE(119067)), NM(490), SITE(119068)), Value(17.0), 1)); });
}
// golfcourse 93915
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80295 = c[0]; Value i_80296 = c[1]; Value T6_80297 = c[2]; 
Value P15_80298 = ({ const Value t189269[] = {K2_80295, T6_80297}; call(G.kit3_2978, undefined, t189269, uint32_t(2)); }); Value q2_80299 = ({ const Value t189270 = K2_80295; ({ const Value t189271[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t189270, NM(584), SITE(119675), t189271, uint32_t(2)); }); });
(void)({ const Value t189272 = P15_80298; ({ const Value t189273[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_80299}; invoke(t189272, NM(562), SITE(119676), t189273, uint32_t(2)); }); });
(void)({ const Value t189274 = P15_80298; ({ const Value t189275[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t189274, NM(562), SITE(119677), t189275, uint32_t(3)); }); });
(void)({ const Value t189276 = P15_80298; ({ const Value t189277[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t189278 = K2_80295; ({ const Value t189279[] = {({ const Value t189280 = K2_80295; ({ const Value t189281[] = {get(get(K2_80295, NM(207), SITE(119678)), NM(579), SITE(119679)), get(get(K2_80295, NM(207), SITE(119680)), NM(104), SITE(119681)), Value(0.45)}; invoke(t189280, NM(556), SITE(119682), t189281, uint32_t(3)); }); })}; invoke(t189278, NM(555), SITE(119683), t189279, uint32_t(1)); }); }), Value(false)}; invoke(t189276, NM(562), SITE(119684), t189277, uint32_t(3)); }); });
(void)({ const Value t189282 = P15_80298; ({ const Value t189283[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t189282, NM(210), SITE(119685), t189283, uint32_t(3)); }); });
(void)({ const Value t189284 = P15_80298; ({ const Value t189285[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t189284, NM(562), SITE(119686), t189285, uint32_t(2)); }); });
for (Walk t189286(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t189286.next();) { Value a2_80300 = t189286.now();
(void)({ const Value t189287[] = {P15_80298, a2_80300, Value(0.0), Value((9.0 + double(i32(num(a2_80300)) & i32(3.0)))), Value(double(i32(num(a2_80300)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189287, uint32_t(5)); });
}
(void)({ const Value t189288 = P15_80298; ({ const Value t189289[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(225), Value(2.0)}; invoke(t189288, NM(574), SITE(119687), t189289, uint32_t(5)); }); });
(void)({ const Value t189290 = P15_80298; ({ const Value t189291[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t189290, NM(282), SITE(119688), t189291, uint32_t(8)); }); });
(void)({ const Value t189292 = P15_80298; ({ const Value t189293[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_80296, NM(492), SITE(119689)), made(SHAPE(513), {Value(1.0)})}; invoke(t189292, NM(569), SITE(119690), t189293, uint32_t(10)); }); });
(void)({ const Value t189294[] = {K2_80295, i_80296, Value((num(get(i_80296, NM(493), SITE(119691))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}), listed({Value(0.4), made(SHAPE(272), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1950), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2984, undefined, t189294, uint32_t(4)); });
if (truthy(({ const Value t189295[] = {K2_80295}; call(G.day6_2979, undefined, t189295, uint32_t(1)); }))) {
for (Walk t189296(listed({Value((-7.0)), Value(9.0)})); t189296.next();) { Value a2_80301 = t189296.now();
{
(void)({ const Value t189297 = P15_80298; ({ const Value t189298[] = {Value((num(a2_80301) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t189297, NM(476), SITE(119692), t189298, uint32_t(5)); }); });
(void)({ const Value t189299 = P15_80298; ({ const Value t189300[] = {listed({listed({listed({Value((num(a2_80301) - 0.8)), Value(1.2)}), listed({Value((num(a2_80301) - 0.7)), Value(2.1)})}), listed({listed({add(a2_80301, Value(0.8)), Value(1.2)}), listed({add(a2_80301, Value(0.7)), Value(2.1)})})}), get(P15_80298, NM(190), SITE(119693)), Value(1.0)}; invoke(t189299, NM(210), SITE(119694), t189300, uint32_t(3)); }); });
(void)({ const Value t189301 = P15_80298; ({ const Value t189302[] = {Value((num(a2_80301) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t189301, NM(476), SITE(119695), t189302, uint32_t(5)); }); });
for (Walk t189303(listed({Value((-0.7)), Value(0.7)})); t189303.next();) { Value b_80302 = t189303.now();
(void)({ const Value t189304 = P15_80298; ({ const Value t189305[] = {add(a2_80301, b_80302), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t189304, NM(349), SITE(119696), t189305, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// pylonline 94152
Value w13191(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80403 = c[0]; Value i_80404 = c[1]; Value T6_80405 = c[2]; 
Value P15_80406 = ({ const Value t189655[] = {K2_80403, T6_80405}; call(G.kit3_2978, undefined, t189655, uint32_t(2)); });
{ double e_80408 = 0.0;
for (; (e_80408 < 3.0); (e_80408 = (e_80408 + 1.0))) {
{
double a2_80409 = ((-34.0) + (e_80408 * 32.0)); double l_80410 = 4.0;
(void)({ const Value t189657 = P15_80406; ({ const Value t189658[] = {listed({listed({Value((a2_80409 - 2.6)), Value(0.0)}), listed({Value((a2_80409 + l_80410)), Value(22.0)})}), listed({listed({Value((a2_80409 + 2.0)), Value(0.0)}), listed({Value(((a2_80409 + l_80410) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t189657, NM(571), SITE(119935), t189658, uint32_t(5)); }); });
for (Walk t189659(listed({Value(15.0), Value(19.0)})); t189659.next();) { Value b_80411 = t189659.now();
{
(void)({ const Value t189660 = P15_80406; ({ const Value t189661[] = {listed({listed({listed({Value(((a2_80409 + l_80410) - 5.6)), b_80411}), listed({Value(((a2_80409 + l_80410) + 5.6)), b_80411})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t189660, NM(210), SITE(119936), t189661, uint32_t(3)); }); });
for (Walk t189662(listed({Value((-5.0)), Value(5.0)})); t189662.next();) { Value d_80412 = t189662.now();
(void)({ const Value t189663 = P15_80406; ({ const Value t189664[] = {listed({listed({listed({add(Value((a2_80409 + l_80410)), d_80412), b_80411}), listed({add(Value((a2_80409 + l_80410)), d_80412), Value((num(b_80411) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t189663, NM(210), SITE(119937), t189664, uint32_t(3)); }); });
}
}
}
}
} }
Value w_80407 = Value(array());
for (Walk t189665(listed({Value(13.5), Value(17.5)})); t189665.next();) { Value b_80413 = t189665.now();
for (Walk t189666(listed({Value((-5.0)), Value(5.0)})); t189666.next();) { Value d_80414 = t189666.now();
{ double e_80415 = (-1.0);
for (; (e_80415 < 3.0); (e_80415 = (e_80415 + 1.0))) {
{
Value a2_80416 = add(Value((((-34.0) + (e_80415 * 32.0)) + 4.0)), d_80414); Value l_80417 = Value(array());
{ double q2_80418 = 0.0;
for (; (q2_80418 <= 8.0); (q2_80418 = (q2_80418 + 1.0))) {
(void)({ const Value t189669 = l_80417; ({ const Value t189670[] = {listed({add(a2_80416, Value((q2_80418 * 4.0))), Value((num(b_80413) - (2.6 * std::sin(((M_PI * q2_80418) / 8.0)))))})}; invoke(t189669, NM(2), SITE(119938), t189670, uint32_t(1)); }); });
} }
(void)({ const Value t189671 = w_80407; ({ const Value t189672[] = {l_80417}; invoke(t189671, NM(2), SITE(119939), t189672, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t189673 = get(K2_80403, NM(186), SITE(119940)); invoke(t189673, NM(35), SITE(119941), nullptr, uint32_t(0)); });
{
Value g_80419 = ({ const Value t189674 = get(K2_80403, NM(186), SITE(119942)); ({ const Value t189675[] = {({ const Value t189676 = P15_80406; ({ const Value t189677[] = {Value((-66.0))}; invoke(t189676, NM(477), SITE(119943), t189677, uint32_t(1)); }); }), Value(0.0), ({ const Value t189678 = P15_80406; ({ const Value t189679[] = {Value(72.0)}; invoke(t189678, NM(477), SITE(119944), t189679, uint32_t(1)); }); }), Value(0.0)}; invoke(t189674, NM(301), SITE(119945), t189675, uint32_t(4)); }); }); Value q2_80420 = ({ const Value t189680 = K2_80403; ({ const Value t189681[] = {({ const Value t189682 = get(K2_80403, NM(207), SITE(119946)); ({ const Value t189683[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t189682, NM(193), SITE(119947), t189683, uint32_t(1)); }); }), get(get(K2_80403, NM(207), SITE(119948)), NM(104), SITE(119949)), Value(0.2)}; invoke(t189680, NM(556), SITE(119950), t189681, uint32_t(3)); }); });
(void)({ const Value t189684 = g_80419; ({ const Value t189685[] = {Value(0.0), ({ const Value t189686 = K2_80403; ({ const Value t189687[] = {q2_80420, Value(0.0)}; invoke(t189686, NM(555), SITE(119951), t189687, uint32_t(2)); }); })}; invoke(t189684, NM(45), SITE(119952), t189685, uint32_t(2)); }); });
(void)({ const Value t189688 = g_80419; ({ const Value t189689[] = {Value(0.22), ({ const Value t189690 = K2_80403; ({ const Value t189691[] = {q2_80420}; invoke(t189690, NM(555), SITE(119953), t189691, uint32_t(1)); }); })}; invoke(t189688, NM(45), SITE(119954), t189689, uint32_t(2)); }); });
(void)({ const Value t189692 = g_80419; ({ const Value t189693[] = {Value(0.78), ({ const Value t189694 = K2_80403; ({ const Value t189695[] = {q2_80420}; invoke(t189694, NM(555), SITE(119955), t189695, uint32_t(1)); }); })}; invoke(t189692, NM(45), SITE(119956), t189693, uint32_t(2)); }); });
(void)({ const Value t189696 = g_80419; ({ const Value t189697[] = {Value(1.0), ({ const Value t189698 = K2_80403; ({ const Value t189699[] = {q2_80420, Value(0.0)}; invoke(t189698, NM(555), SITE(119957), t189699, uint32_t(2)); }); })}; invoke(t189696, NM(45), SITE(119958), t189697, uint32_t(2)); }); });
(void)({ const Value t189700 = get(K2_80403, NM(186), SITE(119959)); invoke(t189700, NM(119), SITE(119960), nullptr, uint32_t(0)); });
for (Walk t189701(w_80407); t189701.next();) { Value l_80421 = t189701.now();
(void)({ const Value t189702 = l_80421; ({ const Value t189703[] = {Value(function(w13192, "", 2, {K2_80403, P15_80406}, 2))}; invoke(t189702, NM(21), SITE(119961), t189703, uint32_t(1)); }); });
}
(void)({ const Value t189704 = g_80419; set(get(K2_80403, NM(186), SITE(119962)), NM(289), t189704, SITE(119963)); t189704; });
(void)({ const double t189705 = 0.7; set(get(K2_80403, NM(186), SITE(119964)), NM(290), Value(t189705), SITE(119965)); t189705; });
(void)({ const Value t189706 = get(K2_80403, NM(186), SITE(119966)); invoke(t189706, NM(291), SITE(119967), nullptr, uint32_t(0)); });
}
(void)({ const Value t189707 = get(K2_80403, NM(186), SITE(119968)); invoke(t189707, NM(40), SITE(119969), nullptr, uint32_t(0)); });
return undefined;
}
// campfire 95107
Value w13296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81038 = c[0]; Value q2_81039 = c[1]; Value T6_81040 = c[2]; 
Value P15_81041 = f477(K2_81038, T6_81040, undefined); double n3_81042 = (3.0 + double(i32((num(({ const Value t191362 = T6_81040; ({ const Value t191363[] = {Value(1.0)}; invoke(t191362, NM(61), SITE(121014), t191363, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_81043 = 0.0;
for (; (e_81043 < 7.0); (e_81043 = (e_81043 + 1.0))) {
(void)({ const Value t191365 = P15_81041; ({ const Value t191366[] = {Value(((-0.75) + (e_81043 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t191365, NM(349), SITE(121015), t191366, uint32_t(5)); }); });
} }
(void)({ const Value t191367[] = {K2_81038, P15_81041, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_3016, undefined, t191367, uint32_t(5)); });
{ double e_81044 = 0.0;
for (; (e_81044 < n3_81042); (e_81044 = (e_81044 + 1.0))) {
{
Value d_81045 = ({ Value t191369 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t191369, e_81044); });
(void)({ const Value t191370[] = {K2_81038, q2_81039, d_81045, made(SHAPE(1947), {TX(1320), Value((less(d_81045, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_81044) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81044)}; call(G.one7_3004, undefined, t191370, uint32_t(5)); });
}
} }
(void)({ const Value t191371[] = {P15_81041, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t191372 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t191372, Jmod(std::fabs(num(get(q2_81039, NM(495), SITE(121016)))), 3.0)); })}; call(G.tent_3013, undefined, t191371, uint32_t(5)); });
if (less(({ const Value t191373 = T6_81040; ({ const Value t191374[] = {Value(5.0)}; invoke(t191373, NM(61), SITE(121017), t191374, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t191375[] = {K2_81038, q2_81039, Value(9.0), TX(1735), Value(5.4), ({ Value t191376 = G.PAINT2_3008; element(t191376, Jmod(std::fabs(num(get(q2_81039, NM(495), SITE(121018)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191375, uint32_t(7)); });
}
return undefined;
}
// function 95539
Value w13342(const Call& c) { (void)c;     Value a2_81288 = c[0]; 
return listed({listed({a2_81288, Value(0.0)}), listed({Value((num(a2_81288) - 0.1)), Value(1.3)})});
}
// logpile 95604
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81336 = c[0]; Value q2_81337 = c[1]; Value T6_81338 = c[2]; 
Value P15_81339 = f477(K2_81336, T6_81338, undefined);
{ double r4_81340 = 0.0;
for (; (r4_81340 < 3.0); (r4_81340 = (r4_81340 + 1.0))) {
{ double e_81341 = 0.0;
for (; ({ double t192087 = e_81341; (t192087 < (8.0 - r4_81340)); }); (e_81341 = (e_81341 + 1.0))) {
{
(void)({ const Value t192088 = P15_81339; ({ const Value t192089[] = {Value(({ double t192090 = ((-2.4) + (e_81341 * 0.7)); (t192090 + (r4_81340 * 0.35)); })), Value((0.34 + (r4_81340 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t192088, NM(349), SITE(121454), t192089, uint32_t(4)); }); });
(void)({ const Value t192091 = P15_81339; ({ const Value t192092[] = {Value(({ double t192093 = ((-2.4) + (e_81341 * 0.7)); (t192093 + (r4_81340 * 0.35)); })), Value((0.34 + (r4_81340 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t192091, NM(349), SITE(121455), t192092, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t192094[] = {K2_81336}; call(G.snowy6_3002, undefined, t192094, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t192098 = less(({ const Value t192095 = T6_81338; ({ const Value t192096[] = {Value(1.0)}; invoke(t192095, NM(61), SITE(121456), t192096, uint32_t(1)); }); }), Value(0.5), 0); !t192098 ? Value(t192098) : ({ const Value t192097[] = {K2_81336}; call(G.out5_3001, undefined, t192097, uint32_t(1)); }); }))) {
(void)({ const Value t192099[] = {K2_81336, q2_81337, Value(4.2), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(4.0), TX(12924)})}; call(G.one7_3004, undefined, t192099, uint32_t(4)); });
}
return undefined;
}
// function 95749
Value w13370(const Call& c) { (void)c;   const Value K2_81416 = c.fn->held_()[0]; const Value q2_81417 = c.fn->held_()[1];  Value X_81423 = c[0]; 
return ({ const Value t192282 = get(K2_81416, NM(104), SITE(121559)); ({ const Value t192283[] = {X_81423, get(q2_81417, NM(493), SITE(121560))}; invoke(t192282, NM(81), SITE(121561), t192283, uint32_t(2)); }); });
}
// oldtractors 96040
Value w13403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81623 = c[0]; Value q2_81624 = c[1]; Value T6_81625 = c[2]; 
Value g_81626 = ({ const Value t192799[] = {K2_81623, Value(110.0), Value(3.4), Value((num(({ const Value t192800 = T6_81625; ({ const Value t192801[] = {Value(1.0)}; invoke(t192800, NM(61), SITE(121887), t192801, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192799, uint32_t(4)); }); Value d_81627 = ({ const Value t192802 = get(g_81626, NM(370), SITE(121888)); truthy(t192802) ? t192802 : Value(1.0); });
{ double e_81628 = 0.0;
for (; (e_81628 < 4.0); (e_81628 = (e_81628 + 1.0))) {
{
double X_81629 = ({ Value t192805 = ({ Value t192804 = get(q2_81624, NM(103), SITE(121889)); add(t192804, get(g_81626, NM(7), SITE(121890))); }); (num(t192805) - ((num(d_81627) * e_81628) * 5.4)); }); const Value t192808 = listOf(({ const Value t192806 = T6_81625; ({ const Value t192807[] = {Value(X_81629)}; invoke(t192806, NM(81), SITE(121891), t192807, uint32_t(1)); }); })); Value x_81630 = element(t192808, 0.0); Value y_81631 = element(t192808, 1.0);
(void)({ const Value t192809 = G.small4_3019; ({ const Value t192810[] = {K2_81623, ({ Obj* t192811 = object(2); copyInto(t192811, q2_81624); t192811->put(NM(495), ({ Value t192812 = get(q2_81624, NM(495), SITE(121892)); add(t192812, Value(e_81628)); })); Value{t192811}; }), ({ Obj* t192813 = object(4); copyInto(t192813, T6_81625); t192813->put(NM(7), x_81630); t192813->put(NM(8), y_81631); t192813->put(NM(61), Value(function(w13404, "r", 0, {d_81627}, 2))); Value{t192813}; })}; invoke(t192809, NM(3307), SITE(121893), t192810, uint32_t(3)); }); });
(void)({ const Value t192814 = get(K2_81623, NM(186), SITE(121894)); invoke(t192814, NM(35), SITE(121895), nullptr, uint32_t(0)); });
(void)({ const Value t192815 = get(K2_81623, NM(186), SITE(121896)); ({ const Value t192816[] = {Value(0.0), Value(((-0.72) * num(get(T6_81625, NM(302), SITE(121897)))))}; invoke(t192815, NM(187), SITE(121898), t192816, uint32_t(2)); }); });
(void)({ const Value t192817 = K2_81623; ({ const Value t192818[] = {Value((X_81629 - (0.72 * num(d_81627)))), get(q2_81624, NM(493), SITE(121899)), ({ Obj* t192819 = object(5); copyInto(t192819, ({ const Value t192820 = K2_81623; ({ const Value t192821[] = {({ Value t192822 = get(q2_81624, NM(495), SITE(121900)); add(t192822, Value(e_81628)); })}; invoke(t192820, NM(631), SITE(121901), t192821, uint32_t(1)); }); })); t192819->put(NM(361), TX(1320)); t192819->put(NM(370), d_81627); t192819->put(NM(297), Value(2.0)); t192819->put(NM(152), Value(0.96)); Value{t192819}; })}; invoke(t192817, NM(505), SITE(121902), t192818, uint32_t(3)); }); });
(void)({ const Value t192823 = get(K2_81623, NM(186), SITE(121903)); invoke(t192823, NM(40), SITE(121904), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 96449
Value w13446(const Call& c) { (void)c;   const double W9_81877 = num(c.fn->held_()[0]); const double u_81891 = num(c.fn->held_()[1]); const double vx_81879 = num(c.fn->held_()[2]); const double vy_81880 = num(c.fn->held_()[3]);  Value v_81892 = c[0]; 
double a2_81893 = (M_PI * (1.0 - num(v_81892)));
return f13443((std::cos(a2_81893) * W9_81877), (15.0 + (std::sin(a2_81893) * 12.0)), Value(u_81891), vx_81879, vy_81880);
}
// karoobush 97608
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82369 = c[0]; 
Value L5_82370 = Value(array()); Value W9_82371 = Value(array()); double n3_82372 = 5.0;
{ double i_82373 = 0.0;
for (; (i_82373 < n3_82372); (i_82373 = (i_82373 + 1.0))) {
{
double u_82374 = ((((i_82373 + 0.5) / n3_82372) * 2.0) - 1.0);
(void)({ const Value t194400 = W9_82371; ({ const Value t194401[] = {({ const Value t194402[] = {Value(0.0), Value(0.0), Value((u_82374 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_3055, undefined, t194402, uint32_t(6)); })}; invoke(t194400, NM(2), SITE(122773), t194401, uint32_t(1)); }); });
(void)({ const Value t194403 = L5_82370; ({ const Value t194404[] = {({ const Value t194405[] = {Value(({ double t194406 = (num(s2_82369) * 5.0); (t194406 + i_82373); })), Value((u_82374 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_82374 * u_82374)))) + (0.1 * num(({ const Value t194407[] = {s2_82369, Value(i_82373)}; call(G.hash_268, undefined, t194407, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t194408[] = {s2_82369, Value(i_82373), Value(2.0)}; call(G.hash_268, undefined, t194408, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t194409[] = {s2_82369, Value(i_82373), Value(3.0)}; call(G.hash_268, undefined, t194409, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_3056, undefined, t194405, uint32_t(7)); })}; invoke(t194403, NM(2), SITE(122774), t194404, uint32_t(1)); }); });
}
} }
return ({ const Value t194410[] = {({ const Value t194411[] = {L5_82370, W9_82371}; call(G.many2_3054, undefined, t194411, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far4_3058, undefined, t194410, uint32_t(2)); });
}
// gum 97656
Value w13546(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194457[] = {Value(6.0), G.gum_3066}; call(G.set6_3053, undefined, t194457, uint32_t(2)); });
}
// function 98731
Value w13703(const Call& c) { (void)c;   const Value T6_83127 = c.fn->held_()[0]; const Value K2_83125 = c.fn->held_()[1]; const Value i_83126 = c.fn->held_()[2];   
return f13701(listed({listed({TX(13039), Value((-20.0)), Value(1.0)}), listed({TX(13039), Value((-15.0)), Value(1.0)}), listed({TX(1604), Value(20.0), Value((-1.0))}), listed({TX(1550), Value(32.0), Value((-1.0))})}), T6_83127, K2_83125, i_83126);
}
// pane7 100519
Value w13881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83908 = c[0]; Value h4_83909 = c[1]; Value t198700 = c[2]; if (t198700.undef()) t198700 = G.WARM15_3165; Value col_83910 = t198700; 
return ({ const Value t198701 = K2_83908; ({ const Value t198702[] = {({ const Value t198703 = K2_83908; ({ const Value t198704[] = {({ const Value t198705 = K2_83908; ({ const Value t198706[] = {({ const Value t198707 = get(K2_83908, NM(207), SITE(125498)); ({ const Value t198708[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t198707, NM(193), SITE(125499), t198708, uint32_t(1)); }); }), get(get(K2_83908, NM(207), SITE(125500)), NM(104), SITE(125501)), Value(0.3)}; invoke(t198705, NM(556), SITE(125502), t198706, uint32_t(3)); }); }), col_83910, Value((0.92 * num(({ const Value t198709 = get(K2_83908, NM(207), SITE(125503)); ({ const Value t198710[] = {h4_83909, Value(Jmod((num(h4_83909) * 7.31), 1.0))}; invoke(t198709, NM(154), SITE(125504), t198710, uint32_t(2)); }); }))))}; invoke(t198703, NM(556), SITE(125505), t198704, uint32_t(3)); }); })}; invoke(t198701, NM(555), SITE(125506), t198702, uint32_t(1)); }); });
}
// louvre 103600
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85435 = c[0]; Value P15_85436 = c[1]; Value a2_85437 = c[2]; Value b_85438 = c[3]; Value w_85439 = c[4]; Value h4_85440 = c[5]; Value col_85441 = c[6]; Value k_85442 = c[7]; Value big4_85443 = c[8]; 
(void)({ const Value t202589 = P15_85436; ({ const Value t202590[] = {a2_85437, b_85438, w_85439, h4_85440, (less(k_85442, Value(0.5), 0) ? ({ const Value t202591[] = {K2_85435, Value((num(k_85442) * 2.0))}; call(G.pane7_3173, undefined, t202591, uint32_t(2)); }) : col_85441)}; invoke(t202589, NM(476), SITE(127947), t202590, uint32_t(5)); }); });
if (less(k_85442, Value(0.5), 0)) {
{
(void)({ const Value t202592 = P15_85436; ({ const Value t202593[] = {Value((num(a2_85437) - (num(w_85439) * 0.42))), b_85438, Value((num(w_85439) * 0.42)), h4_85440, col_85441}; invoke(t202592, NM(476), SITE(127948), t202593, uint32_t(5)); }); });
(void)({ const Value t202594 = P15_85436; ({ const Value t202595[] = {add(a2_85437, w_85439), b_85438, Value((num(w_85439) * 0.42)), h4_85440, col_85441}; invoke(t202594, NM(476), SITE(127949), t202595, uint32_t(5)); }); });
}
}
if (truthy(big4_85443)) {
{
Value l_85444 = Value(array());
{ double e_85445 = 1.0;
for (; (e_85445 < 6.0); (e_85445 = (e_85445 + 1.0))) {
(void)({ const Value t202597 = l_85444; ({ const Value t202598[] = {listed({listed({add(a2_85437, Value((less(k_85442, Value(0.5), 0) ? ((-num(w_85439)) * 0.42) : 0.0))), add(b_85438, Value(((num(h4_85440) * e_85445) / 6.0)))}), listed({add(a2_85437, (less(k_85442, Value(0.5), 0) ? Value(0.0) : w_85439)), add(b_85438, Value(((num(h4_85440) * e_85445) / 6.0)))})})}; invoke(t202597, NM(2), SITE(127950), t202598, uint32_t(1)); }); });
} }
if (less(k_85442, Value(0.5), 0)) {
{ double e_85446 = 1.0;
for (; (e_85446 < 6.0); (e_85446 = (e_85446 + 1.0))) {
(void)({ const Value t202600 = l_85444; ({ const Value t202601[] = {listed({listed({add(a2_85437, w_85439), add(b_85438, Value(((num(h4_85440) * e_85446) / 6.0)))}), listed({add(a2_85437, Value((num(w_85439) * 1.42))), add(b_85438, Value(((num(h4_85440) * e_85446) / 6.0)))})})}; invoke(t202600, NM(2), SITE(127951), t202601, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t202602 = l_85444; ({ const Value t202603[] = {listed({listed({add(a2_85437, Value((num(w_85439) / 2.0))), b_85438}), listed({add(a2_85437, Value((num(w_85439) / 2.0))), add(b_85438, h4_85440)})})}; invoke(t202602, NM(2), SITE(127952), t202603, uint32_t(1)); }); });
}
(void)({ const Value t202604 = P15_85436; ({ const Value t202605[] = {l_85444, ({ const Value t202606[] = {K2_85435, Value(0.26)}; call(G.shade7_3255, undefined, t202606, uint32_t(2)); }), Value(0.6)}; invoke(t202604, NM(210), SITE(127953), t202605, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104201
Value w14123(const Call& c) { (void)c;   const Value d_85643 = c.fn->held_()[0];  const Value t203335 = listOf(c[0]); Value a2_85645 = element(t203335, 0.0); Value b_85646 = element(t203335, 1.0); 
return listed({Value((num(a2_85645) * num(d_85643))), b_85646});
}
// berg 105102
Value w14213(const Call& c) { Globals& G = *now_; (void)c;     Value X_86330 = c[0]; Value z_86331 = c[1]; Value base11_86332 = c[2]; Value k_86333 = c[3]; Value sd_86334 = c[4]; 
Value n3_86335 = ({ const Value t205175[] = {sd_86334, k_86333, X_86330, z_86331}; call(G.roll2_3297, undefined, t205175, uint32_t(4)); }); double off3_86336 = Jmax(0.0, (num(z_86331) - 45.0)); Value a2_86337 = ({ const Value t205176[] = {sd_86334, k_86333, Value((num(X_86330) / ((num(z_86331) * 0.3) + 420.0)))}; call(G.ridge4_3298, undefined, t205176, uint32_t(3)); }); Value low9_86338 = ({ Value t205178 = add(base11_86332, Value(((num(({ const Value t205177[] = {Value(off3_86336), Value(10.0), Value(260.0)}; call(G.ease_267, undefined, t205177, uint32_t(3)); })) * 9.0) * num(n3_86335)))); add(t205178, Value(((Jmin(off3_86336, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_86337)))), n3_86335))))); });
if (less(z_86331, Value(2600.0), 0)) {
return low9_86338;
}
Value cut3_86339 = ({ const Value t205179[] = {sd_86334, add(k_86333, Value(300.0)), Value((num(X_86330) / ((num(z_86331) * 0.07) + 260.0)))}; call(G.noise_269, undefined, t205179, uint32_t(3)); }); double top3_86340 = (less(z_86331, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_86338, ({ const Value t205180[] = {Value((150.0 * num(a2_86337))), Value((top3_86340 * ({ double t205185 = ({ double t205183 = (0.8 + (0.16 * num(({ const Value t205181[] = {cut3_86339, Value((-0.2)), Value(0.1)}; call(G.ease_267, undefined, t205181, uint32_t(3)); })))); (t205183 + (0.12 * num(({ const Value t205182[] = {cut3_86339, Value(0.24), Value(0.38)}; call(G.ease_267, undefined, t205182, uint32_t(3)); })))); }); (t205185 - (0.3 * num(({ const Value t205184[] = {Value((-num(cut3_86339))), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t205184, uint32_t(3)); })))); }))), ({ const Value t205186[] = {Value(std::log(num(z_86331))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_267, undefined, t205186, uint32_t(3)); })}; call(G.mix3_265, undefined, t205180, uint32_t(3)); }));
}
// marabout 105853
Value w14250(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86602 = c[0]; Value i_86603 = c[1]; Value T6_86604 = c[2]; 
Value P15_86605 = ({ const Value t205967[] = {K2_86602, T6_86604, Value(1.0), Value(1.0)}; call(G.P02_3290, undefined, t205967, uint32_t(4)); }); Value w_86606 = ({ const Value t205968 = T6_86604; ({ const Value t205969[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t205968, NM(559), SITE(129922), t205969, uint32_t(1)); }); });
(void)({ const Value t205970 = P15_86605; ({ const Value t205971[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_86606}; invoke(t205970, NM(476), SITE(129923), t205971, uint32_t(5)); }); });
for (Walk t205972(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t205972.next();) { Value a2_86607 = t205972.now();
(void)({ const Value t205973 = P15_86605; ({ const Value t205974[] = {listed({listed({a2_86607, Value(3.6)}), listed({add(a2_86607, Value(0.1)), Value(4.1)}), listed({add(a2_86607, Value(0.35)), Value(4.4)}), listed({add(a2_86607, Value(0.6)), Value(4.1)}), listed({add(a2_86607, Value(0.7)), Value(3.6)})}), w_86606}; invoke(t205973, NM(562), SITE(129924), t205974, uint32_t(2)); }); });
}
(void)({ const Value t205975 = P15_86605; ({ const Value t205976[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_86606}; invoke(t205975, NM(747), SITE(129925), t205976, uint32_t(2)); }); });
(void)({ const Value t205977 = P15_86605; ({ const Value t205978[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t205979 = T6_86604; ({ const Value t205980[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t205979, NM(559), SITE(129926), t205980, uint32_t(1)); }); })}; invoke(t205977, NM(349), SITE(129927), t205978, uint32_t(4)); }); });
(void)({ const Value t205981 = P15_86605; ({ const Value t205982[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t205983 = T6_86604; ({ const Value t205984[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t205983, NM(559), SITE(129928), t205984, uint32_t(1)); }); })}; invoke(t205981, NM(747), SITE(129929), t205982, uint32_t(2)); }); });
(void)({ const Value t205985 = P15_86605; ({ const Value t205986[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_86606}; invoke(t205985, NM(476), SITE(129930), t205986, uint32_t(5)); }); });
(void)({ const Value t205987 = P15_86605; ({ const Value t205988[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_86606}; invoke(t205987, NM(476), SITE(129931), t205988, uint32_t(5)); }); });
(void)({ Value t205989 = add(get(i_86603, NM(103), SITE(129932)), Value(7.0)); Value t205990 = add(get(i_86603, NM(493), SITE(129933)), Value(1.0)); double t205991 = double(i32(num(get(i_86603, NM(492), SITE(129934)))) & i32(7.0)); f2980(K2_86602, TX(13076), t205989, t205990, Value(5.0), Value(t205991), get(T6_86604, NM(559), SITE(129935)), undefined, undefined); });
if (less(get(get(K2_86602, NM(207), SITE(129936)), NM(65), SITE(129937)), Value(0.01), 1)) {
(void)({ const Value t205992[] = {K2_86602, P15_86605, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_3289, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t205992, uint32_t(6)); });
}
return undefined;
}
// function 105934
Value w14257(const Call& c) { (void)c;     Value __86665 = c[0]; Value e_86666 = c[1]; 
return listed({Value(((-20.5) + (num(e_86666) * 6.6))), Value(2.2)});
}
// minttea 106361
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86966 = c[0]; Value q2_86967 = c[1]; Value T6_86968 = c[2]; 
Value P15_86969 = ({ const Value t207120[] = {K2_86966, get(T6_86968, NM(7), SITE(130638)), get(T6_86968, NM(8), SITE(130639)), get(T6_86968, NM(302), SITE(130640)), get(T6_86968, NM(190), SITE(130641))}; call(G.pen5_3174, undefined, t207120, uint32_t(5)); }); Value f3_86970 = get(T6_86968, NM(204), SITE(130642));
(void)({ const Value t207121 = T6_86968; ({ const Value t207122[] = {get(T6_86968, NM(7), SITE(130643)), get(T6_86968, NM(8), SITE(130644)), Value(2.2)}; invoke(t207121, NM(239), SITE(130645), t207122, uint32_t(3)); }); });
(void)({ const Value t207123 = P15_86969; ({ const Value t207124[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t207125[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_86970, undefined, t207125, uint32_t(1)); })}; invoke(t207123, NM(562), SITE(130646), t207124, uint32_t(2)); }); });
(void)({ const Value t207126 = P15_86969; ({ const Value t207127[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t207128[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_86970, undefined, t207128, uint32_t(1)); }), Value(1.3)}; invoke(t207126, NM(210), SITE(130647), t207127, uint32_t(3)); }); });
(void)({ const Value t207129 = P15_86969; ({ const Value t207130[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t207131[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_86970, undefined, t207131, uint32_t(1)); })}; invoke(t207129, NM(476), SITE(130648), t207130, uint32_t(5)); }); });
(void)({ const Value t207132 = P15_86969; ({ const Value t207133[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T6_86968, NM(190), SITE(130649)), Value(0.8)}; invoke(t207132, NM(210), SITE(130650), t207133, uint32_t(3)); }); });
(void)({ const Value t207134 = P15_86969; ({ const Value t207135[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t207136[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_86970, undefined, t207136, uint32_t(1)); })}; invoke(t207134, NM(562), SITE(130651), t207135, uint32_t(2)); }); });
(void)({ const Value t207137 = P15_86969; ({ const Value t207138[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t207139[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_86970, undefined, t207139, uint32_t(1)); })}; invoke(t207137, NM(349), SITE(130652), t207138, uint32_t(4)); }); });
for (Walk t207140(listed({Value(0.18), Value(0.3)})); t207140.next();) { Value a2_86971 = t207140.now();
(void)({ const Value t207141 = P15_86969; ({ const Value t207142[] = {a2_86971, Value(0.56), Value(0.08), Value(0.16), ({ const Value t207143[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_86970, undefined, t207143, uint32_t(1)); }), Value(false)}; invoke(t207141, NM(476), SITE(130653), t207142, uint32_t(6)); }); });
}
(void)({ const Value t207144 = K2_86966; ({ const Value t207145[] = {Value((num(get(q2_86967, NM(103), SITE(130654))) - 1.2)), get(q2_86967, NM(493), SITE(130655)), ({ Obj* t207146 = object(3); copyInto(t207146, ({ const Value t207147 = K2_86966; ({ const Value t207148[] = {get(q2_86967, NM(495), SITE(130656))}; invoke(t207147, NM(631), SITE(130657), t207148, uint32_t(1)); }); })); t207146->put(NM(361), TX(1320)); t207146->put(NM(370), Value(1.0)); Value{t207146}; })}; invoke(t207144, NM(505), SITE(130658), t207145, uint32_t(3)); }); });
(void)({ const Value t207149 = K2_86966; ({ const Value t207150[] = {add(get(q2_86967, NM(103), SITE(130659)), Value(1.3)), get(q2_86967, NM(493), SITE(130660)), ({ Obj* t207151 = object(4); copyInto(t207151, ({ const Value t207152 = K2_86966; ({ const Value t207153[] = {add(get(q2_86967, NM(495), SITE(130661)), Value(1.0))}; invoke(t207152, NM(631), SITE(130662), t207153, uint32_t(1)); }); })); t207151->put(NM(361), TX(1320)); t207151->put(NM(370), Value((-1.0))); t207151->put(NM(84), TX(1074)); Value{t207151}; })}; invoke(t207149, NM(505), SITE(130663), t207150, uint32_t(3)); }); });
(void)({ Value t207154 = add(get(q2_86967, NM(103), SITE(130664)), Value(3.3)); Value t207155 = get(q2_86967, NM(493), SITE(130665)); f3255(K2_86966, t207154, t207155, add(get(q2_86967, NM(495), SITE(130666)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// hills2 106540
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value X_87143 = c[0]; Value z_87144 = c[1]; Value base11_87145 = c[2]; Value k_87146 = c[3]; Value sd_87147 = c[4]; 
Value n3_87148 = ({ const Value t207497[] = {sd_87147, k_87146, X_87143, z_87144}; call(G.roll3_3333, undefined, t207497, uint32_t(4)); }); double off3_87149 = Jmax(0.0, (num(z_87144) - 45.0));
return Value((num(({ Value t207504 = ({ Value t207501 = add(base11_87145, Value(((num(({ const Value t207498[] = {Value(off3_87149), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t207498, uint32_t(3)); })) * 7.0) * num(n3_87148)))); add(t207501, Value(({ Value t207500 = ({ const Value t207499[] = {z_87144, Value(120.0), Value(1800.0)}; call(G.ease_267, undefined, t207499, uint32_t(3)); }); (num(t207500) * (16.0 + (74.0 * num(add(n3_87148, Value(0.2)))))); }))); }); add(t207504, Value(({ Value t207503 = ({ const Value t207502[] = {z_87144, Value(1500.0), Value(15000.0)}; call(G.ease_267, undefined, t207502, uint32_t(3)); }); (num(t207503) * (120.0 + (330.0 * num(n3_87148)))); }))); })) - 1.2));
}
// function 107937
Value w14405(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87297 = c.fn->held_()[0]; const Value S44_87296 = c.fn->held_()[1]; const Value mat5_87298 = c.fn->held_()[2];   
(void)({ const Value t207793 = P15_87297; ({ const Value t207794[] = {({ const Value t207795 = global(NM(122), SITE(131009)); ({ const Value t207796[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14406, "", 2, {S44_87296}, 2))}; invoke(t207795, NM(123), SITE(131010), t207796, uint32_t(2)); }); }), ({ const Value t207797[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_87298, undefined, t207797, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S44_87296, NM(302), SITE(131011))))))}; invoke(t207793, NM(210), SITE(131012), t207794, uint32_t(3)); }); });
(void)({ const Value t207798 = P15_87297; ({ const Value t207799[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t207800[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_87298, undefined, t207800, uint32_t(1)); })}; invoke(t207798, NM(476), SITE(131013), t207799, uint32_t(5)); }); });
(void)({ const Value t207801 = S44_87296; ({ const Value t207802[] = {Value((-1.3)), made(SHAPE(2070), {Value(0.1), TX(1076), Value(1.0)})}; invoke(t207801, NM(505), SITE(131014), t207802, uint32_t(2)); }); });
(void)({ const Value t207803[] = {S44_87296, Value(2.6), Value(2.0), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.sit_3357, undefined, t207803, uint32_t(4)); });
return undefined;
}
// kh 108358
Value w14478(const Call& c) { (void)c;      
return null;
}
// species 108568
Value w14491(const Call& c) { (void)c;     Value r4_87592 = c[0]; 
return (less(r4_87592, Value(0.3), 0) ? listed({TX(2564), Value(6.0), Value(12.0)}) : (less(r4_87592, Value(0.5), 0) ? listed({TX(1490), Value(2.4), Value(4.4)}) : (less(r4_87592, Value(0.9), 0) ? listed({TX(34), Value(7.0), Value(14.0)}) : listed({TX(13314), Value(1.0), Value(2.0)}))));
}
// function 109143
Value w14507(const Call& c) { (void)c;   const Value K2_87611 = c.fn->held_()[0];  Value q2_87614 = c[0]; 
return Value(((equal(get(q2_87614, NM(83), SITE(131356)), TX(492)) && ({ double t208465 = (num(get(q2_87614, NM(103), SITE(131357))) - 700.0); less(Value(t208465), get(K2_87611, NM(103), SITE(131358)), 0); })) && ({ Value t208466 = add(get(q2_87614, NM(101), SITE(131359)), Value(700.0)); less(t208466, get(K2_87611, NM(103), SITE(131360)), 1); })));
}
// chickees 110181
Value w14591(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88136 = c[0]; Value i_88137 = c[1]; Value T6_88138 = c[2]; 
const Value t209887 = T6_88138; needObject(t209887); Value r4_88139 = get(t209887, NM(61), SITE(132182)); Value P15_88140 = ({ const Value t209888[] = {K2_88136, i_88137, T6_88138}; call(G.begin_3421, undefined, t209888, uint32_t(3)); }); Value straw3_88141 = ({ const Value t209889 = T6_88138; ({ const Value t209890[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t209889, NM(559), SITE(132183), t209890, uint32_t(1)); }); }); Value dk_88142 = ({ const Value t209891 = T6_88138; ({ const Value t209892[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t209891, NM(559), SITE(132184), t209892, uint32_t(1)); }); }); Value wood5_88143 = ({ const Value t209893 = T6_88138; ({ const Value t209894[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t209893, NM(559), SITE(132185), t209894, uint32_t(1)); }); });
for (Walk t209895(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t209895.next();) { const Value t209896 = listOf(t209895.now()); Value a2_88144 = element(t209896, 0.0); Value w_88145 = element(t209896, 1.0); Value h4_88146 = element(t209896, 2.0);
{
(void)({ const Value t209897 = P15_88140; ({ const Value t209898[] = {listed({listed({listed({Value((num(a2_88144) - (num(w_88145) * 0.4))), Value(0.0)}), listed({Value((num(a2_88144) - (num(w_88145) * 0.4))), Value(3.0)})}), listed({listed({add(a2_88144, Value((num(w_88145) * 0.4))), Value(0.0)}), listed({add(a2_88144, Value((num(w_88145) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_88144) - (num(w_88145) * 0.12))), Value(0.0)}), listed({Value((num(a2_88144) - (num(w_88145) * 0.12))), Value(3.0)})}), listed({listed({add(a2_88144, Value((num(w_88145) * 0.16))), Value(0.0)}), listed({add(a2_88144, Value((num(w_88145) * 0.16))), Value(3.0)})})}), wood5_88143, Value(Jmax(1.2, (0.2 * num(get(P15_88140, NM(302), SITE(132186))))))}; invoke(t209897, NM(210), SITE(132187), t209898, uint32_t(3)); }); });
(void)({ const Value t209899 = P15_88140; ({ const Value t209900[] = {Value((num(a2_88144) - (num(w_88145) * 0.42))), Value(0.7), Value((num(w_88145) * 0.84)), Value(0.2), wood5_88143}; invoke(t209899, NM(476), SITE(132188), t209900, uint32_t(5)); }); });
(void)({ const Value t209901 = P15_88140; ({ const Value t209902[] = {listed({listed({Value((num(a2_88144) - (num(w_88145) * 0.62))), Value((2.4 * num(h4_88146)))}), listed({Value((num(a2_88144) - (num(w_88145) * 0.3))), Value((4.6 * num(h4_88146)))}), listed({Value((num(a2_88144) - (num(w_88145) * 0.12))), Value((5.7 * num(h4_88146)))}), listed({add(a2_88144, Value((num(w_88145) * 0.12))), Value((5.7 * num(h4_88146)))}), listed({add(a2_88144, Value((num(w_88145) * 0.3))), Value((4.6 * num(h4_88146)))}), listed({add(a2_88144, Value((num(w_88145) * 0.62))), Value((2.4 * num(h4_88146)))})}), straw3_88141}; invoke(t209901, NM(562), SITE(132189), t209902, uint32_t(2)); }); });
if (less(get(P15_88140, NM(302), SITE(132190)), Value(2.0), 1)) {
(void)({ const Value t209903 = P15_88140; ({ const Value t209904[] = {({ const Value t209907 = ({ const Value t209905 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t209906[] = {Value(function(w14592, "", 1, {a2_88144, w_88145, h4_88146}, 2))}; invoke(t209905, NM(16), SITE(132191), t209906, uint32_t(1)); }); }); ({ const Value t209908[] = {({ const Value t209909 = global(NM(122), SITE(132192)); ({ const Value t209910[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14593, "", 2, {a2_88144, w_88145, h4_88146}, 2))}; invoke(t209909, NM(123), SITE(132193), t209910, uint32_t(2)); }); })}; invoke(t209907, NM(358), SITE(132194), t209908, uint32_t(1)); }); }), dk_88142, Value(0.7)}; invoke(t209903, NM(210), SITE(132195), t209904, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t209911[] = {Value(1.0)}; call(r4_88139, undefined, t209911, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t209912 = K2_88136; ({ const Value t209913[] = {Value((num(get(i_88137, NM(103), SITE(132196))) - 2.0)), Value((num(get(i_88137, NM(493), SITE(132197))) - 1.0)), ({ Obj* t209914 = object(2); copyInto(t209914, ({ const Value t209915 = K2_88136; ({ const Value t209916[] = {get(i_88137, NM(492), SITE(132198))}; invoke(t209915, NM(631), SITE(132199), t209916, uint32_t(1)); }); })); t209914->put(NM(361), TX(1320)); Value{t209914}; })}; invoke(t209912, NM(505), SITE(132200), t209913, uint32_t(3)); }); });
(void)({ const Value t209917 = K2_88136; ({ const Value t209918[] = {add(get(i_88137, NM(103), SITE(132201)), Value(5.0)), Value((num(get(i_88137, NM(493), SITE(132202))) - 1.0)), ({ Obj* t209919 = object(2); copyInto(t209919, ({ const Value t209920 = K2_88136; ({ const Value t209921[] = {add(get(i_88137, NM(492), SITE(132203)), Value(1.0))}; invoke(t209920, NM(631), SITE(132204), t209921, uint32_t(1)); }); })); t209919->put(NM(361), TX(1076)); Value{t209919}; })}; invoke(t209917, NM(505), SITE(132205), t209918, uint32_t(3)); }); });
}
}
{ double e_88150 = 0.0;
for (; (e_88150 < 3.0); (e_88150 = (e_88150 + 1.0))) {
{
Value u_88151 = ({ Value t209923 = get(K2_88136, NM(502), SITE(132206)); f417(t209923, 0.1, e_88150, Value(3.0), undefined); });
(void)({ Value t209931 = get(K2_88136, NM(186), SITE(132207)); Value t209932 = ({ const Value t209924 = P15_88140; ({ const Value t209925[] = {Value((4.6 + (num(u_88151) * 3.0)))}; invoke(t209924, NM(477), SITE(132208), t209925, uint32_t(1)); }); }); Value t209933 = ({ const Value t209926 = P15_88140; ({ const Value t209927[] = {Value((0.8 + (num(u_88151) * 5.0)))}; invoke(t209926, NM(560), SITE(132209), t209927, uint32_t(1)); }); }); double t209934 = ({ double t209928 = (0.25 + (0.8 * num(u_88151))); (t209928 * num(get(P15_88140, NM(302), SITE(132210)))); }); Value t209935 = ({ const Value t209929 = K2_88136; ({ const Value t209930[] = {get(get(K2_88136, NM(207), SITE(132211)), NM(579), SITE(132212)), G.WHITE17_3410, Value(0.25)}; invoke(t209929, NM(556), SITE(132213), t209930, uint32_t(3)); }); }); double t209936 = (0.4 * (1.0 - num(u_88151))); f425(t209931, t209932, t209933, t209934, t209935, Value(t209936), Value(e_88150)); });
}
} }
if (less(get(get(K2_88136, NM(207), SITE(132214)), NM(65), SITE(132215)), Value(0.02), 1)) {
(void)({ const Value t209937[] = {K2_88136, ({ const Value t209938 = P15_88140; ({ const Value t209939[] = {Value(4.6)}; invoke(t209938, NM(477), SITE(132216), t209939, uint32_t(1)); }); }), ({ const Value t209940 = P15_88140; ({ const Value t209941[] = {Value(0.4)}; invoke(t209940, NM(560), SITE(132217), t209941, uint32_t(1)); }); }), Value((4.6 * num(get(P15_88140, NM(302), SITE(132218))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K2_88136, NM(207), SITE(132219)), NM(65), SITE(132220)))))}; call(G.glow3_3175, undefined, t209937, uint32_t(6)); });
}
(void)({ const Value t209942[] = {K2_88136, P15_88140, Value(19.0), Value(6.0), wood5_88143, made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t209942, uint32_t(6)); });
return undefined;
}
// function 110187
Value w14593(const Call& c) { (void)c;   const Value a2_88144 = c.fn->held_()[0]; const Value w_88145 = c.fn->held_()[1]; const Value h4_88146 = c.fn->held_()[2];  Value __88148 = c[0]; Value e_88149 = c[1]; 
return listed({listed({Value(({ double t209947 = (num(a2_88144) - (num(w_88145) * 0.5)); (t209947 + ((num(e_88149) * num(w_88145)) / 6.0)); })), Value((2.5 * num(h4_88146)))}), listed({Value(({ double t209948 = (num(a2_88144) - (num(w_88145) * 0.16)); (t209948 + (((num(e_88149) * num(w_88145)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_88146)))})});
}
// funpark 110387
Value w14608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88263 = c[0]; Value i_88264 = c[1]; Value T6_88265 = c[2]; 
const Value t210425 = T6_88265; needObject(t210425); Value r4_88266 = get(t210425, NM(61), SITE(132523)); const Value t210426 = K2_88263; needObject(t210426); Value c2_88267 = get(t210426, NM(186), SITE(132524)); Value css12_88268 = get(t210426, NM(555), SITE(132525)); Value L5_88269 = get(t210426, NM(207), SITE(132526)); Value time_88270 = get(t210426, NM(502), SITE(132527)); Value P15_88271 = ({ const Value t210427[] = {K2_88263, i_88264, T6_88265}; call(G.begin_3421, undefined, t210427, uint32_t(3)); }); Value l_88273 = Value(array()); Value q2_88274 = ({ const Value t210428 = T6_88265; ({ const Value t210429[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210428, NM(559), SITE(132528), t210429, uint32_t(1)); }); }); Value lat__88275 = Value(array());
{ double x_88283 = (-62.0);
for (; (x_88283 <= 22.0); (void)(x_88283 = (x_88283 + 2.0))) {
(void)({ const Value t210431 = l_88273; ({ const Value t210432[] = {listed({Value(x_88283), Value(f14609(x_88283))})}; invoke(t210431, NM(2), SITE(132529), t210432, uint32_t(1)); }); });
} }
{ double x_88284 = (-62.0);
for (; (x_88284 <= 22.0); (void)(x_88284 = (x_88284 + 6.0))) {
(void)({ const Value t210434 = lat__88275; ({ const Value t210435[] = {listed({listed({Value(x_88284), Value(0.0)}), listed({Value(x_88284), Value(f14609(x_88284))})}), listed({listed({Value(x_88284), Value(0.0)}), listed({Value((x_88284 + 6.0)), Value(Jmin(f14609((x_88284 + 6.0)), 8.0))})})}; invoke(t210434, NM(2), SITE(132530), t210435, uint32_t(2)); }); });
} }
(void)({ const Value t210436 = P15_88271; ({ const Value t210437[] = {lat__88275, ({ const Value t210438[] = {({ const Value t210439 = K2_88263; ({ const Value t210440[] = {({ const Value t210441 = L5_88269; ({ const Value t210442[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t210441, NM(193), SITE(132531), t210442, uint32_t(1)); }); }), get(L5_88269, NM(104), SITE(132532)), Value(0.1)}; invoke(t210439, NM(556), SITE(132533), t210440, uint32_t(3)); }); }), Value(0.8)}; call(css12_88268, undefined, t210438, uint32_t(2)); }), Value(0.8)}; invoke(t210436, NM(210), SITE(132534), t210437, uint32_t(3)); }); });
(void)({ const Value t210443 = P15_88271; ({ const Value t210444[] = {listed({l_88273}), ({ const Value t210445 = T6_88265; ({ const Value t210446[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t210445, NM(559), SITE(132535), t210446, uint32_t(1)); }); }), Value(1.6)}; invoke(t210443, NM(210), SITE(132536), t210444, uint32_t(3)); }); });
double u_88276 = Jmod(num(({ double t210448 = (num(time_88270) * 0.16); add(Value(t210448), ({ const Value t210447[] = {Value(1.0)}; call(r4_88266, undefined, t210447, uint32_t(1)); })); })), 1.0); double X_88277 = ((-62.0) + (84.0 * u_88276));
{ double e_88285 = 0.0;
for (; (e_88285 < 5.0); (e_88285 = (e_88285 + 1.0))) {
{
double x_88286 = (X_88277 - (e_88285 * 2.4));
if ((x_88286 > (-62.0))) {
(void)({ const Value t210450 = P15_88271; ({ const Value t210451[] = {Value((x_88286 - 1.0)), Value((f14609(x_88286) + 0.3)), Value(2.0), Value(1.3), ({ const Value t210452 = T6_88265; ({ const Value t210453[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t210452, NM(559), SITE(132537), t210453, uint32_t(1)); }); })}; invoke(t210450, NM(476), SITE(132538), t210451, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t210454 = P15_88271; ({ const Value t210455[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_88274, Value(1.3)}; invoke(t210454, NM(210), SITE(132539), t210455, uint32_t(3)); }); });
double R6_88278 = 24.0; Value rim4_88279 = Value(array());
{ double e_88287 = 0.0;
for (; (e_88287 <= 32.0); (e_88287 = (e_88287 + 1.0))) {
(void)({ const Value t210457 = rim4_88279; ({ const Value t210458[] = {listed({Value((50.0 + (R6_88278 * std::cos(({ double t210459 = (e_88287 / 32.0); (t210459 * G.TAU44_3409); }))))), Value((27.0 + (R6_88278 * std::sin(({ double t210460 = (e_88287 / 32.0); (t210460 * G.TAU44_3409); })))))})}; invoke(t210457, NM(2), SITE(132540), t210458, uint32_t(1)); }); });
} }
(void)({ const Value t210461 = P15_88271; ({ const Value t210462[] = {({ Arr* t210463 = array(2); t210463->push(rim4_88279); spread(t210463, ({ const Value t210464 = global(NM(122), SITE(132541)); ({ const Value t210465[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w14610, "", 2, {time_88270, Value(R6_88278)}, 2))}; invoke(t210464, NM(123), SITE(132542), t210465, uint32_t(2)); }); })); Value{t210463}; }), ({ const Value t210466[] = {({ const Value t210467 = K2_88263; ({ const Value t210468[] = {({ const Value t210469 = L5_88269; ({ const Value t210470[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t210469, NM(193), SITE(132543), t210470, uint32_t(1)); }); }), get(K2_88263, NM(49), SITE(132544)), Value(0.2)}; invoke(t210467, NM(556), SITE(132545), t210468, uint32_t(3)); }); }), Value(0.9)}; call(css12_88268, undefined, t210466, uint32_t(2)); }), Value(0.9)}; invoke(t210461, NM(210), SITE(132546), t210462, uint32_t(3)); }); });
{ double e_88291 = 0.0;
for (; (e_88291 < 16.0); (e_88291 = (e_88291 + 1.0))) {
{
double a2_88292 = ({ double t210473 = ({ double t210472 = (e_88291 / 16.0); (t210472 * G.TAU44_3409); }); (t210473 + (num(time_88270) * 0.06)); }); double x_88293 = (50.0 + (R6_88278 * std::cos(a2_88292))); double y_88294 = (27.0 + (R6_88278 * std::sin(a2_88292)));
(void)({ const Value t210474 = P15_88271; ({ const Value t210475[] = {Value((x_88293 - 1.2)), Value((y_88294 - 2.6)), Value(2.4), Value(2.0), ({ const Value t210476 = T6_88265; ({ const Value t210477[] = {({ Value t210478 = G.SHADE_3417; element(t210478, Jmod(e_88291, 6.0)); })}; invoke(t210476, NM(559), SITE(132547), t210477, uint32_t(1)); }); }), Value(false)}; invoke(t210474, NM(476), SITE(132548), t210475, uint32_t(6)); }); });
if (less(get(L5_88269, NM(65), SITE(132549)), Value(0.02), 1)) {
{
(void)({ const Value t210483 = ({ const Value t210479[] = {({ Value t210482 = G.NEON3_3169; element(t210482, ({ Value t210481 = G.TUBES_3416; element(t210481, Jmod(({ double t210480 = e_88291; (t210480 + double(i32((num(time_88270) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L5_88269, NM(65), SITE(132550)))))}; call(css12_88268, undefined, t210479, uint32_t(2)); }); set(c2_88267, NM(27), t210483, SITE(132551)); t210483; });
(void)({ const Value t210484 = c2_88267; ({ const Value t210485[] = {Value((num(({ const Value t210486 = P15_88271; ({ const Value t210487[] = {Value(x_88293)}; invoke(t210486, NM(477), SITE(132552), t210487, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t210488 = P15_88271; ({ const Value t210489[] = {Value(y_88294)}; invoke(t210488, NM(560), SITE(132553), t210489, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t210484, NM(46), SITE(132554), t210485, uint32_t(4)); }); });
}
}
}
} }
for (Walk t210490(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t210490.next();) { const Value t210491 = listOf(t210490.now()); Value x_88295 = element(t210491, 0.0); Value w_88296 = element(t210491, 1.0); Value h5_88297 = element(t210491, 2.0);
{
(void)({ const Value t210492 = P15_88271; ({ const Value t210493[] = {x_88295, Value(0.0), w_88296, h5_88297, ({ const Value t210494 = T6_88265; ({ const Value t210495[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t210494, NM(559), SITE(132555), t210495, uint32_t(1)); }); })}; invoke(t210492, NM(476), SITE(132556), t210493, uint32_t(5)); }); });
(void)({ const Value t210496 = P15_88271; ({ const Value t210497[] = {listed({listed({Value((num(x_88295) - 1.0)), h5_88297}), listed({add(x_88295, Value((num(w_88296) / 2.0))), add(h5_88297, Value(12.0))}), listed({add(add(x_88295, w_88296), Value(1.0)), h5_88297})}), ({ const Value t210498 = T6_88265; ({ const Value t210499[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t210498, NM(559), SITE(132557), t210499, uint32_t(1)); }); })}; invoke(t210496, NM(562), SITE(132558), t210497, uint32_t(2)); }); });
(void)({ const Value t210500 = P15_88271; ({ const Value t210501[] = {add(x_88295, Value((num(w_88296) * 0.35))), Value((num(h5_88297) * 0.6)), Value((num(w_88296) * 0.3)), Value(3.0), ({ const Value t210502[] = {K2_88263, ({ const Value t210503[] = {x_88295, Value(3.0)}; call(G.hash_268, undefined, t210503, uint32_t(2)); })}; call(G.pane7_3173, undefined, t210502, uint32_t(2)); }), Value(false)}; invoke(t210500, NM(476), SITE(132559), t210501, uint32_t(6)); }); });
}
}
(void)({ const Value t210504 = P15_88271; ({ const Value t210505[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t210506 = T6_88265; ({ const Value t210507[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t210506, NM(559), SITE(132560), t210507, uint32_t(1)); }); })}; invoke(t210504, NM(476), SITE(132561), t210505, uint32_t(5)); }); });
{ double e_88298 = 0.0;
for (; (e_88298 < 7.0); (e_88298 = (e_88298 + 1.0))) {
(void)({ const Value t210509 = P15_88271; ({ const Value t210510[] = {Value(((-8.0) + (e_88298 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t210511 = T6_88265; ({ const Value t210512[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t210511, NM(559), SITE(132562), t210512, uint32_t(1)); }); }), Value(false)}; invoke(t210509, NM(476), SITE(132563), t210510, uint32_t(6)); }); });
} }
if (less(get(L5_88269, NM(65), SITE(132564)), Value(0.05), 1)) {
{
(void)({ const Value t210513[] = {K2_88263, P15_88271, listed({l_88273}), get(G.NEON3_3169, NM(1027), SITE(132565)), Value(1.2)}; call(G.tube6_3176, undefined, t210513, uint32_t(5)); });
(void)({ const Value t210514[] = {K2_88263, P15_88271, listed({rim4_88279}), get(G.NEON3_3169, NM(1655), SITE(132566)), Value(1.2)}; call(G.tube6_3176, undefined, t210514, uint32_t(5)); });
(void)({ const Value t210515[] = {K2_88263, ({ const Value t210516 = P15_88271; ({ const Value t210517[] = {Value(6.0)}; invoke(t210516, NM(477), SITE(132567), t210517, uint32_t(1)); }); }), ({ const Value t210518 = P15_88271; ({ const Value t210519[] = {Value(16.0)}; invoke(t210518, NM(560), SITE(132568), t210519, uint32_t(1)); }); }), Value((90.0 * num(get(P15_88271, NM(302), SITE(132569))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L5_88269, NM(65), SITE(132570)))))}; call(G.glow3_3175, undefined, t210515, uint32_t(6)); });
}
}
double h4_88280 = Jmod(num(get(get(K2_88263, NM(268), SITE(132571)), NM(174), SITE(132572))), 24.0); double show4_88281 = ({ Value t210522 = ({ const Value t210520[] = {Value(h4_88280), Value(21.0), Value(21.05)}; call(G.ease_267, undefined, t210520, uint32_t(3)); }); (num(t210522) * (1.0 - num(({ const Value t210521[] = {Value(h4_88280), Value(21.45), Value(21.5)}; call(G.ease_267, undefined, t210521, uint32_t(3)); })))); });
if (((show4_88281 > 0.01) && less(get(get(K2_88263, NM(501), SITE(132573)), NM(489), SITE(132574)), Value(0.3), 0))) {
{ double e_88299 = 0.0;
for (; (e_88299 < 4.0); (e_88299 = (e_88299 + 1.0))) {
{
const Value t210524 = listOf(f418(time_88270, Value(0.45), Value(e_88299), Value(17.0))); Value t_88300 = element(t210524, 0.0); Value r5_88301 = element(t210524, 1.0); double n3_88302 = double(i32((num(({ const Value t210525[] = {Value(4.0)}; call(r5_88301, undefined, t210525, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_88303 = ((num(({ const Value t210526[] = {Value(1.0)}; call(r5_88301, undefined, t210526, uint32_t(1)); })) - 0.5) * 90.0); double b_88304 = (62.0 + (34.0 * num(({ const Value t210527[] = {Value(2.0)}; call(r5_88301, undefined, t210527, uint32_t(1)); })))); Value col_88305 = ({ Value t210530 = G.NEON3_3169; element(t210530, ({ Value t210529 = G.TUBES_3416; element(t210529, double(i32((num(({ const Value t210528[] = {Value(3.0)}; call(r5_88301, undefined, t210528, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_88306 = (22.0 * num(({ const Value t210531[] = {t_88300, Value(0.05), Value(0.7)}; call(G.ease_267, undefined, t210531, uint32_t(3)); })));
{ double v_88307 = 0.0;
for (; (v_88307 < 22.0); (v_88307 = (v_88307 + 1.0))) {
{
double g_88308 = (v_88307 * 2.4); double R22_88309 = (R1_88306 * (0.35 + (0.65 * std::sqrt(num(({ const Value t210533[] = {Value(n3_88302), Value(v_88307), Value(e_88299)}; call(G.hash_268, undefined, t210533, uint32_t(3)); })))))); Value x_88310 = ({ const Value t210534 = P15_88271; ({ const Value t210535[] = {Value((a2_88303 + (std::cos(g_88308) * R22_88309)))}; invoke(t210534, NM(477), SITE(132575), t210535, uint32_t(1)); }); }); Value y_88311 = ({ const Value t210536 = P15_88271; ({ const Value t210537[] = {Value(((b_88304 + (std::sin(g_88308) * R22_88309)) - ((12.0 * num(t_88300)) * num(t_88300))))}; invoke(t210536, NM(560), SITE(132576), t210537, uint32_t(1)); }); });
(void)({ const Value t210539 = ({ const Value t210538[] = {col_88305, Value(((show4_88281 * (1.0 - num(t_88300))) * 0.95))}; call(css12_88268, undefined, t210538, uint32_t(2)); }); set(c2_88267, NM(27), t210539, SITE(132577)); t210539; });
(void)({ const Value t210540 = c2_88267; ({ const Value t210541[] = {x_88310, y_88311, Value(1.5), Value(1.5)}; invoke(t210540, NM(46), SITE(132578), t210541, uint32_t(4)); }); });
}
} }
if (less(t_88300, Value(0.12), 0)) {
(void)({ const Value t210542[] = {K2_88263, ({ const Value t210543 = P15_88271; ({ const Value t210544[] = {Value(a2_88303)}; invoke(t210543, NM(477), SITE(132579), t210544, uint32_t(1)); }); }), ({ const Value t210545 = P15_88271; ({ const Value t210546[] = {Value(b_88304)}; invoke(t210545, NM(560), SITE(132580), t210546, uint32_t(1)); }); }), Value((40.0 * num(get(P15_88271, NM(302), SITE(132581))))), col_88305, Value((0.6 * show4_88281))}; call(G.glow3_3175, undefined, t210542, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// stonefort 112485
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89284 = c[0]; Value i_89285 = c[1]; Value T6_89286 = c[2]; 
Value P15_89287 = ({ const Value t213279[] = {K2_89284, T6_89286}; call(G.P04_3484, undefined, t213279, uint32_t(2)); }); const Value t213280 = T6_89286; needObject(t213280); Value mat5_89288 = get(t213280, NM(559), SITE(134282)); Value r4_89289 = get(t213280, NM(61), SITE(134283)); Value st6_89290 = ({ const Value t213281[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_89288, undefined, t213281, uint32_t(1)); }); Value dk_89291 = ({ const Value t213282[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_89288, undefined, t213282, uint32_t(1)); }); Value g_89292 = ({ const Value t213283[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89288, undefined, t213283, uint32_t(1)); });
(void)({ const Value t213284 = P15_89287; ({ const Value t213285[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_89292, Value(false)}; invoke(t213284, NM(562), SITE(134284), t213285, uint32_t(3)); }); });
(void)({ const Value t213286 = P15_89287; ({ const Value t213287[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_89291}; invoke(t213286, NM(562), SITE(134285), t213287, uint32_t(2)); }); });
for (Walk t213288(listed({Value((-1.0)), Value(1.0)})); t213288.next();) { Value d_89294 = t213288.now();
{
(void)({ const Value t213289 = P15_89287; ({ const Value t213290[] = {listed({listed({Value((num(d_89294) * 24.0)), Value(0.4)}), listed({Value((num(d_89294) * 27.0)), Value(10.0)}), listed({Value((num(d_89294) * 50.0)), Value(10.0)}), listed({Value((num(d_89294) * 55.0)), Value(0.4)})}), st6_89290}; invoke(t213289, NM(562), SITE(134286), t213290, uint32_t(2)); }); });
(void)({ const Value t213291 = P15_89287; ({ const Value t213292[] = {listed({listed({Value((num(d_89294) * 50.0)), Value(10.0)}), listed({Value((num(d_89294) * 55.0)), Value(0.4)}), listed({Value((num(d_89294) * 58.0)), Value(0.4)}), listed({Value((num(d_89294) * 53.0)), Value(10.0)})}), dk_89291}; invoke(t213291, NM(562), SITE(134287), t213292, uint32_t(2)); }); });
(void)({ const Value t213293 = P15_89287; ({ const Value t213294[] = {Value((less(d_89294, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_89291}; invoke(t213293, NM(476), SITE(134288), t213294, uint32_t(5)); }); });
(void)({ const Value t213295 = P15_89287; ({ const Value t213296[] = {({ const Value t213297[] = {P15_89287, Value((num(d_89294) * 29.0)), Value((num(d_89294) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__3524, undefined, t213297, uint32_t(6)); }), st6_89290, Value(Jmax(1.6, (1.8 * num(get(P15_89287, NM(302), SITE(134289))))))}; invoke(t213295, NM(210), SITE(134290), t213296, uint32_t(3)); }); });
double x_89295 = (num(d_89294) * 50.6);
(void)({ const Value t213298 = P15_89287; ({ const Value t213299[] = {Value((x_89295 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st6_89290}; invoke(t213298, NM(476), SITE(134291), t213299, uint32_t(5)); }); });
(void)({ const Value t213300 = P15_89287; ({ const Value t213301[] = {Value((x_89295 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t213302[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_89288, undefined, t213302, uint32_t(1)); }), Value(false)}; invoke(t213300, NM(476), SITE(134292), t213301, uint32_t(6)); }); });
(void)({ const Value t213303 = P15_89287; ({ const Value t213304[] = {listed({listed({Value((x_89295 - 1.8)), Value(13.0)}), listed({Value((x_89295 - 1.4)), Value(15.0), Value(x_89295), Value(15.2)}), listed({Value((x_89295 + 1.4)), Value(15.0), Value((x_89295 + 1.8)), Value(13.0)})}), st6_89290}; invoke(t213303, NM(747), SITE(134293), t213304, uint32_t(2)); }); });
(void)({ const Value t213305 = P15_89287; ({ const Value t213306[] = {Value(x_89295), Value(15.5), Value(0.35), st6_89290}; invoke(t213305, NM(349), SITE(134294), t213306, uint32_t(4)); }); });
}
}
(void)({ const Value t213307 = P15_89287; ({ const Value t213308[] = {({ const Value t213309[] = {P15_89287, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__3524, undefined, t213309, uint32_t(6)); }), dk_89291, Value(Jmax(1.6, (1.8 * num(get(P15_89287, NM(302), SITE(134295))))))}; invoke(t213307, NM(210), SITE(134296), t213308, uint32_t(3)); }); });
if (less(get(P15_89287, NM(302), SITE(134297)), Value(1.0), 1)) {
{ double e_89296 = 0.0;
for (; (e_89296 < 22.0); (e_89296 = (e_89296 + 1.0))) {
{
double x_89297 = ((num(({ const Value t213311[] = {Value(e_89296)}; call(r4_89289, undefined, t213311, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t213312 = P15_89287; ({ const Value t213313[] = {listed({listed({listed({Value(x_89297), Value((1.0 + (7.0 * num(({ const Value t213314[] = {Value((e_89296 + 30.0))}; call(r4_89289, undefined, t213314, uint32_t(1)); })))))}), listed({Value((x_89297 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t213315[] = {Value((e_89296 + 30.0))}; call(r4_89289, undefined, t213315, uint32_t(1)); })))))})})}), ({ const Value t213316[] = {K2_89284, Value(0.12)}; call(G.dark3_3486, undefined, t213316, uint32_t(2)); }), Value(0.9)}; invoke(t213312, NM(210), SITE(134298), t213313, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t213317 = P15_89287; ({ const Value t213318[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t213319[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_89288, undefined, t213319, uint32_t(1)); })}; invoke(t213317, NM(476), SITE(134299), t213318, uint32_t(5)); }); });
(void)({ const Value t213320 = P15_89287; ({ const Value t213321[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st6_89290}; invoke(t213320, NM(562), SITE(134300), t213321, uint32_t(2)); }); });
(void)({ const Value t213322 = P15_89287; ({ const Value t213323[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t213324[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_89288, undefined, t213324, uint32_t(1)); })}; invoke(t213322, NM(476), SITE(134301), t213323, uint32_t(5)); }); });
(void)({ const Value t213325 = P15_89287; ({ const Value t213326[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t213327[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89288, undefined, t213327, uint32_t(1)); }), Value(1.5)}; invoke(t213325, NM(210), SITE(134302), t213326, uint32_t(3)); }); });
double s2_89293 = (0.3 * std::sin((num(get(K2_89284, NM(502), SITE(134303))) * 2.2)));
(void)({ const Value t213328 = P15_89287; ({ const Value t213329[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_89293))}), listed({Value(18.0), Value((20.8 - (s2_89293 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_89293 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_89293))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t213330[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_89288, undefined, t213330, uint32_t(1)); })}; invoke(t213328, NM(562), SITE(134304), t213329, uint32_t(2)); }); });
(void)({ const Value t213331 = P15_89287; ({ const Value t213332[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t213333[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_89288, undefined, t213333, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_89287, NM(302), SITE(134305))))))}; invoke(t213331, NM(210), SITE(134306), t213332, uint32_t(3)); }); });
for (Walk t213334(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t213334.next();) { Value x_89298 = t213334.now();
(void)({ const Value t213335 = P15_89287; ({ const Value t213336[] = {listed({listed({listed({x_89298, Value(10.6)}), listed({add(x_89298, Value(2.6)), Value(11.2)})})}), ({ const Value t213337[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_89288, undefined, t213337, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_89287, NM(302), SITE(134307))))))}; invoke(t213335, NM(210), SITE(134308), t213336, uint32_t(3)); }); });
}
(void)({ const Value t213338[] = {K2_89284, P15_89287, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213338, uint32_t(6)); });
if (less(get(get(K2_89284, NM(207), SITE(134309)), NM(65), SITE(134310)), Value(0.01), 1)) {
for (Walk t213339(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t213339.next();) { Value x_89299 = t213339.now();
(void)({ const Value t213340[] = {K2_89284, ({ const Value t213341 = P15_89287; ({ const Value t213342[] = {x_89299}; invoke(t213341, NM(477), SITE(134311), t213342, uint32_t(1)); }); }), ({ const Value t213343 = P15_89287; ({ const Value t213344[] = {Value(4.0)}; invoke(t213343, NM(560), SITE(134312), t213344, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89287, NM(302), SITE(134313))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K2_89284, NM(207), SITE(134314)), NM(65), SITE(134315)))))}; call(G.glow3_3175, undefined, t213340, uint32_t(6)); });
}
}
if (truthy(({ const Value t213345[] = {K2_89284}; call(G.day13_3489, undefined, t213345, uint32_t(1)); }))) {
{ double e_89300 = 0.0;
for (; (e_89300 < 5.0); (e_89300 = (e_89300 + 1.0))) {
(void)({ const Value t213347 = K2_89284; ({ const Value t213348[] = {Value(({ double t213351 = (num(get(i_89285, NM(103), SITE(134316))) - 14.0); (t213351 + ({ double t213350 = (e_89300 * 6.0); (t213350 * num(({ const Value t213349[] = {Value((70.0 + e_89300))}; call(r4_89289, undefined, t213349, uint32_t(1)); }))); })); })), Value(({ double t213352 = (num(get(i_89285, NM(493), SITE(134317))) - 3.0); (t213352 - e_89300); })), ({ Obj* t213353 = object(3); copyInto(t213353, ({ const Value t213354 = K2_89284; ({ const Value t213355[] = {({ Value t213356 = get(i_89285, NM(492), SITE(134318)); add(t213356, Value(e_89300)); })}; invoke(t213354, NM(631), SITE(134319), t213355, uint32_t(1)); }); })); t213353->put(NM(370), Value((less(({ const Value t213357[] = {Value((80.0 + e_89300))}; call(r4_89289, undefined, t213357, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t213353->put(NM(84), ((e_89300 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t213353}; })}; invoke(t213347, NM(505), SITE(134320), t213348, uint32_t(3)); }); });
} }
}
return undefined;
}
// barnrow 112683
Value w14777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89400 = c[0]; Value i_89401 = c[1]; Value T6_89402 = c[2]; 
Value P15_89403 = ({ const Value t213708[] = {K2_89400, T6_89402}; call(G.P04_3484, undefined, t213708, uint32_t(2)); }); const Value t213709 = T6_89402; needObject(t213709); Value mat5_89404 = get(t213709, NM(559), SITE(134486)); Value r4_89405 = get(t213709, NM(61), SITE(134487)); double k_89406 = Jmod(num(get(i_89401, NM(492), SITE(134488))), 3.0); Value wall6_89407 = ({ const Value t213710[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_89406)}; call(mat5_89404, undefined, t213710, uint32_t(1)); }); Value roof6_89408 = ({ const Value t213711[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_89406)}; call(mat5_89404, undefined, t213711, uint32_t(1)); }); Value trim2_89409 = ({ const Value t213712[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_89406)}; call(mat5_89404, undefined, t213712, uint32_t(1)); });
(void)({ const Value t213713 = P15_89403; ({ const Value t213714[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall6_89407}; invoke(t213713, NM(476), SITE(134489), t213714, uint32_t(5)); }); });
(void)({ const Value t213715 = P15_89403; ({ const Value t213716[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof6_89408}; invoke(t213715, NM(562), SITE(134490), t213716, uint32_t(2)); }); });
for (Walk t213717(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t213717.next();) { Value x_89411 = t213717.now();
{
(void)({ const Value t213718 = P15_89403; ({ const Value t213719[] = {Value((num(x_89411) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall6_89407}; invoke(t213718, NM(476), SITE(134491), t213719, uint32_t(5)); }); });
(void)({ const Value t213720 = P15_89403; ({ const Value t213721[] = {listed({listed({listed({Value((num(x_89411) - 1.1)), Value(8.0)}), listed({add(x_89411, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_89411) - 1.1)), Value(8.6)}), listed({add(x_89411, Value(1.1)), Value(8.6)})})}), trim2_89409, Value(1.0)}; invoke(t213720, NM(210), SITE(134492), t213721, uint32_t(3)); }); });
(void)({ const Value t213722 = P15_89403; ({ const Value t213723[] = {listed({listed({Value((num(x_89411) - 2.1)), Value(9.4)}), listed({x_89411, Value(11.3)}), listed({add(x_89411, Value(2.1)), Value(9.4)})}), roof6_89408}; invoke(t213722, NM(562), SITE(134493), t213723, uint32_t(2)); }); });
}
}
(void)({ const Value t213724 = P15_89403; ({ const Value t213725[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t213726[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_89404, undefined, t213726, uint32_t(1)); }), Value(1.2)}; invoke(t213724, NM(210), SITE(134494), t213725, uint32_t(3)); }); });
(void)({ const Value t213727 = P15_89403; ({ const Value t213728[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t213729 = K2_89400; ({ const Value t213730[] = {({ const Value t213731 = K2_89400; ({ const Value t213732[] = {({ const Value t213733 = get(K2_89400, NM(207), SITE(134495)); ({ const Value t213734[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t213733, NM(193), SITE(134496), t213734, uint32_t(1)); }); }), G.WARM19_3477, Value((0.5 * num(get(get(K2_89400, NM(207), SITE(134497)), NM(65), SITE(134498)))))}; invoke(t213731, NM(556), SITE(134499), t213732, uint32_t(3)); }); })}; invoke(t213729, NM(555), SITE(134500), t213730, uint32_t(1)); }); })}; invoke(t213727, NM(476), SITE(134501), t213728, uint32_t(5)); }); });
{ double e_89412 = 0.0;
for (; (e_89412 < 14.0); (e_89412 = (e_89412 + 1.0))) {
{
double x_89413 = ({ double t213736 = ((-30.6) + (e_89412 * 4.5)); (t213736 + ((e_89412 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_89413 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t213737 = P15_89403; ({ const Value t213738[] = {Value((x_89413 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim2_89409}; invoke(t213737, NM(476), SITE(134502), t213738, uint32_t(5)); }); });
(void)({ const Value t213739 = P15_89403; ({ const Value t213740[] = {Value((x_89413 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t213741[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_89404, undefined, t213741, uint32_t(1)); })}; invoke(t213739, NM(476), SITE(134503), t213740, uint32_t(5)); }); });
if (((less(({ const Value t213742[] = {Value(e_89412)}; call(r4_89405, undefined, t213742, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K2_89400, NM(268), SITE(134504)), NM(174), SITE(134505)), Value(6.0), 1)) && less(get(get(K2_89400, NM(268), SITE(134506)), NM(174), SITE(134507)), Value(20.0), 0))) {
{
Value n3_89414 = ({ const Value t213743[] = {({ Value t213745 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t213745, double(i32((num(({ const Value t213744[] = {Value((e_89412 + 20.0))}; call(r4_89405, undefined, t213744, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_89404, undefined, t213743, uint32_t(1)); }); double d_89415 = (less(({ const Value t213746[] = {Value((e_89412 + 40.0))}; call(r4_89405, undefined, t213746, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t213747 = P15_89403; ({ const Value t213748[] = {listed({listed({Value((x_89413 - (0.3 * d_89415))), Value(1.3)}), listed({Value((x_89413 - (0.1 * d_89415))), Value(2.3)}), listed({Value((x_89413 + (0.2 * d_89415))), Value(2.5)}), listed({Value((x_89413 + (0.8 * d_89415))), Value(1.9)}), listed({Value((x_89413 + (0.7 * d_89415))), Value(1.7)}), listed({Value((x_89413 + (0.3 * d_89415))), Value(1.8)}), listed({Value((x_89413 + (0.4 * d_89415))), Value(1.3)})}), n3_89414}; invoke(t213747, NM(562), SITE(134508), t213748, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t213749 = P15_89403; ({ const Value t213750[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim2_89409, Value(false)}; invoke(t213749, NM(476), SITE(134509), t213750, uint32_t(6)); }); });
(void)({ const Value t213751[] = {K2_89400, P15_89403, ({ const Value t213752 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t213753[] = {Value(function(w14778, "", 1, {}, 2))}; invoke(t213752, NM(16), SITE(134510), t213753, uint32_t(1)); }); }), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213751, uint32_t(6)); });
(void)({ Value t213755 = get(i_89401, NM(492), SITE(134511)); f3284(K2_89400, P15_89403, Value((-42.0)), Value(13.0), t213755, ({ const Value t213754[] = {G.OAK_3481}; call(mat5_89404, undefined, t213754, uint32_t(1)); }), TX(2241)); });
(void)({ Value t213757 = add(get(i_89401, NM(492), SITE(134512)), Value(3.0)); f3284(K2_89400, P15_89403, Value(43.0), Value(15.0), t213757, ({ const Value t213756[] = {G.OAK_3481}; call(mat5_89404, undefined, t213756, uint32_t(1)); }), TX(2241)); });
Value t2_89410 = ({ const Value t213758[] = {K2_89400, ({ const Value t213759 = P15_89403; ({ const Value t213760[] = {Value(0.0)}; invoke(t213759, NM(477), SITE(134513), t213760, uint32_t(1)); }); }), ({ const Value t213761 = P15_89403; ({ const Value t213762[] = {Value((-0.1))}; invoke(t213761, NM(560), SITE(134514), t213762, uint32_t(1)); }); }), get(P15_89403, NM(302), SITE(134515)), get(P15_89403, NM(190), SITE(134516))}; call(G.pen5_3174, undefined, t213758, uint32_t(5)); });
{ double e_89417 = 0.0;
for (; (e_89417 < 4.0); (e_89417 = (e_89417 + 1.0))) {
(void)({ const Value t213764 = t2_89410; ({ const Value t213765[] = {Value((33.8 + (e_89417 * 1.4))), Value((double(i32(e_89417) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t213766[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89404, undefined, t213766, uint32_t(1)); })}; invoke(t213764, NM(476), SITE(134517), t213765, uint32_t(5)); }); });
} }
(void)({ const Value t213767 = K2_89400; ({ const Value t213768[] = {add(get(i_89401, NM(103), SITE(134518)), Value(5.0)), Value((num(get(i_89401, NM(493), SITE(134519))) - 1.0)), ({ Obj* t213769 = object(3); copyInto(t213769, ({ const Value t213770 = K2_89400; ({ const Value t213771[] = {get(i_89401, NM(492), SITE(134520))}; invoke(t213770, NM(631), SITE(134521), t213771, uint32_t(1)); }); })); t213769->put(NM(361), TX(1076)); t213769->put(NM(370), Value(1.0)); Value{t213769}; })}; invoke(t213767, NM(505), SITE(134522), t213768, uint32_t(3)); }); });
(void)({ const Value t213772 = K2_89400; ({ const Value t213773[] = {TX(1431), add(get(i_89401, NM(103), SITE(134523)), Value(9.0)), Value((num(get(i_89401, NM(493), SITE(134524))) - 1.6)), made(SHAPE(1927), {Value((-1.0)), Value(0.0), ({ Value t213774 = listed({TX(12513), TX(12514), TX(13370)}); element(t213774, Jmod(num(get(i_89401, NM(492), SITE(134525))), 3.0)); }), TX(1022), get(K2_89400, NM(502), SITE(134526))})}; invoke(t213772, NM(1152), SITE(134527), t213773, uint32_t(4)); }); });
return undefined;
}
// glades 114076
Value w14929(const Call& c) { Globals& G = *now_; (void)c;     Value X_90311 = c[0]; Value z_90312 = c[1]; Value base11_90313 = c[2]; Value k_90314 = c[3]; Value sd_90315 = c[4]; 
Value q2_90316 = ({ const Value t216429[] = {sd_90315, add(Value(1440.0), k_90314), Value((num(X_90311) / ((num(z_90312) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t216429, uint32_t(3)); }); double up6_90317 = Jmax(0.0, (num(base11_90313) - 5.5));
if (less(z_90312, Value(58.0), 0)) {
return Value(({ double t216430 = ((G.CANAL_3563 + 1.0) + up6_90317); Jmax(t216430, ((num(base11_90313) - 1.0) - (up6_90317 * 0.2))); }));
}
if (less(z_90312, Value(78.0), 0)) {
return Value(((G.CANAL_3563 + up6_90317) - 1.5));
}
return Value(({ double t216433 = (({ double t216432 = G.CANAL_3563; (t216432 + (up6_90317 * num(({ const Value t216431[] = {z_90312, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t216431, uint32_t(3)); })))); }) + 0.5); (t216433 + (0.22 * num(q2_90316))); }));
}
// function 114592
Value w14963(const Call& c) { Globals& G = *now_; (void)c;     Value e_90355 = c[0]; 
return ({ const Value t216458 = ({ const Value t216457[] = {e_90355}; call(G.night6_3560, undefined, t216457, uint32_t(1)); }); !truthy(t216458) ? t216458 : Value(less(get(get(e_90355, NM(501), SITE(136012)), NM(489), SITE(136013)), Value(0.05), 0)); });
}
// species 114758
Value w14972(const Call& c) { (void)c;     Value r4_90364 = c[0]; 
return (less(r4_90364, Value(0.4), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90364, Value(0.66), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90364, Value(0.86), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(11.0)}))));
}
// roofOver 115334
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value w_90500 = c[0]; Value s2_90501 = c[1]; 
Value c2_90502 = ({ const Value t216666[] = {w_90500, s2_90501}; call(G.chapter_3605, undefined, t216666, uint32_t(2)); }); Value q2_90503 = ({ const Value t216667 = get(c2_90502, NM(176), SITE(136206)); truthy(t216667) ? t216667 : get(c2_90502, NM(1060), SITE(136207)); });
if (!truthy(q2_90503)) {
return TX(2);
}
Value l_90504 = get(q2_90503, NM(3333), SITE(136208));
return ((less(s2_90501, element(get(element(l_90504, 0.0), NM(1710), SITE(136210)), 0.0), 1) && less(s2_90501, ({ const Value t216670 = get(({ const Value t216668 = l_90504; ({ const Value t216669[] = {Value((-1.0))}; invoke(t216668, NM(81), SITE(136211), t216669, uint32_t(1)); }); }), NM(1710), SITE(136212)); ({ const Value t216671[] = {Value((-1.0))}; invoke(t216670, NM(81), SITE(136213), t216671, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_90502, NM(176), SITE(136209))) ? TX(1966) : TX(273)) : TX(2));
}
// terrace 115637
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90672 = c[0]; Value w_90673 = c[1]; Value h4_90674 = c[2]; Value sd_90675 = c[3]; 
Value st6_90677 = ({ Value t216966 = G.STONE3_3631; element(t216966, Jmod(num(add(sd_90675, Value(2.0))), 5.0)); }); double n3_90678 = Jmax(3.0, Jround((num(h4_90674) / 9.0))); double side8_90679 = (less(f15054(1.0, sd_90675), Value(0.33), 0) ? 0.0 : (less(f15054(1.0, sd_90675), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_90681 = 0.0;
for (; (i_90681 < n3_90678); (i_90681 = (i_90681 + 1.0))) {
{
double u_90682 = (i_90681 / n3_90678); double W9_90683 = (num(w_90673) * (1.0 - (0.74 * Jpow(u_90682, 1.1)))); double x_90684 = ((side8_90679 * (num(w_90673) - W9_90683)) * 0.42); double y_90685 = (num(h4_90674) * u_90682); double hh_90686 = (num(h4_90674) / n3_90678);
(void)({ const Value t216968 = B14_90672; ({ const Value t216969[] = {Value((x_90684 - (W9_90683 / 2.0))), Value(y_90685), Value(W9_90683), Value(hh_90686), (truthy(double(i32(i_90681) & i32(1.0))) ? ({ const Value t216970[] = {st6_90677, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc4_3623, undefined, t216970, uint32_t(3)); }) : st6_90677), Value(0.26)}; invoke(t216968, NM(476), SITE(136386), t216969, uint32_t(6)); }); });
(void)({ const Value t216971 = B14_90672; ({ const Value t216972[] = {Value(((x_90684 - (W9_90683 / 2.0)) + 1.0)), Value(((x_90684 + (W9_90683 / 2.0)) - 1.0)), Value((y_90685 + 0.6)), Value(((y_90685 + hh_90686) - 0.4)), Value(3.0), Value((hh_90686 / Jmax(1.0, Jround((hh_90686 / 3.6))))), Value(0.74), Value(0.56), add(sd_90675, Value((i_90681 * 7.0))), Value(0.6)}; invoke(t216971, NM(1730), SITE(136387), t216972, uint32_t(10)); }); });
(void)({ const Value t216973 = B14_90672; ({ const Value t216974[] = {Value((x_90684 - (W9_90683 / 2.0))), Value(((y_90685 + hh_90686) - 0.2)), Value(W9_90683), Value(1.5), add(sd_90675, Value(i_90681)), Value(0.8)}; invoke(t216973, NM(97), SITE(136388), t216974, uint32_t(6)); }); });
}
} }
return undefined;
}
// look 117434
Value w15218(const Call& c) { (void)c;     Value id_91412 = c[0]; 
return ({ Obj* t218580 = object(8); copyInto(t218580, f3439(id_91412)); t218580->put(NM(152), Value(1.0)); t218580->put(NM(890), (truthy(Jmod(num(id_91412), 2.0)) ? TX(1777) : TX(13617))); t218580->put(NM(151), Value(0.0)); t218580->put(NM(258), (truthy(Jmod(num(id_91412), 2.0)) ? TX(13618) : TX(13619))); t218580->put(NM(297), Value(4.0)); t218580->put(NM(469), (truthy(Jmod(num(id_91412), 3.0)) ? TX(2377) : TX(13620))); t218580->put(NM(508), Value(0.0)); Value{t218580}; });
}
// still6 117460
Value w15219(const Call& c) { (void)c;     Value K2_91413 = c[0]; Value Q6_91414 = c[1]; Value name_91415 = c[2]; Value f3_91416 = c[3]; Value X_91417 = c[4]; Value z_91418 = c[5]; Value i_91419 = c[6]; Value w_91420 = c[7]; Value h4_91421 = c[8]; 
double v_91422 = Jmod(std::fabs(num(i_91419)), 3.0);
(void)({ const Value t218581 = K2_91413; ({ const Value t218582[] = {TX(2296), made(SHAPE(2174), {glue({TX(13621), name_91415, TX(254), Value(v_91422)}), w_91420, Value((-0.4)), h4_91421, X_91417, z_91418, add(({ const Value t218583 = Q6_91414; ({ const Value t218584[] = {X_91417}; invoke(t218583, NM(640), SITE(137259), t218584, uint32_t(1)); }); }), Value(0.3)), Value(function(w15220, "paint", 1, {f3_91416, z_91418, Value(v_91422), name_91415}, 2))})}; invoke(t218581, NM(1720), SITE(137260), t218582, uint32_t(2)); }); });
return undefined;
}
// roof 118381
Value w15241(const Call& c) { (void)c;   const Value h4_91468 = c.fn->held_()[0]; const Value w_91457 = c.fn->held_()[1];  Value X_91470 = c[0]; Value z_91471 = c[1]; 
return Value(f3395(h4_91468, X_91470, z_91471, get(w_91457, NM(492), SITE(137321))));
}
// open 120051
Value w15343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91956 = c[0]; Value i_91957 = c[1]; Value B14_91958 = c[2]; Value T6_91959 = c[3]; Value P15_91960 = c[4]; Value mat5_91961 = c[5]; 
const Value t219917 = K2_91956; needObject(t219917); Value L5_91962 = get(t219917, NM(207), SITE(138036)); Value sd_91963 = ({ const Value t219918 = get(i_91957, NM(492), SITE(138037)); truthy(t219918) ? t219918 : Value(1.0); }); bool dome3_91964 = less(({ const Value t219919[] = {sd_91963, Value(8811.0)}; call(G.hash_268, undefined, t219919, uint32_t(2)); }), Value(0.5), 0); Value hull6_91965 = ({ const Value t219920[] = {i_91957, G.HULL3_3800, Value(1.0)}; call(G.pickOf2_3804, undefined, t219920, uint32_t(3)); });
(void)({ const Value t219921 = P15_91960; ({ const Value t219922[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t219923[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_91961, undefined, t219923, uint32_t(1)); })}; invoke(t219921, NM(747), SITE(138038), t219922, uint32_t(2)); }); });
(void)({ const Value t219924 = P15_91960; ({ const Value t219925[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t219924, NM(210), SITE(138039), t219925, uint32_t(3)); }); });
if (dome3_91964) {
{
(void)({ const Value t219926 = get(K2_91956, NM(186), SITE(138040)); invoke(t219926, NM(35), SITE(138041), nullptr, uint32_t(0)); });
(void)({ const Value t219927 = get(K2_91956, NM(186), SITE(138042)); invoke(t219927, NM(119), SITE(138043), nullptr, uint32_t(0)); });
(void)({ const Value t219928 = get(K2_91956, NM(186), SITE(138044)); ({ const Value t219929[] = {({ const Value t219930 = P15_91960; ({ const Value t219931[] = {Value((-30.0))}; invoke(t219930, NM(477), SITE(138045), t219931, uint32_t(1)); }); }), ({ const Value t219932 = P15_91960; ({ const Value t219933[] = {Value(30.0)}; invoke(t219932, NM(560), SITE(138046), t219933, uint32_t(1)); }); }), Value((60.0 * num(get(P15_91960, NM(302), SITE(138047))))), Value(({ Value t219938 = ({ const Value t219934 = P15_91960; ({ const Value t219935[] = {Value(6.5)}; invoke(t219934, NM(560), SITE(138048), t219935, uint32_t(1)); }); }); (num(t219938) - num(({ const Value t219936 = P15_91960; ({ const Value t219937[] = {Value(30.0)}; invoke(t219936, NM(560), SITE(138049), t219937, uint32_t(1)); }); }))); }))}; invoke(t219928, NM(120), SITE(138050), t219929, uint32_t(4)); }); });
(void)({ const Value t219939 = get(K2_91956, NM(186), SITE(138051)); invoke(t219939, NM(121), SITE(138052), nullptr, uint32_t(0)); });
(void)({ const Value t219940 = get(K2_91956, NM(186), SITE(138053)); ({ const Value t219941[] = {Value(0.0), Value(((-5.2) * num(get(P15_91960, NM(302), SITE(138054)))))}; invoke(t219940, NM(187), SITE(138055), t219941, uint32_t(2)); }); });
(void)f3718(K2_91956, P15_91960, Value((-2.4)), Value(4.6), made(SHAPE(602), {mat5_91961, sd_91963, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t219942 = get(K2_91956, NM(186), SITE(138056)); invoke(t219942, NM(40), SITE(138057), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t219943 = P15_91960; ({ const Value t219944[] = {f3724(P15_91960, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t219943, NM(210), SITE(138058), t219944, uint32_t(3)); }); });
(void)f3722(K2_91956, P15_91960, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t219945[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_91961, undefined, t219945, uint32_t(1)); }), undefined);
(void)({ const Value t219946 = P15_91960; ({ const Value t219947[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t219948[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_91961, undefined, t219948, uint32_t(1)); })}; invoke(t219946, NM(476), SITE(138059), t219947, uint32_t(5)); }); });
(void)({ const Value t219949 = P15_91960; ({ const Value t219950[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t219949, NM(210), SITE(138060), t219950, uint32_t(1)); }); });
}
}
(void)({ const Value t219951 = P15_91960; ({ const Value t219952[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t219953[] = {hull6_91965}; call(mat5_91961, undefined, t219953, uint32_t(1)); })}; invoke(t219951, NM(747), SITE(138061), t219952, uint32_t(2)); }); });
for (Walk t219954(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t219954.next();) { Value x_91966 = t219954.now();
(void)({ const Value t219955 = P15_91960; ({ const Value t219956[] = {x_91966, Value(0.0), Value(0.3), Value(((less(x_91966, Value((-9.0)), 1) && less(x_91966, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t219957[] = {({ const Value t219958 = hull6_91965; ({ const Value t219959[] = {Value(function(w15344, "", 1, {}, 2))}; invoke(t219958, NM(16), SITE(138062), t219959, uint32_t(1)); }); })}; call(mat5_91961, undefined, t219957, uint32_t(1)); })}; invoke(t219955, NM(476), SITE(138063), t219956, uint32_t(5)); }); });
}
(void)({ const Value t219960 = P15_91960; ({ const Value t219961[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t219960, NM(210), SITE(138064), t219961, uint32_t(3)); }); });
(void)({ const Value t219962 = P15_91960; ({ const Value t219963[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t219964[] = {get(T6_91959, NM(1079), SITE(138065))}; call(mat5_91961, undefined, t219964, uint32_t(1)); })}; invoke(t219962, NM(476), SITE(138066), t219963, uint32_t(5)); }); });
(void)({ const Value t219965 = P15_91960; ({ const Value t219966[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t219967[] = {get(T6_91959, NM(1079), SITE(138067))}; call(mat5_91961, undefined, t219967, uint32_t(1)); })}; invoke(t219965, NM(476), SITE(138068), t219966, uint32_t(5)); }); });
(void)({ const Value t219968 = T6_91959; ({ const Value t219969[] = {B14_91958}; invoke(t219968, NM(673), SITE(138069), t219969, uint32_t(1)); }); });
(void)({ const Value t219970 = P15_91960; ({ const Value t219971[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t219972[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91961, undefined, t219972, uint32_t(1)); })}; invoke(t219970, NM(476), SITE(138070), t219971, uint32_t(5)); }); });
(void)({ const Value t219973 = P15_91960; ({ const Value t219974[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t219975[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91961, undefined, t219975, uint32_t(1)); })}; invoke(t219973, NM(476), SITE(138071), t219974, uint32_t(5)); }); });
(void)({ const Value t219976 = P15_91960; ({ const Value t219977[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t219978[] = {get(T6_91959, NM(1079), SITE(138072))}; call(mat5_91961, undefined, t219978, uint32_t(1)); })}; invoke(t219976, NM(747), SITE(138073), t219977, uint32_t(2)); }); });
(void)({ const Value t219979 = P15_91960; ({ const Value t219980[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t219981[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_91961, undefined, t219981, uint32_t(1)); }), Value(2.0)}; invoke(t219979, NM(210), SITE(138074), t219980, uint32_t(3)); }); });
{
Value R6_91968 = ({ Value t219983; t219983 = ({ const Value t219984 = get(T6_91959, NM(1015), SITE(138075)); if (t219984.none()) goto L219982; get(t219984, NM(673), SITE(138076)); }); L219982: t219983; }); Value busy3_91969 = ({ const Value t219989 = R6_91968; !truthy(t219989) ? t219989 : ({ const Value t219988 = ({ Value t219986; t219986 = ({ const Value t219987 = get(R6_91968, NM(1084), SITE(138077)); if (t219987.none()) goto L219985; lengthOf(t219987, SITE(138078)); }); L219985: t219986; }); truthy(t219988) ? t219988 : Value(less(get(R6_91968, NM(137), SITE(138079)), Value(0.02), 1)); }); }); Value q2_91970 = (truthy(busy3_91969) ? G.AMBER2_3797 : G.MINT_3798);
for (Walk t219990(listed({Value(0.55), Value(1.75)})); t219990.next();) { Value x_91971 = t219990.now();
{
(void)({ const Value t219991 = P15_91960; ({ const Value t219992[] = {x_91971, Value(3.1), Value(0.13), ({ const Value t219993 = K2_91956; ({ const Value t219994[] = {q2_91970}; invoke(t219993, NM(555), SITE(138080), t219994, uint32_t(1)); }); })}; invoke(t219991, NM(349), SITE(138081), t219992, uint32_t(4)); }); });
(void)({ const Value t219995[] = {K2_91956, ({ const Value t219996 = P15_91960; ({ const Value t219997[] = {x_91971}; invoke(t219996, NM(477), SITE(138082), t219997, uint32_t(1)); }); }), ({ const Value t219998 = P15_91960; ({ const Value t219999[] = {Value(3.1)}; invoke(t219998, NM(560), SITE(138083), t219999, uint32_t(1)); }); }), Value((0.9 * num(get(P15_91960, NM(302), SITE(138084))))), q2_91970, Value((0.2 + (0.4 * num(get(L5_91962, NM(65), SITE(138085))))))}; call(G.glow3_3175, undefined, t219995, uint32_t(6)); });
}
}
}
(void)({ const Value t220000 = P15_91960; ({ const Value t220001[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t220002[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_91961, undefined, t220002, uint32_t(1)); })}; invoke(t220000, NM(476), SITE(138086), t220001, uint32_t(5)); }); });
(void)({ const Value t220003 = P15_91960; ({ const Value t220004[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t220005[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_91961, undefined, t220005, uint32_t(1)); })}; invoke(t220003, NM(476), SITE(138087), t220004, uint32_t(5)); }); });
(void)({ const Value t220006[] = {({ Obj* t220007 = object(2); copyInto(t220007, K2_91956); t220007->put(NM(207), ({ const Value t220008[] = {L5_91962, Value(0.55)}; call(G.bright2_3802, undefined, t220008, uint32_t(2)); })); Value{t220007}; }), P15_91960, ({ const Value t220009[] = {i_91957, get(G.NAMES8_3805, NM(137), SITE(138088))}; call(G.pickOf2_3804, undefined, t220009, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t220010[] = {i_91957, listed({G.CYAN_3796, G.AMBER2_3797, G.MINT_3798}), Value(2.0)}; call(G.pickOf2_3804, undefined, t220010, uint32_t(3)); })}; call(G.neonText2_3177, undefined, t220006, uint32_t(7)); });
(void)({ const Value t220011 = P15_91960; ({ const Value t220012[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t220013[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_91961, undefined, t220013, uint32_t(1)); })}; invoke(t220011, NM(476), SITE(138089), t220012, uint32_t(5)); }); });
(void)({ const Value t220014 = P15_91960; ({ const Value t220015[] = {TX(13647), Value(6.1), Value(3.83), Value(0.38), ({ const Value t220016 = K2_91956; ({ const Value t220017[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t220016, NM(555), SITE(138090), t220017, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220014, NM(39), SITE(138091), t220015, uint32_t(7)); }); });
(void)({ const Value t220018 = P15_91960; ({ const Value t220019[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t220020[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_91961, undefined, t220020, uint32_t(1)); })}; invoke(t220018, NM(476), SITE(138092), t220019, uint32_t(5)); }); });
for (Walk t220021(listed({Value((-17.5)), Value((-10.8))})); t220021.next();) { Value x_91972 = t220021.now();
(void)({ const Value t220022 = P15_91960; ({ const Value t220023[] = {x_91972, Value(0.0), Value(0.16), Value(5.6), ({ const Value t220024[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91961, undefined, t220024, uint32_t(1)); })}; invoke(t220022, NM(476), SITE(138093), t220023, uint32_t(5)); }); });
}
for (Walk t220025(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(13648)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(13649)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(13650)})})); t220025.next();) { const Value t220026 = listOf(t220025.now()); Value x_91973 = element(t220026, 0.0); Value q2_91974 = element(t220026, 1.0); Value t_91975 = element(t220026, 2.0);
{
(void)({ const Value t220027 = P15_91960; ({ const Value t220028[] = {listed({listed({Value((num(x_91973) - 0.9)), Value(0.3)}), listed({Value((num(x_91973) - 0.9)), Value(3.6)}), listed({Value((num(x_91973) - 0.9)), Value(4.5), x_91973, Value(4.5)}), listed({add(x_91973, Value(0.9)), Value(4.5), add(x_91973, Value(0.9)), Value(3.6)}), listed({add(x_91973, Value(0.9)), Value(0.3)})}), ({ const Value t220029[] = {q2_91974}; call(mat5_91961, undefined, t220029, uint32_t(1)); })}; invoke(t220027, NM(747), SITE(138094), t220028, uint32_t(2)); }); });
(void)({ const Value t220030 = P15_91960; ({ const Value t220031[] = {listed({listed({listed({Value((num(x_91973) - 0.9)), Value(1.2)}), listed({add(x_91973, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_91973) - 0.9)), Value(3.2)}), listed({add(x_91973, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t220030, NM(210), SITE(138095), t220031, uint32_t(3)); }); });
(void)({ const Value t220032 = P15_91960; ({ const Value t220033[] = {t_91975, x_91973, Value(1.9), Value(0.7), get(T6_91959, NM(190), SITE(138096))}; invoke(t220032, NM(39), SITE(138097), t220033, uint32_t(5)); }); });
}
}
(void)({ const Value t220034 = P15_91960; ({ const Value t220035[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t220036[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91961, undefined, t220036, uint32_t(1)); }), Value(3.0)}; invoke(t220034, NM(210), SITE(138098), t220035, uint32_t(3)); }); });
{ double e_91976 = 0.0;
for (; (e_91976 < 5.0); (e_91976 = (e_91976 + 1.0))) {
(void)({ const Value t220038 = P15_91960; ({ const Value t220039[] = {Value((11.2 + (e_91976 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t220040[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_91961, undefined, t220040, uint32_t(1)); })}; invoke(t220038, NM(476), SITE(138099), t220039, uint32_t(5)); }); });
} }
(void)({ const Value t220041 = P15_91960; ({ const Value t220042[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t220041, NM(210), SITE(138100), t220042, uint32_t(3)); }); });
for (Walk t220043(listed({Value(11.6), Value(16.6)})); t220043.next();) { Value x_91977 = t220043.now();
(void)({ const Value t220044 = P15_91960; ({ const Value t220045[] = {x_91977, Value(0.0), Value(0.16), Value(0.5), ({ const Value t220046[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_91961, undefined, t220046, uint32_t(1)); })}; invoke(t220044, NM(476), SITE(138101), t220045, uint32_t(5)); }); });
}
(void)({ const Value t220047[] = {K2_91956, P15_91960, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3795, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t220047, uint32_t(6)); });
return undefined;
}
// bare 121769
Value w15483(const Call& c) { Globals& G = *now_; (void)c;     Value d_92675 = c[0]; 
return Value(({ double t221759 = (1.0 - num(({ const Value t221757[] = {d_92675, Value(84.0), Value(108.0)}; call(G.ease_267, undefined, t221757, uint32_t(3)); }))); Jmax(t221759, num(({ const Value t221758[] = {d_92675, Value(340.0), Value(352.0)}; call(G.ease_267, undefined, t221758, uint32_t(3)); }))); }));
}
// matsu 121991
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92898 = c[0]; 
double b_92899 = ((num(({ const Value t222182[] = {s2_92898, Value(1.0)}; call(G.hash_268, undefined, t222182, uint32_t(2)); })) - 0.5) * 0.5); Value m3_92901 = Value(array()); Value bark2_92902 = Value(array());
{ double i_92906 = 0.0;
for (; (i_92906 <= 8.0); (i_92906 = (i_92906 + 1.0))) {
(void)({ const Value t222184 = bark2_92902; ({ const Value t222185[] = {listed({Value(({ double t222186 = f15518(((i_92906 / 8.0) * 0.86), b_92899, s2_92898); (t222186 - (0.03 * (1.0 - (i_92906 / 11.0)))); })), Value(((i_92906 / 8.0) * 0.86))})}; invoke(t222184, NM(2), SITE(139323), t222185, uint32_t(1)); }); });
} }
{ double i_92907 = 8.0;
for (; (i_92907 >= 0.0); (i_92907 = (i_92907 - 1.0))) {
(void)({ const Value t222188 = bark2_92902; ({ const Value t222189[] = {listed({Value(({ double t222190 = f15518(((i_92907 / 8.0) * 0.86), b_92899, s2_92898); (t222190 + (0.03 * (1.0 - (i_92907 / 11.0)))); })), Value(((i_92907 / 8.0) * 0.86))})}; invoke(t222188, NM(2), SITE(139324), t222189, uint32_t(1)); }); });
} }
(void)({ const Value t222191 = m3_92901; ({ const Value t222192[] = {bark2_92902}; invoke(t222191, NM(2), SITE(139325), t222192, uint32_t(1)); }); });
double n3_92903 = 6.0;
{ double i_92908 = 0.0;
for (; (i_92908 < n3_92903); (i_92908 = (i_92908 + 1.0))) {
{
double u_92909 = (0.4 + ((0.56 * i_92908) / (n3_92903 - 1.0))); double d_92910 = (truthy(double(i32(i_92908) & i32(1.0))) ? 1.0 : (-1.0)); double w_92911 = ((0.27 * (1.15 - u_92909)) + 0.1); double x_92912 = ({ double t222194 = f15518((u_92909 * 0.86), b_92899, s2_92898); (t222194 + (((d_92910 * w_92911) * 0.72) * ((i_92908 == (n3_92903 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t222195 = m3_92901; ({ const Value t222196[] = {({ const Value t222197[] = {Value(f15518((u_92909 * 0.8), b_92899, s2_92898)), Value((u_92909 * 0.8)), Value(x_92912), Value((u_92909 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_3184, undefined, t222197, uint32_t(6)); }), ({ const Value t222198[] = {Value(({ double t222199 = (num(s2_92898) * 11.0); (t222199 + i_92908); })), Value(x_92912), Value((u_92909 * 0.97)), Value(w_92911), Value((0.05 + (0.016 * num(({ const Value t222200[] = {s2_92898, Value(i_92908)}; call(G.hash_268, undefined, t222200, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_3187, undefined, t222198, uint32_t(7)); }), ({ const Value t222201[] = {Value(({ double t222202 = (num(s2_92898) * 5.0); (t222202 + i_92908); })), Value((x_92912 + ((d_92910 * w_92911) * 0.2))), Value(((u_92909 * 0.97) + 0.035)), Value((w_92911 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_3187, undefined, t222201, uint32_t(7)); })}; invoke(t222195, NM(2), SITE(139326), t222196, uint32_t(3)); }); });
}
} }
Value g_92904 = ({ const Value t222203[] = {m3_92901}; call(G.many3_3183, undefined, t222203, uint32_t(1)); });
(void)({ const Value t222204 = bark2_92902; set(g_92904, NM(52), t222204, SITE(139327)); t222204; });
(void)({ const double t222205 = 20.0; set(g_92904, NM(56), Value(t222205), SITE(139328)); t222205; });
(void)({ const Value t222206 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f15518(0.3, b_92899, s2_92898) - 0.02)), Value(0.3)}), listed({Value((f15518(0.4, b_92899, s2_92898) - 0.34)), Value(0.42)}), listed({Value((f15518(0.6, b_92899, s2_92898) - 0.1)), Value(0.56)}), listed({Value((f15518(0.6, b_92899, s2_92898) - 0.26)), Value(0.68)}), listed({Value((f15518(0.8, b_92899, s2_92898) - 0.2)), Value(0.88)}), listed({Value(f15518(0.86, b_92899, s2_92898)), Value(1.0)}), listed({Value((f15518(0.8, b_92899, s2_92898) + 0.22)), Value(0.86)}), listed({Value((f15518(0.7, b_92899, s2_92898) + 0.06)), Value(0.72)}), listed({Value((f15518(0.6, b_92899, s2_92898) + 0.32)), Value(0.6)}), listed({Value((f15518(0.4, b_92899, s2_92898) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_92904, NM(57), t222206, SITE(139329)); t222206; });
return g_92904;
}
// r4 122754
Value f15570(double e_93214, double k_93215, double n3_93216) { Globals& G = *now_; 
return ({ const Value t222724[] = {Value((777.0 + n3_93216)), Value(e_93214), Value(k_93215)}; call(G.hash_268, undefined, t222724, uint32_t(3)); });
}
// shine3 123766
Value w15603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93328 = c[0]; Value X_93329 = c[1]; Value q2_93330 = c[2]; Value k_93331 = c[3]; 
return ({ const Value t222828[] = {K2_93328, null, Value(function(w15604, "", 1, {X_93329, q2_93330, k_93331}, 2))}; call(G.alive_2608, undefined, t222828, uint32_t(3)); });
}
// yy 125045
double f15650(double u_93667, Box* q2_93665) { 
return ((16.6 - (num(q2_93665->v) * 3.4)) - (5.0 * std::sin((u_93667 * M_PI))));
}
// pleasureship 125304
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93863 = c[0]; Value i_93864 = c[1]; Value T6_93865 = c[2]; 
const Value t224177 = listOf(({ const Value t224173[] = {({ Value t224176 = get(K2_93863, NM(502), SITE(140270)); add(t224176, Value((300.0 * num(({ const Value t224174 = T6_93865; ({ const Value t224175[] = {Value(1.0)}; invoke(t224174, NM(61), SITE(140271), t224175, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2972, undefined, t224173, uint32_t(4)); })); Value u_93866 = element(t224177, 0.0); Value off3_93867 = element(t224177, 1.0); Value h4_93868 = element(t224177, 2.0); Value z_93869 = add(get(i_93864, NM(493), SITE(140272)), off3_93867); Value P15_93870 = ({ const Value t224178[] = {K2_93863, ({ const Value t224179 = K2_93863; ({ const Value t224180[] = {add(get(i_93864, NM(103), SITE(140273)), u_93866), z_93869}; invoke(t224179, NM(592), SITE(140274), t224180, uint32_t(2)); }); }), ({ const Value t224181 = K2_93863; ({ const Value t224182[] = {Value(0.0), z_93869}; invoke(t224181, NM(593), SITE(140275), t224182, uint32_t(2)); }); }), Value(({ Value t224183 = get(K2_93863, NM(116), SITE(140276)); (num(t224183) / num(add(z_93869, get(K2_93863, NM(587), SITE(140277))))); })), get(T6_93865, NM(49), SITE(140278)), ({ const Value t224184[] = {h4_93868, Value(0.26)}; call(G.broad_2974, undefined, t224184, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224178, uint32_t(6)); }); Value q2_93871 = get(T6_93865, NM(559), SITE(140279));
(void)({ const Value t224185 = P15_93870; ({ const Value t224186[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224187[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_93871, undefined, t224187, uint32_t(1)); })}; invoke(t224185, NM(562), SITE(140280), t224186, uint32_t(2)); }); });
(void)({ const Value t224188 = P15_93870; ({ const Value t224189[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224190[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_93871, undefined, t224190, uint32_t(1)); })}; invoke(t224188, NM(562), SITE(140281), t224189, uint32_t(2)); }); });
(void)({ const Value t224191 = P15_93870; ({ const Value t224192[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t224193[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_93871, undefined, t224193, uint32_t(1)); })}; invoke(t224191, NM(476), SITE(140282), t224192, uint32_t(5)); }); });
(void)({ const Value t224194 = P15_93870; ({ const Value t224195[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t224196[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_93871, undefined, t224196, uint32_t(1)); })}; invoke(t224194, NM(476), SITE(140283), t224195, uint32_t(5)); }); });
(void)({ const Value t224197[] = {K2_93863, P15_93870, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_93864, NM(492), SITE(140284)), made(SHAPE(615), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3911, undefined, t224197, uint32_t(10)); });
(void)({ const Value t224198[] = {K2_93863, P15_93870, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_93864, NM(492), SITE(140285)), Value(1.0)), made(SHAPE(615), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3911, undefined, t224198, uint32_t(10)); });
(void)({ const Value t224199 = P15_93870; ({ const Value t224200[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t224201[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_93871, undefined, t224201, uint32_t(1)); })}; invoke(t224199, NM(476), SITE(140286), t224200, uint32_t(5)); }); });
(void)({ const Value t224202 = P15_93870; ({ const Value t224203[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T6_93865, NM(49), SITE(140287)), Value(1.0)}; invoke(t224202, NM(210), SITE(140288), t224203, uint32_t(3)); }); });
(void)({ const Value t224204 = P15_93870; ({ const Value t224205[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t224206[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_93871, undefined, t224206, uint32_t(1)); }), Value(false)}; invoke(t224204, NM(476), SITE(140289), t224205, uint32_t(6)); }); });
return undefined;
}
// drummers 126731
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94792 = c[0]; Value q2_94793 = c[1]; Value T6_94794 = c[2]; 
Value f3_94795 = ({ const Value t226942[] = {K2_94792}; call(G.near6_3171, undefined, t226942, uint32_t(1)); }); Value P15_94796 = ({ const Value t226943[] = {K2_94792, T6_94794}; call(G.at11_4051, undefined, t226943, uint32_t(2)); });
(void)({ const Value t226944 = T6_94794; ({ const Value t226945[] = {get(T6_94794, NM(7), SITE(141821)), get(T6_94794, NM(8), SITE(141822)), Value(4.0)}; invoke(t226944, NM(239), SITE(141823), t226945, uint32_t(3)); }); });
{ double e_94797 = 0.0;
for (; (e_94797 < 3.0); (e_94797 = (e_94797 + 1.0))) {
{
double a2_94798 = ((e_94797 - 1.0) * 2.6); bool big4_94799 = (e_94797 == 1.0); double r4_94800 = (big4_94799 ? 0.75 : 0.5); double hit3_94801 = Jpow(Jmax(0.0, std::sin(({ double t226947 = (num(get(K2_94792, NM(502), SITE(141824))) * 8.4); (t226947 + (e_94797 * 2.1)); }))), 6.0);
(void)({ const Value t226948 = P15_94796; ({ const Value t226949[] = {listed({listed({listed({Value((a2_94798 - 0.5)), Value(0.0)}), listed({Value(a2_94798), Value((r4_94800 + 0.5))})}), listed({listed({Value((a2_94798 + 0.5)), Value(0.0)}), listed({Value(a2_94798), Value((r4_94800 + 0.5))})})}), ({ const Value t226950[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_94795, undefined, t226950, uint32_t(1)); }), Value(1.6)}; invoke(t226948, NM(210), SITE(141825), t226949, uint32_t(3)); }); });
(void)({ const Value t226951 = P15_94796; ({ const Value t226952[] = {Value(a2_94798), Value((r4_94800 + 0.6)), Value(r4_94800), ({ const Value t226953[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_94795, undefined, t226953, uint32_t(1)); })}; invoke(t226951, NM(349), SITE(141826), t226952, uint32_t(4)); }); });
(void)({ const Value t226954 = P15_94796; ({ const Value t226955[] = {Value(a2_94798), Value((r4_94800 + 0.6)), Value((r4_94800 * 0.86)), ({ const Value t226956[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_94795, undefined, t226956, uint32_t(1)); }), Value(false)}; invoke(t226954, NM(349), SITE(141827), t226955, uint32_t(5)); }); });
(void)({ const Value t226957 = K2_94792; ({ const Value t226958[] = {Value(((num(add(get(q2_94793, NM(103), SITE(141828)), Value(a2_94798))) - r4_94800) - 0.5)), get(q2_94793, NM(493), SITE(141829)), ({ Obj* t226959 = object(5); copyInto(t226959, ({ const Value t226960 = K2_94792; ({ const Value t226961[] = {({ Value t226962 = get(q2_94793, NM(495), SITE(141830)); add(t226962, Value(e_94797)); })}; invoke(t226960, NM(631), SITE(141831), t226961, uint32_t(1)); }); })); t226959->put(NM(460), TX(13755)); t226959->put(NM(258), TX(519)); t226959->put(NM(370), Value(1.0)); t226959->put(NM(361), TX(530)); Value{t226959}; })}; invoke(t226957, NM(505), SITE(141832), t226958, uint32_t(3)); }); });
(void)({ const Value t226963 = P15_94796; ({ const Value t226964[] = {listed({listed({listed({Value(((a2_94798 - r4_94800) - 0.1)), Value(1.2)}), listed({Value((a2_94798 - 0.2)), Value(((r4_94800 + 0.75) + (0.5 * (1.0 - hit3_94801))))})})}), ({ const Value t226965[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_94795, undefined, t226965, uint32_t(1)); }), Value(1.4)}; invoke(t226963, NM(210), SITE(141833), t226964, uint32_t(3)); }); });
}
} }
(void)({ const Value t226966[] = {K2_94792, add(get(q2_94793, NM(103), SITE(141834)), Value(6.0)), get(q2_94793, NM(493), SITE(141835)), Value(5.0), get(q2_94793, NM(495), SITE(141836)), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; call(G.crowd3_4014, undefined, t226966, uint32_t(7)); });
return undefined;
}
// netpile 126834
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94872 = c[0]; Value q2_94873 = c[1]; Value T6_94874 = c[2]; 
Value P15_94875 = ({ const Value t227144[] = {K2_94872, T6_94874}; call(G.at11_4051, undefined, t227144, uint32_t(2)); }); Value f3_94876 = ({ const Value t227145[] = {K2_94872}; call(G.near6_3171, undefined, t227145, uint32_t(1)); });
(void)({ const Value t227146 = T6_94874; ({ const Value t227147[] = {get(T6_94874, NM(7), SITE(141949)), get(T6_94874, NM(8), SITE(141950)), Value(1.6)}; invoke(t227146, NM(239), SITE(141951), t227147, uint32_t(3)); }); });
(void)({ const Value t227148 = P15_94875; ({ const Value t227149[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t227150[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_94876, undefined, t227150, uint32_t(1)); })}; invoke(t227148, NM(747), SITE(141952), t227149, uint32_t(2)); }); });
(void)({ const Value t227151 = P15_94875; ({ const Value t227152[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t227153[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_94876, undefined, t227153, uint32_t(1)); }), Value(0.8)}; invoke(t227151, NM(210), SITE(141953), t227152, uint32_t(3)); }); });
{ double e_94877 = 0.0;
for (; (e_94877 < 5.0); (e_94877 = (e_94877 + 1.0))) {
(void)({ const Value t227155 = P15_94875; ({ const Value t227156[] = {Value(((-1.0) + (e_94877 * 0.5))), Value((0.5 + (0.2 * double(i32(e_94877) & i32(1.0))))), Value(0.13), ({ const Value t227157[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_94876, undefined, t227157, uint32_t(1)); }), Value(false)}; invoke(t227155, NM(349), SITE(141954), t227156, uint32_t(5)); }); });
} }
{ double e_94878 = 0.0;
for (; (e_94878 < 3.0); (e_94878 = (e_94878 + 1.0))) {
(void)({ const Value t227159 = P15_94875; ({ const Value t227160[] = {Value((1.8 + (e_94878 * 0.1))), Value((e_94878 * 0.3)), Value(0.8), Value(0.28), ({ const Value t227161[] = {({ Value t227162 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t227162, e_94878); })}; call(f3_94876, undefined, t227161, uint32_t(1)); })}; invoke(t227159, NM(476), SITE(141955), t227160, uint32_t(5)); }); });
} }
(void)({ const Value t227163 = P15_94875; ({ const Value t227164[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t227165[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_94876, undefined, t227165, uint32_t(1)); })}; invoke(t227163, NM(349), SITE(141956), t227164, uint32_t(4)); }); });
return undefined;
}
// SHORE2 127569
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95279 = c[0]; Value X_95280 = c[1]; 
return Value(({ double t228035 = (92.0 + (14.0 * num(({ const Value t228033[] = {sd_95279, Value(620.0), Value((num(X_95280) / 420.0))}; call(G.noise_269, undefined, t228033, uint32_t(3)); })))); (t228035 + (5.0 * num(({ const Value t228034[] = {sd_95279, Value(621.0), Value((num(X_95280) / 120.0))}; call(G.noise_269, undefined, t228034, uint32_t(3)); })))); }));
}
// S_2 129702
Value w16058(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95873 = c[0]; Value K2_95874 = c[1]; 
return ({ const Value t229126 = K2_95874; Value t229125 = get(t229126, NM(846), SITE(143217)); if (t229125.none()) { t229125 = ({ const Value t229127 = sc_95873; ({ const Value t229128[] = {({ const Value t229129[] = {({ const Value t229130[] = {get(K2_95874, NM(186), SITE(143219)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K2_95874, NM(1405), SITE(143220))}; call(G.mixc7_4190, undefined, t229130, uint32_t(3)); }), Value(({ Value t229133 = get(K2_95874, NM(259), SITE(143221)); (num(t229133) * (1.0 - (0.12 * num(({ const Value t229131[] = {({ Value t229132 = get(K2_95874, NM(334), SITE(143222)); add(t229132, get(K2_95874, NM(1405), SITE(143223))); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t229131, uint32_t(3)); }))))); }))}; call(G.dim5_4191, undefined, t229129, uint32_t(2)); })}; invoke(t229127, NM(584), SITE(143224), t229128, uint32_t(1)); }); }); set(t229126, NM(846), t229125, SITE(143218)); } t229125; });
}
// end2 131524
double f16174(Value X_96525, Value l_96518) { 
return ({ Value t230162 = get(l_96518, NM(295), SITE(143765)); (num(t230162) - std::fabs((num(X_96525) - num(get(l_96518, NM(103), SITE(143766)))))); });
}
// function 131843
Value w16212(const Call& c) { (void)c;   const Value X_96806 = c.fn->held_()[0];  Value t_96807 = c[0]; 
return Value((less(X_96806, Value((num(get(t_96807, NM(103), SITE(143911))) - 32.0)), 1) && less(X_96806, add(get(t_96807, NM(101), SITE(143912)), Value(32.0)), 0)));
}
// hut8 134158
double f16374(Value a2_97829, double d_97830, double i_97831, Value o_97832, Value h4_97768, Value K2_97754, Value WALLS_97763, Value n3_97758, bool L5_97759, Value PAINTS2_97764, Value near15_97756) { if (missing(o_97832)) o_97832 = Value(object()); 
double w_97833 = (5.4 + (2.4 * num(({ const Value t232882[] = {Value(i_97831), Value(1.0)}; call(h4_97768, undefined, t232882, uint32_t(2)); })))); double y_97834 = (2.75 + (0.5 * num(({ const Value t232883[] = {Value(i_97831), Value(2.0)}; call(h4_97768, undefined, t232883, uint32_t(2)); }))));
(void)({ const Value t232884 = K2_97754; ({ const Value t232885[] = {a2_97829, Value(d_97830), Value(w_97833), Value(y_97834), element(WALLS_97763, Jmod(((((num(n3_97758) * 2.0) + i_97831) + (L5_97759 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_97764, Jmod(num(add(add(n3_97758, Value((i_97831 * 2.0))), Value(10.0))), 5.0)), o_97832}; invoke(t232884, NM(1537), SITE(145127), t232885, uint32_t(7)); }); });
if (truthy(({ const Value t232886 = get(o_97832, NM(505), SITE(145128)); !truthy(t232886) ? t232886 : Value(less(near15_97756, Value(0.2), 1)); }))) {
(void)f16373(a2_97829, w_97833, d_97830, (y_97834 + 0.1), get(o_97832, NM(505), SITE(145129)), h4_97768, near15_97756, K2_97754);
}
return w_97833;
}
// r4 135643
double f16439(double i_98088, Value p_98084) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t233462[] = {p_98084, Value(i_98088), Value(32.0)}; call(G.hash_268, undefined, t233462, uint32_t(3)); }))));
}
// function 136104
Value w16525(const Call& c) { (void)c;   const Value fine2_98474 = c.fn->held_()[0];  Value f3_98514 = c[0]; 
return f16512(f3_98514, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98474);
}
// function 136288
Value w16564(const Call& c) { (void)c;   Box* s2_98765 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_98766 = c[0]; 
return Value((std::fabs((num(g_98766) - num(s2_98765->v))) < 1.1));
}
// function 136392
Value w16586(const Call& c) { (void)c;   const double l_98906 = num(c.fn->held_()[0]);  Value v_98907 = c[0]; 
return Value((num(v_98907) / l_98906));
}
// function 136444
Value w16600(const Call& c) { (void)c;   const Value clip2_98982 = c.fn->held_()[0]; const Value side8_98986 = c.fn->held_()[1]; const Value z0_98993 = c.fn->held_()[2]; const Value k_98975 = c.fn->held_()[3];  Value f3_98994 = c[0]; 
Value z2_98995 = (truthy(clip2_98982) ? ({ const Value t234858[] = {side8_98986, get(f3_98994, NM(103), SITE(146326)), z0_98993}; call(clip2_98982, undefined, t234858, uint32_t(3)); }) : z0_98993); Value shut3_98996 = ({ const Value t234861 = clip2_98982; !truthy(t234861) ? t234861 : ({ const Value t234859 = get(get(k_98975, NM(1416), SITE(146327)), NM(3333), SITE(146328)); ({ const Value t234860[] = {Value(function(w16601, "", 1, {f3_98994}, 2))}; invoke(t234859, NM(73), SITE(146329), t234860, uint32_t(1)); }); }); });
return Value((less(side8_98986, Value(0.0), 0) ? ({ double t234862 = (30.0 - num(z2_98995)); Jmin(t234862, (truthy(shut3_98996) ? (-8.6) : (-num(get(f3_98994, NM(1784), SITE(146330)))))); }) : ({ double t234863 = (num(add(get(f3_98994, NM(1788), SITE(146331)), z2_98995)) - 35.6); Jmax(t234863, num((truthy(shut3_98996) ? add(get(f3_98994, NM(1788), SITE(146332)), Value(1.6)) : get(f3_98994, NM(1785), SITE(146333))))); })));
}
// function 136594
Value w16660(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0];  Value f3_99219 = c[0]; 
return Value((num(({ const Value t235154[] = {f3_99219}; call(o_99215, undefined, t235154, uint32_t(1)); })) - 1.15));
}
// function 136980
Value w16713(const Call& c) { (void)c;     Value e_99515 = c[0]; 
return Value(({ Value t235680 = get(get(e_99515, NM(550), SITE(147067)), NM(7), SITE(147068)); !equal(t235680, ({ 0.0; undefined; })); }));
}
// leafy_ 137110
Value w16748(const Call& c) { (void)c;     Value c2_99694 = c[0]; 
return ({ const Value t235842 = ({ const Value t235840 = c2_99694; !truthy(t235840) ? t235840 : Value(({ Value t235839 = element(c2_99694, 1.0); less(t235839, Value((num(element(c2_99694, 0.0)) * 1.005)), 1); })); }); !truthy(t235842) ? t235842 : Value(({ Value t235841 = element(c2_99694, 1.0); less(t235841, Value((num(element(c2_99694, 2.0)) * 1.12)), 1); })); });
}
// make4 137317
Value w16752(const Call& c) { (void)c;     Value q2_99713 = c[0]; Value roof6_99714 = c[1]; Value how_99715 = c[2]; 
return made(SHAPE(2296), {get(q2_99713, NM(1873), SITE(147219)), get(q2_99713, NM(124), SITE(147220)), get(q2_99713, NM(321), SITE(147221)), get(q2_99713, NM(322), SITE(147222)), get(q2_99713, NM(368), SITE(147223)), get(q2_99713, NM(369), SITE(147224)), get(q2_99713, NM(4), SITE(147225)), get(q2_99713, NM(140), SITE(147226)), get(q2_99713, NM(186), SITE(147227)), get(q2_99713, NM(846), SITE(147228)), get(q2_99713, NM(204), SITE(147229)), get(q2_99713, NM(13), SITE(147230)), get(q2_99713, NM(433), SITE(147231)), get(q2_99713, NM(15), SITE(147232)), get(q2_99713, NM(570), SITE(147233)), get(q2_99713, NM(126), SITE(147234)), ({ const Value t235874 = roof6_99714; truthy(t235874) ? t235874 : null; }), how_99715, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// colsOf 141181
Value w16947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100405 = c[0]; 
return (truthy(({ const Value t237452 = self; ({ const Value t237453[] = {k_100405}; invoke(t237452, NM(1792), SITE(148397), t237453, uint32_t(1)); }); })) ? G.DALED_4696 : G.NEARD_4694);
}
// lineAt 141270
Value w16957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100470 = c[0]; Value D11_100471 = c[1]; 
double k_100472 = std::floor((num(s2_100470) / G.PIECE_4679));
for (Walk t237604(listed({Value(k_100472), Value((k_100472 - 1.0))})); t237604.next();) { Value a2_100473 = t237604.now();
{
if ((less(a2_100473, Value(k_100472), 0) && ((num(s2_100470) - (k_100472 * G.PIECE_4679)) > 0.001))) {
break;
}
if (!equal(({ const Value t237605 = self; ({ const Value t237606[] = {a2_100473}; invoke(t237605, NM(3477), SITE(148525), t237606, uint32_t(1)); }); }), D11_100471)) {
continue;
}
for (Walk t237607(({ const Value t237608 = self; ({ const Value t237609[] = {a2_100473}; invoke(t237608, NM(3479), SITE(148526), t237609, uint32_t(1)); }); })); t237607.next();) { Value q2_100474 = t237607.now();
if ((std::fabs((num(get(q2_100474, NM(103), SITE(148527))) - num(s2_100470))) < 1e-9)) {
return q2_100474;
}
}
}
}
return null;
}
// function 141527
Value w16999(const Call& c) { (void)c;     Value a2_100767 = c[0]; Value b_100768 = c[1]; 
return Value(({ Value t238497 = get(a2_100767, NM(103), SITE(149269)); (num(t238497) - num(get(b_100768, NM(103), SITE(149270)))); }));
}
// function 141787
Value w17037(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_100965 = c.fn->held_()[0]; const Value a2_100961 = c.fn->held_()[1]; const Value b_100962 = c.fn->held_()[2]; const double ds_100963 = num(c.fn->held_()[3]);  Value v_100975 = c[0]; 
return Value((num(v_100975) * num((truthy(bore2_100965) ? ({ const Value t238675[] = {Value((1.0 + ((({ Value t238676 = get(a2_100961, NM(996), SITE(149461)); (num(t238676) - num(get(b_100962, NM(996), SITE(149462)))); }) / Jmax(0.1, ds_100963)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t238675, uint32_t(3)); }) : Value(0.62)))));
}
// function 141819
Value w17053(const Call& c) { (void)c;   const Value X2_100996 = c.fn->held_()[0]; const Value r4_100997 = c.fn->held_()[1];  Value q2_100999 = c[0]; 
return Value((less(X2_100996, Value((num(get(q2_100999, NM(103), SITE(149501))) - num(r4_100997))), 1) && less(X2_100996, add(get(q2_100999, NM(101), SITE(149502)), r4_100997), 0)));
}
// plate 143784
Value w17316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102578 = c[0]; Value y_102579 = c[1]; Value w_102580 = c[2]; Value h4_102581 = c[3]; 
Value d_102582 = glue({TX(89), Value((num(x_102578) - (num(w_102580) / 2.0))), TX(1), Value((num(y_102579) - (num(h4_102581) / 2.0))), TX(2725), w_102580, TX(2726), h4_102581, TX(2725), Value((-num(w_102580))), TX(91)});
(void)({ const Value t242176 = self; ({ const Value t242177[] = {d_102582, TX(2611)}; invoke(t242176, NM(116), SITE(152992), t242177, uint32_t(2)); }); });
(void)({ const Value t242178 = self; ({ const Value t242179[] = {d_102582, Value(0.5), TX(70), Value(0.7)}; invoke(t242178, NM(117), SITE(152993), t242179, uint32_t(4)); }); });
return undefined;
}
// function 143806
Value w17321(const Call& c) { (void)c;   const Value r4_102594 = c.fn->held_()[0]; Box* l_102593 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_102596 = c.fn->held_()[2];  Value __102598 = c[0]; Value i_102599 = c[1]; 
double a2_102600 = Jmax(0.0, (num(i_102599) - num(r4_102594))); double b_102601 = ({ Value t242203 = lengthOf(l_102593->v, SITE(152997)); Jmin(num(t242203), num(add(add(i_102599, r4_102594), Value(1.0)))); });
return Value((({ Value t242204 = element(s2_102596, b_102601); (num(t242204) - num(element(s2_102596, a2_102600))); }) / (b_102601 - a2_102600)));
}
// function 145170
Value w17374(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_102778 = c.fn->held_()[0]; const Value top3_102774 = c.fn->held_()[1]; const Value H7_102777 = c.fn->held_()[2];  Value z_102780 = c[0]; Value i_102781 = c[1]; 
return ({ const Value t242469[] = {element(W9_102778, i_102781), Value((num(({ const Value t242470[] = {z_102780}; call(top3_102774, undefined, t242470, uint32_t(1)); })) - 7.0)), ({ Value t242472 = ({ const Value t242471[] = {z_102780}; call(top3_102774, undefined, t242471, uint32_t(1)); }); add(t242472, element(H7_102777, i_102781)); }), z_102780, Value(0.32)}; call(G.rounded_4765, undefined, t242469, uint32_t(5)); });
}
// function 145713
Value w17446(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243050; t243050 = ({ const Value t243051 = G.spare2_4779; if (t243051.none()) goto L243049; invoke(t243051, NM(3564), SITE(153743), nullptr, uint32_t(0)); }); L243049: t243050; });
(void)({ Value t243053; t243053 = ({ const Value t243054 = G.spare22_4780; if (t243054.none()) goto L243052; invoke(t243054, NM(3564), SITE(153744), nullptr, uint32_t(0)); }); L243052: t243053; });
(void)(G.spare2_4779 = (G.spare22_4780 = null));
return undefined;
}
// at 146346
Value w17521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103372 = c[0]; Value o_103373 = c[1]; Value h4_103374 = c[2]; 
Value A3_103375 = get(self, NM(1502), SITE(154458)); Value p_103376 = ({ const Value t243881 = get(A3_103375, NM(1556), SITE(154459)); ({ const Value t243882[] = {s2_103372, ({ const Value t243884 = self; Value t243883 = get(t243884, NM(3576), SITE(154460)); if (!truthy(t243883)) { t243883 = Value(object()); set(t243884, NM(3576), t243883, SITE(154461)); } t243883; })}; invoke(t243881, NM(81), SITE(154462), t243882, uint32_t(2)); }); }); Value e_103377 = get(A3_103375, NM(287), SITE(154463));
return listed({Value(({ Value t243886 = ({ Value t243885 = get(p_103376, NM(7), SITE(154464)); add(t243885, Value((std::cos(num(get(p_103376, NM(60), SITE(154465)))) * num(o_103373)))); }); (num(t243886) - num(element(e_103377, 0.0))); })), Value(({ Value t243887 = add(get(p_103376, NM(8), SITE(154466)), h4_103374); (num(t243887) - num(element(e_103377, 1.0))); })), Value(({ Value t243889 = ({ Value t243888 = get(p_103376, NM(493), SITE(154467)); add(t243888, Value((std::sin(num(get(p_103376, NM(60), SITE(154468)))) * num(o_103373)))); }); (num(t243889) - num(element(e_103377, 2.0))); }))});
}
// V5 146404
double f17526(Value y_103437) { 
return ({ double t244039 = ((744.0 + (280.0 * (1.0 - (num(y_103437) / 5.6)))) / 1024.0); (t244039 + (less(y_103437, Value(5.5), 1) ? 0.0012 : (less(y_103437, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// VS 146913
Value w17560(const Call& c) { (void)c;     Value attr_103751 = c[0]; Value out10_103752 = c[1]; Value body3_103753 = c[2]; 
return glue({TX(13960), attr_103751, TX(13961), ({ const Value t244818 = out10_103752; ({ const Value t244819[] = {regex(TX(13962), "g"), TX(3020)}; invoke(t244818, NM(1654), SITE(155201), t244819, uint32_t(2)); }); }), TX(13963), body3_103753, TX(13964)});
}
// M42 147143
Value w17563(const Call& c) { (void)c;      
return ({ const Value t244822[] = {Value(16.0)}; construct(global(NM(205), SITE(155203)), t244822, uint32_t(1)); });
}
// step 147327
Value w17576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103833 = c[0]; 
(void)({ const Value t245087 = self; const Value t245089 = get(t245087, NM(502), SITE(155450)); const Value t245090 = add(t245089, dt_103833); set(t245087, NM(502), t245090, SITE(155451)); t245090; });
return undefined;
}
// sure 147674
Value w17589(const Call& c) { Globals& G = *now_; (void)c;     Value o_103892 = c[0]; Value f3_103893 = c[1]; 
{ try {
return call(f3_103893, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t245217) { (void)t245217; Value e_103894 = t245217.v;
Value k_103895 = glue({get(o_103892, NM(152), SITE(155517))});
if (!truthy(({ const Value t245218 = G.told_4902; ({ const Value t245219[] = {k_103895}; invoke(t245218, NM(84), SITE(155518), t245219, uint32_t(1)); }); }))) {
{
(void)({ const Value t245220 = G.told_4902; ({ const Value t245221[] = {k_103895}; invoke(t245220, NM(307), SITE(155519), t245221, uint32_t(1)); }); });
(void)({ const Value t245222 = global(NM(2498), SITE(155520)); ({ const Value t245223[] = {TX(13979), k_103895, get(e_103894, NM(2817), SITE(155521))}; invoke(t245222, NM(32), SITE(155522), t245223, uint32_t(3)); }); });
}
}
return null;
} }
}
// unit4 148620
Value w17662(const Call& c) { (void)c;     Value c2_104330 = c[0]; 
return listed({Value((num(element(c2_104330, 0.0)) / 255.0)), Value((num(element(c2_104330, 1.0)) / 255.0)), Value((num(element(c2_104330, 2.0)) / 255.0))});
}
// end 148787
Value w17687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246646 = get(self, NM(173), SITE(156751)); invoke(t246646, NM(101), SITE(156752), nullptr, uint32_t(0)); });
(void)({ Value t246648; t246648 = ({ const Value t246651 = ({ const Value t246649 = get(get(self, NM(522), SITE(156753)), NM(127), SITE(156754)); ({ const Value t246650[] = {TX(6811)}; invoke(t246649, NM(2806), SITE(156755), t246650, uint32_t(1)); }); }); if (t246651.none()) goto L246647; invoke(t246651, NM(2809), SITE(156756), nullptr, uint32_t(0)); }); L246647: t246648; });
return undefined;
}
// sheet6 149740
Value w17780(const Call& c) { (void)c;      
return ({ const Value t248568 = global(NM(5), SITE(158498)); ({ const Value t248569[] = {TX(19)}; invoke(t248568, NM(41), SITE(158499), t248569, uint32_t(1)); }); });
}
// grab 151371
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value o_105917 = c[0]; Value u_105918 = c[1]; Value d_105919 = c[2]; 
double s2_105920 = std::sin((num(({ const Value t250352[] = {Value((num(u_105918) / num(d_105919)))}; call(G.clamp19_5015, undefined, t250352, uint32_t(1)); })) * M_PI));
(void)({ const Value t250353[] = {o_105917, Value(G.STAND2_5034), Value((4.0 * s2_105920)), Value(4.0), TX(2299), TX(2299)}; call(G.pose3_5050, undefined, t250353, uint32_t(6)); });
(void)({ const Value t250355 = ({ const Value t250354[] = {Value(0.03), Value(0.42), Value(s2_105920)}; call(G.mix12_5016, undefined, t250354, uint32_t(3)); }); put(o_105917, Value(11.0), t250355); t250355; });
(void)({ const Value t250357 = ({ const Value t250356[] = {Value((-0.6)), Value(0.1), Value(s2_105920)}; call(G.mix12_5016, undefined, t250356, uint32_t(3)); }); put(o_105917, Value(12.0), t250357); t250357; });
return undefined;
}
// T6 152309
double f17984(double s2_106198, double w_106184) { 
return (s2_106198 / w_106184);
}
// car 153080
Value w18025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106573 = c[0]; Value v_106574 = c[1]; Value look7_106575 = c[2]; 
if (!truthy(get(self, NM(3449), SITE(161851)))) {
return undefined;
}
Value g_106576 = get(self, NM(3449), SITE(161852)); Value k_106577 = get(v_106574, NM(152), SITE(161853)); Value p_106578 = get(self, NM(2039), SITE(161854)); Value c2_106579 = get(self, NM(2195), SITE(161855)); bool on14_106580 = less(get(self, NM(702), SITE(161856)), Value(0.0), 1); Value ox_106581 = ({ const Value t252680 = v_106574; ({ const Value t252681[] = {get(self, NM(321), SITE(161857))}; invoke(t252680, NM(477), SITE(161858), t252681, uint32_t(1)); }); }); Value y_106582 = get(v_106574, NM(8), SITE(161859)); Value t_106583 = get(self, NM(219), SITE(161860)); Value o_106584 = get(self, NM(2053), SITE(161861));
(void)({ const Value t252682 = x_106573; invoke(t252682, NM(35), SITE(161862), nullptr, uint32_t(0)); });
if (on14_106580) {
{
if (less(get(p_106578, NM(376), SITE(161863)), Value(0.002), 1)) {
(void)f18026(Value(0.0), Value((-num(get(p_106578, NM(376), SITE(161864))))), x_106573, ox_106581, k_106577, y_106582);
}
if (less(get(p_106578, NM(882), SITE(161865)), Value(0.002), 1)) {
(void)({ Value t252684 = ({ Value t252683 = get(g_106576, NM(149), SITE(161866)); add(t252683, Value((num(get(g_106576, NM(3453), SITE(161867))) * 0.3))); }); f18026(t252684, get(p_106578, NM(882), SITE(161868)), x_106573, ox_106581, k_106577, y_106582); });
}
if (truthy(({ const Value t252685 = get(self, NM(2255), SITE(161869)); !truthy(t252685) ? t252685 : get(get(self, NM(2255), SITE(161870)), NM(145), SITE(161871)); }))) {
(void)({ Value t252686 = get(g_106576, NM(149), SITE(161872)); f18026(t252686, Value((num(get(get(self, NM(2255), SITE(161873)), NM(145), SITE(161874))) * 0.13)), x_106573, ox_106581, k_106577, y_106582); });
}
if (truthy(({ const Value t252687 = c2_106579; !truthy(t252687) ? t252687 : get(c2_106579, NM(2910), SITE(161875)); }))) {
{
(void)({ const Value t252688 = x_106573; ({ const Value t252689[] = {Value(0.0), y_106582}; invoke(t252688, NM(187), SITE(161876), t252689, uint32_t(2)); }); });
(void)({ const Value t252690 = x_106573; ({ const Value t252691[] = {Value(1.0), ({ const Value t252692[] = {Value(1.0), Value(0.42), get(c2_106579, NM(2910), SITE(161877))}; call(G.mix12_5016, undefined, t252692, uint32_t(3)); })}; invoke(t252690, NM(188), SITE(161878), t252691, uint32_t(2)); }); });
(void)({ const Value t252693 = x_106573; ({ const Value t252694[] = {Value(0.0), Value((-num(y_106582)))}; invoke(t252693, NM(187), SITE(161879), t252694, uint32_t(2)); }); });
}
}
}
}
double small11_106586 = ((((std::fabs(num(get(p_106578, NM(2437), SITE(161882)))) * num(k_106577)) < 0.35) && (std::fabs(num(get(p_106578, NM(2437), SITE(161883)))) > 0.0001)) ? (Jsign(num(get(p_106578, NM(2437), SITE(161880)))) * 0.35) : ((num(get(p_106578, NM(2437), SITE(161881))) * num(k_106577)) * 0.5)); double dy_106587 = (on14_106580 ? ((num(({ Value t252697 = ({ Value t252695 = get(p_106578, NM(3737), SITE(161884)); add(t252695, get(p_106578, NM(1038), SITE(161885))); }); add(t252697, ({ const Value t252696 = get(self, NM(3805), SITE(161886)); truthy(t252696) ? t252696 : Value(0.0); })); })) * num(k_106577)) + small11_106586) : 0.0);
(void)({ const double t252699 = (truthy(get(self, NM(2245), SITE(161892))) ? (truthy(get(get(self, NM(2245), SITE(161890)), NM(81), SITE(161891))) ? (num(lengthOf(get(({ Value t252698 = G.ART2_708; element(t252698, get(self, NM(495), SITE(161887))); }), NM(236), SITE(161888)), SITE(161889))) - 1.0) : 0.0) : (-1.0)); set(o_106584, NM(212), Value(t252699), SITE(161893)); t252699; });
Value J4_106588 = ({ const bool t252700 = (on14_106580 && !truthy(c2_106579)); !t252700 ? Value(t252700) : get(self, NM(3180), SITE(161894)); });
(void)({ const double t252703 = ({ double t252702 = (truthy(({ const Value t252701 = get(self, NM(2245), SITE(161896)); !truthy(t252701) ? t252701 : Value(on14_106580); })) ? (num(get(p_106578, NM(3738), SITE(161895))) * 0.5) : 0.0); (t252702 - num((truthy(J4_106588) ? get(J4_106588, NM(882), SITE(161897)) : Value(0.0)))); }); set(o_106584, NM(434), Value(t252703), SITE(161898)); t252703; });
(void)({ const Value t252710 = (!on14_106580 ? Value(0.0) : (truthy(c2_106579) ? Value((num(get(p_106578, NM(380), SITE(161899))) * 0.5)) : ({ Value t252709 = ({ Value t252708 = ({ Value t252705 = get(p_106578, NM(380), SITE(161900)); add(t252705, Value(({ Value t252704 = get(p_106578, NM(2437), SITE(161901)); (num(t252704) / num(get(self, NM(435), SITE(161902)))); }))); }); add(t252708, Value((truthy(get(self, NM(2245), SITE(161907))) ? ({ double t252707 = ({ double t252706 = (truthy(get(get(self, NM(2245), SITE(161903)), NM(81), SITE(161904))) ? (-1.0) : 1.0); (t252706 * num(get(p_106578, NM(3738), SITE(161905)))); }); (t252707 / num(get(self, NM(435), SITE(161906)))); }) : 0.0))); }); add(t252709, (truthy(J4_106588) ? get(J4_106588, NM(849), SITE(161908)) : Value(0.0))); }))); set(o_106584, NM(380), t252710, SITE(161909)); t252710; });
(void)({ const Value t252711 = get(p_106578, NM(374), SITE(161910)); set(o_106584, NM(374), t252711, SITE(161911)); t252711; });
(void)({ const Value t252712 = get(p_106578, NM(735), SITE(161912)); set(o_106584, NM(444), t252712, SITE(161913)); t252712; });
(void)({ const Value t252713 = get(self, NM(441), SITE(161914)); set(o_106584, NM(441), t252713, SITE(161915)); t252713; });
if (less(get(self, NM(441), SITE(161916)), Value(0.0), 1)) {
(void)({ const Value t252714 = o_106584; const Value t252716 = get(t252714, NM(380), SITE(161917)); const double t252717 = (num(t252716) - 0.055); set(t252714, NM(380), Value(t252717), SITE(161918)); t252717; });
}
(void)({ const Value t252718 = get(p_106578, NM(362), SITE(161919)); set(o_106584, NM(362), t252718, SITE(161920)); t252718; });
if ((((!truthy(get(self, NM(3806), SITE(161921))) || ({ Value t252719 = element(get(self, NM(3806), SITE(161922)), 0.0); !equal(t252719, get(self, NM(495), SITE(161923))); })) || ({ Value t252720 = element(get(self, NM(3806), SITE(161924)), 1.0); !equal(t252720, get(self, NM(1750), SITE(161925))); })) || ({ Value t252721 = element(get(self, NM(3806), SITE(161926)), 3.0); !equal(t252721, Value(!!truthy(get(self, NM(281), SITE(161927))))); }))) {
(void)({ const Value t252724 = listed({get(self, NM(495), SITE(161928)), get(self, NM(1750), SITE(161929)), ({ const Value t252722[] = {get(self, NM(495), SITE(161930)), get(self, NM(1750), SITE(161931)), ({ const Value t252723 = get(self, NM(1082), SITE(161932)); !truthy(t252723) ? t252723 : Value(!truthy(get(self, NM(281), SITE(161933)))); })}; call(G.racer_729, undefined, t252722, uint32_t(3)); }), Value(!!truthy(get(self, NM(281), SITE(161934))))}); set(self, NM(3806), t252724, SITE(161935)); t252724; });
}
(void)({ const Value t252725 = (truthy(get(self, NM(3800), SITE(161937))) ? G.DRIVES_730 : element(get(self, NM(3806), SITE(161936)), 2.0)); set(o_106584, NM(425), t252725, SITE(161938)); t252725; });
(void)({ const bool t252726 = less(get(t_106583, NM(392), SITE(161939)), Value(0.05), 1); set(o_106584, NM(392), Value(t252726), SITE(161940)); t252726; });
if (equal(get(self, NM(83), SITE(161941)), TX(558))) {
{
(void)({ const Value t252727 = get(p_106578, NM(411), SITE(161942)); set(o_106584, NM(411), t252727, SITE(161943)); t252727; });
(void)({ const Value t252730 = (truthy(c2_106579) ? Value(0.0) : ({ const Value t252728[] = {Value(((num(({ const Value t252729 = get(t_106583, NM(0), SITE(161944)); truthy(t252729) ? t252729 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp19_5015, undefined, t252728, uint32_t(1)); })); set(o_106584, NM(412), t252730, SITE(161945)); t252730; });
(void)({ const Value t252731 = get(self, NM(381), SITE(161946)); set(o_106584, NM(381), t252731, SITE(161947)); t252731; });
}
}
(void)({ const Value t252733 = ({ const Value t252732[] = {get(self, NM(425), SITE(161948))}; call(G.worn_383, undefined, t252732, uint32_t(1)); }); set(o_106584, NM(193), t252733, SITE(161949)); t252733; });
(void)({ const Value t252734 = null; set(o_106584, NM(372), t252734, SITE(161950)); t252734; });
if (truthy(look7_106575)) {
(void)({ const Value t252735 = global(NM(50), SITE(161951)); ({ const Value t252736[] = {o_106584, look7_106575}; invoke(t252735, NM(55), SITE(161952), t252736, uint32_t(2)); }); });
}
if (({ Value t252737 = get(o_106584, NM(723), SITE(161953)); !equal(t252737, ({ 0.0; undefined; })); })) {
{
Value w_106591 = ({ const Value t252738 = get(o_106584, NM(448), SITE(161954)); truthy(t252738) ? t252738 : Value(0.0); });
(void)({ const Value t252739 = (truthy(get(self, NM(2008), SITE(161956))) ? w_106591 : get(o_106584, NM(723), SITE(161955))); set(o_106584, NM(447), t252739, SITE(161957)); t252739; });
if (equal(get(self, NM(2008), SITE(161958)), Value(1.0))) {
(void)({ const Value t252740 = get(o_106584, NM(723), SITE(161959)); set(o_106584, NM(448), t252740, SITE(161960)); t252740; });
}
}
}
(void)({ const Value t252741 = get(get(o_106584, NM(193), SITE(161961)), NM(186), SITE(161962)); set(self, NM(1750), t252741, SITE(161963)); t252741; });
(void)({ const Value t252744 = (truthy(get(o_106584, NM(372), SITE(161969))) ? ({ const Value t252742 = o_106584; ({ const Value t252743[] = {get(get(o_106584, NM(193), SITE(161964)), NM(186), SITE(161965))}; invoke(t252742, NM(372), SITE(161966), t252743, uint32_t(1)); }); }) : get(get(o_106584, NM(193), SITE(161967)), NM(186), SITE(161968))); set(self, NM(1223), t252744, SITE(161970)); t252744; });
(void)({ const Value t252745 = get(o_106584, NM(372), SITE(161971)); set(self, NM(372), t252745, SITE(161972)); t252745; });
(void)({ const Value t252747 = ({ const Value t252746 = look7_106575; !truthy(t252746) ? t252746 : get(look7_106575, NM(49), SITE(161973)); }); set(self, NM(2769), t252747, SITE(161974)); t252747; });
(void)({ const Value t252751 = (truthy(({ const Value t252750 = ({ const bool t252749 = on14_106580; !t252749 ? Value(t252749) : get(self, NM(404), SITE(161976)); }); !truthy(t252750) ? t252750 : get(self, NM(257), SITE(161977)); })) ? ({ const Value t252748 = self; invoke(t252748, NM(403), SITE(161975), nullptr, uint32_t(0)); }) : null); set(o_106584, NM(403), t252751, SITE(161978)); t252751; });
if (truthy(get(self, NM(197), SITE(161979)))) {
{
Value q2_106592 = get(self, NM(197), SITE(161980));
(void)({ const bool t252752 = less(get(q2_106592, NM(392), SITE(161981)), Value(0.05), 1); set(o_106584, NM(392), Value(t252752), SITE(161982)); t252752; });
(void)({ const bool t252753 = (less(get(q2_106592, NM(433), SITE(161983)), Value(0.05), 1) || less(get(q2_106592, NM(227), SITE(161984)), Value(0.05), 1)); set(o_106584, NM(98), Value(t252753), SITE(161985)); t252753; });
(void)({ const bool t252759 = !!truthy(({ const Value t252758 = ({ const Value t252757 = ({ const Value t252756 = ({ const Value t252755 = ({ const bool t252754 = on14_106580; !t252754 ? Value(t252754) : get(self, NM(404), SITE(161986)); }); !truthy(t252755) ? t252755 : Value(!truthy(get(self, NM(257), SITE(161987)))); }); !truthy(t252756) ? t252756 : Value(less(get(get(self, NM(404), SITE(161988)), NM(174), SITE(161989)), Value(0.3), 1)); }); !truthy(t252757) ? t252757 : Value(less(get(get(self, NM(404), SITE(161990)), NM(174), SITE(161991)), Value(2.1), 0)); }); !truthy(t252758) ? t252758 : Value((Jmod((num(get(get(self, NM(404), SITE(161992)), NM(174), SITE(161993))) - 0.3), 0.6) < 0.3)); })); set(o_106584, NM(399), Value(t252759), SITE(161994)); t252759; });
if (truthy(get(o_106584, NM(399), SITE(161995)))) {
(void)({ const bool t252760 = true; set(o_106584, NM(98), Value(t252760), SITE(161996)); t252760; });
}
}
}
if (((((!truthy(c2_106579) || less(get(c2_106579, NM(116), SITE(161997)), Value(0.02), 0)) || equal(get(self, NM(83), SITE(161998)), TX(772))) || equal(get(self, NM(83), SITE(161999)), TX(558))) || equal(get(self, NM(83), SITE(162000)), TX(4197)))) {
{
if (truthy(({ Value t252761 = G.OUT2_2492; element(t252761, get(self, NM(425), SITE(162001))); }))) {
(void)({ const Value t252762 = self; ({ const Value t252763[] = {x_106573, ox_106581, Value((num(y_106582) - dy_106587)), k_106577, o_106584, look7_106575}; invoke(t252762, NM(3807), SITE(162002), t252763, uint32_t(6)); }); });
}
(void)({ Value t252764 = get(self, NM(495), SITE(162003)); f301(x_106573, t252764, ox_106581, Value((num(y_106582) - dy_106587)), k_106577, o_106584); });
}
} else {
(void)({ const Value t252765 = self; ({ const Value t252766[] = {x_106573, ox_106581, y_106582, k_106577, c2_106579, o_106584}; invoke(t252765, NM(1563), SITE(162004), t252766, uint32_t(6)); }); });
}
(void)({ const Value t252767 = x_106573; invoke(t252767, NM(40), SITE(162005), nullptr, uint32_t(0)); });
if (on14_106580) {
{
(void)({ const Value t252768 = x_106573; invoke(t252768, NM(35), SITE(162006), nullptr, uint32_t(0)); });
(void)({ const Value t252769 = self; ({ const Value t252770[] = {x_106573, v_106574, ox_106581, y_106582, k_106577}; invoke(t252769, NM(3808), SITE(162007), t252770, uint32_t(5)); }); });
(void)({ const Value t252771 = x_106573; invoke(t252771, NM(40), SITE(162008), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 154385
Value w18113(const Call& c) { Globals& G = *now_; (void)c;     Value v_107381 = c[0]; 
return ({ const Value t254695[] = {Value(Jround(num(v_107381))), Value(0.0), Value(255.0)}; call(G.clamp20_5088, undefined, t254695, uint32_t(3)); });
}
// there 154616
Value w18129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1502), SITE(163820))) && less(get(self, NM(152), SITE(163821)), Value(1.0), 3)) && !!truthy(get(self, NM(2246), SITE(163822)))) && !!truthy(get(get(get(self, NM(1502), SITE(163823)), NM(1186), SITE(163824)), NM(1062), SITE(163825)))));
}
// ahead 154717
Value w18148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107486 = c[0]; Value box11_107487 = c[1]; Value st6_107488 = c[2]; Value q2_107489 = c[3]; 
if (truthy(({ const Value t254943 = get(q2_107489, NM(1456), SITE(163947)); !truthy(t254943) ? t254943 : ({ const Value t254942 = ({ Value t254937; t254937 = ({ const Value t254938 = get(q2_107489, NM(1563), SITE(163948)); if (t254938.none()) goto L254936; get(t254938, NM(1394), SITE(163949)); }); L254936: t254937; }); truthy(t254942) ? t254942 : Value(((equal(get(q2_107489, NM(1456), SITE(163950)), Value(1.0)) && equal(({ Value t254940; t254940 = ({ const Value t254941 = get(q2_107489, NM(1563), SITE(163951)); if (t254941.none()) goto L254939; get(t254941, NM(83), SITE(163952)); }); L254939: t254940; }), TX(2787))) && equal(get(get(get(q2_107489, NM(1563), SITE(163953)), NM(186), SITE(163954)), NM(83), SITE(163955)), TX(772)))); }); }))) {
(void)(q2_107489 = ({ Obj* t254944 = object(2); copyInto(t254944, q2_107489); t254944->put(NM(1456), Value(0.0)); Value{t254944}; }));
}
(void)({ const double t254945 = 0.0; set(self, NM(2024), Value(t254945), SITE(163956)); t254945; });
Value t_107490 = get(self, NM(174), SITE(163957)); Value now4_107491 = ({ const Value t254946 = G.TICK_248; invoke(t254946, NM(219), SITE(163958), nullptr, uint32_t(0)); }); Value dt_107492 = ({ const Value t254947[] = {Value(((num(now4_107491) - num(get(self, NM(1286), SITE(163959)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp21_5103, undefined, t254947, uint32_t(3)); });
(void)({ const Value t254948 = now4_107491; set(self, NM(1286), t254948, SITE(163960)); t254948; });
if (truthy(get(self, NM(2360), SITE(163961)))) {
return null;
}
if (truthy(({ const Value t254952 = get(self, NM(1502), SITE(163962)); !truthy(t254952) ? t254952 : ({ const bool t254951 = ({ Value t254949 = get(get(self, NM(1502), SITE(163963)), NM(4), SITE(163964)); !equal(t254949, get(t_107490, NM(500), SITE(163965))); }); t254951 ? Value(t254951) : ({ const Value t254950 = get(get(self, NM(1502), SITE(163966)), NM(522), SITE(163967)); invoke(t254950, NM(441), SITE(163968), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t254953 = get(get(self, NM(1502), SITE(163969)), NM(522), SITE(163970)); invoke(t254953, NM(441), SITE(163971), nullptr, uint32_t(0)); }))) {
(void)({ const Value t254954 = self; ({ const Value t254955[] = {now4_107491}; invoke(t254954, NM(441), SITE(163972), t254955, uint32_t(1)); }); });
}
(void)({ const Value t254956 = self; invoke(t254956, NM(101), SITE(163973), nullptr, uint32_t(0)); });
(void)({ const Value t254957 = now4_107491; set(self, NM(1683), t254957, SITE(163974)); t254957; });
}
}
if (truthy(({ const Value t254958 = get(self, NM(1683), SITE(163975)); !truthy(t254958) ? t254958 : Value(((num(now4_107491) - num(get(self, NM(1683), SITE(163976)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t254959 = false; set(self, NM(2246), Value(t254959), SITE(163977)); t254959; });
Value want_107493 = ({ const Value t254960 = self; invoke(t254960, NM(1522), SITE(163978), nullptr, uint32_t(0)); });
if (!truthy(want_107493)) {
{
(void)({ const double t254961 = 0.0; set(self, NM(152), Value(t254961), SITE(163979)); t254961; });
(void)({ const Value t254962 = self; invoke(t254962, NM(993), SITE(163980), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1502), SITE(163981)))) {
{
{ try {
(void)({ const Value t254965 = ({ const Value t254964[] = {get(t_107490, NM(500), SITE(163982))}; construct(G.Ahead_4954, t254964, uint32_t(1)); }); set(self, NM(1502), t254965, SITE(163983)); t254965; });
}
 catch (Thrown& t254963) { (void)t254963; Value e2_107512 = t254963.v;
(void)({ const Value t254966 = global(NM(2498), SITE(163984)); ({ const Value t254967[] = {TX(14085), get(e2_107512, NM(2817), SITE(163985))}; invoke(t254966, NM(32), SITE(163986), t254967, uint32_t(2)); }); });
(void)({ const Value t254968 = TX(14086); set(self, NM(2360), t254968, SITE(163987)); t254968; });
return null;
} }
}
}
(void)({ const Value t254969 = get(self, NM(746), SITE(163988)); ({ const Value t254970[] = {({ const Value t254971 = G.TICK_248; invoke(t254971, NM(81), SITE(163989), nullptr, uint32_t(0)); })}; invoke(t254969, NM(681), SITE(163990), t254970, uint32_t(1)); }); });
Value bare6_107494 = ({ const Value t254973 = ({ const Value t254972 = get(self, NM(280), SITE(163991)); !truthy(t254972) ? t254972 : Value(!equal(get(x_107486, NM(522), SITE(163992)), Value(true))); }); !truthy(t254973) ? t254973 : Value(!!truthy(get(get(x_107486, NM(1618), SITE(163993)), NM(3839), SITE(163994)))); });
Value i_107495 = ({ const Value t254975 = ({ const Value t254974[] = {get(st6_107488, NM(83), SITE(163995))}; call(G.bodyOf_127, undefined, t254974, uint32_t(1)); }); set(self, NM(1137), t254975, SITE(163996)); t254975; }); Value A3_107496 = element(G.ART2_708, i_107495); Value p_107497 = ({ const Value t254976[] = {get(st6_107488, NM(83), SITE(163997))}; call(G.worn_383, undefined, t254976, uint32_t(1)); }); Value id_107498 = ({ Value t254986 = ({ Value t254984 = ({ Value t254981 = ({ Value t254980 = add(({ Value t254978 = add(TX(1083), i_107495); add(t254978, (truthy(({ Value t254977 = G.OUT2_2492; element(t254977, get(st6_107488, NM(83), SITE(163999))); })) ? add(TX(2686), get(st6_107488, NM(83), SITE(163998))) : TX(2))); }), TX(115)); add(t254980, ({ const Value t254979 = get(p_107497, NM(126), SITE(164000)); truthy(t254979) ? t254979 : TX(2); })); }); add(t254981, get(p_107497, NM(186), SITE(164001))); }); add(t254984, ({ const Value t254983 = ({ const Value t254982 = get(p_107497, NM(13), SITE(164002)); truthy(t254982) ? t254982 : get(p_107497, NM(760), SITE(164003)); }); truthy(t254983) ? t254983 : TX(2); })); }); add(t254986, (truthy(({ const Value t254985 = get(A3_107496, NM(378), SITE(164004)); !truthy(t254985) ? t254985 : get(st6_107488, NM(482), SITE(164005)); })) ? TX(246) : TX(2))); }); Value len3_107499 = lengthOf(A3_107496, SITE(164006));
if (({ Value t254987 = get(self, NM(3840), SITE(164007)); !equal(t254987, get(p_107497, NM(186), SITE(164008))); })) {
{
(void)({ const Value t254988 = get(p_107497, NM(186), SITE(164009)); set(self, NM(3840), t254988, SITE(164010)); t254988; });
Value n3_107513 = ({ const Value t254989[] = {({ const Value t254990 = get(p_107497, NM(186), SITE(164012)); ({ const Value t254991[] = {Value(1.0)}; invoke(t254990, NM(74), SITE(164013), t254991, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(164011)), undefined, t254989, uint32_t(2)); });
(void)({ const double t254996 = ({ Value t254995 = ({ const Value t254992 = element(G.NOSE_5108, i_107495); truthy(t254992) ? t254992 : Value(0.0); }); Jmax(num(t254995), (({ double t254994 = ({ double t254993 = (double(i32(num(n3_107513)) >> (u32(16.0) & 31)) * 0.3); (t254993 + (double(i32(double(i32(num(n3_107513)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t254994 + (double(i32(num(n3_107513)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1223), Value(t254996), SITE(164014)); t254996; });
}
}
(void)({ const Value t254997 = id_107498; set(self, NM(221), t254997, SITE(164015)); t254997; });
(void)({ const Value t254998 = get(st6_107488, NM(103), SITE(164016)); set(self, NM(3830), t254998, SITE(164017)); t254998; });
double dpr2_107500 = ({ Value t255001 = get(get(self, NM(746), SITE(164018)), NM(3), SITE(164019)); Jmin(num(t255001), ({ Value t255000 = get(get(x_107486, NM(1618), SITE(164020)), NM(29), SITE(164021)); (num(t255000) / Jmax(1.0, num(({ const Value t254999 = get(get(x_107486, NM(1618), SITE(164022)), NM(3841), SITE(164023)); truthy(t254999) ? t254999 : get(box11_107487, NM(4), SITE(164024)); })))); })); });
(void)({ const Value t255002 = null; set(self, NM(527), t255002, SITE(164025)); t255002; });
(void)({ const Value t255005 = (less(get(self, NM(152), SITE(164029)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_107489, NM(735), SITE(164026))))) : ({ const Value t255003[] = {({ Value t255004 = get(self, NM(654), SITE(164027)); add(t255004, Value((num((truthy(get(q2_107489, NM(735), SITE(164028))) ? dt_107492 : Value((-num(dt_107492))))) / 0.6))); })}; call(G.clamp21_5103, undefined, t255003, uint32_t(1)); })); set(self, NM(654), t255005, SITE(164030)); t255005; });
Value near15_107501 = (truthy(get(q2_107489, NM(1456), SITE(164032))) ? Value(0.0) : ({ const Value t255006 = get(q2_107489, NM(450), SITE(164031)); truthy(t255006) ? t255006 : Value(0.0); })); Value l0_107502 = (truthy(get(q2_107489, NM(1456), SITE(164034))) ? Value(0.0) : ({ const Value t255007 = get(q2_107489, NM(3842), SITE(164033)); truthy(t255007) ? t255007 : Value(0.0); })); Value e_107503 = ({ const Value t255008[] = {Value(((std::fabs(num(({ const Value t255009 = get(st6_107488, NM(296), SITE(164035)); truthy(t255009) ? t255009 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp21_5103, undefined, t255008, uint32_t(1)); });
(void)({ const Value t255010 = l0_107502; set(get(get(self, NM(1502), SITE(164036)), NM(602), SITE(164037)), NM(481), t255010, SITE(164038)); t255010; });
Value pane__107504 = (truthy(({ const Value t255017 = ({ const bool t255014 = equal(get(q2_107489, NM(1456), SITE(164040)), Value(2.0)); !t255014 ? Value(t255014) : ({ Value t255012; t255012 = ({ const Value t255013 = element(G.ENDS_940, i_107495); if (t255013.none()) goto L255011; get(t255013, NM(1573), SITE(164041)); }); L255011: t255012; }); }); !truthy(t255017) ? t255017 : Value(!truthy(({ const Value t255016 = ({ const Value t255015 = get(element(G.ENDS_940, i_107495), NM(212), SITE(164042)); truthy(t255015) ? t255015 : get(get(element(G.ENDS_940, i_107495), NM(1573), SITE(164043)), NM(137), SITE(164044)); }); truthy(t255016) ? t255016 : get(A3_107496, NM(137), SITE(164045)); }))); })) ? get(self, NM(228), SITE(164039)) : null);
if (truthy(pane__107504)) {
{
Value k_107514 = ({ const Value t255018[] = {box11_107487}; call(G.scaleOf_5105, undefined, t255018, uint32_t(1)); }); double v_107515 = std::fabs(num(({ const Value t255019 = get(st6_107488, NM(296), SITE(164046)); truthy(t255019) ? t255019 : Value(0.0); })));
(void)({ const Value t255020 = pane__107504; ({ const Value t255021[] = {made(SHAPE(2488), {i_107495, k_107514, get(box11_107487, NM(4), SITE(164047)), ({ const Value t255022 = get(get(self, NM(1573), SITE(164048)), NM(852), SITE(164049)); truthy(t255022) ? t255022 : Value((num(get(box11_107487, NM(140), SITE(164050))) / 2.0)); }), Value(({ double t255024 = (num(get(box11_107487, NM(4), SITE(164051))) / 2.0); (t255024 - (num(({ const Value t255023[] = {i_107495, box11_107487, k_107514}; call(G.aside5_4967, undefined, t255023, uint32_t(3)); })) * num(k_107514))); })), Value(dpr2_107500), dt_107492, Value(v_107515), get(t_107490, NM(2639), SITE(164052)), ({ const Value t255025 = self; ({ const Value t255026[] = {Value(v_107515)}; invoke(t255025, NM(1800), SITE(164053), t255026, uint32_t(1)); }); }), ({ const Value t255030 = ({ Value t255028; t255028 = ({ const Value t255029 = get(t_107490, NM(2639), SITE(164054)); if (t255029.none()) goto L255027; get(t255029, NM(2529), SITE(164055)); }); L255027: t255028; }); !t255030.none() ? t255030 : Value(1.0); })})}; invoke(t255020, NM(76), SITE(164056), t255021, uint32_t(1)); }); });
}
} else {
(void)({ const Value t255031 = get(self, NM(228), SITE(164057)); ({ const Value t255032[] = {made(SHAPE(2383), {Value((-1.0))})}; invoke(t255031, NM(76), SITE(164058), t255032, uint32_t(1)); }); });
}
Value r4_107505 = ({ const Value t255033 = get(self, NM(1502), SITE(164059)); ({ const Value t255034[] = {x_107486, box11_107487, ({ Obj* t255035 = object(19); copyInto(t255035, st6_107488); t255035->put(NM(2939), pane__107504); copyInto(t255035, (truthy(l0_107502) ? made(SHAPE(1371), {Value(({ double t255037 = (num(l0_107502) * (1.0 - ({ double t255036 = ((0.15 * num(e_107503)) * num(e_107503)); (t255036 * (3.0 - (2.0 * num(e_107503)))); }))); (t255037 * (1.0 + (0.28 * num(near15_107501)))); }))}) : Value(object()))); t255035->put(NM(2811), Value(dpr2_107500)); t255035->put(NM(294), bare6_107494); t255035->put(NM(1015), Value(1.0)); t255035->put(NM(450), near15_107501); t255035->put(NM(287), ((equal(get(q2_107489, NM(1456), SITE(164061)), Value(2.0)) && !truthy(({ Value t255041; t255041 = ({ const Value t255042 = element(G.ENDS_940, i_107495); if (t255042.none()) goto L255040; get(t255042, NM(1573), SITE(164062)); }); L255040: t255041; }))) ? TX(2591) : ({ const Value t255039 = ({ Value t255038 = G.EYE5_5104; element(t255038, get(q2_107489, NM(1456), SITE(164060))); }); truthy(t255039) ? t255039 : TX(756); }))); t255035->put(NM(801), ({ Value t255046 = ({ const Value t255043[] = {i_107495}; call(G.seat2_4972, undefined, t255043, uint32_t(1)); }); add(t255046, Value((equal(get(q2_107489, NM(1456), SITE(164063)), Value(2.0)) ? (num(({ const Value t255044[] = {i_107495, box11_107487, ({ const Value t255045[] = {box11_107487}; call(G.scaleOf_5105, undefined, t255045, uint32_t(1)); })}; call(G.aside5_4967, undefined, t255044, uint32_t(3)); })) / 100.0) : 0.0))); })); t255035->put(NM(227), ({ const Value t255047[] = {Value((num(get(A3_107496, NM(42), SITE(164064))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp21_5103, undefined, t255047, uint32_t(3)); })); t255035->put(NM(3632), ({ const Value t255048[] = {i_107495}; call(G.lensOf_4997, undefined, t255048, uint32_t(1)); })); t255035->put(NM(85), len3_107499); t255035->put(NM(1563), get(q2_107489, NM(1563), SITE(164065))); t255035->put(NM(2226), get(q2_107489, NM(2226), SITE(164066))); t255035->put(NM(3631), ({ const Value t255053 = (truthy(get(q2_107489, NM(62), SITE(164069))) ? ({ const Value t255049 = self; ({ const Value t255050[] = {i_107495, box11_107487, q2_107489}; invoke(t255049, NM(62), SITE(164067), t255050, uint32_t(3)); }); }) : ({ const Value t255051 = self; ({ const Value t255052[] = {i_107495, box11_107487, q2_107489}; invoke(t255051, NM(702), SITE(164068), t255052, uint32_t(3)); }); })); set(self, NM(579), t255053, SITE(164070)); t255053; })); t255035->put(NM(158), Value(({ double t255063 = ({ double t255056 = Jmax(0.0, ((num(len3_107499) / 2.0) - 2.2)); (t255056 + (truthy(({ const Value t255055 = ({ const Value t255054 = get(q2_107489, NM(62), SITE(164073)); !truthy(t255054) ? t255054 : Value(!truthy(get(q2_107489, NM(1456), SITE(164074)))); }); !truthy(t255055) ? t255055 : Value(less(get(box11_107487, NM(4), SITE(164075)), Value(700.0), 0)); })) ? (equal(i_107495, Value(15.0)) ? (truthy(get(q2_107489, NM(680), SITE(164071))) ? 2.6 : 1.3) : (truthy(get(q2_107489, NM(680), SITE(164072))) ? 0.95 : 0.0)) : 0.0)); }); (t255063 + ({ double t255062 = (truthy(get(q2_107489, NM(62), SITE(164076))) ? 15.0 : 10.5); (t255062 * num(({ const Value t255061 = ({ Value t255058; t255058 = ({ const Value t255060 = ({ const Value t255059 = get(st6_107488, NM(482), SITE(164077)); if (t255059.none()) goto L255057; get(t255059, NM(1929), SITE(164078)); }); if (t255060.none()) goto L255057; get(t255060, NM(280), SITE(164079)); }); L255057: t255058; }); truthy(t255061) ? t255061 : Value(0.0); }))); })); }))); t255035->put(NM(882), Value(({ double t255069 = (truthy(get(q2_107489, NM(62), SITE(164080))) ? 3.4 : 3.0); (t255069 * num(({ const Value t255068 = ({ Value t255065; t255065 = ({ const Value t255067 = ({ const Value t255066 = get(st6_107488, NM(482), SITE(164081)); if (t255066.none()) goto L255064; get(t255066, NM(1929), SITE(164082)); }); if (t255067.none()) goto L255064; get(t255067, NM(280), SITE(164083)); }); L255064: t255065; }); truthy(t255068) ? t255068 : Value(0.0); }))); }))); t255035->put(NM(375), (less(get(self, NM(152), SITE(164086)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(152), SITE(164085)), Value(0.0), 2) ? Value(0.001) : get(self, NM(152), SITE(164084))))); t255035->put(NM(1137), made(SHAPE(2489), {get(q2_107489, NM(1563), SITE(164087)), Value(less(({ const Value t255073 = ({ Value t255071; t255071 = ({ const Value t255072 = get(st6_107488, NM(482), SITE(164088)); if (t255072.none()) goto L255070; get(t255072, NM(1912), SITE(164089)); }); L255070: t255071; }); !t255073.none() ? t255073 : Value(2.0); }), Value(1.0), 1)), id_107498, i_107495, made(SHAPE(2490), {i_107495, Value(!!truthy(get(st6_107488, NM(482), SITE(164090)))), get(st6_107488, NM(83), SITE(164091)), ({ Obj* t255074 = object(1); copyInto(t255074, p_107497); Value{t255074}; }), Value(true)}), Value(!!truthy(get(st6_107488, NM(1571), SITE(164092)))), ({ const Value t255075 = get(st6_107488, NM(2207), SITE(164093)); truthy(t255075) ? t255075 : Value(0.0); }), ({ const Value t255076 = get(q2_107489, NM(66), SITE(164094)); truthy(t255076) ? t255076 : Value(0.0); }), ({ const Value t255080 = ({ Value t255078; t255078 = ({ const Value t255079 = get(st6_107488, NM(197), SITE(164095)); if (t255079.none()) goto L255077; get(t255079, NM(392), SITE(164096)); }); L255077: t255078; }); truthy(t255080) ? t255080 : Value(0.0); }), ({ Value t255082; t255082 = ({ const Value t255083 = get(st6_107488, NM(197), SITE(164097)); if (t255083.none()) goto L255081; get(t255083, NM(158), SITE(164098)); }); L255081: t255082; }), get(st6_107488, NM(1051), SITE(164099)), get(q2_107489, NM(2437), SITE(164100))})); Value{t255035}; })}; invoke(t255033, NM(451), SITE(164101), t255034, uint32_t(3)); }); });
(void)({ const bool t255084 = !!truthy(r4_107505); set(self, NM(2246), Value(t255084), SITE(164102)); t255084; });
if (truthy(get(self, NM(2310), SITE(164103)))) {
(void)({ const bool t255085 = true; set(self, NM(3829), Value(t255085), SITE(164104)); t255085; });
}
if (truthy(bare6_107494)) {
(void)({ const Value t255086 = self; ({ const Value t255087[] = {get(x_107486, NM(1618), SITE(164105)), box11_107487}; invoke(t255086, NM(145), SITE(164106), t255087, uint32_t(2)); }); });
}
if ((!truthy(r4_107505) || (less(get(self, NM(152), SITE(164107)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1502), SITE(164108)), NM(1186), SITE(164109)), NM(1062), SITE(164110)))))) {
return null;
}
Value whole3_107506 = (truthy(get(box11_107487, NM(394), SITE(164113))) ? ({ Obj* t255088 = object(2); copyInto(t255088, box11_107487); t255088->put(NM(140), ({ Value t255089 = get(box11_107487, NM(140), SITE(164111)); add(t255089, get(box11_107487, NM(394), SITE(164112))); })); Value{t255088}; }) : box11_107487);
double cool_107507 = ({ Value t255090 = get(t_107490, NM(500), SITE(164114)); f59(t255090, get(st6_107488, NM(103), SITE(164115))); }); double kin5_107508 = ({ Value t255091 = get(t_107490, NM(500), SITE(164116)); f60(t255091, get(st6_107488, NM(103), SITE(164117))); }); Value soon2_107509 = ({ const bool t255096 = (kin5_107508 > 0.0); t255096 ? Value(t255096) : ({ const Value t255094 = ({ const Value t255092 = get(t_107490, NM(500), SITE(164118)); ({ const Value t255093[] = {Value((num(get(st6_107488, NM(103), SITE(164119))) - 60.0)), add(get(st6_107488, NM(103), SITE(164120)), Value(420.0)), TX(61)}; invoke(t255092, NM(100), SITE(164121), t255093, uint32_t(3)); }); }); ({ const Value t255095[] = {Value(function(w18149, "", 1, {st6_107488}, 2))}; invoke(t255094, NM(73), SITE(164122), t255095, uint32_t(1)); }); }); }); Value lampLit_107510 = ({ const Value t255098 = self; Value t255097 = get(t255098, NM(3843), SITE(164123)); if (!truthy(t255097)) { t255097 = made(SHAPE(1869), {Value(function(w18150, "paint", 1, {}, 2))}); set(t255098, NM(3843), t255097, SITE(164124)); } t255097; }); Value tone3_107511 = Value(function(w18152, "tone3", 1, {r4_107505, Value(kin5_107508)}, 2));
(void)({ const double t255099 = 1.0; set(lampLit_107510, NM(65), Value(t255099), SITE(164125)); t255099; });
(void)({ const double t255100 = cool_107507; set(lampLit_107510, NM(2342), Value(t255100), SITE(164126)); t255100; });
if (less(get(self, NM(152), SITE(164127)), Value(1.0), 3)) {
(void)({ Value t255107 = made(SHAPE(2491), {x_107486, G.css2_2554, G.mixc3_2555, whole3_107506, get(r4_107505, NM(189), SITE(164128)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2255(t255107, (({ Value t255106 = ({ const Value t255103 = ({ const Value t255102 = self; Value t255101 = get(t255102, NM(287), SITE(164129)); if (!truthy(t255101)) { t255101 = construct(G.Eye_2598, nullptr, uint32_t(0)); set(t255102, NM(287), t255101, SITE(164130)); } t255101; }); ({ const Value t255104[] = {Value(kin5_107508), get(st6_107488, NM(103), SITE(164131)), get(t_107490, NM(502), SITE(164132))}; invoke(t255103, NM(681), SITE(164133), t255104, uint32_t(3)); }); }); (num(t255106) * num(({ const Value t255105 = get(get(r4_107505, NM(189), SITE(164134)), NM(576), SITE(164135)); truthy(t255105) ? t255105 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t255109 = equal(get(q2_107489, NM(1456), SITE(164136)), Value(1.0)); !t255109 ? Value(t255109) : ({ const Value t255108[] = {i_107495}; call(G.lensOf_4997, undefined, t255108, uint32_t(1)); }); }))) {
{
Value O2_107524 = get(get(self, NM(1502), SITE(164137)), NM(1186), SITE(164138)); Value v_107525 = ({ const Value t255110 = get(st6_107488, NM(296), SITE(164139)); truthy(t255110) ? t255110 : Value(0.0); }); Value h4_107526 = ({ const Value t255111 = get(p_107497, NM(186), SITE(164140)); ({ const Value t255112[] = {TX(1788), TX(2)}; invoke(t255111, NM(1654), SITE(164141), t255112, uint32_t(2)); }); }); Value body3_107527 = ({ const Value t255113 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t255114[] = {Value(function(w18154, "", 1, {h4_107526}, 2))}; invoke(t255113, NM(16), SITE(164142), t255114, uint32_t(1)); }); });
(void)f5342(x_107486, whole3_107506, made(SHAPE(2492), {Value(!!truthy(get(box11_107487, NM(394), SITE(164143)))), i_107495, get(r4_107505, NM(116), SITE(164144)), get(r4_107505, NM(852), SITE(164145)), get(st6_107488, NM(103), SITE(164146)), v_107525, body3_107527, tone3_107511, Value(({ double t255116 = (({ double t255115 = (((truthy(get(get(self, NM(1502), SITE(164147)), NM(12), SITE(164148))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t255115 * num(get(O2_107524, NM(374), SITE(164149)))); }) / 0.0048); (t255116 / Jmax(90.0, (num(v_107525) * num(v_107525)))); })), (less(get(self, NM(152), SITE(164151)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164150)))}));
}
}
if (truthy(({ const bool t255120 = equal(get(q2_107489, NM(1456), SITE(164152)), Value(2.0)); !t255120 ? Value(t255120) : ({ Value t255118; t255118 = ({ const Value t255119 = element(G.ENDS_940, i_107495); if (t255119.none()) goto L255117; get(t255119, NM(1573), SITE(164153)); }); L255117: t255118; }); }))) {
{
Value O2_107529 = get(get(self, NM(1502), SITE(164154)), NM(1186), SITE(164155)); double v_107530 = std::fabs(num(({ const Value t255121 = get(st6_107488, NM(296), SITE(164156)); truthy(t255121) ? t255121 : Value(0.0); }))); Value k_107531 = ({ const Value t255122[] = {box11_107487}; call(G.scaleOf_5105, undefined, t255122, uint32_t(1)); }); Value open11_107532 = ({ const Value t255124 = ({ const Value t255123 = get(element(G.ENDS_940, i_107495), NM(212), SITE(164157)); truthy(t255123) ? t255123 : get(get(element(G.ENDS_940, i_107495), NM(1573), SITE(164158)), NM(137), SITE(164159)); }); truthy(t255124) ? t255124 : get(A3_107496, NM(137), SITE(164160)); }); Value J4_107533 = get(get(self, NM(1502), SITE(164161)), NM(3180), SITE(164162)); Value T6_107534 = ({ Value t255126; t255126 = ({ const Value t255127 = J4_107533; if (t255127.none()) goto L255125; get(t255127, NM(1573), SITE(164163)); }); L255125: t255126; }); Value w_107535 = get(q2_107489, NM(1563), SITE(164164)); Value cx_107536 = ({ Value t255128 = get(box11_107487, NM(7), SITE(164165)); add(t255128, Value((num(get(box11_107487, NM(4), SITE(164166))) / 2.0))); }); double ax2_107537 = (num(cx_107536) - (num(({ const Value t255129[] = {i_107495, box11_107487, k_107531}; call(G.aside5_4967, undefined, t255129, uint32_t(3)); })) * num(k_107531))); Value cy_107538 = ({ Value t255130 = get(box11_107487, NM(8), SITE(164167)); add(t255130, get(r4_107505, NM(852), SITE(164168))); }); double m3_107539 = (truthy(get(get(self, NM(1502), SITE(164169)), NM(12), SITE(164170))) ? (-1.0) : 1.0); Value hit3_107540 = (truthy(({ const Value t255131 = T6_107534; !truthy(t255131) ? t255131 : Value(equal(get(w_107535, NM(83), SITE(164171)), TX(2787))); })) ? made(SHAPE(2493), {k_107531, Value(ax2_107537), cy_107538}) : null); Value side8_107541 = ({ const Value t255133 = ({ Value t255132 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t255132, get(get(element(G.ENDS_940, i_107495), NM(1573), SITE(164172)), NM(271), SITE(164173))); }); truthy(t255133) ? t255133 : Value(0.0); });
(void)({ const Value t255134 = x_107486; invoke(t255134, NM(35), SITE(164174), nullptr, uint32_t(0)); });
if (truthy(T6_107534)) {
{
double f3_107542 = (70.0 * num(k_107531)); double dx_107543 = ((m3_107539 * num(get(T6_107534, NM(7), SITE(164175)))) * f3_107542); double dy_107544 = ({ double t255137 = ((-num(get(T6_107534, NM(8), SITE(164176)))) * f3_107542); (t255137 + ({ double t255136 = Jpow(num(({ const Value t255135 = get(J4_107533, NM(1135), SITE(164177)); truthy(t255135) ? t255135 : Value(0.0); })), 2.0); (t255136 * num(get(box11_107487, NM(140), SITE(164178)))); })); }); double z_107545 = ({ double t255139 = (1.0 / (1.0 - num(({ const Value t255138[] = {Value((num(get(T6_107534, NM(450), SITE(164179))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp21_5103, undefined, t255138, uint32_t(3)); })))); Jmax(t255139, (1.0 + ((2.0 * std::fabs(dx_107543)) / num(get(box11_107487, NM(4), SITE(164180)))))); });
(void)({ const Value t255140 = x_107486; invoke(t255140, NM(119), SITE(164181), nullptr, uint32_t(0)); });
(void)({ const Value t255141 = x_107486; ({ const Value t255142[] = {get(box11_107487, NM(7), SITE(164182)), get(box11_107487, NM(8), SITE(164183)), get(box11_107487, NM(4), SITE(164184)), get(whole3_107506, NM(140), SITE(164185))}; invoke(t255141, NM(120), SITE(164186), t255142, uint32_t(4)); }); });
(void)({ const Value t255143 = x_107486; invoke(t255143, NM(121), SITE(164187), nullptr, uint32_t(0)); });
(void)({ const Value t255144 = x_107486; ({ const Value t255145[] = {add(cx_107536, Value(dx_107543)), add(cy_107538, Value(dy_107544))}; invoke(t255144, NM(187), SITE(164188), t255145, uint32_t(2)); }); });
(void)({ const Value t255146 = x_107486; ({ const Value t255147[] = {Value(z_107545), Value(z_107545)}; invoke(t255146, NM(188), SITE(164189), t255147, uint32_t(2)); }); });
(void)({ const Value t255148 = x_107486; ({ const Value t255149[] = {Value((-num(cx_107536))), Value((-num(cy_107538)))}; invoke(t255148, NM(187), SITE(164190), t255149, uint32_t(2)); }); });
if (!truthy(get(J4_107533, NM(1135), SITE(164191)))) {
{
(void)({ const Value t255150 = TX(5849); set(x_107486, NM(27), t255150, SITE(164192)); t255150; });
(void)({ const Value t255151 = x_107486; ({ const Value t255152[] = {get(box11_107487, NM(7), SITE(164193)), Value((num(({ Value t255153 = get(box11_107487, NM(8), SITE(164194)); add(t255153, get(whole3_107506, NM(140), SITE(164195))); })) - 1.0)), get(box11_107487, NM(4), SITE(164196)), get(whole3_107506, NM(140), SITE(164197))}; invoke(t255151, NM(46), SITE(164198), t255152, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t255155 = ({ const Value t255154 = hit3_107540; !truthy(t255154) ? t255154 : Value(!truthy(get(element(G.ENDS_940, i_107495), NM(212), SITE(164199)))); }); !truthy(t255155) ? t255155 : get(get(element(G.ENDS_940, i_107495), NM(1573), SITE(164200)), NM(2435), SITE(164201)); }))) {
(void)({ const Value t255156[] = {x_107486, w_107535, ({ Obj* t255157 = object(3); copyInto(t255157, hit3_107540); t255157->put(NM(58), Value(((-num(side8_107541)) * 24.0))); t255157->put(NM(189), get(r4_107505, NM(189), SITE(164202))); Value{t255157}; })}; call(G.sheet7_8173, undefined, t255156, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t255158 = hit3_107540; !truthy(t255158) ? t255158 : Value(!truthy(open11_107532)); }))) {
(void)({ const Value t255159[] = {x_107486, w_107535, ({ Obj* t255160 = object(3); copyInto(t255160, hit3_107540); t255160->put(NM(65), get(get(r4_107505, NM(189), SITE(164203)), NM(65), SITE(164204))); t255160->put(NM(271), ({ const Value t255161 = side8_107541; truthy(t255161) ? t255161 : Value((-1.0)); })); Value{t255160}; })}; call(G.pane9_8174, undefined, t255159, uint32_t(3)); });
}
(void)({ const Value t255162 = get(self, NM(1573), SITE(164205)); ({ const Value t255163[] = {x_107486, box11_107487, made(SHAPE(2494), {pane__107504, get(st6_107488, NM(83), SITE(164206)), Value(!truthy(get(q2_107489, NM(260), SITE(164207)))), i_107495, get(q2_107489, NM(2431), SITE(164208)), ({ Value t255165; t255165 = ({ const Value t255167 = ({ const Value t255166 = get(q2_107489, NM(2431), SITE(164209)); if (t255166.none()) goto L255164; get(t255166, NM(2346), SITE(164210)); }); if (t255167.none()) goto L255164; get(t255167, NM(2006), SITE(164211)); }); L255164: t255165; }), get(q2_107489, NM(174), SITE(164212)), Value(Jmax(0.001, num(dt_107492))), p_107497, get(r4_107505, NM(189), SITE(164213)), get(r4_107505, NM(1499), SITE(164214)), Value(kin5_107508), soon2_107509, lampLit_107510, ({ const Value t255168 = get(q2_107489, NM(66), SITE(164215)); truthy(t255168) ? t255168 : Value(0.0); }), ({ const Value t255169 = self; ({ const Value t255170[] = {dt_107492}; invoke(t255169, NM(1267), SITE(164216), t255170, uint32_t(1)); }); }), ({ const Value t255171[] = {({ const Value t255175 = ({ Value t255173; t255173 = ({ const Value t255174 = get(get(self, NM(1502), SITE(164217)), NM(1195), SITE(164218)); if (t255174.none()) goto L255172; get(t255174, NM(613), SITE(164219)); }); L255172: t255173; }); truthy(t255175) ? t255175 : Value(0.0); })}; call(G.clamp21_5103, undefined, t255171, uint32_t(1)); }), get(st6_107488, NM(174), SITE(164220)), Value(dpr2_107500), ({ double t255182 = ({ double t255177 = (truthy(get(get(self, NM(1502), SITE(164221)), NM(12), SITE(164222))) ? (-1.0) : 1.0); (t255177 * num(({ const Value t255176[] = {Value(((((2.7 * 24.0) * num(get(O2_107529, NM(374), SITE(164223)))) / 0.0048) / Jmax(90.0, (v_107530 * v_107530)))), Value((-1.3)), Value(1.3)}; call(G.clamp21_5103, undefined, t255176, uint32_t(3)); }))); }); add(Value(t255182), ({ const Value t255181 = ({ Value t255179; t255179 = ({ const Value t255180 = T6_107534; if (t255180.none()) goto L255178; get(t255180, NM(639), SITE(164224)); }); L255178: t255179; }); truthy(t255181) ? t255181 : Value(0.0); })); }), get(r4_107505, NM(852), SITE(164225)), get(self, NM(527), SITE(164226)), k_107531, (({ Value t255185 = get(box11_107487, NM(4), SITE(164228)); less(t255185, get(box11_107487, NM(140), SITE(164229)), 1); }) ? ({ const Value t255183 = G.Cab_4983; ({ const Value t255184[] = {i_107495, box11_107487, k_107531, q2_107489}; invoke(t255183, NM(3837), SITE(164227), t255184, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(152), SITE(164231)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164230)))})}; invoke(t255162, NM(451), SITE(164232), t255163, uint32_t(3)); }); });
(void)({ Value t255188 = get(self, NM(228), SITE(164236)); ({ const double t255187 = ({ Value t255186 = get(r4_107505, NM(852), SITE(164233)); (num(t255186) - num(get(get(self, NM(1573), SITE(164234)), NM(852), SITE(164235)))); }); set(t255188, NM(882), Value(t255187), SITE(164237)); t255187; }); });
if (truthy(({ const Value t255189 = hit3_107540; !truthy(t255189) ? t255189 : Value(!truthy(open11_107532)); }))) {
{
Value C7_107546 = get(element(G.ENDS_940, i_107495), NM(1573), SITE(164238));
(void)({ const Value t255190[] = {x_107486, w_107535, made(SHAPE(2495), {k_107531, Value((ax2_107537 + (num(get(get(C7_107546, NM(150), SITE(164239)), NM(7), SITE(164240))) * num(k_107531)))), Value(({ Value t255194 = ({ Value t255191 = get(box11_107487, NM(8), SITE(164241)); add(t255191, get(get(self, NM(1573), SITE(164242)), NM(852), SITE(164243))); }); (num(t255194) - (num(({ const Value t255192 = G.Cab_4983; ({ const Value t255193[] = {i_107495}; invoke(t255192, NM(3694), SITE(164244), t255193, uint32_t(1)); }); })) * num(k_107531))); })), get(r4_107505, NM(189), SITE(164245))})}; call(G.bag_8175, undefined, t255190, uint32_t(3)); });
}
}
(void)({ const Value t255195 = x_107486; invoke(t255195, NM(40), SITE(164246), nullptr, uint32_t(0)); });
}
}
(void)({ const double t255196 = 1.0; set(self, NM(152), Value(t255196), SITE(164247)); t255196; });
if (truthy(({ const bool t255197 = less(get(self, NM(152), SITE(164248)), Value(1.0), 3); !t255197 ? Value(t255197) : want_107493; }))) {
{
(void)({ const Value t255199 = add(({ const Value t255198 = get(self, NM(282), SITE(164249)); truthy(t255198) ? t255198 : Value(0.0); }), dt_107492); set(self, NM(282), t255199, SITE(164250)); t255199; });
if (less(get(self, NM(282), SITE(164251)), Value(5.0), 1)) {
{
(void)({ const double t255200 = (-20.0); set(self, NM(282), Value(t255200), SITE(164252)); t255200; });
(void)({ Value t255202; t255202 = ({ const Value t255205 = get(({ const Value t255203[] = {({ const Value t255204 = get(t_107490, NM(481), SITE(164253)); truthy(t255204) ? t255204 : get(t_107490, NM(500), SITE(164254)); })}; call(G.liveOf_2669, undefined, t255203, uint32_t(1)); }), NM(1463), SITE(164255)); if (t255205.none()) goto L255201; invoke(t255205, NM(530), SITE(164256), nullptr, uint32_t(0)); }); L255201: t255202; });
}
}
}
} else {
(void)({ const double t255206 = 0.0; set(self, NM(282), Value(t255206), SITE(164257)); t255206; });
}
return r4_107505;
}
// frame 155353
Value w18194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_107802 = get(self, NM(103), SITE(165338));
if ((({ Value t256252 = get(self, NM(1822), SITE(165339)); equal(t256252, get(q2_107802, NM(4), SITE(165340))); }) && ({ Value t256253 = get(self, NM(2786), SITE(165341)); equal(t256253, get(q2_107802, NM(140), SITE(165342))); }))) {
return get(self, NM(3856), SITE(165343));
}
(void)({ const Value t256254 = get(q2_107802, NM(4), SITE(165344)); set(self, NM(1822), t256254, SITE(165345)); t256254; });
(void)({ const Value t256255 = get(q2_107802, NM(140), SITE(165346)); set(self, NM(2786), t256255, SITE(165347)); t256255; });
Value r0_107803 = ({ const Value t256256 = get(q2_107802, NM(605), SITE(165348)); invoke(t256256, NM(11), SITE(165349), nullptr, uint32_t(0)); }); Value r4_107804 = (truthy(get(q2_107802, NM(394), SITE(165356))) ? made(SHAPE(2516), {get(r0_107803, NM(12), SITE(165350)), get(r0_107803, NM(595), SITE(165351)), get(r0_107803, NM(13), SITE(165352)), get(r0_107803, NM(29), SITE(165353)), Value(({ Value t256257 = get(r0_107803, NM(2081), SITE(165354)); (num(t256257) - num(get(q2_107802, NM(394), SITE(165355)))); }))}) : r0_107803); bool full_107805 = ({ Value t256258 = get(r4_107804, NM(29), SITE(165357)); less(t256258, Value((num(global(NM(9), SITE(165358))) - 2.0)), 3); }); bool wide4_107806 = (full_107805 && less(global(NM(10), SITE(165359)), Value(520.0), 2)); Value hands2_107808 = ({ const Value t256264 = ({ const Value t256259 = get(get(global(NM(5), SITE(165360)), NM(6), SITE(165361)), NM(18), SITE(165362)); ({ const Value t256260[] = {TX(5058)}; invoke(t256259, NM(2082), SITE(165363), t256260, uint32_t(1)); }); }); truthy(t256264) ? t256264 : ({ const bool t256263 = !wide4_107806; !t256263 ? Value(t256263) : ({ const Value t256261 = get(get(global(NM(5), SITE(165364)), NM(6), SITE(165365)), NM(18), SITE(165366)); ({ const Value t256262[] = {TX(1949)}; invoke(t256261, NM(2082), SITE(165367), t256262, uint32_t(1)); }); }); }); });
Value open11_107809 = ({ const bool t256265 = wide4_107806; !t256265 ? Value(t256265) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); Value L5_107810 = (wide4_107806 ? f18195(TX(5104)) : null); Value R6_107811 = (wide4_107806 ? f18195(TX(5105)) : null); Value both2_107812 = (truthy(({ const Value t256268 = L5_107810; !truthy(t256268) ? t256268 : Value(!truthy(hands2_107808)); })) ? listed({Value(({ Value t256266 = get(L5_107810, NM(595), SITE(165368)); Jmin(num(t256266), num(get(R6_107811, NM(595), SITE(165369)))); })), Value(({ Value t256267 = get(L5_107810, NM(12), SITE(165370)); Jmax(num(t256267), num(get(R6_107811, NM(12), SITE(165371)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(165372))) - 6.0))}));
return ({ const Value t256307 = made(SHAPE(2517), {get(r4_107804, NM(12), SITE(165373)), get(r4_107804, NM(13), SITE(165374)), Value(wide4_107806), hands2_107808, Value(full_107805), Value((truthy(({ const bool t256272 = !wide4_107806; !t256272 ? Value(t256272) : ({ const Value t256270 = get(get(global(NM(5), SITE(165377)), NM(6), SITE(165378)), NM(18), SITE(165379)); ({ const Value t256271[] = {TX(1949)}; invoke(t256270, NM(2082), SITE(165380), t256271, uint32_t(1)); }); }); })) ? ({ Value t256269 = get(f18195(TX(5104)), NM(13), SITE(165375)); (num(t256269) - num(get(r4_107804, NM(13), SITE(165376)))); }) : 0.0)), (truthy(({ const bool t256274 = wide4_107806; !t256274 ? Value(t256274) : hands2_107808; })) ? get(f18195(TX(14103)), NM(12), SITE(165381)) : ({ Value t256273 = element(both2_107812, 0.0); add(t256273, Value(((wide4_107806 && !truthy(hands2_107808)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t256278 = wide4_107806; !t256278 ? Value(t256278) : hands2_107808; })) ? ({ Value t256275 = global(NM(9), SITE(165382)); (num(t256275) - num(get(f18195(TX(14103)), NM(595), SITE(165383)))); }) : ({ double t256277 = ({ Value t256276 = global(NM(9), SITE(165384)); (num(t256276) - num(element(both2_107812, 1.0))); }); (t256277 + ((wide4_107806 && !truthy(hands2_107808)) ? 8.0 : 0.0)); }))), Value((wide4_107806 ? ({ Value t256281 = add(get(f18195(TX(14104)), NM(12), SITE(165385)), Value(2.0)); Jmax(num(t256281), (truthy(({ const Value t256280 = ({ const Value t256279 = open11_107809; !truthy(t256279) ? t256279 : hands2_107808; }); !truthy(t256280) ? t256280 : Value(less(global(NM(9), SITE(165387)), Value(700.0), 0)); })) ? ((num(get(f18195(TX(14104)), NM(595), SITE(165386))) - 2.0) - 240.0) : 0.0)); }) : (full_107805 ? 14.0 : 6.0))), Value((wide4_107806 ? (({ Value t256282 = global(NM(9), SITE(165388)); (num(t256282) - num(get(f18195(TX(14104)), NM(595), SITE(165389)))); }) + 2.0) : (full_107805 ? 14.0 : 6.0))), (wide4_107806 ? get(f18195(TX(14103)), NM(2081), SITE(165390)) : Value(((full_107805 && less(global(NM(9), SITE(165393)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t256283 = get(f18195(TX(14103)), NM(2081), SITE(165391)); (num(t256283) - num(get(r4_107804, NM(13), SITE(165392)))); })) : 0.0))), ({ const Value t256287 = ({ Value t256285; t256285 = ({ const Value t256286 = f18195(TX(14103)); if (t256286.none()) goto L256284; get(t256286, NM(42), SITE(165394)); }); L256284: t256285; }); truthy(t256287) ? t256287 : Value(0.0); }), ({ const Value t256292 = ({ const bool t256291 = wide4_107806; !t256291 ? Value(t256291) : ({ Value t256289; t256289 = ({ const Value t256290 = f18195(TX(14105)); if (t256290.none()) goto L256288; get(t256290, NM(595), SITE(165395)); }); L256288: t256289; }); }); truthy(t256292) ? t256292 : global(NM(9), SITE(165396)); }), Value(0.597), (truthy(open11_107809) ? add(({ Value t256293 = get(f18195(TX(14106)), NM(12), SITE(165397)); add(t256293, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_107806 ? ({ double t256297 = ({ double t256296 = ({ Value t256294 = global(NM(10), SITE(165398)); (num(t256294) - num(get(f18195(TX(14104)), NM(2081), SITE(165399)))); }); (t256296 + (truthy(({ const Value t256295 = open11_107809; !truthy(t256295) ? t256295 : hands2_107808; })) ? 58.0 : 96.0)); }); (t256297 - (less(get(G.HUD_71, NM(551), SITE(165400)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_107806 ? ({ Value t256299 = global(NM(10), SITE(165401)); (num(t256299) - num((truthy(({ const Value t256298 = open11_107809; !truthy(t256298) ? t256298 : hands2_107808; })) ? add(get(f18195(TX(14104)), NM(2081), SITE(165402)), Value(5.0)) : Value((num(get(f18195(TX(14107)), NM(13), SITE(165403))) - 5.0))))); }) : 0.0)), (((wide4_107806 || !truthy(get(G.HUD_71, NM(539), SITE(165415)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t256300 = get(r4_107804, NM(2081), SITE(165404)); (num(t256300) - num(get(f18195(TX(14108)), NM(13), SITE(165405)))); }) - 8.0))) : (truthy(hands2_107808) ? ({ Value t256306 = ({ const Value t256301[] = {({ const Value t256305 = get(({ const Value t256302[] = {({ const Value t256303 = global(NM(5), SITE(165408)); ({ const Value t256304[] = {TX(5193)}; invoke(t256303, NM(2575), SITE(165409), t256304, uint32_t(1)); }); })}; call(global(NM(2643), SITE(165407)), undefined, t256302, uint32_t(1)); }), NM(2693), SITE(165410)); truthy(t256305) ? t256305 : Value(0.0); })}; call(global(NM(352), SITE(165406)), undefined, t256301, uint32_t(1)); }); add(t256306, Value((truthy(get(G.HUD_71, NM(147), SITE(165413))) ? (less(global(NM(10), SITE(165411)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(165412)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(165414)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3856), t256307, SITE(165416)); t256307; });
}
// swipe 155880
Value w18260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_107967 = box(null); Box* x02_107968 = box(Value(0.0)); Box* y02_107969 = box(Value(0.0)); Box* dx_107970 = box(Value(0.0)); Box* vx_107971 = box(Value(0.0)); Box* last4_107972 = box(Value(0.0)); Box* on14_107973 = box(Value(false)); Box* W9_107974 = box(Value(1.0)); Box* way4_107975 = box(Value(0.0)); Box* land2_107976 = box(null);
Value at19_107977 = Value(function(w18261, "at19", 0, {self}, 2)); Value side8_107978 = Value(object());
Value beside8_107979 = Value(function(w18262, "beside8", 1, {self}, 2));
Value show4_107980 = Value(function(w18263, "show4", 1, {side8_107978, at19_107977, beside8_107979, self}, 2));

Value settle5_107983 = Value(function(w18266, "settle5", 0, {Value(reinterpret_cast<uint64_t>(land2_107976), 0)}, 2));
Value end2_107984 = Value(function(w18267, "end2", 1, {Value(reinterpret_cast<uint64_t>(id_107967), 0), Value(reinterpret_cast<uint64_t>(on14_107973), 0), Value(reinterpret_cast<uint64_t>(way4_107975), 0), Value(reinterpret_cast<uint64_t>(dx_107970), 0), Value(reinterpret_cast<uint64_t>(W9_107974), 0), Value(reinterpret_cast<uint64_t>(vx_107971), 0), beside8_107979, settle5_107983, Value(reinterpret_cast<uint64_t>(land2_107976), 0), at19_107977, side8_107978, self}, 2));
(void)({ const Value t256742 = get(self, NM(476), SITE(165822)); ({ const Value t256743[] = {TX(5108), Value(function(w18269, "", 1, {Value(reinterpret_cast<uint64_t>(id_107967), 0), settle5_107983, Value(reinterpret_cast<uint64_t>(x02_107968), 0), Value(reinterpret_cast<uint64_t>(y02_107969), 0), Value(reinterpret_cast<uint64_t>(way4_107975), 0), Value(reinterpret_cast<uint64_t>(vx_107971), 0), Value(reinterpret_cast<uint64_t>(dx_107970), 0), Value(reinterpret_cast<uint64_t>(on14_107973), 0), Value(reinterpret_cast<uint64_t>(last4_107972), 0), at19_107977, Value(reinterpret_cast<uint64_t>(W9_107974), 0), Value(reinterpret_cast<uint64_t>(land2_107976), 0)}, 2))}; invoke(t256742, NM(2561), SITE(165823), t256743, uint32_t(2)); }); });
(void)({ const Value t256744[] = {TX(5109), Value(function(w18270, "", 1, {Value(reinterpret_cast<uint64_t>(id_107967), 0), Value(reinterpret_cast<uint64_t>(x02_107968), 0), Value(reinterpret_cast<uint64_t>(on14_107973), 0), Value(reinterpret_cast<uint64_t>(y02_107969), 0), at19_107977, Value(reinterpret_cast<uint64_t>(last4_107972), 0), Value(reinterpret_cast<uint64_t>(dx_107970), 0), Value(reinterpret_cast<uint64_t>(vx_107971), 0), Value(reinterpret_cast<uint64_t>(W9_107974), 0), Value(reinterpret_cast<uint64_t>(way4_107975), 0), show4_107980}, 2))}; call(global(NM(2561), SITE(165824)), undefined, t256744, uint32_t(2)); });
(void)({ const Value t256745[] = {TX(5110), Value(function(w18271, "", 1, {Value(reinterpret_cast<uint64_t>(id_107967), 0), Value(reinterpret_cast<uint64_t>(last4_107972), 0), Value(reinterpret_cast<uint64_t>(vx_107971), 0), end2_107984}, 2))}; call(global(NM(2561), SITE(165825)), undefined, t256745, uint32_t(2)); });
(void)({ const Value t256746[] = {TX(5111), Value(function(w18272, "", 1, {Value(reinterpret_cast<uint64_t>(id_107967), 0), end2_107984}, 2))}; call(global(NM(2561), SITE(165826)), undefined, t256746, uint32_t(2)); });
return undefined;
}
// function 156015
Value w18286(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257000 = self; invoke(t257000, NM(3884), SITE(166071), nullptr, uint32_t(0)); });
}
// at14 156238
Value w18312(const Call& c) { (void)c;     Value g_108115 = c[0]; Value d_108116 = c[1]; 
Value k_108117 = ({ const Value t257247 = g_108115; ({ const Value t257248[] = {Value(function(w18313, "", 1, {d_108116}, 2))}; invoke(t257247, NM(711), SITE(166341), t257248, uint32_t(1)); }); });
return (less(k_108117, Value(1.0), 0) ? null : Value((num(k_108117) - ({ double t257250 = (num(element(g_108115, k_108117)) - num(d_108116)); (t257250 / Jmax(0.000001, ({ Value t257249 = element(g_108115, k_108117); (num(t257249) - num(element(g_108115, (num(k_108117) - 1.0)))); }))); }))));
}
// add 156314
Value w18318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108137 = c[0]; Value v_108138 = c[1]; Value most2_108139 = c[2]; 
while ((less(lengthOf(get(self, NM(117), SITE(166349)), SITE(166350)), most2_108139, 0) && less(t_108137, Value(({ Value t257262 = lengthOf(get(self, NM(117), SITE(166351)), SITE(166352)); (num(t257262) / num(get(self, NM(1624), SITE(166353)))); })), 3))) {
{
double w_108140 = ({ Value t257263 = lengthOf(get(self, NM(117), SITE(166354)), SITE(166355)); (num(t257263) / num(get(self, NM(1624), SITE(166356)))); }); double f3_108141 = (((equal(get(self, NM(174), SITE(166359)), null) || less(t_108137, get(self, NM(174), SITE(166360)), 2)) || less(get(self, NM(174), SITE(166361)), Value(w_108140), 1)) ? 1.0 : ({ double t257264 = (w_108140 - num(get(self, NM(174), SITE(166357)))); (t257264 / (num(t_108137) - num(get(self, NM(174), SITE(166358))))); }));
(void)({ const Value t257265 = get(self, NM(117), SITE(166362)); ({ const Value t257266[] = {Value(num(({ const Value t257268 = (equal(get(self, NM(174), SITE(166365)), null) ? v_108138 : ({ Value t257267 = get(self, NM(296), SITE(166363)); add(t257267, Value(((num(v_108138) - num(get(self, NM(296), SITE(166364)))) * f3_108141))); })); ({ const Value t257269[] = {get(self, NM(2760), SITE(166366))}; invoke(t257268, NM(437), SITE(166367), t257269, uint32_t(1)); }); })))}; invoke(t257265, NM(2), SITE(166368), t257266, uint32_t(1)); }); });
}
}
(void)({ const Value t257270 = t_108137; set(self, NM(174), t257270, SITE(166369)); t257270; });
(void)({ const Value t257271 = v_108138; set(self, NM(296), t257271, SITE(166370)); t257271; });
return undefined;
}
// again 158765
Value w18518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259834 = self; invoke(t259834, NM(1390), SITE(168966), nullptr, uint32_t(0)); });
(void)({ const double t259835 = 0.0; set(self, NM(2366), Value(t259835), SITE(168967)); t259835; });
(void)({ const double t259836 = 0.0; set(self, NM(3985), Value(t259836), SITE(168968)); t259836; });
(void)({ const Value t259839 = ({ const Value t259837 = get(self, NM(142), SITE(168969)); ({ const Value t259838[] = {Value(function(w18519, "", 1, {}, 2))}; invoke(t259837, NM(70), SITE(168970), t259838, uint32_t(1)); }); }); set(self, NM(142), t259839, SITE(168971)); t259839; });
double one11_108972 = 0.0;
for (Walk t259840(({ Arr* t259841 = array(1); spread(t259841, get(self, NM(1474), SITE(168972))); Value{t259841}; })); t259840.next();) { Value v_108974 = t259840.now();
if ((({ Value t259842 = get(v_108974, NM(428), SITE(168973)); (num(t259842) - num(get(self, NM(174), SITE(168974)))); }) > 2.5)) {
(void)({ const Value t259843 = self; ({ const Value t259844[] = {v_108974, Value((truthy(({ const double t259845 = one11_108972; one11_108972 = (t259845 + 1.0); t259845; })) ? 0.9 : 2.5))}; invoke(t259843, NM(1122), SITE(168975), t259844, uint32_t(2)); }); });
}
}
return undefined;
}
// sound 159382
static Sleeper g18594(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_109211 = c[0]; 
if (!truthy(({ const Value t260860 = self; invoke(t260860, NM(4030), SITE(169951), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t260861 = self; invoke(t260861, NM(3770), SITE(169952), nullptr, uint32_t(0)); });
Value c2_109212 = get(self, NM(2205), SITE(169953)); Value p_109213 = get(v_109211, NM(124), SITE(169954)); Value t0_109214 = get(self, NM(174), SITE(169955)); Value buf2_109215 = (co_await Wait{({ const Value t260862 = self; ({ const Value t260863[] = {get(v_109211, NM(80), SITE(169956))}; invoke(t260862, NM(4048), SITE(169957), t260863, uint32_t(1)); }); })});
if (truthy(({ const Value t260868 = ({ const Value t260867 = ({ const Value t260865 = ({ const bool t260864 = (!truthy(buf2_109215) || !equal(c2_109212, get(self, NM(2205), SITE(169958)))); t260864 ? Value(t260864) : get(v_109211, NM(2360), SITE(169959)); }); truthy(t260865) ? t260865 : Value(((num(get(self, NM(174), SITE(169960))) - num(t0_109214)) > 1.3)); }); truthy(t260867) ? t260867 : Value(!truthy(({ const Value t260866 = self; invoke(t260866, NM(3994), SITE(169961), nullptr, uint32_t(0)); }))); }); truthy(t260868) ? t260868 : Value(!equal(get(c2_109212, NM(777), SITE(169962)), TX(14432))); }))) {
co_return undefined;
}
Value over25_109216 = ({ const Value t260871 = get(get(p_109213, NM(186), SITE(169963)), NM(425), SITE(169964)); !truthy(t260871) ? t260871 : ({ const Value t260869 = get(self, NM(1474), SITE(169965)); ({ const Value t260870[] = {Value(function(w18595, "", 1, {}, 2))}; invoke(t260869, NM(73), SITE(169966), t260870, uint32_t(1)); }); }); });
Value s2_109217 = ({ const Value t260872 = c2_109212; invoke(t260872, NM(4049), SITE(169967), nullptr, uint32_t(0)); }); Value f3_109218 = ({ const Value t260873 = c2_109212; invoke(t260873, NM(4045), SITE(169968), nullptr, uint32_t(0)); }); Value g_109219 = ({ const Value t260874 = c2_109212; invoke(t260874, NM(4044), SITE(169969), nullptr, uint32_t(0)); }); Value at19_109220 = add(get(c2_109212, NM(4026), SITE(169970)), Value(0.01));
(void)({ const Value t260875 = buf2_109215; set(s2_109217, NM(1781), t260875, SITE(169971)); t260875; });
(void)({ Value t260877 = get(s2_109217, NM(4050), SITE(169973)); ({ const Value t260876 = get(p_109213, NM(1715), SITE(169972)); set(t260877, NM(114), t260876, SITE(169974)); t260876; }); });
(void)({ const Value t260878 = TX(14430); set(f3_109218, NM(199), t260878, SITE(169975)); t260878; });
(void)({ Value t260881 = get(f3_109218, NM(4046), SITE(169980)); ({ const double t260880 = (truthy(get(get(p_109213, NM(186), SITE(169978)), NM(425), SITE(169979))) ? ({ double t260879 = (2600.0 * (1.0 - num(get(p_109213, NM(57), SITE(169976))))); (t260879 + (truthy(over25_109216) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_109213, NM(57), SITE(169977)))), 1.5)) + 1700.0)); set(t260881, NM(114), Value(t260880), SITE(169981)); t260880; }); });
(void)({ const Value t260882 = get(g_109219, NM(870), SITE(169982)); ({ const Value t260883[] = {Value(0.0), at19_109220}; invoke(t260882, NM(4051), SITE(169983), t260883, uint32_t(2)); }); });
(void)({ const Value t260884 = get(g_109219, NM(870), SITE(169984)); ({ const Value t260885[] = {({ const Value t260886[] = {({ Value t260887 = get(p_109213, NM(1114), SITE(169985)); add(t260887, Value((truthy(over25_109216) ? 12.0 : 0.0))); })}; call(G.db_5319, undefined, t260886, uint32_t(1)); }), add(at19_109220, Value(0.008))}; invoke(t260884, NM(4052), SITE(169986), t260885, uint32_t(2)); }); });
(void)({ const Value t260888 = s2_109217; ({ const Value t260889[] = {f3_109218}; invoke(t260888, NM(4036), SITE(169987), t260889, uint32_t(1)); }); });
(void)({ const Value t260890 = f3_109218; ({ const Value t260891[] = {g_109219}; invoke(t260890, NM(4036), SITE(169988), t260891, uint32_t(1)); }); });
(void)({ const Value t260892 = s2_109217; set(v_109211, NM(1061), t260892, SITE(169989)); t260892; });
(void)({ const Value t260893 = g_109219; set(v_109211, NM(870), t260893, SITE(169990)); t260893; });
double len3_109221 = ({ Value t260894 = get(buf2_109215, NM(4053), SITE(169991)); (num(t260894) / num(get(p_109213, NM(1715), SITE(169992)))); }); double held6_109222 = Jmin(len3_109221, num(get(p_109213, NM(1123), SITE(169993))));
(void)({ const Value t260895 = add(get(self, NM(174), SITE(169994)), Value(held6_109222)); set(v_109211, NM(428), t260895, SITE(169995)); t260895; });
Value till2_109223 = add(at19_109220, Value(held6_109222));
Box* end2_109224 = box(g_109219);
if (truthy(({ const Value t260896 = get(c2_109212, NM(4054), SITE(169996)); !truthy(t260896) ? t260896 : Value((std::fabs(num(get(p_109213, NM(971), SITE(169997)))) > 0.05)); }))) {
{
(void)(end2_109224->v = ({ const Value t260897 = c2_109212; invoke(t260897, NM(4054), SITE(169998), nullptr, uint32_t(0)); }));
(void)({ Value t260899 = get(end2_109224->v, NM(971), SITE(170000)); ({ const Value t260898 = get(p_109213, NM(971), SITE(169999)); set(t260899, NM(114), t260898, SITE(170001)); t260898; }); });
(void)({ const Value t260900 = g_109219; ({ const Value t260901[] = {end2_109224->v}; invoke(t260900, NM(4036), SITE(170002), t260901, uint32_t(1)); }); });
}
}
(void)({ const Value t260902 = end2_109224->v; ({ const Value t260903[] = {(truthy(({ const Value t260905 = ({ const Value t260904 = get(v_109211, NM(51), SITE(170005)); !truthy(t260904) ? t260904 : Value(equal(get(buf2_109215, NM(4055), SITE(170006)), Value(1.0))); }); !truthy(t260905) ? t260905 : Value(less(get(get(p_109213, NM(186), SITE(170007)), NM(111), SITE(170008)), Value(1.0), 1)); })) ? get(self, NM(62), SITE(170003)) : get(self, NM(450), SITE(170004)))}; invoke(t260902, NM(4036), SITE(170009), t260903, uint32_t(1)); }); });
(void)({ const Value t260906 = Value(function(w18596, "", 0, {Value(reinterpret_cast<uint64_t>(end2_109224), 0), g_109219, f3_109218, s2_109217}, 2)); set(s2_109217, NM(4056), t260906, SITE(170010)); t260906; });
(void)({ const Value t260907 = s2_109217; ({ const Value t260908[] = {at19_109220}; invoke(t260907, NM(1139), SITE(170011), t260908, uint32_t(1)); }); });
if ((held6_109222 < (len3_109221 - 0.3))) {
{
(void)({ const Value t260909 = get(g_109219, NM(870), SITE(170012)); ({ const Value t260910[] = {Value(0.0), Value((num(till2_109223) - 1.8)), Value(0.5)}; invoke(t260909, NM(4028), SITE(170013), t260910, uint32_t(3)); }); });
(void)({ const Value t260911 = s2_109217; ({ const Value t260912[] = {add(till2_109223, Value(0.3))}; invoke(t260911, NM(1150), SITE(170014), t260912, uint32_t(1)); }); });
}
} else {
(void)({ const Value t260913 = get(g_109219, NM(870), SITE(170015)); ({ const Value t260914[] = {Value(0.0), Value((num(add(at19_109220, Value(len3_109221))) - 0.025)), Value(0.006)}; invoke(t260913, NM(4028), SITE(170016), t260914, uint32_t(3)); }); });
}
co_return undefined;
}
Value w18594(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18594(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159634
Value w18689(const Call& c) { Globals& G = *now_; (void)c;     Value e_109357 = c[0]; 
return Value(({ double t261699 = ({ Value t261698 = ({ const Value t261697[] = {e_109357, TX(14451), TX(2100), TX(14454), TX(14452)}; call(G.at16_5326, undefined, t261697, uint32_t(5)); }); (num(t261698) * num(get(e_109357, NM(607), SITE(170495)))); }); (t261699 * (equal(get(e_109357, NM(650), SITE(170496)), TX(14454)) ? 0.6 : 1.0)); }));
}
// function 159665
Value w18718(const Call& c) { (void)c;     Value e_109386 = c[0]; 
return Value(({ Value t261866 = ({ const Value t261862 = e_109386; ({ const Value t261863[] = {TX(34)}; invoke(t261862, NM(81), SITE(170575), t261863, uint32_t(1)); }); }); (num(t261866) * ({ double t261865 = ({ double t261864 = (num(get(e_109386, NM(4064), SITE(170576))) * 1.6); (t261864 + (0.2 * num(get(e_109386, NM(576), SITE(170577))))); }); (t261865 + (0.4 * num(get(e_109386, NM(426), SITE(170578))))); })); }));
}
// function 159719
Value w18768(const Call& c) { Globals& G = *now_; (void)c;     Value e_109436 = c[0]; 
return Value((({ double t262303 = ({ Value t262300 = (equal(get(e_109436, NM(104), SITE(170758)), TX(493)) ? ({ const Value t262296[] = {e_109436, TX(2229), TX(13074), TX(14452), TX(14481), TX(13105), TX(14482)}; call(G.at16_5326, undefined, t262296, uint32_t(7)); }) : Value((0.5 * num(({ const Value t262297[] = {e_109436, TX(14457), TX(14459), TX(2100)}; call(G.at16_5326, undefined, t262297, uint32_t(4)); }))))); (num(t262300) * num(add(({ const Value t262298 = e_109436; ({ const Value t262299[] = {Value(1300.0)}; invoke(t262298, NM(450), SITE(170759), t262299, uint32_t(1)); }); }), Value(0.3)))); }); (t262303 * num(({ Value t262302 = ({ Value t262301 = get(e_109436, NM(4064), SITE(170760)); add(t262301, get(e_109436, NM(426), SITE(170761))); }); add(t262302, Value((0.3 * num(get(e_109436, NM(576), SITE(170762)))))); }))); }) * 0.7));
}
// function 159931
Value w18916(const Call& c) { (void)c;     Value e_109592 = c[0]; 
return Value(({ Value t263140 = ({ const Value t263136 = e_109592; ({ const Value t263137[] = {TX(3653), TX(628), TX(492), TX(34)}; invoke(t263136, NM(81), SITE(171200), t263137, uint32_t(4)); }); }); (num(t263140) * num(({ const Value t263138 = e_109592; ({ const Value t263139[] = {Value((-2.0)), Value(3.0)}; invoke(t263138, NM(651), SITE(171201), t263139, uint32_t(2)); }); }))); }));
}
// function 159976
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value e_109638 = c[0]; 
return Value(({ double t263485 = ({ double t263482 = ({ Value t263479 = ({ const Value t263476[] = {get(e_109638, NM(490), SITE(171387)), Value(25.0), Value(31.0)}; call(G.up4_5346, undefined, t263476, uint32_t(3)); }); (num(t263479) * num(({ const Value t263477 = e_109638; ({ const Value t263478[] = {Value(15.0), Value(28.0)}; invoke(t263477, NM(651), SITE(171388), t263478, uint32_t(2)); }); }))); }); (t263482 * num(({ const Value t263480 = e_109638; ({ const Value t263481[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t263480, NM(678), SITE(171389), t263481, uint32_t(3)); }); }))); }); (t263485 * num(({ const Value t263483 = e_109638; ({ const Value t263484[] = {TX(24), TX(2100), TX(2054)}; invoke(t263483, NM(81), SITE(171390), t263484, uint32_t(3)); }); }))); }));
}
// function 160303
Value w19021(const Call& c) { (void)c;   const Value r4_109774 = c.fn->held_()[0]; const Value t_109776 = c.fn->held_()[1]; const double long4_109787 = num(c.fn->held_()[2]);  Value q2_109797 = c[0]; 
return Value((((!equal(q2_109797, r4_109774) && ({ Value t264227 = get(q2_109797, NM(296), SITE(172047)); equal(t264227, get(r4_109774, NM(296), SITE(172048))); })) && less(get(q2_109797, NM(126), SITE(172049)), Value(0.0), 2)) && ({ Value t264228 = get(q2_109797, NM(113), SITE(172050)); less(t264228, add(t_109776, Value(long4_109787)), 1); })));
}
// function 160357
Value w19029(const Call& c) { (void)c;   const Value v_109833 = c.fn->held_()[0];  Value r4_109836 = c[0]; 
return Value(equal(get(r4_109836, NM(296), SITE(172142)), v_109833));
}
// function 160385
Value w19034(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_109859 = c[0]; 
return ({ const Value t264392 = ({ Value t264389 = G.CHURCH2_5355; element(t264389, get(i_109859, NM(478), SITE(172185))); }); !truthy(t264392) ? t264392 : Value((({ double t264391 = ({ Value t264390 = get(i_109859, NM(103), SITE(172186)); (num(t264390) - num(get(self, NM(1911), SITE(172187)))); }); Jhypot(t264391, num(get(i_109859, NM(493), SITE(172188)))); }) < 2400.0)); });
}
// function 160564
Value w19050(const Call& c) { (void)c;     Value a2_109939 = c[0]; Value b_109940 = c[1]; 
return Value(({ Value t264705 = get(b_109940, NM(4088), SITE(172491)); (num(t264705) - num(get(a2_109939, NM(4088), SITE(172492)))); }));
}
// function 161079
Value w19108(const Call& c) { (void)c;   const Value H7_110138 = c.fn->held_()[0]; const double few2_110142 = num(c.fn->held_()[1]);  Value k2_110157 = c[0]; 
return Value(equal(element(element(H7_110138, k2_110157), 0.0), Value(few2_110142)));
}
// ring 161446
Value w19146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110285 = c[0]; Value E2_110286 = c[1]; 
Value R6_110287 = get(c2_110285, NM(4140), SITE(173838)); double n3_110288 = std::ceil((num(R6_110287) * Jmin(3.4, num(({ Value t266057 = get(E2_110286, NM(394), SITE(173839)); add(t266057, Value((num(({ const Value t266056 = ({ Value t266052; t266052 = ({ const Value t266055 = ({ const Value t266053 = get(E2_110286, NM(158), SITE(173840)); ({ const Value t266054[] = {Value((-1.0))}; invoke(t266053, NM(81), SITE(173841), t266054, uint32_t(1)); }); }); if (t266055.none()) goto L266051; element(t266055, 0.0); }); L266051: t266052; }); truthy(t266056) ? t266056 : Value(0.0); })) * 0.55))); }))))); Value G22_110289 = ({ const Value t266058[] = {Value(n3_110288)}; construct(global(NM(205), SITE(173842)), t266058, uint32_t(1)); }); Value A3_110290 = ({ const Value t266059[] = {Value((double(i32(n3_110288) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(205), SITE(173843)), t266059, uint32_t(1)); }); Value b_110291 = ({ const Value t266060 = c2_110285; ({ const Value t266061[] = {Value(2.0), Value(n3_110288), R6_110287}; invoke(t266060, NM(4141), SITE(173844), t266061, uint32_t(3)); }); });
double sum5_110292 = 0.0;

(void)({ double t266063 = ({ double t266062 = (truthy(lengthOf(get(E2_110286, NM(158), SITE(173845)), SITE(173846))) ? 0.28 : 1.0); (t266062 * std::exp((((-6.9) * 0.012) / num(get(E2_110286, NM(394), SITE(173847)))))); }); f19147(Value(0.012), n3_110288, Value(t266063), (num(get(E2_110286, NM(394), SITE(173848))) / 6.9), 0.0, R6_110287, n3_110288, G22_110289); });
for (Walk t266064(get(E2_110286, NM(158), SITE(173849))); t266064.next();) { const Value t266065 = listOf(t266064.now()); Value at19_110305 = element(t266065, 0.0); Value k2_110306 = element(t266065, 1.0);
(void)({ double t266066 = (0.6 * num(R6_110287)); f19147(at19_110305, t266066, k2_110306, 0.05, (0.012 * num(R6_110287)), R6_110287, n3_110288, G22_110289); });
}
{ double i_110307 = 0.0;
for (; ({ double t266068 = i_110307; less(Value(t266068), lengthOf(A3_110290, SITE(173850)), 0); }); (i_110307 = (i_110307 + 1.0))) {
(void)({ double t266071 = i_110307; ({ const double t266070 = (1.0 - std::exp((({ double t266069 = ((-6.283) * num(get(E2_110286, NM(1623), SITE(173851)))); (t266069 * (1.0 - (((0.55 * i_110307) * 64.0) / n3_110288))); }) / num(R6_110287)))); put(A3_110290, Value(t266071), Value(t266070)); t266070; }); });
} }
{ double ch2_110308 = 0.0;
for (; (ch2_110308 < 2.0); (ch2_110308 = (ch2_110308 + 1.0))) {
{
Value x_110309 = ({ const Value t266073 = b_110291; ({ const Value t266074[] = {Value(ch2_110308)}; invoke(t266073, NM(4142), SITE(173852), t266074, uint32_t(1)); }); });
double y_110310 = 0.0; double z_110311 = 0.0; double r4_110312 = double(i32((7919.0 * (ch2_110308 + 1.0))) | i32(0.0));
{ double i_110313 = 0.0;
for (; (i_110313 < n3_110288); (i_110313 = (i_110313 + 1.0))) {
{
(void)(r4_110312 = double(i32((Jimul(r4_110312, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_110314 = element(A3_110290, double(i32(i_110313) >> (u32(6.0) & 31)));
(void)(y_110310 = ({ double t266077 = y_110310; (t266077 + (num(a2_110314) * ({ double t266076 = (r4_110312 / 2147483648.0); (t266076 - y_110310); }))); }));
(void)(z_110311 = ({ double t266079 = z_110311; (t266079 + (num(a2_110314) * ({ double t266078 = y_110310; (t266078 - z_110311); }))); }));
double v_110315 = ({ double t266080 = z_110311; (t266080 * num(element(G22_110289, i_110313))); });
(void)({ const double t266081 = v_110315; put(x_110309, Value(i_110313), Value(t266081)); t266081; });
(void)(sum5_110292 = (sum5_110292 + (v_110315 * v_110315)));
}
} }
}
} }
double k_110294 = (1.0 / std::sqrt((sum5_110292 / 2.0)));
{ double ch2_110316 = 0.0;
for (; (ch2_110316 < 2.0); (ch2_110316 = (ch2_110316 + 1.0))) {
{
Value x_110317 = ({ const Value t266083 = b_110291; ({ const Value t266084[] = {Value(ch2_110316)}; invoke(t266083, NM(4142), SITE(173853), t266084, uint32_t(1)); }); });
{ double i_110318 = 0.0;
for (; (i_110318 < n3_110288); (i_110318 = (i_110318 + 1.0))) {
(void)({ const Value t266086 = x_110317; const Value t266087 = Value(i_110318); const Value t266088 = element(t266086, t266087); const double t266089 = (num(t266088) * k_110294); put(t266086, t266087, Value(t266089)); t266089; });
} }
}
} }
return b_110291;
}
// breeze 161620
Value w19159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110368 = c[0]; 
Value e_110369 = get(get(self, NM(4106), SITE(174036)), NM(549), SITE(174037)); Value c2_110370 = get(self, NM(2205), SITE(174038));
if (!truthy(e_110369)) {
return undefined;
}
Value q2_110371 = get(self, NM(4145), SITE(174039));
if ((!truthy(q2_110371) || !equal(get(q2_110371, NM(267), SITE(174040)), c2_110370))) {
(void)(q2_110371 = ({ const Value t266291 = ({ const Value t266289 = self; ({ const Value t266290[] = {c2_110370}; invoke(t266289, NM(4146), SITE(174041), t266290, uint32_t(1)); }); }); set(self, NM(4145), t266291, SITE(174042)); t266291; }));
}

double leaf4_110373 = ({ Value t266297 = ({ const Value t266292 = e_110369; ({ const Value t266293[] = {TX(2054), TX(34), TX(2238)}; invoke(t266292, NM(81), SITE(174043), t266293, uint32_t(3)); }); }); (num(t266297) * (truthy(({ const Value t266296 = ({ const Value t266294 = e_110369; ({ const Value t266295[] = {Value(118.0), Value(300.0)}; invoke(t266294, NM(678), SITE(174044), t266295, uint32_t(2)); }); }); truthy(t266296) ? t266296 : Value(!equal(get(e_110369, NM(104), SITE(174045)), TX(49))); })) ? 1.0 : 0.35)); }); Value w_110374 = get(e_110369, NM(578), SITE(174046)); Value t_110375 = ({ Value t266301 = get(self, NM(174), SITE(174047)); add(t266301, ({ const Value t266299 = self; Value t266298 = get(t266299, NM(1369), SITE(174048)); if (t266298.none()) { t266298 = Value((5000.0 * num(({ const Value t266300 = self; invoke(t266300, NM(1383), SITE(174050), nullptr, uint32_t(0)); })))); set(t266299, NM(1369), t266298, SITE(174049)); } t266298; })); }); double hand7_110378 = (truthy(get(self, NM(1892), SITE(174051))) ? (1.0 - num(({ const Value t266302[] = {Value(((num(w_110374) - 4.0) / 3.0))}; call(G.lim5_5358, undefined, t266302, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t266303[] = {Value(((num(w_110374) - 8.0) / 6.0))}; call(G.lim5_5358, undefined, t266303, uint32_t(1)); }))))); bool moon3_110379 = equal(get(self, NM(104), SITE(174052)), TX(452)); double all6_110380 = (truthy(get(self, NM(1126), SITE(174060))) ? 0.0 : (moon3_110379 ? ({ Value t266305 = ({ const Value t266304[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(4106), SITE(174053)), NM(144), SITE(174054))))))}; call(G.db2_5359, undefined, t266304, uint32_t(1)); }); (num(t266305) * num(get(self, NM(1063), SITE(174055)))); }) : ({ double t266310 = (num(({ const Value t266306[] = {Value(({ double t266309 = ({ double t266308 = ((-41.0) + (9.0 * num(({ const Value t266307[] = {Value((num(w_110374) / 6.0))}; call(G.lim5_5358, undefined, t266307, uint32_t(1)); })))); (t266308 - (4.0 * num(get(e_110369, NM(607), SITE(174056))))); }); (t266309 + (8.0 * num(get(get(self, NM(4106), SITE(174057)), NM(144), SITE(174058))))); }))}; call(G.db2_5359, undefined, t266306, uint32_t(1)); })) * hand7_110378); (t266310 * num(get(self, NM(1063), SITE(174059)))); })));
(void)({ const Value t266311 = get(get(q2_110371, NM(320), SITE(174061)), NM(4046), SITE(174062)); ({ const Value t266312[] = {Value((moon3_110379 ? 90.0 : (truthy(leaf4_110373) ? 520.0 : 230.0))), a2_110368, Value(2.0)}; invoke(t266311, NM(4028), SITE(174063), t266312, uint32_t(3)); }); });
(void)({ const Value t266313 = get(get(q2_110371, NM(319), SITE(174064)), NM(4046), SITE(174065)); ({ const Value t266314[] = {Value(((moon3_110379 ? 420.0 : (truthy(leaf4_110373) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f19161(1.0, 3.1, t_110375)))))), a2_110368, Value(0.6)}; invoke(t266313, NM(4028), SITE(174066), t266314, uint32_t(3)); }); });
(void)({ Value t266317 = get(q2_110371, NM(433), SITE(174067)); f19160(t266317, ((all6_110380 * 0.55) * num(({ const Value t266315[] = {Value(({ double t266316 = ((-4.0) + (12.0 * f19162(2.0, 6.1, t_110375))); (t266316 + (4.0 * num(f19161(3.0, 1.7, t_110375)))); }))}; call(G.db2_5359, undefined, t266315, uint32_t(1)); }))), 0.2, a2_110368); });
(void)({ Value t266320 = get(q2_110371, NM(117), SITE(174068)); f19160(t266320, ((all6_110380 * 0.75) * num(({ const Value t266318[] = {Value(({ double t266319 = ((-3.0) + (11.0 * f19162(4.0, 7.3, t_110375))); (t266319 + (3.0 * num(f19161(5.0, 0.9, t_110375)))); }))}; call(G.db2_5359, undefined, t266318, uint32_t(1)); }))), 0.18, a2_110368); });
(void)({ Value t266323 = get(q2_110371, NM(61), SITE(174069)); f19160(t266323, ((all6_110380 * 0.75) * num(({ const Value t266321[] = {Value(({ double t266322 = ((-3.0) + (11.0 * f19162(6.0, 8.7, t_110375))); (t266322 + (3.0 * num(f19161(7.0, 1.1, t_110375)))); }))}; call(G.db2_5359, undefined, t266321, uint32_t(1)); }))), 0.18, a2_110368); });
(void)({ Value t266330 = get(q2_110371, NM(628), SITE(174070)); f19160(t266330, ({ double t266329 = ({ double t266326 = (all6_110380 * (moon3_110379 ? 0.06 : (truthy(leaf4_110373) ? 1.5 : (truthy(({ const Value t266324 = e_110369; ({ const Value t266325[] = {TX(1952), TX(636), TX(1949), TX(646)}; invoke(t266324, NM(81), SITE(174071), t266325, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t266326 * (truthy(get(e_110369, NM(4075), SITE(174072))) ? 0.1 : 1.0)); }); (t266329 * num(({ const Value t266327[] = {Value(({ double t266328 = ((-8.0) + (15.0 * f19162(4.0, 7.3, t_110375))); (t266328 + (6.0 * num(f19161(9.0, 0.7, t_110375)))); }))}; call(G.db2_5359, undefined, t266327, uint32_t(1)); }))); }), 0.15, a2_110368); });
return undefined;
}
// function 162360
Value w19299(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110808 = c[0]; 
return ({ const Value t267582 = self; ({ const Value t267583[] = {k_110808}; invoke(t267582, NM(84), SITE(175104), t267583, uint32_t(1)); }); });
}
// function 164339
Value w19488(const Call& c) { (void)c;     Value p_111891 = c[0]; 
return element(p_111891, 0.0);
}
// NTH 164504
Value w19510(const Call& c) { (void)c;     Value n3_112006 = c[0]; 
return add(n3_112006, ({ const Value t270703 = ({ Value t270702 = listed({TX(1274), TX(1115), TX(14633), TX(14634)}); element(t270702, (((Jmod(num(n3_112006), 100.0) > 10.0) && (Jmod(num(n3_112006), 100.0) < 14.0)) ? 0.0 : Jmod(num(n3_112006), 10.0))); }); truthy(t270703) ? t270703 : TX(1274); }));
}
// fresh 166477
Value w19662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t272979(listed({get(self, NM(116), SITE(179968)), get(self, NM(61), SITE(179969)), get(self, NM(174), SITE(179970))})); t272979.next();) { Value q2_112713 = t272979.now();
(void)({ const double t272981 = ({ const double t272980 = 0.0; set(q2_112713, NM(129), Value(t272980), SITE(179971)); t272980; }); set(q2_112713, NM(493), Value(t272981), SITE(179972)); t272981; });
}
(void)({ const Value t272982 = Value(array()); set(self, NM(113), t272982, SITE(179973)); t272982; });
(void)({ const double t272983 = 9.0; set(self, NM(2517), Value(t272983), SITE(179974)); t272983; });
(void)({ const double t272984 = 16.0; set(self, NM(4), Value(t272984), SITE(179975)); t272984; });
(void)({ const double t272985 = 2.6; set(self, NM(435), Value(t272985), SITE(179976)); t272985; });
(void)({ const double t272991 = ({ const double t272990 = ({ const double t272989 = ({ const double t272988 = ({ const double t272987 = ({ const double t272986 = 0.0; set(self, NM(255), Value(t272986), SITE(179977)); t272986; }); set(self, NM(801), Value(t272987), SITE(179978)); t272987; }); set(self, NM(374), Value(t272988), SITE(179979)); t272988; }); set(self, NM(849), Value(t272989), SITE(179980)); t272989; }); set(self, NM(882), Value(t272990), SITE(179981)); t272990; }); set(self, NM(1307), Value(t272991), SITE(179982)); t272991; });
return undefined;
}
// open 166844
Value w19694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(500), SITE(180499)))) {
{
(void)({ const Value t273447 = ({ const Value t273446 = get(get(self, NM(400), SITE(180500)), NM(492), SITE(180501)); !t273446.none() ? t273446 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(492), t273447, SITE(180502)); t273447; });
(void)({ const Value t273460 = ({ const Value t273459 = ({ Value t273449; t273449 = ({ const Value t273450 = get(self, NM(1119), SITE(180503)); if (t273450.none()) goto L273448; get(t273450, NM(576), SITE(180504)); }); L273448: t273449; }); !t273459.none() ? t273459 : (equal(get(get(self, NM(76), SITE(180511)), NM(1460), SITE(180512)), Value(5.0)) ? ({ const Value t273452 = self; Value t273451 = get(t273452, NM(1115), SITE(180505)); if (t273451.none()) { t273451 = ({ const Value t273456 = ({ Value t273454; t273454 = ({ const Value t273455 = get(self, NM(158), SITE(180507)); if (t273455.none()) goto L273453; get(t273455, NM(576), SITE(180508)); }); L273453: t273454; }); truthy(t273456) ? t273456 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t273452, NM(1115), t273451, SITE(180506)); } t273451; }) : ({ const Value t273458 = ({ Value t273457 = G.DAY2_5555; element(t273457, get(get(self, NM(76), SITE(180509)), NM(1460), SITE(180510))); }); truthy(t273458) ? t273458 : call(G.today_5557, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(576), t273460, SITE(180513)); t273460; });
(void)({ const Value t273468 = ({ Value t273467 = get(self, NM(492), SITE(180514)); f669(t273467, ({ Obj* t273461 = object(3); t273461->put(NM(576), get(self, NM(576), SITE(180515))); t273461->put(NM(104), ({ Value t273462 = G.LANDS2_4129; element(t273462, get(get(self, NM(76), SITE(180516)), NM(104), SITE(180517))); })); copyInto(t273461, (truthy(({ const Value t273466 = get(self, NM(2529), SITE(180518)); truthy(t273466) ? t273466 : ({ Value t273464; t273464 = ({ const Value t273465 = get(self, NM(1119), SITE(180519)); if (t273465.none()) goto L273463; get(t273465, NM(680), SITE(180520)); }); L273463: t273464; }); })) ? made(SHAPE(2736), {Value(1.0)}) : Value(object()))); Value{t273461}; })); }); set(self, NM(500), t273468, SITE(180521)); t273468; });
Value map_112832 = ({ const Value t273470 = get(({ Value t273469 = G.LANDS2_4129; element(t273469, get(get(self, NM(76), SITE(180522)), NM(104), SITE(180523))); }), NM(16), SITE(180524)); truthy(t273470) ? t273470 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(400), SITE(180525)), NM(103), SITE(180526)), null) && !equal(({ const Value t273471 = get(get(self, NM(400), SITE(180527)), NM(16), SITE(180528)); truthy(t273471) ? t273471 : Value(1.0); }), map_112832))) {
(void)({ const double t273473 = ({ Value t273472 = get(self, NM(500), SITE(180529)); f665(t273472, get(self, NM(1911), SITE(180530))); }); set(self, NM(1911), Value(t273473), SITE(180531)); t273473; });
}
(void)({ const Value t273475 = ({ const Value t273474[] = {get(self, NM(500), SITE(180532))}; construct(G.Dock_5466, t273474, uint32_t(1)); }); set(self, NM(1098), t273475, SITE(180533)); t273475; });
(void)({ const Value t273476 = self; ({ const Value t273477[] = {Value(true)}; invoke(t273476, NM(35), SITE(180534), t273477, uint32_t(1)); }); });
}
}
if (({ Value t273481 = ({ Value t273479; t273479 = ({ const Value t273480 = get(self, NM(2462), SITE(180535)); if (t273480.none()) goto L273478; get(t273480, NM(500), SITE(180536)); }); L273478: t273479; }); !equal(t273481, get(self, NM(500), SITE(180537))); })) {
{
(void)({ const Value t273484 = ({ const Value t273482[] = {({ Obj* t273483 = object(4); t273483->put(NM(500), get(self, NM(500), SITE(180538))); t273483->put(NM(3175), get(get(self, NM(76), SITE(180539)), NM(693), SITE(180540))); t273483->put(NM(484), get(self, NM(76), SITE(180541))); copyInto(t273483, (truthy(get(self, NM(1119), SITE(180544))) ? made(SHAPE(2737), {get(get(self, NM(1119), SITE(180542)), NM(1383), SITE(180543))}) : Value(object()))); Value{t273483}; })}; construct(G.Weather_2363, t273482, uint32_t(1)); }); set(self, NM(2462), t273484, SITE(180545)); t273484; });
if (truthy(({ const Value t273489 = ({ Value t273486; t273486 = ({ const Value t273487 = get(self, NM(158), SITE(180546)); if (t273487.none()) goto L273485; get(t273487, NM(219), SITE(180547)); }); L273485: t273486; }); !truthy(t273489) ? t273489 : Value(({ Value t273488 = get(get(self, NM(158), SITE(180548)), NM(693), SITE(180549)); equal(t273488, get(get(self, NM(76), SITE(180550)), NM(693), SITE(180551))); })); }))) {
(void)({ const Value t273490 = get(self, NM(2462), SITE(180552)); ({ const Value t273491[] = {get(get(self, NM(158), SITE(180553)), NM(219), SITE(180554)), Value(0.0)}; invoke(t273490, NM(639), SITE(180555), t273491, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(76), SITE(180556)), NM(693), SITE(180557)), Value(2.0))) {
{
(void)({ Value t273495 = get(self, NM(2462), SITE(180562)); ({ const Value t273494 = get(({ const Value t273492 = get(self, NM(500), SITE(180558)); ({ const Value t273493[] = {get(self, NM(1911), SITE(180559)), Value(12.0)}; invoke(t273492, NM(81), SITE(180560), t273493, uint32_t(2)); }); }), NM(490), SITE(180561)); set(t273495, NM(2668), t273494, SITE(180563)); t273494; }); });
(void)({ const Value t273496 = get(self, NM(2462), SITE(180564)); ({ const Value t273497[] = {Value(2.0), Value(true)}; invoke(t273496, NM(716), SITE(180565), t273497, uint32_t(2)); }); });
}
}
}
(void)({ const Value t273498 = self; invoke(t273498, NM(1331), SITE(180566), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273499 = get(self, NM(2462), SITE(180567)); ({ const Value t273500[] = {get(self, NM(76), SITE(180568))}; invoke(t273499, NM(1891), SITE(180569), t273500, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(488), SITE(180570)), null) && !looseEqual(({ Value t273502; t273502 = ({ const Value t273503 = get(self, NM(158), SITE(180571)); if (t273503.none()) goto L273501; get(t273503, NM(488), SITE(180572)); }); L273501: t273502; }), null))) {
(void)({ const Value t273504 = get(get(self, NM(158), SITE(180573)), NM(488), SITE(180574)); set(self, NM(488), t273504, SITE(180575)); t273504; });
}
(void)({ const Value t273505 = null; set(self, NM(158), t273505, SITE(180576)); t273505; });
if (looseEqual(get(self, NM(488), SITE(180577)), null)) {
{
(void)({ const Value t273507 = ({ const Value t273506 = self; invoke(t273506, NM(1139), SITE(180578), nullptr, uint32_t(0)); }); set(self, NM(488), t273507, SITE(180579)); t273507; });
(void)({ const Value t273508 = null; set(self, NM(1222), t273508, SITE(180580)); t273508; });
}
}
return undefined;
}
// watch 166891
Value w19698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_112838 = c[0]; 
(void)({ const double t273528 = ({ const double t273527 = ({ const double t273526 = ({ const double t273525 = 0.0; set(self, NM(395), Value(t273525), SITE(180609)); t273525; }); set(self, NM(4200), Value(t273526), SITE(180610)); t273526; }); set(self, NM(256), Value(t273527), SITE(180611)); t273527; }); set(self, NM(1049), Value(t273528), SITE(180612)); t273528; });
Box* at19_112839 = box(null); Box* tap_112840 = box(Value(0.0));
(void)({ const Value t273529 = TX(305); set(get(el2_112838, NM(22), SITE(180613)), NM(4201), t273529, SITE(180614)); t273529; });
Value end2_112841 = Value(function(w19699, "end2", 1, {Value(reinterpret_cast<uint64_t>(at19_112839), 0), Value(reinterpret_cast<uint64_t>(tap_112840), 0), self}, 2));
Box* go4_112842 = box(null);
(void)({ const Value t273530 = el2_112838; ({ const Value t273531[] = {TX(5108), Value(function(w19700, "", 1, {Value(reinterpret_cast<uint64_t>(go4_112842), 0), Value(reinterpret_cast<uint64_t>(at19_112839), 0), el2_112838, self}, 2))}; invoke(t273530, NM(2561), SITE(180615), t273531, uint32_t(2)); }); });
(void)({ const Value t273532 = el2_112838; ({ const Value t273533[] = {TX(5109), Value(function(w19701, "", 1, {Value(reinterpret_cast<uint64_t>(go4_112842), 0), Value(reinterpret_cast<uint64_t>(at19_112839), 0), self}, 2))}; invoke(t273532, NM(2561), SITE(180616), t273533, uint32_t(2)); }); });
(void)({ const Value t273534 = el2_112838; ({ const Value t273535[] = {TX(5110), end2_112841}; invoke(t273534, NM(2561), SITE(180617), t273535, uint32_t(2)); }); });
(void)({ const Value t273536 = el2_112838; ({ const Value t273537[] = {TX(5111), end2_112841}; invoke(t273536, NM(2561), SITE(180618), t273537, uint32_t(2)); }); });
return undefined;
}
// out 167039
Value w19720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273658 = ({ Value t273656; t273656 = ({ const Value t273657 = get(self, NM(1083), SITE(180759)); if (t273657.none()) goto L273655; get(t273657, NM(1891), SITE(180760)); }); L273655: t273656; }); truthy(t273658) ? t273658 : null; });
}
// function 168654
Value w19888(const Call& c) { (void)c;     Value q2_113647 = c[0]; 
return Value(equal(element(q2_113647, 0.0), TX(2743)));
}
// of 169586
Value w19967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_113997 = c[0]; Value x_113998 = c[1]; 
Value u_113999 = ({ const Value t277255[] = {Value((num(x_113998) / G.STEP16_5605)), Value(0.0), Value((num(get(self, NM(126), SITE(184528))) - 0.001))}; call(G.clamp4_264, undefined, t277255, uint32_t(3)); }); double k_114000 = double(i32(num(u_113999)) | i32(0.0));
return ({ Value t277258 = element(row9_113997, k_114000); add(t277258, Value(({ double t277257 = ({ Value t277256 = element(row9_113997, (k_114000 + 1.0)); (num(t277256) - num(element(row9_113997, k_114000))); }); (t277257 * (num(u_113999) - k_114000)); }))); });
}
// act 171771
Value w20237(const Call& c) { (void)c;     Value x_114551 = c[0]; Value k_114552 = c[1]; Value D11_114553 = c[2]; 
(void)({ const Value t278620 = TX(2593); set(get(get(x_114551, NM(103), SITE(186193)), NM(2197), SITE(186194)), NM(101), t278620, SITE(186195)); t278620; });
(void)({ const double t278621 = 1.0; set(get(x_114551, NM(116), SITE(186196)), NM(2215), Value(t278621), SITE(186197)); t278621; });
(void)({ const Value t278622 = D11_114553; ({ const Value t278623[] = {get(x_114551, NM(103), SITE(186198))}; invoke(t278622, NM(2729), SITE(186199), t278623, uint32_t(1)); }); });
return undefined;
}
// lines 171874
Value w20265(const Call& c) { Globals& G = *now_; (void)c;     Value x_114589 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_114589, NM(116), SITE(186265)), NM(2195), SITE(186266)), TX(3233)) ? TX(15790) : (truthy(({ const Value t278657[] = {x_114589}; call(G.told2_5666, undefined, t278657, uint32_t(1)); })) ? TX(15791) : TX(15792)))}), listed({TX(3234), TX(15793), TX(15794)}), listed({TX(2), (truthy(get(get(x_114589, NM(116), SITE(186267)), NM(4307), SITE(186268))) ? TX(15795) : TX(15796))}), listed({TX(2678), (equal(get(get(x_114589, NM(116), SITE(186271)), NM(4307), SITE(186272)), TX(3991)) ? TX(15797) : (equal(get(get(x_114589, NM(116), SITE(186269)), NM(4307), SITE(186270)), TX(15469)) ? TX(15798) : TX(15799))), TX(15800)})});
}
// lines 171889
Value w20271(const Call& c) { (void)c;     Value x_114593 = c[0]; 
Value e_114594 = get(get(get(x_114593, NM(103), SITE(186289)), NM(2197), SITE(186290)), NM(101), SITE(186291));
return (equal(e_114594, TX(3238)) ? ({ Arr* t278660 = array(5); t278660->push(listed({TX(2651), TX(15810), TX(606)})); t278660->push(listed({TX(248), TX(3052)})); t278660->push(listed({TX(2), TX(15811)})); t278660->push(listed({TX(2651), TX(15812), TX(606)})); spread(t278660, (truthy(get(get(x_114593, NM(116), SITE(186292)), NM(2215), SITE(186293))) ? listed({listed({TX(2651), TX(15813), TX(606)})}) : Value(array()))); Value{t278660}; }) : (equal(e_114594, TX(3239)) ? listed({listed({TX(2651), TX(15814), TX(606)}), listed({TX(248), TX(15815)}), listed({TX(2), TX(15816)}), listed({TX(2651), TX(15817), TX(606)})}) : listed({listed({TX(2651), TX(15818), TX(14045)}), listed({TX(2651), TX(15819), TX(14045)}), listed({TX(248), TX(4878)}), listed({TX(2), TX(15820)})})));
}
// basis 172886
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114833 = c[0]; Value t278986 = c[1]; if (t278986.undef()) t278986 = Value(2.0); Value dist_114834 = t278986; Value t278987 = c[2]; if (t278987.undef()) t278987 = TX(2); Value ground8_114835 = t278987; 
Value n3_114836 = lengthOf(({ const Value t278988[] = {car3_114833, dist_114834, ground8_114835}; call(G.lastRuns_5816, undefined, t278988, uint32_t(3)); }), SITE(186570));
if (truthy(n3_114836)) {
return (less(n3_114836, Value(1.0), 1) ? TX(3170) : TX(2593));
}
return (truthy(({ const Value t278993 = ({ const Value t278989 = listed({dist_114834, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t278990[] = {Value(function(w20428, "", 1, {car3_114833}, 2))}; invoke(t278989, NM(73), SITE(186571), t278990, uint32_t(1)); }); }); truthy(t278993) ? t278993 : ({ const Value t278992 = ground8_114835; !truthy(t278992) ? t278992 : lengthOf(({ const Value t278991[] = {car3_114833, dist_114834}; call(G.lastRuns_5816, undefined, t278991, uint32_t(2)); }), SITE(186572)); }); })) ? TX(3050) : TX(15503));
}
// jobName 173081
Value w20484(const Call& c) { Globals& G = *now_; (void)c;     Value j_114934 = c[0]; 
return (equal(get(j_114934, NM(152), SITE(186707)), TX(2743)) ? glue({TX(15944), ({ const Value t279203[] = {get(j_114934, NM(495), SITE(186703))}; call(G.a_5738, undefined, t279203, uint32_t(1)); })}) : glue({TX(15945), get(j_114934, NM(478), SITE(186704)), TX(3448), ({ const Value t279204[] = {get(({ Value t279205 = G.RIVALS_5773; element(t279205, get(j_114934, NM(1913), SITE(186705))); }), NM(126), SITE(186706))}; call(G.short_5869, undefined, t279204, uint32_t(1)); })}));
}
// title 173444
Value w20537(const Call& c) { (void)c;     Value r4_115000 = c[0]; 
return glue({get(r4_115000, NM(126), SITE(186803)), TX(15965)});
}
// text 173458
Value w20579(const Call& c) { (void)c;      
return TX(15994);
}
// inspect 173614
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115070 = c[0]; Value id_115071 = c[1]; Value who3_115072 = c[2]; 
(void)({ const Value t279443[] = {s2_115070}; call(G.free2_5897, undefined, t279443, uint32_t(1)); });
Value l_115073 = ({ const Value t279444 = get(s2_115070, NM(1310), SITE(186920)); ({ const Value t279445[] = {Value(function(w20618, "", 1, {id_115071}, 2))}; invoke(t279444, NM(208), SITE(186921), t279445, uint32_t(1)); }); }); double p_115074 = (equal(who3_115072, TX(3158)) ? 50.0 : 140.0);
(void)({ const Value t279446[] = {({ const Value t279447 = l_115073; !truthy(t279447) ? t279447 : Value(!truthy(get(l_115073, NM(2316), SITE(186922)))); }), TX(16007)}; call(G.need2_5896, undefined, t279446, uint32_t(2)); });
(void)({ const Value t279448[] = {s2_115070, Value(p_115074)}; call(G.cash_5899, undefined, t279448, uint32_t(2)); });
(void)f5767(s2_115070, Value((-p_115074)), TX(3205));
Value found2_115075 = Value(array()); Value wrong_115076 = get(element(G.HANDS_5754, who3_115072), NM(3018), SITE(186923));
for (Walk t279449(get(get(l_115073, NM(1137), SITE(186924)), NM(2132), SITE(186925))); t279449.next();) { Value x_115078 = t279449.now();
if (!truthy(({ const Value t279450[] = {s2_115070, wrong_115076}; call(G.hit_5716, undefined, t279450, uint32_t(2)); }))) {
{
(void)({ const bool t279451 = true; set(x_115078, NM(817), Value(t279451), SITE(186926)); t279451; });
(void)({ const Value t279452 = found2_115075; ({ const Value t279453[] = {get(x_115078, NM(116), SITE(186927))}; invoke(t279452, NM(2), SITE(186928), t279453, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t279455 = equal(who3_115072, TX(3158)); !t279455 ? Value(t279455) : ({ const Value t279454[] = {s2_115070, Value(0.15)}; call(G.hit_5716, undefined, t279454, uint32_t(2)); }); }))) {
(void)({ const Value t279457 = ({ const Value t279456[] = {s2_115070, listed({TX(3356), TX(3053), TX(3031)})}; call(G.pick4_5714, undefined, t279456, uint32_t(2)); }); set(l_115073, NM(1189), t279457, SITE(186929)); t279457; });
}
(void)({ const Value t279470 = made(SHAPE(2825), {who3_115072, found2_115075, Value(Jround(num(({ const Value t279458[] = {({ Value t279461 = get(get(l_115073, NM(1137), SITE(186930)), NM(2000), SITE(186931)); add(t279461, Value(({ double t279460 = (equal(who3_115072, TX(3158)) ? 10.0 : 2.0); (t279460 * num(({ const Value t279459[] = {s2_115070}; call(G.bell4_5713, undefined, t279459, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5705, undefined, t279458, uint32_t(3)); })))), Value(Jround(num(({ const Value t279462[] = {({ Value t279465 = get(get(l_115073, NM(1137), SITE(186932)), NM(2007), SITE(186933)); add(t279465, Value(({ double t279464 = (equal(who3_115072, TX(3158)) ? 10.0 : 2.0); (t279464 * num(({ const Value t279463[] = {s2_115070}; call(G.bell4_5713, undefined, t279463, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5705, undefined, t279462, uint32_t(3)); })))), Value(Jround(num(({ const Value t279466[] = {({ Value t279469 = get(get(l_115073, NM(1137), SITE(186934)), NM(2137), SITE(186935)); add(t279469, Value(({ double t279468 = (equal(who3_115072, TX(3158)) ? 8.0 : 2.0); (t279468 * num(({ const Value t279467[] = {s2_115070}; call(G.bell4_5713, undefined, t279467, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5705, undefined, t279466, uint32_t(3)); }))))}); set(l_115073, NM(2316), t279470, SITE(186936)); t279470; });
return undefined;
}
// tripFuel 174546
Value w20737(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115396 = c[0]; Value car3_115397 = c[1]; 
return (!equal(get(q2_115396, NM(576), SITE(187884)), TX(3235)) ? Value(0.0) : ({ const Value t280706 = ({ Value t280705 = made(SHAPE(2835), {Value(40.0), Value(35.0), Value(5.0)}); element(t280705, get(({ Value t280704 = G.CARS6_5720; element(t280704, get(car3_115397, NM(495), SITE(187882))); }), NM(83), SITE(187883))); }); truthy(t280706) ? t280706 : Value(10.0); }));
}
// heard 175794
Value w20944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115803 = c[0]; 
return ({ const Value t282302 = G.TALE_5978; ({ const Value t282303[] = {s2_115803}; invoke(t282302, NM(2116), SITE(189524), t282303, uint32_t(1)); }); });
}
// ALWAYS 177424
Value w21147(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_6118;
}
// face6 177792
Value w21215(const Call& c) { Globals& G = *now_; (void)c;     Value p_116430 = c[0]; Value t_116431 = c[1]; Value f3_116432 = c[2]; Value d_116433 = c[3]; Value up6_116434 = c[4]; Value ear_116435 = c[5]; 
(void)({ const Value t284010 = p_116430; ({ const Value t284011[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_116435)}), listed({Value((-0.015)), Value(0.06)})}), f3_116432}; invoke(t284010, NM(124), SITE(191318), t284011, uint32_t(2)); }); });
(void)({ const Value t284012 = p_116430; ({ const Value t284013[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_116432}; invoke(t284012, NM(124), SITE(191319), t284013, uint32_t(2)); }); });
(void)({ const Value t284014 = p_116430; ({ const Value t284015[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_116432}; invoke(t284014, NM(549), SITE(191320), t284015, uint32_t(5)); }); });
(void)({ const Value t284016 = p_116430; ({ const Value t284017[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16860), Value(0.0)}; invoke(t284016, NM(549), SITE(191321), t284017, uint32_t(6)); }); });
(void)({ const Value t284018 = p_116430; ({ const Value t284019[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16866), Value(0.0)}; invoke(t284018, NM(124), SITE(191322), t284019, uint32_t(3)); }); });
for (Walk t284020(listed({Value((-0.03)), Value(0.03)})); t284020.next();) { Value a2_116436 = t284020.now();
if (truthy(({ const Value t284021 = up6_116434; !truthy(t284021) ? t284021 : Value((Jmod(num(t_116431), 4.7) > 0.14)); }))) { (void)({ const Value t284022 = p_116430; ({ const Value t284023[] = {a2_116436, Value(0.018), Value(0.011), Value(0.012), TX(16867), G.INK11_6056, Value(0.004)}; invoke(t284022, NM(549), SITE(191323), t284023, uint32_t(7)); }); });
 } else { (void)({ const Value t284024 = p_116430; ({ const Value t284025[] = {listed({listed({Value((num(a2_116436) - 0.012)), Value(0.017)}), listed({a2_116436, Value(0.013)}), listed({add(a2_116436, Value(0.012)), Value(0.017)})}), d_116433, Value(0.006)}; invoke(t284024, NM(117), SITE(191324), t284025, uint32_t(3)); }); });
 }
}
(void)({ const Value t284026 = p_116430; ({ const Value t284027[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_116433, Value(0.008)}; invoke(t284026, NM(117), SITE(191325), t284027, uint32_t(3)); }); });
return undefined;
}
// function 178036
Value w21218(const Call& c) { (void)c;   const Value id_116443 = c.fn->held_()[0];  Value z_116448 = c[0]; 
return Value(equal(element(z_116448, 0.0), id_116443));
}
// function 178094
Value w21226(const Call& c) { (void)c;   const Value c2_116476 = c.fn->held_()[0]; const Value near15_116472 = c.fn->held_()[1]; const Value R6_116477 = c.fn->held_()[2]; const double deck4_116475 = num(c.fn->held_()[3]);  Value p_116478 = c[0]; 
return ({ const Value t284133 = p_116478; ({ const Value t284134[] = {c2_116476, Value(0.0), Value(function(w21227, "", 1, {near15_116472, R6_116477, Value(deck4_116475)}, 2))}; invoke(t284133, NM(664), SITE(191387), t284134, uint32_t(3)); }); });
}
// bl 178244
Value f21258(Value q2_116551, double a2_116545, double R6_116546, Value p_116548) { Globals& G = *now_; 
double u_116552 = std::cos(num(add(Value(a2_116545), q2_116551))); double v_116553 = std::sin(num(add(Value(a2_116545), q2_116551))); double y_116554 = (v_116553 * 0.05); double e_116555 = (u_116552 * R6_116546); double th2_116556 = (0.035 + (0.03 * std::fabs(v_116553)));
(void)({ const Value t284325 = p_116548; ({ const Value t284326[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_116555 * 0.3)), Value(((y_116554 * 0.3) + (th2_116556 * 1.25)))}), listed({Value((e_116555 * 0.8)), Value(((y_116554 * 0.8) + th2_116556))}), listed({Value(e_116555), Value((y_116554 + (th2_116556 * 0.4)))}), listed({Value(e_116555), Value((y_116554 - (th2_116556 * 0.4)))}), listed({Value((e_116555 * 0.8)), Value(((y_116554 * 0.8) - th2_116556))}), listed({Value((e_116555 * 0.3)), Value(((y_116554 * 0.3) - (th2_116556 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_116553 > 0.0) ? TX(16910) : TX(16911))}; invoke(t284325, NM(124), SITE(191544), t284326, uint32_t(2)); }); });
(void)({ const Value t284327 = p_116548; ({ const Value t284328[] = {listed({listed({Value((e_116555 * 0.12)), Value((y_116554 * 0.1))}), listed({Value((e_116555 * 0.78)), Value((y_116554 * 0.78))})}), TX(16912), Value(0.008)}; invoke(t284327, NM(117), SITE(191545), t284328, uint32_t(3)); }); });
(void)({ const Value t284329 = p_116548; ({ const Value t284330[] = {listed({listed({Value((e_116555 * 0.86)), Value(((y_116554 * 0.86) + (th2_116556 * 0.8)))}), listed({Value(e_116555), Value((y_116554 + (th2_116556 * 0.4)))}), listed({Value(e_116555), Value((y_116554 - (th2_116556 * 0.4)))}), listed({Value((e_116555 * 0.86)), Value(((y_116554 * 0.86) - (th2_116556 * 0.8)))})}), G.BRASS_6069}; invoke(t284329, NM(124), SITE(191546), t284330, uint32_t(2)); }); });
return undefined;
}
// function 178286
Value w21267(const Call& c) { (void)c;     Value c2_116571 = c[0]; 
double u_116572 = (0.5 + (0.5 * std::sin((num(get(c2_116571, NM(174), SITE(191599))) * 0.23)))); Value q2_116573 = get(get(get(c2_116571, NM(876), SITE(191600)), NM(81), SITE(191601)), NM(2213), SITE(191602));
(void)({ const Value t284377 = get(c2_116571, NM(124), SITE(191603)); ({ const Value t284378[] = {({ const Value t284379 = c2_116571; ({ const Value t284380[] = {add(get(q2_116573, NM(7), SITE(191604)), Value(0.93))}; invoke(t284379, NM(477), SITE(191605), t284380, uint32_t(1)); }); }), Value(({ Value t284381 = get(get(c2_116571, NM(789), SITE(191606)), NM(481), SITE(191607)); (num(t284381) - (2.95 * num(get(get(c2_116571, NM(789), SITE(191608)), NM(152), SITE(191609))))); })), Value(function(w21268, "", 1, {Value(u_116572)}, 2))}; invoke(t284377, NM(81), SITE(191610), t284378, uint32_t(3)); }); });
return undefined;
}
// function 179221
Value w21434(const Call& c) { (void)c;     Value e_116899 = c[0]; 
return get(e_116899, NM(152), SITE(192255));
}
// function 179812
Value w21478(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117016 = c[0]; 
const Value t285595 = c2_117016; needObject(t285595); Value P15_117017 = get(t285595, NM(876), SITE(192476)); Value V5_117018 = get(t285595, NM(789), SITE(192477)); Value X_117019 = get(t285595, NM(477), SITE(192478)); Value s2_117020 = get(t285595, NM(103), SITE(192479)); Value t_117021 = get(t285595, NM(174), SITE(192480)); Value tube8_117022 = ({ const Value t285596[] = {get(P15_117017, NM(542), SITE(192481)), TX(4502)}; call(G.has9_6159, undefined, t285596, uint32_t(2)); }); double o_117023 = (truthy(get(s2_117020, NM(4380), SITE(192483))) ? 0.0 : (truthy(get(s2_117020, NM(2434), SITE(192482))) ? ((std::sin((num(t_117021) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube8_117022)) {
{
for (Walk t285597(listed({Value((num(get(P15_117017, NM(186), SITE(192484))) - 1.15)), add(get(P15_117017, NM(186), SITE(192485)), Value(1.15))})); t285597.next();) { Value m3_117024 = t285597.now();
(void)({ const Value t285598 = get(c2_117016, NM(124), SITE(192486)); ({ const Value t285599[] = {({ const Value t285600[] = {m3_117024}; call(X_117019, undefined, t285600, uint32_t(1)); }), Value(({ Value t285602 = get(V5_117018, NM(481), SITE(192487)); (num(t285602) - ({ double t285601 = (G.HIGH10_6151 - 0.06); (t285601 * num(get(V5_117018, NM(152), SITE(192488)))); })); })), Value(function(w21479, "", 1, {Value(o_117023)}, 2))}; invoke(t285598, NM(81), SITE(192489), t285599, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t285603 = get(c2_117016, NM(124), SITE(192490)); ({ const Value t285604[] = {({ const Value t285605[] = {get(P15_117017, NM(133), SITE(192491))}; call(X_117019, undefined, t285605, uint32_t(1)); }), Value(({ Value t285607 = get(V5_117018, NM(481), SITE(192492)); (num(t285607) - ({ double t285606 = G.HIGH10_6151; (t285606 * num(get(V5_117018, NM(152), SITE(192493)))); })); })), Value(function(w21480, "", 1, {Value(o_117023), t_117021, s2_117020}, 2))}; invoke(t285603, NM(81), SITE(192494), t285604, uint32_t(3)); }); });
return undefined;
}
// function 179856
Value w21493(const Call& c) { (void)c;   const double u_117046 = num(c.fn->held_()[0]);  Value p2_117050 = c[0]; 
(void)({ const Value t285674 = p2_117050; ({ const Value t285675[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4578)}; invoke(t285674, NM(124), SITE(192559), t285675, uint32_t(2)); }); });
(void)({ const Value t285676 = p2_117050; ({ const Value t285677[] = {TX(17071), Value(0.0), Value(0.03), Value(0.03), TX(4377)}; invoke(t285676, NM(174), SITE(192560), t285677, uint32_t(5)); }); });
if ((u_117046 < 0.15)) {
(void)({ const Value t285678 = p2_117050; ({ const Value t285679[] = {Value(0.0), Value(0.1), Value((0.02 + (u_117046 * 0.2))), Value(0.0), Value(M_PI), TX(17072), Value(0.005)}; invoke(t285678, NM(275), SITE(192561), t285679, uint32_t(7)); }); });
}
return undefined;
}
// weeks2 179909
Value w21506(const Call& c) { (void)c;     Value q2_117079 = c[0]; Value s2_117080 = c[1]; Value L5_117081 = c[2]; 
return made(SHAPE(2949), {Value(Jmod((std::floor((((num(({ const Value t285754 = get(q2_117079, NM(2121), SITE(192644)); truthy(t285754) ? t285754 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_117080), 4.0)), Value(!(Jmod(num(s2_117080), 3.0) == 1.0))});
}
// function 180055
Value w21522(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117122 = c[0]; 
const Value t285870 = c2_117122; needObject(t285870); Value P15_117123 = get(t285870, NM(876), SITE(192731)); Value g_117124 = ({ const Value t285871[] = {TX(4644), ({ const Value t285872[] = {P15_117123}; call(G.door3_6186, undefined, t285872, uint32_t(1)); }), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t285871, uint32_t(3)); }); Value h4_117125 = ({ const Value t285873[] = {TX(3154), get(P15_117123, NM(715), SITE(192732))}; construct(G.Way2_6036, t285873, uint32_t(2)); }); double x_117126 = (num(get(P15_117123, NM(715), SITE(192733))) - 0.75);
(void)({ const Value t285876 = ({ const Value t285874 = g_117124; ({ const Value t285875[] = {Value(x_117126), Value(1.0)}; invoke(t285874, NM(1127), SITE(192734), t285875, uint32_t(2)); }); }); ({ const Value t285877[] = {Value(1.0)}; invoke(t285876, NM(169), SITE(192735), t285877, uint32_t(1)); }); });
Value t0_117127 = get(g_117124, NM(174), SITE(192736));
(void)({ const Value t285880 = ({ const Value t285878 = g_117124; ({ const Value t285879[] = {TX(925), Value(2.6)}; invoke(t285878, NM(1131), SITE(192737), t285879, uint32_t(2)); }); }); ({ const Value t285881[] = {TX(1209), Value(1.6)}; invoke(t285880, NM(1131), SITE(192738), t285881, uint32_t(2)); }); });
Value t1_117128 = get(g_117124, NM(174), SITE(192739));
(void)({ const Value t285885 = ({ const Value t285882 = g_117124; ({ const Value t285883[] = {({ const Value t285884[] = {P15_117123}; call(G.door3_6186, undefined, t285884, uint32_t(1)); }), Value(0.8), made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t285882, NM(1127), SITE(192740), t285883, uint32_t(3)); }); }); ({ const Value t285886[] = {Value(1.0)}; invoke(t285885, NM(101), SITE(192741), t285886, uint32_t(1)); }); });
(void)({ const Value t285897 = ({ const Value t285895 = ({ const Value t285893 = ({ const Value t285891 = ({ const Value t285889 = ({ const Value t285887 = h4_117125; ({ const Value t285888[] = {Value((num(t0_117127) - 0.2))}; invoke(t285887, NM(1142), SITE(192742), t285888, uint32_t(1)); }); }); ({ const Value t285890[] = {Value((-1.0))}; invoke(t285889, NM(169), SITE(192743), t285890, uint32_t(1)); }); }); ({ const Value t285892[] = {TX(500), Value(2.6)}; invoke(t285891, NM(1131), SITE(192744), t285892, uint32_t(2)); }); }); ({ const Value t285894[] = {TX(1382), Value(1.6)}; invoke(t285893, NM(1131), SITE(192745), t285894, uint32_t(2)); }); }); ({ const Value t285896[] = {TX(1413), Value(1.4)}; invoke(t285895, NM(1131), SITE(192746), t285896, uint32_t(2)); }); }); invoke(t285897, NM(101), SITE(192747), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t285898[] = {g_117124, h4_117125}; call(G.longest_6037, undefined, t285898, uint32_t(2)); }), listed({listed({add(t0_117127, Value(0.2)), TX(4644), TX(17096)})}), listed({listed({t1_117128, TX(4246), Value((-10.0)), Value(0.3)})}), Value(function(w21523, "at", 1, {g_117124, h4_117125, t1_117128}, 2))});
}
// function 180065
Value w21524(const Call& c) { (void)c;   const Value m3_117130 = c.fn->held_()[0];  Value p_117131 = c[0]; 
return ({ const Value t285904 = p_117131; ({ const Value t285905[] = {get(m3_117130, NM(7), SITE(192750)), Value(1.42), Value(function(w21525, "", 1, {}, 2)), Value((-0.05))}; invoke(t285904, NM(664), SITE(192751), t285905, uint32_t(4)); }); });
}
// function 180114
Value w21542(const Call& c) { Globals& G = *now_; (void)c;     Value __117173 = c[0]; Value n3_117174 = c[1]; 
return listed({Value((std::cos(((num(n3_117174) * num(G.TAU75_6141)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_117174) * num(G.TAU75_6141)) / 6.0)) * 0.026))});
}
// rest 180185
Value w21572(const Call& c) { (void)c;      
return Value(0.0);
}
// function 181878
Value w21719(const Call& c) { Globals& G = *now_; (void)c;     Value t_117663 = c[0]; 
return Value((num(t_117663) - G.HALF9_6268));
}
// at 182304
Value w21767(const Call& c) { (void)c;   const Value h4_117766 = c.fn->held_()[0]; const Value w_117765 = c.fn->held_()[1];  Value q2_117768 = c[0]; 
return made(SHAPE(2943), {({ const Value t287412 = h4_117766; ({ const Value t287413[] = {q2_117768}; invoke(t287412, NM(81), SITE(193693), t287413, uint32_t(1)); }); }), listed({({ const Value t287414 = w_117765; ({ const Value t287415[] = {q2_117768}; invoke(t287414, NM(81), SITE(193694), t287415, uint32_t(1)); }); })})});
}
// far8 182319
Value f21771(Value t_117783, Value a2_117777, double v_117778) { 
return add(a2_117777, Value(({ double t287443 = ((v_117778 * 1.9) * num(t_117783)); (t287443 * (1.0 - Jmin(0.12, (num(t_117783) * 0.02)))); })));
}
// at 182353
Value w21784(const Call& c) { (void)c;   const Value h4_117811 = c.fn->held_()[0]; const Value a2_117810 = c.fn->held_()[1]; const Value P15_117809 = c.fn->held_()[2];  Value t_117814 = c[0]; 
return made(SHAPE(2942), {({ const Value t287516 = h4_117811; ({ const Value t287517[] = {t_117814}; invoke(t287516, NM(81), SITE(193795), t287517, uint32_t(1)); }); }), listed({Value(function(w21785, "", 1, {t_117814, a2_117810, P15_117809}, 2))})});
}
// function 182577
Value w21857(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183517
Value w21966(const Call& c) { (void)c;   const Value q2_118310 = c.fn->held_()[0]; const Value now4_118307 = c.fn->held_()[1];   
return Value(({ Value t289170 = element(q2_118310, 0.0); (num(t289170) - num(call(now4_118307, undefined, nullptr, uint32_t(0)))); }));
}
// look5 184307
Value w22127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_118760 = c[0]; Value G22_118761 = c[1]; Value t290531 = c[2]; if (t290531.undef()) t290531 = Value(1.32); Value more8_118762 = t290531; 
Value a2_118763 = add(({ const Value t290532[] = {P15_118760}; call(G.spot5_6349, undefined, t290532, uint32_t(1)); }), more8_118762); double w_118764 = ((num(a2_118763) - num(get(G22_118761, NM(394), SITE(196626)))) + 0.35);
return listed({Value((num(add(get(G22_118761, NM(394), SITE(196627)), a2_118763)) / 2.0)), Value(1.15), ({ const Value t290533[] = {Value((({ Value t290534 = get(P15_118760, NM(595), SITE(196628)); (num(t290534) - num(get(P15_118760, NM(12), SITE(196629)))); }) / w_118764)), Value(1.0), Value(1.4)}; call(G.clamp54_6335, undefined, t290533, uint32_t(3)); })});
}
// function 185357
Value w22281(const Call& c) { (void)c;   const Value a2_119293 = c.fn->held_()[0];  Value p2_119297 = c[0]; 
for (Walk t291770(listed({Value((-0.6)), Value(0.6)})); t291770.next();) { Value s2_119298 = t291770.now();
(void)({ const Value t291771 = p2_119297; ({ const Value t291772[] = {add(a2_119293, s2_119298), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t291771, NM(524), SITE(197389), t291772, uint32_t(6)); }); });
}
return undefined;
}
// function 185372
Value w22284(const Call& c) { (void)c;   const double o_119309 = num(c.fn->held_()[0]);  Value h4_119311 = c[0]; 
return ({ const Value t291779 = add(TX(10), ({ const Value t291777 = Value(double(i32((num(({ const Value t291776[] = {h4_119311, Value(16.0)}; call(global(NM(414), SITE(197391)), undefined, t291776, uint32_t(2)); })) * o_119309)) | i32(0.0))); ({ const Value t291778[] = {Value(16.0)}; invoke(t291777, NM(1193), SITE(197392), t291778, uint32_t(1)); }); })); ({ const Value t291780[] = {Value((-2.0))}; invoke(t291779, NM(74), SITE(197393), t291780, uint32_t(1)); }); });
}
// way 185527
Value w22294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119356 = c[0]; 
Value t_119357 = get(c2_119356, NM(174), SITE(197517)); Value A3_119358 = ({ Value t291993 = G.ART2_708; element(t291993, get(get(get(c2_119356, NM(550), SITE(197518)), NM(2175), SITE(197519)), NM(495), SITE(197520))); }); double wb_119359 = ({ Value t291994 = get(element(get(A3_119358, NM(236), SITE(197521)), 1.0), NM(7), SITE(197522)); (num(t291994) - num(get(element(get(A3_119358, NM(236), SITE(197523)), 0.0), NM(7), SITE(197524)))); }); double X1_119360 = ({ Value t291997 = ({ Value t291995 = add(get(G.TRUCK2_6439, NM(270), SITE(197525)), Value(wb_119359)); add(t291995, get(element(get(A3_119358, NM(236), SITE(197526)), 0.0), NM(7), SITE(197527))); }); (num(t291997) - (num(({ Value t291996 = get(A3_119358, NM(394), SITE(197528)); add(t291996, get(A3_119358, NM(166), SITE(197529))); })) / 2.0)); }); double X0_119361 = ((X1_119360 - (num(get(c2_119356, NM(296), SITE(197530))) / 2.0)) - 9.0); Value u_119362 = ({ const Value t291998[] = {Value(({ double t292000 = (num(t_119357) - G.COME_6434); (t292000 / ({ double t291999 = G.STOP2_6435; (t291999 - G.COME_6434); })); }))}; call(G.clamp57_6392, undefined, t291998, uint32_t(1)); }); Value v_119363 = ({ const Value t292001[] = {Value(({ double t292003 = (num(t_119357) - G.GO4_6437); (t292003 / ({ double t292002 = G.OFF4_6438; (t292002 - G.GO4_6437); })); }))}; call(G.clamp57_6392, undefined, t292001, uint32_t(1)); }); Value X_119364 = (less(t_119357, Value(G.GO4_6437), 0) ? ({ const Value t292004[] = {Value(X0_119361), Value(X1_119360), Value((1.0 - Jpow((1.0 - num(u_119362)), 2.3)))}; call(G.mix31_6393, undefined, t292004, uint32_t(3)); }) : Value((X1_119360 + ({ double t292005 = ((num(get(c2_119356, NM(296), SITE(197531))) / 2.0) + 6.0); (t292005 * Jpow(num(v_119363), 2.1)); })))); double lift6_119365 = ((0.34 * (1.0 - num(({ const Value t292006[] = {t_119357, Value((G.STOP2_6435 + 0.35)), Value(G.DOWN2_6436)}; call(G.st3_6395, undefined, t292006, uint32_t(3)); })))) + 0.09); double arm3_119366 = ({ double t292008 = (lift6_119365 * (less(t_119357, Value(G.DOWN2_6436), 0) ? 1.0 : 1.0)); (t292008 + (0.12 * num(({ const Value t292007[] = {t_119357, Value((G.GO4_6437 - 0.5)), Value((G.GO4_6437 + 0.3))}; call(G.st3_6395, undefined, t292007, uint32_t(3)); })))); });
return made(SHAPE(3057), {A3_119358, Value(wb_119359), X_119364, Value(X1_119360), Value(X0_119361), Value(arm3_119366), Value(Jmax(0.0, (lift6_119365 - 0.09))), Value(less(t_119357, Value(G.DOWN2_6436), 1)), Value((less(t_119357, Value(G.COME_6434), 1) && less(t_119357, Value((G.OFF4_6438 + 0.2)), 0)))});
}
// sheet10 186488
Value w22416(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_119902 = num(c.fn->held_()[0]); const double h4_119903 = num(c.fn->held_()[1]);  Value r4_119931 = c[0]; Value col_119932 = c[1]; Value z_119933 = c[2]; Value more8_119934 = c[3]; 
return ({ const Value t293487 = self; ({ const Value t293488[] = {Value(2.0), z_119933, Value(function(w22417, "", 1, {Value(w_119902), Value(h4_119903), col_119932, more8_119934, r4_119931}, 2))}; invoke(t293487, NM(1301), SITE(198825), t293488, uint32_t(3)); }); });
}
// function 186501
Value w22420(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_119900 = c.fn->held_()[0];  Value p2_119939 = c[0]; 
(void)({ const Value t293516 = ({ const Value t293515[] = {p2_119939, G.NAME2_6466, u_119900, TX(17713), Value(0.0026)}; call(G.inked_6464, undefined, t293515, uint32_t(5)); }); set(self, NM(190), t293516, SITE(198836)); t293516; });
return undefined;
}
// function 186644
Value w22439(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t293577 = null; set(self, NM(481), t293577, SITE(198874)); t293577; });
(void)({ const bool t293578 = true; set(self, NM(1390), Value(t293578), SITE(198875)); t293578; });
return undefined;
}
// block 186927
Value w22477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120104 = c[0]; Value a2_120105 = c[1]; Value b_120106 = c[2]; 
(void)({ const Value t293998 = p_120104; ({ const Value t293999[] = {Value((num(a2_120105) - 0.08)), b_120106, Value(0.16), Value(0.07), ({ const Value t294000 = p_120104; ({ const Value t294001[] = {Value(0.0), b_120106, Value(0.0), add(b_120106, Value(0.07)), listed({Value(0.0), TX(4543)}), listed({Value(1.0), TX(17773)})}; invoke(t294000, NM(127), SITE(199224), t294001, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t293998, NM(61), SITE(199225), t293999, uint32_t(8)); }); });
(void)({ const Value t294002 = p_120104; ({ const Value t294003[] = {listed({listed({Value((num(a2_120105) - 0.08)), add(b_120106, Value(0.055))}), listed({Value((num(a2_120105) - 0.03)), add(b_120106, Value(0.07))})}), TX(17694), Value(0.0014)}; invoke(t294002, NM(117), SITE(199226), t294003, uint32_t(3)); }); });
(void)({ const Value t294004 = p_120104; ({ const Value t294005[] = {listed({listed({add(a2_120105, Value(0.08)), add(b_120106, Value(0.055))}), listed({add(a2_120105, Value(0.03)), add(b_120106, Value(0.07))})}), TX(17694), Value(0.0014)}; invoke(t294004, NM(117), SITE(199227), t294005, uint32_t(3)); }); });
for (Walk t294006(listed({Value((-0.042)), Value(0.042)})); t294006.next();) { Value d_120107 = t294006.now();
(void)({ const Value t294007 = p_120104; ({ const Value t294008[] = {Value((num(add(a2_120105, d_120107)) - 0.003)), b_120106, Value(0.006), Value(0.07), TX(4132), Value(0.0)}; invoke(t294007, NM(61), SITE(199228), t294008, uint32_t(6)); }); });
}
(void)({ const Value t294009 = self; ({ const Value t294010[] = {p_120104, TX(17774), a2_120105, add(b_120106, Value(0.024)), Value(0.024), Value(0.07), TX(4919), Value(700.0)}; invoke(t294009, NM(39), SITE(199229), t294010, uint32_t(8)); }); });
return undefined;
}
// function 186956
Value w22485(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120131 = num(c.fn->held_()[0]); const Value tip2_120130 = c.fn->held_()[1]; const double H7_120132 = num(c.fn->held_()[2]); const double r4_120133 = num(c.fn->held_()[3]); const Value q2_120123 = c.fn->held_()[4]; const Value arm3_120124 = c.fn->held_()[5];  Value p2_120136 = c[0]; 
return ({ const Value t294062 = p2_120136; ({ const Value t294063[] = {Value(((-W9_120131) * num(tip2_120130))), Value(0.0), Value(function(w22486, "", 1, {Value(W9_120131), Value(H7_120132), Value(r4_120133), q2_120123, tip2_120130, arm3_120124, self}, 2))}; invoke(t294062, NM(664), SITE(199256), t294063, uint32_t(3)); }); });
}
// function 187176
Value w22510(const Call& c) { (void)c;   const Value z_120222 = c.fn->held_()[0];  Value o2_120230 = c[0]; 
return ({ Value t294346 = ({ Value t294345 = element(z_120222, o2_120230); add(t294345, element(z_120222, add(o2_120230, Value(1.0)))); }); add(t294346, element(z_120222, add(o2_120230, Value(2.0)))); });
}
// page3 187555
Value w22562(const Call& c) { Globals& G = *now_; (void)c;     Value p_120517 = c[0]; Value W9_120518 = c[1]; Value h4_120519 = c[2]; Value no_120520 = c[3]; Value f3_120521 = c[4]; 
(void)({ const Value t294916 = p_120517; ({ const Value t294917[] = {Value(0.0), Value(0.0), W9_120518, h4_120519, TX(17862), G.INK21_6520, Value(0.003), Value(0.0025)}; invoke(t294916, NM(61), SITE(199743), t294917, uint32_t(8)); }); });
(void)({ const Value t294918 = p_120517; ({ const Value t294919[] = {Value(0.012), Value((num(h4_120519) - 0.02)), Value((num(W9_120518) - 0.024)), Value(0.0016), TX(17863), Value(0.0)}; invoke(t294918, NM(61), SITE(199744), t294919, uint32_t(6)); }); });
(void)({ const Value t294920 = p_120517; ({ const Value t294921[] = {Value(toStr(no_120520)), Value((num(W9_120518) / 2.0)), Value((num(h4_120519) - 0.0165)), Value(0.011), TX(17864), TX(11), Value(600.0)}; invoke(t294920, NM(174), SITE(199745), t294921, uint32_t(7)); }); });
(void)({ const Value t294922[] = {p_120517}; call(f3_120521, undefined, t294922, uint32_t(1)); });
return undefined;
}
// function 188274
Value w22674(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120831 = c[0]; 
(void)({ const Value t295767 = p2_120831; ({ const Value t295768[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t295767, NM(239), SITE(200097), t295768, uint32_t(3)); }); });
(void)({ const Value t295769[] = {p2_120831, Value(1.0)}; call(G.lying_2414, undefined, t295769, uint32_t(2)); });
return undefined;
}
// back 188513
Value w22717(const Call& c) { Globals& G = *now_; (void)c;     Value p_120932 = c[0]; Value w_120933 = c[1]; Value h4_120934 = c[2]; 
(void)({ const Value t296116[] = {p_120932, Value((-0.1)), add(w_120933, Value(0.2)), h4_120934, TX(18028)}; call(G.block7_6542, undefined, t296116, uint32_t(5)); });
(void)({ const Value t296117 = p_120932; ({ const Value t296118[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t296119 = p_120932; ({ const Value t296120[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(18029)}), listed({Value(0.45), TX(18030)}), listed({Value(1.0), TX(1933)})}; invoke(t296119, NM(127), SITE(200210), t296120, uint32_t(7)); }); }), G.INK21_6520}; invoke(t296117, NM(61), SITE(200211), t296118, uint32_t(6)); }); });
(void)({ const Value t296121 = p_120932; ({ const Value t296122[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(18031), Value(0.0)}; invoke(t296121, NM(124), SITE(200212), t296122, uint32_t(3)); }); });
(void)({ const Value t296123 = p_120932; ({ const Value t296124[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(18032), Value(0.0)}; invoke(t296123, NM(61), SITE(200213), t296124, uint32_t(6)); }); });
(void)({ const Value t296125 = p_120932; ({ const Value t296126[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4437)}; invoke(t296125, NM(61), SITE(200214), t296126, uint32_t(5)); }); });
(void)({ const Value t296127 = p_120932; ({ const Value t296128[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4437)}; invoke(t296127, NM(61), SITE(200215), t296128, uint32_t(5)); }); });
(void)({ const Value t296129[] = {p_120932, Value(0.2), Value(1.16), Value(2.05), TX(4922), Value(0.23), Value(0.02)}; call(G.planks3_6551, undefined, t296129, uint32_t(7)); });
(void)({ const Value t296130 = p_120932; ({ const Value t296131[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(18033), Value(0.1)}; invoke(t296130, NM(117), SITE(200216), t296131, uint32_t(3)); }); });
(void)({ const Value t296132[] = {p_120932, w_120933, TX(17970), Value(0.08)}; call(G.tarmac2_6541, undefined, t296132, uint32_t(4)); });
(void)({ const Value t296133 = p_120932; ({ const Value t296134[] = {Value(4.0), Value(1.08), Value(function(w22718, "", 1, {}, 2))}; invoke(t296133, NM(664), SITE(200217), t296134, uint32_t(3)); }); });
return undefined;
}
// function 189203
Value w22800(const Call& c) { (void)c;     Value p2_121239 = c[0]; 
(void)({ const Value t296749 = p2_121239; ({ const Value t296750[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(18128), Value(0.02)}; invoke(t296749, NM(117), SITE(200565), t296750, uint32_t(3)); }); });
for (Walk t296751(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t296751.next();) { const Value t296752 = listOf(t296751.now()); Value x_121240 = element(t296752, 0.0); Value y_121241 = element(t296752, 1.0); Value d_121242 = element(t296752, 2.0);
(void)({ const Value t296753 = p2_121239; ({ const Value t296754[] = {listed({listed({x_121240, y_121241}), listed({add(x_121240, Value((num(d_121242) * 0.11))), add(y_121241, Value(0.05))}), listed({add(x_121240, Value((num(d_121242) * 0.05))), add(y_121241, Value(0.01))}), listed({add(x_121240, Value((num(d_121242) * 0.1))), Value((num(y_121241) - 0.01))})}), TX(18129)}; invoke(t296753, NM(124), SITE(200566), t296754, uint32_t(2)); }); });
}
(void)({ const Value t296755 = p2_121239; ({ const Value t296756[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(18129)}; invoke(t296755, NM(171), SITE(200567), t296756, uint32_t(4)); }); });
(void)({ const Value t296757 = p2_121239; ({ const Value t296758[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(18130)}; invoke(t296757, NM(124), SITE(200568), t296758, uint32_t(2)); }); });
return undefined;
}
// fridge 189525
Value w22855(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297207[] = {Value(0.82), Value(0.04), Value(function(w22856, "", 4, {}, 2)), made(SHAPE(3131), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4713), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_6618, undefined, t297207, uint32_t(4)); });
}
// function 189801
Value w22904(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121504 = c.fn->held_()[0];  Value p2_121505 = c[0]; 
return ({ const Value t297632[] = {p2_121505, made(SHAPE(1033), {(less(a2_121504, Value(1.5), 0) ? TX(4165) : TX(17830))})}; call(G.mug_2441, undefined, t297632, uint32_t(2)); });
}
// village 189946
Value w22932(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18322), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18323), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18324), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w22933, "back", 3, {}, 2)), Value(function(w22934, "live", 3, {}, 2))});
}
// function 189986
Value w22937(const Call& c) { (void)c;     Value p2_121586 = c[0]; 
(void)({ const Value t297871 = p2_121586; ({ const Value t297872[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17829)}; invoke(t297871, NM(124), SITE(201070), t297872, uint32_t(2)); }); });
(void)({ const Value t297873 = p2_121586; ({ const Value t297874[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5700), Value(0.008)}; invoke(t297873, NM(117), SITE(201071), t297874, uint32_t(3)); }); });
(void)({ const Value t297875 = p2_121586; ({ const Value t297876[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5700), Value(0.008)}; invoke(t297875, NM(117), SITE(201072), t297876, uint32_t(3)); }); });
return undefined;
}
// function 190455
Value w23012(const Call& c) { (void)c;   const Value t_121800 = c.fn->held_()[0];  Value p2_121805 = c[0]; 
return ({ const Value t298451 = p2_121805; ({ const Value t298452[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(3179), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_121800) * 40.0))})}; invoke(t298451, NM(1137), SITE(201339), t298452, uint32_t(5)); }); });
}
// function 190596
Value w23043(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121902 = c.fn->held_()[0];  Value p2_121905 = c[0]; 
(void)({ const Value t298719 = p2_121905; ({ const Value t298720[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1864), Value(0.012)}; invoke(t298719, NM(570), SITE(201462), t298720, uint32_t(3)); }); });
(void)({ const Value t298721 = p2_121905; ({ const Value t298722[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t298723[] = {Value((num(t_121902) * 2.0))}; call(G.sin12_6578, undefined, t298723, uint32_t(1)); }))))), Value((-0.09))})}), TX(17859), Value(0.006)}; invoke(t298721, NM(117), SITE(201463), t298722, uint32_t(3)); }); });
return undefined;
}
// function 190703
Value w23064(const Call& c) { Globals& G = *now_; (void)c;     Value p_121966 = c[0]; Value w_121967 = c[1]; Value h4_121968 = c[2]; 
(void)({ const Value t298904[] = {p_121966, w_121967, h4_121968, ({ Obj* t298905 = object(3); copyInto(t298905, G.NIGHTFIELD_6617); t298905->put(NM(8), Value(0.34)); t298905->put(NM(695), TX(17214)); Value{t298905}; })}; call(G.FAR15_6627, undefined, t298904, uint32_t(4)); });
for (Walk t298906(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t298906.next();) { const Value t298907 = listOf(t298906.now()); Value a2_121969 = element(t298907, 0.0); Value b_121970 = element(t298907, 1.0); Value r4_121971 = element(t298907, 2.0);
(void)({ const Value t298908 = p_121966; ({ const Value t298909[] = {a2_121969, Value((num(h4_121968) * num(b_121970))), r4_121971, TX(18504), Value(0.0)}; invoke(t298908, NM(171), SITE(201548), t298909, uint32_t(5)); }); });
}
return undefined;
}
// live 190706
Value w23065(const Call& c) { Globals& G = *now_; (void)c;     Value p_121972 = c[0]; Value t_121973 = c[1]; Value q3_121974 = c[2]; 
bool off3_121975 = equal(get(q3_121974, NM(1128), SITE(201549)), TX(3231)); double b_121976 = (num(({ const Value t298910[] = {q3_121974, Value(1.3)}; call(G.pit2_6623, undefined, t298910, uint32_t(2)); })) - (off3_121975 ? 0.0 : 0.09));
(void)f6771(p_121972, TX(3234), 0.66, Value(b_121976), 1.3, made(SHAPE(3191), {t_121973, (off3_121975 ? TX(1375) : TX(2299)), listed({Value(0.16), Value((-0.36))}), (off3_121975 ? Value(function(w23066, "", 2, {t_121973}, 2)) : Value(0.0)), Value(1.0), ({ const Value t298911 = q3_121974; ({ const Value t298912[] = {TX(3234), t_121973}; invoke(t298911, NM(2503), SITE(201550), t298912, uint32_t(2)); }); }), (off3_121975 ? TX(2) : TX(3002)), Value((off3_121975 ? 1.0 : (-0.5))), TX(4956)}));
if (!off3_121975) {
(void)({ const Value t298913[] = {p_121972, Value(0.69), Value((b_121976 + 0.245)), Value(1.32), t_121973, Value(1.0)}; call(G.helmet2_6634, undefined, t298913, uint32_t(6)); });
}
(void)({ const Value t298914[] = {p_121972, t_121973, Value(1.7), get(q3_121974, NM(542), SITE(201551)), Value(40.0)}; call(G.drops2_6597, undefined, t298914, uint32_t(5)); });
return undefined;
}
// function 191039
Value w23137(const Call& c) { Globals& G = *now_; (void)c;     Value p_122193 = c[0]; Value w_122194 = c[1]; Value h4_122195 = c[2]; 
(void)({ const Value t299419[] = {p_122193, w_122194, h4_122195, made(SHAPE(3053), {Value(0.4)})}; call(G.FAR15_6627, undefined, t299419, uint32_t(4)); });
for (Walk t299420(listed({listed({TX(3159), Value(0.1), made(SHAPE(635), {TX(1396)})}), listed({TX(3636), Value(0.3), made(SHAPE(2113), {TX(18574), TX(18575), TX(18576)})}), listed({TX(3160), Value(0.5), made(SHAPE(635), {TX(1396)})}), listed({TX(15210), Value(0.7), made(SHAPE(229), {Value(0.86)})}), listed({TX(3636), Value(0.87), made(SHAPE(3201), {TX(18577), TX(2721), TX(17179), Value(1.0), Value(0.7)})}), listed({TX(14952), Value(1.05), made(SHAPE(635), {TX(4997)})}), listed({TX(3636), Value(1.23), made(SHAPE(480), {TX(18578), TX(18579), TX(18580), TX(18009)})}), listed({TX(15116), Value(1.41), Value(object())}), listed({TX(3247), Value(1.6), made(SHAPE(635), {TX(1396)})}), listed({TX(3636), Value(1.8), made(SHAPE(3202), {TX(18581), TX(18582), Value(1.0), TX(17834)})}), listed({TX(3636), Value(2.0), made(SHAPE(2113), {TX(18583), TX(18584), TX(4778)})})})); t299420.next();) { const Value t299421 = listOf(t299420.now()); Value who3_122196 = element(t299421, 0.0); Value a2_122197 = element(t299421, 1.0); Value o_122198 = element(t299421, 2.0);
(void)({ const Value t299422 = p_122193; ({ const Value t299423[] = {a2_122197, Value((num(h4_122195) * 0.225)), Value(function(w23138, "", 1, {who3_122196, a2_122197, o_122198}, 2)), Value(0.0), Value(0.235)}; invoke(t299422, NM(664), SITE(201791), t299423, uint32_t(5)); }); });
}
(void)({ const Value t299424 = p_122193; ({ const Value t299425[] = {Value((-0.1)), Value((num(h4_122195) * 0.2)), add(w_122194, Value(0.2)), Value((num(h4_122195) * 0.4)), TX(18585), Value(0.0)}; invoke(t299424, NM(61), SITE(201792), t299425, uint32_t(6)); }); });
(void)({ const Value t299426 = p_122193; ({ const Value t299427[] = {Value((-0.1)), Value((num(h4_122195) * 0.2)), add(w_122194, Value(0.2)), Value((num(h4_122195) * 0.12)), TX(17838), Value(0.0)}; invoke(t299426, NM(61), SITE(201793), t299427, uint32_t(6)); }); });
return undefined;
}
// function 191041
Value w23138(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_122196 = c.fn->held_()[0]; const Value a2_122197 = c.fn->held_()[1]; const Value o_122198 = c.fn->held_()[2];  Value p2_122199 = c[0]; 
return ({ const Value t299428[] = {p2_122199, Value(0.0), who3_122196, ({ Obj* t299429 = object(6); copyInto(t299429, ({ const Value t299430[] = {who3_122196}; call(G.LOOK9_6582, undefined, t299430, uint32_t(1)); })); t299429->put(NM(361), TX(499)); t299429->put(NM(174), Value((num(a2_122197) * 7.0))); t299429->put(NM(370), Value((less(a2_122197, Value(1.05), 0) ? 1.0 : (-1.0)))); t299429->put(NM(239), Value(0.0)); copyInto(t299429, o_122198); Value{t299429}; })}; call(G.man2_6530, undefined, t299428, uint32_t(4)); });
}
// function 191349
Value w23198(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_122382 = c.fn->held_()[0]; const Value t_122384 = c.fn->held_()[1];  Value p2_122388 = c[0]; 
if (truthy(get(E2_122382, NM(3402), SITE(202117)))) {
(void)({ Arr* t299887 = array(3); t299887->push(p2_122388); spread(t299887, get(E2_122382, NM(3402), SITE(202118))); t299887->push(t_122384); const Value t299887r = call(G.pennant_6592, undefined, t299887->a, uint32_t(t299887->n)); keep(t299887); t299887r; });
}
(void)({ const Value t299888 = E2_122382; ({ const Value t299889[] = {p2_122388, t_122384, self}; invoke(t299888, NM(1015), SITE(202119), t299889, uint32_t(3)); }); });
if (truthy(({ const Value t299890 = get(E2_122382, NM(2501), SITE(202120)); !truthy(t299890) ? t299890 : Value(!truthy(get(self, NM(1820), SITE(202121)))); }))) {
{
(void)({ const Value t299891[] = {p2_122388, t_122384, element(get(E2_122382, NM(2501), SITE(202122)), 0.0), element(get(E2_122382, NM(2501), SITE(202123)), 1.0), ({ const Value t299892 = element(get(E2_122382, NM(2501), SITE(202124)), 2.0); truthy(t299892) ? t299892 : Value(0.22); }), ({ const Value t299893 = element(get(E2_122382, NM(2501), SITE(202125)), 3.0); truthy(t299893) ? t299893 : Value(1.7); })}; call(G.moth_6572, undefined, t299891, uint32_t(6)); });
}
}
return undefined;
}
// sky2 191772
Value w23276(const Call& c) { Globals& G = *now_; (void)c;     Value p_122595 = c[0]; Value w_122596 = c[1]; Value h4_122597 = c[2]; Value o_122598 = c[3]; 
Value H7_122599 = ({ const Value t300624 = ({ Value t300623 = G.SKY4_6685; element(t300623, get(o_122598, NM(488), SITE(202898))); }); truthy(t300624) ? t300624 : element(G.SKY4_6685, 2.0); });
(void)({ Arr* t300625 = array(4); t300625->push(p_122595); t300625->push(w_122596); t300625->push(h4_122597); spread(t300625, H7_122599); const Value t300625r = call(G.night10_6539, undefined, t300625->a, uint32_t(t300625->n)); keep(t300625); t300625r; });
if (equal(get(o_122598, NM(488), SITE(202899)), Value(6.0))) {
(void)({ const Value t300626[] = {p_122595, w_122596, h4_122597, Value(2.2), Value(26.0)}; call(G.stars2_6669, undefined, t300626, uint32_t(5)); });
} else {
{
(void)({ const Value t300627[] = {p_122595, Value((num(w_122596) * 0.2)), Value((num(h4_122597) * 0.84)), Value(1.3), Value(0.55)}; call(G.cloud2_6668, undefined, t300627, uint32_t(5)); });
(void)({ const Value t300628[] = {p_122595, Value((num(w_122596) * 0.74)), Value((num(h4_122597) * 0.74)), Value(1.0), Value(0.4)}; call(G.cloud2_6668, undefined, t300628, uint32_t(5)); });
}
}
return undefined;
}
// live 191863
Value w23286(const Call& c) { Globals& G = *now_; (void)c;     Value p_122677 = c[0]; Value t_122678 = c[1]; Value E2_122679 = c[2]; 
return ({ const Value t300740 = p_122677; ({ const Value t300741[] = {Value(1.5), Value(1.38), Value(function(w23287, "", 1, {}, 2)), Value((truthy(get(E2_122679, NM(48), SITE(202941))) ? ({ double t300744 = (0.5 * num(({ const Value t300742[] = {Value((num(t_122678) * 7.0))}; call(G.sin13_6661, undefined, t300742, uint32_t(1)); }))); (t300744 * num(({ const Value t300743[] = {Value((num(get(E2_122679, NM(101), SITE(202940))) - num(t_122678)))}; call(G.clamp63_6659, undefined, t300743, uint32_t(1)); }))); }) : 0.0))}; invoke(t300740, NM(664), SITE(202942), t300741, uint32_t(4)); }); });
}
// function 192075
Value w23329(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122824 = c.fn->held_()[0];  Value p2_122829 = c[0]; 
(void)({ const Value t301078[] = {p2_122829, Value(0.0), Value(1.25), Value(0.74)}; call(G.table10_6672, undefined, t301078, uint32_t(4)); });
{ double i_122830 = 0.0;
for (; (i_122830 < 4.0); (i_122830 = (i_122830 + 1.0))) {
(void)({ const Value t301080 = p2_122829; ({ const Value t301081[] = {Value((0.12 + (i_122830 * 0.012))), Value((0.74 + (i_122830 * 0.012))), Value(0.32), Value(0.012), TX(18118), G.INK23_6658, Value(0.004)}; invoke(t301080, NM(61), SITE(203071), t301081, uint32_t(7)); }); });
} }
(void)({ const Value t301082[] = {p2_122829, get(q2_122824, NM(104), SITE(203072)), Value(0.88), Value(0.74), Value(0.82)}; call(G.shownCup_6698, undefined, t301082, uint32_t(5)); });
return undefined;
}
// function 192154
Value w23345(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122877 = c[0]; 
(void)({ const Value t301167[] = {p2_122877, Value(0.0), Value(1.15), Value(0.74)}; call(G.table10_6672, undefined, t301167, uint32_t(4)); });
{ double i_122878 = 0.0;
for (; (i_122878 < 3.0); (i_122878 = (i_122878 + 1.0))) {
(void)({ const Value t301169 = p2_122877; ({ const Value t301170[] = {Value((0.14 + (i_122878 * 0.1))), Value(0.74), Value(0.2), Value((0.02 + (0.012 * i_122878))), TX(18833), G.INK23_6658, Value(0.004)}; invoke(t301169, NM(61), SITE(203109), t301170, uint32_t(7)); }); });
} }
return undefined;
}
// function 192349
Value w23377(const Call& c) { Globals& G = *now_; (void)c;   const double g_122962 = num(c.fn->held_()[0]); const Value W9_122956 = c.fn->held_()[1]; const Value p_122960 = c.fn->held_()[2];  const Value t301378 = listOf(c[0]); Value i_122963 = element(t301378, 0.0); Value d_122964 = element(t301378, 1.0); Value coat3_122965 = element(t301378, 2.0); 
double a2_122966 = ((-2.6) + (3.4 * Jpow(Jmax(0.0, (g_122962 - num(d_122964))), 2.0)));
if (less(Value(a2_122966), add(W9_122956, Value(3.0)), 0)) {
(void)({ const Value t301379 = p_122960; ({ const Value t301380[] = {Value((-0.1)), Value((G.FAR16_6664 + 0.3)), add(W9_122956, Value(0.2)), Value(3.0), Value(function(w23378, "", 1, {Value(a2_122966), i_122963, coat3_122965}, 2))}; invoke(t301379, NM(121), SITE(203197), t301380, uint32_t(5)); }); });
}
return undefined;
}
// now 192416
Value w23391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_122992 = get(get(self, NM(704), SITE(203244)), NM(101), SITE(203245)); Value u_122993 = ({ const Value t301468[] = {Value(((num(get(self, NM(174), SITE(203246))) - num(e_122992)) + 0.5))}; call(G.clamp63_6659, undefined, t301468, uint32_t(1)); });
return (({ Value t301470 = get(self, NM(174), SITE(203248)); less(t301470, Value((num(e_122992) - 0.5)), 0); }) ? get(self, NM(174), SITE(203247)) : Value(({ Value t301469 = add(Value((num(e_122992) - 0.5)), u_122993); (num(t301469) - ((num(u_122993) * num(u_122993)) / 2.0)); })));
}
// evening 193025
Value w23511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t302449 = std::floor((chance() * 1000000000.0)); set(self, NM(492), Value(t302449), SITE(204316)); t302449; });
Value u_123225 = ({ const Value t302450 = self; ({ const Value t302451[] = {TX(3345)}; invoke(t302450, NM(4018), SITE(204317), t302451, uint32_t(1)); }); }); Value l_123226 = get(({ const Value t302452 = self; ({ const Value t302453[] = {TX(3343)}; invoke(t302452, NM(4018), SITE(204318), t302453, uint32_t(1)); }); }), NM(1310), SITE(204319)); Value signed2_123227 = get(({ const Value t302454 = self; ({ const Value t302455[] = {TX(3344)}; invoke(t302454, NM(4018), SITE(204320), t302455, uint32_t(1)); }); }), NM(1310), SITE(204321)); Value own9_123229 = element(get(u_123225, NM(1508), SITE(204322)), 0.0); Value quick2_123230 = ({ Value t302457; t302457 = ({ const Value t302460 = ({ const Value t302458 = signed2_123227; ({ const Value t302459[] = {Value(function(w23513, "", 1, {}, 2))}; invoke(t302458, NM(208), SITE(204323), t302459, uint32_t(1)); }); }); if (t302460.none()) goto L302456; get(t302460, NM(1137), SITE(204324)); }); L302456: t302457; }); Value all6_123231 = ({ const Value t302461 = get(get(self, NM(3851), SITE(204325)), NM(292), SITE(204326)); truthy(t302461) ? t302461 : get(get(self, NM(3851), SITE(204327)), NM(1508), SITE(204328)); });
(void)({ const Value t302462 = get(self, NM(4460), SITE(204329)); ({ const Value t302463[] = {made(SHAPE(3260), {G.STARTS_5785, ({ Obj* t302464 = object(2); copyInto(t302464, f23512(own9_123229)); t302464->put(NM(2499), f5900(u_123225, own9_123229)); Value{t302464}; }), ({ const Value t302465 = l_123226; ({ const Value t302466[] = {Value(function(w23514, "", 1, {}, 2))}; invoke(t302465, NM(16), SITE(204330), t302466, uint32_t(1)); }); }), (truthy(quick2_123230) ? f23512(quick2_123230) : made(SHAPE(1199), {Value(9.0), Value(0.0)})), Value(function(w23515, "info", 1, {all6_123231}, 2))})}; invoke(t302462, NM(716), SITE(204331), t302463, uint32_t(1)); }); });
return undefined;
}
// function 193200
Value w23611(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123443 = c[0]; 
return ({ const Value t303150 = self; ({ const Value t303151[] = {c2_123443}; invoke(t303150, NM(1494), SITE(205028), t303151, uint32_t(1)); }); });
}
// function 193627
Value w23673(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6788, undefined, nullptr, uint32_t(0))));
}
// stands4 194474
Value w23741(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6763, NM(1221), SITE(206009)), TX(3062)) && !G.shut2_6778) && (std::fabs(num(({ const Value t304163 = get(get(G.host4_6744, NM(219), SITE(206010)), NM(1991), SITE(206011)); truthy(t304163) ? t304163 : Value(0.0); }))) < 1.0)));
}
// handDown 194485
Value w23745(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6778) {
return undefined;
}
(void)(G.handSelf_6865 = false);
(void)(G.handOff_6864 = G.handOn_6862);
if (!truthy(G.handOff_6864)) {
(void)({ const Value t304169[] = {call(G.keeps2_6874, undefined, nullptr, uint32_t(0))}; call(G.takes2_6875, undefined, t304169, uint32_t(1)); });
}
(void)({ const Value t304170[] = {Value(!truthy(G.handOn_6862))}; call(G.hand6_6866, undefined, t304170, uint32_t(1)); });
(void)(G.handAt_6863 = ({ const Value t304171 = global(NM(218), SITE(206021)); invoke(t304171, NM(219), SITE(206022), nullptr, uint32_t(0)); }));
(void)(G.pulled_6867 = !truthy(G.handOff_6864));
return undefined;
}
// showEar 194902
Value w23827(const Call& c) { Globals& G = *now_; (void)c;     Value t304557 = c[0]; if (t304557.undef()) t304557 = ({ Value t304558 = call(G.ears3_6948, undefined, nullptr, uint32_t(0)); element(t304558, get(G.S43_6763, NM(956), SITE(206363))); }); Value s2_123713 = t304557; Value t304559 = c[1]; if (t304559.undef()) t304559 = TX(19262); Value what_123714 = t304559; 
Value e_123715 = ({ const Value t304560[] = {TX(19263)}; call(G.__6736, undefined, t304560, uint32_t(1)); });
(void)({ const Value t304561[] = {Value(function(w23828, "", 0, {e_123715}, 2))}; call(global(NM(2636), SITE(206364)), undefined, t304561, uint32_t(1)); });
for (Walk t304562(listed({Value(90.0), Value(260.0), Value(520.0)})); t304562.next();) { Value ms_123716 = t304562.now();
(void)({ const Value t304563[] = {Value(function(w23829, "", 0, {e_123715, s2_123713}, 2)), ms_123716}; call(global(NM(223), SITE(206365)), undefined, t304563, uint32_t(2)); });
}
(void)({ const Value t304564 = s2_123713; set(e_123715, NM(109), t304564, SITE(206366)); t304564; });
(void)({ const Value t304565 = e_123715; ({ const Value t304566[] = {TX(64), glue({what_123714, TX(2953), s2_123713})}; invoke(t304565, NM(106), SITE(206367), t304566, uint32_t(2)); }); });
(void)({ const Value t304567 = get(e_123715, NM(18), SITE(206368)); ({ const Value t304568[] = {TX(767)}; invoke(t304567, NM(307), SITE(206369), t304568, uint32_t(1)); }); });
(void)({ const Value t304569[] = {G.earT_6949}; call(global(NM(1327), SITE(206370)), undefined, t304569, uint32_t(1)); });
(void)(G.earT_6949 = ({ const Value t304570[] = {Value(function(w23830, "", 0, {e_123715}, 2)), Value(1300.0)}; call(global(NM(223), SITE(206371)), undefined, t304570, uint32_t(2)); }));
return undefined;
}
// rules 195366
Value w23910(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123848 = ({ const Value t305029[] = {get(G.S43_6763, NM(702), SITE(206797)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t305029, uint32_t(2)); }); Value fr_123849 = get(({ Value t305030 = G.LEVELS3_4795; element(t305030, get(G.S43_6763, NM(702), SITE(206798))); }), NM(735), SITE(206799));
return glue({TX(19406), (truthy(get(G.S43_6763, NM(680), SITE(206800))) ? TX(6816) : TX(2)), TX(5143), ({ const Value t305031[] = {get(G.S43_6763, NM(702), SITE(206801)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t305031, uint32_t(2)); }), TX(3038), (truthy(lengthOf(m3_123848, SITE(206802))) ? TX(19407) : TX(19408)), TX(2803), ({ const Value t305032 = Value(function(w23911, "", 1, {}, 2)); ({ const Value t305033[] = {({ const Value t305034 = G.GROUPS_4793; ({ const Value t305035[] = {Value(function(w23912, "", 1, {fr_123849, m3_123848}, 2))}; invoke(t305034, NM(16), SITE(206803), t305035, uint32_t(1)); }); })}; call(t305032, undefined, t305033, uint32_t(1)); }); })});
}
// controls 195403
Value w23931(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305190[] = {({ const Value t305191[] = {TX(19277), ({ const Value t305192[] = {TX(19535), TX(19536), listed({listed({Value(1.0), TX(14669)}), listed({Value(0.0), TX(14668)})}), get(get(G.S43_6763, NM(2566), SITE(206948)), NM(12), SITE(206949))}; call(G.ask_7010, undefined, t305192, uint32_t(4)); }), ({ const Value t305193[] = {TX(19537), TX(19538), listed({TX(19539), TX(19419), TX(19540)}), get(get(G.S43_6763, NM(2566), SITE(206950)), NM(227), SITE(206951)), TX(19541)}; call(G.ask_7010, undefined, t305193, uint32_t(5)); }), ({ const Value t305194[] = {TX(19542), TX(19543), listed({TX(5469), TX(19544)}), get(get(G.S43_6763, NM(2566), SITE(206952)), NM(450), SITE(206953))}; call(G.ask_7010, undefined, t305194, uint32_t(4)); }), ({ const Value t305195[] = {TX(19545), TX(19546), TX(19547), glue({(truthy(get(G.tour_7080, NM(1849), SITE(206956))) ? glue({TX(19548), (truthy(get(G.tour_7080, NM(2629), SITE(206954))) ? TX(13) : TX(9)), TX(19549), (truthy(get(G.tour_7080, NM(2629), SITE(206955))) ? TX(13) : TX(9)), TX(19550)}) : TX(19551)), (truthy(call(G.burnHow_6782, undefined, nullptr, uint32_t(0))) ? add(TX(67), call(G.burnHow_6782, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line9_7008, undefined, t305195, uint32_t(4)); }), call(G.rumbleAsk_7035, undefined, nullptr, uint32_t(0))}; call(G.group7_7013, undefined, t305191, uint32_t(6)); }), call(G.padPage_7040, undefined, nullptr, uint32_t(0))}; call(G.cols2_7014, undefined, t305190, uint32_t(2)); })});
}
// function 195764
Value w24019(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305920 = G.pa_6745; ({ const Value t305921[] = {Value(2.0), TX(19165)}; invoke(t305920, NM(1173), SITE(207508), t305921, uint32_t(2)); }); });
}
// function 195960
Value w24036(const Call& c) { Globals& G = *now_; (void)c;     Value e_124008 = c[0]; 
if (truthy(get(get(get(e_124008, NM(3870), SITE(207556)), NM(105), SITE(207557)), NM(2578), SITE(207558)))) {
(void)({ const Value t305957[] = {get(get(get(e_124008, NM(3870), SITE(207559)), NM(105), SITE(207560)), NM(2578), SITE(207561))}; call(G.toTab_7075, undefined, t305957, uint32_t(1)); });
}
return undefined;
}
// race 196183
Value w24070(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124026 = c[0]; Value o_124027 = c[1]; 
return ({ const Value t306018 = G.runs4_7088; ({ const Value t306019[] = {run9_124026, o_124027}; invoke(t306018, NM(680), SITE(207635), t306019, uint32_t(2)); }); });
}
// hereFirst 196200
Value w24089(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_124043 = get(get(G.tour_7080, NM(76), SITE(207669)), NM(104), SITE(207670));
if (truthy(({ const Value t306069 = ({ const Value t306067 = ({ const Value t306066 = ({ const Value t306065 = ({ const Value t306064 = get(G.S43_6763, NM(680), SITE(207671)); truthy(t306064) ? t306064 : get(G.tour_7080, NM(2529), SITE(207672)); }); truthy(t306065) ? t306065 : get(G.tour_7080, NM(715), SITE(207673)); }); truthy(t306066) ? t306066 : get(G.evening2_6999, NM(760), SITE(207674)); }); truthy(t306067) ? t306067 : Value(equal(get(G.pick6_7090, NM(123), SITE(207675)), n3_124043)); }); truthy(t306069) ? t306069 : Value(!truthy(lengthOf(({ const Value t306068[] = {n3_124043}; call(G.coursesIn_7093, undefined, t306068, uint32_t(1)); }), SITE(207676)))); }))) {
return undefined;
}
(void)({ Value t306072 = G.pick6_7090; ({ const Value t306071 = ({ const Value t306070 = n3_124043; set(G.pick6_7090, NM(104), t306070, SITE(207677)); t306070; }); set(t306072, NM(123), t306071, SITE(207678)); t306071; }); });
(void)call(G.keepPick_7091, undefined, nullptr, uint32_t(0));
return undefined;
}
// heatKey 196405
Value w24109(const Call& c) { Globals& G = *now_; (void)c;     Value id_124074 = c[0]; Value level2_124075 = c[1]; 
return glue({TX(19741), id_124074, TX(19158), level2_124075, (truthy(lengthOf(({ const Value t306174[] = {get(G.S43_6763, NM(702), SITE(207785)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t306174, uint32_t(2)); }), SITE(207786))) ? TX(249) : TX(2))});
}
// point 196548
Value w24136(const Call& c) { Globals& G = *now_; (void)c;     Value e_124105 = c[0]; 
(void)({ Value t306331; t306331 = ({ const Value t306333 = ({ const Value t306332 = G.focusOn_7123; if (t306332.none()) goto L306330; get(t306332, NM(18), SITE(207901)); }); ({ const Value t306334[] = {TX(31)}; invoke(t306333, NM(2582), SITE(207902), t306334, uint32_t(1)); }); }); L306330: t306331; });
if ((G.grip_7124 && !equal(e_124105, G.focusOn_7123))) {
(void)f6893();
}
(void)(G.focusOn_7123 = e_124105);
if (truthy(e_124105)) {
{
(void)({ const Value t306335 = get(e_124105, NM(18), SITE(207903)); ({ const Value t306336[] = {TX(31)}; invoke(t306335, NM(307), SITE(207904), t306336, uint32_t(1)); }); });
if (!truthy(({ const Value t306337[] = {e_124105}; call(G.typing_7126, undefined, t306337, uint32_t(1)); }))) {
(void)({ const Value t306338 = e_124105; ({ const Value t306339[] = {made(SHAPE(3049), {Value(true)})}; invoke(t306338, NM(3736), SITE(207905), t306339, uint32_t(1)); }); });
}
(void)({ const Value t306340 = e_124105; ({ const Value t306341[] = {made(SHAPE(2525), {TX(14155), TX(14155)})}; invoke(t306340, NM(3877), SITE(207906), t306341, uint32_t(1)); }); });
Value p_124106 = ({ const Value t306342[] = {e_124105}; call(G.rollOf_7127, undefined, t306342, uint32_t(1)); });
if (truthy(p_124106)) {
{
Value r4_124107 = ({ const Value t306343 = e_124105; invoke(t306343, NM(11), SITE(207907), nullptr, uint32_t(0)); }); Value q2_124108 = ({ const Value t306344 = p_124106; invoke(t306344, NM(11), SITE(207908), nullptr, uint32_t(0)); });
if (({ Value t306345 = get(r4_124107, NM(13), SITE(207909)); less(t306345, add(get(q2_124108, NM(13), SITE(207910)), Value(8.0)), 0); })) {
(void)({ const Value t306346 = p_124106; ({ const Value t306347[] = {Value(0.0), Value((({ Value t306348 = get(r4_124107, NM(13), SITE(207911)); (num(t306348) - num(get(q2_124108, NM(13), SITE(207912)))); }) - 8.0))}; invoke(t306346, NM(4475), SITE(207913), t306347, uint32_t(2)); }); });
} else {
if (({ Value t306349 = get(r4_124107, NM(2081), SITE(207914)); less(t306349, Value((num(get(q2_124108, NM(2081), SITE(207915))) - 8.0)), 1); })) {
(void)({ const Value t306350 = p_124106; ({ const Value t306351[] = {Value(0.0), Value(({ double t306354 = (({ Value t306352 = get(r4_124107, NM(2081), SITE(207916)); (num(t306352) - num(get(q2_124108, NM(2081), SITE(207917)))); }) + 8.0); Jmin(t306354, (({ Value t306353 = get(r4_124107, NM(13), SITE(207918)); (num(t306353) - num(get(q2_124108, NM(13), SITE(207919)))); }) - 8.0)); }))}; invoke(t306350, NM(4475), SITE(207920), t306351, uint32_t(2)); }); });
}
}
if ((less(get(p_124106, NM(2576), SITE(207921)), Value(0.0), 1) && ({ Value t306358 = ({ double t306357 = ({ Value t306356 = get(({ const Value t306355 = e_124105; invoke(t306355, NM(11), SITE(207922), nullptr, uint32_t(0)); }), NM(2081), SITE(207923)); (num(t306356) - num(get(q2_124108, NM(13), SITE(207924)))); }); add(Value(t306357), get(p_124106, NM(2576), SITE(207925))); }); less(t306358, Value((num(get(p_124106, NM(3882), SITE(207926))) * 0.6)), 0); }))) {
(void)({ const double t306359 = 0.0; set(p_124106, NM(2576), Value(t306359), SITE(207927)); t306359; });
}
}
}
}
}
return undefined;
}
// function 196694
Value w24187(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6970, undefined, nullptr, uint32_t(0));
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)w112, "traffic.js:152 function"},
{(const void*)w173, "bodylight.js:19 function"},
{(const void*)w226, "carpipes.js:24 function"},
{(const void*)w306, "carart.js:1515 function"},
{(const void*)f444, "mould.js:20 onThings"},
{(const void*)f446, "mould.js:22 over25"},
{(const void*)f512, "germanykit.js:63 planted"},
{(const void*)f586, "alpsview.js:14 Y"},
{(const void*)w621, "window.js:22 function"},
{(const void*)f768, "road.js:48 code"},
{(const void*)f842, "roadfine.js:19 wheel"},
{(const void*)w999, "figure.js:211 umbrella"},
{(const void*)w1144, "wildkin.js:132 g"},
{(const void*)w1191, "stationroom.js:83 function"},
{(const void*)g1330, "stationlocal.js:54 function"}, {(const void*)w1330, "stationlocal.js:54 function"},
{(const void*)w1340, "stationlocal.js:58 function"},
{(const void*)w1397, "stationlocal.js:93 function"},
{(const void*)g1408, "stationlocal.js:101 function"}, {(const void*)w1408, "stationlocal.js:101 function"},
{(const void*)w1445, "stationlocal.js:125 function"},
{(const void*)g1524, "stationwild.js:12 takeAway"}, {(const void*)w1524, "stationwild.js:12 takeAway"},
{(const void*)g1569, "stationwild.js:31 function"}, {(const void*)w1569, "stationwild.js:31 function"},
{(const void*)g1761, "stationmoonrest.js:23 function"}, {(const void*)w1761, "stationmoonrest.js:23 function"},
{(const void*)g1808, "stationplays.js:34 visit"}, {(const void*)w1808, "stationplays.js:34 visit"},
{(const void*)g1848, "stationmoon.js:23 function"}, {(const void*)w1848, "stationmoon.js:23 function"},
{(const void*)w1930, "africabeasts.js:95 function"},
{(const void*)w1937, "africabeasts.js:102 function"},
{(const void*)w1940, "africabeasts.js:106 function"},
{(const void*)w1942, "africabeasts.js:107 function"},
{(const void*)f1963, "cloudpaint.js:80 range"},
{(const void*)f2010, "weather.js:228 forget"},
{(const void*)w2072, "roadcut.js:19 function"},
{(const void*)w2123, "roadpaint.js:22 function"},
{(const void*)w2133, "roadpaint.js:38 function"},
{(const void*)f2179, "roadpaint.js:76 mid6"}, {(const void*)w2179, "roadpaint.js:76 mid6"},
{(const void*)f2232, "light.js:119 share9"},
{(const void*)w2539, "roadview.js:830 function"},
{(const void*)f2703, "roadview.js:938 line10"},
{(const void*)w2715, "roadview.js:953 function"},
{(const void*)w2864, "nevadaland.js:117 function"},
{(const void*)w2880, "nevadaland.js:139 function"},
{(const void*)w2892, "nevadaland.js:163 function"},
{(const void*)w2915, "nevadacanyon.js:44 function"},
{(const void*)w2931, "nevadacity.js:126 function"},
{(const void*)w2958, "nevadacity.js:160 function"},
{(const void*)w3164, "asiaplaces.js:50 function"},
{(const void*)w3202, "asiaplaces.js:133 function"},
{(const void*)w3295, "floridaview.js:307 function"},
{(const void*)w3312, "floridaview.js:341 function"},
{(const void*)f3392, "moonlock.js:80 lockSounds"}, {(const void*)w3392, "moonlock.js:80 lockSounds"},
{(const void*)w3521, "mooncity.js:143 function"},
{(const void*)f3588, "mooncity.js:231 at19"},
{(const void*)w3596, "mooncity.js:234 function"},
{(const void*)f3659, "moonlockview.js:95 G22"},
{(const void*)f3663, "moonlockview.js:105 edgeOf2"},
{(const void*)f3705, "dreamview.js:42 r4"},
{(const void*)w3844, "japantokyo.js:139 function"},
{(const void*)f3932, "japantowns.js:34 ryokan"},
{(const void*)f3985, "japanplaces.js:6 f3"},
{(const void*)f4099, "bridges.js:49 corner5"},
{(const void*)w4383, "portal.js:54 function"},
{(const void*)f4419, "borewall.js:57 X"},
{(const void*)f4545, "stop.js:20 verge5"},
{(const void*)w4590, "form3.js:69 function"},
{(const void*)f4688, "form3.js:172 top3"},
{(const void*)w4706, "form3.js:190 function"},
{(const void*)f4831, "meet.js:47 indoors"},
{(const void*)w4837, "meet.js:42 function"},
{(const void*)f4934, "tokyo.js:15 state4"},
{(const void*)w4962, "cliffs.js:8 function"},
{(const void*)f4986, "wetland.js:13 W9"},
{(const void*)f5024, "skin.js:21 fill"},
{(const void*)w5070, "solid.js:21 at"},
{(const void*)w5089, "solid.js:39 function"},
{(const void*)w5104, "solid.js:52 function"},
{(const void*)w5179, "solid.js:87 function"},
{(const void*)f5288, "moonview.js:27 moonFolk"},
{(const void*)f5526, "tilt.js:7 turned2"},
{(const void*)f5530, "pad.js:85 nearest"}, {(const void*)w5530, "pad.js:85 nearest"},
{(const void*)f5563, "builder.js:81 week2"}, {(const void*)w5563, "builder.js:81 week2"},
{(const void*)w5641, "builder.js:57 idle"},
{(const void*)f5717, "careerroad.js:22 terms"}, {(const void*)w5717, "careerroad.js:22 terms"},
{(const void*)w5823, "career.js:415 function"},
{(const void*)w5834, "career.js:426 function"},
{(const void*)f5889, "career.js:731 nextRound"},
{(const void*)w5951, "career.js:892 south"},
{(const void*)w5957, "career.js:904 function"},
{(const void*)w5966, "career.js:929 function"},
{(const void*)w6177, "shopollie.js:72 function"},
{(const void*)w6262, "shopdrive.js:49 function"},
{(const void*)w6298, "shophome.js:61 function"},
{(const void*)w6367, "shopshed.js:130 function"},
{(const void*)w6461, "shopshed.js:254 function"},
{(const void*)w6520, "shopshed.js:301 function"},
{(const void*)w6585, "shopacts.js:62 function"},
{(const void*)f6770, "storynear.js:37 head5"},
{(const void*)w6808, "main.js:19 function"},
{(const void*)f6914, "main.js:811 greetings"},
{(const void*)w6946, "units.js:11 own"},
{(const void*)w6967, "draw.js:35 tell"},
{(const void*)w7029, "draw.js:195 byKey"},
{(const void*)w7132, "draw.js:352 function"},
{(const void*)f7147, "draw.js:378 kmh"},
{(const void*)w7151, "dials2.js:3 classics"},
{(const void*)w7198, "dials2.js:104 max"},
{(const void*)w7216, "dials2.js:159 function"},
{(const void*)w7302, "dials2.js:376 live"},
{(const void*)w7311, "dials2.js:392 max"},
{(const void*)w7493, "dials.js:292 back"},
{(const void*)w7592, "dials.js:439 live"},
{(const void*)w7593, "dials.js:442 back"},
{(const void*)w7601, "dials.js:448 back"},
{(const void*)w7652, "dials.js:592 alarms"},
{(const void*)w7735, "clocks.js:217 function"},
{(const void*)w7898, "roadshape.js:78 tracksOf"},
{(const void*)w8018, "stands.js:14 function"},
{(const void*)w8075, "traffic.js:11 ov3"},
{(const void*)w8096, "traffic.js:74 back"},
{(const void*)w8155, "traffic.js:191 back"},
{(const void*)w8228, "traffic.js:313 nose"},
{(const void*)w8246, "traffic.js:355 back"},
{(const void*)w8306, "traffic.js:467 nose"},
{(const void*)w8334, "traffic.js:506 nose"},
{(const void*)w8825, "bikes.js:216 front"},
{(const void*)w8830, "bikes.js:400 rear"},
{(const void*)w8853, "street.js:16 mirror"},
{(const void*)w8864, "street.js:128 front"},
{(const void*)w8878, "street.js:266 rear"},
{(const void*)w8882, "street.js:304 bonnet"},
{(const void*)w8900, "street.js:464 dash"},
{(const void*)w8948, "icons.js:239 draw"},
{(const void*)f8980, "icons.js:596 mesh3"},
{(const void*)w9042, "cars3.js:378 bonnet"},
{(const void*)w9106, "groupc.js:13 rgb5"},
{(const void*)w9133, "hoods.js:16 hole3"},
{(const void*)w9284, "street.js:47 door"},
{(const void*)w9301, "eight.js:75 function"},
{(const void*)w9308, "eight.js:94 after"},
{(const void*)w9315, "icons.js:22 door"},
{(const void*)w9343, "cars2.js:52 door"},
{(const void*)w9419, "form.js:38 lineTo"},
{(const void*)w9442, "townside.js:17 formsOf2"},
{(const void*)w9474, "townside.js:58 floor"},
{(const void*)w9577, "water.js:86 function"},
{(const void*)w9646, "germanchurches.js:12 gothic"},
{(const void*)w9666, "germanchurches.js:62 function"},
{(const void*)w9722, "slabs.js:4 flat3"},
{(const void*)w9768, "pumproofs.js:40 function"},
{(const void*)w9776, "pumproofs.js:67 function"},
{(const void*)w9805, "germanystation.js:59 function"},
{(const void*)w10064, "germanyland.js:41 saw"},
{(const void*)w10142, "germanyregions.js:34 function"},
{(const void*)w10203, "germanylittles.js:94 function"},
{(const void*)w10302, "roadfine.js:48 songthaew"},
{(const void*)w10303, "roadfine.js:48 function"},
{(const void*)w10427, "roadfast.js:77 function"},
{(const void*)w10529, "roadroom.js:66 alone"},
{(const void*)w10627, "roadpast.js:62 beside"},
{(const void*)w10716, "traffic.js:221 function"},
{(const void*)w10885, "figure.js:32 backache"},
{(const void*)w10950, "figure.js:98 shake"},
{(const void*)w10982, "figure.js:131 weld"},
{(const void*)w11263, "roadstop.js:134 function"},
{(const void*)w11333, "stationlocal.js:38 function"},
{(const void*)g11371, "stationplays.js:77 function"}, {(const void*)w11371, "stationplays.js:77 function"},
{(const void*)w11492, "stationlife.js:72 now"},
{(const void*)w11521, "stationlife.js:106 x"},
{(const void*)w11522, "stationlife.js:106 z"},
{(const void*)w11630, "stationlife.js:229 function"},
{(const void*)w11672, "stationlife.js:263 ball"},
{(const void*)w11719, "roadsky.js:51 draw"},
{(const void*)w11749, "roadherd.js:22 function"},
{(const void*)w11766, "shopwrecks.js:1 blown"},
{(const void*)w11784, "shopthings.js:1 SIZE"},
{(const void*)w11876, "cloudpaint.js:158 function"},
{(const void*)w11907, "leaf.js:5 wipe2"},
{(const void*)w12017, "wild.js:23 LANDSCAPE"},
{(const void*)w12028, "wild.js:54 broken"},
{(const void*)w12067, "wild.js:115 herd"},
{(const void*)w12107, "weatherview.js:61 things"},
{(const void*)w12273, "shopwrecks.js:8 function"},
{(const void*)f12299, "shopwrecks.js:85 C7"},
{(const void*)f12332, "cropforms.js:6 r4"},
{(const void*)w12335, "cropforms.js:9 function"},
{(const void*)w12403, "light.js:17 lab"},
{(const void*)f12455, "roadview.js:61 M7"},
{(const void*)w12545, "alpssights.js:35 r"},
{(const void*)f12688, "alpsland.js:70 r4"}, {(const void*)w12688, "alpsland.js:70 r4"},
{(const void*)w12807, "tow.js:4 P23"},
{(const void*)w12823, "nevadaview.js:15 box"},
{(const void*)w12865, "nevadaview.js:95 dusk2"},
{(const void*)w12908, "nevadaview.js:239 bigboards"},
{(const void*)w12954, "nevadaview.js:292 stall"},
{(const void*)w12960, "nevadaview.js:301 nosedown"},
{(const void*)w13068, "nevadaregions.js:14 function"},
{(const void*)w13172, "nevadasights.js:71 golfcourse"},
{(const void*)w13191, "nevadasights.js:94 pylonline"},
{(const void*)w13296, "nevadalittles.js:51 campfire"},
{(const void*)w13342, "nevadalittles.js:109 function"},
{(const void*)w13351, "nevadalittles.js:121 logpile"},
{(const void*)w13370, "nevadalittles.js:138 function"},
{(const void*)w13403, "nevadalittles.js:181 oldtractors"},
{(const void*)w13446, "nevadacity.js:65 function"},
{(const void*)w13525, "africaplants.js:29 karoobush"},
{(const void*)w13546, "africaplants.js:35 gum"},
{(const void*)w13703, "africaview.js:30 function"},
{(const void*)w13881, "asiaview.js:10 pane7"},
{(const void*)w14098, "asiaplaces.js:83 louvre"},
{(const void*)w14123, "asiaplaces.js:175 function"},
{(const void*)w14213, "africaplaces.js:30 berg"},
{(const void*)w14250, "africaplaces.js:154 marabout"},
{(const void*)w14257, "africaplaces.js:162 function"},
{(const void*)w14304, "africaplaces.js:219 minttea"},
{(const void*)w14334, "africa.js:22 hills2"},
{(const void*)w14405, "asiabazaar.js:23 function"},
{(const void*)w14478, "asia.js:33 kh"},
{(const void*)w14491, "asia.js:59 species"},
{(const void*)w14507, "asia.js:151 function"},
{(const void*)w14591, "floridaview.js:184 chickees"},
{(const void*)w14593, "floridaview.js:184 function"},
{(const void*)w14608, "floridaview.js:203 funpark"},
{(const void*)w14764, "floridaplaces.js:170 stonefort"},
{(const void*)w14777, "floridaplaces.js:188 barnrow"},
{(const void*)w14929, "florida.js:16 glades"},
{(const void*)w14963, "florida.js:81 function"},
{(const void*)w14972, "florida.js:98 species"},
{(const void*)w15017, "moonplace.js:30 roofOver"},
{(const void*)w15053, "moonstamp.js:56 terrace"},
{(const void*)w15218, "mooncity.js:123 look"},
{(const void*)w15219, "mooncity.js:127 still6"},
{(const void*)w15241, "mooncity.js:241 roof"},
{(const void*)w15343, "moonstation.js:18 open"},
{(const void*)w15483, "japankit.js:17 bare"},
{(const void*)w15517, "japankit.js:91 matsu"},
{(const void*)f15570, "japantokyo.js:32 r4"},
{(const void*)w15603, "japantokyo.js:224 shine3"},
{(const void*)f15650, "japanplaces.js:33 yy"},
{(const void*)w15675, "japanplaces.js:53 pleasureship"},
{(const void*)w15815, "japanlittles.js:110 drummers"},
{(const void*)w15825, "japanlittles.js:121 netpile"},
{(const void*)w15907, "japan.js:25 SHORE2"},
{(const void*)w16058, "earth.js:51 S_2"},
{(const void*)f16174, "rails.js:28 end2"},
{(const void*)w16212, "portal.js:10 function"},
{(const void*)f16374, "sites.js:234 hut8"},
{(const void*)f16439, "close.js:17 r4"},
{(const void*)w16525, "moon.js:74 function"},
{(const void*)w16564, "moon.js:113 function"},
{(const void*)w16586, "moon.js:130 function"},
{(const void*)w16600, "moon.js:139 function"},
{(const void*)w16660, "moon.js:161 function"},
{(const void*)w16713, "moon.js:221 function"},
{(const void*)w16748, "form3.js:11 leafy_"},
{(const void*)w16752, "form3.js:47 make4"},
{(const void*)w16947, "scene.js:112 colsOf"},
{(const void*)w16957, "scene.js:132 lineAt"},
{(const void*)w16999, "scene.js:194 function"},
{(const void*)w17037, "scene.js:221 function"},
{(const void*)w17053, "scene.js:232 function"},
{(const void*)w17316, "pen.js:49 plate"},
{(const void*)w17321, "skin.js:6 function"},
{(const void*)w17374, "out.js:40 function"},
{(const void*)w17446, "mirror.js:24 function"},
{(const void*)w17521, "moonview.js:70 at"},
{(const void*)f17526, "moonview.js:77 V5"},
{(const void*)w17560, "gl.js:62 VS"},
{(const void*)w17563, "gl.js:296 M42"},
{(const void*)w17576, "rubber.js:10 step"},
{(const void*)w17589, "others.js:17 sure"},
{(const void*)w17662, "view.js:5 unit4"},
{(const void*)w17687, "view.js:34 end"},
{(const void*)w17780, "cab.js:6 sheet6"},
{(const void*)w17918, "scene.js:138 grab"},
{(const void*)f17984, "scene.js:359 T6"},
{(const void*)w18025, "scene.js:557 car"},
{(const void*)w18113, "crash.js:126 function"},
{(const void*)w18129, "ride.js:27 there"},
{(const void*)w18148, "ride.js:65 ahead"},
{(const void*)w18194, "strip.js:94 frame"},
{(const void*)w18260, "garage.js:30 swipe"},
{(const void*)w18286, "garage.js:63 function"},
{(const void*)w18312, "ground.js:37 at14"},
{(const void*)w18318, "rival.js:18 add"},
{(const void*)w18518, "crowd.js:99 again"},
{(const void*)g18594, "crowd.js:280 sound"}, {(const void*)w18594, "crowd.js:280 sound"},
{(const void*)w18689, "surroundlife.js:90 function"},
{(const void*)w18718, "surroundlife.js:120 function"},
{(const void*)w18768, "surroundlife.js:173 function"},
{(const void*)w18916, "surround.js:118 function"},
{(const void*)w18962, "surround.js:163 function"},
{(const void*)w19021, "surround.js:235 function"},
{(const void*)w19029, "surround.js:246 function"},
{(const void*)w19034, "surround.js:252 function"},
{(const void*)w19050, "surround.js:286 function"},
{(const void*)w19108, "station.js:127 function"},
{(const void*)w19146, "station.js:191 ring"},
{(const void*)w19159, "station.js:216 breeze"},
{(const void*)w19299, "announcer.js:117 function"},
{(const void*)w19488, "venue.js:161 function"},
{(const void*)w19510, "board.js:10 NTH"},
{(const void*)w19662, "jolt.js:17 fresh"},
{(const void*)w19694, "tour.js:46 open"},
{(const void*)w19698, "tour.js:55 watch"},
{(const void*)w19720, "tour.js:89 out"},
{(const void*)w19888, "hello.js:54 function"},
{(const void*)w19967, "track.js:21 of"},
{(const void*)w20237, "story.js:361 act"},
{(const void*)w20265, "story.js:411 lines"},
{(const void*)w20271, "story.js:419 lines"},
{(const void*)w20427, "career.js:245 basis"},
{(const void*)w20484, "career.js:357 jobName"},
{(const void*)w20537, "career.js:491 title"},
{(const void*)w20579, "career.js:502 text"},
{(const void*)w20617, "career.js:556 inspect"},
{(const void*)w20737, "career.js:709 tripFuel"},
{(const void*)w20944, "career.js:1075 heard"},
{(const void*)w21147, "shopollie.js:1 ALWAYS"},
{(const void*)w21215, "shopollie.js:45 face6"},
{(const void*)w21218, "shopollie.js:77 function"},
{(const void*)w21226, "shopollie.js:84 function"},
{(const void*)f21258, "shopollie.js:108 bl"},
{(const void*)w21267, "shopollie.js:112 function"},
{(const void*)w21434, "shophome.js:8 function"},
{(const void*)w21478, "shophome.js:89 function"},
{(const void*)w21493, "shophome.js:94 function"},
{(const void*)w21506, "shophome.js:102 weeks2"},
{(const void*)w21522, "shophome.js:131 function"},
{(const void*)w21524, "shophome.js:131 function"},
{(const void*)w21542, "shophome.js:136 function"},
{(const void*)w21572, "shopshed.js:5 rest"},
{(const void*)w21719, "shopacts.js:169 function"},
{(const void*)w21767, "shoplife.js:26 at"},
{(const void*)f21771, "shoplife.js:28 far8"},
{(const void*)w21784, "shoplife.js:31 at"},
{(const void*)w21857, "shoplife.js:57 function"},
{(const void*)w21966, "shop.js:47 function"},
{(const void*)w22127, "shopdeal.js:58 look5"},
{(const void*)w22281, "firstplaces.js:121 function"},
{(const void*)w22284, "firstplaces.js:124 function"},
{(const void*)w22294, "firstplaces.js:154 way"},
{(const void*)w22416, "firstevening.js:186 sheet10"},
{(const void*)w22420, "firstevening.js:187 function"},
{(const void*)w22439, "tin.js:40 function"},
{(const void*)w22477, "tin.js:103 block"},
{(const void*)w22485, "tin.js:109 function"},
{(const void*)w22510, "lastweek.js:54 function"},
{(const void*)w22562, "weekcard.js:55 page3"},
{(const void*)w22674, "weekcard.js:147 function"},
{(const void*)w22717, "weekcard.js:178 back"},
{(const void*)w22800, "storyart.js:40 function"},
{(const void*)w22855, "storyart.js:92 fridge"},
{(const void*)w22904, "storyart.js:116 function"},
{(const void*)w22932, "storyart.js:128 village"},
{(const void*)w22937, "storyart.js:131 function"},
{(const void*)w23012, "storyart.js:174 function"},
{(const void*)w23043, "storyart.js:188 function"},
{(const void*)w23064, "storyart.js:195 function"},
{(const void*)w23065, "storyart.js:195 live"},
{(const void*)w23137, "storyart.js:219 function"},
{(const void*)w23138, "storyart.js:219 function"},
{(const void*)w23198, "storyart.js:268 function"},
{(const void*)w23276, "roadcards.js:22 sky2"},
{(const void*)w23286, "roadcards.js:34 live"},
{(const void*)w23329, "roadcards.js:66 function"},
{(const void*)w23345, "roadcards.js:79 function"},
{(const void*)w23377, "roadcards.js:103 function"},
{(const void*)w23391, "roadcards.js:113 now"},
{(const void*)w23511, "careerview.js:180 evening"},
{(const void*)w23611, "careerview.js:272 function"},
{(const void*)w23673, "main.js:93 function"},
{(const void*)w23741, "main.js:273 stands4"},
{(const void*)w23745, "main.js:274 handDown"},
{(const void*)w23827, "main.js:320 showEar"},
{(const void*)w23910, "main.js:422 rules"},
{(const void*)w23931, "main.js:431 controls"},
{(const void*)w24019, "main.js:499 function"},
{(const void*)w24036, "main.js:521 function"},
{(const void*)w24070, "main.js:552 race"},
{(const void*)w24089, "main.js:556 hereFirst"},
{(const void*)w24109, "main.js:583 heatKey"},
{(const void*)w24136, "main.js:609 point"},
{(const void*)w24187, "main.js:633 function"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
