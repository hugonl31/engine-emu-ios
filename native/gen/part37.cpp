#include "game.hpp"
// at19 10830
Value f74(double i_9194, double j_9195, double N8_9190, double M7_9191, Value m3_9192) { Globals& G = *now_; 
double a2_9196 = (((i_9194 / N8_9190) * 2.0) * M_PI); double b_9197 = (((j_9195 / M7_9191) - 0.5) * M_PI); double r4_9198 = (truthy(Jmod(j_9195, M7_9191)) ? (0.9 + (0.16 * num(({ const Value t838[] = {add(m3_9192, Value(3.0)), Value(Jmod(i_9194, N8_9190)), Value(j_9195)}; call(G.hash_268, undefined, t838, uint32_t(3)); })))) : 1.0); double x_9199 = (std::cos(b_9197) * std::cos(a2_9196)); double z_9200 = (std::cos(b_9197) * std::sin(a2_9196)); double y_9201 = std::sin(b_9197);
return made(SHAPE(7), {listed({Value((num(m3_9192) * (27.0 + ((17.0 * r4_9198) * x_9199)))), Value((107.0 + ((33.0 * y_9201) * (truthy(Jmod(j_9195, M7_9191)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r4_9198) * z_9200)))}), ({ const Value t839[] = {listed({Value(((num(m3_9192) * x_9199) / 15.0)), Value((y_9201 / 35.0)), Value((z_9200 / 41.0))})}; call(G.n1_412, undefined, t839, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_9200) * (std::fabs(x_9199) + 0.5)) / 1.5)) + ((x_9199 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_9201)))})});
}
// card5 10844
Value f77(Value n3_9227, double x_9228, Value y_9229, double z_9230, double w_9231, double h4_9232, Value put7_9118, Value uv_9125) { 
(void)({ Value t840 = listed({listed({Value((x_9228 - w_9231)), Value((num(y_9229) - h4_9232)), Value(z_9230)}), listed({Value((x_9228 + w_9231)), Value((num(y_9229) - h4_9232)), Value(z_9230)}), listed({Value((x_9228 + w_9231)), add(y_9229, Value(h4_9232)), Value(z_9230)}), listed({Value((x_9228 - w_9231)), add(y_9229, Value(h4_9232)), Value(z_9230)})}); f68(n3_9227, t840, listed({f76((-1.0), 0.72), f76((-1.0), 0.78)}), 6.0, MISSING, put7_9118, uv_9125); });
(void)({ Value t841 = listed({listed({Value((x_9228 + w_9231)), Value((num(y_9229) - h4_9232)), Value(z_9230)}), listed({Value((x_9228 - w_9231)), Value((num(y_9229) - h4_9232)), Value(z_9230)}), listed({Value((x_9228 - w_9231)), add(y_9229, Value(h4_9232)), Value(z_9230)}), listed({Value((x_9228 + w_9231)), add(y_9229, Value(h4_9232)), Value(z_9230)})}); f68(n3_9227, t841, listed({f76(1.0, 0.72), f76(1.0, 0.78)}), 6.0, MISSING, put7_9118, uv_9125); });
return undefined;
}
// function 11383
Value w89(const Call& c) { (void)c;   const Value r4_9290 = c.fn->held_()[0];  Value q2_9297 = c[0]; 
return ({ Arr* t984 = array(2); spread(t984, q2_9297); t984->push(add(r4_9290, Value(1.0))); Value{t984}; });
}
// ustail 14277
Value f134(Value P15_9506, Value top3_9507, double w_9508) { Globals& G = *now_; if (missing(w_9508)) w_9508 = 124.0; 
(void)({ const Value t1659 = P15_9506; ({ const Value t1660[] = {({ const Value t1661[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9507) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1661, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1659, NM(129), SITE(771), t1660, uint32_t(2)); }); });
(void)({ const Value t1662 = P15_9506; ({ const Value t1663[] = {({ const Value t1664[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9507) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1664, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1662, NM(128), SITE(772), t1663, uint32_t(4)); }); });
(void)({ const Value t1665 = P15_9506; ({ const Value t1666[] = {({ const Value t1667[] = {Value(50.0), Value(50.0), Value(57.0), top3_9507}; call(G.bx3_445, undefined, t1667, uint32_t(4)); }), TX(129)}; invoke(t1665, NM(129), SITE(773), t1666, uint32_t(2)); }); });
(void)({ const Value t1668[] = {P15_9506, Value((num(top3_9507) - 14.0)), Value(w_9508), TX(129)}; call(G.deck_529, undefined, t1668, uint32_t(4)); });
Value d_9509 = ({ const Value t1669[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx3_445, undefined, t1669, uint32_t(5)); });
(void)({ const Value t1670 = P15_9506; ({ const Value t1671[] = {d_9509, TX(128)}; invoke(t1670, NM(116), SITE(774), t1671, uint32_t(2)); }); });
(void)({ const Value t1672 = P15_9506; ({ const Value t1673[] = {d_9509, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t1672, NM(127), SITE(775), t1673, uint32_t(4)); }); });
{ double x_9510 = 0.0;
for (; (x_9510 < 108.0); (void)(x_9510 = (x_9510 + 30.0))) {
{
(void)({ const Value t1675 = P15_9506; ({ const Value t1676[] = {({ const Value t1677[] = {Value(({ double t1678 = x_9510; (t1678 + (truthy(x_9510) ? 0.0 : 1.0)); })), Value(48.4), Value((x_9510 + 15.0)), Value(54.6)}; call(G.bx3_445, undefined, t1677, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t1675, NM(129), SITE(776), t1676, uint32_t(2)); }); });
(void)({ const Value t1679 = P15_9506; ({ const Value t1680[] = {({ const Value t1681[] = {Value((x_9510 + 15.0)), Value(48.4), Value(Jmin((x_9510 + 30.0), 111.0)), Value(54.6)}; call(G.bx3_445, undefined, t1681, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t1679, NM(129), SITE(777), t1680, uint32_t(2)); }); });
}
} }
(void)({ const Value t1682 = P15_9506; ({ const Value t1683[] = {({ const Value t1684[] = {Value(62.0), Value((num(top3_9507) - 28.0)), Value(122.0), Value((num(top3_9507) - 12.0)), Value(2.0)}; call(G.bx3_445, undefined, t1684, uint32_t(5)); }), TX(119)}; invoke(t1682, NM(129), SITE(778), t1683, uint32_t(2)); }); });
for (Walk t1685(listed({listed({TX(60), Value(112.0)}), listed({TX(143), Value(94.0)}), listed({TX(144), Value(76.0)})})); t1685.next();) { const Value t1686 = listOf(t1685.now()); Value k_9511 = element(t1686, 0.0); Value x_9512 = element(t1686, 1.0);
{
(void)({ const Value t1687 = P15_9506; ({ const Value t1688[] = {k_9511, ({ const Value t1689[] = {x_9512, Value((num(top3_9507) - 20.0)), Value(6.0)}; call(G.ov3_446, undefined, t1689, uint32_t(3)); })}; invoke(t1687, NM(133), SITE(779), t1688, uint32_t(2)); }); });
(void)({ const Value t1690 = P15_9506; ({ const Value t1691[] = {({ const Value t1692[] = {x_9512, Value((num(top3_9507) - 20.0)), Value(6.4)}; call(G.ov3_446, undefined, t1692, uint32_t(3)); }), Value(0.9), TX(70), Value(0.8)}; invoke(t1690, NM(128), SITE(780), t1691, uint32_t(4)); }); });
}
}
for (Walk t1693(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t1693.next();) { Value x_9513 = t1693.now();
(void)({ const Value t1694 = P15_9506; ({ const Value t1695[] = {({ const Value t1696[] = {Value((num(x_9513) - 4.0)), Value((num(top3_9507) - 9.0)), add(x_9513, Value(4.0)), Value((num(top3_9507) - 5.0)), Value(1.0)}; call(G.bx3_445, undefined, t1696, uint32_t(5)); }), TX(59)}; invoke(t1694, NM(116), SITE(781), t1695, uint32_t(2)); }); });
}
(void)({ const Value t1697 = P15_9506; ({ const Value t1698[] = {Value((-34.0)), Value((num(top3_9507) - 22.0)), Value(30.5), Value(14.0)}; invoke(t1697, NM(136), SITE(782), t1698, uint32_t(4)); }); });
return undefined;
}
// function 23912
Value w292(const Call& c) { (void)c;     Value t_10721 = c[0]; 
return ({ const Value t3978 = t_10721; invoke(t3978, NM(328), SITE(2065), nullptr, uint32_t(0)); });
}
// function 25248
Value w360(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_10762 = c.fn->held_()[0];  Value c2_11140 = c[0]; 
return ({ const Value t5706[] = {c2_11140, get(P15_10762, NM(186), SITE(3441))}; call(G.rubyOf_714, undefined, t5706, uint32_t(2)); });
}
// streets 37832
Value f383(Value w_11307, Value a2_11308, Value b_11309) { Globals& G = *now_; 
Value out10_11310 = Value(array());
if (truthy(get(w_11307, NM(482), SITE(3591)))) {
return out10_11310;
}
if (!truthy(get(get(w_11307, NM(104), SITE(3592)), NM(483), SITE(3593)))) {
{
for (Walk t5909(({ const Value t5910 = w_11307; ({ const Value t5911[] = {a2_11308, b_11309, TX(492)}; invoke(t5910, NM(100), SITE(3594), t5911, uint32_t(3)); }); })); t5909.next();) { Value t_11311 = t5909.now();
if (!truthy(get(t_11311, NM(484), SITE(3595)))) {
{
const Value t5912 = listOf(f382(w_11307, t_11311)); Value p_11312 = element(t5912, 0.0); Value q2_11313 = element(t5912, 1.0);
if ((less(q2_11313, a2_11308, 1) && less(p_11312, b_11309, 0))) {
(void)({ const Value t5913 = out10_11310; ({ const Value t5914[] = {made(SHAPE(55), {p_11312, q2_11313, get(get(({ const Value t5915 = w_11307; ({ const Value t5916[] = {Value((num(add(p_11312, q2_11313)) / 2.0))}; invoke(t5915, NM(480), SITE(3596), t5916, uint32_t(1)); }); }), NM(329), SITE(3597)), NM(256), SITE(3598)), listed({Value(false), Value(false)})})}; invoke(t5913, NM(2), SITE(3599), t5914, uint32_t(1)); }); });
}
}
}
}
return out10_11310;
}
}
{ Value X_11314 = a2_11308; double n3_11315 = 0.0;
for (; (less(X_11314, b_11309, 0) && (n3_11315 < 20.0)); (n3_11315 = (n3_11315 + 1.0))) {
{
Value c2_11316 = ({ const Value t5918 = w_11307; ({ const Value t5919[] = {X_11314}; invoke(t5918, NM(480), SITE(3600), t5919, uint32_t(1)); }); }); Value m3_11317 = (truthy(({ const Value t5922 = get(get(c2_11316, NM(329), SITE(3603)), NM(487), SITE(3604)); !truthy(t5922) ? t5922 : get(get(c2_11316, NM(329), SITE(3605)), NM(256), SITE(3606)); })) ? ({ const Value t5920[] = {w_11307, Value((num(({ Value t5921 = get(c2_11316, NM(486), SITE(3601)); add(t5921, get(c2_11316, NM(101), SITE(3602))); })) / 2.0))}; call(G.lookOf_1028, undefined, t5920, uint32_t(2)); }) : null);
if (truthy(m3_11317)) {
{
Value G23_11318 = ({ const Value t5923[] = {get(m3_11317, NM(256), SITE(3607))}; call(G.lotOf_1027, undefined, t5923, uint32_t(1)); }); Value p_11319 = (truthy(get(m3_11317, NM(123), SITE(3610))) ? Value((num(G23_11318) * Jround((num(get(m3_11317, NM(60), SITE(3608))) / num(G23_11318))))) : get(m3_11317, NM(60), SITE(3609))); Value q2_11320 = (truthy(get(m3_11317, NM(220), SITE(3613))) ? Value((num(G23_11318) * Jround((num(get(m3_11317, NM(129), SITE(3611))) / num(G23_11318))))) : get(m3_11317, NM(129), SITE(3612)));
if ((less(q2_11320, a2_11308, 1) && less(p_11319, b_11309, 0))) {
(void)({ const Value t5924 = out10_11310; ({ const Value t5925[] = {made(SHAPE(55), {p_11319, q2_11320, get(m3_11317, NM(256), SITE(3614)), listed({get(m3_11317, NM(123), SITE(3615)), get(m3_11317, NM(220), SITE(3616))})})}; invoke(t5924, NM(2), SITE(3617), t5925, uint32_t(1)); }); });
}
}
}
(void)(X_11314 = add(get(c2_11316, NM(101), SITE(3618)), Value(0.5)));
}
} }
return out10_11310;
}
// disc 39656
Value w487(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11908 = c.fn->held_()[0]; const Value X_11919 = c.fn->held_()[1]; const Value Y_11920 = c.fn->held_()[2]; const double m3_11913 = num(c.fn->held_()[3]); const Value col_11924 = c.fn->held_()[4]; const bool edge8_11922 = truthy(c.fn->held_()[5]); const Value ink2_11917 = c.fn->held_()[6]; const double w0_11921 = num(c.fn->held_()[7]); const Value x_11915 = c.fn->held_()[8]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11914 = c.fn->held_()[10]; const double y_11916 = num(c.fn->held_()[11]); const Value mat5_11918 = c.fn->held_()[12];  Value a2_11957 = c[0]; Value b_11958 = c[1]; Value r4_11959 = c[2]; Value q2_11960 = c[3]; Value t6762 = c[4]; if (t6762.undef()) t6762 = Value(true); Value s2_11961 = t6762; 
(void)({ const Value t6763 = c2_11908; invoke(t6763, NM(119), SITE(4230), nullptr, uint32_t(0)); });
(void)({ const Value t6764 = c2_11908; ({ const Value t6765[] = {f478(a2_11957, x_11915, ox_11925, m3_11913, dir_11914), Value(f479(b_11958, y_11916, m3_11913)), Value(Jmax(0.6, (num(r4_11959) * m3_11913))), Value(0.0), Value(G.TAU8_1155)}; invoke(t6764, NM(275), SITE(4231), t6765, uint32_t(5)); }); });
if (truthy(q2_11960)) {
{
(void)({ const Value t6766 = f480(q2_11960, mat5_11918); set(c2_11908, NM(27), t6766, SITE(4232)); t6766; });
(void)({ const Value t6767 = c2_11908; invoke(t6767, NM(204), SITE(4233), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6768 = s2_11961; !truthy(t6768) ? t6768 : Value((edge8_11922 || !truthy(q2_11960))); }))) {
{
(void)({ const Value t6769 = ink2_11917; set(c2_11908, NM(289), t6769, SITE(4234)); t6769; });
(void)({ const double t6770 = w0_11921; set(c2_11908, NM(290), Value(t6770), SITE(4235)); t6770; });
(void)({ const Value t6771 = c2_11908; invoke(t6771, NM(291), SITE(4236), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// waves 40242
Value w521(const Call& c) { Globals& G = *now_; (void)c;     Value K2_12249 = c[0]; const Value t7364 = c[1]; needObject(t7364); Value H7_12250 = get(t7364, NM(542), SITE(4603)); Value z0_12251 = get(t7364, NM(494), SITE(4604)); Value z1_12252 = get(t7364, NM(609), SITE(4605)); Value t7365 = get(t7364, NM(80), SITE(4606)); if (t7365.undef()) t7365 = Value(0.0); Value id_12253 = t7365; Value t7366 = get(t7364, NM(92), SITE(4607)); if (t7366.undef()) t7366 = ({ const Value t7367[] = {K2_12249}; call(G.roughOf_1183, undefined, t7367, uint32_t(1)); }); Value rough_12254 = t7366; Value t7368 = get(t7364, NM(168), SITE(4608)); if (t7368.undef()) t7368 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_12255 = t7368; Value t7369 = get(t7364, NM(60), SITE(4609)); if (t7369.undef()) t7369 = Value(1.0); Value a2_12256 = t7369; 
const Value t7370 = K2_12249; needObject(t7370); Value c2_12257 = get(t7370, NM(186), SITE(4610)); Value css12_12258 = get(t7370, NM(555), SITE(4611)); Value mixc18_12259 = get(t7370, NM(556), SITE(4612)); Value L5_12260 = get(t7370, NM(207), SITE(4613)); Value PX_12261 = get(t7370, NM(592), SITE(4614)); Value PY_12262 = get(t7370, NM(593), SITE(4615)); Value box11_12263 = get(t7370, NM(476), SITE(4616)); Value right2_12264 = get(t7370, NM(595), SITE(4617)); Value s2_12265 = get(t7370, NM(103), SITE(4618)); Value f3_12266 = get(t7370, NM(116), SITE(4619)); Value dz_12267 = get(t7370, NM(587), SITE(4620)); Value time_12268 = get(t7370, NM(502), SITE(4621)); Value here3_12269 = get(t7370, NM(501), SITE(4622)); Value y02_12270 = ({ const Value t7371[] = {H7_12250, z1_12252}; call(PY_12262, undefined, t7371, uint32_t(2)); }); Value y12_12271 = ({ const Value t7372[] = {H7_12250, z0_12251}; call(PY_12262, undefined, t7372, uint32_t(2)); }); double tall2_12272 = (num(y12_12271) - num(y02_12270));
if ((tall2_12272 < 1.5)) {
return undefined;
}
const Value t7373 = f518(K2_12249); needObject(t7373); Value S44_12273 = get(t7373, NM(103), SITE(4623)); Value M7_12274 = get(t7373, NM(302), SITE(4624)); double wind_12275 = ((-num(({ const Value t7374 = get(here3_12269, NM(578), SITE(4625)); truthy(t7374) ? t7374 : Value(0.0); }))) * 0.22); Value gone2_12276 = f520(K2_12249); Value light5_12277 = ({ const Value t7375[] = {({ const Value t7376[] = {get(L5_12260, NM(579), SITE(4626)), get(L5_12260, NM(49), SITE(4627)), Value(0.3)}; call(mixc18_12259, undefined, t7376, uint32_t(3)); }), G.WHITE4_1179, Value((0.22 + (0.22 * num(get(L5_12260, NM(576), SITE(4628))))))}; call(mixc18_12259, undefined, t7375, uint32_t(3)); }); Value dark5_12278 = ({ const Value t7377[] = {({ const Value t7378[] = {get(L5_12260, NM(13), SITE(4629)), ({ const Value t7379 = L5_12260; ({ const Value t7380[] = {tint4_12255}; invoke(t7379, NM(193), SITE(4630), t7380, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_12259, undefined, t7378, uint32_t(3)); }), G.BLACK4_1180, Value(0.34)}; call(mixc18_12259, undefined, t7377, uint32_t(3)); }); double calm2_12279 = (1.0 - num(rough_12254)); Value D11_12280 = Value(array()); Value W9_12281 = Value(array()); Value G23_12282 = Value(array()); Value C7_12283 = Value(array()); double many4_12284 = (0.42 + (0.5 * num(rough_12254)));
{ double i_12286 = std::ceil(({ double t7382 = std::log((num(z0_12251) / G.AT0_1186)); (t7382 / std::log(G.ROW_1185)); })); double i1_12287 = std::floor(({ double t7383 = std::log((num(z1_12252) / G.AT0_1186)); (t7383 / std::log(G.ROW_1185)); }));
for (; (i_12286 <= i1_12287); (i_12286 = (i_12286 + 1.0))) {
{
double lev_12288 = 0.0;
while (((lev_12288 < 7.0) && !truthy(double(i32(({ double t7384 = i_12286; double(i32(t7384) >> (u32(lev_12288) & 31)); })) & i32(1.0))))) {
(lev_12288 = (lev_12288 + 1.0));
}
double z_12289 = ({ double t7386 = G.AT0_1186; (t7386 * ({ double t7385 = G.ROW_1185; Jpow(t7385, i_12286); })); }); Value y_12290 = ({ const Value t7387[] = {H7_12250, Value(z_12289)}; call(PY_12262, undefined, t7387, uint32_t(2)); }); double room9_12291 = ({ double t7389 = (num(({ const Value t7388[] = {H7_12250, Value((z_12289 / G.ROW_1185))}; call(PY_12262, undefined, t7388, uint32_t(2)); })) - num(y_12290)); (t7389 * Jpow(2.0, lev_12288)); }); Value show4_12292 = ({ const Value t7390[] = {Value(((room9_12291 - 1.3) / 1.3))}; call(G.clamp4_264, undefined, t7390, uint32_t(1)); });
if (less(show4_12292, Value(0.05), 0)) {
continue;
}
double m3_12293 = (num(f3_12266) / num(add(Value(z_12289), dz_12267))); double gap3_12294 = Jmax(9.0, (z_12289 * (0.1 + (0.16 * num(({ const Value t7391[] = {id_12253, Value(3102.0), Value(i_12286)}; call(G.hash_268, undefined, t7391, uint32_t(3)); })))))); double sh4_12295 = (num(gone2_12276) * (0.7 + (0.6 * num(({ const Value t7392[] = {id_12253, Value(3103.0), Value(i_12286)}; call(G.hash_268, undefined, t7392, uint32_t(3)); }))))); double a0_12296 = (std::floor((((num(s2_12265) - (({ Value t7394 = ({ const Value t7393[] = {s2_12265, Value(z_12289)}; call(PX_12261, undefined, t7393, uint32_t(2)); }); (num(t7394) - num(get(box11_12263, NM(7), SITE(4631)))); }) / m3_12293)) - sh4_12295) / gap3_12294)) - 1.0); double b0_12297 = (std::ceil(((num(add(s2_12265, Value(((num(right2_12264) - num(({ const Value t7395[] = {s2_12265, Value(z_12289)}; call(PX_12261, undefined, t7395, uint32_t(2)); }))) / m3_12293)))) - sh4_12295) / gap3_12294)) + 1.0);
if (((b0_12297 - a0_12296) > 90.0)) {
continue;
}
{ double j_12298 = a0_12296;
for (; (j_12298 <= b0_12297); (j_12298 = (j_12298 + 1.0))) {
{
Value r4_12299 = ({ const Value t7397[] = {add(id_12253, Value(i_12286)), Value(3104.0), Value(j_12298)}; call(G.hash_268, undefined, t7397, uint32_t(3)); });
if (less(r4_12299, Value(many4_12284), 1)) {
continue;
}
double big4_12300 = (num(show4_12292) * num(({ const Value t7398[] = {Value((((many4_12284 - num(r4_12299)) / 0.05) + 0.2))}; call(G.clamp4_264, undefined, t7398, uint32_t(1)); }))); double X_12301 = ((({ double t7400 = j_12298; (t7400 + (0.8 * num(({ const Value t7399[] = {add(id_12253, Value(i_12286)), Value(3105.0), Value(j_12298)}; call(G.hash_268, undefined, t7399, uint32_t(3)); })))); }) * gap3_12294) + sh4_12295); Value x_12302 = ({ const Value t7401[] = {Value(X_12301), Value(z_12289)}; call(PX_12261, undefined, t7401, uint32_t(2)); }); double wl_12303 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t7402[] = {add(id_12253, Value(i_12286)), Value(3106.0), Value(j_12298)}; call(G.hash_268, undefined, t7402, uint32_t(3)); })))) + (5.0 * calm2_12279)) * Jmin((m3_12293 * 1.4), 6.0))) * (0.3 + (0.7 * big4_12300))); double bob_12304 = ({ double t7405 = (num(rough_12254) * 0.5); (t7405 * std::sin(({ double t7404 = ({ double t7403 = (num(time_12268) * num(add(Value(1.1), r4_12299))); (t7403 + (j_12298 * 2.1)); }); (t7404 + i_12286); }))); }); double th2_12305 = (Jmax(0.7, Jmin(2.4, (m3_12293 * (0.1 + (0.22 * num(rough_12254)))))) * big4_12300); double px3_12306 = ({ Value t7408 = element(S44_12273, 1.0); (num(t7408) * std::exp((-Jpow(({ double t7407 = (num(x_12302) - num(element(S44_12273, 0.0))); (t7407 / ({ double t7406 = (10.0 + ((num(y_12290) - num(y02_12270)) * 0.7)); (t7406 + (26.0 * num(rough_12254))); })); }), 2.0)))); }); double pm_12307 = ({ Value t7411 = element(M7_12274, 1.0); (num(t7411) * std::exp((-Jpow(({ double t7410 = (num(x_12302) - num(element(M7_12274, 0.0))); (t7410 / ({ double t7409 = (9.0 + ((num(y_12290) - num(y02_12270)) * 0.6)); (t7409 + (18.0 * num(rough_12254))); })); }), 2.0)))); }); double g_12308 = Jmax(px3_12306, pm_12307);
if ((g_12308 > 0.06)) {
(void)({ const Value t7412 = G23_12282; ({ const Value t7413[] = {listed({Value((num(x_12302) - (wl_12303 / 2.0))), add(y_12290, Value(bob_12304)), Value(wl_12303), Value(th2_12305), Value(g_12308), Value((px3_12306 > pm_12307))})}; invoke(t7412, NM(2), SITE(4632), t7413, uint32_t(1)); }); });
} else {
(void)({ const Value t7414 = ((Jmod((num(r4_12299) * 97.0), 1.0) < 0.5) ? D11_12280 : W9_12281); ({ const Value t7415[] = {listed({Value((num(x_12302) - (wl_12303 / 2.0))), add(y_12290, Value(bob_12304)), Value(wl_12303), Value(th2_12305)})}; invoke(t7414, NM(2), SITE(4633), t7415, uint32_t(1)); }); });
}
if ((less(rough_12254, Value(0.62), 1) && (z_12289 < 2600.0))) {
{
double k_12309 = Jmod(({ double t7417 = (num(time_12268) * 0.35); (t7417 + (num(({ const Value t7416[] = {add(id_12253, Value(i_12286)), Value(3107.0), Value(j_12298)}; call(G.hash_268, undefined, t7416, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t7421 = ({ const Value t7418[] = {add(id_12253, Value(i_12286)), Value(3108.0), Value(j_12298), Value(std::floor(({ double t7420 = (num(time_12268) * 0.35); (t7420 + (num(({ const Value t7419[] = {add(id_12253, Value(i_12286)), Value(3107.0), Value(j_12298)}; call(G.hash_268, undefined, t7419, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_268, undefined, t7418, uint32_t(4)); }); less(t7421, Value(((num(rough_12254) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t7422 = C7_12283; ({ const Value t7423[] = {listed({add(x_12302, Value(((wind_12275 * k_12309) * m3_12293))), Value((num(y_12290) - 0.5)), Value(Jmax(2.0, ((wl_12303 * 0.5) * std::sin((k_12309 * M_PI))))), Value(Jmax(1.0, (th2_12305 * 1.1)))})}; invoke(t7422, NM(2), SITE(4634), t7423, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f522(D11_12280, dark5_12278, (num(a2_12256) * (0.1 + (0.28 * num(rough_12254)))), c2_12257, css12_12258);
(void)f522(W9_12281, light5_12277, ({ double t7424 = (num(a2_12256) * (0.14 + (0.2 * num(rough_12254)))); (t7424 * (0.35 + (0.65 * num(get(L5_12260, NM(576), SITE(4635)))))); }), c2_12257, css12_12258);
for (Walk t7425(listed({Value(true), Value(false)})); t7425.next();) { Value sun_12317 = t7425.now();
for (Walk t7426(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t7426.next();) { const Value t7427 = listOf(t7426.now()); Value lo_12318 = element(t7427, 0.0); Value hi_12319 = element(t7427, 1.0);
(void)({ Value t7432 = ({ const Value t7428 = G23_12282; ({ const Value t7429[] = {Value(function(w523, "", 1, {sun_12317, lo_12318, hi_12319}, 2))}; invoke(t7428, NM(70), SITE(4636), t7429, uint32_t(1)); }); }); Value t7433 = (truthy(sun_12317) ? ({ const Value t7430[] = {get(L5_12260, NM(349), SITE(4637)), G.WHITE4_1179, Value(0.25)}; call(mixc18_12259, undefined, t7430, uint32_t(3)); }) : ({ const Value t7431[] = {get(L5_12260, NM(49), SITE(4638)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc18_12259, undefined, t7431, uint32_t(3)); })); f522(t7432, t7433, (num(a2_12256) * (less(lo_12318, Value(0.1), 0) ? 0.35 : 0.8)), c2_12257, css12_12258); });
}
}
(void)({ Value t7435 = ({ const Value t7434[] = {get(L5_12260, NM(104), SITE(4639)), G.WHITE4_1179, Value((0.25 + (0.7 * num(get(L5_12260, NM(576), SITE(4640))))))}; call(mixc18_12259, undefined, t7434, uint32_t(3)); }); f522(C7_12283, t7435, (num(a2_12256) * 0.85), c2_12257, css12_12258); });
return undefined;
}
// function 46428
Value w634(const Call& c) { (void)c;     Value v_13265 = c[0]; 
return Value(Jmin(240.0, num(add(v_13265, Value(26.0)))));
}
// shopfront 46570
Value f643(Value K2_13328, Value P15_13329, double w_13330, double sign4_13331, Value r4_13332) { Globals& G = *now_; 
const Value t9713 = K2_13328; needObject(t9713); Value L5_13333 = get(t9713, NM(207), SITE(6031)); Value css12_13334 = get(t9713, NM(555), SITE(6032)); Value mixc18_13335 = get(t9713, NM(556), SITE(6033)); Value t_13336 = element(G.STREET_1418, Jmod((Jmod(sign4_13331, 15.0) + 15.0), 15.0)); double open__13337 = ({ Value t9719 = ({ const Value t9714 = L5_13333; ({ const Value t9715[] = {({ const Value t9716[] = {Value(14.0)}; call(r4_13332, undefined, t9716, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9714, NM(220), SITE(6034), t9715, uint32_t(4)); }); }); (num(t9719) * ((({ Value t9718 = get(K2_13328, NM(488), SITE(6035)); less(t9718, add(Value(21.0), ({ const Value t9717[] = {Value(15.0)}; call(r4_13332, undefined, t9717, uint32_t(1)); })), 1); }) || less(get(K2_13328, NM(488), SITE(6036)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_13338 = ({ Value t9721 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t9721, double(i32((num(({ const Value t9720[] = {Value(16.0)}; call(r4_13332, undefined, t9720, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9722 = P15_13329; ({ const Value t9723[] = {Value(0.3), Value(0.3), Value((w_13330 - 0.6)), Value(2.7), ({ const Value t9724[] = {({ const Value t9725[] = {({ const Value t9726 = L5_13333; ({ const Value t9727[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t9726, NM(193), SITE(6037), t9727, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__13337))}; call(mixc18_13335, undefined, t9725, uint32_t(3)); })}; call(css12_13334, undefined, t9724, uint32_t(1)); })}; invoke(t9722, NM(476), SITE(6038), t9723, uint32_t(5)); }); });
(void)({ const Value t9728[] = {K2_13328, P15_13329, Value(0.3), Value(0.3), Value(((w_13330 * 0.7) - 0.3)), Value(2.7), made(SHAPE(91), {t_13336, Value(((sign4_13331 * 13.0) + 5.0)), Value(open__13337)})}; call(G.goods_7389, undefined, t9728, uint32_t(7)); });
(void)({ const Value t9729[] = {K2_13328, P15_13329, Value(((w_13330 * 0.7) + 1.1)), Value(0.3), Value(((w_13330 * 0.3) - 1.4)), Value(2.7), made(SHAPE(91), {t_13336, Value(((sign4_13331 * 13.0) + 6.0)), Value(open__13337)})}; call(G.goods_7389, undefined, t9729, uint32_t(7)); });
(void)({ const Value t9730 = P15_13329; ({ const Value t9731[] = {listed({listed({listed({Value((w_13330 * 0.34)), Value(0.3)}), listed({Value((w_13330 * 0.34)), Value(3.0)})}), listed({listed({Value((w_13330 * 0.7)), Value(0.3)}), listed({Value((w_13330 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9730, NM(210), SITE(6039), t9731, uint32_t(3)); }); });
(void)({ const Value t9732 = P15_13329; ({ const Value t9733[] = {Value(((w_13330 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t9732, NM(476), SITE(6040), t9733, uint32_t(5)); }); });
(void)({ const Value t9734 = P15_13329; ({ const Value t9735[] = {Value((-0.1)), Value(3.0), Value((w_13330 + 0.2)), Value(1.25), q2_13338}; invoke(t9734, NM(476), SITE(6041), t9735, uint32_t(5)); }); });
(void)({ const Value t9736 = P15_13329; ({ const Value t9737[] = {t_13336, Value((w_13330 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_13330 * 0.9) / num(lengthOf(t_13336, SITE(6042)))) * 1.9))), (less(get(L5_13333, NM(65), SITE(6043)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t9736, NM(39), SITE(6044), t9737, uint32_t(5)); }); });
(void)({ const Value t9738 = P15_13329; ({ const Value t9739[] = {Value((w_13330 / 2.0)), Value(1.6), Value((w_13330 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__13337))}; invoke(t9738, NM(572), SITE(6045), t9739, uint32_t(5)); }); });
return undefined;
}
// function 48446
Value w652(const Call& c) { Globals& G = *now_; (void)c;     Value i_13419 = c[0]; 
return ({ Value t9860 = G.CALM_1462; element(t9860, get(i_13419, NM(83), SITE(6131))); });
}
// blend4 49004
Value f786(Value s2_13983, Box* find2_13497, Box* EDGE8_13500, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { Globals& G = *now_; 
Value c2_13984 = f783(s2_13983, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); double a2_13985 = (num(s2_13983) - num(get(c2_13984, NM(486), SITE(6789)))); double b_13986 = (num(get(c2_13984, NM(101), SITE(6790))) - num(s2_13983)); double E2_13987 = Jmin(num(EDGE8_13500->v), ((a2_13985 + b_13986) / 2.0));
if ((a2_13985 < E2_13987)) {
return listed({get(c2_13984, NM(199), SITE(6791)), get(f754(c2_13984, journeys9_13466, JOURNEYS_13460, seed2_13456), NM(199), SITE(6792)), Value((0.5 - (0.5 * num(({ const Value t10867[] = {Value((a2_13985 / E2_13987))}; call(G.S2_266, undefined, t10867, uint32_t(1)); })))))});
}
if ((b_13986 < E2_13987)) {
return listed({get(c2_13984, NM(199), SITE(6793)), get(f753(c2_13984, journeys9_13466, JOURNEYS_13460, seed2_13456), NM(199), SITE(6794)), Value((0.5 - (0.5 * num(({ const Value t10868[] = {Value((b_13986 / E2_13987))}; call(G.S2_266, undefined, t10868, uint32_t(1)); })))))});
}
return listed({get(c2_13984, NM(199), SITE(6795)), get(c2_13984, NM(199), SITE(6796)), Value(0.0)});
}
Value w786(const Call& c) { (void)c; Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE8_13500 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f786(c[0], find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492)); }
// upright2 49530
Value f837(Value o_14297, Value dt_14298) { 
(void)({ const Value t11286 = null; set(o_14297, NM(747), t11286, SITE(7133)); t11286; });
if ((!truthy(get(o_14297, NM(787), SITE(7134))) && !truthy(get(o_14297, NM(278), SITE(7135))))) {
{
(void)({ const double t11289 = ({ const double t11288 = ({ const double t11287 = 0.0; set(o_14297, NM(788), Value(t11287), SITE(7136)); t11287; }); set(o_14297, NM(278), Value(t11288), SITE(7137)); t11288; }); set(o_14297, NM(787), Value(t11289), SITE(7138)); t11289; });
return undefined;
}
}
Value g_14299 = made(SHAPE(129), {get(o_14297, NM(787), SITE(7139)), get(o_14297, NM(278), SITE(7140))});
(void)f840(g_14299, 0.0, dt_14298, MISSING);
if (((std::fabs(num(get(g_14299, NM(374), SITE(7141)))) < 0.001) && (std::fabs(num(get(g_14299, NM(278), SITE(7142)))) < 0.02))) {
(void)({ const double t11291 = ({ const double t11290 = 0.0; set(g_14299, NM(278), Value(t11290), SITE(7143)); t11290; }); set(g_14299, NM(374), Value(t11291), SITE(7144)); t11291; });
}
(void)({ const Value t11292 = get(g_14299, NM(374), SITE(7145)); set(o_14297, NM(787), t11292, SITE(7146)); t11292; });
(void)({ const Value t11294 = ({ const Value t11293 = get(g_14299, NM(278), SITE(7147)); set(o_14297, NM(788), t11293, SITE(7148)); t11293; }); set(o_14297, NM(278), t11294, SITE(7149)); t11294; });
return undefined;
}
// wheel 49614
Value f842(Value c2_14336, Value o_14337, Value q2_14338, Value x_14339, Value r4_14340, Value m3_14341, Value w_14342, Value T6_14343, Value metal_14344, Value roll6_14345) { Globals& G = *now_; 
Value al_14346 = get(c2_14336, NM(30), SITE(7195)); double turn8_14347 = ((-num(roll6_14345)) / num(r4_14340)); Value sp_14348 = ({ const Value t11354[] = {Value(1.0), Value(((num(({ const Value t11355 = get(o_14337, NM(412), SITE(7196)); truthy(t11355) ? t11355 : Value(0.0); })) / num(r4_14340)) / 0.75))}; call(G.min_1535, undefined, t11354, uint32_t(2)); });
if (truthy(get(q2_14338, NM(162), SITE(7197)))) {
{
(void)({ const Value t11357 = ({ const Value t11356[] = {TX(652)}; call(T6_14343, undefined, t11356, uint32_t(1)); }); set(c2_14336, NM(289), t11357, SITE(7198)); t11357; });
(void)({ const Value t11359 = ({ const Value t11358[] = {Value(0.035), w_14342}; call(G.max_1536, undefined, t11358, uint32_t(2)); }); set(c2_14336, NM(290), t11359, SITE(7199)); t11359; });
(void)({ const Value t11360 = c2_14336; invoke(t11360, NM(119), SITE(7200), nullptr, uint32_t(0)); });
(void)({ const Value t11361 = c2_14336; ({ const Value t11362[] = {x_14339, r4_14340, Value((num(r4_14340) - 0.018)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11361, NM(275), SITE(7201), t11362, uint32_t(5)); }); });
(void)({ const Value t11363 = c2_14336; invoke(t11363, NM(291), SITE(7202), nullptr, uint32_t(0)); });
if ((less(m3_14341, Value(7.0), 1) && less(sp_14348, Value(1.0), 0))) {
{
(void)({ const Value t11364 = metal_14344; set(c2_14336, NM(289), t11364, SITE(7203)); t11364; });
(void)({ const double t11365 = (num(w_14342) * 0.6); set(c2_14336, NM(290), Value(t11365), SITE(7204)); t11365; });
(void)({ const double t11367 = ({ double t11366 = (num(al_14346) * 0.5); (t11366 * (1.0 - num(sp_14348))); }); set(c2_14336, NM(30), Value(t11367), SITE(7205)); t11367; });
(void)({ const Value t11368 = c2_14336; invoke(t11368, NM(119), SITE(7206), nullptr, uint32_t(0)); });
{ double e_14355 = 0.0;
for (; (e_14355 < 9.0); (e_14355 = (e_14355 + 1.0))) {
{
double t_14356 = ((({ double t11370 = e_14355; (t11370 * G.TAU13_1534); }) / 9.0) + turn8_14347);
(void)({ const Value t11371 = c2_14336; ({ const Value t11372[] = {x_14339, r4_14340}; invoke(t11371, NM(326), SITE(7207), t11372, uint32_t(2)); }); });
(void)({ const Value t11373 = c2_14336; ({ const Value t11374[] = {add(x_14339, Value(((num(({ const Value t11375[] = {Value(t_14356)}; call(G.cos_1540, undefined, t11375, uint32_t(1)); })) * num(r4_14340)) * 0.95))), add(r4_14340, Value(((num(({ const Value t11376[] = {Value(t_14356)}; call(G.sin_1539, undefined, t11376, uint32_t(1)); })) * num(r4_14340)) * 0.95)))}; invoke(t11373, NM(276), SITE(7208), t11374, uint32_t(2)); }); });
}
} }
(void)({ const Value t11377 = c2_14336; invoke(t11377, NM(291), SITE(7209), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11378 = al_14346; set(c2_14336, NM(30), t11378, SITE(7210)); t11378; });
return undefined;
}
}
(void)f843(r4_14340, ({ const Value t11379[] = {TX(413)}; call(T6_14343, undefined, t11379, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
if (less(m3_14341, Value(7.0), 2)) {
return undefined;
}
(void)({ double t11381 = (num(r4_14340) * 0.93); f843(Value(t11381), ({ const Value t11380[] = {TX(653)}; call(T6_14343, undefined, t11380, uint32_t(1)); }), c2_14336, x_14339, r4_14340); });
Value deep4_14350 = ({ const Value t11387 = ({ const Value t11385 = ({ const Value t11384 = ({ const Value t11382 = get(q2_14338, NM(795), SITE(7211)); truthy(t11382) ? t11382 : get(q2_14338, NM(798), SITE(7212)); }); truthy(t11384) ? t11384 : Value((less(lengthOf(get(q2_14338, NM(4), SITE(7213)), SITE(7214)), Value(2.0), 1) && !({ Value t11383 = get(o_14337, NM(152), SITE(7215)); isIn(t11383, G.RIDER_1570); }))); }); truthy(t11385) ? t11385 : Value((less(get(q2_14338, NM(227), SITE(7216)), Value(2.9), 1) && less(r4_14340, Value(0.36), 1))); }); truthy(t11387) ? t11387 : Value((less(r4_14340, Value(0.44), 3) && (({ Value t11386 = get(q2_14338, NM(166), SITE(7217)); (num(t11386) - num(get(q2_14338, NM(158), SITE(7218)))); }) > 5.8))); }); Value steel_14351 = ({ const Value t11388 = G.STEEL3_1553; ({ const Value t11389[] = {get(o_14337, NM(152), SITE(7219))}; invoke(t11388, NM(84), SITE(7220), t11389, uint32_t(1)); }); }); Value moto2_14352 = get(q2_14338, NM(294), SITE(7221));
if (truthy(deep4_14350)) {
{
double R6_14357 = (num(r4_14340) * (truthy(get(q2_14338, NM(795), SITE(7222))) ? 0.56 : 0.6));
(void)f843(Value(R6_14357), ({ const Value t11390[] = {(truthy(get(q2_14338, NM(795), SITE(7223))) ? TX(654) : TX(655))}; call(T6_14343, undefined, t11390, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
(void)f843(Value((R6_14357 * 0.8)), ({ const Value t11391[] = {TX(656)}; call(T6_14343, undefined, t11391, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
(void)f843(Value((R6_14357 * 0.52)), ({ const Value t11392[] = {TX(657)}; call(T6_14343, undefined, t11392, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
if (less(sp_14348, Value(1.0), 0)) {
{
(void)({ const double t11393 = (num(al_14346) * (1.0 - num(sp_14348))); set(c2_14336, NM(30), Value(t11393), SITE(7224)); t11393; });
(void)({ const Value t11395 = ({ const Value t11394[] = {TX(395)}; call(T6_14343, undefined, t11394, uint32_t(1)); }); set(c2_14336, NM(27), t11395, SITE(7225)); t11395; });
(void)({ const Value t11396 = c2_14336; invoke(t11396, NM(119), SITE(7226), nullptr, uint32_t(0)); });
{ double e_14358 = 0.0;
for (; (e_14358 < 8.0); (e_14358 = (e_14358 + 1.0))) {
{
double t_14359 = ((({ double t11398 = e_14358; (t11398 * G.TAU13_1534); }) / 8.0) + turn8_14347); Value a2_14360 = add(x_14339, Value(((num(({ const Value t11399[] = {Value(t_14359)}; call(G.cos_1540, undefined, t11399, uint32_t(1)); })) * R6_14357) * 0.4))); Value b_14361 = add(r4_14340, Value(((num(({ const Value t11400[] = {Value(t_14359)}; call(G.sin_1539, undefined, t11400, uint32_t(1)); })) * R6_14357) * 0.4)));
(void)({ const Value t11401 = c2_14336; ({ const Value t11402[] = {add(a2_14360, Value((R6_14357 * 0.07))), b_14361}; invoke(t11401, NM(326), SITE(7227), t11402, uint32_t(2)); }); });
(void)({ const Value t11403 = c2_14336; ({ const Value t11404[] = {a2_14360, b_14361, Value((R6_14357 * 0.07)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11403, NM(275), SITE(7228), t11404, uint32_t(5)); }); });
}
} }
(void)({ const Value t11405 = c2_14336; invoke(t11405, NM(204), SITE(7229), nullptr, uint32_t(0)); });
(void)({ const Value t11406 = al_14346; set(c2_14336, NM(30), t11406, SITE(7230)); t11406; });
}
}
(void)f843(Value((R6_14357 * 0.2)), ({ const Value t11407[] = {TX(658)}; call(T6_14343, undefined, t11407, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
}
} else {
if (truthy(steel_14351)) {
{
double R6_14362 = (num(r4_14340) * 0.64);
(void)f843(Value(R6_14362), ({ const Value t11408[] = {TX(659)}; call(T6_14343, undefined, t11408, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
(void)f843(Value((R6_14362 * 0.86)), ({ const Value t11409[] = {TX(660)}; call(T6_14343, undefined, t11409, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
if (less(sp_14348, Value(1.0), 0)) {
{
(void)({ const double t11410 = (num(al_14346) * (1.0 - num(sp_14348))); set(c2_14336, NM(30), Value(t11410), SITE(7231)); t11410; });
(void)({ const Value t11412 = ({ const Value t11411[] = {TX(395)}; call(T6_14343, undefined, t11411, uint32_t(1)); }); set(c2_14336, NM(27), t11412, SITE(7232)); t11412; });
(void)({ const Value t11413 = c2_14336; invoke(t11413, NM(119), SITE(7233), nullptr, uint32_t(0)); });
{ double e_14363 = 0.0;
for (; (e_14363 < 10.0); (e_14363 = (e_14363 + 1.0))) {
{
double t_14364 = ((({ double t11415 = e_14363; (t11415 * G.TAU13_1534); }) / 10.0) + turn8_14347); Value a2_14365 = add(x_14339, Value(((num(({ const Value t11416[] = {Value(t_14364)}; call(G.cos_1540, undefined, t11416, uint32_t(1)); })) * R6_14362) * 0.68))); Value b_14366 = add(r4_14340, Value(((num(({ const Value t11417[] = {Value(t_14364)}; call(G.sin_1539, undefined, t11417, uint32_t(1)); })) * R6_14362) * 0.68)));
(void)({ const Value t11418 = c2_14336; ({ const Value t11419[] = {add(a2_14365, Value((R6_14362 * 0.1))), b_14366}; invoke(t11418, NM(326), SITE(7234), t11419, uint32_t(2)); }); });
(void)({ const Value t11420 = c2_14336; ({ const Value t11421[] = {a2_14365, b_14366, Value((R6_14362 * 0.1)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11420, NM(275), SITE(7235), t11421, uint32_t(5)); }); });
}
} }
(void)({ const Value t11422 = c2_14336; invoke(t11422, NM(204), SITE(7236), nullptr, uint32_t(0)); });
(void)({ const Value t11423 = al_14346; set(c2_14336, NM(30), t11423, SITE(7237)); t11423; });
}
}
(void)f843(Value((R6_14362 * 0.36)), ({ const Value t11424[] = {TX(661)}; call(T6_14343, undefined, t11424, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
}
} else {
{
double R6_14367 = (num(r4_14340) * (truthy(moto2_14352) ? 0.7 : 0.68)); double n3_14368 = (truthy(moto2_14352) ? 6.0 : (less(({ const Value t11425[] = {Value(double(i32(num(get(o_14337, NM(80), SITE(7238)))) | i32(0.0))), Value(54.0)}; call(G.hash_268, undefined, t11425, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f843(Value(R6_14367), ({ const Value t11426[] = {TX(662)}; call(T6_14343, undefined, t11426, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
if (less(sp_14348, Value(0.0), 1)) {
{
(void)({ const double t11427 = (num(al_14346) * num(sp_14348)); set(c2_14336, NM(30), Value(t11427), SITE(7239)); t11427; });
(void)f843(Value(R6_14367), ({ const Value t11428[] = {TX(663)}; call(T6_14343, undefined, t11428, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
}
}
(void)({ const double t11429 = (num(al_14346) * (1.0 - num(sp_14348))); set(c2_14336, NM(30), Value(t11429), SITE(7240)); t11429; });
(void)({ const Value t11431 = ({ const Value t11430[] = {TX(664)}; call(T6_14343, undefined, t11430, uint32_t(1)); }); set(c2_14336, NM(289), t11431, SITE(7241)); t11431; });
(void)({ const double t11432 = (R6_14367 * ((n3_14368 > 6.0) ? 0.13 : 0.24)); set(c2_14336, NM(290), Value(t11432), SITE(7242)); t11432; });
(void)({ const Value t11433 = c2_14336; invoke(t11433, NM(119), SITE(7243), nullptr, uint32_t(0)); });
if (less(sp_14348, Value(1.0), 0)) {
{ double e_14369 = 0.0;
for (; (e_14369 < n3_14368); (e_14369 = (e_14369 + 1.0))) {
{
double t_14370 = ((({ double t11435 = e_14369; (t11435 * G.TAU13_1534); }) / n3_14368) + turn8_14347);
(void)({ const Value t11436 = c2_14336; ({ const Value t11437[] = {add(x_14339, Value(((num(({ const Value t11438[] = {Value(t_14370)}; call(G.cos_1540, undefined, t11438, uint32_t(1)); })) * R6_14367) * 0.15))), add(r4_14340, Value(((num(({ const Value t11439[] = {Value(t_14370)}; call(G.sin_1539, undefined, t11439, uint32_t(1)); })) * R6_14367) * 0.15)))}; invoke(t11436, NM(326), SITE(7244), t11437, uint32_t(2)); }); });
(void)({ const Value t11440 = c2_14336; ({ const Value t11441[] = {add(x_14339, Value(((num(({ const Value t11442[] = {Value(t_14370)}; call(G.cos_1540, undefined, t11442, uint32_t(1)); })) * R6_14367) * 0.92))), add(r4_14340, Value(((num(({ const Value t11443[] = {Value(t_14370)}; call(G.sin_1539, undefined, t11443, uint32_t(1)); })) * R6_14367) * 0.92)))}; invoke(t11440, NM(276), SITE(7245), t11441, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t11444 = c2_14336; invoke(t11444, NM(291), SITE(7246), nullptr, uint32_t(0)); });
(void)({ const Value t11445 = al_14346; set(c2_14336, NM(30), t11445, SITE(7247)); t11445; });
(void)({ const double t11446 = (R6_14367 * 0.11); set(c2_14336, NM(290), Value(t11446), SITE(7248)); t11446; });
(void)({ const Value t11447 = c2_14336; invoke(t11447, NM(119), SITE(7249), nullptr, uint32_t(0)); });
(void)({ const Value t11448 = c2_14336; ({ const Value t11449[] = {x_14339, r4_14340, Value((R6_14367 * 0.95)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11448, NM(275), SITE(7250), t11449, uint32_t(5)); }); });
(void)({ const Value t11450 = c2_14336; invoke(t11450, NM(291), SITE(7251), nullptr, uint32_t(0)); });
(void)f843(Value((R6_14367 * 0.2)), ({ const Value t11451[] = {TX(665)}; call(T6_14343, undefined, t11451, uint32_t(1)); }), c2_14336, x_14339, r4_14340);
}
}
}
return undefined;
}
// officer 50540
Value f876(Value c2_14677, Value X_14678, Value win3_14679, double w_14680, Value line10_14681, Value tone3_14682, Value look7_14683, Value time_14684) { Globals& G = *now_; 
bool us_14685 = ((equal(look7_14683, TX(715)) || equal(look7_14683, TX(727))) || equal(look7_14683, TX(725))); Value vest_14686 = ((us_14685 || equal(look7_14683, TX(718))) ? TX(745) : (equal(look7_14683, TX(722)) ? TX(746) : TX(747))); double nod_14687 = (0.02 * std::sin((num(time_14684) * 1.3))); double top3_14688 = 1.46;
(void)({ const Value t12230 = line10_14681; set(c2_14677, NM(289), t12230, SITE(7916)); t12230; });
(void)({ const double t12231 = w_14680; set(c2_14677, NM(290), Value(t12231), SITE(7917)); t12231; });

(void)f877(listed({listed({add(X_14678, Value(0.12)), Value((-0.06))}), listed({add(X_14678, Value(0.1)), Value(0.42)}), listed({add(X_14678, Value(0.06)), Value(0.84)})}), 0.13, TX(748), c2_14677, line10_14681, w_14680, tone3_14682);
(void)f877(listed({listed({Value((num(X_14678) - 0.1)), Value((-0.06))}), listed({Value((num(X_14678) - 0.06)), Value(0.42)}), listed({X_14678, Value(0.84)})}), 0.13, TX(748), c2_14677, line10_14681, w_14680, tone3_14682);
(void)({ const Value t12232 = c2_14677; invoke(t12232, NM(119), SITE(7918), nullptr, uint32_t(0)); });
(void)({ const Value t12233 = c2_14677; ({ const Value t12234[] = {Value((num(X_14678) - 0.13)), Value(0.82)}; invoke(t12233, NM(326), SITE(7919), t12234, uint32_t(2)); }); });
(void)({ const Value t12235 = c2_14677; ({ const Value t12236[] = {add(X_14678, Value(0.16)), Value(0.82)}; invoke(t12235, NM(276), SITE(7920), t12236, uint32_t(2)); }); });
(void)({ const Value t12237 = c2_14677; ({ const Value t12238[] = {add(X_14678, Value(0.08)), Value(top3_14688)}; invoke(t12237, NM(276), SITE(7921), t12238, uint32_t(2)); }); });
(void)({ const Value t12239 = c2_14677; ({ const Value t12240[] = {Value((num(X_14678) - 0.16)), Value((top3_14688 - 0.02))}; invoke(t12239, NM(276), SITE(7922), t12240, uint32_t(2)); }); });
(void)({ const Value t12241 = c2_14677; invoke(t12241, NM(277), SITE(7923), nullptr, uint32_t(0)); });
(void)({ const Value t12243 = ({ const Value t12242[] = {vest_14686}; call(tone3_14682, undefined, t12242, uint32_t(1)); }); set(c2_14677, NM(27), t12243, SITE(7924)); t12243; });
(void)({ const Value t12244 = c2_14677; invoke(t12244, NM(204), SITE(7925), nullptr, uint32_t(0)); });
(void)({ const Value t12245 = line10_14681; set(c2_14677, NM(289), t12245, SITE(7926)); t12245; });
(void)({ const double t12246 = w_14680; set(c2_14677, NM(290), Value(t12246), SITE(7927)); t12246; });
(void)({ const Value t12247 = c2_14677; invoke(t12247, NM(291), SITE(7928), nullptr, uint32_t(0)); });
if (equal(vest_14686, TX(747))) {
{
(void)({ const Value t12249 = ({ const Value t12248[] = {TX(730)}; call(tone3_14682, undefined, t12248, uint32_t(1)); }); set(c2_14677, NM(27), t12249, SITE(7929)); t12249; });
(void)({ const Value t12250 = c2_14677; ({ const Value t12251[] = {Value((num(X_14678) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t12250, NM(46), SITE(7930), t12251, uint32_t(4)); }); });
}
}
(void)f877(listed({listed({Value((num(X_14678) - 0.04)), Value((top3_14688 - 0.09))}), listed({Value((num(X_14678) - 0.2)), Value(1.14)}), listed({Value((num(X_14678) - 0.4)), Value((1.18 + nod_14687))})}), 0.08, vest_14686, c2_14677, line10_14681, w_14680, tone3_14682);
(void)({ const Value t12253 = ({ const Value t12252[] = {TX(730)}; call(tone3_14682, undefined, t12252, uint32_t(1)); }); set(c2_14677, NM(27), t12253, SITE(7931)); t12253; });
(void)({ const Value t12254 = c2_14677; ({ const Value t12255[] = {Value((num(X_14678) - 0.5)), Value((1.17 + nod_14687)), Value(0.15), Value(0.1)}; invoke(t12254, NM(46), SITE(7932), t12255, uint32_t(4)); }); });
double hx7_14690 = (num(X_14678) - 0.12); double hy2_14691 = ((top3_14688 + 0.15) + nod_14687);
(void)({ const Value t12256 = c2_14677; invoke(t12256, NM(119), SITE(7933), nullptr, uint32_t(0)); });
(void)({ const Value t12257 = c2_14677; ({ const Value t12258[] = {Value(hx7_14690), Value(hy2_14691), Value(0.115), Value(0.0), Value(G.TAU14_1579)}; invoke(t12257, NM(275), SITE(7934), t12258, uint32_t(5)); }); });
(void)({ const Value t12260 = ({ const Value t12259[] = {TX(374)}; call(tone3_14682, undefined, t12259, uint32_t(1)); }); set(c2_14677, NM(27), t12260, SITE(7935)); t12260; });
(void)({ const Value t12261 = c2_14677; invoke(t12261, NM(204), SITE(7936), nullptr, uint32_t(0)); });
(void)({ const double t12262 = (w_14680 * 0.8); set(c2_14677, NM(290), Value(t12262), SITE(7937)); t12262; });
(void)({ const Value t12263 = c2_14677; invoke(t12263, NM(291), SITE(7938), nullptr, uint32_t(0)); });
(void)({ const Value t12264 = c2_14677; invoke(t12264, NM(119), SITE(7939), nullptr, uint32_t(0)); });
if (us_14685) {
{
(void)({ const Value t12265 = c2_14677; ({ const Value t12266[] = {Value((hx7_14690 - 0.24)), Value((hy2_14691 + 0.05)), Value(0.46), Value(0.035)}; invoke(t12265, NM(120), SITE(7940), t12266, uint32_t(4)); }); });
(void)({ const Value t12267 = c2_14677; ({ const Value t12268[] = {Value((hx7_14690 + 0.1)), Value((hy2_14691 + 0.08))}; invoke(t12267, NM(326), SITE(7941), t12268, uint32_t(2)); }); });
(void)({ const Value t12269 = c2_14677; ({ const Value t12270[] = {Value((hx7_14690 + 0.07)), Value((hy2_14691 + 0.2))}; invoke(t12269, NM(276), SITE(7942), t12270, uint32_t(2)); }); });
(void)({ const Value t12271 = c2_14677; ({ const Value t12272[] = {Value((hx7_14690 - 0.1)), Value((hy2_14691 + 0.2))}; invoke(t12271, NM(276), SITE(7943), t12272, uint32_t(2)); }); });
(void)({ const Value t12273 = c2_14677; ({ const Value t12274[] = {Value((hx7_14690 - 0.12)), Value((hy2_14691 + 0.08))}; invoke(t12273, NM(276), SITE(7944), t12274, uint32_t(2)); }); });
(void)({ const Value t12275 = c2_14677; invoke(t12275, NM(277), SITE(7945), nullptr, uint32_t(0)); });
(void)({ const Value t12277 = ({ const Value t12276[] = {TX(749)}; call(tone3_14682, undefined, t12276, uint32_t(1)); }); set(c2_14677, NM(27), t12277, SITE(7946)); t12277; });
}
} else {
{
(void)({ const Value t12278 = c2_14677; ({ const Value t12279[] = {Value((hx7_14690 - 0.19)), Value((hy2_14691 + 0.04))}; invoke(t12278, NM(326), SITE(7947), t12279, uint32_t(2)); }); });
(void)({ const Value t12280 = c2_14677; ({ const Value t12281[] = {Value((hx7_14690 + 0.12)), Value((hy2_14691 + 0.05))}; invoke(t12280, NM(276), SITE(7948), t12281, uint32_t(2)); }); });
(void)({ const Value t12282 = c2_14677; ({ const Value t12283[] = {Value((hx7_14690 + 0.14)), Value((hy2_14691 + 0.15))}; invoke(t12282, NM(276), SITE(7949), t12283, uint32_t(2)); }); });
(void)({ const Value t12284 = c2_14677; ({ const Value t12285[] = {Value((hx7_14690 - 0.13)), Value((hy2_14691 + 0.17))}; invoke(t12284, NM(276), SITE(7950), t12285, uint32_t(2)); }); });
(void)({ const Value t12286 = c2_14677; invoke(t12286, NM(277), SITE(7951), nullptr, uint32_t(0)); });
(void)({ const Value t12288 = ({ const Value t12287[] = {(equal(look7_14683, TX(707)) ? TX(716) : TX(750))}; call(tone3_14682, undefined, t12287, uint32_t(1)); }); set(c2_14677, NM(27), t12288, SITE(7952)); t12288; });
}
}
(void)({ const Value t12289 = c2_14677; invoke(t12289, NM(204), SITE(7953), nullptr, uint32_t(0)); });
(void)({ const Value t12290 = c2_14677; invoke(t12290, NM(291), SITE(7954), nullptr, uint32_t(0)); });
(void)({ win3_14679; undefined; });
return undefined;
}
// function 50987
Value w881(const Call& c) { (void)c;     Value a2_14709 = c[0]; Value e_14710 = c[1]; 
return add(a2_14709, element(e_14710, 1.0));
}
// paper 57494
Value w1001(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
return ({ double t14038 = (num(x_15361) - 0.02); double t14039 = (num(y_15362) - 0.04); f963(Value(t14038), Value(t14039), 0.2, 0.26, ({ const Value t14037[] = {TX(833)}; call(tint4_15353, undefined, t14037, uint32_t(1)); }), undefined, area6_15356); });
}
// horn3 58140
Value f1069(bool far8_15597, Value q2_15448, bool young2_15453, Value o_15447, bool near14_15458, double m3_15451, Box* c2_15442, bool close3_15459, Value face7_15516, Value id_15454) { Globals& G = *now_; 
if ((!truthy(get(q2_15448, NM(1012), SITE(9440))) || (young2_15453 && !equal(get(q2_15448, NM(1012), SITE(9441)), TX(906))))) {
return undefined;
}
Value col_15598 = ({ const Value t14863 = get(o_15447, NM(1012), SITE(9442)); truthy(t14863) ? t14863 : TX(928); }); Value H7_15599 = ({ const Value t14864[] = {col_15598, TX(926), Value(((truthy(get(q2_15448, NM(987), SITE(9447))) ? 0.5 : (truthy(get(o_15447, NM(1012), SITE(9446))) ? 0.0 : (equal(get(q2_15448, NM(1012), SITE(9445)), TX(929)) ? 0.62 : (truthy(({ const Value t14865 = get(q2_15448, NM(506), SITE(9443)); !truthy(t14865) ? t14865 : get(q2_15448, NM(1013), SITE(9444)); })) ? 0.5 : 0.0)))) + (far8_15597 ? 0.3 : 0.0)))}; call(G.blend3_1878, undefined, t14864, uint32_t(3)); }); Value rings4_15601 = Value(array()); double e_15602 = (far8_15597 ? 0.035 : 0.0);
Value F6_15603 = face7_15516; double sg_15604 = (far8_15597 ? (-1.0) : 1.0);
(void)({ const Value t14866 = c2_15442->v; invoke(t14866, NM(119), SITE(9448), nullptr, uint32_t(0)); });
if (equal(get(q2_15448, NM(1012), SITE(9449)), TX(930))) {
{
if (less(({ const Value t14867[] = {id_15454, Value(47.0)}; call(G.hash_268, undefined, t14867, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_15619 = (0.7 + (0.6 * num(({ const Value t14868[] = {id_15454, Value(48.0)}; call(G.hash_268, undefined, t14868, uint32_t(2)); }))));
if (truthy(F6_15603)) { (void)f1070(listed({listed({Value((sg_15604 * 0.035)), Value(0.1)}), listed({Value((sg_15604 * 0.06)), Value((0.1 + (0.14 * l_15619)))}), listed({Value((sg_15604 * 0.15)), Value((0.1 + (0.2 * l_15619)))})}), 0.034, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 } else { (void)f1070(listed({listed({Value((0.035 + e_15602)), Value(0.095)}), listed({Value((0.02 + e_15602)), Value((0.1 + (0.17 * l_15619)))}), listed({Value((((-0.13) * l_15619) + e_15602)), Value((0.1 + (0.2 * l_15619)))})}), 0.038, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 }
}
}
if (equal(get(q2_15448, NM(1012), SITE(9450)), TX(906))) {
{
if (young2_15453) {
return undefined;
}
if (truthy(F6_15603)) { (void)f1070(listed({listed({Value((sg_15604 * 0.085)), Value(0.09)}), listed({Value((sg_15604 * 0.19)), Value(0.1)}), listed({Value((sg_15604 * 0.2)), Value(0.22)})}), 0.036, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 } else { (void)f1070(listed({listed({Value(((-0.01) + e_15602)), Value(0.1)}), listed({Value((0.05 + e_15602)), Value(0.19)}), listed({Value((0.12 + e_15602)), Value(0.2)})}), 0.038, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 }
}
}
if (equal(get(q2_15448, NM(1012), SITE(9451)), TX(931))) {
(void)f1070(listed({listed({Value((0.0 + e_15602)), Value(0.065)}), listed({Value(((-0.085) + e_15602)), Value(0.035)}), listed({Value(((-0.175) + e_15602)), Value((0.125 + e_15602))})}), 0.05, 0.014, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
}
if (equal(get(q2_15448, NM(1012), SITE(9452)), TX(929))) {
if (truthy(F6_15603)) { (void)f1070(listed({listed({Value((sg_15604 * 0.08)), Value(0.09)}), listed({Value((sg_15604 * 0.42)), Value(0.08)}), listed({Value((sg_15604 * 0.34)), Value(0.34)})}), 0.055, 0.014, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 } else { (void)f1070(listed({listed({Value((0.0 + e_15602)), Value(0.07)}), listed({Value(((-0.34) + e_15602)), Value(0.02)}), listed({Value(((-0.52) + e_15602)), Value(0.2)})}), 0.07, 0.016, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 }
}
if (equal(get(q2_15448, NM(1012), SITE(9453)), TX(932))) {
if (truthy(F6_15603)) { (void)f1070(listed({listed({Value((sg_15604 * 0.07)), Value(0.1)}), listed({Value((sg_15604 * 0.2)), Value(0.2)}), listed({Value((sg_15604 * 0.1)), Value(0.36)})}), 0.038, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 } else { (void)f1070(listed({listed({Value(((-0.01) + e_15602)), Value(0.1)}), listed({Value(((-0.02) + e_15602)), Value(0.25)}), listed({Value((0.06 + e_15602)), Value(0.34)})}), 0.04, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 }
}
if (equal(get(q2_15448, NM(1012), SITE(9454)), TX(506))) {
if (truthy(F6_15603)) { (void)f1070(listed({listed({Value((sg_15604 * 0.09)), Value(0.09)}), listed({Value((sg_15604 * 0.5)), Value(0.04)}), listed({Value((sg_15604 * 0.62)), Value(0.22)})}), 0.05, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 } else { if (far8_15597) { (void)f1070(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 } else { (void)f1070(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 }
 }
}
if (equal(get(q2_15448, NM(1012), SITE(9455)), TX(933))) {
if (truthy(F6_15603)) { (void)f1070(listed({listed({Value((sg_15604 * 0.025)), Value(0.09)}), listed({Value((sg_15604 * 0.03)), Value(0.2)}), listed({Value((sg_15604 * 0.035)), Value(0.26)})}), 0.02, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 } else { (void)f1070(listed({listed({Value((0.03 + e_15602)), Value(0.085)}), listed({Value((0.09 + e_15602)), Value(0.24)}), listed({Value((0.06 + e_15602)), Value(0.34)}), listed({Value((0.0 + e_15602)), Value(0.25)})}), 0.022, 0.01, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 }
}
if (equal(get(q2_15448, NM(1012), SITE(9456)), TX(934))) {
if (truthy(F6_15603)) { (void)f1070(listed({listed({Value((sg_15604 * 0.035)), Value(0.1)}), listed({Value((sg_15604 * 0.1)), Value(0.34)}), listed({Value((sg_15604 * 0.2)), Value(0.52)})}), 0.06, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 } else { (void)f1070(listed({listed({Value((0.05 + e_15602)), Value(0.1)}), listed({Value((0.02 + e_15602)), Value(0.5)}), listed({Value(((-0.34) + e_15602)), Value(0.62)}), listed({Value(((-0.42) + e_15602)), Value(0.34)})}), 0.07, 0.02, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 }
}
if (equal(get(q2_15448, NM(1012), SITE(9457)), TX(935))) {
if (truthy(F6_15603)) { (void)f1070(listed({listed({Value((sg_15604 * 0.04)), Value(0.1)}), listed({Value((sg_15604 * 0.22)), Value(0.2)}), listed({Value((sg_15604 * 0.26)), Value((-0.08))}), listed({Value((sg_15604 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 } else { (void)f1070(listed({listed({Value((0.04 + e_15602)), Value(0.1)}), listed({Value(((-0.16) + e_15602)), Value(0.3)}), listed({Value(((-0.26) + e_15602)), Value((-0.12))}), listed({Value((0.08 + e_15602)), Value((-0.08))})}), 0.085, 0.02, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 }
}
if (equal(get(q2_15448, NM(1012), SITE(9458)), TX(936))) {
if (truthy(F6_15603)) { (void)f1070(listed({listed({Value((sg_15604 * 0.035)), Value(0.09)}), listed({Value((sg_15604 * 0.06)), Value(0.22)}), listed({Value((sg_15604 * 0.03)), Value(0.3)})}), 0.026, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 } else { (void)f1070(listed({listed({Value((0.05 + e_15602)), Value(0.09)}), listed({Value((0.07 + e_15602)), Value(0.2)}), listed({Value((0.02 + e_15602)), Value(0.3)})}), 0.03, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
(void)f1070(listed({listed({Value((0.06 + e_15602)), Value(0.17)}), listed({Value((0.1 + e_15602)), Value(0.19)}), listed({Value((0.12 + e_15602)), Value(0.22)})}), 0.02, MISSING, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
 }
}
if (equal(get(q2_15448, NM(1012), SITE(9459)), TX(937))) {
{
Value A3_15620 = (truthy(F6_15603) ? listed({listed({Value((sg_15604 * 0.03)), Value(0.09)}), listed({Value((sg_15604 * 0.22)), Value(0.26)}), listed({Value((sg_15604 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_15602)), Value(0.09)}), listed({Value(((-0.2) + e_15602)), Value(0.34)}), listed({Value(((-0.04) + e_15602)), Value(0.66)})}));
(void)f1070(A3_15620, 0.03, 0.014, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
for (Walk t14869(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t14869.next();) { const Value t14870 = listOf(t14869.now()); Value t_15621 = element(t14870, 0.0); Value dx_15622 = element(t14870, 1.0); Value dy_15623 = element(t14870, 2.0);
{
double u_15624 = (1.0 - num(t_15621)); double X_15625 = ({ double t14874 = ({ double t14872 = ((u_15624 * u_15624) * num(element(element(A3_15620, 0.0), 0.0))); (t14872 + ({ double t14871 = ((2.0 * u_15624) * num(t_15621)); (t14871 * num(element(element(A3_15620, 1.0), 0.0))); })); }); (t14874 + ({ double t14873 = (num(t_15621) * num(t_15621)); (t14873 * num(element(element(A3_15620, 2.0), 0.0))); })); }); double Y_15626 = ({ double t14878 = ({ double t14876 = ((u_15624 * u_15624) * num(element(element(A3_15620, 0.0), 1.0))); (t14876 + ({ double t14875 = ((2.0 * u_15624) * num(t_15621)); (t14875 * num(element(element(A3_15620, 1.0), 1.0))); })); }); (t14878 + ({ double t14877 = (num(t_15621) * num(t_15621)); (t14877 * num(element(element(A3_15620, 2.0), 1.0))); })); }); double d_15627 = (truthy(F6_15603) ? ((-sg_15604) * 0.6) : 1.0);
(void)f1070(listed({listed({Value(X_15625), Value(Y_15626)}), listed({Value((X_15625 + ((num(dx_15622) * d_15627) * 0.7))), Value((Y_15626 + (num(dy_15623) * 0.2)))}), listed({Value((X_15625 + (num(dx_15622) * d_15627))), add(Value(Y_15626), dy_15623)})}), 0.02, 0.009, near14_15458, m3_15451, c2_15442, close3_15459, q2_15448, rings4_15601);
}
}
}
}
(void)({ const Value t14879 = H7_15599; set(c2_15442->v, NM(27), t14879, SITE(9460)); t14879; });
(void)({ const Value t14880 = c2_15442->v; invoke(t14880, NM(204), SITE(9461), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_15601, SITE(9462)))) {
{
(void)({ const Value t14881 = c2_15442->v; invoke(t14881, NM(119), SITE(9463), nullptr, uint32_t(0)); });
for (Walk t14882(rings4_15601); t14882.next();) { Value v_15628 = t14882.now();
{
(void)({ const Value t14883 = c2_15442->v; ({ const Value t14884[] = {element(v_15628, 0.0), element(v_15628, 1.0)}; invoke(t14883, NM(326), SITE(9464), t14884, uint32_t(2)); }); });
(void)({ const Value t14885 = c2_15442->v; ({ const Value t14886[] = {element(v_15628, 2.0), element(v_15628, 3.0)}; invoke(t14885, NM(276), SITE(9465), t14886, uint32_t(2)); }); });
}
}
(void)({ Value t14889 = c2_15442->v; ({ const Value t14888 = ({ const Value t14887[] = {col_15598, TX(938), Value(0.45)}; call(G.blend3_1878, undefined, t14887, uint32_t(3)); }); set(t14889, NM(289), t14888, SITE(9466)); t14888; }); });
(void)({ const double t14890 = 0.008; set(c2_15442->v, NM(290), Value(t14890), SITE(9467)); t14890; });
(void)({ const Value t14891 = c2_15442->v; invoke(t14891, NM(291), SITE(9468), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64272
Value w1385(const Call& c) { (void)c;     Value a2_17532 = c[0]; 
return ({ const Value t20992 = a2_17532; ({ const Value t20993[] = {Value(1.0)}; invoke(t20992, NM(143), SITE(13235), t20993, uint32_t(1)); }); });
}
// function 64311
Value w1391(const Call& c) { (void)c;     Value S45_17548 = c[0]; 
return ({ Obj* t21091 = object(9); copyInto(t21091, ({ const Value t21092 = S45_17548; ({ const Value t21093[] = {TX(1119)}; invoke(t21092, NM(425), SITE(13301), t21093, uint32_t(1)); }); })); t21091->put(NM(297), Value(9.0)); t21091->put(NM(469), TX(1424)); t21091->put(NM(460), TX(1425)); t21091->put(NM(258), TX(1425)); t21091->put(NM(892), TX(1426)); t21091->put(NM(901), Value(1.0)); t21091->put(NM(466), Value(0.0)); t21091->put(NM(462), Value(0.0)); Value{t21091}; });
}
// function 64776
static Sleeper g1471(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17704 = c[0]; 
Value s2_17705 = ({ const Value t22039 = S44_17704; ({ const Value t22040[] = {Value((-1.0)), Value(1.0)}; invoke(t22039, NM(1132), SITE(13972), t22040, uint32_t(2)); }); }); Value h4_17706 = ({ const Value t22041 = S44_17704; ({ const Value t22042[] = {TX(1482), null, made(SHAPE(288), {(less(s2_17705, Value(0.0), 1) ? Value((num(element(get(S44_17704, NM(603), SITE(13973)), 0.0)) - 1.0)) : add(element(get(S44_17704, NM(603), SITE(13974)), 1.0), Value(1.0))), get(S44_17704, NM(493), SITE(13975))})}; invoke(t22041, NM(1134), SITE(13976), t22042, uint32_t(3)); }); }); Value l_17707 = listed({h4_17706});
(void)({ const Value t22043 = s2_17705; set(h4_17706, NM(370), t22043, SITE(13977)); t22043; });
{ double i_17708 = 0.0;
for (; (i_17708 < 5.0); (i_17708 = (i_17708 + 1.0))) {
(void)({ const Value t22045 = l_17707; ({ const Value t22046[] = {({ const Value t22047 = S44_17704; ({ const Value t22048[] = {TX(1482), null, made(SHAPE(297), {Value(({ Value t22049 = get(h4_17706, NM(7), SITE(13978)); (num(t22049) - (num(s2_17705) * (0.5 + (i_17708 * 0.28)))); })), Value((num(get(S44_17704, NM(493), SITE(13979))) - 0.03)), Value(0.24), TX(987)})}; invoke(t22047, NM(1134), SITE(13980), t22048, uint32_t(3)); }); })}; invoke(t22045, NM(2), SITE(13981), t22046, uint32_t(1)); }); });
} }
if (truthy(({ const Value t22050 = S44_17704; ({ const Value t22051[] = {Value(0.5)}; invoke(t22050, NM(124), SITE(13982), t22051, uint32_t(1)); }); }))) {
(void)({ const Value t22052 = S44_17704; ({ const Value t22053[] = {TX(1492), Value((-22.0)), h4_17706}; invoke(t22052, NM(1117), SITE(13983), t22053, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22054 = S44_17704; ({ Arr* t22055 = array(1); spread(t22055, ({ const Value t22056 = l_17707; ({ const Value t22057[] = {Value(function(w1472, "", 2, {S44_17704, s2_17705}, 2))}; invoke(t22056, NM(16), SITE(13984), t22057, uint32_t(1)); }); })); const Value t22055r = invoke(t22054, NM(292), SITE(13985), t22055->a, uint32_t(t22055->n)); keep(t22055); t22055r; }); })});
{ double i_17711 = 0.0;
for (; (i_17711 < 4.0); (i_17711 = (i_17711 + 1.0))) {
{
(void)({ const Value t22059 = l_17707; ({ const Value t22060[] = {Value(function(w1473, "", 1, {S44_17704}, 2))}; invoke(t22059, NM(21), SITE(13986), t22060, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22061 = S44_17704; ({ const Value t22062[] = {({ const Value t22063 = S44_17704; ({ const Value t22064[] = {Value(1.5), Value(3.0)}; invoke(t22063, NM(126), SITE(13987), t22064, uint32_t(2)); }); })}; invoke(t22061, NM(1074), SITE(13988), t22062, uint32_t(1)); }); })});
}
} }
(void)({ const Value t22065 = l_17707; ({ const Value t22066[] = {Value(function(w1474, "", 1, {}, 2))}; invoke(t22065, NM(21), SITE(13989), t22066, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22067 = S44_17704; ({ Arr* t22068 = array(1); spread(t22068, ({ const Value t22069 = l_17707; ({ const Value t22070[] = {Value(function(w1475, "", 1, {s2_17705, S44_17704}, 2))}; invoke(t22069, NM(16), SITE(13990), t22070, uint32_t(1)); }); })); const Value t22068r = invoke(t22067, NM(292), SITE(13991), t22068->a, uint32_t(t22068->n)); keep(t22068); t22068r; }); })});
co_return undefined;
}
Value w1471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64931
Value w1497(const Call& c) { (void)c;     Value S44_17763 = c[0]; 
return ({ const Value t22388 = S44_17763; ({ const Value t22389[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22388, NM(1132), SITE(14224), t22389, uint32_t(3)); }); });
}
// function 64957
Value w1504(const Call& c) { (void)c;   const Value S44_17769 = c.fn->held_()[0];  Value a2_17773 = c[0]; Value i_17774 = c[1]; 
return ({ const Value t22463 = a2_17773; ({ const Value t22464[] = {add(Value((num(get(S44_17769, NM(7), SITE(14274))) - 1.0)), i_17774), get(S44_17769, NM(493), SITE(14275))}; invoke(t22463, NM(1131), SITE(14276), t22464, uint32_t(2)); }); });
}
// function 64962
Value w1506(const Call& c) { (void)c;     Value a2_17776 = c[0]; 
return ({ const Value t22467 = a2_17776; ({ const Value t22468[] = {Value(1.0)}; invoke(t22467, NM(143), SITE(14278), t22468, uint32_t(1)); }); });
}
// function 65224
static Sleeper g1545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17863 = c[0]; 
Value v_17864 = (co_await Each{({ const Value t23037 = S44_17863; ({ const Value t23038[] = {made(SHAPE(319), {TX(1561)})}; invoke(t23037, NM(1141), SITE(14614), t23038, uint32_t(1)); }); })});
if (!truthy(v_17864)) {
co_return undefined;
}
Value s2_17865 = ({ const Value t23039 = S44_17863; ({ const Value t23040[] = {TX(1210), Value((num(get(v_17864, NM(149), SITE(14615))) - 0.8)), Value((num(get(v_17864, NM(493), SITE(14616))) - 0.1)), made(SHAPE(320), {Value(0.9), Value(0.5)})}; invoke(t23039, NM(411), SITE(14617), t23040, uint32_t(4)); }); }); Value a2_17866 = ({ const Value t23041 = v_17864; ({ const Value t23042[] = {TX(1131)}; invoke(t23041, NM(143), SITE(14618), t23042, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23043 = a2_17866; ({ const Value t23044[] = {Value((num(get(v_17864, NM(149), SITE(14619))) - 0.7)), get(v_17864, NM(271), SITE(14620)), made(SHAPE(282), {Value(true)})}; invoke(t23043, NM(1131), SITE(14621), t23044, uint32_t(3)); }); })});
(void)({ const Value t23045 = S44_17863; ({ const Value t23046[] = {TX(1562), Value((-14.0)), a2_17866}; invoke(t23045, NM(1117), SITE(14622), t23046, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23047 = a2_17866; ({ const Value t23048[] = {TX(1382), Value(2.4)}; invoke(t23047, NM(1135), SITE(14623), t23048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23049 = a2_17866; ({ const Value t23050[] = {TX(1242), Value(4.0), made(SHAPE(182), {TX(88)})}; invoke(t23049, NM(1135), SITE(14624), t23050, uint32_t(3)); }); })});
Value b_17867 = ({ const Value t23051 = S44_17863; ({ const Value t23052[] = {TX(1441), TX(78)}; invoke(t23051, NM(1133), SITE(14625), t23052, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23053 = b_17867; ({ const Value t23054[] = {add(get(v_17864, NM(149), SITE(14626)), Value(0.5)), get(v_17864, NM(271), SITE(14627))}; invoke(t23053, NM(1131), SITE(14628), t23054, uint32_t(2)); }); })});
(void)({ const Value t23055 = TX(1140); set(b_17867, NM(84), t23055, SITE(14629)); t23055; });
(void)(co_await Each{({ const Value t23056 = S44_17863; ({ const Value t23057[] = {({ const Value t23058 = b_17867; ({ const Value t23059[] = {TX(1563), Value(6.0), made(SHAPE(277), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23058, NM(1135), SITE(14630), t23059, uint32_t(3)); }); }), ({ const Value t23060 = a2_17866; ({ const Value t23061[] = {TX(1209), Value(6.0)}; invoke(t23060, NM(1135), SITE(14631), t23061, uint32_t(2)); }); })}; invoke(t23056, NM(292), SITE(14632), t23057, uint32_t(2)); }); })});
(void)({ const Value t23062 = S44_17863; ({ const Value t23063[] = {TX(1437), Value((-16.0)), b_17867}; invoke(t23062, NM(1117), SITE(14633), t23063, uint32_t(3)); }); });
(void)({ const double t23064 = 0.9; set(s2_17865, NM(1161), Value(t23064), SITE(14634)); t23064; });
(void)(co_await Each{({ const Value t23065 = S44_17863; ({ const Value t23066[] = {({ const Value t23067 = b_17867; ({ const Value t23068[] = {TX(804), Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1259)})}; invoke(t23067, NM(1135), SITE(14635), t23068, uint32_t(3)); }); }), ({ const Value t23069 = a2_17866; ({ const Value t23070[] = {TX(278), Value(3.0)}; invoke(t23069, NM(1135), SITE(14636), t23070, uint32_t(2)); }); })}; invoke(t23065, NM(292), SITE(14637), t23066, uint32_t(2)); }); })});
(void)({ const bool t23071 = true; set(s2_17865, NM(1139), Value(t23071), SITE(14638)); t23071; });
(void)(co_await Each{({ const Value t23072 = S44_17863; ({ const Value t23073[] = {({ const Value t23074 = b_17867; ({ const Value t23075[] = {TX(1261), Value(2.0)}; invoke(t23074, NM(1135), SITE(14639), t23075, uint32_t(2)); }); }), ({ const Value t23076 = a2_17866; ({ const Value t23077[] = {TX(1179), Value(2.0)}; invoke(t23076, NM(1135), SITE(14640), t23077, uint32_t(2)); }); })}; invoke(t23072, NM(292), SITE(14641), t23073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23078 = S44_17863; ({ const Value t23079[] = {({ const Value t23080 = a2_17866; ({ const Value t23081[] = {TX(1564), Value(1.6)}; invoke(t23080, NM(1135), SITE(14642), t23081, uint32_t(2)); }); }), ({ const Value t23082 = b_17867; ({ const Value t23083[] = {TX(1564), Value(1.6)}; invoke(t23082, NM(1135), SITE(14643), t23083, uint32_t(2)); }); })}; invoke(t23078, NM(292), SITE(14644), t23079, uint32_t(2)); }); })});
(void)({ const Value t23084 = S44_17863; ({ const Value t23085[] = {({ const Value t23086 = b_17867; invoke(t23086, NM(715), SITE(14645), nullptr, uint32_t(0)); })}; invoke(t23084, NM(453), SITE(14646), t23085, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23087 = v_17864; ({ const Value t23088[] = {a2_17866}; invoke(t23087, NM(1142), SITE(14647), t23088, uint32_t(1)); }); })});
(void)({ const Value t23089 = v_17864; invoke(t23089, NM(1143), SITE(14648), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23090 = S44_17863; ({ const Value t23091[] = {Value(1.6)}; invoke(t23090, NM(1074), SITE(14649), t23091, uint32_t(1)); }); })});
(void)({ const Value t23092 = v_17864; invoke(t23092, NM(1144), SITE(14650), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66171
static Sleeper g1651(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18099 = c.fn->held_()[0]; const Value g_18101 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25116 = S44_18099; ({ const Value t25117[] = {Value(1.0)}; invoke(t25116, NM(1074), SITE(16064), t25117, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25118 = g_18101; ({ const Value t25119[] = {Value((num(element(get(S44_18099, NM(603), SITE(16065)), 0.0)) - 4.0)), get(G.Z_2163, NM(496), SITE(16066)), made(SHAPE(271), {Value(0.8)})}; invoke(t25118, NM(1131), SITE(16067), t25119, uint32_t(3)); }); })});
co_return undefined;
}
Value w1651(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1651(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66247
Value w1659(const Call& c) { (void)c;     Value a2_18124 = c[0]; 
return ({ const Value t25297 = a2_18124; ({ const Value t25298[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25297, NM(143), SITE(16204), t25298, uint32_t(2)); }); });
}
// function 66623
static Sleeper g1700(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18228 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25927 = S44_18228; ({ const Value t25928[] = {Value(0.1)}; invoke(t25927, NM(1074), SITE(16583), t25928, uint32_t(1)); }); })});
co_return undefined;
}
Value w1700(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1700(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeIn 67617
static Sleeper g1816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18571 = c[0]; Value a2_18572 = c[1]; Value b_18573 = c[2]; 
(void)(co_await Each{({ const Value t28080 = a2_18572; ({ const Value t28081[] = {({ Value t28083 = get(b_18573, NM(7), SITE(17966)); add(t28083, Value((({ Value t28082 = get(b_18573, NM(7), SITE(17967)); less(t28082, get(a2_18572, NM(7), SITE(17968)), 0); }) ? 0.5 : (-0.5)))); }), get(S44_18571, NM(493), SITE(17969))}; invoke(t28080, NM(1131), SITE(17970), t28081, uint32_t(2)); }); })});
(void)({ const double t28085 = (({ Value t28084 = get(b_18573, NM(7), SITE(17971)); less(t28084, get(a2_18572, NM(7), SITE(17972)), 0); }) ? (-1.0) : 1.0); set(a2_18572, NM(370), Value(t28085), SITE(17973)); t28085; });
(void)({ const double t28086 = 1.0; set(a2_18572, NM(400), Value(t28086), SITE(17974)); t28086; });
(void)({ const Value t28087 = TX(1375); set(a2_18572, NM(361), t28087, SITE(17975)); t28087; });
(void)({ const Value t28088[] = {S44_18571, a2_18572, b_18573}; call(G.wheel2_2169, undefined, t28088, uint32_t(3)); });
if (equal(get(get(S44_18571, NM(1140), SITE(17976)), NM(83), SITE(17977)), TX(55))) {
(void)(co_await Each{({ const Value t28089 = a2_18572; ({ const Value t28090[] = {Value(0.0), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28089, NM(143), SITE(17978), t28090, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t28091 = a2_18572; ({ const Value t28092[] = {made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28091, NM(715), SITE(17979), t28092, uint32_t(1)); }); })});
}
(void)({ const bool t28093 = true; set(b_18573, NM(1139), Value(t28093), SITE(17980)); t28093; });
co_return undefined;
}
Value w1816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 67627
static Sleeper g1817(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18574 = c[0]; Value d_18575 = c[1]; Value t28094 = c[2]; if (t28094.undef()) t28094 = Value(2.0); Value n3_18576 = t28094; 
(void)({ const bool t28095 = true; set(d_18575, NM(1136), Value(t28095), SITE(17981)); t28095; });
{ double i_18577 = 0.0;
for (; less(Value(i_18577), n3_18576, 0); (i_18577 = (i_18577 + 1.0))) {
{
(void)(co_await Each{({ const Value t28097 = d_18575; ({ const Value t28098[] = {({ Value t28101 = get(d_18575, NM(7), SITE(17982)); add(t28101, ({ const Value t28099 = S44_18574; ({ const Value t28100[] = {Value((-0.9)), Value(0.9)}; invoke(t28099, NM(126), SITE(17983), t28100, uint32_t(2)); }); })); }), ({ Value t28104 = get(d_18575, NM(493), SITE(17984)); add(t28104, ({ const Value t28102 = S44_18574; ({ const Value t28103[] = {Value((-0.2)), Value(0.2)}; invoke(t28102, NM(126), SITE(17985), t28103, uint32_t(2)); }); })); }), made(SHAPE(271), {Value(0.7)})}; invoke(t28097, NM(1131), SITE(17986), t28098, uint32_t(3)); }); })});
(void)({ const double t28105 = 1.0; set(d_18575, NM(990), Value(t28105), SITE(17987)); t28105; });
(void)(co_await Each{({ const Value t28106 = S44_18574; ({ const Value t28107[] = {({ const Value t28108 = S44_18574; ({ const Value t28109[] = {Value(0.8), Value(2.2)}; invoke(t28108, NM(126), SITE(17988), t28109, uint32_t(2)); }); })}; invoke(t28106, NM(1074), SITE(17989), t28107, uint32_t(1)); }); })});
(void)({ const double t28110 = 0.0; set(d_18575, NM(990), Value(t28110), SITE(17990)); t28110; });
}
} }
co_return undefined;
}
Value w1817(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1817(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69103
Value w1860(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18741 = c[0]; 
return ({ const Value t29046 = a2_18741; ({ const Value t29047[] = {Value(0.0), G.slow3_2175}; invoke(t29046, NM(143), SITE(18595), t29047, uint32_t(2)); }); });
}
// above 73675
Value f1989(Value K2_19674, double on14_19675, Value rain2_19676) { Globals& G = *now_; 
if ((on14_19675 < 0.02)) {
return undefined;
}
const Value t31391 = K2_19674; needObject(t31391); Value c2_19677 = get(t31391, NM(186), SITE(20239)); Value css12_19678 = get(t31391, NM(555), SITE(20240)); Value mixc18_19679 = get(t31391, NM(556), SITE(20241)); Value L5_19680 = get(t31391, NM(207), SITE(20242)); Value box11_19681 = get(t31391, NM(476), SITE(20243)); Value right2_19682 = get(t31391, NM(595), SITE(20244)); Value yh_19683 = get(t31391, NM(856), SITE(20245)); Value el2_19684 = get(L5_19680, NM(605), SITE(20246)); Value P15_19685 = ({ const Value t31392[] = {K2_19674}; call(G.place2_2312, undefined, t31392, uint32_t(1)); }); Value up6_19686 = ({ const Value t31393[] = {el2_19684, Value((-5.0)), Value(6.0)}; call(G.ease_267, undefined, t31393, uint32_t(3)); }); double low9_19687 = ({ Value t31396 = ({ const Value t31394[] = {el2_19684, Value((-5.0)), Value(0.0)}; call(G.ease_267, undefined, t31394, uint32_t(3)); }); (num(t31396) * (1.0 - num(({ const Value t31395[] = {el2_19684, Value(7.0), Value(17.0)}; call(G.ease_267, undefined, t31395, uint32_t(3)); })))); }); double w_19688 = (num(right2_19682) - num(get(box11_19681, NM(7), SITE(20247)))); double dim15_19689 = (1.0 - (0.55 * num(rain2_19676)));
Value base11_19690 = ({ const Value t31397[] = {({ const Value t31398 = L5_19680; ({ const Value t31399[] = {Value(0.0), Value(22.0)}; invoke(t31398, NM(602), SITE(20248), t31399, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_19686)) * dim15_19689) * (1.0 - (0.5 * low9_19687))))}; call(mixc18_19679, undefined, t31397, uint32_t(3)); }); Value hor_19691 = ({ const Value t31400[] = {({ const Value t31401[] = {({ const Value t31402 = L5_19680; ({ const Value t31403[] = {Value(0.0), Value(3.0)}; invoke(t31402, NM(602), SITE(20249), t31403, uint32_t(2)); }); }), base11_19690, Value(0.4)}; call(mixc18_19679, undefined, t31401, uint32_t(3)); }), get(L5_19680, NM(349), SITE(20250)), Value(((0.16 * low9_19687) * dim15_19689))}; call(mixc18_19679, undefined, t31400, uint32_t(3)); }); Value g_19692 = ({ const Value t31404 = c2_19677; ({ const Value t31405[] = {Value(0.0), get(box11_19681, NM(8), SITE(20251)), Value(0.0), yh_19683}; invoke(t31404, NM(301), SITE(20252), t31405, uint32_t(4)); }); });
(void)({ const Value t31406 = g_19692; ({ const Value t31407[] = {Value(0.0), ({ const Value t31408[] = {base11_19690, Value((0.92 * on14_19675))}; call(css12_19678, undefined, t31408, uint32_t(2)); })}; invoke(t31406, NM(45), SITE(20253), t31407, uint32_t(2)); }); });
(void)({ const Value t31409 = g_19692; ({ const Value t31410[] = {Value(0.62), ({ const Value t31411[] = {base11_19690, Value((0.88 * on14_19675))}; call(css12_19678, undefined, t31411, uint32_t(2)); })}; invoke(t31409, NM(45), SITE(20254), t31410, uint32_t(2)); }); });
(void)({ const Value t31412 = g_19692; ({ const Value t31413[] = {Value(1.0), ({ const Value t31414[] = {hor_19691, Value((0.3 * on14_19675))}; call(css12_19678, undefined, t31414, uint32_t(2)); })}; invoke(t31412, NM(45), SITE(20255), t31413, uint32_t(2)); }); });
(void)({ const Value t31415 = g_19692; set(c2_19677, NM(27), t31415, SITE(20256)); t31415; });
(void)({ const Value t31416 = c2_19677; ({ const Value t31417[] = {get(box11_19681, NM(7), SITE(20257)), get(box11_19681, NM(8), SITE(20258)), Value(w_19688), Value((num(yh_19683) - num(get(box11_19681, NM(8), SITE(20259)))))}; invoke(t31416, NM(46), SITE(20260), t31417, uint32_t(4)); }); });
double k_19693 = ({ double t31419 = ((on14_19675 * dim15_19689) * num(get(P15_19685, NM(450), SITE(20261)))); (t31419 * num(({ const Value t31418[] = {el2_19684, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31418, uint32_t(3)); }))); });
if ((k_19693 > 0.02)) {
{
double R6_19694 = (Jmax(w_19688, (num(yh_19683) - num(get(box11_19681, NM(8), SITE(20262))))) * 0.8); Value r4_19695 = ({ const Value t31420 = c2_19677; ({ const Value t31421[] = {get(P15_19685, NM(477), SITE(20263)), get(P15_19685, NM(560), SITE(20264)), Value(0.0), get(P15_19685, NM(477), SITE(20265)), get(P15_19685, NM(560), SITE(20266)), Value(R6_19694)}; invoke(t31420, NM(44), SITE(20267), t31421, uint32_t(6)); }); }); Value q2_19696 = ({ const Value t31422[] = {get(L5_19680, NM(349), SITE(20268)), G.WHITE9_2302, Value((0.35 + (0.35 * num(({ const Value t31423[] = {el2_19684, Value(6.0), Value(25.0)}; call(G.ease_267, undefined, t31423, uint32_t(3)); })))))}; call(mixc18_19679, undefined, t31422, uint32_t(3)); });
for (Walk t31424(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t31424.next();) { const Value t31425 = listOf(t31424.now()); Value u_19697 = element(t31425, 0.0); Value a2_19698 = element(t31425, 1.0);
(void)({ const Value t31426 = r4_19695; ({ const Value t31427[] = {u_19697, ({ const Value t31428[] = {q2_19696, Value((num(a2_19698) * k_19693))}; call(css12_19678, undefined, t31428, uint32_t(2)); })}; invoke(t31426, NM(45), SITE(20269), t31427, uint32_t(2)); }); });
}
(void)({ const Value t31429 = r4_19695; set(c2_19677, NM(27), t31429, SITE(20270)); t31429; });
(void)({ const Value t31430 = c2_19677; ({ const Value t31431[] = {get(box11_19681, NM(7), SITE(20271)), get(box11_19681, NM(8), SITE(20272)), Value(w_19688), Value((num(yh_19683) - num(get(box11_19681, NM(8), SITE(20273)))))}; invoke(t31430, NM(46), SITE(20274), t31431, uint32_t(4)); }); });
}
}
return undefined;
}
// inside13 74638
bool f2003(double l_20022, Value r4_20023, Value stay_19980, Value carX_19973, double half0_19994, Value box11_19962, Value right2_19963) { 
return (truthy(stay_19980) ? (less(r4_20023, Value((num(carX_19973) - half0_19994)), 1) && less(Value(l_20022), add(carX_19973, Value(half0_19994)), 0)) : (less(r4_20023, get(box11_19962, NM(7), SITE(20711)), 1) && less(Value(l_20022), right2_19963, 0)));
}
// function 79315
Value w2105(const Call& c) { (void)c;   const Value c2_20645 = c.fn->held_()[0];  Value p_20830 = c[0]; Value i_20831 = c[1]; 
return ({ const Value t33707 = c2_20645; const Value t33708 = element(t33707, (truthy(i_20831) ? TX(257) : TX(258))); ({ const Value t33709[] = {element(p_20830, 0.0), Value((({ Value t33710 = element(p_20830, 1.0); (num(t33710) - num(element(p_20830, 2.0))); }) - 1.0))}; call(t33708, t33707, t33709, uint32_t(2)); }); });
}
// function 80029
Value w2148(const Call& c) { Globals& G = *now_; (void)c;   const double l_21155 = num(c.fn->held_()[0]);   
return Value((G.LANE_288 * l_21155));
}
// glint 81309
Value f2269(Value K2_22065, Value x_22066, double y_22067, double m3_22068, Value a2_22069) { 
const Value t35790 = K2_22065; needObject(t35790); Value c2_22070 = get(t35790, NM(186), SITE(22785)); Value css12_22071 = get(t35790, NM(555), SITE(22786)); Value LAMP11_22072 = get(t35790, NM(1447), SITE(22787)); Value WHITE36_22073 = get(t35790, NM(1229), SITE(22788)); double dim15_22074 = (1.0 - (0.6 * num(({ const Value t35791 = get(K2_22065, NM(1448), SITE(22789)); truthy(t35791) ? t35791 : Value(0.0); })))); double r4_22075 = ((1.5 * m3_22068) * (0.6 + (0.4 * dim15_22074))); Value g_22076 = ({ const Value t35792 = c2_22070; ({ const Value t35793[] = {x_22066, Value(y_22067), Value(0.0), x_22066, Value(y_22067), Value(r4_22075)}; invoke(t35792, NM(44), SITE(22790), t35793, uint32_t(6)); }); });
(void)({ const Value t35794 = g_22076; ({ const Value t35795[] = {Value(0.0), ({ const Value t35796[] = {WHITE36_22073, Value((0.95 * num(a2_22069)))}; call(css12_22071, undefined, t35796, uint32_t(2)); })}; invoke(t35794, NM(45), SITE(22791), t35795, uint32_t(2)); }); });
(void)({ const Value t35797 = g_22076; ({ const Value t35798[] = {Value(0.14), ({ const Value t35799[] = {LAMP11_22072, Value(((0.6 * num(a2_22069)) * dim15_22074))}; call(css12_22071, undefined, t35799, uint32_t(2)); })}; invoke(t35797, NM(45), SITE(22792), t35798, uint32_t(2)); }); });
(void)({ const Value t35800 = g_22076; ({ const Value t35801[] = {Value(0.5), ({ const Value t35802[] = {LAMP11_22072, Value(((0.12 * num(a2_22069)) * dim15_22074))}; call(css12_22071, undefined, t35802, uint32_t(2)); })}; invoke(t35800, NM(45), SITE(22793), t35801, uint32_t(2)); }); });
(void)({ const Value t35803 = g_22076; ({ const Value t35804[] = {Value(1.0), ({ const Value t35805[] = {LAMP11_22072, Value(0.0)}; call(css12_22071, undefined, t35805, uint32_t(2)); })}; invoke(t35803, NM(45), SITE(22794), t35804, uint32_t(2)); }); });
(void)({ const Value t35806 = g_22076; set(c2_22070, NM(27), t35806, SITE(22795)); t35806; });
(void)({ const Value t35807 = c2_22070; ({ const Value t35808[] = {Value((num(x_22066) - r4_22075)), Value((y_22067 - r4_22075)), Value((2.0 * r4_22075)), Value((2.0 * r4_22075))}; invoke(t35807, NM(46), SITE(22796), t35808, uint32_t(4)); }); });
return undefined;
}
// deg 82407
double f2279(Value Y2_22419, Box* yh_22158, Box* f3_22146) { Globals& G = *now_; 
return ({ double t37395 = std::atan(((num(yh_22158->v) - num(Y2_22419)) / num(f3_22146->v))); (t37395 / G.RAD8_2630); });
}
Value w2279(const Call& c) { (void)c; Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2279(c[0], yh_22158, f3_22146)); }
// notch 83098
double f2304(Value i_22641, Value way4_22628, Box* X0_22261, double dX_22260, Value world_22127, Value P15_22264, Value V5_22265) { Globals& G = *now_; 
double h5_22642 = num(({ double t37875 = (f2303(i_22641, P15_22264, V5_22265) * num(way4_22628)); add(Value(t37875), add(X0_22261->v, Value((num(i_22641) * dX_22260)))); }));
return Jmax(0.0, ({ double t37878 = (1.3 + (1.8 * num(({ const Value t37876[] = {get(world_22127, NM(492), SITE(24265)), Value(1760.0), Value((h5_22642 / 2.3))}; call(G.noise_269, undefined, t37876, uint32_t(3)); })))); (t37878 + (1.5 * (num(({ const Value t37877[] = {get(world_22127, NM(492), SITE(24266)), Value(1761.0), Value(Jround((h5_22642 / 0.9)))}; call(G.hash_268, undefined, t37877, uint32_t(3)); })) - 0.5))); }));
}
// h22 83163
Value f2314(double X_22720, Value R22_22718, Box* land2_22143, double n3_22699, Box* f3_22146, double dx2_22717, Value world_22127) { 
return (truthy(R22_22718) ? ({ Value t38073 = get(R22_22718, NM(140), SITE(24341)); element(t38073, ({ const Value t38071 = land2_22143->v; ({ const Value t38072[] = {Value((n3_22699 + 1.0)), f3_22146->v, Value(Jround((X_22720 / dx2_22717)))}; invoke(t38071, NM(1498), SITE(24342), t38072, uint32_t(3)); }); })); }) : Value(({ Value t38078 = ({ const Value t38074 = world_22127; ({ const Value t38075[] = {Value(X_22720)}; invoke(t38074, NM(42), SITE(24343), t38075, uint32_t(1)); }); }); (num(t38078) - num(({ const Value t38076 = land2_22143->v; ({ const Value t38077[] = {Value(X_22720), Value(30.0)}; invoke(t38076, NM(599), SITE(24344), t38077, uint32_t(2)); }); }))); })));
}
// T7 83644
Value f2355(double i_23073, Box* B14_22294, Box* Y_22293, Value RIM3_22297, Value cap6_23070, Box* RG_22139, Box* ra_22178, Box* rb_22179, Value world_22127, double n3_23058, double i0_23061) { Globals& G = *now_; 
return ({ Value t38736 = ({ const Value t38724[] = {element(B14_22294->v, i_23073), element(Y_22293->v, i_23073), ({ const Value t38725[] = {element(RIM3_22297, i_23073), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38725, uint32_t(3)); })}; call(G.mix3_265, undefined, t38724, uint32_t(3)); }); add(t38736, Value(({ Value t38735 = ({ const Value t38726[] = {element(RIM3_22297, i_23073), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38726, uint32_t(3)); }); (num(t38735) * ({ Value t38734 = add(cap6_23070, Value(({ double t38732 = ({ Value t38727 = element(B14_22294->v, i_23073); (num(t38727) - num(element(Y_22293->v, i_23073))); }); (t38732 * num(({ Value t38731 = ({ const Value t38729 = ({ const Value t38728 = get(element(RG_22139->v, ra_22178->v), NM(1538), SITE(24646)); truthy(t38728) ? t38728 : get(element(RG_22139->v, rb_22179->v), NM(1538), SITE(24647)); }); truthy(t38729) ? t38729 : Value(0.16); }); add(t38731, Value((0.12 * num(({ const Value t38730[] = {get(world_22127, NM(492), SITE(24648)), Value((742.0 + n3_23058)), Value(((i0_23061 + i_23073) / 5.0))}; call(G.noise_269, undefined, t38730, uint32_t(3)); }))))); }))); }))); Jmin(num(t38734), ({ Value t38733 = element(B14_22294->v, i_23073); (num(t38733) - num(element(Y_22293->v, i_23073))); })); })); }))); });
}
// function 83714
Value w2363(const Call& c) { (void)c;   const Value FRONT5_22275 = c.fn->held_()[0]; const double mid6_23111 = num(c.fn->held_()[1]); Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23109 = c.fn->held_()[3]; Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_22127 = c.fn->held_()[6]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value q2_23140 = c[0]; 
return (truthy(({ const bool t38883 = less(q2_23140, Value(0.0), 3); !t38883 ? Value(t38883) : f2359(q2_23140, FRONT5_22275); })) ? f2362(q2_23140, mid6_23111, land2_22143, b_23109, PX_22161, PY_22162, world_22127, FRONT5_22275, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155) : null);
}
// function 83770
Value w2369(const Call& c) { (void)c;   const Value l_23130 = c.fn->held_()[0];  Value v2_23169 = c[0]; Value i_23170 = c[1]; 
return Value(({ double t38901 = (2.0 * num(v2_23169)); (t38901 - num(element(element(l_23130, 2.0), i_23170))); }));
}
// frost 82146
Value f2605(Value q2_24783, Value a2_24784, Box* snowy7_22215, Box* white2_22177) { Globals& G = *now_; if (missing(a2_24784)) a2_24784 = Value(1.0); 
return (truthy(snowy7_22215->v) ? ({ const Value t43226[] = {q2_24783, snowy7_22215->v, Value(((num(white2_22177->v) * 0.86) * num(a2_24784)))}; call(G.mixc3_2567, undefined, t43226, uint32_t(3)); }) : q2_24783);
}
Value w2605(const Call& c) { (void)c; Box* snowy7_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2605(c[0], c[1], snowy7_22215, white2_22177)); }
// get 82176
Value w2617(const Call& c) { (void)c;   Box* moves_24799 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24799->v = Value(true));
return time_22140->v;
}
// drawAhead 86802
Value f2716(Value c2_25304, Value box11_25305, Value world_25306, Value st6_25307) { Globals& G = *now_; 
const Value t43810 = box11_25305; needObject(t43810); Value x_25308 = get(t43810, NM(7), SITE(27693)); Value y_25309 = get(t43810, NM(8), SITE(27694)); Value w_25310 = get(t43810, NM(4), SITE(27695)); Value h4_25311 = get(t43810, NM(140), SITE(27696)); Value km_25312 = ({ const Value t43811 = get(st6_25307, NM(1625), SITE(27697)); truthy(t43811) ? t43811 : Value(20.0); }); double a2_25313 = ({ Value t43812 = get(st6_25307, NM(103), SITE(27698)); (num(t43812) - (num(km_25312) * 60.0)); }); Value b_25314 = ({ Value t43813 = get(st6_25307, NM(103), SITE(27699)); add(t43813, Value((num(km_25312) * 940.0))); }); double D11_25315 = Jround(({ double t43814 = (num(km_25312) * 1000.0); (t43814 / Jround((num(w_25310) / 3.0))); })); double R6_25316 = (std::ceil((G.CLIMB_2702 / D11_25315)) + 1.0); double i0_25317 = std::floor((a2_25313 / D11_25315)); double i1_25318 = std::ceil((num(b_25314) / D11_25315)); double N8_25319 = ((i1_25318 - i0_25317) + (2.0 * R6_25316)); Value H7_25320 = ({ const Value t43815 = world_25306; ({ const Value t43816[] = {Value(((i0_25317 - R6_25316) * D11_25315)), Value(((i1_25318 + R6_25316) * D11_25315)), Value(N8_25319)}; invoke(t43815, NM(683), SITE(27700), t43816, uint32_t(3)); }); });
Value l_25323 = listed({listed({Value(a2_25313), f2718(Value(a2_25313), D11_25315, H7_25320, i0_25317, R6_25316)})});
{ double i_25360 = (i0_25317 + 1.0);
for (; (i_25360 < i1_25318); (i_25360 = (i_25360 + 1.0))) {
(void)({ const Value t43818 = l_25323; ({ const Value t43819[] = {listed({Value((i_25360 * D11_25315)), f2717(i_25360, H7_25320, i0_25317, R6_25316)})}; invoke(t43818, NM(2), SITE(27701), t43819, uint32_t(1)); }); });
} }
(void)({ const Value t43820 = l_25323; ({ const Value t43821[] = {listed({b_25314, f2718(b_25314, D11_25315, H7_25320, i0_25317, R6_25316)})}; invoke(t43820, NM(2), SITE(27702), t43821, uint32_t(1)); }); });
Box* lo_25324 = box(Value(INFINITY)); Value hi_25325 = Value((-INFINITY));
for (Walk t43822(l_25323); t43822.next();) { Value q2_25361 = t43822.now();
{
if (({ Value t43823 = element(q2_25361, 1.0); less(t43823, lo_25324->v, 0); })) {
(void)(lo_25324->v = element(q2_25361, 1.0));
}
if (({ Value t43824 = element(q2_25361, 1.0); less(t43824, hi_25325, 1); })) {
(void)(hi_25325 = element(q2_25361, 1.0));
}
}
}
Value air_25326 = get(st6_25307, NM(756), SITE(27703)); Value soft9_25327 = (truthy(air_25326) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(27704))); double span7_25328 = Jmax(120.0, ({ Value t43825 = hi_25325; (num(t43825) - num(lo_25324->v)); })); double base11_25329 = (num(add(y_25309, h4_25311)) - 15.0);

(void)({ const Value t43826 = c2_25304; invoke(t43826, NM(35), SITE(27705), nullptr, uint32_t(0)); });
(void)({ const Value t43827 = c2_25304; invoke(t43827, NM(119), SITE(27706), nullptr, uint32_t(0)); });
(void)f2722(l_25323, c2_25304, x_25308, a2_25313, b_25314, w_25310, base11_25329, lo_25324, span7_25328, h4_25311, air_25326);
(void)({ const Value t43828 = c2_25304; ({ const Value t43829[] = {add(x_25308, w_25310), Value(base11_25329)}; invoke(t43828, NM(276), SITE(27707), t43829, uint32_t(2)); }); });
(void)({ const Value t43830 = c2_25304; ({ const Value t43831[] = {x_25308, Value(base11_25329)}; invoke(t43830, NM(276), SITE(27708), t43831, uint32_t(2)); }); });
(void)({ const Value t43832 = c2_25304; invoke(t43832, NM(277), SITE(27709), nullptr, uint32_t(0)); });
if (truthy(air_25326)) {
{
Value q2_25367 = ({ const Value t43833 = c2_25304; ({ const Value t43834[] = {x_25308, Value(0.0), add(x_25308, w_25310), Value(0.0)}; invoke(t43833, NM(301), SITE(27710), t43834, uint32_t(4)); }); });
for (Walk t43835(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t43835.next();) { const Value t43836 = listOf(t43835.now()); Value p_25368 = element(t43836, 0.0); Value a3_25369 = element(t43836, 1.0);
(void)({ const Value t43837 = q2_25367; ({ const Value t43838[] = {p_25368, glue({TX(21), a3_25369, TX(22)})}; invoke(t43837, NM(45), SITE(27711), t43838, uint32_t(2)); }); });
}
(void)({ const Value t43839 = q2_25367; set(c2_25304, NM(27), t43839, SITE(27712)); t43839; });
}
} else {
(void)({ const Value t43840 = TX(2069); set(c2_25304, NM(27), t43840, SITE(27713)); t43840; });
}
(void)({ const Value t43841 = c2_25304; invoke(t43841, NM(204), SITE(27714), nullptr, uint32_t(0)); });
if (truthy(air_25326)) {
{
(void)({ const Value t43842 = TX(2070); set(c2_25304, NM(37), t43842, SITE(27715)); t43842; });
(void)({ const double t43843 = 4.0; set(c2_25304, NM(25), Value(t43843), SITE(27716)); t43843; });
}
}
(void)({ const Value t43844 = c2_25304; invoke(t43844, NM(119), SITE(27717), nullptr, uint32_t(0)); });
(void)f2722(l_25323, c2_25304, x_25308, a2_25313, b_25314, w_25310, base11_25329, lo_25324, span7_25328, h4_25311, air_25326);
(void)({ const Value t43845 = (truthy(air_25326) ? soft9_25327 : get(G.C_30, NM(215), SITE(27718))); set(c2_25304, NM(289), t43845, SITE(27719)); t43845; });
(void)({ const double t43846 = 1.2; set(c2_25304, NM(290), Value(t43846), SITE(27720)); t43846; });
(void)({ const Value t43847 = c2_25304; invoke(t43847, NM(291), SITE(27721), nullptr, uint32_t(0)); });
(void)({ const Value t43848 = get(G.C_30, NM(1626), SITE(27722)); set(c2_25304, NM(27), t43848, SITE(27723)); t43848; });
(void)({ const Value t43849 = c2_25304; ({ const Value t43850[] = {x_25308, Value(base11_25329), w_25310, Value(1.0)}; invoke(t43849, NM(46), SITE(27724), t43850, uint32_t(4)); }); });
double per_25334 = ((num(b_25314) - a2_25313) / num(w_25310)); Value all6_25335 = ({ const Value t43851 = world_25306; ({ const Value t43852[] = {Value((a2_25313 - 9000.0)), add(b_25314, Value(6000.0))}; invoke(t43851, NM(100), SITE(27725), t43852, uint32_t(2)); }); }); Value lofty_25336 = ({ const Value t43854 = get(get(world_25306, NM(104), SITE(27726)), NM(854), SITE(27727)); !truthy(t43854) ? t43854 : ({ const Value t43853[] = {world_25306}; call(G.landOf_2679, undefined, t43853, uint32_t(1)); }); }); Value eye5_25337 = ({ const Value t43858 = ({ Value t43856; t43856 = ({ const Value t43857 = get(get(world_25306, NM(104), SITE(27728)), NM(1460), SITE(27729)); if (t43857.none()) goto L43855; get(t43857, NM(287), SITE(27730)); }); L43855: t43856; }); truthy(t43858) ? t43858 : get(G.CAM_2631, NM(287), SITE(27731)); }); Value marks5_25339 = Value(array());
for (Walk t43859(all6_25335); t43859.next();) { Value i_25371 = t43859.now();
{
Value K2_25372 = get(i_25371, NM(83), SITE(27732)); Value S_3_25373 = (equal(K2_25372, TX(616)) ? ({ const Value t43860[] = {get(get(world_25306, NM(104), SITE(27733)), NM(80), SITE(27734)), get((truthy(lofty_25336) ? ({ const Value t43861 = lofty_25336; ({ const Value t43862[] = {i_25371, eye5_25337}; invoke(t43861, NM(1618), SITE(27735), t43862, uint32_t(2)); }); }) : i_25371), NM(478), SITE(27736))}; call(G.sightOf_1118, undefined, t43860, uint32_t(2)); }) : null); double id_25374 = (std::fabs(Jmod((num(get(i_25371, NM(103), SITE(27737))) * 7.919), 1000.0)) / 1000.0); double long4_25375 = (truthy(get(i_25371, NM(101), SITE(27740))) ? ({ Value t43863 = get(i_25371, NM(101), SITE(27738)); (num(t43863) - num(get(i_25371, NM(103), SITE(27739)))); }) : 0.0); Value at__25376 = (equal(K2_25372, TX(61)) ? add(get(i_25371, NM(103), SITE(27741)), Value((long4_25375 / 2.0))) : get(i_25371, NM(103), SITE(27742)));
Value m3_25377 = (equal(K2_25372, TX(54)) ? listed({TX(54), Value(5.0), TX(2), Value(0.0)}) : (equal(K2_25372, TX(55)) ? listed({TX(55), Value(4.0), TX(2), Value(0.0)}) : (equal(K2_25372, TX(61)) ? listed({TX(61), Value(3.0), ((long4_25375 > 500.0) ? ({ const Value t43864 = get(i_25371, NM(91), SITE(27743)); truthy(t43864) ? t43864 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K2_25372, TX(623)) ? listed({TX(623), Value(2.0), TX(2071), Value(1.0)}) : (equal(K2_25372, TX(622)) ? listed({TX(2), Value(0.0), ({ Value t43865 = add(get(i_25371, NM(91), SITE(27744)), TX(67)); add(t43865, f2724(get(i_25371, NM(42), SITE(27745)), st6_25307)); }), Value(9.0)}) : (equal(K2_25372, TX(492)) ? listed({TX(2), Value(0.0), get(i_25371, NM(91), SITE(27746)), Value(7.0)}) : (truthy(({ const Value t43866 = S_3_25373; !truthy(t43866) ? t43866 : Value(!truthy(get(S_3_25373, NM(1628), SITE(27750)))); })) ? listed({get(S_3_25373, NM(1627), SITE(27747)), Value(1.0), (equal(get(S_3_25373, NM(91), SITE(27749)), TX(528)) ? TX(2) : get(S_3_25373, NM(91), SITE(27748))), Value(3.0)}) : null)))))));
if (truthy(m3_25377)) {
(void)({ const Value t43867 = marks5_25339; ({ const Value t43868[] = {made(SHAPE(500), {at__25376, Value(long4_25375), element(m3_25377, 0.0), add(element(m3_25377, 1.0), Value(id_25374)), element(m3_25377, 2.0), add(element(m3_25377, 3.0), Value(id_25374)), Value(0.0)})}; invoke(t43867, NM(2), SITE(27751), t43868, uint32_t(1)); }); });
}
}
}
(void)({ const Value t43870 = ({ const Value t43869[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43869, uint32_t(2)); }); set(c2_25304, NM(26), t43870, SITE(27752)); t43870; });
for (Walk t43871(marks5_25339); t43871.next();) { Value q2_25378 = t43871.now();
if (truthy(get(q2_25378, NM(91), SITE(27753)))) {
(void)({ const double t43874 = (num(get(({ const Value t43872 = c2_25304; ({ const Value t43873[] = {get(q2_25378, NM(91), SITE(27754))}; invoke(t43872, NM(28), SITE(27755), t43873, uint32_t(1)); }); }), NM(29), SITE(27756))) / 2.0); set(q2_25378, NM(997), Value(t43874), SITE(27757)); t43874; });
}
}
(void)({ const Value t43875 = marks5_25339; ({ const Value t43876[] = {Value(function(w2725, "", 2, {}, 2))}; invoke(t43875, NM(78), SITE(27758), t43876, uint32_t(1)); }); });
Value ax2_25340 = f2719(get(st6_25307, NM(103), SITE(27759)), x_25308, a2_25313, b_25314, w_25310); double ay2_25341 = f2720(({ const Value t43877 = world_25306; ({ const Value t43878[] = {get(st6_25307, NM(103), SITE(27760))}; invoke(t43877, NM(42), SITE(27761), t43878, uint32_t(1)); }); }), base11_25329, lo_25324, span7_25328, h4_25311, air_25326); Value below5_25342 = Value(array());
double own9_25345 = (num(f2719(get(st6_25307, NM(103), SITE(27762)), x_25308, a2_25313, b_25314, w_25310)) - num(x_25308)); double past_25346 = 300.0; Value told5_25347 = ((equal(get(G.NAMES5_2703, NM(500), SITE(27766)), world_25306) && (std::fabs(((num(get(G.NAMES5_2703, NM(1629), SITE(27767))) / per_25334) - 1.0)) < 0.01)) ? G.NAMES5_2703 : ({ const Value t43879 = global(NM(50), SITE(27763)); ({ const Value t43880[] = {G.NAMES5_2703, made(SHAPE(501), {world_25306, Value(per_25334), construct(global(NM(679), SITE(27764)), nullptr, uint32_t(0))})}; invoke(t43879, NM(55), SITE(27765), t43880, uint32_t(2)); }); })); Value T6_25348 = get(told5_25347, NM(302), SITE(27768));
if (less(get(T6_25348, NM(111), SITE(27769)), Value(400.0), 1)) {
{
for (Walk t43881(({ Arr* t43882 = array(1); spread(t43882, ({ const Value t43883 = T6_25348; invoke(t43883, NM(112), SITE(27770), nullptr, uint32_t(0)); })); Value{t43882}; })); t43881.next();) { Value k_25387 = t43881.now();
if (less(k_25387, Value(((a2_25313 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t43884 = T6_25348; ({ const Value t43885[] = {k_25387}; invoke(t43884, NM(115), SITE(27771), t43885, uint32_t(1)); }); });
}
}
}
}
Value named_25350 = ({ const Value t43886 = marks5_25339; ({ const Value t43887[] = {Value(function(w2730, "", 1, {}, 2))}; invoke(t43886, NM(70), SITE(27772), t43887, uint32_t(1)); }); });
for (Walk t43888(named_25350); t43888.next();) { Value q2_25392 = t43888.now();
(void)({ const Value t43891 = ({ const Value t43889 = T6_25348; ({ const Value t43890[] = {Value(f2731(q2_25392))}; invoke(t43889, NM(75), SITE(27773), t43890, uint32_t(1)); }); }); set(q2_25392, NM(174), t43891, SITE(27774)); t43891; });
}
for (Walk t43892(named_25350); t43892.next();) { Value q2_25393 = t43892.now();
if (!truthy(get(q2_25393, NM(174), SITE(27775)))) {
(void)({ const Value t43893 = T6_25348; ({ const Value t43894[] = {Value(f2731(q2_25393)), ({ const Value t43897 = made(SHAPE(502), {({ const Value t43895 = named_25350; ({ const Value t43896[] = {Value(function(w2732, "", 1, {q2_25393, Value(own9_25345), Value(past_25346), Value(per_25334)}, 2))}; invoke(t43895, NM(597), SITE(27776), t43896, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_25393, NM(174), t43897, SITE(27777)); t43897; })}; invoke(t43893, NM(76), SITE(27778), t43894, uint32_t(2)); }); });
}
}
for (Walk t43898(named_25350); t43898.next();) { Value q2_25395 = t43898.now();
if (truthy(({ const bool t43902 = (!truthy(get(get(q2_25395, NM(174), SITE(27779)), NM(220), SITE(27780))) && (({ Value t43899 = get(q2_25395, NM(103), SITE(27781)); (num(t43899) - num(get(st6_25307, NM(103), SITE(27782)))); }) > (past_25346 * 3.0))); !t43902 ? Value(t43902) : ({ const Value t43900 = named_25350; ({ const Value t43901[] = {Value(function(w2733, "", 1, {q2_25395, st6_25307, Value(past_25346), Value(own9_25345), Value(per_25334)}, 2))}; invoke(t43900, NM(597), SITE(27783), t43901, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t43903 = true; set(get(q2_25395, NM(174), SITE(27784)), NM(220), Value(t43903), SITE(27785)); t43903; });
(void)({ Value t43905 = get(q2_25395, NM(174), SITE(27787)); ({ const Value t43904 = get(st6_25307, NM(103), SITE(27786)); set(t43905, NM(123), t43904, SITE(27788)); t43904; }); });
}
}
}
Value stops2_25352 = ({ const Value t43906 = marks5_25339; ({ const Value t43907[] = {Value(function(w2734, "", 1, {}, 2))}; invoke(t43906, NM(70), SITE(27789), t43907, uint32_t(1)); }); });
for (Walk t43908(marks5_25339); t43908.next();) { Value q2_25398 = t43908.now();
(void)({ const double t43909 = 0.0; set(q2_25398, NM(1630), Value(t43909), SITE(27790)); t43909; });
}
(void)({ const Value t43910 = stops2_25352; ({ const Value t43911[] = {Value(function(w2735, "", 2, {stops2_25352, Value(per_25334)}, 2))}; invoke(t43910, NM(21), SITE(27791), t43911, uint32_t(1)); }); });
for (Walk t43912(all6_25335); t43912.next();) { Value i_25403 = t43912.now();
{
if ((!equal(get(i_25403, NM(83), SITE(27792)), TX(61)) && !equal(get(i_25403, NM(83), SITE(27793)), TX(495)))) {
continue;
}
Value p_25404 = f2719(get(i_25403, NM(103), SITE(27794)), x_25308, a2_25313, b_25314, w_25310); Value e_25405 = f2719(get(i_25403, NM(101), SITE(27795)), x_25308, a2_25313, b_25314, w_25310);
if ((less(p_25404, add(x_25308, w_25310), 1) || less(e_25405, x_25308, 0))) {
continue;
}
bool t_25406 = equal(get(i_25403, NM(83), SITE(27796)), TX(61));
(void)({ const Value t43913 = (t_25406 ? get(G.C_30, NM(635), SITE(27797)) : get(G.C_30, NM(39), SITE(27798))); set(c2_25304, NM(289), t43913, SITE(27799)); t43913; });
(void)({ const double t43914 = (t_25406 ? 2.4 : 1.4); set(c2_25304, NM(290), Value(t43914), SITE(27800)); t43914; });
double s0_25407 = Jmax(num(get(i_25403, NM(103), SITE(27801))), a2_25313); double s1_25408 = Jmin(num(get(i_25403, NM(101), SITE(27802))), num(b_25314));
(void)({ const Value t43915 = c2_25304; invoke(t43915, NM(119), SITE(27803), nullptr, uint32_t(0)); });
(void)({ const Value t43916 = c2_25304; ({ const Value t43917[] = {f2719(Value(s0_25407), x_25308, a2_25313, b_25314, w_25310), Value(f2720(f2718(Value(s0_25407), D11_25315, H7_25320, i0_25317, R6_25316), base11_25329, lo_25324, span7_25328, h4_25311, air_25326))}; invoke(t43916, NM(326), SITE(27804), t43917, uint32_t(2)); }); });
for (Walk t43918(l_25323); t43918.next();) { Value m3_25409 = t43918.now();
if ((less(element(m3_25409, 0.0), Value(s0_25407), 1) && less(element(m3_25409, 0.0), Value(s1_25408), 0))) {
(void)({ const Value t43919 = c2_25304; ({ const Value t43920[] = {f2719(element(m3_25409, 0.0), x_25308, a2_25313, b_25314, w_25310), Value(f2720(element(m3_25409, 1.0), base11_25329, lo_25324, span7_25328, h4_25311, air_25326))}; invoke(t43919, NM(276), SITE(27805), t43920, uint32_t(2)); }); });
}
}
(void)({ const Value t43921 = c2_25304; ({ const Value t43922[] = {Value(({ Value t43924 = add(x_25308, w_25310); Jmin(num(t43924), ({ Value t43923 = add(f2719(Value(s0_25407), x_25308, a2_25313, b_25314, w_25310), Value(2.0)); Jmax(num(t43923), num(f2719(Value(s1_25408), x_25308, a2_25313, b_25314, w_25310))); })); })), Value(f2720(f2718(Value(s1_25408), D11_25315, H7_25320, i0_25317, R6_25316), base11_25329, lo_25324, span7_25328, h4_25311, air_25326))}; invoke(t43921, NM(276), SITE(27806), t43922, uint32_t(2)); }); });
(void)({ const Value t43925 = c2_25304; invoke(t43925, NM(291), SITE(27807), nullptr, uint32_t(0)); });
}
}
Value signs_25353 = ({ const Value t43928 = ({ const Value t43926 = marks5_25339; ({ const Value t43927[] = {Value(function(w2736, "", 1, {marks5_25339, Value(per_25334)}, 2))}; invoke(t43926, NM(70), SITE(27808), t43927, uint32_t(1)); }); }); ({ const Value t43929[] = {Value(function(w2737, "", 1, {x_25308, Value(a2_25313), b_25314, w_25310}, 2))}; invoke(t43928, NM(16), SITE(27809), t43929, uint32_t(1)); }); });
(void)({ const Value t43930 = TX(11); set(c2_25304, NM(31), t43930, SITE(27810)); t43930; });
for (Walk t43931(marks5_25339); t43931.next();) { Value q2_25412 = t43931.now();
{
Value p_25413 = f2719(get(q2_25412, NM(103), SITE(27811)), x_25308, a2_25313, b_25314, w_25310);
if ((less(p_25413, Value((num(x_25308) - 8.0)), 0) || less(p_25413, add(add(x_25308, w_25310), Value(8.0)), 1))) {
continue;
}
double py2_25414 = f2720(({ const Value t43932 = world_25306; ({ const Value t43933[] = {get(q2_25412, NM(103), SITE(27812))}; invoke(t43932, NM(42), SITE(27813), t43933, uint32_t(1)); }); }), base11_25329, lo_25324, span7_25328, h4_25311, air_25326); double gone2_25415 = (({ Value t43935 = ({ Value t43934 = get(q2_25412, NM(103), SITE(27814)); add(t43934, Value((num(get(q2_25412, NM(282), SITE(27815))) / 2.0))); }); less(t43935, get(st6_25307, NM(103), SITE(27816)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t43936 = get(q2_25412, NM(1627), SITE(27817)); !truthy(t43936) ? t43936 : Value(f2726(q2_25412, marks5_25339, per_25334)); }))) {
{
(void)({ const Value t43937 = c2_25304; invoke(t43937, NM(35), SITE(27818), nullptr, uint32_t(0)); });
(void)({ const Value t43938 = c2_25304; ({ const Value t43939[] = {get(q2_25412, NM(1630), SITE(27819)), Value(0.0)}; invoke(t43938, NM(187), SITE(27820), t43939, uint32_t(2)); }); });
(void)({ const double t43942 = ({ double t43941 = (num(f2721(p_25413, x_25308, w_25310)) * gone2_25415); (t43941 * num(({ double t43940 = (num(add(p_25413, get(q2_25412, NM(1630), SITE(27821)))) - 6.0); f2728(t43940, (py2_25414 - 14.0), add(add(p_25413, get(q2_25412, NM(1630), SITE(27822))), Value(6.0)), (py2_25414 - 1.0), ax2_25340, ay2_25341); }))); }); set(c2_25304, NM(30), Value(t43942), SITE(27823)); t43942; });
if ((equal(get(q2_25412, NM(1627), SITE(27824)), TX(54)) || equal(get(q2_25412, NM(1627), SITE(27825)), TX(55)))) {
{
(void)({ const Value t43943 = get(G.C_30, NM(1114), SITE(27826)); set(c2_25304, NM(27), t43943, SITE(27827)); t43943; });
(void)({ const Value t43944 = c2_25304; invoke(t43944, NM(119), SITE(27828), nullptr, uint32_t(0)); });
(void)({ const Value t43945 = c2_25304; ({ const Value t43946[] = {Value((num(p_25413) - 5.0)), Value((py2_25414 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t43945, NM(1631), SITE(27829), t43946, uint32_t(5)); }); });
(void)({ const Value t43947 = c2_25304; invoke(t43947, NM(204), SITE(27830), nullptr, uint32_t(0)); });
if (equal(get(q2_25412, NM(1627), SITE(27831)), TX(55))) {
{
(void)({ const Value t43948 = TX(200); set(c2_25304, NM(27), t43948, SITE(27832)); t43948; });
(void)({ const Value t43950 = ({ const Value t43949[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t43949, uint32_t(2)); }); set(c2_25304, NM(26), t43950, SITE(27833)); t43950; });
(void)({ const Value t43951 = c2_25304; ({ const Value t43952[] = {TX(304), p_25413, Value((py2_25414 - 4.2))}; invoke(t43951, NM(33), SITE(27834), t43952, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t43953 = TX(200); set(c2_25304, NM(27), t43953, SITE(27835)); t43953; });
(void)({ const Value t43954 = c2_25304; ({ const Value t43955[] = {Value((num(p_25413) - 2.8)), Value((py2_25414 - 11.0)), Value(4.0), Value(7.0)}; invoke(t43954, NM(46), SITE(27836), t43955, uint32_t(4)); }); });
(void)({ const Value t43956 = get(G.C_30, NM(1114), SITE(27837)); set(c2_25304, NM(27), t43956, SITE(27838)); t43956; });
(void)({ const Value t43957 = c2_25304; ({ const Value t43958[] = {Value((num(p_25413) - 1.8)), Value((py2_25414 - 10.0)), Value(2.0), Value(2.0)}; invoke(t43957, NM(46), SITE(27839), t43958, uint32_t(4)); }); });
(void)({ const Value t43959 = TX(200); set(c2_25304, NM(289), t43959, SITE(27840)); t43959; });
(void)({ const double t43960 = 1.0; set(c2_25304, NM(290), Value(t43960), SITE(27841)); t43960; });
(void)({ const Value t43961 = c2_25304; invoke(t43961, NM(119), SITE(27842), nullptr, uint32_t(0)); });
(void)({ const Value t43962 = c2_25304; ({ const Value t43963[] = {add(p_25413, Value(1.4)), Value((py2_25414 - 6.0))}; invoke(t43962, NM(326), SITE(27843), t43963, uint32_t(2)); }); });
(void)({ const Value t43964 = c2_25304; ({ const Value t43965[] = {add(p_25413, Value(3.2)), Value((py2_25414 - 6.0))}; invoke(t43964, NM(276), SITE(27844), t43965, uint32_t(2)); }); });
(void)({ const Value t43966 = c2_25304; ({ const Value t43967[] = {add(p_25413, Value(3.2)), Value((py2_25414 - 9.4))}; invoke(t43966, NM(276), SITE(27845), t43967, uint32_t(2)); }); });
(void)({ const Value t43968 = c2_25304; invoke(t43968, NM(291), SITE(27846), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t43970 = ({ const Value t43969[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t43969, uint32_t(2)); }); set(c2_25304, NM(26), t43970, SITE(27847)); t43970; });
(void)({ Value t43971 = get(q2_25412, NM(1627), SITE(27848)); f427(c2_25304, t43971, p_25413, (py2_25414 - 2.5), (equal(get(q2_25412, NM(1627), SITE(27850)), TX(527)) ? get(G.C_30, NM(32), SITE(27849)) : soft9_25327), TX(2069)); });
}
}
(void)({ const Value t43972 = c2_25304; invoke(t43972, NM(40), SITE(27851), nullptr, uint32_t(0)); });
}
}
double seen4_25416 = (truthy(({ const Value t43981 = get(q2_25412, NM(91), SITE(27858)); !truthy(t43981) ? t43981 : get(get(q2_25412, NM(174), SITE(27859)), NM(220), SITE(27860)); })) ? ({ double t43980 = ({ Value t43977 = ({ const Value t43973[] = {Value((({ double t43974 = (num(add(x_25308, w_25310)) - num(p_25413)); (t43974 - num(get(q2_25412, NM(997), SITE(27852)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43973, uint32_t(3)); }); (num(t43977) * num(({ const Value t43975[] = {Value((1.0 - (({ Value t43976 = get(st6_25307, NM(103), SITE(27853)); (num(t43976) - num(get(q2_25412, NM(103), SITE(27854)))); }) / past_25346))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43975, uint32_t(3)); }))); }); (t43980 * num(({ const Value t43978[] = {Value((({ Value t43979 = get(st6_25307, NM(103), SITE(27855)); (num(t43979) - num(get(get(q2_25412, NM(174), SITE(27856)), NM(123), SITE(27857)))); }) / past_25346)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43978, uint32_t(3)); }))); }) : 0.0);
if ((seen4_25416 > 0.01)) {
{
(void)({ const double t43982 = seen4_25416; set(c2_25304, NM(30), Value(t43982), SITE(27861)); t43982; });
(void)({ const Value t43984 = (truthy(({ const Value t43983 = air_25326; truthy(t43983) ? t43983 : Value(less(get(q2_25412, NM(126), SITE(27863)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(27862)) : soft9_25327); set(c2_25304, NM(27), t43984, SITE(27864)); t43984; });
(void)({ const Value t43986 = ({ const Value t43985[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43985, uint32_t(2)); }); set(c2_25304, NM(26), t43986, SITE(27865)); t43986; });
double mid6_25417 = Jmax(num(p_25413), num(add(x_25308, get(q2_25412, NM(997), SITE(27866)))));
if (truthy(air_25326)) {
{
(void)({ const Value t43987 = below5_25342; ({ const Value t43988[] = {listed({Value(mid6_25417), get(q2_25412, NM(997), SITE(27867))})}; invoke(t43987, NM(2), SITE(27868), t43988, uint32_t(1)); }); });
(void)({ const Value t43989 = c2_25304; ({ const Value t43990[] = {get(q2_25412, NM(91), SITE(27869)), Value(mid6_25417), Value((base11_25329 + 14.0))}; invoke(t43989, NM(33), SITE(27870), t43990, uint32_t(3)); }); });
}
}
(void)({ const Value t43991[] = {c2_25304, get(q2_25412, NM(91), SITE(27871)), Value(mid6_25417), (truthy(air_25326) ? Value((base11_25329 + 14.0)) : add(y_25309, Value(10.0))), Value(2.0)}; call(G.ink_55, undefined, t43991, uint32_t(5)); });
if (((!truthy(air_25326) && !truthy(get(q2_25412, NM(1627), SITE(27872)))) && ((py2_25414 - num(y_25309)) > 20.0))) {
{
(void)({ const Value t43992 = get(G.C_30, NM(1626), SITE(27873)); set(c2_25304, NM(27), t43992, SITE(27874)); t43992; });
(void)({ const Value t43993 = c2_25304; ({ const Value t43994[] = {p_25413, add(y_25309, Value(14.0)), Value(1.0), Value(((py2_25414 - num(y_25309)) - 17.0))}; invoke(t43993, NM(46), SITE(27875), t43994, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t43995 = 1.0; set(c2_25304, NM(30), Value(t43995), SITE(27876)); t43995; });
}
}
double mile2_25354 = (equal(get(st6_25307, NM(1082), SITE(27877)), TX(1106)) ? 1609.344 : 1000.0);
(void)({ const Value t43997 = ({ const Value t43996[] = {Value(11.0)}; call(G.F_31, undefined, t43996, uint32_t(1)); }); set(c2_25304, NM(26), t43997, SITE(27878)); t43997; });
(void)({ const Value t43998 = TX(11); set(c2_25304, NM(31), t43998, SITE(27879)); t43998; });
{ double q2_25418 = 0.0;
for (; ({ double t44000 = (q2_25418 * mile2_25354); (t44000 < (num(b_25314) - num(get(st6_25307, NM(103), SITE(27880))))); }); (q2_25418 = (q2_25418 + 1.0))) {
{
Value p_25419 = f2719(({ Value t44001 = get(st6_25307, NM(103), SITE(27881)); add(t44001, Value((q2_25418 * mile2_25354))); }), x_25308, a2_25313, b_25314, w_25310); bool big4_25420 = (Jmod(q2_25418, 5.0) == 0.0);
(void)({ const Value t44002 = (truthy(air_25326) ? soft9_25327 : (big4_25420 ? get(G.C_30, NM(215), SITE(27882)) : get(G.C_30, NM(1626), SITE(27883)))); set(c2_25304, NM(27), t44002, SITE(27884)); t44002; });
(void)({ const Value t44003 = c2_25304; ({ const Value t44004[] = {p_25419, Value(base11_25329), Value(1.0), Value((big4_25420 ? 5.0 : 3.0))}; invoke(t44003, NM(46), SITE(27885), t44004, uint32_t(4)); }); });
if (truthy(({ const Value t44006 = ({ const bool t44005 = big4_25420; !t44005 ? Value(t44005) : Value(q2_25418); }); !truthy(t44006) ? t44006 : Value(less(p_25419, Value((num(add(x_25308, w_25310)) - 14.0)), 0)); }))) {
{
Value say6_25421 = ({ double t44007 = q2_25418; add(Value(t44007), ((q2_25418 == 5.0) ? (equal(get(st6_25307, NM(1082), SITE(27886)), TX(1106)) ? TX(2035) : TX(2036)) : TX(2))); }); double half6_25422 = (num(get(({ const Value t44008 = c2_25304; ({ const Value t44009[] = {say6_25421}; invoke(t44008, NM(28), SITE(27887), t44009, uint32_t(1)); }); }), NM(29), SITE(27888))) / 2.0);
(void)({ const Value t44012 = ({ const Value t44010 = below5_25342; ({ const Value t44011[] = {Value(function(w2738, "", 2, {p_25419, Value(half6_25422), air_25326}, 2)), Value(1.0)}; invoke(t44010, NM(132), SITE(27889), t44011, uint32_t(2)); }); }); set(c2_25304, NM(30), t44012, SITE(27890)); t44012; });
if (less(get(c2_25304, NM(30), SITE(27891)), Value(0.01), 1)) {
{
if (truthy(air_25326)) {
{
(void)({ const Value t44013 = get(G.C_30, NM(39), SITE(27892)); set(c2_25304, NM(27), t44013, SITE(27893)); t44013; });
(void)({ const Value t44014 = c2_25304; ({ const Value t44015[] = {say6_25421, p_25419, Value((base11_25329 + 14.0))}; invoke(t44014, NM(33), SITE(27894), t44015, uint32_t(3)); }); });
}
}
(void)({ const Value t44016[] = {c2_25304, say6_25421, p_25419, Value((base11_25329 + 14.0)), Value(3.0)}; call(G.ink_55, undefined, t44016, uint32_t(5)); });
}
}
(void)({ const double t44017 = 1.0; set(c2_25304, NM(30), Value(t44017), SITE(27895)); t44017; });
}
}
}
} }
(void)({ const Value t44019 = ({ const Value t44018[] = {Value(11.0)}; call(G.F_31, undefined, t44018, uint32_t(1)); }); set(c2_25304, NM(26), t44019, SITE(27896)); t44019; });
(void)({ const Value t44020 = get(G.C_30, NM(32), SITE(27897)); set(c2_25304, NM(27), t44020, SITE(27898)); t44020; });

{ double i_25426 = i0_25317;
for (; (i_25426 <= i1_25318); (i_25426 = (i_25426 + 1.0))) {
{
double g_25427 = f2739(i_25426, D11_25315, H7_25320, i0_25317, R6_25316); Value p_25428 = f2719(Value((i_25426 * D11_25315)), x_25308, a2_25313, b_25314, w_25310);
if ((((g_25427 <= 0.035) || less(p_25428, x_25308, 0)) || less(p_25428, add(x_25308, w_25310), 1))) {
continue;
}
bool top3_25429 = true;
{ double k_25430 = 1.0;
for (; ((k_25430 < R6_25316) && top3_25429); (k_25430 = (k_25430 + 1.0))) {
(void)(top3_25429 = ((g_25427 > f2739(({ double t44023 = i_25426; (t44023 - k_25430); }), D11_25315, H7_25320, i0_25317, R6_25316)) && (g_25427 >= f2739(({ double t44024 = i_25426; (t44024 + k_25430); }), D11_25315, H7_25320, i0_25317, R6_25316))));
} }
if (top3_25429) {
{
Value say6_25431 = add(({ const Value t44025 = Value((g_25427 * 100.0)); ({ const Value t44026[] = {Value(0.0)}; invoke(t44025, NM(437), SITE(27899), t44026, uint32_t(1)); }); }), TX(2072)); double ly2_25432 = Jmin((base11_25329 - 4.0), (f2720(f2717(i_25426, H7_25320, i0_25317, R6_25316), base11_25329, lo_25324, span7_25328, h4_25311, air_25326) + 13.0)); double half6_25433 = ({ double t44029 = (num(get(({ const Value t44027 = c2_25304; ({ const Value t44028[] = {say6_25431}; invoke(t44027, NM(28), SITE(27900), t44028, uint32_t(1)); }); }), NM(29), SITE(27901))) / 2.0); (t44029 + (truthy(air_25326) ? 5.0 : 0.0)); }); Value m3_25435 = (!truthy(f2740(add(p_25428, Value(12.0)), signs_25353, half6_25433)) ? add(p_25428, Value(12.0)) : Value((!truthy(f2740(Value((num(p_25428) - 12.0)), signs_25353, half6_25433)) ? (num(p_25428) - 12.0) : 0.0)));
if (((!truthy(m3_25435) || less(Value((num(m3_25435) - half6_25433)), x_25308, 0)) || ({ Value t44030 = add(m3_25435, Value(half6_25433)); less(t44030, add(x_25308, w_25310), 1); }))) {
continue;
}
(void)({ const double t44039 = ({ double t44038 = ({ double t44036 = ({ Value t44033 = f2721(p_25428, x_25308, w_25310); Value t44034 = ({ const Value t44031[] = {Value((((num(add(x_25308, w_25310)) - num(m3_25435)) - half6_25433) / 5.0))}; call(G.clamp4_264, undefined, t44031, uint32_t(1)); }); Jmin(Jmin(num(t44033), num(t44034)), num(({ const Value t44032[] = {Value((((num(m3_25435) - half6_25433) - num(x_25308)) / 5.0))}; call(G.clamp4_264, undefined, t44032, uint32_t(1)); }))); }); (t44036 * (({ double t44035 = (i_25426 * D11_25315); less(Value(t44035), get(st6_25307, NM(103), SITE(27902)), 0); }) ? 0.5 : 1.0)); }); (t44038 * num(({ double t44037 = (num(m3_25435) - half6_25433); f2728(t44037, (ly2_25432 - 9.0), add(m3_25435, Value(half6_25433)), (ly2_25432 + 1.0), ax2_25340, ay2_25341); }))); }); set(c2_25304, NM(30), Value(t44039), SITE(27903)); t44039; });
if (less(get(c2_25304, NM(30), SITE(27904)), Value(0.01), 1)) {
{
if (truthy(air_25326)) {
{
double L__25438 = (num(m3_25435) - half6_25433);
(void)({ const Value t44040 = get(G.C_30, NM(32), SITE(27905)); set(c2_25304, NM(27), t44040, SITE(27906)); t44040; });
(void)({ const Value t44041 = c2_25304; invoke(t44041, NM(119), SITE(27907), nullptr, uint32_t(0)); });
(void)({ const Value t44042 = c2_25304; ({ const Value t44043[] = {Value(L__25438), Value(ly2_25432)}; invoke(t44042, NM(326), SITE(27908), t44043, uint32_t(2)); }); });
(void)({ const Value t44044 = c2_25304; ({ const Value t44045[] = {Value((L__25438 + 8.0)), Value(ly2_25432)}; invoke(t44044, NM(276), SITE(27909), t44045, uint32_t(2)); }); });
(void)({ const Value t44046 = c2_25304; ({ const Value t44047[] = {Value((L__25438 + 8.0)), Value((ly2_25432 - 7.0))}; invoke(t44046, NM(276), SITE(27910), t44047, uint32_t(2)); }); });
(void)({ const Value t44048 = c2_25304; invoke(t44048, NM(277), SITE(27911), nullptr, uint32_t(0)); });
(void)({ const Value t44049 = c2_25304; invoke(t44049, NM(204), SITE(27912), nullptr, uint32_t(0)); });
(void)({ const Value t44050 = get(G.C_30, NM(39), SITE(27913)); set(c2_25304, NM(27), t44050, SITE(27914)); t44050; });
(void)({ const Value t44051[] = {c2_25304, say6_25431, add(m3_25435, Value(5.0)), Value(ly2_25432), Value(2.0)}; call(G.ink_55, undefined, t44051, uint32_t(5)); });
}
} else {
(void)({ const Value t44052 = c2_25304; ({ const Value t44053[] = {say6_25431, m3_25435, Value(ly2_25432)}; invoke(t44052, NM(33), SITE(27915), t44053, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t44054 = 1.0; set(c2_25304, NM(30), Value(t44054), SITE(27916)); t44054; });
(void)({ const Value t44055 = get(G.C_30, NM(1632), SITE(27917)); set(c2_25304, NM(27), t44055, SITE(27918)); t44055; });
(void)({ const Value t44056 = c2_25304; invoke(t44056, NM(119), SITE(27919), nullptr, uint32_t(0)); });
(void)({ const Value t44057 = c2_25304; ({ const Value t44058[] = {ax2_25340, Value((ay2_25341 - 1.0))}; invoke(t44057, NM(326), SITE(27920), t44058, uint32_t(2)); }); });
(void)({ const Value t44059 = c2_25304; ({ const Value t44060[] = {Value((num(ax2_25340) - 4.0)), Value((ay2_25341 - 8.0))}; invoke(t44059, NM(276), SITE(27921), t44060, uint32_t(2)); }); });
(void)({ const Value t44061 = c2_25304; ({ const Value t44062[] = {add(ax2_25340, Value(4.0)), Value((ay2_25341 - 8.0))}; invoke(t44061, NM(276), SITE(27922), t44062, uint32_t(2)); }); });
(void)({ const Value t44063 = c2_25304; invoke(t44063, NM(204), SITE(27923), nullptr, uint32_t(0)); });
(void)({ const Value t44064 = c2_25304; invoke(t44064, NM(40), SITE(27924), nullptr, uint32_t(0)); });
return undefined;
}
// dim15 89808
Value f2777(Value v_25626, Value K2_25614, Value L5_25621) { 
return ({ const Value t44568 = K2_25614; ({ const Value t44569[] = {({ const Value t44570 = K2_25614; ({ const Value t44571[] = {({ const Value t44572 = K2_25614; ({ const Value t44573[] = {({ const Value t44574 = L5_25621; ({ const Value t44575[] = {v_25626}; invoke(t44574, NM(193), SITE(28270), t44575, uint32_t(1)); }); }), get(L5_25621, NM(104), SITE(28271)), Value(0.1)}; invoke(t44572, NM(556), SITE(28272), t44573, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L5_25621, NM(65), SITE(28273)))))}; invoke(t44570, NM(556), SITE(28274), t44571, uint32_t(3)); }); })}; invoke(t44568, NM(555), SITE(28275), t44569, uint32_t(1)); }); });
}
Value w2777(const Call& c) { (void)c; const Value K2_25614 = c.fn->held_()[0]; const Value L5_25621 = c.fn->held_()[1]; return Value(f2777(c[0], K2_25614, L5_25621)); }
// function 90420
Value w2821(const Call& c) { (void)c;   const Value c2_25882 = c.fn->held_()[0];  Value p_25907 = c[0]; Value i_25908 = c[1]; 
return ({ const Value t45132 = c2_25882; const Value t45133 = element(t45132, (truthy(i_25908) ? TX(257) : TX(258))); ({ const Value t45134[] = {element(p_25907, 0.0), element(p_25907, 1.0)}; call(t45133, t45132, t45134, uint32_t(2)); }); });
}
// function 92432
Value w2908(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26510 = c.fn->held_()[0]; const Value L5_26506 = c.fn->held_()[1]; const Value d_26507 = c.fn->held_()[2];  Value K4_26538 = c[0]; Value P16_26539 = c[1]; 
{ double e_26540 = 0.0;
for (; (e_26540 < 5.0); (e_26540 = (e_26540 + 1.0))) {
{
Value lamp8_26541 = ({ const Value t46499[] = {K4_26538, Value(double(i32(num(add(i_26510, Value(e_26540)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2924, undefined, t46499, uint32_t(3)); }); double a2_26542 = (3.0 + (e_26540 * 4.0)); double h4_26543 = ({ double t46501 = (2.6 + (1.1 * std::sin(({ double t46500 = (num(get(K4_26538, NM(502), SITE(29412))) * 0.9); (t46500 + (e_26540 * 1.3)); })))); (t46501 * (0.6 + (0.4 * Jmod(e_26540, 2.0)))); }); double g_26544 = 5.0; Value w_26545 = Value(array());
{ double q2_26546 = 0.0;
for (; (q2_26546 <= g_26544); (q2_26546 = (q2_26546 + 1.0))) {
{
double u_26547 = (((q2_26546 / g_26544) * 2.0) - 1.0);
(void)({ const Value t46503 = w_26545; ({ const Value t46504[] = {listed({Value((a2_26542 + (u_26547 * 0.7))), Value((0.9 + (h4_26543 * (1.0 - (u_26547 * u_26547)))))})}; invoke(t46503, NM(2), SITE(29413), t46504, uint32_t(1)); }); });
}
} }
(void)({ const Value t46505 = P16_26539; ({ const Value t46506[] = {listed({w_26545, ({ const Value t46507 = w_26545; ({ const Value t46508[] = {Value(function(w2909, "", 1, {Value(a2_26542)}, 2))}; invoke(t46507, NM(16), SITE(29414), t46508, uint32_t(1)); }); })}), ({ const Value t46509 = K4_26538; ({ const Value t46510[] = {({ const Value t46511 = K4_26538; ({ const Value t46512[] = {({ const Value t46513 = K4_26538; ({ const Value t46514[] = {get(L5_26506, NM(104), SITE(29415)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L5_26506, NM(576), SITE(29416))))))}; invoke(t46513, NM(556), SITE(29417), t46514, uint32_t(3)); }); }), ({ const Value t46515 = K4_26538; ({ const Value t46516[] = {lamp8_26541, G.WHITE3_1156, Value(0.16)}; invoke(t46515, NM(556), SITE(29418), t46516, uint32_t(3)); }); }), Value((0.86 * num(d_26507)))}; invoke(t46511, NM(556), SITE(29419), t46512, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_26507))))}; invoke(t46509, NM(555), SITE(29420), t46510, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_26539, NM(302), SITE(29421))))))}; invoke(t46505, NM(210), SITE(29422), t46506, uint32_t(3)); }); });
if (less(d_26507, Value(0.02), 1)) {
(void)({ const Value t46517 = P16_26539; ({ const Value t46518[] = {Value(a2_26542), Value(1.2), Value(3.4), lamp8_26541, Value(0.3)}; invoke(t46517, NM(572), SITE(29423), t46518, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// Q6 98774
Value f3012(Value a2_27279, Value K2_27269, Value X_27270, Value z_27271) { Globals& G = *now_; 
return ({ const Value t48084[] = {K2_27269, add(X_27270, a2_27279), z_27271}; call(G.spot_3103, undefined, t48084, uint32_t(3)); });
}
Value w3012(const Call& c) { (void)c; const Value K2_27269 = c.fn->held_()[0]; const Value X_27270 = c.fn->held_()[1]; const Value z_27271 = c.fn->held_()[2]; return Value(f3012(c[0], K2_27269, X_27270, z_27271)); }
// paint_ 99843
Value f3052(Value a3_27558, Value b_27559, Value dX_27534, Value c2_27536, Value X0_27533, Value M7_27532, Value PX_27540, Value A3_27530, Value K2_27529, Value css12_27537, Value mixc18_27538, Value base11_27545, Value L5_27539, Value sd_27547, Value PY_27541, Value world_27542) { Globals& G = *now_; 
double n3_27560 = Jmax(2.0, std::ceil(((num(b_27559) - num(a3_27558)) / num(dX_27534))));
(void)({ const Value t48746 = c2_27536; invoke(t48746, NM(119), SITE(30778), nullptr, uint32_t(0)); });
{ double i_27561 = 0.0;
for (; (i_27561 <= n3_27560); (i_27561 = (i_27561 + 1.0))) {
{
Value X_27562 = ({ const Value t48748[] = {a3_27558, b_27559, Value((i_27561 / n3_27560))}; call(G.mix3_265, undefined, t48748, uint32_t(3)); }); double k_27563 = double(i32(num(({ const Value t48749[] = {Value(((num(X_27562) - num(X0_27533)) / num(dX_27534))), Value(0.0), M7_27532}; call(G.clamp4_264, undefined, t48749, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t48750 = c2_27536; ({ const Value t48751[] = {({ const Value t48752[] = {X_27562, element(A3_27530, k_27563)}; call(PX_27540, undefined, t48752, uint32_t(2)); }), f3051(X_27562, element(A3_27530, k_27563), PY_27541, world_27542)}; invoke(t48750, NM(276), SITE(30779), t48751, uint32_t(2)); }); });
}
} }
{ double i_27564 = n3_27560;
for (; (i_27564 >= 0.0); (i_27564 = (i_27564 - 1.0))) {
{
Value X_27565 = ({ const Value t48754[] = {a3_27558, b_27559, Value((i_27564 / n3_27560))}; call(G.mix3_265, undefined, t48754, uint32_t(3)); });
(void)({ const Value t48755 = c2_27536; ({ const Value t48756[] = {({ const Value t48757[] = {X_27565, Value((truthy(get(K2_27529, NM(1598), SITE(30780))) ? 24.6 : 24.6))}; call(PX_27540, undefined, t48757, uint32_t(2)); }), f3051(X_27565, Value(24.6), PY_27541, world_27542)}; invoke(t48755, NM(276), SITE(30781), t48756, uint32_t(2)); }); });
}
} }
(void)({ const Value t48758 = c2_27536; invoke(t48758, NM(277), SITE(30782), nullptr, uint32_t(0)); });
(void)({ const Value t48763 = ({ const Value t48759[] = {({ const Value t48760[] = {base11_27545, ({ const Value t48761 = L5_27539; ({ const Value t48762[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48761, NM(193), SITE(30783), t48762, uint32_t(1)); }); }), Value(0.34)}; call(mixc18_27538, undefined, t48760, uint32_t(3)); })}; call(css12_27537, undefined, t48759, uint32_t(1)); }); set(c2_27536, NM(27), t48763, SITE(30784)); t48763; });
(void)({ const Value t48764 = c2_27536; invoke(t48764, NM(204), SITE(30785), nullptr, uint32_t(0)); });
for (Walk t48765(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t48765.next();) { Value z_27566 = t48765.now();
{
(void)({ const Value t48766 = c2_27536; invoke(t48766, NM(119), SITE(30786), nullptr, uint32_t(0)); });
{ double i_27567 = 0.0;
for (; (i_27567 <= n3_27560); (i_27567 = (i_27567 + 1.0))) {
{
Value X_27568 = ({ const Value t48768[] = {a3_27558, b_27559, Value((i_27567 / n3_27560))}; call(G.mix3_265, undefined, t48768, uint32_t(3)); });
(void)({ const Value t48769 = c2_27536; ({ const Value t48770[] = {({ const Value t48771[] = {X_27568, add(z_27566, Value((0.25 * num(({ const Value t48772[] = {sd_27547, Value(1830.0), Value((num(X_27568) / 40.0))}; call(G.noise_269, undefined, t48772, uint32_t(3)); })))))}; call(PX_27540, undefined, t48771, uint32_t(2)); }), f3051(X_27568, z_27566, PY_27541, world_27542)}; invoke(t48769, NM(276), SITE(30787), t48770, uint32_t(2)); }); });
}
} }
(void)({ const Value t48775 = ({ const Value t48773[] = {({ const Value t48774[] = {base11_27545, G.BLACK10_3099, Value(0.3)}; call(mixc18_27538, undefined, t48774, uint32_t(3)); }), Value(0.3)}; call(css12_27537, undefined, t48773, uint32_t(2)); }); set(c2_27536, NM(289), t48775, SITE(30788)); t48775; });
(void)({ const double t48776 = (less(z_27566, Value(30.0), 0) ? 5.0 : 3.5); set(c2_27536, NM(290), Value(t48776), SITE(30789)); t48776; });
(void)({ const Value t48777 = c2_27536; invoke(t48777, NM(291), SITE(30790), nullptr, uint32_t(0)); });
}
}
if (((num(get(K2_27529, NM(645), SITE(30791))) * 8.0) < 9.0)) {
{
(void)({ const Value t48780 = ({ const Value t48778[] = {({ const Value t48779[] = {base11_27545, G.WHITE12_3097, Value(0.35)}; call(mixc18_27538, undefined, t48779, uint32_t(3)); }), Value(0.5)}; call(css12_27537, undefined, t48778, uint32_t(2)); }); set(c2_27536, NM(27), t48780, SITE(30792)); t48780; });
{ double X_27569 = (std::ceil((num(a3_27558) / 1.5)) * 1.5);
for (; less(Value(X_27569), b_27559, 0); (void)(X_27569 = (X_27569 + 1.5))) {
{
Value h4_27570 = ({ const Value t48782[] = {sd_27547, Value(1831.0), Value(Jround((X_27569 / 1.5)))}; call(G.hash_268, undefined, t48782, uint32_t(3)); }); double z_27571 = (25.0 + (11.0 * num(h4_27570)));
(void)({ const Value t48783 = c2_27536; ({ const Value t48784[] = {({ const Value t48785[] = {Value(X_27569), Value(z_27571)}; call(PX_27540, undefined, t48785, uint32_t(2)); }), Value((num(f3051(Value(X_27569), Value(z_27571), PY_27541, world_27542)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48783, NM(46), SITE(30793), t48784, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 105567
Value w3250(const Call& c) { (void)c;   const Value r4_29283 = c.fn->held_()[0]; Box* e_29286 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_29277 = c.fn->held_()[2]; const Value n3_29278 = c.fn->held_()[3];  Value a2_29288 = c[0]; 
return f3249(add(a2_29288, Value((num(e_29286->v) * 9.0))), i_29277, n3_29278);
}
// callehouse 112289
Value f3365(Value K2_30389, Value P15_30390, Value r4_30391, Value mat5_30392, Value i_30393, Value W9_30394, Value X_30395) { Globals& G = *now_; 
const Value t54680 = K2_30389; needObject(t54680); Value L5_30396 = get(t54680, NM(207), SITE(34067)); Value w_30397 = add(W9_30394, Value(0.03)); double kind3_30398 = double(i32((num(({ const Value t54681[] = {Value(1.0)}; call(r4_30391, undefined, t54681, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_30399 = ({ Value t54683 = G.LOUD_3530; element(t54683, double(i32((num(({ const Value t54682[] = {Value(2.0)}; call(r4_30391, undefined, t54682, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall6_30400 = ({ const Value t54684[] = {wall0_30399}; call(mat5_30392, undefined, t54684, uint32_t(1)); }); Value trim2_30401 = ({ const Value t54685[] = {G.CREAM5_3495}; call(mat5_30392, undefined, t54685, uint32_t(1)); }); Value q2_30402 = ({ const Value t54686[] = {({ Value t54690 = G.LOUD_3530; element(t54690, Jmod(double(i32(({ double t54689 = ((num(({ const Value t54687[] = {Value(2.0)}; call(r4_30391, undefined, t54687, uint32_t(1)); })) * 8.0) + 2.0); (t54689 + (3.0 * num(({ const Value t54688[] = {Value(3.0)}; call(r4_30391, undefined, t54688, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_30392, undefined, t54686, uint32_t(1)); }); Value name_30403 = ({ Value t54691 = G.TIENDA_3531; element(t54691, Jmod(double(i32((num(i_30393) * 7.0)) & i32(1023.0)), 10.0)); }); bool big4_30404 = less(get(P15_30390, NM(302), SITE(34068)), Value(4.0), 1); bool open11_30405 = (less(get(get(K2_30389, NM(268), SITE(34069)), NM(174), SITE(34070)), Value(6.0), 1) && less(get(get(K2_30389, NM(268), SITE(34071)), NM(174), SITE(34072)), Value(23.0), 0)); double h4_30406 = ((kind3_30398 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t54692[] = {Value(4.0)}; call(r4_30391, undefined, t54692, uint32_t(1)); })))));
(void)({ const Value t54693 = P15_30390; ({ const Value t54694[] = {Value(0.0), Value(0.0), w_30397, Value(h4_30406), wall6_30400}; invoke(t54693, NM(476), SITE(34073), t54694, uint32_t(5)); }); });
if ((kind3_30398 == 0.0)) {
{
(void)({ const Value t54695 = P15_30390; ({ const Value t54696[] = {listed({listed({Value((num(w_30397) * 0.2)), Value(h4_30406)}), listed({Value((num(w_30397) * 0.28)), Value((h4_30406 + 1.4))}), listed({Value((num(w_30397) * 0.72)), Value((h4_30406 + 1.4))}), listed({Value((num(w_30397) * 0.8)), Value(h4_30406)})}), wall6_30400}; invoke(t54695, NM(562), SITE(34074), t54696, uint32_t(2)); }); });
(void)({ const Value t54697 = P15_30390; ({ const Value t54698[] = {Value((-0.1)), Value((h4_30406 - 0.1)), add(w_30397, Value(0.2)), Value(0.3), trim2_30401}; invoke(t54697, NM(476), SITE(34075), t54698, uint32_t(5)); }); });
}
} else {
if ((kind3_30398 == 2.0)) {
{
(void)({ const Value t54699 = P15_30390; ({ const Value t54700[] = {listed({listed({Value((-0.3)), Value((h4_30406 - 0.2))}), listed({Value((-0.1)), Value((h4_30406 + 0.9))}), listed({add(w_30397, Value(0.1)), Value((h4_30406 + 0.9))}), listed({add(w_30397, Value(0.3)), Value((h4_30406 - 0.2))})}), ({ const Value t54701[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30392, undefined, t54701, uint32_t(1)); })}; invoke(t54699, NM(562), SITE(34076), t54700, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54702 = P15_30390; ({ const Value t54703[] = {Value((-0.15)), Value(h4_30406), add(w_30397, Value(0.3)), Value(0.45), trim2_30401}; invoke(t54702, NM(476), SITE(34077), t54703, uint32_t(5)); }); });
}
}
Value front7_30407 = ({ const Value t54704 = K2_30389; ({ const Value t54705[] = {({ const Value t54706 = K2_30389; ({ const Value t54707[] = {({ const Value t54708 = L5_30396; ({ const Value t54709[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t54708, NM(193), SITE(34078), t54709, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L5_30396, NM(65), SITE(34079)))) * (open11_30405 ? 1.0 : 0.15)))}; invoke(t54706, NM(556), SITE(34080), t54707, uint32_t(3)); }); })}; invoke(t54704, NM(555), SITE(34081), t54705, uint32_t(1)); }); });
(void)({ const Value t54710 = P15_30390; ({ const Value t54711[] = {Value(0.5), Value(0.1), Value((num(w_30397) - 1.0)), Value(2.5), front7_30407}; invoke(t54710, NM(476), SITE(34082), t54711, uint32_t(5)); }); });
(void)({ const Value t54712 = P15_30390; ({ const Value t54713[] = {Value((num(w_30397) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall6_30400, Value(false)}; invoke(t54712, NM(476), SITE(34083), t54713, uint32_t(6)); }); });
double a2_30408 = 0.7; double b_30409 = ((num(w_30397) * 0.4) - 0.4);
if (less(({ const Value t54714[] = {Value(5.0)}; call(r4_30391, undefined, t54714, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54715 = P15_30390; ({ const Value t54716[] = {Value(a2_30408), Value(0.1), Value(b_30409), Value(1.05), ({ const Value t54717[] = {({ Value t54718 = G.LOUD_3530; element(t54718, double(i32(num(i_30393)) & i32(7.0))); })}; call(mat5_30392, undefined, t54717, uint32_t(1)); })}; invoke(t54715, NM(476), SITE(34084), t54716, uint32_t(5)); }); });
(void)({ const Value t54719 = P15_30390; ({ const Value t54720[] = {Value((a2_30408 - 0.15)), Value(1.1), Value((b_30409 + 0.3)), Value(0.14), trim2_30401}; invoke(t54719, NM(476), SITE(34085), t54720, uint32_t(5)); }); });
if (big4_30404) {
{ double e_30412 = 0.0;
for (; (e_30412 < 4.0); (e_30412 = (e_30412 + 1.0))) {
(void)({ const Value t54722 = P15_30390; ({ const Value t54723[] = {Value(((a2_30408 + 0.3) + ((e_30412 * b_30409) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t54724[] = {(truthy(double(i32(e_30412) & i32(1.0))) ? G.CREAM5_3495 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_30392, undefined, t54724, uint32_t(1)); }), Value(false)}; invoke(t54722, NM(476), SITE(34086), t54723, uint32_t(6)); }); });
} }
}
if (open11_30405) {
{
(void)({ const Value t54725[] = {K2_30389, add(add(X_30395, Value(a2_30408)), Value((b_30409 * 0.3))), i_30393, made(SHAPE(277), {Value(1.0), TX(1074)})}; call(G.person2_3529, undefined, t54725, uint32_t(4)); });
if (less(({ const Value t54726[] = {Value(6.0)}; call(r4_30391, undefined, t54726, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t54727[] = {K2_30389, add(add(X_30395, Value(a2_30408)), Value((b_30409 * 0.9))), add(i_30393, Value(1.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.person2_3529, undefined, t54727, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t54728 = P15_30390; ({ const Value t54729[] = {Value((a2_30408 + 0.2)), Value(0.3), Value((b_30409 - 0.4)), Value(1.9), ({ const Value t54730[] = {K2_30389, ({ const Value t54731[] = {Value(7.0)}; call(r4_30391, undefined, t54731, uint32_t(1)); })}; call(G.glass2_3504, undefined, t54730, uint32_t(2)); })}; invoke(t54728, NM(476), SITE(34087), t54729, uint32_t(5)); }); });
}
if (big4_30404) {
{
Value g_30413 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_30414 = (num(w_30397) * 0.48); double ww_30415 = ((num(w_30397) - 0.7) - x02_30414);
if (truthy(({ const Value t54732 = regex(TX(2272), ""); ({ const Value t54733[] = {name_30403}; invoke(t54732, NM(72), SITE(34088), t54733, uint32_t(1)); }); }))) {
{ double e_30416 = 0.0;
for (; (e_30416 < 3.0); (e_30416 = (e_30416 + 1.0))) {
{
double x_30417 = (x02_30414 + ((e_30416 * ww_30415) / 3.0)); double q3_30418 = ((ww_30415 / 3.0) - 0.14);
(void)({ const Value t54735 = P15_30390; ({ const Value t54736[] = {Value(x_30417), Value(0.1), Value(q3_30418), Value(0.55), ({ const Value t54737[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_30392, undefined, t54737, uint32_t(1)); })}; invoke(t54735, NM(476), SITE(34089), t54736, uint32_t(5)); }); });
{ double v_30419 = 0.0;
for (; (v_30419 < 7.0); (v_30419 = (v_30419 + 1.0))) {
(void)({ const Value t54739 = P15_30390; ({ const Value t54740[] = {Value(({ double t54741 = ((x_30417 + 0.12) + ((Jmod(v_30419, 4.0) * (q3_30418 - 0.24)) / 3.0)); (t54741 + ((v_30419 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_30419 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t54742[] = {element(g_30413, Jmod(double(i32(num(add(Value(e_30416), i_30393))) & i32(1023.0)), 5.0))}; call(mat5_30392, undefined, t54742, uint32_t(1)); }), Value(false)}; invoke(t54739, NM(349), SITE(34090), t54740, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_30420 = 0.0;
for (; (y2_30420 < 3.0); (y2_30420 = (y2_30420 + 1.0))) {
{
(void)({ const Value t54744 = P15_30390; ({ const Value t54745[] = {Value(x02_30414), Value((0.5 + (y2_30420 * 0.6))), Value(ww_30415), Value(0.06), ({ const Value t54746[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_30392, undefined, t54746, uint32_t(1)); }), Value(false)}; invoke(t54744, NM(476), SITE(34091), t54745, uint32_t(6)); }); });
{ double e_30421 = 0.0;
for (; (e_30421 < 7.0); (e_30421 = (e_30421 + 1.0))) {
if (less(({ const Value t54748[] = {i_30393, Value(y2_30420), Value(e_30421)}; call(G.hash_268, undefined, t54748, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t54749 = P15_30390; ({ const Value t54750[] = {Value(((x02_30414 + 0.08) + ((e_30421 * ww_30415) / 7.0))), Value((0.56 + (y2_30420 * 0.6))), Value(((ww_30415 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t54751[] = {Value(e_30421), Value(y2_30420), i_30393}; call(G.hash_268, undefined, t54751, uint32_t(3)); }))))), ({ const Value t54752[] = {({ const Value t54754 = element(g_30413, Jmod(double(i32(num(add(Value(({ double t54753 = (e_30421 * 2.0); (t54753 + y2_30420); })), i_30393))) & i32(1023.0)), 5.0)); ({ const Value t54755[] = {Value(function(w3366, "", 1, {}, 2))}; invoke(t54754, NM(16), SITE(34092), t54755, uint32_t(1)); }); })}; call(mat5_30392, undefined, t54752, uint32_t(1)); }), Value(false)}; invoke(t54749, NM(476), SITE(34093), t54750, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t54756 = P15_30390; ({ const Value t54757[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_30397, Value(0.1)), Value(2.35)}), listed({Value((num(w_30397) - 0.2)), Value(2.9)})}), q2_30402}; invoke(t54756, NM(562), SITE(34094), t54757, uint32_t(2)); }); });
if (big4_30404) {
(void)({ const Value t54758 = P15_30390; ({ const Value t54759[] = {({ const Value t54760 = global(NM(122), SITE(34095)); ({ const Value t54761[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3367, "", 2, {w_30397}, 2))}; invoke(t54760, NM(123), SITE(34096), t54761, uint32_t(2)); }); }), trim2_30401, Value(1.0)}; invoke(t54758, NM(210), SITE(34097), t54759, uint32_t(3)); }); });
}
double y_30410 = ((kind3_30398 == 1.0) ? 3.0 : (h4_30406 - 1.1)); Value lit8_30411 = ({ const Value t54762[] = {get(L5_30396, NM(65), SITE(34098)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t54762, uint32_t(3)); });
if (less(({ const Value t54763[] = {Value(8.0)}; call(r4_30391, undefined, t54763, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t54764[] = {K2_30389, P15_30390, name_30403, Value((num(w_30397) / 2.0)), Value(y_30410), Value(0.85), ({ const Value t54765 = K2_30389; ({ const Value t54766[] = {(less(({ Value t54768 = ({ Value t54767 = element(wall0_30399, 0.0); add(t54767, element(wall0_30399, 1.0)); }); add(t54768, element(wall0_30399, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t54771 = G.NEON3_3181; element(t54771, ({ Value t54770 = listed({TX(2255), TX(2253), TX(2180), TX(59)}); element(t54770, double(i32((num(({ const Value t54769[] = {Value(9.0)}; call(r4_30391, undefined, t54769, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t54772[] = {get(L5_30396, NM(65), SITE(34099)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t54772, uint32_t(3)); })}; invoke(t54765, NM(556), SITE(34100), t54766, uint32_t(3)); }); }), Value((open11_30405 ? 1.0 : 0.3))}; call(G.neonText2_3189, undefined, t54764, uint32_t(8)); });
 } else { (void)({ const Value t54773 = P15_30390; ({ const Value t54774[] = {name_30403, Value((num(w_30397) / 2.0)), Value(y_30410), Value(0.8), ({ const Value t54775 = K2_30389; ({ const Value t54776[] = {({ const Value t54777 = K2_30389; ({ const Value t54778[] = {({ const Value t54779 = L5_30396; ({ const Value t54780[] = {(less(({ Value t54782 = ({ Value t54781 = element(wall0_30399, 0.0); add(t54781, element(wall0_30399, 1.0)); }); add(t54782, element(wall0_30399, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t54779, NM(193), SITE(34101), t54780, uint32_t(1)); }); }), G.WARM19_3489, Value((0.3 * num(lit8_30411)))}; invoke(t54777, NM(556), SITE(34102), t54778, uint32_t(3)); }); })}; invoke(t54775, NM(555), SITE(34103), t54776, uint32_t(1)); }); })}; invoke(t54773, NM(39), SITE(34104), t54774, uint32_t(5)); }); });
 }
if ((kind3_30398 == 1.0)) {
{
for (Walk t54783(listed({Value(0.12), Value(0.42), Value(0.72)})); t54783.next();) { Value u_30425 = t54783.now();
{
(void)({ const Value t54784 = P15_30390; ({ const Value t54785[] = {Value((num(w_30397) * num(u_30425))), Value(4.3), Value((num(w_30397) * 0.16)), Value(2.0), ({ const Value t54786[] = {K2_30389, ({ const Value t54787[] = {i_30393, Value(double(i32((num(u_30425) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54787, uint32_t(2)); })}; call(G.pane7_3185, undefined, t54786, uint32_t(2)); })}; invoke(t54784, NM(476), SITE(34105), t54785, uint32_t(5)); }); });
}
}
(void)({ const Value t54788 = P15_30390; ({ const Value t54789[] = {Value((-0.2)), Value(4.0), add(w_30397, Value(0.4)), Value(0.2), trim2_30401}; invoke(t54788, NM(476), SITE(34106), t54789, uint32_t(5)); }); });
(void)({ const Value t54790 = P15_30390; ({ const Value t54791[] = {({ Arr* t54792 = array(2); t54792->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_30397, Value(0.1)), Value(5.0)})})); spread(t54792, ({ const Value t54793 = global(NM(122), SITE(34107)); ({ const Value t54794[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3368, "", 2, {w_30397}, 2))}; invoke(t54793, NM(123), SITE(34108), t54794, uint32_t(2)); }); })); Value{t54792}; }), ({ const Value t54795[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_30392, undefined, t54795, uint32_t(1)); }), Value(1.0)}; invoke(t54790, NM(210), SITE(34109), t54791, uint32_t(3)); }); });
if (less(({ const Value t54796[] = {Value(10.0)}; call(r4_30391, undefined, t54796, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t54797 = P15_30390; ({ const Value t54798[] = {listed({listed({listed({Value((num(w_30397) * 0.26)), Value(5.86)}), listed({Value((num(w_30397) * 0.5)), Value(5.76)}), listed({Value((num(w_30397) * 0.72)), Value(5.86)})})}), ({ const Value t54799[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_30392, undefined, t54799, uint32_t(1)); }), Value(0.8)}; invoke(t54797, NM(210), SITE(34110), t54798, uint32_t(3)); }); });
(void)({ const Value t54800 = P15_30390; ({ const Value t54801[] = {Value((num(w_30397) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t54802[] = {({ Value t54804 = G.LOUD_3530; element(t54804, double(i32((num(({ const Value t54803[] = {Value(11.0)}; call(r4_30391, undefined, t54803, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30392, undefined, t54802, uint32_t(1)); }), Value(false)}; invoke(t54800, NM(476), SITE(34111), t54801, uint32_t(6)); }); });
(void)({ const Value t54805 = P15_30390; ({ const Value t54806[] = {Value(((num(w_30397) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t54807[] = {G.CREAM5_3495}; call(mat5_30392, undefined, t54807, uint32_t(1)); }), Value(false)}; invoke(t54805, NM(476), SITE(34112), t54806, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t54808[] = {Value(12.0)}; call(r4_30391, undefined, t54808, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3369(P15_30390, mat5_30392, add(w_30397, Value(0.1)), 1.9, i_30393);
} else {
if (less(({ const Value t54809[] = {Value(12.0)}; call(r4_30391, undefined, t54809, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t54813 = (7.0 + (3.0 * num(({ const Value t54810[] = {Value(13.0)}; call(r4_30391, undefined, t54810, uint32_t(1)); })))); Value t54814 = ({ const Value t54811[] = {G.LEAF2_3492}; call(mat5_30392, undefined, t54811, uint32_t(1)); }); f3303(K2_30389, P15_30390, w_30397, Value(t54813), i_30393, t54814, (less(({ const Value t54812[] = {Value(14.0)}; call(r4_30391, undefined, t54812, uint32_t(1)); }), Value(0.5), 0) ? TX(2240) : TX(2239))); });
}
}
return undefined;
}
Value w3365(const Call& c) { (void)c;  return Value(f3365(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// rooster 112342
Value f3369(Value P15_30428, Value mat5_30429, Value a2_30430, double h4_30431, Value i_30432) { Globals& G = *now_; 
double k_30433 = (h4_30431 / 1.9); Value q2_30434 = ({ Value t54815 = G.LOUD_3530; element(t54815, Jmod(double(i32(num(i_30432)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54816 = P15_30428; ({ const Value t54817[] = {Value((num(a2_30430) - (0.4 * k_30433))), Value(0.0), Value((0.8 * k_30433)), Value((0.25 * k_30433)), ({ const Value t54818[] = {G.CREAM5_3495}; call(mat5_30429, undefined, t54818, uint32_t(1)); })}; invoke(t54816, NM(476), SITE(34113), t54817, uint32_t(5)); }); });
(void)({ const Value t54819 = P15_30428; ({ const Value t54820[] = {listed({listed({f3370((-0.1), 0.25, a2_30430, k_30433), f3370((-0.05), 0.7, a2_30430, k_30433)}), listed({f3370(0.12, 0.25, a2_30430, k_30433), f3370(0.05, 0.7, a2_30430, k_30433)})}), ({ const Value t54821[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_30429, undefined, t54821, uint32_t(1)); }), Value(1.6)}; invoke(t54819, NM(210), SITE(34114), t54820, uint32_t(3)); }); });
(void)({ const Value t54822 = P15_30428; ({ const Value t54823[] = {listed({f3370(0.3, 1.25, a2_30430, k_30433), f3370(0.1, 0.6, a2_30430, k_30433), ({ Arr* t54824 = array(2); spread(t54824, f3370((-0.4), 0.55, a2_30430, k_30433)); spread(t54824, f3370((-0.45), 1.0, a2_30430, k_30433)); Value{t54824}; }), ({ Arr* t54825 = array(2); spread(t54825, f3370((-0.9), 1.1, a2_30430, k_30433)); spread(t54825, f3370((-0.8), 1.7, a2_30430, k_30433)); Value{t54825}; }), ({ Arr* t54826 = array(2); spread(t54826, f3370((-0.4), 1.5, a2_30430, k_30433)); spread(t54826, f3370((-0.3), 1.15, a2_30430, k_30433)); Value{t54826}; }), ({ Arr* t54827 = array(2); spread(t54827, f3370(0.0, 1.1, a2_30430, k_30433)); spread(t54827, f3370(0.1, 1.65, a2_30430, k_30433)); Value{t54827}; }), f3370(0.4, 1.7, a2_30430, k_30433)}), ({ const Value t54828[] = {q2_30434}; call(mat5_30429, undefined, t54828, uint32_t(1)); })}; invoke(t54822, NM(747), SITE(34115), t54823, uint32_t(2)); }); });
(void)({ const Value t54829 = P15_30428; ({ const Value t54830[] = {add(a2_30430, Value((0.24 * k_30433))), Value((1.68 * k_30433)), Value((0.17 * k_30433)), ({ const Value t54831[] = {q2_30434}; call(mat5_30429, undefined, t54831, uint32_t(1)); })}; invoke(t54829, NM(349), SITE(34116), t54830, uint32_t(4)); }); });
(void)({ const Value t54832 = P15_30428; ({ const Value t54833[] = {listed({f3370(0.12, 1.82, a2_30430, k_30433), f3370(0.16, 2.0, a2_30430, k_30433), f3370(0.24, 1.86, a2_30430, k_30433), f3370(0.32, 2.0, a2_30430, k_30433), f3370(0.38, 1.8, a2_30430, k_30433)}), ({ const Value t54834[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_30429, undefined, t54834, uint32_t(1)); })}; invoke(t54832, NM(562), SITE(34117), t54833, uint32_t(2)); }); });
(void)({ const Value t54835 = P15_30428; ({ const Value t54836[] = {listed({f3370(0.38, 1.72, a2_30430, k_30433), f3370(0.56, 1.64, a2_30430, k_30433), f3370(0.38, 1.6, a2_30430, k_30433)}), ({ const Value t54837[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_30429, undefined, t54837, uint32_t(1)); })}; invoke(t54835, NM(562), SITE(34118), t54836, uint32_t(2)); }); });
return undefined;
}
// lobby 114123
Value f3383(Value K2_30568, Value i_30569, Value X_30570, Value m3_30571) { Globals& G = *now_; 
Value mat5_30573 = ({ const Value t55185[] = {K2_30568}; call(G.near6_3183, undefined, t55185, uint32_t(1)); }); Value P15_30574 = ({ const Value t55186[] = {K2_30568, ({ const Value t55187 = K2_30568; ({ const Value t55188[] = {X_30570, Value(60.0)}; invoke(t55187, NM(592), SITE(34318), t55188, uint32_t(2)); }); }), add(({ const Value t55189 = K2_30568; ({ const Value t55190[] = {({ const Value t55191 = get(K2_30568, NM(500), SITE(34319)); ({ const Value t55192[] = {add(X_30570, Value(24.0))}; invoke(t55191, NM(42), SITE(34320), t55192, uint32_t(1)); }); }), Value(60.0)}; invoke(t55189, NM(593), SITE(34321), t55190, uint32_t(2)); }); }), Value(1.0)), m3_30571, ({ const Value t55193 = K2_30568; ({ const Value t55194[] = {get(K2_30568, NM(49), SITE(34322)), Value(0.7)}; invoke(t55193, NM(555), SITE(34323), t55194, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t55186, uint32_t(5)); }); const Value t55195 = K2_30568; needObject(t55195); Value L5_30575 = get(t55195, NM(207), SITE(34324));
(void)({ const double t55196 = 0.9; set(get(K2_30568, NM(186), SITE(34325)), NM(290), Value(t55196), SITE(34326)); t55196; });
double w_30576 = 34.0; Value lit8_30577 = ({ const Value t55197 = L5_30575; ({ const Value t55198[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t55197, NM(220), SITE(34327), t55198, uint32_t(4)); }); });
(void)({ const Value t55199 = P15_30574; ({ const Value t55200[] = {Value(4.0), Value(0.0), Value(w_30576), Value(6.4), ({ const Value t55201[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_30573, undefined, t55201, uint32_t(1)); })}; invoke(t55199, NM(476), SITE(34328), t55200, uint32_t(5)); }); });
(void)({ const Value t55202 = P15_30574; ({ const Value t55203[] = {Value(5.4), Value(0.3), Value((w_30576 - 2.8)), Value(4.8), ({ const Value t55204 = K2_30568; ({ const Value t55205[] = {({ const Value t55206 = K2_30568; ({ const Value t55207[] = {({ const Value t55208 = L5_30575; ({ const Value t55209[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t55208, NM(193), SITE(34329), t55209, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit8_30577)))}; invoke(t55206, NM(556), SITE(34330), t55207, uint32_t(3)); }); })}; invoke(t55204, NM(555), SITE(34331), t55205, uint32_t(1)); }); })}; invoke(t55202, NM(476), SITE(34332), t55203, uint32_t(5)); }); });
(void)f615(K2_30568, P15_30574, Value(5.4), 0.3, (w_30576 - 2.8), 4.8, i_30569, lit8_30577);
(void)({ const Value t55210 = P15_30574; ({ const Value t55211[] = {({ const Value t55212 = global(NM(122), SITE(34333)); ({ const Value t55213[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3385, "", 2, {}, 2))}; invoke(t55212, NM(123), SITE(34334), t55213, uint32_t(2)); }); }), ({ const Value t55214[] = {G.CREAM6_3549}; call(mat5_30573, undefined, t55214, uint32_t(1)); }), Value(1.1)}; invoke(t55210, NM(210), SITE(34335), t55211, uint32_t(3)); }); });
(void)({ const Value t55215 = P15_30574; ({ const Value t55216[] = {Value(2.6), Value(6.2), Value((w_30576 + 2.8)), Value(0.8), ({ const Value t55217[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30573, undefined, t55217, uint32_t(1)); })}; invoke(t55215, NM(476), SITE(34336), t55216, uint32_t(5)); }); });
(void)({ const Value t55218 = P15_30574; ({ const Value t55219[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t55220[] = {({ Value t55221 = G.SHADE_3429; element(t55221, double(i32((num(f3384(1.0, K2_30568, i_30569)) * 6.0)) | i32(0.0))); })}; call(mat5_30573, undefined, t55220, uint32_t(1)); })}; invoke(t55218, NM(562), SITE(34337), t55219, uint32_t(2)); }); });
(void)({ const Value t55222 = P15_30574; ({ const Value t55223[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t55224[] = {G.CREAM6_3549}; call(mat5_30573, undefined, t55224, uint32_t(1)); }), Value(2.0)}; invoke(t55222, NM(210), SITE(34338), t55223, uint32_t(3)); }); });
Value t_30578 = ({ Value t55225 = G.RESORTS_3562; element(t55225, Jmod((double(i32(num(i_30569)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_30582 = ({ Value t55227 = G.NEON3_3181; element(t55227, ({ Value t55226 = listed({TX(2253), TX(2255), TX(2180), TX(2254)}); element(t55226, double(i32((num(f3384(2.0, K2_30568, i_30569)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t55228[] = {K2_30568, P15_30574, t_30578, Value(21.0), Value(7.4), Value(1.5), ({ const Value t55229 = K2_30568; ({ const Value t55230[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_30582, ({ const Value t55231[] = {get(L5_30575, NM(65), SITE(34339)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t55231, uint32_t(3)); })}; invoke(t55229, NM(556), SITE(34340), t55230, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_3189, undefined, t55228, uint32_t(8)); });
}
for (Walk t55232(listed({Value(2.0), Value(40.0), Value(43.4)})); t55232.next();) { Value a2_30583 = t55232.now();
(void)({ double t55235 = (9.0 + (4.0 * num(({ const Value t55233[] = {i_30569, Value(double(i32(num(a2_30583)) | i32(0.0)))}; call(G.hash_268, undefined, t55233, uint32_t(2)); })))); double t55236 = double(i32(num(add(Value((num(i_30569) * 3.0)), a2_30583))) & i32(1023.0)); f3303(K2_30568, P15_30574, a2_30583, Value(t55235), Value(t55236), ({ const Value t55234[] = {G.LEAF3_3548}; call(mat5_30573, undefined, t55234, uint32_t(1)); }), TX(2240)); });
}
{ double e_30584 = 0.0;
for (; (e_30584 < 5.0); (e_30584 = (e_30584 + 1.0))) {
(void)({ const Value t55238 = P15_30574; ({ const Value t55239[] = {Value((39.6 + (e_30584 * 1.5))), Value(0.5), Value(0.85), ({ const Value t55240[] = {(truthy(double(i32(e_30584) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_30573, undefined, t55240, uint32_t(1)); }), Value(false)}; invoke(t55238, NM(349), SITE(34341), t55239, uint32_t(5)); }); });
} }
for (Walk t55241(listed({listed({Value(7.0), ({ Value t55243 = listed({TX(265), TX(139), TX(265), TX(186)}); element(t55243, double(i32((num(f3384(3.0, K2_30568, i_30569)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t55244 = listed({TX(186), TX(265), TX(139)}); element(t55244, double(i32((num(f3384(4.0, K2_30568, i_30569)) * 3.0)) | i32(0.0))); })})})); t55241.next();) { const Value t55242 = listOf(t55241.now()); Value a2_30585 = element(t55242, 0.0); Value k_30586 = element(t55242, 1.0);
(void)({ const Value t55245 = K2_30568; ({ const Value t55246[] = {made(SHAPE(521), {k_30586, add(X_30570, a2_30585), Value(1.0), Value(0.0), Value(4.6), ({ Value t55248 = G.COATS5_3438; element(t55248, ({ double t55247 = double(i32(num(add(Value((num(f3384(5.0, K2_30568, i_30569)) * 8.0)), a2_30585))) | i32(0.0)); Jmod(t55247, num(lengthOf(G.COATS5_3438, SITE(34342)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K2_30568, NM(500), SITE(34343)), NM(42), SITE(34344))}; invoke(t55245, NM(1601), SITE(34345), t55246, uint32_t(3)); }); });
}
if (less(get(L5_30575, NM(630), SITE(34346)), Value((-20.0)), 1)) {
{ double e_30587 = 0.0;
for (; (e_30587 < 4.0); (e_30587 = (e_30587 + 1.0))) {
(void)({ const Value t55250 = K2_30568; ({ const Value t55251[] = {({ Value t55252 = add(X_30570, Value(15.0)); add(t55252, Value((e_30587 * 4.0))); }), Value(59.0), ({ Obj* t55253 = object(4); copyInto(t55253, ({ const Value t55254 = K2_30568; ({ const Value t55255[] = {Value(double(i32(({ double t55256 = (num(i_30569) * 5.0); (t55256 + e_30587); })) & i32(4095.0)))}; invoke(t55254, NM(631), SITE(34347), t55255, uint32_t(1)); }); })); t55253->put(NM(460), (truthy(e_30587) ? ({ 0.0; undefined; }) : TX(2285))); t55253->put(NM(370), Value((truthy(double(i32(e_30587) & i32(1.0))) ? 1.0 : (-1.0)))); t55253->put(NM(84), ((e_30587 == 2.0) ? TX(2286) : ({ 0.0; undefined; }))); Value{t55253}; })}; invoke(t55250, NM(505), SITE(34348), t55251, uint32_t(3)); }); });
} }
}
if (less(get(L5_30575, NM(65), SITE(34349)), Value(0.01), 1)) {
(void)({ const Value t55257[] = {K2_30568, ({ const Value t55258 = P15_30574; ({ const Value t55259[] = {Value(21.0)}; invoke(t55258, NM(477), SITE(34350), t55259, uint32_t(1)); }); }), ({ const Value t55260 = P15_30574; ({ const Value t55261[] = {Value(3.0)}; invoke(t55260, NM(560), SITE(34351), t55261, uint32_t(1)); }); }), Value((16.0 * num(get(P15_30574, NM(302), SITE(34352))))), G.WARM20_3547, Value((0.2 * num(lit8_30577)))}; call(G.glow3_3187, undefined, t55257, uint32_t(6)); });
}
return undefined;
}
// function 115205
Value w3388(const Call& c) { Globals& G = *now_; (void)c;   const Value t_30592 = c.fn->held_()[0]; const Value X_30590 = c.fn->held_()[1]; const Value back6_30595 = c.fn->held_()[2];  Value g_30613 = c[0]; 
double q2_30614 = (num(t_30592) - num(get(g_30613, NM(174), SITE(34389))));
return Value(((({ double t55307 = (num(get(g_30613, NM(8), SITE(34390))) * q2_30614); (t55307 - (((G.G9_3589 / 2.0) * q2_30614) * q2_30614)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t55308 = get(g_30613, NM(477), SITE(34391)); add(t55308, Value((num(get(g_30613, NM(7), SITE(34392))) * q2_30614))); })) - num(X_30590)))), back6_30595, 0)));
}
// function 115348
Value w3400(const Call& c) { (void)c;     Value a2_30703 = c[0]; Value b_30704 = c[1]; 
return Value(({ Value t55715 = get(b_30704, NM(103), SITE(34710)); (num(t55715) - num(get(a2_30703, NM(103), SITE(34711)))); }));
}
// function 119342
Value w3658(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32445 = c.fn->held_()[0]; const double sd_32446 = num(c.fn->held_()[1]);  Value B14_32449 = c[0]; 
return ({ const Value t59507 = G.PANEL_3780; const Value t59508 = element(t59507, k_32445); ({ const Value t59509[] = {B14_32449, Value(12.0), Value(G.H4_3761), Value(sd_32446)}; call(t59508, t59507, t59509, uint32_t(4)); }); });
}
// function 121593
Value w3757(const Call& c) { (void)c;   const double i_33186 = num(c.fn->held_()[0]); const Value K2_33182 = c.fn->held_()[1];  Value e_33200 = c[0]; 
return Value(Jmod(num(add(Value(f3756(i_33186, K2_33182)), e_33200)), 5.0));
}
// top3 123661
Value f3887(Value X_34171, Value z_34172, Value h4_34173, Value PY_34141, Value world_34139) { 
return ({ const Value t63469[] = {add(({ const Value t63470 = world_34139; ({ const Value t63471[] = {X_34171}; invoke(t63470, NM(42), SITE(39282), t63471, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_34173)))), z_34172}; call(PY_34141, undefined, t63469, uint32_t(2)); });
}
// plazaCell 123876
Value f3905(Value K2_34305, Value P15_34306, Value r4_34307, Value i_34308, Value G23_34309, Value X_34310, Value l_34311) { Globals& G = *now_; 
double n3_34312 = ((std::fabs(num(i_34308)) * 4.0) + 11.0); Value f3_34313 = ({ const Value t63776[] = {K2_34305}; call(G.near6_3183, undefined, t63776, uint32_t(1)); }); Value u_34314 = ({ const Value t63777[] = {Value(1.0)}; call(r4_34307, undefined, t63777, uint32_t(1)); });
if (less(u_34314, Value(0.56), 0)) {
{
(void)({ const Value t63778[] = {K2_34305, P15_34306, Value(0.4), Value(({ double t63780 = (num(G23_34309) - 3.0); (t63780 - (6.0 * num(({ const Value t63779[] = {Value(2.0)}; call(r4_34307, undefined, t63779, uint32_t(1)); })))); })), Value(n3_34312), X_34310, Value((6.0 + double(i32((num(({ const Value t63781[] = {Value(3.0)}; call(r4_34307, undefined, t63781, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3996, undefined, t63778, uint32_t(7)); });
return undefined;
}
}
if (less(u_34314, Value(0.72), 0)) {
{
(void)({ const Value t63782[] = {K2_34305, X_34310, G23_34309, Value(function(w3906, "", 0, {K2_34305, P15_34306, G23_34309, Value(n3_34312), X_34310, r4_34307}, 2)), Value(function(w3907, "", 0, {K2_34305, P15_34306, G23_34309, Value(n3_34312), X_34310, r4_34307}, 2))}; call(G.pair2_3998, undefined, t63782, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t63783 = P15_34306; ({ const Value t63784[] = {Value(0.0), Value(0.0), G23_34309, Value(0.35), ({ const Value t63785[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_34313, undefined, t63785, uint32_t(1)); })}; invoke(t63783, NM(476), SITE(39430), t63784, uint32_t(5)); }); });
{ double e_34315 = 0.0;
for (; (e_34315 < 4.0); (e_34315 = (e_34315 + 1.0))) {
(void)({ const Value t63787[] = {K2_34305, P15_34306, Value((3.0 + ((e_34315 * num(G23_34309)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t63788[] = {Value(n3_34312), Value(e_34315)}; call(G.hash_268, undefined, t63788, uint32_t(2)); }))))), (truthy(double(i32(e_34315) & i32(1.0))) ? TX(2444) : TX(2445)), ({ const Value t63789[] = {Value((n3_34312 + e_34315)), Value(6.0)}; call(G.mod2_3970, undefined, t63789, uint32_t(2)); })}; call(G.grow2_3957, undefined, t63787, uint32_t(6)); });
} }
if (less(u_34314, Value(0.86), 0)) {
{
(void)({ const Value t63790 = P15_34306; ({ const Value t63791[] = {listed({listed({Value((num(G23_34309) * 0.4)), Value(0.35)}), listed({Value((num(G23_34309) * 0.44)), Value(4.8)}), listed({Value((num(G23_34309) * 0.5)), Value(5.4)}), listed({Value((num(G23_34309) * 0.53)), Value(3.0)}), listed({Value((num(G23_34309) * 0.6)), Value(4.0)}), listed({Value((num(G23_34309) * 0.56)), Value(0.35)})}), ({ const Value t63792[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_34313, undefined, t63792, uint32_t(1)); })}; invoke(t63790, NM(562), SITE(39431), t63791, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t63793 = P15_34306; ({ const Value t63794[] = {Value((num(G23_34309) * 0.3)), Value(0.35), Value((num(G23_34309) * 0.4)), Value(0.5), ({ const Value t63795[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_34313, undefined, t63795, uint32_t(1)); })}; invoke(t63793, NM(476), SITE(39432), t63794, uint32_t(5)); }); });
{ double e_34316 = 0.0;
for (; (e_34316 < 7.0); (e_34316 = (e_34316 + 1.0))) {
{
double x_34317 = (num(G23_34309) * (0.33 + (0.055 * e_34316))); double k_34318 = (1.4 + (1.1 * Jpow(std::sin(({ double t63797 = (num(get(K2_34305, NM(502), SITE(39433))) * 0.7); (t63797 + (e_34316 * 0.9)); })), 2.0)));
(void)({ const Value t63798 = P15_34306; ({ const Value t63799[] = {listed({listed({listed({Value(x_34317), Value(0.8)}), listed({Value(x_34317), Value((0.8 + k_34318))})})}), ({ const Value t63800 = K2_34305; ({ const Value t63801[] = {({ const Value t63802 = K2_34305; ({ const Value t63803[] = {get(get(K2_34305, NM(207), SITE(39434)), NM(579), SITE(39435)), G.WHITE25_3896, Value(0.6)}; invoke(t63802, NM(556), SITE(39436), t63803, uint32_t(3)); }); }), Value(0.7)}; invoke(t63800, NM(555), SITE(39437), t63801, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_34306, NM(302), SITE(39438))))))}; invoke(t63798, NM(210), SITE(39439), t63799, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3905(const Call& c) { (void)c;  return Value(f3905(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// overCity 124061
Value f3932(Value K2_34462, Value n3_34463, Value z_34464, Value i0_34465, Value N8_34466, Value x02_34467, Value dx_34468, Value SP_34469, Value Y_34470) { 
Value A3_34471 = ({ Value t64106 = get(K2_34462, NM(646), SITE(39639)); element(t64106, get(K2_34462, NM(647), SITE(39640))); }); Value B14_34472 = ({ Value t64107 = get(K2_34462, NM(646), SITE(39641)); element(t64107, get(K2_34462, NM(649), SITE(39642))); });
if (truthy(({ const bool t64111 = !truthy(get(K2_34462, NM(660), SITE(39643))); !t64111 ? Value(t64111) : ({ const Value t64110 = ({ const bool t64108 = equal(z_34464, Value(900.0)); !t64108 ? Value(t64108) : f3933(TX(2452), A3_34471, B14_34472); }); truthy(t64110) ? t64110 : ({ const bool t64109 = equal(z_34464, Value(1800.0)); !t64109 ? Value(t64109) : f3933(TX(2453), A3_34471, B14_34472); }); }); }))) {
for (Walk t64112(listed({Value((num(get(K2_34462, NM(103), SITE(39644))) - 2000.0)), get(K2_34462, NM(103), SITE(39645)), add(get(K2_34462, NM(103), SITE(39646)), Value(2000.0))})); t64112.next();) { Value X_34475 = t64112.now();
{
Value q2_34476 = ({ const Value t64113 = get(K2_34462, NM(500), SITE(39647)); ({ const Value t64114[] = {X_34475}; invoke(t64113, NM(480), SITE(39648), t64114, uint32_t(1)); }); });
if ((!equal(X_34475, get(K2_34462, NM(103), SITE(39649))) && equal(q2_34476, ({ const Value t64115 = get(K2_34462, NM(500), SITE(39650)); ({ const Value t64116[] = {get(K2_34462, NM(103), SITE(39651))}; invoke(t64115, NM(480), SITE(39652), t64116, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t64117 = get(get(q2_34476, NM(329), SITE(39653)), NM(1763), SITE(39654)); !truthy(t64117) ? t64117 : Value(equal(z_34464, Value(900.0))); }))) {
(void)f3828(K2_34462, (num(({ Value t64118 = get(q2_34476, NM(486), SITE(39655)); add(t64118, get(q2_34476, NM(101), SITE(39656))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t64119 = get(get(q2_34476, NM(329), SITE(39657)), NM(1773), SITE(39658)); !truthy(t64119) ? t64119 : Value(equal(z_34464, Value(1800.0))); }))) {
(void)f3831(K2_34462, (num(({ Value t64120 = get(q2_34476, NM(486), SITE(39659)); add(t64120, get(q2_34476, NM(101), SITE(39660))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t64122 = (!truthy(get(K2_34462, NM(660), SITE(39661))) && equal(z_34464, Value(1800.0))); !t64122 ? Value(t64122) : ({ const Value t64121 = f3933(TX(1991), A3_34471, B14_34472); truthy(t64121) ? t64121 : f3933(TX(2391), A3_34471, B14_34472); }); }))) {
(void)f3918(K2_34462, ({ const Value t64123 = get(K2_34462, NM(500), SITE(39662)); ({ const Value t64124[] = {get(K2_34462, NM(103), SITE(39663)), Value(function(w3934, "", 1, {}, 2))}; invoke(t64123, NM(267), SITE(39664), t64124, uint32_t(2)); }); }));
}
if (truthy(({ const Value t64126 = ({ const Value t64125 = f3933(TX(1991), A3_34471, B14_34472); !truthy(t64125) ? t64125 : Value(less(z_34464, Value(900.0), 2)); }); !truthy(t64126) ? t64126 : Value(less(z_34464, Value(150.0), 3)); }))) {
(void)f3820(K2_34462, z_34464, i0_34465, N8_34466, x02_34467, dx_34468, SP_34469, Y_34470, undefined);
}
if (truthy(({ const Value t64128 = ({ const Value t64127 = f3933(TX(2391), A3_34471, B14_34472); !truthy(t64127) ? t64127 : Value(less(z_34464, Value(900.0), 3)); }); !truthy(t64128) ? t64128 : Value(less(z_34464, Value(3600.0), 2)); }))) {
{
(void)f3820(K2_34462, z_34464, i0_34465, N8_34466, x02_34467, dx_34468, SP_34469, Y_34470, TX(2391));
if ((equal(z_34464, Value(900.0)) && !truthy(get(K2_34462, NM(660), SITE(39665))))) {
for (Walk t64129(listed({Value((num(get(K2_34462, NM(103), SITE(39666))) - 1200.0)), get(K2_34462, NM(103), SITE(39667)), add(get(K2_34462, NM(103), SITE(39668)), Value(1200.0))})); t64129.next();) { Value X_34478 = t64129.now();
{
Value q2_34479 = ({ const Value t64130 = get(K2_34462, NM(500), SITE(39669)); ({ const Value t64131[] = {X_34478}; invoke(t64130, NM(480), SITE(39670), t64131, uint32_t(1)); }); });
if ((!equal(X_34478, get(K2_34462, NM(103), SITE(39671))) && equal(q2_34479, ({ const Value t64132 = get(K2_34462, NM(500), SITE(39672)); ({ const Value t64133[] = {get(K2_34462, NM(103), SITE(39673))}; invoke(t64132, NM(480), SITE(39674), t64133, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_34479, NM(329), SITE(39675)), NM(1774), SITE(39676)))) {
(void)f3833(K2_34462, ({ Value t64135 = get(q2_34479, NM(486), SITE(39677)); add(t64135, Value((({ Value t64134 = get(q2_34479, NM(101), SITE(39678)); (num(t64134) - num(get(q2_34479, NM(486), SITE(39679)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3932(const Call& c) { (void)c;  return Value(f3932(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 126210
Value w4028(const Call& c) { (void)c;   const double n3_35257 = num(c.fn->held_()[0]); const Value t_35258 = c.fn->held_()[1]; const Value PX_35252 = c.fn->held_()[2]; const double len3_35260 = num(c.fn->held_()[3]); const Value K2_35248 = c.fn->held_()[4]; const Value PY_35253 = c.fn->held_()[5]; const Value c2_35249 = c.fn->held_()[6]; const Value css12_35251 = c.fn->held_()[7]; const Value f3_35255 = c.fn->held_()[8]; const Value dz_35256 = c.fn->held_()[9]; const Value world_35254 = c.fn->held_()[10];  const Value t66449 = listOf(c[0]); Value X_35275 = element(t66449, 0.0); Value q2_35276 = element(t66449, 1.0); Value k_35277 = element(t66449, 2.0); Value e_35278 = c[1]; 
(void)({ double t66450 = (3.3 + (Jmod(num(e_35278), 3.0) * 1.6)); f4027(X_35275, 60.0, t66450, 0.34, q2_35276, (((0.34 * n3_35257) * num(k_35277)) * num(t_35258)), PX_35252, len3_35260, K2_35248, PY_35253, c2_35249, css12_35251, f3_35255, dz_35256, world_35254); });
(void)f4027(X_35275, 40.2, 0.06, 0.3, q2_35276, (((0.3 * n3_35257) * num(k_35277)) * num(t_35258)), PX_35252, len3_35260, K2_35248, PY_35253, c2_35249, css12_35251, f3_35255, dz_35256, world_35254);
return undefined;
}
// most2 129212
Value f4043(double x_35433, Value s2_35434, double h0_35435, double h1_35436, double k_35404, Value m3_35406, double k2_35405, double foot8_35411, double W9_35402, Value d_35409) { 
if ((h1_35436 <= h0_35435)) {
return null;
}
Value n4_35437 = construct(global(NM(679), SITE(40977)), nullptr, uint32_t(0)); double dx_35438 = Jmax(1.0, double(i32(((k_35404 * num(m3_35406)) * 0.22)) | i32(0.0))); double dy_35439 = Jmax(1.0, double(i32(((k2_35405 * num(m3_35406)) * 0.16)) | i32(0.0)));
Value best2_35440 = null;
{ double y_35441 = Jmax(0.0, (foot8_35411 - Jround(((h1_35436 * k2_35405) * num(m3_35406)))));
for (; ({ double t66786 = y_35441; (t66786 < (foot8_35411 - ((h0_35435 * k2_35405) * num(m3_35406)))); }); (void)(y_35441 = (y_35441 + dy_35439))) {
{ double e_35442 = 0.0;
for (; ({ double t66788 = e_35442; (t66788 < ((5.0 * k_35404) * num(m3_35406))); }); (void)(e_35442 = (e_35442 + dx_35438))) {
{
double X_35443 = (x_35433 + (num(s2_35434) * e_35442));
if (((X_35443 < 0.0) || (X_35443 >= W9_35402))) {
break;
}
double q2_35444 = (((y_35441 * W9_35402) + X_35443) * 4.0);
if ((less(element(d_35409, (q2_35444 + 3.0)), Value(200.0), 0) || (({ Value t66789 = element(d_35409, (q2_35444 + 2.0)); less(t66789, Value((num(element(d_35409, q2_35444)) - 8.0)), 1); }) && less(({ Value t66791 = ({ Value t66790 = element(d_35409, q2_35444); add(t66790, element(d_35409, (q2_35444 + 1.0))); }); add(t66791, element(d_35409, (q2_35444 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_35445 = ({ double t66793 = ({ double t66792 = double(int32_t(u32(double(i32(num(element(d_35409, q2_35444))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t66792) | i32(double(int32_t(u32(double(i32(num(element(d_35409, (q2_35444 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t66793) | i32(double(i32(num(element(d_35409, (q2_35444 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_35446 = ({ const Value t66794 = n4_35437; ({ const Value t66795[] = {Value(id_35445)}; invoke(t66794, NM(75), SITE(40978), t66795, uint32_t(1)); }); });
if (!truthy(v_35446)) {
(void)({ const Value t66796 = n4_35437; ({ const Value t66797[] = {Value(id_35445), (v_35446 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t66796, NM(76), SITE(40979), t66797, uint32_t(2)); }); });
}
(void)({ const Value t66798 = v_35446; const Value t66799 = Value(0.0); const Value t66800 = element(t66798, t66799); const Value t66801 = add(t66800, element(d_35409, q2_35444)); put(t66798, t66799, t66801); t66801; });
(void)({ const Value t66802 = v_35446; const Value t66803 = Value(1.0); const Value t66804 = element(t66802, t66803); const Value t66805 = add(t66804, element(d_35409, (q2_35444 + 1.0))); put(t66802, t66803, t66805); t66805; });
(void)({ const Value t66806 = v_35446; const Value t66807 = Value(2.0); const Value t66808 = element(t66806, t66807); const Value t66809 = add(t66808, element(d_35409, (q2_35444 + 2.0))); put(t66806, t66807, t66809); t66809; });
({ const Value t66810 = v_35446; const Value t66811 = Value(3.0); const Value t66812 = element(t66810, t66811); const double t66813 = (num(t66812) + 1.0); put(t66810, t66811, Value(t66813)); t66813; });
if ((!truthy(best2_35440) || ({ Value t66814 = element(v_35446, 3.0); less(t66814, element(best2_35440, 3.0), 1); }))) {
(void)(best2_35440 = v_35446);
}
}
} }
} }
return ({ const Value t66818 = best2_35440; !truthy(t66818) ? t66818 : listed({Value(({ Value t66815 = element(best2_35440, 0.0); (num(t66815) / num(element(best2_35440, 3.0))); })), Value(({ Value t66816 = element(best2_35440, 1.0); (num(t66816) / num(element(best2_35440, 3.0))); })), Value(({ Value t66817 = element(best2_35440, 2.0); (num(t66817) / num(element(best2_35440, 3.0))); }))}); });
}
// mantled 129330
double f4055(Value sc_35511, Value X_35512, Value z_35513, Value d_35514, Value slope2_35515) { Globals& G = *now_; 
Value id_35516 = get(get(get(sc_35511, NM(4), SITE(41011)), NM(104), SITE(41012)), NM(80), SITE(41013));
if ((((!equal(id_35516, TX(560)) && !equal(id_35516, TX(509))) || less(slope2_35515, Value(0.3), 0)) || less(d_35514, Value(4.0), 0))) {
return 0.0;
}
Value p_35517 = ({ const Value t66899 = get(sc_35511, NM(4), SITE(41014)); ({ const Value t66900[] = {X_35512, G.COVER_4182}; invoke(t66899, NM(267), SITE(41015), t66900, uint32_t(2)); }); }); Value sd_35518 = get(get(sc_35511, NM(4), SITE(41016)), NM(492), SITE(41017));
return ({ double t66907 = ({ Value t66903 = ({ const Value t66901[] = {d_35514, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t66901, uint32_t(3)); }); (num(t66903) * num(({ const Value t66902[] = {slope2_35515, Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t66902, uint32_t(3)); }))); }); (t66907 * num(({ const Value t66904[] = {({ Value t66906 = add(p_35517, Value((0.55 * num(({ const Value t66905[] = {sd_35518, Value(1664.0), Value((num(X_35512) / 74.0)), Value((num(z_35513) / 58.0))}; call(G.noise2_270, undefined, t66905, uint32_t(4)); }))))); add(t66906, Value((0.5 * (num(slope2_35515) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t66904, uint32_t(3)); }))); });
}
// strip6 129722
Value f4119(Value a2_36007, Value b2_36008, Box* last4_35970, Value now4_35984, Value L5_35944, Value m3_35999) { 
for (Walk t67538(listed({listed({last4_35970->v, a2_36007}), listed({last4_35970->v, b2_36008}), listed({now4_35984, b2_36008}), listed({last4_35970->v, a2_36007}), listed({now4_35984, b2_36008}), listed({now4_35984, a2_36007})})); t67538.next();) { const Value t67539 = listOf(t67538.now()); Value t_36009 = element(t67539, 0.0); Value k_36010 = element(t67539, 1.0);
(void)f4118(t_36009, k_36010, L5_35944, m3_35999);
}
return undefined;
}
// shore5 130082
Value f4196(Value sc_36333, Value L5_36334, Value l_36335, Value side8_36336, Value o_36337) { Globals& G = *now_; 
Value ring7_36338 = Value(array()); Value sd_36339 = get(get(sc_36333, NM(4), SITE(42034)), NM(492), SITE(42035));
{ double i_36347 = 0.0;
for (; (i_36347 < 4.0); (i_36347 = (i_36347 + 1.0))) {
{
Value e_36348 = element(l_36335, i_36347); Value g_36349 = element(l_36335, double(i32((i_36347 + 1.0)) & i32(3.0)));
(void)({ const Value t68234 = ring7_36338; ({ const Value t68235[] = {e_36348}; invoke(t68234, NM(2), SITE(42036), t68235, uint32_t(1)); }); });
if (({ bool t68236 = !equal(get(e_36348, NM(754), SITE(42037)), null); (t68236 == !equal(get(g_36349, NM(754), SITE(42038)), null)); })) {
continue;
}
Value a2_36350 = (!equal(get(e_36348, NM(754), SITE(42039)), null) ? e_36348 : g_36349); Value b_36351 = (equal(a2_36350, e_36348) ? g_36349 : e_36348); Value u_36352 = ({ const Value t68237[] = {sd_36339, ({ Value t68238 = get(a2_36350, NM(103), SITE(42040)); add(t68238, get(b_36351, NM(103), SITE(42041))); }), ({ Value t68239 = get(a2_36350, NM(493), SITE(42042)); add(t68239, get(b_36351, NM(493), SITE(42043))); }), Value(({ Value t68240 = get(b_36351, NM(140), SITE(42044)); (num(t68240) - num(get(a2_36350, NM(140), SITE(42045)))); }))}; call(G.edgeOf3_4228, undefined, t68237, uint32_t(4)); });
Value m3_36353 = ({ Obj* t68241 = object(9); copyInto(t68241, b_36351); t68241->put(NM(124), listed({({ const Value t68242[] = {element(get(a2_36350, NM(124), SITE(42046)), 0.0), element(get(b_36351, NM(124), SITE(42047)), 0.0), u_36352}; call(G.mix3_265, undefined, t68242, uint32_t(3)); }), element(get(a2_36350, NM(124), SITE(42048)), 1.0), ({ const Value t68243[] = {element(get(a2_36350, NM(124), SITE(42049)), 2.0), element(get(b_36351, NM(124), SITE(42050)), 2.0), u_36352}; call(G.mix3_265, undefined, t68243, uint32_t(3)); })})); t68241->put(NM(140), get(a2_36350, NM(140), SITE(42051))); t68241->put(NM(103), ({ const Value t68244[] = {get(a2_36350, NM(103), SITE(42052)), get(b_36351, NM(103), SITE(42053)), u_36352}; call(G.mix3_265, undefined, t68244, uint32_t(3)); })); t68241->put(NM(493), ({ const Value t68245[] = {get(a2_36350, NM(493), SITE(42054)), get(b_36351, NM(493), SITE(42055)), u_36352}; call(G.mix3_265, undefined, t68245, uint32_t(3)); })); t68241->put(NM(550), ({ const Value t68246[] = {get(a2_36350, NM(550), SITE(42056)), get(b_36351, NM(550), SITE(42057)), u_36352}; call(G.mix3_265, undefined, t68246, uint32_t(3)); })); t68241->put(NM(617), ({ const Value t68247[] = {get(a2_36350, NM(617), SITE(42058)), get(b_36351, NM(617), SITE(42059)), u_36352}; call(G.mix3_265, undefined, t68247, uint32_t(3)); })); t68241->put(NM(754), get(a2_36350, NM(754), SITE(42060))); t68241->put(NM(58), Value(1.0)); Value{t68241}; });
(void)({ const Value t68248 = ring7_36338; ({ const Value t68249[] = {m3_36353}; invoke(t68248, NM(2), SITE(42061), t68249, uint32_t(1)); }); });
}
} }
Value damp_36341 = Value(function(w4198, "damp", 1, {o_36337, sc_36333}, 2)); bool wet__36342 = (equal(get(get(get(sc_36333, NM(4), SITE(42062)), NM(104), SITE(42063)), NM(80), SITE(42064)), TX(509)) || equal(get(get(get(sc_36333, NM(4), SITE(42065)), NM(104), SITE(42066)), NM(80), SITE(42067)), TX(560))); Value G23_36343 = Value(function(w4199, "G23", 1, {Value(wet__36342), sc_36333}, 2)); Value share9_36344 = Value(function(w4200, "share9", 1, {o_36337}, 2));
Value same_36345 = ({ const Value t68250 = ring7_36338; ({ const Value t68251[] = {Value(function(w4201, "", 1, {}, 2))}; invoke(t68250, NM(70), SITE(42068), t68251, uint32_t(1)); }); }); Value dry6_36346 = ({ const Value t68252 = ring7_36338; ({ const Value t68253[] = {Value(function(w4202, "", 1, {}, 2))}; invoke(t68252, NM(70), SITE(42069), t68253, uint32_t(1)); }); });
if (((((!equal(get(element(l_36335, 0.0), NM(754), SITE(42070)), null) && !equal(get(element(l_36335, 2.0), NM(754), SITE(42071)), null)) && equal(get(element(l_36335, 1.0), NM(754), SITE(42072)), null)) && equal(get(element(l_36335, 3.0), NM(754), SITE(42073)), null)) || (((!equal(get(element(l_36335, 1.0), NM(754), SITE(42074)), null) && !equal(get(element(l_36335, 3.0), NM(754), SITE(42075)), null)) && equal(get(element(l_36335, 0.0), NM(754), SITE(42076)), null)) && equal(get(element(l_36335, 2.0), NM(754), SITE(42077)), null)))) {
{
{ double i_36367 = 0.0;
for (; (i_36367 < 8.0); (void)(i_36367 = (i_36367 + 1.0))) {
if ((!truthy(get(element(ring7_36338, i_36367), NM(58), SITE(42078))) && equal(get(element(ring7_36338, i_36367), NM(754), SITE(42079)), null))) {
(void)f4197(listed({element(ring7_36338, i_36367), element(ring7_36338, double(i32((i_36367 + 1.0)) & i32(7.0))), element(ring7_36338, double(i32((i_36367 + 7.0)) & i32(7.0)))}), 0.0, G23_36343, damp_36341, share9_36344, o_36337, L5_36334);
}
} }
(void)f4197(same_36345, 1.0, Value(function(w4203, "", 0, {o_36337}, 2)), undefined, undefined, o_36337, L5_36334);
return undefined;
}
}
if (less(lengthOf(same_36345, SITE(42080)), Value(2.0), 1)) {
(void)f4197(same_36345, 1.0, Value(function(w4204, "", 0, {o_36337}, 2)), undefined, undefined, o_36337, L5_36334);
}
if (less(lengthOf(dry6_36346, SITE(42081)), Value(2.0), 1)) {
(void)f4197(dry6_36346, 0.0, G23_36343, damp_36341, share9_36344, o_36337, L5_36334);
}
return undefined;
}
// function 130380
Value w4233(const Call& c) { (void)c;   const Value r4_36646 = c.fn->held_()[0]; Box* m3_36711 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36627 = c.fn->held_()[2]; Box* i_36645 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36641 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36643 = c.fn->held_()[5];  Value e_36716 = c[0]; 
return f4230(add(e_36716, Value((60.0 * num(m3_36711->v)))), sd_36627, i_36645, j_36641, side8_36643);
}
// blocks3 130432
Value w4246(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36832 = c[0]; Value out10_36833 = c[1]; Value S03_36834 = c[2]; Value S110_36835 = c[3]; const Value t68984 = c[4]; needObject(t68984); Value tun_36836 = get(t68984, NM(1795), SITE(42559)); Value bri_36837 = get(t68984, NM(1812), SITE(42560)); Value town2_36838 = get(t68984, NM(487), SITE(42561)); Value stops2_36839 = get(t68984, NM(1813), SITE(42562)); Value rl2_36840 = c[5]; 
Value w_36841 = get(sc_36832, NM(4), SITE(42563)); Value sd_36842 = get(w_36841, NM(492), SITE(42564)); Value keep4_36843 = f4241(sc_36832, S03_36834, S110_36835);
for (Walk t68985(listed({Value((-1.0)), Value(1.0)})); t68985.next();) { Value side8_36844 = t68985.now();
{ Box* s2_36845 = box(Value(std::ceil(num(S03_36834))));
for (bool t68986 = false;; t68986 = true) { if (t68986) { s2_36845 = box(s2_36845->v); (s2_36845->v = Value((num(s2_36845->v) + 1.0)));
 } if (!less(s2_36845->v, S110_36835, 0)) break;
{
const Value t68989 = listOf(({ const Value t68987 = w_36841; ({ const Value t68988[] = {s2_36845->v}; invoke(t68987, NM(684), SITE(42565), t68988, uint32_t(1)); }); })); Value a2_36847 = element(t68989, 0.0); Value b_36848 = element(t68989, 1.0); Value t_36849 = element(t68989, 2.0); Value l_36850 = ({ Value t68991; t68991 = ({ const Value t68994 = ({ const Value t68993 = ({ Value t68992 = get(get(sc_36832, NM(104), SITE(42566)), NM(646), SITE(42567)); element(t68992, (less(f4247(Value(0.0), sd_36842, s2_36845, side8_36844), t_36849, 0) ? b_36848 : a2_36847)); }); if (t68993.none()) goto L68990; get(t68993, NM(450), SITE(42568)); }); if (t68994.none()) goto L68990; ({ const Value t68995[] = {Value(function(w4248, "", 1, {}, 2))}; invoke(t68994, NM(208), SITE(42569), t68995, uint32_t(1)); }); }); L68990: t68991; });
if ((!truthy(l_36850) || ({ Value t68998 = f4247(Value(1.0), sd_36842, s2_36845, side8_36844); less(t68998, Value(({ double t68997 = (num(element(l_36850, 3.0)) * 0.42); (t68997 * (0.65 + (1.3 * num(({ const Value t68996[] = {sd_36842, Value(758.0), Value(((num(s2_36845->v) / 9.0) + 6.6))}; call(G.noise_269, undefined, t68996, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_36851 = ({ const Value t68999[] = {element(l_36850, 1.0), element(l_36850, 2.0), Value(Jpow(num(f4247(Value(2.0), sd_36842, s2_36845, side8_36844)), 2.0))}; call(G.mix3_265, undefined, t68999, uint32_t(3)); }); double D11_36852 = ({ double t69000 = (1.6 + (2.0 * num(high4_36851))); (t69000 + (15.0 * Jpow(num(f4247(Value(3.0), sd_36842, s2_36845, side8_36844)), 1.3))); });
if (truthy(({ const Value t69020 = ({ const Value t69018 = ({ const Value t69012 = ({ const Value t69009 = ({ const Value t69005 = ({ const Value t69001 = tun_36836; ({ const Value t69002[] = {Value(function(w4249, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36845), 0)}, 2))}; invoke(t69001, NM(73), SITE(42570), t69002, uint32_t(1)); }); }); truthy(t69005) ? t69005 : ({ const Value t69003 = bri_36837; ({ const Value t69004[] = {Value(function(w4250, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36845), 0)}, 2))}; invoke(t69003, NM(73), SITE(42571), t69004, uint32_t(1)); }); }); }); truthy(t69009) ? t69009 : ({ const bool t69008 = less(side8_36844, Value(0.0), 1); !t69008 ? Value(t69008) : ({ const Value t69006 = stops2_36839; ({ const Value t69007[] = {Value(function(w4251, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36845), 0)}, 2))}; invoke(t69006, NM(73), SITE(42572), t69007, uint32_t(1)); }); }); }); }); truthy(t69012) ? t69012 : ({ const Value t69010 = town2_36838; ({ const Value t69011[] = {Value(function(w4252, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36845), 0)}, 2))}; invoke(t69010, NM(73), SITE(42573), t69011, uint32_t(1)); }); }); }); truthy(t69018) ? t69018 : Value(less(({ const Value t69017 = ({ Value t69014; t69014 = ({ const Value t69015 = get(sc_36832, NM(271), SITE(42574)); if (t69015.none()) goto L69013; ({ const Value t69016[] = {s2_36845->v, side8_36844}; invoke(t69015, NM(1504), SITE(42575), t69016, uint32_t(2)); }); }); L69013: t69014; }); truthy(t69017) ? t69017 : Value(0.0); }), Value(0.0), 1)); }); truthy(t69020) ? t69020 : ({ const Value t69019[] = {keep4_36843, s2_36845->v, Value(D11_36852), side8_36844}; call(G.held3_4254, undefined, t69019, uint32_t(4)); }); }))) {
continue;
}
Value p_36853 = ({ const Value t69021 = sc_36832; ({ const Value t69022[] = {s2_36845->v, out10_36833}; invoke(t69021, NM(178), SITE(42576), t69022, uint32_t(2)); }); }); Value o_36854 = add((less(side8_36844, Value(0.0), 0) ? get(p_36853, NM(1070), SITE(42577)) : get(p_36853, NM(1788), SITE(42578))), Value(D11_36852)); Value h4_36855 = ({ const Value t69023 = sc_36832; ({ const Value t69024[] = {p_36853, side8_36844, o_36854, s2_36845->v}; invoke(t69023, NM(1268), SITE(42579), t69024, uint32_t(4)); }); }); double hx7_36856 = (num(({ const Value t69025 = sc_36832; ({ const Value t69026[] = {({ const Value t69027 = sc_36832; ({ const Value t69028[] = {add(s2_36845->v, Value(2.0)), out10_36833}; invoke(t69027, NM(178), SITE(42580), t69028, uint32_t(2)); }); }), side8_36844, o_36854, add(s2_36845->v, Value(2.0))}; invoke(t69025, NM(1268), SITE(42581), t69026, uint32_t(4)); }); })) - num(h4_36855)); double hd_36857 = (num(({ const Value t69029 = sc_36832; ({ const Value t69030[] = {p_36853, side8_36844, add(o_36854, Value(2.0)), s2_36845->v}; invoke(t69029, NM(1268), SITE(42582), t69030, uint32_t(4)); }); })) - num(h4_36855)); double z_36858 = ((less(side8_36844, Value(0.0), 0) ? 36.0 : 49.0) + D11_36852);
if (truthy(({ const Value t69042 = ({ const bool t69039 = ((Jhypot(hx7_36856, hd_36857) > 1.6) || !equal(({ const Value t69031 = sc_36832; ({ const Value t69032[] = {s2_36845->v, ({ const Value t69033 = sc_36832; ({ const Value t69034[] = {p_36853, Value((num(side8_36844) * num(o_36854)))}; invoke(t69033, NM(1809), SITE(42583), t69034, uint32_t(2)); }); }), h4_36855}; invoke(t69031, NM(1597), SITE(42584), t69032, uint32_t(3)); }); }), null)); t69039 ? Value(t69039) : ({ const Value t69038 = ({ const bool t69035 = less(side8_36844, Value(0.0), 0); !t69035 ? Value(t69035) : lengthOf(rl2_36840, SITE(42585)); }); !truthy(t69038) ? t69038 : Value(less(({ const Value t69036 = get(sc_36832, NM(342), SITE(42586)); ({ const Value t69037[] = {rl2_36840, s2_36845->v, add(Value(30.0), o_36854)}; invoke(t69036, NM(530), SITE(42587), t69037, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69042) ? t69042 : get(({ const Value t69040 = sc_36832; ({ const Value t69041[] = {s2_36845->v, Value(z_36858), h4_36855, side8_36844}; invoke(t69040, NM(1790), SITE(42588), t69041, uint32_t(4)); }); }), NM(586), SITE(42589)); }))) {
continue;
}
{ Box* m3_36865 = box(Value(0.0)); double M7_36866 = (1.0 + double(i32((num(f4247(Value(4.0), sd_36842, s2_36845, side8_36844)) * 2.4)) | i32(0.0)));
for (bool t69043 = false;; t69043 = true) { if (t69043) { m3_36865 = box(m3_36865->v); (m3_36865->v = Value((num(m3_36865->v) + 1.0)));
 } if (!less(m3_36865->v, Value(M7_36866), 0)) break;
(void)({ Value t69044 = s2_36845->v; double t69045 = (num(high4_36851) * (truthy(m3_36865->v) ? 0.45 : 1.0)); Value t69046 = Value(function(w4253, "", 1, {Value(reinterpret_cast<uint64_t>(m3_36865), 0), sd_36842, Value(reinterpret_cast<uint64_t>(s2_36845), 0), side8_36844}, 2)); f4218(sc_36832, out10_36833, p_36853, side8_36844, o_36854, num(t69044), z_36858, h4_36855, Value((hx7_36856 / 2.0)), Value((hd_36857 / 2.0)), t69045, null, t69046, num(m3_36865->v)); });
} }
}
} }
}
return undefined;
}
// climbers 130643
Value f4286(Value sc_37123, Value out10_37124, Value P15_37125, Value S03_37126, double S110_37127, Value side8_37128, Value all6_37129, Value look7_37130, Value keep4_37131, Value free4_37132) { Globals& G = *now_; 
Value K2_37133 = get(P15_37125, NM(1199), SITE(42889)); Value F6_37134 = ({ Value t69485 = get(P15_37125, NM(83), SITE(42890)); f2077(t69485, get(sc_37123, NM(614), SITE(42891))); }); Value sd_37135 = get(get(sc_37123, NM(4), SITE(42892)), NM(492), SITE(42893)); bool vines3_37136 = equal(get(P15_37125, NM(83), SITE(42894)), TX(1945));
if (less(get(F6_37134, NM(280), SITE(42895)), Value((vines3_37136 ? 0.5 : 0.05)), 0)) {
return undefined;
}
double last4_37137 = (vines3_37136 ? G.T_VINES_4261 : G.BINES_4260); double far8_37138 = (vines3_37136 ? 3.1 : 1.25);
{ Box* i_37139 = box(Value(std::ceil(({ double t69487 = (num(S03_37126) - num(get(P15_37125, NM(117), SITE(42896)))); (t69487 / num(get(K2_37133, NM(1498), SITE(42897)))); }))));
for (bool t69486 = false;; t69486 = true) { if (t69486) { i_37139 = box(i_37139->v); (i_37139->v = Value((num(i_37139->v) + 1.0)));
 } if (!less(({ Value t69489 = get(P15_37125, NM(117), SITE(42898)); add(t69489, Value(({ Value t69488 = i_37139->v; (num(t69488) * num(get(K2_37133, NM(1498), SITE(42899)))); }))); }), Value(S110_37127), 0)) break;
{
Value X_37140 = ({ Value t69491 = get(P15_37125, NM(117), SITE(42900)); add(t69491, Value(({ Value t69490 = i_37139->v; (num(t69490) * num(get(K2_37133, NM(1498), SITE(42901)))); }))); }); Value r4_37141 = Value(function(w4287, "r4", 1, {sd_37135, P15_37125, Value(reinterpret_cast<uint64_t>(i_37139), 0)}, 2)); double H7_37142 = ({ double t69493 = ({ Value t69492 = get(K2_37133, NM(227), SITE(42902)); (num(t69492) * num(get(F6_37134, NM(145), SITE(42903)))); }); (t69493 * (0.94 + (0.12 * num(f4287(Value(0.0), sd_37135, P15_37125, i_37139))))); });
if ((!truthy(({ const Value t69494[] = {X_37140, Value(5.0)}; call(free4_37132, undefined, t69494, uint32_t(2)); })) || less(({ const Value t69495 = get(out10_37124, NM(1808), SITE(42904)); truthy(t69495) ? t69495 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
double d0_37143 = ({ Value t69498 = element(({ Value t69496 = G.STEPS5_4263; element(t69496, get(P15_37125, NM(83), SITE(42905))); }), 0.0); Jmax(num(t69498), num(({ Value t69497 = get(K2_37133, NM(123), SITE(42906)); add(t69497, Value((1.4 * num(f4287(Value(2.0), sd_37135, P15_37125, i_37139))))); }))); });
if (truthy(({ const Value t69499[] = {keep4_37131, X_37140, Value(d0_37143), side8_37128}; call(G.held3_4254, undefined, t69499, uint32_t(4)); }))) {
continue;
}
Value a2_37144 = ({ const Value t69500[] = {sc_37123, out10_37124, X_37140, Value(d0_37143), side8_37128}; call(G.spot4_4264, undefined, t69500, uint32_t(5)); }); Value b_37145 = ({ const Value t69501[] = {sc_37123, out10_37124, X_37140, Value(last4_37137), side8_37128}; call(G.spot4_4264, undefined, t69501, uint32_t(5)); }); Value z__37146 = (vines3_37136 ? null : ({ const Value t69502[] = {sc_37123, out10_37124, X_37140, get(K2_37133, NM(428), SITE(42907)), side8_37128}; call(G.spot4_4264, undefined, t69502, uint32_t(5)); }));
if (!truthy(({ const Value t69503[] = {sc_37123, a2_37144, b_37145, X_37140, side8_37128}; call(G.good_4265, undefined, t69503, uint32_t(5)); }))) {
continue;
}
Value A3_37147 = ({ const Value t69504 = a2_37144; ({ const Value t69505[] = {Value(0.0), Value(0.0)}; invoke(t69504, NM(81), SITE(42908), t69505, uint32_t(2)); }); }); Value B14_37148 = ({ const Value t69506 = b_37145; ({ const Value t69507[] = {Value(0.0), Value(0.0)}; invoke(t69506, NM(81), SITE(42909), t69507, uint32_t(2)); }); }); double L5_37149 = (last4_37137 - d0_37143); Value along4_37150 = listed({Value((({ Value t69508 = element(B14_37148, 0.0); (num(t69508) - num(element(A3_37147, 0.0))); }) / L5_37149)), Value((({ Value t69509 = element(B14_37148, 1.0); (num(t69509) - num(element(A3_37147, 1.0))); }) / L5_37149)), Value((({ Value t69510 = element(B14_37148, 2.0); (num(t69510) - num(element(A3_37147, 2.0))); }) / L5_37149))}); Value E2_37151 = ({ const Value t69511 = a2_37144; ({ const Value t69512[] = {Value(1.0), Value(0.0)}; invoke(t69511, NM(81), SITE(42910), t69512, uint32_t(2)); }); }); Value road7_37152 = listed({Value(({ Value t69513 = element(E2_37151, 0.0); (num(t69513) - num(element(A3_37147, 0.0))); })), Value(({ Value t69514 = element(E2_37151, 2.0); (num(t69514) - num(element(A3_37147, 2.0))); }))}); double n3_37153 = Jround((L5_37149 / far8_37138));

if (vines3_37136) {
{
{ double e_37161 = 0.0;
for (; (e_37161 < n3_37153); (e_37161 = (e_37161 + 1.0))) {
for (Walk t69516(listed({Value((-0.27)), Value(0.27)})); t69516.next();) { Value o_37162 = t69516.now();
(void)({ Value t69520 = get(sc_37123, NM(268), SITE(42911)); Value t69521 = ({ Value t69517 = add(Value((((e_37161 + 0.5) * L5_37149) / n3_37153)), o_37162); f4288(t69517, o_37162, listed({element(along4_37150, 0.0), element(along4_37150, 2.0)}), A3_37147, along4_37150, road7_37152, X_37140); }); Value t69522 = element(along4_37150, 1.0); double t69523 = ({ double t69518 = (200.0 + (4.0 * e_37161)); (t69518 + (less(o_37162, Value(0.0), 1) ? 2.0 : 0.0)); }); f4285(out10_37124, all6_37129, t69520, t69521, t69522, TX(2570), (H7_37142 * 1.16), r4_37141, t69523, num(({ Value t69519 = i_37139->v; add(t69519, Value(e_37161)); })), look7_37130, MISSING); });
}
} }
(void)({ Value t69524 = get(sc_37123, NM(268), SITE(42912)); Value t69525 = f4288(Value((-0.25)), Value(0.0), road7_37152, A3_37147, along4_37150, road7_37152, X_37140); f4285(out10_37124, all6_37129, t69524, t69525, Value(0.0), TX(2570), (H7_37142 * 1.12), r4_37141, 240.0, num(i_37139->v), look7_37130, 0.34); });
}
} else {
{ double e_37163 = 0.0;
for (; (e_37163 < n3_37153); (e_37163 = (e_37163 + 1.0))) {
(void)({ Value t69532 = get(sc_37123, NM(268), SITE(42913)); Value t69533 = ({ double t69530 = ((({ double t69527 = (e_37163 + 0.5); (t69527 + (0.3 * (num(f4287(Value((300.0 + e_37163)), sd_37135, P15_37125, i_37139)) - 0.5))); }) * L5_37149) / n3_37153); double t69531 = (0.3 * (truthy(double(i32(e_37163) & i32(1.0))) ? 1.0 : (-1.0))); f4288(Value(t69530), Value(t69531), listed({Value((num(({ double t69528 = ((num(element(along4_37150, 0.0)) * num(side8_37128)) * (-0.6)); add(Value(t69528), element(road7_37152, 0.0)); })) / 1.17)), Value((num(({ double t69529 = ((num(element(along4_37150, 2.0)) * num(side8_37128)) * (-0.6)); add(Value(t69529), element(road7_37152, 1.0)); })) / 1.17))}), A3_37147, along4_37150, road7_37152, X_37140); }); double t69534 = (H7_37142 * (0.93 + (0.14 * num(f4287(Value((320.0 + e_37163)), sd_37135, P15_37125, i_37139))))); double t69535 = (340.0 + (2.0 * e_37163)); f4285(out10_37124, all6_37129, t69532, t69533, Value(0.0), TX(2571), t69534, r4_37141, t69535, e_37163, look7_37130, MISSING); });
} }
}
if (truthy(({ const Value t69537 = z__37146; !truthy(t69537) ? t69537 : ({ const Value t69536[] = {sc_37123, b_37145, z__37146, X_37140, side8_37128}; call(G.good_4265, undefined, t69536, uint32_t(5)); }); }))) {
{
Value Z7_37164 = ({ const Value t69538 = z__37146; ({ const Value t69539[] = {Value(0.0), Value(0.0)}; invoke(t69538, NM(81), SITE(42914), t69539, uint32_t(2)); }); }); double l_37165 = (num(get(K2_37133, NM(428), SITE(42915))) - last4_37137); Value to2_37166 = listed({Value((({ Value t69540 = element(Z7_37164, 0.0); (num(t69540) - num(element(B14_37148, 0.0))); }) / l_37165)), Value((({ Value t69541 = element(Z7_37164, 1.0); (num(t69541) - num(element(B14_37148, 1.0))); }) / l_37165)), Value((({ Value t69542 = element(Z7_37164, 2.0); (num(t69542) - num(element(B14_37148, 2.0))); }) / l_37165))});
{ Box* e_37167 = box(Value(0.0));
for (bool t69543 = false;; t69543 = true) { if (t69543) { e_37167 = box(e_37167->v); (e_37167->v = Value((num(e_37167->v) + 1.0)));
 } if (!less(e_37167->v, Value(7.0), 0)) break;
{
Value q2_37168 = Value(function(w4290, "q2", 1, {Value(reinterpret_cast<uint64_t>(e_37167), 0), Value(l_37165), B14_37148, to2_37166}, 2));
(void)({ const Value t69544 = X_37140; set(q2_37168, NM(477), t69544, SITE(42916)); t69544; });
(void)({ Value t69546 = get(sc_37123, NM(268), SITE(42917)); Value t69547 = element(to2_37166, 1.0); double t69548 = (H7_37142 * (0.97 + (0.06 * num(f4287(add(Value(400.0), e_37167->v), sd_37135, P15_37125, i_37139))))); double t69549 = (410.0 + (2.0 * num(e_37167->v))); f4285(out10_37124, all6_37129, t69546, q2_37168, t69547, TX(2572), t69548, r4_37141, t69549, num(({ Value t69545 = i_37139->v; add(t69545, e_37167->v); })), look7_37130, MISSING); });
}
} }
}
}
}
} }
return undefined;
}
// fruit2 130716
Value w4301(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37240 = c[0]; Value out10_37241 = c[1]; Value S03_37242 = c[2]; Value S110_37243 = c[3]; Value all6_37244 = c[4]; const Value t69661 = c[5]; needObject(t69661); Value tun_37245 = get(t69661, NM(1795), SITE(42978)); Value bri_37246 = get(t69661, NM(1812), SITE(42979)); Value town2_37247 = get(t69661, NM(487), SITE(42980)); Value stops2_37248 = get(t69661, NM(1813), SITE(42981)); 
Value w_37249 = get(sc_37240, NM(4), SITE(42982)); Value sd_37250 = get(w_37249, NM(492), SITE(42983)); Value look7_37251 = ({ Value t69663 = (less(get(sc_37240, NM(613), SITE(42984)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69663, ({ const Value t69662 = get(get(sc_37240, NM(268), SITE(42985)), NM(1464), SITE(42986)); truthy(t69662) ? t69662 : TX(2); })); }); Value keep4_37252 = f4241(sc_37240, S03_37242, S110_37243);
for (Walk t69664(listed({Value((-1.0)), Value(1.0)})); t69664.next();) { Value side8_37253 = t69664.now();
{ Value s2_37254 = S03_37242;
for (; less(s2_37254, S110_37243, 0); ) {
{
Value P15_37255 = f2073(w_37249, s2_37254, side8_37253);
if (!truthy(P15_37255)) {
{
(void)(s2_37254 = add(s2_37254, Value(4.0)));
continue;
}
}
double end2_37256 = Jmin(num(S110_37243), num(get(P15_37255, NM(61), SITE(42987)))); bool cane2_37257 = (equal(get(P15_37255, NM(83), SITE(42988)), TX(2561)) && !truthy(({ const Value t69666[] = {P15_37255, get(sc_37240, NM(614), SITE(42989))}; call(G.cutNow_2519, undefined, t69666, uint32_t(2)); })));
bool orange_37258 = equal(get(P15_37255, NM(83), SITE(42990)), TX(1948));
if ((equal(get(P15_37255, NM(83), SITE(42991)), TX(1947)) || equal(get(P15_37255, NM(83), SITE(42992)), TX(1945)))) {
(void)({ Value t69667 = s2_37254; f4286(sc_37240, out10_37241, P15_37255, t69667, end2_37256, side8_37253, all6_37244, look7_37251, keep4_37252, Value(function(w4302, "", 2, {tun_37245, bri_37246, town2_37247, stops2_37248}, 2))); });
}
if (((!equal(get(P15_37255, NM(83), SITE(42993)), TX(1946)) && !orange_37258) && !cane2_37257)) {
{
(void)(s2_37254 = add(get(P15_37255, NM(61), SITE(42994)), Value(0.1)));
continue;
}
}
Value G23_37259 = (cane2_37257 ? Value(2.4) : get(get(P15_37255, NM(1199), SITE(42995)), NM(1498), SITE(42996))); Value D11_37260 = (cane2_37257 ? listed({Value((num(get(get(P15_37255, NM(1199), SITE(42997)), NM(123), SITE(42998))) - 0.2))}) : ({ const Value t69670 = ({ const Value t69668 = row({0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.5, 9.2, 11.2, 13.5, 16.2, 19.4}); ({ const Value t69669[] = {Value(function(w4307, "", 1, {P15_37255}, 2))}; invoke(t69668, NM(16), SITE(42999), t69669, uint32_t(1)); }); }); ({ const Value t69671[] = {Value(function(w4308, "", 1, {P15_37255}, 2))}; invoke(t69670, NM(70), SITE(43000), t69671, uint32_t(1)); }); })); Value F6_37261 = ({ Value t69672 = get(P15_37255, NM(83), SITE(43001)); f2077(t69672, get(sc_37240, NM(614), SITE(43002))); });
{ Box* i_37270 = box(Value(std::ceil((({ Value t69674 = s2_37254; (num(t69674) - num(get(P15_37255, NM(117), SITE(43003)))); }) / num(G23_37259)))));
for (bool t69673 = false;; t69673 = true) { if (t69673) { i_37270 = box(i_37270->v); (i_37270->v = Value((num(i_37270->v) + 1.0)));
 } if (!less(({ Value t69675 = get(P15_37255, NM(117), SITE(43004)); add(t69675, Value((num(i_37270->v) * num(G23_37259)))); }), Value(end2_37256), 0)) break;
{ Box* j_37271 = box(Value(0.0));
for (bool t69676 = false;; t69676 = true) { if (t69676) { j_37271 = box(j_37271->v); (j_37271->v = Value((num(j_37271->v) + 1.0)));
 } if (!({ Value t69677 = j_37271->v; less(t69677, lengthOf(D11_37260, SITE(43005)), 0); })) break;
{
Value X_37273 = ({ Value t69678 = get(P15_37255, NM(117), SITE(43006)); add(t69678, Value((num(i_37270->v) * num(G23_37259)))); }); Value d_37274 = ({ Value t69679 = element(D11_37260, j_37271->v); add(t69679, Value((0.5 * (num(f4309(Value(0.0), sd_37250, P15_37255, i_37270, j_37271)) - 0.5)))); });
if (less(({ const Value t69680 = get(out10_37241, NM(1808), SITE(43007)); truthy(t69680) ? t69680 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
if (truthy(({ const Value t69695 = ({ const Value t69692 = ({ const Value t69688 = ({ const Value t69685 = ({ const bool t69682 = (!cane2_37257 && less(f4309(Value(1.0), sd_37250, P15_37255, i_37270, j_37271), Value(0.96), 1)); t69682 ? Value(t69682) : ({ const Value t69681[] = {keep4_37252, X_37273, d_37274, side8_37253}; call(G.held3_4254, undefined, t69681, uint32_t(4)); }); }); truthy(t69685) ? t69685 : ({ const Value t69683 = tun_37245; ({ const Value t69684[] = {Value(function(w4310, "", 1, {X_37273}, 2))}; invoke(t69683, NM(73), SITE(43008), t69684, uint32_t(1)); }); }); }); truthy(t69688) ? t69688 : ({ const Value t69686 = bri_37246; ({ const Value t69687[] = {Value(function(w4311, "", 1, {X_37273}, 2))}; invoke(t69686, NM(73), SITE(43009), t69687, uint32_t(1)); }); }); }); truthy(t69692) ? t69692 : ({ const bool t69691 = less(side8_37253, Value(0.0), 1); !t69691 ? Value(t69691) : ({ const Value t69689 = stops2_37248; ({ const Value t69690[] = {Value(function(w4312, "", 1, {X_37273}, 2))}; invoke(t69689, NM(73), SITE(43010), t69690, uint32_t(1)); }); }); }); }); truthy(t69695) ? t69695 : ({ const Value t69693 = town2_37247; ({ const Value t69694[] = {Value(function(w4313, "", 1, {X_37273}, 2))}; invoke(t69693, NM(73), SITE(43011), t69694, uint32_t(1)); }); }); }))) {
continue;
}
Value p_37275 = ({ const Value t69696 = sc_37240; ({ const Value t69697[] = {X_37273, out10_37241}; invoke(t69696, NM(178), SITE(43012), t69697, uint32_t(2)); }); }); Value o_37276 = add((less(side8_37253, Value(0.0), 0) ? get(p_37275, NM(1070), SITE(43013)) : get(p_37275, NM(1788), SITE(43014))), d_37274); Value z_37277 = ({ const Value t69698 = sc_37240; ({ const Value t69699[] = {p_37275, Value((num(side8_37253) * num(o_37276)))}; invoke(t69698, NM(1809), SITE(43015), t69699, uint32_t(2)); }); }); Value h4_37278 = ({ const Value t69700 = sc_37240; ({ const Value t69701[] = {p_37275, side8_37253, o_37276, X_37273}; invoke(t69700, NM(1268), SITE(43016), t69701, uint32_t(4)); }); });
if ((less(({ const Value t69702 = get(sc_37240, NM(104), SITE(43017)); ({ const Value t69703[] = {X_37273, z_37277, side8_37253}; invoke(t69702, NM(599), SITE(43018), t69703, uint32_t(3)); }); }), Value(1.0), 1) || !equal(({ const Value t69704 = sc_37240; ({ const Value t69705[] = {X_37273, z_37277, h4_37278}; invoke(t69704, NM(1597), SITE(43019), t69705, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37279 = (num(({ const Value t69706 = sc_37240; ({ const Value t69707[] = {({ const Value t69708 = sc_37240; ({ const Value t69709[] = {add(X_37273, Value(2.0)), out10_37241}; invoke(t69708, NM(178), SITE(43020), t69709, uint32_t(2)); }); }), side8_37253, o_37276, add(X_37273, Value(2.0))}; invoke(t69706, NM(1268), SITE(43021), t69707, uint32_t(4)); }); })) - num(h4_37278)); double hd_37280 = (num(({ const Value t69710 = sc_37240; ({ const Value t69711[] = {p_37275, side8_37253, add(o_37276, Value(2.0)), X_37273}; invoke(t69710, NM(1268), SITE(43022), t69711, uint32_t(4)); }); })) - num(h4_37278));
if ((Jhypot(hx7_37279, hd_37280) > 1.4)) {
continue;
}
(void)({ Value t69715 = get(sc_37240, NM(268), SITE(43023)); double t69716 = (cane2_37257 ? ({ double t69713 = ({ Value t69712 = get(get(P15_37255, NM(1199), SITE(43024)), NM(227), SITE(43025)); (num(t69712) * num(get(F6_37261, NM(145), SITE(43026)))); }); (t69713 * (1.02 + (0.22 * num(f4309(Value(2.0), sd_37250, P15_37255, i_37270, j_37271))))); }) : ({ Value t69714 = get(get(P15_37255, NM(1199), SITE(43027)), NM(227), SITE(43028)); (num(t69714) * (orange_37258 ? (0.84 + (0.2 * num(f4309(Value(2.0), sd_37250, P15_37255, i_37270, j_37271)))) : (1.02 + (0.24 * num(f4309(Value(2.0), sd_37250, P15_37255, i_37270, j_37271)))))); })); Value t69717 = Value(function(w4314, "", 1, {sd_37250, P15_37255, Value(reinterpret_cast<uint64_t>(i_37270), 0), Value(reinterpret_cast<uint64_t>(j_37271), 0)}, 2)); Value t69718 = i_37270->v; f4245(out10_37241, all6_37244, t69715, p_37275, side8_37253, o_37276, X_37273, h4_37278, hx7_37279, hd_37280, (cane2_37257 ? TX(2573) : (orange_37258 ? TX(1959) : TX(2574))), Value(t69716), Value(0.01), t69717, num(t69718), look7_37251, Value(0.0), Value(!cane2_37257), Value((!cane2_37257 && less(d_37274, Value(30.0), 0)))); });
if (truthy(({ const Value t69720 = ({ const bool t69719 = orange_37258; !t69719 ? Value(t69719) : get(F6_37261, NM(1400), SITE(43029)); }); !truthy(t69720) ? t69720 : Value(less(d_37274, Value(22.0), 0)); }))) {
(void)({ Value t69721 = get(get(P15_37255, NM(1199), SITE(43030)), NM(227), SITE(43031)); Value t69722 = Value(function(w4315, "", 1, {sd_37250, P15_37255, Value(reinterpret_cast<uint64_t>(i_37270), 0), Value(reinterpret_cast<uint64_t>(j_37271), 0)}, 2)); f4298(sc_37240, out10_37241, p_37275, side8_37253, o_37276, X_37273, h4_37278, t69721, t69722, get(F6_37261, NM(1400), SITE(43032)), MISSING); });
}
if (((((!orange_37258 && !cane2_37257) && less(d_37274, Value(20.0), 0)) && less(get(sc_37240, NM(614), SITE(43033)), Value(232.0), 1)) && less(get(sc_37240, NM(614), SITE(43034)), Value(284.0), 0))) {
(void)({ Value t69723 = get(get(P15_37255, NM(1199), SITE(43035)), NM(227), SITE(43036)); f4298(sc_37240, out10_37241, p_37275, side8_37253, o_37276, X_37273, h4_37278, t69723, Value(function(w4316, "", 1, {sd_37250, P15_37255, Value(reinterpret_cast<uint64_t>(i_37270), 0), Value(reinterpret_cast<uint64_t>(j_37271), 0)}, 2)), Value(0.9), 1.0); });
}
}
} }
} }
(void)(s2_37254 = add(get(P15_37255, NM(61), SITE(43037)), Value(0.1)));
}
} }
}
return undefined;
}
// free4 132400
bool f4419(Value e_38217, Value s2_38218, Value list5_37954) { 
return !truthy(({ const Value t71360 = list5_37954; ({ const Value t71361[] = {Value(function(w4420, "", 1, {e_38217, s2_38218}, 2))}; invoke(t71360, NM(73), SITE(43970), t71361, uint32_t(1)); }); }));
}
// poly2 132523
Value f4433(Value p_38352, Value col_38353, Value L5_38316) { 
return ({ const Value t71503 = L5_38316; ({ const Value t71504[] = {listed({Value(2.0), p_38352, Value(0.0), col_38353})}; invoke(t71503, NM(2), SITE(44037), t71504, uint32_t(1)); }); });
}
// side8 135015
Value f4506(Value lo_38822, Value hi_38823, Value p_38815) { 
Value out10_38824 = Value(array());
{ double i_38825 = 0.0;
for (; ({ double t72212 = i_38825; less(Value(t72212), lengthOf(p_38815, SITE(44303)), 0); }); (i_38825 = (i_38825 + 1.0))) {
{
Value q2_38826 = element(p_38815, i_38825); Value r4_38827 = element(p_38815, ({ double t72213 = (i_38825 + 1.0); Jmod(t72213, num(lengthOf(p_38815, SITE(44304)))); })); bool a2_38828 = (less(element(q2_38826, 1.0), lo_38822, 3) && less(element(q2_38826, 1.0), hi_38823, 2)); Value cross6_38829 = ({ const Value t72216 = ({ const Value t72214 = listed({lo_38822, hi_38823}); ({ const Value t72215[] = {Value(function(w4507, "", 1, {q2_38826, r4_38827}, 2))}; invoke(t72214, NM(70), SITE(44305), t72215, uint32_t(1)); }); }); ({ const Value t72217[] = {Value(function(w4508, "", 2, {r4_38827, q2_38826}, 2))}; invoke(t72216, NM(78), SITE(44306), t72217, uint32_t(1)); }); });
if (a2_38828) {
(void)({ const Value t72218 = out10_38824; ({ const Value t72219[] = {q2_38826}; invoke(t72218, NM(2), SITE(44307), t72219, uint32_t(1)); }); });
}
for (Walk t72220(cross6_38829); t72220.next();) { Value v_38833 = t72220.now();
(void)({ const Value t72221 = out10_38824; ({ const Value t72222[] = {listed({({ Value t72227 = element(q2_38826, 0.0); add(t72227, Value(({ double t72226 = ({ double t72224 = ({ Value t72223 = element(r4_38827, 0.0); (num(t72223) - num(element(q2_38826, 0.0))); }); (t72224 * (num(v_38833) - num(element(q2_38826, 1.0)))); }); (t72226 / ({ Value t72225 = element(r4_38827, 1.0); (num(t72225) - num(element(q2_38826, 1.0))); })); }))); }), v_38833})}; invoke(t72221, NM(2), SITE(44308), t72222, uint32_t(1)); }); });
}
}
} }
return out10_38824;
}
// box11 139593
Value f4817(double a2_40878, double b_40879, double d_40880, double f3_40881, Value col_40882, Value tone3_40846, Value c2_40841, Value x_40842, double e_40876, Value y_40843, Value m3_40844, Value line10_40847) { 
(void)({ const Value t75834 = ({ const Value t75833[] = {col_40882}; call(tone3_40846, undefined, t75833, uint32_t(1)); }); set(c2_40841, NM(27), t75834, SITE(47209)); t75834; });
(void)({ const Value t75835 = c2_40841; invoke(t75835, NM(119), SITE(47210), nullptr, uint32_t(0)); });
(void)({ const Value t75836 = c2_40841; ({ const Value t75837[] = {add(x_40842, Value((a2_40878 * e_40876))), Value((num(y_40843) - (d_40880 * num(m3_40844))))}; invoke(t75836, NM(326), SITE(47211), t75837, uint32_t(2)); }); });
(void)({ const Value t75838 = c2_40841; ({ const Value t75839[] = {add(x_40842, Value((b_40879 * e_40876))), Value((num(y_40843) - (d_40880 * num(m3_40844))))}; invoke(t75838, NM(276), SITE(47212), t75839, uint32_t(2)); }); });
(void)({ const Value t75840 = c2_40841; ({ const Value t75841[] = {add(x_40842, Value((b_40879 * e_40876))), Value((num(y_40843) - (f3_40881 * num(m3_40844))))}; invoke(t75840, NM(276), SITE(47213), t75841, uint32_t(2)); }); });
(void)({ const Value t75842 = c2_40841; ({ const Value t75843[] = {add(x_40842, Value((a2_40878 * e_40876))), Value((num(y_40843) - (f3_40881 * num(m3_40844))))}; invoke(t75842, NM(276), SITE(47214), t75843, uint32_t(2)); }); });
(void)({ const Value t75844 = c2_40841; invoke(t75844, NM(277), SITE(47215), nullptr, uint32_t(0)); });
(void)({ const Value t75845 = c2_40841; invoke(t75845, NM(204), SITE(47216), nullptr, uint32_t(0)); });
(void)({ const Value t75846 = line10_40847; set(c2_40841, NM(289), t75846, SITE(47217)); t75846; });
(void)({ const double t75847 = 0.8; set(c2_40841, NM(290), Value(t75847), SITE(47218)); t75847; });
(void)({ const Value t75848 = c2_40841; invoke(t75848, NM(291), SITE(47219), nullptr, uint32_t(0)); });
return undefined;
}
// paint4 140075
Value f4877(Value c2_41263, Value L5_41256) { 
return ({ const Value t76594 = (truthy(L5_41256) ? ({ const Value t76592 = L5_41256; ({ const Value t76593[] = {c2_41263}; invoke(t76592, NM(193), SITE(47589), t76593, uint32_t(1)); }); }) : c2_41263); ({ const Value t76595[] = {Value(function(w4878, "", 1, {}, 2))}; invoke(t76594, NM(16), SITE(47590), t76595, uint32_t(1)); }); });
}
// hh 140644
double f4945(Value X_41766, double H7_41745, Value a0_41757, Value b0_41758) { Globals& G = *now_; 
return (H7_41745 * num(({ const Value t77336[] = {Value(({ double t77337 = (num(X_41766) - num(a0_41757)); Jmin(t77337, (num(b0_41758) - num(X_41766))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t77336, uint32_t(3)); })));
}
Value w4945(const Call& c) { (void)c; const double H7_41745 = num(c.fn->held_()[0]); const Value a0_41757 = c.fn->held_()[1]; const Value b0_41758 = c.fn->held_()[2]; return Value(f4945(c[0], H7_41745, a0_41757, b0_41758)); }
// sunk 144653
Value f5129(double y_42829, double z_42830, Value tub_42757) { 
return ({ const Value t79376 = ({ const Value t79375 = ({ const Value t79374 = tub_42757; !truthy(t79374) ? t79374 : Value((z_42830 > (num(element(get(tub_42757, NM(493), SITE(49281)), 0.0)) - 2.0))); }); !truthy(t79375) ? t79375 : Value(less(Value(z_42830), add(element(get(tub_42757, NM(493), SITE(49282)), 1.0), Value(2.0)), 0)); }); !truthy(t79376) ? t79376 : Value(less(Value(y_42829), get(tub_42757, NM(13), SITE(49283)), 0)); });
}
// function 144765
Value w5165(const Call& c) { (void)c;   const Value skin4_42777 = c.fn->held_()[0];  Value p_42950 = c[0]; 
return Value(({ Value t79597 = element(p_42950, 2.0); (num(t79597) - num(({ const Value t79595 = skin4_42777; ({ const Value t79596[] = {element(p_42950, 1.0)}; invoke(t79595, NM(148), SITE(49389), t79596, uint32_t(1)); }); }))); }));
}
// function 144950
Value w5209(const Call& c) { (void)c;     Value q2_43222 = c[0]; 
return Value((({ Value t79747 = element(q2_43222, 0.0); (num(t79747) - (num(element(q2_43222, 2.0)) / 2.0)); }) - 1.0));
}
// wheel6 145120
Value w5244(const Call& c) { Globals& G = *now_; (void)c;   const Value at__43426 = c.fn->held_()[0]; const Value V32_43427 = c.fn->held_()[1]; const Value N36_43428 = c.fn->held_()[2]; const Value put7_42550 = c.fn->held_()[3]; const Value names6_43422 = c.fn->held_()[4]; const Value c2_42515 = c.fn->held_()[5]; const double S44_42502 = num(c.fn->held_()[6]); const double TT_42504 = num(c.fn->held_()[7]); const Value V5_42549 = c.fn->held_()[8]; const Value len3_42508 = c.fn->held_()[9];  Value a2_43470 = restArgs(c, 0); 
return ({ Arr* t79836 = array(2); spread(t79836, a2_43470); t79836->push(f5237(Value(object()), Value(0.0), at__43426, V32_43427, N36_43428, put7_42550, names6_43422, c2_42515, S44_42502, TT_42504, V5_42549, len3_42508)); const Value t79836r = call(G.wheelMesh_7303, undefined, t79836->a, uint32_t(t79836->n)); keep(t79836); t79836r; });
}
// h4 146377
Value f5302(double e_43718, Value w_43699, Value side8_43716, Box* i_43712) { Globals& G = *now_; 
return ({ const Value t80150[] = {get(w_43699, NM(492), SITE(49667)), Value(((7900.0 + e_43718) + (less(side8_43716, Value(0.0), 1) ? 40.0 : 0.0))), i_43712->v}; call(G.hash_268, undefined, t80150, uint32_t(3)); });
}
// function 150969
Value w5348(const Call& c) { Globals& G = *now_; (void)c;     Value n3_44173 = c[0]; 
return Value(Jround(num(({ const Value t81301[] = {n3_44173, Value(0.0), Value(255.0)}; call(G.clamp17_4997, undefined, t81301, uint32_t(3)); }))));
}
// programme 162148
Value f5459(Value songs_45108, Value lines7_45109, Value rnd5_45110) { Globals& G = *now_; if (missing(rnd5_45110)) rnd5_45110 = get(global(NM(14), SITE(51696)), NM(1388), SITE(51697)); 

Value l_45112 = null;
{ double i_45127 = 0.0;
for (; ((i_45127 < 200.0) && !truthy(l_45112)); (i_45127 = (i_45127 + 1.0))) {
(void)(l_45112 = f5460(songs_45108, rnd5_45110));
} }
(void)({ Value t83009 = l_45112; if (t83009.none()) { t83009 = ({ const Value t83010[] = {songs_45108, rnd5_45110}; call(G.mix14_5398, undefined, t83010, uint32_t(2)); }); l_45112 = t83009; } t83009; });
if (!truthy(lengthOf(lines7_45109, SITE(51698)))) {
return l_45112;
}
Value blocks4_45113 = Value(array());
{ Box* n3_45128 = box(lengthOf(l_45112, SITE(51699)));
for (bool t83011 = false;; t83011 = true) { if (t83011) { n3_45128 = box(n3_45128->v);  } if (!less(n3_45128->v, Value(0.0), 1)) break;
{
Value g_45129 = ({ const Value t83012 = listed({Value(3.0), Value(4.0)}); ({ const Value t83013[] = {Value(function(w5464, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45128), 0)}, 2))}; invoke(t83012, NM(70), SITE(51700), t83013, uint32_t(1)); }); }); Value k_45130 = (truthy(lengthOf(g_45129, SITE(51702))) ? element(g_45129, double(i32(({ Value t83014 = call(rnd5_45110, undefined, nullptr, uint32_t(0)); (num(t83014) * num(lengthOf(g_45129, SITE(51701)))); })) | i32(0.0))) : n3_45128->v);
(void)({ const Value t83015 = blocks4_45113; ({ const Value t83016[] = {({ const Value t83017 = l_45112; ({ const Value t83018[] = {Value(0.0), k_45130}; invoke(t83017, NM(526), SITE(51703), t83018, uint32_t(2)); }); })}; invoke(t83015, NM(2), SITE(51704), t83016, uint32_t(1)); }); });
(void)(n3_45128->v = Value((num(n3_45128->v) - num(k_45130))));
}
} }
double far8_45114 = Jmin(3.0, (num(lengthOf(lines7_45109, SITE(51705))) - 1.0)); Value said2_45115 = Value(array());
{ double i_45132 = 0.0;
for (; ({ double t83020 = i_45132; less(Value(t83020), lengthOf(blocks4_45113, SITE(51706)), 0); }); (i_45132 = (i_45132 + 1.0))) {
{
Value near14_45133 = ({ Arr* t83021 = array(2); spread(t83021, ({ const Value t83022 = said2_45115; ({ const Value t83023[] = {Value((-far8_45114))}; invoke(t83022, NM(74), SITE(51707), t83023, uint32_t(1)); }); })); spread(t83021, (({ double t83027 = (i_45132 + far8_45114); less(Value(t83027), lengthOf(blocks4_45113, SITE(51710)), 3); }) ? ({ const Value t83024 = said2_45115; ({ const Value t83025[] = {Value(0.0), Value((({ double t83026 = (i_45132 + far8_45114); (t83026 - num(lengthOf(blocks4_45113, SITE(51708)))); }) + 1.0))}; invoke(t83024, NM(74), SITE(51709), t83025, uint32_t(2)); }); }) : Value(array()))); Value{t83021}; }); Value f3_45135 = ({ const Value t83031 = ({ const Value t83029 = ({ const Value t83028[] = {lines7_45109, rnd5_45110}; call(G.mix14_5398, undefined, t83028, uint32_t(2)); }); ({ const Value t83030[] = {Value(function(w5467, "", 1, {Value(far8_45114), near14_45133}, 2))}; invoke(t83029, NM(70), SITE(51711), t83030, uint32_t(1)); }); }); ({ const Value t83032[] = {Value(function(w5468, "", 2, {said2_45115}, 2))}; invoke(t83031, NM(78), SITE(51712), t83032, uint32_t(1)); }); });
(void)({ const Value t83033 = said2_45115; ({ const Value t83034[] = {({ const Value t83036 = element(f3_45135, 0.0); !t83036.none() ? t83036 : element(lines7_45109, ({ double t83035 = i_45132; Jmod(t83035, num(lengthOf(lines7_45109, SITE(51713)))); })); })}; invoke(t83033, NM(2), SITE(51714), t83034, uint32_t(1)); }); });
}
} }
return ({ const Value t83037 = blocks4_45113; ({ const Value t83038[] = {Value(function(w5469, "", 2, {said2_45115}, 2))}; invoke(t83037, NM(206), SITE(51715), t83038, uint32_t(1)); }); });
}
// Y 165140
double f5505(Value s2_45357, double base11_45342, double lo_45343, double span7_45346, double T6_45345, Value c2_45336, double n3_45338, Value L5_45337) { 
return ((base11_45342 - 2.0) - (((num(f5504(s2_45357, c2_45336, n3_45338, L5_45337)) - lo_45343) / span7_45346) * T6_45345));
}
// carry 170520
Value f5538(Value o_45555, Value dt_45556) { Globals& G = *now_; 
Value g_45557 = get(o_45555, NM(127), SITE(52431));
(void)({ const Value t83885 = o_45555; const Value t83887 = get(t83885, NM(2099), SITE(52432)); const Value t83888 = add(t83887, Value(({ Value t83889 = get(o_45555, NM(296), SITE(52433)); (num(t83889) - num(get(o_45555, NM(2097), SITE(52434)))); }))); set(t83885, NM(2099), t83888, SITE(52435)); t83888; });
(void)({ const Value t83890 = o_45555; const Value t83892 = get(t83890, NM(2100), SITE(52436)); const Value t83893 = add(t83892, Value(({ Value t83894 = get(o_45555, NM(850), SITE(52437)); (num(t83894) - num(get(o_45555, NM(2098), SITE(52438)))); }))); set(t83890, NM(2100), t83893, SITE(52439)); t83893; });
(void)({ const Value t83895[] = {g_45557, dt_45556}; call(G.on3_5646, undefined, t83895, uint32_t(2)); });
double e_45558 = std::exp(({ double t83896 = (-num(dt_45556)); (t83896 / G.KEEP8_5642); }));
(void)({ const Value t83897 = o_45555; const Value t83899 = get(t83897, NM(2099), SITE(52440)); const double t83900 = (num(t83899) * e_45558); set(t83897, NM(2099), Value(t83900), SITE(52441)); t83900; });
(void)({ const Value t83901 = o_45555; const Value t83903 = get(t83901, NM(2100), SITE(52442)); const double t83904 = (num(t83903) * e_45558); set(t83901, NM(2100), Value(t83904), SITE(52443)); t83904; });
(void)({ const Value t83906 = ({ Value t83905 = get(g_45557, NM(296), SITE(52444)); add(t83905, get(o_45555, NM(2099), SITE(52445))); }); set(o_45555, NM(296), t83906, SITE(52446)); t83906; });
if ((less(get(g_45557, NM(296), SITE(52447)), Value(0.0), 3) && less(get(o_45555, NM(296), SITE(52448)), Value(0.0), 0))) {
(void)({ const double t83907 = 0.0; set(o_45555, NM(296), Value(t83907), SITE(52449)); t83907; });
}
(void)({ const Value t83909 = ({ Value t83908 = get(g_45557, NM(850), SITE(52450)); add(t83908, get(o_45555, NM(2100), SITE(52451))); }); set(o_45555, NM(850), t83909, SITE(52452)); t83909; });
Value s0_45559 = get(o_45555, NM(103), SITE(52453)); Value k_45560 = ({ const Value t83910[] = {dt_45556, Value(G.SOFT8_5641)}; call(G.near12_5644, undefined, t83910, uint32_t(2)); });
(void)({ const Value t83911 = o_45555; const Value t83913 = get(t83911, NM(103), SITE(52454)); const Value t83914 = add(t83913, Value((num(get(o_45555, NM(296), SITE(52455))) * num(dt_45556)))); set(t83911, NM(103), t83914, SITE(52456)); t83914; });
(void)({ const Value t83915 = o_45555; const Value t83917 = get(t83915, NM(8), SITE(52457)); const Value t83918 = add(t83917, Value((num(get(o_45555, NM(850), SITE(52458))) * num(dt_45556)))); set(t83915, NM(8), t83918, SITE(52459)); t83918; });
double ds_45561 = ({ Value t83919 = get(g_45557, NM(103), SITE(52460)); (num(t83919) - num(get(o_45555, NM(103), SITE(52461)))); });
if ((std::fabs(ds_45561) > G.FAR14_5643)) {
{
(void)({ const Value t83920 = get(g_45557, NM(103), SITE(52462)); set(o_45555, NM(103), t83920, SITE(52463)); t83920; });
(void)({ const Value t83921 = get(g_45557, NM(8), SITE(52464)); set(o_45555, NM(8), t83921, SITE(52465)); t83921; });
}
} else {
{
(void)({ const Value t83922 = o_45555; const Value t83924 = get(t83922, NM(103), SITE(52466)); const Value t83925 = add(t83924, Value((ds_45561 * num(k_45560)))); set(t83922, NM(103), t83925, SITE(52467)); t83925; });
if ((less(get(g_45557, NM(296), SITE(52468)), Value(1.0), 1) && less(get(o_45555, NM(103), SITE(52469)), s0_45559, 0))) {
(void)({ const Value t83926 = s0_45559; set(o_45555, NM(103), t83926, SITE(52470)); t83926; });
}
(void)({ const Value t83927 = o_45555; const Value t83929 = get(t83927, NM(8), SITE(52471)); const Value t83930 = add(t83929, Value((({ Value t83931 = get(g_45557, NM(8), SITE(52472)); (num(t83931) - num(get(o_45555, NM(8), SITE(52473)))); }) * num(k_45560)))); set(t83927, NM(8), t83930, SITE(52474)); t83930; });
}
}
(void)({ const Value t83932 = get(o_45555, NM(296), SITE(52475)); set(o_45555, NM(2097), t83932, SITE(52476)); t83932; });
(void)({ const Value t83933 = get(o_45555, NM(850), SITE(52477)); set(o_45555, NM(2098), t83933, SITE(52478)); t83933; });
return undefined;
}
// function 171639
Value w5577(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45770 = c.fn->held_()[0]; const Value s2_45769 = c.fn->held_()[1];  Value k2_45778 = c[0]; 
return Value(((({ Value t84302 = get(element(G.KITS_130, k2_45778), NM(6), SITE(52926)); equal(t84302, get(c2_45770, NM(495), SITE(52927))); }) && !truthy(element(f5603(s2_45769), k2_45778))) && f5604(s2_45769, k2_45778)));
}
// function 171679
Value w5592(const Call& c) { (void)c;   Box* ch2_45620 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS3_45602 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_45815 = c.fn->held_()[2]; const Value x_45818 = c.fn->held_()[3]; const Value off3_45825 = c.fn->held_()[4]; const Value s2_45814 = c.fn->held_()[5]; Box* round53_45634 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp65_45635 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_45826 = c[0]; 
return ({ const Value t84472[] = {(equal(h4_45826, TX(3154)) ? TX(3153) : get(element(HANDS3_45602->v, h4_45826), NM(91), SITE(53114))), listed({TX(604), get(c2_45815, NM(80), SITE(53115)), get(x_45818, NM(80), SITE(53116)), h4_45826}), made(SHAPE(859), {f5614(x_45818, h4_45826, round53_45634, HANDS3_45602), (equal(h4_45826, TX(3154)) ? get(x_45818, NM(2187), SITE(53117)) : Value(0.0)), Value(1.0), off3_45825, (equal(h4_45826, TX(3154)) ? glue({TX(3101), Value(Jround((num(f5613(s2_45814, c2_45815, x_45818, h4_45826, clamp65_45635, HANDS3_45602)) * 100.0))), TX(3155)}) : (equal(h4_45826, TX(3158)) ? TX(3156) : TX(3157)))})}; call(ch2_45620->v, undefined, t84472, uint32_t(3)); });
}
// function 173217
Value w5766(const Call& c) { (void)c;     Value y_46364 = c[0]; 
return get(y_46364, NM(400), SITE(54370));
}
// function 175148
Value w5880(const Call& c) { (void)c;     Value x_46780 = c[0]; 
return element(x_46780, 1.0);
}
// function 176088
Value w5986(const Call& c) { (void)c;     Value g_47148 = c[0]; 
return ({ const Value t88873 = get(g_47148, NM(107), SITE(57352)); ({ const Value t88874[] = {TX(3971)}; invoke(t88873, NM(201), SITE(57353), t88874, uint32_t(1)); }); });
}
// function 176092
Value w5991(const Call& c) { (void)c;     Value g_47153 = c[0]; 
return Value(equal(get(g_47153, NM(107), SITE(57361)), TX(3124)));
}
// function 177248
Value w6066(const Call& c) { (void)c;     Value p2_47424 = c[0]; 
(void)({ const Value t89535 = p2_47424; ({ const Value t89536[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89535, NM(239), SITE(57800), t89536, uint32_t(3)); }); });
(void)({ const Value t89537 = p2_47424; ({ const Value t89538[] = {Value(0.32), Value(0.0), Value(function(w6067, "", 1, {}, 2))}; invoke(t89537, NM(664), SITE(57801), t89538, uint32_t(3)); }); });
return undefined;
}
// function 177288
Value w6081(const Call& c) { (void)c;     Value p2_47462 = c[0]; 
(void)({ const Value t89623 = p2_47462; ({ const Value t89624[] = {TX(4180), TX(4181)}; invoke(t89623, NM(550), SITE(57844), t89624, uint32_t(2)); }); });
return undefined;
}
// function 179636
Value w6270(const Call& c) { (void)c;   const double L5_48043 = num(c.fn->held_()[0]); const Value R6_48037 = c.fn->held_()[1]; const Value dim15_48040 = c.fn->held_()[2]; const bool sn_48044 = truthy(c.fn->held_()[3]);  Value p2_48156 = c[0]; 
{ double a2_48157 = 0.0;
for (; (a2_48157 < L5_48043); (void)(a2_48157 = (a2_48157 + 0.05))) {
if (less(call(R6_48037, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t91414 = p2_48156; ({ const Value t91415[] = {listed({listed({Value(a2_48157), Value((-0.01))}), listed({Value(({ double t91416 = a2_48157; (t91416 + (0.02 * (num(call(R6_48037, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R6_48037, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t91417[] = {(sn_48044 ? TX(4413) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_48040, undefined, t91417, uint32_t(1)); }), Value(0.008)}; invoke(t91414, NM(117), SITE(58833), t91415, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180211
Value w6293(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48199 = c.fn->held_()[0]; Box* n3_48249 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_48251 = c[0]; 
return ({ const Value t91718[] = {p3_48251, Value(({ double t91719 = (num(get(H7_48199, NM(2293), SITE(59018))) - 1.0); (t91719 - num(n3_48249->v)); }))}; call(G.cup_6185, undefined, t91718, uint32_t(2)); });
}
// function 180334
Value w6321(const Call& c) { (void)c;     Value p3_48295 = c[0]; 
(void)({ const Value t91902 = p3_48295; ({ const Value t91903[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4384), Value(0.005)}; invoke(t91902, NM(117), SITE(59109), t91903, uint32_t(3)); }); });
(void)({ const Value t91904 = p3_48295; ({ const Value t91905[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4307)}; invoke(t91904, NM(61), SITE(59110), t91905, uint32_t(5)); }); });
(void)({ const Value t91906 = p3_48295; ({ const Value t91907[] = {TX(4603), Value(0.005), Value(0.01), Value(0.035), TX(4604)}; invoke(t91906, NM(174), SITE(59111), t91907, uint32_t(5)); }); });
(void)({ const Value t91908 = p3_48295; ({ const Value t91909[] = {TX(4605), Value(0.005), Value((-0.032)), Value(0.035), TX(4377)}; invoke(t91908, NM(174), SITE(59112), t91909, uint32_t(5)); }); });
return undefined;
}
// function 180596
Value w6339(const Call& c) { (void)c;     Value p2_48337 = c[0]; 
(void)({ const Value t92016 = p2_48337; ({ const Value t92017[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4635)}; invoke(t92016, NM(61), SITE(59188), t92017, uint32_t(5)); }); });
(void)({ const Value t92018 = p2_48337; ({ const Value t92019[] = {TX(4636), Value(0.08), Value(0.055), Value(0.034), TX(4377)}; invoke(t92018, NM(174), SITE(59189), t92019, uint32_t(5)); }); });
(void)({ const Value t92020 = p2_48337; ({ const Value t92021[] = {TX(4637), Value(0.08), Value(0.03), Value(0.014), TX(4550)}; invoke(t92020, NM(174), SITE(59190), t92021, uint32_t(5)); }); });
(void)({ const Value t92022 = p2_48337; ({ const Value t92023[] = {TX(4638), Value(0.08), Value(0.01), Value(0.014), TX(4550)}; invoke(t92022, NM(174), SITE(59191), t92023, uint32_t(5)); }); });
return undefined;
}
// function 181355
Value w6363(const Call& c) { (void)c;   const Value t_48426 = c.fn->held_()[0]; const Value X_48421 = c.fn->held_()[1]; const Value u_48427 = c.fn->held_()[2];  Value p_48431 = c[0]; 
if (less(t_48426, Value(12.9), 1)) {
(void)({ const Value t92260 = p_48431; ({ const Value t92261[] = {add(X_48421, Value(1.35)), Value(0.0), Value(function(w6364, "", 1, {}, 2))}; invoke(t92260, NM(664), SITE(59294), t92261, uint32_t(3)); }); });
} else {
(void)({ const Value t92262 = p_48431; ({ const Value t92263[] = {X_48421, Value(0.122), Value(function(w6365, "", 1, {u_48427, t_48426}, 2))}; invoke(t92262, NM(664), SITE(59295), t92263, uint32_t(3)); }); });
}
return undefined;
}
// view 181481
Value w6399(const Call& c) { (void)c;   const Value c1_48510 = c.fn->held_()[0]; const Value c3_48512 = c.fn->held_()[1]; const Value P15_48503 = c.fn->held_()[2]; const Value c22_48511 = c.fn->held_()[3]; const double hx7_48515 = num(c.fn->held_()[4]); const double hy2_48516 = num(c.fn->held_()[5]); const Value d_48502 = c.fn->held_()[6]; const Value G23_48504 = c.fn->held_()[7];  Value t_48517 = c[0]; 
return ((less(t_48517, c1_48510, 0) || less(t_48517, c3_48512, 1)) ? listed({add(get(P15_48503, NM(186), SITE(59444)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_48517, c22_48511, 0) ? listed({Value(hx7_48515), Value((hy2_48516 + 0.12)), Value(9.0)}) : (equal(get(d_48502, NM(152), SITE(59447)), TX(2747)) ? listed({add(get(G23_48504, NM(186), SITE(59445)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G23_48504, NM(186), SITE(59446)), Value(1.3), Value(5.0)}))));
}
// function 182145
Value w6556(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49072 = c.fn->held_()[0]; const Value hx7_49058 = c.fn->held_()[1]; const Value hy2_49059 = c.fn->held_()[2]; const Value G23_49054 = c.fn->held_()[3]; const bool off3_49073 = truthy(c.fn->held_()[4]); const Value ox_49076 = c.fn->held_()[5]; const Value oy_49078 = c.fn->held_()[6]; const Value r4_49060 = c.fn->held_()[7]; const Value n3_49055 = c.fn->held_()[8]; const Value c2_49053 = c.fn->held_()[9]; const Value nx_49080 = c.fn->held_()[10]; const Value ny_49081 = c.fn->held_()[11]; const double wait_49063 = num(c.fn->held_()[12]);  Value p_49089 = c[0]; 
if (less(t_49072, Value(0.95), 0)) {
(void)({ const Value t93510[] = {p_49089, hx7_49058, hy2_49059, t_49072, Value(0.054), Value(equal(get(G23_49054, NM(83), SITE(60121)), TX(772)))}; call(G.nuts_6278, undefined, t93510, uint32_t(6)); });
}
if (off3_49073) {
{
if (less(ox_49076, add(hx7_49058, Value(5.0)), 0)) {
{
if (less(oy_49078, add(r4_49060, Value(0.02)), 0)) {
(void)({ const Value t93511 = p_49089; ({ const Value t93512[] = {ox_49076, Value(0.0), Value(function(w6557, "", 1, {}, 2))}; invoke(t93511, NM(664), SITE(60122), t93512, uint32_t(3)); }); });
}
(void)({ const Value t93513 = p_49089; ({ const Value t93514[] = {ox_49076, oy_49078, Value(function(w6558, "", 1, {G23_49054, n3_49055, ox_49076, hx7_49058, r4_49060, c2_49053}, 2))}; invoke(t93513, NM(664), SITE(60123), t93514, uint32_t(3)); }); });
}
}
}
}
if (less(t_49072, Value(2.98), 0)) {
{
(void)({ const Value t93515 = p_49089; ({ const Value t93516[] = {nx_49080, Value(0.0), Value(function(w6559, "", 1, {t_49072}, 2))}; invoke(t93515, NM(664), SITE(60124), t93516, uint32_t(3)); }); });
(void)({ const Value t93517 = p_49089; ({ const Value t93518[] = {nx_49080, ny_49081, Value(function(w6560, "", 1, {G23_49054, n3_49055, nx_49080, Value(wait_49063), r4_49060, c2_49053}, 2))}; invoke(t93517, NM(664), SITE(60125), t93518, uint32_t(3)); }); });
}
}
return undefined;
}
// function 185088
Value w6719(const Call& c) { (void)c;      
return Value(0.3);
}
// fx 185095
Value w6724(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49747 = c.fn->held_()[0]; const Value e_49741 = c.fn->held_()[1];  Value x_49750 = c[0]; Value V5_49751 = c[1]; 
{ double n3_49752 = 0.0;
for (; (n3_49752 < 8.0); (n3_49752 = (n3_49752 + 1.0))) {
{
Value f3_49753 = f417(t_49747, 0.9, n3_49752, Value(8.0), undefined);
(void)({ const Value t94709[] = {x_49750, Value(({ Value t94713 = ({ const Value t94710 = V5_49751; ({ const Value t94711[] = {get(e_49741, NM(7), SITE(60931))}; invoke(t94710, NM(477), SITE(60932), t94711, uint32_t(1)); }); }); (num(t94713) - ({ double t94712 = (num(f3_49753) * 0.9); (t94712 * num(get(V5_49751, NM(152), SITE(60933)))); })); })), Value(({ Value t94716 = get(V5_49751, NM(8), SITE(60934)); (num(t94716) - ({ Value t94715 = ({ Value t94714 = get(e_49741, NM(8), SITE(60935)); add(t94714, Value((num(f3_49753) * 0.35))); }); (num(t94715) * num(get(V5_49751, NM(152), SITE(60936)))); })); })), Value(({ double t94717 = (0.05 + (num(f3_49753) * 0.2)); (t94717 * num(get(V5_49751, NM(152), SITE(60937)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_49753))))}; call(G.puff2_6386, undefined, t94709, uint32_t(6)); });
}
} }
return undefined;
}
// fx 185134
Value w6738(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49788 = c.fn->held_()[0]; const Value shots_49784 = c.fn->held_()[1];  Value x_49813 = c[0]; Value V5_49814 = c[1]; 
return ({ const Value t94774[] = {x_49813, V5_49814, t_49788, shots_49784}; call(G.flash3_6391, undefined, t94774, uint32_t(4)); });
}
// at 185144
Value w6743(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49827 = c.fn->held_()[0]; const double B14_49830 = num(c.fn->held_()[1]); const double A3_49829 = num(c.fn->held_()[2]); const Value d_49824 = c.fn->held_()[3]; const Value P15_49825 = c.fn->held_()[4];  Value t_49833 = c[0]; 
Value o_49834 = made(SHAPE(1184), {TX(4729), add(a2_49827, Value(0.95)), Value((-1.0)), (less(t_49833, Value(B14_49830), 0) ? TX(1376) : TX(1375)), TX(4620), TX(4907), t_49833}); Value y_49835 = ({ Obj* t94785 = object(6); t94785->put(NM(425), TX(3154)); t94785->put(NM(7), a2_49827); t94785->put(NM(370), Value(1.0)); t94785->put(NM(361), (less(t_49833, Value(A3_49829), 0) ? TX(1209) : (less(t_49833, Value((B14_49830 + 1.4)), 0) ? TX(500) : TX(1121)))); t94785->put(NM(174), t_49833); copyInto(t94785, (less(t_49833, Value((B14_49830 + 1.4)), 1) ? made(SHAPE(182), {TX(1074)}) : Value(0.0))); Value{t94785}; });
(void)({ const Value t94786 = ((less(t_49833, Value(B14_49830), 1) && less(t_49833, Value((B14_49830 + 1.4)), 0)) ? made(SHAPE(1065), {Value((0.16 * Jmax(0.0, std::sin(((num(t_49833) - B14_49830) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_49835, NM(876), t94786, SITE(60977)); t94786; });
if (!truthy(get(y_49835, NM(876), SITE(60978)))) {
(void)eraseName(y_49835, NM(876));
}
if ((less(t_49833, Value(B14_49830), 1) && less(t_49833, Value((B14_49830 + 1.4)), 0))) {
(void)({ const Value t94787 = made(SHAPE(1065), {Value((0.16 * Jmax(0.0, std::sin((((num(t_49833) - B14_49830) * 6.0) - 2.0)))))}); set(o_49834, NM(876), t94787, SITE(60979)); t94787; });
}
return ({ Obj* t94788 = object(4); t94788->put(NM(1141), Value(object())); copyInto(t94788, (truthy(({ const Value t94789[] = {t_49833, Value(A3_49829), Value(B14_49830)}; call(G.on12_6385, undefined, t94789, uint32_t(3)); })) ? made(SHAPE(1185), {Value(1.0), Value(array())}) : made(SHAPE(1186), {listed({o_49834, y_49835})}))); t94788->put(NM(76), made(SHAPE(1177), {({ const Value t94790[] = {get(d_49824, NM(2104), SITE(60980))}; call(G.sec6_6392, undefined, t94790, uint32_t(1)); }), Value(0.0)})); t94788->put(NM(149), (truthy(({ const Value t94791[] = {t_49833, Value(A3_49829), Value(B14_49830)}; call(G.on12_6385, undefined, t94791, uint32_t(3)); })) ? listed({Value(function(w6744, "", 1, {P15_49825, d_49824, t_49833, Value(A3_49829)}, 2))}) : (less(t_49833, Value(B14_49830), 1) ? listed({Value(function(w6745, "", 1, {t_49833, Value(B14_49830), a2_49827}, 2))}) : Value(array())))); Value{t94788}; });
}
// y 185186
double f6751(double u_49863) { 
return (2.5 - (0.34 * std::sin((u_49863 * M_PI))));
}
// function 185214
Value w6756(const Call& c) { (void)c;     Value p2_49877 = c[0]; 
(void)({ const Value t94851 = p2_49877; ({ const Value t94852[] = {TX(4921), TX(4922)}; invoke(t94851, NM(550), SITE(61014), t94852, uint32_t(2)); }); });
(void)({ const Value t94853 = p2_49877; ({ const Value t94854[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4922), Value(0.026)}; invoke(t94853, NM(117), SITE(61015), t94854, uint32_t(3)); }); });
(void)({ const Value t94855 = p2_49877; ({ const Value t94856[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(652), Value(0.014)}; invoke(t94855, NM(275), SITE(61016), t94856, uint32_t(7)); }); });
return undefined;
}
// classics 1487
Value w7157(const Call& c) { (void)c;     const Value t99798 = c[0]; needObject(t99798); Value clk2_51342 = get(t99798, NM(2720), SITE(65966)); Value mix40_51343 = get(t99798, NM(829), SITE(65967)); Value clamp65_51344 = get(t99798, NM(1607), SITE(65968)); Value oilP2_51345 = get(t99798, NM(2710), SITE(65969)); Value oilT2_51346 = get(t99798, NM(2543), SITE(65970)); Value water5_51347 = get(t99798, NM(1597), SITE(65971)); Value fuel2_51348 = get(t99798, NM(710), SITE(65972)); Value press3_51349 = get(t99798, NM(2064), SITE(65973)); Value volt2_51350 = get(t99798, NM(2721), SITE(65974)); Value num22_51351 = get(t99798, NM(2722), SITE(65975)); Value TAU90_51352 = get(t99798, NM(2723), SITE(65976)); Value U2_51353 = get(t99798, NM(1076), SITE(65977)); Value bodyOf3_51354 = get(t99798, NM(2144), SITE(65978)); 
Value DIN3_51355 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_51356 = made(SHAPE(1271), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL10_51357 = made(SHAPE(1271), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_51358 = ({ Obj* t99799 = object(2); copyInto(t99799, SANS3_51356); t99799->put(NM(2724), Value(0.14)); Value{t99799}; }); Value ITAL_51359 = made(SHAPE(1271), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT11_51360 = made(SHAPE(1272), {Value(0.6), Value(0.13), Value(1.0), TX(225)}); Value WIDE16_51361 = made(SHAPE(1271), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_51362 = made(SHAPE(1273), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP17_51364 = made(SHAPE(1274), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0), Value(220.0)});

Value W0_51367 = TX(5480); double PI42_51368 = (M_PI / 4.0);

Value figured_51372 = Value(function(w7164, "figured", 6, {SANS3_51356, clk2_51342, mix40_51343, U2_51353}, 2));

return listed({made(SHAPE(1275), {Value(1.5), TX(3560), TX(5481), made(SHAPE(1276), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w7172, "back", 3, {DIN3_51355, U2_51353, TOP17_51364, bodyOf3_51354, figured_51372, LEAN0_51362}, 0)), Value(function(w7173, "live", 4, {fuel2_51348, oilP2_51345, water5_51347, num22_51351, clk2_51342, SOFT11_51360, TOP17_51364, bodyOf3_51354, clamp65_51344, U2_51353}, 0))}), made(SHAPE(1277), {Value(1.56), TX(3560), TX(5482), Value(function(w7175, "max", 1, {}, 2)), made(SHAPE(1278), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w7176, "bend", 1, {}, 2))}), Value(function(w7177, "back", 3, {LEAN4_51358}, 0)), Value(function(w7178, "live", 4, {clamp65_51344, press3_51349, U2_51353, oilT2_51346, oilP2_51345, water5_51347}, 0))}), made(SHAPE(1279), {Value(1.62), TX(3560), TX(5481), made(SHAPE(1276), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5483), Value(function(w7181, "back", 3, {DIN3_51355, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354, figured_51372, LEAN0_51362}, 0)), Value(function(w7182, "live", 4, {fuel2_51348, water5_51347, DIN3_51355, num22_51351, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354, clamp65_51344}, 0))}), made(SHAPE(1280), {Value(1.46), TX(3560), TX(5484), TX(5481), Value(function(w7183, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w7184, "back", 2, {ITAL_51359}, 0)), Value(function(w7186, "live", 4, {oilT2_51346, water5_51347, fuel2_51348, oilP2_51345, volt2_51350, ITAL_51359}, 0))}), made(SHAPE(1275), {Value(1.5), TX(3560), TX(5482), made(SHAPE(1276), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w7188, "back", 3, {TALL10_51357, U2_51353, TOP17_51364, bodyOf3_51354, figured_51372, LEAN0_51362}, 0)), Value(function(w7190, "live", 4, {press3_51349, oilP2_51345, water5_51347, fuel2_51348, clamp65_51344, TALL10_51357, num22_51351, clk2_51342, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1281), {Value(1.66), TX(3560), TX(5481), made(SHAPE(1276), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w7192, "back", 3, {ITAL_51359}, 0)), Value(function(w7194, "live", 4, {water5_51347, oilP2_51345, fuel2_51348, oilT2_51346, volt2_51350, num22_51351, ITAL_51359}, 0))}), made(SHAPE(1282), {Value(1.44), TX(3560), TX(5481), Value(1000.0), made(SHAPE(1276), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w7196, "back", 2, {SOFT11_51360, clk2_51342}, 0)), Value(function(w7197, "live", 4, {fuel2_51348, clk2_51342, clamp65_51344, volt2_51350, SOFT11_51360}, 0))}), made(SHAPE(1283), {Value(1.62), TX(3560), TX(5485), made(SHAPE(1276), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w7198, "back", 3, {DIN3_51355, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354, figured_51372, LEAN0_51362}, 0)), Value(function(w7199, "live", 4, {fuel2_51348, water5_51347, clk2_51342, clamp65_51344, num22_51351, DIN3_51355, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1284), {Value(1.62), TX(3560), TX(5482), made(SHAPE(1276), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5486)}), listed({Value(0.0), TX(5487)}), listed({Value(62.0), TX(5488)})}), Value(function(w7200, "back", 3, {SANS3_51356, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354, figured_51372, LEAN0_51362}, 0)), Value(function(w7202, "live", 4, {clk2_51342, clamp65_51344, water5_51347, fuel2_51348, oilP2_51345, oilT2_51346, volt2_51350, SANS3_51356, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1277), {Value(1.5), TX(3560), TX(3355), Value(function(w7204, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w7205, "back", 3, {TAU90_51352}, 0)), Value(function(w7206, "live", 4, {U2_51353, oilT2_51346, water5_51347, fuel2_51348, clamp65_51344, num22_51351}, 0))}), made(SHAPE(1285), {Value(1.56), TX(3560), TX(5482), Value(1000.0), made(SHAPE(1276), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5489), Value(function(w7208, "back", 3, {SANS3_51356, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354, figured_51372, LEAN0_51362}, 0)), Value(function(w7209, "live", 4, {clk2_51342, clamp65_51344, fuel2_51348, water5_51347, oilP2_51345, volt2_51350, U2_51353, num22_51351, SANS3_51356, TOP17_51364, bodyOf3_51354}, 0))}), made(SHAPE(1286), {Value(1.6), TX(3560), TX(5481), Value(1000.0), made(SHAPE(1276), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w7210, "back", 3, {LEAN4_51358, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354, figured_51372, LEAN0_51362}, 0)), Value(function(w7212, "live", 4, {clk2_51342, clamp65_51344, water5_51347, fuel2_51348, LEAN4_51358, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1287), {Value(1.96), TX(3560), TX(5481), Value(function(w7213, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5490)}), listed({Value(154.0), Value((-44.0)), TX(5491)}), listed({Value(110.0), Value(22.0), TX(4146)}), listed({Value(154.0), Value(22.0), TX(5492)})}), Value(function(w7214, "back", 3, {TALL10_51357, TAU90_51352, U2_51353, TOP17_51364, bodyOf3_51354, figured_51372, LEAN0_51362}, 0)), Value(function(w7215, "live", 4, {fuel2_51348, water5_51347, oilP2_51345, clamp65_51344, TAU90_51352, clk2_51342, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3560), TX(5482), Value(100.0), Value(function(w7217, "max", 1, {}, 2)), made(SHAPE(1276), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5490)}), listed({Value(139.0), Value((-6.0)), TX(5493)}), listed({Value(139.0), Value(44.0), TX(4146)})}), Value(function(w7218, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7221, "live", 4, {fuel2_51348, water5_51347, oilP2_51345, clk2_51342, clamp65_51344, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1289), {Value(1.5), TX(3560), TX(5481), Value(function(w7223, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1276), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5494)}), listed({Value((-62.0)), Value(72.0), TX(4146)}), listed({Value(62.0), Value(72.0), TX(5490)}), listed({Value(116.0), Value(72.0), TX(5495)})}), Value(function(w7224, "back", 3, {DIN3_51355, U2_51353, TAU90_51352, TOP17_51364, bodyOf3_51354, figured_51372, LEAN0_51362}, 0)), Value(function(w7225, "live", 4, {water5_51347, oilP2_51345, fuel2_51348, TAU90_51352, clk2_51342, SOFT11_51360, TOP17_51364, bodyOf3_51354, clamp65_51344, U2_51353}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3560), TX(5485), Value(1000.0), Value(function(w7227, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5491), TX(1387), TX(2089)}), listed({Value(125.0), Value(48.0), TX(5490), TX(2091), TX(1827)})}), Value(function(w7228, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7229, "live", 4, {water5_51347, fuel2_51348, clk2_51342, clamp65_51344, SANS3_51356, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1288), {Value(2.0), TX(3560), TX(5485), Value(1000.0), Value(function(w7232, "max", 0, {}, 2)), made(SHAPE(1276), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2091), TX(1827), TX(5490)}), listed({Value((-112.0)), Value(4.0), TX(1387), TX(2089), TX(5491)})}), Value(function(w7233, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7234, "live", 4, {fuel2_51348, water5_51347, clk2_51342, clamp65_51344, SANS3_51356, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1290), {Value(1.46), TX(2161), listed({TX(5496), Value(9.0)}), TX(5485), Value(1000.0), made(SHAPE(1276), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w7237, "back", 3, {DIN3_51355, clk2_51342}, 0)), Value(function(w7239, "live", 4, {num22_51351, U2_51353, DIN3_51355, fuel2_51348, water5_51347, clamp65_51344, clk2_51342}, 0))}), made(SHAPE(1291), {Value(1.8), TX(3560), TX(5485), Value(1000.0), Value(function(w7241, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w7242, "back", 3, {figured_51372, U2_51353, clk2_51342}, 0)), Value(function(w7244, "live", 4, {water5_51347, fuel2_51348, oilP2_51345, clk2_51342, clamp65_51344, SANS3_51356, SOFT11_51360, U2_51353}, 0))}), made(SHAPE(1292), {Value(1.5), TX(3560), TX(3355), Value(1000.0), Value(function(w7247, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w7248, "back", 3, {LEAN4_51358}, 0)), Value(function(w7249, "live", 4, {water5_51347, fuel2_51348, clamp65_51344, LEAN4_51358, num22_51351, U2_51353}, 0))}), made(SHAPE(1292), {Value(1.7), TX(3560), TX(5481), Value(1000.0), Value(function(w7251, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w7252, "back", 3, {clk2_51342, SANS3_51356, U2_51353}, 0)), Value(function(w7253, "live", 4, {SANS3_51356, clk2_51342, clamp65_51344}, 0))}), made(SHAPE(1293), {Value(1.68), TX(3560), TX(5485), Value(1000.0), Value(function(w7254, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w7255, "back", 3, {figured_51372, U2_51353}, 0)), Value(function(w7256, "live", 4, {fuel2_51348, clamp65_51344, water5_51347, clk2_51342, U2_51353}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3560), TX(5485), Value(1000.0), Value(function(w7258, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w7259, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7261, "live", 4, {oilT2_51346, volt2_51350, water5_51347, fuel2_51348, clk2_51342, clamp65_51344, SANS3_51356, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1291), {Value(1.76), TX(3560), TX(5481), Value(1000.0), Value(function(w7263, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w7264, "back", 3, {SANS3_51356, figured_51372, U2_51353, clk2_51342}, 0)), Value(function(w7265, "live", 4, {clk2_51342, clamp65_51344, fuel2_51348, SOFT11_51360, U2_51353}, 0))}), made(SHAPE(1288), {Value(1.94), TX(3560), TX(5485), Value(1000.0), Value(function(w7267, "max", 1, {}, 2)), made(SHAPE(1276), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w7268, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7269, "live", 4, {water5_51347, fuel2_51348, oilP2_51345, volt2_51350, clk2_51342, clamp65_51344, press3_51349, SANS3_51356, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1294), {Value(1.82), TX(3560), TX(5481), Value(1000.0), Value(function(w7272, "max", 1, {}, 2)), made(SHAPE(1276), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5497), TX(5498)}), listed({Value((-44.0)), Value(12.0), TX(5499), TX(5494)}), listed({Value((-44.0)), Value(44.0), TX(5500), TX(4146)})}), Value(function(w7273, "back", 3, {U2_51353, clk2_51342, SANS3_51356}, 0)), Value(function(w7275, "live", 4, {water5_51347, clamp65_51344, clk2_51342}, 0))}), made(SHAPE(1292), {Value(1.74), TX(3560), TX(5481), Value(1000.0), Value(function(w7277, "max", 0, {}, 2)), made(SHAPE(1276), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w7278, "back", 3, {clk2_51342, SANS3_51356, U2_51353}, 0)), Value(function(w7280, "live", 4, {clk2_51342, clamp65_51344}, 0))}), made(SHAPE(1288), {Value(1.92), TX(3560), TX(5485), Value(100.0), Value(function(w7282, "max", 0, {}, 2)), made(SHAPE(1276), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(4146), TX(4347), TX(5501), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5494), TX(4347), TX(5502), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(4146), TX(10), TX(5503), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5504), TX(10), TX(4904), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(2091), TX(1827), Value(19.0)})}), Value(function(w7283, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7285, "live", 4, {oilT2_51346, water5_51347, oilP2_51345, clamp65_51344, press3_51349, fuel2_51348, clk2_51342, SANS3_51356, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1288), {Value(1.98), TX(3560), TX(5485), Value(100.0), Value(function(w7288, "max", 1, {}, 2)), made(SHAPE(1276), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5488), TX(5503), TX(5505), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(4146), TX(4347), TX(5501), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5503), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5494), TX(4347), TX(5502), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5490), TX(2091), TX(1827), Value(25.0)})}), Value(function(w7289, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7291, "live", 4, {volt2_51350, oilT2_51346, oilP2_51345, water5_51347, fuel2_51348, clk2_51342, clamp65_51344, SANS3_51356, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1287), {Value(1.98), TX(3560), TX(5485), Value(function(w7294, "max", 0, {}, 2)), made(SHAPE(1276), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3364), TX(2033)}), listed({Value((-25.6)), Value(51.0), TX(1826), TX(5506)}), listed({Value(0.0), Value(51.0), TX(54), TX(4904)}), listed({Value(25.6), Value(51.0), TX(5493), TX(5502)}), listed({Value(150.0), Value((-23.0)), TX(5507), TX(5503)}), listed({Value(150.0), Value(37.0), TX(5508), TX(5509)})}), Value(function(w7295, "back", 3, {clk2_51342, U2_51353}, 0)), Value(function(w7298, "live", 4, {clamp65_51344, volt2_51350, fuel2_51348, water5_51347, clk2_51342, SANS3_51356, U2_51353}, 0))}), made(SHAPE(1288), {Value(1.92), TX(3560), TX(5485), Value(1000.0), Value(function(w7300, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(4146), TX(10), TX(5503)}), listed({Value((-146.0)), Value(40.0), TX(5488), TX(5503), TX(5505)}), listed({Value(146.0), Value((-26.0)), TX(5491), TX(1387), TX(2089)}), listed({Value(146.0), Value(40.0), TX(5490), TX(2091), TX(1827)})}), Value(function(w7301, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7302, "live", 4, {oilP2_51345, volt2_51350, water5_51347, fuel2_51348, clk2_51342, clamp65_51344, SANS3_51356, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3560), TX(5485), Value(1000.0), Value(function(w7305, "max", 1, {}, 2)), made(SHAPE(1276), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2091), TX(1827)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1387), TX(2089)})}), Value(function(w7306, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7308, "live", 4, {fuel2_51348, water5_51347, clk2_51342, clamp65_51344, SANS3_51356, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1287), {Value(1.72), TX(3560), TX(5485), Value(function(w7311, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2091), TX(1827)}), listed({Value(138.0), Value(34.0), TX(1387), TX(2089)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5510)})}), Value(function(w7312, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7314, "live", 4, {fuel2_51348, water5_51347, oilP2_51345, clk2_51342, clamp65_51344, SANS3_51356, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3560), TX(5485), Value(100.0), Value(function(w7317, "max", 1, {}, 2)), made(SHAPE(1276), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w7318, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7320, "live", 4, {water5_51347, fuel2_51348, clk2_51342, clamp65_51344, SANS3_51356, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1295), {Value(1.72), TX(3560), TX(5485), Value(100.0), made(SHAPE(1276), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w7323, "back", 3, {figured_51372, U2_51353, clk2_51342, TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7325, "live", 4, {oilP2_51345, fuel2_51348, oilT2_51346, water5_51347, clk2_51342, clamp65_51344, SANS3_51356, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1288), {Value(1.9), TX(3560), TX(5482), Value(1000.0), Value(function(w7328, "max", 1, {}, 2)), made(SHAPE(1276), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5511), TX(5503), TX(1826)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5512), TX(2918), TX(5513)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(2918), TX(10), TX(4146)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1827), TX(2091), TX(5490)})}), Value(function(w7329, "back", 3, {figured_51372, clk2_51342, TOP17_51364, bodyOf3_51354, U2_51353}, 0)), Value(function(w7331, "live", 4, {volt2_51350, water5_51347, oilP2_51345, fuel2_51348, clk2_51342, clamp65_51344, SOFT11_51360, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), made(SHAPE(1288), {Value(1.86), TX(3560), TX(5485), Value(1000.0), Value(function(w7334, "max", 1, {}, 2)), made(SHAPE(1276), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2091), TX(1827), TX(5490)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1387), TX(2089), TX(5491)})}), Value(function(w7335, "back", 3, {clk2_51342, figured_51372, U2_51353}, 0)), Value(function(w7337, "live", 4, {fuel2_51348, water5_51347, clk2_51342, clamp65_51344, SANS3_51356, SOFT11_51360, U2_51353}, 0))}), made(SHAPE(1282), {Value(1.58), TX(3560), TX(5481), Value(1000.0), made(SHAPE(1276), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w7340, "back", 3, {figured_51372, SOFT11_51360, U2_51353, Value(PI42_51368), TOP17_51364, bodyOf3_51354}, 0)), Value(function(w7341, "live", 4, {clamp65_51344, fuel2_51348, W0_51367, SOFT11_51360, clk2_51342, TOP17_51364, bodyOf3_51354, U2_51353}, 0))}), null, made(SHAPE(1292), {Value(1.66), TX(3560), TX(5481), Value(1000.0), Value(function(w7342, "max", 0, {}, 2)), made(SHAPE(1276), {Value(84.0), Value(2.0), Value(56.0), Value((-130.0)), Value(130.0)}), Value(function(w7343, "back", 3, {figured_51372, U2_51353}, 0)), Value(function(w7344, "live", 4, {SANS3_51356, clk2_51342, SOFT11_51360, clamp65_51344, U2_51353}, 0))}), made(SHAPE(1292), {Value(1.34), TX(3560), TX(5481), Value(1000.0), Value(function(w7345, "max", 0, {}, 2)), made(SHAPE(1276), {Value(0.0), Value(2.0), Value(79.0), Value((-140.0)), Value(140.0)}), Value(function(w7346, "back", 3, {}, 0)), Value(function(w7347, "live", 4, {SANS3_51356}, 0))})});
}
// back 1879
Value w7198(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51355 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4]; const Value figured_51372 = c.fn->held_()[5]; const Value LEAN0_51362 = c.fn->held_()[6];  Value p_51585 = c[0]; Value S44_51586 = c[1]; Value D11_51587 = c[2]; 
Value W9_51588 = TX(5678);
(void)({ const Value t100371 = p_51585; ({ const Value t100372[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(676), TX(5679), Value(1.4)}; invoke(t100371, NM(581), SITE(66311), t100372, uint32_t(5)); }); });
(void)({ const Value t100373 = p_51585; ({ const Value t100374[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4445), TX(5543), Value(1.0)}; invoke(t100373, NM(581), SITE(66312), t100374, uint32_t(5)); }); });
for (Walk t100375(listed({Value((-60.0)), Value(60.0)})); t100375.next();) { Value x_51589 = t100375.now();
(void)({ const Value t100376 = p_51585; ({ const Value t100377[] = {x_51589, Value((-14.0)), Value(58.6), TX(5613), TX(5680)}; invoke(t100376, NM(914), SITE(66313), t100377, uint32_t(5)); }); });
}
for (Walk t100378(get(self, NM(477), SITE(66314))); t100378.next();) { Value x_51590 = t100378.now();
(void)({ const Value t100379 = p_51585; ({ const Value t100380[] = {x_51590, Value(26.0), Value(23.0), TX(5613), TX(5680)}; invoke(t100379, NM(914), SITE(66315), t100380, uint32_t(5)); }); });
}
(void)({ const Value t100381 = p_51585; ({ const Value t100382[] = {S44_51586, Value(56.0), made(SHAPE(1300), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51588, W9_51588, W9_51588})})}; invoke(t100381, NM(2747), SITE(66316), t100382, uint32_t(3)); }); });
(void)({ const Value t100383 = p_51585; ({ const Value t100384[] = {S44_51586, get(S44_51586, NM(24), SITE(66317)), get(S44_51586, NM(130), SITE(66318)), Value(53.5), Value(6.0), TX(5681)}; invoke(t100383, NM(1116), SITE(66319), t100384, uint32_t(6)); }); });
(void)({ const Value t100385 = p_51585; ({ const Value t100386[] = {S44_51586, Value(39.0), Value(12.0), W9_51588, made(SHAPE(1313), {DIN3_51355})}; invoke(t100385, NM(2748), SITE(66320), t100386, uint32_t(5)); }); });
(void)({ const Value t100387 = p_51585; ({ const Value t100388[] = {add(TX(5583), get(S44_51586, NM(2749), SITE(66321))), Value(60.0), Value((-33.0)), Value(7.4), TX(5682)}; invoke(t100387, NM(440), SITE(66322), t100388, uint32_t(5)); }); });
(void)({ Value t100389 = f7159(D11_51587, TOP17_51364, bodyOf3_51354); f7170(p_51585, (-60.0), (-14.0), 61.0, t100389, made(SHAPE(1309), {Value(20.0), W9_51588, Value((-128.0)), Value(128.0)}), figured_51372, LEAN0_51362, U2_51353); });
(void)({ const Value t100390 = p_51585; ({ const Value t100391[] = {get(U2_51353, NM(126), SITE(66323)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5682)}; invoke(t100390, NM(440), SITE(66324), t100391, uint32_t(5)); }); });
{ double i_51591 = 0.0;
for (; (i_51591 <= 10.0); (i_51591 = (i_51591 + 1.0))) {
{
Value a2_51592 = ({ const Value t100393[] = {Value((218.0 - (i_51591 * 7.6)))}; call(clk2_51342, undefined, t100393, uint32_t(1)); }); double c2_51593 = std::cos(num(a2_51592)); double s2_51594 = std::sin(num(a2_51592)); double l_51595 = (truthy(Jmod(i_51591, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t100394 = p_51585; ({ const Value t100395[] = {W9_51588, Value((truthy(Jmod(i_51591, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_51593 * 56.0))), Value(((-14.0) + (s2_51594 * 56.0))), Value((60.0 + (c2_51593 * (56.0 - l_51595)))), Value(((-14.0) + (s2_51594 * (56.0 - l_51595))))}; invoke(t100394, NM(49), SITE(66325), t100395, uint32_t(6)); }); });
}
} }
(void)({ const Value t100396 = p_51585; ({ const Value t100397[] = {TX(5486), Value(60.0), Value(25.0), Value(6.6), TX(5682), made(SHAPE(186), {Value(5.4)})}; invoke(t100396, NM(440), SITE(66326), t100397, uint32_t(6)); }); });
for (Walk t100398(({ const Value t100400 = get(self, NM(477), SITE(66327)); invoke(t100400, NM(71), SITE(66328), nullptr, uint32_t(0)); })); t100398.next();) { const Value t100399 = listOf(t100398.now()); Value i_51596 = element(t100399, 0.0); Value x_51597 = element(t100399, 1.0);
{
{ double k_51598 = 0.0;
for (; (k_51598 <= 4.0); (k_51598 = (k_51598 + 1.0))) {
{
Value w_51599 = ({ const Value t100402[] = {Value(((-56.0) + (k_51598 * 28.0)))}; call(clk2_51342, undefined, t100402, uint32_t(1)); }); double c2_51600 = std::cos(num(w_51599)); double s2_51601 = std::sin(num(w_51599)); bool hot3_51602 = (truthy(i_51596) ? (k_51598 == 4.0) : (k_51598 == 0.0));
(void)({ const Value t100403 = p_51585; ({ const Value t100404[] = {(hot3_51602 ? TX(5681) : (truthy(({ const Value t100405 = i_51596; !truthy(t100405) ? t100405 : Value((k_51598 == 0.0)); })) ? TX(5683) : W9_51588)), Value((truthy(Jmod(k_51598, 4.0)) ? 1.2 : 3.0)), add(x_51597, Value((c2_51600 * 20.0))), Value((26.0 + (s2_51601 * 20.0))), add(x_51597, Value((c2_51600 * 14.5))), Value((26.0 + (s2_51601 * 14.5)))}; invoke(t100403, NM(49), SITE(66329), t100404, uint32_t(6)); }); });
}
} }
(void)({ const Value t100406 = p_51585; ({ const Value t100407[] = {(truthy(i_51596) ? TX(5493) : TX(5490)), x_51597, Value(41.0), Value(7.0), TX(5682), made(SHAPE(186), {Value(5.4)})}; invoke(t100406, NM(440), SITE(66330), t100407, uint32_t(6)); }); });
}
}
(void)({ const Value t100408 = p_51585; ({ const Value t100409[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5684), TX(5685)}; invoke(t100408, NM(476), SITE(66331), t100409, uint32_t(7)); }); });
{ double i_51603 = 0.0;
for (; (i_51603 < 6.0); (i_51603 = (i_51603 + 1.0))) {
(void)({ const Value t100411 = p_51585; ({ const Value t100412[] = {Value((44.0 + (i_51603 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5686), TX(5687), Value(0.8)}; invoke(t100411, NM(476), SITE(66332), t100412, uint32_t(8)); }); });
} }
(void)({ const Value t100413 = p_51585; ({ const Value t100414[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5688), TX(5689)}; invoke(t100413, NM(154), SITE(66333), t100414, uint32_t(7)); }); });
return undefined;
}
// back 2397
Value w7233(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_51855 = c[0]; Value S44_51856 = c[1]; Value D11_51857 = c[2]; 
Value W9_51858 = TX(5835); Value st6_51859 = made(SHAPE(1271), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t101092 = p_51855; ({ const Value t101093[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t101094 = p_51855; ({ const Value t101095[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5836), TX(5700), TX(5779)}; invoke(t101094, NM(335), SITE(66731), t101095, uint32_t(7)); }); }), TX(5543), Value(1.4)}; invoke(t101092, NM(581), SITE(66732), t101093, uint32_t(5)); }); });
(void)({ const Value t101096 = p_51855; ({ const Value t101097[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5755), TX(5516), Value(1.2)}; invoke(t101096, NM(581), SITE(66733), t101097, uint32_t(5)); }); });
(void)({ const Value t101098[] = {p_51855, Value((-26.0)), Value(0.0), Value(60.0), f7159(D11_51857, TOP17_51364, bodyOf3_51354), made(SHAPE(1324), {Value((-128.0)), Value(128.0), Value(8.4), st6_51859, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51372, undefined, t101098, uint32_t(6)); });
(void)({ const Value t101099 = p_51855; ({ const Value t101100[] = {get(U2_51353, NM(126), SITE(66734)), Value((-26.0)), Value(20.0), Value(6.8), W9_51858}; invoke(t101099, NM(440), SITE(66735), t101100, uint32_t(5)); }); });
(void)({ const Value t101101 = p_51855; ({ const Value t101102[] = {S44_51856, Value(56.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51858, W9_51858, W9_51858}), TX(5837)})}; invoke(t101101, NM(2747), SITE(66736), t101102, uint32_t(3)); }); });
(void)({ const Value t101103 = p_51855; ({ const Value t101104[] = {S44_51856, get(S44_51856, NM(24), SITE(66737)), get(S44_51856, NM(130), SITE(66738)), Value(57.0), Value(3.0), TX(5838)}; invoke(t101103, NM(1116), SITE(66739), t101104, uint32_t(6)); }); });
(void)({ const Value t101105 = p_51855; ({ const Value t101106[] = {S44_51856, Value(39.0), Value(12.0), W9_51858, made(SHAPE(1298), {st6_51859, TX(5839)})}; invoke(t101105, NM(2748), SITE(66740), t101106, uint32_t(5)); }); });
(void)({ const Value t101107 = p_51855; ({ const Value t101108[] = {add(add(TX(5533), get(S44_51856, NM(2749), SITE(66741))), TX(2828)), Value(104.0), Value(26.0), Value(6.6), W9_51858, made(SHAPE(1301), {Value(46.0)})}; invoke(t101107, NM(440), SITE(66742), t101108, uint32_t(6)); }); });
for (Walk t101109(get(self, NM(1257), SITE(66743))); t101109.next();) { const Value t101110 = listOf(t101109.now()); Value X_51860 = element(t101110, 0.0); Value y_51861 = element(t101110, 1.0); Value a2_51862 = element(t101110, 2.0); Value b_51863 = element(t101110, 3.0); Value n3_51864 = element(t101110, 4.0);
{
{ double k_51865 = 0.0;
for (; (k_51865 <= 4.0); (k_51865 = (k_51865 + 1.0))) {
{
Value w_51866 = ({ const Value t101112[] = {Value((20.0 + (k_51865 * 22.5)))}; call(clk2_51342, undefined, t101112, uint32_t(1)); }); double c2_51867 = std::cos(num(w_51866)); double s2_51868 = std::sin(num(w_51866)); bool hot3_51869 = (equal(n3_51864, TX(5490)) ? (k_51865 == 4.0) : (k_51865 == 0.0));
(void)({ const Value t101113 = p_51855; ({ const Value t101114[] = {(hot3_51869 ? TX(5837) : W9_51858), Value((truthy(Jmod(k_51865, 2.0)) ? 1.1 : 2.2)), Value(((num(X_51860) - 12.0) + (c2_51867 * 38.0))), add(y_51861, Value((s2_51868 * 38.0))), Value(((num(X_51860) - 12.0) + (c2_51867 * 31.0))), add(y_51861, Value((s2_51868 * 31.0)))}; invoke(t101113, NM(49), SITE(66744), t101114, uint32_t(6)); }); });
}
} }
(void)({ const Value t101115 = p_51855; ({ const Value t101116[] = {(equal(n3_51864, TX(5490)) ? b_51863 : b_51863), add(X_51860, Value(8.0)), Value((num(y_51861) - 42.0)), Value(7.0), W9_51858, st6_51859}; invoke(t101115, NM(2746), SITE(66745), t101116, uint32_t(6)); }); });
(void)({ const Value t101117 = p_51855; ({ const Value t101118[] = {a2_51862, add(X_51860, Value(26.0)), add(y_51861, Value(24.0)), Value(7.0), W9_51858, st6_51859}; invoke(t101117, NM(2746), SITE(66746), t101118, uint32_t(6)); }); });
(void)({ const Value t101119 = p_51855; ({ const Value t101120[] = {n3_51864, Value((num(X_51860) - 6.0)), add(y_51861, Value(34.0)), Value(6.0), TX(5840), made(SHAPE(1301), {Value(34.0)})}; invoke(t101119, NM(440), SITE(66747), t101120, uint32_t(6)); }); });
}
}
(void)({ const Value t101121 = p_51855; ({ const Value t101122[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5841), TX(5543), Value(0.8)}; invoke(t101121, NM(476), SITE(66748), t101122, uint32_t(8)); }); });
return undefined;
}
// function 2528
Value w7243(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value p_51920 = c.fn->held_()[1]; const Value W9_51923 = c.fn->held_()[2]; const Value l_51929 = c.fn->held_()[3]; const Value q2_51931 = c.fn->held_()[4]; const Value m3_51930 = c.fn->held_()[5]; const Value G23_51924 = c.fn->held_()[6];  const Value t101307 = listOf(c[0]); Value n3_51935 = element(t101307, 0.0); Value lo_51936 = element(t101307, 1.0); Value hi_51937 = element(t101307, 2.0); Value s2_51938 = element(t101307, 3.0); Value len3_51939 = element(t101307, 4.0); Value i_51940 = c[1]; 
{ double k_51942 = 0.0;
for (; (k_51942 <= 4.0); (k_51942 = (k_51942 + 1.0))) {
{
Value w2_51943 = ({ const Value t101309[] = {add(s2_51938, Value(((num(len3_51939) * k_51942) / 4.0)))}; call(clk2_51342, undefined, t101309, uint32_t(1)); }); double c2_51944 = std::cos(num(w2_51943)); double t_51945 = std::sin(num(w2_51943)); bool hot3_51946 = (equal(i_51940, Value(0.0)) ? (k_51942 == 4.0) : (k_51942 == 0.0));
(void)({ const Value t101310 = p_51920; ({ const Value t101311[] = {(hot3_51946 ? TX(5867) : W9_51923), Value((truthy(Jmod(k_51942, 2.0)) ? 1.1 : 2.2)), add(l_51929, Value((c2_51944 * (num(q2_51931) - 2.0)))), add(m3_51930, Value((t_51945 * (num(q2_51931) - 2.0)))), add(l_51929, Value((c2_51944 * (num(q2_51931) - (truthy(Jmod(k_51942, 2.0)) ? 7.0 : 10.0))))), add(m3_51930, Value((t_51945 * (num(q2_51931) - (truthy(Jmod(k_51942, 2.0)) ? 7.0 : 10.0)))))}; invoke(t101310, NM(49), SITE(66863), t101311, uint32_t(6)); }); });
}
} }
Value w_51941 = ({ const Value t101312[] = {add(s2_51938, Value((num(len3_51939) / 2.0)))}; call(clk2_51342, undefined, t101312, uint32_t(1)); });
(void)({ const Value t101313 = p_51920; ({ const Value t101314[] = {n3_51935, add(l_51929, Value(((std::cos(num(w_51941)) * num(q2_51931)) * 0.56))), add(m3_51930, Value(((std::sin(num(w_51941)) * num(q2_51931)) * 0.56))), Value(5.8), G23_51924, made(SHAPE(1301), {Value(24.0)})}; invoke(t101313, NM(440), SITE(66864), t101314, uint32_t(6)); }); });
return undefined;
}
// max 2949
Value w7277(const Call& c) { (void)c;      
return Value(9000.0);
}
// engineOf 3728
Value w7349(const Call& c) { Globals& G = *now_; (void)c;     Value i_52692 = c[0]; 
return (truthy(({ const bool t103149 = less(i_52692, Value((-10.0)), 0); !t103149 ? Value(t103149) : element(G.ROWS_126, i_52692); })) ? element(element(G.ROWS_126, i_52692), 1.0) : i_52692);
}
// two 5010
Value w7448(const Call& c) { (void)c;     Value D11_53240 = c[0]; 
return (equal(get(get(D11_53240, NM(1141), SITE(68546)), NM(2072), SITE(68547)), TX(1326)) ? TX(6163) : TX(5504));
}
// function 6894
Value w7620(const Call& c) { (void)c;   const Value v_54066 = c.fn->held_()[0]; const Value S44_54064 = c.fn->held_()[1];  Value f3_54068 = c[0]; 
return (truthy(({ const Value t106873 = v_54066; ({ const Value t106874[] = {f3_54068}; invoke(t106873, NM(66), SITE(70361), t106874, uint32_t(1)); }); })) ? (less(f3_54068, get(S44_54064, NM(24), SITE(70360)), 3) ? TX(5855) : TX(6681)) : Value(0.0));
}
// alarms 7368
Value w7658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54326 = c[0]; Value t_54327 = c[1]; Value l_54328 = c[2]; Value y_54329 = c[3]; Value w_54330 = c[4]; 
if (!less(get(t_54327, NM(449), SITE(71098)), Value(0.0), 1)) {
return undefined;
}
Value race2_54331 = get(G.EYE_113, NM(680), SITE(71099)); Value seen4_54332 = ((equal(get(G.HUD_71, NM(551), SITE(71102)), Value(1.0)) && !truthy(race2_54331)) ? ({ const Value t107528 = ({ const Value t107527[] = {get(self, NM(1141), SITE(71100)), Value(0.0)}; call(G.suits_87, undefined, t107527, uint32_t(2)); }); ({ const Value t107529[] = {Value(function(w7659, "", 1, {}, 2))}; invoke(t107528, NM(16), SITE(71101), t107529, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t107531 = ({ const Value t107530[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t107530, uint32_t(2)); }); set(x_54326, NM(26), t107531, SITE(71103)); t107531; });
(void)({ const Value t107532 = TX(13); set(x_54326, NM(31), t107532, SITE(71104)); t107532; });
(void)({ const Value t107533 = TX(2629); set(x_54326, NM(1897), t107533, SITE(71105)); t107533; });
Value X_54333 = l_54328;
for (Walk t107534(listed({listed({TX(4146), Value(((!truthy(({ const Value t107536 = G.DRY_5; ({ const Value t107537[] = {get(get(self, NM(1141), SITE(71106)), NM(495), SITE(71107))}; invoke(t107536, NM(84), SITE(71108), t107537, uint32_t(1)); }); })) && (less(get(t_54327, NM(2710), SITE(71109)), Value(0.7), 0) || less(get(t_54327, NM(2543), SITE(71110)), Value(135.0), 1))) && !truthy(({ const Value t107538 = seen4_54332; ({ const Value t107539[] = {(less(get(t_54327, NM(2710), SITE(71111)), Value(0.7), 0) ? TX(5414) : TX(5412))}; invoke(t107538, NM(443), SITE(71112), t107539, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(71113))}), listed({TX(5491), Value(((!truthy(({ const Value t107540 = G.AIR_4; ({ const Value t107541[] = {get(get(self, NM(1141), SITE(71114)), NM(495), SITE(71115))}; invoke(t107540, NM(84), SITE(71116), t107541, uint32_t(1)); }); })) && less(get(t_54327, NM(2709), SITE(71117)), Value(108.0), 1)) && !truthy(({ const Value t107542 = seen4_54332; ({ const Value t107543[] = {TX(5416)}; invoke(t107542, NM(443), SITE(71118), t107543, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(71119))}), listed({TX(6665), Value(less(get(t_54327, NM(1516), SITE(71120)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(71121))}), listed({TX(6695), Value(!truthy(get(t_54327, NM(2542), SITE(71122)))), get(G.C_30, NM(24), SITE(71123))}), listed({TX(6667), Value(less(get(t_54327, NM(1845), SITE(71124)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(71125))}), listed({TX(6696), Value(less(get(t_54327, NM(2543), SITE(71126)), Value(50.0), 0)), get(G.C_30, NM(1114), SITE(71127))}), listed({TX(5490), ({ const Value t107544 = race2_54331; !truthy(t107544) ? t107544 : get(t_54327, NM(2711), SITE(71128)); }), get(G.C_30, NM(32), SITE(71129))})})); t107534.next();) { const Value t107535 = listOf(t107534.now()); Value s2_54335 = element(t107535, 0.0); Value on14_54336 = element(t107535, 1.0); Value c2_54337 = element(t107535, 2.0);
{
if (!truthy(on14_54336)) {
continue;
}
Value W9_54338 = get(({ const Value t107545 = x_54326; ({ const Value t107546[] = {s2_54335}; invoke(t107545, NM(28), SITE(71130), t107546, uint32_t(1)); }); }), NM(29), SITE(71131));
if (({ Value t107547 = add(X_54333, W9_54338); less(t107547, add(l_54328, w_54330), 1); })) {
continue;
}
(void)({ const Value t107548 = (equal(c2_54337, get(G.C_30, NM(24), SITE(71132))) ? G.BLUSH_56 : c2_54337); set(x_54326, NM(27), t107548, SITE(71133)); t107548; });
(void)({ const Value t107549[] = {x_54326, s2_54335, X_54333, y_54329, Value(2.0)}; call(G.ink_55, undefined, t107549, uint32_t(5)); });
(void)(X_54333 = ({ Value t107550 = X_54333; add(t107550, add(W9_54338, Value(7.0))); }));
}
}
return undefined;
}
// css 7475
Value w7670(const Call& c) { (void)c;     Value v_54397 = c[0]; Value t107646 = c[1]; if (t107646.undef()) t107646 = Value(1.0); Value a2_54398 = t107646; 
return glue({TX(218), ({ const Value t107647 = v_54397; ({ const Value t107648[] = {Value(function(w7671, "", 1, {}, 2))}; invoke(t107647, NM(16), SITE(71237), t107648, uint32_t(1)); }); }), TX(1), a2_54398, TX(22)});
}
// on 7814
Value w7715(const Call& c) { Globals& G = *now_; (void)c;     Value p_54570 = c[0]; Value v_54571 = c[1]; 
(void)({ const Value t107922[] = {p_54570, v_54571, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4380), TX(6735), Value(2.9)}; call(G.TEMPS_216, undefined, t107922, uint32_t(8)); });
return undefined;
}
// function 8336
Value w7784(const Call& c) { (void)c;   Box* list5_54835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_54828 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_54864 = c[0]; Value i_54865 = c[1]; 
return Value(((!truthy(i_54865) || ({ double t108608 = std::fabs(({ Value t108604 = element(a2_54864, 1.0); (num(t108604) - num(element(({ Value t108603 = list5_54835->v; element(t108603, (num(i_54865) - 1.0)); }), 1.0))); })); (t108608 > ({ double t108607 = (num(({ Value t108606 = element(a2_54864, 3.0); add(t108606, element(({ Value t108605 = list5_54835->v; element(t108605, (num(i_54865) - 1.0)); }), 3.0)); })) / 2.0); (t108607 + (num(h4_54828->v) * 0.34)); })); })) || ({ double t108611 = std::fabs(({ Value t108610 = element(a2_54864, 2.0); (num(t108610) - num(element(({ Value t108609 = list5_54835->v; element(t108609, (num(i_54865) - 1.0)); }), 2.0))); })); (t108611 > (num(h4_54828->v) * 1.2)); })));
}
// built 8906
Value w7853(const Call& c) { (void)c;     Value q2_55127 = c[0]; 
if (!truthy(get(q2_55127, NM(126), SITE(72919)))) {
return Value(1.0);
}
double n3_55128 = 0.0;
for (Walk t109420(get(q2_55127, NM(663), SITE(72920))); t109420.next();) { Value i_55129 = t109420.now();
if (!equal(i_55129, ({ 0.0; undefined; }))) {
(n3_55128 = (n3_55128 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t109421 = n3_55128; (t109421 / num(get(q2_55127, NM(126), SITE(72921)))); })));
}
// side 10726
Value w8011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55988 = c[0]; Value w_55989 = c[1]; Value h4_55990 = c[2]; 
(void)({ const Value t111032 = P15_55988; ({ const Value t111033[] = {({ const Value t111034[] = {Value((-4.0)), Value((-4.0)), add(w_55989, Value(4.0)), add(h4_55990, Value(4.0))}; call(G.bx_400, undefined, t111034, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t111032, NM(116), SITE(74001), t111033, uint32_t(2)); }); });
Value d_55991 = glue({TX(6909)});
(void)({ const Value t111035 = P15_55988; ({ const Value t111036[] = {d_55991, G.HOG_408}; invoke(t111035, NM(116), SITE(74002), t111036, uint32_t(2)); }); });
(void)({ const Value t111037 = P15_55988; ({ const Value t111038[] = {d_55991, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t111037, NM(127), SITE(74003), t111038, uint32_t(4)); }); });
(void)({ const Value t111039 = P15_55988; ({ const Value t111040[] = {TX(6910), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t111039, NM(116), SITE(74004), t111040, uint32_t(2)); }); });
(void)({ const Value t111041 = P15_55988; ({ const Value t111042[] = {({ const Value t111043[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_401, undefined, t111043, uint32_t(3)); }), TX(70)}; invoke(t111041, NM(116), SITE(74005), t111042, uint32_t(2)); }); });
(void)({ const Value t111044[] = {P15_55988, w_55989, h4_55990, Value(9.0)}; call(G.bars_407, undefined, t111044, uint32_t(4)); });
return undefined;
}
// rod 10744
Value w8013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55997 = c[0]; Value w_55998 = c[1]; Value h4_55999 = c[2]; 
(void)({ const Value t111065 = P15_55997; ({ const Value t111066[] = {({ const Value t111067[] = {Value((-9.0)), Value((-9.0)), add(w_55998, Value(9.0)), add(h4_55999, Value(9.0))}; call(G.bx_400, undefined, t111067, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t111065, NM(116), SITE(74014), t111066, uint32_t(2)); }); });
return undefined;
}
// nose 11714
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56362 = c[0]; 
(void)({ Value t111791 = ({ const Value t111790[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_444, undefined, t111790, uint32_t(4)); }); f97(P15_56362, t111791, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111792 = P15_56362; ({ const Value t111793[] = {TX(143), ({ const Value t111794[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_444, undefined, t111794, uint32_t(4)); })}; invoke(t111792, NM(133), SITE(74224), t111793, uint32_t(2)); }); });
Value d_56363 = ({ const Value t111795[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111795, uint32_t(7)); });
(void)({ const Value t111796[] = {P15_56362, d_56363, Value(70.0), Value(88.0)}; call(G.hole_470, undefined, t111796, uint32_t(4)); });
(void)({ const Value t111797[] = {P15_56362, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t111797, uint32_t(9)); });
(void)({ const Value t111798 = P15_56362; ({ const Value t111799[] = {d_56363, Value(1.1), TX(152), Value(0.7)}; invoke(t111798, NM(117), SITE(74225), t111799, uint32_t(4)); }); });
(void)({ const Value t111800 = P15_56362; ({ const Value t111801[] = {({ const Value t111802[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_447, undefined, t111802, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t111800, NM(116), SITE(74226), t111801, uint32_t(3)); }); });
(void)({ const Value t111803 = P15_56362; ({ const Value t111804[] = {({ const Value t111805[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t111805, uint32_t(4)); }), TX(70)}; invoke(t111803, NM(129), SITE(74227), t111804, uint32_t(2)); }); });
(void)f107(P15_56362, 74.0, 52.0, 4.2);
return undefined;
}
// first 12384
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56486 = c[0]; Value back6_56487 = c[1]; 
double x_56488 = (truthy(back6_56487) ? 1.0 : (-1.0));
(void)({ const Value t112450 = P15_56486; ({ const Value t112451[] = {({ const Value t112452[] = {Value(Jmin((76.0 * x_56488), (101.0 * x_56488))), Value(244.0), Value(Jmax((76.0 * x_56488), (101.0 * x_56488))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112452, uint32_t(5)); }), TX(152)}; invoke(t112450, NM(116), SITE(74421), t112451, uint32_t(2)); }); });
(void)({ const Value t112453 = P15_56486; ({ const Value t112454[] = {({ const Value t112455[] = {Value(Jmin((76.0 * x_56488), (101.0 * x_56488))), Value(244.0), Value(Jmax((76.0 * x_56488), (101.0 * x_56488))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112455, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t112453, NM(117), SITE(74422), t112454, uint32_t(4)); }); });
return undefined;
}
// function 12917
Value w8200(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56569 = c.fn->held_()[0]; const Value back6_56570 = c.fn->held_()[1]; const Value hats_56573 = c.fn->held_()[2];  const Value t113090 = listOf(c[0]); Value x_56574 = element(t113090, 0.0); Value y_56575 = element(t113090, 1.0); Value col_56576 = element(t113090, 2.0); Value i_56577 = c[1]; 
if (truthy(get(get(P15_56569, NM(171), SITE(74599)), NM(172), SITE(74600)))) {
return undefined;
}
(void)({ Value t113091 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_56577); Value t113092 = ({ 0.0; undefined; }); f108(P15_56569, x_56574, y_56575, 1.0, col_56576, t113091, t113092, Value(!truthy(back6_56570))); });
Value h4_56578 = element(hats_56573, i_56577);
(void)({ const Value t113093 = P15_56569; ({ const Value t113094[] = {({ const Value t113095[] = {x_56574, add(y_56575, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov3_446, undefined, t113095, uint32_t(4)); }), h4_56578}; invoke(t113093, NM(116), SITE(74601), t113094, uint32_t(2)); }); });
(void)({ const Value t113096 = P15_56569; ({ const Value t113097[] = {glue({TX(89), Value((num(x_56574) - 8.6)), TX(1), add(y_56575, Value(5.0)), TX(124), Value((num(x_56574) - 8.0)), TX(1), add(y_56575, Value(15.0)), TX(67), add(x_56574, Value(8.0)), TX(1), add(y_56575, Value(15.0)), TX(67), add(x_56574, Value(8.6)), TX(1), add(y_56575, Value(5.0)), TX(91)}), h4_56578}; invoke(t113096, NM(116), SITE(74602), t113097, uint32_t(2)); }); });
(void)({ const Value t113098 = P15_56569; ({ const Value t113099[] = {glue({TX(89), Value((num(x_56574) - 8.6)), TX(1), add(y_56575, Value(5.0)), TX(124), Value((num(x_56574) - 8.0)), TX(1), add(y_56575, Value(15.0)), TX(67), add(x_56574, Value(8.0)), TX(1), add(y_56575, Value(15.0)), TX(67), add(x_56574, Value(8.6)), TX(1), add(y_56575, Value(5.0)), TX(91)}), add(y_56575, Value(5.0)), add(y_56575, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113098, NM(127), SITE(74603), t113099, uint32_t(4)); }); });
return undefined;
}
// lamps 14123
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56778 = c[0]; 
(void)({ Value t114295 = ({ const Value t114294[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_444, undefined, t114294, uint32_t(4)); }); f97(P16_56778, t114295, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t114296 = P16_56778; ({ const Value t114297[] = {TX(143), ({ const Value t114298[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_444, undefined, t114298, uint32_t(4)); })}; invoke(t114296, NM(133), SITE(74949), t114297, uint32_t(2)); }); });
return undefined;
}
// back 14845
Value w8350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56923 = c[0]; 
(void)({ const Value t115101 = P15_56923; ({ const Value t115102[] = {({ const Value t115103[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t115103, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t115101, NM(116), SITE(75204), t115102, uint32_t(2)); }); });
(void)({ const Value t115104 = P15_56923; ({ const Value t115105[] = {TX(7156), Value(0.7), TX(123), Value(0.6)}; invoke(t115104, NM(117), SITE(75205), t115105, uint32_t(4)); }); });
Value e_56924 = ({ const Value t115106[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_444, undefined, t115106, uint32_t(6)); });
(void)({ const Value t115107 = P15_56923; ({ const Value t115108[] = {({ const Value t115109[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx3_445, undefined, t115109, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115107, NM(116), SITE(75206), t115108, uint32_t(2)); }); });
(void)({ const Value t115110 = P15_56923; ({ const Value t115111[] = {e_56924, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115110, NM(116), SITE(75207), t115111, uint32_t(2)); }); });
(void)({ const Value t115112 = P15_56923; ({ const Value t115113[] = {e_56924, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115112, NM(127), SITE(75208), t115113, uint32_t(4)); }); });
(void)({ const Value t115114 = P15_56923; ({ const Value t115115[] = {e_56924, Value(0.6), TX(70), Value(0.8)}; invoke(t115114, NM(117), SITE(75209), t115115, uint32_t(4)); }); });
(void)({ const Value t115116 = P15_56923; ({ const Value t115117[] = {({ const Value t115118[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx3_445, undefined, t115118, uint32_t(4)); }), TX(152), Value(0.6)}; invoke(t115116, NM(116), SITE(75210), t115117, uint32_t(3)); }); });
(void)({ const Value t115119 = P15_56923; ({ const Value t115120[] = {({ const Value t115121[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_444, undefined, t115121, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t115119, NM(116), SITE(75211), t115120, uint32_t(2)); }); });
{ double i_56925 = 0.0;
for (; (i_56925 < 3.0); (i_56925 = (i_56925 + 1.0))) {
{
double a2_56926 = ((i_56925 * 2.094) + 0.5);
(void)({ const Value t115123 = P15_56923; ({ const Value t115124[] = {({ const Value t115125[] = {Value((9.0 * std::cos(a2_56926))), Value((72.0 + (9.0 * std::sin(a2_56926)))), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t115125, uint32_t(4)); }), TX(128)}; invoke(t115123, NM(116), SITE(75212), t115124, uint32_t(2)); }); });
}
} }
(void)({ const Value t115126 = P15_56923; ({ const Value t115127[] = {({ const Value t115128[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov3_446, undefined, t115128, uint32_t(3)); }), TX(119)}; invoke(t115126, NM(116), SITE(75213), t115127, uint32_t(2)); }); });
(void)({ const Value t115129 = P15_56923; ({ const Value t115130[] = {({ const Value t115131[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t115131, uint32_t(5)); }), TX(119)}; invoke(t115129, NM(116), SITE(75214), t115130, uint32_t(2)); }); });
(void)({ const Value t115132[] = {P15_56923, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(7136), Value(false), Value(1.4)}; call(G.lam_7253, undefined, t115132, uint32_t(5)); });
(void)({ const Value t115133 = P15_56923; ({ const Value t115134[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t115133, NM(136), SITE(75215), t115134, uint32_t(4)); }); });
for (Walk t115135(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115135.next();) { Value x_56927 = t115135.now();
(void)({ const Value t115136 = P15_56923; ({ const Value t115137[] = {({ const Value t115138[] = {Value((num(x_56927) - 4.0)), Value(38.0), add(x_56927, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx3_445, undefined, t115138, uint32_t(5)); }), TX(59)}; invoke(t115136, NM(116), SITE(75216), t115137, uint32_t(2)); }); });
}
return undefined;
}
// function 16032
Value w8434(const Call& c) { (void)c;   const Value P15_57171 = c.fn->held_()[0];   
return f132(P15_57171, 138.0, 150.0, 80.0);
}
// archOf 23990
Value w8660(const Call& c) { Globals& G = *now_; (void)c;     Value i_58163 = c[0]; 
Value m3_58164 = ({ const Value t121928 = Value(toStr(({ const Value t121927 = ({ Value t121925; t121925 = ({ const Value t121926 = element(G.D_685, i_58163); if (t121926.none()) goto L121924; get(t121926, NM(143), SITE(77773)); }); L121924: t121925; }); truthy(t121927) ? t121927 : TX(2); }))); ({ const Value t121929[] = {regex(TX(8171), "")}; invoke(t121928, NM(309), SITE(77774), t121929, uint32_t(1)); }); });
return (truthy(m3_58164) ? made(SHAPE(1458), {Value((num(element(m3_58164, 1.0)) / 100.0)), Value((num(({ const Value t121930 = element(m3_58164, 2.0); truthy(t121930) ? t121930 : Value(0.0); })) / 100.0)), Value((num(({ const Value t121931 = element(m3_58164, 3.0); truthy(t121931) ? t121931 : Value(0.0); })) / 100.0))}) : null);
}
// function 25430
Value w8712(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58287 = c[0]; 
return ({ const Value t122201[] = {({ const Value t122202[] = {s2_58287}; call(G.list_734, undefined, t122202, uint32_t(1)); }), Value(true)}; call(G.curve_735, undefined, t122201, uint32_t(2)); });
}
// dash 27309
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58697 = c[0]; 
(void)({ const Value t126019 = P15_58697; ({ const Value t126020[] = {({ const Value t126021[] = {TX(8877)}; call(G.run2_740, undefined, t126021, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126019, NM(128), SITE(79163), t126020, uint32_t(4)); }); });
Value h4_58698 = ({ const Value t126022[] = {TX(8878)}; call(G.shut_739, undefined, t126022, uint32_t(1)); });
(void)({ const Value t126023 = P15_58697; ({ const Value t126024[] = {h4_58698, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t126023, NM(116), SITE(79164), t126024, uint32_t(2)); }); });
(void)({ const Value t126025 = P15_58697; ({ const Value t126026[] = {h4_58698, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t126025, NM(127), SITE(79165), t126026, uint32_t(4)); }); });
(void)({ const Value t126027 = P15_58697; ({ const Value t126028[] = {h4_58698, Value(0.5), TX(70), Value(0.8)}; invoke(t126027, NM(117), SITE(79166), t126028, uint32_t(4)); }); });
(void)({ const Value t126029 = P15_58697; ({ const Value t126030[] = {({ const Value t126031[] = {TX(8879)}; call(G.shut_739, undefined, t126031, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t126029, NM(116), SITE(79167), t126030, uint32_t(2)); }); });
Value y_58699 = ({ const Value t126032[] = {TX(8880)}; call(G.half_737, undefined, t126032, uint32_t(1)); });
(void)({ const Value t126033 = P15_58697; ({ const Value t126034[] = {y_58699, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t126033, NM(116), SITE(79168), t126034, uint32_t(2)); }); });
(void)({ const Value t126035 = P15_58697; ({ const Value t126036[] = {y_58699, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t126035, NM(127), SITE(79169), t126036, uint32_t(4)); }); });
(void)({ const Value t126037 = P15_58697; ({ const Value t126038[] = {y_58699, Value(0.4), TX(70), Value(0.8)}; invoke(t126037, NM(117), SITE(79170), t126038, uint32_t(4)); }); });
(void)({ const Value t126039 = P15_58697; ({ const Value t126040[] = {({ const Value t126041[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov4_741, undefined, t126041, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t126039, NM(129), SITE(79171), t126040, uint32_t(2)); }); });
(void)({ const Value t126042 = P15_58697; ({ const Value t126043[] = {({ const Value t126044[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov4_741, undefined, t126044, uint32_t(3)); }), TX(59)}; invoke(t126042, NM(129), SITE(79172), t126043, uint32_t(2)); }); });
(void)({ const Value t126045 = P15_58697; ({ const Value t126046[] = {({ const Value t126047[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov4_741, undefined, t126047, uint32_t(3)); }), TX(128)}; invoke(t126045, NM(116), SITE(79173), t126046, uint32_t(2)); }); });
(void)({ const Value t126048 = P15_58697; ({ const Value t126049[] = {({ const Value t126050[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov4_741, undefined, t126050, uint32_t(3)); }), TX(70)}; invoke(t126048, NM(116), SITE(79174), t126049, uint32_t(2)); }); });
(void)({ const Value t126051 = P15_58697; ({ const Value t126052[] = {({ const Value t126053[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t126053, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t126051, NM(129), SITE(79175), t126052, uint32_t(2)); }); });
Value t_58700 = ({ const Value t126054[] = {TX(8881)}; call(G.half_737, undefined, t126054, uint32_t(1)); });
(void)({ const Value t126055 = P15_58697; ({ const Value t126056[] = {t_58700}; invoke(t126055, NM(116), SITE(79176), t126056, uint32_t(1)); }); });
(void)({ const Value t126057 = P15_58697; ({ const Value t126058[] = {t_58700, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t126057, NM(127), SITE(79177), t126058, uint32_t(4)); }); });
(void)({ const Value t126059 = P15_58697; ({ const Value t126060[] = {t_58700, Value(0.45), TX(123), Value(0.7)}; invoke(t126059, NM(117), SITE(79178), t126060, uint32_t(4)); }); });
return undefined;
}
// rear 28307
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58983 = c[0]; 
Value D11_58984 = ({ const Value t126933[] = {G.B9_813}; call(G.sym_803, undefined, t126933, uint32_t(1)); });
(void)({ const Value t126934 = P15_58983; ({ const Value t126935[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t126934, NM(150), SITE(79506), t126935, uint32_t(3)); }); });
(void)({ const Value t126936[] = {P15_58983, Value(124.0), Value(13.0), Value(27.0)}; call(G.under2_809, undefined, t126936, uint32_t(4)); });
(void)({ const Value t126937 = P15_58983; ({ const Value t126938[] = {D11_58984}; invoke(t126937, NM(116), SITE(79507), t126938, uint32_t(1)); }); });
(void)({ const Value t126939[] = {P15_58983, D11_58984, Value(84.7), Value(21.0), Value(142.5)}; call(G.round6_807, undefined, t126939, uint32_t(5)); });
(void)({ const Value t126940[] = {P15_58983, D11_58984, Value(57.0), Value(61.0), Value(65.5), TX(113), Value(0.6)}; call(G.band3_808, undefined, t126940, uint32_t(7)); });
(void)({ const Value t126941[] = {P15_58983, D11_58984, Value(41.0), Value(47.0), Value(57.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t126941, uint32_t(7)); });
(void)({ const Value t126942[] = {P15_58983, D11_58984, Value(35.5), Value(40.0), Value(40.8), TX(113), Value(0.4)}; call(G.band3_808, undefined, t126942, uint32_t(7)); });
(void)({ const Value t126943[] = {P15_58983, TX(8985), TX(8986), Value(97.0), Value(127.0)}; call(G.pane3_810, undefined, t126943, uint32_t(5)); });
(void)({ const Value t126944 = P15_58983; ({ const Value t126945[] = {TX(8987), TX(70), Value(0.55)}; invoke(t126944, NM(116), SITE(79508), t126945, uint32_t(3)); }); });
Value S44_58985 = TX(8988);
(void)({ const Value t126946 = P15_58983; ({ const Value t126947[] = {S44_58985}; invoke(t126946, NM(116), SITE(79509), t126947, uint32_t(1)); }); });
(void)({ const Value t126948 = P15_58983; ({ const Value t126949[] = {S44_58985, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.75), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t126948, NM(127), SITE(79510), t126949, uint32_t(4)); }); });
(void)({ const Value t126950 = P15_58983; ({ const Value t126951[] = {TX(8989), Value(0.5), TX(123), Value(0.75)}; invoke(t126950, NM(117), SITE(79511), t126951, uint32_t(4)); }); });
(void)({ const Value t126952 = P15_58983; ({ const Value t126953[] = {TX(8990), Value(0.35), TX(123), Value(0.35)}; invoke(t126952, NM(117), SITE(79512), t126953, uint32_t(4)); }); });
(void)({ const Value t126954 = P15_58983; ({ const Value t126955[] = {({ const Value t126956[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box5_806, undefined, t126956, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t126954, NM(116), SITE(79513), t126955, uint32_t(3)); }); });
(void)({ const Value t126957 = P15_58983; ({ const Value t126958[] = {TX(287), ({ const Value t126959[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box5_806, undefined, t126959, uint32_t(5)); })}; invoke(t126957, NM(133), SITE(79514), t126958, uint32_t(2)); }); });
(void)({ const Value t126960 = P15_58983; ({ const Value t126961[] = {TX(8991), Value(0.9), TX(70), Value(1.0)}; invoke(t126960, NM(117), SITE(79515), t126961, uint32_t(4)); }); });
(void)({ const Value t126962 = P15_58983; ({ const Value t126963[] = {TX(8992), Value(0.7), TX(70), Value(0.9)}; invoke(t126962, NM(117), SITE(79516), t126963, uint32_t(4)); }); });
(void)({ const Value t126964 = P15_58983; ({ const Value t126965[] = {({ const Value t126966[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_805, undefined, t126966, uint32_t(3)); }), TX(70)}; invoke(t126964, NM(116), SITE(79517), t126965, uint32_t(2)); }); });
(void)({ const Value t126967 = P15_58983; ({ const Value t126968[] = {TX(8993), Value(0.55), TX(123), Value(0.85)}; invoke(t126967, NM(128), SITE(79518), t126968, uint32_t(4)); }); });
(void)({ const Value t126969 = P15_58983; ({ const Value t126970[] = {TX(8994), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t126969, NM(135), SITE(79519), t126970, uint32_t(4)); }); });
Value H7_58986 = ({ const Value t126971[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box5_806, undefined, t126971, uint32_t(5)); });
(void)({ const Value t126972 = P15_58983; ({ const Value t126973[] = {H7_58986}; invoke(t126972, NM(116), SITE(79520), t126973, uint32_t(1)); }); });
(void)({ const Value t126974 = P15_58983; ({ const Value t126975[] = {H7_58986, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126974, NM(127), SITE(79521), t126975, uint32_t(4)); }); });
(void)({ const Value t126976 = P15_58983; ({ const Value t126977[] = {TX(8995), Value(0.5), TX(123), Value(0.7)}; invoke(t126976, NM(117), SITE(79522), t126977, uint32_t(4)); }); });
(void)({ const Value t126978 = P15_58983; ({ const Value t126979[] = {H7_58986, Value(0.35), TX(123), Value(0.4)}; invoke(t126978, NM(117), SITE(79523), t126979, uint32_t(4)); }); });
(void)({ const Value t126980 = P15_58983; ({ const Value t126981[] = {({ const Value t126982[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_805, undefined, t126982, uint32_t(3)); }), TX(123)}; invoke(t126980, NM(116), SITE(79524), t126981, uint32_t(2)); }); });
(void)({ const Value t126983 = P15_58983; ({ const Value t126984[] = {({ const Value t126985[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box5_806, undefined, t126985, uint32_t(5)); }), TX(70)}; invoke(t126983, NM(116), SITE(79525), t126984, uint32_t(2)); }); });
(void)({ const Value t126986 = P15_58983; ({ const Value t126987[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t126986, NM(136), SITE(79526), t126987, uint32_t(4)); }); });
Value L5_58987 = TX(8996);
(void)({ const Value t126988 = P15_58983; ({ const Value t126989[] = {L5_58987, TX(70)}; invoke(t126988, NM(129), SITE(79527), t126989, uint32_t(2)); }); });
(void)({ const Value t126990 = P15_58983; ({ const Value t126991[] = {TX(60), L5_58987, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t126990, NM(133), SITE(79528), t126991, uint32_t(3)); }); });
(void)({ const Value t126992 = P15_58983; ({ const Value t126993[] = {L5_58987, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.62), TX(70), Value(0.22)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t126992, NM(135), SITE(79529), t126993, uint32_t(4)); }); });
(void)({ const Value t126994 = P15_58983; ({ const Value t126995[] = {TX(143), TX(8997), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t126994, NM(133), SITE(79530), t126995, uint32_t(3)); }); });
(void)({ const Value t126996 = P15_58983; ({ const Value t126997[] = {({ const Value t126998[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_805, undefined, t126998, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t126996, NM(129), SITE(79531), t126997, uint32_t(2)); }); });
(void)({ const Value t126999 = P15_58983; ({ const Value t127000[] = {TX(144), ({ const Value t127001[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_805, undefined, t127001, uint32_t(3)); })}; invoke(t126999, NM(133), SITE(79532), t127000, uint32_t(2)); }); });
for (Walk t127002(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t127002.next();) { Value y_58988 = t127002.now();
(void)({ const Value t127003 = P15_58983; ({ const Value t127004[] = {glue({TX(8998), y_58988, TX(8999), y_58988}), Value(0.35), TX(129), Value(0.6)}; invoke(t127003, NM(128), SITE(79533), t127004, uint32_t(4)); }); });
}
(void)({ const Value t127005 = P15_58983; ({ const Value t127006[] = {TX(9000), Value(0.3), TX(70), Value(0.5)}; invoke(t127005, NM(128), SITE(79534), t127006, uint32_t(4)); }); });
(void)({ const Value t127007 = P15_58983; ({ const Value t127008[] = {L5_58987, Value(0.5), TX(123), Value(0.8)}; invoke(t127007, NM(128), SITE(79535), t127008, uint32_t(4)); }); });
(void)({ const Value t127009 = P15_58983; ({ const Value t127010[] = {TX(9001), Value(0.5), TX(123), Value(0.8)}; invoke(t127009, NM(128), SITE(79536), t127010, uint32_t(4)); }); });
(void)({ const Value t127011 = P15_58983; ({ const Value t127012[] = {TX(9002), Value(0.5), TX(123), Value(0.7)}; invoke(t127011, NM(117), SITE(79537), t127012, uint32_t(4)); }); });
(void)({ const Value t127013 = P15_58983; ({ const Value t127014[] = {TX(9003), Value(0.45), TX(123), Value(0.4)}; invoke(t127013, NM(117), SITE(79538), t127014, uint32_t(4)); }); });
(void)({ const Value t127015 = P15_58983; ({ const Value t127016[] = {TX(9004), TX(70)}; invoke(t127015, NM(116), SITE(79539), t127016, uint32_t(2)); }); });
(void)({ const Value t127017 = P15_58983; ({ const Value t127018[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t127017, NM(153), SITE(79540), t127018, uint32_t(5)); }); });
(void)({ const Value t127019 = P15_58983; ({ const Value t127020[] = {TX(9005), Value(0.5), TX(123), Value(0.6)}; invoke(t127019, NM(128), SITE(79541), t127020, uint32_t(4)); }); });
return undefined;
}
// rear 29119
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59138 = c[0]; 
Value D11_59139 = ({ const Value t128285[] = {G.B35_823}; call(G.sym_803, undefined, t128285, uint32_t(1)); });
(void)({ const Value t128286 = P15_59138; ({ const Value t128287[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t128286, NM(150), SITE(80054), t128287, uint32_t(3)); }); });
(void)({ const Value t128288[] = {P15_59138, Value(126.0), Value(12.0), Value(29.0)}; call(G.under2_809, undefined, t128288, uint32_t(4)); });
(void)({ const Value t128289 = P15_59138; ({ const Value t128290[] = {({ const Value t128291[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box5_806, undefined, t128291, uint32_t(5)); }), TX(128)}; invoke(t128289, NM(116), SITE(80055), t128290, uint32_t(2)); }); });
(void)({ const Value t128292 = P15_59138; ({ const Value t128293[] = {({ const Value t128294[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box5_806, undefined, t128294, uint32_t(5)); }), TX(70)}; invoke(t128292, NM(116), SITE(80056), t128293, uint32_t(2)); }); });
(void)({ const Value t128295 = P15_59138; ({ const Value t128296[] = {D11_59139}; invoke(t128295, NM(116), SITE(80057), t128296, uint32_t(1)); }); });
(void)({ const Value t128297[] = {P15_59138, D11_59139, Value(84.7), Value(27.0), Value(137.5)}; call(G.round6_807, undefined, t128297, uint32_t(5)); });
(void)({ const Value t128298[] = {P15_59138, D11_59139, Value(55.0), Value(60.0), Value(64.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t128298, uint32_t(7)); });
(void)({ const Value t128299[] = {P15_59138, D11_59139, Value(33.0), Value(41.0), Value(55.0), TX(281), Value(0.32)}; call(G.band3_808, undefined, t128299, uint32_t(7)); });
(void)({ const Value t128300[] = {P15_59138, D11_59139, Value(27.0), Value(32.0), Value(36.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128300, uint32_t(7)); });
Value W9_59140 = TX(9296);
(void)({ const Value t128301[] = {P15_59138, W9_59140, TX(9297), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane3_810, undefined, t128301, uint32_t(6)); });
(void)({ const Value t128302 = P15_59138; ({ const Value t128303[] = {W9_59140, Value(0.45), TX(123), Value(0.7)}; invoke(t128302, NM(117), SITE(80058), t128303, uint32_t(4)); }); });
(void)({ const Value t128304 = P15_59138; ({ const Value t128305[] = {({ const Value t128306[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t128306, uint32_t(4)); }), TX(70)}; invoke(t128304, NM(116), SITE(80059), t128305, uint32_t(2)); }); });
(void)({ const Value t128307 = P15_59138; ({ const Value t128308[] = {TX(9298), Value(1.2), TX(70), Value(1.0)}; invoke(t128307, NM(117), SITE(80060), t128308, uint32_t(4)); }); });
(void)({ const Value t128309 = P15_59138; ({ const Value t128310[] = {TX(9299), Value(0.8), TX(70), Value(1.0)}; invoke(t128309, NM(117), SITE(80061), t128310, uint32_t(4)); }); });
Value S44_59141 = TX(9300);
(void)({ const Value t128311 = P15_59138; ({ const Value t128312[] = {S44_59141}; invoke(t128311, NM(116), SITE(80062), t128312, uint32_t(1)); }); });
(void)({ const Value t128313 = P15_59138; ({ const Value t128314[] = {S44_59141, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.4), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t128313, NM(127), SITE(80063), t128314, uint32_t(4)); }); });
(void)({ const Value t128315 = P15_59138; ({ const Value t128316[] = {TX(9301), Value(0.5), TX(123), Value(0.85)}; invoke(t128315, NM(117), SITE(80064), t128316, uint32_t(4)); }); });
(void)({ const Value t128317 = P15_59138; ({ const Value t128318[] = {TX(287), TX(9302), TX(6946)}; invoke(t128317, NM(133), SITE(80065), t128318, uint32_t(3)); }); });
(void)({ const Value t128319 = P15_59138; ({ const Value t128320[] = {TX(9303), Value(0.55), TX(123), Value(0.85)}; invoke(t128319, NM(128), SITE(80066), t128320, uint32_t(4)); }); });
(void)({ const Value t128321 = P15_59138; ({ const Value t128322[] = {TX(9304), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t128321, NM(135), SITE(80067), t128322, uint32_t(4)); }); });
Value H7_59142 = TX(9305);
(void)({ const Value t128323 = P15_59138; ({ const Value t128324[] = {H7_59142, TX(119)}; invoke(t128323, NM(116), SITE(80068), t128324, uint32_t(2)); }); });
(void)({ const Value t128325 = P15_59138; ({ const Value t128326[] = {H7_59142, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(129), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t128325, NM(127), SITE(80069), t128326, uint32_t(4)); }); });
(void)({ const Value t128327 = P15_59138; ({ const Value t128328[] = {H7_59142, Value(0.5), TX(123), Value(0.7)}; invoke(t128327, NM(117), SITE(80070), t128328, uint32_t(4)); }); });
(void)({ const Value t128329 = P15_59138; ({ const Value t128330[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t128329, NM(136), SITE(80071), t128330, uint32_t(4)); }); });
(void)({ const Value t128331 = P15_59138; ({ const Value t128332[] = {({ const Value t128333[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t128333, uint32_t(5)); }), TX(70)}; invoke(t128331, NM(116), SITE(80072), t128332, uint32_t(2)); }); });
Value L5_59143 = TX(9306);
(void)({ const Value t128334 = P15_59138; ({ const Value t128335[] = {L5_59143, TX(70)}; invoke(t128334, NM(129), SITE(80073), t128335, uint32_t(2)); }); });
(void)({ const Value t128336 = P15_59138; ({ const Value t128337[] = {TX(60), TX(9307), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128336, NM(133), SITE(80074), t128337, uint32_t(3)); }); });
(void)({ const Value t128338 = P15_59138; ({ const Value t128339[] = {TX(143), TX(9308), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t128338, NM(133), SITE(80075), t128339, uint32_t(3)); }); });
(void)({ const Value t128340 = P15_59138; ({ const Value t128341[] = {TX(144), TX(9309), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128340, NM(133), SITE(80076), t128341, uint32_t(3)); }); });
for (Walk t128342(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t128342.next();) { Value y_59145 = t128342.now();
(void)({ const Value t128343 = P15_59138; ({ const Value t128344[] = {glue({TX(9310), y_59145, TX(69), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_59145) - 74.0)), 1.6) * 0.072)))), TX(1), y_59145}), Value(0.25), TX(6946), Value(0.55)}; invoke(t128343, NM(128), SITE(80077), t128344, uint32_t(4)); }); });
}
(void)({ const Value t128345 = P15_59138; ({ const Value t128346[] = {L5_59143, Value(0.45), TX(123), Value(0.8)}; invoke(t128345, NM(128), SITE(80078), t128346, uint32_t(4)); }); });
(void)({ const Value t128347 = P15_59138; ({ const Value t128348[] = {TX(9311), Value(0.5), TX(123), Value(0.7)}; invoke(t128347, NM(128), SITE(80079), t128348, uint32_t(4)); }); });
Value K2_59144 = TX(9312);
(void)({ const Value t128349 = P15_59138; ({ const Value t128350[] = {K2_59144, TX(119)}; invoke(t128349, NM(129), SITE(80080), t128350, uint32_t(2)); }); });
(void)({ const Value t128351 = P15_59138; ({ const Value t128352[] = {K2_59144, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128351, NM(135), SITE(80081), t128352, uint32_t(4)); }); });
(void)({ const Value t128353 = P15_59138; ({ const Value t128354[] = {K2_59144, Value(0.4), TX(123), Value(0.7)}; invoke(t128353, NM(128), SITE(80082), t128354, uint32_t(4)); }); });
return undefined;
}
// draw 29240
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59161 = c[0]; 
Value o_59162 = ({ const Value t128479[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128479, uint32_t(3)); });
(void)({ const Value t128480 = P15_59161; ({ const Value t128481[] = {o_59162, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t128480, NM(117), SITE(80133), t128481, uint32_t(4)); }); });
(void)({ const Value t128482 = P15_59161; ({ const Value t128483[] = {({ const Value t128484[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128484, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t128482, NM(117), SITE(80134), t128483, uint32_t(4)); }); });
Value H7_59163 = TX(9349);
(void)({ const Value t128485 = P15_59161; ({ const Value t128486[] = {H7_59163, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t128485, NM(116), SITE(80135), t128486, uint32_t(2)); }); });
(void)({ const Value t128487 = P15_59161; ({ const Value t128488[] = {H7_59163, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t128487, NM(127), SITE(80136), t128488, uint32_t(4)); }); });
(void)({ const Value t128489 = P15_59161; ({ const Value t128490[] = {H7_59163, Value(0.4), TX(70), Value(0.7)}; invoke(t128489, NM(117), SITE(80137), t128490, uint32_t(4)); }); });
(void)({ const Value t128491 = P15_59161; ({ const Value t128492[] = {TX(9350), TX(70), Value(0.8)}; invoke(t128491, NM(116), SITE(80138), t128492, uint32_t(3)); }); });
(void)({ const Value t128493 = P15_59161; ({ const Value t128494[] = {TX(9351), Value(0.4), TX(70), Value(0.6)}; invoke(t128493, NM(128), SITE(80139), t128494, uint32_t(4)); }); });
(void)({ const Value t128495 = P15_59161; ({ const Value t128496[] = {({ const Value t128497[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128497, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t128495, NM(116), SITE(80140), t128496, uint32_t(2)); }); });
(void)({ const Value t128498 = P15_59161; ({ const Value t128499[] = {({ const Value t128500[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128500, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t128498, NM(117), SITE(80141), t128499, uint32_t(4)); }); });
return undefined;
}
// function 29618
Value w8913(const Call& c) { (void)c;     const Value t129230 = listOf(c[0]); Value q2_59258 = element(t129230, 0.0); Value a2_59259 = element(t129230, 1.0); 
return listed({q2_59258, (less(a2_59259, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59259)))});
}
// bonnet 31729
Value w9017(const Call& c) { (void)c;     Value P15_59848 = c[0]; 
Value N8_59849 = TX(10178);
(void)({ const Value t132693 = P15_59848; ({ const Value t132694[] = {N8_59849, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132693, NM(127), SITE(81784), t132694, uint32_t(4)); }); });
(void)({ const Value t132695 = P15_59848; ({ const Value t132696[] = {TX(10179), Value(0.4), TX(123), Value(0.6)}; invoke(t132695, NM(117), SITE(81785), t132696, uint32_t(4)); }); });
(void)({ const Value t132697 = P15_59848; ({ const Value t132698[] = {TX(10180), Value(0.9), TX(281), Value(0.3)}; invoke(t132697, NM(117), SITE(81786), t132698, uint32_t(4)); }); });
(void)({ const Value t132699 = P15_59848; ({ const Value t132700[] = {TX(10181), Value(0.4), TX(123), Value(0.4)}; invoke(t132699, NM(117), SITE(81787), t132700, uint32_t(4)); }); });
for (Walk t132701(listed({Value(6.0), Value(46.0)})); t132701.next();) { Value x_59850 = t132701.now();
(void)({ const Value t132702 = P15_59848; ({ const Value t132703[] = {glue({TX(89), Value((num(x_59850) - 6.0)), TX(10182), add(x_59850, Value(6.0)), TX(10182), add(x_59850, Value(7.0)), TX(10183), Value((num(x_59850) - 7.0)), TX(10184)}), TX(70), Value(0.55)}; invoke(t132702, NM(116), SITE(81788), t132703, uint32_t(3)); }); });
}
return undefined;
}
// rear 31817
Value w9021(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59874 = c[0]; 
Value D11_59875 = ({ const Value t132842[] = {G.B37_873}; call(G.sym_803, undefined, t132842, uint32_t(1)); });
(void)({ const Value t132843 = P15_59874; ({ const Value t132844[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t132843, NM(150), SITE(81837), t132844, uint32_t(3)); }); });
(void)({ const Value t132845[] = {P15_59874, Value(118.0), Value(14.0), Value(30.0)}; call(G.under2_809, undefined, t132845, uint32_t(4)); });
Value X_59876 = TX(10200);
(void)({ const Value t132846 = P15_59874; ({ const Value t132847[] = {X_59876, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(129)})})}; invoke(t132846, NM(127), SITE(81838), t132847, uint32_t(4)); }); });
(void)({ const Value t132848 = P15_59874; ({ const Value t132849[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t132848, NM(153), SITE(81839), t132849, uint32_t(5)); }); });
(void)({ const Value t132850 = P15_59874; ({ const Value t132851[] = {D11_59875}; invoke(t132850, NM(116), SITE(81840), t132851, uint32_t(1)); }); });
(void)({ const Value t132852[] = {P15_59874, D11_59875, Value(83.2), Value(30.0), Value(133.0)}; call(G.round6_807, undefined, t132852, uint32_t(5)); });
if (!truthy(get(get(P15_59874, NM(171), SITE(81841)), NM(1189), SITE(81842)))) {
(void)({ const Value t132853 = P15_59874; ({ const Value t132854[] = {TX(10201), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t132853, NM(129), SITE(81843), t132854, uint32_t(3)); }); });
}
if (!truthy(get(get(P15_59874, NM(171), SITE(81844)), NM(1189), SITE(81845)))) {
{
Value V5_59882 = TX(10202);
(void)({ const Value t132855 = P15_59874; ({ const Value t132856[] = {V5_59882, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132855, NM(129), SITE(81846), t132856, uint32_t(2)); }); });
for (Walk t132857(listed({Value(87.0), Value(89.6), Value(92.2)})); t132857.next();) { Value y_59883 = t132857.now();
(void)({ const Value t132858 = P15_59874; ({ const Value t132859[] = {glue({TX(10203), y_59883, TX(69), Value((69.4 - ((num(y_59883) - 87.0) * 0.56))), TX(1), y_59883}), Value(0.5), TX(70), Value(0.9)}; invoke(t132858, NM(128), SITE(81847), t132859, uint32_t(4)); }); });
}
(void)({ const Value t132860 = P15_59874; ({ const Value t132861[] = {V5_59882, Value(0.35), TX(123), Value(0.7)}; invoke(t132860, NM(128), SITE(81848), t132861, uint32_t(4)); }); });
}
}
(void)({ const Value t132862 = P15_59874; ({ const Value t132863[] = {TX(10204), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(281), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t132862, NM(135), SITE(81849), t132863, uint32_t(4)); }); });
(void)({ const Value t132864 = P15_59874; ({ const Value t132865[] = {TX(10205), Value(0.5), TX(123), Value(0.8)}; invoke(t132864, NM(128), SITE(81850), t132865, uint32_t(4)); }); });
(void)({ const Value t132866 = P15_59874; ({ const Value t132867[] = {TX(10206), Value(0.5), TX(123), Value(0.7)}; invoke(t132866, NM(117), SITE(81851), t132867, uint32_t(4)); }); });
Value W9_59877 = TX(10207);
(void)({ const Value t132868[] = {P15_59874, W9_59877, TX(10208), Value(100.0), Value(125.0)}; call(G.pane3_810, undefined, t132868, uint32_t(5)); });
(void)({ const Value t132869 = P15_59874; ({ const Value t132870[] = {W9_59877, Value(0.5), TX(119), Value(0.8)}; invoke(t132869, NM(117), SITE(81852), t132870, uint32_t(4)); }); });
{ double y_59884 = 103.0;
for (; (y_59884 < 124.0); (void)(y_59884 = (y_59884 + 3.0))) {
(void)({ const Value t132872 = P15_59874; ({ const Value t132873[] = {glue({TX(10209), Value(y_59884), TX(125), Value((y_59884 + 1.4)), TX(10210), Value(y_59884)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t132872, NM(117), SITE(81853), t132873, uint32_t(4)); }); });
} }
Value L5_59878 = TX(10211);
(void)({ const Value t132874 = P15_59874; ({ const Value t132875[] = {L5_59878, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132874, NM(127), SITE(81854), t132875, uint32_t(4)); }); });
(void)({ const Value t132876 = P15_59874; ({ const Value t132877[] = {TX(10212), Value(0.35), TX(113), Value(0.7)}; invoke(t132876, NM(117), SITE(81855), t132877, uint32_t(4)); }); });
(void)({ const Value t132878 = P15_59874; ({ const Value t132879[] = {TX(10213), Value(0.55), TX(123), Value(0.85)}; invoke(t132878, NM(117), SITE(81856), t132879, uint32_t(4)); }); });
(void)({ const Value t132880 = P15_59874; ({ const Value t132881[] = {({ const Value t132882[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_805, undefined, t132882, uint32_t(4)); }), TX(152)}; invoke(t132880, NM(116), SITE(81857), t132881, uint32_t(2)); }); });
(void)({ const Value t132883 = P15_59874; ({ const Value t132884[] = {({ const Value t132885[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_805, undefined, t132885, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t132883, NM(116), SITE(81858), t132884, uint32_t(2)); }); });
(void)({ const Value t132886 = P15_59874; ({ const Value t132887[] = {({ const Value t132888[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132888, uint32_t(3)); }), TX(70)}; invoke(t132886, NM(116), SITE(81859), t132887, uint32_t(2)); }); });
(void)({ const Value t132889 = P15_59874; ({ const Value t132890[] = {({ const Value t132891[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_805, undefined, t132891, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132889, NM(117), SITE(81860), t132890, uint32_t(4)); }); });
(void)({ const Value t132892 = P15_59874; ({ const Value t132893[] = {({ const Value t132894[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box5_806, undefined, t132894, uint32_t(5)); }), TX(152), Value(0.9)}; invoke(t132892, NM(116), SITE(81861), t132893, uint32_t(3)); }); });
(void)({ const Value t132895 = P15_59874; ({ const Value t132896[] = {({ const Value t132897[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box5_806, undefined, t132897, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t132895, NM(116), SITE(81862), t132896, uint32_t(2)); }); });
(void)({ const Value t132898 = P15_59874; ({ const Value t132899[] = {TX(10214), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t132898, NM(127), SITE(81863), t132899, uint32_t(4)); }); });
Value R6_59879 = TX(10215);
(void)({ const Value t132900 = P15_59874; ({ const Value t132901[] = {R6_59879, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.7), TX(281), Value(0.26)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t132900, NM(127), SITE(81864), t132901, uint32_t(4)); }); });
(void)({ const Value t132902 = P15_59874; ({ const Value t132903[] = {TX(10216), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t132902, NM(135), SITE(81865), t132903, uint32_t(4)); }); });
(void)({ const Value t132904 = P15_59874; ({ const Value t132905[] = {R6_59879, Value(0.35), TX(123), Value(0.5)}; invoke(t132904, NM(117), SITE(81866), t132905, uint32_t(4)); }); });
(void)({ const Value t132906 = P15_59874; ({ const Value t132907[] = {({ const Value t132908[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t132908, uint32_t(5)); }), TX(70)}; invoke(t132906, NM(116), SITE(81867), t132907, uint32_t(2)); }); });
Value T6_59880 = TX(10217);
(void)({ const Value t132909 = P15_59874; ({ const Value t132910[] = {T6_59880, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132909, NM(129), SITE(81868), t132910, uint32_t(2)); }); });
(void)({ const Value t132911 = P15_59874; ({ const Value t132912[] = {T6_59880, Value(0.4), TX(123), Value(0.8)}; invoke(t132911, NM(128), SITE(81869), t132912, uint32_t(4)); }); });
(void)({ const Value t132913 = P15_59874; ({ const Value t132914[] = {TX(60), TX(10218), listed({Value(132.0), Value(18.0), Value(22.0)})}; invoke(t132913, NM(133), SITE(81870), t132914, uint32_t(3)); }); });
(void)({ const Value t132915 = P15_59874; ({ const Value t132916[] = {TX(10219), listed({Value(150.0), Value(26.0), Value(28.0)}), Value(0.8)}; invoke(t132915, NM(129), SITE(81871), t132916, uint32_t(3)); }); });
for (Walk t132917(listed({Value(44.8), Value(57.6)})); t132917.next();) { Value x_59885 = t132917.now();
(void)({ const Value t132918 = P15_59874; ({ const Value t132919[] = {glue({TX(89), x_59885, TX(10220), x_59885, TX(10221)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t132918, NM(128), SITE(81872), t132919, uint32_t(4)); }); });
}
{ double y_59886 = 70.0;
for (; (y_59886 < 78.0); (void)(y_59886 = (y_59886 + 1.3))) {
(void)({ const Value t132921 = P15_59874; ({ const Value t132922[] = {glue({TX(10222), Value(y_59886), TX(69), Value((70.0 - (Jmax(0.0, (y_59886 - 70.0)) * 0.95))), TX(1), Value(y_59886)}), Value(0.2), TX(70), Value(0.35)}; invoke(t132921, NM(128), SITE(81873), t132922, uint32_t(4)); }); });
} }
(void)({ const Value t132923 = P15_59874; ({ const Value t132924[] = {TX(143), TX(10223), listed({Value(204.0), Value(92.0), Value(26.0)})}; invoke(t132923, NM(133), SITE(81874), t132924, uint32_t(3)); }); });
(void)({ const Value t132925 = P15_59874; ({ const Value t132926[] = {TX(144), TX(10224), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t132925, NM(133), SITE(81875), t132926, uint32_t(3)); }); });
(void)({ const Value t132927 = P15_59874; ({ const Value t132928[] = {TX(10225), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.24)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t132927, NM(135), SITE(81876), t132928, uint32_t(4)); }); });
(void)({ const Value t132929 = P15_59874; ({ const Value t132930[] = {TX(10226), Value(0.7), TX(70), Value(0.9)}; invoke(t132929, NM(128), SITE(81877), t132930, uint32_t(4)); }); });
(void)({ const Value t132931 = P15_59874; ({ const Value t132932[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t132931, NM(136), SITE(81878), t132932, uint32_t(4)); }); });
(void)({ const Value t132933 = P15_59874; ({ const Value t132934[] = {TX(10227), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t132933, NM(127), SITE(81879), t132934, uint32_t(4)); }); });
Value U2_59881 = ({ const Value t132935[] = {TX(10228)}; call(G.sym_803, undefined, t132935, uint32_t(1)); });
(void)({ const Value t132936 = P15_59874; ({ const Value t132937[] = {U2_59881, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t132936, NM(116), SITE(81880), t132937, uint32_t(2)); }); });
(void)({ const Value t132938 = P15_59874; ({ const Value t132939[] = {U2_59881, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.3), TX(70), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t132938, NM(127), SITE(81881), t132939, uint32_t(4)); }); });
(void)({ const Value t132940 = P15_59874; ({ const Value t132941[] = {TX(10229), Value(0.5), TX(70), Value(0.9)}; invoke(t132940, NM(117), SITE(81882), t132941, uint32_t(4)); }); });
(void)({ const Value t132942 = P15_59874; ({ const Value t132943[] = {TX(10230), Value(0.4), TX(152), Value(0.55)}; invoke(t132942, NM(117), SITE(81883), t132943, uint32_t(4)); }); });
(void)({ const Value t132944 = P15_59874; ({ const Value t132945[] = {TX(10231), Value(0.9), TX(70), Value(0.95)}; invoke(t132944, NM(117), SITE(81884), t132945, uint32_t(4)); }); });
(void)({ const Value t132946 = P15_59874; ({ const Value t132947[] = {TX(10232), Value(0.4), TX(129), Value(0.8)}; invoke(t132946, NM(117), SITE(81885), t132947, uint32_t(4)); }); });
(void)({ const Value t132948 = P15_59874; ({ const Value t132949[] = {TX(10233), TX(70), Value(0.45)}; invoke(t132948, NM(129), SITE(81886), t132949, uint32_t(3)); }); });
(void)({ const Value t132950 = P15_59874; ({ const Value t132951[] = {TX(10234), Value(0.35), TX(129), Value(0.55)}; invoke(t132950, NM(128), SITE(81887), t132951, uint32_t(4)); }); });
(void)({ const Value t132952 = P15_59874; ({ const Value t132953[] = {U2_59881, Value(0.35), TX(123), Value(0.8)}; invoke(t132952, NM(117), SITE(81888), t132953, uint32_t(4)); }); });
(void)({ const Value t132954 = P15_59874; ({ const Value t132955[] = {({ const Value t132956[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t132956, uint32_t(5)); }), TX(70)}; invoke(t132954, NM(129), SITE(81889), t132955, uint32_t(2)); }); });
return undefined;
}
// draw 35178
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60823 = c[0]; Value L5_60824 = c[1]; Value X_60825 = c[2]; 
const Value t139094 = listOf(({ const Value t139093[] = {P15_60823, L5_60824, X_60825, made(SHAPE(1479), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap_926, undefined, t139093, uint32_t(4)); })); Value x_60826 = element(t139094, 0.0); Value y_60827 = element(t139094, 1.0);
(void)({ const Value t139095[] = {P15_60823, ({ const Value t139096[] = {Value((num(x_60826) * 0.44)), Value(0.0), Value((num(x_60826) * 0.3)), Value((num(y_60827) - 4.0)), Value(4.0)}; call(G.between_937, undefined, t139096, uint32_t(5)); }), Value(0.0), y_60827, Value(0.1)}; call(G.raise_929, undefined, t139095, uint32_t(5)); });
(void)({ const Value t139097[] = {P15_60823, ({ const Value t139098[] = {Value((num(x_60826) * 0.44)), Value(0.0), Value((num(x_60826) * 0.3)), Value((num(y_60827) - 4.0)), Value(4.0)}; call(G.two3_935, undefined, t139098, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_928, undefined, t139097, uint32_t(4)); });
(void)({ const Value t139099[] = {P15_60823, Value((num(x_60826) * 0.6)), Value((num(x_60826) * 0.52)), Value((num(y_60827) * 0.26)), Value((num(y_60827) * 0.92)), Value((-2.4)), Value((num(x_60826) * 0.24)), made(SHAPE(1480), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_924, undefined, t139099, uint32_t(8)); });
(void)({ const Value t139100[] = {P15_60823, Value((num(x_60826) * 1.16)), Value((num(x_60826) * 1.2)), Value(0.0), add(L5_60824, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139100, uint32_t(8)); });
(void)({ const Value t139101[] = {P15_60823, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(1481), {Value(0.3)})}; call(G.hole3_930, undefined, t139101, uint32_t(3)); });
return undefined;
}
// draw 35568
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61099 = c[0]; Value L5_61100 = c[1]; Value X_61101 = c[2]; 
const Value t139747 = listOf(({ const Value t139746[] = {P15_61099, L5_61100, X_61101, made(SHAPE(1493), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain_938, undefined, t139746, uint32_t(4)); })); Value x_61102 = element(t139747, 0.0); Value y_61103 = element(t139747, 1.0);
(void)({ const Value t139748[] = {P15_61099, Value((num(x_61102) * 0.52)), Value(6.0), Value(13.0), Value((num(x_61102) * 0.26)), Value(3.0)}; call(G.slits_931, undefined, t139748, uint32_t(6)); });
(void)({ y_61103; undefined; });
return undefined;
}
// sh4 35752
Value w9254(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61313 = c[0]; Value b_61314 = c[1]; 
return ({ const Value t140118[] = {({ Arr* t140119 = array(2); spread(t140119, ({ const Value t140120 = a2_61313; ({ const Value t140121[] = {Value(function(w9255, "", 2, {a2_61313, self}, 2))}; invoke(t140120, NM(16), SITE(84360), t140121, uint32_t(1)); }); })); spread(t140119, ({ const Value t140124 = ({ const Value t140123 = ({ Arr* t140122 = array(1); spread(t140122, b_61314); Value{t140122}; }); invoke(t140123, NM(59), SITE(84361), nullptr, uint32_t(0)); }); ({ const Value t140125[] = {Value(function(w9256, "", 2, {b_61314, self}, 2))}; invoke(t140124, NM(16), SITE(84362), t140125, uint32_t(1)); }); })); Value{t140119}; }), Value(true)}; call(G.curve2_949, undefined, t140118, uint32_t(2)); });
}
// tube8 36544
Value f9309(Value t_61520, double w_61521, Value P15_61508, Value D11_61507) { 
(void)({ const Value t141130 = P15_61508; ({ const Value t141131[] = {({ const Value t141132 = D11_61507; ({ const Value t141133[] = {t_61520, Value(false)}; invoke(t141132, NM(124), SITE(84878), t141133, uint32_t(2)); }); }), Value((w_61521 + 0.7)), TX(70), Value(0.6)}; invoke(t141130, NM(117), SITE(84879), t141131, uint32_t(4)); }); });
(void)({ const Value t141134 = P15_61508; ({ const Value t141135[] = {({ const Value t141136 = D11_61507; ({ const Value t141137[] = {t_61520, Value(false)}; invoke(t141136, NM(124), SITE(84880), t141137, uint32_t(2)); }); }), Value(w_61521), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t141134, NM(117), SITE(84881), t141135, uint32_t(4)); }); });
(void)({ const Value t141138 = P15_61508; ({ const Value t141139[] = {({ const Value t141140 = D11_61507; ({ const Value t141141[] = {({ const Value t141142 = t_61520; ({ const Value t141143[] = {Value(function(w9310, "", 1, {Value(w_61521)}, 2))}; invoke(t141142, NM(16), SITE(84882), t141143, uint32_t(1)); }); }), Value(false)}; invoke(t141140, NM(124), SITE(84883), t141141, uint32_t(2)); }); }), Value((w_61521 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t141138, NM(117), SITE(84884), t141139, uint32_t(4)); }); });
return undefined;
}
// function 37191
Value w9347(const Call& c) { (void)c;   Box* u_61647 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t141937 = listOf(c[0]); Value a2_61648 = element(t141937, 0.0); Value b_61649 = element(t141937, 1.0); 
return listed({add(u_61647->v, a2_61648), add(Value(((-28.0) - ((num(u_61647->v) - 46.0) * 0.12))), b_61649)});
}
// once2 39318
Value w9539(const Call& c) { (void)c;     Value world_62417 = c[0]; Value t_62418 = c[1]; Value G23_62419 = c[2]; Value n3_62420 = c[3]; Value key7_62421 = c[4]; 
Value m3_62422 = ({ const Value t143268 = t_62418; Value t143267 = get(t143268, NM(423), SITE(86205)); if (!truthy(t143267)) { t143267 = Value(object()); set(t143268, NM(423), t143267, SITE(86206)); } t143267; });
return ({ const Value t143270 = m3_62422; const Value t143271 = key7_62421; Value t143269 = element(t143270, t143271); if (!truthy(t143269)) { t143269 = ({ const Value t143272 = global(NM(122), SITE(86207)); ({ const Value t143273[] = {made(SHAPE(6), {n3_62420}), Value(function(w9540, "", 2, {t_62418, G23_62419, world_62417, key7_62421, n3_62420}, 2))}; invoke(t143272, NM(123), SITE(86208), t143273, uint32_t(2)); }); }); put(t143270, t143271, t143269); } t143269; });
}
// wake 40768
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62847 = c[0]; Value x_62848 = c[1]; Value y_62849 = c[2]; Value m3_62850 = c[3]; Value dir_62851 = c[4]; Value n3_62852 = c[5]; 
const Value t144284 = K2_62847; needObject(t144284); Value c2_62853 = get(t144284, NM(186), SITE(86954));
(void)({ const Value t144285 = c2_62853; invoke(t144285, NM(119), SITE(86955), nullptr, uint32_t(0)); });
{ double e_62854 = 0.0;
for (; (e_62854 < 3.0); (e_62854 = (e_62854 + 1.0))) {
{
(void)({ const Value t144287 = c2_62853; ({ const Value t144288[] = {x_62848, add(y_62849, Value((e_62854 * 0.9)))}; invoke(t144287, NM(326), SITE(86956), t144288, uint32_t(2)); }); });
(void)({ const Value t144289 = c2_62853; ({ const Value t144290[] = {Value((num(x_62848) - ({ double t144291 = ((num(dir_62851) * num(n3_62852)) * num(m3_62850)); (t144291 * (1.0 - (e_62854 * 0.25))); }))), ({ Value t144292 = add(y_62849, Value(0.6)); add(t144292, Value((e_62854 * 1.5))); })}; invoke(t144289, NM(276), SITE(86957), t144290, uint32_t(2)); }); });
}
} }
(void)({ const Value t144297 = ({ const Value t144293 = K2_62847; ({ const Value t144294[] = {({ const Value t144295 = K2_62847; ({ const Value t144296[] = {get(get(K2_62847, NM(207), SITE(86958)), NM(49), SITE(86959)), G.WHITE5_1189, Value((0.5 * num(get(get(K2_62847, NM(207), SITE(86960)), NM(576), SITE(86961)))))}; invoke(t144295, NM(556), SITE(86962), t144296, uint32_t(3)); }); }), Value(0.4)}; invoke(t144293, NM(555), SITE(86963), t144294, uint32_t(2)); }); }); set(c2_62853, NM(289), t144297, SITE(86964)); t144297; });
(void)({ const double t144298 = 0.8; set(c2_62853, NM(290), Value(t144298), SITE(86965)); t144298; });
(void)({ const Value t144299 = c2_62853; invoke(t144299, NM(291), SITE(86966), nullptr, uint32_t(0)); });
return undefined;
}
// dykewalk 41072
Value w9642(const Call& c) { (void)c;     Value K2_63015 = c[0]; Value q2_63016 = c[1]; Value T6_63017 = c[2]; 
if ((less(get(get(K2_63015, NM(207), SITE(87181)), NM(630), SITE(87182)), Value((-4.0)), 1) && less(get(get(K2_63015, NM(501), SITE(87183)), NM(489), SITE(87184)), Value(0.4), 0))) {
(void)({ const Value t144587 = K2_63015; ({ const Value t144588[] = {q2_63016, Value(90.0), Value(1.3), ({ const Value t144589 = K2_63015; ({ const Value t144590[] = {get(q2_63016, NM(495), SITE(87185))}; invoke(t144589, NM(631), SITE(87186), t144590, uint32_t(1)); }); }), (less(({ const Value t144591 = T6_63017; ({ const Value t144592[] = {Value(2.0)}; invoke(t144591, NM(61), SITE(87187), t144592, uint32_t(1)); }); }), Value(0.5), 0) ? TX(966) : null), (less(({ const Value t144595 = T6_63017; ({ const Value t144596[] = {Value(3.0)}; invoke(t144595, NM(61), SITE(87190), t144596, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t144593 = K2_63015; ({ const Value t144594[] = {add(get(q2_63016, NM(495), SITE(87188)), Value(5.0))}; invoke(t144593, NM(631), SITE(87189), t144594, uint32_t(1)); }); }) : null)}; invoke(t144587, NM(1603), SITE(87191), t144588, uint32_t(6)); }); });
}
return undefined;
}
// draw 41143
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63078 = c[0]; Value r4_63079 = c[1]; Value s2_63080 = c[2]; 
for (Walk t144718(listed({Value(9.0), Value(37.0)})); t144718.next();) { Value a2_63081 = t144718.now();
{
(void)({ const Value t144719 = P15_63078; ({ const Value t144720[] = {a2_63081, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_1208}; invoke(t144719, NM(570), SITE(87247), t144720, uint32_t(5)); }); });
(void)({ const Value t144721[] = {P15_63078, a2_63081, Value(39.0), Value(6.4), Value(9.0), G.LEAD_1213}; call(G.tri_1218, undefined, t144721, uint32_t(6)); });
(void)({ const Value t144722[] = {P15_63078, add(a2_63081, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_63080, a2_63081), Value(0.2)}; call(G.win_1219, undefined, t144722, uint32_t(9)); });
}
}
(void)({ const Value t144723 = P15_63078; ({ const Value t144724[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_1208}; invoke(t144723, NM(476), SITE(87248), t144724, uint32_t(5)); }); });
(void)({ const Value t144725 = P15_63078; ({ const Value t144726[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_1208}; invoke(t144725, NM(476), SITE(87249), t144726, uint32_t(5)); }); });
(void)({ const Value t144727[] = {P15_63078, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_63080}; call(G.win_1219, undefined, t144727, uint32_t(8)); });
(void)({ const Value t144728 = P15_63078; ({ const Value t144729[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t144730 = P15_63078; ({ const Value t144731[] = {G.LEAD_1213}; invoke(t144730, NM(565), SITE(87250), t144731, uint32_t(1)); }); })}; invoke(t144728, NM(562), SITE(87251), t144729, uint32_t(2)); }); });
(void)({ const Value t144732[] = {P15_63078, Value(26.0), Value(44.5)}; call(G.cross2_1220, undefined, t144732, uint32_t(3)); });
(void)({ const Value t144733[] = {P15_63078, Value(0.0), Value(17.0), Value(16.0), G.TUFF_1208, G.LEAD_1213, add(s2_63080, Value(1.0))}; call(G.apse_1222, undefined, t144733, uint32_t(7)); });
(void)({ const Value t144734[] = {P15_63078, Value(35.0), Value(17.0), Value(16.0), G.TUFF_1208, G.LEAD_1213, add(s2_63080, Value(2.0))}; call(G.apse_1222, undefined, t144734, uint32_t(7)); });
(void)({ const Value t144735 = P15_63078; ({ const Value t144736[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_1208}; invoke(t144735, NM(570), SITE(87252), t144736, uint32_t(5)); }); });
(void)({ const Value t144737 = P15_63078; ({ const Value t144738[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t144739 = P15_63078; ({ const Value t144740[] = {G.LEAD_1213}; invoke(t144739, NM(565), SITE(87253), t144740, uint32_t(1)); }); })}; invoke(t144737, NM(562), SITE(87254), t144738, uint32_t(2)); }); });
(void)({ const Value t144741[] = {P15_63078, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_63080, Value(3.0))}; call(G.win_1219, undefined, t144741, uint32_t(8)); });
(void)({ const Value t144742 = P15_63078; ({ const Value t144743[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_63078, NM(302), SITE(87255))))))}; invoke(t144742, NM(210), SITE(87256), t144743, uint32_t(3)); }); });
return undefined;
}
// mat5 41473
Value f9682(Value q2_63216, Value a2_63217, Value base11_63213, Value made5_63214, Value mixc18_63211, Value K2_63206, Value T6_63207, Value L5_63209, Value css12_63210, Value v_63212, Value c2_63208) { Globals& G = *now_; 
if (!truthy(get(q2_63216, NM(1108), SITE(87463)))) {
return ({ const Value t145156[] = {q2_63216, a2_63217}; call(base11_63213, undefined, t145156, uint32_t(2)); });
}
Value key7_63218 = ({ const Value t145157 = q2_63216; invoke(t145157, NM(17), SITE(87464), nullptr, uint32_t(0)); });
Box* g_63219 = box(({ const Value t145158 = made5_63214; ({ const Value t145159[] = {key7_63218}; invoke(t145158, NM(75), SITE(87465), t145159, uint32_t(1)); }); }));
if (!truthy(g_63219->v)) {
{
double k_63220 = ({ Value t145160 = element(q2_63216, 0.0); (num(t145160) / num(element(G.STONE_1239, 0.0))); }); Value b_63221 = ({ const Value t145161[] = {({ const Value t145162 = K2_63206; ({ const Value t145163[] = {get(T6_63207, NM(493), SITE(87466)), ({ const Value t145164 = L5_63209; ({ const Value t145165[] = {q2_63216}; invoke(t145164, NM(193), SITE(87467), t145165, uint32_t(1)); }); })}; invoke(t145162, NM(372), SITE(87468), t145163, uint32_t(2)); }); }), get(L5_63209, NM(104), SITE(87469)), Value((0.5 * (1.0 - num(get(L5_63209, NM(576), SITE(87470))))))}; call(mixc18_63211, undefined, t145161, uint32_t(3)); });
(void)(g_63219->v = ({ const Value t145166 = c2_63208; ({ const Value t145167[] = {Value(0.0), get(T6_63207, NM(8), SITE(87471)), Value(0.0), Value(({ Value t145168 = get(T6_63207, NM(8), SITE(87472)); (num(t145168) - (160.0 * num(get(T6_63207, NM(302), SITE(87473))))); }))}; invoke(t145166, NM(301), SITE(87474), t145167, uint32_t(4)); }); }));
(void)f9683(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_63219, css12_63210, mixc18_63211, b_63221, k_63220, v_63212);
(void)f9683(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_63219, css12_63210, mixc18_63211, b_63221, k_63220, v_63212);
(void)f9683(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_63219, css12_63210, mixc18_63211, b_63221, k_63220, v_63212);
(void)f9683(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_63219, css12_63210, mixc18_63211, b_63221, k_63220, v_63212);
(void)f9683(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_63219, css12_63210, mixc18_63211, b_63221, k_63220, v_63212);
(void)f9683(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_63219, css12_63210, mixc18_63211, b_63221, k_63220, v_63212);
(void)({ const Value t145169 = made5_63214; ({ const Value t145170[] = {key7_63218, g_63219->v}; invoke(t145169, NM(76), SITE(87475), t145170, uint32_t(2)); }); });
}
}
return g_63219->v;
}
Value w9682(const Call& c) { (void)c; const Value base11_63213 = c.fn->held_()[0]; const Value made5_63214 = c.fn->held_()[1]; const Value mixc18_63211 = c.fn->held_()[2]; const Value K2_63206 = c.fn->held_()[3]; const Value T6_63207 = c.fn->held_()[4]; const Value L5_63209 = c.fn->held_()[5]; const Value css12_63210 = c.fn->held_()[6]; const Value v_63212 = c.fn->held_()[7]; const Value c2_63208 = c.fn->held_()[8]; return Value(f9682(c[0], c[1], base11_63213, made5_63214, mixc18_63211, K2_63206, T6_63207, L5_63209, css12_63210, v_63212, c2_63208)); }
// function 41620
Value w9693(const Call& c) { (void)c;   const Value l_63256 = c.fn->held_()[0]; const Value T6_63257 = c.fn->held_()[1];  Value p_63262 = c[0]; 
return listed({listed({Value(f9692(p_63262, l_63256, T6_63257)), Value((-0.2))}), listed({Value(f9692(p_63262, l_63256, T6_63257)), Value(1.05)})});
}
// cab 41671
Value w9704(const Call& c) { (void)c;     Value K2_63306 = c[0]; Value X_63307 = c[1]; Value z_63308 = c[2]; Value t145339 = c[3]; if (t145339.undef()) t145339 = TX(187); Value k_63309 = t145339; Value t145340 = c[4]; if (t145340.undef()) t145340 = TX(11614); Value paint4_63310 = t145340; 
return ({ const Value t145341 = K2_63306; ({ const Value t145342[] = {made(SHAPE(521), {k_63309, X_63307, Value(1.0), Value(0.0), Value(4.6), paint4_63310, Value(0.0), Value(1.0), Value(true)}), z_63308, Value(function(w9705, "", 1, {K2_63306, z_63308}, 2))}; invoke(t145341, NM(1601), SITE(87602), t145342, uint32_t(3)); }); });
}
// shopstreet 41826
Value w9719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63428 = c[0]; Value i_63429 = c[1]; Value T6_63430 = c[2]; 
Value P15_63431 = f477(K2_63428, T6_63430, undefined); const Value t145629 = K2_63428; needObject(t145629); Value c2_63432 = get(t145629, NM(186), SITE(87785)); Value L5_63433 = get(t145629, NM(207), SITE(87786)); double W9_63434 = 8.4; double D11_63435 = 13.0;
(void)({ const Value t145630 = P15_63431; ({ const Value t145631[] = {listed({listed({Value((-W9_63434)), Value(0.0)}), f9721(Value((-W9_63434)), 0.0, Value(f9720(Value(D11_63435)))), f9721(Value(W9_63434), 0.0, Value(f9720(Value(D11_63435)))), listed({Value(W9_63434), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t145630, NM(562), SITE(87787), t145631, uint32_t(2)); }); });
{
double u_63444 = f9720(Value(D11_63435)); const Value t145632 = listOf(f9721(Value((-W9_63434)), 0.0, Value(u_63444))); Value a2_63445 = element(t145632, 0.0); Value b_63446 = element(t145632, 1.0); const Value t145633 = listOf(f9721(Value(W9_63434), 0.0, Value(u_63444))); Value d_63447 = element(t145633, 0.0);
(void)({ const Value t145634 = P15_63431; ({ const Value t145635[] = {listed({listed({a2_63445, b_63446}), listed({a2_63445, add(b_63446, Value(4.0))}), listed({d_63447, add(b_63446, Value(4.0))}), listed({d_63447, b_63446})}), ({ const Value t145636 = K2_63428; ({ const Value t145637[] = {get(get(K2_63428, NM(207), SITE(87788)), NM(579), SITE(87789))}; invoke(t145636, NM(555), SITE(87790), t145637, uint32_t(1)); }); })}; invoke(t145634, NM(562), SITE(87791), t145635, uint32_t(2)); }); });
(void)({ const Value t145638 = P15_63431; ({ const Value t145639[] = {listed({listed({Value((-0.7)), b_63446}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_63446})}), ({ const Value t145640[] = {Value(0.86)}; call(G.stone_1248, undefined, t145640, uint32_t(1)); })}; invoke(t145638, NM(562), SITE(87792), t145639, uint32_t(2)); }); });
(void)({ const Value t145641 = P15_63431; ({ const Value t145642[] = {Value((-0.35)), b_63446, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t145641, NM(476), SITE(87793), t145642, uint32_t(6)); }); });
for (Walk t145643(listed({Value((-1.35)), Value(0.55)})); t145643.next();) { Value q2_63448 = t145643.now();
{
(void)({ const Value t145644 = P15_63431; ({ const Value t145645[] = {q2_63448, b_63446, Value(0.9), Value((6.2 - num(b_63446))), ({ const Value t145646[] = {Value(0.94)}; call(G.stone_1248, undefined, t145646, uint32_t(1)); })}; invoke(t145644, NM(476), SITE(87794), t145645, uint32_t(5)); }); });
(void)({ const Value t145647 = P15_63431; ({ const Value t145648[] = {add(q2_63448, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t145647, NM(476), SITE(87795), t145648, uint32_t(6)); }); });
(void)({ const Value t145649 = P15_63431; ({ const Value t145650[] = {listed({listed({q2_63448, Value(6.2)}), listed({add(q2_63448, Value(0.45)), Value(9.4)}), listed({add(q2_63448, Value(0.9)), Value(6.2)})}), ({ const Value t145651[] = {Value(0.8)}; call(G.stone_1248, undefined, t145651, uint32_t(1)); })}; invoke(t145649, NM(562), SITE(87796), t145650, uint32_t(2)); }); });
}
}
}
{ double e_63449 = (D11_63435 - 1.0);
for (; (e_63449 >= 0.0); (e_63449 = (e_63449 - 1.0))) {
for (Walk t145653(listed({Value((-1.0)), Value(1.0)})); t145653.next();) { Value d_63450 = t145653.now();
{
double u0_63451 = f9720(Value(e_63449)); double u1_63452 = f9720(Value((e_63449 + 1.0))); double h4_63453 = (12.0 + (5.0 * num(({ const Value t145654[] = {get(i_63429, NM(492), SITE(87797)), Value(e_63449), add(d_63450, Value(2.0))}; call(G.hash_268, undefined, t145654, uint32_t(3)); })))); Value q2_63454 = ({ Value t145656 = G.TINTS_1249; element(t145656, double(i32((num(({ const Value t145655[] = {get(i_63429, NM(492), SITE(87798)), Value(e_63449), add(d_63450, Value(5.0))}; call(G.hash_268, undefined, t145655, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_63455 = f9721(Value((num(d_63450) * W9_63434)), 0.0, Value(u0_63451)); Value B14_63456 = f9721(Value((num(d_63450) * W9_63434)), h4_63453, Value(u0_63451)); Value C7_63457 = f9721(Value((num(d_63450) * W9_63434)), h4_63453, Value(u1_63452)); Value E2_63458 = f9721(Value((num(d_63450) * W9_63434)), 0.0, Value(u1_63452));
(void)({ const Value t145657 = P15_63431; ({ const Value t145658[] = {listed({A3_63455, B14_63456, C7_63457, E2_63458}), q2_63454}; invoke(t145657, NM(562), SITE(87799), t145658, uint32_t(2)); }); });
(void)({ const Value t145659 = P15_63431; ({ const Value t145660[] = {listed({A3_63455, B14_63456, C7_63457, E2_63458}), Value((less(d_63450, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t145659, NM(215), SITE(87800), t145660, uint32_t(2)); }); });
Value s2_63459 = listed({({ double t145662 = (num(d_63450) * W9_63434); f9721(Value(t145662), 0.3, ({ const Value t145661[] = {Value(u0_63451), Value(u1_63452), Value(0.1)}; call(G.mix3_265, undefined, t145661, uint32_t(3)); })); }), ({ double t145664 = (num(d_63450) * W9_63434); f9721(Value(t145664), 3.2, ({ const Value t145663[] = {Value(u0_63451), Value(u1_63452), Value(0.1)}; call(G.mix3_265, undefined, t145663, uint32_t(3)); })); }), ({ double t145666 = (num(d_63450) * W9_63434); f9721(Value(t145666), 3.2, ({ const Value t145665[] = {Value(u0_63451), Value(u1_63452), Value(0.9)}; call(G.mix3_265, undefined, t145665, uint32_t(3)); })); }), ({ double t145668 = (num(d_63450) * W9_63434); f9721(Value(t145668), 0.3, ({ const Value t145667[] = {Value(u0_63451), Value(u1_63452), Value(0.9)}; call(G.mix3_265, undefined, t145667, uint32_t(3)); })); })});
(void)({ const Value t145669 = P15_63431; ({ const Value t145670[] = {s2_63459, ({ const Value t145671 = K2_63428; ({ const Value t145672[] = {({ const Value t145673 = K2_63428; ({ const Value t145674[] = {({ const Value t145675 = L5_63433; ({ const Value t145676[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145675, NM(193), SITE(87801), t145676, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t145679 = (0.85 * num(({ const Value t145677 = L5_63433; ({ const Value t145678[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145677, NM(220), SITE(87802), t145678, uint32_t(4)); }); }))); (t145679 * ((less(get(K2_63428, NM(488), SITE(87803)), Value(21.5), 1) || less(get(K2_63428, NM(488), SITE(87804)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t145673, NM(556), SITE(87805), t145674, uint32_t(3)); }); })}; invoke(t145671, NM(555), SITE(87806), t145672, uint32_t(1)); }); }), Value((e_63449 < 4.0))}; invoke(t145669, NM(562), SITE(87807), t145670, uint32_t(3)); }); });
(void)({ const Value t145680 = P15_63431; ({ const Value t145681[] = {listed({({ double t145683 = (num(d_63450) * W9_63434); f9721(Value(t145683), 3.3, ({ const Value t145682[] = {Value(u0_63451), Value(u1_63452), Value(0.06)}; call(G.mix3_265, undefined, t145682, uint32_t(3)); })); }), ({ double t145685 = (num(d_63450) * W9_63434); f9721(Value(t145685), 4.0, ({ const Value t145684[] = {Value(u0_63451), Value(u1_63452), Value(0.06)}; call(G.mix3_265, undefined, t145684, uint32_t(3)); })); }), ({ double t145687 = (num(d_63450) * W9_63434); f9721(Value(t145687), 4.0, ({ const Value t145686[] = {Value(u0_63451), Value(u1_63452), Value(0.94)}; call(G.mix3_265, undefined, t145686, uint32_t(3)); })); }), ({ double t145689 = (num(d_63450) * W9_63434); f9721(Value(t145689), 3.3, ({ const Value t145688[] = {Value(u0_63451), Value(u1_63452), Value(0.94)}; call(G.mix3_265, undefined, t145688, uint32_t(3)); })); })}), ({ Value t145690 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t145690, Jmod(num(add(add(Value((e_63449 * 2.0)), d_63450), Value(7.0))), 5.0)); }), Value(false)}; invoke(t145680, NM(562), SITE(87808), t145681, uint32_t(3)); }); });
if ((e_63449 < 6.0)) {
{ double f3_63460 = 0.0;
for (; (f3_63460 < 3.0); (f3_63460 = (f3_63460 + 1.0))) {
{ double k_63461 = 0.0;
for (; (k_63461 < 2.0); (k_63461 = (k_63461 + 1.0))) {
{
Value g_63462 = ({ const Value t145693[] = {Value(u0_63451), Value(u1_63452), Value((0.2 + (k_63461 * 0.42)))}; call(G.mix3_265, undefined, t145693, uint32_t(3)); }); Value g2_63463 = ({ const Value t145694[] = {Value(u0_63451), Value(u1_63452), Value((0.4 + (k_63461 * 0.42)))}; call(G.mix3_265, undefined, t145694, uint32_t(3)); }); double y_63464 = (5.0 + (f3_63460 * 3.0));
if (((y_63464 + 1.8) > h4_63453)) {
continue;
}
(void)({ const Value t145695 = P15_63431; ({ const Value t145696[] = {listed({f9721(Value((num(d_63450) * W9_63434)), y_63464, g_63462), f9721(Value((num(d_63450) * W9_63434)), (y_63464 + 1.7), g_63462), f9721(Value((num(d_63450) * W9_63434)), (y_63464 + 1.7), g2_63463), f9721(Value((num(d_63450) * W9_63434)), y_63464, g2_63463)}), ({ const Value t145697 = K2_63428; ({ const Value t145698[] = {({ const Value t145699 = K2_63428; ({ const Value t145700[] = {({ const Value t145701 = L5_63433; ({ const Value t145702[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t145701, NM(193), SITE(87809), t145702, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t145703 = L5_63433; ({ const Value t145704[] = {({ const Value t145705[] = {get(i_63429, NM(492), SITE(87810)), Value(e_63449), Value(f3_63460)}; call(G.hash_268, undefined, t145705, uint32_t(3)); }), ({ const Value t145706[] = {get(i_63429, NM(492), SITE(87811)), Value(e_63449), Value((f3_63460 + 4.0))}; call(G.hash_268, undefined, t145706, uint32_t(3)); })}; invoke(t145703, NM(154), SITE(87812), t145704, uint32_t(2)); }); }))))}; invoke(t145699, NM(556), SITE(87813), t145700, uint32_t(3)); }); })}; invoke(t145697, NM(555), SITE(87814), t145698, uint32_t(1)); }); }), Value(false)}; invoke(t145695, NM(562), SITE(87815), t145696, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_63438 = ({ const Value t145707[] = {K2_63428}; call(G.doyOf_1165, undefined, t145707, uint32_t(1)); }); bool xmas_63439 = (less(doy_63438, Value(328.0), 1) || less(doy_63438, Value(6.0), 0));
for (Walk t145708(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t145708.next();) { Value e_63465 = t145708.now();
{
double u_63466 = f9720(e_63465); Value l_63467 = Value(array());
{ double k_63468 = 0.0;
for (; (k_63468 <= 12.0); (k_63468 = (k_63468 + 1.0))) {
(void)({ const Value t145710 = l_63467; ({ const Value t145711[] = {({ double t145712 = ((-W9_63434) + (((2.0 * W9_63434) * k_63468) / 12.0)); f9721(Value(t145712), (8.6 - (1.4 * std::sin(((k_63468 / 12.0) * M_PI)))), Value(u_63466)); })}; invoke(t145710, NM(2), SITE(87816), t145711, uint32_t(1)); }); });
} }
(void)({ const Value t145713 = P15_63431; ({ const Value t145714[] = {listed({l_63467}), get(P15_63431, NM(190), SITE(87817)), Value(0.8)}; invoke(t145713, NM(210), SITE(87818), t145714, uint32_t(3)); }); });
if (xmas_63439) {
{ double k_63469 = 1.0;
for (; (k_63469 < 12.0); (k_63469 = (k_63469 + 1.0))) {
{
(void)({ const Value t145716 = P15_63431; ({ Arr* t145717 = array(4); spread(t145717, element(l_63467, k_63469)); t145717->push(Value(Jmax(1.2, ((0.3 * num(get(P15_63431, NM(302), SITE(87819)))) * (1.0 - u_63466))))); t145717->push(({ Value t145718 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t145718, Jmod(k_63469, 3.0)); })); t145717->push(Value(0.95)); const Value t145717r = invoke(t145716, NM(133), SITE(87820), t145717->a, uint32_t(t145717->n)); keep(t145717); t145717r; }); });
}
} }
}
}
}
if (less(get(get(K2_63428, NM(207), SITE(87821)), NM(630), SITE(87822)), Value((-12.0)), 1)) {
{ double e_63470 = 0.0;
for (; (e_63470 < 16.0); (e_63470 = (e_63470 + 1.0))) {
{
double u_63471 = f9720(Value(((6.4 * (1.0 - (e_63470 / 16.0))) + 0.1))); Value v_63472 = ({ const Value t145720[] = {K2_63428, Value(0.8), Value(0.3), ({ const Value t145721[] = {Value(e_63470), Value(4.0)}; call(G.hash_268, undefined, t145721, uint32_t(2)); })}; call(G.toFro_1164, undefined, t145720, uint32_t(4)); }); const Value t145724 = listOf(f9721(({ double t145723 = (((num(({ const Value t145722[] = {Value(e_63470), get(i_63429, NM(492), SITE(87823))}; call(G.hash_268, undefined, t145722, uint32_t(2)); })) - 0.5) * W9_63434) * 1.7); add(Value(t145723), get(v_63472, NM(7), SITE(87824))); }), 0.0, Value(u_63471))); Value x_63473 = element(t145724, 0.0); Value y_63474 = element(t145724, 1.0); double k_63475 = (1.0 - u_63471); const Value t145727 = listOf(listed({({ const Value t145725 = P15_63431; ({ const Value t145726[] = {x_63473}; invoke(t145725, NM(477), SITE(87825), t145726, uint32_t(1)); }); })})); Value X_63476 = element(t145727, 0.0); double h4_63477 = ((1.72 * k_63475) * num(get(P15_63431, NM(302), SITE(87826))));
for (Walk t145728(listed({Value((-1.0)), Value(1.0)})); t145728.next();) { Value q2_63478 = t145728.now();
{
(void)({ const Value t145729 = c2_63432; invoke(t145729, NM(119), SITE(87827), nullptr, uint32_t(0)); });
(void)({ const Value t145730 = c2_63432; ({ const Value t145731[] = {add(X_63476, Value(((num(q2_63478) * h4_63477) * 0.02))), Value((num(({ const Value t145732 = P15_63431; ({ const Value t145733[] = {y_63474}; invoke(t145732, NM(560), SITE(87828), t145733, uint32_t(1)); }); })) - (h4_63477 * 0.5)))}; invoke(t145730, NM(326), SITE(87829), t145731, uint32_t(2)); }); });
(void)({ const Value t145734 = c2_63432; ({ const Value t145735[] = {add(X_63476, Value(({ double t145737 = (num(q2_63478) * h4_63477); (t145737 * (0.05 + (0.05 * std::fabs(std::sin(({ double t145736 = (num(get(K2_63428, NM(502), SITE(87830))) * 2.6); (t145736 + e_63470); })))))); }))), ({ const Value t145738 = P15_63431; ({ const Value t145739[] = {y_63474}; invoke(t145738, NM(560), SITE(87831), t145739, uint32_t(1)); }); })}; invoke(t145734, NM(276), SITE(87832), t145735, uint32_t(2)); }); });
(void)({ const Value t145742 = ({ const Value t145740 = P15_63431; ({ const Value t145741[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t145740, NM(178), SITE(87833), t145741, uint32_t(1)); }); }); set(c2_63432, NM(289), t145742, SITE(87834)); t145742; });
(void)({ const double t145743 = Jmax(0.8, (h4_63477 * 0.085)); set(c2_63432, NM(290), Value(t145743), SITE(87835)); t145743; });
(void)({ const Value t145744 = c2_63432; invoke(t145744, NM(291), SITE(87836), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145745 = c2_63432; invoke(t145745, NM(119), SITE(87837), nullptr, uint32_t(0)); });
(void)({ const Value t145746 = c2_63432; ({ const Value t145747[] = {X_63476, Value((num(({ const Value t145748 = P15_63431; ({ const Value t145749[] = {y_63474}; invoke(t145748, NM(560), SITE(87838), t145749, uint32_t(1)); }); })) - (h4_63477 * 0.65))), Value((h4_63477 * 0.12)), Value((h4_63477 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t145746, NM(324), SITE(87839), t145747, uint32_t(7)); }); });
(void)({ const Value t145753 = ({ const Value t145750 = P15_63431; ({ const Value t145751[] = {({ Value t145752 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t145752, Jmod(e_63470, 5.0)); })}; invoke(t145750, NM(178), SITE(87840), t145751, uint32_t(1)); }); }); set(c2_63432, NM(27), t145753, SITE(87841)); t145753; });
(void)({ const Value t145754 = c2_63432; invoke(t145754, NM(204), SITE(87842), nullptr, uint32_t(0)); });
(void)({ const Value t145755 = c2_63432; invoke(t145755, NM(119), SITE(87843), nullptr, uint32_t(0)); });
(void)({ const Value t145756 = c2_63432; ({ const Value t145757[] = {X_63476, Value((num(({ const Value t145758 = P15_63431; ({ const Value t145759[] = {y_63474}; invoke(t145758, NM(560), SITE(87844), t145759, uint32_t(1)); }); })) - (h4_63477 * 0.92))), Value((h4_63477 * 0.085)), Value(0.0), Value(G.TAU8_1155)}; invoke(t145756, NM(275), SITE(87845), t145757, uint32_t(5)); }); });
(void)({ const Value t145762 = ({ const Value t145760 = P15_63431; ({ const Value t145761[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t145760, NM(178), SITE(87846), t145761, uint32_t(1)); }); }); set(c2_63432, NM(27), t145762, SITE(87847)); t145762; });
(void)({ const Value t145763 = c2_63432; invoke(t145763, NM(204), SITE(87848), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t145764[] = {K2_63428, i_63429, Value((num(get(i_63429, NM(493), SITE(87849))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(182), {TX(1074)})}), listed({Value((-1.0)), made(SHAPE(1532), {Value(1.0), Value((num(get(K2_63428, NM(502), SITE(87850))) * 5.0))})}), listed({Value(3.4), made(SHAPE(636), {TX(498)})}), listed({Value(6.0), made(SHAPE(273), {Value((-1.0))})})})}; call(G.people_1255, undefined, t145764, uint32_t(4)); });
(void)({ const Value t145765 = P15_63431; ({ const Value t145766[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t145765, NM(572), SITE(87851), t145766, uint32_t(5)); }); });
for (Walk t145767(listed({Value((-1.0)), Value(1.0)})); t145767.next();) { Value d_63479 = t145767.now();
{
double a2_63480 = (less(d_63479, Value(0.0), 0) ? ((-W9_63434) - 15.0) : W9_63434);
(void)({ double t145768 = (16.5 + (2.0 * num(d_63479))); double t145769 = double(i32(num(add(get(i_63429, NM(492), SITE(87852)), d_63479))) & i32(1023.0)); f572(P15_63431, a2_63480, 15.0, t145768, t145769, get(P15_63431, NM(302), SITE(87853)), Value(true)); });
(void)({ const Value t145770 = P15_63431; ({ const Value t145771[] = {Value((a2_63480 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t145772 = K2_63428; ({ const Value t145773[] = {({ const Value t145774 = K2_63428; ({ const Value t145775[] = {({ const Value t145776 = L5_63433; ({ const Value t145777[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145776, NM(193), SITE(87854), t145777, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t145778 = L5_63433; ({ const Value t145779[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145778, NM(220), SITE(87855), t145779, uint32_t(4)); }); }))))}; invoke(t145774, NM(556), SITE(87856), t145775, uint32_t(3)); }); })}; invoke(t145772, NM(555), SITE(87857), t145773, uint32_t(1)); }); })}; invoke(t145770, NM(476), SITE(87858), t145771, uint32_t(5)); }); });
(void)({ const Value t145780 = P15_63431; ({ const Value t145781[] = {Value(a2_63480), Value(3.1), Value(15.0), Value(1.3), (less(d_63479, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t145780, NM(476), SITE(87859), t145781, uint32_t(5)); }); });
(void)({ const Value t145782 = P15_63431; ({ const Value t145783[] = {(less(d_63479, Value(0.0), 0) ? TX(11620) : TX(11621)), Value((a2_63480 + 7.5)), Value(3.34), Value(1.12)}; invoke(t145782, NM(39), SITE(87860), t145783, uint32_t(4)); }); });
}
}
return undefined;
}
// ownColour 42102
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value k_63534 = c[0]; Value i_63535 = c[1]; 
return (equal(k_63534, TX(563)) ? ({ Value t145959 = G.STRIPES_1286; element(t145959, Jmod(num(({ const Value t145958 = get(i_63535, NM(492), SITE(88018)); truthy(t145958) ? t145958 : Value(0.0); })), 3.0)); }) : (equal(k_63534, TX(554)) ? G.BARN_1284 : (equal(k_63534, TX(562)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_63534, TX(25)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_63534, TX(2606)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_63534, TX(11662)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_63534, TX(176)) ? (truthy(double(i32(num(get(i_63535, NM(492), SITE(88019)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// shop 42489
Value w9823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63839 = c[0]; Value i_63840 = c[1]; Value B14_63841 = c[2]; Value T6_63842 = c[3]; 
Value P15_63843 = get(T6_63842, NM(876), SITE(88520));
(void)({ const Value t146801 = B14_63841; ({ const Value t146802[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t146803[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_63843, undefined, t146803, uint32_t(1)); })}; invoke(t146801, NM(120), SITE(88521), t146802, uint32_t(5)); }); });
(void)({ const Value t146804 = B14_63841; ({ const Value t146805[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t146806[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_63843, undefined, t146806, uint32_t(1)); })}; invoke(t146804, NM(120), SITE(88522), t146805, uint32_t(5)); }); });
{ double e_63844 = 0.0;
for (; (e_63844 < 5.0); (e_63844 = (e_63844 + 1.0))) {
(void)({ const Value t146808 = B14_63841; ({ const Value t146809[] = {Value((1.7 + (e_63844 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t146810 = K2_63839; ({ const Value t146811[] = {({ const Value t146812 = K2_63839; ({ const Value t146813[] = {({ const Value t146814[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_63843, undefined, t146814, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K2_63839, NM(207), SITE(88523)), NM(65), SITE(88524)))))}; invoke(t146812, NM(556), SITE(88525), t146813, uint32_t(3)); }); })}; invoke(t146810, NM(555), SITE(88526), t146811, uint32_t(1)); }); }), Value(false)}; invoke(t146808, NM(120), SITE(88527), t146809, uint32_t(6)); }); });
} }
(void)({ const Value t146815 = B14_63841; ({ const Value t146816[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t146817[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_63843, undefined, t146817, uint32_t(1)); })}; invoke(t146815, NM(120), SITE(88528), t146816, uint32_t(5)); }); });
(void)({ const Value t146818 = B14_63841; ({ const Value t146819[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t146820[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63843, undefined, t146820, uint32_t(1)); })}; invoke(t146818, NM(120), SITE(88529), t146819, uint32_t(5)); }); });
if (less(get(B14_63841, NM(302), SITE(88530)), Value(6.0), 1)) {
(void)({ const Value t146821 = B14_63841; ({ const Value t146822[] = {({ const Value t146823 = global(NM(122), SITE(88531)); ({ const Value t146824[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w9824, "", 2, {}, 2))}; invoke(t146823, NM(123), SITE(88532), t146824, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t146821, NM(210), SITE(88533), t146822, uint32_t(3)); }); });
}
(void)({ const Value t146825 = T6_63842; ({ const Value t146826[] = {B14_63841}; invoke(t146825, NM(673), SITE(88534), t146826, uint32_t(1)); }); });
(void)({ const Value t146827[] = {K2_63839, B14_63841, T6_63842, TX(551), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_1329, undefined, t146827, uint32_t(9)); });
for (Walk t146828(listed({Value((-8.8)), Value(8.05)})); t146828.next();) { Value x_63847 = t146828.now();
{
(void)({ const Value t146829 = B14_63841; ({ const Value t146830[] = {Value((num(x_63847) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t146831[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_63843, undefined, t146831, uint32_t(1)); })}; invoke(t146829, NM(120), SITE(88535), t146830, uint32_t(5)); }); });
(void)({ const Value t146832 = B14_63841; ({ const Value t146833[] = {x_63847, Value(0.9), Value(0.42), ({ const Value t146834[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_63843, undefined, t146834, uint32_t(1)); })}; invoke(t146832, NM(349), SITE(88536), t146833, uint32_t(4)); }); });
}
}
return undefined;
}
// function 42510
Value w9826(const Call& c) { (void)c;     Value __63853 = c[0]; Value e_63854 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_63854) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_63854) * 1.75))), Value(6.9)})});
}
// krampus 44174
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64611 = c[0]; Value q2_64612 = c[1]; Value T6_64613 = c[2]; 
{ double j_64617 = 0.0;
for (; (j_64617 < 5.0); (j_64617 = (j_64617 + 1.0))) {
{
Value X_64618 = ({ Value t149120 = ({ Value t149118 = get(q2_64612, NM(103), SITE(90194)); add(t149118, Value(((j_64617 - 2.0) * 1.7))); }); add(t149120, Value((0.5 * std::sin(({ double t149119 = (num(get(K2_64611, NM(502), SITE(90195))) * 1.4); (t149119 + (j_64617 * 2.0)); }))))); }); const Value t149123 = listOf(({ const Value t149121 = T6_64613; ({ const Value t149122[] = {X_64618}; invoke(t149121, NM(81), SITE(90196), t149122, uint32_t(1)); }); })); Value x2_64619 = element(t149123, 0.0); Value y2_64620 = element(t149123, 1.0); const Value t149124 = K2_64611; needObject(t149124); Value c3_64621 = get(t149124, NM(186), SITE(90197)); const Value t149125 = T6_64613; needObject(t149125); Value m3_64622 = get(t149125, NM(302), SITE(90198));
(void)({ const Value t149126 = K2_64611; ({ const Value t149127[] = {X_64618, get(q2_64612, NM(493), SITE(90199)), made(SHAPE(1557), {TX(378), TX(11718), TX(1611), Value(({ double t149128 = (num(get(K2_64611, NM(502), SITE(90200))) * 5.0); (t149128 + j_64617); })), Value(((std::sin(({ double t149129 = (num(get(K2_64611, NM(502), SITE(90201))) * 0.7); (t149129 + j_64617); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t149126, NM(505), SITE(90202), t149127, uint32_t(3)); }); });
(void)({ const Value t149132 = ({ const Value t149130 = T6_64613; ({ const Value t149131[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t149130, NM(204), SITE(90203), t149131, uint32_t(1)); }); }); set(c3_64621, NM(289), t149132, SITE(90204)); t149132; });
(void)({ const double t149133 = Jmax(1.0, (0.07 * num(m3_64622))); set(c3_64621, NM(290), Value(t149133), SITE(90205)); t149133; });
(void)({ const Value t149134 = c3_64621; invoke(t149134, NM(119), SITE(90206), nullptr, uint32_t(0)); });
(void)({ const Value t149135 = c3_64621; ({ const Value t149136[] = {Value((num(x2_64619) - (0.07 * num(m3_64622)))), Value((num(y2_64620) - (1.64 * num(m3_64622))))}; invoke(t149135, NM(326), SITE(90207), t149136, uint32_t(2)); }); });
(void)({ const Value t149137 = c3_64621; ({ const Value t149138[] = {Value((num(x2_64619) - (0.26 * num(m3_64622)))), Value((num(y2_64620) - (1.86 * num(m3_64622)))), Value((num(x2_64619) - (0.14 * num(m3_64622)))), Value((num(y2_64620) - (2.14 * num(m3_64622))))}; invoke(t149137, NM(327), SITE(90208), t149138, uint32_t(4)); }); });
(void)({ const Value t149139 = c3_64621; ({ const Value t149140[] = {add(x2_64619, Value((0.09 * num(m3_64622)))), Value((num(y2_64620) - (1.64 * num(m3_64622))))}; invoke(t149139, NM(326), SITE(90209), t149140, uint32_t(2)); }); });
(void)({ const Value t149141 = c3_64621; ({ const Value t149142[] = {add(x2_64619, Value((0.28 * num(m3_64622)))), Value((num(y2_64620) - (1.86 * num(m3_64622)))), add(x2_64619, Value((0.16 * num(m3_64622)))), Value((num(y2_64620) - (2.14 * num(m3_64622))))}; invoke(t149141, NM(327), SITE(90210), t149142, uint32_t(4)); }); });
(void)({ const Value t149143 = c3_64621; invoke(t149143, NM(291), SITE(90211), nullptr, uint32_t(0)); });
}
} }
const Value t149146 = listOf(({ const Value t149144 = T6_64613; ({ const Value t149145[] = {add(get(q2_64612, NM(103), SITE(90212)), Value(5.0))}; invoke(t149144, NM(81), SITE(90213), t149145, uint32_t(1)); }); })); Value x_64614 = element(t149146, 0.0); Value y_64615 = element(t149146, 1.0); const Value t149147 = K2_64611; needObject(t149147); Value c2_64616 = get(t149147, NM(186), SITE(90214));
if (less(get(get(K2_64611, NM(207), SITE(90215)), NM(65), SITE(90216)), Value(0.01), 1)) {
{
(void)({ const Value t149152 = ({ const Value t149148 = K2_64611; ({ const Value t149149[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t149150 = get(K2_64611, NM(207), SITE(90217)); ({ const Value t149151[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t149150, NM(220), SITE(90218), t149151, uint32_t(4)); }); }))))}; invoke(t149148, NM(555), SITE(90219), t149149, uint32_t(2)); }); }); set(c2_64616, NM(27), t149152, SITE(90220)); t149152; });
(void)({ const Value t149153 = c2_64616; invoke(t149153, NM(119), SITE(90221), nullptr, uint32_t(0)); });
(void)({ const Value t149154 = c2_64616; ({ const Value t149155[] = {x_64614, Value((num(y_64615) - (0.5 * num(get(T6_64613, NM(302), SITE(90222)))))), Value(({ double t149156 = (0.4 + (0.1 * std::sin((num(get(K2_64611, NM(502), SITE(90223))) * 12.0)))); (t149156 * num(get(T6_64613, NM(302), SITE(90224)))); })), Value(0.0), Value(G.TAU12_1338)}; invoke(t149154, NM(275), SITE(90225), t149155, uint32_t(5)); }); });
(void)({ const Value t149157 = c2_64616; invoke(t149157, NM(204), SITE(90226), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hull4 44649
Value w9965(const Call& c) { (void)c;     Value P15_64752 = c[0]; Value len3_64753 = c[1]; Value up6_64754 = c[2]; Value col_64755 = c[3]; Value low9_64756 = c[4]; 
double h4_64757 = (num(len3_64753) / 2.0);
(void)({ const Value t149544 = P15_64752; ({ const Value t149545[] = {listed({listed({Value((-h4_64757)), Value(0.0)}), listed({Value(((-h4_64757) - (num(len3_64753) * 0.004))), up6_64754}), listed({Value((h4_64757 - (num(len3_64753) * 0.03))), Value((num(up6_64754) * 1.02))}), listed({Value((h4_64757 + (num(len3_64753) * 0.02))), Value((num(up6_64754) * 1.25))}), listed({Value((h4_64757 - (num(len3_64753) * 0.035))), Value(0.0)})}), col_64755}; invoke(t149544, NM(562), SITE(90531), t149545, uint32_t(2)); }); });
if (truthy(low9_64756)) {
(void)({ const Value t149546 = P15_64752; ({ const Value t149547[] = {listed({listed({Value((-h4_64757)), Value(0.0)}), listed({Value((-h4_64757)), Value((num(up6_64754) * 0.16))}), listed({Value((h4_64757 - (num(len3_64753) * 0.03))), Value((num(up6_64754) * 0.16))}), listed({Value((h4_64757 - (num(len3_64753) * 0.035))), Value(0.0)})}), low9_64756, Value(false)}; invoke(t149546, NM(562), SITE(90532), t149547, uint32_t(3)); }); });
}
return undefined;
}
// rhine 45895
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65485 = c[0]; Value X_65486 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t151861[] = {sd_65485, Value(1425.0), Value((num(X_65486) / 2400.0))}; call(G.noise_269, undefined, t151861, uint32_t(3)); })))));
}
// function 46771
Value w10129(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65939 = c.fn->held_()[0];  Value K2_65940 = c[0]; Value i_65941 = c[1]; Value T6_65942 = c[2]; 
(void)({ const Value t152769 = get(K2_65940, NM(186), SITE(92482)); invoke(t152769, NM(35), SITE(92483), nullptr, uint32_t(0)); });
(void)({ const Value t152770 = G.sights3_1378; const Value t152771 = element(t152770, k_65939); ({ const Value t152772[] = {K2_65940, i_65941, T6_65942}; call(t152771, t152770, t152772, uint32_t(3)); }); });
(void)({ const Value t152773 = get(K2_65940, NM(186), SITE(92484)); invoke(t152773, NM(40), SITE(92485), nullptr, uint32_t(0)); });
return undefined;
}
// woodAt 49334
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value w_66562 = c[0]; Value X_66563 = c[1]; Value d_66564 = c[2]; Value side8_66565 = c[3]; 
Value e_66566 = f833(w_66562, X_66563, side8_66565);
return (less(e_66566, Value(900.0), 1) ? Value(0.0) : ({ const Value t154252[] = {d_66564, Value((num(e_66566) - 1.0)), add(e_66566, Value(3.5))}; call(G.ease_267, undefined, t154252, uint32_t(3)); }));
}
// function 49592
Value w10290(const Call& c) { (void)c;   const Value c2_66655 = c.fn->held_()[0];  Value q2_66657 = c[0]; Value i_66658 = c[1]; 
return ({ const Value t154371 = c2_66655; const Value t154372 = element(t154371, (truthy(i_66658) ? TX(257) : TX(258))); ({ const Value t154373[] = {element(q2_66657, 0.0), element(q2_66657, 1.0)}; call(t154372, t154371, t154373, uint32_t(2)); }); });
}
// steers 49760
Value w10298(const Call& c) { Globals& G = *now_; (void)c;     Value x_66670 = c[0]; Value y_66671 = c[1]; 
return ({ const Value t154392[] = {get(({ const Value t154393[] = {Value(1.0), Value(0.0)}; call(G.sits_1557, undefined, t154393, uint32_t(2)); }), NM(800), SITE(93448)), x_66670, y_66671}; call(G.placed2_1558, undefined, t154392, uint32_t(3)); });
}
// songthaew 49777
Value w10308(const Call& c) { (void)c;      
return ({ const Value t154435 = listed({listed({Value((-2.28)), Value((-50.0)), Value(1.0)}), listed({Value((-1.82)), Value(50.0), Value(2.0)}), listed({Value((-1.3)), Value((-50.0)), Value(3.0)}), listed({Value((-0.88)), Value(50.0), Value(4.0)})}); ({ const Value t154436[] = {Value(function(w10309, "", 1, {}, 2))}; invoke(t154435, NM(16), SITE(93466), t154436, uint32_t(1)); }); });
}
// far8 51578
double f10431(Value o_67137) { Globals& G = *now_; 
return (truthy(get(o_67137, NM(822), SITE(94582))) ? G.WAIL_1673 : G.RANGE_1672);
}
// horn 51957
Value w10473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67345 = c[0]; Value E2_67346 = c[1]; Value tm_67347 = c[2]; Value st6_67348 = c[3]; 
Value T6_67349 = get(self, NM(790), SITE(95131));
if (truthy(({ const bool t156135 = (equal(E2_67346, T6_67349) || !equal(M7_67345, T6_67349)); t156135 ? Value(t156135) : get(st6_67348, NM(442), SITE(95132)); }))) {
return undefined;
}
Value e_67350 = ({ const Value t156136 = get(self, NM(2250), SITE(95133)); ({ const Value t156137[] = {E2_67346}; invoke(t156136, NM(75), SITE(95134), t156137, uint32_t(1)); }); });
if (!truthy(e_67350)) {
(void)({ const Value t156138 = get(self, NM(2250), SITE(95135)); ({ const Value t156139[] = {E2_67346, (e_67350 = made(SHAPE(1636), {get(T6_67349, NM(502), SITE(95136)), Value(0.0)}))}; invoke(t156138, NM(76), SITE(95137), t156139, uint32_t(2)); }); });
}
if (((less(tm_67347, Value(1.55), 0) && !truthy(get(e_67350, NM(2252), SITE(95138)))) && less(get(T6_67349, NM(143), SITE(95139)), Value(0.3), 1))) {
{
(void)({ const double t156140 = 1.0; set(e_67350, NM(2252), Value(t156140), SITE(95140)); t156140; });
bool sc_67351 = equal(({ Value t156142; t156142 = ({ const Value t156143 = get(self, NM(1249), SITE(95141)); if (t156143.none()) goto L156141; get(t156143, NM(171), SITE(95142)); }); L156141: t156142; }), E2_67346);
if (((sc_67351 || less(({ const Value t156144 = self; invoke(t156144, NM(1387), SITE(95143), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t156146 = get(T6_67349, NM(502), SITE(95144)); less(t156146, ({ const Value t156145 = get(self, NM(2594), SITE(95145)); truthy(t156145) ? t156145 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t156147 = get(T6_67349, NM(1450), SITE(95146)); ({ const Value t156148[] = {E2_67346, ({ const Value t156149 = get(T6_67349, NM(1450), SITE(95147)); ({ const Value t156150[] = {Value((sc_67351 ? 2.0 : 1.0))}; invoke(t156149, NM(1441), SITE(95148), t156150, uint32_t(1)); }); }), TX(5327)}; invoke(t156147, NM(2954), SITE(95149), t156148, uint32_t(3)); }); });
(void)({ const Value t156151 = add(get(T6_67349, NM(502), SITE(95150)), Value(2.0)); set(self, NM(2594), t156151, SITE(95151)); t156151; });
if (less(({ const Value t156152 = self; invoke(t156152, NM(1387), SITE(95152), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t156153 = get(get(T6_67349, NM(1450), SITE(95153)), NM(2176), SITE(95154)); ({ const Value t156154[] = {made(SHAPE(1614), {E2_67346, Value((Jmax(0.2, num(tm_67347)) + 0.45)), Value(function(w10474, "do", 1, {T6_67349}, 2))})}; invoke(t156153, NM(2), SITE(95155), t156154, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// do 51968
Value w10474(const Call& c) { (void)c;   const Value T6_67349 = c.fn->held_()[0];  Value q2_67352 = c[0]; 
(void)({ const double t156155 = 1.0; set(q2_67352, NM(66), Value(t156155), SITE(95156)); t156155; });
(void)({ const Value t156156 = get(T6_67349, NM(1450), SITE(95157)); ({ const Value t156157[] = {q2_67352, ({ const Value t156158 = get(T6_67349, NM(1450), SITE(95158)); ({ const Value t156159[] = {Value(2.0)}; invoke(t156158, NM(1441), SITE(95159), t156159, uint32_t(1)); }); }), TX(11828)}; invoke(t156156, NM(2954), SITE(95160), t156157, uint32_t(3)); }); });
return undefined;
}
// mixAt 54283
Value w10663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68436 = c[0]; 
Value M7_68437 = get(get(self, NM(790), SITE(98291)), NM(829), SITE(98292)); Value k_68438 = get(({ Value t159217 = get(get(get(self, NM(4), SITE(98293)), NM(104), SITE(98294)), NM(675), SITE(98295)); element(t159217, get(p_68436, NM(650), SITE(98296))); }), NM(829), SITE(98297));
return element(M7_68437, (truthy(({ const Value t159220 = get(p_68436, NM(487), SITE(98301)); truthy(t159220) ? t159220 : Value(equal(get(p_68436, NM(695), SITE(98302)), TX(492))); })) ? TX(492) : (truthy(({ const Value t159219 = ({ const Value t159218 = k_68438; !truthy(t159218) ? t159218 : element(M7_68437, k_68438); }); !truthy(t159219) ? t159219 : Value(!equal(get(p_68436, NM(695), SITE(98300)), TX(621))); })) ? k_68438 : (truthy(element(M7_68437, get(p_68436, NM(695), SITE(98299)))) ? get(p_68436, NM(695), SITE(98298)) : TX(41)))));
}
// marks 56196
Value w10794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69163 = c[0]; 
return ({ const Value t161516 = self; ({ const Value t161517[] = {get(self, NM(1420), SITE(100999)), j_69163, Value(function(w10795, "", 0, {j_69163, self}, 2)), Value(160.0)}; invoke(t161516, NM(400), SITE(101000), t161517, uint32_t(4)); }); });
}
// eat 56605
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value t_69624 = c[0]; 
Value u_69625 = ({ const Value t162353[] = {t_69624, Value(3.4), Value(0.5)}; call(G.tog_1853, undefined, t162353, uint32_t(3)); });
return made(SHAPE(1699), {({ const Value t162354[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_69625}; call(G.mid2_1854, undefined, t162354, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t162356 = (0.05 * num(({ const Value t162355[] = {Value((num(t_69624) * 9.0))}; call(G.sin3_1842, undefined, t162355, uint32_t(1)); }))); (t162356 * (1.0 - num(u_69625))); })))});
}
// creep 56795
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value t_69752 = c[0]; 
return made(SHAPE(1738), {Value(0.2), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t162572[] = {Value((num(t_69752) * 5.0))}; call(G.sin3_1842, undefined, t162572, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// listen 56809
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value t_69762 = c[0]; 
return made(SHAPE(1704), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t162578[] = {Value((num(t_69762) * 2.0))}; call(G.sin3_1842, undefined, t162578, uint32_t(1)); })))))});
}
// dome 60446
Value w11049(const Call& c) { (void)c;     Value s2_69995 = c[0]; 
Value n3_69996 = ({ const Value t162968 = ({ const Value t162967 = ({ const Value t162965 = s2_69995; ({ const Value t162966[] = {regex(TX(7214), "g")}; invoke(t162965, NM(309), SITE(101457), t162966, uint32_t(1)); }); }); truthy(t162967) ? t162967 : Value(array()); }); ({ const Value t162969[] = {global(NM(305), SITE(101458))}; invoke(t162968, NM(16), SITE(101459), t162969, uint32_t(1)); }); }); Value l_69997 = Value(array());
{ double i_70002 = 0.0;
for (; ({ double t162971 = (i_70002 + 1.0); less(Value(t162971), lengthOf(n3_69996, SITE(101460)), 0); }); (void)(i_70002 = (i_70002 + 2.0))) {
if (less(element(n3_69996, (i_70002 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t162972 = l_69997; ({ const Value t162973[] = {listed({element(n3_69996, i_70002), element(n3_69996, (i_70002 + 1.0))})}; invoke(t162972, NM(2), SITE(101461), t162973, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_69997, SITE(101462)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_69998 = ({ const Value t162974 = l_69997; ({ const Value t162975[] = {Value(function(w11050, "", 1, {}, 2))}; invoke(t162974, NM(16), SITE(101463), t162975, uint32_t(1)); }); }); Value b_69999 = ({ const Value t162976 = l_69997; ({ const Value t162977[] = {Value(function(w11051, "", 1, {}, 2))}; invoke(t162976, NM(16), SITE(101464), t162977, uint32_t(1)); }); }); double X_70000 = (num(({ Value t162982 = ({ const Value t162978 = global(NM(14), SITE(101465)); ({ Arr* t162979 = array(1); spread(t162979, a2_69998); const Value t162979r = invoke(t162978, NM(134), SITE(101466), t162979->a, uint32_t(t162979->n)); keep(t162979); t162979r; }); }); add(t162982, ({ const Value t162980 = global(NM(14), SITE(101467)); ({ Arr* t162981 = array(1); spread(t162981, a2_69998); const Value t162981r = invoke(t162980, NM(130), SITE(101468), t162981->a, uint32_t(t162981->n)); keep(t162981); t162981r; }); })); })) / 2.0); double Y_70001 = (num(({ Value t162987 = ({ const Value t162983 = global(NM(14), SITE(101469)); ({ Arr* t162984 = array(1); spread(t162984, b_69999); const Value t162984r = invoke(t162983, NM(134), SITE(101470), t162984->a, uint32_t(t162984->n)); keep(t162984); t162984r; }); }); add(t162987, ({ const Value t162985 = global(NM(14), SITE(101471)); ({ Arr* t162986 = array(1); spread(t162986, b_69999); const Value t162986r = invoke(t162985, NM(130), SITE(101472), t162986->a, uint32_t(t162986->n)); keep(t162986); t162986r; }); })); })) / 2.0);
return listed({Value(X_70000), Value(Y_70001), Value(((num(({ const Value t162988 = global(NM(14), SITE(101473)); ({ Arr* t162989 = array(1); spread(t162989, ({ const Value t162990 = l_69997; ({ const Value t162991[] = {Value(function(w11052, "", 1, {Value(X_70000), Value(Y_70001)}, 2))}; invoke(t162990, NM(16), SITE(101474), t162991, uint32_t(1)); }); })); const Value t162989r = invoke(t162988, NM(130), SITE(101475), t162989->a, uint32_t(t162989->n)); keep(t162989); t162989r; }); })) * 0.9) + 0.012))});
}
// step 60760
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value x_70045 = c[0]; Value a2_70046 = c[1]; Value b_70047 = c[2]; 
Value u_70048 = ({ const Value t163061[] = {Value(({ double t163062 = (num(x_70045) - num(a2_70046)); (t163062 / (num(b_70047) - num(a2_70046))); }))}; call(G.clamp4_264, undefined, t163061, uint32_t(1)); });
return Value(({ double t163063 = (num(u_70048) * num(u_70048)); (t163063 * (3.0 - (2.0 * num(u_70048)))); }));
}
// signOff 60912
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70070 = c[0]; Value side8_70071 = c[1]; Value rail4_70072 = c[2]; 
return (truthy(rail4_70072) ? add(({ const Value t163091[] = {q2_70070, side8_70071}; call(G.railOff_1992, undefined, t163091, uint32_t(2)); }), Value(0.5)) : add(({ const Value t163092[] = {q2_70070, side8_70071}; call(G.postOff_1993, undefined, t163092, uint32_t(2)); }), Value(0.2)));
}
// tight 61326
Value w11144(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70365 = c[0]; 
return ({ const Value t163743[] = {Value(1.9), Value((0.92 * num(len3_70365)))}; call(G.max6_2008, undefined, t163743, uint32_t(2)); });
}
// inLane 61348
Value w11145(const Call& c) { Globals& G = *now_; (void)c;     Value du_70366 = c[0]; Value yaw_70367 = c[1]; 
return Value((less(({ const Value t163744[] = {du_70366}; call(G.abs5_2004, undefined, t163744, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t163745[] = {yaw_70367}; call(G.abs5_2004, undefined, t163745, uint32_t(1)); }), Value(0.06), 0)));
}
// most2 61736
double f11196(bool wide4_70525, Value S44_70521) { 
return (f11197(S44_70521) ? 1.0 : (wide4_70525 ? 3.0 : 2.0));
}
// fly 69840
static Sleeper g11513(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71724 = c[0]; Value up6_71725 = c[1]; Value t169451 = c[2]; if (t169451.undef()) t169451 = Value(object()); Value o_71726 = t169451; 
Value q2_71727 = ({ Value t169452 = G.FOWL_1913; element(t169452, get(self, NM(1156), SITE(106285))); });
if (!truthy(q2_71727)) {
co_return undefined;
}
Value x02_71728 = get(self, NM(7), SITE(106286)); Value u0_71729 = ({ const Value t169453 = get(self, NM(145), SITE(106287)); truthy(t169453) ? t169453 : Value(0.0); }); Value z0_71730 = get(self, NM(493), SITE(106288)); Value z1_71731 = ({ const Value t169454 = get(o_71726, NM(493), SITE(106289)); !t169454.none() ? t169454 : z0_71730; }); bool sits2_71732 = (!less(get(self, NM(390), SITE(106290)), Value(0.5), 1) && !truthy(get(o_71726, NM(756), SITE(106291)))); Value d_71733 = ({ const Value t169455[] = {Value((num(x_71724) - num(x02_71728))), Value(((num(up6_71725) - num(u0_71729)) * 0.8))}; call(G.hypot5_2203, undefined, t169455, uint32_t(2)); }); Value v_71734 = ({ const Value t169456 = get(o_71726, NM(1114), SITE(106292)); truthy(t169456) ? t169456 : Value((3.4 + (2.2 * Jpow(num(get(q2_71727, NM(527), SITE(106293))), 0.5)))); }); bool land2_71735 = !equal(get(o_71726, NM(104), SITE(106294)), Value(false)); Value sail2_71736 = ({ const bool t169457 = less(get(q2_71727, NM(527), SITE(106295)), Value(1.1), 1); t169457 ? Value(t169457) : get(q2_71727, NM(1046), SITE(106296)); });
(void)({ const bool t169458 = true; set(self, NM(3149), Value(t169458), SITE(106297)); t169458; });
(void)({ const Value t169459 = self; invoke(t169459, NM(780), SITE(106298), nullptr, uint32_t(0)); });
(void)({ const double t169460 = 0.0; set(self, NM(990), Value(t169460), SITE(106299)); t169460; });
if (less(({ const Value t169461[] = {Value((num(x_71724) - num(x02_71728)))}; call(G.abs8_2202, undefined, t169461, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t169462 = (less(x_71724, x02_71728, 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t169462), SITE(106300)); t169462; });
}
(void)({ const Value t169464 = self; Value t169463 = get(t169464, NM(1039), SITE(106301)); if (t169463.none()) { t169463 = get(self, NM(80), SITE(106303)); set(t169464, NM(1039), t169463, SITE(106302)); } t169463; });
Value flap_71737 = Value(function(w11514, "flap", 1, {q2_71727, self}, 2));
if (sits2_71732) {
{ Value t2_71741 = Value(0.0);
for (; less(t2_71741, Value(0.24), 0); ) {
{
(void)(t2_71741 = ({ Value t169466 = t2_71741; add(t169466, (co_await Rest{undefined})); }));
(void)({ const Value t169468 = ({ const Value t169467[] = {Value((num(t2_71741) / 0.2))}; call(G.clamp7_2206, undefined, t169467, uint32_t(1)); }); set(self, NM(877), t169468, SITE(106304)); t169468; });
(void)({ const double t169470 = (0.55 * num(({ const Value t169469[] = {Value((num(t2_71741) / 0.24))}; call(G.clamp7_2206, undefined, t169469, uint32_t(1)); }))); set(self, NM(390), Value(t169470), SITE(106305)); t169470; });
(void)({ const double t169471 = 0.5; set(self, NM(739), Value(t169471), SITE(106306)); t169471; });
(void)({ const double t169472 = 1.2; set(self, NM(1039), Value(t169472), SITE(106307)); t169472; });
}
} }
} else {
(void)({ const double t169473 = 1.0; set(self, NM(390), Value(t169473), SITE(106308)); t169473; });
}
double T6_71738 = (((num(d_71733) / num(v_71734)) + (sits2_71732 ? 0.45 : 0.0)) + (land2_71735 ? 0.55 : 0.0));
Value t_71739 = Value(0.0);
while (less(t_71739, Value(T6_71738), 0)) {
{
Value dt_71742 = (co_await Rest{undefined});
(void)(t_71739 = ({ const Value t169474[] = {Value(T6_71738), add(t_71739, dt_71742)}; call(G.min9_2200, undefined, t169474, uint32_t(2)); }));
double u_71743 = (num(t_71739) / T6_71738); double s2_71744 = ((sits2_71732 && land2_71735) ? ((u_71743 * u_71743) * (3.0 - (2.0 * u_71743))) : (sits2_71732 ? Jpow(u_71743, 1.6) : (land2_71735 ? (1.0 - Jpow((1.0 - u_71743), 1.7)) : u_71743))); double rest5_71745 = (T6_71738 - num(t_71739)); Value brake_71746 = (land2_71735 ? ({ const Value t169475[] = {Value(((0.75 - rest5_71745) / 0.55))}; call(G.clamp7_2206, undefined, t169475, uint32_t(1)); }) : Value(0.0)); Value start3_71747 = (sits2_71732 ? ({ const Value t169476[] = {Value((1.1 - num(t_71739)))}; call(G.clamp7_2206, undefined, t169476, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t169477 = add(x02_71728, Value(((num(x_71724) - num(x02_71728)) * s2_71744))); set(self, NM(7), t169477, SITE(106309)); t169477; });
(void)({ const Value t169478 = add(z0_71730, Value(((num(z1_71731) - num(z0_71730)) * s2_71744))); set(self, NM(493), t169478, SITE(106310)); t169478; });
double rise_71748 = ((land2_71735 && less(up6_71725, u0_71729, 2)) ? (1.0 - Jpow((1.0 - s2_71744), 1.5)) : (land2_71735 ? Jpow(s2_71744, 0.8) : Jpow(s2_71744, (less(up6_71725, u0_71729, 1) ? 1.15 : 1.0))));
(void)({ const Value t169482 = ({ const Value t169479[] = {Value((land2_71735 ? 0.0 : 0.1)), ({ Value t169481 = add(u0_71729, Value(((num(up6_71725) - num(u0_71729)) * rise_71748))); add(t169481, Value((land2_71735 ? ({ double t169480 = (0.44 * num(brake_71746)); (t169480 * (1.0 - num(brake_71746))); }) : 0.0))); })}; call(G.max9_2201, undefined, t169479, uint32_t(2)); }); set(self, NM(145), t169482, SITE(106311)); t169482; });
(void)({ const Value t169486 = ({ const Value t169483[] = {Value(1.0), ({ Value t169485 = ({ const Value t169484 = get(self, NM(390), SITE(106312)); truthy(t169484) ? t169484 : Value(0.0); }); add(t169485, Value((num(dt_71742) / 0.2))); })}; call(G.min9_2200, undefined, t169483, uint32_t(2)); }); set(self, NM(390), t169486, SITE(106313)); t169486; });
(void)({ const Value t169490 = ({ const Value t169487[] = {Value(0.0), Value(({ Value t169489 = ({ const Value t169488 = get(self, NM(877), SITE(106314)); truthy(t169488) ? t169488 : Value(0.0); }); (num(t169489) - (num(dt_71742) / 0.15)); }))}; call(G.max9_2201, undefined, t169487, uint32_t(2)); }); set(self, NM(877), t169490, SITE(106315)); t169490; });
(void)({ const double t169491 = (less(up6_71725, u0_71729, 1) ? (0.3 + (0.7 * num(start3_71747))) : (num(start3_71747) * 0.6)); set(self, NM(1034), Value(t169491), SITE(106316)); t169491; });
(void)({ const double t169493 = ({ double t169492 = (num(brake_71746) * num(brake_71746)); (t169492 * (3.0 - (2.0 * num(brake_71746)))); }); set(self, NM(1033), Value(t169493), SITE(106317)); t169493; });
double want_71749 = (less(start3_71747, Value(0.1), 1) ? 1.0 : (less(brake_71746, Value(0.05), 1) ? 0.6 : (less(up6_71725, add(u0_71729, Value(1.0)), 1) ? 0.85 : (truthy(sail2_71736) ? (({ double t169495 = std::sin(num(({ double t169494 = (num(t_71739) * 1.5); add(Value(t169494), get(self, NM(80), SITE(106318))); }))); (t169495 > (less(up6_71725, Value((num(u0_71729) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t169501 = ({ Value t169500 = ({ const Value t169496 = get(self, NM(739), SITE(106319)); !t169496.none() ? t169496 : Value(want_71749); }); add(t169500, Value(({ double t169499 = (want_71749 - num(({ const Value t169497 = get(self, NM(739), SITE(106320)); !t169497.none() ? t169497 : Value(want_71749); }))); (t169499 * num(({ const Value t169498[] = {Value(1.0), Value((num(dt_71742) * 7.0))}; call(G.min9_2200, undefined, t169498, uint32_t(2)); }))); }))); }); set(self, NM(739), t169501, SITE(106321)); t169501; });
(void)({ const Value t169504 = (less(brake_71746, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t169502[] = {Value((num(brake_71746) * 1.6))}; call(G.clamp7_2206, undefined, t169502, uint32_t(1)); }))))) : (sits2_71732 ? ({ const Value t169503[] = {Value((num(t_71739) / 0.5))}; call(G.clamp7_2206, undefined, t169503, uint32_t(1)); }) : Value(1.0))); set(self, NM(258), t169504, SITE(106322)); t169504; });
(void)({ const Value t169505[] = {dt_71742}; call(flap_71737, undefined, t169505, uint32_t(1)); });
}
}
if (!land2_71735) {
{
(void)({ const Value t169506 = x_71724; set(self, NM(7), t169506, SITE(106323)); t169506; });
(void)({ const Value t169507 = up6_71725; set(self, NM(145), t169507, SITE(106324)); t169507; });
co_return undefined;
}
}
(void)({ const Value t169508 = up6_71725; set(self, NM(145), t169508, SITE(106325)); t169508; });
(void)({ const double t169509 = 0.0; set(self, NM(258), Value(t169509), SITE(106326)); t169509; });
(void)({ const double t169510 = 0.0; set(self, NM(1034), Value(t169510), SITE(106327)); t169510; });
{ Value t2_71750 = Value(0.0);
for (; less(t2_71750, Value(0.62), 0); ) {
{
Value dt_71751 = (co_await Rest{undefined});
(void)(t2_71750 = add(t2_71750, dt_71751));
(void)({ const Value t169514 = ({ const Value t169512[] = {Value(0.0), Value(({ Value t169513 = get(self, NM(1033), SITE(106328)); (num(t169513) - (num(dt_71751) / 0.16)); }))}; call(G.max9_2201, undefined, t169512, uint32_t(2)); }); set(self, NM(1033), t169514, SITE(106329)); t169514; });
(void)({ const double t169517 = (0.7 * std::sin(({ Value t169516 = G.PI8_2204; (num(t169516) * num(({ const Value t169515[] = {Value((num(t2_71750) / 0.4))}; call(G.clamp7_2206, undefined, t169515, uint32_t(1)); }))); }))); set(self, NM(877), Value(t169517), SITE(106330)); t169517; });
(void)({ const double t169519 = (1.0 - num(({ const Value t169518[] = {Value(((num(t2_71750) - 0.16) / 0.44))}; call(G.clamp7_2206, undefined, t169518, uint32_t(1)); }))); set(self, NM(390), Value(t169519), SITE(106331)); t169519; });
(void)({ const double t169520 = 0.25; set(self, NM(739), Value(t169520), SITE(106332)); t169520; });
(void)({ const double t169521 = 1.4; set(self, NM(1039), Value(t169521), SITE(106333)); t169521; });
}
} }
(void)({ const double t169524 = ({ const double t169523 = ({ const double t169522 = 0.0; set(self, NM(1033), Value(t169522), SITE(106334)); t169522; }); set(self, NM(877), Value(t169523), SITE(106335)); t169523; }); set(self, NM(390), Value(t169524), SITE(106336)); t169524; });
(void)({ const Value t169525 = ({ 0.0; undefined; }); set(self, NM(258), t169525, SITE(106337)); t169525; });
(void)({ const bool t169526 = false; set(self, NM(3149), Value(t169526), SITE(106338)); t169526; });
co_return undefined;
}
Value w11513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70651
Value w11641(const Call& c) { (void)c;     Value a2_72154 = c[0]; 
return ({ const Value t170799 = ({ const Value t170798 = get(a2_72154, NM(664), SITE(107514)); !truthy(t170798) ? t170798 : Value(!truthy(get(a2_72154, NM(1162), SITE(107515)))); }); !truthy(t170799) ? t170799 : Value(!truthy(get(a2_72154, NM(1139), SITE(107516)))); });
}
// cooler 70929
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72412 = c[0]; Value a2_72413 = c[1]; Value x_72414 = c[2]; Value y_72415 = c[3]; Value m3_72416 = c[4]; Value t_72417 = c[5]; Value line10_72418 = c[6]; 
Value P15_72419 = ({ const Value t171193[] = {K2_72412, a2_72413, x_72414, y_72415, m3_72416, line10_72418}; call(G.pen2_2224, undefined, t171193, uint32_t(6)); });
(void)({ const Value t171194 = P15_72419; ({ const Value t171195[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t171196[] = {({ const Value t171197 = get(a2_72413, NM(512), SITE(107748)); truthy(t171197) ? t171197 : TX(1277); })}; call(t_72417, undefined, t171196, uint32_t(1)); })}; invoke(t171194, NM(476), SITE(107749), t171195, uint32_t(5)); }); });
(void)({ const Value t171198 = P15_72419; ({ const Value t171199[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t171200[] = {TX(1447)}; call(t_72417, undefined, t171200, uint32_t(1)); })}; invoke(t171198, NM(476), SITE(107750), t171199, uint32_t(5)); }); });
return undefined;
}
// tint2 72326
Value w11761(const Call& c) { (void)c;     Value q2_72897 = c[0]; Value f3_72898 = c[1]; Value t172334 = c[2]; if (t172334.undef()) t172334 = Value(object()); Value o_72899 = t172334; 
Value n3_72900 = ({ const Value t172335 = get(o_72899, NM(239), SITE(108504)); !t172335.none() ? t172335 : Value(1.0); }); Value C7_72902 = ({ const Value t172336 = get(o_72899, NM(178), SITE(108505)); truthy(t172336) ? t172336 : get(q2_72897, NM(178), SITE(108506)); });
return made(SHAPE(1815), {f11762(get(C7_72902, NM(116), SITE(108507)), MISSING, f3_72898, n3_72900), f11762(get(C7_72902, NM(116), SITE(108508)), 0.74, f3_72898, n3_72900), f11762(get(C7_72902, NM(550), SITE(108509)), MISSING, f3_72898, n3_72900), f11762(get(C7_72902, NM(117), SITE(108510)), MISSING, f3_72898, n3_72900), f11762(get(C7_72902, NM(117), SITE(108511)), 0.74, f3_72898, n3_72900), f11762(get(C7_72902, NM(140), SITE(108512)), MISSING, f3_72898, n3_72900), f11762(({ const Value t172337 = get(q2_72897, NM(294), SITE(108513)); truthy(t172337) ? t172337 : get(C7_72902, NM(117), SITE(108514)); }), MISSING, f3_72898, n3_72900), f11762(({ const Value t172338 = get(q2_72897, NM(294), SITE(108515)); truthy(t172338) ? t172338 : get(C7_72902, NM(117), SITE(108516)); }), 0.74, f3_72898, n3_72900), get(o_72899, NM(49), SITE(108517))});
}
// INK 72778
Value w11807(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_2413;
}
// deck 73481
Value w11922(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73613 = c[0]; Value ph_73614 = c[1]; Value r4_73615 = c[2]; Value p_73616 = c[3]; 
Value a2_73617 = ({ const Value t173414[] = {Value((-0.5)), Value(0.5)}; call(r4_73615, undefined, t173414, uint32_t(2)); }); double ca_73618 = std::cos(num(a2_73617)); double sa_73619 = std::sin(num(a2_73617)); Value s0_73620 = ({ const Value t173415[] = {s2_73613, Value(7.0)}; call(G.hash_268, undefined, t173415, uint32_t(2)); }); Value s1_73621 = ({ const Value t173416[] = {s2_73613, Value(8.0)}; call(G.hash_268, undefined, t173416, uint32_t(2)); }); Value torn_73622 = ({ const Value t173417[] = {Value(0.6), Value(1.25)}; call(r4_73615, undefined, t173417, uint32_t(2)); }); Value gap3_73623 = ({ const Value t173418 = get(p_73616, NM(359), SITE(108893)); !t173418.none() ? t173418 : Value(0.12); });
return Value(function(w11923, "", 3, {Value(ca_73618), Value(sa_73619), s0_73620, s1_73621, ph_73614, torn_73622, p_73616, gap3_73623}, 2));
}
// wipe2 73622
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73701 = c[0]; 
(void)(G.held2_2298 = Value(({ Value t173521 = G.held2_2298; (num(t173521) - num(({ const Value t173520[] = {q2_73701}; call(G.size_2300, undefined, t173520, uint32_t(1)); }))); })));
(void)({ Value t173524 = get(q2_73701, NM(907), SITE(108905)); ({ const double t173523 = ({ const double t173522 = 0.0; set(get(q2_73701, NM(907), SITE(108903)), NM(42), Value(t173522), SITE(108904)); t173522; }); set(t173524, NM(29), Value(t173523), SITE(108906)); t173523; }); });
return undefined;
}
// side4 74081
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value v_73745 = c[0]; Value most2_73746 = c[1]; 
(void)(v_73745 = Value(Jmin(num(v_73745), num(most2_73746))));
for (Walk t173572(G.SIDES2_2334); t173572.next();) { Value q2_73747 = t173572.now();
if (less(q2_73747, v_73745, 3)) {
return q2_73747;
}
}
return Value(640.0);
}
// mine 75095
Value w11985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_73955 = c[0]; 
if ((({ Value t174341 = get(own9_73955, NM(602), SITE(109802)); !equal(t174341, ({ 0.0; undefined; })); }) && ({ Value t174342 = get(own9_73955, NM(602), SITE(109803)); !equal(t174342, get(get(self, NM(484), SITE(109804)), NM(602), SITE(109805))); }))) {
(void)({ const double t174343 = 90.0; set(self, NM(1296), Value(t174343), SITE(109806)); t174343; });
}
for (Keys t174344(G.OWN4_2353); t174344.next();) { Value k_73956 = t174344.now();
if (({ Value t174345 = element(own9_73955, k_73956); !equal(t174345, ({ 0.0; undefined; })); })) {
(void)({ Value t174347 = get(self, NM(484), SITE(109807)); ({ const Value t174346 = element(own9_73955, k_73956); put(t174347, k_73956, t174346); t174346; }); });
}
}
return undefined;
}
// function 77043
Value w12144(const Call& c) { (void)c;   const double w_74863 = num(c.fn->held_()[0]);  Value q2_74865 = c[0]; 
return Value((num(q2_74865) - w_74863));
}
// function 77105
Value w12154(const Call& c) { (void)c;   const Value R6_74841 = c.fn->held_()[0];  Value i_74899 = c[0]; 
return element(get(R6_74841, NM(1506), SITE(112284)), i_74899);
}
// car 77886
Value w12208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75654 = c[0]; Value a2_75655 = c[1]; Value b_75656 = c[2]; Value s2_75657 = c[3]; Value t178472 = c[4]; if (t178472.undef()) t178472 = Value(object()); Value o_75658 = t178472; 
Value x_75659 = get(self, NM(7), SITE(113242));
(void)({ const Value t178473 = x_75659; invoke(t178473, NM(35), SITE(113243), nullptr, uint32_t(0)); });
(void)({ const Value t178474 = x_75659; ({ const Value t178475[] = {a2_75655, b_75656}; invoke(t178474, NM(187), SITE(113244), t178475, uint32_t(2)); }); });
(void)({ const Value t178476 = x_75659; ({ const Value t178477[] = {Value((1.0 / num(get(self, NM(152), SITE(113245))))), Value(((-1.0) / num(get(self, NM(152), SITE(113246)))))}; invoke(t178476, NM(188), SITE(113247), t178477, uint32_t(2)); }); });
(void)({ double t178481 = (num(get(self, NM(152), SITE(113248))) * num(s2_75657)); f301(x_75659, i_75654, Value(0.0), Value(0.0), Value(t178481), ({ Obj* t178478 = object(3); t178478->put(NM(362), Value(false)); copyInto(t178478, o_75658); copyInto(t178478, (({ Value t178480 = get(o_75658, NM(1227), SITE(113250)); !equal(t178480, ({ 0.0; undefined; })); }) ? made(SHAPE(1871), {({ const Value t178479[] = {i_75654, get(o_75658, NM(1227), SITE(113249))}; call(G.paintOf_378, undefined, t178479, uint32_t(2)); })}) : Value(object()))); Value{t178478}; })); });
(void)({ const Value t178482 = x_75659; invoke(t178482, NM(40), SITE(113251), nullptr, uint32_t(0)); });
return undefined;
}
// function 78251
Value w12243(const Call& c) { Globals& G = *now_; (void)c;   const double L5_75784 = num(c.fn->held_()[0]); const Value n3_75781 = c.fn->held_()[1];  Value p2_75785 = c[0]; 
return ({ const Value t178904[] = {p2_75785, Value(L5_75784), (equal(n3_75781, Value(10.0)) ? TX(4386) : TX(4353))}; call(G.spanner_2451, undefined, t178904, uint32_t(3)); });
}
// lift 78554
Value w12291(const Call& c) { (void)c;      
return undefined;
}
// hex4 78561
Value w12294(const Call& c) { (void)c;     Value r4_75927 = c[0]; Value t179376 = c[1]; if (t179376.undef()) t179376 = Value(6.0); Value n3_75928 = t179376; 
return ({ const Value t179377 = global(NM(122), SITE(113740)); ({ const Value t179378[] = {made(SHAPE(6), {n3_75928}), Value(function(w12295, "", 2, {n3_75928, r4_75927}, 2))}; invoke(t179377, NM(123), SITE(113741), t179378, uint32_t(2)); }); });
}
// pipesOf2 78960
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76093 = c[0]; 
return ({ const Value t179723 = ({ const Value t179722 = element(G.OUT2_2504, place9_76093); !truthy(t179722) ? t179722 : ({ Value t179721 = G.STUBS_2509; element(t179721, element(element(G.OUT2_2504, place9_76093), 0.0)); }); }); truthy(t179723) ? t179723 : get(element(G.ART2_708, place9_76093), NM(313), SITE(113932)); });
}
// due2 79623
double f12387(double i_76265, Value e_76261, Value rnd5_76259) { 
double n3_76266 = 0.0;
while (less(element(e_76261, i_76265), Value(0.0), 1)) {
{
(void)({ const Value t179966 = e_76261; const Value t179967 = Value(i_76265); const Value t179968 = element(t179966, t179967); const double t179969 = (num(t179968) - (0.2 - (0.82 * std::log((1.0 - (0.985 * num(call(rnd5_76259, undefined, nullptr, uint32_t(0))))))))); put(t179966, t179967, Value(t179969)); t179969; });
(n3_76266 = (n3_76266 + 1.0));
}
}
return Jmin(n3_76266, 8.0);
}
// stone 79791
Value w12403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76412 = c[0]; 
const Value t180327 = K2_76412; needObject(t180327); Value L5_76413 = get(t180327, NM(207), SITE(114311)); Value mixc18_76414 = get(t180327, NM(556), SITE(114312));
return ({ const Value t180328[] = {({ const Value t180329[] = {({ const Value t180330 = L5_76413; ({ const Value t180331[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t180330, NM(193), SITE(114313), t180331, uint32_t(1)); }); }), get(L5_76413, NM(104), SITE(114314)), Value((0.15 * num(get(L5_76413, NM(65), SITE(114315)))))}; call(mixc18_76414, undefined, t180329, uint32_t(3)); }), get(L5_76413, NM(579), SITE(114316)), Value(0.3)}; call(mixc18_76414, undefined, t180328, uint32_t(3)); });
}
// function 81601
Value w12490(const Call& c) { (void)c;     Value i_76871 = c[0]; 
return Value((((!equal(get(i_76871, NM(478), SITE(114868)), TX(1983)) && !equal(get(i_76871, NM(478), SITE(114869)), TX(1986))) && !equal(get(i_76871, NM(478), SITE(114870)), TX(1995))) && !equal(get(i_76871, NM(478), SITE(114871)), TX(1987))));
}
// LANDS 87001
Value w12549(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_4141;
}
// casa 87073
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77303 = c[0]; Value a2_77304 = c[1]; Value b_77305 = c[2]; Value w_77306 = c[3]; Value f3_77307 = c[4]; Value s2_77308 = c[5]; Value t182033 = c[6]; if (t182033.undef()) t182033 = Value(object()); Value o_77309 = t182033; 
double h4_77310 = ((num(f3_77307) * 3.0) + 0.8); Value q2_77311 = ({ Value t182035 = G.SKIN4_2706; element(t182035, double(i32((num(({ const Value t182034[] = {s2_77308, Value(1.0)}; call(G.hash_268, undefined, t182034, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t182036 = P15_77303; ({ const Value t182037[] = {a2_77304, b_77305, w_77306, Value(h4_77310), q2_77311}; invoke(t182036, NM(476), SITE(115371), t182037, uint32_t(5)); }); });
(void)({ const Value t182038 = P15_77303; ({ const Value t182039[] = {listed({listed({Value((num(a2_77304) - 0.6)), Value((num(add(b_77305, Value(h4_77310))) - 0.1))}), listed({add(a2_77304, Value(1.6)), add(add(b_77305, Value(h4_77310)), Value(1.7))}), listed({Value((num(add(a2_77304, w_77306)) - 1.6)), add(add(b_77305, Value(h4_77310)), Value(1.7))}), listed({add(add(a2_77304, w_77306), Value(0.6)), Value((num(add(b_77305, Value(h4_77310))) - 0.1))})}), ({ const Value t182040 = P15_77303; ({ const Value t182041[] = {G.TERRA_2707}; invoke(t182040, NM(565), SITE(115372), t182041, uint32_t(1)); }); })}; invoke(t182038, NM(562), SITE(115373), t182039, uint32_t(2)); }); });
double n3_77312 = Jmax(2.0, Jround((num(w_77306) / 3.0))); double d_77313 = (num(w_77306) / n3_77312);
if (less(get(P15_77303, NM(302), SITE(115374)), Value(1.6), 1)) {
{
Value sh4_77314 = ({ Value t182043 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t182043, double(i32((num(({ const Value t182042[] = {s2_77308, Value(2.0)}; call(G.hash_268, undefined, t182042, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_77315 = 0.0;
for (; (e_77315 < n3_77312); (e_77315 = (e_77315 + 1.0))) {
{ double g_77316 = 0.0;
for (; less(Value(g_77316), f3_77307, 0); (g_77316 = (g_77316 + 1.0))) {
(void)({ const Value t182046 = P15_77303; ({ const Value t182047[] = {Value((num(add(a2_77304, Value((d_77313 * (e_77315 + 0.5))))) - 1.0)), add(add(b_77305, Value((g_77316 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh4_77314, Value(false)}; invoke(t182046, NM(476), SITE(115375), t182047, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t182048 = P15_77303; ({ const Value t182049[] = {Value((num(add(a2_77304, Value((d_77313 * 0.5)))) - 0.5)), add(b_77305, Value(1.0)), Value(n3_77312), f3_77307, Value(d_77313), Value(3.0), Value(1.0), Value(1.6), s2_77308}; invoke(t182048, NM(569), SITE(115376), t182049, uint32_t(9)); }); });
if (truthy(get(o_77309, NM(275), SITE(115377)))) {
{ double e_77317 = 0.0;
for (; (e_77317 < n3_77312); (e_77317 = (e_77317 + 1.0))) {
{
Value x_77318 = add(a2_77304, Value((d_77313 * (e_77317 + 0.5))));
(void)({ const Value t182051 = P15_77303; ({ const Value t182052[] = {listed({listed({Value((num(x_77318) - 0.9)), b_77305}), listed({Value((num(x_77318) - 0.9)), add(b_77305, Value(1.8))}), listed({x_77318, add(b_77305, Value(2.6))}), listed({add(x_77318, Value(0.9)), add(b_77305, Value(1.8))}), listed({add(x_77318, Value(0.9)), b_77305})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t182051, NM(562), SITE(115378), t182052, uint32_t(3)); }); });
}
} }
}
return Value(h4_77310);
}
// function 87194
Value w12568(const Call& c) { (void)c;     Value __77392 = c[0]; Value e_77393 = c[1]; 
return listed({add(Value(6.0), e_77393), Value((8.0 - (double(i32(num(e_77393)) & i32(1.0)) * 0.5)))});
}
// function 87870
Value w12619(const Call& c) { (void)c;   const Value K2_77798 = c.fn->held_()[0]; const Value mat5_77804 = c.fn->held_()[1]; const Value css12_77800 = c.fn->held_()[2]; const Value mixc18_77801 = c.fn->held_()[3]; const Value z_77799 = c.fn->held_()[4]; const Value L5_77802 = c.fn->held_()[5]; const double dark5_77803 = num(c.fn->held_()[6]);  Value q2_77807 = c[0]; 
return (less(get(K2_77798, NM(613), SITE(116257)), Value(0.3), 1) ? f12618(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77800, mixc18_77801, K2_77798, z_77799, L5_77802, dark5_77803) : ({ const Value t183500[] = {({ const Value t183501[] = {({ const Value t183502 = K2_77798; ({ const Value t183503[] = {z_77799, ({ const Value t183504 = L5_77802; ({ const Value t183505[] = {q2_77807}; invoke(t183504, NM(651), SITE(116254), t183505, uint32_t(1)); }); })}; invoke(t183502, NM(372), SITE(116255), t183503, uint32_t(2)); }); }), get(L5_77802, NM(104), SITE(116256)), Value(dark5_77803)}; call(mixc18_77801, undefined, t183501, uint32_t(3)); })}; call(css12_77800, undefined, t183500, uint32_t(1)); }));
}
// function 88886
Value w12749(const Call& c) { (void)c;     Value e_78322 = c[0]; 
return Value(less(get(e_78322, NM(613), SITE(116958)), Value(0.5), 1));
}
// reservoir 91668
Value w13008(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79667 = c[0]; Value X_79668 = c[1]; 
return Value(({ double t188211 = (520.0 + (300.0 * num(({ const Value t188209[] = {sd_79667, Value(1426.0), Value((num(X_79668) / 2600.0))}; call(G.noise_269, undefined, t188209, uint32_t(3)); })))); (t188211 + (60.0 * num(({ const Value t188210[] = {sd_79667, Value(1427.0), Value((num(X_79668) / 500.0))}; call(G.noise_269, undefined, t188210, uint32_t(3)); })))); }));
}
// function 91686
Value w13018(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_79707 = c.fn->held_()[0]; const Value r4_79706 = c.fn->held_()[1];  Value X_79708 = c[0]; Value z_79709 = c[1]; Value base11_79710 = c[2]; Value k_79711 = c[3]; Value sd_79712 = c[4]; 
if (less(z_79709, Value(60.0), 0)) {
return base11_79710;
}
Value q2_79713 = ({ const Value t188239[] = {sd_79712, k_79711, Value((num(X_79708) / ((num(z_79709) * 0.3) + 200.0)))}; call(G.noise_269, undefined, t188239, uint32_t(3)); });
return (less(z_79709, Value(3000.0), 0) ? add(base11_79710, Value(({ double t188241 = (num(rough_79707) * num(q2_79713)); (t188241 * num(({ const Value t188240[] = {z_79709, Value(60.0), Value(400.0)}; call(G.ease_267, undefined, t188240, uint32_t(3)); }))); }))) : (less(z_79709, Value(5000.0), 0) ? ({ Value t188244 = add(base11_79710, Value((num(rough_79707) * num(q2_79713)))); add(t188244, Value((14.0 * num(({ const Value t188242[] = {({ const Value t188243[] = {sd_79712, add(k_79711, Value(185.0)), Value((num(X_79708) / 3400.0))}; call(G.noise_269, undefined, t188243, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t188242, uint32_t(3)); }))))); }) : ({ const Value t188245[] = {X_79708, z_79709, base11_79710, k_79711, sd_79712}; call(r4_79706, undefined, t188245, uint32_t(5)); })));
}
// needle 94087
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80466 = c[0]; Value i_80467 = c[1]; Value T6_80468 = c[2]; 
double g_80469 = Jmin(1.0, ((158.0 / num(get(T6_80468, NM(302), SITE(119988)))) / 260.0)); Value P15_80470 = ({ const Value t189663[] = {K2_80466, T6_80468, made(SHAPE(965), {Value(g_80469)})}; call(G.kit3_2990, undefined, t189663, uint32_t(3)); }); Value q2_80471 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t189664 = P15_80470; ({ const Value t189665[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_80471}; invoke(t189664, NM(562), SITE(119989), t189665, uint32_t(2)); }); });
(void)({ const Value t189666 = P15_80470; ({ const Value t189667[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t189666, NM(215), SITE(119990), t189667, uint32_t(2)); }); });
(void)({ const Value t189668 = P15_80470; ({ const Value t189669[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t189668, NM(210), SITE(119991), t189669, uint32_t(3)); }); });
(void)({ const Value t189670 = P15_80470; ({ const Value t189671[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t189670, NM(562), SITE(119992), t189671, uint32_t(2)); }); });
(void)({ const Value t189672 = P15_80470; ({ const Value t189673[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_80467, NM(492), SITE(119993)), made(SHAPE(511), {Value(1.0), Value(0.95)})}; invoke(t189672, NM(569), SITE(119994), t189673, uint32_t(10)); }); });
(void)({ const Value t189674 = P15_80470; ({ const Value t189675[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_80471}; invoke(t189674, NM(562), SITE(119995), t189675, uint32_t(2)); }); });
if (less(get(get(K2_80466, NM(207), SITE(119996)), NM(65), SITE(119997)), Value(0.02), 1)) {
{
Value C7_80472 = ({ const Value t189676[] = {K2_80466, Value(3.0), Value(18.0)}; call(G.hue2_2924, undefined, t189676, uint32_t(3)); });
(void)({ const Value t189677 = P15_80470; ({ const Value t189678[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t189679 = K2_80466; ({ const Value t189680[] = {C7_80472, Value((0.9 * num(get(get(K2_80466, NM(207), SITE(119998)), NM(65), SITE(119999)))))}; invoke(t189679, NM(555), SITE(120000), t189680, uint32_t(2)); }); }), Value(2.0)}; invoke(t189677, NM(210), SITE(120001), t189678, uint32_t(3)); }); });
(void)({ const Value t189681 = P15_80470; ({ const Value t189682[] = {Value(0.0), Value(218.0), Value(46.0), C7_80472, Value(0.24)}; invoke(t189681, NM(572), SITE(120002), t189682, uint32_t(5)); }); });
}
}
(void)({ const Value t189683 = P15_80470; ({ const Value t189684[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t189683, NM(133), SITE(120003), t189684, uint32_t(5)); }); });
return undefined;
}
// volcano 94103
Value w13194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80473 = c[0]; Value i_80474 = c[1]; Value T6_80475 = c[2]; 
Value P15_80476 = ({ const Value t189685[] = {K2_80473, T6_80475}; call(G.kit3_2990, undefined, t189685, uint32_t(2)); }); Value d_80477 = get(get(K2_80473, NM(207), SITE(120004)), NM(65), SITE(120005)); double u_80478 = Jmod((num(get(K2_80473, NM(502), SITE(120006))) / 46.0), 1.0); double fire4_80479 = ({ double t189689 = ({ Value t189688 = ({ const Value t189686[] = {Value(u_80478), Value(0.04), Value(0.12)}; call(G.ease_267, undefined, t189686, uint32_t(3)); }); (num(t189688) * (1.0 - num(({ const Value t189687[] = {Value(u_80478), Value(0.42), Value(0.52)}; call(G.ease_267, undefined, t189687, uint32_t(3)); })))); }); (t189689 * (0.35 + (0.65 * num(d_80477)))); });
(void)({ const Value t189690 = P15_80476; ({ const Value t189691[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t189690, NM(562), SITE(120007), t189691, uint32_t(2)); }); });
(void)({ const Value t189692 = P15_80476; ({ const Value t189693[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t189692, NM(215), SITE(120008), t189693, uint32_t(2)); }); });
for (Walk t189694(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t189694.next();) { const Value t189695 = listOf(t189694.now()); Value a2_80480 = element(t189695, 0.0); Value b_80481 = element(t189695, 1.0);
(void)({ const Value t189696 = P15_80476; ({ const Value t189697[] = {listed({listed({listed({a2_80480, b_80481}), listed({Value((num(a2_80480) - 0.6)), Value((num(b_80481) * 0.5))}), listed({Value((num(a2_80480) - 1.6)), Value(0.6)})})}), ({ const Value t189698 = K2_80473; ({ const Value t189699[] = {({ const Value t189700 = K2_80473; ({ const Value t189701[] = {({ const Value t189702 = K2_80473; ({ const Value t189703[] = {get(get(K2_80473, NM(207), SITE(120009)), NM(104), SITE(120010)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K2_80473, NM(207), SITE(120011)), NM(576), SITE(120012))))))}; invoke(t189702, NM(556), SITE(120013), t189703, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_80479)}; invoke(t189700, NM(556), SITE(120014), t189701, uint32_t(3)); }); }), Value(0.8)}; invoke(t189698, NM(555), SITE(120015), t189699, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_80476, NM(302), SITE(120016))))))}; invoke(t189696, NM(210), SITE(120017), t189697, uint32_t(3)); }); });
}
if ((fire4_80479 > 0.02)) {
{
{ double e_80482 = 0.0;
for (; (e_80482 < 9.0); (e_80482 = (e_80482 + 1.0))) {
{
Value v_80483 = ({ Value t189705 = get(K2_80473, NM(502), SITE(120018)); f417(t189705, 0.7, e_80482, Value(9.0), undefined); });
(void)({ Value t189715 = get(K2_80473, NM(186), SITE(120019)); Value t189716 = ({ const Value t189706 = P15_80476; ({ const Value t189707[] = {Value(({ double t189709 = ((num(({ const Value t189708[] = {Value(e_80482), Value(3.0)}; call(G.hash_268, undefined, t189708, uint32_t(2)); })) - 0.5) * 5.0); (t189709 * num(add(Value(1.0), v_80483))); }))}; invoke(t189706, NM(477), SITE(120020), t189707, uint32_t(1)); }); }); Value t189717 = ({ const Value t189710 = P15_80476; ({ const Value t189711[] = {Value((13.6 + (num(v_80483) * 11.0)))}; invoke(t189710, NM(560), SITE(120021), t189711, uint32_t(1)); }); }); double t189718 = ({ double t189712 = (1.5 + (2.0 * num(v_80483))); (t189712 * num(get(P15_80476, NM(302), SITE(120022)))); }); Value t189719 = ({ const Value t189713 = K2_80473; ({ const Value t189714[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_80483}; invoke(t189713, NM(556), SITE(120023), t189714, uint32_t(3)); }); }); double t189720 = ((0.5 * fire4_80479) * (1.0 - num(v_80483))); f425(t189715, t189716, t189717, t189718, t189719, Value(t189720), Value(e_80482)); });
}
} }
(void)({ const Value t189721 = P15_80476; ({ const Value t189722[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_80479))}; invoke(t189721, NM(572), SITE(120024), t189722, uint32_t(5)); }); });
}
}
for (Walk t189723(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t189723.next();) { Value a2_80484 = t189723.now();
(void)({ const Value t189724[] = {P15_80476, a2_80484, Value((-0.5)), Value((9.0 + double(i32(num(a2_80484)) & i32(3.0)))), Value(double(i32(num(a2_80484)) & i32(15.0)))}; call(G.palm2_2715, undefined, t189724, uint32_t(5)); });
}
(void)({ const Value t189725 = P15_80476; ({ const Value t189726[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t189725, NM(476), SITE(120025), t189726, uint32_t(5)); }); });
(void)({ const Value t189727[] = {K2_80473, i_80474, Value((num(get(i_80474, NM(493), SITE(120026))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(277), {Value(1.0), TX(1075)})}), listed({Value((-10.0)), made(SHAPE(1581), {Value(1.0), TX(1413)})}), listed({Value(9.0), made(SHAPE(273), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1951), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2996, undefined, t189727, uint32_t(4)); });
return undefined;
}
// elk 95774
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81497 = c[0]; Value q2_81498 = c[1]; Value T6_81499 = c[2]; 
(void)({ const Value t192462[] = {K2_81497, q2_81498, TX(2032), Value((4.0 + double(i32((num(({ const Value t192463 = T6_81499; ({ const Value t192464[] = {Value(1.0)}; invoke(t192463, NM(61), SITE(121738), t192464, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1993), {TX(2031), listed({TX(12912), TX(12913)}), TX(12914), Value(1.22)})}; call(G.flock_3026, undefined, t192462, uint32_t(6)); });
return undefined;
}
// outlets 96810
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82170 = c[0]; Value i_82171 = c[1]; Value T6_82172 = c[2]; 
Value P15_82173 = ({ const Value t194237[] = {K2_82170, T6_82172}; call(G.kit4_3032, undefined, t194237, uint32_t(2)); }); Value q2_82174 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_82175 = 0.0;
for (; (e_82175 < 6.0); (e_82175 = (e_82175 + 1.0))) {
{
double a2_82176 = ((-48.0) + (e_82175 * 16.0)); double h4_82177 = (6.0 + (2.0 * num(({ const Value t194239[] = {get(i_82171, NM(492), SITE(122823)), Value(e_82175)}; call(G.hash_268, undefined, t194239, uint32_t(2)); }))));
(void)({ const Value t194240 = P15_82173; ({ const Value t194241[] = {Value(a2_82176), Value((-3.0)), Value(16.0), Value((h4_82177 + 3.0)), element(q2_82174, Jmod(e_82175, 3.0))}; invoke(t194240, NM(476), SITE(122824), t194241, uint32_t(5)); }); });
(void)({ const Value t194242 = P15_82173; ({ const Value t194243[] = {Value((a2_82176 - 0.3)), Value(h4_82177), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t194242, NM(476), SITE(122825), t194243, uint32_t(5)); }); });
(void)({ const Value t194244 = P15_82173; ({ const Value t194245[] = {Value((a2_82176 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t194246 = get(i_82171, NM(492), SITE(122826)); add(t194246, Value(e_82175)); }), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t194244, NM(569), SITE(122827), t194245, uint32_t(10)); }); });
(void)({ const Value t194247 = P15_82173; ({ const Value t194248[] = {({ Value t194250 = listed({TX(12985), TX(12986), TX(12987), TX(2268), TX(12988), TX(12989)}); element(t194250, Jmod(num(({ double t194249 = e_82175; add(Value(t194249), get(i_82171, NM(492), SITE(122828))); })), 6.0)); }), Value((a2_82176 + 8.0)), Value((h4_82177 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t194247, NM(39), SITE(122829), t194248, uint32_t(5)); }); });
}
} }
(void)({ const Value t194251 = P15_82173; ({ const Value t194252[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t194251, NM(476), SITE(122830), t194252, uint32_t(5)); }); });
(void)({ const Value t194253 = P15_82173; ({ const Value t194254[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t194255 = P15_82173; ({ const Value t194256[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t194255, NM(565), SITE(122831), t194256, uint32_t(1)); }); })}; invoke(t194253, NM(562), SITE(122832), t194254, uint32_t(2)); }); });
for (Walk t194257(listed({listed({Value((-34.0)), TX(186), TX(2158)}), listed({Value((-27.0)), TX(139), TX(817), Value((-1.0))}), listed({Value((-14.0)), TX(1735), TX(12505)}), listed({Value(8.0), TX(768), TX(820)}), listed({Value(16.0), TX(186), TX(2155), Value((-1.0))}), listed({Value(30.0), TX(139), TX(11722)})})); t194257.next();) { const Value t194258 = listOf(t194257.now()); Value d_82178 = element(t194258, 0.0); Value k_82179 = element(t194258, 1.0); Value paint4_82180 = element(t194258, 2.0); Value dir_82181 = element(t194258, 3.0);
(void)({ const Value t194259 = K2_82170; ({ const Value t194260[] = {made(SHAPE(521), {k_82179, add(get(i_82171, NM(103), SITE(122833)), d_82178), ({ const Value t194261 = dir_82181; truthy(t194261) ? t194261 : Value(1.0); }), Value(0.0), Value(4.7), paint4_82180, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_82171, NM(493), SITE(122834))) - 1.0)), Value(function(w13479, "", 1, {K2_82170, i_82171}, 2))}; invoke(t194259, NM(1601), SITE(122835), t194260, uint32_t(3)); }); });
}
for (Walk t194262(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t194262.next();) { Value a2_82183 = t194262.now();
(void)({ const Value t194263[] = {P15_82173, a2_82183, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_82183)) & i32(15.0)))}; call(G.palm2_2715, undefined, t194263, uint32_t(5)); });
}
return undefined;
}
// function 97414
Value w13512(const Call& c) { (void)c;     Value q2_82346 = c[0]; 
return Value(!truthy(({ const Value t194640 = listed({TX(12694), TX(12803), TX(2016)}); ({ const Value t194641[] = {element(q2_82346, 0.0)}; invoke(t194640, NM(443), SITE(123088), t194641, uint32_t(1)); }); })));
}
// stick2 97661
Value w13523(const Call& c) { (void)c;     Value x02_82362 = c[0]; Value y02_82363 = c[1]; Value x12_82364 = c[2]; Value y12_82365 = c[3]; Value w0_82366 = c[4]; Value t194649 = c[5]; if (t194649.undef()) t194649 = w0_82366; Value w1_82367 = t194649; 
double d_82368 = ({ const double t194651 = ({ double t194650 = (num(x12_82364) - num(x02_82362)); Jhypot(t194650, (num(y12_82365) - num(y02_82363))); }); truthy(t194651) ? t194651 : 1.0; }); double a2_82369 = ((-(num(y12_82365) - num(y02_82363))) / d_82368); double b_82370 = ((num(x12_82364) - num(x02_82362)) / d_82368);
return listed({listed({add(x02_82362, Value((a2_82369 * num(w0_82366)))), add(y02_82363, Value((b_82370 * num(w0_82366))))}), listed({add(x12_82364, Value((a2_82369 * num(w1_82367)))), add(y12_82365, Value((b_82370 * num(w1_82367))))}), listed({Value((num(x12_82364) - (a2_82369 * num(w1_82367)))), Value((num(y12_82365) - (b_82370 * num(w1_82367))))}), listed({Value((num(x02_82362) - (a2_82369 * num(w0_82366)))), Value((num(y02_82363) - (b_82370 * num(w0_82366))))})});
}
// fig 97886
Value w13565(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194943[] = {Value(5.0), Value(function(w13566, "", 1, {}, 2))}; call(G.set6_3065, undefined, t194943, uint32_t(2)); });
}
// add3 98074
Value w13592(const Call& c) { Globals& G = *now_; (void)c;     Value name_82669 = c[0]; Value q2_82670 = c[1]; 
for (Walk t195020(listed({TX(74), TX(11806), TX(199), TX(2562), TX(2397), TX(11807), TX(11808)})); t195020.next();) { Value k_82671 = t195020.now();
if (equal(Value(kindOf(element(q2_82670, k_82671))), TX(523))) {
(void)({ const Value t195022 = ({ const Value t195021[] = {element(q2_82670, k_82671)}; call(G.P25_3106, undefined, t195021, uint32_t(1)); }); put(q2_82670, k_82671, t195022); t195022; });
}
}
(void)({ const Value t195024 = G.CARS_1592; const Value t195025 = name_82669; Value t195023 = element(t195024, t195025); if (!truthy(t195023)) { t195023 = q2_82670; put(t195024, t195025, t195023); } t195023; });
return undefined;
}
// meerkats 98359
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82905 = c[0]; Value q2_82906 = c[1]; Value T6_82907 = c[2]; 
Value P15_82908 = ({ const Value t195372[] = {K2_82905, q2_82906, T6_82907}; call(G.straight3_3109, undefined, t195372, uint32_t(3)); }); Value n3_82909 = ({ const Value t195373[] = {T6_82907, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3110, undefined, t195373, uint32_t(4)); });
(void)({ const Value t195374 = P15_82908; ({ const Value t195375[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t195376 = T6_82907; ({ const Value t195377[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t195376, NM(204), SITE(123386), t195377, uint32_t(1)); }); })}; invoke(t195374, NM(562), SITE(123387), t195375, uint32_t(2)); }); });
{ double j_82910 = 0.0;
for (; less(Value(j_82910), n3_82909, 0); (j_82910 = (j_82910 + 1.0))) {
(void)({ const Value t195379 = K2_82905; ({ const Value t195380[] = {TX(1340), Value(({ double t195384 = ({ double t195381 = (num(get(q2_82906, NM(103), SITE(123388))) - 1.2); (t195381 + ((j_82910 * 2.6) / num(n3_82909))); }); (t195384 + (0.2 * num(({ const Value t195382 = T6_82907; ({ const Value t195383[] = {Value((20.0 + j_82910))}; invoke(t195382, NM(61), SITE(123389), t195383, uint32_t(1)); }); })))); })), get(q2_82906, NM(493), SITE(123390)), made(SHAPE(2042), {Value(((std::sin(({ double t195385 = (num(get(K2_82905, NM(502), SITE(123391))) * 0.7); (t195385 + (j_82910 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t195386 = P15_82908; ({ const Value t195387[] = {Value((0.12 + (0.1 * double(i32(j_82910) & i32(1.0)))))}; invoke(t195386, NM(560), SITE(123392), t195387, uint32_t(1)); }); }), Value(1.15)})}; invoke(t195379, NM(1156), SITE(123393), t195380, uint32_t(4)); }); });
} }
return undefined;
}
// function 98490
Value w13671(const Call& c) { (void)c;   const Value K2_83019 = c.fn->held_()[0]; const Value q2_83020 = c.fn->held_()[1];   
(void)({ const Value t195725 = K2_83019; ({ const Value t195726[] = {add(get(q2_83020, NM(103), SITE(123606)), Value(13.0)), Value((num(get(q2_83020, NM(493), SITE(123607))) - 1.0)), ({ Obj* t195727 = object(5); copyInto(t195727, ({ const Value t195728 = K2_83019; ({ const Value t195729[] = {get(q2_83020, NM(495), SITE(123608))}; invoke(t195728, NM(631), SITE(123609), t195729, uint32_t(1)); }); })); t195727->put(NM(84), TX(1389)); t195727->put(NM(297), Value(2.0)); t195727->put(NM(469), TX(2172)); t195727->put(NM(370), Value((-1.0))); Value{t195727}; })}; invoke(t195725, NM(505), SITE(123610), t195726, uint32_t(3)); }); });
return undefined;
}
// whalebones 98689
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83153 = c[0]; Value q2_83154 = c[1]; Value T6_83155 = c[2]; 
Value P15_83156 = ({ const Value t196239[] = {K2_83153, q2_83154, T6_83155}; call(G.straight3_3109, undefined, t196239, uint32_t(3)); }); Value bone2_83157 = ({ const Value t196240 = T6_83155; ({ const Value t196241[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t196240, NM(204), SITE(123927), t196241, uint32_t(1)); }); }); Value dark5_83158 = ({ const Value t196242 = T6_83155; ({ const Value t196243[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t196242, NM(204), SITE(123928), t196243, uint32_t(1)); }); });
{ double e_83171 = 0.0;
for (; (e_83171 < 5.0); (e_83171 = (e_83171 + 1.0))) {
(void)({ const Value t196245 = P15_83156; ({ const Value t196246[] = {f13696(listed({listed({Value(((-3.0) - (e_83171 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_83171 * 0.4))), Value((0.32 - (0.03 * e_83171))), Value(((-2.82) - (e_83171 * 0.4))), Value((0.32 - (0.03 * e_83171)))}), listed({Value(((-2.64) - (e_83171 * 0.4))), Value((0.32 - (0.03 * e_83171))), Value(((-2.64) - (e_83171 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_83171) & i32(1.0))) ? dark5_83158 : bone2_83157)}; invoke(t196245, NM(562), SITE(123929), t196246, uint32_t(2)); }); });
} }
{ double e_83172 = 0.0;
for (; (e_83172 < 6.0); (e_83172 = (e_83172 + 1.0))) {
{
double a2_83173 = ((-2.3) + (e_83172 * 0.52)); double h4_83174 = ({ double t196248 = (2.2 - (0.17 * std::fabs((e_83172 - 2.0)))); (t196248 + (0.1 * std::sin((e_83172 * 5.0)))); });
(void)({ const Value t196249 = P15_83156; ({ const Value t196250[] = {f13696(listed({listed({Value(a2_83173), Value(0.0)}), listed({Value((a2_83173 - 0.12)), Value((h4_83174 * 0.72)), Value((a2_83173 + 0.42)), Value((h4_83174 * 0.95))}), listed({Value((a2_83173 + 0.62)), Value((h4_83174 * 1.03)), Value((a2_83173 + 1.0)), Value((h4_83174 * 1.02))}), listed({Value((a2_83173 + 0.66)), Value((h4_83174 * 0.96)), Value((a2_83173 + 0.5)), Value((h4_83174 * 0.86))}), listed({Value((a2_83173 + 0.12)), Value((h4_83174 * 0.62)), Value((a2_83173 + 0.17)), Value(0.0)})})), bone2_83157}; invoke(t196249, NM(562), SITE(123930), t196250, uint32_t(2)); }); });
}
} }
(void)({ const Value t196251 = P15_83156; ({ const Value t196252[] = {f13696(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_83157}; invoke(t196251, NM(562), SITE(123931), t196252, uint32_t(2)); }); });
(void)({ const Value t196253 = P15_83156; ({ const Value t196254[] = {f13696(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_83158}; invoke(t196253, NM(562), SITE(123932), t196254, uint32_t(2)); }); });
return undefined;
}
// function 99121
Value w13748(const Call& c) { (void)c;     Value __83442 = c[0]; Value e_83443 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_83443) * 1.07))), Value((truthy(double(i32(num(e_83443)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_83443) * 1.07))), Value((truthy(double(i32(num(e_83443)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// function 99187
Value w13754(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_3138 + 0.95));
}
// reed2 101054
Value w13948(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84386 = c[0]; 
Value m3_84387 = Value(array());
{ double i_84388 = 0.0;
for (; (i_84388 < 11.0); (i_84388 = (i_84388 + 1.0))) {
{
double a2_84389 = ({ double t199613 = ((-0.62) + ((1.24 * i_84388) / 10.0)); (t199613 + (0.12 * (num(({ const Value t199612[] = {s2_84386, Value(i_84388)}; call(G.hash_268, undefined, t199612, uint32_t(2)); })) - 0.5))); }); double L5_84390 = (0.62 + (0.3 * num(({ const Value t199614[] = {s2_84386, Value(i_84388), Value(2.0)}; call(G.hash_268, undefined, t199614, uint32_t(3)); })))); double x_84391 = (std::sin(a2_84389) * L5_84390); double y_84392 = (std::cos(a2_84389) * L5_84390);
(void)({ const Value t199615 = m3_84387; ({ const Value t199616[] = {listed({listed({Value(((a2_84389 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_84391 * 0.55) - 0.008)), Value((y_84392 * 0.62))}), listed({Value((x_84391 * 1.12)), Value(y_84392)}), listed({Value(((x_84391 * 0.55) + 0.014)), Value((y_84392 * 0.6))}), listed({Value(((a2_84389 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t199615, NM(2), SITE(126034), t199616, uint32_t(1)); }); });
if ((Jmod(i_84388, 3.0) == 1.0)) {
(void)({ const Value t199617 = m3_84387; ({ const Value t199618[] = {({ const Value t199619[] = {add(s2_84386, Value(i_84388)), Value((x_84391 * 0.8)), Value(Jmin(0.97, (y_84392 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_3199, undefined, t199619, uint32_t(7)); }), ({ const Value t199620[] = {Value((a2_84389 * 0.08)), Value(0.0), Value((x_84391 * 0.8)), Value((y_84392 + 0.06)), Value(0.005)}; call(G.stick3_3196, undefined, t199620, uint32_t(5)); })}; invoke(t199617, NM(2), SITE(126035), t199618, uint32_t(2)); }); });
}
}
} }
return ({ const Value t199621[] = {m3_84387}; call(G.many3_3195, undefined, t199621, uint32_t(1)); });
}
// areca 101122
Value w13958(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199697[] = {Value(4.0), ({ const Value t199698[] = {G.areca_3202}; call(G.mid3_3216, undefined, t199698, uint32_t(1)); })}; call(G.set7_3193, undefined, t199697, uint32_t(2)); });
}
// chir 101122
Value w13966(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199711[] = {Value(6.0), ({ const Value t199712[] = {G.chir_3212}; call(G.mid3_3216, undefined, t199712, uint32_t(1)); })}; call(G.set7_3193, undefined, t199711, uint32_t(2)); });
}
// bank5 101803
Value w13986(const Call& c) { (void)c;     Value q2_84489 = c[0]; Value land2_84490 = c[1]; 
return (less(get(q2_84489, NM(493), SITE(126142)), Value(60.0), 0) ? get(q2_84489, NM(493), SITE(126138)) : (less(({ const Value t199823 = land2_84490; ({ const Value t199824[] = {get(q2_84489, NM(103), SITE(126140)), Value(95.0)}; invoke(t199823, NM(81), SITE(126141), t199824, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_84489, NM(493), SITE(126139))));
}
// tapper 105071
Value w14201(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86322 = c[0]; Value q2_86323 = c[1]; Value T6_86324 = c[2]; 
Value f3_86325 = get(T6_86324, NM(204), SITE(129586)); const Value t205208 = K2_86322; needObject(t205208); Value L5_86326 = get(t205208, NM(207), SITE(129587)); const Value t205210 = listOf(({ const Value t205209[] = {K2_86322, get(q2_86323, NM(103), SITE(129588)), get(q2_86323, NM(493), SITE(129589))}; call(G.foot4_3237, undefined, t205209, uint32_t(3)); })); Value x_86327 = element(t205210, 0.0); Value y_86328 = element(t205210, 1.0); Value m3_86329 = element(t205210, 2.0); Value P15_86330 = ({ const Value t205211[] = {K2_86322, x_86327, y_86328, m3_86329, get(T6_86324, NM(190), SITE(129590))}; call(G.pen5_3186, undefined, t205211, uint32_t(5)); });
(void)({ const Value t205212 = K2_86322; ({ const Value t205213[] = {get(q2_86323, NM(103), SITE(129591)), get(q2_86323, NM(493), SITE(129592)), ({ Obj* t205214 = object(4); copyInto(t205214, ({ const Value t205215 = K2_86322; ({ const Value t205216[] = {get(q2_86323, NM(495), SITE(129593))}; invoke(t205215, NM(631), SITE(129594), t205216, uint32_t(1)); }); })); t205214->put(NM(361), TX(1076)); t205214->put(NM(370), Value(1.0)); t205214->put(NM(297), Value(1.0)); Value{t205214}; })}; invoke(t205212, NM(505), SITE(129595), t205213, uint32_t(3)); }); });
(void)({ const Value t205217 = P15_86330; ({ const Value t205218[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t205219[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86325, undefined, t205219, uint32_t(1)); })}; invoke(t205217, NM(562), SITE(129596), t205218, uint32_t(2)); }); });
(void)({ const Value t205220 = P15_86330; ({ const Value t205221[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t205222[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86325, undefined, t205222, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_86329))))}; invoke(t205220, NM(210), SITE(129597), t205221, uint32_t(3)); }); });
{ double e_86331 = 0.0;
for (; (e_86331 < 6.0); (e_86331 = (e_86331 + 1.0))) {
(void)({ const Value t205224 = P15_86330; ({ const Value t205225[] = {Value(((-1.7) + (e_86331 * 1.0))), Value(({ double t205228 = (9.9 + (1.5 * std::sin((((e_86331 + 0.5) / 6.0) * M_PI)))); (t205228 + (0.4 * num(({ const Value t205226 = T6_86324; ({ const Value t205227[] = {Value((20.0 + e_86331))}; invoke(t205226, NM(61), SITE(129598), t205227, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t205229 = T6_86324; ({ const Value t205230[] = {Value((30.0 + e_86331))}; invoke(t205229, NM(61), SITE(129599), t205230, uint32_t(1)); }); }))))), ({ const Value t205231[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_86325, undefined, t205231, uint32_t(1)); }), Value(false)}; invoke(t205224, NM(349), SITE(129600), t205225, uint32_t(5)); }); });
} }
(void)({ const Value t205232 = P15_86330; ({ const Value t205233[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t205234[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_86325, undefined, t205234, uint32_t(1)); }), Value(1.4)}; invoke(t205232, NM(210), SITE(129601), t205233, uint32_t(3)); }); });
(void)({ const Value t205235 = P15_86330; ({ const Value t205236[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t205237[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_86325, undefined, t205237, uint32_t(1)); })}; invoke(t205235, NM(476), SITE(129602), t205236, uint32_t(5)); }); });
(void)({ const Value t205238 = P15_86330; ({ const Value t205239[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t205240[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_86325, undefined, t205240, uint32_t(1)); })}; invoke(t205238, NM(562), SITE(129603), t205239, uint32_t(2)); }); });
if (less(({ const Value t205241 = T6_86324; ({ const Value t205242[] = {Value(1.0)}; invoke(t205241, NM(61), SITE(129604), t205242, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t205243 = K2_86322; ({ const Value t205244[] = {made(SHAPE(521), {TX(1614), Value((num(get(q2_86323, NM(103), SITE(129605))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t205246 = G.BIKES_3249; element(t205246, ({ double t205245 = Jmod(num(get(q2_86323, NM(495), SITE(129606))), 7.0); (t205245 + ((Jmod(num(get(q2_86323, NM(495), SITE(129607))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86323, NM(493), SITE(129608)), ({ const Value t205247[] = {K2_86322, q2_86323}; call(G.verge3_3290, undefined, t205247, uint32_t(2)); })}; invoke(t205243, NM(1601), SITE(129609), t205244, uint32_t(3)); }); });
}
if (less(get(L5_86326, NM(65), SITE(129610)), Value(0.01), 1)) {
{
(void)({ const Value t205248[] = {K2_86322, ({ const Value t205249 = P15_86330; ({ const Value t205250[] = {Value(0.55)}; invoke(t205249, NM(477), SITE(129611), t205250, uint32_t(1)); }); }), ({ const Value t205251 = P15_86330; ({ const Value t205252[] = {Value(1.3)}; invoke(t205251, NM(560), SITE(129612), t205252, uint32_t(1)); }); }), Value((1.9 * num(m3_86329))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L5_86326, NM(65), SITE(129613)))))}; call(G.glow3_3187, undefined, t205248, uint32_t(6)); });
(void)({ const Value t205253[] = {K2_86322, P15_86330, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_3246, undefined, t205253, uint32_t(6)); });
}
}
return undefined;
}
// ringlight 105833
Value w14249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86615 = c[0]; Value i_86616 = c[1]; Value T6_86617 = c[2]; 
Value P15_86618 = ({ const Value t205860[] = {K2_86615, T6_86617}; call(G.P02_3302, undefined, t205860, uint32_t(2)); }); Value red_86619 = ({ const Value t205861 = T6_86617; ({ const Value t205862[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t205861, NM(559), SITE(129958), t205862, uint32_t(1)); }); }); Value w_86620 = ({ const Value t205863 = T6_86617; ({ const Value t205864[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t205863, NM(559), SITE(129959), t205864, uint32_t(1)); }); }); const Value t205865 = K2_86615; needObject(t205865); Value L5_86621 = get(t205865, NM(207), SITE(129960)); Value c2_86622 = get(t205865, NM(186), SITE(129961));
{ double e_86625 = 0.0;
for (; (e_86625 < 5.0); (e_86625 = (e_86625 + 1.0))) {
{
double a2_86626 = (e_86625 * 4.0); double b_86627 = (a2_86626 + 4.0);
(void)({ const Value t205867 = P15_86618; ({ const Value t205868[] = {listed({listed({Value((-f14250(a2_86626))), Value(a2_86626)}), listed({Value((-f14250(b_86627))), Value(b_86627)}), listed({Value(f14250(b_86627)), Value(b_86627)}), listed({Value(f14250(a2_86626)), Value(a2_86626)})}), (truthy(double(i32(e_86625) & i32(1.0))) ? w_86620 : red_86619)}; invoke(t205867, NM(562), SITE(129962), t205868, uint32_t(2)); }); });
}
} }
(void)({ const Value t205869 = P15_86618; ({ const Value t205870[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t205871 = T6_86617; ({ const Value t205872[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t205871, NM(559), SITE(129963), t205872, uint32_t(1)); }); })}; invoke(t205869, NM(476), SITE(129964), t205870, uint32_t(5)); }); });
(void)({ const Value t205873 = P15_86618; ({ const Value t205874[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t205875 = K2_86615; ({ const Value t205876[] = {({ const Value t205877 = K2_86615; ({ const Value t205878[] = {({ const Value t205879 = L5_86621; ({ const Value t205880[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t205879, NM(193), SITE(129965), t205880, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86621, NM(65), SITE(129966))}; invoke(t205877, NM(556), SITE(129967), t205878, uint32_t(3)); }); })}; invoke(t205875, NM(555), SITE(129968), t205876, uint32_t(1)); }); })}; invoke(t205873, NM(476), SITE(129969), t205874, uint32_t(5)); }); });
(void)({ const Value t205881 = P15_86618; ({ const Value t205882[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_86619}; invoke(t205881, NM(562), SITE(129970), t205882, uint32_t(2)); }); });
(void)({ const Value t205883 = P15_86618; ({ const Value t205884[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_86620}; invoke(t205883, NM(476), SITE(129971), t205884, uint32_t(5)); }); });
(void)({ const Value t205885 = P15_86618; ({ const Value t205886[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_86619}; invoke(t205885, NM(562), SITE(129972), t205886, uint32_t(2)); }); });
(void)({ const Value t205887 = P15_86618; ({ const Value t205888[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t205889[] = {K2_86615, Value(0.3)}; call(G.pane7_3185, undefined, t205889, uint32_t(2)); })}; invoke(t205887, NM(476), SITE(129973), t205888, uint32_t(5)); }); });
(void)({ const Value t205890 = P15_86618; ({ const Value t205891[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t205892[] = {K2_86615, Value(0.6)}; call(G.pane7_3185, undefined, t205892, uint32_t(2)); })}; invoke(t205890, NM(476), SITE(129974), t205891, uint32_t(5)); }); });
if (less(get(L5_86621, NM(65), SITE(129975)), Value(0.05), 1)) {
{
Value a2_86628 = ({ double t205893 = (num(get(K2_86615, NM(502), SITE(129976))) * 0.8); add(Value(t205893), get(i_86616, NM(492), SITE(129977))); }); double k_86629 = std::cos(num(a2_86628)); Value x_86630 = ({ const Value t205894 = P15_86618; ({ const Value t205895[] = {Value(0.0)}; invoke(t205894, NM(477), SITE(129978), t205895, uint32_t(1)); }); }); Value y_86631 = ({ const Value t205896 = P15_86618; ({ const Value t205897[] = {Value(21.4)}; invoke(t205896, NM(560), SITE(129979), t205897, uint32_t(1)); }); });
(void)({ const Value t205898[] = {K2_86615, x_86630, y_86631, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_86628))), 6.0))) * num(get(T6_86617, NM(302), SITE(129980))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L5_86621, NM(65), SITE(129981))}; call(G.glow3_3187, undefined, t205898, uint32_t(6)); });
Value g_86632 = ({ const Value t205899 = c2_86622; ({ const Value t205900[] = {x_86630, y_86631, add(x_86630, Value((k_86629 * 240.0))), y_86631}; invoke(t205899, NM(301), SITE(129982), t205900, uint32_t(4)); }); });
(void)({ const Value t205901 = g_86632; ({ const Value t205902[] = {Value(0.0), ({ const Value t205903 = K2_86615; ({ const Value t205904[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L5_86621, NM(65), SITE(129983)))))}; invoke(t205903, NM(555), SITE(129984), t205904, uint32_t(2)); }); })}; invoke(t205901, NM(45), SITE(129985), t205902, uint32_t(2)); }); });
(void)({ const Value t205905 = g_86632; ({ const Value t205906[] = {Value(1.0), ({ const Value t205907 = K2_86615; ({ const Value t205908[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t205907, NM(555), SITE(129986), t205908, uint32_t(2)); }); })}; invoke(t205905, NM(45), SITE(129987), t205906, uint32_t(2)); }); });
(void)({ const Value t205909 = g_86632; set(c2_86622, NM(27), t205909, SITE(129988)); t205909; });
(void)({ const Value t205910 = c2_86622; invoke(t205910, NM(119), SITE(129989), nullptr, uint32_t(0)); });
(void)({ const Value t205911 = c2_86622; ({ const Value t205912[] = {x_86630, Value((num(y_86631) - 1.0))}; invoke(t205911, NM(326), SITE(129990), t205912, uint32_t(2)); }); });
(void)({ const Value t205913 = c2_86622; ({ const Value t205914[] = {add(x_86630, Value((k_86629 * 240.0))), Value((num(y_86631) - 11.0))}; invoke(t205913, NM(276), SITE(129991), t205914, uint32_t(2)); }); });
(void)({ const Value t205915 = c2_86622; ({ const Value t205916[] = {add(x_86630, Value((k_86629 * 240.0))), add(y_86631, Value(9.0))}; invoke(t205915, NM(276), SITE(129992), t205916, uint32_t(2)); }); });
(void)({ const Value t205917 = c2_86622; ({ const Value t205918[] = {x_86630, add(y_86631, Value(1.0))}; invoke(t205917, NM(276), SITE(129993), t205918, uint32_t(2)); }); });
(void)({ const Value t205919 = c2_86622; invoke(t205919, NM(204), SITE(129994), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// whales 105862
Value w14251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86633 = c[0]; Value i_86634 = c[1]; Value T6_86635 = c[2]; 
const Value t205920 = K2_86633; needObject(t205920); Value c2_86636 = get(t205920, NM(186), SITE(129995)); Value L5_86637 = get(t205920, NM(207), SITE(129996)); const Value t205921 = T6_86635; needObject(t205921); Value r4_86638 = get(t205921, NM(61), SITE(129997));
{ double j_86639 = 0.0;
for (; (j_86639 < 2.0); (j_86639 = (j_86639 + 1.0))) {
{
double u_86640 = Jmod(num(({ Value t205925 = ({ double t205924 = (num(get(K2_86633, NM(502), SITE(129998))) / 17.0); add(Value(t205924), ({ const Value t205923[] = {Value(j_86639)}; call(r4_86638, undefined, t205923, uint32_t(1)); })); }); add(t205925, Value((j_86639 * 0.4))); })), 1.0); Value x_86641 = ({ const Value t205926 = K2_86633; ({ const Value t205927[] = {Value((num(({ Value t205928 = get(i_86634, NM(103), SITE(129999)); add(t205928, Value((j_86639 * 60.0))); })) - 30.0)), get(i_86634, NM(493), SITE(130000))}; invoke(t205926, NM(592), SITE(130001), t205927, uint32_t(2)); }); }); Value y_86642 = ({ const Value t205929 = K2_86633; ({ const Value t205930[] = {Value(0.0), get(i_86634, NM(493), SITE(130002))}; invoke(t205929, NM(593), SITE(130003), t205930, uint32_t(2)); }); }); Value m3_86643 = get(T6_86635, NM(302), SITE(130004)); double a2_86644 = std::sin((Jmin(1.0, (u_86640 * 1.6)) * M_PI));
if ((a2_86644 <= 0.02)) {
continue;
}
Value P15_86645 = ({ const Value t205931[] = {K2_86633, x_86641, y_86642, m3_86643, get(T6_86635, NM(49), SITE(130005)), Value((truthy(j_86639) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t205931, uint32_t(6)); }); Value q2_86646 = ({ const Value t205932 = T6_86635; ({ const Value t205933[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t205932, NM(559), SITE(130006), t205933, uint32_t(1)); }); });
(void)({ const Value t205934 = c2_86636; invoke(t205934, NM(35), SITE(130007), nullptr, uint32_t(0)); });
(void)({ const Value t205935 = c2_86636; invoke(t205935, NM(119), SITE(130008), nullptr, uint32_t(0)); });
(void)({ const Value t205936 = c2_86636; ({ const Value t205937[] = {Value((num(x_86641) - (14.0 * num(m3_86643)))), Value((num(y_86642) - (20.0 * num(m3_86643)))), Value((28.0 * num(m3_86643))), Value((20.0 * num(m3_86643)))}; invoke(t205936, NM(120), SITE(130009), t205937, uint32_t(4)); }); });
(void)({ const Value t205938 = c2_86636; invoke(t205938, NM(121), SITE(130010), nullptr, uint32_t(0)); });
if ((u_86640 < 0.36)) {
(void)({ const Value t205939 = P15_86645; ({ const Value t205940[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_86644)), Value(0.0), Value((2.4 * a2_86644))}), listed({Value(5.0), Value((2.2 * a2_86644)), Value(7.0), Value((-0.4))})}), q2_86646}; invoke(t205939, NM(747), SITE(130011), t205940, uint32_t(2)); }); });
} else {
{
(void)({ const Value t205941 = P15_86645; ({ const Value t205942[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_86644)), Value((-0.3)), Value((3.2 * a2_86644))}), listed({Value((-2.0)), Value((4.0 * a2_86644)), Value((-3.2)), Value((4.6 * a2_86644))}), listed({Value((-1.4)), Value((5.0 * a2_86644)), Value(0.0), Value((3.9 * a2_86644))}), listed({Value(1.4), Value((5.0 * a2_86644)), Value(3.2), Value((4.6 * a2_86644))}), listed({Value(2.0), Value((4.0 * a2_86644)), Value(0.3), Value((3.2 * a2_86644))}), listed({Value(0.5), Value((2.0 * a2_86644)), Value(0.7), Value((-0.4))})}), q2_86646}; invoke(t205941, NM(747), SITE(130012), t205942, uint32_t(2)); }); });
}
}
(void)({ const Value t205943 = c2_86636; invoke(t205943, NM(40), SITE(130013), nullptr, uint32_t(0)); });
if ((u_86640 < 0.3)) {
{ double e_86647 = 0.0;
for (; (e_86647 < 5.0); (e_86647 = (e_86647 + 1.0))) {
(void)({ Value t205947 = add(x_86641, Value((((e_86647 - 2.0) * 0.5) * num(m3_86643)))); double t205948 = (num(y_86642) - ((2.4 + (((5.4 * u_86640) / 0.3) * (0.6 + (0.1 * e_86647)))) * num(m3_86643))); double t205949 = ((0.7 + (3.0 * u_86640)) * num(m3_86643)); Value t205950 = ({ const Value t205945 = K2_86633; ({ const Value t205946[] = {get(L5_86637, NM(579), SITE(130014)), G.WHITE16_3297, Value(0.6)}; invoke(t205945, NM(556), SITE(130015), t205946, uint32_t(3)); }); }); f425(c2_86636, t205947, Value(t205948), t205949, t205950, Value((0.6 * (1.0 - (u_86640 / 0.3)))), Value(e_86647)); });
} }
}
(void)({ const Value t205951 = P15_86645; ({ const Value t205952[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t205953 = K2_86633; ({ const Value t205954[] = {G.WHITE16_3297, Value(((0.5 * num(get(L5_86637, NM(576), SITE(130016)))) + 0.1))}; invoke(t205953, NM(555), SITE(130017), t205954, uint32_t(2)); }); }), Value(1.0)}; invoke(t205951, NM(210), SITE(130018), t205952, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 112611
Value w14777(const Call& c) { (void)c;     Value __89425 = c[0]; Value e_89426 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_89426), 4.0) * 5.5))), Value(((num(e_89426) * 3.4) + 2.0))});
}
// function 112684
Value w14785(const Call& c) { (void)c;     Value __89472 = c[0]; Value e_89473 = c[1]; 
return listed({Value(((-11.0) + (num(e_89473) * 1.8))), Value(3.3)});
}
// cathedral 112798
Value w14793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89536 = c[0]; Value i_89537 = c[1]; Value T6_89538 = c[2]; 
Value P15_89539 = ({ const Value t213951[] = {K2_89536, i_89537, T6_89538}; call(G.PT3_3497, undefined, t213951, uint32_t(3)); }); Value mat5_89540 = ({ const Value t213952[] = {K2_89536}; call(G.near6_3183, undefined, t213952, uint32_t(1)); }); Value wall6_89541 = ({ const Value t213953[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_89540, undefined, t213953, uint32_t(1)); }); Value dk_89542 = ({ const Value t213954[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_89540, undefined, t213954, uint32_t(1)); }); Value tile2_89543 = ({ const Value t213955[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89540, undefined, t213955, uint32_t(1)); });
(void)({ const Value t213956 = P15_89539; ({ const Value t213957[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall6_89541}; invoke(t213956, NM(476), SITE(134742), t213957, uint32_t(5)); }); });
(void)({ const Value t213958 = P15_89539; ({ const Value t213959[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall6_89541}; invoke(t213958, NM(562), SITE(134743), t213959, uint32_t(2)); }); });
for (Walk t213960(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t213960.next();) { const Value t213961 = listOf(t213960.now()); Value x_89544 = element(t213961, 0.0); Value y_89545 = element(t213961, 1.0); Value r4_89546 = element(t213961, 2.0);
{
(void)({ const Value t213962 = P15_89539; ({ const Value t213963[] = {listed({listed({Value((num(x_89544) - num(r4_89546))), y_89545}), listed({Value((num(x_89544) - num(r4_89546))), add(y_89545, Value(1.2))}), listed({x_89544, add(y_89545, Value(2.3)), add(x_89544, r4_89546), add(y_89545, Value(1.2))}), listed({add(x_89544, r4_89546), y_89545})}), dk_89542}; invoke(t213962, NM(747), SITE(134744), t213963, uint32_t(2)); }); });
(void)({ const Value t213964 = P15_89539; ({ const Value t213965[] = {listed({listed({Value((num(x_89544) - 0.45)), add(y_89545, Value(0.3))}), listed({Value((num(x_89544) - 0.3)), add(y_89545, Value(1.2)), x_89544, add(y_89545, Value(1.3))}), listed({add(x_89544, Value(0.3)), add(y_89545, Value(1.2)), add(x_89544, Value(0.45)), add(y_89545, Value(0.3))})}), ({ const Value t213966[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_89540, undefined, t213966, uint32_t(1)); })}; invoke(t213964, NM(747), SITE(134745), t213965, uint32_t(2)); }); });
}
}
(void)({ const Value t213967 = P15_89539; ({ const Value t213968[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t213969[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_89540, undefined, t213969, uint32_t(1)); }), Value(1.6)}; invoke(t213967, NM(210), SITE(134746), t213968, uint32_t(3)); }); });
(void)({ const Value t213970 = P15_89539; ({ const Value t213971[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t213972[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_89540, undefined, t213972, uint32_t(1)); })}; invoke(t213970, NM(476), SITE(134747), t213971, uint32_t(5)); }); });
(void)({ const Value t213973 = P15_89539; ({ const Value t213974[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t213975[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_89540, undefined, t213975, uint32_t(1)); })}; invoke(t213973, NM(747), SITE(134748), t213974, uint32_t(2)); }); });
(void)({ const Value t213976 = P15_89539; ({ const Value t213977[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t213978[] = {K2_89536, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3185, undefined, t213978, uint32_t(3)); })}; invoke(t213976, NM(349), SITE(134749), t213977, uint32_t(4)); }); });
(void)({ const Value t213979 = P15_89539; ({ const Value t213980[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall6_89541}; invoke(t213979, NM(476), SITE(134750), t213980, uint32_t(5)); }); });
(void)({ const Value t213981 = P15_89539; ({ const Value t213982[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile2_89543}; invoke(t213981, NM(562), SITE(134751), t213982, uint32_t(2)); }); });
for (Walk t213983(listed({Value(11.4), Value(15.0), Value(18.6)})); t213983.next();) { Value x_89547 = t213983.now();
(void)({ const Value t213984 = P15_89539; ({ const Value t213985[] = {listed({listed({Value((num(x_89547) - 0.8)), Value(2.0)}), listed({Value((num(x_89547) - 0.8)), Value(4.6)}), listed({x_89547, Value(6.0), add(x_89547, Value(0.8)), Value(4.6)}), listed({add(x_89547, Value(0.8)), Value(2.0)})}), ({ const Value t213986[] = {K2_89536, Value((num(x_89547) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3185, undefined, t213986, uint32_t(3)); })}; invoke(t213984, NM(747), SITE(134752), t213985, uint32_t(2)); }); });
}
(void)({ const Value t213987[] = {K2_89536, P15_89539, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t213987, uint32_t(6)); });
if (less(get(get(K2_89536, NM(207), SITE(134753)), NM(65), SITE(134754)), Value(0.01), 1)) {
(void)({ const Value t213988[] = {K2_89536, ({ const Value t213989 = P15_89539; ({ const Value t213990[] = {Value(0.0)}; invoke(t213989, NM(477), SITE(134755), t213990, uint32_t(1)); }); }), ({ const Value t213991 = P15_89539; ({ const Value t213992[] = {Value(8.0)}; invoke(t213991, NM(560), SITE(134756), t213992, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89539, NM(302), SITE(134757))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K2_89536, NM(207), SITE(134758)), NM(65), SITE(134759)))))}; call(G.glow3_3187, undefined, t213988, uint32_t(6)); });
}
(void)({ Value t213994 = get(i_89537, NM(492), SITE(134760)); f3303(K2_89536, P15_89539, Value((-13.0)), Value(9.0), t213994, ({ const Value t213993[] = {G.LEAF2_3492}; call(mat5_89540, undefined, t213993, uint32_t(1)); }), TX(2247)); });
return undefined;
}
// oysterdock 112890
Value w14801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89592 = c[0]; Value i_89593 = c[1]; Value T6_89594 = c[2]; 
Value F6_89595 = ({ const Value t214140[] = {K2_89592, i_89593, T6_89594}; call(G.float_3435, undefined, t214140, uint32_t(3)); }); Value P15_89596 = ({ const Value t214141[] = {K2_89592, ({ const Value t214142 = F6_89595; ({ const Value t214143[] = {Value(0.0)}; invoke(t214142, NM(477), SITE(134826), t214143, uint32_t(1)); }); }), ({ const Value t214144 = F6_89595; ({ const Value t214145[] = {Value(1.2)}; invoke(t214144, NM(560), SITE(134827), t214145, uint32_t(1)); }); }), get(F6_89595, NM(302), SITE(134828)), get(T6_89594, NM(49), SITE(134829))}; call(G.pen5_3186, undefined, t214141, uint32_t(5)); }); const Value t214146 = T6_89594; needObject(t214146); Value mat5_89597 = get(t214146, NM(559), SITE(134830)); Value r4_89598 = get(t214146, NM(61), SITE(134831)); Value wood5_89599 = ({ const Value t214147[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_89597, undefined, t214147, uint32_t(1)); }); Value Q6_89600 = ({ const Value t214148[] = {K2_89592, i_89593, T6_89594, add(get(i_89593, NM(493), SITE(134832)), Value(6.0))}; call(G.float_3435, undefined, t214148, uint32_t(4)); });
(void)({ const Value t214149 = P15_89596; ({ const Value t214150[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood5_89599}; invoke(t214149, NM(476), SITE(134833), t214150, uint32_t(5)); }); });
(void)({ const Value t214151 = P15_89596; ({ const Value t214152[] = {({ const Value t214153[] = {P15_89596, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__3536, undefined, t214153, uint32_t(6)); }), wood5_89599, Value(Jmax(1.3, (0.24 * num(get(P15_89596, NM(302), SITE(134834))))))}; invoke(t214151, NM(210), SITE(134835), t214152, uint32_t(3)); }); });
(void)({ const Value t214154[] = {K2_89592, P15_89596, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t214155[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_89597, undefined, t214155, uint32_t(1)); }), ({ const Value t214156[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_89597, undefined, t214156, uint32_t(1)); }), Value(double(i32(num(get(i_89593, NM(492), SITE(134836)))) & i32(1023.0))), made(SHAPE(2131), {Value(3.0), Value(2.0)})}; call(G.cabin_3535, undefined, t214154, uint32_t(10)); });
(void)({ const Value t214157 = P15_89596; ({ const Value t214158[] = {({ Value t214159 = listed({TX(13465), TX(13466), TX(13467)}); element(t214159, Jmod(num(get(i_89593, NM(492), SITE(134837))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t214160[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_89597, undefined, t214160, uint32_t(1)); })}; invoke(t214157, NM(39), SITE(134838), t214158, uint32_t(5)); }); });
(void)({ const Value t214161 = P15_89596; ({ const Value t214162[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t214163[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_89597, undefined, t214163, uint32_t(1)); })}; invoke(t214161, NM(562), SITE(134839), t214162, uint32_t(2)); }); });
{ double e_89601 = 0.0;
for (; (e_89601 < 14.0); (e_89601 = (e_89601 + 1.0))) {
(void)({ const Value t214165 = P15_89596; ({ const Value t214166[] = {Value(((-2.6) + (7.0 * num(({ const Value t214167[] = {Value(e_89601)}; call(r4_89598, undefined, t214167, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t214168[] = {Value((e_89601 + 20.0))}; call(r4_89598, undefined, t214168, uint32_t(1)); }))))), Value(0.2), ({ const Value t214169[] = {(truthy(double(i32(e_89601) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_89597, undefined, t214169, uint32_t(1)); }), Value(false)}; invoke(t214165, NM(349), SITE(134840), t214166, uint32_t(5)); }); });
} }
{ double e_89602 = 0.0;
for (; (e_89602 < 3.0); (e_89602 = (e_89602 + 1.0))) {
{
double x_89603 = (10.0 + (e_89602 * 9.0)); double b_89604 = (0.06 * std::sin(num(({ Value t214171 = get(K2_89592, NM(502), SITE(134841)); add(t214171, Value((e_89602 * 2.0))); })))); Value B14_89605 = ({ const Value t214172[] = {K2_89592, ({ const Value t214173 = Q6_89600; ({ const Value t214174[] = {Value(0.0)}; invoke(t214173, NM(477), SITE(134842), t214174, uint32_t(1)); }); }), ({ const Value t214175 = Q6_89600; ({ const Value t214176[] = {Value(b_89604)}; invoke(t214175, NM(560), SITE(134843), t214176, uint32_t(1)); }); }), get(Q6_89600, NM(302), SITE(134844)), get(Q6_89600, NM(190), SITE(134845))}; call(G.pen5_3186, undefined, t214172, uint32_t(5)); });
(void)({ const Value t214177[] = {K2_89592, B14_89605, Value(x_89603), Value(6.6), ({ const Value t214178[] = {(truthy(double(i32(e_89602) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_89597, undefined, t214178, uint32_t(1)); }), made(SHAPE(575), {Value(0.6)})}; call(G.boat2_3420, undefined, t214177, uint32_t(6)); });
(void)({ const Value t214179 = B14_89605; ({ const Value t214180[] = {Value((x_89603 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t214181[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_89597, undefined, t214181, uint32_t(1)); })}; invoke(t214179, NM(476), SITE(134846), t214180, uint32_t(5)); }); });
if (truthy(({ const bool t214183 = !(e_89602 == 1.0); !t214183 ? Value(t214183) : ({ const Value t214182[] = {K2_89592}; call(G.day13_3501, undefined, t214182, uint32_t(1)); }); }))) {
{
(void)({ const Value t214184[] = {K2_89592, B14_89605, Value((x_89603 - 1.6)), Value(0.7), ({ const Value t214185[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_89597, undefined, t214185, uint32_t(1)); }), ({ const Value t214186[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89597, undefined, t214186, uint32_t(1)); }), Value(0.0)}; call(G.body_3506, undefined, t214184, uint32_t(7)); });
double s2_89606 = (0.4 * std::sin(({ double t214187 = (num(get(K2_89592, NM(502), SITE(134847))) * 1.4); (t214187 + e_89602); })));
(void)({ const Value t214188 = B14_89605; ({ const Value t214189[] = {listed({listed({listed({Value((x_89603 - 1.5)), Value(1.6)}), listed({Value((x_89603 - 4.6)), Value(((-0.3) + (s2_89606 * 0.2)))})}), listed({listed({Value((x_89603 - 1.7)), Value((3.6 + s2_89606))}), listed({Value((x_89603 - 3.9)), Value((-0.3))})})}), ({ const Value t214190[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89597, undefined, t214190, uint32_t(1)); }), Value(1.2)}; invoke(t214188, NM(210), SITE(134848), t214189, uint32_t(3)); }); });
}
} else {
(void)({ const Value t214191 = B14_89605; ({ const Value t214192[] = {listed({listed({listed({Value((x_89603 - 3.0)), Value(1.0)}), listed({Value((x_89603 + 1.0)), Value(3.4)})})}), ({ const Value t214193[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89597, undefined, t214193, uint32_t(1)); }), Value(1.2)}; invoke(t214191, NM(210), SITE(134849), t214192, uint32_t(3)); }); });
}
}
} }
for (Walk t214194(listed({Value(7.0), Value(13.0)})); t214194.next();) { Value a2_89607 = t214194.now();
(void)({ const Value t214195 = K2_89592; ({ const Value t214196[] = {TX(1247), add(get(i_89593, NM(103), SITE(134850)), a2_89607), get(i_89593, NM(493), SITE(134851)), made(SHAPE(2118), {({ const Value t214197 = P15_89596; ({ const Value t214198[] = {Value(1.05)}; invoke(t214197, NM(560), SITE(134852), t214198, uint32_t(1)); }); }), Value(1.0), TX(13416)})}; invoke(t214195, NM(1156), SITE(134853), t214196, uint32_t(4)); }); });
}
(void)({ const Value t214199[] = {K2_89592, P15_89596, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t214199, uint32_t(6)); });
return undefined;
}
// birdwatchers 113668
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90170 = c[0]; Value q2_90171 = c[1]; Value T6_90172 = c[2]; 
{ double e_90175 = 0.0;
for (; (e_90175 < 4.0); (e_90175 = (e_90175 + 1.0))) {
(void)({ const Value t215998 = K2_90170; ({ const Value t215999[] = {({ Value t216000 = get(q2_90171, NM(103), SITE(135819)); add(t216000, Value((e_90175 * 1.3))); }), ({ Value t216001 = get(q2_90171, NM(493), SITE(135820)); add(t216001, Value((double(i32(e_90175) & i32(1.0)) * 0.5))); }), ({ Obj* t216002 = object(6); copyInto(t216002, ({ const Value t216003 = K2_90170; ({ const Value t216004[] = {({ Value t216005 = get(q2_90171, NM(495), SITE(135821)); add(t216005, Value(e_90175)); })}; invoke(t216003, NM(631), SITE(135822), t216004, uint32_t(1)); }); })); t216002->put(NM(370), Value(1.0)); t216002->put(NM(297), Value(1.0)); t216002->put(NM(469), ({ Value t216006 = listed({TX(12599), TX(11722), TX(12601)}); element(t216006, Jmod(e_90175, 3.0)); })); t216002->put(NM(84), ((e_90175 < 3.0) ? TX(1075) : ({ 0.0; undefined; }))); t216002->put(NM(258), TX(1050)); Value{t216002}; })}; invoke(t215998, NM(505), SITE(135823), t215999, uint32_t(3)); }); });
} }
Value P15_90173 = ({ const Value t216007[] = {K2_90170, T6_90172}; call(G.S02_3538, undefined, t216007, uint32_t(2)); }); Value f3_90174 = get(T6_90172, NM(204), SITE(135824));
(void)({ const Value t216008 = P15_90173; ({ const Value t216009[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t216010[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_90174, undefined, t216010, uint32_t(1)); }), Value(1.3)}; invoke(t216008, NM(210), SITE(135825), t216009, uint32_t(3)); }); });
(void)({ const Value t216011 = P15_90173; ({ const Value t216012[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t216013[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_90174, undefined, t216013, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_90173, NM(302), SITE(135826))))))}; invoke(t216011, NM(210), SITE(135827), t216012, uint32_t(3)); }); });
return undefined;
}
// function 114901
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value e_90568 = c[0]; 
return ({ const Value t216955 = ({ const Value t216954 = ({ const Value t216953[] = {e_90568}; call(G.night6_3572, undefined, t216953, uint32_t(1)); }); !truthy(t216954) ? t216954 : Value(less(get(e_90568, NM(614), SITE(136385)), Value(80.0), 1)); }); !truthy(t216955) ? t216955 : Value(less(get(e_90568, NM(614), SITE(136386)), Value(170.0), 0)); });
}
// column 115938
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90944 = c[0]; Value w_90945 = c[1]; Value h4_90946 = c[2]; Value sd_90947 = c[3]; 
Value l_90949 = Value(array()); double n3_90950 = 26.0;
{ double i_90953 = 0.0;
for (; (i_90953 <= n3_90950); (i_90953 = (i_90953 + 1.0))) {
(void)({ const Value t217564 = l_90949; ({ const Value t217565[] = {listed({Value((-f15090((i_90953 / n3_90950), w_90945))), Value(((num(h4_90946) * i_90953) / n3_90950))})}; invoke(t217564, NM(2), SITE(136794), t217565, uint32_t(1)); }); });
} }
{ double i_90954 = n3_90950;
for (; (i_90954 >= 0.0); (i_90954 = (i_90954 - 1.0))) {
(void)({ const Value t217567 = l_90949; ({ const Value t217568[] = {listed({Value(f15090((i_90954 / n3_90950), w_90945)), Value(((num(h4_90946) * i_90954) / n3_90950))})}; invoke(t217567, NM(2), SITE(136795), t217568, uint32_t(1)); }); });
} }
(void)({ const Value t217569 = B14_90944; ({ const Value t217570[] = {l_90949, ({ Value t217571 = G.STONE3_3643; element(t217571, Jmod(num(sd_90947), 5.0)); })}; invoke(t217569, NM(562), SITE(136796), t217570, uint32_t(2)); }); });
Value c2_90951 = get(B14_90944, NM(186), SITE(136797));
(void)({ const Value t217572 = c2_90951; invoke(t217572, NM(35), SITE(136798), nullptr, uint32_t(0)); });
(void)({ const Value t217573 = B14_90944; ({ const Value t217574[] = {l_90949}; invoke(t217573, NM(314), SITE(136799), t217574, uint32_t(1)); }); });
(void)({ const Value t217575 = c2_90951; invoke(t217575, NM(277), SITE(136800), nullptr, uint32_t(0)); });
(void)({ const Value t217576 = c2_90951; invoke(t217576, NM(121), SITE(136801), nullptr, uint32_t(0)); });
(void)({ const Value t217577 = B14_90944; ({ const Value t217578[] = {Value((-num(w_90945))), w_90945, Value(6.0), Value((num(h4_90946) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_90947, Value(0.62)}; invoke(t217577, NM(1735), SITE(136802), t217578, uint32_t(10)); }); });
{ double y_90955 = 30.0;
for (; less(Value(y_90955), h4_90946, 0); (void)(y_90955 = (y_90955 + 34.0))) {
{
(void)({ const Value t217580 = B14_90944; ({ const Value t217581[] = {Value((-num(w_90945))), Value(y_90955), Value((2.0 * num(w_90945))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t217580, NM(476), SITE(136803), t217581, uint32_t(6)); }); });
(void)({ const Value t217582 = B14_90944; ({ const Value t217583[] = {Value((-num(w_90945))), Value((y_90955 + 0.3)), Value((2.0 * num(w_90945))), Value(3.0), add(sd_90947, Value(y_90955))}; invoke(t217582, NM(97), SITE(136804), t217583, uint32_t(5)); }); });
if (truthy(get(B14_90944, NM(126), SITE(136805)))) {
(void)({ const Value t217584 = B14_90944; ({ const Value t217585[] = {Value(0.0), Value((y_90955 + 3.0)), Value((num(w_90945) * 0.8)), G.WARM21_3636, Value(0.3)}; invoke(t217584, NM(524), SITE(136806), t217585, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217586 = B14_90944; ({ const Value t217587[] = {Value(((-num(w_90945)) * 0.7)), Value(0.0), Value((num(w_90945) * 1.4)), h4_90946, Value(0.5)}; invoke(t217586, NM(15), SITE(136807), t217587, uint32_t(5)); }); });
(void)({ const Value t217588 = c2_90951; invoke(t217588, NM(40), SITE(136808), nullptr, uint32_t(0)); });
(void)({ const Value t217589 = B14_90944; ({ const Value t217590[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_90946, ({ const Value t217591 = B14_90944; ({ const Value t217592[] = {G.COOL2_3637, Value(0.5), Value(0.16)}; invoke(t217591, NM(220), SITE(136809), t217592, uint32_t(3)); }); }), Value(0.0)}; invoke(t217589, NM(476), SITE(136810), t217590, uint32_t(6)); }); });
return undefined;
}
// dim4 116122
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91086 = c[0]; Value q2_91087 = c[1]; Value t217828 = c[2]; if (t217828.undef()) t217828 = Value(0.6); Value k_91088 = t217828; 
return (truthy(get(B14_91086, NM(126), SITE(136900))) ? ({ const Value t217829[] = {({ const Value t217830 = q2_91087; ({ const Value t217831[] = {Value(function(w15111, "", 1, {k_91088}, 2))}; invoke(t217830, NM(16), SITE(136899), t217831, uint32_t(1)); }); })}; call(G.css4_3661, undefined, t217829, uint32_t(1)); }) : q2_91087);
}
// hives 116375
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91253 = c[0]; 
for (Walk t218203(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t218203.next();) { const Value t218204 = listOf(t218203.now()); Value x_91254 = element(t218204, 0.0); Value q2_91255 = element(t218204, 1.0);
{
for (Walk t218205(listed({Value((-0.3)), Value(0.3)})); t218205.next();) { Value e_91256 = t218205.now();
(void)({ const Value t218206 = B14_91253; ({ const Value t218207[] = {Value((num(add(x_91254, e_91256)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3676}; invoke(t218206, NM(476), SITE(137046), t218207, uint32_t(5)); }); });
}
{ double i_91257 = 0.0;
for (; (i_91257 < 3.0); (i_91257 = (i_91257 + 1.0))) {
(void)({ const Value t218209 = B14_91253; ({ const Value t218210[] = {Value((num(x_91254) - 0.42)), Value((0.3 + (i_91257 * 0.32))), Value(0.84), Value(0.3), q2_91255}; invoke(t218209, NM(476), SITE(137047), t218210, uint32_t(5)); }); });
} }
(void)({ const Value t218211 = B14_91253; ({ const Value t218212[] = {Value((num(x_91254) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t218211, NM(476), SITE(137048), t218212, uint32_t(5)); }); });
(void)({ const Value t218213 = B14_91253; ({ const Value t218214[] = {Value((num(x_91254) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t218213, NM(476), SITE(137049), t218214, uint32_t(6)); }); });
}
}
return undefined;
}
// remember 116972
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value w_91535 = c[0]; Value k_91536 = c[1]; Value make6_91537 = c[2]; 
Value m3_91538 = ({ const Value t218902 = G.places_3698; ({ const Value t218903[] = {w_91535}; invoke(t218902, NM(75), SITE(137485), t218903, uint32_t(1)); }); });
if (!truthy(m3_91538)) {
(void)({ const Value t218904 = G.places_3698; ({ const Value t218905[] = {w_91535, (m3_91538 = construct(global(NM(679), SITE(137486)), nullptr, uint32_t(0)))}; invoke(t218904, NM(76), SITE(137487), t218905, uint32_t(2)); }); });
}
Value q2_91539 = ({ const Value t218906 = m3_91538; ({ const Value t218907[] = {k_91536}; invoke(t218906, NM(75), SITE(137488), t218907, uint32_t(1)); }); });
if (!truthy(q2_91539)) {
{
if (less(get(m3_91538, NM(111), SITE(137489)), Value(24.0), 1)) {
(void)({ const Value t218908 = m3_91538; ({ const Value t218909[] = {get(({ const Value t218911 = ({ const Value t218910 = m3_91538; invoke(t218910, NM(112), SITE(137490), nullptr, uint32_t(0)); }); invoke(t218911, NM(113), SITE(137491), nullptr, uint32_t(0)); }), NM(114), SITE(137492))}; invoke(t218908, NM(115), SITE(137493), t218909, uint32_t(1)); }); });
}
(void)({ const Value t218912 = m3_91538; ({ const Value t218913[] = {k_91536, (q2_91539 = call(make6_91537, undefined, nullptr, uint32_t(0)))}; invoke(t218912, NM(76), SITE(137494), t218913, uint32_t(2)); }); });
}
}
return q2_91539;
}
// half6 116987
double f15220(Value z_91554, Value d_91552) { 
return std::sqrt(Jmax(0.0, ({ double t218923 = ({ Value t218922 = get(d_91552, NM(329), SITE(137511)); (num(t218922) * num(get(d_91552, NM(329), SITE(137512)))); }); (t218923 - Jpow((num(z_91554) - num(get(d_91552, NM(1750), SITE(137513)))), 2.0)); })));
}
// PLAY2 117412
Value w15237(const Call& c) { (void)c;     Value B14_91597 = c[0]; 
(void)({ const Value t219008 = B14_91597; ({ const Value t219009[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t219008, NM(49), SITE(137571), t219009, uint32_t(3)); }); });
(void)({ const Value t219010 = B14_91597; ({ const Value t219011[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t219010, NM(49), SITE(137572), t219011, uint32_t(4)); }); });
(void)({ const Value t219012 = B14_91597; ({ const Value t219013[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t219012, NM(49), SITE(137573), t219013, uint32_t(4)); }); });
(void)({ const Value t219014 = B14_91597; ({ const Value t219015[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t219014, NM(476), SITE(137574), t219015, uint32_t(5)); }); });
(void)({ const Value t219016 = B14_91597; ({ const Value t219017[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t219016, NM(49), SITE(137575), t219017, uint32_t(3)); }); });
return undefined;
}
// tone 119104
Value w15286(const Call& c) { Globals& G = *now_; (void)c;     Value p_91720 = c[0]; 
return (less(p_91720, Value(0.5), 0) ? listed({({ const Value t219202[] = {element(G.RED16_3765, 0.0), element(G.AMBER_3640, 0.0), Value((num(p_91720) * 2.0))}; call(G.mix3_265, undefined, t219202, uint32_t(3)); }), ({ const Value t219203[] = {element(G.RED16_3765, 1.0), element(G.AMBER_3640, 1.0), Value((num(p_91720) * 2.0))}; call(G.mix3_265, undefined, t219203, uint32_t(3)); }), ({ const Value t219204[] = {element(G.RED16_3765, 2.0), element(G.AMBER_3640, 2.0), Value((num(p_91720) * 2.0))}; call(G.mix3_265, undefined, t219204, uint32_t(3)); })}) : listed({({ const Value t219205[] = {element(G.AMBER_3640, 0.0), Value(255.0), Value(((num(p_91720) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219205, uint32_t(3)); }), ({ const Value t219206[] = {element(G.AMBER_3640, 1.0), Value(240.0), Value(((num(p_91720) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219206, uint32_t(3)); }), ({ const Value t219207[] = {element(G.AMBER_3640, 2.0), Value(214.0), Value(((num(p_91720) * 2.0) - 1.0))}; call(G.mix3_265, undefined, t219207, uint32_t(3)); })}));
}
// pumps 119203
Value w15299(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91781 = c[0]; Value w_91782 = c[1]; Value h4_91783 = c[2]; Value sd_91784 = c[3]; 
(void)({ const Value t219346[] = {B14_91781, G.HULL2_3776, G.DADO_3777}; call(G.base5_3775, undefined, t219346, uint32_t(3)); });
(void)({ const Value t219347 = B14_91781; ({ const Value t219348[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t219349 = B14_91781; ({ const Value t219350[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t219349, NM(220), SITE(137791), t219350, uint32_t(3)); }); }), Value(0.7)}; invoke(t219347, NM(476), SITE(137792), t219348, uint32_t(6)); }); });
for (Walk t219351(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t219351.next();) { Value x_91785 = t219351.now();
{
(void)({ const Value t219352 = B14_91781; ({ const Value t219353[] = {listed({listed({Value((num(x_91785) - 1.2)), Value(1.5)}), listed({Value((num(x_91785) - 1.2)), Value(2.6)}), listed({Value((num(x_91785) - 1.2)), Value(3.4), x_91785, Value(3.4)}), listed({add(x_91785, Value(1.2)), Value(3.4), add(x_91785, Value(1.2)), Value(2.6)}), listed({add(x_91785, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t219352, NM(562), SITE(137793), t219353, uint32_t(3)); }); });
(void)({ const Value t219354 = B14_91781; ({ const Value t219355[] = {x_91785, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t219354, NM(349), SITE(137794), t219355, uint32_t(5)); }); });
(void)({ const Value t219356 = B14_91781; ({ const Value t219357[] = {x_91785, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t219356, NM(349), SITE(137795), t219357, uint32_t(4)); }); });
(void)({ const Value t219358 = B14_91781; ({ const Value t219359[] = {listed({listed({x_91785, Value(3.4)}), listed({x_91785, Value(4.3)}), listed({add(x_91785, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t219358, NM(49), SITE(137796), t219359, uint32_t(3)); }); });
}
}
for (Walk t219360(listed({Value((-1.7)), Value(1.7)})); t219360.next();) { Value x_91786 = t219360.now();
(void)({ const Value t219361 = B14_91781; ({ const Value t219362[] = {listed({listed({x_91786, Value(1.5)}), listed({x_91786, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t219361, NM(49), SITE(137797), t219362, uint32_t(3)); }); });
}
(void)({ const Value t219363 = B14_91781; ({ const Value t219364[] = {TX(13628), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t219363, NM(39), SITE(137798), t219364, uint32_t(5)); }); });
(void)({ const Value t219365[] = {B14_91781, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe2_3778, undefined, t219365, uint32_t(4)); });
(void)({ const Value t219366[] = {B14_91781, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3774, undefined, t219366, uint32_t(2)); });
(void)({ sd_91784; undefined; });
return undefined;
}
// stroll 121408
Value w15447(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92637 = c[0]; Value q2_92638 = c[1]; Value T6_92639 = c[2]; 
const Value t221741 = q2_92638; needObject(t221741); Value r4_92640 = get(t221741, NM(61), SITE(139156)); double v_92641 = 0.95; double half6_92642 = (14.0 + (12.0 * num(({ const Value t221742[] = {Value(2.0)}; call(r4_92640, undefined, t221742, uint32_t(1)); })))); const Value t221746 = listOf(({ const Value t221743[] = {({ Value t221745 = get(K2_92637, NM(502), SITE(139157)); add(t221745, Value((300.0 * num(({ const Value t221744[] = {Value(1.0)}; call(r4_92640, undefined, t221744, uint32_t(1)); }))))); }), Value(v_92641), Value(half6_92642)}; call(G.turn2_3853, undefined, t221743, uint32_t(3)); })); Value u_92643 = element(t221746, 0.0); Value dir_92644 = element(t221746, 1.0); double id_92645 = ((num(get(q2_92638, NM(495), SITE(139158))) * 7.0) + 5.0); Value kind3_92646 = ({ Value t221749 = G.STROLL_3858; element(t221749, std::floor(({ Value t221748 = ({ const Value t221747[] = {Value(3.0)}; call(r4_92640, undefined, t221747, uint32_t(1)); }); (num(t221748) * num(lengthOf(G.STROLL_3858, SITE(139159)))); }))); }); double k_92647 = (less(({ const Value t221750[] = {Value(4.0)}; call(r4_92640, undefined, t221750, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_92648 = add(get(q2_92638, NM(103), SITE(139160)), u_92643); Value D11_92649 = add(X_92648, Value((num(dir_92644) * (1.15 + (0.25 * std::sin(((num(get(K2_92637, NM(502), SITE(139161))) * 0.5) + id_92645))))))); double eat_92650 = (num(({ const Value t221751[] = {Value(std::sin(((num(get(K2_92637, NM(502), SITE(139162))) * 0.31) + id_92645))), Value(0.55), Value(0.8)}; call(G.ease_267, undefined, t221751, uint32_t(3)); })) * 0.8); Value P15_92651 = ({ const Value t221752 = element(G.PACE_2181, kind3_92646); truthy(t221752) ? t221752 : Value((num(get(element(G.BEASTS_1948, kind3_92646), NM(227), SITE(139163))) * 0.85)); }); double m3_92652 = ({ Value t221754 = get(K2_92637, NM(116), SITE(139164)); (num(t221754) / num(({ Value t221753 = get(q2_92638, NM(493), SITE(139165)); add(t221753, get(K2_92637, NM(587), SITE(139166))); }))); });
(void)({ const Value t221755[] = {K2_92637, X_92648, get(q2_92638, NM(493), SITE(139167)), made(SHAPE(2200), {dir_92644, Value(id_92645), ({ const double t221756 = k_92647; truthy(t221756) ? Value(t221756) : ({ 0.0; undefined; }); }), Value(({ double t221758 = (((num(get(K2_92637, NM(502), SITE(139168))) * v_92641) / 0.72) * M_PI); (t221758 / ({ const double t221757 = k_92647; truthy(t221757) ? t221757 : 1.0; })); }))})}; call(G.who_3860, undefined, t221755, uint32_t(4)); });
if (less(({ const Value t221759[] = {Value(5.0)}; call(r4_92640, undefined, t221759, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t221760[] = {K2_92637, Value((num(X_92648) - (num(dir_92644) * 1.1))), add(get(q2_92638, NM(493), SITE(139169)), Value(0.3)), made(SHAPE(2201), {dir_92644, Value((id_92645 + 1.0)), Value(((((num(get(K2_92637, NM(502), SITE(139170))) * v_92641) / 0.72) * M_PI) + 1.0))})}; call(G.who_3860, undefined, t221760, uint32_t(4)); });
}
(void)({ double t221762 = (num(get(q2_92638, NM(493), SITE(139171))) - 0.1); f3713(K2_92637, D11_92649, t221762, kind3_92646, id_92645, made(SHAPE(2202), {dir_92644, Value(({ double t221761 = ((num(get(K2_92637, NM(502), SITE(139172))) * v_92641) / num(P15_92651)); (t221761 * G.TAU53_3838); })), Value(eat_92650)})); });
const Value t221763 = K2_92637; needObject(t221763); Value c2_92654 = get(t221763, NM(186), SITE(139173)); Value a2_92655 = listed({({ Value t221766 = ({ const Value t221764 = K2_92637; ({ const Value t221765[] = {X_92648, get(q2_92638, NM(493), SITE(139174))}; invoke(t221764, NM(592), SITE(139175), t221765, uint32_t(2)); }); }); add(t221766, Value(((num(dir_92644) * 0.14) * m3_92652))); }), Value(({ Value t221768 = f15448(X_92648, K2_92637, q2_92638); (num(t221768) - ((0.86 * m3_92652) * ({ const double t221767 = k_92647; truthy(t221767) ? t221767 : 1.0; }))); }))}); Value b_92656 = listed({({ Value t221771 = ({ const Value t221769 = K2_92637; ({ const Value t221770[] = {D11_92649, get(q2_92638, NM(493), SITE(139176))}; invoke(t221769, NM(592), SITE(139177), t221770, uint32_t(2)); }); }); add(t221771, Value(((num(dir_92644) * 0.12) * m3_92652))); }), Value(({ Value t221772 = f15448(D11_92649, K2_92637, q2_92638); (num(t221772) - ((num(get(element(G.BEASTS_1948, kind3_92646), NM(227), SITE(139178))) * 0.8) * m3_92652)); }))});
(void)({ const Value t221773 = c2_92654; invoke(t221773, NM(119), SITE(139179), nullptr, uint32_t(0)); });
(void)({ const Value t221774 = c2_92654; ({ Arr* t221775 = array(1); spread(t221775, a2_92655); const Value t221775r = invoke(t221774, NM(326), SITE(139180), t221775->a, uint32_t(t221775->n)); keep(t221775); t221775r; }); });
(void)({ const Value t221776 = c2_92654; ({ Arr* t221777 = array(3); t221777->push(Value((num(({ Value t221778 = element(a2_92655, 0.0); add(t221778, element(b_92656, 0.0)); })) / 2.0))); t221777->push(Value((({ Value t221779 = element(a2_92655, 1.0); Jmax(num(t221779), num(element(b_92656, 1.0))); }) + (0.08 * m3_92652)))); spread(t221777, b_92656); const Value t221777r = invoke(t221776, NM(327), SITE(139181), t221777->a, uint32_t(t221777->n)); keep(t221777); t221777r; }); });
(void)({ const Value t221786 = ({ const Value t221780 = K2_92637; ({ const Value t221781[] = {({ const Value t221782 = K2_92637; ({ const Value t221783[] = {({ const Value t221784 = get(K2_92637, NM(207), SITE(139182)); ({ const Value t221785[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t221784, NM(193), SITE(139183), t221785, uint32_t(1)); }); }), get(get(K2_92637, NM(207), SITE(139184)), NM(104), SITE(139185)), Value(0.2)}; invoke(t221782, NM(556), SITE(139186), t221783, uint32_t(3)); }); })}; invoke(t221780, NM(555), SITE(139187), t221781, uint32_t(1)); }); }); set(c2_92654, NM(289), t221786, SITE(139188)); t221786; });
(void)({ const double t221787 = Jmax(0.9, (0.02 * m3_92652)); set(c2_92654, NM(290), Value(t221787), SITE(139189)); t221787; });
(void)({ const Value t221788 = c2_92654; invoke(t221788, NM(291), SITE(139190), nullptr, uint32_t(0)); });
(void)({ T6_92639; undefined; });
return undefined;
}
// function 121443
Value w15451(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92674 = c.fn->held_()[0];  Value v_92679 = c[0]; 
return ({ const Value t221847 = ({ const Value t221846[] = {K2_92674}; call(G.near6_3183, undefined, t221846, uint32_t(1)); }); ({ const Value t221848[] = {v_92679}; call(t221847, undefined, t221848, uint32_t(1)); }); });
}
// hourOf 121966
Value w15487(const Call& c) { (void)c;     Value K2_92844 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K2_92844, NM(268), SITE(139463)), NM(174), SITE(139464))), 24.0) + 24.0), 24.0));
}
// X 122222
double f15543(double u_93113, double b_93107, Value s2_93106) { 
return ((b_93107 * std::sin((u_93113 * 2.6))) + (0.08 * std::sin(num(add(Value((u_93113 * 7.0)), s2_93106)))));
}
// twigs 122263
Value w15546(const Call& c) { (void)c;     Value wide4_93143 = c[0]; Value low9_93144 = c[1]; Value rise_93145 = c[2]; 
return Value(function(w15547, "", 1, {rise_93145, wide4_93143, low9_93144}, 2));
}
// add11 122387
Value f15567(Value e_93260, Value c2_93252, Value at19_93255) { 
(void)({ const Value t222929 = e_93260; ({ const Value t222930[] = {Value(function(w15568, "", 2, {c2_93252, at19_93255}, 2))}; invoke(t222929, NM(21), SITE(139764), t222930, uint32_t(1)); }); });
(void)({ const Value t222931 = c2_93252; invoke(t222931, NM(277), SITE(139765), nullptr, uint32_t(0)); });
return undefined;
}
// function 123552
Value w15612(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93489 = c.fn->held_()[0]; const Value P15_93490 = c.fn->held_()[1]; const Value G23_93493 = c.fn->held_()[2]; const double n3_93495 = num(c.fn->held_()[3]); const Value X_93494 = c.fn->held_()[4]; const Value r4_93491 = c.fn->held_()[5];   
return ({ const Value t223278[] = {K2_93489, P15_93490, Value(0.0), Value((num(G23_93493) * 0.48)), Value((n3_93495 + 1.0)), X_93494, made(SHAPE(2209), {Value((7.0 + double(i32((num(({ const Value t223279[] = {Value(3.0)}; call(r4_93491, undefined, t223279, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3994, undefined, t223278, uint32_t(7)); });
}
// onsenhotel 125566
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94098 = c[0]; Value i_94099 = c[1]; Value T6_94100 = c[2]; 
Value P15_94101 = ({ const Value t224752[] = {K2_94098, T6_94100}; call(G.at10_4024, undefined, t224752, uint32_t(2)); }); Value f3_94102 = ({ const Value t224753[] = {K2_94098}; call(G.near6_3183, undefined, t224753, uint32_t(1)); }); Value s2_94103 = get(i_94099, NM(492), SITE(140686)); const Value t224754 = K2_94098; needObject(t224754); Value L5_94104 = get(t224754, NM(207), SITE(140687)); double fl_94105 = (7.0 + double(i32((num(({ const Value t224755 = T6_94100; ({ const Value t224756[] = {Value(1.0)}; invoke(t224755, NM(61), SITE(140688), t224756, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_94106 = (fl_94105 * 3.2);
(void)({ const Value t224757 = P15_94101; ({ const Value t224758[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_94106), ({ const Value t224759[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_94102, undefined, t224759, uint32_t(1)); })}; invoke(t224757, NM(476), SITE(140689), t224758, uint32_t(5)); }); });
{ double e_94107 = 1.0;
for (; (e_94107 < fl_94105); (e_94107 = (e_94107 + 1.0))) {
{
(void)({ const Value t224761 = P15_94101; ({ const Value t224762[] = {Value((-17.3)), Value(((e_94107 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t224763[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_94102, undefined, t224763, uint32_t(1)); }), Value(false)}; invoke(t224761, NM(476), SITE(140690), t224762, uint32_t(6)); }); });
}
} }
(void)({ const Value t224764[] = {K2_94098, P15_94101, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_94106 - 4.4)), Value(11.0), Value((fl_94105 - 1.0)), s2_94103, made(SHAPE(616), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3923, undefined, t224764, uint32_t(10)); });
(void)({ const Value t224765[] = {K2_94098, P15_94101, Value(0.0), Value(34.0), Value(h4_94106), Value(2.6), ({ const Value t224766[] = {({ Value t224768 = G.TILE5_4012; element(t224768, ({ const Value t224767[] = {s2_94103, Value(3.0)}; call(G.mod2_3970, undefined, t224767, uint32_t(2)); })); })}; call(f3_94102, undefined, t224766, uint32_t(1)); }), made(SHAPE(2219), {Value(1.2), TX(607)})}; call(G.roof4_3925, undefined, t224765, uint32_t(8)); });
(void)({ const Value t224769[] = {K2_94098, P15_94101, Value((-8.0)), Value((h4_94106 - 2.9)), Value(16.0), Value(2.6), ({ Value t224771 = listed({TX(13703), TX(13704), TX(13705), TX(13706)}); element(t224771, ({ const Value t224770[] = {s2_94103, Value(4.0)}; call(G.mod2_3970, undefined, t224770, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(615), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate5_3922, undefined, t224769, uint32_t(9)); });
(void)({ const Value t224772 = P15_94101; ({ const Value t224773[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t224774 = K2_94098; ({ const Value t224775[] = {({ const Value t224776 = K2_94098; ({ const Value t224777[] = {({ const Value t224778 = L5_94104; ({ const Value t224779[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t224778, NM(193), SITE(140691), t224779, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t224780[] = {K2_94098}; call(G.eve3_3916, undefined, t224780, uint32_t(1)); })))))}; invoke(t224776, NM(556), SITE(140692), t224777, uint32_t(3)); }); })}; invoke(t224774, NM(555), SITE(140693), t224775, uint32_t(1)); }); })}; invoke(t224772, NM(476), SITE(140694), t224773, uint32_t(5)); }); });
(void)({ const Value t224781 = P15_94101; ({ const Value t224782[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t224783[] = {element(G.TILE5_4012, 0.0)}; call(f3_94102, undefined, t224783, uint32_t(1)); })}; invoke(t224781, NM(562), SITE(140695), t224782, uint32_t(2)); }); });
(void)({ const Value t224784 = P15_94101; ({ const Value t224785[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t224786[] = {element(G.WOOD5_4013, 1.0)}; call(f3_94102, undefined, t224786, uint32_t(1)); }), Value(2.0)}; invoke(t224784, NM(210), SITE(140696), t224785, uint32_t(3)); }); });
(void)({ const Value t224787[] = {K2_94098, P15_94101, Value(13.0), Value((h4_94106 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_94103}; call(G.steam_3965, undefined, t224787, uint32_t(8)); });
(void)({ const Value t224788[] = {K2_94098, P15_94101, listed({listed({Value((-20.0)), Value(8.0), TX(2439)}), listed({Value(20.0), Value(7.0), TX(2477)}), listed({Value((-23.0)), Value(6.0), TX(2439)})}), s2_94103}; call(G.trees_4029, undefined, t224788, uint32_t(4)); });
(void)({ const Value t224789[] = {K2_94098, Value((num(get(i_94099, NM(103), SITE(140697))) - 11.0)), Value((num(get(i_94099, NM(493), SITE(140698))) - 3.4)), TX(2191), Value(1.0), s2_94103}; call(G.park3_4027, undefined, t224789, uint32_t(6)); });
(void)({ const Value t224790 = K2_94098; ({ const Value t224791[] = {add(get(i_94099, NM(103), SITE(140699)), Value(3.0)), Value((num(get(i_94099, NM(493), SITE(140700))) - 0.6)), ({ Obj* t224792 = object(3); copyInto(t224792, ({ const Value t224793 = K2_94098; ({ const Value t224794[] = {s2_94103}; invoke(t224793, NM(631), SITE(140701), t224794, uint32_t(1)); }); })); t224792->put(NM(460), TX(13707)); t224792->put(NM(258), TX(13707)); Value{t224792}; })}; invoke(t224790, NM(505), SITE(140702), t224791, uint32_t(3)); }); });
return undefined;
}
// ribs2 127753
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95424 = c[0]; Value k_95425 = c[1]; Value X_95426 = c[2]; Value a2_95427 = c[3]; 
Value r4_95428 = ({ const Value t228467[] = {sd_95424, k_95425, X_95426, a2_95427}; call(G.ridge6_4114, undefined, t228467, uint32_t(4)); });
return Value(({ double t228469 = ((num(r4_95428) * num(r4_95428)) * 0.62); (t228469 + ((0.38 * Jpow(num(({ const Value t228468[] = {sd_95424, add(k_95425, Value(31.0)), X_95426, Value((num(a2_95427) * 0.34))}; call(G.ridge6_4114, undefined, t228468, uint32_t(4)); })), 2.0)) * num(r4_95428))); }));
}
// species 127826
Value w15939(const Call& c) { (void)c;     Value r4_95522 = c[0]; 
return (less(r4_95522, Value(0.5), 0) ? listed({TX(2431), Value(8.0), Value(14.0)}) : (less(r4_95522, Value(0.8), 0) ? listed({TX(2444), Value(8.0), Value(14.0)}) : listed({TX(2445), Value(8.0), Value(13.0)})));
}
// constructor 128828
Value w15998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95754 = c[0]; Value world_95755 = c[1]; Value seed2_95756 = c[2]; Value opt_95757 = c[3]; 
(void)({ const Value t229082 = gl_95754; set(self, NM(522), t229082, SITE(143091)); t229082; });
(void)({ const Value t229083 = world_95755; set(self, NM(1015), t229083, SITE(143092)); t229083; });
(void)({ const Value t229087 = ({ Value t229086 = ({ const Value t229084 = seed2_95756; !t229084.none() ? t229084 : get(world_95755, NM(492), SITE(143093)); }); f669(t229086, ({ Obj* t229085 = object(5); t229085->put(NM(104), get(world_95755, NM(104), SITE(143094))); t229085->put(NM(576), get(world_95755, NM(629), SITE(143095))); t229085->put(NM(678), get(world_95755, NM(678), SITE(143096))); t229085->put(NM(680), get(world_95755, NM(680), SITE(143097))); copyInto(t229085, opt_95757); Value{t229085}; })); }); set(self, NM(4), t229087, SITE(143098)); t229087; });
(void)({ Value t229089 = get(self, NM(4), SITE(143100)); ({ const Value t229088 = get(world_95755, NM(693), SITE(143099)); set(t229089, NM(693), t229088, SITE(143101)); t229088; }); });
(void)({ const Value t229091 = ({ const Value t229090[] = {Value(512.0), Value(384.0)}; call(G.sheet_4168, undefined, t229090, uint32_t(2)); }); set(self, NM(256), t229091, SITE(143102)); t229091; });
(void)({ const Value t229092 = construct(global(NM(679), SITE(143103)), nullptr, uint32_t(0)); set(self, NM(34), t229092, SITE(143104)); t229092; });
(void)({ const Value t229093 = Value(array()); set(self, NM(3390), t229093, SITE(143105)); t229093; });
(void)({ const double t229094 = 20.0; set(self, NM(502), Value(t229094), SITE(143106)); t229094; });
(void)({ const Value t229096 = made(SHAPE(2234), {construct(global(NM(679), SITE(143107)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t229095[] = {Value(G.TREE_4166), Value(G.TREE_4166)}; call(G.sheet_4168, undefined, t229095, uint32_t(2)); })}); set(self, NM(552), t229096, SITE(143108)); t229096; });
(void)({ const double t229097 = 0.0; set(self, NM(1063), Value(t229097), SITE(143109)); t229097; });
(void)({ Value t229099 = get(self, NM(4), SITE(143110)); ({ const Value t229098 = Value(function(w15999, "", 1, {self}, 2)); set(t229099, NM(756), t229098, SITE(143111)); t229098; }); });
(void)({ const Value t229102 = ({ const Value t229100 = gl_95754; ({ const Value t229101[] = {Value(2048.0), Value(2048.0)}; invoke(t229100, NM(1438), SITE(143112), t229101, uint32_t(2)); }); }); set(self, NM(2865), t229102, SITE(143113)); t229102; });
(void)({ const bool t229103 = false; set(self, NM(110), Value(t229103), SITE(143114)); t229103; });
(void)({ const bool t229104 = false; set(self, NM(1136), Value(t229104), SITE(143115)); t229104; });
return self;
}
// function 128893
Value w16010(const Call& c) { (void)c;     Value q2_95833 = c[0]; 
return Value(less(element(q2_95833, 5.0), Value(0.12), 1));
}
// function 128949
Value w16021(const Call& c) { (void)c;   Box* text2_95805 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_95861 = truthy(c.fn->held_()[1]); const Value own9_95860 = c.fn->held_()[2]; const Value n3_95863 = c.fn->held_()[3]; const Value out10_95801 = c.fn->held_()[4];  Value t3_95864 = c[0]; Value x_95865 = c[1]; Value y_95866 = c[2]; Value a2_95867 = restArgs(c, 3); 
(void)(text2_95805->v = Value(true));
if (!left_95861) {
{
(void)({ const Value t229254 = element(own9_95860, n3_95863); ({ Arr* t229255 = array(5); t229255->push(out10_95801); t229255->push(t3_95864); t229255->push(x_95865); t229255->push(y_95866); spread(t229255, a2_95867); const Value t229255r = invoke(t229254, NM(516), SITE(143247), t229255->a, uint32_t(t229255->n)); keep(t229255); t229255r; }); });
return undefined;
}
}
Value M7_95868 = ({ const Value t229256 = out10_95801; invoke(t229256, NM(548), SITE(143248), nullptr, uint32_t(0)); }); double wide4_95869 = ({ Value t229260 = get(({ const Value t229257 = out10_95801; ({ const Value t229258[] = {t3_95864}; invoke(t229257, NM(28), SITE(143249), t229258, uint32_t(1)); }); }), NM(29), SITE(143250)); Jmin(num(t229260), num(({ const Value t229259 = element(a2_95867, 0.0); !t229259.none() ? t229259 : Value(1000000000.0); }))); }); Value al_95870 = get(out10_95801, NM(31), SITE(143251)); Value cx_95871 = add(x_95865, Value((equal(al_95870, TX(11)) ? 0.0 : ((equal(al_95870, TX(9)) || equal(al_95870, TX(83))) ? ((-wide4_95869) / 2.0) : (wide4_95869 / 2.0))))); Value X_95872 = ({ double t229262 = ({ double t229261 = (num(get(M7_95868, NM(60), SITE(143252))) * num(cx_95871)); (t229261 + (num(get(M7_95868, NM(186), SITE(143253))) * num(y_95866))); }); add(Value(t229262), get(M7_95868, NM(549), SITE(143254))); });
(void)({ const Value t229263 = out10_95801; ({ const Value t229264[] = {Value((-num(get(M7_95868, NM(60), SITE(143255))))), get(M7_95868, NM(129), SITE(143256)), Value((-num(get(M7_95868, NM(186), SITE(143257))))), get(M7_95868, NM(550), SITE(143258)), Value(({ double t229265 = (2.0 * num(X_95872)); (t229265 - num(get(M7_95868, NM(549), SITE(143259)))); })), get(M7_95868, NM(116), SITE(143260))}; invoke(t229263, NM(118), SITE(143261), t229264, uint32_t(6)); }); });
(void)({ const Value t229266 = element(own9_95860, n3_95863); ({ Arr* t229267 = array(5); t229267->push(out10_95801); t229267->push(t3_95864); t229267->push(x_95865); t229267->push(y_95866); spread(t229267, a2_95867); const Value t229267r = invoke(t229266, NM(516), SITE(143262), t229267->a, uint32_t(t229267->n)); keep(t229267); t229267r; }); });
(void)({ const Value t229268 = out10_95801; ({ const Value t229269[] = {M7_95868}; invoke(t229268, NM(118), SITE(143263), t229269, uint32_t(1)); }); });
return undefined;
}
// spot4 130559
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96135 = c[0]; Value out10_96136 = c[1]; Value X_96137 = c[2]; Value d_96138 = c[3]; Value side8_96139 = c[4]; 
Value p_96140 = ({ const Value t229682 = sc_96135; ({ const Value t229683[] = {X_96137, out10_96136}; invoke(t229682, NM(178), SITE(143621), t229683, uint32_t(2)); }); }); Value o_96141 = add((less(side8_96139, Value(0.0), 0) ? get(p_96140, NM(1070), SITE(143622)) : get(p_96140, NM(1788), SITE(143623))), d_96138); Value h4_96142 = ({ const Value t229684 = sc_96135; ({ const Value t229685[] = {p_96140, side8_96139, o_96141, X_96137}; invoke(t229684, NM(1268), SITE(143624), t229685, uint32_t(4)); }); }); Value v_96143 = ({ const Value t229686[] = {p_96140, Value((num(side8_96139) * num(o_96141)))}; call(G.lay3_4159, undefined, t229686, uint32_t(2)); });
return made(SHAPE(2245), {h4_96142, Value(function(w16102, "at", 2, {p_96140, v_96143, h4_96142, out10_96136}, 2)), ({ const Value t229687 = sc_96135; ({ const Value t229688[] = {p_96140, Value((num(side8_96139) * num(o_96141)))}; invoke(t229687, NM(1809), SITE(143625), t229688, uint32_t(2)); }); })});
}
// ground 131655
Value w16190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96696 = c[0]; Value lat2_96697 = c[1]; 
Value c2_96698 = get(self, NM(186), SITE(144032)); Value p_96699 = ({ Obj* t230494 = object(4); t230494->put(NM(103), X_96696); t230494->put(NM(542), ({ const Value t230495 = get(c2_96698, NM(4), SITE(144033)); ({ const Value t230496[] = {X_96696}; invoke(t230495, NM(42), SITE(144034), t230496, uint32_t(1)); }); })); t230494->put(NM(1070), Value((num(({ const Value t230497[] = {({ const Value t230498 = get(c2_96698, NM(4), SITE(144035)); ({ const Value t230499[] = {X_96696}; invoke(t230498, NM(497), SITE(144036), t230499, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t230497, uint32_t(1)); })) - 30.0))); copyInto(t230494, ({ const Value t230500 = get(c2_96698, NM(174), SITE(144037)); ({ const Value t230501[] = {X_96696, Value(object())}; invoke(t230500, NM(1192), SITE(144038), t230501, uint32_t(2)); }); })); Value{t230494}; }); Value h4_96700 = ({ const Value t230502 = c2_96698; ({ const Value t230503[] = {p_96699, Value((-1.0)), Value((-num(lat2_96697))), X_96696}; invoke(t230502, NM(1268), SITE(144039), t230503, uint32_t(4)); }); }); Value w_96701 = ({ const Value t230504 = c2_96698; ({ const Value t230505[] = {X_96696, ({ const Value t230506 = c2_96698; ({ const Value t230507[] = {p_96699, lat2_96697}; invoke(t230506, NM(1809), SITE(144040), t230507, uint32_t(2)); }); }), h4_96700}; invoke(t230504, NM(1597), SITE(144041), t230505, uint32_t(3)); }); });
return (equal(w_96701, null) ? h4_96700 : Value(Jmax(num(h4_96700), num(w_96701))));
}
// grass 135754
Value w16453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98259 = c[0]; Value pick7_98260 = c[1]; 
return ({ const Value t233859 = self; ({ const Value t233860[] = {add(TX(1116), kind3_98259), pick7_98260, Value(function(w16454, "", 2, {kind3_98259, self}, 2)), Value(1.7)}; invoke(t233859, NM(1731), SITE(145817), t233860, uint32_t(4)); }); });
}
// function 136518
Value w16597(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99072 = c.fn->held_()[0];  Value i_99073 = c[0]; 
return Value(({ double t235257 = std::fabs((num(get(i_99073, NM(103), SITE(146643))) - num(s2_99072))); less(Value(t235257), add(get(G.STOP_1480, NM(123), SITE(146644)), Value(30.0)), 0); }));
}
// height 136642
Value w16631(const Call& c) { (void)c;   const Value g_99242 = c.fn->held_()[0];   
return g_99242;
}
// function 136679
Value w16648(const Call& c) { (void)c;   const Value o_99301 = c.fn->held_()[0]; const double e_99305 = num(c.fn->held_()[1]);  Value f3_99314 = c[0]; 
return add(({ const Value t235530[] = {f3_99314}; call(o_99301, undefined, t235530, uint32_t(1)); }), Value(e_99305));
}
// function 136705
Value w16663(const Call& c) { (void)c;   const Value o_99361 = c.fn->held_()[0];  Value f3_99365 = c[0]; 
return Value((num(({ const Value t235591[] = {f3_99365}; call(o_99361, undefined, t235591, uint32_t(1)); })) - 3.0));
}
// constructor 137152
Value w16741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_99756 = c[0]; Value id_99757 = c[1]; Value q2_99758 = c[2]; 
(void)({ const Value t236171[] = {M7_99756, id_99757, q2_99758}; superCall(self, c.fn, t236171, uint32_t(3), fresh); });
(void)({ const double t236172 = (G.SHEET2_4475 / 2.0); set(self, NM(3449), Value(t236172), SITE(147442)); t236172; });
return self;
}
// function 138318
Value w16803(const Call& c) { (void)c;     Value s2_100023 = c[0]; 
return Value((less(get(s2_100023, NM(4), SITE(147766)), Value(1.6), 1) && less(get(s2_100023, NM(140), SITE(147767)), Value(1.4), 1)));
}
// function 140906
Value w16914(const Call& c) { (void)c;   const Value k_100333 = c.fn->held_()[0];  Value n3_100335 = c[0]; 
return listed({n3_100335, k_100333});
}
// function 141663
Value w17009(const Call& c) { (void)c;     Value i_100951 = c[0]; 
return Value(equal(get(i_100951, NM(83), SITE(149600)), TX(495)));
}
// function 141942
Value w17060(const Call& c) { (void)c;   const Value tun_100929 = c.fn->held_()[0]; const Value bri_100930 = c.fn->held_()[1]; const Value town2_100931 = c.fn->held_()[2]; const Value stops2_100932 = c.fn->held_()[3];  Value X2_101176 = c[0]; Value r4_101177 = c[1]; 
return Value((((!truthy(({ const Value t239162 = tun_100929; ({ const Value t239163[] = {Value(function(w17061, "", 1, {X2_101176, r4_101177}, 2))}; invoke(t239162, NM(73), SITE(149827), t239163, uint32_t(1)); }); })) && !truthy(({ const Value t239164 = bri_100930; ({ const Value t239165[] = {Value(function(w17062, "", 1, {X2_101176, r4_101177}, 2))}; invoke(t239164, NM(73), SITE(149828), t239165, uint32_t(1)); }); }))) && !truthy(({ const Value t239166 = town2_100931; ({ const Value t239167[] = {Value(function(w17063, "", 1, {X2_101176, r4_101177}, 2))}; invoke(t239166, NM(73), SITE(149829), t239167, uint32_t(1)); }); }))) && !truthy(({ const Value t239168 = stops2_100932; ({ const Value t239169[] = {Value(function(w17064, "", 1, {X2_101176, r4_101177}, 2))}; invoke(t239168, NM(73), SITE(149830), t239169, uint32_t(1)); }); }))));
}
// function 141949
Value w17065(const Call& c) { (void)c;   const Value at19_100940 = c.fn->held_()[0]; const Value oy_100918 = c.fn->held_()[1];  Value p_101182 = c[0]; Value o_101183 = c[1]; Value h4_101184 = c[2]; Value along4_101185 = c[3]; 
Value q2_101186 = f17020(p_101182, o_101183, h4_101184, oy_100918);
return listed({({ Value t239171 = element(q2_101186, 0.0); add(t239171, Value((num(get(p_101182, NM(126), SITE(149838))) * num(along4_101185)))); }), element(q2_101186, 1.0), Value(({ Value t239172 = element(q2_101186, 2.0); (num(t239172) - (num(get(p_101182, NM(186), SITE(149839))) * num(along4_101185))); }))});
}
// foot8 143040
Value f17239(Value X_102206, Value o_102207, double dx_102208, Value dy_102209, Value F6_102175, Value land2_102181) { 
double r4_102210 = 0.0; Value h4_102211 = F6_102175;
{ double e_102212 = 0.0;
for (; (e_102212 < 3.0); (e_102212 = (e_102212 + 1.0))) {
{
(void)(h4_102211 = Value(({ double t241257 = (num(F6_102175) - 0.05); Jmin(t241257, num(({ const Value t241256[] = {add(X_102206, Value((dx_102208 * r4_102210))), add(o_102207, Value((num(dy_102209) * r4_102210)))}; call(land2_102181, undefined, t241256, uint32_t(2)); }))); })));
(void)(r4_102210 = f17233(Jmax(0.0, (num(F6_102175) - num(h4_102211)))));
}
} }
return listed({add(X_102206, Value((dx_102208 * r4_102210))), add(o_102207, Value((num(dy_102209) * r4_102210))), Value((num(h4_102211) - 0.15))});
}
// at19 143133
Value w17251(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_102328 = num(c.fn->held_()[0]); const Value i_102311 = c.fn->held_()[1]; const double ca_102318 = num(c.fn->held_()[2]); const Value out10_102312 = c.fn->held_()[3]; const Value o_102330 = c.fn->held_()[4]; const double sa_102319 = num(c.fn->held_()[5]); const Value p_102329 = c.fn->held_()[6]; const Value down5_102332 = c.fn->held_()[7]; const double rise_102331 = num(c.fn->held_()[8]);  Value x_102340 = c[0]; Value e_102341 = c[1]; 
Value q2_102342 = ({ const Value t241444 = self; ({ const Value t241445[] = {Value((X_102328 - ((num(get(i_102311, NM(271), SITE(152124))) * num(x_102340)) * ca_102318))), out10_102312}; invoke(t241444, NM(178), SITE(152125), t241445, uint32_t(2)); }); }); Value l_102343 = ({ const Value t241446[] = {q2_102342, add(o_102330, Value((num(x_102340) * sa_102319)))}; call(G.lay3_4159, undefined, t241446, uint32_t(2)); });
(void)({ const Value t241451 = ({ Value t241450 = ({ const Value t241447 = self; ({ const Value t241448[] = {q2_102342, add(o_102330, Value((num(x_102340) * sa_102319)))}; invoke(t241447, NM(1934), SITE(152126), t241448, uint32_t(2)); }); }); add(t241450, Value(Jmin(0.0, ({ Value t241449 = get(q2_102342, NM(542), SITE(152127)); (num(t241449) - num(get(p_102329, NM(542), SITE(152128)))); })))); }); put(down5_102332, e_102341, t241451); t241451; });
return listed({({ Value t241452 = get(q2_102342, NM(7), SITE(152129)); add(t241452, element(l_102343, 0.0)); }), Value((({ double t241453 = (num(get(p_102329, NM(542), SITE(152130))) - 0.12); (t241453 - num(get(out10_102312, NM(8), SITE(152131)))); }) - rise_102331)), ({ Value t241454 = get(q2_102342, NM(493), SITE(152132)); add(t241454, element(l_102343, 1.0)); })});
}
// sheet5 144196
Value w17345(const Call& c) { (void)c;     Value w_102807 = c[0]; Value h4_102808 = c[1]; 
Value k_102809 = ({ const Value t242693 = global(NM(5), SITE(153363)); ({ const Value t242694[] = {TX(19)}; invoke(t242693, NM(41), SITE(153364), t242694, uint32_t(1)); }); });
(void)({ const Value t242695 = w_102807; set(k_102809, NM(29), t242695, SITE(153365)); t242695; });
(void)({ const Value t242696 = h4_102808; set(k_102809, NM(42), t242696, SITE(153366)); t242696; });
return ({ const Value t242697 = k_102809; ({ const Value t242698[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242697, NM(43), SITE(153367), t242698, uint32_t(2)); }); });
}
// function 145301
Value w17389(const Call& c) { (void)c;   const double a2_102954 = num(c.fn->held_()[0]);  Value v_102955 = c[0]; 
return Value((num(v_102955) * std::cos(a2_102954)));
}
// mips 145540
Value w17428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103124 = c[0]; 
(void)({ const Value t243160 = self; ({ const Value t243161[] = {TX(13936), get(t_103124, NM(80), SITE(153620))}; invoke(t243160, NM(1177), SITE(153621), t243161, uint32_t(2)); }); });
return undefined;
}
// function 149229
Value w17735(const Call& c) { (void)c;   const Value s2_104692 = c.fn->held_()[0];  Value q3_104820 = c[0]; 
return ({ const Value t248041 = ({ const bool t248040 = less((truthy(get(q3_104820, NM(212), SITE(158001))) ? ({ Value t248039 = get(q3_104820, NM(477), SITE(157998)); add(t248039, get(q3_104820, NM(322), SITE(157999))); }) : get(q3_104820, NM(477), SITE(158000))), s2_104692, 1); !t248040 ? Value(t248040) : get(q3_104820, NM(174), SITE(158002)); }); !truthy(t248041) ? t248041 : get(q3_104820, NM(302), SITE(158003)); });
}
// moths 149879
Value w17801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105289 = c[0]; Value much2_105290 = c[1]; Value time_105291 = c[2]; Value c2_105292 = c[3]; Value on14_105293 = c[4]; 
Value e_105294 = get(self, NM(287), SITE(158877)); double d_105295 = ({ double t249069 = ({ Value t249066 = element(p_105289, 0.0); (num(t249066) - num(element(e_105294, 0.0))); }); double t249070 = ({ Value t249067 = element(p_105289, 1.0); (num(t249067) - num(element(e_105294, 1.0))); }); Jhypot({t249069, t249070, ({ Value t249068 = element(p_105289, 2.0); (num(t249068) - num(element(e_105294, 2.0))); })}); }); double k_105296 = std::fabs(Jround(({ double t249071 = (num(element(p_105289, 0.0)) * 3.0); (t249071 + (num(element(p_105289, 2.0)) * 7.0)); })));
if (((d_105295 > 55.0) || ({ Value t249073 = ({ const Value t249072[] = {Value(k_105296), Value(1.0)}; call(G.hash_268, undefined, t249072, uint32_t(2)); }); less(t249073, Value((0.66 * num(much2_105290))), 1); }))) {
return undefined;
}
double n3_105297 = double(i32((2.0 + (4.0 * num(({ const Value t249074[] = {Value(k_105296), Value(2.0)}; call(G.hash_268, undefined, t249074, uint32_t(2)); }))))) | i32(0.0)); double a2_105298 = ({ double t249076 = (0.95 * num(on14_105293)); (t249076 * (1.0 - num(({ const Value t249075[] = {Value(d_105295), Value(34.0), Value(55.0)}; call(G.ease_267, undefined, t249075, uint32_t(3)); })))); }); Value w_105299 = listed({Value((0.5 + (0.5 * num(element(c2_105292, 0.0))))), Value((0.5 + (0.5 * num(element(c2_105292, 1.0))))), Value((0.5 + (0.5 * num(element(c2_105292, 2.0)))))});
{ double i_105300 = 0.0;
for (; (i_105300 < n3_105297); (i_105300 = (i_105300 + 1.0))) {
{
double q2_105301 = (1.6 + (2.2 * num(({ const Value t249078[] = {Value(k_105296), Value(3.0), Value(i_105300)}; call(G.hash_268, undefined, t249078, uint32_t(3)); })))); double r4_105302 = (0.28 + (0.55 * num(({ const Value t249079[] = {Value(k_105296), Value(4.0), Value(i_105300)}; call(G.hash_268, undefined, t249079, uint32_t(3)); })))); double f3_105303 = (6.0 * num(({ const Value t249080[] = {Value(k_105296), Value(5.0), Value(i_105300)}; call(G.hash_268, undefined, t249080, uint32_t(3)); }))); double t_105304 = ((num(time_105291) * q2_105301) + f3_105303);
(void)({ const Value t249081 = self; ({ const Value t249082[] = {listed({add(element(p_105289, 0.0), Value((r4_105302 * (std::sin(t_105304) + (0.4 * std::sin(((t_105304 * 2.7) + f3_105303))))))), Value((((num(element(p_105289, 1.0)) - 0.15) + ((0.45 * r4_105302) * std::sin(((t_105304 * 1.31) + (f3_105303 * 2.0))))) + (0.2 * std::sin((t_105304 * 3.1))))), add(element(p_105289, 2.0), Value((r4_105302 * (std::cos((t_105304 * 0.87)) + (0.4 * std::sin((t_105304 * 2.3)))))))}), Value((0.04 + (d_105295 * 0.0022))), w_105299, Value(a2_105298)}; invoke(t249081, NM(1044), SITE(158878), t249082, uint32_t(4)); }); });
}
} }
return undefined;
}
// dial 150171
Value w17842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105468 = c[0]; Value K2_105469 = c[1]; Value cx_105470 = c[2]; Value cy_105471 = c[3]; Value r4_105472 = c[4]; Value over25_105473 = c[5]; 
(void)({ const Value t249392 = x_105468; invoke(t249392, NM(35), SITE(159171), nullptr, uint32_t(0)); });
if (truthy(get(K2_105469, NM(15), SITE(159172)))) {
{
(void)({ const Value t249393 = x_105468; invoke(t249393, NM(119), SITE(159173), nullptr, uint32_t(0)); });
(void)({ const Value t249394 = x_105468; ({ const Value t249395[] = {cx_105470, cy_105471, r4_105472, Value(0.0), Value(7.0)}; invoke(t249394, NM(275), SITE(159174), t249395, uint32_t(5)); }); });
(void)({ const Value t249396 = TX(14022); set(x_105468, NM(27), t249396, SITE(159175)); t249396; });
(void)({ const Value t249397 = x_105468; invoke(t249397, NM(204), SITE(159176), nullptr, uint32_t(0)); });
Value n3_105474 = ({ Value t249399 = G.CLEAN_180; element(t249399, ({ const Value t249398[] = {get(get(K2_105469, NM(1141), SITE(159177)), NM(495), SITE(159178))}; call(G.bodyOf_127, undefined, t249398, uint32_t(1)); })); });
if (truthy(n3_105474)) {
{
(void)({ const Value t249400 = x_105468; invoke(t249400, NM(119), SITE(159179), nullptr, uint32_t(0)); });
(void)({ const Value t249401 = x_105468; ({ const Value t249402[] = {cx_105470, cy_105471, Value((num(r4_105472) * num(n3_105474))), Value(0.0), Value(7.0)}; invoke(t249401, NM(275), SITE(159180), t249402, uint32_t(5)); }); });
}
}
(void)({ const Value t249403 = x_105468; invoke(t249403, NM(121), SITE(159181), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249404 = x_105468; ({ const Value t249405[] = {get(get(K2_105469, NM(103), SITE(159182)), NM(605), SITE(159183)), Value((num(cx_105470) - (num(r4_105472) * num(over25_105473)))), Value((num(cy_105471) - (num(r4_105472) * num(over25_105473)))), Value(((2.0 * num(r4_105472)) * num(over25_105473))), Value(((2.0 * num(r4_105472)) * num(over25_105473)))}; invoke(t249404, NM(47), SITE(159184), t249405, uint32_t(5)); }); });
(void)({ const Value t249406 = x_105468; invoke(t249406, NM(40), SITE(159185), nullptr, uint32_t(0)); });
return undefined;
}
// bead 150821
Value w17884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_105865 = c[0]; Value p_105866 = c[1]; Value k_105867 = c[2]; const Value t250402 = listOf(c[3]); Value low9_105868 = element(t250402, 0.0); Value sky3_105869 = element(t250402, 1.0); 
double x02_105870 = 99.0; double x12_105871 = (-99.0); double y02_105872 = 99.0; double y12_105873 = (-99.0);
for (Walk t250403(get(p_105866, NM(192), SITE(160092))); t250403.next();) { const Value t250404 = listOf(t250403.now()); Value a2_105878 = element(t250404, 0.0); Value b_105879 = element(t250404, 1.0);
{
(void)(x02_105870 = Jmin(x02_105870, num(a2_105878)));
(void)(x12_105871 = Jmax(x12_105871, num(a2_105878)));
(void)(y02_105872 = Jmin(y02_105872, num(b_105879)));
}
}
{ double a2_105880 = x02_105870;
for (; ({ double t250406 = a2_105880; (t250406 <= x12_105871); }); (void)(a2_105880 = (a2_105880 + 3.0))) {
(void)(y12_105873 = ({ double t250409 = y12_105873; Jmax(t250409, num(({ const Value t250407 = p_105866; ({ const Value t250408[] = {Value(a2_105880), Value(1.0)}; invoke(t250407, NM(159), SITE(160093), t250408, uint32_t(2)); }); }))); }));
} }
(void)(y12_105873 = ({ double t250410 = (y02_105872 + 1.0); Jmax(t250410, (y12_105873 + 1.0)); }));
Value c2_105874 = ({ const Value t250411 = global(NM(5), SITE(160094)); ({ const Value t250412[] = {TX(19)}; invoke(t250411, NM(41), SITE(160095), t250412, uint32_t(1)); }); }); double w_105875 = ({ double t250413 = x12_105871; (t250413 - x02_105870); }); double h4_105876 = ({ double t250414 = y12_105873; (t250414 - y02_105872); });
(void)({ const double t250415 = Jmax(1.0, std::ceil((w_105875 * num(k_105867)))); set(c2_105874, NM(29), Value(t250415), SITE(160096)); t250415; });
(void)({ const double t250416 = Jmax(1.0, std::ceil((h4_105876 * num(k_105867)))); set(c2_105874, NM(42), Value(t250416), SITE(160097)); t250416; });
Value x_105877 = ({ const Value t250417 = c2_105874; ({ const Value t250418[] = {TX(20)}; invoke(t250417, NM(43), SITE(160098), t250418, uint32_t(1)); }); });
(void)({ const Value t250419 = x_105877; ({ const Value t250420[] = {Value((num(get(c2_105874, NM(29), SITE(160099))) / w_105875)), Value((num(get(c2_105874, NM(42), SITE(160100))) / h4_105876))}; invoke(t250419, NM(188), SITE(160101), t250420, uint32_t(2)); }); });
(void)({ const Value t250421 = x_105877; ({ const Value t250422[] = {Value((-x02_105870)), Value((-y02_105872))}; invoke(t250421, NM(187), SITE(160102), t250422, uint32_t(2)); }); });
(void)({ const Value t250424 = ({ const Value t250423[] = {low9_105868, Value(0.42)}; call(G.css7_4988, undefined, t250423, uint32_t(2)); }); set(x_105877, NM(27), t250424, SITE(160103)); t250424; });
(void)({ const Value t250425 = x_105877; ({ const Value t250426[] = {element(P15_105865, 0.0)}; invoke(t250425, NM(204), SITE(160104), t250426, uint32_t(1)); }); });
(void)({ const Value t250428 = ({ const Value t250427[] = {sky3_105869, Value(0.85)}; call(G.css7_4988, undefined, t250427, uint32_t(2)); }); set(x_105877, NM(27), t250428, SITE(160105)); t250428; });
(void)({ const Value t250429 = x_105877; ({ const Value t250430[] = {element(P15_105865, 1.0)}; invoke(t250429, NM(204), SITE(160106), t250430, uint32_t(1)); }); });
return made(SHAPE(2447), {c2_105874, Value(x02_105870), Value(y02_105872), Value(w_105875), Value(h4_105876)});
}
// mix12 151319
Value w17915(const Call& c) { (void)c;     Value a2_106061 = c[0]; Value b_106062 = c[1]; Value f3_106063 = c[2]; 
return add(a2_106061, Value(((num(b_106062) - num(a2_106061)) * num(f3_106063))));
}
// brigade 152635
Value w18025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_106510 = c[0]; Value spare4_106511 = c[1]; 
if (truthy(get(self, NM(1087), SITE(161341)))) {
return undefined;
}
double near14_106512 = ({ Value t252164 = add(X_106510, get(get(self, NM(186), SITE(161342)), NM(2148), SITE(161343))); (num(t252164) - (truthy(get(self, NM(2209), SITE(161344))) ? 1.55 : 1.9)); }); Value a2_106513 = ({ const Value t252165 = self; ({ const Value t252166[] = {Value((near14_106512 - (truthy(spare4_106511) ? 15.0 : 13.0)))}; invoke(t252165, NM(3802), SITE(161345), t252166, uint32_t(1)); }); });
(void)({ const Value t252167 = TX(2785); set(a2_106513, NM(84), t252167, SITE(161346)); t252167; });
(void)({ const Value t252168 = a2_106513; ({ const Value t252169[] = {(truthy(spare4_106511) ? listed({({ const Value t252170[] = {TX(500), Value(1.6)}; call(G.act_5071, undefined, t252170, uint32_t(2)); }), ({ const Value t252171[] = {Value((near14_106512 - 0.8)), made(SHAPE(2475), {Value(1.35)})}; call(G.walk3_5067, undefined, t252171, uint32_t(2)); }), ({ const Value t252172[] = {TX(500), Value(2.5)}; call(G.act_5071, undefined, t252172, uint32_t(2)); }), ({ const Value t252173[] = {TX(625), Value(3.0)}; call(G.act_5071, undefined, t252173, uint32_t(2)); }), ({ const Value t252174[] = {Value(180.0), Value(0.4)}; call(G.turn5_5070, undefined, t252174, uint32_t(2)); }), ({ const Value t252175[] = {Value((near14_106512 - 40.0))}; call(G.walk3_5067, undefined, t252175, uint32_t(1)); })}) : listed({({ const Value t252176[] = {TX(500), Value(0.8)}; call(G.act_5071, undefined, t252176, uint32_t(2)); }), ({ const Value t252177[] = {Value(near14_106512), Value(4.2)}; call(G.run5_5069, undefined, t252177, uint32_t(2)); }), ({ const Value t252178[] = {TX(1213), Value(9.0)}; call(G.act_5071, undefined, t252178, uint32_t(2)); }), ({ const Value t252179[] = {TX(500), Value(1.5)}; call(G.act_5071, undefined, t252179, uint32_t(2)); }), ({ const Value t252180[] = {TX(625), Value(3.0)}; call(G.act_5071, undefined, t252180, uint32_t(2)); }), ({ const Value t252181[] = {Value(180.0), Value(0.4)}; call(G.turn5_5070, undefined, t252181, uint32_t(2)); }), ({ const Value t252182[] = {Value((near14_106512 - 40.0))}; call(G.walk3_5067, undefined, t252182, uint32_t(1)); })}))}; invoke(t252168, NM(3790), SITE(161347), t252169, uint32_t(1)); }); });
if (!truthy(spare4_106511)) {
(void)({ const Value t252183 = a2_106513; set(self, NM(929), t252183, SITE(161348)); t252183; });
}
return undefined;
}
// wants 153016
Value w18040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1460), SITE(162043));
}
// Y 153805
double f18083(Value q2_107074, Value y_107067, Value k_107066) { 
return (num(y_107067) - (num(q2_107074) * num(k_107066)));
}
// rings 153935
Value w18087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107127 = c[0]; Value v_107128 = c[1]; 
Value S44_107129 = get(self, NM(846), SITE(163165)); Value k_107130 = get(v_107128, NM(152), SITE(163166)); Value y_107131 = get(v_107128, NM(8), SITE(163167)); Value now4_107132 = ({ const Value t254162 = G.SM_4567; ({ const Value t254163[] = {Value(function(w18088, "", 2, {self}, 2))}; invoke(t254162, NM(16), SITE(163168), t254163, uint32_t(1)); }); });
{ double j_107138 = 0.0;
for (; ({ double t254165 = j_107138; (t254165 < G.NS2_4568); }); (j_107138 = (j_107138 + 1.0))) {
{
double i_107139 = (({ Value t254167 = ({ Value t254166 = get(self, NM(2789), SITE(163169)); add(t254166, Value(j_107138)); }); Jmod(num(t254167), G.NS2_4568); }) * 9.0);
if (!less(element(S44_107129, (i_107139 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_107140 = element(S44_107129, (i_107139 + 6.0)); Value m3_107141 = element(G.SM_4567, ty_107140); double f3_107142 = ({ Value t254168 = element(S44_107129, (i_107139 + 5.0)); (num(t254168) / num(element(S44_107129, (i_107139 + 4.0)))); }); double r4_107143 = Jmax(0.9, (num(({ Value t254171 = element(m3_107141, 2.0); add(t254171, Value(({ double t254170 = (({ Value t254169 = element(m3_107141, 3.0); (num(t254169) - num(element(m3_107141, 2.0))); }) * std::sqrt(f3_107142)); (t254170 * num(element(S44_107129, (i_107139 + 7.0)))); }))); })) * num(k_107130))); Value X_107144 = ({ const Value t254172 = v_107128; ({ const Value t254173[] = {element(S44_107129, i_107139)}; invoke(t254172, NM(477), SITE(163170), t254173, uint32_t(1)); }); }); double Y_107145 = ({ double t254174 = (num(y_107131) - (r4_107143 * 0.55)); Jmin(t254174, (num(y_107131) - (num(element(S44_107129, (i_107139 + 1.0))) * num(k_107130)))); });
if (((less(X_107144, Value(((-r4_107143) * 1.4)), 0) || less(X_107144, add(get(v_107128, NM(4), SITE(163171)), Value((r4_107143 * 1.4))), 1)) || (Y_107145 < ((-r4_107143) * 1.4)))) {
continue;
}
double al_107146 = ({ double t254175 = ((Jpow((1.0 - f3_107142), 1.35) * Jmin(1.0, ((f3_107142 * 9.0) + 0.25))) * num(element(m3_107141, 6.0))); (t254175 * (truthy(element(m3_107141, 1.0)) ? 0.95 : 0.72)); }); Value pic4_107147 = ((r4_107143 > 1.6) ? ({ const Value t254176[] = {ty_107140, Value(double(i32(num(({ double t254177 = j_107138; add(Value(t254177), get(self, NM(2789), SITE(163172))); }))) & i32(3.0))), element(now4_107132, ty_107140)}; call(G.billow2_5078, undefined, t254176, uint32_t(3)); }) : null);
if ((al_107146 < 0.01)) {
continue;
}
(void)({ const double t254178 = al_107146; set(x_107127, NM(30), Value(t254178), SITE(163173)); t254178; });
if (!truthy(pic4_107147)) {
{
(void)({ const Value t254179 = element(now4_107132, ty_107140); set(x_107127, NM(27), t254179, SITE(163174)); t254179; });
(void)({ const double t254180 = (al_107146 * 0.7); set(x_107127, NM(30), Value(t254180), SITE(163175)); t254180; });
(void)({ const Value t254181 = x_107127; invoke(t254181, NM(119), SITE(163176), nullptr, uint32_t(0)); });
(void)({ const Value t254182 = x_107127; ({ const Value t254183[] = {X_107144, Value(Y_107145), Value(r4_107143), Value(0.0), Value(G.TAU63_5012)}; invoke(t254182, NM(275), SITE(163177), t254183, uint32_t(5)); }); });
(void)({ const Value t254184 = x_107127; invoke(t254184, NM(204), SITE(163178), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_107148 = add(element(S44_107129, (i_107139 + 8.0)), Value((f3_107142 * 1.3))); double R6_107149 = (r4_107143 * 1.45);
(void)({ const Value t254185 = x_107127; ({ const Value t254186[] = {X_107144, Value(Y_107145)}; invoke(t254185, NM(187), SITE(163179), t254186, uint32_t(2)); }); });
(void)({ const Value t254187 = x_107127; ({ const Value t254188[] = {a2_107148}; invoke(t254187, NM(279), SITE(163180), t254188, uint32_t(1)); }); });
(void)({ const Value t254189 = x_107127; ({ const Value t254190[] = {pic4_107147, Value((-R6_107149)), Value((-R6_107149)), Value((2.0 * R6_107149)), Value((2.0 * R6_107149))}; invoke(t254189, NM(47), SITE(163181), t254190, uint32_t(5)); }); });
(void)({ const Value t254191 = x_107127; ({ const Value t254192[] = {Value((-num(a2_107148)))}; invoke(t254191, NM(279), SITE(163182), t254192, uint32_t(1)); }); });
(void)({ const Value t254193 = x_107127; ({ const Value t254194[] = {Value((-num(X_107144))), Value((-Y_107145))}; invoke(t254193, NM(187), SITE(163183), t254194, uint32_t(2)); }); });
}
} }
(void)({ const double t254195 = 1.0; set(x_107127, NM(30), Value(t254195), SITE(163184)); t254195; });
return undefined;
}
// on 154018
Value w18100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(174), SITE(163254)), Value(0.0), 3));
}
// thrown 154321
Value w18114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107357 = c[0]; Value e_107358 = c[1]; Value X_107359 = c[2]; 
Value a2_107360 = ({ Value t254778; t254778 = ({ const Value t254779 = get(self, NM(767), SITE(163752)); if (t254779.none()) goto L254777; get(t254779, NM(1782), SITE(163753)); }); L254777: t254778; }); Value s2_107361 = ({ Value t254781; t254781 = ({ const Value t254782 = a2_107360; if (t254782.none()) goto L254780; get(t254782, NM(103), SITE(163754)); }); L254780: t254781; });
if ((!truthy(s2_107361) || !equal(get(self, NM(83), SITE(163755)), TX(2787)))) {
return o_107357;
}
Value n3_107362 = ({ const Value t254783[] = {Value((num(get(self, NM(174), SITE(163756))) / 0.08))}; call(G.clamp20_5090, undefined, t254783, uint32_t(1)); }); Value lean6_107363 = element(s2_107361, 1.0); Value y_107364 = add(({ Value t254785 = element(s2_107361, 0.0); add(t254785, ({ const Value t254784 = get(a2_107360, NM(8), SITE(163757)); truthy(t254784) ? t254784 : Value(0.0); })); }), Value((std::cos(num(lean6_107363)) * 0.62))); double x_107365 = ((({ Value t254787 = get(a2_107360, NM(7), SITE(163758)); Jmin(num(t254787), num(({ const Value t254786 = self; invoke(t254786, NM(1154), SITE(163759), nullptr, uint32_t(0)); }))); }) - num(X_107359)) + (std::sin(num(lean6_107363)) * 0.3));
(void)({ const Value t254789 = ({ const Value t254788[] = {get(o_107357, NM(116), SITE(163760)), Value((x_107365 - num(element(e_107358, 2.0)))), n3_107362}; call(G.mix13_5091, undefined, t254788, uint32_t(3)); }); set(o_107357, NM(116), t254789, SITE(163761)); t254789; });
(void)({ const Value t254791 = ({ const Value t254790[] = {get(o_107357, NM(125), SITE(163762)), Value((Jmax(0.35, num(y_107364)) - num(element(e_107358, 1.0)))), n3_107362}; call(G.mix13_5091, undefined, t254790, uint32_t(3)); }); set(o_107357, NM(125), t254791, SITE(163763)); t254791; });
(void)({ const Value t254792 = o_107357; const Value t254794 = get(t254792, NM(61), SITE(163764)); const double t254795 = (num(t254794) * (1.0 - num(n3_107362))); set(t254792, NM(61), Value(t254795), SITE(163765)); t254795; });
(void)({ const double t254798 = (num(({ const Value t254796[] = {Value(({ double t254797 = ((-(num(lean6_107363) - 0.2)) * 0.6); (t254797 - (Jmax(0.0, num(element(s2_107361, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_5090, undefined, t254796, uint32_t(3)); })) * num(n3_107362)); set(o_107357, NM(380), Value(t254798), SITE(163766)); t254798; });
(void)({ const double t254801 = ({ double t254800 = (num(element(get(self, NM(492), SITE(163767)), 2.0)) * 0.22); (t254800 * num(({ const Value t254799[] = {Value((num(get(self, NM(174), SITE(163768))) / 0.5))}; call(G.ease11_5092, undefined, t254799, uint32_t(1)); }))); }); set(o_107357, NM(374), Value(t254801), SITE(163769)); t254801; });
(void)({ const double t254804 = ({ double t254803 = (num(element(get(self, NM(492), SITE(163770)), 1.0)) * 0.18); (t254803 * num(({ const Value t254802[] = {Value((num(get(self, NM(174), SITE(163771))) / 0.6))}; call(G.ease11_5092, undefined, t254802, uint32_t(1)); }))); }); set(o_107357, NM(847), Value(t254804), SITE(163772)); t254804; });
(void)({ const Value t254805 = n3_107362; set(o_107357, NM(1139), t254805, SITE(163773)); t254805; });
return o_107357;
}
// function 155829
Value w18244(const Call& c) { (void)c;     Value h4_108135 = c[0]; 
return element(h4_108135, 0.0);
}
// f3 156114
Value w18293(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_108228 = num(c.fn->held_()[0]); const Value to2_108229 = c.fn->held_()[1]; const Value side8_108208 = c.fn->held_()[2]; const Value at19_108207 = c.fn->held_()[3];   
(void)f18290(side8_108208);
if (truthy(d_108228)) {
{
(void)({ const Value t257361 = get(self, NM(3866), SITE(166306)); ({ const Value t257362[] = {to2_108229}; invoke(t257361, NM(1132), SITE(166307), t257362, uint32_t(1)); }); });
(void)({ const Value t257363 = self; ({ const Value t257364[] = {to2_108229}; invoke(t257363, NM(137), SITE(166308), t257364, uint32_t(1)); }); });
}
} else {
(void)f18289(0.0, MISSING, at19_108207);
}
return undefined;
}
// function 156183
Value w18307(const Call& c) { (void)c;   const Value t_108244 = c.fn->held_()[0]; const Value open11_108247 = c.fn->held_()[1];  const Value t257553 = listOf(c[0]); Value n3_108266 = element(t257553, 0.0); Value k_108267 = c[1]; 
return glue({TX(14232), k_108267, TX(5154), (equal(k_108267, ({ const Value t257554 = get(t_108244, NM(979), SITE(166504)); truthy(t257554) ? t257554 : Value(0.0); })) ? TX(2612) : TX(2)), TX(14228), (truthy(open11_108247) ? TX(2) : TX(2957)), TX(5142), n3_108266, TX(5148)});
}
// setup 156318
Value w18324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257712 = c[0]; if (t257712.undef()) t257712 = TX(52); Value to2_108314 = t257712; 
Value e_108315 = ({ const Value t257717 = ({ const Value t257713 = get(self, NM(476), SITE(166667)); ({ const Value t257714[] = {TX(14254)}; invoke(t257713, NM(2585), SITE(166668), t257714, uint32_t(1)); }); }); truthy(t257717) ? t257717 : ({ const Value t257715 = get(self, NM(476), SITE(166669)); ({ const Value t257716[] = {TX(14255)}; invoke(t257715, NM(2585), SITE(166670), t257716, uint32_t(1)); }); }); }); Value b_108316 = ({ const Value t257718 = global(NM(5), SITE(166671)); ({ const Value t257719[] = {TX(14256)}; invoke(t257718, NM(41), SITE(166672), t257719, uint32_t(1)); }); });
(void)({ const Value t257720 = TX(14257); set(b_108316, NM(2565), t257720, SITE(166673)); t257720; });
(void)({ const Value t257721 = glue({TX(14258), to2_108314, TX(5097), (equal(to2_108314, TX(52)) ? TX(14259) : TX(14260)), TX(5148)}); set(b_108316, NM(108), t257721, SITE(166674)); t257721; });
(void)({ const Value t257722 = e_108315; ({ const Value t257723[] = {b_108316}; invoke(t257722, NM(1295), SITE(166675), t257723, uint32_t(1)); }); });
(void)({ const Value t257724 = b_108316; ({ const Value t257725[] = {made(SHAPE(2531), {TX(3026)})}; invoke(t257724, NM(3892), SITE(166676), t257725, uint32_t(1)); }); });
return undefined;
}
// along2 156452
Value w18340(const Call& c) { (void)c;     Value a2_108353 = c[0]; Value k_108354 = c[1]; 
double n3_108355 = (num(lengthOf(a2_108353, SITE(166786))) - 1.0);
if (less(k_108354, Value(0.0), 2)) {
return element(a2_108353, 0.0);
}
if (less(k_108354, Value(n3_108355), 3)) {
return element(a2_108353, n3_108355);
}
double i_108356 = double(i32(num(k_108354)) | i32(0.0)); double f3_108357 = (num(k_108354) - i_108356); double d_108358 = ({ Value t257821 = element(a2_108353, (i_108356 + 1.0)); (num(t257821) - num(element(a2_108353, i_108356))); });
if ((d_108358 <= 0.0)) {
return add(element(a2_108353, i_108356), Value((d_108358 * f3_108357)));
}
double u_108360 = f18341(((i_108356 > 0.0) ? ({ Value t257822 = element(a2_108353, i_108356); (num(t257822) - num(element(a2_108353, (i_108356 - 1.0)))); }) : 0.0), d_108358); double v_108361 = f18341(d_108358, (((i_108356 + 2.0) <= n3_108355) ? ({ Value t257823 = element(a2_108353, (i_108356 + 2.0)); (num(t257823) - num(element(a2_108353, (i_108356 + 1.0)))); }) : d_108358));
return add(element(a2_108353, i_108356), Value((f3_108357 * (u_108360 + (f3_108357 * ((((3.0 * d_108358) - (2.0 * u_108360)) - v_108361) + (f3_108357 * ((u_108360 + v_108361) - (2.0 * d_108358)))))))));
}
// alone 157074
Value w18382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_108491 = c[0]; 
if (!truthy(get(self, NM(450), SITE(167137)))) {
return undefined;
}
Value H7_108492 = get(self, NM(542), SITE(167138));
(void)({ const bool t258207 = false; set(self, NM(450), Value(t258207), SITE(167139)); t258207; });
(void)({ const Value t258208 = why_108491; set(self, NM(2306), t258208, SITE(167140)); t258208; });
(void)({ const bool t258209 = true; set(self, NM(2427), Value(t258209), SITE(167141)); t258209; });
if (!truthy(H7_108492)) {
return undefined;
}
for (Walk t258210(({ const Value t258211 = get(H7_108492, NM(200), SITE(167142)); invoke(t258211, NM(74), SITE(167143), nullptr, uint32_t(0)); })); t258210.next();) { Value b_108493 = t258210.now();
if ((equal(get(b_108493, NM(502), SITE(167144)), null) && !truthy(get(b_108493, NM(143), SITE(167145))))) {
{
(void)({ const Value t258212 = H7_108492; ({ const Value t258213[] = {b_108493}; invoke(t258212, NM(1587), SITE(167146), t258213, uint32_t(1)); }); });
(void)({ const Value t258214 = get(b_108493, NM(91), SITE(167147)); set(self, NM(441), t258214, SITE(167148)); t258214; });
}
}
}
for (Walk t258215(({ const Value t258216 = get(H7_108492, NM(3928), SITE(167149)); invoke(t258216, NM(74), SITE(167150), nullptr, uint32_t(0)); })); t258215.next();) { Value b_108494 = t258215.now();
(void)({ const Value t258217 = H7_108492; ({ const Value t258218[] = {b_108494}; invoke(t258217, NM(1587), SITE(167151), t258218, uint32_t(1)); }); });
}
(void)({ Value t258220; t258220 = ({ const Value t258221 = get(H7_108492, NM(1190), SITE(167152)); const Value t258222 = get(t258221, NM(1587), SITE(167153)); if (t258222.none()) goto L258219; call(t258222, t258221, nullptr, uint32_t(0)); }); L258219: t258220; });
if ((!equal(get(get(H7_108492, NM(219), SITE(167154)), NM(1913), SITE(167155)), TX(2896)) && !equal(get(get(H7_108492, NM(219), SITE(167156)), NM(1913), SITE(167157)), TX(2895)))) {
{
if ((!equal(get(self, NM(3912), SITE(167158)), null) && ({ double t258224 = ({ Value t258223 = get(self, NM(3912), SITE(167159)); (num(t258223) - num(get(get(self, NM(153), SITE(167160)), NM(2226), SITE(167161)))); }); (t258224 > G.LATE4_5213); }))) {
(void)({ const Value t258225 = null; set(self, NM(3912), t258225, SITE(167162)); t258225; });
}
}
}
return undefined;
}
// swims 157825
Value w18435(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108721 = c[0]; Value v_108722 = c[1]; 
double f3_108723 = (22.2 * Jpow((num(mm_108721) / 7.0), (-0.259)));
return Value(({ Value t258910 = ({ const Value t258908[] = {Value(((num(mm_108721) - 0.6) / 1.2))}; call(G.soft01_5286, undefined, t258908, uint32_t(1)); }); (num(t258910) * num(({ const Value t258909[] = {Value(((num(v_108722) - (0.66 * f3_108723)) / (0.55 * f3_108723)))}; call(G.soft01_5286, undefined, t258909, uint32_t(1)); }))); }));
}
// words 158628
Value w18509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259893 = c[0]; if (t259893.undef()) t259893 = get(self, NM(1396), SITE(168761)); Value n3_109084 = t259893; 
const Value t259894 = get(self, NM(60), SITE(168762)); needObject(t259894); Value S44_109085 = get(t259894, NM(846), SITE(168763)); Value pick7_109086 = get(t259894, NM(1132), SITE(168764));
if (truthy(get(n3_109084, NM(3948), SITE(168765)))) {
return made(SHAPE(2555), {({ const Value t259895 = pick7_109086; invoke(t259895, NM(478), SITE(168766), nullptr, uint32_t(0)); }), ({ const Value t259896 = pick7_109086; invoke(t259896, NM(1831), SITE(168767), nullptr, uint32_t(0)); }), ({ const Value t259898 = get(self, NM(2180), SITE(168768)); !t259898.none() ? t259898 : ({ const Value t259897 = pick7_109086; invoke(t259897, NM(2180), SITE(168769), nullptr, uint32_t(0)); }); }), get(S44_109085, NM(702), SITE(168770))});
}
double level2_109087 = num(({ const Value t259899 = n3_109084; ({ const Value t259900[] = {TX(3248)}; invoke(t259899, NM(3965), SITE(168771), t259900, uint32_t(1)); }); })); double rivals_109088 = num(({ const Value t259901 = n3_109084; ({ const Value t259902[] = {TX(14305)}; invoke(t259901, NM(3965), SITE(168772), t259902, uint32_t(1)); }); }));
return made(SHAPE(2555), {(equal(({ const Value t259903 = n3_109084; ({ const Value t259904[] = {TX(14306)}; invoke(t259903, NM(3965), SITE(168773), t259904, uint32_t(1)); }); }), TX(3355)) ? TX(3355) : TX(5139)), ({ const Value t259905 = n3_109084; ({ const Value t259906[] = {TX(14307)}; invoke(t259905, NM(3965), SITE(168774), t259906, uint32_t(1)); }); }), Value((truthy(({ const Value t259907 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t259908[] = {Value(rivals_109088)}; invoke(t259907, NM(443), SITE(168775), t259908, uint32_t(1)); }); })) ? rivals_109088 : 0.0)), Value((truthy(element(G.LEVELS3_4796, level2_109087)) ? level2_109087 : 0.0))});
}
// function 159270
Value w18563(const Call& c) { (void)c;     Value p_109264 = c[0]; 
return Value(!equal(get(p_109264, NM(4022), SITE(169636)), Value(2.0)));
}
// maybe 159482
Value w18578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109320 = c[0]; Value pri_109321 = c[1]; Value g_109322 = c[2]; Value o_109323 = c[3]; 
if (({ Value t260985 = ({ const Value t260982 = self; invoke(t260982, NM(1387), SITE(169947), nullptr, uint32_t(0)); }); less(t260985, Value((1.0 - ({ double t260984 = (1.0 - num(({ const Value t260983[] = {p_109320, Value(0.0), Value(0.98)}; call(G.lim2_5335, undefined, t260983, uint32_t(3)); }))); Jpow(t260984, (2.0 * num(get(self, NM(3992), SITE(169948))))); }))), 0); })) {
return ({ const Value t260986 = self; ({ const Value t260987[] = {pri_109321, g_109322, o_109323}; invoke(t260986, NM(1107), SITE(169949), t260987, uint32_t(3)); }); });
}
return undefined;
}
// function 160151
Value w18858(const Call& c) { (void)c;     Value e_109758 = c[0]; 
return Value(1.0);
}
// function 160234
Value w18892(const Call& c) { (void)c;     Value e_109797 = c[0]; 
return Value((({ double t263388 = ({ bool t263385 = less(get(e_109797, NM(140), SITE(171471)), Value(1700.0), 1); (double(t263385) * num(({ const Value t263383 = e_109797; ({ const Value t263384[] = {TX(14438), TX(1966)}; invoke(t263383, NM(81), SITE(171472), t263384, uint32_t(2)); }); }))); }); (t263388 * num(({ const Value t263386 = e_109797; ({ const Value t263387[] = {Value(0.0), Value(6.0)}; invoke(t263386, NM(651), SITE(171473), t263387, uint32_t(2)); }); }))); }) * 1.4));
}
// function 160279
Value w18934(const Call& c) { (void)c;     Value e_109839 = c[0]; 
return Value((({ Value t263691 = ({ Value t263687 = ({ Value t263686 = get(e_109839, NM(607), SITE(171636)); add(t263686, Value((0.9 * num(get(e_109839, NM(426), SITE(171637)))))); }); add(t263687, Value((0.5 * num(get(e_109839, NM(4076), SITE(171638)))))); }); (num(t263691) * num(({ const Value t263690 = ({ const Value t263688 = e_109839; ({ const Value t263689[] = {TX(24), TX(1952), TX(13077), TX(646)}; invoke(t263688, NM(81), SITE(171639), t263689, uint32_t(4)); }); }); truthy(t263690) ? t263690 : Value(0.2); }))); }) * 1.2));
}
// function 160283
Value w18938(const Call& c) { (void)c;     Value e_109843 = c[0]; 
return Value((({ double t263714 = ({ double t263712 = (num(({ const Value t263708 = e_109843; ({ const Value t263709[] = {TX(1966)}; invoke(t263708, NM(81), SITE(171651), t263709, uint32_t(1)); }); })) * 1.3); (t263712 + (0.3 * num(({ const Value t263710 = e_109843; ({ const Value t263711[] = {TX(2100), TX(24)}; invoke(t263710, NM(81), SITE(171652), t263711, uint32_t(2)); }); })))); }); (t263714 * num(({ Value t263713 = get(e_109843, NM(576), SITE(171653)); add(t263713, get(e_109843, NM(426), SITE(171654))); }))); }) * 0.7));
}
// function 160301
Value w18955(const Call& c) { (void)c;     Value e_109860 = c[0]; 
return Value((({ Value t263809 = ({ const Value t263805 = e_109860; ({ const Value t263806[] = {TX(628), TX(492), TX(3653), TX(646)}; invoke(t263805, NM(81), SITE(171713), t263806, uint32_t(4)); }); }); (num(t263809) * ({ double t263808 = ({ double t263807 = (0.9 * num(get(e_109860, NM(576), SITE(171714)))); (t263807 + (0.7 * num(get(e_109860, NM(426), SITE(171715))))); }); (t263808 + (0.25 * num(get(e_109860, NM(607), SITE(171716))))); })); }) * 0.8));
}
// function 160320
Value w18972(const Call& c) { (void)c;     Value e_109877 = c[0]; 
return Value((({ double t263938 = ({ Value t263936 = ({ const Value t263934 = e_109877; ({ const Value t263935[] = {TX(492)}; invoke(t263934, NM(81), SITE(171784), t263935, uint32_t(1)); }); }); (num(t263936) * double(!equal(get(e_109877, NM(650), SITE(171785)), TX(14464)))); }); (t263938 * num(({ Value t263937 = get(e_109877, NM(576), SITE(171786)); add(t263937, get(e_109877, NM(426), SITE(171787))); }))); }) * 0.7));
}
// year 160440
Value w19023(const Call& c) { Globals& G = *now_; (void)c;   const double doy_109935 = num(c.fn->held_()[0]);  Value a3_109949 = c[0]; Value b_109950 = c[1]; Value t264407 = c[2]; if (t264407.undef()) t264407 = Value(14.0); Value f3_109951 = t264407; 
double n3_109952 = 365.0; double d_109953 = Jmod(((doy_109935 - num(a3_109949)) + n3_109952), n3_109952); double L5_109954 = Jmod(((num(b_109950) - num(a3_109949)) + n3_109952), n3_109952);
return ((d_109953 <= L5_109954) ? Value(1.0) : ({ const Value t264408[] = {Value((1.0 - (Jmin((d_109953 - L5_109954), (n3_109952 - d_109953)) / num(f3_109951))))}; call(G.lim4_5362, undefined, t264408, uint32_t(1)); }));
}
// call 160620
Value w19048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_110037 = c[0]; Value t264740 = c[1]; if (t264740.undef()) t264740 = Value(false); Value forced_110038 = t264740; 
Value t_110039 = get(self, NM(174), SITE(172398)); Value m3_110040 = element(get(r4_110037, NM(789), SITE(172399)), 7.0); Value e_110041 = get(self, NM(549), SITE(172400));
if ((!truthy(forced_110038) && less(({ const Value t264741 = self; ({ const Value t264742[] = {get(r4_110037, NM(296), SITE(172401))}; invoke(t264741, NM(2123), SITE(172402), t264742, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t264743 = 0.0; set(r4_110037, NM(126), Value(t264743), SITE(172403)); t264743; });
(void)({ const Value t264744 = add(t_110039, Value(20.0)); set(r4_110037, NM(113), t264744, SITE(172404)); t264744; });
return undefined;
}
}
if (((((!truthy(forced_110038) && less(t_110039, ({ const Value t264745 = get(self, NM(2348), SITE(172405)); !t264745.none() ? t264745 : Value(0.0); }), 0)) && !truthy(({ const Value t264746 = get(m3_110040, NM(3784), SITE(172406)); !truthy(t264746) ? t264746 : Value(less(get(r4_110037, NM(126), SITE(172407)), Value(0.0), 1)); }))) && ({ Value t264747 = get(r4_110037, NM(3198), SITE(172408)); !equal(t264747, get(self, NM(2348), SITE(172409))); })) && ({ ({ const Value t264748 = get(self, NM(2348), SITE(172410)); set(r4_110037, NM(3198), t264748, SITE(172411)); t264748; }); (less(({ const Value t264749 = self; invoke(t264749, NM(1387), SITE(172412), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t264752 = ({ Value t264751 = get(self, NM(2348), SITE(172413)); add(t264751, Value((7.0 * Jpow(num(({ const Value t264750 = self; invoke(t264750, NM(1387), SITE(172414), nullptr, uint32_t(0)); })), 2.0)))); }); set(r4_110037, NM(113), t264752, SITE(172415)); t264752; });
return undefined;
}
}
Value L5_110042 = ({ const Value t264755 = ({ const Value t264753 = self; ({ const Value t264754[] = {get(r4_110037, NM(296), SITE(172416))}; invoke(t264753, NM(3115), SITE(172417), t264754, uint32_t(1)); }); }); ({ const Value t264756[] = {Value(function(w19049, "", 1, {r4_110037}, 2))}; invoke(t264755, NM(70), SITE(172418), t264756, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110042, SITE(172419)))) {
{
(void)({ const Value t264757 = add(t_110039, Value(99.0)); set(r4_110037, NM(113), t264757, SITE(172420)); t264757; });
return undefined;
}
}
Value on14_110043 = ({ const Value t264758 = get(self, NM(171), SITE(172421)); invoke(t264758, NM(4099), SITE(172422), nullptr, uint32_t(0)); }); Value spl_110044 = ({ const Value t264759 = self; ({ const Value t264760[] = {element(get(r4_110037, NM(789), SITE(172423)), 1.0), get(r4_110037, NM(7), SITE(172424)), get(r4_110037, NM(493), SITE(172425)), get(r4_110037, NM(140), SITE(172426))}; invoke(t264759, NM(4100), SITE(172427), t264760, uint32_t(4)); }); });
if (truthy(({ const bool t264768 = !truthy(forced_110038); !t264768 ? Value(t264768) : ({ const Value t264767 = ({ const bool t264764 = ({ Value t264761 = lengthOf(on14_110043, SITE(172428)); less(t264761, Value(((less(get(e_110041, NM(4076), SITE(172429)), Value(0.5), 1) || less(get(e_110041, NM(426), SITE(172430)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t264764 ? Value(t264764) : ({ const Value t264762 = on14_110043; ({ const Value t264763[] = {Value(function(w19050, "", 1, {r4_110037, m3_110040}, 2))}; invoke(t264762, NM(73), SITE(172431), t264763, uint32_t(1)); }); }); }); truthy(t264767) ? t264767 : Value(less(lengthOf(({ const Value t264765 = on14_110043; ({ const Value t264766[] = {Value(function(w19051, "", 1, {spl_110044}, 2))}; invoke(t264765, NM(70), SITE(172432), t264766, uint32_t(1)); }); }), SITE(172433)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t264771 = ({ Value t264770 = add(t_110039, Value(0.6)); add(t264770, Value((3.0 * num(({ const Value t264769 = self; invoke(t264769, NM(1387), SITE(172434), nullptr, uint32_t(0)); }))))); }); set(r4_110037, NM(113), t264771, SITE(172435)); t264771; });
return undefined;
}
}
if (!truthy(forced_110038)) {
{
while (({ Value t264772 = element(get(self, NM(51), SITE(172436)), 0.0); less(t264772, Value((num(t_110039) - 60.0)), 0); })) {
(void)({ const Value t264773 = get(self, NM(51), SITE(172437)); invoke(t264773, NM(224), SITE(172438), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(51), SITE(172439)), SITE(172440)), Value(17.0), 1)) {
{
(void)({ const Value t264776 = ({ Value t264775 = add(t_110039, Value(4.0)); add(t264775, Value((12.0 * num(({ const Value t264774 = self; invoke(t264774, NM(1387), SITE(172441), nullptr, uint32_t(0)); }))))); }); set(r4_110037, NM(113), t264776, SITE(172442)); t264776; });
return undefined;
}
}
(void)({ const Value t264777 = get(self, NM(51), SITE(172443)); ({ const Value t264778[] = {t_110039}; invoke(t264777, NM(2), SITE(172444), t264778, uint32_t(1)); }); });
}
}
if (!truthy(get(r4_110037, NM(126), SITE(172445)))) {
(void)({ const double t264781 = Jround(num(({ const Value t264779 = self; ({ const Value t264780[] = {element(get(r4_110037, NM(789), SITE(172446)), 3.0)}; invoke(t264779, NM(1496), SITE(172447), t264780, uint32_t(1)); }); }))); set(r4_110037, NM(126), Value(t264781), SITE(172448)); t264781; });
}
Value old3_110045 = Value(function(w19052, "old3", 1, {t_110039, self}, 2)); Value P15_110046 = ({ const Value t264784 = ({ const Value t264782 = L5_110042; ({ const Value t264783[] = {Value(function(w19053, "", 1, {old3_110045, self}, 2))}; invoke(t264782, NM(16), SITE(172449), t264783, uint32_t(1)); }); }); ({ const Value t264785[] = {Value(function(w19054, "", 2, {}, 2))}; invoke(t264784, NM(78), SITE(172450), t264785, uint32_t(1)); }); }); Value k_110047 = element(element(P15_110046, 0.0), 1.0); double least_110048 = (truthy(({ const Value t264789 = get(m3_110040, NM(1667), SITE(172455)); truthy(t264789) ? t264789 : get(r4_110037, NM(425), SITE(172456)); })) ? (truthy(({ const Value t264788 = get(r4_110037, NM(425), SITE(172453)); !truthy(t264788) ? t264788 : Value(less(lengthOf(L5_110042, SITE(172454)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t264786 = get(self, NM(171), SITE(172451)); ({ const Value t264787[] = {k_110047}; invoke(t264786, NM(282), SITE(172452), t264787, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t264790[] = {k_110047}; call(old3_110045, undefined, t264790, uint32_t(1)); }), Value(least_110048), 0)) {
{
(void)({ const double t264791 = 0.0; set(r4_110037, NM(126), Value(t264791), SITE(172457)); t264791; });
(void)({ const Value t264794 = ({ Value t264793 = add(t_110039, Value((truthy(get(m3_110040, NM(1667), SITE(172458))) ? 6.0 : 24.0))); add(t264793, Value((22.0 * num(({ const Value t264792 = self; invoke(t264792, NM(1387), SITE(172459), nullptr, uint32_t(0)); }))))); }); set(r4_110037, NM(113), t264794, SITE(172460)); t264794; });
return undefined;
}
}
(void)({ const Value t264795 = get(self, NM(3180), SITE(172461)); ({ const Value t264796[] = {k_110047, t_110039}; invoke(t264795, NM(76), SITE(172462), t264796, uint32_t(2)); }); });
double rate_110049 = ({ Value t264798 = get(r4_110037, NM(380), SITE(172463)); (num(t264798) * (1.0 + (0.006 * ((2.0 * num(({ const Value t264797 = self; invoke(t264797, NM(1387), SITE(172464), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_110050 = (num(({ const Value t264799 = get(self, NM(171), SITE(172465)); ({ const Value t264800[] = {k_110047}; invoke(t264799, NM(282), SITE(172466), t264800, uint32_t(1)); }); })) / rate_110049);
(void)({ const Value t264804 = ({ const Value t264801 = get(self, NM(171), SITE(172467)); ({ const Value t264802[] = {made(SHAPE(2591), {k_110047, get(r4_110037, NM(296), SITE(172468)), get(r4_110037, NM(7), SITE(172469)), get(r4_110037, NM(493), SITE(172470)), get(r4_110037, NM(140), SITE(172471)), get(r4_110037, NM(2876), SITE(172472)), Value((num(spl_110044) - (2.5 * num(({ const Value t264803 = self; invoke(t264803, NM(1387), SITE(172473), nullptr, uint32_t(0)); }))))), Value(rate_110049), r4_110037, Value((truthy(get(m3_110040, NM(3784), SITE(172474))) ? 0.45 : 0.0))})}; invoke(t264801, NM(1107), SITE(172475), t264802, uint32_t(1)); }); }); set(r4_110037, NM(1477), t264804, SITE(172476)); t264804; });
(void)({ Value t264806; t264806 = ({ const Value t264807 = self; const Value t264808 = get(t264807, NM(2103), SITE(172477)); if (t264808.none()) goto L264805; ({ const Value t264809[] = {made(SHAPE(2592), {t_110039, k_110047, get(r4_110037, NM(296), SITE(172478)), spl_110044, Value(({ Value t264810 = get(r4_110037, NM(7), SITE(172479)); (num(t264810) - num(get(self, NM(1912), SITE(172480)))); })), get(r4_110037, NM(493), SITE(172481)), Value(long4_110050), get(e_110041, NM(1992), SITE(172482))})}; call(t264808, t264807, t264809, uint32_t(1)); }); }); L264805: t264806; });
({ const Value t264811 = r4_110037; const Value t264813 = get(t264811, NM(126), SITE(172483)); const double t264814 = (num(t264813) - 1.0); set(t264811, NM(126), Value(t264814), SITE(172484)); t264814; });
(void)({ const Value t264820 = ({ Value t264819 = add(t_110039, Value(long4_110050)); add(t264819, Value(({ Value t264818 = ({ const Value t264815 = self; ({ const Value t264816[] = {(less(get(r4_110037, NM(126), SITE(172487)), Value(0.0), 1) ? element(get(r4_110037, NM(789), SITE(172485)), 4.0) : element(get(r4_110037, NM(789), SITE(172486)), 5.0))}; invoke(t264815, NM(1496), SITE(172488), t264816, uint32_t(1)); }); }); (num(t264818) * (less(get(r4_110037, NM(126), SITE(172491)), Value(0.0), 1) ? 1.0 : ({ double t264817 = (less(get(e_110041, NM(607), SITE(172489)), Value(0.5), 1) ? 1.4 : 1.35); (t264817 * (1.0 + (1.2 * num(get(e_110041, NM(172), SITE(172490)))))); }))); }))); }); set(r4_110037, NM(113), t264820, SITE(172492)); t264820; });
if (truthy(({ const Value t264822 = ({ const bool t264821 = less(get(r4_110037, NM(126), SITE(172493)), Value(0.0), 2); !t264821 ? Value(t264821) : get(m3_110040, NM(1150), SITE(172494)); }); !truthy(t264822) ? t264822 : Value((std::fabs(num(get(r4_110037, NM(2876), SITE(172495)))) > 5.0)); }))) {
(void)({ const double t264824 = ({ Value t264823 = get(r4_110037, NM(1086), SITE(172496)); Jmin(num(t264823), num(add(t_110039, Value(long4_110050)))); }); set(r4_110037, NM(1086), Value(t264824), SITE(172497)); t264824; });
}
Value chat2_110051 = ({ const Value t264826 = get(self, NM(4082), SITE(172498)); const Value t264827 = get(r4_110037, NM(296), SITE(172499)); Value t264825 = element(t264826, t264827); if (!truthy(t264825)) { t264825 = made(SHAPE(1398), {Value(0.0), Value((-99.0))}); put(t264826, t264827, t264825); } t264825; });
if (((num(t_110039) - num(get(chat2_110051, NM(174), SITE(172500)))) > 50.0)) {
(void)({ const double t264828 = 0.0; set(chat2_110051, NM(126), Value(t264828), SITE(172501)); t264828; });
}
({ const Value t264829 = chat2_110051; const Value t264831 = get(t264829, NM(126), SITE(172502)); const double t264832 = (num(t264831) + 1.0); set(t264829, NM(126), Value(t264832), SITE(172503)); t264832; });
(void)({ const Value t264833 = t_110039; set(chat2_110051, NM(174), t264833, SITE(172504)); t264833; });
if (truthy(({ const Value t264838 = get(m3_110040, NM(4097), SITE(172505)); !truthy(t264838) ? t264838 : Value(({ Value t264837 = ({ const Value t264834 = self; invoke(t264834, NM(1387), SITE(172506), nullptr, uint32_t(0)); }); less(t264837, Value(({ Value t264836 = get(m3_110040, NM(4097), SITE(172507)); (num(t264836) * std::exp(({ double t264835 = (-(num(get(chat2_110051, NM(126), SITE(172508))) - 1.0)); (t264835 / (truthy(get(m3_110040, NM(425), SITE(172509))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_110059 = ({ const Value t264839 = get(self, NM(1015), SITE(172510)); ({ const Value t264840[] = {Value(function(w19055, "", 1, {r4_110037, t_110039, Value(long4_110050)}, 2))}; invoke(t264839, NM(70), SITE(172511), t264840, uint32_t(1)); }); });
if (truthy(lengthOf(o_110059, SITE(172512)))) {
{
Value q2_110061 = element(o_110059, double(i32(({ Value t264842 = ({ const Value t264841 = self; invoke(t264841, NM(1387), SITE(172513), nullptr, uint32_t(0)); }); (num(t264842) * num(lengthOf(o_110059, SITE(172514)))); })) | i32(0.0)));
(void)({ const double t264844 = (1.0 + double(i32((2.0 * num(({ const Value t264843 = self; invoke(t264843, NM(1387), SITE(172515), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_110061, NM(126), Value(t264844), SITE(172516)); t264844; });
(void)({ const Value t264850 = ({ Value t264849 = ({ Value t264847 = add(add(t_110039, Value((long4_110050 * (truthy(get(m3_110040, NM(425), SITE(172518))) ? (0.5 + (0.6 * num(({ const Value t264845 = self; invoke(t264845, NM(1387), SITE(172517), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t264847, Value((2.6 * num(({ const Value t264846 = self; invoke(t264846, NM(1387), SITE(172519), nullptr, uint32_t(0)); }))))); }); add(t264849, Value((std::fabs(({ Value t264848 = get(q2_110061, NM(7), SITE(172520)); (num(t264848) - num(get(r4_110037, NM(7), SITE(172521)))); })) / 343.0))); }); set(q2_110061, NM(113), t264850, SITE(172522)); t264850; });
}
} else {
if (truthy(({ const Value t264855 = ({ const Value t264853 = get(m3_110040, NM(425), SITE(172523)); !truthy(t264853) ? t264853 : Value(less(lengthOf(({ const Value t264851 = get(self, NM(1015), SITE(172524)); ({ const Value t264852[] = {Value(function(w19056, "", 1, {r4_110037}, 2))}; invoke(t264851, NM(70), SITE(172525), t264852, uint32_t(1)); }); }), SITE(172526)), Value(2.0), 0)); }); !truthy(t264855) ? t264855 : Value(less(({ const Value t264854 = self; invoke(t264854, NM(1387), SITE(172527), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t264856 = self; ({ const Value t264857[] = {get(r4_110037, NM(296), SITE(172528)), Value(((long4_110050 + 1.0) + (3.0 * num(({ const Value t264858 = self; invoke(t264858, NM(1387), SITE(172529), nullptr, uint32_t(0)); })))))}; invoke(t264856, NM(17), SITE(172530), t264857, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 160650
Value w19054(const Call& c) { (void)c;     Value p_110057 = c[0]; Value q2_110058 = c[1]; 
return Value(({ Value t264870 = element(q2_110058, 0.0); (num(t264870) - num(element(p_110057, 0.0))); }));
}
// murmur 160677
Value w19057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_110063 = c[0]; 
Value t_110064 = get(self, NM(174), SITE(172548)); Value e_110065 = get(self, NM(549), SITE(172549));
if (truthy(({ const Value t264876 = ({ const Value t264875 = ({ const bool t264874 = (less(t_110064, get(self, NM(211), SITE(172550)), 0) || less(kmh_110063, Value(40.0), 1)); t264874 ? Value(t264874) : get(e_110065, NM(720), SITE(172551)); }); truthy(t264875) ? t264875 : Value(less(get(self, NM(3134), SITE(172552)), t_110064, 1)); }); truthy(t264876) ? t264876 : Value(less(get(e_110065, NM(489), SITE(172553)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_110066 = Value(array());
double sum5_110067 = 0.0;
for (Keys t264877(G.VOX_5369); t264877.next();) { Value v2_110079 = t264877.now();
{
Value m4_110080 = element(element(G.VOX_5369, v2_110079), 7.0);
if (truthy(({ const Value t264881 = ({ const Value t264879 = ({ const Value t264878 = get(m4_110080, NM(1559), SITE(172554)); truthy(t264878) ? t264878 : get(m4_110080, NM(4095), SITE(172555)); }); truthy(t264879) ? t264879 : get(m4_110080, NM(3784), SITE(172556)); }); truthy(t264881) ? t264881 : Value(!truthy(({ const Value t264880 = get(m4_110080, NM(3913), SITE(172557)); truthy(t264880) ? t264880 : get(m4_110080, NM(425), SITE(172558)); }))); }))) {
continue;
}
double w_110081 = ({ double t264884 = std::sqrt(num(({ const Value t264882 = self; ({ const Value t264883[] = {v2_110079}; invoke(t264882, NM(2123), SITE(172559), t264883, uint32_t(1)); }); }))); (t264884 * (truthy(get(m4_110080, NM(425), SITE(172560))) ? 0.5 : 1.0)); });
if ((w_110081 > 0.1)) {
{
(void)({ const Value t264885 = W9_110066; ({ const Value t264886[] = {listed({v2_110079, Value(w_110081)})}; invoke(t264885, NM(2), SITE(172561), t264886, uint32_t(1)); }); });
(void)(sum5_110067 = (sum5_110067 + w_110081));
}
}
}
}
(void)({ const Value t264892 = add(t_110064, Value(({ double t264891 = ({ double t264889 = (({ double t264888 = (1.2 + (6.5 * Jpow(num(({ const Value t264887 = self; invoke(t264887, NM(1387), SITE(172562), nullptr, uint32_t(0)); })), 1.5))); (t264888 * (less(get(e_110065, NM(607), SITE(172563)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t264889 * (1.0 + (2.5 * num(get(e_110065, NM(172), SITE(172564)))))); }); (t264891 / num(({ const Value t264890[] = {Value((sum5_110067 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_5362, undefined, t264890, uint32_t(3)); }))); }))); set(self, NM(211), t264892, SITE(172565)); t264892; });
if (!truthy(lengthOf(W9_110066, SITE(172566)))) {
return undefined;
}
double q2_110068 = ({ Value t264894 = ({ const Value t264893 = self; invoke(t264893, NM(1387), SITE(172567), nullptr, uint32_t(0)); }); (num(t264894) * sum5_110067); }); Value v_110069 = element(element(W9_110066, 0.0), 0.0);
for (Walk t264895(W9_110066); t264895.next();) { const Value t264896 = listOf(t264895.now()); Value n3_110082 = element(t264896, 0.0); Value w_110083 = element(t264896, 1.0);
if (((q2_110068 = (q2_110068 - num(w_110083))) <= 0.0)) {
{
(void)(v_110069 = n3_110082);
break;
}
}
}
Value V5_110070 = ({ Value t264897 = G.VOX_5369; element(t264897, v_110069); }); Value m3_110071 = element(V5_110070, 7.0); Value old3_110072 = Value(function(w19058, "old3", 1, {t_110064, self}, 2)); Value L5_110073 = ({ const Value t264900 = ({ const Value t264898 = self; ({ const Value t264899[] = {v_110069}; invoke(t264898, NM(3115), SITE(172568), t264899, uint32_t(1)); }); }); ({ const Value t264901[] = {Value(function(w19059, "", 1, {old3_110072}, 2))}; invoke(t264900, NM(70), SITE(172569), t264901, uint32_t(1)); }); });
if (({ Value t264902 = lengthOf(L5_110073, SITE(172570)); less(t264902, Value((truthy(get(m3_110071, NM(1667), SITE(172571))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_110074 = element(L5_110073, double(i32(({ Value t264904 = ({ const Value t264903 = self; invoke(t264903, NM(1387), SITE(172572), nullptr, uint32_t(0)); }); (num(t264904) * num(lengthOf(L5_110073, SITE(172573)))); })) | i32(0.0))); double want_110075 = (13.0 + (13.0 * Jpow(num(({ const Value t264905 = self; invoke(t264905, NM(1387), SITE(172574), nullptr, uint32_t(0)); })), 1.4))); double z_110076 = ({ double t264908 = (truthy(get(m3_110071, NM(425), SITE(172575))) ? 3000.0 : 1300.0); Jmin(t264908, ({ Value t264907 = element(element(V5_110070, 2.0), 1.0); (num(t264907) * (1.1 + (1.6 * num(({ const Value t264906 = self; invoke(t264906, NM(1387), SITE(172576), nullptr, uint32_t(0)); }))))); })); }); Value x_110077 = ({ Value t264910 = get(self, NM(1912), SITE(172577)); add(t264910, Value((z_110076 * ((2.4 * num(({ const Value t264909 = self; invoke(t264909, NM(1387), SITE(172578), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_110078 = Jmin(want_110075, num(({ const Value t264911 = self; ({ const Value t264912[] = {element(V5_110070, 1.0), x_110077, Value(z_110076), ({ const Value t264913 = get(m3_110071, NM(140), SITE(172579)); truthy(t264913) ? t264913 : Value(0.0); })}; invoke(t264911, NM(4100), SITE(172580), t264912, uint32_t(4)); }); })));
if ((spl_110078 < 11.0)) {
return undefined;
}
(void)({ const Value t264914 = get(self, NM(3180), SITE(172581)); ({ const Value t264915[] = {k_110074, t_110064}; invoke(t264914, NM(76), SITE(172582), t264915, uint32_t(2)); }); });
(void)({ const Value t264916 = get(self, NM(171), SITE(172583)); ({ const Value t264917[] = {made(SHAPE(2593), {k_110074, add(v_110069, TX(252)), x_110077, Value(z_110076), ({ const Value t264918 = get(m3_110071, NM(140), SITE(172584)); truthy(t264918) ? t264918 : Value(0.0); }), Value(0.0), Value(spl_110078), Value((0.95 + (0.1 * num(({ const Value t264919 = self; invoke(t264919, NM(1387), SITE(172585), nullptr, uint32_t(0)); }))))), null})}; invoke(t264916, NM(1107), SITE(172586), t264917, uint32_t(1)); }); });
(void)({ Value t264921; t264921 = ({ const Value t264922 = self; const Value t264923 = get(t264922, NM(2103), SITE(172587)); if (t264923.none()) goto L264920; ({ const Value t264924[] = {made(SHAPE(2594), {t_110064, k_110074, v_110069, Value(spl_110078), Value((num(x_110077) - num(get(self, NM(1912), SITE(172588))))), Value(z_110076), ({ const Value t264925 = get(self, NM(171), SITE(172589)); ({ const Value t264926[] = {k_110074}; invoke(t264925, NM(282), SITE(172590), t264926, uint32_t(1)); }); }), kmh_110063, Value(1.0)})}; call(t264923, t264922, t264924, uint32_t(1)); }); }); L264920: t264921; });
return undefined;
}
// stop 161077
Value w19102(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_110254 = c[0]; Value s2_110255 = c[1]; 
return ({ const Value t265500 = self; ({ const Value t265501[] = {v_110254, s2_110255}; invoke(t265500, NM(1126), SITE(173153), t265501, uint32_t(2)); }); });
}
// function 161444
Value w19144(const Call& c) { (void)c;   const Value late3_110406 = c.fn->held_()[0];  Value k2_110422 = c[0]; 
return Value(!equal(k2_110422, element(late3_110406, 0.0)));
}
// stopMusic 161450
Value w19145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266154 = c[0]; if (t266154.undef()) t266154 = Value(0.3); Value s2_110423 = t266154; 
Value m3_110424 = get(self, NM(219), SITE(173733));
if (!truthy(m3_110424)) {
return undefined;
}
(void)({ const Value t266155 = null; set(self, NM(219), t266155, SITE(173734)); t266155; });
(void)({ const bool t266156 = true; set(m3_110424, NM(2372), Value(t266156), SITE(173735)); t266156; });
(void)({ Value t266158; t266158 = ({ const Value t266159 = self; const Value t266160 = get(t266159, NM(2103), SITE(173736)); if (t266160.none()) goto L266157; ({ const Value t266161[] = {made(SHAPE(2635), {get(self, NM(174), SITE(173737)), get(m3_110424, NM(152), SITE(173738))})}; call(t266160, t266159, t266161, uint32_t(1)); }); }); L266157: t266158; });
if (truthy(get(m3_110424, NM(870), SITE(173739)))) {
{ try {
Value a2_110425 = get(get(self, NM(2219), SITE(173740)), NM(4038), SITE(173741));
(void)({ const Value t266163 = get(get(m3_110424, NM(870), SITE(173742)), NM(870), SITE(173743)); ({ const Value t266164[] = {Value(0.0), a2_110425, Value((num(s2_110423) / 3.0))}; invoke(t266163, NM(4040), SITE(173744), t266164, uint32_t(3)); }); });
(void)({ const Value t266165 = get(m3_110424, NM(1061), SITE(173745)); ({ const Value t266166[] = {add(a2_110425, Value((num(s2_110423) * 1.6)))}; invoke(t266165, NM(1154), SITE(173746), t266166, uint32_t(1)); }); });
}
 catch (Thrown& t266162) { (void)t266162; 
} }
}
return undefined;
}
// keep 162383
Value w19235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_110818 = Value(object()); Value h4_110819 = Value(object()); Value now4_110820 = ({ const Value t267449 = global(NM(768), SITE(175017)); invoke(t267449, NM(219), SITE(175018), nullptr, uint32_t(0)); });
for (Walk t267450(({ const Value t267452 = global(NM(50), SITE(175019)); ({ const Value t267453[] = {get(self, NM(3025), SITE(175020))}; invoke(t267452, NM(71), SITE(175021), t267453, uint32_t(1)); }); })); t267450.next();) { const Value t267451 = listOf(t267450.now()); Value k_110821 = element(t267451, 0.0); Value l_110822 = element(t267451, 1.0);
if (truthy(({ const bool t267456 = !truthy(({ const Value t267454 = regex(TX(14544), ""); ({ const Value t267455[] = {k_110821}; invoke(t267454, NM(72), SITE(175022), t267455, uint32_t(1)); }); })); !t267456 ? Value(t267456) : lengthOf(l_110822, SITE(175023)); }))) {
(void)({ const Value t267461 = ({ const Value t267459 = ({ const Value t267457 = l_110822; ({ const Value t267458[] = {Value(function(w19236, "", 1, {}, 2))}; invoke(t267457, NM(16), SITE(175024), t267458, uint32_t(1)); }); }); ({ const Value t267460[] = {TX(67)}; invoke(t267459, NM(17), SITE(175025), t267460, uint32_t(1)); }); }); put(p_110818, k_110821, t267461); t267461; });
}
}
for (Walk t267462(({ const Value t267464 = global(NM(50), SITE(175026)); ({ const Value t267465[] = {get(self, NM(2130), SITE(175027))}; invoke(t267464, NM(71), SITE(175028), t267465, uint32_t(1)); }); })); t267462.next();) { const Value t267463 = listOf(t267462.now()); Value id_110824 = element(t267463, 0.0); Value t_110825 = element(t267463, 1.0);
if (({ double t267466 = (num(now4_110820) - num(t_110825)); (t267466 < G.AGAIN3_5414); })) {
(void)({ const Value t267467 = t_110825; put(h4_110819, id_110824, t267467); t267467; });
}
}
(void)({ const Value t267468 = G.store4_5148; ({ const Value t267469[] = {TX(14542), made(SHAPE(1805), {p_110818, h4_110819})}; invoke(t267468, NM(76), SITE(175029), t267469, uint32_t(2)); }); });
return undefined;
}
// meet 162398
Value w19238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t267484 = self; Value t267483 = get(t267484, NM(2225), SITE(175052)); if (!truthy(t267483)) { t267483 = ({ const Value t267491 = ({ const Value t267489 = ({ const Value t267487 = ({ const Value t267485[] = {({ const Value t267486[] = {TX(14545), TX(13946)}; construct(global(NM(3572), SITE(175055)), t267486, uint32_t(2)); })}; call(global(NM(1325), SITE(175054)), undefined, t267485, uint32_t(1)); }); ({ const Value t267488[] = {Value(function(w19239, "", 1, {}, 2))}; invoke(t267487, NM(1336), SITE(175056), t267488, uint32_t(1)); }); }); ({ const Value t267490[] = {Value(function(w19240, "", 0, {}, 2))}; invoke(t267489, NM(2829), SITE(175057), t267490, uint32_t(1)); }); }); ({ const Value t267492[] = {Value(function(w19241, "", 1, {self}, 2))}; invoke(t267491, NM(1336), SITE(175058), t267492, uint32_t(1)); }); }); set(t267484, NM(2225), t267483, SITE(175053)); } t267483; });
}
// act5 162946
Value f19360(Value pose4_111159, double s3_111160, Value has10_111161) { if (missing(has10_111161)) has10_111161 = TX(2); 
return made(SHAPE(2673), {pose4_111159, Value(s3_111160), has10_111161});
}
// constructor 165864
Value w19617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272225 = false; set(self, NM(220), Value(t272225), SITE(179150)); t272225; });
(void)({ const double t272226 = 0.0; set(self, NM(129), Value(t272226), SITE(179151)); t272226; });
(void)({ const Value t272227 = null; set(self, NM(1309), t272227, SITE(179152)); t272227; });
(void)({ const double t272228 = 0.0; set(self, NM(2679), Value(t272228), SITE(179153)); t272228; });
(void)({ const double t272229 = 0.0; set(self, NM(1074), Value(t272229), SITE(179154)); t272229; });
(void)({ const double t272230 = 0.0; set(self, NM(174), Value(t272230), SITE(179155)); t272230; });
return self;
}
// constructor 166156
Value w19638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112708 = c[0]; 
(void)({ const Value t272621 = T6_112708; set(self, NM(790), t272621, SITE(179502)); t272621; });
(void)({ const Value t272622 = Value(array()); set(self, NM(1512), t272622, SITE(179503)); t272622; });
(void)({ const Value t272623 = Value(array()); set(self, NM(117), t272623, SITE(179504)); t272623; });
(void)({ const Value t272624 = get(T6_112708, NM(117), SITE(179505)); set(self, NM(456), t272624, SITE(179506)); t272624; });
Value C7_112709 = ({ const Value t272625 = get(get(T6_112708, NM(4), SITE(179507)), NM(1511), SITE(179508)); set(self, NM(794), t272625, SITE(179509)); t272625; });
if (truthy(C7_112709)) {
{
(void)({ const Value t272626 = Value(function(w19639, "", 0, {}, 2)); set(C7_112709, NM(1044), t272626, SITE(179510)); t272626; });
(void)({ Value t272628; t272628 = ({ const Value t272629 = get(C7_112709, NM(1022), SITE(179511)); if (t272629.none()) goto L272627; invoke(t272629, NM(530), SITE(179512), nullptr, uint32_t(0)); }); L272627: t272628; });
(void)({ Value t272631; t272631 = ({ const Value t272632 = get(C7_112709, NM(1015), SITE(179513)); if (t272632.none()) goto L272630; invoke(t272632, NM(530), SITE(179514), nullptr, uint32_t(0)); }); L272630: t272631; });
}
}
(void)({ const Value t272633 = get(self, NM(117), SITE(179515)); set(T6_112708, NM(117), t272633, SITE(179516)); t272633; });
(void)({ const Value t272634 = get(T6_112708, NM(845), SITE(179517)); invoke(t272634, NM(1394), SITE(179518), nullptr, uint32_t(0)); });
(void)({ const Value t272635 = get(T6_112708, NM(1049), SITE(179519)); invoke(t272635, NM(1394), SITE(179520), nullptr, uint32_t(0)); });
(void)({ const Value t272636 = get(T6_112708, NM(1189), SITE(179521)); invoke(t272636, NM(1394), SITE(179522), nullptr, uint32_t(0)); });
(void)({ const Value t272637 = get(T6_112708, NM(817), SITE(179523)); invoke(t272637, NM(1394), SITE(179524), nullptr, uint32_t(0)); });
(void)({ const double t272638 = 0.0; set(get(T6_112708, NM(1453), SITE(179525)), NM(82), Value(t272638), SITE(179526)); t272638; });
return self;
}
// d 166850
double f19696(double k_113018, Value free4_112985, Value R6_113000, Value q2_112976) { 
return ((truthy(({ const Value t273776 = free4_112985; !truthy(t273776) ? t273776 : element(get(R6_113000, NM(203), SITE(180688)), k_113018); })) ? 6.0 : 2.6) * num(q2_112976));
}
// function 167525
Value w19749(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* go4_113214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_113211 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_113218 = c[0]; 
if (truthy(({ const Value t274527 = go4_113214->v; !truthy(t274527) ? t274527 : Value(({ Value t274526 = get(e_113218, NM(2574), SITE(181480)); equal(t274526, get(go4_113214->v, NM(80), SITE(181481))); })); }))) {
{
double y_113220 = ({ Value t274528 = get(e_113218, NM(2570), SITE(181482)); (num(t274528) - num(get(go4_113214->v, NM(8), SITE(181483)))); });
double X_113221 = ({ Value t274529 = get(e_113218, NM(2569), SITE(181484)); (num(t274529) - num(get(go4_113214->v, NM(7), SITE(181485)))); });
if (truthy(get(self, NM(1850), SITE(181486)))) {
{
if (((std::fabs(X_113221) > 24.0) && (std::fabs(X_113221) > (1.4 * std::fabs(y_113220))))) {
{
(void)({ const Value t274530 = self; ({ const Value t274531[] = {Value(Jsign(X_113221))}; invoke(t274530, NM(2623), SITE(181487), t274531, uint32_t(1)); }); });
(void)(go4_113214->v = null);
}
}
}
} else {
if (((std::fabs(y_113220) > 24.0) && (std::fabs(y_113220) > (1.4 * std::fabs(X_113221))))) {
{
(void)({ const Value t274532 = self; ({ const Value t274533[] = {Value(Jsign(y_113220))}; invoke(t274532, NM(2623), SITE(181488), t274533, uint32_t(1)); }); });
(void)(go4_113214->v = null);
}
}
}
return undefined;
}
}
if ((!truthy(at19_113211->v) || ({ Value t274534 = get(e_113218, NM(2574), SITE(181489)); !equal(t274534, get(at19_113211->v, NM(80), SITE(181490))); }))) {
return undefined;
}
double d_113219 = ({ Value t274535 = get(e_113218, NM(2569), SITE(181491)); (num(t274535) - num(get(at19_113211->v, NM(7), SITE(181492)))); });
if ((std::fabs(d_113219) > 6.0)) {
(void)({ const bool t274536 = true; set(at19_113211->v, NM(1878), Value(t274536), SITE(181493)); t274536; });
}
if (truthy(get(at19_113211->v, NM(1878), SITE(181494)))) {
(void)({ const Value t274540 = ({ const Value t274537[] = {Value(({ Value t274539 = get(at19_113211->v, NM(123), SITE(181495)); (num(t274539) - (d_113219 / num(({ const Value t274538 = get(self, NM(4219), SITE(181496)); truthy(t274538) ? t274538 : Value(20.0); })))); })), Value((-34.0)), Value(34.0)}; call(G.clamp36_5575, undefined, t274537, uint32_t(3)); }); set(self, NM(4217), t274540, SITE(181497)); t274540; });
}
return undefined;
}
// grips 167753
Value w19781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113278 = c[0]; 
Value w_113279 = get(self, NM(500), SITE(181764)); Value h4_113280 = ({ Value t274790; t274790 = ({ const Value t274791 = get(self, NM(2474), SITE(181765)); if (t274791.none()) goto L274789; get(t274791, NM(1290), SITE(181766)); }); L274789: t274790; }); Value s2_113281 = get(self, NM(1912), SITE(181767));
if (truthy(({ const bool t274792 = !truthy(w_113279); t274792 ? Value(t274792) : get(get(w_113279, NM(104), SITE(181768)), NM(1064), SITE(181769)); }))) {
return Value(0.0);
}
Value q2_113282 = ({ const Value t274793 = w_113279; ({ const Value t274794[] = {s2_113281}; invoke(t274793, NM(497), SITE(181770), t274794, uint32_t(1)); }); });
if (truthy(({ const bool t274804 = (less(side8_113278, Value((({ double t274796 = G.OURS_289; (t274796 - num(({ const Value t274795[] = {q2_113282}; call(G.nearOf_298, undefined, t274795, uint32_t(1)); }))); }) - 0.5)), 1) || less(side8_113278, Value((({ double t274798 = G.OURS_289; (t274798 - num(({ const Value t274797[] = {q2_113282}; call(G.farOf_299, undefined, t274797, uint32_t(1)); }))); }) + 0.5)), 0)); t274804 ? Value(t274804) : ({ const Value t274799 = regex(TX(14682), ""); ({ const Value t274800[] = {({ const Value t274803 = ({ const Value t274801 = w_113279; ({ const Value t274802[] = {s2_113281}; invoke(t274801, NM(93), SITE(181771), t274802, uint32_t(1)); }); }); truthy(t274803) ? t274803 : TX(2); })}; invoke(t274799, NM(72), SITE(181772), t274800, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_113280) ? ({ double t274814 = ({ double t274811 = ({ double t274808 = (1.0 - (0.55 * num(({ const Value t274805 = get(h4_113280, NM(754), SITE(181773)); truthy(t274805) ? t274805 : Value(0.0); })))); (t274808 * (1.0 - num(({ const Value t274806[] = {Value(((num(({ const Value t274807 = get(h4_113280, NM(1389), SITE(181774)); truthy(t274807) ? t274807 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp36_5575, undefined, t274806, uint32_t(1)); })))); }); (t274811 * (1.0 - num(({ const Value t274809[] = {Value(((num(({ const Value t274810 = get(h4_113280, NM(3185), SITE(181775)); truthy(t274810) ? t274810 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp36_5575, undefined, t274809, uint32_t(1)); })))); }); (t274814 * (1.0 - (0.8 * num(({ const Value t274812[] = {({ const Value t274813 = get(h4_113280, NM(534), SITE(181776)); truthy(t274813) ? t274813 : Value(0.0); })}; call(G.clamp36_5575, undefined, t274812, uint32_t(1)); }))))); }) : 1.0));
}
// filling 168444
Value f19845(Value X_113686, double Y_113687, Value x_113515, Box* fuel2_113558, Box* level2_113560) { Globals& G = *now_; 
(void)({ const Value t276515 = TX(12); set(x_113515, NM(27), t276515, SITE(183925)); t276515; });
(void)({ const Value t276516[] = {x_113515, fuel2_113558->v, X_113686, Value(Y_113687)}; call(G.ink_55, undefined, t276516, uint32_t(4)); });
(void)({ const Value t276517[] = {X_113686, Value(Y_113687)}; call(level2_113560->v, undefined, t276517, uint32_t(2)); });
return undefined;
}
// wide_ 168584
Value f19863(Value q2_113759, Value x_113515) { 
return ({ double t276609 = (truthy(element(q2_113759, 4.0)) ? 16.0 : 0.0); add(Value(t276609), get(({ const Value t276607 = x_113515; ({ const Value t276608[] = {element(q2_113759, 1.0)}; invoke(t276607, NM(28), SITE(183988), t276608, uint32_t(1)); }); }), NM(29), SITE(183989))); });
}
// move3 169106
Value w19917(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_113961 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_113957 = c.fn->held_()[1];  Value e_113979 = c[0]; 
if ((!truthy(f3_113961->v) || ({ Value t277063 = get(e_113979, NM(2574), SITE(184348)); !equal(t277063, get(f3_113961->v, NM(80), SITE(184349))); }))) {
return undefined;
}
double dx_113980 = ({ Value t277064 = get(e_113979, NM(2569), SITE(184350)); (num(t277064) - num(get(f3_113961->v, NM(7), SITE(184351)))); }); double dy_113981 = ({ Value t277065 = get(e_113979, NM(2570), SITE(184352)); (num(t277065) - num(get(f3_113961->v, NM(8), SITE(184353)))); });
if (!truthy(get(f3_113961->v, NM(220), SITE(184354)))) {
{
if (((std::fabs(dx_113980) < 9.0) || (std::fabs(dx_113980) < (1.2 * std::fabs(dy_113981))))) {
return undefined;
}
(void)({ const bool t277066 = true; set(f3_113961->v, NM(220), Value(t277066), SITE(184355)); t277066; });
(void)({ const bool t277067 = true; set(self, NM(4028), Value(t277067), SITE(184356)); t277067; });
(void)({ Value t277069 = f3_113961->v; ({ const Value t277068 = get(e_113979, NM(2569), SITE(184357)); set(t277069, NM(7), t277068, SITE(184358)); t277068; }); });
}
}
Value n3_113982 = ({ const Value t277070 = global(NM(218), SITE(184359)); invoke(t277070, NM(219), SITE(184360), nullptr, uint32_t(0)); }); Value W9_113983 = ({ const Value t277071 = get(el2_113957, NM(3855), SITE(184361)); truthy(t277071) ? t277071 : Value(1.0); });
(void)({ Value t277076 = f3_113961->v; ({ const Value t277075 = ({ const Value t277072[] = {get(f3_113961->v, NM(296), SITE(184362)), Value(({ double t277074 = ({ Value t277073 = get(e_113979, NM(2569), SITE(184363)); (num(t277073) - num(get(f3_113961->v, NM(1309), SITE(184364)))); }); (t277074 / Jmax(4.0, (num(n3_113982) - num(get(f3_113961->v, NM(174), SITE(184365)))))); })), Value(0.5)}; call(G.mix15_5589, undefined, t277072, uint32_t(3)); }); set(t277076, NM(296), t277075, SITE(184366)); t277075; }); });
(void)({ Value t277078 = f3_113961->v; ({ const Value t277077 = get(e_113979, NM(2569), SITE(184367)); set(t277078, NM(1309), t277077, SITE(184368)); t277077; }); });
(void)({ const Value t277079 = n3_113982; set(f3_113961->v, NM(174), t277079, SITE(184369)); t277079; });
double a2_113984 = ({ Value t277081 = get(f3_113961->v, NM(81), SITE(184370)); (num(t277081) - (({ Value t277080 = get(e_113979, NM(2569), SITE(184371)); (num(t277080) - num(get(f3_113961->v, NM(7), SITE(184372)))); }) / num(W9_113983))); });
if ((a2_113984 < 0.0)) {
(void)(a2_113984 = (a2_113984 * 0.25));
}
if (({ double t277082 = a2_113984; (t277082 > (G.PAGES_5591 - 1.0)); })) {
(void)(a2_113984 = ({ double t277084 = (G.PAGES_5591 - 1.0); (t277084 + ((({ double t277083 = a2_113984; (t277083 - G.PAGES_5591); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t277086 = ({ const Value t277085[] = {Value(a2_113984), Value((num(get(f3_113961->v, NM(81), SITE(184373))) - 1.0)), add(get(f3_113961->v, NM(81), SITE(184374)), Value(1.0))}; call(G.clamp37_5587, undefined, t277085, uint32_t(3)); }); set(self, NM(1572), t277086, SITE(184375)); t277086; });
return undefined;
}
// function 169615
Value w19960(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_114197 = c.fn->held_()[0]; const Value c2_114200 = c.fn->held_()[1];  Value a2_114201 = c[0]; 
return ({ const Value t277640 = ({ const Value t277633 = G.LONG11_5607; ({ const Value t277634[] = {a2_114201}; invoke(t277633, NM(84), SITE(184886), t277634, uint32_t(1)); }); }); !truthy(t277640) ? t277640 : ({ const Value t277636 = ({ const Value t277635[] = {element(m3_114197, a2_114201)}; call(G.codes_5605, undefined, t277635, uint32_t(1)); }); ({ const Value t277637[] = {({ const Value t277638 = c2_114200; ({ const Value t277639[] = {Value(0.0), Value((-1.0))}; invoke(t277638, NM(74), SITE(184887), t277639, uint32_t(2)); }); })}; invoke(t277636, NM(443), SITE(184888), t277637, uint32_t(1)); }); }); });
}
// clamp39 169909
Value w20001(const Call& c) { (void)c;     Value x_114305 = c[0]; Value t278017 = c[1]; if (t278017.undef()) t278017 = Value(0.0); Value a2_114306 = t278017; Value t278018 = c[2]; if (t278018.undef()) t278018 = Value(1.0); Value b_114307 = t278018; 
return (less(x_114305, a2_114306, 0) ? a2_114306 : (less(x_114305, b_114307, 1) ? b_114307 : x_114305));
}
// blank3 170482
Value w20033(const Call& c) { (void)c;     Value o_114510 = c[0]; Value t278679 = c[1]; if (t278679.undef()) t278679 = Value(0.0); Value s2_114511 = t278679; Value t278680 = c[2]; if (t278680.undef()) t278680 = Value(0.0); Value y_114512 = t278680; Value t278681 = c[3]; if (t278681.undef()) t278681 = Value(0.0); Value v_114513 = t278681; 
(void)({ const Value t278682 = made(SHAPE(2784), {s2_114511, y_114512, v_114513, Value(0.0), Value(0.0), Value(99.0)}); set(o_114510, NM(127), t278682, SITE(185848)); t278682; });
(void)({ const double t278685 = ({ const double t278684 = ({ const double t278683 = 0.0; set(o_114510, NM(2098), Value(t278683), SITE(185849)); t278683; }); set(o_114510, NM(2100), Value(t278684), SITE(185850)); t278684; }); set(o_114510, NM(2099), Value(t278685), SITE(185851)); t278685; });
(void)({ const Value t278686 = v_114513; set(o_114510, NM(2097), t278686, SITE(185852)); t278686; });
(void)({ const bool t278687 = false; set(o_114510, NM(817), Value(t278687), SITE(185853)); t278687; });
return undefined;
}
// tick 170966
Value w20073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114655 = c[0]; Value me_114656 = c[1]; 
Value W9_114657 = get(self, NM(219), SITE(186553)); Value m3_114658 = get(self, NM(1062), SITE(186554)); Value X_114659 = get(self, NM(1561), SITE(186555)); Value R6_114660 = get(self, NM(2180), SITE(186556));
if (truthy(({ const Value t279249 = get(self, NM(2607), SITE(186557)); !truthy(t279249) ? t279249 : Value((equal(get(W9_114657, NM(1913), SITE(186558)), TX(2396)) || equal(get(W9_114657, NM(1913), SITE(186559)), TX(644)))); }))) {
(void)({ const Value t279250 = self; ({ const Value t279251[] = {dt_114655}; invoke(t279250, NM(4318), SITE(186560), t279251, uint32_t(1)); }); });
} else {
if (equal(get(W9_114657, NM(1913), SITE(186561)), TX(2396))) {
{
(void)({ const Value t279252 = ((!truthy(get(W9_114657, NM(1572), SITE(186563))) && (std::fabs(num(get(m3_114658, NM(296), SITE(186564)))) < 0.3)) ? add(get(self, NM(780), SITE(186562)), dt_114655) : Value(0.0)); set(self, NM(780), t279252, SITE(186565)); t279252; });
if (({ Value t279253 = get(self, NM(780), SITE(186566)); less(t279253, Value(G.SHOWN2_5659), 1); })) {
(void)({ const Value t279254 = self; invoke(t279254, NM(2112), SITE(186567), nullptr, uint32_t(0)); });
}
}
} else {
if (equal(get(W9_114657, NM(1913), SITE(186568)), TX(644))) {
{
(void)({ const Value t279255 = self; const Value t279257 = get(t279255, NM(2226), SITE(186569)); const Value t279258 = add(t279257, dt_114655); set(t279255, NM(2226), t279258, SITE(186570)); t279258; });
(void)({ const double t279260 = ({ double t279259 = G.LAMPS8_5657; Jmin(t279259, double(i32((num(get(self, NM(2226), SITE(186571))) / 0.9)) | i32(0.0))); }); set(W9_114657, NM(197), Value(t279260), SITE(186572)); t279260; });
if ((!truthy(get(W9_114657, NM(2267), SITE(186573))) && (({ Value t279261 = get(m3_114658, NM(103), SITE(186574)); (num(t279261) - num(get(self, NM(123), SITE(186575)))); }) > 0.4))) {
(void)({ const bool t279262 = true; set(W9_114657, NM(2267), Value(t279262), SITE(186576)); t279262; });
}
if (({ Value t279264 = get(self, NM(2226), SITE(186577)); less(t279264, ({ double t279263 = (G.LAMPS8_5657 * 0.9); add(Value(t279263), get(self, NM(761), SITE(186578))); }), 1); })) {
{
(void)({ const Value t279265 = TX(2896); set(W9_114657, NM(1913), t279265, SITE(186579)); t279265; });
(void)({ const double t279266 = 0.0; set(W9_114657, NM(197), Value(t279266), SITE(186580)); t279266; });
(void)({ const double t279267 = 0.0; set(W9_114657, NM(174), Value(t279267), SITE(186581)); t279267; });
(void)({ const bool t279268 = true; set(self, NM(1131), Value(t279268), SITE(186582)); t279268; });
}
}
}
} else {
(void)({ const Value t279269 = W9_114657; const Value t279271 = get(t279269, NM(174), SITE(186583)); const Value t279272 = add(t279271, dt_114655); set(t279269, NM(174), t279272, SITE(186584)); t279272; });
}
}
}
for (Walk t279273(get(self, NM(3917), SITE(186585))); t279273.next();) { Value b_114666 = t279273.now();
{
(void)({ const Value t279274 = b_114666; const Value t279276 = get(t279274, NM(1158), SITE(186586)); const Value t279277 = add(t279276, Value(({ double t279281 = ({ Value t279280 = ({ const Value t279278[] = {Value((({ Value t279279 = get(b_114666, NM(1309), SITE(186587)); (num(t279279) - num(get(b_114666, NM(296), SITE(186588)))); }) / num(dt_114655))), Value(0.0), Value(25.0)}; call(G.clamp4_264, undefined, t279278, uint32_t(3)); }); (num(t279280) - num(get(b_114666, NM(1158), SITE(186589)))); }); (t279281 * Jmin(1.0, (num(dt_114655) * 12.0))); }))); set(t279274, NM(1158), t279277, SITE(186590)); t279277; });
double up6_114667 = (({ Value t279282 = get(b_114666, NM(296), SITE(186591)); (num(t279282) - num(get(b_114666, NM(1309), SITE(186592)))); }) / num(dt_114655));
(void)({ const Value t279283 = get(b_114666, NM(296), SITE(186593)); set(b_114666, NM(1309), t279283, SITE(186594)); t279283; });
(void)({ const Value t279290 = ({ Value t279289 = ({ const Value t279284 = get(b_114666, NM(654), SITE(186595)); truthy(t279284) ? t279284 : Value(0.0); }); add(t279289, Value(({ double t279288 = ({ Value t279287 = ({ const Value t279285[] = {Value(up6_114667), Value((-5.0)), Value(10.0)}; call(G.clamp4_264, undefined, t279285, uint32_t(3)); }); (num(t279287) - num(({ const Value t279286 = get(b_114666, NM(654), SITE(186596)); truthy(t279286) ? t279286 : Value(0.0); }))); }); (t279288 * Jmin(1.0, (num(dt_114655) * 4.0))); }))); }); set(b_114666, NM(654), t279290, SITE(186597)); t279290; });
(void)({ const Value t279298 = (truthy(({ const Value t279297 = ({ const Value t279296 = get(self, NM(1131), SITE(186599)); !truthy(t279296) ? t279296 : Value(({ Value t279295 = get(b_114666, NM(296), SITE(186600)); less(t279295, Value((0.5 * Jmin(26.0, num((truthy(get(b_114666, NM(142), SITE(186605))) ? ({ const Value t279292 = X_114659; ({ const Value t279293[] = {get(b_114666, NM(142), SITE(186601)), Value(({ Value t279294 = get(b_114666, NM(103), SITE(186602)); (num(t279294) - num(get(X_114659, NM(486), SITE(186603)))); }))}; invoke(t279292, NM(267), SITE(186604), t279293, uint32_t(2)); }); }) : Value(26.0)))))), 0); })); }); !truthy(t279297) ? t279297 : Value(less(get(b_114666, NM(654), SITE(186606)), Value(1.0), 0)); })) ? add(({ const Value t279291 = get(b_114666, NM(2025), SITE(186598)); truthy(t279291) ? t279291 : Value(0.0); }), dt_114655) : Value(0.0)); set(b_114666, NM(2025), t279298, SITE(186607)); t279298; });
}
}
Value A3_114661 = get(self, NM(292), SITE(186608));
double n3_114662 = 0.0; double front7_114663 = (-1000000000000.0); double back6_114664 = 1000000000000.0;
for (Walk t279299(get(self, NM(3917), SITE(186609))); t279299.next();) { Value b_114668 = t279299.now();
{
if (!truthy(get(b_114668, NM(1062), SITE(186610)))) {
{
(void)({ const Value t279300 = get(b_114668, NM(103), SITE(186611)); set(b_114668, NM(2040), t279300, SITE(186612)); t279300; });
(void)({ const Value t279301 = get(b_114668, NM(8), SITE(186613)); set(b_114668, NM(865), t279301, SITE(186614)); t279301; });
}
}
if ((equal(get(b_114668, NM(502), SITE(186615)), null) && !truthy(get(b_114668, NM(143), SITE(186616))))) {
{
(void)(front7_114663 = ({ double t279302 = front7_114663; Jmax(t279302, num(get(b_114668, NM(103), SITE(186617)))); }));
(void)(back6_114664 = ({ double t279303 = back6_114664; Jmin(t279303, num(get(b_114668, NM(103), SITE(186618)))); }));
}
}
}
}
(void)(back6_114664 = ({ double t279304 = back6_114664; Jmin(t279304, num(get(m3_114658, NM(103), SITE(186619)))); }));
if (({ double t279305 = front7_114663; (t279305 < back6_114664); })) {
(void)(front7_114663 = back6_114664);
}
if (truthy(({ const Value t279306 = get(m3_114658, NM(143), SITE(186620)); truthy(t279306) ? t279306 : Value(!equal(get(m3_114658, NM(502), SITE(186621)), null)); }))) {
(void)(front7_114663 = ({ double t279307 = front7_114663; Jmax(t279307, num(get(m3_114658, NM(103), SITE(186622)))); }));
}
Value L5_114665 = get(get(self, NM(1190), SITE(186623)), NM(117), SITE(186624));
for (Walk t279308(get(self, NM(3917), SITE(186625))); t279308.next();) { Value b_114669 = t279308.now();
(void)({ const Value t279310 = b_114669; put(A3_114661, Value(({ const double t279309 = n3_114662; n3_114662 = (t279309 + 1.0); t279309; })), t279310); t279310; });
}
for (Walk t279311(L5_114665); t279311.next();) { Value o_114670 = t279311.now();
{
(void)({ const Value t279312 = get(o_114670, NM(103), SITE(186626)); set(o_114670, NM(2040), t279312, SITE(186627)); t279312; });
(void)({ const Value t279313 = get(o_114670, NM(8), SITE(186628)); set(o_114670, NM(865), t279313, SITE(186629)); t279313; });
(void)({ const Value t279315 = o_114670; put(A3_114661, Value(({ const double t279314 = n3_114662; n3_114662 = (t279314 + 1.0); t279314; })), t279315); t279315; });
}
}
(void)({ const double t279316 = n3_114662; set(self, NM(126), Value(t279316), SITE(186630)); t279316; });
{ double i_114671 = 1.0;
for (; ({ double t279318 = i_114671; (t279318 < n3_114662); }); (i_114671 = (i_114671 + 1.0))) {
{
Value o_114672 = element(A3_114661, i_114671);
double j_114673 = (i_114671 - 1.0);
while (((j_114673 >= 0.0) && ({ Value t279319 = get(element(A3_114661, j_114673), NM(103), SITE(186631)); less(t279319, get(o_114672, NM(103), SITE(186632)), 1); }))) {
{
(void)({ double t279321 = (j_114673 + 1.0); ({ const Value t279320 = element(A3_114661, j_114673); put(A3_114661, Value(t279321), t279320); t279320; }); });
(j_114673 = (j_114673 - 1.0));
}
}
(void)({ const Value t279322 = o_114672; put(A3_114661, Value((j_114673 + 1.0)), t279322); t279322; });
}
} }
for (Walk t279323(get(self, NM(200), SITE(186633))); t279323.next();) { Value b_114674 = t279323.now();
(void)({ const Value t279324 = b_114674; ({ const Value t279325[] = {dt_114655, self}; invoke(t279324, NM(681), SITE(186634), t279325, uint32_t(2)); }); });
}
for (Walk t279326(R6_114660); t279326.next();) { Value b_114675 = t279326.now();
(void)({ const Value t279327 = b_114675; ({ const Value t279328[] = {dt_114655, self}; invoke(t279327, NM(681), SITE(186635), t279328, uint32_t(2)); }); });
}
(void)({ const Value t279329 = get(self, NM(1190), SITE(186636)); ({ const Value t279330[] = {dt_114655, self, Value(front7_114663), Value(back6_114664)}; invoke(t279329, NM(681), SITE(186637), t279330, uint32_t(4)); }); });
(void)(n3_114662 = 0.0);
for (Walk t279331(get(self, NM(3917), SITE(186638))); t279331.next();) { Value b_114676 = t279331.now();
(void)({ const Value t279333 = b_114676; put(A3_114661, Value(({ const double t279332 = n3_114662; n3_114662 = (t279332 + 1.0); t279332; })), t279333); t279333; });
}
for (Walk t279334(L5_114665); t279334.next();) { Value o_114677 = t279334.now();
{
if (({ Value t279335 = get(o_114677, NM(2040), SITE(186639)); equal(t279335, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t279336 = get(o_114677, NM(103), SITE(186640)); set(o_114677, NM(2040), t279336, SITE(186641)); t279336; });
(void)({ const Value t279337 = get(o_114677, NM(8), SITE(186642)); set(o_114677, NM(865), t279337, SITE(186643)); t279337; });
}
}
(void)({ const Value t279339 = o_114677; put(A3_114661, Value(({ const double t279338 = n3_114662; n3_114662 = (t279338 + 1.0); t279338; })), t279339); t279339; });
}
}
(void)({ const double t279341 = ({ const double t279340 = n3_114662; set(self, NM(126), Value(t279340), SITE(186644)); t279340; }); set(A3_114661, NM(82), Value(t279341), SITE(186645)); t279341; });
(void)({ const Value t279342 = self; const Value t279344 = get(t279342, NM(1168), SITE(186646)); const Value t279345 = add(t279344, Value(({ Value t279348 = ({ const Value t279346[] = {Value(({ Value t279347 = get(m3_114658, NM(8), SITE(186647)); (num(t279347) - num(get(self, NM(1168), SITE(186648)))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t279346, uint32_t(3)); }); (num(t279348) * Jmin(1.0, (num(dt_114655) * 1.1))); }))); set(t279342, NM(1168), t279345, SITE(186649)); t279345; });
(void)({ double t279350 = n3_114662; Value t279351 = (truthy(get(self, NM(1131), SITE(186651))) ? get(self, NM(3894), SITE(186650)) : Value(0.0)); Value t279352 = get(self, NM(4314), SITE(186652)); f5438(A3_114661, t279350, dt_114655, X_114659, t279351, t279352, ({ const double t279349 = (less(get(get(self, NM(219), SITE(186653)), NM(174), SITE(186654)), Value(3.0), 0) ? G.START4_5662 : G.NUDGE_5661); set(self, NM(735), Value(t279349), SITE(186655)); t279349; })); });
(void)({ const Value t279353 = self; ({ const Value t279354[] = {m3_114658}; invoke(t279353, NM(2052), SITE(186656), t279354, uint32_t(1)); }); });
if (truthy(get(self, NM(1131), SITE(186657)))) {
{
Value T6_114678 = get(self, NM(1584), SITE(186658)); Value F6_114679 = get(self, NM(3917), SITE(186659));
{ double i_114680 = 0.0;
for (; ({ double t279356 = i_114680; less(Value(t279356), lengthOf(F6_114679, SITE(186660)), 0); }); (i_114680 = (i_114680 + 1.0))) {
while ((({ Value t279357 = get(self, NM(986), SITE(186661)); less(t279357, lengthOf(T6_114678, SITE(186662)), 0); }) && ({ double t279361 = ({ Value t279358 = get(element(F6_114679, i_114680), NM(103), SITE(186663)); (num(t279358) - num(get(X_114659, NM(486), SITE(186664)))); }); (t279361 >= ({ double t279360 = ({ Value t279359 = get(self, NM(986), SITE(186665)); (num(t279359) * G.MARK3_5658); }); Jmin(t279360, num(get(X_114659, NM(85), SITE(186666)))); })); }))) {
(void)({ double t279367 = ({ const Value t279362 = self; const double t279364 = num(get(t279362, NM(986), SITE(186668))); const double t279365 = (t279364 + 1.0); set(t279362, NM(986), Value(t279365), SITE(186669)); t279364; }); ({ const Value t279366 = get(W9_114657, NM(174), SITE(186667)); put(T6_114678, Value(t279367), t279366); t279366; }); });
}
} }
}
}
if (truthy(get(self, NM(1131), SITE(186670)))) {
for (Walk t279368(get(self, NM(3917), SITE(186671))); t279368.next();) { Value b_114681 = t279368.now();
{
double v_114682 = (num(get(b_114681, NM(296), SITE(186672))) * 3.6);
if ((equal(get(b_114681, NM(502), SITE(186673)), null) && !truthy(get(b_114681, NM(143), SITE(186674))))) {
{
if (!less(get(b_114681, NM(13), SITE(186675)), Value(v_114682), 1)) {
(void)({ const double t279369 = v_114682; set(b_114681, NM(13), Value(t279369), SITE(186676)); t279369; });
}
if (truthy(get(b_114681, NM(2039), SITE(186677)))) {
continue;
}
double x_114683 = ({ Value t279370 = get(b_114681, NM(103), SITE(186678)); (num(t279370) - num(get(X_114659, NM(486), SITE(186679)))); }); double x02_114684 = ({ Value t279371 = get(b_114681, NM(2040), SITE(186680)); (num(t279371) - num(get(X_114659, NM(486), SITE(186681)))); });
if (less(Value(x_114683), get(X_114659, NM(85), SITE(186682)), 3)) {
{
(void)({ const double t279375 = ({ double t279374 = ({ Value t279372 = get(W9_114657, NM(174), SITE(186683)); (num(t279372) - (((x_114683 - num(get(X_114659, NM(85), SITE(186684)))) / Jmax(1.0, (x_114683 - x02_114684))) * num(dt_114655))); }); (t279374 + (truthy(({ const Value t279373 = get(b_114681, NM(1062), SITE(186685)); !truthy(t279373) ? t279373 : get(W9_114657, NM(2267), SITE(186686)); })) ? G.PENALTY_5660 : 0.0)); }); set(b_114681, NM(502), Value(t279375), SITE(186687)); t279375; });
(void)({ const Value t279376 = get(W9_114657, NM(174), SITE(186688)); set(b_114681, NM(732), t279376, SITE(186689)); t279376; });
if (truthy(get(self, NM(2607), SITE(186690)))) {
(void)({ const double t279377 = (Jround((num(get(b_114681, NM(502), SITE(186691))) * 10000.0)) / 10000.0); set(b_114681, NM(502), Value(t279377), SITE(186692)); t279377; });
}
}
} else {
if (less(get(b_114681, NM(2034), SITE(186693)), Value(0.0), 2)) {
{
(void)({ const Value t279379 = ((less(get(b_114681, NM(1290), SITE(186694)), Value(11.0), 1) || less(({ const Value t279378 = self; invoke(t279378, NM(61), SITE(186695), nullptr, uint32_t(0)); }), Value(0.3), 0)) ? TX(2935) : TX(1210)); set(b_114681, NM(143), t279379, SITE(186696)); t279379; });
(void)({ const Value t279380 = get(W9_114657, NM(174), SITE(186697)); set(b_114681, NM(3767), t279380, SITE(186698)); t279380; });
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
// tease 171742
Value w20103(const Call& c) { (void)c;      
return TX(14918);
}
// ask 172026
Value w20185(const Call& c) { Globals& G = *now_; (void)c;     Value x_114832 = c[0]; 
return listed({TX(15256), ({ Arr* t279568 = array(3); spread(t279568, (truthy(({ const Value t279570[] = {x_114832}; call(G.know_5688, undefined, t279570, uint32_t(1)); })) ? listed({listed({TX(3231), TX(15257), glue({({ const Value t279569[] = {G.FOOT4_5682}; call(G.cap2_5684, undefined, t279569, uint32_t(1)); }), TX(15258)})})}) : Value(array()))); t279568->push(listed({TX(3335), TX(15259), TX(15260)})); t279568->push(listed({TX(15134), TX(15261), TX(15262)})); Value{t279568}; })});
}
// with 172549
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value x_114984 = c[0]; 
return made(SHAPE(2811), {glue({TX(15878), (truthy(({ const Value t279688[] = {x_114984}; call(G.comes_5689, undefined, t279688, uint32_t(1)); })) ? TX(15879) : TX(2))})});
}
// open8 172621
Value w20364(const Call& c) { (void)c;     Value x_115005 = c[0]; 
return ({ const Value t279700 = listed({TX(3237), TX(2593)}); ({ const Value t279701[] = {({ Value t279703; t279703 = ({ const Value t279704 = get(get(x_115005, NM(103), SITE(187262)), NM(2211), SITE(187263)); if (t279704.none()) goto L279702; get(t279704, NM(101), SITE(187264)); }); L279702: t279703; })}; invoke(t279700, NM(443), SITE(187265), t279701, uint32_t(1)); }); });
}
// function 172627
Value w20371(const Call& c) { (void)c;     Value x_115012 = c[0]; 
return Value(less(get(x_115012, NM(2225), SITE(187272)), Value(3.0), 1));
}
// grown5 173274
Value w20425(const Call& c) { (void)c;     Value x_115105 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t279813 = get(x_115105, NM(127), SITE(187328)); !t279813.none() ? t279813 : Value(1.0); })))));
}
// he 173340
Value w20436(const Call& c) { (void)c;     Value r4_115123 = c[0]; 
return (equal(get(r4_115123, NM(4331), SITE(187353)), TX(250)) ? TX(15919) : TX(15920));
}
// ready6 173510
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115226 = c[0]; Value car3_115227 = c[1]; 
return Value((((((({ Value t280037 = get(car3_115227, NM(143), SITE(187488)); less(t280037, ({ const Value t280036[] = {s2_115226}; call(G.stamp2_5842, undefined, t280036, uint32_t(1)); }), 2); }) && !truthy(get(car3_115227, NM(2147), SITE(187489)))) && less(get(car3_115227, NM(2001), SITE(187490)), Value(0.0), 1)) && less(get(car3_115227, NM(2008), SITE(187491)), Value(0.0), 1)) && less(get(car3_115227, NM(2151), SITE(187492)), Value(0.0), 1)) && less(get(car3_115227, NM(6), SITE(187493)), Value(25.0), 1)));
}
// text 174057
Value w20594(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115383 = c[0]; 
Value c2_115384 = ({ const Value t280328 = get(s2_115383, NM(1512), SITE(187707)); ({ const Value t280329[] = {Value(function(w20595, "", 1, {s2_115383}, 2))}; invoke(t280328, NM(208), SITE(187708), t280329, uint32_t(1)); }); });
return glue({TX(15970), ({ const Value t280330[] = {get(c2_115384, NM(495), SITE(187709))}; call(G.ours2_5748, undefined, t280330, uint32_t(1)); }), TX(15971), ({ const Value t280331[] = {({ const Value t280332[] = {Value(f5776(c2_115384))}; call(G.round52_5729, undefined, t280332, uint32_t(1)); })}; call(G.money_5728, undefined, t280331, uint32_t(1)); }), TX(15972)});
}
// price 174994
Value w20756(const Call& c) { Globals& G = *now_; (void)c;     Value i_115713 = c[0]; 
return ({ const Value t281605[] = {Value((num(get(element(G.CARS6_5739, i_115713), NM(979), SITE(188680))) * 1.3))}; call(G.round52_5729, undefined, t281605, uint32_t(1)); });
}
// lent 175160
Value w20791(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115779 = c[0]; Value d_115780 = c[1]; 
return ({ Obj* t281736 = object(21); t281736->put(NM(80), TX(15923)); copyInto(t281736, (truthy(({ Value t281738; t281738 = ({ const Value t281739 = get(s2_115779, NM(2211), SITE(188789)); if (t281739.none()) goto L281737; get(t281739, NM(49), SITE(188790)); }); L281737: t281738; })) ? made(SHAPE(915), {Value(1.0)}) : Value(object()))); t281736->put(NM(495), get(d_115780, NM(495), SITE(188791))); t281736->put(NM(2001), Value(92.0)); t281736->put(NM(2008), Value(92.0)); t281736->put(NM(2151), Value(92.0)); t281736->put(NM(2153), Value(95.0)); t281736->put(NM(6), Value(95.0)); t281736->put(NM(1845), made(SHAPE(912), {get(({ Value t281740 = G.CARS6_5739; element(t281740, get(d_115780, NM(495), SITE(188792))); }), NM(484), SITE(188793)), Value(90.0)})); t281736->put(NM(1085), Value(array())); t281736->put(NM(2146), Value(array())); t281736->put(NM(1625), Value(9999.0)); t281736->put(NM(798), Value(object())); t281736->put(NM(2154), Value(1.0)); t281736->put(NM(2073), made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t281736->put(NM(143), Value(0.0)); t281736->put(NM(2147), null); t281736->put(NM(2103), Value(array())); t281736->put(NM(293), Value(0.0)); t281736->put(NM(2181), Value(true)); t281736->put(NM(2285), get(d_115780, NM(2285), SITE(188794))); Value{t281736}; });
}
// function 176253
Value w20885(const Call& c) { Globals& G = *now_; (void)c;     const Value t282570 = listOf(c[0]); Value k_115991 = element(t282570, 0.0); Value v_115992 = element(t282570, 1.0); 
return listed({({ const Value t282571[] = {k_115991}; call(G.cap3_5802, undefined, t282571, uint32_t(1)); }), ({ const Value t282572[] = {v_115992}; call(G.plus_5807, undefined, t282572, uint32_t(1)); })});
}
// function 176271
Value w20907(const Call& c) { (void)c;     Value x_116034 = c[0]; 
return get(x_116034, NM(116), SITE(189970));
}
// function 176299
Value w20932(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_116026 = c.fn->held_()[0];  Value k2_116069 = c[0]; 
return ({ const Value t282984[] = {({ const Value t282985[] = {now4_116026, k2_116069}; call(G.ofWorth_5868, undefined, t282985, uint32_t(2)); })}; call(G.money_5728, undefined, t282984, uint32_t(1)); });
}
// function 176346
Value w20965(const Call& c) { Globals& G = *now_; (void)c;     const Value t283218 = listOf(c[0]); Value k_116130 = element(t283218, 0.0); Value m3_116131 = element(t283218, 1.0); 
const Value t283221 = listOf(({ const Value t283219 = k_116130; ({ const Value t283220[] = {TX(2883)}; invoke(t283219, NM(20), SITE(190334), t283220, uint32_t(1)); }); })); Value i_116132 = element(t283221, 0.0); Value d_116133 = element(t283221, 1.0);
return glue({({ const Value t283222[] = {Value(num(i_116132))}; call(G.carName_5745, undefined, t283222, uint32_t(1)); }), TX(2834), (equal(d_116133, TX(270)) ? TX(3784) : TX(3785)), TX(2834), (truthy(get(m3_116131, NM(2104), SITE(190336))) ? ({ const Value t283223[] = {get(m3_116131, NM(2104), SITE(190335)), Value(3.0)}; call(G.sec5_5730, undefined, t283223, uint32_t(2)); }) : TX(16671)), (truthy(get(m3_116131, NM(1309), SITE(190340))) ? glue({TX(16672), ({ const Value t283226 = ({ const Value t283224 = get(m3_116131, NM(1309), SITE(190337)); ({ const Value t283225[] = {Value(function(w20966, "", 1, {}, 2))}; invoke(t283224, NM(16), SITE(190338), t283225, uint32_t(1)); }); }); ({ const Value t283227[] = {TX(2834)}; invoke(t283226, NM(17), SITE(190339), t283227, uint32_t(1)); }); }), TX(16673)}) : TX(2))});
}
// function 177657
Value w21145(const Call& c) { (void)c;     Value n3_116577 = c[0]; 
return Value((num(n3_116577) * 100.0));
}
// PARK 178044
Value w21206(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_6086);
}
// lift 178058
Value w21220(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_6113;
}
// function 178667
Value w21274(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116836 = c[0]; 
for (Walk t285103(listed({Value((-1.12)), Value(1.16)})); t285103.next();) { Value a2_116837 = t285103.now();
{
(void)({ const Value t285104 = p3_116836; ({ const Value t285105[] = {a2_116837, Value(0.27), Value(0.27), TX(6669)}; invoke(t285104, NM(171), SITE(192263), t285105, uint32_t(4)); }); });
(void)({ const Value t285106 = p3_116836; ({ const Value t285107[] = {a2_116837, Value(0.27), Value(0.14), TX(1840)}; invoke(t285106, NM(171), SITE(192264), t285107, uint32_t(4)); }); });
}
}
(void)({ const Value t285108 = p3_116836; ({ const Value t285109[] = {TX(16877), ({ const Value t285110 = p3_116836; ({ const Value t285111[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.3), listed({Value(0.0), TX(16841)}), listed({Value(1.0), TX(16878)})}; invoke(t285110, NM(127), SITE(192265), t285111, uint32_t(6)); }); })}; invoke(t285108, NM(550), SITE(192266), t285109, uint32_t(2)); }); });
(void)({ const Value t285112[] = {p3_116836, listed({TX(16879), TX(16880), TX(16881), TX(16882), TX(16883)})}; call(G.folds_6100, undefined, t285112, uint32_t(2)); });
(void)({ const Value t285113 = p3_116836; ({ const Value t285114[] = {Value((-0.24)), Value(0.5), Value(0.5), Value(0.16), TX(16847)}; invoke(t285113, NM(61), SITE(192267), t285114, uint32_t(5)); }); });
(void)({ const Value t285115 = p3_116836; ({ const Value t285116[] = {TX(16884), Value(0.01), Value(0.545), Value(0.085), TX(4604)}; invoke(t285115, NM(174), SITE(192268), t285116, uint32_t(5)); }); });
return undefined;
}
// mixc16 178739
Value w21284(const Call& c) { (void)c;     Value a2_116872 = c[0]; Value b_116873 = c[1]; Value u_116874 = c[2]; 
return ({ const Value t285211 = a2_116872; ({ const Value t285212[] = {Value(function(w21285, "", 2, {b_116873, u_116874}, 2))}; invoke(t285211, NM(16), SITE(192315), t285212, uint32_t(1)); }); });
}
// function 178883
Value w21316(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116940 = c.fn->held_()[0];  Value p2_116946 = c[0]; 
(void)({ const Value t285394[] = {p2_116946, made(SHAPE(929), {get(c2_116940, NM(174), SITE(192490))})}; call(G.mouse_2469, undefined, t285394, uint32_t(2)); });
(void)({ const Value t285395 = p2_116946; ({ const Value t285396[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4568), TX(4296), Value(0.003)}; invoke(t285395, NM(61), SITE(192491), t285396, uint32_t(7)); }); });
return undefined;
}
// function 179352
Value w21448(const Call& c) { (void)c;   const Value lamps4_117164 = c.fn->held_()[0]; const Value d_117165 = c.fn->held_()[1]; const Value dusk5_117166 = c.fn->held_()[2];  Value q2_117170 = c[0]; Value n3_117171 = c[1]; 
return Value(double(i32((num(q2_117170) * ({ double t285934 = Jmax(num(lamps4_117164), (0.24 + (0.76 * num(d_117165)))); (t285934 + (truthy(n3_117171) ? 0.0 : (0.05 * num(dusk5_117166)))); }))) | i32(0.0)));
}
// helmet 180032
Value w21511(const Call& c) { (void)c;     Value p_117342 = c[0]; Value t286486 = c[1]; if (t286486.undef()) t286486 = TX(17044); Value c2_117343 = t286486; 
(void)({ const Value t286487 = p_117342; ({ const Value t286488[] = {TX(17045), ({ const Value t286489 = p_117342; ({ const Value t286490[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4353)}), listed({Value(1.0), c2_117343})}; invoke(t286489, NM(127), SITE(193303), t286490, uint32_t(6)); }); })}; invoke(t286487, NM(550), SITE(193304), t286488, uint32_t(2)); }); });
(void)({ const Value t286491 = p_117342; ({ const Value t286492[] = {TX(17046), TX(16992)}; invoke(t286491, NM(550), SITE(193305), t286492, uint32_t(2)); }); });
(void)({ const Value t286493 = p_117342; ({ const Value t286494[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(4205), Value(0.014)}; invoke(t286493, NM(117), SITE(193306), t286494, uint32_t(3)); }); });
return undefined;
}
// function 180481
Value w21548(const Call& c) { (void)c;   const Value c2_117434 = c.fn->held_()[0];  Value p_117435 = c[0]; 
(void)({ const Value t286716 = p_117435; ({ const Value t286717[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(652), Value(1.0), Value(0.012)}; invoke(t286716, NM(61), SITE(193470), t286717, uint32_t(7)); }); });
if (truthy(get(get(c2_117434, NM(103), SITE(193471)), NM(4401), SITE(193472)))) {
{
Value d_117436 = ({ const Value t286718 = get(get(c2_117434, NM(103), SITE(193473)), NM(2457), SITE(193474)); truthy(t286718) ? t286718 : construct(global(NM(768), SITE(193475)), nullptr, uint32_t(0)); });
(void)({ const Value t286719 = p_117435; ({ const Value t286720[] = {glue({({ const Value t286721 = d_117436; invoke(t286721, NM(1385), SITE(193476), nullptr, uint32_t(0)); }), TX(115), ({ const Value t286723 = Value(toStr(({ const Value t286722 = d_117436; invoke(t286722, NM(1386), SITE(193477), nullptr, uint32_t(0)); }))); ({ const Value t286724[] = {Value(2.0), TX(10)}; invoke(t286723, NM(1198), SITE(193478), t286724, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(17076)}; invoke(t286719, NM(174), SITE(193479), t286720, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_117434, NM(174), SITE(193480))), 1.2) < 0.7)) {
(void)({ const Value t286725 = p_117435; ({ const Value t286726[] = {TX(17077), Value(0.08), Value(0.022), Value(0.05), TX(17076)}; invoke(t286725, NM(174), SITE(193481), t286726, uint32_t(5)); }); });
}
}
return undefined;
}
// function 180755
Value w21602(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117575 = c[0]; 
const Value t287147 = c2_117575; needObject(t287147); Value P15_117576 = get(t287147, NM(876), SITE(193802)); double x_117577 = (num(get(P15_117576, NM(715), SITE(193803))) - 0.82); Value g_117578 = ({ const Value t287148[] = {TX(4644), ({ const Value t287149[] = {P15_117576}; call(G.door3_6205, undefined, t287149, uint32_t(1)); })}; construct(G.Way2_6055, t287148, uint32_t(2)); }); Value h4_117579 = ({ const Value t287150[] = {TX(3154), get(P15_117576, NM(715), SITE(193804))}; construct(G.Way2_6055, t287150, uint32_t(2)); });
(void)({ const Value t287153 = ({ const Value t287151 = g_117578; ({ const Value t287152[] = {Value(x_117577), Value(0.8)}; invoke(t287151, NM(1131), SITE(193805), t287152, uint32_t(2)); }); }); ({ const Value t287154[] = {Value(1.0)}; invoke(t287153, NM(169), SITE(193806), t287154, uint32_t(1)); }); });
Value t0_117580 = get(g_117578, NM(174), SITE(193807));
(void)({ const Value t287162 = ({ const Value t287159 = ({ const Value t287157 = ({ const Value t287155 = g_117578; ({ const Value t287156[] = {TX(1396), Value(3.2)}; invoke(t287155, NM(1135), SITE(193808), t287156, uint32_t(2)); }); }); ({ const Value t287158[] = {TX(497), Value(2.6)}; invoke(t287157, NM(1135), SITE(193809), t287158, uint32_t(2)); }); }); ({ const Value t287160[] = {({ const Value t287161[] = {P15_117576}; call(G.door3_6205, undefined, t287161, uint32_t(1)); }), Value(0.9)}; invoke(t287159, NM(1131), SITE(193810), t287160, uint32_t(2)); }); }); ({ const Value t287163[] = {Value(1.0)}; invoke(t287162, NM(101), SITE(193811), t287163, uint32_t(1)); }); });
(void)({ const Value t287174 = ({ const Value t287172 = ({ const Value t287170 = ({ const Value t287168 = ({ const Value t287166 = ({ const Value t287164 = h4_117579; ({ const Value t287165[] = {Value(1.0)}; invoke(t287164, NM(169), SITE(193812), t287165, uint32_t(1)); }); }); ({ const Value t287167[] = {TX(4669), add(t0_117580, Value(0.4))}; invoke(t287166, NM(1135), SITE(193813), t287167, uint32_t(2)); }); }); ({ const Value t287169[] = {Value((-1.0))}; invoke(t287168, NM(169), SITE(193814), t287169, uint32_t(1)); }); }); ({ const Value t287171[] = {TX(1382), Value(1.2)}; invoke(t287170, NM(1135), SITE(193815), t287171, uint32_t(2)); }); }); ({ const Value t287173[] = {TX(500), Value(3.0)}; invoke(t287172, NM(1135), SITE(193816), t287173, uint32_t(2)); }); }); invoke(t287174, NM(101), SITE(193817), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {({ const Value t287175[] = {g_117578, h4_117579}; call(G.longest_6056, undefined, t287175, uint32_t(2)); }), listed({listed({add(t0_117580, Value(1.0)), TX(4644), (truthy(Jmod(num(get(c2_117575, NM(126), SITE(193818))), 2.0)) ? TX(17100) : TX(17101))})}), Value(array()), Value(function(w21603, "at", 1, {h4_117579, g_117578}, 2))});
}
// function 180776
Value w21609(const Call& c) { (void)c;     Value c2_117592 = c[0]; 
return Value((less(get(c2_117592, NM(488), SITE(193836)), Value(1.0), 3) && less(get(c2_117592, NM(488), SITE(193837)), Value(4.0), 0)));
}
// function 181307
Value w21687(const Call& c) { (void)c;     Value q2_117826 = c[0]; 
return ({ const Value t287888 = ({ const Value t287886 = ({ Arr* t287883 = array(1); spread(t287883, ({ const Value t287884 = Value(toStr(q2_117826)); ({ const Value t287885[] = {regex(TX(4860), "g")}; invoke(t287884, NM(2500), SITE(194226), t287885, uint32_t(1)); }); })); Value{t287883}; }); ({ const Value t287887[] = {Value(function(w21688, "", 1, {}, 2))}; invoke(t287886, NM(16), SITE(194227), t287887, uint32_t(1)); }); }); ({ const Value t287889[] = {Value(function(w21689, "", 1, {}, 2))}; invoke(t287888, NM(70), SITE(194228), t287889, uint32_t(1)); }); });
}
// function 181309
Value w21693(const Call& c) { (void)c;   const double top3_117823 = num(c.fn->held_()[0]);  Value q2_117833 = c[0]; 
return Value(less(element(q2_117833, 1.0), Value((top3_117823 - 0.06)), 1));
}
// function 181533
Value w21736(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117917 = c[0]; 
(void)({ const Value t288070 = p3_117917; ({ const Value t288071[] = {TX(17221), TX(17222), G.INK14_6213, Value(0.012)}; invoke(t288070, NM(550), SITE(194334), t288071, uint32_t(4)); }); });
{ double n3_117918 = 0.0;
for (; (n3_117918 < 9.0); (n3_117918 = (n3_117918 + 1.0))) {
(void)({ const Value t288073 = p3_117917; ({ const Value t288074[] = {listed({listed({Value(((-0.5) + (n3_117918 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_117918 * 0.112))), Value(0.14)})}), TX(17223), Value(0.012)}; invoke(t288073, NM(117), SITE(194335), t288074, uint32_t(3)); }); });
} }
return undefined;
}
// standBack 182482
Value w21764(const Call& c) { (void)c;     Value t_118027 = c[0]; Value c2_118028 = c[1]; Value far8_118029 = c[2]; Value d_118030 = c[3]; 
Value from4_118031 = add(far8_118029, Value((num(d_118030) * 0.55))); Value to2_118032 = add(far8_118029, Value((num(d_118030) * 1.35)));
return ({ Value t288209 = get(c2_118028, NM(425), SITE(194428)); Value t288210 = listed({listed({Value(8.7), from4_118031, TX(4391)}), listed({Value(9.0), from4_118031, TX(272), made(SHAPE(1028), {Value(1.0)})}), listed({Value(9.7), to2_118032, TX(272)}), listed({Value(10.7), to2_118032, TX(272)}), listed({Value(11.4), to2_118032, (equal(get(c2_118028, NM(425), SITE(194429)), TX(3158)) ? TX(1236) : TX(1396))})}); f6113(t_118027, t288209, t288210, made(SHAPE(273), {Value((-num(d_118030)))})); });
}
// function 182889
Value w21806(const Call& c) { (void)c;   const double a2_118106 = num(c.fn->held_()[0]);  Value p_118120 = c[0]; 
return ({ const Value t288367 = p_118120; ({ const Value t288368[] = {Value((a2_118106 - 0.7)), Value(0.0), Value(function(w21807, "", 1, {}, 2))}; invoke(t288367, NM(664), SITE(194542), t288368, uint32_t(3)); }); });
}
// function 182904
Value w21816(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118133 = c.fn->held_()[0]; const bool sit2_118137 = truthy(c.fn->held_()[1]); const Value u_118135 = c.fn->held_()[2];  Value p2_118139 = c[0]; 
(void)({ const Value t288404 = p2_118139; ({ const Value t288405[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t288404, NM(239), SITE(194573), t288405, uint32_t(3)); }); });
(void)({ const Value t288406[] = {p2_118139, made(SHAPE(2988), {t_118133, (sit2_118137 ? TX(1320) : TX(501)), Value(((less(u_118135, Value(0.0), 1) && less(u_118135, Value(1.0), 0)) ? (num(t_118133) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_118133), 3.0) < 1.5))})}; call(G.dog_2467, undefined, t288406, uint32_t(2)); });
return undefined;
}
// set 183305
Value w21924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289051 = c[0]; if (t289051.undef()) t289051 = Value(object()); const Value t289052 = t289051; needObject(t289052); Value level2_118405 = get(t289052, NM(702), SITE(195101)); Value volume_118406 = get(t289052, NM(2549), SITE(195102)); 
if (!looseEqual(level2_118405, null)) {
(void)({ const Value t289054 = ({ const Value t289053[] = {Value(num(level2_118405)), Value(0.0), Value(1.6)}; call(G.lim7_6312, undefined, t289053, uint32_t(3)); }); set(self, NM(702), t289054, SITE(195103)); t289054; });
}
if (!looseEqual(volume_118406, null)) {
(void)({ const Value t289056 = ({ const Value t289055[] = {Value(num(volume_118406)), Value(0.0), Value(1.6)}; call(G.lim7_6312, undefined, t289055, uint32_t(3)); }); set(self, NM(2549), t289056, SITE(195104)); t289056; });
}
if (truthy(get(self, NM(143), SITE(195105)))) {
{ try {
(void)({ const Value t289058 = get(get(self, NM(143), SITE(195106)), NM(870), SITE(195107)); ({ const Value t289059[] = {({ const Value t289060 = self; invoke(t289060, NM(870), SITE(195108), nullptr, uint32_t(0)); }), get(get(self, NM(2219), SITE(195109)), NM(4038), SITE(195110)), Value(0.05)}; invoke(t289058, NM(4040), SITE(195111), t289059, uint32_t(3)); }); });
}
 catch (Thrown& t289057) { (void)t289057; 
} }
}
if (!truthy(({ const Value t289061 = self; invoke(t289061, NM(870), SITE(195112), nullptr, uint32_t(0)); }))) {
(void)({ const Value t289062 = self; invoke(t289062, NM(1154), SITE(195113), nullptr, uint32_t(0)); });
}
return undefined;
}
// act 183999
Value w22000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118638 = c[0]; Value t289907 = c[1]; if (t289907.undef()) t289907 = Value(object()); Value o_118639 = t289907; 
if (((equal(id_118638, TX(557)) && equal(get(self, NM(673), SITE(195900)), TX(3158))) && !truthy(({ const Value t289908 = Value(toStr(get(get(self, NM(806), SITE(195901)), NM(1227), SITE(195902)))); ({ const Value t289909[] = {TX(4767)}; invoke(t289908, NM(201), SITE(195903), t289909, uint32_t(1)); }); })))) {
(void)({ Value t289913 = get(self, NM(2854), SITE(195910)); ({ const Value t289912 = made(SHAPE(3018), {get(get(self, NM(806), SITE(195904)), NM(495), SITE(195905)), ({ const Value t289910 = get(get(self, NM(806), SITE(195906)), NM(1227), SITE(195907)); truthy(t289910) ? t289910 : Value(0.0); }), ({ const Value t289911 = get(get(self, NM(806), SITE(195908)), NM(1459), SITE(195909)); truthy(t289911) ? t289911 : Value(0.0); })}); set(t289913, NM(159), t289912, SITE(195911)); t289912; }); });
}
Value go4_118640 = Value(function(w22001, "go4", 0, {o_118639, self}, 2));
if ((!truthy(get(self, NM(2583), SITE(195912))) || !truthy(get(self, NM(673), SITE(195913))))) {
{
(void)call(go4_118640, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_118641 = f6645(id_118638, ({ Obj* t289914 = object(7); t289914->put(NM(703), get(self, NM(703), SITE(195914))); t289914->put(NM(425), ({ const Value t289915[] = {get(self, NM(673), SITE(195915))}; call(G.HOST_6345, undefined, t289915, uint32_t(1)); })); t289914->put(NM(673), get(self, NM(673), SITE(195916))); t289914->put(NM(1477), ({ const Value t289916[] = {get(self, NM(673), SITE(195917))}; call(G.VOICE3_6346, undefined, t289916, uint32_t(1)); })); t289914->put(NM(806), get(self, NM(806), SITE(195918))); t289914->put(NM(1227), ({ const Value t289917 = get(get(self, NM(806), SITE(195919)), NM(1227), SITE(195920)); truthy(t289917) ? t289917 : Value(0.0); })); copyInto(t289914, o_118639); Value{t289914}; })); Value week2_118642 = ({ const Value t289918 = get(get(self, NM(806), SITE(195921)), NM(1459), SITE(195922)); truthy(t289918) ? t289918 : Value(0.0); }); bool again4_118643 = equal(({ Value t289921 = ({ const Value t289920 = get(self, NM(2854), SITE(195925)); Value t289919 = get(t289920, NM(1915), SITE(195923)); if (!truthy(t289919)) { t289919 = Value(object()); set(t289920, NM(1915), t289919, SITE(195924)); } t289919; }); element(t289921, add(get(self, NM(673), SITE(195926)), id_118638)); }), week2_118642); bool short2_118644 = (!truthy(get(a2_118641, NM(34), SITE(195927))) && (again4_118643 || equal(get(self, NM(2583), SITE(195928)), Value(1.0))));
(void)({ Value t289923 = get(get(self, NM(2854), SITE(195929)), NM(1915), SITE(195930)); ({ const Value t289922 = week2_118642; put(t289923, add(get(self, NM(673), SITE(195931)), id_118638), t289922); t289922; }); });
(void)({ const Value t289924 = self; invoke(t289924, NM(35), SITE(195932), nullptr, uint32_t(0)); });
(void)({ const Value t289925 = null; set(self, NM(2355), t289925, SITE(195933)); t289925; });
(void)({ const Value t289926 = null; set(self, NM(2252), t289926, SITE(195934)); t289926; });
(void)({ const Value t289927 = self; invoke(t289927, NM(158), SITE(195935), nullptr, uint32_t(0)); });
Value lines7_118645 = ({ const Value t289930 = ({ const Value t289928 = get(a2_118641, NM(210), SITE(195936)); ({ const Value t289929[] = {Value(function(w22002, "", 1, {self}, 2))}; invoke(t289928, NM(16), SITE(195937), t289929, uint32_t(1)); }); }); ({ const Value t289931[] = {Value(function(w22003, "", 1, {}, 2))}; invoke(t289930, NM(70), SITE(195938), t289931, uint32_t(1)); }); });
if ((equal(id_118638, TX(3019)) && equal(get(self, NM(673), SITE(195939)), TX(3160)))) {
(void)({ const Value t289932 = lines7_118645; ({ const Value t289933[] = {listed({Value(12.0), TX(1399), TX(17284)})}; invoke(t289932, NM(2), SITE(195940), t289933, uint32_t(1)); }); });
}
if (truthy(get(o_118639, NM(1516), SITE(195941)))) {
{
Value own9_118650 = ({ const Value t289934 = lines7_118645; ({ const Value t289935[] = {Value(function(w22004, "", 1, {self}, 2))}; invoke(t289934, NM(70), SITE(195942), t289935, uint32_t(1)); }); });
(void)({ const double t289936 = 0.0; set(lines7_118645, NM(82), Value(t289936), SITE(195943)); t289936; });
(void)({ const Value t289937 = lines7_118645; ({ Arr* t289938 = array(1); spread(t289938, own9_118650); const Value t289938r = invoke(t289937, NM(2), SITE(195944), t289938->a, uint32_t(t289938->n)); keep(t289938); t289938r; }); });
}
}
(void)({ const Value t289941 = ({ Obj* t289939 = object(9); copyInto(t289939, a2_118641); t289939->put(NM(1516), get(o_118639, NM(1516), SITE(195945))); t289939->put(NM(123), (short2_118644 ? element(get(a2_118641, NM(485), SITE(195946)), 0.0) : Value(0.0))); t289939->put(NM(428), (short2_118644 ? element(get(a2_118641, NM(485), SITE(195947)), 1.0) : get(a2_118641, NM(85), SITE(195948)))); t289939->put(NM(210), lines7_118645); t289939->put(NM(125), Value(0.0)); t289939->put(NM(1131), go4_118640); t289939->put(NM(12), ({ const bool t289940 = equal(get(self, NM(673), SITE(195949)), TX(3158)); !t289940 ? Value(t289940) : get(o_118639, NM(12), SITE(195950)); })); t289939->put(NM(171), o_118639); Value{t289939}; }); set(self, NM(617), t289941, SITE(195951)); t289941; });
(void)({ Value t289943 = get(self, NM(617), SITE(195954)); ({ const Value t289942 = get(get(self, NM(617), SITE(195952)), NM(123), SITE(195953)); set(t289943, NM(125), t289942, SITE(195955)); t289942; }); });
if (truthy(({ const Value t289944 = get(a2_118641, NM(603), SITE(195956)); !truthy(t289944) ? t289944 : get(self, NM(142), SITE(195957)); }))) {
(void)({ const Value t289945 = global(NM(50), SITE(195958)); ({ const Value t289946[] = {get(self, NM(1460), SITE(195959)), ({ const Value t289947 = self; ({ const Value t289948[] = {get(self, NM(603), SITE(195960))}; invoke(t289947, NM(386), SITE(195961), t289948, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t289945, NM(55), SITE(195962), t289946, uint32_t(3)); }); });
}
return get(self, NM(617), SITE(195963));
}
// go4 184001
Value w22001(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_118639 = c.fn->held_()[0];   
(void)({ const Value t289949 = null; set(self, NM(617), t289949, SITE(195964)); t289949; });
(void)({ const Value t289950 = null; set(self, NM(428), t289950, SITE(195965)); t289950; });
(void)({ Value t289952; t289952 = ({ const Value t289953 = o_118639; const Value t289954 = get(t289953, NM(1077), SITE(195966)); if (t289954.none()) goto L289951; call(t289954, t289953, nullptr, uint32_t(0)); }); L289951: t289952; });
return undefined;
}
// function 184016
Value w22002(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t289955 = listOf(c[0]); Value t_118646 = element(t289955, 0.0); Value w_118647 = element(t289955, 1.0); Value when2_118648 = element(t289955, 2.0); 
return listed({t_118646, w_118647, (truthy(element(G.BY_6293, when2_118648)) ? when2_118648 : ({ Value t289958 = ({ const Value t289957 = get(self, NM(2854), SITE(195969)); Value t289956 = get(t289957, NM(2252), SITE(195967)); if (!truthy(t289956)) { t289956 = Value(object()); set(t289957, NM(2252), t289956, SITE(195968)); } t289956; }); f6653(t289958, w_118647, when2_118648, get(get(self, NM(296), SITE(195970)), NM(126), SITE(195971)), undefined); }))});
}
// haggle 185039
Value w22192(const Call& c) { Globals& G = *now_; (void)c;     Value d_119169 = c[0]; 
return made(SHAPE(2970), {({ Value t291583 = made(SHAPE(1163), {TX(17367), TX(17368), TX(17369), TX(17370)}); element(t291583, get(d_119169, NM(101), SITE(197553))); }), listed({({ const Value t291584[] = {d_119169, Value(function(w22193, "", 1, {d_119169}, 2)), Value(15.6)}; call(G.scene2_6371, undefined, t291584, uint32_t(3)); })})});
}
// over 185600
Value w22284(const Call& c) { Globals& G = *now_; (void)c;     Value p_119421 = c[0]; Value c2_119422 = c[1]; 
(void)({ const Value t292195 = p_119421; ({ const Value t292196[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17441), Value(0.0)}; invoke(t292195, NM(61), SITE(197987), t292196, uint32_t(6)); }); });
(void)({ const Value t292197 = p_119421; ({ const Value t292198[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17442), Value(0.04)}; invoke(t292197, NM(117), SITE(197988), t292198, uint32_t(3)); }); });
if (truthy(get(c2_119422, NM(433), SITE(197989)))) {
{
(void)({ const Value t292199 = p_119421; ({ const Value t292200[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17443), Value(0.0)}; invoke(t292199, NM(61), SITE(197990), t292200, uint32_t(6)); }); });
(void)({ const Value t292201 = p_119421; ({ const Value t292202[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17442), Value(0.04)}; invoke(t292201, NM(117), SITE(197991), t292202, uint32_t(3)); }); });
}
}
(void)({ const Value t292203 = p_119421; ({ const Value t292204[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17444), Value(0.0)}; invoke(t292203, NM(549), SITE(197992), t292204, uint32_t(6)); }); });
(void)({ const Value t292205 = p_119421; ({ const Value t292206[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM27_6419, Value(0.42)}; invoke(t292205, NM(524), SITE(197993), t292206, uint32_t(5)); }); });
(void)({ const Value t292207 = p_119421; ({ const Value t292208[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM27_6419, Value(0.13), Value(2.2)}; invoke(t292207, NM(524), SITE(197994), t292208, uint32_t(6)); }); });
return undefined;
}
// function 186775
Value w22414(const Call& c) { (void)c;   const Value q2_120005 = c.fn->held_()[0]; const Value c2_120008 = c.fn->held_()[1];  Value p2_120022 = c[0]; 
return ({ const Value t293992 = q2_120005; ({ const Value t293993[] = {p2_120022, c2_120008}; invoke(t293992, NM(1015), SITE(199386), t293993, uint32_t(2)); }); });
}
// function 187566
Value w22534(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_120512 = c[0]; 
return Value(({ Value t295081 = element(e2_120512, 0.0); less(t295081, get(self, NM(174), SITE(200155)), 2); }));
}
// function 188919
Value w22734(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121222 = c[0]; 
(void)({ const Value t296843 = p2_121222; ({ const Value t296844[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t296843, NM(239), SITE(201013), t296844, uint32_t(3)); }); });
(void)({ const Value t296845 = p2_121222; ({ const Value t296846[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1865)}; invoke(t296845, NM(124), SITE(201014), t296846, uint32_t(2)); }); });
(void)({ const Value t296847 = p2_121222; ({ const Value t296848[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4353), G.INK21_6539, Value(0.02)}; invoke(t296847, NM(61), SITE(201015), t296848, uint32_t(7)); }); });
(void)({ const Value t296849 = p2_121222; ({ const Value t296850[] = {Value(0.12), Value(0.1), Value(0.05), TX(4161)}; invoke(t296849, NM(171), SITE(201016), t296850, uint32_t(4)); }); });
(void)({ const Value t296851 = p2_121222; ({ const Value t296852[] = {Value(0.26), Value(0.08), Value(0.03), TX(1840)}; invoke(t296851, NM(171), SITE(201017), t296852, uint32_t(4)); }); });
(void)({ const Value t296853 = p2_121222; ({ const Value t296854[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1864), Value(0.025)}; invoke(t296853, NM(117), SITE(201018), t296854, uint32_t(3)); }); });
(void)({ const Value t296855 = p2_121222; ({ const Value t296856[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(4161)}; invoke(t296855, NM(61), SITE(201019), t296856, uint32_t(5)); }); });
return undefined;
}
// live 190643
Value w22998(const Call& c) { Globals& G = *now_; (void)c;     Value p_121983 = c[0]; Value t_121984 = c[1]; Value q3_121985 = c[2]; 
(void)({ const Value t298953[] = {p_121983, Value(4.42), Value(0.1)}; call(G.eye4_6608, undefined, t298953, uint32_t(3)); });
for (Walk t298954(listed({Value(4.32), Value(4.54)})); t298954.next();) { Value a2_121986 = t298954.now();
(void)({ const Value t298955[] = {p_121983, a2_121986, Value(0.1), Value(1.0)}; call(G.hole4_6617, undefined, t298955, uint32_t(4)); });
}
(void)({ const Value t298956 = q3_121985; ({ const Value t298957[] = {p_121983, t_121984, TX(2649), Value(5.05), made(SHAPE(1206), {Value((-1.0)), TX(1235), Value(1.0)})}; invoke(t298956, NM(2204), SITE(201998), t298957, uint32_t(5)); }); });
(void)({ const Value t298958 = q3_121985; ({ const Value t298959[] = {p_121983, t_121984, TX(3159), Value(2.35), made(SHAPE(1928), {TX(1121), TX(1074)})}; invoke(t298958, NM(2204), SITE(201999), t298959, uint32_t(5)); }); });
(void)({ const Value t298960 = q3_121985; ({ const Value t298961[] = {p_121983, t_121984, TX(15115), Value(1.35), made(SHAPE(1928), {TX(1381), TX(1139)})}; invoke(t298960, NM(2204), SITE(202000), t298961, uint32_t(5)); }); });
(void)({ const Value t298962 = q3_121985; ({ const Value t298963[] = {p_121983, t_121984, TX(3051), Value(3.6), made(SHAPE(3166), {Value((-1.0)), TX(1235)})}; invoke(t298962, NM(2204), SITE(202001), t298963, uint32_t(5)); }); });
(void)({ const Value t298964 = q3_121985; ({ const Value t298965[] = {p_121983, t_121984, TX(3234), Value(5.95), made(SHAPE(3167), {Value((-1.0)), TX(11935), TX(11935), Value(8.0)})}; invoke(t298964, NM(2204), SITE(202002), t298965, uint32_t(5)); }); });
(void)({ const Value t298966[] = {p_121983, t_121984, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops2_6616, undefined, t298966, uint32_t(5)); });
return undefined;
}
// what 191376
Value w23132(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122404 = c[0]; Value h4_122405 = c[1]; 
(void)({ const Value t300024 = p2_122404; ({ const Value t300025[] = {TX(18517), TX(18152), G.INK22_6594, Value(0.003)}; invoke(t300024, NM(550), SITE(202494), t300025, uint32_t(4)); }); });
{ double i_122406 = 0.0;
for (; (i_122406 < 4.0); (i_122406 = (i_122406 + 1.0))) {
(void)({ const Value t300027 = p2_122404; ({ const Value t300028[] = {listed({listed({Value((0.12 + (i_122406 * 0.01))), Value(((-0.58) + (i_122406 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_122406 * 0.06)))})}), TX(18518), Value(0.004)}; invoke(t300027, NM(117), SITE(202495), t300028, uint32_t(3)); }); });
} }
(void)({ const Value t300029 = p2_122404; ({ const Value t300030[] = {listed({listed({add(element(h4_122405, 0.0), Value(0.02)), Value((num(element(h4_122405, 1.0)) - 0.06))}), listed({add(element(h4_122405, 0.0), Value(0.24)), add(element(h4_122405, 1.0), Value(0.1))})}), TX(1864), Value(0.008)}; invoke(t300029, NM(570), SITE(202496), t300030, uint32_t(3)); }); });
(void)({ const Value t300031 = p2_122404; ({ const Value t300032[] = {listed({listed({add(element(h4_122405, 0.0), Value(0.06)), add(element(h4_122405, 1.0), Value(0.08))}), listed({add(element(h4_122405, 0.0), Value(0.28)), Value((num(element(h4_122405, 1.0)) - 0.04))})}), TX(1864), Value(0.008)}; invoke(t300031, NM(570), SITE(202497), t300032, uint32_t(3)); }); });
return undefined;
}
// live 191514
Value w23163(const Call& c) { Globals& G = *now_; (void)c;     Value p_122493 = c[0]; Value t_122494 = c[1]; Value q3_122495 = c[2]; 
bool laugh_122496 = (equal(get(q3_122495, NM(1132), SITE(202598)), TX(3231)) && less(({ const Value t300234[] = {q3_122495, t_122494}; call(G.now3_6644, undefined, t300234, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t300239 = (num(({ const Value t300235[] = {q3_122495, Value(1.25)}; call(G.pit2_6642, undefined, t300235, uint32_t(2)); })) - 0.06); f6776(p_122493, TX(3247), 0.62, Value(t300239), 1.25, made(SHAPE(3206), {t_122494, TX(1375), listed({Value(0.16), Value((-0.46))}), TX(4984), Value(function(w23164, "what", 1, {}, 2)), ({ const Value t300236 = q3_122495; ({ const Value t300237[] = {TX(3247), t_122494}; invoke(t300236, NM(2514), SITE(202599), t300237, uint32_t(2)); }); }), (truthy(({ const Value t300238 = get(q3_122495, NM(1132), SITE(202600)); !truthy(t300238) ? t300238 : Value(!laugh_122496); })) ? TX(3002) : TX(2)), (laugh_122496 ? TX(4957) : TX(4956)), Value(1.0)})); });
(void)({ const Value t300240[] = {p_122493, t_122494, Value(1.0), Value((num(get(q3_122495, NM(542), SITE(202601))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_6591, undefined, t300240, uint32_t(6)); });
return undefined;
}
// live 191656
Value w23190(const Call& c) { Globals& G = *now_; (void)c;     Value p_122578 = c[0]; Value t_122579 = c[1]; Value q3_122580 = c[2]; 
Value u_122581 = ({ const Value t300453[] = {q3_122580, t_122579, Value(3.0), Value(1.4)}; call(G.since_6643, undefined, t300453, uint32_t(4)); }); Value b_122582 = ({ const Value t300454[] = {q3_122580, Value(1.2)}; call(G.pit2_6642, undefined, t300454, uint32_t(2)); });
(void)f6776(p_122578, TX(2651), 0.4, b_122582, 1.2, made(SHAPE(3209), {t_122579, TX(1375), listed({Value(0.32), Value((-0.4))}), TX(4984), TX(2), ({ const Value t300455 = q3_122580; ({ const Value t300456[] = {TX(2651), t_122579}; invoke(t300455, NM(2514), SITE(202695), t300456, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t300461 = (num(b_122582) - 0.05); f6776(p_122578, TX(2650), 1.72, Value(t300461), 1.16, made(SHAPE(3210), {t_122579, Value((-1.0)), TX(1375), listed({({ const Value t300457[] = {Value(0.06), Value(0.33), u_122581}; call(G.mix38_6596, undefined, t300457, uint32_t(3)); }), ({ const Value t300458[] = {Value((-0.6)), Value((-0.37)), u_122581}; call(G.mix38_6596, undefined, t300458, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4984), ({ const Value t300459 = q3_122580; ({ const Value t300460[] = {TX(2650), t_122579}; invoke(t300459, NM(2514), SITE(202696), t300460, uint32_t(2)); }); }), (less(u_122581, Value(0.6), 0) ? TX(3002) : TX(4835)), Value(1.2), TX(4956)})); });
double y_122583 = (num(b_122582) - 0.5);
(void)({ const Value t300462 = p_122578; ({ const Value t300463[] = {listed({listed({Value(0.8), Value(y_122583)}), listed({Value(1.32), Value((y_122583 - ((0.01 * (1.0 - num(u_122581))) * 3.0)))}), listed({Value(1.32), Value(((y_122583 + 0.05) - (0.03 * (1.0 - num(u_122581)))))}), listed({Value(0.8), Value((y_122583 + 0.05))})}), ({ const Value t300464 = p_122578; ({ const Value t300465[] = {Value(0.0), Value(y_122583), Value(0.0), Value((y_122583 + 0.05)), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(5024)}), listed({Value(1.0), TX(4470)})}; invoke(t300464, NM(127), SITE(202697), t300465, uint32_t(7)); }); }), G.INK22_6594, Value(0.004)}; invoke(t300462, NM(124), SITE(202698), t300463, uint32_t(4)); }); });
for (Walk t300466(listed({Value(0.92), Value(1.2)})); t300466.next();) { Value a2_122584 = t300466.now();
(void)({ const Value t300467 = p_122578; ({ const Value t300468[] = {a2_122584, Value((y_122583 + 0.024)), Value(0.012), TX(4785), Value(0.0)}; invoke(t300467, NM(171), SITE(202699), t300468, uint32_t(5)); }); });
}
(void)({ double t300469 = (num(b_122582) - 0.475); f6784(p_122578, TX(4984), Value(0.76), Value(t300469), Value(0.0), 1.2, made(SHAPE(1193), {TX(18585), Value(0.5)})); });
return undefined;
}
// live 191777
Value w23219(const Call& c) { Globals& G = *now_; (void)c;     Value p_122667 = c[0]; Value t_122668 = c[1]; Value q3_122669 = c[2]; 
double y_122670 = (num(get(q3_122669, NM(542), SITE(202785))) / 2.0);
(void)({ const Value t300631 = p_122667; ({ const Value t300632[] = {Value(0.28), Value(y_122670), Value(function(w23220, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t300633[] = {Value((num(t_122668) * 0.8))}; call(G.sin12_6597, undefined, t300633, uint32_t(1)); })))))}; invoke(t300631, NM(664), SITE(202786), t300632, uint32_t(4)); }); });
(void)f6784(p_122667, TX(5016), Value(0.06), Value((y_122670 - 0.1)), Value(0.35), 0.85, get(G.CUFF_6647, NM(2229), SITE(202787)));
(void)f6784(p_122667, TX(5016), Value(0.5), Value((y_122670 - 0.08)), Value(0.3), 0.85, ({ Obj* t300634 = object(2); copyInto(t300634, get(G.CUFF_6647, NM(2229), SITE(202788))); t300634->put(NM(370), Value((-1.0))); Value{t300634}; }));
return undefined;
}
// since 191885
Value w23237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122714 = c[0]; 
return Value((truthy(element(get(self, NM(4464), SITE(202900)), who3_122714)) ? (truthy(get(self, NM(780), SITE(202899))) ? 99.0 : ({ Value t300789 = get(self, NM(174), SITE(202897)); (num(t300789) - num(element(get(self, NM(177), SITE(202898)), who3_122714))); })) : (-1.0)));
}
// fit4 192648
Value w23366(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123169 = c[0]; Value w_123170 = c[1]; 
return Value(Jmax(num(w_123170), (num(add(({ const Value t302033[] = {get(q2_123169, NM(1062), SITE(203943))}; call(G.long3_6551, undefined, t302033, uint32_t(1)); }), w_123170)) - 4.6)));
}
// back 192809
Value w23405(const Call& c) { Globals& G = *now_; (void)c;     Value p_123276 = c[0]; 
(void)({ const Value t302223[] = {p_123276, Value(0.7), Value(0.02)}; call(G.cone5_6720, undefined, t302223, uint32_t(3)); });
return undefined;
}
// bars6 193123
Value w23463(const Call& c) { (void)c;     Value c2_123412 = c[0]; 
return glue({TX(18874), ({ const Value t302578 = ({ const Value t302576 = listed({listed({TX(2813), get(c2_123412, NM(2001), SITE(204227))}), listed({TX(2831), get(c2_123412, NM(2008), SITE(204228))}), listed({TX(5160), get(c2_123412, NM(2151), SITE(204229))}), listed({TX(2846), ({ const Value t302575 = get(get(c2_123412, NM(1845), SITE(204230)), NM(12), SITE(204231)); !t302575.none() ? t302575 : get(c2_123412, NM(1845), SITE(204232)); })})}); ({ const Value t302577[] = {Value(function(w23464, "", 1, {}, 2))}; invoke(t302576, NM(16), SITE(204233), t302577, uint32_t(1)); }); }); ({ const Value t302579[] = {TX(2)}; invoke(t302578, NM(17), SITE(204234), t302579, uint32_t(1)); }); }), TX(2848)});
}
// feel 193753
Value w23619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_123737 = c[0]; 
Value n3_123738 = ({ const Value t303924[] = {made(SHAPE(934), {get(f3_123737, NM(296), SITE(205652))})}; call(G.feelAt_5860, undefined, t303924, uint32_t(1)); }); Value l_123739 = element(G.FEEL3_5859, n3_123738); Value x_123740 = ({ Value t303925 = G.FEEL3_5859; element(t303925, add(n3_123738, Value(1.0))); }); double up6_123741 = (looseEqual(get(f3_123737, NM(1309), SITE(205655)), null) ? 0.0 : ({ double t303926 = std::floor(num(get(f3_123737, NM(296), SITE(205653)))); (t303926 - std::floor(num(get(f3_123737, NM(1309), SITE(205654))))); }));
return glue({TX(19068), ((up6_123741 > 0.0) ? glue({TX(19069), Value(up6_123741), TX(2964)}) : TX(2)), TX(19070), Value(std::floor(num(get(f3_123737, NM(296), SITE(205656))))), TX(19071), ({ const Value t303927[] = {get(l_123739, NM(681), SITE(205657))}; call(G.h3_6741, undefined, t303927, uint32_t(1)); }), TX(19072), (looseEqual(get(f3_123737, NM(1309), SITE(205658)), null) ? TX(2) : TX(3121)), TX(19073), get(f3_123737, NM(296), SITE(205659)), TX(19074), (looseEqual(get(f3_123737, NM(1309), SITE(205661)), null) ? TX(2) : glue({TX(19075), get(f3_123737, NM(1309), SITE(205660)), TX(19074)})), ({ const Value t303932 = ({ const Value t303930 = ({ const Value t303928 = G.FEEL3_5859; ({ const Value t303929[] = {Value(1.0)}; invoke(t303928, NM(74), SITE(205662), t303929, uint32_t(1)); }); }); ({ const Value t303931[] = {Value(function(w23620, "", 1, {}, 2))}; invoke(t303930, NM(16), SITE(205663), t303931, uint32_t(1)); }); }); ({ const Value t303933[] = {TX(2)}; invoke(t303932, NM(17), SITE(205664), t303933, uint32_t(1)); }); }), TX(19076), ({ const Value t303934[] = {get(l_123739, NM(2208), SITE(205665))}; call(G.h3_6741, undefined, t303934, uint32_t(1)); }), TX(2803), (truthy(x_123740) ? glue({TX(19077), get(x_123740, NM(81), SITE(205666)), TX(19078), ({ const Value t303935[] = {({ Value t303939 = ({ const Value t303936 = element(get(x_123740, NM(2208), SITE(205667)), 0.0); invoke(t303936, NM(2207), SITE(205668), nullptr, uint32_t(0)); }); add(t303939, ({ const Value t303937 = get(x_123740, NM(2208), SITE(205669)); ({ const Value t303938[] = {Value(1.0)}; invoke(t303937, NM(74), SITE(205670), t303938, uint32_t(1)); }); })); })}; call(G.h3_6741, undefined, t303935, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(2848)});
}
// function 193816
Value w23665(const Call& c) { (void)c;     Value c2_123828 = c[0]; 
return get(c2_123828, NM(2190), SITE(206007));
}
// once 193889
Value w23679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_123852 = c[0]; Value who3_123853 = c[1]; Value text2_123854 = c[2]; 
Value k_123855 = add(add(scene3_123852, who3_123853), text2_123854);
if (equal(k_123855, get(self, NM(2252), SITE(206089)))) {
return Value(0.0);
}
(void)({ const Value t304351 = k_123855; set(self, NM(2252), t304351, SITE(206090)); t304351; });
return ({ const Value t304352 = self; ({ const Value t304353[] = {scene3_123852, who3_123853, text2_123854}; invoke(t304352, NM(1177), SITE(206091), t304353, uint32_t(3)); }); });
}
// function 193899
Value w23683(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_123858 = c.fn->held_()[0]; const Value l_123860 = c.fn->held_()[1]; const Value q2_123856 = c.fn->held_()[2]; const Value room9_123859 = c.fn->held_()[3]; const Value again4_123857 = c.fn->held_()[4];  Value ok2_123863 = c[0]; 
Box* on14_123865 = box();
if (((!truthy(ok2_123863) || !equal(me_123858, get(self, NM(639), SITE(206104)))) || !truthy(({ const Value t304369 = l_123860; ({ const Value t304370[] = {Value(function(w23684, "", 1, {q2_123856, self}, 2))}; invoke(t304369, NM(597), SITE(206105), t304370, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_123864 = box(Value(0.0));
(void)({ const Value t304371 = get(q2_123856, NM(80), SITE(206106)); set(self, NM(2130), t304371, SITE(206107)); t304371; });
on14_123865->v = Value(function(w23685, "on14", 0, {me_123858, Value(reinterpret_cast<uint64_t>(k_123864), 0), l_123860, q2_123856, room9_123859, Value(reinterpret_cast<uint64_t>(on14_123865), 0), self}, 2));
(void)({ const Value t304373 = ({ const Value t304372[] = {on14_123865->v, Value((truthy(again4_123857) ? 0.0 : 900.0))}; call(global(NM(223), SITE(206108)), undefined, t304372, uint32_t(2)); }); set(self, NM(113), t304373, SITE(206109)); t304373; });
return undefined;
}
// starts 195021
Value w23782(const Call& c) { Globals& G = *now_; (void)c;      
Value t_124020 = get(G.host4_6763, NM(219), SITE(206871)); double v_124021 = std::fabs(num(({ const Value t305156 = get(t_124020, NM(1992), SITE(206872)); truthy(t305156) ? t305156 : Value(0.0); })));
return Value(((equal(get(t_124020, NM(38), SITE(206873)), Value(1.0)) && !((num(get(t_124020, NM(2787), SITE(206874))) - v_124021) > 8.0)) && ((v_124021 < 3.0) || (equal(get(G.S43_6782, NM(1225), SITE(206875)), TX(52)) && (equal(get(t_124020, NM(1913), SITE(206876)), Value(0.0)) || (equal(get(t_124020, NM(1913), SITE(206877)), Value(1.0)) && less(get(t_124020, NM(97), SITE(206878)), Value(0.0), 0)))))));
}
// function 195188
Value w23803(const Call& c) { (void)c;     Value r4_124035 = c[0]; 
return ({ const Value t305230 = r4_124035; invoke(t305230, NM(1333), SITE(206962), nullptr, uint32_t(0)); });
}
// ears3 195506
Value w23877(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(19255), (truthy(({ const Value t305551 = G.BIKE_6878; ({ const Value t305552[] = {get(G.S43_6782, NM(495), SITE(207236))}; invoke(t305551, NM(443), SITE(207237), t305552, uint32_t(1)); }); })) ? TX(2813) : TX(19256)), (truthy(({ Value t305554; t305554 = ({ const Value t305556 = ({ Value t305555 = G.ART2_708; element(t305555, get(G.S43_6782, NM(495), SITE(207238))); }); if (t305556.none()) goto L305553; get(t305556, NM(137), SITE(207239)); }); L305553: t305554; })) ? TX(19257) : TX(19258))});
}
// function 195520
Value w23881(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124093 = c.fn->held_()[0]; const Value s2_124091 = c.fn->held_()[1];   
return ({ const bool t305591 = equal(get(e_124093, NM(109), SITE(207269)), s2_124091); !t305591 ? Value(t305591) : ({ const Value t305590[] = {e_124093}; call(G.atLine_6969, undefined, t305590, uint32_t(1)); }); });
}
// cycBox 195716
Value w23892(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6782, NM(1225), SITE(207415)), TX(52)) ? f6862(TX(178), Value((equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S43_6782, NM(2547), SITE(207411)), NM(476), SITE(207412)), Value(0.0)) && less(get(get(G.S43_6782, NM(2547), SITE(207413)), NM(1491), SITE(207414)), Value(2.0), 0)) ? f6862(TX(307), add(get(get(G.S43_6782, NM(2547), SITE(207407)), NM(1491), SITE(207408)), Value(1.0))) : ({ ({ const bool t305714 = equal(get(get(G.S43_6782, NM(2547), SITE(207409)), NM(476), SITE(207410)), Value(2.0)); !t305714 ? Value(t305714) : f6862(TX(307), Value(0.0)); }); (({ const Value t305715[] = {TX(178), Value(3.0)}; call(G.flip3_6986, undefined, t305715, uint32_t(2)); })); })));
}
// function 195969
Value w23950(const Call& c) { (void)c;     Value c2_124212 = c[0]; 
return glue({TX(14135), ({ const Value t305959 = c2_124212; ({ const Value t305960[] = {Value(0.0)}; invoke(t305959, NM(513), SITE(207603), t305960, uint32_t(1)); }); }), TX(243)});
}
// function 196023
Value w23986(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_124259 = c.fn->held_()[0];  const Value t306225 = listOf(c[0]); Value a2_124260 = element(t306225, 0.0); 
return ({ const Value t306227 = ({ const Value t306226[] = {element(get(G.pad2_7170, NM(16), SITE(207867)), a2_124260)}; call(G.codes_5605, undefined, t306226, uint32_t(1)); }); ({ const Value t306228[] = {c2_124259}; invoke(t306227, NM(443), SITE(207868), t306228, uint32_t(1)); }); });
}
// function 196107
Value w24020(const Call& c) { (void)c;   const Value base11_124315 = c.fn->held_()[0];  const Value t306442 = listOf(c[0]); Value a2_124316 = element(t306442, 0.0); Value q2_124317 = element(t306442, 1.0); 
return Value(!equal(q2_124317, element(base11_124315, a2_124316)));
}
// function 196526
Value w24075(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_7082 = Value(0.0));
if (truthy(({ const Value t306957 = G.sheet9_7007; !truthy(t306957) ? t306957 : Value(!equal(G.sheet9_7007, TX(3248))); }))) {
(void)f6867(G.sheet9_7007, Value(true));
}
return undefined;
}
// anim 196782
Value w24104(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6782, NM(233), SITE(208512)), NM(2583), SITE(208513));
}
// open9 197155
Value w24180(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307314 = get(G.S43_6782, NM(2557), SITE(208790)); !truthy(t307314) ? t307314 : Value(!truthy(get(({ const Value t307313[] = {TX(5065)}; call(G.__6755, undefined, t307313, uint32_t(1)); }), NM(1162), SITE(208791)))); });
}
// things20 197158
Value w24183(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307334 = ({ Arr* t307326 = array(2); spread(t307326, ({ const Value t307327 = call(G.room8_7140, undefined, nullptr, uint32_t(0)); ({ const Value t307328[] = {TX(19778)}; invoke(t307327, NM(2589), SITE(208796), t307328, uint32_t(1)); }); })); spread(t307326, (truthy(({ const Value t307333 = ({ const Value t307332 = ({ const Value t307331 = G.sheet9_7007; !truthy(t307331) ? t307331 : Value(!truthy(G.openK_7012)); }); !truthy(t307332) ? t307332 : Value(!truthy(G.hello_7003)); }); !truthy(t307333) ? t307333 : get(G.S43_6782, NM(2557), SITE(208799)); })) ? ({ const Value t307329 = global(NM(5), SITE(208797)); ({ const Value t307330[] = {TX(19779)}; invoke(t307329, NM(2589), SITE(208798), t307330, uint32_t(1)); }); }) : Value(array()))); Value{t307326}; }); ({ const Value t307335[] = {Value(function(w24184, "", 1, {}, 2))}; invoke(t307334, NM(70), SITE(208800), t307335, uint32_t(1)); }); });
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f74, "loads.js:48 at19"},
{(const void*)f77, "loads.js:51 card5"},
{(const void*)w89, "traffic.js:26 function"},
{(const void*)f134, "traffic.js:442 ustail"},
{(const void*)w292, "carart.js:1461 function"},
{(const void*)w360, "carart.js:1646 function"},
{(const void*)f383, "built.js:22 streets"},
{(const void*)w487, "germanykit.js:14 disc"},
{(const void*)w521, "waterface.js:14 waves"},
{(const void*)w634, "germanyland.js:114 function"},
{(const void*)f643, "germanyland.js:136 shopfront"},
{(const void*)w652, "bends.js:12 function"},
{(const void*)f786, "road.js:181 blend4"}, {(const void*)w786, "road.js:181 blend4"},
{(const void*)f837, "roadlean.js:34 upright2"},
{(const void*)f842, "roadfine.js:19 wheel"},
{(const void*)f876, "roadcars.js:172 officer"},
{(const void*)w881, "roaddrivers.js:69 function"},
{(const void*)w1001, "figure.js:211 paper"},
{(const void*)f1069, "fauna.js:159 horn3"},
{(const void*)w1385, "stationlocal.js:71 function"},
{(const void*)w1391, "stationlocal.js:81 function"},
{(const void*)g1471, "stationlocal.js:128 function"}, {(const void*)w1471, "stationlocal.js:128 function"},
{(const void*)w1497, "stationlocal.js:143 n"},
{(const void*)w1504, "stationlocal.js:149 function"},
{(const void*)w1506, "stationlocal.js:149 function"},
{(const void*)g1545, "stationwild.js:16 function"}, {(const void*)w1545, "stationwild.js:16 function"},
{(const void*)g1651, "stationwild.js:57 function"}, {(const void*)w1651, "stationwild.js:57 function"},
{(const void*)w1659, "stationwild.js:60 function"},
{(const void*)g1700, "stationrest.js:49 function"}, {(const void*)w1700, "stationrest.js:49 function"},
{(const void*)g1816, "stationplays.js:22 takeIn"}, {(const void*)w1816, "stationplays.js:22 takeIn"},
{(const void*)g1817, "stationplays.js:23 sniff"}, {(const void*)w1817, "stationplays.js:23 sniff"},
{(const void*)w1860, "stationmoon.js:20 function"},
{(const void*)f1989, "skylight.js:9 above"},
{(const void*)f2003, "clouds.js:226 inside13"},
{(const void*)w2105, "roadcut.js:43 function"},
{(const void*)w2148, "roadpaint.js:38 function"},
{(const void*)f2269, "lightview.js:30 glint"},
{(const void*)f2279, "roadview.js:249 deg"}, {(const void*)w2279, "roadview.js:249 deg"},
{(const void*)f2304, "roadview.js:379 notch"},
{(const void*)f2314, "roadview.js:390 h22"},
{(const void*)f2355, "roadview.js:467 T7"},
{(const void*)w2363, "roadview.js:476 function"},
{(const void*)w2369, "roadview.js:488 function"},
{(const void*)f2605, "roadview.js:206 frost"}, {(const void*)w2605, "roadview.js:206 frost"},
{(const void*)w2617, "roadview.js:218 get"},
{(const void*)f2716, "roadview.js:936 drawAhead"},
{(const void*)f2777, "tow.js:14 dim15"}, {(const void*)w2777, "tow.js:14 dim15"},
{(const void*)w2821, "nevadaview.js:138 function"},
{(const void*)w2908, "nevadaland.js:161 function"},
{(const void*)f3012, "africalittles.js:106 Q6"}, {(const void*)w3012, "africalittles.js:106 Q6"},
{(const void*)f3052, "africaview.js:144 paint_"},
{(const void*)w3250, "africaplaces.js:77 function"},
{(const void*)f3365, "floridaplaces.js:112 callehouse"}, {(const void*)w3365, "floridaplaces.js:112 callehouse"},
{(const void*)f3369, "floridaplaces.js:122 rooster"},
{(const void*)f3383, "floridacity.js:38 lobby"},
{(const void*)w3388, "grains.js:13 function"},
{(const void*)w3400, "moonlock.js:48 function"},
{(const void*)w3658, "moonlockview.js:42 function"},
{(const void*)w3757, "dreamview.js:174 function"},
{(const void*)f3887, "japantokyo.js:174 top3"},
{(const void*)f3905, "japantokyo.js:204 plazaCell"}, {(const void*)w3905, "japantokyo.js:204 plazaCell"},
{(const void*)f3932, "japantokyo.js:237 overCity"}, {(const void*)w3932, "japantokyo.js:237 overCity"},
{(const void*)w4028, "japanroad.js:35 function"},
{(const void*)f4043, "stamps.js:72 most2"},
{(const void*)f4055, "coarse.js:36 mantled"},
{(const void*)f4119, "bridges.js:49 strip6"},
{(const void*)f4196, "earth.js:98 shore5"},
{(const void*)w4233, "gorge.js:48 function"},
{(const void*)w4246, "gorge.js:72 blocks3"},
{(const void*)f4286, "sown.js:27 climbers"},
{(const void*)w4301, "sown.js:47 fruit2"},
{(const void*)f4419, "borewall.js:55 free4"},
{(const void*)f4433, "fans.js:32 poly2"},
{(const void*)f4506, "mend.js:19 side8"},
{(const void*)f4817, "cast.js:52 box11"},
{(const void*)f4877, "meet.js:103 paint4"},
{(const void*)f4945, "tokyo.js:34 hh"}, {(const void*)w4945, "tokyo.js:34 hh"},
{(const void*)f5129, "solid.js:68 sunk"},
{(const void*)w5165, "solid.js:81 function"},
{(const void*)w5209, "solid.js:117 function"},
{(const void*)w5244, "solid.js:147 wheel6"},
{(const void*)f5302, "moonview.js:39 h4"},
{(const void*)w5348, "fork.js:16 function"},
{(const void*)f5459, "radio.js:21 programme"},
{(const void*)f5505, "board.js:79 Y"},
{(const void*)f5538, "fed.js:12 carry"},
{(const void*)w5577, "builder.js:104 function"},
{(const void*)w5592, "builder.js:125 function"},
{(const void*)w5766, "career.js:77 function"},
{(const void*)w5880, "career.js:704 function"},
{(const void*)w5986, "career.js:931 function"},
{(const void*)w5991, "career.js:935 function"},
{(const void*)w6066, "shoprudy.js:39 function"},
{(const void*)w6081, "shoprudy.js:49 function"},
{(const void*)w6270, "shopdrive.js:53 function"},
{(const void*)w6293, "shophome.js:56 function"},
{(const void*)w6321, "shophome.js:67 function"},
{(const void*)w6339, "shophome.js:114 function"},
{(const void*)w6363, "shopshed.js:123 function"},
{(const void*)w6399, "shopshed.js:171 view"},
{(const void*)w6556, "shopacts.js:23 function"},
{(const void*)w6719, "shopbig.js:12 function"},
{(const void*)w6724, "shopbig.js:17 fx"},
{(const void*)w6738, "shopbig.js:34 fx"},
{(const void*)w6743, "shopbig.js:41 at"},
{(const void*)f6751, "shopbig.js:54 y"},
{(const void*)w6756, "shopbig.js:54 function"},
{(const void*)w7157, "dials2.js:3 classics"},
{(const void*)w7198, "dials2.js:82 back"},
{(const void*)w7233, "dials2.js:187 back"},
{(const void*)w7243, "dials2.js:218 function"},
{(const void*)w7277, "dials2.js:308 max"},
{(const void*)w7349, "swaps.js:8 engineOf"},
{(const void*)w7448, "dials.js:152 two"},
{(const void*)w7620, "dials.js:464 function"},
{(const void*)w7658, "dials.js:592 alarms"},
{(const void*)w7670, "clocks.js:7 css"},
{(const void*)w7715, "clocks.js:138 on"},
{(const void*)w7784, "clocks.js:292 function"},
{(const void*)w7853, "ready.js:9 built"},
{(const void*)w8011, "loads.js:29 side"},
{(const void*)w8013, "loads.js:29 rod"},
{(const void*)w8112, "traffic.js:92 nose"},
{(const void*)w8163, "traffic.js:195 first"},
{(const void*)w8200, "traffic.js:267 function"},
{(const void*)w8290, "traffic.js:426 lamps"},
{(const void*)w8350, "traffic.js:517 back"},
{(const void*)w8434, "traffic.js:660 function"},
{(const void*)w8660, "carart.js:1481 archOf"},
{(const void*)w8712, "young.js:13 function"},
{(const void*)w8796, "young.js:659 dash"},
{(const void*)w8863, "street.js:53 rear"},
{(const void*)w8893, "street.js:325 rear"},
{(const void*)w8897, "street.js:367 draw"},
{(const void*)w8913, "street.js:505 function"},
{(const void*)w9017, "cars3.js:82 bonnet"},
{(const void*)w9021, "cars3.js:106 rear"},
{(const void*)w9156, "hoods.js:41 draw"},
{(const void*)w9207, "hoods.js:107 draw"},
{(const void*)w9254, "room.js:52 sh4"},
{(const void*)f9309, "eight.js:76 tube8"},
{(const void*)w9347, "cars2.js:40 function"},
{(const void*)w9539, "many.js:26 once2"},
{(const void*)w9614, "germanyview.js:82 wake"},
{(const void*)w9642, "germanyview.js:130 dykewalk"},
{(const void*)w9655, "germanchurches.js:20 draw"},
{(const void*)f9682, "germanydom.js:20 mat5"}, {(const void*)w9682, "germanydom.js:20 mat5"},
{(const void*)w9693, "germanydom.js:42 function"},
{(const void*)w9704, "germanydom.js:56 cab"},
{(const void*)w9719, "germanydom.js:80 shopstreet"},
{(const void*)w9736, "pumproofs.js:14 ownColour"},
{(const void*)w9823, "germanystation.js:76 shop"},
{(const void*)w9826, "germanystation.js:82 function"},
{(const void*)w9944, "alpsview.js:160 krampus"},
{(const void*)w9965, "germanysights.js:9 hull4"},
{(const void*)w10049, "germanyland.js:6 rhine"},
{(const void*)w10129, "germanyland.js:176 function"},
{(const void*)w10271, "groves.js:46 woodAt"},
{(const void*)w10290, "roadfine.js:7 function"},
{(const void*)w10298, "roadfine.js:42 steers"},
{(const void*)w10308, "roadfine.js:48 songthaew"},
{(const void*)f10431, "roadfast.js:76 far8"},
{(const void*)w10473, "roadclose.js:79 horn"},
{(const void*)w10474, "roadclose.js:80 do"},
{(const void*)w10663, "traffic.js:29 mixAt"},
{(const void*)w10794, "roadage.js:85 marks"},
{(const void*)w10886, "figure.js:24 eat"},
{(const void*)w10990, "figure.js:130 creep"},
{(const void*)w10998, "figure.js:138 listen"},
{(const void*)w11049, "roadbeasts.js:31 dome"},
{(const void*)w11061, "nature.js:6 step"},
{(const void*)w11072, "roadside.js:19 signOff"},
{(const void*)w11144, "roadyard.js:41 tight"},
{(const void*)w11145, "roadyard.js:51 inLane"},
{(const void*)f11196, "stationroom.js:46 most2"},
{(const void*)g11513, "stationlife.js:59 fly"}, {(const void*)w11513, "stationlife.js:59 fly"},
{(const void*)w11641, "stationlife.js:217 function"},
{(const void*)w11692, "stationlife.js:263 cooler"},
{(const void*)w11761, "africabeasts.js:121 tint2"},
{(const void*)w11807, "shopthings.js:1 INK"},
{(const void*)w11922, "cloudpaint.js:194 deck"},
{(const void*)w11932, "leaf.js:5 wipe2"},
{(const void*)w11946, "clouds.js:114 side4"},
{(const void*)w11985, "weather.js:74 mine"},
{(const void*)w12144, "weatherview.js:83 function"},
{(const void*)w12154, "weatherview.js:89 function"},
{(const void*)w12208, "shopthings.js:37 car"},
{(const void*)w12243, "shopthings.js:103 function"},
{(const void*)w12291, "shopwrecks.js:4 lift"},
{(const void*)w12294, "shopwrecks.js:6 hex4"},
{(const void*)w12347, "outside.js:11 pipesOf2"},
{(const void*)f12387, "roaddust.js:37 due2"},
{(const void*)w12403, "roaddust.js:80 stone"},
{(const void*)w12490, "roadview.js:83 function"},
{(const void*)w12549, "index.js:1 LANDS"},
{(const void*)w12560, "alpssights.js:21 casa"},
{(const void*)w12568, "alpssights.js:33 function"},
{(const void*)w12619, "alpsvillage.js:5 function"},
{(const void*)w12749, "alpsregions.js:44 function"},
{(const void*)w13008, "nevadaland.js:4 reservoir"},
{(const void*)w13018, "nevadaland.js:9 function"},
{(const void*)w13193, "nevadasights.js:64 needle"},
{(const void*)w13194, "nevadasights.js:66 volcano"},
{(const void*)w13368, "nevadalittles.js:111 elk"},
{(const void*)w13478, "nevadacity.js:84 outlets"},
{(const void*)w13512, "nevada.js:38 function"},
{(const void*)w13523, "africaplants.js:4 stick2"},
{(const void*)w13565, "africaplants.js:35 fig"},
{(const void*)w13592, "africahouses.js:39 add3"},
{(const void*)w13648, "africalittles.js:52 meerkats"},
{(const void*)w13671, "africalittles.js:68 function"},
{(const void*)w13695, "africalittles.js:94 whalebones"},
{(const void*)w13748, "africaview.js:46 function"},
{(const void*)w13754, "africaview.js:54 function"},
{(const void*)w13948, "asiaview.js:55 reed2"},
{(const void*)w13958, "asiaview.js:65 areca"},
{(const void*)w13966, "asiaview.js:65 chir"},
{(const void*)w13986, "asiaview.js:218 bank5"},
{(const void*)w14201, "asiaplaces.js:237 tapper"},
{(const void*)w14249, "africaplaces.js:128 ringlight"},
{(const void*)w14251, "africaplaces.js:130 whales"},
{(const void*)w14777, "floridaplaces.js:158 function"},
{(const void*)w14785, "floridaplaces.js:165 function"},
{(const void*)w14793, "floridaplaces.js:176 cathedral"},
{(const void*)w14801, "floridaplaces.js:185 oysterdock"},
{(const void*)w14883, "floridaplaces.js:264 birdwatchers"},
{(const void*)w14993, "florida.js:89 function"},
{(const void*)w15089, "moonstamp.js:66 column"},
{(const void*)w15110, "moontown.js:13 dim4"},
{(const void*)w15137, "moontown.js:52 hives"},
{(const void*)w15209, "mooncity.js:14 remember"},
{(const void*)f15220, "mooncity.js:16 half6"},
{(const void*)w15237, "mooncity.js:90 PLAY2"},
{(const void*)w15286, "moonlockview.js:10 tone"},
{(const void*)w15299, "moonlockview.js:24 pumps"},
{(const void*)w15447, "dreamview.js:141 stroll"},
{(const void*)w15451, "dreamview.js:145 function"},
{(const void*)w15487, "japankit.js:7 hourOf"},
{(const void*)f15543, "japankit.js:91 X"},
{(const void*)w15546, "japankit.js:96 twigs"},
{(const void*)f15567, "japankit.js:116 add11"},
{(const void*)w15612, "japantokyo.js:154 function"},
{(const void*)w15703, "japanplaces.js:56 onsenhotel"},
{(const void*)w15922, "japan.js:8 ribs2"},
{(const void*)w15939, "japan.js:39 species"},
{(const void*)w15998, "stamps.js:11 constructor"},
{(const void*)w16010, "stamps.js:22 function"},
{(const void*)w16021, "stamps.js:30 function"},
{(const void*)w16101, "sown.js:5 spot4"},
{(const void*)w16190, "rails.js:22 ground"},
{(const void*)w16453, "close.js:14 grass"},
{(const void*)w16597, "moon.js:126 function"},
{(const void*)w16631, "moon.js:150 height"},
{(const void*)w16648, "moon.js:155 function"},
{(const void*)w16663, "moon.js:158 function"},
{(const void*)w16741, "moon.js:232 constructor"},
{(const void*)w16803, "houses.js:8 function"},
{(const void*)w16914, "scene.js:20 function"},
{(const void*)w17009, "scene.js:190 function"},
{(const void*)w17060, "scene.js:224 function"},
{(const void*)w17065, "scene.js:226 function"},
{(const void*)f17239, "scene.js:428 foot8"},
{(const void*)w17251, "scene.js:450 at19"},
{(const void*)w17345, "solid.js:4 sheet5"},
{(const void*)w17389, "out.js:29 function"},
{(const void*)w17428, "maker.js:9 mips"},
{(const void*)w17735, "view.js:79 function"},
{(const void*)w17801, "view.js:204 moths"},
{(const void*)w17842, "cab.js:64 dial"},
{(const void*)w17884, "glass.js:89 bead"},
{(const void*)w17915, "scene.js:15 mix12"},
{(const void*)w18025, "scene.js:406 brigade"},
{(const void*)w18040, "scene.js:516 wants"},
{(const void*)f18083, "scene.js:644 Y"},
{(const void*)w18087, "scene.js:665 rings"},
{(const void*)w18100, "crash.js:15 on"},
{(const void*)w18114, "crash.js:78 thrown"},
{(const void*)w18244, "order.js:5 function"},
{(const void*)w18293, "garage.js:37 f3"},
{(const void*)w18307, "garage.js:57 function"},
{(const void*)w18324, "garage.js:80 setup"},
{(const void*)w18340, "rival.js:5 along2"},
{(const void*)w18382, "link.js:58 alone"},
{(const void*)w18435, "rivals.js:57 swims"},
{(const void*)w18509, "evening.js:49 words"},
{(const void*)w18563, "crowd.js:141 function"},
{(const void*)w18578, "crowd.js:210 maybe"},
{(const void*)w18858, "surroundlife.js:210 function"},
{(const void*)w18892, "surround.js:57 function"},
{(const void*)w18934, "surround.js:101 function"},
{(const void*)w18938, "surround.js:105 function"},
{(const void*)w18955, "surround.js:123 function"},
{(const void*)w18972, "surround.js:141 function"},
{(const void*)w19023, "surround.js:186 year"},
{(const void*)w19048, "surround.js:227 call"},
{(const void*)w19054, "surround.js:231 function"},
{(const void*)w19057, "surround.js:238 murmur"},
{(const void*)w19102, "station.js:37 stop"},
{(const void*)w19144, "station.js:127 function"},
{(const void*)w19145, "station.js:130 stopMusic"},
{(const void*)w19235, "announcer.js:24 keep"},
{(const void*)w19238, "announcer.js:27 meet"},
{(const void*)f19360, "stage.js:45 act5"},
{(const void*)w19617, "roadaid.js:46 constructor"},
{(const void*)w19638, "cast.js:7 constructor"},
{(const void*)f19696, "reins.js:80 d"},
{(const void*)w19749, "tour.js:59 function"},
{(const void*)w19781, "tour.js:117 grips"},
{(const void*)f19845, "tour.js:267 filling"},
{(const void*)f19863, "tour.js:308 wide_"},
{(const void*)w19917, "hello.js:33 move3"},
{(const void*)w19960, "pad.js:16 function"},
{(const void*)w20001, "rumble.js:4 clamp39"},
{(const void*)w20033, "fed.js:9 blank3"},
{(const void*)w20073, "heat.js:70 tick"},
{(const void*)w20103, "story.js:29 tease"},
{(const void*)w20185, "story.js:189 ask"},
{(const void*)w20342, "story.js:445 with"},
{(const void*)w20364, "story.js:505 open8"},
{(const void*)w20371, "story.js:510 function"},
{(const void*)w20425, "career.js:115 grown5"},
{(const void*)w20436, "career.js:172 he"},
{(const void*)w20485, "career.js:248 ready6"},
{(const void*)w20594, "career.js:492 text"},
{(const void*)w20756, "career.js:643 price"},
{(const void*)w20791, "career.js:711 lent"},
{(const void*)w20885, "career.js:1014 function"},
{(const void*)w20907, "career.js:1019 function"},
{(const void*)w20932, "career.js:1032 function"},
{(const void*)w20965, "career.js:1055 function"},
{(const void*)w21145, "shopcar.js:40 function"},
{(const void*)w21206, "shopollie.js:1 PARK"},
{(const void*)w21220, "shopollie.js:1 lift"},
{(const void*)w21274, "shopollie.js:81 function"},
{(const void*)w21284, "shopollie.js:87 mixc16"},
{(const void*)w21316, "shopollie.js:110 function"},
{(const void*)w21448, "shopdrive.js:27 function"},
{(const void*)w21511, "shophome.js:37 helmet"},
{(const void*)w21548, "shophome.js:96 function"},
{(const void*)w21602, "shophome.js:140 function"},
{(const void*)w21609, "shophome.js:146 function"},
{(const void*)w21687, "shopshed.js:101 function"},
{(const void*)w21693, "shopshed.js:101 function"},
{(const void*)w21736, "shopshed.js:178 function"},
{(const void*)w21764, "shopacts.js:166 standBack"},
{(const void*)w21806, "shoplife.js:23 function"},
{(const void*)w21816, "shoplife.js:25 function"},
{(const void*)w21924, "shopvoice.js:33 set"},
{(const void*)w22000, "shop.js:27 act"},
{(const void*)w22001, "shop.js:29 go4"},
{(const void*)w22002, "shop.js:30 function"},
{(const void*)w22192, "shopdeal.js:105 haggle"},
{(const void*)w22284, "firstplaces.js:37 over"},
{(const void*)w22414, "firstevening.js:128 function"},
{(const void*)w22534, "tin.js:108 function"},
{(const void*)w22734, "weekcard.js:151 function"},
{(const void*)w22998, "storyart.js:134 live"},
{(const void*)w23132, "storyart.js:199 what"},
{(const void*)w23163, "storyart.js:210 live"},
{(const void*)w23190, "storyart.js:219 live"},
{(const void*)w23219, "storyart.js:230 live"},
{(const void*)w23237, "storyart.js:250 since"},
{(const void*)w23366, "roadcards.js:58 fit4"},
{(const void*)w23405, "roadcards.js:82 back"},
{(const void*)w23463, "careerview.js:65 bars6"},
{(const void*)w23619, "careerview.js:245 feel"},
{(const void*)w23665, "careerview.js:276 function"},
{(const void*)w23679, "storyvoice.js:21 once"},
{(const void*)w23683, "storyvoice.js:24 function"},
{(const void*)w23782, "main.js:263 starts"},
{(const void*)w23803, "main.js:280 function"},
{(const void*)w23877, "main.js:318 ears3"},
{(const void*)w23881, "main.js:320 function"},
{(const void*)w23892, "main.js:348 cycBox"},
{(const void*)w23950, "main.js:410 function"},
{(const void*)w23986, "main.js:434 function"},
{(const void*)w24020, "main.js:460 function"},
{(const void*)w24075, "main.js:511 function"},
{(const void*)w24104, "main.js:547 anim"},
{(const void*)w24180, "main.js:602 open9"},
{(const void*)w24183, "main.js:604 things20"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
