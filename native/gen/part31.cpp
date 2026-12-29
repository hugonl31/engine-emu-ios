#include "game.hpp"
// dab 7918
Value f60(Value c2_6874, Value x_6875, Value y_6876, double rx_6877, Value ry_6878, Value paint4_6879, double a2_6880) { Globals& G = *now_; 
(void)({ const Value t542 = ({ const Value t540[] = {({ const Value t541[] = {Value(a2_6880), Value(5.0)}; call(G.each_253, undefined, t541, uint32_t(2)); })}; call(paint4_6879, undefined, t540, uint32_t(1)); }); set(c2_6874, NM(49), t542, SITE(453)); t542; });
{ double e_6881 = 0.0;
for (; (e_6881 < 5.0); (e_6881 = (e_6881 + 1.0))) {
{
double k_6882 = (0.5 + (0.22 * e_6881));
(void)({ const Value t544 = c2_6874; invoke(t544, NM(141), SITE(454), nullptr, uint32_t(0)); });
(void)({ const Value t545 = c2_6874; ({ const Value t546[] = {x_6875, y_6876, Value((rx_6877 * k_6882)), Value((num(ry_6878) * k_6882)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t545, NM(142), SITE(455), t546, uint32_t(7)); }); });
(void)({ const Value t547 = c2_6874; invoke(t547, NM(143), SITE(456), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lines 8346
Value w100(const Call& c) { (void)c;   const Value ink_7183 = c.fn->held_()[0]; const double w0_7187 = num(c.fn->held_()[1]); const Value c2_7174 = c.fn->held_()[2]; const Value X_7185 = c.fn->held_()[3]; const Value Y_7186 = c.fn->held_()[4]; const Value col_7190 = c.fn->held_()[5]; const Value x_7181 = c.fn->held_()[6]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_7179 = num(c.fn->held_()[8]); const Value dir_7180 = c.fn->held_()[9]; const double y_7182 = num(c.fn->held_()[10]); const Value mat5_7184 = c.fn->held_()[11];  Value l_7209 = c[0]; Value t933 = c[1]; if (t933.undef()) t933 = ink_7183; Value q2_7210 = t933; Value t934 = c[2]; if (t934.undef()) t934 = Value(w0_7187); Value w_7211 = t934; 
(void)({ const Value t935 = c2_7174; invoke(t935, NM(141), SITE(663), nullptr, uint32_t(0)); });
for (Walk t936(l_7209); t936.next();) { Value p_7212 = t936.now();
{ double i_7213 = 0.0;
for (; ({ double t938 = i_7213; less(Value(t938), lengthOf(p_7212, SITE(664)), 0); }); (i_7213 = (i_7213 + 1.0))) {
(void)({ const Value t939 = c2_7174; const Value t940 = element(t939, (truthy(i_7213) ? TX(89) : TX(90))); ({ const Value t941[] = {f93(element(element(p_7212, i_7213), 0.0), x_7181, ox_7191, m3_7179, dir_7180), Value(f94(element(element(p_7212, i_7213), 1.0), y_7182, m3_7179))}; call(t940, t939, t941, uint32_t(2)); }); });
} }
}
(void)({ const Value t942 = f95(q2_7210, mat5_7184); set(c2_7174, NM(140), t942, SITE(665)); t942; });
(void)({ const Value t943 = w_7211; set(c2_7174, NM(144), t943, SITE(666)); t943; });
(void)({ const Value t944 = c2_7174; invoke(t944, NM(145), SITE(667), nullptr, uint32_t(0)); });
return undefined;
}
// by2 10385
Value f180(Value q2_7973, Value world_7950, Value dom_7961, Value c2_7958) { 
return ({ const Value t2390 = q2_7973; ({ const Value t2391[] = {Value(function(w181, "", 2, {world_7950, dom_7961, c2_7958}, 2))}; invoke(t2390, NM(21), SITE(1588), t2391, uint32_t(1)); }); });
}
// function 14881
Value w249(const Call& c) { (void)c;     Value v_8543 = c[0]; 
return Value((num(v_8543) * 0.78));
}
// next3 16902
Value f338(Value c2_9077, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return (({ Value t4773 = add(get(c2_9077, NM(92), SITE(3028)), Value(1.0)); less(t4773, lengthOf(f331(get(c2_9077, NM(333), SITE(3029)), journeys9_8668, JOURNEYS_8662, seed2_8658), SITE(3030)), 0); }) ? ({ Value t4772 = f331(get(c2_9077, NM(333), SITE(3025)), journeys9_8668, JOURNEYS_8662, seed2_8658); element(t4772, add(get(c2_9077, NM(92), SITE(3026)), Value(1.0))); }) : element(f331(add(get(c2_9077, NM(333), SITE(3027)), Value(1.0)), journeys9_8668, JOURNEYS_8662, seed2_8658), 0.0));
}
// wished 16907
Value f341(Value c2_9081, Box* seed2_8658, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662) { Globals& G = *now_; 
Value p_9083 = f339(c2_9081, journeys9_8668, JOURNEYS_8662, seed2_8658); Value pt_9084 = f342(p_9083, REG_8661); Value ct_9085 = f342(c2_9081, REG_8661); Value a2_9086 = (truthy(pt_9084) ? f340(f339(p_9083, journeys9_8668, JOURNEYS_8662, seed2_8658), REG_8661, seed2_8658) : f340(p_9083, REG_8661, seed2_8658)); Value b_9087 = (truthy(ct_9085) ? f340(f338(c2_9081, journeys9_8668, JOURNEYS_8662, seed2_8658), REG_8661, seed2_8658) : f340(c2_9081, REG_8661, seed2_8658));
Value far6_9090 = (truthy(ct_9085) ? f338(c2_9081, journeys9_8668, JOURNEYS_8662, seed2_8658) : (truthy(pt_9084) ? f339(p_9083, journeys9_8668, JOURNEYS_8662, seed2_8658) : c2_9081)); Value low9_9091 = ({ const Value t4787 = ({ const Value t4782 = f344(p_9083, REG_8661); truthy(t4782) ? t4782 : f344(c2_9081, REG_8661); }); truthy(t4787) ? t4787 : ({ const Value t4786 = ({ const Value t4783 = pt_9084; truthy(t4783) ? t4783 : ct_9085; }); !truthy(t4786) ? t4786 : ({ const Value t4785 = ({ const Value t4784 = f343(p_9083, REG_8661); truthy(t4784) ? t4784 : f343(c2_9081, REG_8661); }); truthy(t4785) ? t4785 : f343(far6_9090, REG_8661); }); }); });
if (truthy(low9_9091)) {
return Value((truthy(({ const Value t4793 = listed({p_9083, c2_9081, far6_9090}); ({ const Value t4794[] = {Value(function(w345, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2))}; invoke(t4793, NM(8), SITE(3051), t4794, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t4788[] = {seed2_8658->v, Value(32.0), get(c2_9081, NM(333), SITE(3044)), get(c2_9081, NM(92), SITE(3045))}; call(G.hash_29, undefined, t4788, uint32_t(4)); })))) : (truthy(({ const Value t4791 = listed({p_9083, c2_9081, far6_9090}); ({ const Value t4792[] = {Value(function(w346, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2))}; invoke(t4791, NM(8), SITE(3050), t4792, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t4789[] = {seed2_8658->v, Value(32.0), get(c2_9081, NM(333), SITE(3046)), get(c2_9081, NM(92), SITE(3047))}; call(G.hash_29, undefined, t4789, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t4790[] = {seed2_8658->v, Value(32.0), get(c2_9081, NM(333), SITE(3048)), get(c2_9081, NM(92), SITE(3049))}; call(G.hash_29, undefined, t4790, uint32_t(4)); })))))));
}
if (truthy(({ const Value t4795 = pt_9084; truthy(t4795) ? t4795 : ct_9085; }))) {
return ({ const Value t4796[] = {a2_9086, b_9087, Value((truthy(pt_9084) ? 0.53 : 0.47))}; call(G.mix_26, undefined, t4796, uint32_t(3)); });
}
return Value((({ Value t4799 = get(p_9083, NM(68), SITE(3055)); equal(t4799, get(c2_9081, NM(68), SITE(3056))); }) ? (num(add(a2_9086, b_9087)) / 2.0) : (Jmin(num(a2_9086), num(b_9087)) + ({ double t4798 = std::fabs((num(a2_9086) - num(b_9087))); (t4798 * num(({ const Value t4797 = get((less(a2_9086, b_9087, 1) ? element(REG_8661->v, get(p_9083, NM(68), SITE(3052))) : element(REG_8661->v, get(c2_9081, NM(68), SITE(3053)))), NM(479), SITE(3054)); !t4797.none() ? t4797 : Value(0.42); }))); }))));
}
Value w341(const Call& c) { (void)c; Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f341(c[0], seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662)); }
// joint3 16923
Value f352(Value c2_9110, Box* levels_8669, Box* wished_8682, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return ({ Value t4826 = f347(get(c2_9110, NM(333), SITE(3069)), levels_8669, wished_8682, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658); element(t4826, get(c2_9110, NM(92), SITE(3070))); });
}
// function 17417
Value w394(const Call& c) { (void)c;     Value R3_9239 = c[0]; 
return get(R3_9239, NM(245), SITE(3228));
}
// at14 18048
Value f436(Value x_9538, Value s2_9518, Value dir_9519, Value mid6_9522) { 
return add(s2_9518, Value((num(dir_9519) * (num(x_9538) - num(mid6_9522)))));
}
// area5 22537
Value f501(Value p_10136, Value col_10137, Value ink_10138, Value c2_10045, bool big3_10058, Value line8_10055, double w_10052, Value got_10072) { if (missing(ink_10138)) ink_10138 = Value(true); 
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t7026 = c2_10045; invoke(t7026, NM(141), SITE(4787), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = p_10136; ({ const Value t7028[] = {Value(function(w502, "", 2, {c2_10045}, 2))}; invoke(t7027, NM(12), SITE(4788), t7028, uint32_t(1)); }); });
(void)({ const Value t7029 = c2_10045; invoke(t7029, NM(146), SITE(4789), nullptr, uint32_t(0)); });
(void)({ const Value t7030 = col_10137; set(c2_10045, NM(49), t7030, SITE(4790)); t7030; });
(void)({ const Value t7031 = c2_10045; invoke(t7031, NM(143), SITE(4791), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7032 = ink_10138; !truthy(t7032) ? t7032 : Value(big3_10058); }))) {
{
(void)({ const Value t7033 = line8_10055; set(c2_10045, NM(140), t7033, SITE(4792)); t7033; });
(void)({ const double t7034 = (0.8 * w_10052); set(c2_10045, NM(144), Value(t7034), SITE(4793)); t7034; });
(void)({ const Value t7035 = c2_10045; invoke(t7035, NM(145), SITE(4794), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w501(const Call& c) { (void)c; const Value c2_10045 = c.fn->held_()[0]; const bool big3_10058 = truthy(c.fn->held_()[1]); const Value line8_10055 = c.fn->held_()[2]; const double w_10052 = num(c.fn->held_()[3]); const Value got_10072 = c.fn->held_()[4]; return Value(f501(c[0], c[1], c[2], c2_10045, big3_10058, line8_10055, w_10052, got_10072)); }
// pouch 22862
Value w520(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value it_10207 = c.fn->held_()[3]; const Value S37_10202 = c.fn->held_()[4]; const Value tint4_10197 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7]; const Value line8_10198 = c.fn->held_()[8];   
(void)({ const Value t7324[] = {listed({listed({Value((num(x_10205) - 0.05)), Value((num(y_10206) - 0.07))}), listed({add(x_10205, Value(0.07)), Value((num(y_10206) - 0.07))}), listed({add(x_10205, Value(0.055)), add(y_10206, Value(0.07))}), listed({add(x_10205, Value(0.025)), add(y_10206, Value(0.1))}), listed({Value((num(x_10205) - 0.005)), add(y_10206, Value(0.1))}), listed({Value((num(x_10205) - 0.035)), add(y_10206, Value(0.07))})}), it_10207}; call(area5_10200, undefined, t7324, uint32_t(2)); });
(void)({ Value t7325 = add(x_10205, Value(0.01)); f518(t7325, add(y_10206, Value(0.1)), S37_10202, tint4_10197, c2_10194, w_10195, line8_10198); });
return undefined;
}
// basket 23083
Value w579(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value disc_10201 = c.fn->held_()[4];   
(void)({ const Value t7577[] = {listed({listed({Value((num(x_10205) - 0.16)), add(y_10206, Value(0.04))}), listed({add(x_10205, Value(0.2)), add(y_10206, Value(0.04))}), listed({add(x_10205, Value(0.14)), Value((num(y_10206) - 0.14))}), listed({Value((num(x_10205) - 0.1)), Value((num(y_10206) - 0.14))})}), ({ const Value t7578[] = {TX(394)}; call(tint4_10197, undefined, t7578, uint32_t(1)); })}; call(area5_10200, undefined, t7577, uint32_t(2)); });
for (Walk t7579(listed({listed({Value((-0.08)), TX(395)}), listed({Value(0.02), TX(396)}), listed({Value(0.12), TX(397)})})); t7579.next();) { const Value t7580 = listOf(t7579.now()); Value a2_10248 = element(t7580, 0.0); Value q2_10249 = element(t7580, 1.0);
(void)({ const Value t7581[] = {add(x_10205, a2_10248), add(y_10206, Value(0.07)), Value(0.055), ({ const Value t7582[] = {q2_10249}; call(tint4_10197, undefined, t7582, uint32_t(1)); }), Value(false)}; call(disc_10201, undefined, t7581, uint32_t(5)); });
}
return undefined;
}
// baby 23162
Value w600(const Call& c) { (void)c;   const Value bone2_10199 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4]; const Value disc_10201 = c.fn->held_()[5];   
(void)({ const Value t7694[] = {listed({listed({Value((num(x_10205) - 0.1)), add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.14)), add(y_10206, Value(0.08))})}), Value(0.13), ({ const Value t7695[] = {({ const Value t7696 = get(o_10203, NM(131), SITE(5057)); truthy(t7696) ? t7696 : TX(420); })}; call(tint4_10197, undefined, t7695, uint32_t(1)); })}; call(bone2_10199, undefined, t7694, uint32_t(3)); });
(void)({ const Value t7697[] = {add(x_10205, Value(0.2)), add(y_10206, Value(0.13)), Value(0.075), ({ const Value t7698[] = {({ const Value t7699 = get(o_10203, NM(115), SITE(5058)); truthy(t7699) ? t7699 : TX(421); })}; call(tint4_10197, undefined, t7698, uint32_t(1)); })}; call(disc_10201, undefined, t7697, uint32_t(4)); });
return undefined;
}
// head5 23835
Value f626(double X_10499, double Y_10500, Value N8_10346, Value ha_10347, double hs_10344) { Globals& G = *now_; 
return listed({({ Value t8529 = element(N8_10346, 0.0); add(t8529, Value((({ double t8528 = (X_10499 * num(({ const Value t8526[] = {ha_10347}; call(G.cos3_729, undefined, t8526, uint32_t(1)); }))); (t8528 - (Y_10500 * num(({ const Value t8527[] = {ha_10347}; call(G.sin3_728, undefined, t8527, uint32_t(1)); })))); }) * hs_10344))); }), ({ Value t8533 = element(N8_10346, 1.0); add(t8533, Value((({ double t8532 = (X_10499 * num(({ const Value t8530[] = {ha_10347}; call(G.sin3_728, undefined, t8530, uint32_t(1)); }))); (t8532 + (Y_10500 * num(({ const Value t8531[] = {ha_10347}; call(G.cos3_729, undefined, t8531, uint32_t(1)); })))); }) * hs_10344))); })});
}
// function 23988
Value w642(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_10302 = c.fn->held_()[0]; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_10285 = c.fn->held_()[2]; const bool fine_10294 = truthy(c.fn->held_()[3]); const Value suit2_10299 = c.fn->held_()[4]; const Value pat_10303 = c.fn->held_()[5]; const Value other2_10304 = c.fn->held_()[6]; const Value id_10291 = c.fn->held_()[7]; const Value o_10284 = c.fn->held_()[8]; const double drop3_10326 = num(c.fn->held_()[9]); const bool close3_10296 = truthy(c.fn->held_()[10]); const double m3_10288 = num(c.fn->held_()[11]);   
(void)({ const Value t8693 = base9_10302; set(c2_10279->v, NM(49), t8693, SITE(5627)); t8693; });
(void)({ const Value t8694 = c2_10279->v; ({ const Value t8695[] = {get(q2_10285, NM(777), SITE(5628))}; invoke(t8694, NM(143), SITE(5629), t8695, uint32_t(1)); }); });
if (truthy(get(q2_10285, NM(16), SITE(5630)))) {
{
(void)f634(q2_10285, c2_10279);
(void)({ const Value t8696 = c2_10279->v; invoke(t8696, NM(143), SITE(5631), nullptr, uint32_t(0)); });
}
}
if ((fine_10294 && !truthy(suit2_10299))) {
{
Value l_10550 = element(G.PAT_770, pat_10303);
if (truthy(({ const Value t8698 = ({ const Value t8697 = l_10550; truthy(t8697) ? t8697 : get(q2_10285, NM(778), SITE(5632)); }); truthy(t8698) ? t8698 : get(q2_10285, NM(779), SITE(5633)); }))) {
{
(void)({ const Value t8699 = c2_10279->v; invoke(t8699, NM(54), SITE(5634), nullptr, uint32_t(0)); });
(void)({ const Value t8700 = c2_10279->v; ({ const Value t8701[] = {get(q2_10285, NM(777), SITE(5635))}; invoke(t8700, NM(262), SITE(5636), t8701, uint32_t(1)); }); });
if (truthy(l_10550)) {
{
(void)({ Value t8704 = c2_10279->v; ({ const Value t8703 = ((equal(pat_10303, TX(484)) || equal(pat_10303, TX(485))) ? ({ const Value t8702[] = {base9_10302, other2_10304, Value(0.8)}; call(G.blend2_742, undefined, t8702, uint32_t(3)); }) : other2_10304); set(t8704, NM(49), t8703, SITE(5637)); t8703; }); });
if (truthy(get(q2_10285, NM(735), SITE(5638)))) {
(void)({ Value t8708 = c2_10279->v; ({ const Value t8707 = ({ const Value t8705[] = {({ const Value t8706[] = {base9_10302, TX(486), Value(0.3)}; call(G.blend2_742, undefined, t8706, uint32_t(3)); }), other2_10304, Value(0.12)}; call(G.blend2_742, undefined, t8705, uint32_t(3)); }); set(t8708, NM(49), t8707, SITE(5639)); t8707; }); });
}
(void)({ const Value t8709 = c2_10279->v; ({ const Value t8710[] = {element(l_10550, ({ const Value t8711[] = {Value(({ Value t8713 = ({ const Value t8712[] = {id_10291, Value(43.0)}; call(G.hash_29, undefined, t8712, uint32_t(2)); }); (num(t8713) * num(lengthOf(l_10550, SITE(5640)))); }))}; call(G.floor_736, undefined, t8711, uint32_t(1)); }))}; invoke(t8709, NM(143), SITE(5641), t8710, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10285, NM(779), SITE(5642)))) {
{
(void)({ const Value t8714 = TX(487); set(c2_10279->v, NM(49), t8714, SITE(5643)); t8714; });
(void)({ const Value t8715 = c2_10279->v; ({ const Value t8716[] = {element(get(G.PAT_770, NM(779), SITE(5644)), 0.0)}; invoke(t8715, NM(143), SITE(5645), t8716, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10285, NM(778), SITE(5646)))) {
{
(void)({ const Value t8717 = c2_10279->v; invoke(t8717, NM(141), SITE(5647), nullptr, uint32_t(0)); });
(void)({ const Value t8718 = c2_10279->v; ({ const Value t8719[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU15_727)}; invoke(t8718, NM(142), SITE(5648), t8719, uint32_t(7)); }); });
(void)({ Value t8724 = c2_10279->v; ({ const Value t8723 = (truthy(get(o_10284, NM(263), SITE(5652))) ? ({ const Value t8720 = o_10284; ({ const Value t8721[] = {get(q2_10285, NM(778), SITE(5649))}; invoke(t8720, NM(263), SITE(5650), t8721, uint32_t(1)); }); }) : ({ const Value t8722[] = {base9_10302, get(q2_10285, NM(778), SITE(5651)), Value(0.8)}; call(G.blend2_742, undefined, t8722, uint32_t(3)); })); set(t8724, NM(49), t8723, SITE(5653)); t8723; }); });
(void)({ const Value t8725 = c2_10279->v; invoke(t8725, NM(143), SITE(5654), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8726 = c2_10279->v; invoke(t8726, NM(61), SITE(5655), nullptr, uint32_t(0)); });
}
}
}
}
if (fine_10294) {
{
Value G15_10551 = ({ const Value t8727 = c2_10279->v; ({ const Value t8728[] = {Value(0.0), Value((1.05 - drop3_10326)), Value(0.0), Value(0.12)}; invoke(t8727, NM(233), SITE(5656), t8728, uint32_t(4)); }); });
(void)({ const Value t8729 = G15_10551; ({ const Value t8730[] = {Value(0.0), TX(488)}; invoke(t8729, NM(234), SITE(5657), t8730, uint32_t(2)); }); });
(void)({ const Value t8731 = G15_10551; ({ const Value t8732[] = {Value(0.3), TX(489)}; invoke(t8731, NM(234), SITE(5658), t8732, uint32_t(2)); }); });
(void)({ const Value t8733 = G15_10551; ({ const Value t8734[] = {Value(0.42), TX(451)}; invoke(t8733, NM(234), SITE(5659), t8734, uint32_t(2)); }); });
(void)({ const Value t8735 = G15_10551; ({ const Value t8736[] = {Value(1.0), TX(490)}; invoke(t8735, NM(234), SITE(5660), t8736, uint32_t(2)); }); });
(void)({ const Value t8737 = G15_10551; set(c2_10279->v, NM(49), t8737, SITE(5661)); t8737; });
(void)({ const Value t8738 = c2_10279->v; ({ const Value t8739[] = {get(q2_10285, NM(777), SITE(5662))}; invoke(t8738, NM(143), SITE(5663), t8739, uint32_t(1)); }); });
}
}
if (close3_10296) {
{
(void)({ const Value t8740 = TX(491); set(c2_10279->v, NM(140), t8740, SITE(5664)); t8740; });
(void)({ Value t8743 = c2_10279->v; ({ const Value t8742 = ({ const Value t8741[] = {Value(0.011), Value((0.7 / m3_10288))}; call(G.max3_731, undefined, t8741, uint32_t(2)); }); set(t8743, NM(144), t8742, SITE(5665)); t8742; }); });
(void)({ const Value t8744 = c2_10279->v; invoke(t8744, NM(141), SITE(5666), nullptr, uint32_t(0)); });
(void)({ const Value t8745 = c2_10279->v; ({ const Value t8746[] = {add(element(get(q2_10285, NM(523), SITE(5667)), 0.0), Value(0.2)), Value((num(element(get(q2_10285, NM(523), SITE(5668)), 1.0)) - 0.14))}; invoke(t8745, NM(148), SITE(5669), t8746, uint32_t(2)); }); });
(void)({ const Value t8747 = c2_10279->v; ({ const Value t8748[] = {add(element(get(q2_10285, NM(523), SITE(5670)), 0.0), Value(0.2)), add(element(get(q2_10285, NM(523), SITE(5671)), 1.0), Value(0.06)), add(element(get(q2_10285, NM(523), SITE(5672)), 0.0), Value(0.08)), add(element(get(q2_10285, NM(523), SITE(5673)), 1.0), Value(0.12))}; invoke(t8747, NM(329), SITE(5674), t8748, uint32_t(4)); }); });
(void)({ const Value t8749 = c2_10279->v; ({ const Value t8750[] = {Value((num(element(get(q2_10285, NM(744), SITE(5675)), 0.0)) - 0.13)), add(element(get(q2_10285, NM(744), SITE(5676)), 1.0), Value(0.06))}; invoke(t8749, NM(148), SITE(5677), t8750, uint32_t(2)); }); });
(void)({ const Value t8751 = c2_10279->v; ({ const Value t8752[] = {Value((num(element(get(q2_10285, NM(744), SITE(5678)), 0.0)) - 0.1)), add(element(get(q2_10285, NM(744), SITE(5679)), 1.0), Value(0.24)), add(element(get(q2_10285, NM(744), SITE(5680)), 0.0), Value(0.02)), add(element(get(q2_10285, NM(744), SITE(5681)), 1.0), Value(0.34))}; invoke(t8751, NM(329), SITE(5682), t8752, uint32_t(4)); }); });
if (!truthy(get(q2_10285, NM(755), SITE(5683)))) {
{
(void)({ const Value t8753 = c2_10279->v; ({ const Value t8754[] = {Value((num(element(get(q2_10285, NM(744), SITE(5684)), 0.0)) - 0.16)), Value((num(element(get(q2_10285, NM(744), SITE(5685)), 1.0)) - 0.06))}; invoke(t8753, NM(148), SITE(5686), t8754, uint32_t(2)); }); });
(void)({ const Value t8755 = c2_10279->v; ({ const Value t8756[] = {Value(0.0), Value((num(element(get(q2_10285, NM(744), SITE(5687)), 1.0)) - 0.06)), add(element(get(q2_10285, NM(523), SITE(5688)), 0.0), Value(0.26)), add(element(get(q2_10285, NM(744), SITE(5689)), 1.0), Value(0.04))}; invoke(t8755, NM(329), SITE(5690), t8756, uint32_t(4)); }); });
}
}
(void)({ const Value t8757 = c2_10279->v; invoke(t8757, NM(145), SITE(5691), nullptr, uint32_t(0)); });
if (truthy(get(q2_10285, NM(755), SITE(5692)))) {
{
(void)({ const Value t8758 = c2_10279->v; invoke(t8758, NM(141), SITE(5693), nullptr, uint32_t(0)); });
{ double i_10552 = 0.0;
for (; (i_10552 < 26.0); (i_10552 = (i_10552 + 1.0))) {
{
double X_10553 = ((-0.56) + (1.08 * num(({ const Value t8760[] = {Value(9.0), Value(i_10552)}; call(G.hash_29, undefined, t8760, uint32_t(2)); })))); double Y_10554 = (0.5 + (0.5 * num(({ const Value t8761[] = {Value(11.0), Value(i_10552)}; call(G.hash_29, undefined, t8761, uint32_t(2)); })))); double r_10555 = 0.034;
(void)({ const Value t8762 = c2_10279->v; ({ const Value t8763[] = {Value((X_10553 - r_10555)), Value(Y_10554)}; invoke(t8762, NM(148), SITE(5694), t8763, uint32_t(2)); }); });
(void)({ const Value t8764 = c2_10279->v; ({ const Value t8765[] = {Value(X_10553), Value((Y_10554 - (r_10555 * 1.3))), Value((X_10553 + r_10555)), Value(Y_10554)}; invoke(t8764, NM(329), SITE(5695), t8765, uint32_t(4)); }); });
}
} }
(void)({ const Value t8766 = c2_10279->v; invoke(t8766, NM(145), SITE(5696), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10285, NM(780), SITE(5697)))) {
{
(void)({ const Value t8767 = c2_10279->v; invoke(t8767, NM(141), SITE(5698), nullptr, uint32_t(0)); });
{ double i_10556 = 0.0;
for (; (i_10556 < 16.0); (i_10556 = (i_10556 + 1.0))) {
{
double X_10557 = ((-0.75) + (i_10556 * 0.085));
(void)({ const Value t8769 = c2_10279->v; ({ const Value t8770[] = {Value(X_10557), Value((1.0 + (0.02 * num(({ const Value t8771[] = {Value(i_10556), Value(3.0)}; call(G.hash_29, undefined, t8771, uint32_t(2)); })))))}; invoke(t8769, NM(148), SITE(5699), t8770, uint32_t(2)); }); });
(void)({ const Value t8772 = c2_10279->v; ({ const Value t8773[] = {Value((X_10557 - 0.05)), Value((1.06 + ({ double t8775 = (less(get(q2_10285, NM(780), SITE(5700)), Value(1.0), 1) ? 0.07 : 0.0); (t8775 * num(({ const Value t8774[] = {Value(i_10556), Value(4.0)}; call(G.hash_29, undefined, t8774, uint32_t(2)); }))); })))}; invoke(t8772, NM(147), SITE(5701), t8773, uint32_t(2)); }); });
}
} }
(void)({ const Value t8776 = c2_10279->v; invoke(t8776, NM(145), SITE(5702), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// eyeAt 24210
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const bool near13_10295 = truthy(c.fn->held_()[0]); const double px3_10289 = num(c.fn->held_()[1]); const bool blink2_10312 = truthy(c.fn->held_()[2]); Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink_10306 = c.fn->held_()[4]; const Value hcol_10305 = c.fn->held_()[5]; const Value iris_10592 = c.fn->held_()[6]; const Value q2_10285 = c.fn->held_()[7];  Value X_10596 = c[0]; Value Y_10597 = c[1]; Value r_10598 = c[2]; 
if ((!near13_10295 && (px3_10289 < 20.0))) {
return undefined;
}
if (blink2_10312) {
{
(void)({ const Value t9120 = c2_10279->v; invoke(t9120, NM(141), SITE(5950), nullptr, uint32_t(0)); });
(void)({ const Value t9121 = c2_10279->v; ({ const Value t9122[] = {Value((num(X_10596) - num(r_10598))), Y_10597}; invoke(t9121, NM(148), SITE(5951), t9122, uint32_t(2)); }); });
(void)({ const Value t9123 = c2_10279->v; ({ const Value t9124[] = {add(X_10596, r_10598), Value((num(Y_10597) - (num(r_10598) * 0.2)))}; invoke(t9123, NM(147), SITE(5952), t9124, uint32_t(2)); }); });
(void)({ const Value t9125 = ink_10306; set(c2_10279->v, NM(140), t9125, SITE(5953)); t9125; });
(void)({ Value t9127 = c2_10279->v; ({ const double t9126 = (num(r_10598) * 0.5); set(t9127, NM(144), Value(t9126), SITE(5954)); t9126; }); });
(void)({ const Value t9128 = c2_10279->v; invoke(t9128, NM(145), SITE(5955), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9129 = c2_10279->v; invoke(t9129, NM(141), SITE(5956), nullptr, uint32_t(0)); });
(void)({ const Value t9130 = c2_10279->v; ({ const Value t9131[] = {X_10596, Y_10597, Value((num(r_10598) * 1.18)), Value(0.0), Value(G.TAU15_727)}; invoke(t9130, NM(158), SITE(5957), t9131, uint32_t(5)); }); });
(void)({ Value t9134 = c2_10279->v; ({ const Value t9133 = ({ const Value t9132[] = {hcol_10305, TX(460), Value(0.5)}; call(G.blend2_742, undefined, t9132, uint32_t(3)); }); set(t9134, NM(49), t9133, SITE(5958)); t9133; }); });
(void)({ const Value t9135 = c2_10279->v; invoke(t9135, NM(143), SITE(5959), nullptr, uint32_t(0)); });
(void)({ const Value t9136 = c2_10279->v; invoke(t9136, NM(141), SITE(5960), nullptr, uint32_t(0)); });
(void)({ const Value t9137 = c2_10279->v; ({ const Value t9138[] = {X_10596, Y_10597, r_10598, Value(0.0), Value(G.TAU15_727)}; invoke(t9137, NM(158), SITE(5961), t9138, uint32_t(5)); }); });
(void)({ const Value t9139 = iris_10592; set(c2_10279->v, NM(49), t9139, SITE(5962)); t9139; });
(void)({ const Value t9140 = c2_10279->v; invoke(t9140, NM(143), SITE(5963), nullptr, uint32_t(0)); });
(void)({ const Value t9141 = c2_10279->v; invoke(t9141, NM(141), SITE(5964), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9143 = ({ const Value t9142 = get(q2_10285, NM(121), SITE(5965)); !truthy(t9142) ? t9142 : Value(!truthy(get(q2_10285, NM(765), SITE(5966)))); }); truthy(t9143) ? t9143 : get(q2_10285, NM(782), SITE(5967)); }))) {
(void)({ const Value t9144 = c2_10279->v; ({ const Value t9145[] = {X_10596, Y_10597, Value((truthy(get(q2_10285, NM(782), SITE(5968))) ? (num(r_10598) * 0.34) : (num(r_10598) * 0.75))), Value((truthy(get(q2_10285, NM(782), SITE(5969))) ? (num(r_10598) * 0.85) : (num(r_10598) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9144, NM(142), SITE(5970), t9145, uint32_t(7)); }); });
} else {
(void)({ const Value t9146 = c2_10279->v; ({ const Value t9147[] = {X_10596, Y_10597, Value((num(r_10598) * 0.74)), Value(0.0), Value(G.TAU15_727)}; invoke(t9146, NM(158), SITE(5971), t9147, uint32_t(5)); }); });
}
(void)({ const Value t9148 = TX(460); set(c2_10279->v, NM(49), t9148, SITE(5972)); t9148; });
(void)({ const Value t9149 = c2_10279->v; invoke(t9149, NM(143), SITE(5973), nullptr, uint32_t(0)); });
if ((px3_10289 > 34.0)) {
{
(void)({ const Value t9150 = c2_10279->v; invoke(t9150, NM(141), SITE(5974), nullptr, uint32_t(0)); });
(void)({ const Value t9151 = c2_10279->v; ({ const Value t9152[] = {add(X_10596, Value((num(r_10598) * 0.3))), add(Y_10597, Value((num(r_10598) * 0.4))), Value((num(r_10598) * 0.28)), Value(0.0), Value(G.TAU15_727)}; invoke(t9151, NM(158), SITE(5975), t9152, uint32_t(5)); }); });
(void)({ const Value t9153 = TX(517); set(c2_10279->v, NM(49), t9153, SITE(5976)); t9153; });
(void)({ const Value t9154 = c2_10279->v; invoke(t9154, NM(143), SITE(5977), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// monkey 25237
Value f670(Value c2_10849_p, Value x_10850, Value y_10851, Value m0_10852, Value o_10853, Value q2_10854, double walks_10855) { Globals& G = *now_; Box* c2_10849 = box(c2_10849_p); 
Value K_10856 = f662(c2_10849->v, x_10850, y_10851, m0_10852, o_10853); const Value t10138 = K_10856; needObject(t10138); Value id_10857 = get(t10138, NM(1), SITE(6526)); Value T4_10858 = get(t10138, NM(809), SITE(6527)); Value base9_10859 = get(t10138, NM(67), SITE(6528)); Value far6_10860 = get(t10138, NM(312), SITE(6529)); Value near13_10861 = get(t10138, NM(183), SITE(6530)); Value fine_10862 = get(t10138, NM(811), SITE(6531)); Value close3_10863 = get(t10138, NM(812), SITE(6532)); Value al_10864 = get(t10138, NM(242), SITE(6533)); Value eat_10865 = get(t10138, NM(738), SITE(6534)); Value red_10866 = ({ const Value t10139 = K_10856; ({ const Value t10140[] = {get(q2_10854, NM(115), SITE(6535))}; invoke(t10139, NM(237), SITE(6536), t10140, uint32_t(1)); }); }); Value skin3_10867 = (truthy(get(q2_10854, NM(758), SITE(6537))) ? red_10866 : ({ const Value t10141[] = {red_10866, base9_10859, Value(0.12)}; call(G.blend2_742, undefined, t10141, uint32_t(3)); })); Value hand5_10868 = (truthy(get(q2_10854, NM(758), SITE(6538))) ? ({ const Value t10142[] = {({ const Value t10143[] = {base9_10859, TX(560), Value(0.45)}; call(G.blend2_742, undefined, t10143, uint32_t(3)); }), red_10866, Value(0.3)}; call(G.blend2_742, undefined, t10142, uint32_t(3)); }) : ({ const Value t10144[] = {red_10866, TX(561), Value(0.35)}; call(G.blend2_742, undefined, t10144, uint32_t(3)); })); Value B12_10869 = get(q2_10854, NM(816), SITE(6539));
(void)({ const Value t10145[] = {q2_10854}; call(G.ready_799, undefined, t10145, uint32_t(1)); });
Value look7_10870 = (truthy(({ const Value t10148 = get(K_10856, NM(737), SITE(6541)); truthy(t10148) ? t10148 : Value((less(eat_10865, Value(0.2), 1) && !truthy(get(o_10853, NM(70), SITE(6542))))); })) ? Value(0.0) : ({ const Value t10147 = get(o_10853, NM(70), SITE(6540)); !t10147.none() ? t10147 : ({ const Value t10146[] = {T4_10858, id_10857, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_767, undefined, t10146, uint32_t(8)); }); })); Value itch_10871 = (truthy(({ const Value t10150 = get(K_10856, NM(737), SITE(6543)); truthy(t10150) ? t10150 : eat_10865; })) ? Value(0.0) : ({ const Value t10149[] = {T4_10858, id_10857, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_767, undefined, t10149, uint32_t(8)); }));
double ph_10872 = (truthy(walks_10855) ? ({ Value t10152 = ({ const Value t10151 = get(o_10853, NM(93), SITE(6544)); truthy(t10151) ? t10151 : Value(0.0); }); (num(t10152) / G.TAU16_779); }) : 0.0); Value going2_10873 = ({ const double t10154 = walks_10855; !truthy(t10154) ? Value(t10154) : Value(({ Value t10153 = get(o_10853, NM(93), SITE(6545)); !equal(t10153, ({ 0.0; undefined; })); })); }); double bob_10874 = (truthy(going2_10873) ? (0.009 * num(({ const Value t10155[] = {Value(((ph_10872 * G.TAU16_779) * 2.0))}; call(G.sin4_780, undefined, t10155, uint32_t(1)); }))) : 0.0); Value legs_10875 = Value(array()); Value arms_10876 = Value(array()); Value paws_10877 = Value(array());
Box* N8_10878 = box(undefined); Value turn4_10879 = undefined;
if (truthy(walks_10855)) {
{
Value e_10889 = eat_10865;
(void)(N8_10878->v = listed({({ const Value t10156[] = {Value(0.258), Value(0.3), e_10889}; call(G.mix_26, undefined, t10156, uint32_t(3)); }), add(({ const Value t10157[] = {Value(0.4), Value(0.235), e_10889}; call(G.mix_26, undefined, t10157, uint32_t(3)); }), Value((bob_10874 * 0.6)))}));
(void)(turn4_10879 = Value(((-0.1) - (0.75 * num(e_10889)))));
for (Walk t10158(listed({Value(1.0), Value(0.0)})); t10158.next();) { Value f3_10890 = t10158.now();
{

Value h4_10892 = f671((truthy(f3_10890) ? 0.5 : 0.0), 0.125, 0.055, going2_10873, f3_10890, ph_10872); Value a2_10893 = f671((truthy(f3_10890) ? 0.75 : 0.25), 0.125, 0.05, going2_10873, f3_10890, ph_10872); Value H6_10894 = listed({Value(((-0.215) + (truthy(f3_10890) ? 0.025 : 0.0))), Value((0.355 + bob_10874))}); Value A4_10895 = listed({Value((0.195 + (truthy(f3_10890) ? 0.025 : 0.0))), Value(((0.37 + bob_10874) - (num(e_10889) * 0.05)))}); Value F6_10896 = listed({Value((num(({ Value t10159 = element(H6_10894, 0.0); add(t10159, element(h4_10892, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_10892, 1.0))}); Value W8_10897 = listed({add(({ Value t10160 = element(A4_10895, 0.0); add(t10160, element(a2_10893, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_10893, 1.0))}); Value kn_10898 = ({ const Value t10161[] = {element(H6_10894, 0.0), element(H6_10894, 1.0), element(F6_10896, 0.0), element(F6_10896, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_760, undefined, t10161, uint32_t(7)); }); Value el2_10899 = ({ const Value t10162[] = {element(A4_10895, 0.0), element(A4_10895, 1.0), element(W8_10897, 0.0), element(W8_10897, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_760, undefined, t10162, uint32_t(7)); }); double lift6_10900 = (num(element(h4_10892, 1.0)) * 1.6); double l2_10901 = (num(element(a2_10893, 1.0)) * 1.4);
(void)({ const Value t10167 = listed({listed({listed({H6_10894, listed({({ const Value t10163[] = {element(H6_10894, 0.0), element(kn_10898, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10163, uint32_t(3)); }), ({ const Value t10164[] = {element(H6_10894, 1.0), element(kn_10898, 1.0), Value(0.55)}; call(G.mix_26, undefined, t10164, uint32_t(3)); })}), kn_10898, listed({({ const Value t10165[] = {element(kn_10898, 0.0), element(F6_10896, 0.0), Value(0.45)}; call(G.mix_26, undefined, t10165, uint32_t(3)); }), ({ const Value t10166[] = {element(kn_10898, 1.0), element(F6_10896, 1.0), Value(0.45)}; call(G.mix_26, undefined, t10166, uint32_t(3)); })}), F6_10896}), listed({Value((0.076 * num(B12_10869))), Value((0.062 * num(B12_10869))), Value((0.044 * num(B12_10869))), Value((0.032 * num(B12_10869))), Value((0.019 * num(B12_10869)))})})}); put(legs_10875, f3_10890, t10167); t10167; });
(void)({ const Value t10172 = listed({listed({listed({listed({Value((num(element(A4_10895, 0.0)) - 0.01)), add(element(A4_10895, 1.0), Value(0.02))}), listed({({ const Value t10168[] = {element(A4_10895, 0.0), element(el2_10899, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10168, uint32_t(3)); }), ({ const Value t10169[] = {element(A4_10895, 1.0), element(el2_10899, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10169, uint32_t(3)); })}), el2_10899, listed({({ const Value t10170[] = {element(el2_10899, 0.0), element(W8_10897, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10170, uint32_t(3)); }), ({ const Value t10171[] = {element(el2_10899, 1.0), element(W8_10897, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10171, uint32_t(3)); })}), W8_10897}), listed({Value((0.06 * num(B12_10869))), Value((0.046 * num(B12_10869))), Value((0.036 * num(B12_10869))), Value((0.029 * num(B12_10869))), Value((0.017 * num(B12_10869)))})})}); put(arms_10876, f3_10890, t10172); t10172; });
(void)({ const Value t10176 = listed({listed({listed({Value((num(element(F6_10896, 0.0)) - 0.024)), Value((num(element(F6_10896, 1.0)) - 0.024))}), listed({add(element(F6_10896, 0.0), Value(0.02)), Value(((num(element(F6_10896, 1.0)) - 0.024) - (lift6_10900 * 0.2)))}), listed({add(element(F6_10896, 0.0), Value(0.072)), ({ const Value t10173[] = {Value(0.011), Value(((num(element(F6_10896, 1.0)) - 0.031) - lift6_10900))}; call(G.max4_782, undefined, t10173, uint32_t(2)); })})}), listed({listed({Value((num(element(W8_10897, 0.0)) - 0.008)), Value((num(element(W8_10897, 1.0)) - 0.012))}), listed({add(element(W8_10897, 0.0), Value(0.024)), ({ const Value t10174[] = {Value(0.012), Value((num(element(W8_10897, 1.0)) - 0.02))}; call(G.max4_782, undefined, t10174, uint32_t(2)); })}), listed({add(element(W8_10897, 0.0), Value(0.056)), ({ const Value t10175[] = {Value(0.01), Value(((num(element(W8_10897, 1.0)) - 0.025) - l2_10901))}; call(G.max4_782, undefined, t10175, uint32_t(2)); })})})}); put(paws_10877, f3_10890, t10176); t10176; });
}
}
}
} else {
{
(void)(N8_10878->v = listed({Value(0.03), Value((0.438 + (truthy(near13_10861) ? (0.004 * num(({ const Value t10177[] = {add(Value((num(T4_10858) * 1.7)), id_10857)}; call(G.sin4_780, undefined, t10177, uint32_t(1)); }))) : 0.0)))}));
(void)(turn4_10879 = Value(((-0.12) * num(eat_10865))));
double s2_10909 = (truthy(eat_10865) ? (num(eat_10865) * num(({ const Value t10178[] = {({ const Value t10179[] = {add(Value((num(T4_10858) * 1.25)), id_10857)}; call(G.sin4_780, undefined, t10179, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t10178, uint32_t(3)); }))) : 0.0);
for (Walk t10180(listed({Value(1.0), Value(0.0)})); t10180.next();) { Value f3_10910 = t10180.now();
{
double d_10911 = (truthy(f3_10910) ? 0.045 : 0.0); Value H6_10912 = listed({Value(((-0.09) + d_10911)), Value(0.105)}); Value kn_10913 = listed({Value((0.13 + d_10911)), Value((0.262 + (truthy(f3_10910) ? 0.012 : 0.0)))}); Value F6_10914 = listed({Value((0.088 + d_10911)), Value(0.045)}); Value A4_10915 = listed({Value((0.022 + (d_10911 * 0.6))), Value(0.375)});
Value W8_10916 = listed({Value((0.165 + d_10911)), Value((0.292 + (truthy(f3_10910) ? 0.012 : 0.0)))}); Value tip2_10917 = listed({Value((0.206 + d_10911)), Value(0.246)});
if (!truthy(f3_10910)) {
{
Value to_10919 = (truthy(eat_10865) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_10920 = (truthy(eat_10865) ? Value(s2_10909) : itch_10871);
(void)(W8_10916 = listed({({ const Value t10181[] = {element(W8_10916, 0.0), element(to_10919, 0.0), k_10920}; call(G.mix_26, undefined, t10181, uint32_t(3)); }), ({ Value t10184 = ({ const Value t10182[] = {element(W8_10916, 1.0), element(to_10919, 1.0), k_10920}; call(G.mix_26, undefined, t10182, uint32_t(3)); }); add(t10184, Value((truthy(itch_10871) ? ((0.014 * num(({ const Value t10183[] = {Value((num(T4_10858) * 34.0))}; call(G.sin4_780, undefined, t10183, uint32_t(1)); }))) * num(itch_10871)) : 0.0))); })}));
(void)(tip2_10917 = listed({({ const Value t10185[] = {element(tip2_10917, 0.0), ({ Value t10186 = element(to_10919, 0.0); add(t10186, Value((truthy(eat_10865) ? 0.042 : 0.012))); }), k_10920}; call(G.mix_26, undefined, t10185, uint32_t(3)); }), ({ Value t10190 = ({ const Value t10187[] = {element(tip2_10917, 1.0), ({ Value t10188 = element(to_10919, 1.0); add(t10188, Value((truthy(eat_10865) ? 0.016 : 0.04))); }), k_10920}; call(G.mix_26, undefined, t10187, uint32_t(3)); }); add(t10190, Value((truthy(itch_10871) ? ((0.018 * num(({ const Value t10189[] = {Value((num(T4_10858) * 34.0))}; call(G.sin4_780, undefined, t10189, uint32_t(1)); }))) * num(itch_10871)) : 0.0))); })}));
}
}
Value el2_10918 = ({ const Value t10191[] = {element(A4_10915, 0.0), element(A4_10915, 1.0), element(W8_10916, 0.0), element(W8_10916, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_760, undefined, t10191, uint32_t(7)); });
(void)({ const Value t10196 = listed({listed({listed({H6_10912, listed({({ const Value t10192[] = {element(H6_10912, 0.0), element(kn_10913, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10192, uint32_t(3)); }), ({ const Value t10193[] = {element(H6_10912, 1.0), element(kn_10913, 1.0), Value(0.62)}; call(G.mix_26, undefined, t10193, uint32_t(3)); })}), kn_10913}), listed({Value((0.085 * num(B12_10869))), Value((0.07 * num(B12_10869))), Value((0.044 * num(B12_10869)))})}), listed({listed({listed({Value((num(element(kn_10913, 0.0)) - 0.02)), add(element(kn_10913, 1.0), Value(0.008))}), listed({add(element(kn_10913, 0.0), Value(0.004)), Value((num(element(kn_10913, 1.0)) - 0.03))}), listed({add(({ const Value t10194[] = {element(kn_10913, 0.0), element(F6_10914, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10194, uint32_t(3)); }), Value(0.006)), ({ const Value t10195[] = {element(kn_10913, 1.0), element(F6_10914, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10195, uint32_t(3)); })}), F6_10914}), listed({Value((0.03 * num(B12_10869))), Value((0.042 * num(B12_10869))), Value((0.034 * num(B12_10869))), Value((0.02 * num(B12_10869)))})})}); put(legs_10875, f3_10910, t10196); t10196; });
(void)({ const Value t10201 = listed({listed({listed({A4_10915, listed({({ const Value t10197[] = {element(A4_10915, 0.0), element(el2_10918, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10197, uint32_t(3)); }), ({ const Value t10198[] = {element(A4_10915, 1.0), element(el2_10918, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10198, uint32_t(3)); })}), el2_10918, listed({({ const Value t10199[] = {element(el2_10918, 0.0), element(W8_10916, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10199, uint32_t(3)); }), ({ const Value t10200[] = {element(el2_10918, 1.0), element(W8_10916, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10200, uint32_t(3)); })}), W8_10916}), listed({Value((0.054 * num(B12_10869))), Value((0.046 * num(B12_10869))), Value((0.038 * num(B12_10869))), Value((0.031 * num(B12_10869))), Value((0.017 * num(B12_10869)))})})}); put(arms_10876, f3_10910, t10201); t10201; });
(void)({ const Value t10204 = listed({listed({listed({Value((num(element(F6_10914, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_10914, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_10914, 0.0), Value(0.1)), Value(0.013)})}), listed({W8_10916, listed({({ const Value t10202[] = {element(W8_10916, 0.0), element(tip2_10917, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10202, uint32_t(3)); }), add(({ const Value t10203[] = {element(W8_10916, 1.0), element(tip2_10917, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10203, uint32_t(3)); }), Value(0.006))}), tip2_10917})}); put(paws_10877, f3_10910, t10204); t10204; });
}
}
}
}

if (truthy(({ const Value t10205 = fine_10862; truthy(t10205) ? t10205 : get(q2_10854, NM(514), SITE(6546)); }))) {
{
(void)({ const Value t10206 = c2_10849->v; invoke(t10206, NM(141), SITE(6547), nullptr, uint32_t(0)); });
double s2_10925 = (0.05 * num(({ const Value t10207[] = {add(Value((num(({ const Value t10208 = get(o_10853, NM(731), SITE(6548)); truthy(t10208) ? t10208 : T4_10858; })) * 1.1)), id_10857)}; call(G.sin4_780, undefined, t10207, uint32_t(1)); })));
if (!truthy(get(q2_10854, NM(514), SITE(6549)))) {
{
if (truthy(walks_10855)) {
(void)({ Value t10209 = c2_10849->v; Value t10210 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_10925 * 0.3)))})}); f609(t10209, t10210, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t10211 = c2_10849->v; Value t10212 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f609(t10211, t10212, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks_10855)) {
(void)({ Value t10213 = c2_10849->v; Value t10214 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_10925)), Value(0.69)}), listed({Value(((-0.44) + (s2_10925 * 1.6))), Value(0.765)})}); f609(t10213, t10214, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t10215 = c2_10849->v; Value t10216 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_10925 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_10925))})}); f609(t10215, t10216, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t10217 = K_10856; invoke(t10217, NM(313), SITE(6550), nullptr, uint32_t(0)); });
(void)({ const Value t10218 = K_10856; ({ const Value t10219[] = {(truthy(get(q2_10854, NM(758), SITE(6551))) ? base9_10859 : ({ const Value t10220[] = {base9_10859, TX(445), Value(0.12)}; call(G.blend2_742, undefined, t10220, uint32_t(3)); }))}; invoke(t10218, NM(143), SITE(6552), t10219, uint32_t(1)); }); });
}
}
(void)({ const Value t10221 = c2_10849->v; invoke(t10221, NM(141), SITE(6553), nullptr, uint32_t(0)); });
(void)f672(element(legs_10875, 1.0), c2_10849);
(void)f672(element(arms_10876, 1.0), c2_10849);
(void)({ const Value t10222 = K_10856; invoke(t10222, NM(313), SITE(6554), nullptr, uint32_t(0)); });
(void)({ const Value t10223 = K_10856; ({ const Value t10224[] = {far6_10860}; invoke(t10223, NM(143), SITE(6555), t10224, uint32_t(1)); }); });
if (truthy(fine_10862)) {
(void)f673(1.0, c2_10849, paws_10877, K_10856, hand5_10868);
}

Value body3_10883 = (truthy(walks_10855) ? get(q2_10854, NM(747), SITE(6556)) : get(q2_10854, NM(575), SITE(6557)));
if (truthy(fine_10862)) {
{
(void)({ Value t10226 = c2_10849->v; ({ const double t10225 = (num(al_10864) * num(get(K_10856, NM(172), SITE(6558)))); set(t10226, NM(163), Value(t10225), SITE(6559)); t10225; }); });
(void)({ Value t10228 = c2_10849->v; ({ const Value t10227 = get(K_10856, NM(204), SITE(6560)); set(t10228, NM(140), t10227, SITE(6561)); t10227; }); });
(void)({ Value t10230 = c2_10849->v; ({ const double t10229 = (num(get(K_10856, NM(810), SITE(6562))) * 2.0); set(t10230, NM(144), Value(t10229), SITE(6563)); t10229; }); });
if (truthy(bob_10874)) {
(void)({ const Value t10231 = c2_10849->v; ({ const Value t10232[] = {Value(0.0), Value(bob_10874)}; invoke(t10231, NM(165), SITE(6564), t10232, uint32_t(2)); }); });
}
(void)({ const Value t10233 = c2_10849->v; ({ const Value t10234[] = {body3_10883}; invoke(t10233, NM(145), SITE(6565), t10234, uint32_t(1)); }); });
if (truthy(bob_10874)) {
(void)({ const Value t10235 = c2_10849->v; ({ const Value t10236[] = {Value(0.0), Value((-bob_10874))}; invoke(t10235, NM(165), SITE(6566), t10236, uint32_t(2)); }); });
}
(void)({ const Value t10237 = al_10864; set(c2_10849->v, NM(163), t10237, SITE(6567)); t10237; });
(void)({ const Value t10238 = c2_10849->v; invoke(t10238, NM(141), SITE(6568), nullptr, uint32_t(0)); });
(void)f672(element(legs_10875, 0.0), c2_10849);
if (truthy(walks_10855)) {
(void)f672(element(arms_10876, 0.0), c2_10849);
}
(void)({ const Value t10239 = K_10856; invoke(t10239, NM(313), SITE(6569), nullptr, uint32_t(0)); });
(void)f674(c2_10849, walks_10855, bob_10874, eat_10865, N8_10878, B12_10869);
(void)({ const Value t10240 = K_10856; invoke(t10240, NM(313), SITE(6570), nullptr, uint32_t(0)); });
}
}
Box* A3_10884 = box(al_10864);

if (truthy(bob_10874)) {
(void)({ const Value t10241 = c2_10849->v; ({ const Value t10242[] = {Value(0.0), Value(bob_10874)}; invoke(t10241, NM(165), SITE(6571), t10242, uint32_t(2)); }); });
}
(void)({ Value t10243 = add(TX(562), Value(walks_10855)); Value t10244 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f675(t10243, t10244, Value(function(w677, "", 0, {base9_10859, Value(reinterpret_cast<uint64_t>(c2_10849), 0), body3_10883, fine_10862, Value(walks_10855)}, 2)), c2_10849, q2_10854, base9_10859, fine_10862, near13_10861, close3_10863, al_10864, A3_10884, K_10856); });
if (truthy(bob_10874)) {
(void)({ const Value t10245 = c2_10849->v; ({ const Value t10246[] = {Value(0.0), Value((-bob_10874))}; invoke(t10245, NM(165), SITE(6572), t10246, uint32_t(2)); }); });
}
if (truthy(({ const Value t10248 = ({ const Value t10247 = get(q2_10854, NM(758), SITE(6573)); !truthy(t10247) ? t10247 : fine_10862; }); !truthy(t10248) ? t10248 : Value(walks_10855); }))) {
{
(void)({ const Value t10249 = c2_10849->v; invoke(t10249, NM(141), SITE(6574), nullptr, uint32_t(0)); });
(void)({ const Value t10250 = c2_10849->v; ({ const Value t10251[] = {Value((-0.318)), Value((0.372 + bob_10874)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU16_779)}; invoke(t10250, NM(142), SITE(6575), t10251, uint32_t(7)); }); });
(void)({ const Value t10252 = K_10856; ({ const Value t10253[] = {({ const Value t10254[] = {red_10866, base9_10859, Value(0.25)}; call(G.blend2_742, undefined, t10254, uint32_t(3)); })}; invoke(t10252, NM(143), SITE(6576), t10253, uint32_t(1)); }); });
}
}
(void)({ const Value t10255 = c2_10849->v; invoke(t10255, NM(141), SITE(6577), nullptr, uint32_t(0)); });
(void)f672(element(legs_10875, 0.0), c2_10849);
if (truthy(walks_10855)) {
(void)f672(element(arms_10876, 0.0), c2_10849);
}
(void)({ const Value t10256 = K_10856; ({ const Value t10257[] = {base9_10859}; invoke(t10256, NM(143), SITE(6578), t10257, uint32_t(1)); }); });
if (truthy(fine_10862)) {
(void)({ const Value t10258 = K_10856; ({ const Value t10259[] = {Value((truthy(walks_10855) ? 0.42 : 0.34)), Value(0.3)}; invoke(t10258, NM(815), SITE(6579), t10259, uint32_t(2)); }); });
}
if (truthy(close3_10863)) {
{
(void)({ const Value t10260 = c2_10849->v; invoke(t10260, NM(141), SITE(6580), nullptr, uint32_t(0)); });
if (truthy(walks_10855)) {
{
(void)({ const Value t10261 = c2_10849->v; ({ const Value t10262[] = {Value((-0.13)), Value((0.3 + bob_10874))}; invoke(t10261, NM(148), SITE(6581), t10262, uint32_t(2)); }); });
(void)({ const Value t10263 = c2_10849->v; ({ const Value t10264[] = {Value((-0.115)), Value((0.38 + bob_10874)), Value((-0.17)), Value((0.42 + bob_10874))}; invoke(t10263, NM(329), SITE(6582), t10264, uint32_t(4)); }); });
(void)({ const Value t10265 = c2_10849->v; ({ const Value t10266[] = {Value(0.125), Value((0.3 + bob_10874))}; invoke(t10265, NM(148), SITE(6583), t10266, uint32_t(2)); }); });
(void)({ const Value t10267 = c2_10849->v; ({ const Value t10268[] = {Value(0.115), Value((0.38 + bob_10874)), Value(0.16), Value((0.43 + bob_10874))}; invoke(t10267, NM(329), SITE(6584), t10268, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t10269 = c2_10849->v; ({ const Value t10270[] = {Value((-0.165)), Value(0.17)}; invoke(t10269, NM(148), SITE(6585), t10270, uint32_t(2)); }); });
(void)({ const Value t10271 = c2_10849->v; ({ const Value t10272[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t10271, NM(329), SITE(6586), t10272, uint32_t(4)); }); });
(void)({ const Value t10273 = c2_10849->v; ({ const Value t10274[] = {Value(0.02), Value(0.1)}; invoke(t10273, NM(148), SITE(6587), t10274, uint32_t(2)); }); });
(void)({ const Value t10275 = c2_10849->v; ({ const Value t10276[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t10275, NM(329), SITE(6588), t10276, uint32_t(4)); }); });
}
}
(void)({ const Value t10277 = K_10856; ({ const Value t10278[] = {TX(563), Value(0.006)}; invoke(t10277, NM(279), SITE(6589), t10278, uint32_t(2)); }); });
}
}
(void)f674(c2_10849, walks_10855, bob_10874, eat_10865, N8_10878, B12_10869);
(void)({ const Value t10279 = K_10856; ({ const Value t10280[] = {base9_10859}; invoke(t10279, NM(143), SITE(6590), t10280, uint32_t(1)); }); });
if (truthy(fine_10862)) {
(void)f673(0.0, c2_10849, paws_10877, K_10856, hand5_10868);
}
bool front6_10886 = less(look7_10870, Value(0.5), 1); double sq_10887 = (less(look7_10870, Value(0.0), 1) ? (front6_10886 ? (0.55 + ((0.45 * (num(look7_10870) - 0.5)) * 2.0)) : (1.0 - (num(look7_10870) * 0.8))) : 1.0); double hs_10888 = ({ double t10281 = (truthy(get(K_10856, NM(813), SITE(6591))) ? 1.24 : 1.0); (t10281 * (truthy(get(q2_10854, NM(758), SITE(6592))) ? 1.06 : 1.04)); });
(void)({ const Value t10282 = c2_10849->v; invoke(t10282, NM(54), SITE(6593), nullptr, uint32_t(0)); });
(void)({ const Value t10283 = c2_10849->v; ({ const Value t10284[] = {element(N8_10878->v, 0.0), element(N8_10878->v, 1.0)}; invoke(t10283, NM(165), SITE(6594), t10284, uint32_t(2)); }); });
if (front6_10886) {
(void)({ const Value t10285 = c2_10849->v; ({ const Value t10286[] = {Value(0.022), Value(0.0)}; invoke(t10285, NM(165), SITE(6595), t10286, uint32_t(2)); }); });
} else {
(void)({ const Value t10287 = c2_10849->v; ({ const Value t10288[] = {turn4_10879}; invoke(t10287, NM(531), SITE(6596), t10288, uint32_t(1)); }); });
}
(void)({ const Value t10289 = c2_10849->v; ({ const Value t10290[] = {Value((hs_10888 * sq_10887)), Value(hs_10888)}; invoke(t10289, NM(137), SITE(6597), t10290, uint32_t(2)); }); });
if (front6_10886) {
(void)f679(c2_10849->v, K_10856, q2_10854, skin3_10867, base9_10859);
} else {
{
(void)({ Value t10292 = ({ Value t10291 = add(TX(511), skin3_10867); add(t10291, get(K_10856, NM(204), SITE(6598))); }); Value t10293 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f675(t10292, t10293, Value(function(w678, "", 0, {q2_10854, Value(reinterpret_cast<uint64_t>(A3_10884), 0), K_10856, Value(reinterpret_cast<uint64_t>(c2_10849), 0), fine_10862, base9_10859, m0_10852, skin3_10867, near13_10861}, 2)), c2_10849, q2_10854, base9_10859, fine_10862, near13_10861, close3_10863, al_10864, A3_10884, K_10856); });
(void)({ const Value t10294 = K_10856; ({ const Value t10295[] = {Value(0.074), Value(0.1), Value(0.0098), TX(564)}; invoke(t10294, NM(783), SITE(6599), t10295, uint32_t(4)); }); });
if (truthy(near13_10861)) {
{
(void)({ const Value t10296 = c2_10849->v; invoke(t10296, NM(141), SITE(6600), nullptr, uint32_t(0)); });
(void)({ const Value t10297 = c2_10849->v; ({ const Value t10298[] = {Value(0.121), Value(0.056)}; invoke(t10297, NM(148), SITE(6601), t10298, uint32_t(2)); }); });
(void)({ const Value t10299 = c2_10849->v; ({ const Value t10300[] = {Value(0.114), Value(0.05)}; invoke(t10299, NM(147), SITE(6602), t10300, uint32_t(2)); }); });
(void)({ const Value t10301 = K_10856; ({ const Value t10302[] = {TX(565), Value(0.006)}; invoke(t10301, NM(279), SITE(6603), t10302, uint32_t(2)); }); });
double op_10935 = (truthy(eat_10865) ? (0.006 * num(add(Value(1.0), ({ const Value t10303[] = {Value((num(T4_10858) * 9.0))}; call(G.sin4_780, undefined, t10303, uint32_t(1)); })))) : 0.0);
(void)({ const Value t10304 = c2_10849->v; invoke(t10304, NM(141), SITE(6604), nullptr, uint32_t(0)); });
(void)({ const Value t10305 = c2_10849->v; ({ const Value t10306[] = {Value((truthy(get(q2_10854, NM(758), SITE(6605))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t10305, NM(148), SITE(6606), t10306, uint32_t(2)); }); });
(void)({ const Value t10307 = c2_10849->v; ({ const Value t10308[] = {Value(0.108), Value((0.013 - op_10935)), Value(0.088), Value(0.023)}; invoke(t10307, NM(329), SITE(6607), t10308, uint32_t(4)); }); });
(void)({ const Value t10309 = K_10856; ({ const Value t10310[] = {TX(566), Value(0.0055)}; invoke(t10309, NM(279), SITE(6608), t10310, uint32_t(2)); }); });
(void)({ const Value t10311 = c2_10849->v; invoke(t10311, NM(141), SITE(6609), nullptr, uint32_t(0)); });
(void)({ const Value t10312 = c2_10849->v; ({ const Value t10313[] = {Value(0.087), Value(0.088)}; invoke(t10312, NM(148), SITE(6610), t10313, uint32_t(2)); }); });
(void)({ const Value t10314 = c2_10849->v; ({ const Value t10315[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t10314, NM(329), SITE(6611), t10315, uint32_t(4)); }); });
(void)({ const Value t10316 = K_10856; ({ const Value t10317[] = {TX(567), Value(0.005)}; invoke(t10316, NM(279), SITE(6612), t10317, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10318 = c2_10849->v; invoke(t10318, NM(61), SITE(6613), nullptr, uint32_t(0)); });
if (!truthy(walks_10855)) {
{
(void)({ const Value t10319 = c2_10849->v; invoke(t10319, NM(141), SITE(6614), nullptr, uint32_t(0)); });
(void)f672(element(arms_10876, 0.0), c2_10849);
(void)({ const Value t10320 = K_10856; invoke(t10320, NM(313), SITE(6615), nullptr, uint32_t(0)); });
(void)({ const Value t10321 = K_10856; ({ const Value t10322[] = {base9_10859}; invoke(t10321, NM(143), SITE(6616), t10322, uint32_t(1)); }); });
(void)({ const Value t10323 = K_10856; ({ const Value t10324[] = {Value(0.4), Value(0.22)}; invoke(t10323, NM(815), SITE(6617), t10324, uint32_t(2)); }); });
if (truthy(fine_10862)) {
{
(void)({ const Value t10325 = c2_10849->v; invoke(t10325, NM(141), SITE(6618), nullptr, uint32_t(0)); });
(void)({ Value t10326 = c2_10849->v; Value t10327 = element(element(paws_10877, 0.0), 1.0); f609(t10326, t10327, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10328 = K_10856; ({ const Value t10329[] = {hand5_10868}; invoke(t10328, NM(143), SITE(6619), t10329, uint32_t(1)); }); });
if (truthy(({ const bool t10330 = less(eat_10865, Value(0.3), 1); !t10330 ? Value(t10330) : near13_10861; }))) {
{
Value t_10936 = element(element(element(paws_10877, 0.0), 1.0), 2.0);
(void)({ const Value t10331 = c2_10849->v; invoke(t10331, NM(141), SITE(6620), nullptr, uint32_t(0)); });
(void)({ const Value t10332 = c2_10849->v; ({ const Value t10333[] = {add(element(t_10936, 0.0), Value(0.004)), add(element(t_10936, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU16_779)}; invoke(t10332, NM(158), SITE(6621), t10333, uint32_t(5)); }); });
(void)({ const Value t10334 = K_10856; ({ const Value t10335[] = {({ const Value t10336 = K_10856; ({ const Value t10337[] = {TX(568)}; invoke(t10336, NM(237), SITE(6622), t10337, uint32_t(1)); }); })}; invoke(t10334, NM(143), SITE(6623), t10335, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_10863)) {
for (Walk t10338(({ const Value t10339 = element(paws_10877, 0.0); ({ const Value t10340[] = {Value(0.0), Value((truthy(walks_10855) ? 2.0 : 1.0))}; invoke(t10339, NM(197), SITE(6624), t10340, uint32_t(2)); }); })); t10338.next();) { Value p_10937 = t10338.now();
{
(void)({ const Value t10341 = c2_10849->v; invoke(t10341, NM(141), SITE(6625), nullptr, uint32_t(0)); });
for (Walk t10342(listed({Value(0.0), Value(0.014)})); t10342.next();) { Value e_10938 = t10342.now();
{
(void)({ const Value t10343 = c2_10849->v; ({ const Value t10344[] = {Value(((num(element(element(p_10937, 2.0), 0.0)) - num(e_10938)) - 0.022)), add(element(element(p_10937, 2.0), 1.0), Value(0.009))}; invoke(t10343, NM(148), SITE(6626), t10344, uint32_t(2)); }); });
(void)({ const Value t10345 = c2_10849->v; ({ const Value t10346[] = {Value(((num(element(element(p_10937, 2.0), 0.0)) - num(e_10938)) - 0.006)), Value((num(element(element(p_10937, 2.0), 1.0)) - 0.004))}; invoke(t10345, NM(147), SITE(6627), t10346, uint32_t(2)); }); });
}
}
(void)({ const Value t10347 = K_10856; ({ const Value t10348[] = {TX(569), Value(0.004)}; invoke(t10347, NM(279), SITE(6628), t10348, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10349 = c2_10849->v; invoke(t10349, NM(61), SITE(6629), nullptr, uint32_t(0)); });
return undefined;
}
// function 27128
Value w740(const Call& c) { (void)c;   const Value c2_11370 = c.fn->held_()[0]; const Value G15_11383 = c.fn->held_()[1]; const double light4_11451 = num(c.fn->held_()[2]); const Value css11_11371 = c.fn->held_()[3]; const Value I2_11386 = c.fn->held_()[4]; const Value T4_11364 = c.fn->held_()[5]; const Value n3_11376 = c.fn->held_()[6];  Value l_11452 = c[0]; Value k_11453 = c[1]; 
if (!truthy(lengthOf(l_11452, SITE(7746)))) {
return undefined;
}
(void)({ const Value t12127 = c2_11370; invoke(t12127, NM(141), SITE(7747), nullptr, uint32_t(0)); });
for (Walk t12128(l_11452); t12128.next();) { Value e_11454 = t12128.now();
(void)({ const Value t12129 = c2_11370; ({ Arr* t12130 = array(1); spread(t12130, e_11454); const Value t12130r = invoke(t12129, NM(235), SITE(7748), t12130->a, uint32_t(t12130->n)); keep(t12130); t12130r; }); });
}
(void)({ const Value t12133 = f729(({ const Value t12131 = element(G15_11383, k_11453); ({ const Value t12132[] = {Value(function(w741, "", 1, {Value(light4_11451)}, 2))}; invoke(t12131, NM(41), SITE(7749), t12132, uint32_t(1)); }); }), undefined, css11_11371, I2_11386, T4_11364, n3_11376); set(c2_11370, NM(49), t12133, SITE(7750)); t12133; });
(void)({ const Value t12134 = c2_11370; invoke(t12134, NM(143), SITE(7751), nullptr, uint32_t(0)); });
(void)({ const double t12135 = 0.0; set(l_11452, NM(7), Value(t12135), SITE(7752)); t12135; });
return undefined;
}
// function 29002
static Sleeper g914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12179 = c[0]; 
Value s2_12180 = ({ const Value t14192 = S37_12179; ({ const Value t14193[] = {TX(975), null, made(SHAPE(191), {add(get(S37_12179, NM(0), SITE(9014)), Value(1.2)), get(S37_12179, NM(88), SITE(9015))})}; invoke(t14192, NM(901), SITE(9016), t14193, uint32_t(3)); }); }); Value a2_12181 = ({ const Value t14194 = S37_12179; ({ const Value t14195[] = {TX(674), TX(35)}; invoke(t14194, NM(900), SITE(9017), t14195, uint32_t(2)); }); });
(void)({ const double t14196 = (-1.0); set(s2_12180, NM(96), Value(t14196), SITE(9018)); t14196; });
(void)(co_await Each{({ const Value t14197 = a2_12181; ({ const Value t14198[] = {get(S37_12179, NM(0), SITE(9019)), get(S37_12179, NM(88), SITE(9020))}; invoke(t14197, NM(898), SITE(9021), t14198, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14199 = S37_12179; ({ const Value t14200[] = {Value(0.5)}; invoke(t14199, NM(835), SITE(9022), t14200, uint32_t(1)); }); })});
(void)({ const Value t14201 = S37_12179; ({ const Value t14202[] = {TX(976), Value((-14.0)), a2_12181}; invoke(t14201, NM(882), SITE(9023), t14202, uint32_t(3)); }); });
(void)({ const Value t14203 = TX(940); set(a2_12181, NM(95), t14203, SITE(9024)); t14203; });
(void)(co_await Each{({ const Value t14204 = S37_12179; ({ const Value t14205[] = {Value(1.3)}; invoke(t14204, NM(835), SITE(9025), t14205, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14206 = a2_12181; ({ const Value t14207[] = {Value((num(get(S37_12179, NM(0), SITE(9026))) - 1.6)), get(S37_12179, NM(88), SITE(9027)), made(SHAPE(185), {Value(true)})}; invoke(t14206, NM(898), SITE(9028), t14207, uint32_t(3)); }); })});
(void)({ const double t14208 = 1.0; set(a2_12181, NM(96), Value(t14208), SITE(9029)); t14208; });
(void)(co_await Each{({ const Value t14209 = a2_12181; ({ const Value t14210[] = {TX(459), Value(2.0)}; invoke(t14209, NM(902), SITE(9030), t14210, uint32_t(2)); }); })});
Value b_12182 = ({ const Value t14211 = S37_12179; ({ const Value t14212[] = {TX(749), TX(32)}; invoke(t14211, NM(900), SITE(9031), t14212, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14213 = b_12182; ({ const Value t14214[] = {add(get(S37_12179, NM(0), SITE(9032)), Value(2.3)), get(S37_12179, NM(88), SITE(9033))}; invoke(t14213, NM(898), SITE(9034), t14214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14215 = b_12182; ({ const Value t14216[] = {TX(779), Value(2.5), made(SHAPE(177), {Value((-1.0))})}; invoke(t14215, NM(902), SITE(9035), t14216, uint32_t(3)); }); })});
(void)({ const bool t14217 = true; set(s2_12180, NM(908), Value(t14217), SITE(9036)); t14217; });
(void)({ const Value t14218 = TX(670); set(b_12182, NM(10), t14218, SITE(9037)); t14218; });
(void)(co_await Each{({ const Value t14219 = S37_12179; ({ const Value t14220[] = {({ const Value t14221 = b_12182; ({ const Value t14222[] = {TX(752), Value(3.0)}; invoke(t14221, NM(902), SITE(9038), t14222, uint32_t(2)); }); }), ({ const Value t14223 = a2_12181; ({ const Value t14224[] = {TX(916), Value(3.0)}; invoke(t14223, NM(902), SITE(9039), t14224, uint32_t(2)); }); })}; invoke(t14219, NM(240), SITE(9040), t14220, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14225 = b_12182; ({ const Value t14226[] = {Value(1.0)}; invoke(t14225, NM(904), SITE(9041), t14226, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14227 = a2_12181; ({ const Value t14228[] = {TX(676), Value(1.5)}; invoke(t14227, NM(902), SITE(9042), t14228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14229 = a2_12181; ({ const Value t14230[] = {Value((-1.0))}; invoke(t14229, NM(904), SITE(9043), t14230, uint32_t(1)); }); })});
co_return undefined;
}
Value w914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30750
Value w1153(const Call& c) { (void)c;   const Value S37_12700 = c.fn->held_()[0];  Value a2_12704 = c[0]; Value i_12705 = c[1]; 
return ({ const Value t18055 = Value(function(w1154, "", 0, {a2_12704, S37_12700, i_12705}, 0)); call(t18055, undefined, nullptr, uint32_t(0)); });
}
// function 33876
Value w1394(const Call& c) { (void)c;   const Value S37_13394 = c.fn->held_()[0];  Value a2_13398 = c[0]; Value i_13399 = c[1]; 
return ({ const Value t22482 = a2_13398; ({ const Value t22483[] = {add(Value((num(get(S37_13394, NM(0), SITE(14519))) - 1.9)), i_13399), get(S37_13394, NM(88), SITE(14520))}; invoke(t22482, NM(898), SITE(14521), t22483, uint32_t(2)); }); });
}
// tip 38919
Value f1517(Value c2_14290, Value q2_14291, Value A3_14292, Value tone3_14293, bool fine_14294) { Globals& G = *now_; 
Value g_14295 = ({ const Value t24539 = c2_14290; ({ const Value t24540[] = {({ Value t24542 = get(q2_14291, NM(1031), SITE(16059)); add(t24542, Value(({ Value t24541 = get(q2_14291, NM(1033), SITE(16060)); (num(t24541) * num(get(q2_14291, NM(600), SITE(16061)))); }))); }), ({ Value t24544 = get(q2_14291, NM(1032), SITE(16062)); add(t24544, Value(({ Value t24543 = get(q2_14291, NM(1034), SITE(16063)); (num(t24543) * num(get(q2_14291, NM(600), SITE(16064)))); }))); }), ({ Value t24546 = get(q2_14291, NM(1031), SITE(16065)); add(t24546, Value(({ Value t24545 = get(q2_14291, NM(1033), SITE(16066)); (num(t24545) * num(get(q2_14291, NM(1035), SITE(16067)))); }))); }), ({ Value t24548 = get(q2_14291, NM(1032), SITE(16068)); add(t24548, Value(({ Value t24547 = get(q2_14291, NM(1034), SITE(16069)); (num(t24547) * num(get(q2_14291, NM(1035), SITE(16070)))); }))); })}; invoke(t24539, NM(233), SITE(16071), t24540, uint32_t(4)); }); }); double w_14296 = ({ Value t24549 = get(q2_14291, NM(610), SITE(16072)); (num(t24549) - num(get(q2_14291, NM(304), SITE(16073)))); });
(void)({ const Value t24550 = c2_14290; invoke(t24550, NM(54), SITE(16074), nullptr, uint32_t(0)); });
(void)({ const Value t24551 = A3_14292; set(c2_14290, NM(163), t24551, SITE(16075)); t24551; });
(void)({ const Value t24553 = ({ const Value t24552[] = {g_14295, get(G.METAL_1137, NM(1036), SITE(16076)), tone3_14293}; call(G.round4_1138, undefined, t24552, uint32_t(3)); }); set(c2_14290, NM(49), t24553, SITE(16077)); t24553; });
(void)({ const Value t24554 = c2_14290; ({ const Value t24555[] = {get(q2_14291, NM(584), SITE(16078))}; invoke(t24554, NM(143), SITE(16079), t24555, uint32_t(1)); }); });
(void)({ const Value t24556 = c2_14290; ({ const Value t24557[] = {get(q2_14291, NM(584), SITE(16080))}; invoke(t24556, NM(262), SITE(16081), t24557, uint32_t(1)); }); });
Value s2_14297 = ({ const Value t24558 = c2_14290; ({ const Value t24559[] = {get(q2_14291, NM(304), SITE(16082)), Value(0.0), get(q2_14291, NM(610), SITE(16083)), Value(0.0)}; invoke(t24558, NM(233), SITE(16084), t24559, uint32_t(4)); }); });
(void)({ const Value t24560 = s2_14297; ({ const Value t24561[] = {Value(0.0), TX(1365)}; invoke(t24560, NM(234), SITE(16085), t24561, uint32_t(2)); }); });
(void)({ const Value t24562 = s2_14297; ({ const Value t24563[] = {Value(0.45), TX(1366)}; invoke(t24562, NM(234), SITE(16086), t24563, uint32_t(2)); }); });
(void)({ const Value t24564 = s2_14297; ({ const Value t24565[] = {Value(1.0), TX(1367)}; invoke(t24564, NM(234), SITE(16087), t24565, uint32_t(2)); }); });
(void)({ const Value t24566 = s2_14297; set(c2_14290, NM(49), t24566, SITE(16088)); t24566; });
(void)({ const Value t24567 = c2_14290; ({ const Value t24568[] = {Value((num(get(q2_14291, NM(304), SITE(16089))) - 1.0)), Value((num(get(q2_14291, NM(1032), SITE(16090))) - 20.0)), Value((w_14296 + 2.0)), Value(40.0)}; invoke(t24567, NM(243), SITE(16091), t24568, uint32_t(4)); }); });
if (fine_14294) {
{
double h4_14298 = ({ Value t24569 = get(q2_14291, NM(600), SITE(16092)); (num(t24569) - num(get(q2_14291, NM(1035), SITE(16093)))); }); double e_14299 = Jmin(1.5, (w_14296 * 0.16)); Value y_14300 = ({ Value t24573 = get(q2_14291, NM(1032), SITE(16094)); add(t24573, Value(({ double t24572 = ({ Value t24570 = get(q2_14291, NM(304), SITE(16095)); (num(t24570) - num(get(q2_14291, NM(1031), SITE(16096)))); }); (t24572 * ({ double t24571 = (-num(get(q2_14291, NM(1033), SITE(16097)))); (t24571 / num(get(q2_14291, NM(1034), SITE(16098)))); })); }))); });
(void)({ const Value t24575 = ({ const Value t24574[] = {TX(1368)}; call(tone3_14293, undefined, t24574, uint32_t(1)); }); set(c2_14290, NM(49), t24575, SITE(16099)); t24575; });
(void)({ const Value t24576 = c2_14290; invoke(t24576, NM(141), SITE(16100), nullptr, uint32_t(0)); });
(void)({ const Value t24577 = c2_14290; ({ const Value t24578[] = {add(get(q2_14291, NM(304), SITE(16101)), Value((e_14299 * 0.45))), y_14300, Value((e_14299 * 0.62)), Value((h4_14298 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24577, NM(142), SITE(16102), t24578, uint32_t(7)); }); });
(void)({ const Value t24579 = c2_14290; invoke(t24579, NM(143), SITE(16103), nullptr, uint32_t(0)); });
(void)({ const Value t24580 = TX(1369); set(c2_14290, NM(49), t24580, SITE(16104)); t24580; });
(void)({ const Value t24581 = c2_14290; ({ const Value t24582[] = {add(get(q2_14291, NM(304), SITE(16105)), Value((e_14299 * 1.35))), Value((num(y_14300) - h4_14298)), Value(0.35), Value((2.0 * h4_14298))}; invoke(t24581, NM(243), SITE(16106), t24582, uint32_t(4)); }); });
}
}
(void)({ const Value t24583 = c2_14290; invoke(t24583, NM(61), SITE(16107), nullptr, uint32_t(0)); });
return undefined;
}
// coatOf2 42011
Value f1602(Value q2_14853, Value whole2_14854, Value P14_14766, Value d_14756, Value ctx_14749, Value base9_14777, Value tone3_14767, Value p_14757, Value lv_14762, Value o_14754, double px3_14759, Value a2_14755, Value i_14750, Value lit6_14784, Value topL_14780, Value footL_14781, Value lum2_14770, Value rgb8_14787, Value sun_14771) { Globals& G = *now_; 
if (truthy(({ const Value t25752 = whole2_14854; !truthy(t25752) ? t25752 : ({ const Value t25751 = get(P14_14766, NM(1022), SITE(16970)); truthy(t25751) ? t25751 : get(P14_14766, NM(38), SITE(16971)); }); }))) {
{
double l_14863 = (num(element(get(d_14756, NM(483), SITE(16972)), 0.0)) - 4.0); double w_14864 = ((num(element(get(d_14756, NM(483), SITE(16973)), 1.0)) - l_14863) + 4.0); Value h4_14865 = add(({ const Value t25753 = get(d_14756, NM(981), SITE(16974)); truthy(t25753) ? t25753 : get(d_14756, NM(407), SITE(16975)); }), Value(4.0));
(void)({ const Value t25754 = ctx_14749; invoke(t25754, NM(54), SITE(16976), nullptr, uint32_t(0)); });
(void)({ const Value t25755 = ctx_14749; ({ const Value t25756[] = {q2_14853}; invoke(t25755, NM(262), SITE(16977), t25756, uint32_t(1)); }); });
(void)({ const Value t25757 = base9_14777; set(ctx_14749, NM(163), t25757, SITE(16978)); t25757; });
if (truthy(get(P14_14766, NM(1022), SITE(16979)))) {
{
(void)({ const Value t25758 = ctx_14749; invoke(t25758, NM(54), SITE(16980), nullptr, uint32_t(0)); });
(void)({ const Value t25759 = ctx_14749; ({ const Value t25760[] = {Value(l_14863), h4_14865}; invoke(t25759, NM(165), SITE(16981), t25760, uint32_t(2)); }); });
(void)({ const Value t25761 = ctx_14749; ({ const Value t25762[] = {Value(1.0), Value((-1.0))}; invoke(t25761, NM(137), SITE(16982), t25762, uint32_t(2)); }); });
(void)({ const Value t25763 = ctx_14749; ({ const Value t25764[] = {f1504(P14_14766, w_14864, h4_14865), Value(0.0), Value(0.0), Value(w_14864), h4_14865}; invoke(t25763, NM(164), SITE(16983), t25764, uint32_t(5)); }); });
(void)({ const Value t25765 = ctx_14749; invoke(t25765, NM(61), SITE(16984), nullptr, uint32_t(0)); });
double f4_14866 = (num(({ const Value t25766[] = {({ const Value t25767[] = {TX(534)}; call(tone3_14767, undefined, t25767, uint32_t(1)); })}; call(G.lumOf_1178, undefined, t25766, uint32_t(1)); })) / 0.502);
if ((f4_14866 < 0.99)) {
{
(void)({ const Value t25768 = glue({TX(1483), Value((1.0 - f4_14866)), TX(76)}); set(ctx_14749, NM(49), t25768, SITE(16985)); t25768; });
(void)({ const Value t25769 = ctx_14749; ({ const Value t25770[] = {Value(l_14863), Value(0.0), Value(w_14864), h4_14865}; invoke(t25769, NM(243), SITE(16986), t25770, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t25772 = ({ const Value t25771[] = {get(P14_14766, NM(38), SITE(16987))}; call(tone3_14767, undefined, t25771, uint32_t(1)); }); set(ctx_14749, NM(49), t25772, SITE(16988)); t25772; });
Value Y2_14867 = ({ const Value t25773 = get(d_14756, NM(1013), SITE(16989)); truthy(t25773) ? t25773 : Value((num(get(d_14756, NM(407), SITE(16990))) * 0.56)); });
(void)({ const Value t25774 = ctx_14749; invoke(t25774, NM(141), SITE(16991), nullptr, uint32_t(0)); });
if (truthy(get(p_14757, NM(45), SITE(16992)))) {
(void)({ const Value t25775 = ctx_14749; ({ const Value t25776[] = {get(p_14757, NM(45), SITE(16993))}; invoke(t25775, NM(143), SITE(16994), t25776, uint32_t(1)); }); });
} else {
if (truthy(get(P14_14766, NM(1071), SITE(16995)))) {
{
(void)({ const Value t25777 = ctx_14749; ({ const Value t25778[] = {Value(l_14863), Value((num(Y2_14867) * 0.2))}; invoke(t25777, NM(148), SITE(16996), t25778, uint32_t(2)); }); });
(void)({ const Value t25779 = ctx_14749; ({ const Value t25780[] = {Value((l_14863 + (w_14864 * 0.42))), Value((num(Y2_14867) * 0.2))}; invoke(t25779, NM(147), SITE(16997), t25780, uint32_t(2)); }); });
(void)({ const Value t25781 = ctx_14749; ({ const Value t25782[] = {Value((l_14863 + (w_14864 * 0.62))), h4_14865}; invoke(t25781, NM(147), SITE(16998), t25782, uint32_t(2)); }); });
(void)({ const Value t25783 = ctx_14749; ({ const Value t25784[] = {Value(l_14863), h4_14865}; invoke(t25783, NM(147), SITE(16999), t25784, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t25785 = ctx_14749; ({ const Value t25786[] = {Value(l_14863), Y2_14867, Value(w_14864), h4_14865}; invoke(t25785, NM(235), SITE(17000), t25786, uint32_t(4)); }); });
for (Walk t25787(({ const Value t25789 = get(d_14756, NM(542), SITE(17001)); truthy(t25789) ? t25789 : Value(array()); })); t25787.next();) { const Value t25788 = listOf(t25787.now()); Value a3_14868 = element(t25788, 0.0); Value b2_14869 = element(t25788, 1.0); Value y2_14870 = element(t25788, 2.0);
(void)({ const Value t25790 = ctx_14749; ({ const Value t25791[] = {a3_14868, y2_14870, Value((num(b2_14869) - num(a3_14868))), Value((num(Y2_14867) - num(y2_14870)))}; invoke(t25790, NM(235), SITE(17002), t25791, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25792 = ctx_14749; invoke(t25792, NM(143), SITE(17003), nullptr, uint32_t(0)); });
(void)({ Value t25794; t25794 = ({ const Value t25795 = get(P14_14766, NM(415), SITE(17004)); if (t25795.none()) goto L25793; ({ const Value t25796[] = {Value(function(w1603, "", 2, {p_14757, tone3_14767, ctx_14749}, 2))}; invoke(t25795, NM(12), SITE(17005), t25796, uint32_t(1)); }); }); L25793: t25794; });
}
}
(void)({ const Value t25797 = ctx_14749; invoke(t25797, NM(61), SITE(17006), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t25799 = ({ const Value t25798 = whole2_14854; !truthy(t25798) ? t25798 : get(P14_14766, NM(1090), SITE(17007)); }); !truthy(t25799) ? t25799 : get(p_14757, NM(1090), SITE(17008)); }))) {
{
(void)({ const Value t25800 = ctx_14749; invoke(t25800, NM(54), SITE(17009), nullptr, uint32_t(0)); });
(void)({ const Value t25801 = ctx_14749; ({ const Value t25802[] = {q2_14853}; invoke(t25801, NM(262), SITE(17010), t25802, uint32_t(1)); }); });
(void)({ const Value t25803 = base9_14777; set(ctx_14749, NM(163), t25803, SITE(17011)); t25803; });
(void)({ const Value t25805 = ({ const Value t25804[] = {get(P14_14766, NM(1090), SITE(17012))}; call(tone3_14767, undefined, t25804, uint32_t(1)); }); set(ctx_14749, NM(49), t25805, SITE(17013)); t25805; });
(void)({ const Value t25806 = ctx_14749; ({ const Value t25807[] = {get(p_14757, NM(1090), SITE(17014))}; invoke(t25806, NM(143), SITE(17015), t25807, uint32_t(1)); }); });
(void)({ const Value t25808 = ctx_14749; invoke(t25808, NM(61), SITE(17016), nullptr, uint32_t(0)); });
}
}
Value m3_14855 = (truthy(({ const Value t25822 = ({ const bool t25821 = (!truthy(whole2_14854) || !truthy(lv_14762)); t25821 ? Value(t25821) : get(o_14754, NM(87), SITE(17034)); }); truthy(t25822) ? t25822 : Value((px3_14759 <= 56.0)); })) ? null : (truthy(({ const Value t25820 = get(o_14754, NM(1015), SITE(17032)); !truthy(t25820) ? t25820 : get(d_14756, NM(241), SITE(17033)); })) ? ({ double t25810 = Jmin(3.0, (1500.0 / num(get(d_14756, NM(11), SITE(17017))))); Value t25811 = ({ const Value t25809 = get(d_14756, NM(1091), SITE(17018)); truthy(t25809) ? t25809 : Value(((less(get(d_14756, NM(11), SITE(17019)), Value(800.0), 1) && !truthy(get(d_14756, NM(746), SITE(17020)))) ? 3.0 : 1.0)); }); f1502(q2_14853, d_14756, t25810, t25811, (truthy(get(d_14756, NM(746), SITE(17022))) ? 0.8 : (truthy(get(d_14756, NM(1091), SITE(17021))) ? 0.72 : 1.0))); }) : ({ const Value t25819 = ({ const Value t25812 = get(o_14754, NM(1015), SITE(17023)); truthy(t25812) ? t25812 : Value((!truthy(get(d_14756, NM(241), SITE(17024))) && !truthy(get(a2_14755, NM(350), SITE(17025))))); }); !truthy(t25819) ? t25819 : ({ Value t25816 = ({ const Value t25813[] = {i_14750}; call(G.lowOf_1174, undefined, t25813, uint32_t(1)); }); double t25817 = (truthy(get(o_14754, NM(1015), SITE(17028))) ? 3.0 : (((px3_14759 * num(({ const Value t25814 = get(global(NM(1092), SITE(17026)), NM(1093), SITE(17027)); truthy(t25814) ? t25814 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t25818 = ({ const Value t25815 = get(o_14754, NM(1015), SITE(17029)); truthy(t25815) ? t25815 : get(o_14754, NM(1094), SITE(17030)); }); f1490(i_14750, d_14756, p_14757, t25816, t25817, t25818, get(o_14754, NM(1015), SITE(17031))); }); }))); double f3_14856 = (truthy(m3_14855) ? (Jmin(1.0, ((px3_14759 - 56.0) / 16.0)) * num(get(m3_14855, NM(81), SITE(17035)))) : 0.0);
if ((f3_14856 < 1.0)) {
(void)f1600(q2_14853, (1.0 - f3_14856), ctx_14749, topL_14780, footL_14781, P14_14766, o_14754, rgb8_14787, lum2_14770, base9_14777);
}
if ((f3_14856 > 0.0)) {
(void)f1601(m3_14855, f3_14856, ctx_14749, base9_14777, o_14754, P14_14766, sun_14771, lum2_14770);
}
if (truthy(({ const Value t25823 = whole2_14854; !truthy(t25823) ? t25823 : element(lit6_14784, 1.0); }))) {
{
const Value t25824 = listOf(element(lit6_14784, 1.0)); Value lx2_14873 = element(t25824, 0.0); Value ly2_14874 = element(t25824, 1.0); Value a__14875 = element(t25824, 2.0); Value c2_14876 = element(t25824, 4.0); Value X02_14877 = element(get(d_14756, NM(483), SITE(17036)), 0.0); Value X12_14878 = element(get(d_14756, NM(483), SITE(17037)), 1.0); double x__14879 = (num(add(X02_14877, X12_14878)) / 2.0); double y__14880 = (num(add(topL_14780, footL_14781)) / 2.0); double h__14881 = ({ double t25825 = ((std::fabs(num(lx2_14873)) * (num(X12_14878) - num(X02_14877))) / 2.0); (t25825 + ((std::fabs(num(ly2_14874)) * (num(topL_14780) - num(footL_14781))) / 2.0)); }); Value g2_14882 = ({ const Value t25826 = ctx_14749; ({ const Value t25827[] = {Value((x__14879 + (num(lx2_14873) * h__14881))), Value((y__14880 + (num(ly2_14874) * h__14881))), Value((x__14879 - (num(lx2_14873) * h__14881))), Value((y__14880 - (num(ly2_14874) * h__14881)))}; invoke(t25826, NM(233), SITE(17038), t25827, uint32_t(4)); }); }); Value n3_14883 = ({ const Value t25830 = ({ const Value t25828 = c2_14876; ({ const Value t25829[] = {regex(TX(1434), "gi")}; invoke(t25828, NM(1026), SITE(17039), t25829, uint32_t(1)); }); }); ({ const Value t25831[] = {Value(function(w1604, "", 1, {}, 2))}; invoke(t25830, NM(41), SITE(17040), t25831, uint32_t(1)); }); });
for (Walk t25832(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t25832.next();) { const Value t25833 = listOf(t25832.now()); Value t_14885 = element(t25833, 0.0); Value v2_14886 = element(t25833, 1.0);
(void)({ const Value t25834 = g2_14882; ({ const Value t25835[] = {t_14885, glue({TX(75), n3_14883, TX(25), Value(({ double t25836 = (num(v2_14886) * num(a__14875)); (t25836 * (0.35 + (0.65 * num(lum2_14770)))); })), TX(76)})}; invoke(t25834, NM(234), SITE(17041), t25835, uint32_t(2)); }); });
}
(void)({ const Value t25837 = base9_14777; set(ctx_14749, NM(163), t25837, SITE(17042)); t25837; });
(void)({ const Value t25838 = g2_14882; set(ctx_14749, NM(49), t25838, SITE(17043)); t25838; });
(void)({ const Value t25839 = ctx_14749; ({ const Value t25840[] = {q2_14853}; invoke(t25839, NM(143), SITE(17044), t25840, uint32_t(1)); }); });
}
}
if (((!truthy(whole2_14854) || !truthy(lv_14762)) || (f3_14856 >= 1.0))) {
return undefined;
}
(void)({ const Value t25841 = ctx_14749; invoke(t25841, NM(54), SITE(17045), nullptr, uint32_t(0)); });
(void)({ const Value t25842 = ctx_14749; ({ const Value t25843[] = {q2_14853}; invoke(t25842, NM(262), SITE(17046), t25843, uint32_t(1)); }); });
double N8_14857 = (equal(lv_14762, Value(2.0)) ? 12.0 : 3.0); Value g_14858 = ({ const Value t25844 = ctx_14749; ({ const Value t25845[] = {Value(0.0), topL_14780, Value(0.0), Value((truthy(get(d_14756, NM(241), SITE(17048))) ? (num(topL_14780) - ((num(topL_14780) - num(footL_14781)) * 0.5)) : (num(get(d_14756, NM(407), SITE(17047))) * 0.54)))}; invoke(t25844, NM(233), SITE(17049), t25845, uint32_t(4)); }); }); double v_14859 = (({ double t25847 = ({ double t25846 = (truthy(get(P14_14766, NM(1088), SITE(17051))) ? 0.16 : (truthy(get(o_14754, NM(1015), SITE(17050))) ? 0.46 : 0.26)); (t25846 * (less(lum2_14770, Value(0.2), 0) ? 0.7 : 1.0)); }); (t25847 * (truthy(get(d_14756, NM(241), SITE(17052))) ? 0.5 : 1.0)); }) / N8_14857);
(void)({ const Value t25848 = g_14858; ({ const Value t25849[] = {Value(0.0), glue({TX(75), rgb8_14787, TX(25), Value(v_14859), TX(76)})}; invoke(t25848, NM(234), SITE(17053), t25849, uint32_t(2)); }); });
(void)({ const Value t25850 = g_14858; ({ const Value t25851[] = {Value(0.6), glue({TX(75), rgb8_14787, TX(25), Value((v_14859 * 0.7)), TX(76)})}; invoke(t25850, NM(234), SITE(17054), t25851, uint32_t(2)); }); });
(void)({ const Value t25852 = g_14858; ({ const Value t25853[] = {Value(1.0), TX(1484)}; invoke(t25852, NM(234), SITE(17055), t25853, uint32_t(2)); }); });
(void)({ const Value t25854 = g_14858; set(ctx_14749, NM(140), t25854, SITE(17056)); t25854; });
(void)({ const double t25855 = (num(base9_14777) * (1.0 - f3_14856)); set(ctx_14749, NM(163), Value(t25855), SITE(17057)); t25855; });
{ double e_14887 = 1.0;
for (; (e_14887 <= N8_14857); (e_14887 = (e_14887 + 1.0))) {
{
(void)({ const double t25858 = (({ double t25857 = (truthy(get(d_14756, NM(241), SITE(17058))) ? 7.0 : 18.0); (t25857 * e_14887); }) / N8_14857); set(ctx_14749, NM(144), Value(t25858), SITE(17059)); t25858; });
(void)({ const Value t25859 = ctx_14749; ({ const Value t25860[] = {q2_14853}; invoke(t25859, NM(145), SITE(17060), t25860, uint32_t(1)); }); });
}
} }
if (truthy(get(d_14756, NM(241), SITE(17061)))) {
{
(void)({ const Value t25861 = ctx_14749; invoke(t25861, NM(61), SITE(17062), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_14860 = ({ const Value t25862[] = {i_14750}; call(G.lowOf_1174, undefined, t25862, uint32_t(1)); }); double M7_14861 = (equal(lv_14762, Value(2.0)) ? 8.0 : 3.0); Value b_14862 = ({ const Value t25863 = ctx_14749; ({ const Value t25864[] = {Value(0.0), add(Y_14860, Value(((num(get(d_14756, NM(407), SITE(17063))) - num(Y_14860)) * 0.5))), Value(0.0), Y_14860}; invoke(t25863, NM(233), SITE(17064), t25864, uint32_t(4)); }); });
(void)({ const Value t25865 = b_14862; ({ const Value t25866[] = {Value(0.0), TX(1485)}; invoke(t25865, NM(234), SITE(17065), t25866, uint32_t(2)); }); });
(void)({ const Value t25867 = b_14862; ({ const Value t25868[] = {Value(0.6), glue({TX(245), Value((0.5 / M7_14861)), TX(76)})}; invoke(t25867, NM(234), SITE(17066), t25868, uint32_t(2)); }); });
(void)({ const Value t25869 = b_14862; ({ const Value t25870[] = {Value(1.0), glue({TX(245), Value((0.9 / M7_14861)), TX(76)})}; invoke(t25869, NM(234), SITE(17067), t25870, uint32_t(2)); }); });
(void)({ const Value t25871 = b_14862; set(ctx_14749, NM(140), t25871, SITE(17068)); t25871; });
{ double e_14888 = 1.0;
for (; (e_14888 <= M7_14861); (e_14888 = (e_14888 + 1.0))) {
{
(void)({ const double t25873 = ((15.0 * e_14888) / M7_14861); set(ctx_14749, NM(144), Value(t25873), SITE(17069)); t25873; });
(void)({ const Value t25874 = ctx_14749; ({ const Value t25875[] = {q2_14853}; invoke(t25874, NM(145), SITE(17070), t25875, uint32_t(1)); }); });
}
} }
(void)({ const Value t25876 = ctx_14749; invoke(t25876, NM(61), SITE(17071), nullptr, uint32_t(0)); });
return undefined;
}
// still11 42610
Value f1624(Value f3_15021, Value ctx_14749, double turn4_15013) { 
(void)({ const Value t26530 = ctx_14749; invoke(t26530, NM(54), SITE(17566), nullptr, uint32_t(0)); });
(void)({ const Value t26531 = ctx_14749; ({ const Value t26532[] = {Value(turn4_15013)}; invoke(t26531, NM(531), SITE(17567), t26532, uint32_t(1)); }); });
(void)call(f3_15021, undefined, nullptr, uint32_t(0));
(void)({ const Value t26533 = ctx_14749; invoke(t26533, NM(61), SITE(17568), nullptr, uint32_t(0)); });
return undefined;
}
// function 42957
Value w1639(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14754 = c.fn->held_()[0]; const Value ctx_14749 = c.fn->held_()[1]; const Value base9_14777 = c.fn->held_()[2]; const double fin_14763 = num(c.fn->held_()[3]);  Value w_15094 = c[0]; Value n3_15095 = c[1]; 
if (truthy(({ const bool t26913 = (less(n3_15095, Value(0.0), 1) && equal(n3_15095, get(o_14754, NM(1103), SITE(17835)))); t26913 ? Value(t26913) : ({ Value t26910; t26910 = ({ const Value t26911 = get(o_14754, NM(833), SITE(17836)); if (t26911.none()) goto L26909; ({ const Value t26912[] = {n3_15095}; invoke(t26911, NM(249), SITE(17837), t26912, uint32_t(1)); }); }); L26909: t26910; }); }))) {
return undefined;
}
double R3_15096 = (num(get(w_15094, NM(108), SITE(17838))) * 100.0); Value g_15097 = ({ const Value t26914 = ctx_14749; ({ const Value t26915[] = {Value(0.0), Value((2.0 * R3_15096)), Value(0.0), Value((R3_15096 * 0.55))}; invoke(t26914, NM(233), SITE(17839), t26915, uint32_t(4)); }); });
(void)({ const Value t26916 = g_15097; ({ const Value t26917[] = {Value(0.0), TX(1569)}; invoke(t26916, NM(234), SITE(17840), t26917, uint32_t(2)); }); });
(void)({ const Value t26918 = g_15097; ({ const Value t26919[] = {Value(0.3), TX(1570)}; invoke(t26918, NM(234), SITE(17841), t26919, uint32_t(2)); }); });
(void)({ const Value t26920 = g_15097; ({ const Value t26921[] = {Value(0.6), TX(1571)}; invoke(t26920, NM(234), SITE(17842), t26921, uint32_t(2)); }); });
(void)({ const Value t26922 = g_15097; ({ const Value t26923[] = {Value(1.0), TX(1572)}; invoke(t26922, NM(234), SITE(17843), t26923, uint32_t(2)); }); });
(void)({ const Value t26924 = ctx_14749; invoke(t26924, NM(141), SITE(17844), nullptr, uint32_t(0)); });
(void)({ const Value t26925 = ctx_14749; ({ const Value t26926[] = {Value((num(get(w_15094, NM(0), SITE(17845))) * 100.0)), Value(R3_15096), Value(R3_15096), Value(0.0), Value(G.TAU21_1139)}; invoke(t26925, NM(158), SITE(17846), t26926, uint32_t(5)); }); });
(void)({ const double t26927 = (num(base9_14777) * fin_14763); set(ctx_14749, NM(163), Value(t26927), SITE(17847)); t26927; });
(void)({ const Value t26928 = g_15097; set(ctx_14749, NM(49), t26928, SITE(17848)); t26928; });
(void)({ const double t26930 = ({ double t26929 = (num(base9_14777) * fin_14763); (t26929 * (truthy(get(o_14754, NM(1015), SITE(17849))) ? 0.5 : 1.0)); }); set(ctx_14749, NM(163), Value(t26930), SITE(17850)); t26930; });
(void)({ const Value t26931 = ctx_14749; invoke(t26931, NM(143), SITE(17851), nullptr, uint32_t(0)); });
return undefined;
}
// function 46088
Value w1702(const Call& c) { (void)c;     Value q2_16103 = c[0]; 
return listed({get(q2_16103, NM(68), SITE(18665)), get(q2_16103, NM(475), SITE(18666))});
}
// function 48917
Value w1722(const Call& c) { (void)c;     const Value t28855 = listOf(c[0]); Value a2_16216 = element(t28855, 0.0); Value b_16217 = element(t28855, 1.0); 
return listed({Value((num(a2_16216) * 1.04)), Value((num(b_16217) * 1.04))});
}
// function 49647
Value w1781(const Call& c) { (void)c;   const Value c2_16522 = c.fn->held_()[0];  Value p_16636 = c[0]; Value x_16637 = c[1]; Value y_16638 = c[2]; Value k_16639 = c[3]; 
if (equal(get(p_16636, NM(117), SITE(19208)), TX(80))) {
(void)f1779(p_16636, x_16637, y_16638, k_16639, 1.0, c2_16522);
}
return undefined;
}
// marks 50091
Value f1820(Value K_16875, Value R3_16876) { Globals& G = *now_; 
const Value t30061 = K_16875; needObject(t30061); Value c2_16877 = get(t30061, NM(110), SITE(19525)); Value PX_16878 = get(t30061, NM(268), SITE(19526)); Value PY_16879 = get(t30061, NM(269), SITE(19527)); Value world_16880 = get(t30061, NM(101), SITE(19528)); Value css11_16881 = get(t30061, NM(198), SITE(19529)); Value mixc14_16882 = get(t30061, NM(199), SITE(19530)); Value L2_16883 = get(t30061, NM(154), SITE(19531)); Value WHITE30_16884 = get(t30061, NM(1004), SITE(19532)); Value BLACK22_16885 = get(t30061, NM(1005), SITE(19533)); Value smear_16886 = get(t30061, NM(349), SITE(19534)); Value ground4_16887 = get(t30061, NM(342), SITE(19535)); Value v_16888 = get(t30061, NM(150), SITE(19536)); const Value t30062 = R3_16876; needObject(t30062); Value Q_16889 = get(t30062, NM(1135), SITE(19537)); Value M7_16890 = get(t30062, NM(1283), SITE(19538)); Value X02_16891 = get(t30062, NM(99), SITE(19539)); Value X12_16892 = get(t30062, NM(100), SITE(19540)); Value dX_16893 = get(t30062, NM(1280), SITE(19541)); Value P14_16894 = get(t30062, NM(614), SITE(19542)); Value H6_16895 = get(world_16880, NM(344), SITE(19543)); Value S37_16896 = ({ const Value t30063[] = {get(world_16880, NM(63), SITE(19544))}; call(G.marksOf_50, undefined, t30063, uint32_t(1)); }); Value land_16897 = get(world_16880, NM(63), SITE(19545)); bool uniform_16898 = (({ Value t30064 = element(Q_16889, 0.0); equal(t30064, element(Q_16889, M7_16890)); }) && ({ Value t30065 = element(Q_16889, 0.0); equal(t30065, element(Q_16889, double(i32(num(M7_16890)) >> (u32(1.0) & 31)))); })); Value white2_16900 = ({ const Value t30066[] = {get(L2_16883, NM(204), SITE(19546)), WHITE30_16884, Value(({ double t30067 = (0.45 + (0.3 * num(get(L2_16883, NM(231), SITE(19547))))); (t30067 - (0.27 * num(get(L2_16883, NM(189), SITE(19548))))); }))}; call(mixc14_16882, undefined, t30066, uint32_t(3)); }); Value at14_16902 = Value(function(w1823, "at14", 1, {Q_16889, X02_16891, dX_16893, M7_16890}, 2));
Value bare6_16903 = get(R3_16876, NM(13), SITE(19549));
Value A_2_16904 = ({ const Value t30068[] = {world_16880}; call(G.ageOf_1206, undefined, t30068, uint32_t(1)); }); Value parts3_16905 = ({ const Value t30069 = A_2_16904; ({ const Value t30070[] = {X02_16891, X12_16892}; invoke(t30069, NM(330), SITE(19550), t30070, uint32_t(2)); }); });

Value kindOf6_16909 = Value(function(w1828, "kindOf6", 1, {}, 2)); Value kinds4_16910 = ({ Arr* t30071 = array(1); spread(t30071, ({ const Value t30072[] = {({ const Value t30073 = listed({element(Q_16889, 0.0), element(Q_16889, double(i32(num(M7_16890)) >> (u32(2.0) & 31))), element(Q_16889, double(i32(num(M7_16890)) >> (u32(1.0) & 31))), element(Q_16889, double(i32((num(M7_16890) * 3.0)) >> (u32(2.0) & 31))), element(Q_16889, M7_16890)}); ({ const Value t30074[] = {kindOf6_16909}; invoke(t30073, NM(41), SITE(19551), t30074, uint32_t(1)); }); })}; construct(global(NM(433), SITE(19552)), t30072, uint32_t(1)); })); Value{t30071}; });


(void)({ Value t30075 = Value(function(w1834, "", 1, {Q_16889}, 2)); Value t30076 = get(S37_16896, NM(172), SITE(19553)); double t30077 = (0.6 * num(get(element(Q_16889, double(i32(num(M7_16890)) >> (u32(1.0) & 31))), NM(172), SITE(19554)))); f1826(t30075, t30076, t30077, 1.0, Value(function(w1835, "", 1, {}, 2)), 2.0, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
(void)({ Value t30078 = Value(function(w1836, "", 1, {Q_16889}, 2)); Value t30079 = get(S37_16896, NM(172), SITE(19555)); double t30080 = (0.95 * num(get(element(Q_16889, double(i32(num(M7_16890)) >> (u32(1.0) & 31))), NM(172), SITE(19556)))); f1826(t30078, t30079, t30080, 1.6, Value(function(w1837, "", 1, {}, 2)), 0.0, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
if (truthy(({ const bool t30081 = !truthy(f1831(Value(function(w1838, "", 1, {}, 2)), uniform_16898, Q_16889, M7_16890)); t30081 ? Value(t30081) : f1831(Value(function(w1839, "", 1, {}, 2)), uniform_16898, Q_16889, M7_16890); }))) {
(void)f1869(K_16875, R3_16876);
}
{ Box* l_16987 = box(Value(1.0));
for (bool t30082 = false;; t30082 = true) { if (t30082) { l_16987 = box(l_16987->v); (l_16987->v = Value((num(l_16987->v) + 1.0)));
 } if (!({ Value t30083 = l_16987->v; less(t30083, Value(f1833(TX(1734), M7_16890, Q_16889)), 0); })) break;
(void)({ Value t30084 = Value(function(w1840, "", 0, {Value(reinterpret_cast<uint64_t>(l_16987), 0)}, 2)); Value t30085 = Value(function(w1841, "", 1, {Value(reinterpret_cast<uint64_t>(l_16987), 0)}, 2)); f1830(t30084, TX(1557), 0.9, t30085, num(add(Value(2.0), l_16987->v)), kinds4_16910, parts3_16905, S37_16896, smear_16886, v_16888, c2_16877, at14_16902, X02_16891, dX_16893, M7_16890, bare6_16903, kindOf6_16909, PX_16878, PY_16879, H6_16895, css11_16881, A_2_16904, Q_16889, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
} }
{ Box* l_16989 = box(Value(1.0));
for (bool t30086 = false;; t30086 = true) { if (t30086) { l_16989 = box(l_16989->v); (l_16989->v = Value((num(l_16989->v) + 1.0)));
 } if (!({ Value t30087 = l_16989->v; less(t30087, Value(f1833(TX(1383), M7_16890, Q_16889)), 0); })) break;
(void)({ Value t30088 = Value(function(w1842, "", 1, {Value(reinterpret_cast<uint64_t>(l_16989), 0)}, 2)); Value t30089 = Value(function(w1843, "", 1, {Value(reinterpret_cast<uint64_t>(l_16989), 0)}, 2)); f1830(t30088, TX(1557), 0.8, t30089, num(add(Value(4.0), l_16989->v)), kinds4_16910, parts3_16905, S37_16896, smear_16886, v_16888, c2_16877, at14_16902, X02_16891, dX_16893, M7_16890, bare6_16903, kindOf6_16909, PX_16878, PY_16879, H6_16895, css11_16881, A_2_16904, Q_16889, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
} }
Value mid6_16915 = Value(function(w1844, "mid6", 1, {}, 2)); Value blind_16916 = get(R3_16876, NM(382), SITE(19557));
if (truthy(f1831(Value(function(w1846, "", 1, {}, 2)), uniform_16898, Q_16889, M7_16890))) {
{
Value two6_16995 = get(S37_16896, NM(1284), SITE(19558));
for (Walk t30090(({ const Value t30091[] = {(uniform_16898 ? listed({f1829(element(Q_16889, 0.0), S37_16896)}) : listed({get(S37_16896, NM(528), SITE(19559)), ({ const Value t30092 = get(S37_16896, NM(1285), SITE(19560)); truthy(t30092) ? t30092 : get(S37_16896, NM(528), SITE(19561)); })}))}; construct(global(NM(433), SITE(19562)), t30091, uint32_t(1)); })); t30090.next();) { Value K0_16996 = t30090.now();
{
Value k_16997 = (equal(K0_16996, get(S37_16896, NM(528), SITE(19565))) ? ({ const Value t30093 = get(S37_16896, NM(958), SITE(19563)); truthy(t30093) ? t30093 : get(S37_16896, NM(528), SITE(19564)); }) : K0_16996);
(void)f1830(mid6_16915, K0_16996, 0.92, Value(function(w1848, "", 2, {blind_16916, K0_16996, S37_16896}, 2)), MISSING, kinds4_16910, parts3_16905, S37_16896, smear_16886, v_16888, c2_16877, at14_16902, X02_16891, dX_16893, M7_16890, bare6_16903, kindOf6_16909, PX_16878, PY_16879, H6_16895, css11_16881, A_2_16904, Q_16889, mixc14_16882, WHITE30_16884, L2_16883, white2_16900);
for (Walk t30094((truthy(two6_16995) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t30094.next();) { Value e_17002 = t30094.now();
(void)({ Value t30095 = Value(function(w1849, "", 1, {mid6_16915, Q_16889, e_17002}, 2)); double t30096 = (truthy(two6_16995) ? 0.95 : 1.5); f1826(t30095, k_16997, 0.9, t30096, Value(function(w1850, "", 2, {blind_16916, K0_16996, S37_16896}, 2)), MISSING, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
}
for (Walk t30097(listed({Value((-1.0)), Value(1.0)})); t30097.next();) { Value e_17006 = t30097.now();
(void)({ Value t30098 = Value(function(w1851, "", 1, {mid6_16915, Q_16889, e_17006}, 2)); Value t30099 = (equal(K0_16996, TX(21)) ? TX(21) : k_16997); f1826(t30098, t30099, 0.85, 1.1, Value(function(w1852, "", 1, {K0_16996, S37_16896}, 2)), MISSING, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
}
}
}
if (!uniform_16898) {
{
(void)({ const Value t30100 = c2_16877; invoke(t30100, NM(141), SITE(19566), nullptr, uint32_t(0)); });
{ double j_17009 = std::floor((num(X02_16891) / 5.0));
for (; less(Value((j_17009 * 5.0)), X12_16892, 0); (j_17009 = (j_17009 + 1.0))) {
{
double X_17010 = (j_17009 * 5.0); Value i_17011 = ({ const Value t30102[] = {Value(Jround(((X_17010 - num(X02_16891)) / num(dX_16893)))), Value(0.0), M7_16890}; call(G.clamp10_1448, undefined, t30102, uint32_t(3)); }); Value q2_17012 = element(Q_16889, i_17011);
if (truthy(({ const bool t30103 = ((!less(get(q2_17012, NM(30), SITE(19567)), Value(0.02), 1) || less(get(q2_17012, NM(485), SITE(19568)), Value(0.1), 1)) || !f1845(q2_17012)); t30103 ? Value(t30103) : element(bare6_16903, i_17011); }))) {
continue;
}
double z_17013 = f1844(q2_17012);
(void)({ const Value t30104 = c2_16877; ({ const Value t30105[] = {({ const Value t30106[] = {Value(X_17010), Value((z_17013 - 0.3))}; call(PX_16878, undefined, t30106, uint32_t(2)); }), ({ const Value t30107[] = {({ const Value t30108[] = {Value(X_17010)}; call(H6_16895, undefined, t30108, uint32_t(1)); }), Value((z_17013 - 0.3))}; call(PY_16879, undefined, t30107, uint32_t(2)); })}; invoke(t30104, NM(148), SITE(19569), t30105, uint32_t(2)); }); });
(void)({ const Value t30109 = c2_16877; ({ const Value t30110[] = {({ const Value t30111[] = {Value((X_17010 + 2.4)), Value((z_17013 + 0.5))}; call(PX_16878, undefined, t30111, uint32_t(2)); }), ({ const Value t30112[] = {({ const Value t30113[] = {Value(X_17010)}; call(H6_16895, undefined, t30113, uint32_t(1)); }), Value((z_17013 + 0.5))}; call(PY_16879, undefined, t30112, uint32_t(2)); })}; invoke(t30109, NM(147), SITE(19570), t30110, uint32_t(2)); }); });
}
} }
(void)({ const Value t30115 = ({ const Value t30114[] = {f1822(get(S37_16896, NM(528), SITE(19571)), mixc14_16882, WHITE30_16884, L2_16883, white2_16900), Value((0.6 / (1.0 + (num(smear_16886) * 0.8))))}; call(css11_16881, undefined, t30114, uint32_t(2)); }); set(c2_16877, NM(140), t30115, SITE(19572)); t30115; });
(void)({ const double t30116 = 1.2; set(c2_16877, NM(144), Value(t30116), SITE(19573)); t30116; });
(void)({ const Value t30117 = c2_16877; invoke(t30117, NM(145), SITE(19574), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1831(Value(function(w1853, "", 1, {}, 2)), uniform_16898, Q_16889, M7_16890))) {
{
Value k_17017 = (equal(get(S37_16896, NM(528), SITE(19576)), TX(21)) ? TX(21) : get(S37_16896, NM(172), SITE(19575)));
(void)({ Value t30118 = Value(function(w1856, "", 1, {Q_16889}, 2)); f1826(t30118, k_17017, 0.75, 1.2, Value(function(w1857, "", 1, {}, 2)), MISSING, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });
(void)({ Value t30119 = Value(function(w1858, "", 1, {Q_16889}, 2)); f1826(t30119, k_17017, 0.4, 0.9, Value(function(w1859, "", 1, {}, 2)), MISSING, parts3_16905, c2_16877, M7_16890, bare6_16903, Q_16889, PX_16878, PY_16879, H6_16895, X02_16891, dX_16893, css11_16881, smear_16886, A_2_16904, mixc14_16882, WHITE30_16884, L2_16883, white2_16900); });

Value grass2_17019 = Value(function(w1863, "grass2", 1, {}, 2)); Value wall4_17020 = Value(function(w1864, "wall4", 1, {}, 2));
(void)({ Value t30120 = Value(function(w1865, "", 1, {}, 2)); f1860(grass2_17019, t30120, Value(function(w1866, "", 1, {}, 2)), 0.0, 0.0, c2_16877, Q_16889, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, M7_16890); });
(void)({ const Value t30123 = ({ const Value t30121[] = {(truthy(get(R3_16876, NM(106), SITE(19578))) ? ({ const Value t30122[] = {get(R3_16876, NM(1286), SITE(19577)), BLACK22_16885, Value(0.35)}; call(mixc14_16882, undefined, t30122, uint32_t(3)); }) : ground4_16887)}; call(css11_16881, undefined, t30121, uint32_t(1)); }); set(c2_16877, NM(49), t30123, SITE(19579)); t30123; });
(void)({ const Value t30124 = c2_16877; invoke(t30124, NM(143), SITE(19580), nullptr, uint32_t(0)); });
Value zw_17021 = Value(function(w1867, "zw", 1, {}, 2));
if (truthy(f1831(wall4_17020, uniform_16898, Q_16889, M7_16890))) {
{
(void)f1860(wall4_17020, zw_17021, zw_17021, 0.0, 0.85, c2_16877, Q_16889, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, M7_16890);
(void)({ const Value t30129 = ({ const Value t30125[] = {({ const Value t30126[] = {({ const Value t30127 = L2_16883; ({ const Value t30128[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t30127, NM(237), SITE(19581), t30128, uint32_t(1)); }); }), get(L2_16883, NM(63), SITE(19582)), Value(0.22)}; call(mixc14_16882, undefined, t30126, uint32_t(3)); })}; call(css11_16881, undefined, t30125, uint32_t(1)); }); set(c2_16877, NM(49), t30129, SITE(19583)); t30129; });
(void)({ const Value t30130 = c2_16877; invoke(t30130, NM(143), SITE(19584), nullptr, uint32_t(0)); });
(void)f1860(wall4_17020, zw_17021, zw_17021, 0.78, 0.87, c2_16877, Q_16889, PX_16878, X02_16891, dX_16893, PY_16879, P14_16894, M7_16890);
(void)({ const Value t30135 = ({ const Value t30131[] = {({ const Value t30132[] = {({ const Value t30133 = L2_16883; ({ const Value t30134[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t30133, NM(237), SITE(19585), t30134, uint32_t(1)); }); }), get(L2_16883, NM(63), SITE(19586)), Value(0.15)}; call(mixc14_16882, undefined, t30132, uint32_t(3)); })}; call(css11_16881, undefined, t30131, uint32_t(1)); }); set(c2_16877, NM(49), t30135, SITE(19587)); t30135; });
(void)({ const Value t30136 = c2_16877; invoke(t30136, NM(143), SITE(19588), nullptr, uint32_t(0)); });
Value fade_17046 = ({ const Value t30137[] = {Value((1.0 - (num(smear_16886) / 2.4)))}; call(G.clamp10_1448, undefined, t30137, uint32_t(1)); });
if (less(fade_17046, Value(0.05), 1)) {
{
(void)({ const Value t30138 = c2_16877; invoke(t30138, NM(141), SITE(19589), nullptr, uint32_t(0)); });
{ double X_17047 = (std::ceil((num(X02_16891) / 6.0)) * 6.0);
for (; less(Value(X_17047), X12_16892, 0); (void)(X_17047 = (X_17047 + 6.0))) {
{
Value q2_17048 = f1823(Value(X_17047), Q_16889, X02_16891, dX_16893, M7_16890);
if (!f1864(q2_17048)) {
continue;
}
double z_17049 = f1867(q2_17048);
(void)({ const Value t30140 = c2_16877; ({ const Value t30141[] = {({ const Value t30142[] = {Value(X_17047), Value(z_17049)}; call(PX_16878, undefined, t30142, uint32_t(2)); }), ({ const Value t30143[] = {({ const Value t30144[] = {Value(X_17047)}; call(H6_16895, undefined, t30144, uint32_t(1)); }), Value(z_17049)}; call(PY_16879, undefined, t30143, uint32_t(2)); })}; invoke(t30140, NM(148), SITE(19590), t30141, uint32_t(2)); }); });
(void)({ const Value t30145 = c2_16877; ({ const Value t30146[] = {({ const Value t30147[] = {Value(X_17047), Value(z_17049)}; call(PX_16878, undefined, t30147, uint32_t(2)); }), ({ const Value t30148[] = {add(({ const Value t30149[] = {Value(X_17047)}; call(H6_16895, undefined, t30149, uint32_t(1)); }), Value(0.8)), Value(z_17049)}; call(PY_16879, undefined, t30148, uint32_t(2)); })}; invoke(t30145, NM(147), SITE(19591), t30146, uint32_t(2)); }); });
}
} }
(void)({ const Value t30151 = ({ const Value t30150[] = {BLACK22_16885, Value((0.3 * num(fade_17046)))}; call(css11_16881, undefined, t30150, uint32_t(2)); }); set(c2_16877, NM(140), t30151, SITE(19592)); t30151; });
(void)({ const double t30152 = 0.9; set(c2_16877, NM(144), Value(t30152), SITE(19593)); t30152; });
(void)({ const Value t30153 = c2_16877; invoke(t30153, NM(145), SITE(19594), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1831(grass2_17019, uniform_16898, Q_16889, M7_16890))) {
{
if (uniform_16898) {
(void)({ const Value t30154 = R3_16876; ({ const Value t30155[] = {X02_16891, X12_16892, Value(f1867(element(Q_16889, 0.0))), Value(0.78), Value(1.0)}; invoke(t30154, NM(485), SITE(19595), t30155, uint32_t(5)); }); });
} else {
{
Box* a2_17050 = box(null);

{ double i_17054 = 0.0;
for (; less(Value(i_17054), M7_16890, 2); (i_17054 = (i_17054 + 1.0))) {
{
Value X_17055 = add(X02_16891, Value((i_17054 * num(dX_16893))));
if (f1863(element(Q_16889, i_17054))) {
(void)({ Value t30157 = a2_17050->v; if (t30157.none()) { t30157 = X_17055; a2_17050->v = t30157; } t30157; });
} else {
(void)f1868(X_17055, a2_17050, R3_16876, zw_17021, at14_16902, Q_16889, X02_16891, dX_16893, M7_16890);
}
}
} }
(void)f1868(X12_16892, a2_17050, R3_16876, zw_17021, at14_16902, Q_16889, X02_16891, dX_16893, M7_16890);
}
}
}
}
}
}
(void)f1873(K_16875, R3_16876, f1822(TX(1557), mixc14_16882, WHITE30_16884, L2_16883, white2_16900), at14_16902);
(void)f1875(K_16875, R3_16876, white2_16900);
(void)({ land_16897; undefined; });
return undefined;
}
// function 50177
Value w1850(const Call& c) { (void)c;   const Value blind_16916 = c.fn->held_()[0]; const Value K0_16996 = c.fn->held_()[1]; const Value S37_16896 = c.fn->held_()[2];  Value q2_17004 = c[0]; Value i_17005 = c[1]; 
return ({ const bool t30255 = (f1847(q2_17004, K0_16996, S37_16896) && !f1845(q2_17004)); !t30255 ? Value(t30255) : element(blind_16916, i_17005); });
}
// inner2 53392
Value f1994(Value l_18551, Value name_18552, Value paint4_18553, Value leaf4_18554, Value z_18555, double crisp_18556, Box* c2_17714, Box* L2_17771, Box* airy2_17809, Box* WX_17772, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
double s0_18558 = f1995(0.0, l_18551);
{ double i_18571 = 5.0;
for (; ({ double t34334 = i_18571; less(Value(t34334), lengthOf(l_18551, SITE(22109)), 0); }); (void)(i_18571 = (i_18571 + 5.0))) {
if (!(f1995(i_18571, l_18551) == s0_18558)) {
{
Value parts3_18572 = construct(global(NM(375), SITE(22110)), nullptr, uint32_t(0));
{ double e_18573 = 0.0;
for (; ({ double t34336 = e_18573; less(Value(t34336), lengthOf(l_18551, SITE(22111)), 0); }); (void)(e_18573 = (e_18573 + 5.0))) {
{
double k3_18574 = f1995(e_18573, l_18551);
if ((k3_18574 > 0.0)) {
(void)({ const Value t34344 = ({ const Value t34343 = ({ const Value t34337 = parts3_18572; ({ const Value t34338[] = {Value(k3_18574)}; invoke(t34337, NM(159), SITE(22112), t34338, uint32_t(1)); }); }); truthy(t34343) ? t34343 : ({ const Value t34341 = ({ const Value t34339 = parts3_18572; ({ const Value t34340[] = {Value(k3_18574), Value(array())}; invoke(t34339, NM(162), SITE(22113), t34340, uint32_t(2)); }); }); ({ const Value t34342[] = {Value(k3_18574)}; invoke(t34341, NM(159), SITE(22114), t34342, uint32_t(1)); }); }); }); ({ const Value t34345[] = {element(l_18551, e_18573), element(l_18551, (e_18573 + 1.0)), element(l_18551, (e_18573 + 2.0)), element(l_18551, (e_18573 + 3.0)), element(l_18551, (e_18573 + 4.0))}; invoke(t34344, NM(5), SITE(22115), t34345, uint32_t(5)); }); });
}
}
} }
for (Walk t34346(({ const Value t34347 = parts3_18572; invoke(t34347, NM(1277), SITE(22116), nullptr, uint32_t(0)); })); t34346.next();) { Value p_18575 = t34346.now();
(void)f1994(p_18575, name_18552, paint4_18553, leaf4_18554, z_18555, crisp_18556, c2_17714, L2_17771, airy2_17809, WX_17772, st4_17717, here3_17742);
}
return undefined;
}
}
} }
Value P15_18559 = ({ const Value t34348 = global(NM(2), SITE(22117)); ({ const Value t34349[] = {c2_17714->v}; invoke(t34348, NM(1406), SITE(22118), t34349, uint32_t(1)); }); }); Value move__18560 = ({ const Value t34350 = get(P15_18559, NM(148), SITE(22119)); truthy(t34350) ? t34350 : get(c2_17714->v, NM(148), SITE(22120)); }); Value line_2_18561 = ({ const Value t34351 = get(P15_18559, NM(147), SITE(22121)); truthy(t34351) ? t34351 : get(c2_17714->v, NM(147), SITE(22122)); });
double day17_18562 = (0.28 + (0.72 * num(get(L2_17771->v, NM(231), SITE(22123))))); double k2_18563 = (less(get(L2_17771->v, NM(91), SITE(22124)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_18564 = ({ const Value t34352[] = {Value((0.45 + (0.55 * ({ Value t34354 = get(L2_17771->v, NM(230), SITE(22125)); Jmax(num(t34354), ({ const double t34353 = (0.7 * num(get(L2_17771->v, NM(254), SITE(22126)))); truthy(t34353) ? t34353 : 0.0; })); }))))}; call(G.clamp_25, undefined, t34352, uint32_t(1)); }); Value big4_18566 = ({ const Value t34355 = l_18551; ({ const Value t34356[] = {Value(function(w1997, "", 3, {l_18551}, 2)), Value(0.0)}; invoke(t34355, NM(478), SITE(22127), t34356, uint32_t(2)); }); }); double A4_18567 = ({ double t34357 = ((crisp_18556 * num(f1996(big4_18566))) * day17_18562); (t34357 * (1.0 - f2172(z_18555, st4_17717, here3_17742))); });
if ((A4_18567 < 0.03)) {
return undefined;
}

if (((crisp_18556 * num(f1996(big4_18566))) <= 0.85)) {
(void)({ Value t34358 = Value(function(w2000, "", 1, {}, 2)); f1998(t34358, paint4_18553, (crisp_18556 * num(f1996(big4_18566))), 22.0, c2_17714, l_18551, name_18552, WX_17772, line_2_18561, move__18560); });
} else {
{
(void)({ Value t34361 = c2_17714->v; ({ const Value t34360 = ({ const Value t34359[] = {paint4_18553, Value((crisp_18556 * num(f1996(big4_18566))))}; call(G.css_1467, undefined, t34359, uint32_t(2)); }); set(t34361, NM(49), t34360, SITE(22128)); t34360; }); });
{ Box* i_18595 = box(Value(0.0));
for (bool t34362 = false;; t34362 = true) { if (t34362) { i_18595 = box(i_18595->v); (void)(i_18595->v = add(i_18595->v, Value(5.0)));
 } if (!({ Value t34363 = i_18595->v; less(t34363, lengthOf(l_18551, SITE(22129)), 0); })) break;
{
Value T5_18596 = element(l_18551, add(i_18595->v, Value(3.0))); Value X_18597 = element(l_18551, add(i_18595->v, Value(1.0))); Value Y2_18598 = element(l_18551, add(i_18595->v, Value(2.0))); Value w2_18599 = ({ const Value t34364[] = {name_18552, element(l_18551, i_18595->v)}; call(G.workOf_272, undefined, t34364, uint32_t(2)); });
if ((!truthy(w2_18599) || !truthy(lengthOf(get(w2_18599, NM(192), SITE(22130)), SITE(22131))))) {
continue;
}
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34365 = WX_17772->v; ({ const Value t34366[] = {X_18597, element(l_18551, add(i_18595->v, Value(4.0))), name_18552}; invoke(t34365, NM(417), SITE(22132), t34366, uint32_t(3)); }); }));
}
const Value t34370 = listOf(({ const Value t34368 = w2_18599; Value t34367 = get(t34368, NM(212), SITE(22133)); if (!truthy(t34367)) { t34367 = ({ const Value t34369 = Value(function(w2001, "", 0, {l_18551, Value(reinterpret_cast<uint64_t>(i_18595), 0)}, 2)); call(t34369, undefined, nullptr, uint32_t(0)); }); set(t34368, NM(212), t34367, SITE(22134)); } t34367; })); Value a2_18600 = element(t34370, 0.0); Value b_18601 = element(t34370, 1.0); Value d_18602 = element(t34370, 2.0); Value e_18603 = element(t34370, 3.0);
(void)({ const Value t34371 = c2_17714->v; invoke(t34371, NM(141), SITE(22135), nullptr, uint32_t(0)); });
for (Walk t34372(get(w2_18599, NM(192), SITE(22136))); t34372.next();) { Value q2_18611 = t34372.now();
{ double o_18612 = 0.0;
for (; ({ double t34374 = o_18612; less(Value(t34374), lengthOf(q2_18611, SITE(22137)), 0); }); (o_18612 = (o_18612 + 1.0))) {
{
Value y_18613 = element(element(q2_18611, o_18612), 1.0); Value x_18614 = add(X_18597, Value((num(({ Value t34375 = element(element(q2_18611, o_18612), 0.0); add(t34375, Value(((num(G.BEND_1581) * num(y_18613)) * num(y_18613)))); })) * num(T5_18596))));
if (truthy(o_18612)) { (void)({ const Value t34376 = c2_17714->v; ({ const Value t34377[] = {x_18614, Value((num(Y2_18598) - (num(y_18613) * num(T5_18596))))}; invoke(t34376, NM(147), SITE(22138), t34377, uint32_t(2)); }); });
 } else { (void)({ const Value t34378 = c2_17714->v; ({ const Value t34379[] = {x_18614, Value((num(Y2_18598) - (num(y_18613) * num(T5_18596))))}; invoke(t34378, NM(148), SITE(22139), t34379, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t34380[] = {add(X_18597, Value((num(a2_18600) * num(T5_18596)))), Value((num(Y2_18598) - (num(e_18603) * num(T5_18596)))), add(X_18597, Value((num(b_18601) * num(T5_18596)))), Value((num(Y2_18598) - (num(d_18602) * num(T5_18596)))), Value(function(w2002, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.partOf_320, undefined, t34380, uint32_t(5)); });
}
} }
}
}
(void)({ Value t34382 = Value(function(w2003, "", 1, {}, 2)); f1998(t34382, ({ const Value t34381[] = {paint4_18553, G.BLACK7_1546, Value(0.36)}; call(G.mixc_1468, undefined, t34381, uint32_t(3)); }), (0.6 * A4_18567), MISSING, c2_17714, l_18551, name_18552, WX_17772, line_2_18561, move__18560); });
Value light4_18569 = ({ const Value t34383[] = {paint4_18553, ({ const Value t34384[] = {({ const Value t34385 = L2_17771->v; ({ const Value t34386[] = {leaf4_18554}; invoke(t34385, NM(190), SITE(22140), t34386, uint32_t(1)); }); }), get(L2_17771->v, NM(215), SITE(22141)), Value(0.22)}; call(G.mixc_1468, undefined, t34384, uint32_t(3)); }), Value(0.62)}; call(G.mixc_1468, undefined, t34383, uint32_t(3)); });
(void)({ Value t34387 = Value(function(w2004, "", 1, {Value(k2_18563)}, 2)); f1998(t34387, light4_18569, ((0.72 * A4_18567) * num(sun_18564)), MISSING, c2_17714, l_18551, name_18552, WX_17772, line_2_18561, move__18560); });
(void)({ Value t34388 = Value(function(w2005, "", 1, {Value(k2_18563)}, 2)); f1998(t34388, light4_18569, ((0.8 * A4_18567) * num(sun_18564)), 44.0, c2_17714, l_18551, name_18552, WX_17772, line_2_18561, move__18560); });
(void)({ Value t34390 = Value(function(w2006, "", 1, {}, 2)); f1998(t34390, ({ const Value t34389[] = {paint4_18553, G.BLACK7_1546, Value(0.72)}; call(G.mixc_1468, undefined, t34389, uint32_t(3)); }), (0.6 * A4_18567), 34.0, c2_17714, l_18551, name_18552, WX_17772, line_2_18561, move__18560); });
return undefined;
}
// function 53457
Value w2002(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34419 = c2_17714->v; invoke(t34419, NM(143), SITE(22154), nullptr, uint32_t(0)); });
}
// function 53985
Value w2026(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W8_18832 = num(c.fn->held_()[2]); const double m3_18681 = num(c.fn->held_()[3]); Box* y_18683 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_18833 = num(c.fn->held_()[5]);  const Value t35210 = listOf(c[0]); Value a2_18835 = element(t35210, 0.0); Value b_18836 = element(t35210, 1.0); Value j_18837 = c[1]; 
return ({ const Value t35211 = c2_17714->v; const Value t35212 = element(t35211, (truthy(j_18837) ? TX(89) : TX(90))); ({ const Value t35213[] = {({ Value t35214 = X_18682->v; add(t35214, Value((((num(a2_18835) * W8_18832) * 0.5) * m3_18681))); }), Value(({ Value t35215 = y_18683->v; (num(t35215) - ((num(b_18836) * T5_18833) * m3_18681)); }))}; call(t35212, t35211, t35213, uint32_t(2)); }); });
}
// function 52478
Value w2213(const Call& c) { (void)c;     Value i_19935 = c[0]; 
return Value(less(get(i_19935, NM(88), SITE(24252)), Value(45.0), 1));
}
// function 55333
Value w2254(const Call& c) { (void)c;   const Value world_17716 = c.fn->held_()[0]; const Value g_20140 = c.fn->held_()[1]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17715 = c.fn->held_()[10]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t38111; t38111 = ({ const Value t38112 = get(world_17716, NM(63), SITE(24312)); const Value t38113 = get(t38112, NM(1366), SITE(24313)); if (t38113.none()) goto L38110; ({ const Value t38114[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), g_20140, Value(true)}; call(t38113, t38112, t38114, uint32_t(3)); }); }); L38110: t38111; });
}
// karst 69904
Value f2633(Value K_22748, Value n3_22749, Value z_22750, Value i0_22751, Value N8_22752, Value x02_22753, Value dx_22754, Value SP_22755, Value Y_22756, bool isles2_22757, Value stacks2_22758) { Globals& G = *now_; 
const Value t43617 = listOf((truthy(stacks2_22758) ? element(G.STACKS_2111, z_22750) : element(G.KARST_2109, z_22750))); Value G15_22759 = element(t43617, 0.0); Value p_22760 = element(t43617, 1.0); Value lo_22761 = element(t43617, 2.0); Value hi_22762 = element(t43617, 3.0); Value sd_22763 = get(get(K_22748, NM(101), SITE(27847)), NM(86), SITE(27848)); double m3_22764 = ({ Value t43618 = get(K_22748, NM(166), SITE(27849)); (num(t43618) / num(add(z_22750, get(K_22748, NM(257), SITE(27850))))); }); Value sun_22765 = ({ const Value t43619[] = {K_22748}; call(G.sunSide2_2082, undefined, t43619, uint32_t(1)); }); Value l_22766 = Value(array());
{ Box* i_22767 = box(Value((std::floor(((num(i0_22751) * num(dx_22754)) / num(G15_22759))) - 1.0)));
for (bool t43620 = false;; t43620 = true) { if (t43620) { i_22767 = box(i_22767->v); (i_22767->v = Value((num(i_22767->v) + 1.0)));
 } if (!({ Value t43621 = i_22767->v; less(t43621, Value((std::ceil(((num(add(i0_22751, N8_22752)) * num(dx_22754)) / num(G15_22759))) + 1.0)), 2); })) break;
{
Value r_22768 = Value(function(w2634, "r", 1, {sd_22763, n3_22749, Value(reinterpret_cast<uint64_t>(i_22767), 0)}, 2)); double X_22769 = (num(({ Value t43622 = add(i_22767->v, Value(0.1)); add(t43622, Value((0.8 * num(f2634(Value(1.0), sd_22763, n3_22749, i_22767))))); })) * num(G15_22759)); Value a2_22770 = ({ const Value t43623 = get(K_22748, NM(101), SITE(27851)); ({ const Value t43624[] = {Value(X_22769), Value(function(w2635, "", 1, {stacks2_22758, Value(isles2_22757)}, 2))}; invoke(t43623, NM(274), SITE(27852), t43624, uint32_t(2)); }); });
if (((less(f2634(Value(0.0), sd_22763, n3_22749, i_22767), p_22760, 1) || less(a2_22770, Value((truthy(stacks2_22758) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_22758) ? less(({ const Value t43625[] = {sd_22763, Value(1911.0), add(Value((X_22769 / 2100.0)), z_22750)}; call(G.noise_30, undefined, t43625, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t43626[] = {sd_22763, Value(X_22769), (isles2_22757 ? Value(0.62) : a2_22770)}; call(G.towering_2110, undefined, t43626, uint32_t(3)); }))))) {
continue;
}
double h4_22771 = ((num(({ const Value t43627[] = {lo_22761, hi_22762, Value(Jpow(num(f2634(Value(3.0), sd_22763, n3_22749, i_22767)), 1.5))}; call(G.mix_26, undefined, t43627, uint32_t(3)); })) * m3_22764) * (isles2_22757 ? 0.8 : 1.0)); Value x_22772 = ({ const Value t43628 = K_22748; ({ const Value t43629[] = {Value(X_22769), z_22750}; invoke(t43628, NM(268), SITE(27853), t43629, uint32_t(2)); }); }); Value y_22773 = (isles2_22757 ? add(({ const Value t43630 = K_22748; ({ const Value t43631[] = {Value(0.0), z_22750}; invoke(t43630, NM(269), SITE(27854), t43631, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_22756, ({ const Value t43632[] = {Value(Jround(((num(x_22772) - num(x02_22753)) / num(SP_22755)))), Value(0.0), Value((num(N8_22752) - 1.0))}; call(G.clamp_25, undefined, t43632, uint32_t(3)); })), Value(1.6)));
if ((less(x_22772, Value((num(get(get(K_22748, NM(212), SITE(27855)), NM(0), SITE(27856))) - (h4_22771 * 1.5))), 0) || less(x_22772, add(get(K_22748, NM(272), SITE(27857)), Value((h4_22771 * 1.5))), 1))) {
continue;
}
(void)({ const Value t43633 = l_22766; ({ const Value t43634[] = {listed({x_22772, y_22773, Value(h4_22771), i_22767->v, r_22768})}; invoke(t43633, NM(5), SITE(27858), t43634, uint32_t(1)); }); });
if (less(f2634(Value(6.0), sd_22763, n3_22749, i_22767), Value(0.5), 0)) {
(void)({ const Value t43635 = l_22766; ({ const Value t43636[] = {listed({add(x_22772, Value(({ double t43637 = (h4_22771 * (less(f2634(Value(7.0), sd_22763, n3_22749, i_22767), Value(0.5), 0) ? (-1.0) : 1.0)); (t43637 * (0.5 + (0.3 * num(f2634(Value(8.0), sd_22763, n3_22749, i_22767))))); }))), y_22773, Value((h4_22771 * (0.42 + (0.3 * num(f2634(Value(9.0), sd_22763, n3_22749, i_22767)))))), add(i_22767->v, Value(5000.0)), r_22768})}; invoke(t43635, NM(5), SITE(27859), t43636, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t43638 = l_22766; ({ const Value t43639[] = {Value(function(w2636, "", 2, {}, 2))}; invoke(t43638, NM(21), SITE(27860), t43639, uint32_t(1)); }); });
for (Walk t43640(l_22766); t43640.next();) { const Value t43641 = listOf(t43640.now()); Value x_22778 = element(t43641, 0.0); Value y_22779 = element(t43641, 1.0); Value h4_22780 = element(t43641, 2.0); Value i_22781 = element(t43641, 3.0); Value r_22782 = element(t43641, 4.0);
{
(void)({ double t43644 = (num(h4_22780) * num(({ const Value t43642[] = {Value(0.55), Value(1.25), ({ const Value t43643[] = {i_22781, Value(4.0)}; call(G.hash_29, undefined, t43643, uint32_t(2)); })}; call(G.mix_26, undefined, t43642, uint32_t(3)); }))); f2627(K_22748, x_22778, y_22779, t43644, h4_22780, made(SHAPE(439), {add(Value((num(i_22781) * 31.0)), n3_22749), z_22750, sun_22765, Value(isles2_22757)})); });
if (isles2_22757) {
{
(void)({ Value t43650 = get(K_22748, NM(110), SITE(27867)); ({ const Value t43649 = ({ const Value t43645 = K_22748; ({ const Value t43646[] = {({ const Value t43647 = K_22748; ({ const Value t43648[] = {get(get(K_22748, NM(154), SITE(27861)), NM(204), SITE(27862)), G.WHITE12_2068, Value((0.5 * num(get(get(K_22748, NM(154), SITE(27863)), NM(231), SITE(27864)))))}; invoke(t43647, NM(199), SITE(27865), t43648, uint32_t(3)); }); }), Value(0.35)}; invoke(t43645, NM(198), SITE(27866), t43646, uint32_t(2)); }); }); set(t43650, NM(49), t43649, SITE(27868)); t43649; }); });
(void)({ const Value t43651 = get(K_22748, NM(110), SITE(27869)); ({ const Value t43652[] = {Value((num(x_22778) - (num(h4_22780) * 0.5))), y_22779, h4_22780, Value(0.9)}; invoke(t43651, NM(243), SITE(27870), t43652, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// shops 74161
Value f2779(double a2_24120, double ww_24121, double n3_24122, Value i_24093, Value P14_24090, Value K_24089, Value L2_24096, Value mat5_24092) { Globals& G = *now_; 
{ double e_24123 = 0.0;
for (; (e_24123 < n3_24122); (e_24123 = (e_24123 + 1.0))) {
{
double x_24124 = (a2_24120 + ((ww_24121 * e_24123) / n3_24122)); Value q2_24125 = ({ Value t46633 = G.STRONG_1989; element(t46633, Jmod(double(i32(({ double t46632 = (num(i_24093) * 3.0); (t46632 + e_24123); })) & i32(255.0)), 9.0)); });
(void)({ const Value t46634 = P14_24090; ({ const Value t46635[] = {Value((x_24124 + 0.1)), Value(0.0), Value(((ww_24121 / n3_24122) - 0.2)), Value(3.3), ({ const Value t46636 = K_24089; ({ const Value t46637[] = {({ const Value t46638 = K_24089; ({ const Value t46639[] = {({ const Value t46640 = L2_24096; ({ const Value t46641[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t46640, NM(237), SITE(29510), t46641, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t46644 = (0.8 * num(get(L2_24096, NM(189), SITE(29511)))); (t46644 * num(({ const Value t46642 = L2_24096; ({ const Value t46643[] = {Value(0.3), Value(0.6)}; invoke(t46642, NM(239), SITE(29512), t46643, uint32_t(2)); }); }))); }))}; invoke(t46638, NM(199), SITE(29513), t46639, uint32_t(3)); }); })}; invoke(t46636, NM(198), SITE(29514), t46637, uint32_t(1)); }); })}; invoke(t46634, NM(212), SITE(29515), t46635, uint32_t(5)); }); });
(void)({ const Value t46645 = P14_24090; ({ const Value t46646[] = {Value((x_24124 + 0.1)), Value(2.6), Value(((ww_24121 / n3_24122) - 0.2)), Value(0.8), ({ const Value t46647[] = {q2_24125}; call(mat5_24092, undefined, t46647, uint32_t(1)); })}; invoke(t46645, NM(212), SITE(29516), t46646, uint32_t(5)); }); });
if (less(get(P14_24090, NM(200), SITE(29517)), Value(4.0), 1)) {
(void)({ const Value t46648 = P14_24090; ({ const Value t46649[] = {({ Value t46651 = G.FIRMS_2206; element(t46651, Jmod(double(i32(({ double t46650 = (num(i_24093) * 7.0); (t46650 + (e_24123 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_24124 + ((ww_24121 / n3_24122) / 2.0))), Value(2.78), Value(0.5), ({ const Value t46652 = K_24089; ({ const Value t46653[] = {(less(({ Value t46655 = ({ Value t46654 = element(q2_24125, 0.0); add(t46654, element(q2_24125, 1.0)); }); add(t46655, element(q2_24125, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2181), Value(0.95)}; invoke(t46652, NM(198), SITE(29518), t46653, uint32_t(2)); }); })}; invoke(t46648, NM(60), SITE(29519), t46649, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 80022
Value w2845(const Call& c) { (void)c;     Value v_24749 = c[0]; 
return Value((num(v_24749) * 0.5));
}
// look 86107
Value w3023(const Call& c) { (void)c;     Value id_26108 = c[0]; 
return ({ Obj* t51031 = object(6); copyInto(t51031, f2976(id_26108)); t51031->put(NM(123), ({ Value t51032 = listed({TX(2114), TX(2115), TX(2100)}); element(t51032, Jmod(num(id_26108), 3.0)); })); t51031->put(NM(120), Value(0.0)); t51031->put(NM(127), Value(0.0)); t51031->put(NM(129), Value(0.0)); t51031->put(NM(117), Value(0.97)); Value{t51031}; });
}
// cyclists 86112
Value f3026(Value K_26112, Value Q_26113, double z_26114, Value v_26115, Value G15_26116, double share6_26117, Value key7_26118) { Globals& G = *now_; 
if (truthy(get(K_26112, NM(1574), SITE(32160)))) {
return undefined;
}
double off3_26119 = (num(v_26115) * num(get(K_26112, NM(105), SITE(32161)))); const Value t51035 = listOf(({ const Value t51034[] = {K_26112, Value(z_26114), Value(4.0)}; call(G.span3_2576, undefined, t51034, uint32_t(3)); })); Value x02_26120 = element(t51035, 0.0); Value x12_26121 = element(t51035, 1.0);
{ Box* i_26122 = box(Value((std::floor(((num(x02_26120) - off3_26119) / num(G15_26116))) - 1.0)));
for (bool t51036 = false;; t51036 = true) { if (t51036) { i_26122 = box(i_26122->v); (i_26122->v = Value((num(i_26122->v) + 1.0)));
 } if (!({ Value t51037 = i_26122->v; less(t51037, Value(std::ceil(((num(x12_26121) - off3_26119) / num(G15_26116)))), 2); })) break;
{

if (less(f3027(0.0, Q_26113, key7_26118, i_26122), Value(share6_26117), 1)) {
continue;
}
double X_26124 = ((num(({ Value t51038 = i_26122->v; add(t51038, Value((0.7 * num(f3027(1.0, Q_26113, key7_26118, i_26122))))); })) * num(G15_26116)) + off3_26119);
if ((less(Value(X_26124), add(({ const Value t51039 = Q_26113; ({ const Value t51040[] = {Value(z_26114)}; invoke(t51039, NM(75), SITE(32162), t51040, uint32_t(1)); }); }), Value(12.0)), 0) || (X_26124 > (num(({ const Value t51041 = Q_26113; ({ const Value t51042[] = {Value(z_26114)}; invoke(t51041, NM(76), SITE(32163), t51042, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t51043 = K_26112; ({ const Value t51044[] = {made(SHAPE(472), {TX(1953), Value(Jmod(std::fabs(num(i_26122->v)), 7.0)), Value(X_26124), Value(Jsign(num(v_26115))), Value(std::fabs(num(v_26115))), Value(1.8), ({ Value t51045 = listed({TX(2116), TX(2117), TX(2118), TX(2119)}); element(t51045, Jmod(std::fabs(num(i_26122->v)), 4.0)); }), Value(std::fabs(X_26124)), Value(0.0), Value(true)}), Value(z_26114), Value(function(w3028, "", 1, {Q_26113}, 2))}; invoke(t51043, NM(1454), SITE(32164), t51044, uint32_t(3)); }); });
double m3_26125 = ({ Value t51046 = get(K_26112, NM(166), SITE(32165)); (num(t51046) / num(add(Value(z_26114), get(K_26112, NM(257), SITE(32166))))); }); double n3_26126 = (0.74 * num(get(get(K_26112, NM(154), SITE(32167)), NM(189), SITE(32168))));
(void)({ Value t51056 = ({ const Value t51047[] = {K_26112, ({ const Value t51048 = K_26112; ({ const Value t51049[] = {Value(X_26124), Value(z_26114)}; invoke(t51048, NM(268), SITE(32169), t51049, uint32_t(2)); }); }), ({ const Value t51050 = K_26112; ({ const Value t51051[] = {add(({ const Value t51052 = Q_26113; ({ const Value t51053[] = {Value(X_26124)}; invoke(t51052, NM(342), SITE(32170), t51053, uint32_t(1)); }); }), Value(0.3)), Value(z_26114)}; invoke(t51050, NM(269), SITE(32171), t51051, uint32_t(2)); }); }), Value(m3_26125), ({ const Value t51054 = K_26112; ({ const Value t51055[] = {get(K_26112, NM(204), SITE(32172)), Value(0.6)}; invoke(t51054, NM(198), SITE(32173), t51055, uint32_t(2)); }); }), Value(Jsign(num(v_26115)))}; call(G.pen5_2078, undefined, t51047, uint32_t(6)); }); Value t51057 = f2976(Value(std::floor((num(f3027(2.0, Q_26113, key7_26118, i_26122)) * 1000000.0)))); f2511(t51056, std::fabs(X_26124), t51057, Value(function(w3029, "", 1, {K_26112, Value(n3_26126)}, 2)), undefined); });
}
} }
return undefined;
}
// P14 87046
Value f3119(Value q2_26769, Value K_26762, Value L2_26767) { 
return ({ const Value t52721 = K_26762; ({ const Value t52722[] = {({ const Value t52723 = L2_26767; ({ const Value t52724[] = {q2_26769}; invoke(t52723, NM(237), SITE(33153), t52724, uint32_t(1)); }); }), get(L2_26767, NM(63), SITE(33154)), Value(0.12)}; invoke(t52721, NM(199), SITE(33155), t52722, uint32_t(3)); }); });
}
Value w3119(const Call& c) { (void)c; const Value K_26762 = c.fn->held_()[0]; const Value L2_26767 = c.fn->held_()[1]; return Value(f3119(c[0], K_26762, L2_26767)); }
// h4 87438
Value f3167(double i_27047, Value C4_27020) { Globals& G = *now_; 
return ({ const Value t53186[] = {get(C4_27020, NM(1), SITE(33503)), Value(i_27047)}; call(G.hash_29, undefined, t53186, uint32_t(2)); });
}
// guests 87453
Value f3168(Value E2_27050, double view10_27051, Value turn4_27052, double big3_27053) { Globals& G = *now_; 
const Value t53187 = E2_27050; needObject(t53187); Value w_27054 = get(t53187, NM(101), SITE(33504)); Value c2_27055 = get(t53187, NM(110), SITE(33505)); Value L2_27056 = get(t53187, NM(154), SITE(33506)); Value box10_27057 = get(t53187, NM(212), SITE(33507)); Value right_27058 = get(t53187, NM(272), SITE(33508)); Value yh_27059 = get(t53187, NM(587), SITE(33509)); Value f3_27060 = get(t53187, NM(166), SITE(33510)); Value time_27061 = get(t53187, NM(105), SITE(33511)); Value seed2_27062 = get(w_27054, NM(86), SITE(33512)); double wide4_27063 = (truthy(get(get(E2_27050, NM(103), SITE(33515)), NM(40), SITE(33516))) ? Jmin(1.0, (((num(right_27058) - num(get(box10_27057, NM(0), SITE(33513)))) / 2.0) / num(f3_27060))) : std::atan((((num(right_27058) - num(get(box10_27057, NM(0), SITE(33514)))) / 2.0) / num(f3_27060)))); double bright2_27064 = (0.75 + (0.25 * num(get(L2_27056, NM(300), SITE(33517)))));
{
Value e_27065 = f3152(seed2_27062, TX(186), time_27061);
if (truthy(e_27065)) {
{
Value v0_27066 = ({ const Value t53188[] = {w_27054, TX(186), get(e_27065, NM(97), SITE(33518)), Value(view10_27051)}; call(G.start_2639, undefined, t53188, uint32_t(4)); }); double d_27067 = (less(({ const Value t53189 = e_27065; ({ const Value t53190[] = {Value(4.0)}; invoke(t53189, NM(108), SITE(33519), t53190, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_27068 = ({ const Value t53191[] = {add(v0_27066, Value(((d_27067 * ((1.3 * wide4_27063) + 0.3)) * ((2.0 * num(get(e_27065, NM(832), SITE(33520)))) - 1.0)))), Value(({ double t53194 = (0.3 + (0.14 * num(({ const Value t53192 = e_27065; ({ const Value t53193[] = {Value(5.0)}; invoke(t53192, NM(108), SITE(33521), t53193, uint32_t(1)); }); })))); (t53194 - (0.1 * Jpow(((2.0 * num(get(e_27065, NM(832), SITE(33522)))) - 1.0), 2.0))); }))}; call(turn4_27052, undefined, t53191, uint32_t(2)); });
if (truthy(p_27068)) {
{
(void)({ const Value t53195[] = {c2_27055, element(p_27068, 0.0), element(p_27068, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright2_27064)}; call(G.dot_2641, undefined, t53195, uint32_t(6)); });
(void)({ const Value t53197 = ({ const Value t53196[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright2_27064))}; call(G.css_1467, undefined, t53196, uint32_t(2)); }); set(c2_27055, NM(49), t53197, SITE(33523)); t53197; });
(void)({ const Value t53198 = c2_27055; ({ const Value t53199[] = {Value((num(element(p_27068, 0.0)) - 4.5)), Value((num(element(p_27068, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t53198, NM(243), SITE(33524), t53199, uint32_t(4)); }); });
(void)({ const Value t53200 = c2_27055; ({ const Value t53201[] = {add(element(p_27068, 0.0), Value(1.5)), Value((num(element(p_27068, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t53200, NM(243), SITE(33525), t53201, uint32_t(4)); }); });
if ((Jmod(num(time_27061), 2.4) < 0.16)) {
(void)({ const Value t53202[] = {c2_27055, element(p_27068, 0.0), element(p_27068, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2640, undefined, t53202, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_27069 = f3152(seed2_27062, TX(2146), time_27061);
if (truthy(e_27069)) {
{
Value v0_27070 = ({ const Value t53203[] = {w_27054, TX(2146), get(e_27069, NM(97), SITE(33526)), Value(view10_27051)}; call(G.start_2639, undefined, t53203, uint32_t(4)); }); Value t_27071 = get(e_27069, NM(104), SITE(33527)); double h4_27072 = ((1.9 * num(t_27071)) * num(t_27071)); double d_27073 = (less(({ const Value t53204 = e_27069; ({ const Value t53205[] = {Value(4.0)}; invoke(t53204, NM(108), SITE(33528), t53205, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_27074 = ((d_27073 * num(({ const Value t53206[] = {t_27071, Value(18.0), Value(95.0)}; call(G.ease_28, undefined, t53206, uint32_t(3)); }))) * 7600.0); double D9_27075 = 17000.0; Value p_27076 = ({ const Value t53207[] = {add(add(v0_27070, Value((((num(({ const Value t53208 = e_27069; ({ const Value t53209[] = {Value(5.0)}; invoke(t53208, NM(108), SITE(33529), t53209, uint32_t(1)); }); })) - 0.5) * wide4_27063) * 0.9))), Value(std::atan((X_27074 / D9_27075)))), Value(std::atan((h4_27072 / D9_27075)))}; call(turn4_27052, undefined, t53207, uint32_t(2)); });
if (truthy(({ const Value t53211 = p_27076; !truthy(t53211) ? t53211 : Value(({ Value t53210 = element(p_27076, 1.0); less(t53210, Value((num(get(box10_27057, NM(33), SITE(33530))) - 40.0)), 1); })); }))) {
{
const Value t53212 = listOf(p_27076); Value x_27077 = element(t53212, 0.0); Value y_27078 = element(t53212, 1.0); double a2_27079 = Jmin(1.0, (num(t_27071) / 2.0)); double lean5_27080 = ((d_27073 * num(({ const Value t53213[] = {t_27071, Value(14.0), Value(80.0)}; call(G.ease_28, undefined, t53213, uint32_t(3)); }))) * 1.05);
(void)({ const Value t53214 = c2_27055; invoke(t53214, NM(54), SITE(33531), nullptr, uint32_t(0)); });
(void)({ const Value t53215 = c2_27055; ({ const Value t53216[] = {x_27077, y_27078}; invoke(t53215, NM(165), SITE(33532), t53216, uint32_t(2)); }); });
(void)({ const Value t53217 = c2_27055; ({ const Value t53218[] = {Value(((-lean5_27080) * (-1.0)))}; invoke(t53217, NM(531), SITE(33533), t53218, uint32_t(1)); }); });
Value g_27081 = ({ const Value t53219 = c2_27055; ({ const Value t53220[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_27071))) * big3_27053))}; invoke(t53219, NM(233), SITE(33534), t53220, uint32_t(4)); }); }); double W8_27082 = ((3.0 + (0.22 * num(t_27071))) * big3_27053); double l_27083 = ((20.0 + (0.5 * num(t_27071))) * big3_27053);
(void)({ const Value t53221 = g_27081; ({ const Value t53222[] = {Value(0.0), ({ const Value t53223[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_27079))}; call(G.css_1467, undefined, t53223, uint32_t(2)); })}; invoke(t53221, NM(234), SITE(33535), t53222, uint32_t(2)); }); });
(void)({ const Value t53224 = g_27081; ({ const Value t53225[] = {Value(1.0), ({ const Value t53226[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css_1467, undefined, t53226, uint32_t(2)); })}; invoke(t53224, NM(234), SITE(33536), t53225, uint32_t(2)); }); });
(void)({ const Value t53227 = g_27081; set(c2_27055, NM(49), t53227, SITE(33537)); t53227; });
(void)({ const Value t53228 = c2_27055; invoke(t53228, NM(141), SITE(33538), nullptr, uint32_t(0)); });
(void)({ const Value t53229 = c2_27055; ({ const Value t53230[] = {Value((-1.0)), Value(0.0)}; invoke(t53229, NM(148), SITE(33539), t53230, uint32_t(2)); }); });
(void)({ const Value t53231 = c2_27055; ({ const Value t53232[] = {Value(((-W8_27082) * 0.8)), Value((l_27083 * 0.3)), Value((-W8_27082)), Value(l_27083)}; invoke(t53231, NM(329), SITE(33540), t53232, uint32_t(4)); }); });
(void)({ const Value t53233 = c2_27055; ({ const Value t53234[] = {Value(W8_27082), Value(l_27083)}; invoke(t53233, NM(147), SITE(33541), t53234, uint32_t(2)); }); });
(void)({ const Value t53235 = c2_27055; ({ const Value t53236[] = {Value((W8_27082 * 0.8)), Value((l_27083 * 0.3)), Value(1.0), Value(0.0)}; invoke(t53235, NM(329), SITE(33542), t53236, uint32_t(4)); }); });
(void)({ const Value t53237 = c2_27055; invoke(t53237, NM(143), SITE(33543), nullptr, uint32_t(0)); });
(void)({ const Value t53238 = c2_27055; invoke(t53238, NM(61), SITE(33544), nullptr, uint32_t(0)); });
(void)({ const Value t53239[] = {c2_27055, x_27077, y_27078, Value((12.0 * big3_27053)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_27079))}; call(G.lamp6_2640, undefined, t53239, uint32_t(6)); });
(void)({ const Value t53240[] = {c2_27055, x_27077, y_27078, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_27079)}; call(G.dot_2641, undefined, t53240, uint32_t(6)); });
if (less(t_27071, Value(26.0), 0)) {
(void)({ const Value t53241[] = {c2_27055, element(p_27076, 0.0), Value((num(yh_27059) - 2.0)), Value((60.0 * big3_27053)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_27071) / 26.0))))}; call(G.lamp6_2640, undefined, t53241, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_27084 = f3152(seed2_27062, TX(1073), time_27061);
if (truthy(e_27084)) {
{
Value v0_27085 = ({ const Value t53242[] = {w_27054, TX(1073), get(e_27084, NM(97), SITE(33545)), Value(view10_27051)}; call(G.start_2639, undefined, t53242, uint32_t(4)); }); Value way2_27086 = ({ Value t53246 = G.WAYS_2629; element(t53246, std::floor(({ Value t53245 = ({ const Value t53243 = e_27084; ({ const Value t53244[] = {Value(3.0)}; invoke(t53243, NM(108), SITE(33546), t53244, uint32_t(1)); }); }); (num(t53245) * num(lengthOf(G.WAYS_2629, SITE(33547)))); }))); }); double d_27087 = (less(({ const Value t53247 = e_27084; ({ const Value t53248[] = {Value(4.0)}; invoke(t53247, NM(108), SITE(33548), t53248, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_27088 = (0.2 + (0.16 * num(({ const Value t53249 = e_27084; ({ const Value t53250[] = {Value(5.0)}; invoke(t53249, NM(108), SITE(33549), t53250, uint32_t(1)); }); })))); Value u_27089 = get(e_27084, NM(832), SITE(33550));
if (equal(way2_27086, TX(1345))) {
{
Value p_27093 = ({ double t53252 = ((d_27087 * (wide4_27063 + 0.06)) * ((2.0 * num(u_27089)) - 1.0)); f3169(Value(t53252), ({ double t53251 = (el2_27088 + (0.02 * std::sin((num(u_27089) * 9.0)))); (t53251 + (0.012 * std::sin((num(time_27061) * 0.7)))); }), turn4_27052, v0_27085); }); double a2_27094 = (bright2_27064 * (0.62 + (0.38 * std::sin(({ double t53253 = (num(time_27061) * 0.9); (t53253 + (2.0 * std::sin((num(time_27061) * 0.23)))); })))));
if (truthy(p_27093)) {
{
(void)({ const Value t53254[] = {c2_27055, element(p_27093, 0.0), element(p_27093, 1.0), Value((15.0 * big3_27053)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_27094))}; call(G.lamp6_2640, undefined, t53254, uint32_t(6)); });
(void)({ const Value t53255[] = {c2_27055, element(p_27093, 0.0), element(p_27093, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_27094)}; call(G.dot_2641, undefined, t53255, uint32_t(6)); });
}
}
}
} else {
if (equal(way2_27086, TX(2147))) {
for (Walk t53256(listed({Value(0.0), Value(1.0)})); t53256.next();) { Value k_27095 = t53256.now();
{
double q2_27096 = ({ double t53257 = (num(time_27061) * 0.5); (t53257 + (num(k_27095) * M_PI)); }); Value p_27097 = ({ double t53258 = (((d_27087 * (wide4_27063 + 0.06)) * ((2.0 * num(u_27089)) - 1.0)) + (0.022 * std::cos(q2_27096))); f3169(Value(t53258), ((el2_27088 + (0.012 * std::sin(q2_27096))) + (0.03 * num(u_27089))), turn4_27052, v0_27085); });
if (truthy(p_27097)) {
{
(void)({ const Value t53259[] = {c2_27055, element(p_27097, 0.0), element(p_27097, 1.0), Value((11.0 * big3_27053)), (truthy(k_27095) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright2_27064))}; call(G.lamp6_2640, undefined, t53259, uint32_t(6)); });
(void)({ const Value t53260[] = {c2_27055, element(p_27097, 0.0), element(p_27097, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright2_27064)}; call(G.dot_2641, undefined, t53260, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way2_27086, TX(2148))) {
{
Value m3_27098 = f3169(Value(((d_27087 * (wide4_27063 + 0.2)) * ((2.0 * num(u_27089)) - 1.0))), (el2_27088 + 0.06), turn4_27052, v0_27085); double R3_27099 = (21.0 * big3_27053);
if (truthy(m3_27098)) {
{
double q2_27100 = ((-0.12) * d_27087); Value l_27101 = ({ const Value t53261 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t53262[] = {Value(function(w3170, "", 1, {Value(q2_27100), Value(d_27087), m3_27098, Value(R3_27099)}, 2))}; invoke(t53261, NM(41), SITE(33551), t53262, uint32_t(1)); }); });
(void)({ const Value t53263 = c2_27055; invoke(t53263, NM(141), SITE(33552), nullptr, uint32_t(0)); });
(void)({ const Value t53264 = l_27101; ({ const Value t53265[] = {Value(function(w3171, "", 2, {c2_27055}, 2))}; invoke(t53264, NM(12), SITE(33553), t53265, uint32_t(1)); }); });
(void)({ const Value t53266 = c2_27055; invoke(t53266, NM(146), SITE(33554), nullptr, uint32_t(0)); });
(void)({ const Value t53267 = TX(2149); set(c2_27055, NM(49), t53267, SITE(33555)); t53267; });
(void)({ const Value t53268 = c2_27055; invoke(t53268, NM(143), SITE(33556), nullptr, uint32_t(0)); });
(void)({ const Value t53270 = ({ const Value t53269[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css_1467, undefined, t53269, uint32_t(2)); }); set(c2_27055, NM(140), t53270, SITE(33557)); t53270; });
(void)({ const double t53271 = 0.8; set(c2_27055, NM(144), Value(t53271), SITE(33558)); t53271; });
(void)({ const Value t53272 = c2_27055; invoke(t53272, NM(145), SITE(33559), nullptr, uint32_t(0)); });
for (Walk t53273(l_27101); t53273.next();) { Value p_27106 = t53273.now();
{
(void)({ const Value t53274[] = {c2_27055, element(p_27106, 0.0), element(p_27106, 1.0), Value((8.0 * big3_27053)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright2_27064))}; call(G.lamp6_2640, undefined, t53274, uint32_t(6)); });
(void)({ const Value t53275[] = {c2_27055, element(p_27106, 0.0), element(p_27106, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright2_27064))}; call(G.dot_2641, undefined, t53275, uint32_t(6)); });
}
}
(void)({ const Value t53276[] = {c2_27055, element(m3_27098, 0.0), element(m3_27098, 1.0), Value((10.0 * big3_27053)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_27061) * 1.1)))))}; call(G.lamp6_2640, undefined, t53276, uint32_t(6)); });
}
}
}
} else {
{
Value t_27107 = get(e_27084, NM(104), SITE(33560)); Value T4_27108 = get(e_27084, NM(1252), SITE(33561)); double off3_27109 = ({ double t53279 = (M_PI - num(v0_27085)); (t53279 - ({ double t53278 = G.TAU47_2621; (t53278 * Jround(({ double t53277 = (M_PI - num(v0_27085)); (t53277 / G.TAU47_2621); }))); })); }); double stay_27110 = ((((((off3_27109 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t53280 = e_27084; ({ const Value t53281[] = {Value(6.0)}; invoke(t53280, NM(108), SITE(33562), t53281, uint32_t(1)); }); }))))) * wide4_27063); double go4_27111 = (num(T4_27108) - 1.1); double k_27112 = (less(t_27107, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_27107) / 9.0)), 3.0)) : 1.0); double q2_27113 = (less(t_27107, Value(go4_27111), 1) ? Jpow(((num(t_27107) - go4_27111) / 1.1), 2.4) : 0.0); Value p_27114 = ({ Value t53283 = add(({ const Value t53282[] = {Value(((-d_27087) * (wide4_27063 + 0.1))), Value(stay_27110), Value(k_27112)}; call(G.mix_26, undefined, t53282, uint32_t(3)); }), Value((((d_27087 * q2_27113) * 2.2) * wide4_27063))); f3169(t53283, (((el2_27088 + ((0.012 * std::sin((num(time_27061) * 0.6))) * (1.0 - q2_27113))) + (0.14 * (1.0 - k_27112))) + (0.5 * q2_27113)), turn4_27052, v0_27085); });
if (truthy(p_27114)) {
{
double r_27115 = (11.0 * big3_27053); const Value t53284 = listOf(p_27114); Value x_27116 = element(t53284, 0.0); Value y_27117 = element(t53284, 1.0);
if ((q2_27113 > 0.0)) {
{
(void)({ const Value t53286 = ({ const Value t53285[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css_1467, undefined, t53285, uint32_t(2)); }); set(c2_27055, NM(140), t53286, SITE(33563)); t53286; });
(void)({ const double t53287 = 2.0; set(c2_27055, NM(144), Value(t53287), SITE(33564)); t53287; });
(void)({ const Value t53288 = c2_27055; invoke(t53288, NM(141), SITE(33565), nullptr, uint32_t(0)); });
(void)({ const Value t53289 = c2_27055; ({ const Value t53290[] = {x_27116, y_27117}; invoke(t53289, NM(148), SITE(33566), t53290, uint32_t(2)); }); });
(void)({ const Value t53291 = c2_27055; ({ const Value t53292[] = {Value((num(x_27116) - (((d_27087 * 90.0) * big3_27053) * Jmin(1.0, (q2_27113 * 6.0))))), add(y_27117, Value(((22.0 * big3_27053) * Jmin(1.0, (q2_27113 * 6.0)))))}; invoke(t53291, NM(147), SITE(33567), t53292, uint32_t(2)); }); });
(void)({ const Value t53293 = c2_27055; invoke(t53293, NM(145), SITE(33568), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53294[] = {c2_27055, x_27116, add(y_27117, Value(2.0)), Value((r_27115 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_27061) * 1.7)))))}; call(G.lamp6_2640, undefined, t53294, uint32_t(6)); });
(void)({ const Value t53295 = c2_27055; invoke(t53295, NM(54), SITE(33569), nullptr, uint32_t(0)); });
(void)({ const Value t53296 = c2_27055; ({ const Value t53297[] = {x_27116, y_27117}; invoke(t53296, NM(165), SITE(33570), t53297, uint32_t(2)); }); });
(void)({ const Value t53298 = c2_27055; ({ const Value t53299[] = {Value(((-0.06) * d_27087))}; invoke(t53298, NM(531), SITE(33571), t53299, uint32_t(1)); }); });
(void)({ const Value t53300 = c2_27055; invoke(t53300, NM(141), SITE(33572), nullptr, uint32_t(0)); });
(void)({ const Value t53301 = c2_27055; ({ const Value t53302[] = {Value((-r_27115)), Value(0.0)}; invoke(t53301, NM(148), SITE(33573), t53302, uint32_t(2)); }); });
(void)({ const Value t53303 = c2_27055; ({ const Value t53304[] = {Value(((-r_27115) * 0.4)), Value(((-r_27115) * 0.34)), Value(0.0), Value(((-r_27115) * 0.36))}; invoke(t53303, NM(329), SITE(33574), t53304, uint32_t(4)); }); });
(void)({ const Value t53305 = c2_27055; ({ const Value t53306[] = {Value((r_27115 * 0.4)), Value(((-r_27115) * 0.34)), Value(r_27115), Value(0.0)}; invoke(t53305, NM(329), SITE(33575), t53306, uint32_t(4)); }); });
(void)({ const Value t53307 = c2_27055; ({ const Value t53308[] = {Value((r_27115 * 0.4)), Value((r_27115 * 0.2)), Value(0.0), Value((r_27115 * 0.21))}; invoke(t53307, NM(329), SITE(33576), t53308, uint32_t(4)); }); });
(void)({ const Value t53309 = c2_27055; ({ const Value t53310[] = {Value(((-r_27115) * 0.4)), Value((r_27115 * 0.2)), Value((-r_27115)), Value(0.0)}; invoke(t53309, NM(329), SITE(33577), t53310, uint32_t(4)); }); });
(void)({ const Value t53313 = ({ const Value t53311[] = {({ const Value t53312[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L2_27056, NM(231), SITE(33578)))))}; call(G.mixc_1468, undefined, t53312, uint32_t(3)); })}; call(G.css_1467, undefined, t53311, uint32_t(1)); }); set(c2_27055, NM(49), t53313, SITE(33579)); t53313; });
(void)({ const Value t53314 = c2_27055; invoke(t53314, NM(143), SITE(33580), nullptr, uint32_t(0)); });
(void)({ const Value t53316 = ({ const Value t53315[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css_1467, undefined, t53315, uint32_t(2)); }); set(c2_27055, NM(140), t53316, SITE(33581)); t53316; });
(void)({ const double t53317 = 0.8; set(c2_27055, NM(144), Value(t53317), SITE(33582)); t53317; });
(void)({ const Value t53318 = c2_27055; invoke(t53318, NM(145), SITE(33583), nullptr, uint32_t(0)); });
{ double i_27118 = 0.0;
for (; (i_27118 < 5.0); (i_27118 = (i_27118 + 1.0))) {
{
double a2_27119 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t53320 = (num(time_27061) * 2.2); (t53320 - (i_27118 * 1.1)); })))));
(void)({ const Value t53322 = ({ const Value t53321[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_27119)}; call(G.css_1467, undefined, t53321, uint32_t(2)); }); set(c2_27055, NM(49), t53322, SITE(33584)); t53322; });
(void)({ const Value t53323 = c2_27055; ({ const Value t53324[] = {Value(((((i_27118 - 2.0) * r_27115) * 0.34) - 0.7)), Value((r_27115 * 0.06)), Value(1.4), Value(1.4)}; invoke(t53323, NM(243), SITE(33585), t53324, uint32_t(4)); }); });
}
} }
(void)({ const Value t53325 = c2_27055; invoke(t53325, NM(61), SITE(33586), nullptr, uint32_t(0)); });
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
// stands 88208
Value f3204(Value K_27405, Value w_27406) { Globals& G = *now_; 
double m3_27407 = ({ Value t54029 = get(K_27405, NM(166), SITE(33945)); (num(t54029) / num(({ Value t54028 = get(w_27406, NM(88), SITE(33946)); add(t54028, get(K_27405, NM(257), SITE(33947))); }))); }); Value x_27408 = ({ const Value t54030 = K_27405; ({ const Value t54031[] = {get(w_27406, NM(90), SITE(33948)), get(w_27406, NM(88), SITE(33949))}; invoke(t54030, NM(268), SITE(33950), t54031, uint32_t(2)); }); });
if ((less(x_27408, Value((num(get(get(K_27405, NM(212), SITE(33951)), NM(0), SITE(33952))) - 20.0)), 0) || less(x_27408, add(get(K_27405, NM(272), SITE(33953)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_27406, NM(622), SITE(33954)))) {
(void)({ Value t54038 = ({ const Value t54032 = K_27405; ({ const Value t54033[] = {add(({ const Value t54034 = get(K_27405, NM(101), SITE(33955)); ({ const Value t54035[] = {get(w_27406, NM(90), SITE(33956))}; invoke(t54034, NM(344), SITE(33957), t54035, uint32_t(1)); }); }), Value(0.22)), get(w_27406, NM(88), SITE(33958))}; invoke(t54032, NM(269), SITE(33959), t54033, uint32_t(2)); }); }); f3232(K_27405, x_27408, t54038, m3_27407, made(SHAPE(504), {get(w_27406, NM(1), SITE(33960)), get(w_27406, NM(96), SITE(33961)), get(w_27406, NM(95), SITE(33962)), ({ const Value t54036 = K_27405; ({ const Value t54037[] = {G.BLACK17_2647, Value(0.55)}; invoke(t54036, NM(198), SITE(33963), t54037, uint32_t(2)); }); }), Value(function(w3205, "tone", 1, {K_27405}, 2))})); });
} else {
(void)({ Value t54040 = get(w_27406, NM(90), SITE(33964)); Value t54041 = get(w_27406, NM(88), SITE(33965)); f2979(K_27405, t54040, t54041, ({ Obj* t54039 = object(7); copyInto(t54039, f2976(get(w_27406, NM(1), SITE(33966)))); copyInto(t54039, (truthy(get(w_27406, NM(1606), SITE(33967))) ? made(SHAPE(505), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t54039, (truthy(get(w_27406, NM(525), SITE(33968))) ? made(SHAPE(506), {Value(4.0), TX(2174), TX(1320)}) : Value(0.0))); t54039->put(NM(96), get(w_27406, NM(96), SITE(33969))); t54039->put(NM(95), get(w_27406, NM(95), SITE(33970))); t54039->put(NM(1), Value(Jmod(num(get(w_27406, NM(1), SITE(33971))), 97.0))); t54039->put(NM(1036), Value(0.8)); Value{t54039}; }), 0.22); });
}
return undefined;
}
// at14 89309
Value f3237(double X_27651, Value dx_27624, Value i0_27621, Value N8_27622) { Globals& G = *now_; 
return ({ const Value t54719[] = {Value(((X_27651 / num(dx_27624)) - num(i0_27621))), Value(0.0), Value((num(N8_27622) - 1.0))}; call(G.clamp_25, undefined, t54719, uint32_t(3)); });
}
// W8 89590
Value f3263(double y_27854, double w0_27845, double w1_27846, Value h4_27847) { Globals& G = *now_; 
return ({ const Value t55009[] = {Value(w0_27845), Value(w1_27846), Value((y_27854 / num(h4_27847)))}; call(G.mix_26, undefined, t55009, uint32_t(3)); });
}
// there2 91213
Value f3318(double i_28236, double q2_28237, double a2_28187, double b_28188, Value TH2_28196, Value all6_28195, Value sd_28185, Value n3_28167, Value top2_28193) { Globals& G = *now_; 
Value o_28238 = ({ const Value t55857[] = {Value((i_28236 - a2_28187)), Value(0.0), Value((b_28188 - a2_28187))}; call(G.clamp_25, undefined, t55857, uint32_t(3)); }); double at14_28239 = ((((q2_28237 * ((b_28188 - a2_28187) + 3.0)) + i_28236) - a2_28187) + 1.0);
if (({ Value t55858 = element(TH2_28196, at14_28239); !equal(t55858, ({ 0.0; undefined; })); })) {
return element(TH2_28196, at14_28239);
}
Value D9_28240 = element(all6_28195, o_28238); Value way2_28241 = (((i_28236 < a2_28187) || (i_28236 > b_28188)) ? ({ const Value t55859[] = {sd_28185, add(Value(3587.0), n3_28167), Value(((i_28236 * 0.09) + (q2_28237 * 1.3)))}; call(G.noise_30, undefined, t55859, uint32_t(3)); }) : ({ const Value t55861 = get(D9_28240, NM(1180), SITE(35110)); const Value t55862 = Value(q2_28237); Value t55860 = element(t55861, t55862); if (t55860.none()) { t55860 = ({ const Value t55863[] = {sd_28185, add(Value(3587.0), n3_28167), Value(((i_28236 * 0.09) + (q2_28237 * 1.3)))}; call(G.noise_30, undefined, t55863, uint32_t(3)); }); put(t55861, t55862, t55860); } t55860; }));
return Value(({ const double t55870 = ({ double t55869 = ({ Value t55865 = element(top2_28193, o_28238); Jmin(num(t55865), num(element(top2_28193, ({ const Value t55864[] = {add(o_28238, Value(Jround((11.0 * num(way2_28241))))), Value(0.0), Value((b_28188 - a2_28187))}; call(G.clamp_25, undefined, t55864, uint32_t(3)); })))); }); (t55869 * (truthy(q2_28237) ? 1.0 : ({ double t55868 = (0.55 + (0.45 * num(({ const Value t55866 = element(top2_28193, Jmax(0.0, (num(o_28238) - 2.0))); truthy(t55866) ? t55866 : Value(0.0); })))); Jmin(Jmin(1.0, t55868), (0.55 + (0.45 * num(({ const Value t55867 = element(top2_28193, Jmin((b_28188 - a2_28187), num(add(o_28238, Value(2.0))))); truthy(t55867) ? t55867 : Value(0.0); }))))); }))); }); put(TH2_28196, Value(at14_28239), Value(t55870)); t55870; }));
}
// put5 91857
Value f3363(Value K2_28676, Value P15_28677, double x_28666, double g_28638, Box* e_28671, double hh_28668, double SW_28647, Value s2_28629, bool white2_28672, Value q2_28673, Value on13_28643, bool tired2_28674) { Globals& G = *now_; 
return ({ const Value t56807[] = {K2_28676, P15_28677, Value(x_28666), Value(((g_28638 + 0.3) + (num(e_28671->v) * hh_28668))), Value(SW_28647), Value((hh_28668 - 0.14)), ({ const Value t56808[] = {get(G.WORD_2798, NM(981), SITE(35622)), ({ const Value t56809[] = {s2_28629, e_28671->v, Value(63.0)}; call(G.hash_29, undefined, t56809, uint32_t(3)); })}; call(G.pickOf2_2856, undefined, t56808, uint32_t(2)); }), (white2_28672 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_28673), made(SHAPE(532), {Value(true), Value((num(on13_28643) * (tired2_28674 ? (0.4 + (0.6 * (less(({ const Value t56810[] = {Value(std::floor((num(get(K2_28676, NM(105), SITE(35623))) * 6.0))), s2_28629}; call(G.hash_29, undefined, t56810, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_28672 ? q2_28673 : null), Value((white2_28672 ? 0.0 : (truthy(double(i32(num(e_28671->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate3_2807, undefined, t56807, uint32_t(9)); });
}
Value w3363(const Call& c) { (void)c; const double x_28666 = num(c.fn->held_()[0]); const double g_28638 = num(c.fn->held_()[1]); Box* e_28671 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_28668 = num(c.fn->held_()[3]); const double SW_28647 = num(c.fn->held_()[4]); const Value s2_28629 = c.fn->held_()[5]; const bool white2_28672 = truthy(c.fn->held_()[6]); const Value q2_28673 = c.fn->held_()[7]; const Value on13_28643 = c.fn->held_()[8]; const bool tired2_28674 = truthy(c.fn->held_()[9]); return Value(f3363(c[0], c[1], x_28666, g_28638, e_28671, hh_28668, SW_28647, s2_28629, white2_28672, q2_28673, on13_28643, tired2_28674)); }
// function 92494
Value w3439(const Call& c) { (void)c;   const Value q2_29157 = c.fn->held_()[0];  Value e_29158 = c[0]; 
return ({ const Value t58030 = q2_29157; ({ const Value t58031[] = {e_29158}; invoke(t58030, NM(249), SITE(36204), t58031, uint32_t(1)); }); });
}
// function 92500
Value w3441(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29152 = c.fn->held_()[0];  Value X_29161 = c[0]; 
return ({ const Value t58032[] = {K_29152, X_29161}; call(G.deckAt_2889, undefined, t58032, uint32_t(2)); });
}
// frontsCity 92509
Value f3442(Value K_29162) { Globals& G = *now_; 
Value l_29163 = ({ const Value t58033 = listed({Value((num(get(K_29162, NM(99), SITE(36206))) - 40.0)), get(K_29162, NM(64), SITE(36207)), add(get(K_29162, NM(100), SITE(36208)), Value(40.0))}); ({ const Value t58034[] = {Value(function(w3443, "", 1, {K_29162}, 2))}; invoke(t58033, NM(41), SITE(36209), t58034, uint32_t(1)); }); });
if (truthy(({ const Value t58035 = l_29163; ({ const Value t58036[] = {TX(2191)}; invoke(t58035, NM(249), SITE(36210), t58036, uint32_t(1)); }); }))) {
(void)({ Value t58037 = listed({TX(2191)}); Value t58038 = get(G.cellOf_2883, NM(485), SITE(36211)); f3323(K_29162, 62.0, 16.0, t58037, t58038, made(SHAPE(423), {Value(true)})); });
}
return undefined;
}
Value w3442(const Call& c) { (void)c;  return Value(f3442(c[0])); }
// temple 92605
Value f3448(Value K_29185, Value P14_29186, double x_29187, double w_29188, Value o_29189) { Globals& G = *now_; if (missing(o_29189)) o_29189 = Value(object()); 
Value f3_29190 = ({ const Value t58079[] = {K_29185}; call(G.near6_2075, undefined, t58079, uint32_t(1)); }); Value h4_29191 = ({ const Value t58080 = get(o_29189, NM(167), SITE(36261)); truthy(t58080) ? t58080 : Value((w_29188 * 0.3)); }); Value s2_29192 = ({ const Value t58081 = get(o_29189, NM(64), SITE(36262)); truthy(t58081) ? t58081 : Value(3.0); }); Value red_29193 = get(o_29189, NM(1079), SITE(36263)); Value R3_29194 = ({ const Value t58082 = get(o_29189, NM(217), SITE(36264)); truthy(t58082) ? t58082 : Value((w_29188 * 0.36)); }); Value tile_29195 = ({ const Value t58083[] = {({ const Value t58086 = get(o_29189, NM(1631), SITE(36265)); truthy(t58086) ? t58086 : ({ Value t58085 = G.TILE5_2894; element(t58085, ({ const Value t58084[] = {s2_29192, Value(3.0)}; call(G.mod2_2855, undefined, t58084, uint32_t(2)); })); }); })}; call(f3_29190, undefined, t58083, uint32_t(1)); });
(void)({ const Value t58087 = P14_29186; ({ const Value t58088[] = {Value(((x_29187 - (w_29188 / 2.0)) - 1.8)), Value(0.0), Value((w_29188 + 3.6)), Value(1.0), ({ const Value t58089[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_29190, undefined, t58089, uint32_t(1)); })}; invoke(t58087, NM(212), SITE(36266), t58088, uint32_t(5)); }); });
(void)({ const Value t58090 = P14_29186; ({ const Value t58091[] = {listed({listed({Value((x_29187 - (w_29188 * 0.17))), Value(0.0)}), listed({Value((x_29187 - (w_29188 * 0.15))), Value(1.0)}), listed({Value((x_29187 + (w_29188 * 0.15))), Value(1.0)}), listed({Value((x_29187 + (w_29188 * 0.17))), Value(0.0)})}), ({ const Value t58092[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_29190, undefined, t58092, uint32_t(1)); })}; invoke(t58090, NM(211), SITE(36267), t58091, uint32_t(2)); }); });
(void)({ const Value t58093 = P14_29186; ({ const Value t58094[] = {({ const Value t58095 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t58096[] = {Value(function(w3449, "", 1, {Value(x_29187), Value(w_29188)}, 2))}; invoke(t58095, NM(41), SITE(36268), t58096, uint32_t(1)); }); }), ({ const Value t58097[] = {K_29185, Value(0.25)}; call(G.shade7_2809, undefined, t58097, uint32_t(2)); }), Value(0.8)}; invoke(t58093, NM(213), SITE(36269), t58094, uint32_t(3)); }); });
(void)({ const Value t58098[] = {K_29185, P14_29186, Value(x_29187), Value(w_29188), Value(1.0), h4_29191, ({ const Value t58099 = get(o_29189, NM(1412), SITE(36270)); truthy(t58099) ? t58099 : Value(7.0); }), red_29193, s2_29192}; call(G.bays_2902, undefined, t58098, uint32_t(9)); });
if (less(get(P14_29186, NM(200), SITE(36271)), Value(3.0), 1)) {
(void)({ const Value t58100 = P14_29186; ({ const Value t58101[] = {listed({listed({listed({Value(((x_29187 - (w_29188 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_29187 - (w_29188 * 0.17))), Value(1.7)})}), listed({listed({Value((x_29187 + (w_29188 * 0.17))), Value(1.7)}), listed({Value(((x_29187 + (w_29188 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t58102[] = {(truthy(red_29193) ? G.VERM_2786 : element(G.WOOD4_2895, 0.0))}; call(f3_29190, undefined, t58102, uint32_t(1)); }), Value(1.2)}; invoke(t58100, NM(213), SITE(36272), t58101, uint32_t(3)); }); });
}
(void)({ const Value t58103[] = {K_29185, P14_29186, Value(x_29187), Value(w_29188), Value((num(add(Value(1.0), h4_29191)) - 0.1)), Value(0.9), red_29193}; call(G.brackets_2903, undefined, t58103, uint32_t(7)); });
(void)({ const Value t58104[] = {K_29185, P14_29186, Value(x_29187), Value(w_29188), add(add(Value(1.0), h4_29191), Value(0.6)), R3_29194, tile_29195, made(SHAPE(538), {Value((w_29188 * 0.13)), Value((w_29188 * 0.035)), (truthy(red_29193) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2810, undefined, t58104, uint32_t(8)); });
if (!equal(get(o_29189, NM(1538), SITE(36273)), Value(false))) {
{
double pw_29197 = (w_29188 * 0.32); double y_29198 = (1.0 + (num(h4_29191) * 0.78));
(void)({ const Value t58105 = P14_29186; ({ const Value t58106[] = {({ const Value t58107 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58108[] = {Value(function(w3450, "", 1, {Value(x_29187), Value(pw_29197), Value(y_29198)}, 2))}; invoke(t58107, NM(41), SITE(36274), t58108, uint32_t(1)); }); }), ({ const Value t58109[] = {(truthy(red_29193) ? G.VERM_2786 : element(G.WOOD4_2895, 1.0))}; call(f3_29190, undefined, t58109, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_29186, NM(200), SITE(36275))))))}; invoke(t58105, NM(213), SITE(36276), t58106, uint32_t(3)); }); });
(void)({ const Value t58110 = P14_29186; ({ const Value t58111[] = {listed({listed({Value((x_29187 - (pw_29197 * 0.66))), Value(y_29198)}), listed({Value((x_29187 - (pw_29197 * 0.36))), Value((y_29198 + 0.1)), Value((x_29187 - (pw_29197 * 0.2))), Value((y_29198 + (pw_29197 * 0.15)))}), listed({Value(x_29187), Value((y_29198 + (pw_29197 * 0.36))), Value((x_29187 + (pw_29197 * 0.2))), Value((y_29198 + (pw_29197 * 0.15)))}), listed({Value((x_29187 + (pw_29197 * 0.36))), Value((y_29198 + 0.1)), Value((x_29187 + (pw_29197 * 0.66))), Value(y_29198)}), listed({Value((x_29187 + (pw_29197 * 0.4))), Value((y_29198 - 0.5)), Value((x_29187 + (pw_29197 * 0.2))), Value((y_29198 - 0.1))}), listed({Value(x_29187), Value((y_29198 + (pw_29197 * 0.12))), Value((x_29187 - (pw_29197 * 0.2))), Value((y_29198 - 0.1))}), listed({Value((x_29187 - (pw_29197 * 0.4))), Value((y_29198 - 0.5)), Value((x_29187 - (pw_29197 * 0.66))), Value(y_29198)})}), tile_29195}; invoke(t58110, NM(461), SITE(36277), t58111, uint32_t(2)); }); });
if (truthy(({ const Value t58112 = get(o_29189, NM(18), SITE(36278)); !truthy(t58112) ? t58112 : Value(less(get(P14_29186, NM(200), SITE(36279)), Value(4.0), 1)); }))) {
{
(void)({ const Value t58113 = P14_29186; ({ const Value t58114[] = {Value((x_29187 - 1.5)), Value((y_29198 - 0.9)), Value(3.0), Value(0.9), ({ const Value t58115[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_29190, undefined, t58115, uint32_t(1)); })}; invoke(t58113, NM(212), SITE(36280), t58114, uint32_t(5)); }); });
(void)({ const Value t58116 = P14_29186; ({ const Value t58117[] = {get(o_29189, NM(18), SITE(36281)), Value(x_29187), Value((y_29198 - 0.7)), Value(0.6), ({ const Value t58118 = K_29185; ({ const Value t58119[] = {({ const Value t58120 = get(K_29185, NM(154), SITE(36282)); ({ const Value t58121[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t58120, NM(237), SITE(36283), t58121, uint32_t(1)); }); })}; invoke(t58118, NM(198), SITE(36284), t58119, uint32_t(1)); }); })}; invoke(t58116, NM(60), SITE(36285), t58117, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_29189, NM(1632), SITE(36286)), Value(false))) {
{
(void)({ const Value t58122 = P14_29186; ({ const Value t58123[] = {Value((x_29187 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t58124[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_29190, undefined, t58124, uint32_t(1)); })}; invoke(t58122, NM(212), SITE(36287), t58123, uint32_t(5)); }); });
(void)({ const Value t58125 = P14_29186; ({ const Value t58126[] = {listed({listed({listed({Value((x_29187 - 1.1)), Value(0.0)}), listed({Value((x_29187 - 1.1)), Value(2.6)})}), listed({listed({Value((x_29187 + 1.1)), Value(0.0)}), listed({Value((x_29187 + 1.1)), Value(2.6)})})}), ({ const Value t58127[] = {element(G.WOOD4_2895, 1.0)}; call(f3_29190, undefined, t58127, uint32_t(1)); }), Value(1.5)}; invoke(t58125, NM(213), SITE(36288), t58126, uint32_t(3)); }); });
(void)({ const Value t58128[] = {K_29185, P14_29186, Value(x_29187), Value(2.2), Value(2.5), Value(0.9), ({ const Value t58129[] = {G.COPPER3_2897}; call(f3_29190, undefined, t58129, uint32_t(1)); }), made(SHAPE(539), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2810, undefined, t58128, uint32_t(8)); });
(void)({ const Value t58130[] = {K_29185, P14_29186, Value(x_29187), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_29192}; call(G.steam_2850, undefined, t58130, uint32_t(8)); });
}
}
return undefined;
}
// function 92665
Value w3455(const Call& c) { (void)c;   const double x_29225 = num(c.fn->held_()[0]); const double w_29226 = num(c.fn->held_()[1]); const double h4_29230 = num(c.fn->held_()[2]);  Value u_29238 = c[0]; 
return listed({listed({Value((x_29225 + (num(u_29238) * w_29226))), Value(0.4)}), listed({Value((x_29225 + (num(u_29238) * w_29226))), Value((0.4 + h4_29230))})});
}
// function 92900
Value w3473(const Call& c) { (void)c;   const double a2_29353 = num(c.fn->held_()[0]); const double w_29354 = num(c.fn->held_()[1]);  Value __29371 = c[0]; Value e_29372 = c[1]; 
return listed({listed({Value(((a2_29353 + 0.3) + ((num(e_29372) * (w_29354 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_29353 + 0.3) + ((num(e_29372) * (w_29354 - 0.6)) / 8.0))), Value(2.6)})});
}
// note2 97030
Value f3553(Value l_30062, Value c2_30063, Value X_30040, Value Y_30041, Value out8_30043, Box* n3_30049) { Globals& G = *now_; 
if (truthy(({ const Value t60619 = ({ const bool t60618 = !truthy(l_30062); t60618 ? Value(t60618) : get(l_30062, NM(1562), SITE(37467)); }); truthy(t60619) ? t60619 : Value(less(lengthOf(l_30062, SITE(37468)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t60621 = listOf(({ const Value t60620[] = {get(c2_30063, NM(49), SITE(37469))}; call(G.colourOf_3034, undefined, t60620, uint32_t(1)); })); Value q2_30064 = element(t60621, 0.0); Value a2_30065 = element(t60621, 1.0); double al_30066 = (num(a2_30065) * num(get(c2_30063, NM(163), SITE(37470))));
if (((al_30066 < 0.6) || !equal(get(c2_30063, NM(281), SITE(37471)), TX(99)))) {
return undefined;
}
Value x02_30067 = Value(1000000000.0); Value x12_30068 = Value((-1000000000.0)); Value y02_30069 = Value(1000000000.0); Value y12_30070 = Value((-1000000000.0));
{ double i_30072 = 0.0;
for (; ({ double t60623 = i_30072; less(Value(t60623), lengthOf(l_30062, SITE(37472)), 0); }); (i_30072 = (i_30072 + 1.0))) {
{
Value X__30073 = ({ const Value t60624[] = {element(element(l_30062, i_30072), 0.0)}; call(X_30040, undefined, t60624, uint32_t(1)); }); Value Y__30074 = ({ const Value t60625[] = {element(element(l_30062, i_30072), 1.0)}; call(Y_30041, undefined, t60625, uint32_t(1)); });
if (less(X__30073, x02_30067, 0)) {
(void)(x02_30067 = X__30073);
}
if (less(X__30073, x12_30068, 1)) {
(void)(x12_30068 = X__30073);
}
if (less(Y__30074, y02_30069, 0)) {
(void)(y02_30069 = Y__30074);
}
if (less(Y__30074, y12_30070, 1)) {
(void)(y12_30070 = Y__30074);
}
}
} }
if ((({ double t60628 = ({ Value t60626 = x12_30068; (num(t60626) - num(x02_30067)); }); (t60628 * ({ Value t60627 = y12_30070; (num(t60627) - num(y02_30069)); })); }) < 0.06)) {
return undefined;
}
Value p_30071 = Value(array());
for (Walk t60629(l_30062); t60629.next();) { const Value t60630 = listOf(t60629.now()); Value x_30075 = element(t60630, 0.0); Value y_30076 = element(t60630, 1.0);
{
Value X__30077 = ({ const Value t60631[] = {x_30075}; call(X_30040, undefined, t60631, uint32_t(1)); }); Value Y__30078 = ({ const Value t60632[] = {y_30076}; call(Y_30041, undefined, t60632, uint32_t(1)); }); Value o_30079 = element(p_30071, (num(lengthOf(p_30071, SITE(37473))) - 1.0));
if ((!truthy(o_30079) || (({ double t60633 = std::fabs((num(element(o_30079, 0.0)) - num(X__30077))); (t60633 + std::fabs((num(element(o_30079, 1.0)) - num(Y__30078)))); }) > 0.02))) {
(void)({ const Value t60634 = p_30071; ({ const Value t60635[] = {listed({X__30077, Y__30078})}; invoke(t60634, NM(5), SITE(37474), t60635, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_30071, SITE(37475)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t60636 = out8_30043; ({ const Value t60637[] = {made(SHAPE(562), {p_30071, q2_30064, Value(al_30066), Value(({ const double t60638 = num(n3_30049->v); n3_30049->v = Value((t60638 + 1.0)); t60638; })), get(l_30062, NM(40), SITE(37476)), x02_30067, x12_30068, y02_30069, y12_30070})}; invoke(t60636, NM(5), SITE(37477), t60637, uint32_t(1)); }); });
return undefined;
}
// slopes 97580
double f3585(Value sc_30267, Value X_30268, Value z_30269, Value h4_30270, Value side7_30271) { Globals& G = *now_; 
Value w_30272 = get(sc_30267, NM(30), SITE(37580)); Value id_30273 = get(get(w_30272, NM(63), SITE(37581)), NM(1), SITE(37582));
if ((!equal(id_30273, TX(643)) && !equal(id_30273, TX(19)))) {
return 0.0;
}
Value p_30274 = ({ const Value t60883 = w_30272; ({ const Value t60884[] = {X_30268, Value(function(w3586, "", 1, {}, 2))}; invoke(t60883, NM(274), SITE(37583), t60884, uint32_t(2)); }); });
if (less(p_30274, Value(0.05), 0)) {
return 0.0;
}
Value n3_30275 = ({ const Value t60885[] = {z_30269}; call(G.rowOf2_3046, undefined, t60885, uint32_t(1)); }); Value sd_30276 = get(w_30272, NM(86), SITE(37584)); Value x_30277 = add(X_30268, Value((less(side7_30271, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_30273, TX(19))) {
return (less(z_30269, Value(260.0), 0) ? 0.0 : ({ Value t60893 = ({ const Value t60886[] = {Value((num(add(({ Value t60889 = ({ const Value t60887[] = {sd_30276, add(Value(1700.0), n3_30275), Value((num(x_30277) / (num(z_30269) * 0.34)))}; call(G.noise_30, undefined, t60887, uint32_t(3)); }); add(t60889, Value((0.5 * num(({ const Value t60888[] = {sd_30276, add(Value(1705.0), n3_30275), Value((num(x_30277) / (num(z_30269) * 0.1)))}; call(G.noise_30, undefined, t60888, uint32_t(3)); }))))); }), p_30274)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t60886, uint32_t(3)); }); (num(t60893) * num(({ const Value t60890[] = {Value((num(h4_30270) - num(({ const Value t60891 = w_30272; ({ const Value t60892[] = {X_30268}; invoke(t60891, NM(344), SITE(37585), t60892, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_28, undefined, t60890, uint32_t(3)); }))); }));
}
double g_30278 = ({ double t60896 = (num(({ const Value t60894[] = {sd_30276, add(Value(3580.0), n3_30275), Value((num(x_30277) / 90.0))}; call(G.noise_30, undefined, t60894, uint32_t(3)); })) * 0.7); (t60896 + (num(({ const Value t60895[] = {sd_30276, add(Value(3581.0), n3_30275), Value((num(x_30277) / 26.0))}; call(G.noise_30, undefined, t60895, uint32_t(3)); })) * 0.3)); });
return ({ double t60903 = ({ Value t60901 = ({ const Value t60897[] = {Value(((num(h4_30270) - num(({ const Value t60898 = w_30272; ({ const Value t60899[] = {X_30268}; invoke(t60898, NM(344), SITE(37586), t60899, uint32_t(1)); }); }))) + (7.0 * g_30278))), Value(3.5), Value(9.0)}; call(G.ease_28, undefined, t60897, uint32_t(3)); }); (num(t60901) * num(({ const Value t60900[] = {add(p_30274, Value((g_30278 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_28, undefined, t60900, uint32_t(3)); }))); }); (t60903 * num(({ const Value t60902[] = {z_30269, Value(88.0), Value(130.0)}; call(G.ease_28, undefined, t60902, uint32_t(3)); }))); });
}
// function 97911
Value w3622(const Call& c) { (void)c;   const Value ro_30536 = c.fn->held_()[0];  Value p2_30559 = c[0]; 
return add(f3619(p2_30559), Value(0.4));
}
// function 101770
Value w3767(const Call& c) { (void)c;   const Value r_31604 = c.fn->held_()[0];  const Value t63132 = listOf(c[0]); Value x_31612 = element(t63132, 0.0); Value y_31613 = element(t63132, 1.0); 
return Value((((less(x_31612, get(r_31604, NM(304), SITE(38854)), 1) && less(x_31612, get(r_31604, NM(610), SITE(38855)), 0)) && less(y_31613, Value((num(get(r_31604, NM(611), SITE(38856))) - 0.1)), 1)) && less(y_31613, get(r_31604, NM(612), SITE(38857)), 0)));
}
// function 102469
Value w3868(const Call& c) { (void)c;     Value a2_32111 = c[0]; Value q2_32112 = c[1]; 
return listed({Value(({ Value t64031 = element(a2_32111, 0.0); Jmin(num(t64031), num(element(q2_32112, 0.0))); })), Value(({ Value t64032 = element(a2_32111, 1.0); Jmin(num(t64032), num(element(q2_32112, 1.0))); })), Value(({ Value t64033 = element(a2_32111, 2.0); Jmax(num(t64033), num(element(q2_32112, 2.0))); })), Value(({ Value t64034 = element(a2_32111, 3.0); Jmax(num(t64034), num(element(q2_32112, 3.0))); }))});
}
// places2 103594
Value f3962(Value S37_32665, double a2_32651, Value b_32652, Value E2_32663, double ER_32662, Value F6_32664, Value sc_32646, Value S03_32650, Value L2_32647, Value seats2_32667, Value out8_32648, Value cache2_32653) { Globals& G = *now_; 
Value wide4_32672 = ({ const Value t65027 = get(S37_32665, NM(271), SITE(40392)); truthy(t65027) ? t65027 : Value(12.1); });
{ double X_32675 = a2_32651;
for (; less(Value(X_32675), b_32652, 0); (void)(X_32675 = (X_32675 + 20.0))) {
if ((({ double t65029 = X_32675; less(Value(t65029), add(E2_32663, Value(40.0)), 0); }) && ({ double t65030 = X_32675; (t65030 > ((-G.BACK2_3297) - 20.0)); }))) {
for (Walk t65031(listed({Value((-1.0)), Value(1.0)})); t65031.next();) { Value s2_32676 = t65031.now();
{
double o_32677 = (less(s2_32676, Value(0.0), 0) ? G.EL_3294 : ER_32662);
(void)({ double t65032 = X_32675; double t65033 = (X_32675 + 20.0); double t65034 = (o_32677 + (num(s2_32676) * 12.2)); f3980(Value(t65032), Value(t65033), o_32677, Value(t65034), (-0.005), f3963(X_32675, S37_32665, sc_32646), 0.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
}
}
} }
(void)({ wide4_32672; undefined; });
for (Walk t65035(listed({Value((-1.0)), Value(1.0)})); t65035.next();) { Value s2_32678 = t65035.now();
{ Box* n3_32679 = box(Value(std::floor(((a2_32651 - 45.0) / G.G11_3300))));
for (bool t65036 = false;; t65036 = true) { if (t65036) { n3_32679 = box(n3_32679->v); (n3_32679->v = Value((num(n3_32679->v) + 1.0)));
 } if (!less(Value((({ Value t65037 = n3_32679->v; (num(t65037) * G.G11_3300); }) - 10.0)), b_32652, 0)) break;
{
Value K_32680 = f3703(S37_32665, n3_32679->v, s2_32678, F6_32664); Value low9_32682 = construct(global(NM(375), SITE(40393)), nullptr, uint32_t(0));
for (Walk t65038(get(K_32680, NM(166), SITE(40394))); t65038.next();) { Value f3_32690 = t65038.now();
{
double X_32691 = (num(({ Value t65039 = element(element(get(f3_32690, NM(584), SITE(40395)), 0.0), 0.0); add(t65039, element(element(get(f3_32690, NM(584), SITE(40396)), 2.0), 0.0)); })) / 2.0);
if (!f3977(Value(X_32691), a2_32651, b_32652)) {
continue;
}
Value y_32692 = f3965(get(f3_32690, NM(201), SITE(40397)), low9_32682, a2_32651, b_32652, sc_32646, s2_32678, S03_32650, cache2_32653, out8_32648, ER_32662); Value q2_32693 = ({ const Value t65040 = get(f3_32690, NM(584), SITE(40398)); ({ const Value t65041[] = {Value(function(w3966, "", 1, {y_32692, s2_32678, Value(ER_32662), out8_32648, cache2_32653, sc_32646, S03_32650}, 2))}; invoke(t65040, NM(41), SITE(40399), t65041, uint32_t(1)); }); });
(void)({ const Value t65042 = L2_32647; ({ const Value t65043[] = {element(q2_32693, 0.0), element(q2_32693, 1.0), element(q2_32693, 2.0), element(q2_32693, 3.0), (truthy(get(f3_32690, NM(104), SITE(40408))) ? f3978(get(f3_32690, NM(110), SITE(40400)), sc_32646) : (((equal(get(f3_32690, NM(117), SITE(40403)), Value(2.0)) && (std::fabs(({ Value t65046 = element(element(get(f3_32690, NM(584), SITE(40404)), 1.0), 0.0); (num(t65046) - num(element(element(get(f3_32690, NM(584), SITE(40405)), 0.0), 0.0))); })) > 0.5)) && (({ Value t65047 = element(element(get(f3_32690, NM(584), SITE(40406)), 2.0), 1.0); (num(t65047) - num(element(element(get(f3_32690, NM(584), SITE(40407)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t65044 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t65045[] = {Value(function(w3967, "", 1, {f3_32690}, 2))}; invoke(t65044, NM(41), SITE(40401), t65045, uint32_t(1)); }); }) : get(f3_32690, NM(110), SITE(40402)))), get(f3_32690, NM(117), SITE(40409))}; invoke(t65042, NM(1605), SITE(40410), t65043, uint32_t(6)); }); });
}
}
(void)({ const Value t65048 = get(K_32680, NM(107), SITE(40411)); ({ const Value t65049[] = {Value(function(w3968, "", 1, {seats2_32667, Value(a2_32651), b_32652, s2_32678, Value(ER_32662), low9_32682, sc_32646, S03_32650, cache2_32653, out8_32648}, 2))}; invoke(t65048, NM(12), SITE(40412), t65049, uint32_t(1)); }); });
(void)({ const Value t65050 = get(K_32680, NM(226), SITE(40413)); ({ const Value t65051[] = {Value(function(w3969, "", 2, {out8_32648, Value(reinterpret_cast<uint64_t>(n3_32679), 0), s2_32678, Value(a2_32651), b_32652, Value(ER_32662), cache2_32653, sc_32646, S03_32650}, 2))}; invoke(t65050, NM(12), SITE(40414), t65051, uint32_t(1)); }); });
}
} }
}
{
double n3_32705 = 0.0;
for (Walk t65052(f3704(S37_32665, Value(a2_32651), Value(Jmin(num(b_32652), num(E2_32663))))); t65052.next();) { Value q2_32706 = t65052.now();
if (truthy(({ const Value t65055 = ({ const Value t65053 = get(q2_32706, NM(110), SITE(40415)); !truthy(t65053) ? t65053 : Value(f3977(element(element(get(q2_32706, NM(584), SITE(40416)), 0.0), 0.0), a2_32651, b_32652)); }); !truthy(t65055) ? t65055 : Value(({ Value t65054 = element(element(get(q2_32706, NM(584), SITE(40417)), 1.0), 0.0); less(t65054, Value((-G.BACK2_3297)), 1); })); }))) {
{
double h4_32707 = (0.008 + (0.004 * Jmod(({ const double t65056 = n3_32705; n3_32705 = (t65056 + 1.0); t65056; }), 3.0)));
(void)({ const Value t65057 = L2_32647; ({ Arr* t65058 = array(3); spread(t65058, ({ const Value t65059 = get(q2_32706, NM(584), SITE(40418)); ({ const Value t65060[] = {Value(function(w3970, "", 1, {Value(h4_32707), out8_32648, cache2_32653, sc_32646, S03_32650}, 2))}; invoke(t65059, NM(41), SITE(40419), t65060, uint32_t(1)); }); })); t65058->push(f3978(get(q2_32706, NM(110), SITE(40420)), sc_32646)); t65058->push(Value(0.0)); const Value t65058r = invoke(t65057, NM(1605), SITE(40421), t65058->a, uint32_t(t65058->n)); keep(t65058); t65058r; }); });
}
}
}
}
if (equal(get(S37_32665, NM(20), SITE(40422)), Value(1.0))) {
{
Value lime_32710 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t65061(listed({Value((G.EL_3294 + 0.2)), Value((ER_32662 - 0.2)), Value(G.MID2_3298)})); t65061.next();) { Value o_32711 = t65061.now();
{ double X_32712 = (std::ceil((a2_32651 / 5.0)) * 5.0);
for (; less(Value(X_32712), b_32652, 0); (void)(X_32712 = (X_32712 + 5.0))) {
if ((({ double t65063 = X_32712; (t65063 > (-G.BACK2_3297)); }) && less(Value(X_32712), E2_32663, 0))) {
(void)({ double t65065 = X_32712; double t65066 = ({ double t65064 = X_32712; (t65064 + (equal(o_32711, Value(G.MID2_3298)) ? 2.4 : 5.0)); }); double t65067 = (num(o_32711) - 0.05); f3980(Value(t65065), Value(t65066), t65067, add(o_32711, Value(0.05)), 0.012, lime_32710, 3.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
} }
}
if (f3977(Value(0.0), a2_32651, b_32652)) {
{
(void)f3980(Value((-0.1)), Value(0.1), (G.EL_3294 + 0.2), Value((ER_32662 - 0.2)), 0.014, lime_32710, 3.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)f3980(Value((-0.4)), Value((-0.34)), (G.EL_3294 + 0.2), Value((ER_32662 - 0.2)), 0.014, lime_32710, 3.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
}
}
if (f3977(F6_32664, a2_32651, b_32652)) {
{ double i_32713 = 0.0;
for (; (i_32713 < 16.0); (i_32713 = (i_32713 + 1.0))) {
for (Walk t65069(listed({Value(0.0), Value(1.0)})); t65069.next();) { Value j_32714 = t65069.now();
(void)({ Value t65072 = add(F6_32664, Value((num(j_32714) * 0.6))); Value t65073 = add(add(F6_32664, Value((num(j_32714) * 0.6))), Value(0.6)); double t65074 = ({ double t65070 = (G.EL_3294 + 0.2); (t65070 + (i_32713 * 0.62)); }); double t65075 = (({ double t65071 = (G.EL_3294 + 0.2); (t65071 + (i_32713 * 0.62)); }) + 0.62); f3980(t65072, t65073, t65074, Value(t65075), 0.014, (truthy(double(i32(num(add(Value(i_32713), j_32714))) & i32(1.0))) ? lime_32710 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
}
} }
}
}
}
return undefined;
}
// p 103680
Value f3973(double q2_32733, double k_32734, double X_32724, Value o_32725, double r_32727, Value y_32726, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { 
return ({ Value t65127 = add(o_32725, Value(((std::cos(q2_32733) * r_32727) * k_32734))); f3975(Value(X_32724), t65127, add(y_32726, Value(((std::sin(q2_32733) * r_32727) * k_32734))), out8_32648, cache2_32653, sc_32646, S03_32650); });
}
// helper 103817
Value f3995(Value A3_32923, Value st4_32924, Value lit6_32925) { Globals& G = *now_; 
Value q2_32926 = get(st4_32924, NM(71), SITE(40571)); Value H6_32927 = ({ Value t65294; t65294 = ({ const Value t65295 = q2_32926; if (t65295.none()) goto L65293; get(t65295, NM(1719), SITE(40572)); }); L65293: t65294; });
if (!truthy(H6_32927)) {
return undefined;
}
Value gl_32928 = get(A3_32923, NM(286), SITE(40573)); Value g_32929 = get(gl_32928, NM(201), SITE(40574)); Value T4_32930 = ({ const Value t65297 = A3_32923; Value t65296 = get(t65297, NM(1720), SITE(40575)); if (!truthy(t65296)) { t65296 = ({ const Value t65298 = gl_32928; ({ const Value t65299[] = {Value(G.CW_3317), Value(G.CH_3318)}; invoke(t65298, NM(1302), SITE(40577), t65299, uint32_t(2)); }); }); set(t65297, NM(1720), t65296, SITE(40576)); } t65296; }); Value c2_32931 = ({ const Value t65301 = A3_32923; Value t65300 = get(t65301, NM(1721), SITE(40578)); if (!truthy(t65300)) { t65300 = ({ const Value t65306 = ({ const Value t65302 = global(NM(2), SITE(40580)); ({ const Value t65303[] = {({ const Value t65304 = global(NM(31), SITE(40581)); ({ const Value t65305[] = {TX(310)}; invoke(t65304, NM(604), SITE(40582), t65305, uint32_t(1)); }); }), made(SHAPE(601), {Value(G.CW_3317), Value(G.CH_3318)})}; invoke(t65302, NM(406), SITE(40583), t65303, uint32_t(2)); }); }); ({ const Value t65307[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t65306, NM(605), SITE(40584), t65307, uint32_t(2)); }); }); set(t65301, NM(1721), t65300, SITE(40579)); } t65300; }); double m3_32932 = ({ double t65308 = G.CH_3318; (t65308 / G.TALL6_3319); });
if ((!truthy(get(A3_32923, NM(1722), SITE(40585))) || (Jmod(({ const Value t65309 = A3_32923; const double t65311 = num(get(t65309, NM(1722), SITE(40586))); const double t65312 = (t65311 + 1.0); set(t65309, NM(1722), Value(t65312), SITE(40587)); t65311; }), 2.0) == 0.0))) {
{
(void)({ const Value t65314 = A3_32923; Value t65313 = get(t65314, NM(1722), SITE(40588)); if (!truthy(t65313)) { t65313 = Value(1.0); set(t65314, NM(1722), t65313, SITE(40589)); } t65313; });
(void)({ const Value t65315 = c2_32931; ({ const Value t65316[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t65315, NM(1020), SITE(40590), t65316, uint32_t(6)); }); });
(void)({ const Value t65317 = c2_32931; ({ const Value t65318[] = {Value(0.0), Value(0.0), Value(G.CW_3317), Value(G.CH_3318)}; invoke(t65317, NM(1723), SITE(40591), t65318, uint32_t(4)); }); });
(void)({ const Value t65319 = c2_32931; ({ const Value t65320[] = {Value((G.CW_3317 / 2.0)), Value((G.CH_3318 - 6.0))}; invoke(t65319, NM(165), SITE(40592), t65320, uint32_t(2)); }); });
(void)f3939(c2_32931, m3_32932, H6_32927, undefined);
(void)({ const Value t65321 = gl_32928; ({ const Value t65322[] = {T4_32930, get(c2_32931, NM(1476), SITE(40593))}; invoke(t65321, NM(143), SITE(40594), t65322, uint32_t(2)); }); });
}
}
Value p_32933 = ({ const Value t65323 = get(A3_32923, NM(1415), SITE(40595)); ({ const Value t65324[] = {({ Value t65325 = get(get(get(A3_32923, NM(30), SITE(40596)), NM(71), SITE(40597)), NM(64), SITE(40598)); add(t65325, get(H6_32927, NM(64), SITE(40599))); }), get(H6_32927, NM(94), SITE(40600)), Value(0.0)}; invoke(t65323, NM(805), SITE(40601), t65324, uint32_t(3)); }); }); Value e_32934 = get(A3_32923, NM(783), SITE(40602)); Value X_32935 = get(A3_32923, NM(1449), SITE(40603)); double w_32936 = (({ double t65327 = ({ double t65326 = G.TALL6_3319; (t65326 * G.CW_3317); }); (t65327 / G.CH_3318); }) / 2.0); Value d_32938 = Value(array());
for (Walk t65328(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t65328.next();) { const Value t65329 = listOf(t65328.now()); Value u_32944 = element(t65329, 0.0); Value v_32945 = element(t65329, 1.0);
(void)({ const Value t65330 = d_32938; ({ Arr* t65331 = array(1); spread(t65331, f3996(u_32944, v_32945, p_32933, e_32934, X_32935, w_32936, m3_32932)); const Value t65331r = invoke(t65330, NM(5), SITE(40604), t65331->a, uint32_t(t65331->n)); keep(t65331); t65331r; }); });
}
Value S37_32939 = ({ const Value t65333 = A3_32923; Value t65332 = get(t65333, NM(1724), SITE(40605)); if (!truthy(t65332)) { t65332 = ({ const Value t65334[] = {Value(54.0)}; construct(global(NM(490), SITE(40607)), t65334, uint32_t(1)); }); set(t65333, NM(1724), t65332, SITE(40606)); } t65332; }); Value k_32940 = listed({Value(({ Value t65335 = element(p_32933, 0.0); (num(t65335) - num(element(e_32934, 0.0))); })), Value((({ Value t65336 = element(p_32933, 1.0); (num(t65336) - num(element(e_32934, 1.0))); }) + 0.03)), Value(({ Value t65337 = element(p_32933, 2.0); (num(t65337) - num(element(e_32934, 2.0))); }))});
double j_32941 = 0.0;
for (Walk t65338(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t65338.next();) { const Value t65339 = listOf(t65338.now()); Value u_32946 = element(t65339, 0.0); Value v_32947 = element(t65339, 1.0);
{
(void)({ double t65343 = ({ const double t65341 = j_32941; j_32941 = (t65341 + 1.0); t65341; }); ({ const Value t65342 = ({ Value t65340 = element(k_32940, 0.0); add(t65340, Value((num(u_32946) * 0.34))); }); put(S37_32939, Value(t65343), t65342); t65342; }); });
(void)({ double t65346 = ({ const double t65344 = j_32941; j_32941 = (t65344 + 1.0); t65344; }); ({ const Value t65345 = element(k_32940, 1.0); put(S37_32939, Value(t65346), t65345); t65345; }); });
(void)({ double t65350 = ({ const double t65348 = j_32941; j_32941 = (t65348 + 1.0); t65348; }); ({ const Value t65349 = ({ Value t65347 = element(k_32940, 2.0); add(t65347, Value((num(v_32947) * 0.34))); }); put(S37_32939, Value(t65350), t65349); t65349; }); });
(void)({ const Value t65352 = u_32946; put(S37_32939, Value(({ const double t65351 = j_32941; j_32941 = (t65351 + 1.0); t65351; })), t65352); t65352; });
(void)({ const Value t65354 = v_32947; put(S37_32939, Value(({ const double t65353 = j_32941; j_32941 = (t65353 + 1.0); t65353; })), t65354); t65354; });
(void)({ const double t65356 = 0.02; put(S37_32939, Value(({ const double t65355 = j_32941; j_32941 = (t65355 + 1.0); t65355; })), Value(t65356)); t65356; });
(void)({ const double t65358 = 0.02; put(S37_32939, Value(({ const double t65357 = j_32941; j_32941 = (t65357 + 1.0); t65357; })), Value(t65358)); t65358; });
(void)({ const double t65360 = 0.025; put(S37_32939, Value(({ const double t65359 = j_32941; j_32941 = (t65359 + 1.0); t65359; })), Value(t65360)); t65360; });
(void)({ const double t65362 = 0.5; put(S37_32939, Value(({ const double t65361 = j_32941; j_32941 = (t65361 + 1.0); t65361; })), Value(t65362)); t65362; });
}
}
(void)({ const Value t65363 = g_32929; ({ const Value t65364[] = {get(g_32929, NM(1711), SITE(40608))}; invoke(t65363, NM(1712), SITE(40609), t65364, uint32_t(1)); }); });
(void)({ const Value t65365 = g_32929; ({ const Value t65366[] = {Value(false)}; invoke(t65365, NM(1713), SITE(40610), t65366, uint32_t(1)); }); });
(void)({ const Value t65367 = gl_32928; ({ const Value t65368[] = {TX(2421)}; invoke(t65367, NM(573), SITE(40611), t65368, uint32_t(1)); }); });
(void)({ const Value t65369 = g_32929; ({ const Value t65370[] = {element(get(get(get(get(gl_32928, NM(584), SITE(40612)), NM(59), SITE(40613)), NM(832), SITE(40614)), NM(6), SITE(40615)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t65369, NM(1714), SITE(40616), t65370, uint32_t(4)); }); });
(void)({ const Value t65371 = gl_32928; ({ const Value t65372[] = {TX(2421), S37_32939, Value(54.0)}; invoke(t65371, NM(768), SITE(40617), t65372, uint32_t(3)); }); });
(void)({ const Value t65373 = g_32929; ({ const Value t65374[] = {Value(true)}; invoke(t65373, NM(1713), SITE(40618), t65374, uint32_t(1)); }); });
(void)({ const Value t65375 = gl_32928; ({ const Value t65376[] = {TX(2382), made(SHAPE(602), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t65377 = lit6_32925; ({ const Value t65378[] = {Value(function(w3997, "", 1, {A3_32923}, 2))}; invoke(t65377, NM(41), SITE(40619), t65378, uint32_t(1)); }); })})}; invoke(t65375, NM(573), SITE(40620), t65376, uint32_t(2)); }); });
(void)({ const Value t65379 = gl_32928; ({ const Value t65380[] = {T4_32930}; invoke(t65379, NM(899), SITE(40621), t65380, uint32_t(1)); }); });
(void)({ const Value t65381 = g_32929; ({ const Value t65382[] = {element(get(get(get(get(gl_32928, NM(584), SITE(40622)), NM(1690), SITE(40623)), NM(832), SITE(40624)), NM(6), SITE(40625)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t65381, NM(1714), SITE(40626), t65382, uint32_t(4)); }); });
(void)({ const Value t65383 = gl_32928; ({ const Value t65384[] = {TX(2382), ({ const Value t65385[] = {d_32938}; construct(global(NM(490), SITE(40627)), t65385, uint32_t(1)); }), Value(30.0)}; invoke(t65383, NM(768), SITE(40628), t65384, uint32_t(3)); }); });
return undefined;
}
Value w3995(const Call& c) { (void)c;  return Value(f3995(c[0], c[1], c[2])); }
// wire 103958
Value f4014(Value V3_33015, Value a2_33016, Value b_33017, Value sag_33018, double n3_33019) { Globals& G = *now_; 

{ double e_33025 = 0.0;
for (; (e_33025 < n3_33019); (e_33025 = (e_33025 + 1.0))) {
{
Value p_33026 = f4015((e_33025 / n3_33019), a2_33016, b_33017, sag_33018); Value q2_33027 = f4015(((e_33025 + 1.0) / n3_33019), a2_33016, b_33017, sag_33018);
(void)({ const Value t65490[] = {V3_33015, f4016(p_33026, (-0.26)), f4016(q2_33027, (-0.26)), f4016(q2_33027, 0.26), f4016(p_33026, 0.26), element(G.WIRE_3324, 0.0), Value(0.3), element(G.WIRE_3324, 1.0), Value(0.7)}; call(G.quad_3327, undefined, t65490, uint32_t(9)); });
}
} }
return undefined;
}
// function 104182
Value w4045(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33227 = c.fn->held_()[0]; const Value id_33221 = c.fn->held_()[1];  const Value t65786 = listOf(c[0]); Value zr_33234 = element(t65786, 0.0); Value W8_33235 = element(t65786, 1.0); Value high4_33236 = element(t65786, 2.0); Value per_33237 = element(t65786, 3.0); Value t65787 = element(t65786, 4.0); if (t65787.undef()) t65787 = zr_33234; Value z_33238 = t65787; 
Value q2_33239 = Value(array());
{ Box* x_33240 = box(Value((std::ceil(((num(get(c2_33227, NM(78), SITE(40916))) / num(W8_33235)) - 0.5)) * num(W8_33235))));
for (bool t65788 = false;; t65788 = true) { if (t65788) { x_33240 = box(x_33240->v); (void)(x_33240->v = add(x_33240->v, W8_33235));
 } if (!({ Value t65790 = ({ Value t65789 = x_33240->v; add(t65789, Value((num(W8_33235) / 2.0))); }); less(t65790, get(c2_33227, NM(65), SITE(40917)), 2); })) break;
{
Value i_33241 = made(SHAPE(609), {zr_33234, z_33238, W8_33235, Value((-1.0)), element(G.DRAW2_3344, id_33221)});
(void)({ const Value t65791 = q2_33239; ({ const Value t65792[] = {made(SHAPE(610), {({ Value t65793 = x_33240->v; add(t65793, Value((num(W8_33235) / 2.0))); }), z_33238, listed({add(W8_33235, Value(1.0)), high4_33236, per_33237}), Value(function(w4046, "paint", 1, {i_33241, Value(reinterpret_cast<uint64_t>(x_33240), 0), W8_33235}, 2))})}; invoke(t65791, NM(5), SITE(40918), t65792, uint32_t(1)); }); });
}
} }
return q2_33239;
}
// front 106357
Value w4088(const Call& c) { (void)c;   const Value front6_33457 = c.fn->held_()[0]; const Value base9_33446 = c.fn->held_()[1]; const double N8_33450 = num(c.fn->held_()[2]);  Value y_33479 = c[0]; 
return f4081(front6_33457, y_33479, base9_33446, N8_33450);
}
// f3 106631
Value f4148(double i2_33790, double H6_33762, Value top2_33765, double k_33760, Value d_33763, double W8_33761) { 
double y_33791 = Jround(((H6_33762 - 2.0) - (num(element(top2_33765, i2_33790)) * k_33760)));
return ({ Value t66445 = element(top2_33765, i2_33790); add(t66445, Value((({ double t66444 = (f4149(y_33791, H6_33762, d_33763, W8_33761, i2_33790) - 1.0); (t66444 + f4149((y_33791 - 1.0), H6_33762, d_33763, W8_33761, i2_33790)); }) / k_33760))); });
}
// function 106788
Value w4176(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_33847 = c.fn->held_()[0]; const Value wideOf2_33859 = c.fn->held_()[1]; const Value form_33856 = c.fn->held_()[2]; const Value E2_33818 = c.fn->held_()[3];  Value x_33923 = c[0]; Value y_33924 = c[1]; 
Value v_33925 = ({ const Value t67201[] = {y_33924, Value(0.0), Value((num(Lh_33847) - 1.0))}; call(G.clamp_25, undefined, t67201, uint32_t(3)); }); Value W8_33926 = ({ const Value t67202[] = {element(wideOf2_33859, std::floor(num(v_33925))), element(wideOf2_33859, (std::floor(num(v_33925)) + 1.0)), Value(Jmod(num(v_33925), 1.0))}; call(G.mix_26, undefined, t67202, uint32_t(3)); }); double a2_33927 = std::fabs(num(x_33923)); double q2_33928 = Jmin(1.0, (a2_33927 / num(W8_33926)));
double h5_33929 = 0.0;
for (Walk t67203(form_33856); t67203.next();) { Value e_33930 = t67203.now();
{
Value t_33931 = ({ const Value t67204[] = {Value(({ double t67206 = (num(y_33924) - num(get(e_33930, NM(611), SITE(41719)))); (t67206 / ({ Value t67205 = get(e_33930, NM(612), SITE(41720)); (num(t67205) - num(get(e_33930, NM(611), SITE(41721)))); })); }))}; call(G.clamp_25, undefined, t67204, uint32_t(1)); }); Value m3_33932 = ({ Value t67211 = ({ const Value t67207[] = {get(e_33930, NM(304), SITE(41722)), get(e_33930, NM(610), SITE(41723)), t_33931}; call(G.mix_26, undefined, t67207, uint32_t(3)); }); add(t67211, Value(({ double t67210 = ({ double t67208 = (2.0 * num(t_33931)); (t67208 * (1.0 - num(t_33931))); }); (t67210 * num(({ const Value t67209 = get(e_33930, NM(1748), SITE(41724)); truthy(t67209) ? t67209 : Value(0.0); }))); }))); }); double b_33933 = (truthy(get(e_33930, NM(6), SITE(41726))) ? ({ double t67212 = std::fabs((a2_33927 - num(m3_33932))); (t67212 / num(get(e_33930, NM(64), SITE(41725)))); }) : 0.0);
(void)(h5_33929 = ({ double t67221 = h5_33929; (t67221 + ({ double t67220 = ({ double t67217 = ({ Value t67214 = get(e_33930, NM(167), SITE(41727)); (num(t67214) * (truthy(get(e_33930, NM(6), SITE(41729))) ? ((b_33933 < 1.0) ? ((1.0 + std::cos((b_33933 * M_PI))) / 2.0) : 0.0) : (1.0 - f4173(Value((({ double t67213 = (a2_33927 - num(m3_33932)); (t67213 / num(get(e_33930, NM(64), SITE(41728)))); }) + 0.5)))))); }); (t67217 * (less(get(e_33930, NM(611), SITE(41732)), Value(0.0), 1) ? f4173(Value(({ double t67216 = (num(y_33924) - num(get(e_33930, NM(611), SITE(41730)))); (t67216 / num(({ const Value t67215 = get(e_33930, NM(1749), SITE(41731)); truthy(t67215) ? t67215 : Value(8.0); }))); }))) : 1.0)); }); (t67220 * f4173(Value(({ double t67219 = (num(get(e_33930, NM(612), SITE(41733))) - num(y_33924)); (t67219 / num(({ const Value t67218 = get(e_33930, NM(599), SITE(41734)); truthy(t67218) ? t67218 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t67225 = ({ double t67223 = h5_33929; (t67223 * num(({ const Value t67222[] = {Value(((num(W8_33926) - a2_33927) / 5.0))}; call(G.clamp_25, undefined, t67222, uint32_t(1)); }))); }); (t67225 + (num(({ const Value t67224 = get(get(E2_33818, NM(1260), SITE(41735)), NM(1750), SITE(41736)); !t67224.none() ? t67224 : Value(2.4); })) * (1.0 - (q2_33928 * q2_33928)))); }));
}
// function 106822
Value w4178(const Call& c) { (void)c;   const Value Ol_33837 = c.fn->held_()[0]; Box* z0_33946 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __33964 = c[0]; Value i_33965 = c[1]; 
return ({ const Value t67230 = Ol_33837; ({ const Value t67231[] = {add(z0_33946->v, i_33965)}; invoke(t67230, NM(811), SITE(41737), t67231, uint32_t(1)); }); });
}
// function 107098
Value w4248(const Call& c) { (void)c;     Value p_34296 = c[0]; Value q2_34297 = c[1]; 
return ((!truthy(p_34296) || ({ Value t67543 = element(q2_34297, 0.0); less(t67543, element(p_34296, 0.0), 1); })) ? q2_34297 : p_34296);
}
// at14 107162
Value f4261(double e_34410, Value r_34411, double x_34412, Value G15_34404, double N8_34406, Value a2_34405) { 
double t_34413 = ((num(({ Value t67584 = element(get(G15_34404, NM(75), SITE(41879)), 0.0); add(t67584, Value(((({ Value t67583 = element(get(G15_34404, NM(75), SITE(41880)), 1.0); (num(t67583) - num(element(get(G15_34404, NM(75), SITE(41881)), 0.0))); }) * e_34410) / N8_34406))); })) * M_PI) / 180.0);
return listed({listed({Value(x_34412), ({ Value t67585 = get(a2_34405, NM(108), SITE(41882)); add(t67585, Value((num(r_34411) * std::sin(t_34413)))); }), ({ Value t67586 = get(a2_34405, NM(0), SITE(41883)); add(t67586, Value((num(r_34411) * std::cos(t_34413)))); })}), listed({Value(0.0), Value(std::sin(t_34413)), Value(std::cos(t_34413))})});
}
// function 107285
Value w4286(const Call& c) { (void)c;   Box* topH_33862 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len_33829 = c.fn->held_()[1]; const Value m3_34581 = c.fn->held_()[2]; const Value liftH_33860 = c.fn->held_()[3]; const Value Ol_33837 = c.fn->held_()[4];  Value __34585 = c[0]; Value i_34586 = c[1]; 
return Value((num(f4284(((num(i_34586) * 5.0) + 0.5), topH_33862, len_33829, m3_34581, liftH_33860, Ol_33837)) / 100.0));
}
// hays 110961
Value f4356(Value P14_34885) { Globals& G = *now_; 
for (Walk t68612(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t68612.next();) { const Value t68613 = listOf(t68612.now()); Value y_34886 = element(t68613, 0.0); Value xs_34887 = element(t68613, 1.0);
for (Walk t68614(xs_34887); t68614.next();) { Value x_34888 = t68614.now();
for (Walk t68615(listed({Value((-1.0)), Value(1.0)})); t68615.next();) { Value s2_34889 = t68615.now();
{
double r_34890 = (less(y_34886, Value(200.0), 1) ? 46.0 : 58.0); double X_34891 = (num(s2_34889) * num(x_34888)); Value e_34892 = ({ const Value t68616[] = {Value(X_34891), Value((less(y_34886, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_34890), Value((less(y_34886, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov_3414, undefined, t68616, uint32_t(4)); }); double Y_34893 = (less(y_34886, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t68617 = P14_34885; ({ const Value t68618[] = {e_34892, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t68617, NM(166), SITE(42321), t68618, uint32_t(2)); }); });
{ double i_34894 = 1.0;
for (; (i_34894 < 8.0); (i_34894 = (i_34894 + 1.0))) {
(void)({ const Value t68620 = P14_34885; ({ const Value t68621[] = {({ const Value t68622[] = {Value((X_34891 + (1.4 * std::sin((i_34894 * 2.0))))), Value((Y_34893 + (1.2 * std::cos((i_34894 * 3.0))))), Value(((r_34890 * i_34894) / 8.0))}; call(G.ov_3414, undefined, t68622, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_34894) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t68620, NM(168), SITE(42322), t68621, uint32_t(4)); }); });
} }
{ double i_34895 = 0.0;
for (; (i_34895 < 34.0); (i_34895 = (i_34895 + 1.0))) {
{
Value a2_34896 = add(Value((i_34895 * 2.4)), y_34886); double q2_34897 = ((r_34890 * std::sqrt(((i_34895 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t68624 = P14_34885; ({ const Value t68625[] = {glue({TX(1625), ({ const Value t68626[] = {Value((X_34891 + (q2_34897 * std::cos(num(a2_34896)))))}; call(G.N4_3410, undefined, t68626, uint32_t(1)); }), TX(25), ({ const Value t68627[] = {Value((Y_34893 + (q2_34897 * std::sin(num(a2_34896)))))}; call(G.N4_3410, undefined, t68627, uint32_t(1)); }), TX(2469), ({ const Value t68628[] = {Value((5.0 * std::sin((num(a2_34896) * 3.0))))}; call(G.N4_3410, undefined, t68628, uint32_t(1)); }), TX(25), ({ const Value t68629[] = {Value((4.0 * std::cos((num(a2_34896) * 5.0))))}; call(G.N4_3410, undefined, t68629, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_34895, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t68624, NM(168), SITE(42323), t68625, uint32_t(4)); }); });
}
} }
(void)({ const Value t68630 = P14_34885; ({ const Value t68631[] = {e_34892, Value((Y_34893 - r_34890)), Value((Y_34893 + r_34890)), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.5), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t68630, NM(201), SITE(42324), t68631, uint32_t(4)); }); });
(void)({ const Value t68632 = P14_34885; ({ const Value t68633[] = {e_34892, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t68632, NM(168), SITE(42325), t68633, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t68634 = P14_34885; ({ const Value t68635[] = {TX(2470), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t68634, NM(1753), SITE(42326), t68635, uint32_t(4)); }); });
return undefined;
}
// dream 143582
Value w4622(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_35946 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_35948 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_36292 = c[0]; Value id_36293 = c[1]; Value who4_36294 = c[2]; 
(void)({ const Value t71410[] = {s2_36292}; call(free4_35968, undefined, t71410, uint32_t(1)); });
Value c2_36295 = ({ const Value t71411[] = {s2_36292, id_36293}; call(own8_35943->v, undefined, t71411, uint32_t(2)); }); Value k_36296 = ({ const Value t71412 = c2_36295; !truthy(t71412) ? t71412 : f4588(s2_36292, c2_36295, die2_35948); });
(void)({ const Value t71413[] = {({ const Value t71414 = k_36296; !truthy(t71414) ? t71414 : f4577(s2_36292, c2_36295, stamp3_35942); }), TX(2758)}; call(need3_35939, undefined, t71413, uint32_t(2)); });
(void)({ const Value t71415[] = {element(get(element(G.DOOMED_164, k_36296), NM(1167), SITE(44346)), who4_36294), TX(2789)}; call(need3_35939, undefined, t71415, uint32_t(2)); });
Value d_36297 = ({ const Value t71417 = get(s2_36292, NM(1852), SITE(44349)); Value t71416 = get(t71417, NM(1855), SITE(44347)); if (!truthy(t71416)) { t71416 = made(SHAPE(700), {k_36296, get(c2_36295, NM(1), SITE(44350)), TX(43), Value(array()), Value(0.0)}); set(t71417, NM(1855), t71416, SITE(44348)); } t71416; });
(void)({ const Value t71418[] = {Value((equal(get(d_36297, NM(1471), SITE(44351)), TX(43)) && !truthy(({ const Value t71419 = get(d_36297, NM(1891), SITE(44352)); ({ const Value t71420[] = {who4_36294}; invoke(t71419, NM(249), SITE(44353), t71420, uint32_t(1)); }); })))), TX(2790)}; call(need3_35939, undefined, t71418, uint32_t(2)); });
(void)({ const Value t71421 = get(d_36297, NM(1891), SITE(44354)); ({ const Value t71422[] = {who4_36294}; invoke(t71421, NM(5), SITE(44355), t71422, uint32_t(1)); }); });
if (less(lengthOf(get(d_36297, NM(1891), SITE(44356)), SITE(44357)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t71423 = TX(2636); set(d_36297, NM(1471), t71423, SITE(44358)); t71423; });
(void)({ const Value t71427 = ({ Value t71426 = add(({ const Value t71424[] = {s2_36292}; call(stamp3_35942->v, undefined, t71424, uint32_t(1)); }), Value(3.0)); add(t71426, Value(std::floor(num(({ const Value t71425[] = {s2_36292, Value(0.0), Value(4.0)}; call(between6_35946->v, undefined, t71425, uint32_t(3)); }))))); }); set(d_36297, NM(6), t71427, SITE(44359)); t71427; });
(void)({ const Value t71428[] = {s2_36292, glue({TX(2791), get(element(G.DOOMED_164, k_36296), NM(122), SITE(44360)), TX(2792)})}; call(note2_35935->v, undefined, t71428, uint32_t(2)); });
return undefined;
}
// function 143897
Value w4651(const Call& c) { (void)c;     Value d_36343 = c[0]; 
return get(d_36343, NM(1811), SITE(44530));
}
// function 144618
Value w4730(const Call& c) { (void)c;   const Value n3_36635 = c.fn->held_()[0];  Value x_36636 = c[0]; 
return Value(equal(get(x_36636, NM(1484), SITE(45277)), n3_36635));
}
// wreck 147426
Value w4897(const Call& c) { Globals& G = *now_; (void)c;     Value p_37241 = c[0]; Value x_37242 = c[1]; Value y_37243 = c[2]; Value k_37244 = c[3]; const Value t74831 = listOf(c[4]); Value i_37245 = element(t74831, 0.0); Value coat3_37246 = element(t74831, 1.0); Value u_37247 = element(t74831, 2.0); Value hollow_37248 = c[5]; 
Value A3_37249 = element(G.ART_1167, i_37245); Value n3_37250 = lengthOf(get(A3_37249, NM(557), SITE(47506)), SITE(47507)); Value off3_37251 = (less(u_37247, Value(0.25), 1) ? (less(u_37247, Value(0.5), 1) ? ({ const Value t74832 = get(A3_37249, NM(557), SITE(47508)); ({ const Value t74833[] = {Value(function(w4898, "", 2, {}, 2))}; invoke(t74832, NM(41), SITE(47509), t74833, uint32_t(1)); }); }) : listed({Value((num(n3_37250) - 1.0))})) : null);
(void)({ const Value t74834 = p_37241; ({ const Value t74835[] = {i_37245, x_37242, y_37243, k_37244, made(SHAPE(793), {coat3_37246, Value(1.0), off3_37251, hollow_37248})}; invoke(t74834, NM(910), SITE(47510), t74835, uint32_t(5)); }); });
if (truthy(off3_37251)) {
for (Walk t74836(off3_37251); t74836.next();) { Value q2_37254 = t74836.now();
(void)({ const Value t74837 = p_37241; ({ const Value t74838[] = {Value((num(add(x_37242, Value((num(get(element(get(A3_37249, NM(557), SITE(47511)), q2_37254), NM(0), SITE(47512))) * num(k_37244))))) - 0.02)), y_37243, Value(0.04), Value(((num(get(element(get(A3_37249, NM(557), SITE(47513)), q2_37254), NM(33), SITE(47514))) * num(k_37244)) * 0.8)), TX(3521), Value(0.0)}; invoke(t74837, NM(108), SITE(47515), t74838, uint32_t(6)); }); });
}
}
if (less(u_37247, Value(0.75), 1)) {
(void)({ const Value t74839 = p_37241; ({ const Value t74840[] = {add(x_37242, Value((0.1 * num(k_37244)))), add(y_37243, Value((0.3 * num(k_37244)))), Value((0.5 * num(k_37244))), Value((0.5 * num(k_37244))), TX(3522), Value(0.0)}; invoke(t74839, NM(108), SITE(47516), t74840, uint32_t(6)); }); });
}
return undefined;
}
// function 147562
Value w4915(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p2_37323 = c[0]; 
(void)({ const Value t74986 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t74987[] = {Value(function(w4916, "", 2, {p2_37323, s2_37276}, 2))}; invoke(t74986, NM(12), SITE(47610), t74987, uint32_t(1)); }); });
return undefined;
}
// function 148555
Value w5015(const Call& c) { (void)c;     Value q2_37650 = c[0]; 
return Value((less(element(q2_37650, 0.0), Value(7.94), 0) || less(element(q2_37650, 0.0), Value(8.5), 1)));
}
// function 148995
Value w5051(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37778 = c[0]; 
return ({ const Value t76005[] = {p2_37778, made(SHAPE(820), {TX(3795), TX(3796)})}; call(G.under7_4661, undefined, t76005, uint32_t(2)); });
}
// function 150578
Value w5162(const Call& c) { (void)c;     Value p2_38176 = c[0]; 
(void)({ const Value t77242 = p2_38176; ({ const Value t77243[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3992)}; invoke(t77242, NM(108), SITE(48865), t77243, uint32_t(5)); }); });
(void)({ const Value t77244 = p2_38176; ({ const Value t77245[] = {TX(3993), Value(0.15), Value(0.11), Value(0.07), TX(3962)}; invoke(t77244, NM(104), SITE(48866), t77245, uint32_t(5)); }); });
(void)({ const Value t77246 = p2_38176; ({ const Value t77247[] = {TX(3994), Value(0.15), Value(0.05), Value(0.05), TX(3962)}; invoke(t77246, NM(104), SITE(48867), t77247, uint32_t(5)); }); });
return undefined;
}
// function 150585
Value w5164(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38178 = c[0]; 
return ({ const Value t77249[] = {p2_38178}; call(G.helmet_4749, undefined, t77249, uint32_t(1)); });
}
// function 150635
Value w5173(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_38122 = c.fn->held_()[0];  Value p2_38192 = c[0]; 
if (truthy(({ const Value t77315[] = {H6_38122, TX(3927)}; call(G.has7_4737, undefined, t77315, uint32_t(2)); }))) {
{
(void)({ const Value t77316 = p2_38192; ({ const Value t77317[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4021)}; invoke(t77316, NM(108), SITE(48902), t77317, uint32_t(5)); }); });
if (less(get(p2_38192, NM(117), SITE(48903)), Value(40.0), 1)) {
{ double a2_38194 = 0.06;
for (; (a2_38194 < 1.24); (void)(a2_38194 = (a2_38194 + 0.08))) {
{ double b_38195 = 0.06;
for (; (b_38195 < 0.76); (void)(b_38195 = (b_38195 + 0.08))) {
(void)({ const Value t77320 = p2_38192; ({ const Value t77321[] = {Value(a2_38194), Value(b_38195), Value(0.011), Value(0.011), TX(4022), Value(0.0)}; invoke(t77320, NM(108), SITE(48904), t77321, uint32_t(6)); }); });
} }
} }
}
Value n3_38193 = ({ const Value t77322[] = {Value(std::floor(((num(get(H6_38122, NM(1899), SITE(48905))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp37_4720, undefined, t77322, uint32_t(3)); });
{ double i_38196 = 0.0;
for (; (i_38196 < 11.0); (i_38196 = (i_38196 + 1.0))) {
{
double a2_38197 = (0.08 + (i_38196 * 0.072)); double L2_38198 = (0.13 + (i_38196 * 0.017));
if ((i_38196 == 3.0)) {
{
(void)({ const Value t77324 = p2_38192; ({ const Value t77325[] = {Value(a2_38197), Value((0.68 - L2_38198)), Value(function(w5174, "", 1, {Value(L2_38198)}, 2))}; invoke(t77324, NM(410), SITE(48906), t77325, uint32_t(3)); }); });
(void)({ const Value t77326 = p2_38192; ({ const Value t77327[] = {TX(4023), Value(a2_38197), Value(((0.69 - L2_38198) - 0.06)), Value(0.035), TX(3922)}; invoke(t77326, NM(104), SITE(48907), t77327, uint32_t(5)); }); });
}
} else {
if (({ double t77328 = i_38196; less(Value(t77328), add(n3_38193, Value(1.0)), 0); })) {
(void)({ const Value t77329 = p2_38192; ({ const Value t77330[] = {Value(a2_38197), Value((0.68 - L2_38198)), Value(function(w5176, "", 1, {Value(L2_38198)}, 2))}; invoke(t77329, NM(410), SITE(48908), t77330, uint32_t(3)); }); });
} else {
(void)({ const Value t77331 = p2_38192; ({ const Value t77332[] = {Value(a2_38197), Value((0.68 - L2_38198)), Value(function(w5177, "", 1, {Value(L2_38198)}, 2))}; invoke(t77331, NM(410), SITE(48909), t77332, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t77333 = p2_38192; ({ const Value t77334[] = {Value(1.0), Value(0.3), Value(function(w5179, "", 1, {}, 2))}; invoke(t77333, NM(410), SITE(48910), t77334, uint32_t(3)); }); });
(void)({ const Value t77335 = p2_38192; ({ const Value t77336[] = {Value(1.14), Value(0.32), Value(function(w5180, "", 1, {}, 2))}; invoke(t77335, NM(410), SITE(48911), t77336, uint32_t(3)); }); });
(void)({ const Value t77337 = p2_38192; ({ const Value t77338[] = {Value(0.5), Value(0.16), Value(function(w5181, "", 1, {}, 2))}; invoke(t77337, NM(410), SITE(48912), t77338, uint32_t(3)); }); });
(void)({ const Value t77339 = p2_38192; ({ const Value t77340[] = {TX(4024), Value(0.3), Value(0.06), Value(0.035), TX(3922)}; invoke(t77339, NM(104), SITE(48913), t77340, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t77341 = p2_38192; ({ const Value t77342[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3733), Value(0.03)}; invoke(t77341, NM(223), SITE(48914), t77342, uint32_t(3)); }); });
for (Walk t77343(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t77343.next();) { const Value t77344 = listOf(t77343.now()); Value a2_38205 = element(t77344, 0.0); Value L2_38206 = element(t77344, 1.0);
{
(void)({ const Value t77345 = p2_38192; ({ const Value t77346[] = {listed({listed({a2_38205, Value(0.5)}), listed({a2_38205, Value(0.46)})}), G.INK13_4723, Value(0.008)}; invoke(t77345, NM(168), SITE(48915), t77346, uint32_t(3)); }); });
(void)({ const Value t77347 = p2_38192; ({ const Value t77348[] = {a2_38205, Value((0.44 - num(L2_38206))), Value(function(w5182, "", 1, {L2_38206}, 2))}; invoke(t77347, NM(410), SITE(48916), t77348, uint32_t(3)); }); });
}
}
(void)({ const Value t77349 = p2_38192; ({ const Value t77350[] = {Value(0.7), Value(0.16), Value(function(w5183, "", 1, {}, 2))}; invoke(t77349, NM(410), SITE(48917), t77350, uint32_t(3)); }); });
(void)({ const Value t77351 = p2_38192; ({ const Value t77352[] = {Value(0.98), Value(0.2), Value(function(w5184, "", 1, {}, 2))}; invoke(t77351, NM(410), SITE(48918), t77352, uint32_t(3)); }); });
}
}
return undefined;
}
// function 150692
Value w5187(const Call& c) { (void)c;   const Value e_38212 = c.fn->held_()[0];  Value p3_38217 = c[0]; 
return f1717(p3_38217, e_38212, made(SHAPE(839), {Value(0.0), Value(1.0)}));
}
// function 151715
Value w5230(const Call& c) { (void)c;   const Value t_38349 = c.fn->held_()[0]; const Value X_38344 = c.fn->held_()[1]; const Value u_38350 = c.fn->held_()[2];  Value p_38354 = c[0]; 
if (less(t_38349, Value(12.9), 1)) {
(void)({ const Value t77774 = p_38354; ({ const Value t77775[] = {add(X_38344, Value(1.35)), Value(0.0), Value(function(w5231, "", 1, {}, 2))}; invoke(t77774, NM(410), SITE(49136), t77775, uint32_t(3)); }); });
} else {
(void)({ const Value t77776 = p_38354; ({ const Value t77777[] = {X_38344, Value(0.122), Value(function(w5232, "", 1, {u_38350, t_38349}, 2))}; invoke(t77776, NM(410), SITE(49137), t77777, uint32_t(3)); }); });
}
return undefined;
}
// view 152028
Value w5313(const Call& c) { (void)c;   const double mid6_38592 = num(c.fn->held_()[0]); const Value G15_38586 = c.fn->held_()[1];  Value t_38593 = c[0]; 
return ((less(t_38593, Value(4.2), 0) || less(t_38593, Value(8.4), 1)) ? listed({Value(mid6_38592), Value(1.2), Value(1.0)}) : listed({Value((num(get(G15_38586, NM(514), SITE(49435))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 152785
Value w5496(const Call& c) { (void)c;   const Value wx_39248 = c.fn->held_()[0]; const Value wy_39249 = c.fn->held_()[1]; const Value t_39251 = c.fn->held_()[2]; const Value wux_39254 = c.fn->held_()[3]; const Value arc2_39252 = c.fn->held_()[4]; const Value gx_39257 = c.fn->held_()[5];  Value p_39259 = c[0]; 
(void)({ const Value t79450 = p_39259; ({ const Value t79451[] = {Value((num(wx_39248) - 0.03)), Value((num(wy_39249) - 0.055)), Value(0.27), Value(0.1), (less(t_39251, Value(3.0), 0) ? TX(4273) : TX(4274)), Value(0.6), Value(0.01)}; invoke(t79450, NM(108), SITE(50191), t79451, uint32_t(7)); }); });
if (less(t_39251, Value(0.5), 1)) {
(void)({ const Value t79452 = p_39259; ({ const Value t79453[] = {listed({listed({Value((num(wx_39248) - 0.03)), add(wy_39249, Value(0.045))}), listed({wux_39254, add(wy_39249, Value(0.045))})}), (truthy(arc2_39252) ? TX(4275) : TX(4276)), Value(0.012)}; invoke(t79452, NM(168), SITE(50192), t79453, uint32_t(3)); }); });
}
if (less(t_39251, Value(3.4), 1)) {
(void)({ const Value t79454 = p_39259; ({ const Value t79455[] = {listed({listed({Value((num(wx_39248) - 0.03)), add(wy_39249, Value(0.045))}), listed({gx_39257, add(wy_39249, Value(0.045))})}), TX(1643), Value(0.014)}; invoke(t79454, NM(168), SITE(50193), t79455, uint32_t(3)); }); });
}
return undefined;
}
// function 155510
Value w5611(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39749 = c.fn->held_()[0]; const Value d_39748 = c.fn->held_()[1]; const Value t_39757 = c.fn->held_()[2]; const double A3_39753 = num(c.fn->held_()[3]);  Value p_39760 = c[0]; 
return ({ const Value t80302[] = {p_39760, get(P14_39749, NM(110), SITE(50821)), Value(1.3), d_39748, ({ const Value t80303[] = {t_39757, Value((A3_39753 + 0.5)), Value((A3_39753 + 2.6))}; call(G.S35_4943, undefined, t80303, uint32_t(3)); })}; call(G.page2_4952, undefined, t80302, uint32_t(5)); });
}
// function 155566
Value w5621(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39776 = c.fn->held_()[0]; const double B12_39772 = num(c.fn->held_()[1]); const Value d_39765 = c.fn->held_()[2];  Value p3_39797 = c[0]; 
return ({ const Value t80356[] = {p3_39797, Value(0.46), made(SHAPE(979), {Value(less(t_39776, Value(B12_39772), 1)), Value(toStr(get(d_39765, NM(97), SITE(50852))))})}; call(G.trophy_4947, undefined, t80356, uint32_t(3)); });
}
// filmsFor 155804
Value f5629(Value a2_39825, Value s2_39826, Value n3_39827, Value show3_39828) { 
Value l_39829 = Value(array());
for (Walk t80434(listed({Value(function(w5630, "", 0, {a2_39825, s2_39826, n3_39827, show3_39828}, 2)), Value(function(w5631, "", 0, {a2_39825, s2_39826, n3_39827}, 2)), Value(function(w5632, "", 0, {a2_39825, s2_39826, n3_39827}, 2))})); t80434.next();) { Value f3_39830 = t80434.now();
{ try {
Value q2_39831 = call(f3_39830, undefined, nullptr, uint32_t(0));
if (truthy(q2_39831)) {
(void)({ const Value t80436 = l_39829; ({ const Value t80437[] = {q2_39831}; invoke(t80436, NM(5), SITE(50942), t80437, uint32_t(1)); }); });
}
}
 catch (Thrown& t80435) { (void)t80435; Value e_39832 = t80435.v;
(void)({ const Value t80438 = global(NM(2184), SITE(50943)); ({ const Value t80439[] = {TX(4366), e_39832}; invoke(t80438, NM(58), SITE(50944), t80439, uint32_t(2)); }); });
} }
}
for (Walk t80440(l_39829); t80440.next();) { Value f3_39833 = t80440.now();
{
Value c2_39834 = (equal(get(f3_39833, NM(1), SITE(50955)), TX(4205)) ? ({ const Value t80441 = get(n3_39827, NM(1375), SITE(50945)); ({ const Value t80442[] = {Value((-1.0))}; invoke(t80441, NM(6), SITE(50946), t80442, uint32_t(1)); }); }) : (equal(get(f3_39833, NM(1), SITE(50954)), TX(4333)) ? ({ const Value t80443 = get(n3_39827, NM(1375), SITE(50947)); ({ const Value t80444[] = {Value((-1.0))}; invoke(t80443, NM(6), SITE(50948), t80444, uint32_t(1)); }); }) : (equal(get(f3_39833, NM(1), SITE(50953)), TX(2594)) ? ({ const Value t80445 = get(n3_39827, NM(1375), SITE(50949)); ({ const Value t80446[] = {Value(function(w5633, "", 1, {f3_39833}, 2))}; invoke(t80445, NM(332), SITE(50950), t80446, uint32_t(1)); }); }) : ({ const Value t80447 = get(s2_39826, NM(1375), SITE(50951)); ({ const Value t80448[] = {Value(function(w5634, "", 1, {f3_39833}, 2))}; invoke(t80447, NM(332), SITE(50952), t80448, uint32_t(1)); }); }))));
if (less(({ Value t80450; t80450 = ({ const Value t80451 = c2_39834; if (t80451.none()) goto L80449; get(t80451, NM(1817), SITE(50956)); }); L80449: t80450; }), Value(0.0), 1)) {
(void)({ const Value t80452 = f4782(n3_39827, c2_39834); set(f3_39833, NM(2185), t80452, SITE(50957)); t80452; });
}
}
}
return l_39829;
}
// now 25
Value w5734(const Call& c) { (void)c;      
return ({ const Value t82172 = global(NM(1009), SITE(52883)); invoke(t82172, NM(919), SITE(52884), nullptr, uint32_t(0)); });
}
// function 88
Value w5749(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_40183 = c[0]; 
return ({ const Value t82284 = self; ({ const Value t82285[] = {TX(4667), Value(toStr(({ const Value t82289 = ({ Value t82287; t82287 = ({ const Value t82288 = get(e_40183, NM(2354), SITE(52985)); if (t82288.none()) goto L82286; get(t82288, NM(1470), SITE(52986)); }); L82286: t82287; }); truthy(t82289) ? t82289 : get(e_40183, NM(2354), SITE(52987)); })))}; invoke(t82284, NM(2350), SITE(52988), t82285, uint32_t(2)); }); });
}
// S 413
Value w5798(const Call& c) { (void)c;     Value t_40308 = c[0]; 
return Value(({ double t82697 = (num(t_40308) * num(t_40308)); (t82697 * (3.0 - (2.0 * num(t_40308)))); }));
}
// place 630
Value w5824(const Call& c) { (void)c;     Value g_40387 = c[0]; 
double a2_40388 = (num(g_40387) * num(g_40387));
return Value((((0.21 * Jsign(num(g_40387))) * a2_40388) / (a2_40388 + 1.35)));
}
// function 1702
Value w5923(const Call& c) { (void)c;   const Value car3_40974 = c.fn->held_()[0];  Value k_40979 = c[0]; 
return ((equal(k_40979, TX(4726)) && less(({ Value t84160; t84160 = ({ const Value t84161 = get(car3_40974, NM(2018), SITE(54664)); if (t84161.none()) goto L84159; get(t84161, NM(1953), SITE(54665)); }); L84159: t84160; }), Value(0.0), 1)) ? TX(804) : (truthy(({ const bool t84158 = equal(k_40979, TX(1346)); !t84158 ? Value(t84158) : get(car3_40974, NM(1424), SITE(54663)); })) ? TX(4698) : k_40979));
}
// function 1965
Value w5963(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_41168 = num(c.fn->held_()[0]); const Value b_41174 = c.fn->held_()[1]; const Value w_41165 = c.fn->held_()[2]; const Value X_41169 = c.fn->held_()[3]; const Value hi_41170 = c.fn->held_()[4];  Value n3_41178 = c[0]; Value k_41179 = c[1]; 
double y02_41180 = (H6_41168 * num(add(k_41179, Value(1.0)))); Value Y_41181 = Value(function(w5964, "Y", 1, {Value(y02_41180), k_41179, Value(H6_41168), self}, 2));
(void)({ const Value t84585 = get(G.C_113, NM(204), SITE(55028)); set(b_41174, NM(49), t84585, SITE(55029)); t84585; });
(void)({ const Value t84586 = b_41174; ({ const Value t84587[] = {Value(0.0), Value(y02_41180), w_41165, Value(1.0)}; invoke(t84586, NM(243), SITE(55030), t84587, uint32_t(4)); }); });


if (truthy(get(self, NM(2200), SITE(55031)))) {
(void)({ Value t84588 = get(self, NM(2450), SITE(55032)); Value t84589 = f5967(get(self, NM(2450), SITE(55033)), k_41179); f5965(t84588, t84589, TX(4779), 1.2, listed({Value(3.0), Value(3.0)}), b_41174, X_41169, Y_41181); });
}
Value ys_41184 = f5967(hi_41170, k_41179);
(void)({ Value t84590 = (truthy(k_41179) ? get(G.C_113, NM(879), SITE(55034)) : get(G.C_113, NM(1487), SITE(55035))); f5965(hi_41170, ys_41184, t84590, 2.0, Value(array()), b_41174, X_41169, Y_41181); });
Box* m3_41185 = box(Value(0.0));
(void)({ const Value t84591 = ys_41184; ({ const Value t84592[] = {Value(function(w5969, "", 2, {ys_41184, Value(reinterpret_cast<uint64_t>(m3_41185), 0)}, 2))}; invoke(t84591, NM(12), SITE(55036), t84592, uint32_t(1)); }); });
(void)({ const Value t84593[] = {b_41174, n3_41178, Value(0.0), Value(((H6_41168 * num(k_41179)) + 14.0)), Value(12.5)}; call(G.label_133, undefined, t84593, uint32_t(5)); });
(void)({ const Value t84594[] = {b_41174, glue({({ const Value t84595 = G.U_107; ({ const Value t84596[] = {(truthy(k_41179) ? TX(4245) : TX(4384)), element(ys_41184, m3_41185->v)}; invoke(t84595, NM(64), SITE(55037), t84596, uint32_t(2)); }); }), TX(3144), Value((Jround((num(({ Value t84597 = get(hi_41170, NM(28), SITE(55038)); element(t84597, m3_41185->v); })) / 10.0)) * 10.0))}), Value(44.0), Value(((H6_41168 * num(k_41179)) + 14.0)), Value(13.0), get(G.C_113, NM(60), SITE(55039)), TX(35), Value(600.0)}; call(G.label_133, undefined, t84594, uint32_t(8)); });
return undefined;
}
// function 1999
Value w5970(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_41202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_41169 = c.fn->held_()[1]; const double y02_41203 = num(c.fn->held_()[2]); const double H6_41168 = num(c.fn->held_()[3]); Box* on13_41204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_41164 = c.fn->held_()[5];  Value q2_41205 = c[0]; Value n3_41206 = c[1]; 
if (!less(n3_41206, Value(3.0), 1)) {
return undefined;
}
Value v_41207 = (truthy(k_41202->v) ? Value(({ double t84620 = ((num(q2_41205) * 30000.0) / M_PI); (t84620 / (num(n3_41206) * 100.0)); })) : q2_41205); Value p_41208 = listed({({ const Value t84621[] = {Value((num(n3_41206) * 100.0))}; call(X_41169, undefined, t84621, uint32_t(1)); }), Value((y02_41203 - (num(({ const Value t84622[] = {Value((num(v_41207) / num(({ Value t84623 = get(self, NM(38), SITE(55056)); element(t84623, k_41202->v); }))))}; call(G.clamp2_117, undefined, t84622, uint32_t(1)); })) * (H6_41168 - 20.0))))});
if (truthy(on13_41204->v)) { (void)({ const Value t84624 = x_41164; ({ Arr* t84625 = array(1); spread(t84625, p_41208); const Value t84625r = invoke(t84624, NM(147), SITE(55057), t84625->a, uint32_t(t84625->n)); keep(t84625); t84625r; }); });
 } else { (void)({ const Value t84626 = x_41164; ({ Arr* t84627 = array(1); spread(t84627, p_41208); const Value t84627r = invoke(t84626, NM(148), SITE(55058), t84627->a, uint32_t(t84627->n)); keep(t84627); t84627r; }); });
 }
(void)(on13_41204->v = Value(true));
return undefined;
}
// back 2276
Value w6003(const Call& c) { (void)c;   const Value TALL9_41256 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value figured_41270 = c.fn->held_()[2]; const Value LEAN0_41261 = c.fn->held_()[3];  Value p_41399 = c[0]; Value S37_41400 = c[1]; Value D9_41401 = c[2]; 
(void)({ const Value t85016 = p_41399; ({ const Value t85017[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t85018 = p_41399; ({ const Value t85019[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4916), TX(4917), TX(4918)}; invoke(t85018, NM(1043), SITE(55310), t85019, uint32_t(7)); }); }), TX(4919), Value(1.6)}; invoke(t85016, NM(250), SITE(55311), t85017, uint32_t(5)); }); });
(void)({ const Value t85020 = p_41399; ({ const Value t85021[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(4920), TX(2381)}; invoke(t85020, NM(250), SITE(55312), t85021, uint32_t(4)); }); });
for (Walk t85022(listed({Value((-1.0)), Value(1.0)})); t85022.next();) { Value m3_41402 = t85022.now();
{
(void)({ const Value t85023 = p_41399; ({ const Value t85024[] = {Value(((num(m3_41402) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(4921), TX(4922), Value(1.2)}; invoke(t85023, NM(212), SITE(55313), t85024, uint32_t(8)); }); });
(void)({ const Value t85025 = p_41399; ({ const Value t85026[] = {Value((num(m3_41402) * 68.0)), Value((-12.0)), Value(63.0), TX(238), TX(4923)}; invoke(t85025, NM(661), SITE(55314), t85026, uint32_t(5)); }); });
}
}
(void)({ const Value t85027 = p_41399; ({ const Value t85028[] = {S37_41400, get(S37_41400, NM(1079), SITE(55315)), get(S37_41400, NM(260), SITE(55316)), Value(58.0), Value(6.0), TX(4924)}; invoke(t85027, NM(881), SITE(55317), t85028, uint32_t(6)); }); });
(void)({ const Value t85029 = p_41399; ({ const Value t85030[] = {S37_41400, Value(61.0), made(SHAPE(1070), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4925), TX(4925), TX(4926)})})}; invoke(t85029, NM(2465), SITE(55318), t85030, uint32_t(3)); }); });
(void)({ const Value t85031 = p_41399; ({ const Value t85032[] = {S37_41400, Value(42.0), Value(13.0), TX(4925), made(SHAPE(1068), {TALL9_41256, TX(4927)})}; invoke(t85031, NM(2466), SITE(55319), t85032, uint32_t(5)); }); });
(void)({ const Value t85033 = p_41399; ({ const Value t85034[] = {add(TX(4928), get(S37_41400, NM(2467), SITE(55320))), Value((-68.0)), Value(26.0), Value(7.4), TX(4929)}; invoke(t85033, NM(570), SITE(55321), t85034, uint32_t(5)); }); });
(void)({ double t85035 = f5980(D9_41401); f5986(p_41399, 68.0, (-12.0), 66.0, t85035, made(SHAPE(558), {TX(4925)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t85036 = p_41399; ({ const Value t85037[] = {get(U2_41253, NM(97), SITE(55322)), Value(68.0), Value(26.0), Value(8.0), TX(4929)}; invoke(t85036, NM(570), SITE(55323), t85037, uint32_t(5)); }); });
(void)({ const Value t85038 = listed({TX(4930), TX(4931), TX(4932), TX(4933)}); ({ const Value t85039[] = {Value(function(w6004, "", 2, {p_41399}, 2))}; invoke(t85038, NM(12), SITE(55324), t85039, uint32_t(1)); }); });
return undefined;
}
// function 2769
Value w6035(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_41616 = c.fn->held_()[1]; const Value W8_41619 = c.fn->held_()[2];  const Value t85733 = listOf(c[0]); Value X_41628 = element(t85733, 0.0); Value y_41629 = element(t85733, 1.0); Value n3_41630 = element(t85733, 2.0); Value i_41631 = c[1]; 
{ double k_41632 = 0.0;
for (; (k_41632 <= 4.0); (k_41632 = (k_41632 + 1.0))) {
{
Value w_41633 = ({ const Value t85735[] = {Value(((-56.0) + (k_41632 * 28.0)))}; call(clk2_41242, undefined, t85735, uint32_t(1)); }); double c2_41634 = std::cos(num(w_41633)); double s2_41635 = std::sin(num(w_41633));
(void)({ const Value t85736 = p_41616; ({ const Value t85737[] = {((equal(i_41631, Value(1.0)) ? (k_41632 == 4.0) : (k_41632 == 0.0)) ? TX(5091) : W8_41619), Value((truthy(Jmod(k_41632, 2.0)) ? 1.0 : 2.0)), add(X_41628, Value((c2_41634 * 21.0))), add(add(y_41629, Value(8.0)), Value((s2_41635 * 21.0))), add(X_41628, Value((c2_41634 * 14.5))), add(add(y_41629, Value(8.0)), Value((s2_41635 * 14.5)))}; invoke(t85736, NM(204), SITE(55723), t85737, uint32_t(6)); }); });
}
} }
(void)({ const Value t85738 = p_41616; ({ const Value t85739[] = {n3_41630, X_41628, add(y_41629, Value(19.0)), Value(7.4), W8_41619, made(SHAPE(102), {Value(5.4)})}; invoke(t85738, NM(570), SITE(55724), t85739, uint32_t(6)); }); });
return undefined;
}
// back 2917
Value w6048(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41714 = c[0]; Value S37_41715 = c[1]; Value D9_41716 = c[2]; 
Value W8_41717 = TX(5135); Value st4_41718 = made(SHAPE(1042), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t85926 = p_41714; ({ const Value t85927[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t85928 = p_41714; ({ const Value t85929[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5136), TX(5001), TX(5080)}; invoke(t85928, NM(1043), SITE(55836), t85929, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t85926, NM(250), SITE(55837), t85927, uint32_t(5)); }); });
(void)({ const Value t85930 = p_41714; ({ const Value t85931[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5056), TX(4818), Value(1.2)}; invoke(t85930, NM(250), SITE(55838), t85931, uint32_t(5)); }); });
(void)({ const Value t85932[] = {p_41714, Value((-26.0)), Value(0.0), Value(60.0), Value(f5980(D9_41716)), made(SHAPE(1092), {Value((-128.0)), Value(128.0), Value(8.4), st4_41718, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_41270, undefined, t85932, uint32_t(6)); });
(void)({ const Value t85933 = p_41714; ({ const Value t85934[] = {get(U2_41253, NM(97), SITE(55839)), Value((-26.0)), Value(20.0), Value(6.8), W8_41717}; invoke(t85933, NM(570), SITE(55840), t85934, uint32_t(5)); }); });
(void)({ const Value t85935 = p_41714; ({ const Value t85936[] = {S37_41715, Value(56.0), made(SHAPE(1067), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_41717, W8_41717, W8_41717}), TX(5137)})}; invoke(t85935, NM(2465), SITE(55841), t85936, uint32_t(3)); }); });
(void)({ const Value t85937 = p_41714; ({ const Value t85938[] = {S37_41715, get(S37_41715, NM(1079), SITE(55842)), get(S37_41715, NM(260), SITE(55843)), Value(57.0), Value(3.0), TX(5138)}; invoke(t85937, NM(881), SITE(55844), t85938, uint32_t(6)); }); });
(void)({ const Value t85939 = p_41714; ({ const Value t85940[] = {S37_41715, Value(39.0), Value(12.0), W8_41717, made(SHAPE(1068), {st4_41718, TX(5139)})}; invoke(t85939, NM(2466), SITE(55845), t85940, uint32_t(5)); }); });
(void)({ const Value t85941 = p_41714; ({ const Value t85942[] = {add(add(TX(4834), get(S37_41715, NM(2467), SITE(55846))), TX(4848)), Value(104.0), Value(26.0), Value(6.6), W8_41717, made(SHAPE(1071), {Value(46.0)})}; invoke(t85941, NM(570), SITE(55847), t85942, uint32_t(6)); }); });
for (Walk t85943(get(self, NM(1135), SITE(55848))); t85943.next();) { const Value t85944 = listOf(t85943.now()); Value X_41719 = element(t85944, 0.0); Value y_41720 = element(t85944, 1.0); Value a2_41721 = element(t85944, 2.0); Value b_41722 = element(t85944, 3.0); Value n3_41723 = element(t85944, 4.0);
{
{ double k_41724 = 0.0;
for (; (k_41724 <= 4.0); (k_41724 = (k_41724 + 1.0))) {
{
Value w_41725 = ({ const Value t85946[] = {Value((20.0 + (k_41724 * 22.5)))}; call(clk2_41242, undefined, t85946, uint32_t(1)); }); double c2_41726 = std::cos(num(w_41725)); double s2_41727 = std::sin(num(w_41725)); bool hot3_41728 = (equal(n3_41723, TX(4791)) ? (k_41724 == 4.0) : (k_41724 == 0.0));
(void)({ const Value t85947 = p_41714; ({ const Value t85948[] = {(hot3_41728 ? TX(5137) : W8_41717), Value((truthy(Jmod(k_41724, 2.0)) ? 1.1 : 2.2)), Value(((num(X_41719) - 12.0) + (c2_41726 * 38.0))), add(y_41720, Value((s2_41727 * 38.0))), Value(((num(X_41719) - 12.0) + (c2_41726 * 31.0))), add(y_41720, Value((s2_41727 * 31.0)))}; invoke(t85947, NM(204), SITE(55849), t85948, uint32_t(6)); }); });
}
} }
(void)({ const Value t85949 = p_41714; ({ const Value t85950[] = {(equal(n3_41723, TX(4791)) ? b_41722 : b_41722), add(X_41719, Value(8.0)), Value((num(y_41720) - 42.0)), Value(7.0), W8_41717, st4_41718}; invoke(t85949, NM(2464), SITE(55850), t85950, uint32_t(6)); }); });
(void)({ const Value t85951 = p_41714; ({ const Value t85952[] = {a2_41721, add(X_41719, Value(26.0)), add(y_41720, Value(24.0)), Value(7.0), W8_41717, st4_41718}; invoke(t85951, NM(2464), SITE(55851), t85952, uint32_t(6)); }); });
(void)({ const Value t85953 = p_41714; ({ const Value t85954[] = {n3_41723, Value((num(X_41719) - 6.0)), add(y_41720, Value(34.0)), Value(6.0), TX(5140), made(SHAPE(1071), {Value(34.0)})}; invoke(t85953, NM(570), SITE(55852), t85954, uint32_t(6)); }); });
}
}
(void)({ const Value t85955 = p_41714; ({ const Value t85956[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5141), TX(4844), Value(0.8)}; invoke(t85955, NM(212), SITE(55853), t85956, uint32_t(8)); }); });
return undefined;
}
// pos 5824
Value w6259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43128 = c[0]; Value r_43129 = c[1]; 
Value f3_43130 = ({ const Value t89392[] = {Value((num(r_43129) / num(get(S37_43128, NM(260), SITE(57930)))))}; call(G.clamp3_169, undefined, t89392, uint32_t(1)); });
return listed({({ const Value t89393 = self; ({ const Value t89394[] = {f3_43130}; invoke(t89393, NM(90), SITE(57931), t89394, uint32_t(1)); }); }), ({ Value t89398 = add(({ const Value t89395 = self; ({ const Value t89396[] = {f3_43130}; invoke(t89395, NM(38), SITE(57932), t89396, uint32_t(1)); }); }), Value(12.0)); add(t89398, Value((9.0 * num(({ const Value t89397[] = {Value((num(f3_43130) * 3.0))}; call(G.clamp3_169, undefined, t89397, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// live 6173
Value w6285(const Call& c) { Globals& G = *now_; (void)c;     Value p_43278 = c[0]; Value S37_43279 = c[1]; Value D9_43280 = c[2]; Value v_43281 = c[3]; 
(void)({ const Value t89889 = p_43278; ({ const Value t89890[] = {get(v_43281, NM(57), SITE(58237)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t89891 = v_43281; ({ const Value t89892[] = {TX(5733), TX(5734)}; invoke(t89891, NM(205), SITE(58238), t89892, uint32_t(2)); }); }), TX(5735), made(SHAPE(1071), {Value(52.0)})}; invoke(t89889, NM(802), SITE(58239), t89890, uint32_t(7)); }); });
(void)({ const Value t89893 = p_43278; ({ const Value t89894[] = {get(v_43281, NM(879), SITE(58240)), Value(90.0), Value(59.5), Value(18.5), TX(5733), TX(5735), made(SHAPE(1072), {Value(3.0), Value(60.0)})}; invoke(t89893, NM(802), SITE(58241), t89894, uint32_t(7)); }); });
(void)({ const Value t89895 = p_43278; ({ const Value t89896[] = {get(v_43281, NM(2473), SITE(58242)), Value(90.0), Value(77.0), Value(8.4), TX(5736)}; invoke(t89895, NM(60), SITE(58243), t89896, uint32_t(5)); }); });
(void)({ const Value t89897 = p_43278; ({ const Value t89898[] = {Value(55.0), Value((-52.0)), ({ const Value t89899[] = {Value(((-70.0) + (140.0 * num(({ const Value t89900[] = {({ const Value t89901[] = {get(v_43281, NM(104), SITE(58244))}; call(G.water_181, undefined, t89901, uint32_t(1)); })}; call(G.clamp3_169, undefined, t89900, uint32_t(1)); })))))}; call(G.clk_170, undefined, t89899, uint32_t(1)); }), TX(4866), Value(18.0), Value(2.8), TX(5737), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89897, NM(527), SITE(58245), t89898, uint32_t(9)); }); });
(void)({ const Value t89902 = p_43278; ({ const Value t89903[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(5738)}; invoke(t89902, NM(215), SITE(58246), t89903, uint32_t(4)); }); });
(void)({ const Value t89904 = p_43278; ({ const Value t89905[] = {Value(105.0), Value((-35.0)), ({ const Value t89906[] = {Value(((-70.0) + (140.0 * num(({ const Value t89907[] = {get(v_43281, NM(104), SITE(58247)), D9_43280}; call(G.fuel_182, undefined, t89907, uint32_t(2)); })))))}; call(G.clk_170, undefined, t89906, uint32_t(1)); }), TX(4866), Value(18.0), Value(2.8), TX(5737), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t89904, NM(527), SITE(58248), t89905, uint32_t(9)); }); });
(void)({ const Value t89908 = p_43278; ({ const Value t89909[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(5738)}; invoke(t89908, NM(215), SITE(58249), t89909, uint32_t(4)); }); });
(void)({ const Value t89910 = p_43278; ({ const Value t89911[] = {Value((-42.0)), Value(6.0), ({ const Value t89912 = p_43278; ({ const Value t89913[] = {S37_43279, get(v_43281, NM(28), SITE(58250))}; invoke(t89912, NM(1369), SITE(58251), t89913, uint32_t(2)); }); }), TX(4837), Value(80.0), Value(4.8), TX(5737), Value(0.0)}; invoke(t89910, NM(527), SITE(58252), t89911, uint32_t(8)); }); });
(void)({ const Value t89914 = p_43278; ({ const Value t89915[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(5739)}; invoke(t89914, NM(215), SITE(58253), t89915, uint32_t(4)); }); });
(void)({ const Value t89916 = p_43278; ({ const Value t89917[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(5740)}; invoke(t89916, NM(313), SITE(58254), t89917, uint32_t(5)); }); });
return undefined;
}
// function 7145
Value w6394(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value L2_43757 = c.fn->held_()[0]; const Value D9_43749 = c.fn->held_()[1]; const Value S37_43750 = c.fn->held_()[2];  Value b_43771 = c[0]; 
(void)({ const Value t91431 = b_43771; ({ const Value t91432[] = {get(L2_43757, NM(1039), SITE(59325)), get(L2_43757, NM(1038), SITE(59326))}; invoke(t91431, NM(165), SITE(59327), t91432, uint32_t(2)); }); });
(void)({ const Value t91433 = b_43771; ({ const Value t91434[] = {get(L2_43757, NM(117), SITE(59328)), get(L2_43757, NM(117), SITE(59329))}; invoke(t91433, NM(137), SITE(59330), t91434, uint32_t(2)); }); });
(void)({ const Value t91435 = get(D9_43749, NM(513), SITE(59331)); ({ const Value t91436[] = {D9_43749, ({ const Value t91437[] = {b_43771, get(L2_43757, NM(117), SITE(59332))}; construct(G.Pen_178, t91437, uint32_t(2)); }), S37_43750, self}; invoke(t91435, NM(280), SITE(59333), t91436, uint32_t(4)); }); });
return undefined;
}
// constructor 7681
Value w6418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t91654 = construct(global(NM(375), SITE(59570)), nullptr, uint32_t(0)); set(self, NM(200), t91654, SITE(59571)); t91654; });
(void)({ const double t91655 = 0.0; set(self, NM(2309), Value(t91655), SITE(59572)); t91655; });
(void)({ const double t91656 = 0.0; set(self, NM(97), Value(t91656), SITE(59573)); t91656; });
return self;
}
// once 8051
Value w6440(const Call& c) { (void)c;     Value world_43964 = c[0]; Value t_43965 = c[1]; Value G15_43966 = c[2]; Value n3_43967 = c[3]; Value key7_43968 = c[4]; 
Value m3_43969 = ({ const Value t91740 = t_43965; Value t91739 = get(t91740, NM(1094), SITE(59621)); if (!truthy(t91739)) { t91739 = Value(object()); set(t91740, NM(1094), t91739, SITE(59622)); } t91739; });
return ({ const Value t91742 = m3_43969; const Value t91743 = key7_43968; Value t91741 = element(t91742, t91743); if (!truthy(t91741)) { t91741 = ({ const Value t91744 = global(NM(136), SITE(59623)); ({ const Value t91745[] = {made(SHAPE(10), {n3_43967}), Value(function(w6441, "", 2, {t_43965, G15_43966, world_43964, key7_43968, n3_43967}, 2))}; invoke(t91744, NM(80), SITE(59624), t91745, uint32_t(2)); }); }); put(t91742, t91743, t91741); } t91741; });
}
// r 10735
Value w6634(const Call& c) { Globals& G = *now_; (void)c;   const Value i_44949 = c.fn->held_()[0]; const Value e_44951 = c.fn->held_()[1];  Value q2_44953 = c[0]; 
return ({ const Value t93969[] = {get(i_44949, NM(86), SITE(61117)), e_44951, q2_44953}; call(G.hash_29, undefined, t93969, uint32_t(3)); });
}
// sleigh 12332
Value w6738(const Call& c) { Globals& G = *now_; (void)c;     Value K_45700 = c[0]; Value q2_45701 = c[1]; Value T4_45702 = c[2]; 
Value a2_45703 = ({ const Value t96029[] = {K_45700, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t96030 = T4_45702; ({ const Value t96031[] = {Value(1.0)}; invoke(t96030, NM(108), SITE(62579), t96031, uint32_t(1)); }); })) * 2.0))}; call(G.loop_430, undefined, t96029, uint32_t(5)); }); Value X_45704 = ({ Value t96032 = get(q2_45701, NM(64), SITE(62580)); add(t96032, get(a2_45703, NM(0), SITE(62581))); }); Value d_45705 = get(a2_45703, NM(96), SITE(62582)); const Value t96033 = K_45700; needObject(t96033); Value c2_45706 = get(t96033, NM(110), SITE(62583)); const Value t96034 = T4_45702; needObject(t96034); Value m3_45707 = get(t96034, NM(200), SITE(62584)); const Value t96037 = listOf(({ const Value t96035 = T4_45702; ({ const Value t96036[] = {Value((num(X_45704) - (num(d_45705) * 3.2)))}; invoke(t96035, NM(6), SITE(62585), t96036, uint32_t(1)); }); })); Value x_45708 = element(t96037, 0.0); Value y_45709 = element(t96037, 1.0);
(void)({ const Value t96038 = K_45700; ({ const Value t96039[] = {TX(967), X_45704, get(q2_45701, NM(88), SITE(62586)), made(SHAPE(393), {d_45705, Value((num(get(a2_45703, NM(1180), SITE(62587))) * 1.6)), TX(6076), get(K_45700, NM(105), SITE(62588))})}; invoke(t96038, NM(926), SITE(62589), t96039, uint32_t(4)); }); });
(void)({ const Value t96040 = c2_45706; invoke(t96040, NM(54), SITE(62590), nullptr, uint32_t(0)); });
(void)({ const Value t96041 = c2_45706; invoke(t96041, NM(141), SITE(62591), nullptr, uint32_t(0)); });
(void)({ const Value t96042 = c2_45706; ({ const Value t96043[] = {Value((num(x_45708) - (4.0 * num(m3_45707)))), Value((num(y_45709) - (4.0 * num(m3_45707)))), Value((8.0 * num(m3_45707))), Value((3.5 * num(m3_45707)))}; invoke(t96042, NM(235), SITE(62592), t96043, uint32_t(4)); }); });
(void)({ const Value t96044 = c2_45706; invoke(t96044, NM(262), SITE(62593), nullptr, uint32_t(0)); });
for (Walk t96045(listed({Value((-0.7)), Value(0.5)})); t96045.next();) { Value e_45710 = t96045.now();
(void)({ const Value t96046 = K_45700; ({ const Value t96047[] = {Value((num(X_45704) - (num(d_45705) * (3.2 - num(e_45710))))), get(q2_45701, NM(88), SITE(62594)), ({ Obj* t96048 = object(6); copyInto(t96048, ({ const Value t96049 = K_45700; ({ const Value t96050[] = {({ Value t96051 = get(q2_45701, NM(92), SITE(62595)); add(t96051, Value((less(e_45710, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t96049, NM(330), SITE(62596), t96050, uint32_t(1)); }); })); t96048->put(NM(95), TX(856)); t96048->put(NM(96), d_45705); t96048->put(NM(125), Value(3.0)); t96048->put(NM(126), ({ Value t96052 = G.HATS_437; element(t96052, (less(e_45710, Value(0.0), 1) ? 1.0 : 3.0)); })); t96048->put(NM(117), Value(0.95)); Value{t96048}; })}; invoke(t96046, NM(107), SITE(62597), t96047, uint32_t(3)); }); });
}
(void)({ const Value t96053 = c2_45706; invoke(t96053, NM(61), SITE(62598), nullptr, uint32_t(0)); });
(void)({ const Value t96054 = get(T4_45702, NM(205), SITE(62599)); set(c2_45706, NM(140), t96054, SITE(62600)); t96054; });
(void)({ const double t96055 = 1.0; set(c2_45706, NM(144), Value(t96055), SITE(62601)); t96055; });
(void)({ const Value t96058 = ({ const Value t96056 = T4_45702; ({ const Value t96057[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t96056, NM(143), SITE(62602), t96057, uint32_t(1)); }); }); set(c2_45706, NM(49), t96058, SITE(62603)); t96058; });
(void)({ const Value t96059 = c2_45706; invoke(t96059, NM(141), SITE(62604), nullptr, uint32_t(0)); });
(void)({ const Value t96060 = c2_45706; ({ const Value t96061[] = {Value((num(x_45708) - ((num(d_45705) * 1.5) * num(m3_45707)))), Value((num(y_45709) - (1.3 * num(m3_45707))))}; invoke(t96060, NM(148), SITE(62605), t96061, uint32_t(2)); }); });
(void)({ const Value t96062 = c2_45706; ({ const Value t96063[] = {Value((num(x_45708) - ((num(d_45705) * 1.4) * num(m3_45707)))), Value((num(y_45709) - (0.35 * num(m3_45707)))), x_45708, Value((num(y_45709) - (0.4 * num(m3_45707))))}; invoke(t96062, NM(329), SITE(62606), t96063, uint32_t(4)); }); });
(void)({ const Value t96064 = c2_45706; ({ const Value t96065[] = {add(x_45708, Value(((num(d_45705) * 1.1) * num(m3_45707)))), Value((num(y_45709) - (0.45 * num(m3_45707))))}; invoke(t96064, NM(147), SITE(62607), t96065, uint32_t(2)); }); });
(void)({ const Value t96066 = c2_45706; ({ const Value t96067[] = {add(x_45708, Value(((num(d_45705) * 1.3) * num(m3_45707)))), Value((num(y_45709) - (1.05 * num(m3_45707))))}; invoke(t96066, NM(147), SITE(62608), t96067, uint32_t(2)); }); });
(void)({ const Value t96068 = c2_45706; ({ const Value t96069[] = {add(x_45708, Value(((num(d_45705) * 0.4) * num(m3_45707)))), Value((num(y_45709) - (0.8 * num(m3_45707))))}; invoke(t96068, NM(147), SITE(62609), t96069, uint32_t(2)); }); });
(void)({ const Value t96070 = c2_45706; ({ const Value t96071[] = {Value((num(x_45708) - ((num(d_45705) * 0.6) * num(m3_45707)))), Value((num(y_45709) - (0.8 * num(m3_45707))))}; invoke(t96070, NM(147), SITE(62610), t96071, uint32_t(2)); }); });
(void)({ const Value t96072 = c2_45706; invoke(t96072, NM(146), SITE(62611), nullptr, uint32_t(0)); });
(void)({ const Value t96073 = c2_45706; invoke(t96073, NM(143), SITE(62612), nullptr, uint32_t(0)); });
(void)({ const Value t96074 = c2_45706; invoke(t96074, NM(145), SITE(62613), nullptr, uint32_t(0)); });
(void)({ const Value t96075 = c2_45706; invoke(t96075, NM(141), SITE(62614), nullptr, uint32_t(0)); });
(void)({ const Value t96076 = c2_45706; ({ const Value t96077[] = {Value((num(x_45708) - ((num(d_45705) * 1.5) * num(m3_45707)))), y_45709}; invoke(t96076, NM(148), SITE(62615), t96077, uint32_t(2)); }); });
(void)({ const Value t96078 = c2_45706; ({ const Value t96079[] = {add(x_45708, Value(((num(d_45705) * 1.3) * num(m3_45707)))), y_45709}; invoke(t96078, NM(147), SITE(62616), t96079, uint32_t(2)); }); });
(void)({ const Value t96080 = c2_45706; ({ const Value t96081[] = {add(x_45708, Value(((num(d_45705) * 1.8) * num(m3_45707)))), Value((num(y_45709) - (0.1 * num(m3_45707)))), add(x_45708, Value(((num(d_45705) * 1.7) * num(m3_45707)))), Value((num(y_45709) - (0.6 * num(m3_45707))))}; invoke(t96080, NM(329), SITE(62617), t96081, uint32_t(4)); }); });
for (Walk t96082(listed({Value((-0.9)), Value(0.7)})); t96082.next();) { Value e_45711 = t96082.now();
{
(void)({ const Value t96083 = c2_45706; ({ const Value t96084[] = {add(x_45708, Value(((num(d_45705) * num(e_45711)) * num(m3_45707)))), y_45709}; invoke(t96083, NM(148), SITE(62618), t96084, uint32_t(2)); }); });
(void)({ const Value t96085 = c2_45706; ({ const Value t96086[] = {add(x_45708, Value(((num(d_45705) * num(e_45711)) * num(m3_45707)))), Value((num(y_45709) - (0.45 * num(m3_45707))))}; invoke(t96085, NM(147), SITE(62619), t96086, uint32_t(2)); }); });
}
}
(void)({ const Value t96087 = c2_45706; ({ const Value t96088[] = {add(x_45708, Value(((num(d_45705) * 1.2) * num(m3_45707)))), Value((num(y_45709) - (0.6 * num(m3_45707))))}; invoke(t96087, NM(148), SITE(62620), t96088, uint32_t(2)); }); });
(void)({ const Value t96089 = c2_45706; ({ const Value t96090[] = {add(x_45708, Value(((num(d_45705) * 3.6) * num(m3_45707)))), Value((num(y_45709) - (1.05 * num(m3_45707))))}; invoke(t96089, NM(147), SITE(62621), t96090, uint32_t(2)); }); });
(void)({ const Value t96091 = c2_45706; invoke(t96091, NM(145), SITE(62622), nullptr, uint32_t(0)); });
return undefined;
}
// onionchurch 13524
Value w6798(const Call& c) { Globals& G = *now_; (void)c;     Value K_46229 = c[0]; Value i_46230 = c[1]; Value T4_46231 = c[2]; 
(void)({ Value t97712 = get(T4_46231, NM(90), SITE(63744)); Value t97713 = add(get(T4_46231, NM(33), SITE(63745)), Value(1.0)); double t97714 = (num(get(T4_46231, NM(200), SITE(63746))) * 1.16); f203(K_46229, t97712, t97713, Value(t97714), made(SHAPE(1193), {get(i_46230, NM(86), SITE(63747)), Value(true), get(T4_46231, NM(206), SITE(63748)), get(T4_46231, NM(204), SITE(63749))})); });
Value P14_46232 = f92(K_46229, T4_46231, made(SHAPE(1161), {Value(1.0)}));
(void)({ const Value t97715 = P14_46232; ({ const Value t97716[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_279, Value(1.5)}; invoke(t97715, NM(133), SITE(63750), t97716, uint32_t(8)); }); });
(void)({ const Value t97717 = P14_46232; ({ const Value t97718[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_46230, NM(86), SITE(63751))}; invoke(t97717, NM(222), SITE(63752), t97718, uint32_t(9)); }); });
(void)({ const Value t97719 = P14_46232; ({ const Value t97720[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t97719, NM(212), SITE(63753), t97720, uint32_t(5)); }); });
(void)({ const Value t97721 = P14_46232; ({ const Value t97722[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(72), Value(Jmod(num(get(i_46230, NM(86), SITE(63754))), 5.0))}; invoke(t97721, NM(229), SITE(63755), t97722, uint32_t(5)); }); });
(void)({ const Value t97723 = P14_46232; ({ const Value t97724[] = {Value(46.0), Value(0.0), Value(13.0), TX(72), Value(2.0)}; invoke(t97723, NM(229), SITE(63756), t97724, uint32_t(5)); }); });
return undefined;
}
// pil 13778
Value f6817(double a2_46383, double w_46384, double h4_46385, double s2_46386, Value P14_46380, Value rock3_46381, Value K_46377) { Globals& G = *now_; 
Value l_46387 = listed({listed({Value((a2_46383 - (w_46384 * 0.55))), Value((-10.0))})}); double n3_46388 = 7.0;
{ double e_46390 = 0.0;
for (; (e_46390 <= n3_46388); (e_46390 = (e_46390 + 1.0))) {
(void)({ const Value t98221 = l_46387; ({ const Value t98222[] = {listed({Value((a2_46383 - (w_46384 * (0.42 + (0.1 * num(({ const Value t98223[] = {Value(s2_46386), Value(e_46390)}; call(G.hash_29, undefined, t98223, uint32_t(2)); }))))))), Value(((h4_46385 * e_46390) / n3_46388))})}; invoke(t98221, NM(5), SITE(64048), t98222, uint32_t(1)); }); });
} }
(void)({ const Value t98224 = l_46387; ({ const Value t98225[] = {listed({Value((a2_46383 - (w_46384 * 0.28))), Value((h4_46385 + 2.0))}), listed({Value((a2_46383 + (w_46384 * 0.2))), Value((h4_46385 + 3.0))})}; invoke(t98224, NM(5), SITE(64049), t98225, uint32_t(2)); }); });
{ double e_46391 = n3_46388;
for (; (e_46391 >= 0.0); (e_46391 = (e_46391 - 1.0))) {
(void)({ const Value t98227 = l_46387; ({ const Value t98228[] = {listed({Value((a2_46383 + (w_46384 * (0.4 + (0.12 * num(({ const Value t98229[] = {Value(s2_46386), Value(e_46391), Value(1.0)}; call(G.hash_29, undefined, t98229, uint32_t(3)); }))))))), Value(((h4_46385 * e_46391) / n3_46388))})}; invoke(t98227, NM(5), SITE(64050), t98228, uint32_t(1)); }); });
} }
(void)({ const Value t98230 = l_46387; ({ const Value t98231[] = {listed({Value((a2_46383 + (w_46384 * 0.6))), Value((-10.0))})}; invoke(t98230, NM(5), SITE(64051), t98231, uint32_t(1)); }); });
(void)({ const Value t98232 = P14_46380; ({ const Value t98233[] = {l_46387, rock3_46381}; invoke(t98232, NM(211), SITE(64052), t98233, uint32_t(2)); }); });
Value q2_46389 = Value(array());
{ double e_46392 = 1.0;
for (; (e_46392 < 6.0); (e_46392 = (e_46392 + 1.0))) {
(void)({ const Value t98235 = q2_46389; ({ const Value t98236[] = {listed({listed({Value((a2_46383 - (w_46384 * 0.42))), Value(((h4_46385 * e_46392) / 6.0))}), listed({Value((a2_46383 + (w_46384 * (0.1 + (0.3 * num(({ const Value t98237[] = {Value(s2_46386), Value(e_46392), Value(2.0)}; call(G.hash_29, undefined, t98237, uint32_t(3)); }))))))), Value((((h4_46385 * e_46392) / 6.0) + 0.6))})})}; invoke(t98235, NM(5), SITE(64053), t98236, uint32_t(1)); }); });
} }
for (Walk t98238(listed({Value((-0.12)), Value(0.16)})); t98238.next();) { Value u_46393 = t98238.now();
(void)({ const Value t98239 = q2_46389; ({ const Value t98240[] = {listed({listed({Value((a2_46383 + (w_46384 * num(u_46393)))), Value((h4_46385 * 0.96))}), listed({Value((a2_46383 + ((w_46384 * num(u_46393)) * 1.2))), Value((h4_46385 * 0.2))})})}; invoke(t98239, NM(5), SITE(64054), t98240, uint32_t(1)); }); });
}
(void)({ const Value t98241 = P14_46380; ({ const Value t98242[] = {q2_46389, ({ const Value t98243 = K_46377; ({ const Value t98244[] = {G.BLACK2_276, Value(0.3)}; invoke(t98243, NM(198), SITE(64055), t98244, uint32_t(2)); }); }), Value(0.8)}; invoke(t98241, NM(213), SITE(64056), t98242, uint32_t(3)); }); });
(void)({ const Value t98245 = P14_46380; ({ const Value t98246[] = {listed({listed({Value((a2_46383 + (w_46384 * 0.16))), Value((h4_46385 + 2.0))}), listed({Value((a2_46383 + (w_46384 * 0.4))), Value(h4_46385)}), listed({Value((a2_46383 + (w_46384 * 0.5))), Value(0.0)}), listed({Value((a2_46383 + (w_46384 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t98245, NM(218), SITE(64057), t98246, uint32_t(2)); }); });
(void)({ const Value t98247 = P14_46380; ({ const Value t98248[] = {Value((a2_46383 - (w_46384 * 0.1))), Value((h4_46385 + 1.0)), Value(7.0), TX(92), Value(double(i32(s2_46386) & i32(3.0)))}; invoke(t98247, NM(229), SITE(64058), t98248, uint32_t(5)); }); });
return undefined;
}
// paddle 13831
Value w6820(const Call& c) { Globals& G = *now_; (void)c;     Value K_46414 = c[0]; Value i_46415 = c[1]; Value T4_46416 = c[2]; 
Value A3_46417 = ({ const Value t98293[] = {K_46414, i_46415, T4_46416, Value(4.0), Value(520.0)}; call(G.afloat_457, undefined, t98293, uint32_t(5)); });
if (!truthy(A3_46417)) {
return undefined;
}
Value P14_46418 = ({ Value t98294 = get(A3_46417, NM(809), SITE(64083)); f92(K_46414, t98294, made(SHAPE(177), {get(A3_46417, NM(96), SITE(64084))})); });
(void)({ const Value t98295[] = {K_46414, P14_46418, Value((-31.0)), Value(34.0)}; call(G.wake2_456, undefined, t98295, uint32_t(4)); });
(void)({ const Value t98296 = P14_46418; ({ const Value t98297[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t98296, NM(211), SITE(64085), t98297, uint32_t(2)); }); });
(void)({ const Value t98298 = P14_46418; ({ const Value t98299[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_46417, NM(200), SITE(64086))))))}; invoke(t98298, NM(213), SITE(64087), t98299, uint32_t(3)); }); });
(void)({ const Value t98300 = P14_46418; ({ const Value t98301[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t98300, NM(212), SITE(64088), t98301, uint32_t(5)); }); });
(void)({ const Value t98302 = P14_46418; ({ const Value t98303[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_46415, NM(86), SITE(64089)), made(SHAPE(423), {Value(1.0)})}; invoke(t98302, NM(222), SITE(64090), t98303, uint32_t(10)); }); });
(void)({ const Value t98304 = P14_46418; ({ const Value t98305[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t98304, NM(212), SITE(64091), t98305, uint32_t(5)); }); });
(void)({ const Value t98306 = P14_46418; ({ const Value t98307[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_46418, NM(205), SITE(64092)), Value(0.8)}; invoke(t98306, NM(213), SITE(64093), t98307, uint32_t(3)); }); });
(void)({ const Value t98308 = P14_46418; ({ const Value t98309[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t98308, NM(211), SITE(64094), t98309, uint32_t(2)); }); });
(void)({ const Value t98310 = P14_46418; ({ const Value t98311[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t98310, NM(211), SITE(64095), t98311, uint32_t(2)); }); });
Value l_46419 = Value(array());
{ double e_46420 = 0.0;
for (; (e_46420 < 7.0); (e_46420 = (e_46420 + 1.0))) {
{
double u_46421 = ((e_46420 / 6.0) * M_PI);
(void)({ const Value t98313 = l_46419; ({ const Value t98314[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_46421) * 4.2))), Value((1.2 + (std::sin(u_46421) * 3.6)))})})}; invoke(t98313, NM(5), SITE(64096), t98314, uint32_t(1)); }); });
}
} }
(void)({ const Value t98315 = P14_46418; ({ const Value t98316[] = {l_46419, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t98315, NM(213), SITE(64097), t98316, uint32_t(3)); }); });
(void)({ const Value t98317 = P14_46418; ({ const Value t98318[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t98317, NM(212), SITE(64098), t98318, uint32_t(5)); }); });
(void)({ const Value t98319 = P14_46418; ({ const Value t98320[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t98319, NM(212), SITE(64099), t98320, uint32_t(5)); }); });
(void)({ const Value t98321 = P14_46418; ({ const Value t98322[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t98321, NM(212), SITE(64100), t98322, uint32_t(6)); }); });
(void)({ const Value t98323 = P14_46418; ({ const Value t98324[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t98323, NM(228), SITE(64101), t98324, uint32_t(8)); }); });
{ double e_46422 = 0.0;
for (; (e_46422 < 13.0); (e_46422 = (e_46422 + 1.0))) {
if (((less(({ const Value t98326 = T4_46416; ({ const Value t98327[] = {Value(5.0), Value(e_46422)}; invoke(t98326, NM(108), SITE(64102), t98327, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_46414, NM(102), SITE(64103)), NM(83), SITE(64104)), Value(0.1), 0)) && less(get(get(K_46414, NM(154), SITE(64105)), NM(328), SITE(64106)), Value((-3.0)), 1))) {
(void)({ const Value t98328 = P14_46418; ({ const Value t98329[] = {Value(((-23.0) + (e_46422 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t98330 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t98330, Jmod(e_46422, 4.0)); }), Value(false)}; invoke(t98328, NM(212), SITE(64107), t98329, uint32_t(6)); }); });
}
} }
(void)({ const Value t98331 = P14_46418; ({ const Value t98332[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_46418, NM(205), SITE(64108)), Value(0.8)}; invoke(t98331, NM(213), SITE(64109), t98332, uint32_t(3)); }); });
(void)({ const Value t98333[] = {K_46414, P14_46418, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_286, undefined, t98333, uint32_t(5)); });
return undefined;
}
// dusk 15190
Value w6939(const Call& c) { (void)c;     Value e_47151 = c[0]; 
return Value(less(get(e_47151, NM(189), SITE(65247)), Value(0.25), 1));
}
// autumn 15190
Value w6942(const Call& c) { (void)c;     Value e_47154 = c[0]; 
return Value((less(get(e_47154, NM(308), SITE(65251)), Value(244.0), 1) && less(get(e_47154, NM(308), SITE(65252)), Value(330.0), 0)));
}
// quayanglers 15761
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value K_47262 = c[0]; Value q2_47263 = c[1]; Value T4_47264 = c[2]; 
Value P14_47265 = f92(K_47262, T4_47264, undefined); Value R3_47266 = ({ const Value t100387 = get(({ Value t100385 = get(K_47262, NM(351), SITE(65363)); element(t100385, get(K_47262, NM(352), SITE(65364))); }), NM(400), SITE(65365)); truthy(t100387) ? t100387 : get(({ Value t100386 = get(K_47262, NM(351), SITE(65366)); element(t100386, get(K_47262, NM(354), SITE(65367))); }), NM(400), SITE(65368)); });
if (((!truthy(({ const Value t100388[] = {K_47262}; call(G.out_521, undefined, t100388, uint32_t(1)); })) || !truthy(R3_47266)) || ({ Value t100391 = ({ const Value t100389 = get(K_47262, NM(63), SITE(65369)); ({ const Value t100390[] = {get(q2_47263, NM(64), SITE(65370)), Value(100.0)}; invoke(t100389, NM(6), SITE(65371), t100390, uint32_t(2)); }); }); less(t100391, add(get(R3_47266, NM(401), SITE(65372)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_47268 = 0.0;
for (; (e_47268 < 3.0); (e_47268 = (e_47268 + 1.0))) {
{
double a2_47269 = ((e_47268 - 1.0) * 4.4);
(void)({ const Value t100393[] = {K_47262, q2_47263, Value(a2_47269), made(SHAPE(1212), {(truthy(double(i32(e_47268) & i32(1.0))) ? TX(647) : TX(856)), TX(242), Value((-1.0)), Value((1.0 + double(i32(e_47268) & i32(1.0)))), ({ Value t100394 = listed({TX(370), TX(6124), TX(1048)}); element(t100394, e_47268); })}), Value(e_47268)}; call(G.one2_523, undefined, t100393, uint32_t(5)); });
(void)({ const Value t100395 = P14_47265; ({ const Value t100396[] = {listed({listed({listed({Value((a2_47269 - 0.4)), Value(0.9)}), listed({Value((a2_47269 - 2.4)), Value(3.1)}), listed({Value((a2_47269 - 3.6)), Value(3.4)})})}), get(P14_47265, NM(205), SITE(65373)), Value(0.9)}; invoke(t100395, NM(213), SITE(65374), t100396, uint32_t(3)); }); });
(void)({ const Value t100397 = P14_47265; ({ const Value t100398[] = {Value((a2_47269 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t100397, NM(212), SITE(65375), t100398, uint32_t(5)); }); });
}
} }
const Value t100399 = K_47262; needObject(t100399); Value c2_47267 = get(t100399, NM(110), SITE(65376));
(void)({ const Value t100400 = c2_47267; invoke(t100400, NM(141), SITE(65377), nullptr, uint32_t(0)); });
{ double e_47270 = 0.0;
for (; (e_47270 < 4.0); (e_47270 = (e_47270 + 1.0))) {
(void)({ const Value t100402 = K_47262; ({ const Value t100403[] = {c2_47267, ({ const Value t100404 = P14_47265; ({ const Value t100405[] = {Value((std::sin(({ double t100406 = (num(get(K_47262, NM(105), SITE(65378))) * 0.5); (t100406 + (e_47270 * 2.0)); })) * 6.0))}; invoke(t100404, NM(90), SITE(65379), t100405, uint32_t(1)); }); }), ({ const Value t100407 = P14_47265; ({ const Value t100408[] = {Value((6.0 + (1.5 * std::sin(({ double t100409 = (num(get(K_47262, NM(105), SITE(65380))) * 0.8); (t100409 + e_47270); })))))}; invoke(t100407, NM(207), SITE(65381), t100408, uint32_t(1)); }); }), Value((0.55 * num(get(P14_47265, NM(200), SITE(65382))))), Value(({ double t100410 = (num(get(K_47262, NM(105), SITE(65383))) * 19.0); (t100410 + e_47270); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t100402, NM(1462), SITE(65384), t100403, uint32_t(8)); }); });
} }
(void)({ const Value t100411 = get(T4_47264, NM(205), SITE(65385)); set(c2_47267, NM(140), t100411, SITE(65386)); t100411; });
(void)({ const double t100412 = 1.1; set(c2_47267, NM(144), Value(t100412), SITE(65387)); t100412; });
(void)({ const Value t100413 = c2_47267; invoke(t100413, NM(145), SITE(65388), nullptr, uint32_t(0)); });
return undefined;
}
// of 17587
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value l_47742 = c[0]; Value a2_47743 = c[1]; Value b_47744 = c[2]; 
return element(l_47742, double(i32(({ Value t101647 = ({ const Value t101646[] = {Value(double(i32(num(a2_47743)) | i32(0.0))), Value(53.0), b_47744}; call(G.hash_29, undefined, t101646, uint32_t(3)); }); (num(t101647) * num(lengthOf(l_47742, SITE(66137)))); })) | i32(0.0)));
}
// function 19407
Value w7174(const Call& c) { (void)c;   const Value T4_48135 = c.fn->held_()[0];  Value a2_48147 = c[0]; Value b_48148 = c[1]; 
return Value(({ double t102783 = ({ double t102781 = ({ double t102780 = (truthy(get(a2_48147, NM(552), SITE(67219))) ? 0.0 : 10000.0); (t102780 + std::fabs(({ Value t102779 = get(a2_48147, NM(64), SITE(67220)); (num(t102779) - num(get(T4_48135, NM(64), SITE(67221)))); }))); }); (t102781 - (truthy(get(b_48148, NM(552), SITE(67222))) ? 0.0 : 10000.0)); }); (t102783 - std::fabs(({ Value t102782 = get(b_48148, NM(64), SITE(67223)); (num(t102782) - num(get(T4_48135, NM(64), SITE(67224)))); }))); }));
}
// where 20036
Value w7233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48429 = c[0]; Value b_48430 = c[1]; Value n3_48431 = c[2]; Value t_48432 = c[3]; Value rear2_48433 = c[4]; 
Value T4_48434 = get(self, NM(809), SITE(67997)); double cab3_48435 = (-(num(({ const Value t103471 = get(T4_48434, NM(30), SITE(67998)); ({ const Value t103472[] = {get(o_48429, NM(64), SITE(67999)), get(o_48429, NM(6), SITE(68000)), get(o_48429, NM(96), SITE(68001))}; invoke(t103471, NM(88), SITE(68002), t103472, uint32_t(3)); }); })) - 30.0)); double to_48436 = (({ Value t103475 = get(o_48429, NM(484), SITE(68008)); equal(t103475, ({ 0.0; undefined; })); }) ? cab3_48435 : (-(num(({ const Value t103473 = get(T4_48434, NM(30), SITE(68003)); ({ const Value t103474[] = {get(o_48429, NM(64), SITE(68004)), get(o_48429, NM(484), SITE(68005)), get(o_48429, NM(96), SITE(68006))}; invoke(t103473, NM(88), SITE(68007), t103474, uint32_t(3)); }); })) - 30.0))); double rate_48437 = ({ double t103481 = G.LANE2_666; (t103481 * ((({ Value t103479 = get(o_48429, NM(1935), SITE(68013)); !equal(t103479, ({ 0.0; undefined; })); }) || ({ Value t103480 = get(o_48429, NM(2577), SITE(68014)); !equal(t103480, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t103476 = get(get(T4_48434, NM(527), SITE(68009)), NM(575), SITE(68010)); ({ const Value t103477[] = {o_48429}; invoke(t103476, NM(1569), SITE(68011), t103477, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t103478 = get(o_48429, NM(2601), SITE(68012)); truthy(t103478) ? t103478 : Value(0.0); })))))); }); double way2_48438 = (truthy(n3_48431) ? (num(get(b_48430, NM(167), SITE(68015))) * 1.5) : (num(get(b_48430, NM(167), SITE(68016))) * 0.8)); double off3_48439 = ({ double t103484 = (num(get(b_48430, NM(33), SITE(68017))) - cab3_48435); (t103484 - (truthy(rear2_48433) ? ({ double t103483 = ({ double t103482 = std::tan(num(get(b_48430, NM(75), SITE(68018)))); (t103482 * num(get(b_48430, NM(167), SITE(68019)))); }); (t103483 * num(get(o_48429, NM(96), SITE(68020)))); }) : 0.0)); });
return ({ Value t103486 = add(Value(cab3_48435), ({ const Value t103485[] = {Value((to_48436 - cab3_48435)), Value(((-rate_48437) * num(t_48432))), Value((rate_48437 * num(t_48432)))}; call(G.clamp_25, undefined, t103485, uint32_t(3)); })); add(t103486, Value((off3_48439 * std::exp((((-num(get(o_48429, NM(150), SITE(68021)))) * num(t_48432)) / Jmax(1.0, way2_48438)))))); });
}
// function 20071
Value w7237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_48459 = c.fn->held_()[0]; const double u_48469 = num(c.fn->held_()[1]); const double far6_48471 = num(c.fn->held_()[2]); const Value o_48468 = c.fn->held_()[3]; const Value want_48457 = c.fn->held_()[4]; const Value T4_48458 = c.fn->held_()[5]; Box* when_48462 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_48461 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_48463 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_48472 = c[0]; Value n3_48473 = c[1]; 
double t0_48474 = Jmax(0.0, (({ double t103551 = ({ double t103550 = ({ Value t103549 = get(b_48472, NM(64), SITE(68083)); (num(t103549) - num(get(b_48472, NM(167), SITE(68084)))); }); (t103550 - num(get(me_48459, NM(64), SITE(68085)))); }); (t103551 - num(get(me_48459, NM(167), SITE(68086)))); }) / u_48469)); double t1_48475 = (num(({ double t103554 = ({ Value t103553 = ({ Value t103552 = get(b_48472, NM(64), SITE(68087)); add(t103552, get(b_48472, NM(167), SITE(68088))); }); (num(t103553) - num(get(me_48459, NM(64), SITE(68089)))); }); add(Value(t103554), get(me_48459, NM(167), SITE(68090))); })) / u_48469);
if (((t0_48474 > far6_48471) || (t1_48475 < 0.0))) {
return undefined;
}
double near13_48476 = ((({ double t103556 = ({ Value t103555 = get(b_48472, NM(64), SITE(68091)); (num(t103555) - num(get(b_48472, NM(167), SITE(68092)))); }); (t103556 - num(get(me_48459, NM(64), SITE(68093)))); }) < 0.0) ? 0.02 : t0_48474); Value y2_48477 = ({ const Value t103557 = self; ({ const Value t103558[] = {o_48468, b_48472, n3_48473, Value(near13_48476), Value(less(get(o_48468, NM(96), SITE(68094)), Value(0.0), 1))}; invoke(t103557, NM(2138), SITE(68095), t103558, uint32_t(5)); }); }); double dy_48478 = (num(({ const Value t103559 = self; ({ const Value t103560[] = {Value(near13_48476)}; invoke(t103559, NM(85), SITE(68096), t103560, uint32_t(1)); }); })) - num(y2_48477)); double p_48479 = (num(({ Value t103562 = ({ Value t103561 = get(b_48472, NM(30), SITE(68097)); add(t103561, get(me_48459, NM(30), SITE(68098))); }); add(t103562, Value(G.AIR3_667)); })) - std::fabs(dy_48478));
if (((p_48479 <= 0.0) || (p_48479 > 2.3))) {
return undefined;
}
double side7_48480 = (((std::fabs(dy_48478) < 0.9) && (std::fabs((num(want_48457) - num(get(T4_48458, NM(904), SITE(68102))))) > 0.3)) ? Jsign((num(get(T4_48458, NM(904), SITE(68099))) - num(want_48457))) : ((std::fabs(dy_48478) > 0.25) ? Jsign(dy_48478) : ({ const double t103564 = Jsign(({ Value t103563 = get(me_48459, NM(33), SITE(68100)); (num(t103563) - num(get(b_48472, NM(33), SITE(68101)))); })); truthy(t103564) ? t103564 : 1.0; })));
if (((t0_48474 < (num(when_48462->v) - 0.05)) || ((std::fabs((t0_48474 - num(when_48462->v))) <= 0.05) && (p_48479 > std::fabs(num(need3_48461->v)))))) {
{
(void)(when_48462->v = Value(t0_48474));
(void)(need3_48461->v = Value((p_48479 * side7_48480)));
(void)(who4_48463->v = o_48468);
}
}
return undefined;
}
// S_ 20965
Value w7310(const Call& c) { Globals& G = *now_; (void)c;     Value z_48951 = c[0]; Value q2_48952 = c[1]; 
return Value((less(z_48951, Value(({ double t104816 = G.OURS_33; (t104816 - (G.LANE_32 * 0.3)); })), 0) || less(z_48951, ({ Value t104819 = ({ const Value t104817[] = {q2_48952}; call(G.base_39, undefined, t104817, uint32_t(1)); }); add(t104819, Value(({ double t104818 = G.LANE_32; (t104818 * ((num(get(q2_48952, NM(200), SITE(69364))) - 1.0) + 0.3)); }))); }), 1)));
}
// tog 22205
Value w7360(const Call& c) { Globals& G = *now_; (void)c;     Value t_49345 = c[0]; Value T4_49346 = c[1]; Value up6_49347 = c[2]; Value t106196 = c[3]; if (t106196.undef()) t106196 = Value(0.5); Value r_49348 = t106196; 
return Value(({ Value t106199 = ({ const Value t106197[] = {Value(Jmod(num(t_49345), num(T4_49346))), r_49348, add(r_49348, Value(0.6))}; call(G.ease2_718, undefined, t106197, uint32_t(3)); }); (num(t106199) * (1.0 - num(({ const Value t106198[] = {Value(Jmod(num(t_49345), num(T4_49346))), add(add(r_49348, Value(0.6)), up6_49347), add(add(r_49348, Value(1.2)), up6_49347)}; call(G.ease2_718, undefined, t106198, uint32_t(3)); })))); }));
}
// hug 22360
Value w7445(const Call& c) { Globals& G = *now_; (void)c;     Value t_49453 = c[0]; 
return made(SHAPE(597), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t106378[] = {Value((num(t_49453) * 5.0))}; call(G.sin2_708, undefined, t106378, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// wai 22363
Value w7448(const Call& c) { Globals& G = *now_; (void)c;     Value t_49455 = c[0]; 
return made(SHAPE(1307), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t106380[] = {t_49455, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_719, undefined, t106380, uint32_t(4)); })))), Value((0.1 * num(({ const Value t106381[] = {t_49455, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_719, undefined, t106381, uint32_t(4)); }))))});
}
// pushup 22378
Value w7457(const Call& c) { Globals& G = *now_; (void)c;     Value t_49467 = c[0]; 
double u_49468 = (0.5 + (0.5 * num(({ const Value t106396[] = {Value((num(t_49467) * 3.4))}; call(G.sin2_708, undefined, t106396, uint32_t(1)); }))));
return made(SHAPE(1289), {({ const Value t106397[] = {Value(0.22), Value(0.36), Value(u_49468)}; call(G.mix3_717, undefined, t106397, uint32_t(3)); }), ({ const Value t106398[] = {Value(1.5), Value(1.32), Value(u_49468)}; call(G.mix3_717, undefined, t106398, uint32_t(3)); }), listed({Value(0.04), ({ const Value t106399[] = {Value((-0.2)), Value((-0.45)), Value(u_49468)}; call(G.mix3_717, undefined, t106399, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t106400[] = {Value((-0.2)), Value((-0.45)), Value(u_49468)}; call(G.mix3_717, undefined, t106400, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// function 23221
Value w7490(const Call& c) { (void)c;   const Value s2_49516 = c.fn->held_()[0];  Value i_49518 = c[0]; 
return ({ const Value t106494[] = {({ Value t106495 = element(s2_49516, i_49518); add(t106495, element(s2_49516, i_49518)); }), Value(16.0)}; call(global(NM(1087), SITE(71128)), undefined, t106494, uint32_t(2)); });
}
// between 25119
Value w7516(const Call& c) { (void)c;     Value a2_49659 = c[0]; Value b_49660 = c[1]; Value k_49661 = c[2]; 
return (less(k_49661, Value(0.0), 2) ? a2_49659 : (less(k_49661, Value(1.0), 3) ? b_49660 : ({ const Value t106704 = a2_49659; ({ const Value t106705[] = {Value(function(w7517, "", 2, {b_49660, k_49661}, 2))}; invoke(t106704, NM(41), SITE(71225), t106705, uint32_t(1)); }); })));
}
// N0 26964
bool f7652(Value S37_50143) { 
return less(get(get(S37_50143, NM(919), SITE(72040)), NM(189), SITE(72041)), Value(0.6), 1);
}
// function 28549
Value w7757(const Call& c) { (void)c;   const Value more7_50542 = c.fn->held_()[0];   
return ({ const Value t109391 = more7_50542; ({ const Value t109392[] = {Value(function(w7758, "", 1, {}, 2))}; invoke(t109391, NM(276), SITE(73445), t109392, uint32_t(1)); }); });
}
// group 28622
Value w7771(const Call& c) { (void)c;     Value S37_50583 = c[0]; Value who4_50584 = c[1]; Value n3_50585 = c[2]; Value t109564 = c[3]; if (t109564.undef()) t109564 = TX(35); Value from3_50586 = t109564; Value t109565 = c[4]; if (t109565.undef()) t109565 = Value(0.9); Value gap3_50587 = t109565; 
return ({ const Value t109566 = global(NM(136), SITE(73558)); ({ const Value t109567[] = {made(SHAPE(10), {n3_50585}), Value(function(w7772, "", 2, {S37_50583, who4_50584, from3_50586, gap3_50587}, 2))}; invoke(t109566, NM(80), SITE(73559), t109567, uint32_t(2)); }); });
}
// function 29797
Value w7775(const Call& c) { (void)c;   const Value S37_50592 = c.fn->held_()[0]; const Value who4_50593 = c.fn->held_()[1]; const Value from3_50595 = c.fn->held_()[2]; const Value gap3_50596 = c.fn->held_()[3];  Value __50597 = c[0]; Value i_50598 = c[1]; 
Value a2_50599 = ({ const Value t109584 = S37_50592; ({ const Value t109585[] = {(truthy(({ const Value t109589 = global(NM(136), SITE(73573)); ({ const Value t109590[] = {who4_50593}; invoke(t109589, NM(1445), SITE(73574), t109590, uint32_t(1)); }); })) ? ({ const Value t109586 = S37_50592; ({ const Value t109587[] = {who4_50593}; invoke(t109586, NM(899), SITE(73572), t109587, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_50593)), TX(98)) ? ({ const Value t109588[] = {S37_50592, i_50598}; call(who4_50593, undefined, t109588, uint32_t(2)); }) : who4_50593)), from3_50595}; invoke(t109584, NM(900), SITE(73575), t109585, uint32_t(2)); }); });
(void)({ const Value t109591 = a2_50599; const Value t109593 = get(t109591, NM(0), SITE(73576)); const double t109594 = (num(t109593) - ((num(get(a2_50599, NM(96), SITE(73577))) * num(i_50598)) * num(gap3_50596))); set(t109591, NM(0), Value(t109594), SITE(73578)); t109594; });
return a2_50599;
}
// function 32916
static Sleeper g7828(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50749 = c[0]; 
Value a2_50750 = ({ const Value t110478 = S37_50749; ({ const Value t110479[] = {TX(674)}; invoke(t110478, NM(900), SITE(74240), t110479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110480 = a2_50750; ({ const Value t110481[] = {get(S37_50749, NM(0), SITE(74241)), get(S37_50749, NM(88), SITE(74242))}; invoke(t110480, NM(898), SITE(74243), t110481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110482 = a2_50750; ({ const Value t110483[] = {TX(915), ({ const Value t110484 = S37_50749; ({ const Value t110485[] = {Value(5.0), Value(9.0)}; invoke(t110484, NM(97), SITE(74244), t110485, uint32_t(2)); }); }), made(SHAPE(98), {TX(1201)})}; invoke(t110482, NM(902), SITE(74245), t110483, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110486 = a2_50750; ({ const Value t110487[] = {TX(459), Value(1.6)}; invoke(t110486, NM(902), SITE(74246), t110487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110488 = a2_50750; ({ const Value t110489[] = {TX(459), Value(1.6), made(SHAPE(177), {Value((-num(get(a2_50750, NM(96), SITE(74247)))))})}; invoke(t110488, NM(902), SITE(74248), t110489, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110490 = a2_50750; ({ const Value t110491[] = {TX(978), Value(2.5), made(SHAPE(98), {TX(1201)})}; invoke(t110490, NM(902), SITE(74249), t110491, uint32_t(3)); }); })});
if (truthy(({ const Value t110492 = S37_50749; ({ const Value t110493[] = {Value(0.6)}; invoke(t110492, NM(584), SITE(74250), t110493, uint32_t(1)); }); }))) {
{
Value b_50751 = ({ const Value t110494 = S37_50749; ({ const Value t110495[] = {({ const Value t110496 = S37_50749; ({ const Value t110497[] = {TX(16), TX(662), TX(661), TX(897)}; invoke(t110496, NM(899), SITE(74251), t110497, uint32_t(4)); }); })}; invoke(t110494, NM(900), SITE(74252), t110495, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110498 = b_50751; ({ const Value t110499[] = {add(get(S37_50749, NM(0), SITE(74253)), Value(1.0)), get(S37_50749, NM(88), SITE(74254))}; invoke(t110498, NM(898), SITE(74255), t110499, uint32_t(2)); }); })});
(void)({ const double t110500 = 1.0; set(a2_50750, NM(96), Value(t110500), SITE(74256)); t110500; });
(void)(co_await Each{({ const Value t110501 = b_50751; ({ const Value t110502[] = {TX(48), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t110501, NM(902), SITE(74257), t110502, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110503 = S37_50749; ({ const Value t110504[] = {({ const Value t110505 = b_50751; ({ const Value t110506[] = {TX(459), Value(3.0), made(SHAPE(177), {({ const Value t110507 = S37_50749; ({ const Value t110508[] = {Value((-1.0)), Value(1.0)}; invoke(t110507, NM(899), SITE(74258), t110508, uint32_t(2)); }); })})}; invoke(t110505, NM(902), SITE(74259), t110506, uint32_t(3)); }); }), ({ const Value t110509 = a2_50750; ({ const Value t110510[] = {TX(752), Value(3.0)}; invoke(t110509, NM(902), SITE(74260), t110510, uint32_t(2)); }); })}; invoke(t110503, NM(240), SITE(74261), t110504, uint32_t(2)); }); })});
if (truthy(({ const Value t110511 = S37_50749; ({ const Value t110512[] = {Value(0.35)}; invoke(t110511, NM(584), SITE(74262), t110512, uint32_t(1)); }); }))) {
{
Value c2_50752 = ({ const Value t110513 = S37_50749; ({ const Value t110514[] = {TX(674)}; invoke(t110513, NM(900), SITE(74263), t110514, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110515 = c2_50752; ({ const Value t110516[] = {add(get(S37_50749, NM(0), SITE(74264)), Value(2.0)), get(S37_50749, NM(88), SITE(74265))}; invoke(t110515, NM(898), SITE(74266), t110516, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110517 = S37_50749; ({ const Value t110518[] = {({ const Value t110519 = c2_50752; ({ const Value t110520[] = {TX(459), Value(3.0), made(SHAPE(177), {Value((-num(get(b_50751, NM(96), SITE(74267)))))})}; invoke(t110519, NM(902), SITE(74268), t110520, uint32_t(3)); }); }), ({ const Value t110521 = b_50751; ({ const Value t110522[] = {TX(913), Value(3.0)}; invoke(t110521, NM(902), SITE(74269), t110522, uint32_t(2)); }); })}; invoke(t110517, NM(240), SITE(74270), t110518, uint32_t(2)); }); })});
(void)({ const Value t110523 = S37_50749; ({ const Value t110524[] = {({ const Value t110525 = c2_50752; invoke(t110525, NM(904), SITE(74271), nullptr, uint32_t(0)); })}; invoke(t110523, NM(291), SITE(74272), t110524, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t110526 = S37_50749; ({ const Value t110527[] = {({ const Value t110528 = a2_50750; ({ const Value t110529[] = {TX(1101), Value(1.6)}; invoke(t110528, NM(902), SITE(74273), t110529, uint32_t(2)); }); }), ({ const Value t110530 = b_50751; ({ const Value t110531[] = {TX(1101), Value(1.6)}; invoke(t110530, NM(902), SITE(74274), t110531, uint32_t(2)); }); })}; invoke(t110526, NM(240), SITE(74275), t110527, uint32_t(2)); }); })});
(void)({ const Value t110532 = S37_50749; ({ const Value t110533[] = {({ const Value t110534 = b_50751; invoke(t110534, NM(904), SITE(74276), nullptr, uint32_t(0)); })}; invoke(t110532, NM(291), SITE(74277), t110533, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t110535 = a2_50750; invoke(t110535, NM(904), SITE(74278), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7828(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7828(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 34731
Value w7965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51160 = c[0]; 
(void)({ const Value t112541 = self; const Value t112543 = get(t112541, NM(104), SITE(75773)); const Value t112544 = add(t112543, dt_51160); set(t112541, NM(104), t112544, SITE(75774)); t112544; });
for (Walk t112545(({ Arr* t112546 = array(1); spread(t112546, get(self, NM(1473), SITE(75775))); Value{t112546}; })); t112545.next();) { Value q2_51161 = t112545.now();
if (truthy(({ const bool t112549 = !truthy(get(q2_51161, NM(838), SITE(75776))); !t112549 ? Value(t112549) : get(({ const Value t112547 = get(q2_51161, NM(922), SITE(75777)); ({ const Value t112548[] = {dt_51160}; invoke(t112547, NM(474), SITE(75778), t112548, uint32_t(1)); }); }), NM(838), SITE(75779)); }))) {
(void)({ const bool t112550 = true; set(q2_51161, NM(838), Value(t112550), SITE(75780)); t112550; });
}
}
(void)({ const Value t112553 = ({ const Value t112551 = get(self, NM(1473), SITE(75781)); ({ const Value t112552[] = {Value(function(w7966, "", 1, {}, 2))}; invoke(t112551, NM(4), SITE(75782), t112552, uint32_t(1)); }); }); set(self, NM(1473), t112553, SITE(75783)); t112553; });
for (Walk t112554(get(self, NM(168), SITE(75784))); t112554.next();) { Value a2_51163 = t112554.now();
{
if (less(get(a2_51163, NM(616), SITE(75785)), Value(0.0), 0)) {
(void)({ const double t112555 = 0.0; set(a2_51163, NM(616), Value(t112555), SITE(75786)); t112555; });
}
(void)({ const Value t112556 = a2_51163; const Value t112558 = get(t112556, NM(104), SITE(75787)); const Value t112559 = add(t112558, dt_51160); set(t112556, NM(104), t112559, SITE(75788)); t112559; });
if (truthy(({ const Value t112562 = ({ const Value t112560 = get(a2_51163, NM(926), SITE(75789)); !truthy(t112560) ? t112560 : Value(!truthy(get(a2_51163, NM(2663), SITE(75790)))); }); !truthy(t112562) ? t112562 : ({ Value t112561 = G.FOWL_777; element(t112561, get(a2_51163, NM(926), SITE(75791))); }); }))) {
{
double v_51164 = (less(dt_51160, Value(0.0), 1) ? (num(({ const Value t112563[] = {Value(({ Value t112567 = ({ const Value t112564 = get(a2_51163, NM(616), SITE(75792)); truthy(t112564) ? t112564 : Value(0.0); }); (num(t112567) - num(({ const Value t112566 = ({ const Value t112565 = get(a2_51163, NM(2674), SITE(75793)); !t112565.none() ? t112565 : get(a2_51163, NM(616), SITE(75794)); }); !t112566.none() ? t112566 : Value(0.0); }))); }))}; call(G.abs7_1023, undefined, t112563, uint32_t(1)); })) / num(dt_51160)) : 0.0);
(void)({ const Value t112571 = ({ const Value t112568[] = {({ Value t112570 = ({ const Value t112569 = get(a2_51163, NM(555), SITE(75795)); truthy(t112569) ? t112569 : Value(0.0); }); add(t112570, Value(((v_51164 > 0.4) ? (num(dt_51160) / 0.15) : ((-num(dt_51160)) / 0.4)))); })}; call(G.clamp5_1027, undefined, t112568, uint32_t(1)); }); set(a2_51163, NM(555), t112571, SITE(75796)); t112571; });
if (truthy(get(a2_51163, NM(555), SITE(75797)))) {
{
(void)({ const Value t112576 = ({ Value t112575 = ({ const Value t112572 = get(a2_51163, NM(799), SITE(75798)); truthy(t112572) ? t112572 : Value(0.0); }); add(t112575, Value(({ double t112574 = (num(dt_51160) * G.TAU18_1026); (t112574 * num(get(({ Value t112573 = G.FOWL_777; element(t112573, get(a2_51163, NM(926), SITE(75799))); }), NM(2440), SITE(75800)))); }))); }); set(a2_51163, NM(799), t112576, SITE(75801)); t112576; });
(void)({ const double t112577 = ((v_51164 > 0.4) ? 1.0 : 0.0); set(a2_51163, NM(113), Value(t112577), SITE(75802)); t112577; });
}
}
}
}
(void)({ const Value t112579 = ({ const Value t112578 = get(a2_51163, NM(616), SITE(75803)); truthy(t112578) ? t112578 : Value(0.0); }); set(a2_51163, NM(2674), t112579, SITE(75804)); t112579; });
if (truthy(({ const Value t112580 = get(a2_51163, NM(936), SITE(75805)); !truthy(t112580) ? t112580 : Value(!truthy(get(a2_51163, NM(450), SITE(75806)))); }))) {
(void)({ const Value t112581 = self; ({ const Value t112582[] = {a2_51163, dt_51160}; invoke(t112581, NM(2441), SITE(75807), t112582, uint32_t(2)); }); });
}
}
}
(void)({ const Value t112585 = ({ const Value t112583 = get(self, NM(168), SITE(75808)); ({ const Value t112584[] = {Value(function(w7967, "", 1, {}, 2))}; invoke(t112583, NM(4), SITE(75809), t112584, uint32_t(1)); }); }); set(self, NM(168), t112585, SITE(75810)); t112585; });
if (((less(get(self, NM(104), SITE(75811)), Value(420.0), 1) && !truthy(get(get(self, NM(869), SITE(75812)), NM(398), SITE(75813)))) && !truthy(get(get(self, NM(869), SITE(75814)), NM(74), SITE(75815))))) {
(void)({ const Value t112586 = Value(array()); set(self, NM(1473), t112586, SITE(75816)); t112586; });
}
return Value(less(lengthOf(get(self, NM(1473), SITE(75817)), SITE(75818)), Value(0.0), 1));
}
// dirt 35429
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value K_51621 = c[0]; Value a2_51622 = c[1]; Value x_51623 = c[2]; Value y_51624 = c[3]; Value m3_51625 = c[4]; Value t_51626 = c[5]; Value line8_51627 = c[6]; 
Value P14_51628 = ({ const Value t113670[] = {K_51621, a2_51622, x_51623, y_51624, m3_51625, line8_51627}; call(G.pen2_1045, undefined, t113670, uint32_t(6)); }); Value k_51629 = ({ const Value t113671 = get(a2_51622, NM(160), SITE(76770)); truthy(t113671) ? t113671 : Value(1.0); });
(void)({ const Value t113672 = P14_51628; ({ const Value t113673[] = {Value(0.0), Value((0.02 * num(k_51629))), Value((0.09 * num(k_51629))), Value((0.035 * num(k_51629))), ({ const Value t113674[] = {TX(6329)}; call(t_51626, undefined, t113674, uint32_t(1)); })}; invoke(t113672, NM(216), SITE(76771), t113673, uint32_t(5)); }); });
(void)({ const Value t113675 = P14_51628; ({ const Value t113676[] = {Value(0.01), Value((0.06 * num(k_51629))), Value((0.06 * num(k_51629))), Value((0.03 * num(k_51629))), ({ const Value t113677[] = {TX(6330)}; call(t_51626, undefined, t113677, uint32_t(1)); })}; invoke(t113675, NM(216), SITE(76772), t113676, uint32_t(5)); }); });
(void)({ const Value t113678 = P14_51628; ({ const Value t113679[] = {Value(0.0), Value((0.095 * num(k_51629))), Value((0.03 * num(k_51629))), Value((0.025 * num(k_51629))), ({ const Value t113680[] = {TX(6331)}; call(t_51626, undefined, t113680, uint32_t(1)); })}; invoke(t113678, NM(216), SITE(76773), t113679, uint32_t(5)); }); });
return undefined;
}
// function 35819
Value w8143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_52061 = c.fn->held_()[0];  const Value t114403 = listOf(c[0]); Value k2_52077 = element(t114403, 0.0); 
Value K2_52078 = element(G.KIND6_1049, k2_52077);
return Value((((!truthy(({ const Value t114404 = get(self, NM(1252), SITE(77222)); ({ const Value t114405[] = {k2_52077}; invoke(t114404, NM(249), SITE(77223), t114405, uint32_t(1)); }); })) && (truthy(get(K2_52078, NM(969), SITE(77228))) ? (({ Value t114406 = get(st4_52061, NM(189), SITE(77224)); less(t114406, Value((equal(k2_52077, TX(6354)) ? 1.1 : 0.35)), 0); }) && less(get(st4_52061, NM(83), SITE(77225)), Value(0.1), 0)) : (less(get(st4_52061, NM(189), SITE(77226)), Value(0.5), 0) && less(get(st4_52061, NM(83), SITE(77227)), Value(0.3), 0)))) && ((!equal(k2_52077, TX(1807)) || less(get(st4_52061, NM(252), SITE(77229)), Value(0.25), 1)) || (less(get(st4_52061, NM(1342), SITE(77230)), Value(0.3), 0) && less(get(st4_52061, NM(1342), SITE(77231)), Value(0.05), 1)))) && ((!equal(k2_52077, TX(6034)) && !equal(k2_52077, TX(6355))) || less(get(st4_52061, NM(1342), SITE(77232)), Value(0.55), 1))));
}
// function 36523
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     const Value t114902 = listOf(c[0]); Value w_52185 = element(t114902, 0.0); Value h4_52186 = element(t114902, 1.0); Value p_52187 = element(t114902, 2.0); Value col_52188 = element(t114902, 3.0); Value T4_52189 = element(t114902, 4.0); 
return listed({w_52185, h4_52186, ({ const Value t114903[] = {p_52187}; call(G.P8_1057, undefined, t114903, uint32_t(1)); }), col_52188, T4_52189});
}
// function 41869
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value d_52715 = c[0]; Value i_52716 = c[1]; 
return made(SHAPE(1410), {i_52716, Value((num(get(d_52715, NM(11), SITE(78232))) / 100.0)), Value((num(get(d_52715, NM(407), SITE(78233))) / 100.0)), Value((num(get(d_52715, NM(1099), SITE(78234))) / 100.0)), Value((num(element(get(d_52715, NM(483), SITE(78235)), 0.0)) / 100.0)), Value((num(element(get(d_52715, NM(483), SITE(78236)), 1.0)) / 100.0)), ({ const Value t115903 = get(d_52715, NM(557), SITE(78237)); ({ const Value t115904[] = {Value(function(w8279, "", 1, {}, 2))}; invoke(t115903, NM(41), SITE(78238), t115904, uint32_t(1)); }); }), ({ const Value t115905 = get(d_52715, NM(1030), SITE(78239)); ({ const Value t115906[] = {Value(function(w8280, "", 1, {}, 2))}; invoke(t115905, NM(41), SITE(78240), t115906, uint32_t(1)); }); }), made(SHAPE(73), {Value((num(element(get(d_52715, NM(225), SITE(78241)), 0.0)) / 100.0)), Value((num(element(get(d_52715, NM(225), SITE(78242)), 1.0)) / 100.0))}), made(SHAPE(73), {Value((num(element(get(d_52715, NM(530), SITE(78243)), 0.0)) / 100.0)), Value((num(element(get(d_52715, NM(530), SITE(78244)), 1.0)) / 100.0))}), made(SHAPE(73), {Value((num(element(get(d_52715, NM(1725), SITE(78245)), 0.0)) / 100.0)), Value((num(element(get(d_52715, NM(1725), SITE(78246)), 1.0)) / 100.0))}), (truthy(get(d_52715, NM(907), SITE(78251))) ? made(SHAPE(1411), {Value((num(element(get(d_52715, NM(907), SITE(78247)), 0.0)) / 100.0)), Value((num(element(get(d_52715, NM(907), SITE(78248)), 1.0)) / 100.0)), Value((num(element(get(d_52715, NM(907), SITE(78249)), 2.0)) / 100.0)), element(get(d_52715, NM(907), SITE(78250)), 3.0)}) : null), ({ const Value t115907 = get(d_52715, NM(746), SITE(78252)); truthy(t115907) ? t115907 : Value(0.0); }), Value((truthy(get(d_52715, NM(746), SITE(78259))) ? (({ double t115911 = ({ Value t115908 = element(get(d_52715, NM(483), SITE(78253)), 1.0); (num(t115908) * std::cos(num(get(d_52715, NM(746), SITE(78254))))); }); (t115911 - ({ double t115910 = ({ Value t115909 = element(get(d_52715, NM(907), SITE(78255)), 1.0); (num(t115909) - num(element(element(get(d_52715, NM(557), SITE(78256)), 0.0), 1.0))); }); (t115910 * std::sin(num(get(d_52715, NM(746), SITE(78257))))); })); }) / 100.0) : (num(element(get(d_52715, NM(483), SITE(78258)), 1.0)) / 100.0))), Value((num(({ const Value t115912 = global(NM(39), SITE(78260)); ({ Arr* t115913 = array(2); t115913->push(element(get(d_52715, NM(483), SITE(78261)), 0.0)); spread(t115913, (truthy(get(d_52715, NM(746), SITE(78265))) ? ({ const Value t115917 = ({ Arr* t115914 = array(1); spread(t115914, ({ const Value t115915 = get(d_52715, NM(904), SITE(78262)); ({ const Value t115916[] = {regex(TX(4303), "g")}; invoke(t115915, NM(2171), SITE(78263), t115916, uint32_t(1)); }); })); Value{t115914}; }); ({ const Value t115918[] = {Value(function(w8281, "", 1, {d_52715}, 2))}; invoke(t115917, NM(41), SITE(78264), t115918, uint32_t(1)); }); }) : Value(array()))); const Value t115913r = invoke(t115912, NM(259), SITE(78266), t115913->a, uint32_t(t115913->n)); keep(t115913); t115913r; }); })) / 100.0)), Value(!!truthy(get(d_52715, NM(1027), SITE(78267)))), Value(!!truthy(get(d_52715, NM(2220), SITE(78268)))), Value((({ Value t115919 = get(d_52715, NM(407), SITE(78269)); Jmax(num(t115919), num((truthy(get(d_52715, NM(1027), SITE(78271))) ? add(element(get(d_52715, NM(1027), SITE(78270)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), get(d_52715, NM(236), SITE(78272)), made(SHAPE(73), {Value((num(element(element(G.SEAT2_1147, i_52716), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1147, i_52716), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1147, i_52716), 2.0), null) ? null : made(SHAPE(1412), {Value((num(element(element(G.SEAT2_1147, i_52716), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1147, i_52716), 3.0)) / 100.0))}))});
}
// function 43436
Value w8413(const Call& c) { Globals& G = *now_; (void)c;   const Value w_52859 = c.fn->held_()[0];  Value X_52885 = c[0]; 
return Value((({ Value t116303 = ({ const Value t116300[] = {({ const Value t116301 = w_52859; ({ const Value t116302[] = {X_52885}; invoke(t116301, NM(98), SITE(78509), t116302, uint32_t(1)); }); })}; call(G.base_39, undefined, t116300, uint32_t(1)); }); (num(t116303) - G.OURS_33); }) - 2.4));
}
// function 43542
Value w8438(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52912 = num(c.fn->held_()[0]); const Value someLane_52926 = c.fn->held_()[1]; const Value on13_52935 = c.fn->held_()[2]; const Value area5_52918 = c.fn->held_()[3]; const Value w_52910 = c.fn->held_()[4]; const Value free4_52920 = c.fn->held_()[5]; const Value N8_52913 = c.fn->held_()[6]; const bool fresh4_52930 = truthy(c.fn->held_()[7]); const Value D9_52932 = c.fn->held_()[8]; const Value out8_52909 = c.fn->held_()[9];  Value h4_53005 = c[0]; 
bool wide5_53006 = ({ Value t116502 = ({ const Value t116501[] = {Value(0.0)}; call(h4_53005, undefined, t116501, uint32_t(1)); }); less(t116502, Value((equal(get(self, NM(1), SITE(78609)), TX(643)) ? 0.5 : 0.32)), 0); }); double l_53007 = (wide5_53006 ? (4.0 + (16.0 * Jpow(num(({ const Value t116503[] = {Value(1.0)}; call(h4_53005, undefined, t116503, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t116504[] = {Value(1.0)}; call(h4_53005, undefined, t116504, uint32_t(1)); })), 1.5)))); double X_53008 = (S03_52912 + ({ Value t116506 = ({ const Value t116505[] = {Value(2.0)}; call(h4_53005, undefined, t116505, uint32_t(1)); }); (num(t116506) * G.CELL7_1181); })); double c2_53009 = f8433(Value(X_53008), ({ const Value t116507[] = {Value(3.0)}; call(h4_53005, undefined, t116507, uint32_t(1)); }), w_52910);
if (!truthy(f8435(Value((X_53008 - 3.0)), Value(((X_53008 + l_53007) + 3.0)), free4_52920, N8_52913))) {
return undefined;
}
double u_53010 = (wide5_53006 ? 1.72 : (0.45 + (0.5 * num(({ const Value t116508[] = {Value(4.0)}; call(h4_53005, undefined, t116508, uint32_t(1)); }))))); double o_53011 = (wide5_53006 ? c2_53009 : (c2_53009 + ({ double t116512 = ({ double t116510 = (less(({ const Value t116509[] = {Value(5.0)}; call(h4_53005, undefined, t116509, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t116510 * G.TRACK_60); }); (t116512 * (0.7 + (0.5 * num(({ const Value t116511[] = {Value(6.0)}; call(h4_53005, undefined, t116511, uint32_t(1)); }))))); }))); Value f3_53012 = f8434(({ const Value t116513[] = {Value(7.0)}; call(h4_53005, undefined, t116513, uint32_t(1)); }), fresh4_52930, D9_52932); double k_53013 = ({ double t116515 = (num(({ const Value t116514[] = {Value(8.0)}; call(h4_53005, undefined, t116514, uint32_t(1)); })) - 0.5); (t116515 * ((equal(get(self, NM(1), SITE(78610)), TX(643)) || equal(get(self, NM(1), SITE(78611)), TX(12))) ? 0.06 : 0.3)); });
(void)({ Value t116519 = listed({listed({Value(X_53008), Value((o_53011 - u_53010))}), listed({Value((X_53008 + l_53007)), Value(((o_53011 - u_53010) + (k_53013 * 0.2)))}), listed({Value(((X_53008 + l_53007) + k_53013)), Value((o_53011 + u_53010))}), listed({Value((X_53008 + k_53013)), Value(((o_53011 + u_53010) - (k_53013 * 0.3)))})}); f8423(t116519, f3_53012, made(SHAPE(1426), {Value(((less(f3_53012, Value(0.8), 0) && less(({ const Value t116516[] = {Value(11.0)}; call(h4_53005, undefined, t116516, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t116517[] = {Value(9.0)}; call(h4_53005, undefined, t116517, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_53009 == 0.0) && less(f3_53012, Value(1.0), 0)) && (l_53007 > 2.0)) && less(({ const Value t116518[] = {Value(10.0)}; call(h4_53005, undefined, t116518, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out8_52909); });
return undefined;
}
// jack 48286
Value w8796(const Call& c) { Globals& G = *now_; (void)c;     Value p_55656 = c[0]; Value t122245 = c[1]; if (t122245.undef()) t122245 = Value(0.14); Value h4_55657 = t122245; Value t122246 = c[2]; if (t122246.undef()) t122246 = Value(0.0); Value u_55658 = t122246; 
(void)({ const Value t122247 = p_55656; ({ const Value t122248[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(6492), Value(1.0), Value(0.02)}; invoke(t122247, NM(108), SITE(82689), t122248, uint32_t(7)); }); });
(void)({ const Value t122249 = p_55656; ({ const Value t122250[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5232)}; invoke(t122249, NM(94), SITE(82690), t122250, uint32_t(4)); }); });
(void)({ const Value t122251 = p_55656; ({ const Value t122252[] = {Value(0.47), Value(0.04), Value(0.035), TX(5232)}; invoke(t122251, NM(94), SITE(82691), t122252, uint32_t(4)); }); });
(void)({ const Value t122253 = p_55656; ({ const Value t122254[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_55657) - 0.03))})}), TX(3567), Value(0.045)}; invoke(t122253, NM(223), SITE(82692), t122254, uint32_t(3)); }); });
(void)({ const Value t122255 = p_55656; ({ const Value t122256[] = {Value((-0.03)), Value((num(h4_55657) - 0.012)), Value(0.06), Value(0.02), TX(1618)}; invoke(t122255, NM(599), SITE(82693), t122256, uint32_t(5)); }); });
(void)({ const Value t122257 = p_55656; ({ const Value t122258[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_55658))))})}), G.STEEL3_1336, Value(0.022)}; invoke(t122257, NM(223), SITE(82694), t122258, uint32_t(3)); }); });
(void)({ const Value t122259 = p_55656; ({ const Value t122260[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_55658))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_55658))))})}), G.BLACK5_1341, Value(0.034)}; invoke(t122259, NM(168), SITE(82695), t122260, uint32_t(3)); }); });
return undefined;
}
// function 48435
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55682 = c[0]; 
{ double n3_55683 = 0.0;
for (; (n3_55683 < 6.0); (n3_55683 = (n3_55683 + 1.0))) {
(void)({ const Value t122330 = p2_55682; ({ const Value t122331[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t122332 = n3_55683; (t122332 * G.TAU27_1327); }) / 6.0)) * 0.04)), Value((std::sin((({ double t122333 = n3_55683; (t122333 * G.TAU27_1327); }) / 6.0)) * 0.04))})}), TX(3501), Value(0.008)}; invoke(t122330, NM(168), SITE(82729), t122331, uint32_t(3)); }); });
} }
return undefined;
}
// function 50552
Value w8972(const Call& c) { (void)c;     Value v_56333 = c[0]; 
return Value(std::exp((-Jpow((num(v_56333) / 62.0), 1.9))));
}
// function 51016
Value w8991(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_56389 = c.fn->held_()[0];  Value p_56390 = c[0]; 
return ({ Obj* t123988 = object(2); copyInto(t123988, p_56390); t123988->put(NM(301), add(view10_56389, ({ const Value t123989[] = {Value((num(get(p_56390, NM(301), SITE(83677))) - num(view10_56389)))}; call(G.squeeze_1517, undefined, t123989, uint32_t(1)); }))); Value{t123988}; });
}
// at 51565
Value w9026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56582 = c[0]; Value z_56583 = c[1]; 
double n3_56584 = 0.0;
while ((({ double t124437 = n3_56584; (t124437 < (num(lengthOf(G.Z3_1537, SITE(84060))) - 1.0)); }) && less(({ Value t124438 = G.Z3_1537; element(t124438, (n3_56584 + 1.0)); }), z_56583, 3))) {
(n3_56584 = (n3_56584 + 1.0));
}
double u_56585 = (({ double t124444 = (n3_56584 + 1.0); less(Value(t124444), lengthOf(G.Z3_1537, SITE(84061)), 0); }) ? ({ double t124443 = (num(z_56583) - num(({ Value t124439 = G.Z3_1537; element(t124439, n3_56584); }))); (t124443 / ({ Value t124442 = ({ Value t124440 = G.Z3_1537; element(t124440, (n3_56584 + 1.0)); }); (num(t124442) - num(({ Value t124441 = G.Z3_1537; element(t124441, n3_56584); }))); })); }) : 0.0); Value a2_56586 = element(({ const Value t124445 = self; ({ const Value t124446[] = {X_56582, ({ Value t124447 = G.Z3_1537; element(t124447, n3_56584); }), Value((700.0 + n3_56584))}; invoke(t124445, NM(344), SITE(84062), t124446, uint32_t(3)); }); }), 0.0);
return ((u_56585 > 0.01) ? ({ const Value t124448[] = {a2_56586, element(({ const Value t124449 = self; ({ const Value t124450[] = {X_56582, ({ Value t124451 = G.Z3_1537; element(t124451, (n3_56584 + 1.0)); }), Value((701.0 + n3_56584))}; invoke(t124449, NM(344), SITE(84063), t124450, uint32_t(3)); }); }), 0.0), Value(u_56585)}; call(G.mix_26, undefined, t124448, uint32_t(3)); }) : a2_56586);
}
// grandhotel 56226
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value K_57008 = c[0]; Value i_57009 = c[1]; Value T4_57010 = c[2]; 
Value wetHere_57011 = ({ const Value t125324[] = {K_57008}; call(G.river3_1603, undefined, t125324, uint32_t(1)); }); Value A3_57012 = (truthy(wetHere_57011) ? ({ const Value t125325[] = {K_57008, i_57009, T4_57010, Value(16.0)}; call(G.across_1609, undefined, t125325, uint32_t(4)); }) : null);
if (truthy(({ const Value t125326 = wetHere_57011; !truthy(t125326) ? t125326 : Value(!truthy(A3_57012)); }))) {
return undefined;
}
Value P14_57013 = ({ const Value t125327[] = {K_57008, (truthy(A3_57012) ? get(A3_57012, NM(809), SITE(84525)) : T4_57010), made(SHAPE(1161), {Value((truthy(A3_57012) ? 0.0 : 1.0))})}; call(G.kit2_1614, undefined, t125327, uint32_t(3)); }); Value q2_57014 = ({ Value t125330 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t125330, double(i32((num(({ const Value t125328 = T4_57010; ({ const Value t125329[] = {Value(1.0)}; invoke(t125328, NM(108), SITE(84526), t125329, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_57015 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t125331 = P14_57013; ({ const Value t125332[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_57014}; invoke(t125331, NM(212), SITE(84527), t125332, uint32_t(5)); }); });
for (Walk t125333(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t125333.next();) { Value a2_57016 = t125333.now();
{
(void)({ const Value t125334 = P14_57013; ({ const Value t125335[] = {a2_57016, Value((-1.0)), Value(14.0), Value(26.0), q2_57014}; invoke(t125334, NM(212), SITE(84528), t125335, uint32_t(5)); }); });
(void)({ const Value t125336 = P14_57013; ({ const Value t125337[] = {listed({listed({Value((num(a2_57016) - 0.6)), Value(25.0)}), listed({add(a2_57016, Value(2.0)), Value(30.0)}), listed({add(a2_57016, Value(12.0)), Value(30.0)}), listed({add(a2_57016, Value(14.6)), Value(25.0)})}), ({ const Value t125338 = P14_57013; ({ const Value t125339[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t125338, NM(217), SITE(84529), t125339, uint32_t(1)); }); })}; invoke(t125336, NM(211), SITE(84530), t125337, uint32_t(2)); }); });
}
}
(void)({ const Value t125340 = P14_57013; ({ const Value t125341[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t125342 = P14_57013; ({ const Value t125343[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t125342, NM(217), SITE(84531), t125343, uint32_t(1)); }); })}; invoke(t125340, NM(211), SITE(84532), t125341, uint32_t(2)); }); });
(void)({ const Value t125344 = P14_57013; ({ const Value t125345[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t125346 = P14_57013; ({ const Value t125347[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t125346, NM(217), SITE(84533), t125347, uint32_t(1)); }); })}; invoke(t125344, NM(211), SITE(84534), t125345, uint32_t(2)); }); });
(void)({ const Value t125348 = P14_57013; ({ const Value t125349[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_57009, NM(86), SITE(84535))}; invoke(t125348, NM(222), SITE(84536), t125349, uint32_t(9)); }); });
{ double e_57017 = 0.0;
for (; (e_57017 < 20.0); (void)(e_57017 = (e_57017 + 1.0))) {
if (((less(get(get(K_57008, NM(154), SITE(84537)), NM(231), SITE(84538)), Value(0.1), 1) && less(get(K_57008, NM(307), SITE(84539)), Value(0.3), 0)) && less(get(P14_57013, NM(200), SITE(84540)), Value(1.0), 1))) {
(void)({ const Value t125351 = P14_57013; ({ const Value t125352[] = {listed({listed({Value(((-42.4) + (e_57017 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_57017 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_57017 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_57017 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t125351, NM(211), SITE(84541), t125352, uint32_t(3)); }); });
}
} }
(void)({ const Value t125353 = P14_57013; ({ const Value t125354[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_57015}; invoke(t125353, NM(212), SITE(84542), t125354, uint32_t(5)); }); });
(void)({ const Value t125355 = P14_57013; ({ const Value t125356[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_57009, NM(86), SITE(84543)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t125355, NM(222), SITE(84544), t125356, uint32_t(10)); }); });
for (Walk t125357(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t125357.next();) { Value a2_57018 = t125357.now();
{
(void)({ const Value t125358 = P14_57013; ({ const Value t125359[] = {listed({listed({listed({a2_57018, Value(30.0)}), listed({a2_57018, Value(36.0)})})}), get(P14_57013, NM(205), SITE(84545)), Value(0.9)}; invoke(t125358, NM(213), SITE(84546), t125359, uint32_t(3)); }); });
(void)({ const Value t125360 = P14_57013; ({ const Value t125361[] = {listed({listed({a2_57018, Value(36.0)}), listed({add(a2_57018, Value(3.0)), Value(35.6)}), listed({add(a2_57018, Value(3.0)), Value(33.8)}), listed({a2_57018, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t125360, NM(211), SITE(84547), t125361, uint32_t(3)); }); });
}
}
(void)({ const Value t125362 = P14_57013; ({ const Value t125363[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t125362, NM(220), SITE(84548), t125363, uint32_t(3)); }); });
if (truthy(A3_57012)) {
(void)({ const Value t125364[] = {K_57008, P14_57013, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_286, undefined, t125364, uint32_t(6)); });
}
return undefined;
}
// fivetowers 56372
Value w9104(const Call& c) { Globals& G = *now_; (void)c;     Value K_57095 = c[0]; Value i_57096 = c[1]; Value T4_57097 = c[2]; 
Value g_57098 = ({ const Value t125581 = K_57095; ({ const Value t125582[] = {Value(0.42), get(T4_57097, NM(200), SITE(84688)), Value(2.2)}; invoke(t125581, NM(356), SITE(84689), t125582, uint32_t(3)); }); }); Value P14_57099 = f92(K_57095, T4_57097, made(SHAPE(1195), {g_57098, Value((less(({ const Value t125583 = T4_57097; ({ const Value t125584[] = {Value(1.0)}; invoke(t125583, NM(108), SITE(84690), t125584, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t125585[] = {K_57095, P14_57099, Value(190.0), Value(24.0), get(i_57096, NM(86), SITE(84691))}; call(G.scree_1618, undefined, t125585, uint32_t(5)); });
for (Walk t125586(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t125586.next();) { const Value t125587 = listOf(t125586.now()); Value a2_57100 = element(t125587, 0.0); Value w_57101 = element(t125587, 1.0); Value h4_57102 = element(t125587, 2.0);
(void)({ const Value t125588[] = {K_57095, P14_57099, a2_57100, Value((num(w_57101) * (0.9 + (0.3 * num(({ const Value t125589 = T4_57097; ({ const Value t125590[] = {Value(4.0), a2_57100}; invoke(t125589, NM(108), SITE(84692), t125590, uint32_t(2)); }); })))))), Value((num(h4_57102) * (0.85 + (0.3 * num(({ const Value t125591 = T4_57097; ({ const Value t125592[] = {Value(5.0), a2_57100}; invoke(t125591, NM(108), SITE(84693), t125592, uint32_t(2)); }); })))))), add(get(i_57096, NM(86), SITE(84694)), a2_57100)}; call(G.tower2_1617, undefined, t125588, uint32_t(6)); });
}
(void)({ const Value t125593[] = {K_57095, P14_57099, Value(185.0), Value(15.0), add(get(i_57096, NM(86), SITE(84695)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1618, undefined, t125593, uint32_t(6)); });
return undefined;
}
// marble 56777
Value w9133(const Call& c) { Globals& G = *now_; (void)c;     Value K_57361 = c[0]; Value i_57362 = c[1]; Value T4_57363 = c[2]; 
Value g_57364 = ({ const Value t126373 = K_57361; ({ const Value t126374[] = {Value(0.5), get(T4_57363, NM(200), SITE(85179))}; invoke(t126373, NM(356), SITE(85180), t126374, uint32_t(2)); }); }); Value P14_57365 = f92(K_57361, T4_57363, made(SHAPE(1195), {g_57364, Value((less(({ const Value t126375 = T4_57363; ({ const Value t126376[] = {Value(1.0)}; invoke(t126375, NM(108), SITE(85181), t126376, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_57366 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__57367 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_57368 = 0.0;
for (; (e_57368 <= 26.0); (e_57368 = (e_57368 + 1.0))) {
{
double u_57369 = (e_57368 / 26.0);
(void)({ const Value t126378 = hill__57367; ({ const Value t126379[] = {listed({Value(((-116.0) + (236.0 * u_57369))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_57369)))), 0.8)) + (14.0 * num(({ const Value t126380[] = {get(i_57362, NM(86), SITE(85182)), Value(6.0), Value((u_57369 * 7.0))}; call(G.noise_30, undefined, t126380, uint32_t(3)); })))) - 4.0))})}; invoke(t126378, NM(5), SITE(85183), t126379, uint32_t(1)); }); });
}
} }
(void)({ const Value t126381 = hill__57367; ({ const Value t126382[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t126381, NM(5), SITE(85184), t126382, uint32_t(1)); }); });
(void)({ const Value t126383 = P14_57365; ({ const Value t126384[] = {hill__57367, ({ const Value t126385[] = {K_57361, get(i_57362, NM(88), SITE(85185)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__434, undefined, t126385, uint32_t(4)); })}; invoke(t126383, NM(211), SITE(85186), t126384, uint32_t(2)); }); });
{ double e_57370 = 0.0;
for (; (e_57370 < 16.0); (e_57370 = (e_57370 + 1.0))) {
{
double a2_57371 = (less(({ const Value t126391 = T4_57363; ({ const Value t126392[] = {Value(20.0), Value(e_57370)}; invoke(t126391, NM(108), SITE(85189), t126392, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t126387 = T4_57363; ({ const Value t126388[] = {Value(21.0), Value(e_57370)}; invoke(t126387, NM(108), SITE(85187), t126388, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t126389 = T4_57363; ({ const Value t126390[] = {Value(21.0), Value(e_57370)}; invoke(t126389, NM(108), SITE(85188), t126390, uint32_t(2)); }); })))));
(void)({ const Value t126393 = P14_57365; ({ const Value t126394[] = {Value(a2_57371), Value(((-4.0) + ((26.0 * num(({ const Value t126395 = T4_57363; ({ const Value t126396[] = {Value(22.0), Value(e_57370)}; invoke(t126395, NM(108), SITE(85190), t126396, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_57371) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t126397 = T4_57363; ({ const Value t126398[] = {Value(23.0), Value(e_57370)}; invoke(t126397, NM(108), SITE(85191), t126398, uint32_t(2)); }); }))))), TX(92), Value(e_57370)}; invoke(t126393, NM(229), SITE(85192), t126394, uint32_t(5)); }); });
}
} }
{ Box* e_57372 = box(Value(0.0));
for (bool t126399 = false;; t126399 = true) { if (t126399) { e_57372 = box(e_57372->v); (e_57372->v = Value((num(e_57372->v) + 1.0)));
 } if (!less(e_57372->v, Value(6.0), 0)) break;
{
double a2_57373 = ({ double t126402 = ((-62.0) + (num(e_57372->v) * 9.0)); (t126402 + (6.0 * num(({ const Value t126400 = T4_57363; ({ const Value t126401[] = {Value(1.0), e_57372->v}; invoke(t126400, NM(108), SITE(85193), t126401, uint32_t(2)); }); })))); }); double W8_57374 = (128.0 - (num(e_57372->v) * 15.0));
(void)({ const Value t126403 = P14_57365; ({ const Value t126404[] = {Value(a2_57373), Value(((num(e_57372->v) * 13.0) - 4.0)), Value(W8_57374), Value(13.4), (truthy(double(i32(num(e_57372->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_57366)}; invoke(t126403, NM(212), SITE(85194), t126404, uint32_t(5)); }); });
(void)({ const Value t126405 = P14_57365; ({ const Value t126406[] = {({ const Value t126407 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t126408[] = {Value(function(w9134, "", 1, {Value(a2_57373), Value(W8_57374), Value(reinterpret_cast<uint64_t>(e_57372), 0)}, 2))}; invoke(t126407, NM(41), SITE(85195), t126408, uint32_t(1)); }); }), ({ const Value t126409 = K_57361; ({ const Value t126410[] = {G.BLACK2_276, Value(0.18)}; invoke(t126409, NM(198), SITE(85196), t126410, uint32_t(2)); }); }), Value(0.7)}; invoke(t126405, NM(213), SITE(85197), t126406, uint32_t(3)); }); });
}
} }
(void)({ const Value t126411 = P14_57365; ({ const Value t126412[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_57365, NM(200), SITE(85198))))))}; invoke(t126411, NM(213), SITE(85199), t126412, uint32_t(3)); }); });
(void)({ const Value t126413 = P14_57365; ({ const Value t126414[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_57366}; invoke(t126413, NM(212), SITE(85200), t126414, uint32_t(5)); }); });
{ double e_57376 = 0.0;
for (; (e_57376 < 5.0); (e_57376 = (e_57376 + 1.0))) {
(void)({ const Value t126416 = P14_57365; ({ const Value t126417[] = {Value(((-104.0) + (e_57376 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t126418 = T4_57363; ({ const Value t126419[] = {Value(3.0), Value(e_57376)}; invoke(t126418, NM(108), SITE(85201), t126419, uint32_t(2)); }); }))))), w_57366}; invoke(t126416, NM(212), SITE(85202), t126417, uint32_t(5)); }); });
} }
return undefined;
}
// lookOf4 57445
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value w_57789 = c[0]; Value X_57790 = c[1]; 
Value c2_57791 = ({ const Value t127345 = w_57789; ({ const Value t127346[] = {X_57790}; invoke(t127345, NM(66), SITE(85776), t127346, uint32_t(1)); }); });
if (truthy(({ Value t127347 = G.LOOK6_1669; element(t127347, get(c2_57791, NM(68), SITE(85777))); }))) {
return ({ Value t127348 = G.LOOK6_1669; element(t127348, get(c2_57791, NM(68), SITE(85778))); });
}
Value a2_57792 = get(({ const Value t127351 = ({ const Value t127349 = w_57789; ({ const Value t127350[] = {Value((num(get(c2_57791, NM(78), SITE(85779))) - 1.0))}; invoke(t127349, NM(66), SITE(85780), t127350, uint32_t(1)); }); }); truthy(t127351) ? t127351 : Value(object()); }), NM(68), SITE(85781)); Value b_57793 = get(({ const Value t127354 = ({ const Value t127352 = w_57789; ({ const Value t127353[] = {add(get(c2_57791, NM(65), SITE(85782)), Value(1.0))}; invoke(t127352, NM(66), SITE(85783), t127353, uint32_t(1)); }); }); truthy(t127354) ? t127354 : Value(object()); }), NM(68), SITE(85784));
return ({ const Value t127356 = ({ const Value t127355 = element(G.BESIDE_1670, a2_57792); truthy(t127355) ? t127355 : element(G.BESIDE_1670, b_57793); }); truthy(t127356) ? t127356 : TX(1860); });
}
// chest 57574
Value w9244(const Call& c) { (void)c;     Value e_57846 = c[0]; 
return Value((less(get(e_57846, NM(308), SITE(85871)), Value(270.0), 1) && less(get(e_57846, NM(308), SITE(85872)), Value(358.0), 0)));
}
// lungolago 57963
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value K_57976 = c[0]; Value q2_57977 = c[1]; Value T4_57978 = c[2]; 
Value P14_57979 = ({ const Value t127657[] = {K_57976, T4_57978}; call(G.Pk_1702, undefined, t127657, uint32_t(2)); });
(void)({ const Value t127658 = P14_57979; ({ const Value t127659[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t127658, NM(212), SITE(86006), t127659, uint32_t(5)); }); });
for (Walk t127660(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t127660.next();) { const Value t127661 = listOf(t127660.now()); Value a2_57980 = element(t127661, 0.0); Value h4_57981 = element(t127661, 1.0);
(void)({ const Value t127662[] = {P14_57979, a2_57980, Value(0.4), h4_57981, Value(double(i32(num(add(get(q2_57977, NM(92), SITE(86007)), a2_57980))) & i32(15.0)))}; call(G.palm_1613, undefined, t127662, uint32_t(5)); });
}
for (Walk t127663(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t127663.next();) { Value a2_57982 = t127663.now();
{
(void)({ const Value t127664 = P14_57979; ({ const Value t127665[] = {Value((num(a2_57982) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t127664, NM(212), SITE(86008), t127665, uint32_t(5)); }); });
(void)({ const Value t127666 = P14_57979; ({ const Value t127667[] = {a2_57982, Value(0.95), Value(1.35), TX(79), Value(double(i32(num(add(a2_57982, Value(9.0)))) | i32(0.0)))}; invoke(t127666, NM(229), SITE(86009), t127667, uint32_t(5)); }); });
if (less(get(K_57976, NM(248), SITE(86010)), Value(0.5), 0)) {
{ double e_57983 = 0.0;
for (; (e_57983 < 7.0); (e_57983 = (e_57983 + 1.0))) {
{
Value v_57984 = ({ const Value t127669[] = {Value(e_57983), add(a2_57982, Value(9.0)), Value(1.0)}; call(G.hash_29, undefined, t127669, uint32_t(3)); });
(void)({ const Value t127670 = P14_57979; ({ const Value t127671[] = {Value(({ double t127674 = (num(a2_57982) - (0.5 * (1.1 - num(v_57984)))); (t127674 + ({ Value t127673 = ({ const Value t127672[] = {Value(e_57983), add(a2_57982, Value(9.0))}; call(G.hash_29, undefined, t127672, uint32_t(2)); }); (num(t127673) * (1.1 - num(v_57984))); })); })), Value((1.25 + (0.8 * num(v_57984)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t127670, NM(215), SITE(86011), t127671, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t127675[] = {K_57976}; call(G.out4_1694, undefined, t127675, uint32_t(1)); }))) {
{
(void)({ const Value t127676[] = {K_57976, q2_57977, Value((-8.4)), made(SHAPE(1504), {TX(856), Value(1.0), TX(613)})}; call(G.one3_1697, undefined, t127676, uint32_t(4)); });
(void)({ const Value t127677[] = {K_57976, q2_57977, Value((-7.7)), made(SHAPE(3), {TX(856), Value((-1.0))}), Value(1.0)}; call(G.one3_1697, undefined, t127677, uint32_t(5)); });
(void)({ const Value t127678 = K_57976; ({ const Value t127679[] = {({ Obj* t127680 = object(2); copyInto(t127680, q2_57977); t127680->put(NM(64), add(get(q2_57977, NM(64), SITE(86012)), Value(3.0))); Value{t127680}; }), Value(10.0), Value(0.9), ({ const Value t127681 = K_57976; ({ const Value t127682[] = {add(get(q2_57977, NM(92), SITE(86013)), Value(5.0))}; invoke(t127681, NM(330), SITE(86014), t127682, uint32_t(1)); }); }), (less(({ const Value t127683 = T4_57978; ({ const Value t127684[] = {Value(3.0)}; invoke(t127683, NM(108), SITE(86015), t127684, uint32_t(1)); }); }), Value(0.4), 0) ? TX(502) : Value(0.0)), (less(({ const Value t127687 = T4_57978; ({ const Value t127688[] = {Value(4.0)}; invoke(t127687, NM(108), SITE(86018), t127688, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t127685 = K_57976; ({ const Value t127686[] = {add(get(q2_57977, NM(92), SITE(86016)), Value(6.0))}; invoke(t127685, NM(330), SITE(86017), t127686, uint32_t(1)); }); }) : Value(0.0))}; invoke(t127678, NM(1456), SITE(86019), t127679, uint32_t(6)); }); });
}
}
return undefined;
}
// sunSide 59092
Value w9398(const Call& c) { (void)c;     Value K_58472 = c[0]; 
double d_58473 = ({ Value t128676 = get(get(get(K_58472, NM(295), SITE(86566)), NM(230), SITE(86567)), NM(301), SITE(86568)); (num(t128676) - (num(({ const Value t128674 = get(K_58472, NM(101), SITE(86569)); ({ const Value t128675[] = {get(K_58472, NM(64), SITE(86570))}; invoke(t128674, NM(390), SITE(86571), t128675, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_58473) >= 0.0) ? 1.0 : (-1.0)));
}
// shown 59361
Value w9403(const Call& c) { (void)c;     Value K_58489 = c[0]; Value a2_58490 = c[1]; Value draw4_58491 = c[2]; 
if (less(a2_58490, Value(0.015), 0)) {
return undefined;
}
Value was_58492 = get(get(K_58489, NM(110), SITE(86583)), NM(163), SITE(86584));
(void)({ Value t128692 = get(K_58489, NM(110), SITE(86585)); ({ const double t128691 = (num(was_58492) * num(a2_58490)); set(t128692, NM(163), Value(t128691), SITE(86586)); t128691; }); });
(void)call(draw4_58491, undefined, nullptr, uint32_t(0));
(void)({ const Value t128693 = was_58492; set(get(K_58489, NM(110), SITE(86587)), NM(163), t128693, SITE(86588)); t128693; });
return undefined;
}
// function 59735
Value w9425(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58674 = c.fn->held_()[0]; const Value i_58675 = c.fn->held_()[1];   
return ({ const Value t129526[] = {K_58674, i_58675, Value((-7.8)), Value((num(get(i_58675, NM(88), SITE(87070))) - 1.0)), Value((31.0 + Jmod(num(get(i_58675, NM(86), SITE(87071))), 60.0))), made(SHAPE(1210), {TX(856), TX(1960)})}; call(G.people2_1764, undefined, t129526, uint32_t(6)); });
}
// function 59975
Value w9454(const Call& c) { (void)c;   const double breath_58859 = num(c.fn->held_()[0]);  Value p_58868 = c[0]; 
return listed({element(p_58868, 0.0), add(element(p_58868, 1.0), Value(breath_58859))});
}
// species 61423
Value w9597(const Call& c) { (void)c;     Value r_59490 = c[0]; 
return (less(r_59490, Value(0.7), 0) ? listed({TX(1792), Value(0.3), Value(0.8)}) : listed({TX(1811), Value(0.3), Value(0.7)}));
}
// warm8 62139
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value e_59558 = c[0]; 
return ({ const Value t131514 = ({ const Value t131513[] = {e_59558}; call(G.dry2_1865, undefined, t131513, uint32_t(1)); }); !truthy(t131514) ? t131514 : Value(less(get(get(e_59558, NM(102), SITE(88357)), NM(84), SITE(88358)), Value(14.0), 1)); });
}
// mod 62315
Value w9632(const Call& c) { (void)c;     Value a2_59572 = c[0]; Value n3_59573 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_59572), num(n3_59573))), n3_59573)), num(n3_59573)));
}
// wob 63492
double f9750(double q2_60333, Value s2_60314, Box* e_60323) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t133593[] = {s2_60314, e_60323->v, Value(q2_60333)}; call(G.hash_29, undefined, t133593, uint32_t(3)); })) - 0.5));
}
// table6 66913
Value w10102(const Call& c) { (void)c;     Value K_62199 = c[0]; Value P14_62200 = c[1]; Value T4_62201 = c[2]; Value x_62202 = c[3]; Value w_62203 = c[4]; Value wood4_62204 = c[5]; 
(void)({ const Value t137869 = P14_62200; ({ const Value t137870[] = {Value((num(x_62202) - (num(w_62203) / 2.0))), Value(0.62), w_62203, Value(0.1), wood4_62204}; invoke(t137869, NM(212), SITE(92126), t137870, uint32_t(5)); }); });
(void)({ const Value t137871 = P14_62200; ({ const Value t137872[] = {listed({listed({listed({Value(((num(x_62202) - (num(w_62203) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_62202) - (num(w_62203) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_62202, Value((num(w_62203) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_62202, Value((num(w_62203) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_62204, Value(Jmax(1.2, (0.08 * num(get(P14_62200, NM(200), SITE(92127))))))}; invoke(t137871, NM(213), SITE(92128), t137872, uint32_t(3)); }); });
return undefined;
}
// function 67705
Value w10229(const Call& c) { (void)c;     Value a2_62821 = c[0]; 
return listed({listed({a2_62821, Value(0.5)}), listed({a2_62821, Value(3.4)})});
}
// under10 68678
Value f10296(double a2_63227, Value col_63228, Value c2_63221, Value B12_63213, double y_63219, Value F6_63218, Value K_63211, Value T4_63214, Value L2_63222) { 
(void)({ const Value t140911 = c2_63221; invoke(t140911, NM(141), SITE(94136), nullptr, uint32_t(0)); });
(void)({ const Value t140912 = c2_63221; ({ const Value t140913[] = {({ const Value t140914 = B12_63213; ({ const Value t140915[] = {Value((-a2_63227))}; invoke(t140914, NM(90), SITE(94137), t140915, uint32_t(1)); }); }), ({ const Value t140916 = B12_63213; ({ const Value t140917[] = {Value(y_63219)}; invoke(t140916, NM(207), SITE(94138), t140917, uint32_t(1)); }); })}; invoke(t140912, NM(148), SITE(94139), t140913, uint32_t(2)); }); });
(void)({ const Value t140918 = c2_63221; ({ const Value t140919[] = {({ const Value t140920 = B12_63213; ({ const Value t140921[] = {Value(a2_63227)}; invoke(t140920, NM(90), SITE(94140), t140921, uint32_t(1)); }); }), ({ const Value t140922 = B12_63213; ({ const Value t140923[] = {Value(y_63219)}; invoke(t140922, NM(207), SITE(94141), t140923, uint32_t(1)); }); })}; invoke(t140918, NM(147), SITE(94142), t140919, uint32_t(2)); }); });
(void)({ const Value t140924 = c2_63221; ({ const Value t140925[] = {({ const Value t140926 = F6_63218; ({ const Value t140927[] = {Value(a2_63227)}; invoke(t140926, NM(90), SITE(94143), t140927, uint32_t(1)); }); }), ({ const Value t140928 = F6_63218; ({ const Value t140929[] = {Value(y_63219)}; invoke(t140928, NM(207), SITE(94144), t140929, uint32_t(1)); }); })}; invoke(t140924, NM(147), SITE(94145), t140925, uint32_t(2)); }); });
(void)({ const Value t140930 = c2_63221; ({ const Value t140931[] = {({ const Value t140932 = F6_63218; ({ const Value t140933[] = {Value((-a2_63227))}; invoke(t140932, NM(90), SITE(94146), t140933, uint32_t(1)); }); }), ({ const Value t140934 = F6_63218; ({ const Value t140935[] = {Value(y_63219)}; invoke(t140934, NM(207), SITE(94147), t140935, uint32_t(1)); }); })}; invoke(t140930, NM(147), SITE(94148), t140931, uint32_t(2)); }); });
(void)({ const Value t140936 = c2_63221; invoke(t140936, NM(146), SITE(94149), nullptr, uint32_t(0)); });
(void)({ const Value t140937 = f10295(col_63228, K_63211, T4_63214, L2_63222); set(c2_63221, NM(49), t140937, SITE(94150)); t140937; });
(void)({ const Value t140938 = c2_63221; invoke(t140938, NM(143), SITE(94151), nullptr, uint32_t(0)); });
return undefined;
}
// kiosk 69064
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63415 = c[0]; 
const Value t141372 = S37_63415; needObject(t141372); Value P14_63416 = get(t141372, NM(614), SITE(94430)); Value mat5_63417 = get(t141372, NM(206), SITE(94431)); Value K_63418 = get(t141372, NM(968), SITE(94432)); Value q2_63419 = ({ Value t141373 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t141373, double(i32(num(get(S37_63415, NM(92), SITE(94433)))) & i32(3.0))); }); double w_63420 = 2.3;
(void)({ const Value t141374 = P14_63416; ({ const Value t141375[] = {Value(((-w_63420) / 2.0)), Value(0.08), Value(w_63420), Value(2.3), ({ const Value t141376[] = {q2_63419}; call(mat5_63417, undefined, t141376, uint32_t(1)); })}; invoke(t141374, NM(212), SITE(94434), t141375, uint32_t(5)); }); });
(void)({ const Value t141377 = P14_63416; ({ const Value t141378[] = {Value((((-w_63420) / 2.0) + 0.25)), Value(1.0), Value((w_63420 - 0.5)), Value(0.85), ({ const Value t141379 = K_63418; ({ const Value t141380[] = {({ const Value t141381 = K_63418; ({ const Value t141382[] = {({ const Value t141383 = get(K_63418, NM(154), SITE(94435)); ({ const Value t141384[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t141383, NM(237), SITE(94436), t141384, uint32_t(1)); }); }), G.WARM10_2037, Value(({ double t141385 = (0.75 * num(get(S37_63415, NM(190), SITE(94437)))); (t141385 * (0.3 + (0.7 * num(get(S37_63415, NM(904), SITE(94438)))))); }))}; invoke(t141381, NM(199), SITE(94439), t141382, uint32_t(3)); }); })}; invoke(t141379, NM(198), SITE(94440), t141380, uint32_t(1)); }); })}; invoke(t141377, NM(212), SITE(94441), t141378, uint32_t(5)); }); });
(void)({ const Value t141386 = P14_63416; ({ const Value t141387[] = {listed({listed({Value((((-w_63420) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_63420) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_63420 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_63420 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t141388[] = {({ const Value t141389 = q2_63419; ({ const Value t141390[] = {Value(function(w10356, "", 1, {}, 2))}; invoke(t141389, NM(41), SITE(94442), t141390, uint32_t(1)); }); })}; call(mat5_63417, undefined, t141388, uint32_t(1)); })}; invoke(t141386, NM(211), SITE(94443), t141387, uint32_t(2)); }); });
(void)({ const Value t141391 = P14_63416; ({ const Value t141392[] = {Value((((-w_63420) / 2.0) - 0.1)), Value(2.36), Value((w_63420 + 0.2)), Value(0.5), ({ const Value t141393[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_63417, undefined, t141393, uint32_t(1)); })}; invoke(t141391, NM(212), SITE(94444), t141392, uint32_t(5)); }); });
(void)({ const Value t141394 = P14_63416; ({ const Value t141395[] = {(less(({ const Value t141396 = S37_63415; ({ const Value t141397[] = {Value(5.0)}; invoke(t141396, NM(108), SITE(94445), t141397, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7551) : TX(7552)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t141398 = K_63418; ({ const Value t141399[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t141398, NM(198), SITE(94446), t141399, uint32_t(2)); }); })}; invoke(t141394, NM(60), SITE(94447), t141395, uint32_t(5)); }); });
if (truthy(get(S37_63415, NM(356), SITE(94448)))) {
(void)({ const Value t141400 = P14_63416; ({ const Value t141401[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t141402[] = {S37_63415, Value(0.2)}; call(G.K__2047, undefined, t141402, uint32_t(2)); }), Value(0.7)}; invoke(t141400, NM(213), SITE(94449), t141401, uint32_t(3)); }); });
}
(void)({ const Value t141403 = S37_63415; ({ const Value t141404[] = {Value(function(w10357, "", 0, {K_63418, S37_63415}, 2))}; invoke(t141403, NM(1015), SITE(94450), t141404, uint32_t(1)); }); });
(void)({ const Value t141405[] = {S37_63415, Value(2.1), q2_63419, made(SHAPE(1084), {Value(1.1)})}; call(G.sunshade_5763, undefined, t141405, uint32_t(4)); });
(void)({ const Value t141406 = S37_63415; ({ const Value t141407[] = {Value(0.0), Value(1.8)}; invoke(t141406, NM(1526), SITE(94451), t141407, uint32_t(2)); }); });
return undefined;
}
// function 69126
Value w10366(const Call& c) { (void)c;   const Value P14_63441 = c.fn->held_()[0]; const Value mat5_63442 = c.fn->held_()[1];   
{ double e_63451 = 0.0;
for (; (e_63451 < 3.0); (e_63451 = (e_63451 + 1.0))) {
(void)({ const Value t141515 = P14_63441; ({ const Value t141516[] = {listed({listed({Value((2.1 + (e_63451 * 0.06))), Value((0.2 * e_63451))}), listed({Value((1.9 + (e_63451 * 0.06))), Value(((0.2 * e_63451) + 0.24))}), listed({Value((2.7 + (e_63451 * 0.06))), Value(((0.2 * e_63451) + 0.24))}), listed({Value((2.5 + (e_63451 * 0.06))), Value((0.2 * e_63451))})}), ({ const Value t141517[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_63442, undefined, t141517, uint32_t(1)); })}; invoke(t141515, NM(211), SITE(94515), t141516, uint32_t(2)); }); });
} }
return undefined;
}
// coconuts 69174
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63469 = c[0]; 
const Value t141563 = S37_63469; needObject(t141563); Value P14_63470 = get(t141563, NM(614), SITE(94537)); Value mat5_63471 = get(t141563, NM(206), SITE(94538)); Value K_63472 = get(t141563, NM(968), SITE(94539));
(void)({ const Value t141564[] = {S37_63469, Value((-0.5)), ({ const Value t141565 = S37_63469; ({ const Value t141566[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141565, NM(899), SITE(94540), t141566, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141564, uint32_t(3)); });
(void)({ const Value t141567 = P14_63470; ({ const Value t141568[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t141569[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_63471, undefined, t141569, uint32_t(1)); })}; invoke(t141567, NM(212), SITE(94541), t141568, uint32_t(5)); }); });
(void)({ const Value t141570 = P14_63470; ({ const Value t141571[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t141572[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_63471, undefined, t141572, uint32_t(1)); })}; invoke(t141570, NM(215), SITE(94542), t141571, uint32_t(4)); }); });
(void)({ const Value t141573 = P14_63470; ({ const Value t141574[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t141575[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_63471, undefined, t141575, uint32_t(1)); })}; invoke(t141573, NM(215), SITE(94543), t141574, uint32_t(4)); }); });
(void)({ const Value t141576 = S37_63469; ({ const Value t141577[] = {Value(function(w10372, "", 0, {S37_63469}, 2))}; invoke(t141576, NM(1015), SITE(94544), t141577, uint32_t(1)); }); });
(void)({ const Value t141578[] = {S37_63469, listed({Value(0.0)})}; call(G.buyers_2056, undefined, t141578, uint32_t(2)); });
(void)({ K_63472; undefined; });
return undefined;
}
// taro 69690
Value w10434(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63767 = c[0]; 
Value m3_63768 = Value(array()); double n3_63769 = 5.0;
{ double i_63770 = 0.0;
for (; (i_63770 < n3_63769); (i_63770 = (i_63770 + 1.0))) {
{
double u_63771 = (((i_63770 / (n3_63769 - 1.0)) * 2.0) - 1.0); double y_63772 = (0.5 + ((0.42 * num(({ const Value t142214[] = {s2_63767, Value(i_63770)}; call(G.hash_29, undefined, t142214, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_63771))))); double x_63773 = (u_63771 * 0.52); double d_63774 = ((u_63771 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t142215 = m3_63768; ({ const Value t142216[] = {({ const Value t142217[] = {Value(0.0), Value(0.0), Value((x_63773 * 0.9)), Value(y_63772), Value(0.014), Value(0.01)}; call(G.stick3_2089, undefined, t142217, uint32_t(6)); })}; invoke(t142215, NM(5), SITE(94875), t142216, uint32_t(1)); }); });
(void)({ const Value t142218 = m3_63768; ({ const Value t142219[] = {listed({listed({Value((x_63773 - (0.02 * d_63774))), Value((y_63772 + 0.1))}), listed({Value((x_63773 + (0.13 * d_63774))), Value((y_63772 + 0.11))}), listed({Value((x_63773 + (0.27 * d_63774))), Value((y_63772 - 0.04))}), listed({Value((x_63773 + (0.33 * d_63774))), Value((y_63772 - 0.24))}), listed({Value((x_63773 + (0.16 * d_63774))), Value((y_63772 - 0.14))}), listed({Value((x_63773 - (0.02 * d_63774))), Value((y_63772 - 0.1))}), listed({Value((x_63773 + (0.01 * d_63774))), Value(y_63772)})})}; invoke(t142218, NM(5), SITE(94876), t142219, uint32_t(1)); }); });
}
} }
return ({ const Value t142220[] = {m3_63768}; call(G.many3_2088, undefined, t142220, uint32_t(1)); });
}
// function 72736
Value w10592(const Call& c) { (void)c;   const double b_64991 = num(c.fn->held_()[0]);  Value e_64992 = c[0]; 
return listed({listed({listed({Value((b_64991 + (num(e_64992) * 4.0))), Value(0.3)}), listed({Value((b_64991 + (num(e_64992) * 4.0))), Value(0.9)})}), listed({listed({Value(b_64991), Value((0.4 + (double(i32(num(e_64992)) & i32(1.0)) * 0.4)))}), listed({Value((b_64991 + 12.0)), Value((0.4 + (double(i32(num(e_64992)) & i32(1.0)) * 0.4)))})})});
}
// caverock 72782
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value K_65010 = c[0]; Value i_65011 = c[1]; Value T4_65012 = c[2]; 
const Value t145786 = T4_65012; needObject(t145786); Value r_65013 = get(t145786, NM(108), SITE(97254)); Value P14_65014 = ({ const Value t145787[] = {K_65010, T4_65012, Value((less(({ const Value t145788[] = {Value(1.0)}; call(r_65013, undefined, t145788, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2148, undefined, t145787, uint32_t(4)); }); const Value t145789 = K_65010; needObject(t145789); Value c2_65015 = get(t145789, NM(110), SITE(97255)); double W8_65016 = (17.0 + (5.0 * num(({ const Value t145790[] = {Value(2.0)}; call(r_65013, undefined, t145790, uint32_t(1)); })))); double H6_65017 = (20.0 + (9.0 * num(({ const Value t145791[] = {Value(3.0)}; call(r_65013, undefined, t145791, uint32_t(1)); })))); Value st4_65018 = ({ const Value t145792 = T4_65012; ({ const Value t145793[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t145792, NM(206), SITE(97256), t145793, uint32_t(1)); }); }); Value dk_65019 = ({ const Value t145794 = T4_65012; ({ const Value t145795[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t145794, NM(206), SITE(97257), t145795, uint32_t(1)); }); }); Value leaf4_65020 = ({ const Value t145796 = T4_65012; ({ const Value t145797[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t145796, NM(206), SITE(97258), t145797, uint32_t(1)); }); }); Value leaf22_65021 = ({ const Value t145798 = T4_65012; ({ const Value t145799[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t145798, NM(206), SITE(97259), t145799, uint32_t(1)); }); }); Value l_65022 = listed({listed({Value(((-W8_65016) - 2.0)), Value((-1.0))})});
{ double e_65026 = 0.0;
for (; (e_65026 <= 14.0); (e_65026 = (e_65026 + 1.0))) {
{
double u_65027 = (((e_65026 / 14.0) * 2.0) - 1.0); double h4_65028 = ((H6_65017 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_65027), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t145801[] = {Value((20.0 + e_65026))}; call(r_65013, undefined, t145801, uint32_t(1)); })) - 0.5))));
(void)({ const Value t145802 = l_65022; ({ const Value t145803[] = {listed({Value((u_65027 * W8_65016)), Value(Jmax(0.4, h4_65028))})}; invoke(t145802, NM(5), SITE(97260), t145803, uint32_t(1)); }); });
}
} }
(void)({ const Value t145804 = l_65022; ({ const Value t145805[] = {listed({Value((W8_65016 + 2.0)), Value((-1.0))})}; invoke(t145804, NM(5), SITE(97261), t145805, uint32_t(1)); }); });
(void)({ const Value t145806 = P14_65014; ({ const Value t145807[] = {l_65022, st4_65018}; invoke(t145806, NM(211), SITE(97262), t145807, uint32_t(2)); }); });
{ double e_65029 = 0.0;
for (; (e_65029 < 7.0); (e_65029 = (e_65029 + 1.0))) {
{
double a2_65030 = (((num(({ const Value t145809[] = {Value((40.0 + e_65029))}; call(r_65013, undefined, t145809, uint32_t(1)); })) - 0.5) * 1.6) * W8_65016); double b_65031 = (H6_65017 * (0.35 + (0.5 * num(({ const Value t145810[] = {Value((50.0 + e_65029))}; call(r_65013, undefined, t145810, uint32_t(1)); })))));
(void)({ const Value t145811 = P14_65014; ({ const Value t145812[] = {listed({listed({Value(a2_65030), Value(b_65031)}), listed({Value((a2_65030 + 1.4)), Value((b_65031 + 1.0))}), listed({Value((a2_65030 + 2.0)), Value((b_65031 - 3.0))}), listed({Value((a2_65030 + 1.2)), Value((b_65031 - 6.4))}), listed({Value((a2_65030 + 0.3)), Value((b_65031 - 4.0))})}), dk_65019, Value(false)}; invoke(t145811, NM(211), SITE(97263), t145812, uint32_t(3)); }); });
}
} }
(void)({ const Value t145813 = P14_65014; ({ const Value t145814[] = {({ const Value t145815 = global(NM(136), SITE(97264)); ({ const Value t145816[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w10595, "", 2, {r_65013, Value(W8_65016), Value(H6_65017)}, 2))}; invoke(t145815, NM(80), SITE(97265), t145816, uint32_t(2)); }); }), ({ const Value t145817[] = {K_65010, Value(0.32)}; call(G.shade5_2149, undefined, t145817, uint32_t(2)); }), Value(0.9)}; invoke(t145813, NM(213), SITE(97266), t145814, uint32_t(3)); }); });
{ double e_65036 = 0.0;
for (; (e_65036 < 11.0); (e_65036 = (e_65036 + 1.0))) {
{
double u_65037 = (((e_65036 / 10.0) * 2.0) - 1.0); double h4_65038 = (H6_65017 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_65037), 3.4))), 0.6));
(void)({ const Value t145819 = P14_65014; ({ const Value t145820[] = {({ const Value t145821[] = {({ Value t145822 = get(i_65011, NM(86), SITE(97267)); add(t145822, Value(e_65036)); }), Value((u_65037 * W8_65016)), Value(Jmax(1.4, (h4_65038 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t145823[] = {Value((100.0 + e_65036))}; call(r_65013, undefined, t145823, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t145824[] = {Value((112.0 + e_65036))}; call(r_65013, undefined, t145824, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2092, undefined, t145821, uint32_t(7)); }), (truthy(double(i32(e_65036) & i32(1.0))) ? leaf4_65020 : leaf22_65021)}; invoke(t145819, NM(211), SITE(97268), t145820, uint32_t(2)); }); });
}
} }
double cy_65023 = 5.4;
(void)({ const Value t145825 = P14_65014; ({ const Value t145826[] = {listed({listed({Value((-4.4)), Value(cy_65023)}), listed({Value((-5.0)), Value((cy_65023 + 4.6)), Value((-1.6)), Value((cy_65023 + 6.0))}), listed({Value(1.4), Value((cy_65023 + 6.8)), Value(3.6), Value((cy_65023 + 4.0))}), listed({Value(4.6), Value((cy_65023 + 2.0)), Value(3.8), Value(cy_65023)})}), ({ const Value t145827 = K_65010; ({ const Value t145828[] = {({ const Value t145829 = K_65010; ({ const Value t145830[] = {G.BLACK12_2146, get(get(K_65010, NM(154), SITE(97269)), NM(63), SITE(97270)), Value(0.4)}; invoke(t145829, NM(199), SITE(97271), t145830, uint32_t(3)); }); }), Value(0.92)}; invoke(t145827, NM(198), SITE(97272), t145828, uint32_t(2)); }); })}; invoke(t145825, NM(461), SITE(97273), t145826, uint32_t(2)); }); });
{ double e_65039 = 0.0;
for (; (e_65039 < 5.0); (e_65039 = (e_65039 + 1.0))) {
(void)({ const Value t145832 = P14_65014; ({ const Value t145833[] = {listed({listed({Value(((-3.0) + (e_65039 * 1.4))), Value(((cy_65023 + 5.6) - (0.3 * std::fabs((e_65039 - 2.0)))))}), listed({Value(((-2.7) + (e_65039 * 1.4))), add(Value((cy_65023 + 3.8)), ({ const Value t145834[] = {Value((130.0 + e_65039))}; call(r_65013, undefined, t145834, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_65039 * 1.4))), Value(((cy_65023 + 5.6) - (0.3 * std::fabs((e_65039 - 2.0)))))})}), st4_65018, Value(false)}; invoke(t145832, NM(211), SITE(97274), t145833, uint32_t(3)); }); });
} }
Value gold_65024 = ({ const Value t145835 = T4_65012; ({ const Value t145836[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t145835, NM(206), SITE(97275), t145836, uint32_t(1)); }); });
(void)({ const Value t145837 = P14_65014; ({ const Value t145838[] = {listed({listed({Value((-1.4)), Value(cy_65023)}), listed({Value((-1.5)), Value((cy_65023 + 0.6)), Value((-0.6)), Value((cy_65023 + 0.7))}), listed({Value((-0.8)), Value((cy_65023 + 1.7)), Value((-0.3)), Value((cy_65023 + 1.9))}), listed({Value((-0.4)), Value((cy_65023 + 2.5)), Value(0.0), Value((cy_65023 + 2.8))}), listed({Value(0.4), Value((cy_65023 + 2.5)), Value(0.3), Value((cy_65023 + 1.9))}), listed({Value(0.8), Value((cy_65023 + 1.7)), Value(0.6), Value((cy_65023 + 0.7))}), listed({Value(1.5), Value((cy_65023 + 0.6)), Value(1.4), Value(cy_65023)})}), gold_65024}; invoke(t145837, NM(461), SITE(97276), t145838, uint32_t(2)); }); });
if (less(get(get(K_65010, NM(154), SITE(97277)), NM(189), SITE(97278)), Value(0.01), 1)) {
{
(void)({ const Value t145839[] = {K_65010, ({ const Value t145840 = P14_65014; ({ const Value t145841[] = {Value(0.0)}; invoke(t145840, NM(90), SITE(97279), t145841, uint32_t(1)); }); }), ({ const Value t145842 = P14_65014; ({ const Value t145843[] = {Value((cy_65023 + 1.6))}; invoke(t145842, NM(207), SITE(97280), t145843, uint32_t(1)); }); }), Value((5.0 * num(get(T4_65012, NM(200), SITE(97281))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_65010, NM(154), SITE(97282)), NM(189), SITE(97283)))))}; call(G.glow2_2079, undefined, t145839, uint32_t(6)); });
(void)({ const Value t145844[] = {K_65010, P14_65014, listed({listed({Value((-3.0)), Value((cy_65023 + 0.5))}), listed({Value(3.0), Value((cy_65023 + 0.5))})}), G.WARM12_2145, Value(1.0), Value(1.2)}; call(G.lampRow_2128, undefined, t145844, uint32_t(6)); });
}
}
(void)({ const Value t145845 = P14_65014; ({ const Value t145846[] = {listed({listed({Value(3.6), Value((cy_65023 + 0.1))}), listed({Value((-4.6)), Value((cy_65023 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t145847 = T4_65012; ({ const Value t145848[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t145847, NM(206), SITE(97284), t145848, uint32_t(1)); }); })}; invoke(t145845, NM(211), SITE(97285), t145846, uint32_t(2)); }); });
(void)({ const Value t145849 = P14_65014; ({ const Value t145850[] = {({ Arr* t145851 = array(2); t145851->push(listed({listed({Value((-4.6)), Value((cy_65023 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t145851, ({ const Value t145852 = global(NM(136), SITE(97286)); ({ const Value t145853[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10596, "", 2, {Value(cy_65023)}, 2))}; invoke(t145852, NM(80), SITE(97287), t145853, uint32_t(2)); }); })); Value{t145851}; }), ({ const Value t145854 = T4_65012; ({ const Value t145855[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t145854, NM(206), SITE(97288), t145855, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_65012, NM(200), SITE(97289))))))}; invoke(t145849, NM(213), SITE(97290), t145850, uint32_t(3)); }); });
Value f3_65025 = Value(array());
{ double e_65042 = 0.0;
for (; (e_65042 <= 8.0); (e_65042 = (e_65042 + 1.0))) {
(void)({ const Value t145857 = f3_65025; ({ const Value t145858[] = {listed({Value((4.0 + (e_65042 * 1.1))), Value(({ double t145859 = ((cy_65023 + 4.0) - (e_65042 * 0.55)); (t145859 - (0.7 * std::sin(((e_65042 / 8.0) * M_PI)))); }))})}; invoke(t145857, NM(5), SITE(97291), t145858, uint32_t(1)); }); });
} }
(void)({ const Value t145860 = P14_65014; ({ const Value t145861[] = {listed({f3_65025}), get(T4_65012, NM(204), SITE(97292)), Value(0.7)}; invoke(t145860, NM(213), SITE(97293), t145861, uint32_t(3)); }); });
(void)({ const Value t145862 = f3_65025; ({ const Value t145863[] = {Value(function(w10597, "", 2, {P14_65014, K_65010, T4_65012}, 2))}; invoke(t145862, NM(12), SITE(97294), t145863, uint32_t(1)); }); });
if ((less(get(T4_65012, NM(200), SITE(97295)), Value(3.0), 1) && less(get(get(K_65010, NM(154), SITE(97296)), NM(189), SITE(97297)), Value(0.7), 0))) {
{
(void)({ const Value t145864 = K_65010; ({ const Value t145865[] = {Value(({ Value t145866 = get(i_65011, NM(64), SITE(97298)); (num(t145866) - (num(get(P14_65014, NM(96), SITE(97299))) * 13.5)); })), Value((num(get(i_65011, NM(88), SITE(97300))) - 1.6)), ({ Obj* t145867 = object(3); copyInto(t145867, ({ const Value t145868 = K_65010; ({ const Value t145869[] = {get(i_65011, NM(86), SITE(97301))}; invoke(t145868, NM(330), SITE(97302), t145869, uint32_t(1)); }); })); t145867->put(NM(96), get(P14_65014, NM(96), SITE(97303))); t145867->put(NM(10), TX(614)); Value{t145867}; })}; invoke(t145864, NM(107), SITE(97304), t145865, uint32_t(3)); }); });
(void)({ const Value t145870 = K_65010; ({ const Value t145871[] = {Value(({ Value t145872 = get(i_65011, NM(64), SITE(97305)); (num(t145872) - (num(get(P14_65014, NM(96), SITE(97306))) * 14.6)); })), Value((num(get(i_65011, NM(88), SITE(97307))) - 1.6)), ({ Obj* t145873 = object(3); copyInto(t145873, ({ const Value t145874 = K_65010; ({ const Value t145875[] = {add(get(i_65011, NM(86), SITE(97308)), Value(3.0))}; invoke(t145874, NM(330), SITE(97309), t145875, uint32_t(1)); }); })); t145873->put(NM(96), get(P14_65014, NM(96), SITE(97310))); t145873->put(NM(117), Value(0.64)); Value{t145873}; })}; invoke(t145870, NM(107), SITE(97311), t145871, uint32_t(3)); }); });
}
}
(void)({ c2_65015; undefined; });
return undefined;
}
// shade6 73823
Value w10682(const Call& c) { Globals& G = *now_; (void)c;     Value K_65762 = c[0]; Value a2_65763 = c[1]; 
return ({ const Value t148050 = K_65762; ({ const Value t148051[] = {G.BLACK13_2183, a2_65763}; invoke(t148050, NM(198), SITE(98637), t148051, uint32_t(2)); }); });
}
// runners 75015
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value K_66420 = c[0]; Value q2_66421 = c[1]; Value T4_66422 = c[2]; 
double dir_66423 = (less(({ const Value t149949 = T4_66422; ({ const Value t149950[] = {Value(1.0)}; invoke(t149949, NM(108), SITE(99703), t149950, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t149952 = listOf(({ const Value t149951[] = {K_66420, T4_66422, Value(4.6), Value(38.0)}; call(G.pace2_2214, undefined, t149951, uint32_t(4)); })); Value u_66424 = element(t149952, 0.0); Value a2_66425 = element(t149952, 1.0); double n3_66426 = (4.0 + double(i32((num(({ const Value t149953 = T4_66422; ({ const Value t149954[] = {Value(2.0)}; invoke(t149953, NM(108), SITE(99704), t149954, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_66427 = listed({TX(7633), TX(7634), TX(7635), TX(7636), TX(7522)});
(void)({ const Value t149955[] = {K_66420, a2_66425, Value(function(w10782, "", 0, {Value(n3_66426), K_66420, q2_66421, Value(dir_66423), u_66424, S37_66427}, 2))}; call(G.faded_2215, undefined, t149955, uint32_t(3)); });
return undefined;
}
// dry 75967
Value w10852(const Call& c) { Globals& G = *now_; (void)c;     Value d_66723 = c[0]; 
return Value(((0.2 * num(({ const Value t150514[] = {d_66723}; call(G.capeGreen_2240, undefined, t150514, uint32_t(1)); }))) - 0.04));
}
// liveoak 77976
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67212 = c[0]; 
Value m3_67213 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_67215 = 0.0;
for (; (i_67215 < 7.0); (i_67215 = (i_67215 + 1.0))) {
{
double u_67216 = (((i_67215 / 6.0) * 2.0) - 1.0);
(void)({ const Value t151562 = m3_67213; ({ const Value t151563[] = {({ const Value t151564[] = {Value(({ double t151565 = (num(s2_67212) * 13.0); (t151565 + i_67215); })), Value((u_67216 * 0.56)), Value(((0.6 - ((0.1 * u_67216) * u_67216)) + (0.06 * num(({ const Value t151566[] = {s2_67212, Value(i_67215)}; call(G.hash_29, undefined, t151566, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2092, undefined, t151564, uint32_t(7)); })}; invoke(t151562, NM(5), SITE(100638), t151563, uint32_t(1)); }); });
}
} }
(void)({ const Value t151567 = m3_67213; ({ const Value t151568[] = {({ const Value t151569[] = {s2_67212, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2092, undefined, t151569, uint32_t(7)); })}; invoke(t151567, NM(5), SITE(100639), t151568, uint32_t(1)); }); });
{ double i_67217 = 0.0;
for (; (i_67217 < 13.0); (i_67217 = (i_67217 + 1.0))) {
{
double x_67218 = ({ double t151572 = ((((i_67217 / 12.0) * 2.0) - 1.0) * 0.62); (t151572 + (0.04 * (num(({ const Value t151571[] = {s2_67212, Value(i_67217), Value(8.0)}; call(G.hash_29, undefined, t151571, uint32_t(3)); })) - 0.5))); }); double y_67219 = (0.5 - (0.06 * num(({ const Value t151573[] = {s2_67212, Value(i_67217), Value(6.0)}; call(G.hash_29, undefined, t151573, uint32_t(3)); })))); double L2_67220 = (0.1 + (0.16 * num(({ const Value t151574[] = {s2_67212, Value(i_67217), Value(5.0)}; call(G.hash_29, undefined, t151574, uint32_t(3)); }))));
(void)({ const Value t151575 = m3_67213; ({ const Value t151576[] = {listed({listed({Value((x_67218 - 0.014)), Value(y_67219)}), listed({Value((x_67218 - 0.01)), Value((y_67219 - (L2_67220 * 0.6)))}), listed({Value(x_67218), Value((y_67219 - L2_67220))}), listed({Value((x_67218 + 0.012)), Value((y_67219 - (L2_67220 * 0.5)))}), listed({Value((x_67218 + 0.014)), Value(y_67219)})})}; invoke(t151575, NM(5), SITE(100640), t151576, uint32_t(1)); }); });
}
} }
Value g_67214 = ({ const Value t151577[] = {m3_67213}; call(G.many3_2088, undefined, t151577, uint32_t(1)); });
(void)({ const Value t151578 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_67214, NM(195), t151578, SITE(100641)); t151578; });
(void)({ const double t151579 = 24.0; set(g_67214, NM(1402), Value(t151579), SITE(100642)); t151579; });
(void)({ const Value t151580 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_67214, NM(312), t151580, SITE(100643)); t151580; });
return g_67214;
}
// function 78861
Value w11068(const Call& c) { (void)c;   const double w_67621 = num(c.fn->held_()[0]);  Value __67624 = c[0]; Value e_67625 = c[1]; 
return listed({listed({Value(((((-w_67621) / 2.0) - 2.0) + ((num(e_67625) * (w_67621 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_67621) / 2.0) - 2.0) + ((num(e_67625) * (w_67621 + 4.0)) / 6.0))), Value(3.4)})});
}
// quay2 80313
Value w11192(const Call& c) { (void)c;     Value K_68462 = c[0]; Value P14_68463 = c[1]; Value i_68464 = c[2]; Value a2_68465 = c[3]; Value b_68466 = c[4]; Value mat5_68467 = c[5]; 
double d_68468 = ({ Value t155408 = ({ const Value t155402 = get(K_68462, NM(101), SITE(103020)); ({ const Value t155403[] = {get(i_68464, NM(64), SITE(103021))}; invoke(t155402, NM(344), SITE(103022), t155403, uint32_t(1)); }); }); (num(t155408) - num(({ const Value t155404 = global(NM(39), SITE(103023)); ({ Arr* t155405 = array(1); spread(t155405, ({ const Value t155406 = listed({a2_68465, Value(0.0), b_68466}); ({ const Value t155407[] = {Value(function(w11193, "", 1, {K_68462, i_68464}, 2))}; invoke(t155406, NM(41), SITE(103024), t155407, uint32_t(1)); }); })); const Value t155405r = invoke(t155404, NM(259), SITE(103025), t155405->a, uint32_t(t155405->n)); keep(t155405); t155405r; }); }))); });
if ((d_68468 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t155409 = P14_68463; ({ const Value t155410[] = {a2_68465, Value(((-d_68468) - 1.4)), Value((num(b_68466) - num(a2_68465))), Value((d_68468 + 1.4)), ({ const Value t155411[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_68467, undefined, t155411, uint32_t(1)); })}; invoke(t155409, NM(212), SITE(103026), t155410, uint32_t(5)); }); });
(void)({ const Value t155412 = P14_68463; ({ const Value t155413[] = {a2_68465, Value((-0.5)), Value((num(b_68466) - num(a2_68465))), Value(0.5), ({ const Value t155414[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_68467, undefined, t155414, uint32_t(1)); })}; invoke(t155412, NM(212), SITE(103027), t155413, uint32_t(5)); }); });
return Value(d_68468);
}
// at14 81522
Value w11267(const Call& c) { (void)c;   const Value K_68985 = c.fn->held_()[0]; const Value X_68993 = c.fn->held_()[1]; const Value H6_68997 = c.fn->held_()[2];  Value a2_69009 = c[0]; Value z_69010 = c[1]; 
return listed({({ const Value t157022 = K_68985; ({ const Value t157023[] = {add(X_68993, a2_69009), z_69010}; invoke(t157022, NM(268), SITE(103859), t157023, uint32_t(2)); }); }), add(({ const Value t157024 = K_68985; ({ const Value t157025[] = {H6_68997, z_69010}; invoke(t157024, NM(269), SITE(103860), t157025, uint32_t(2)); }); }), Value(1.0))});
}
// harvesters 81820
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value K_69232 = c[0]; Value i_69233 = c[1]; Value T4_69234 = c[2]; 
Value P14_69235 = ({ const Value t157671[] = {K_69232, T4_69234}; call(G.P04_2379, undefined, t157671, uint32_t(2)); }); const Value t157672 = T4_69234; needObject(t157672); Value mat5_69236 = get(t157672, NM(206), SITE(104186)); Value r_69237 = get(t157672, NM(108), SITE(104187));
(void)({ const Value t157673 = P14_69235; ({ const Value t157674[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t157675[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_69236, undefined, t157675, uint32_t(1)); })}; invoke(t157673, NM(212), SITE(104188), t157674, uint32_t(5)); }); });
(void)({ const Value t157676 = P14_69235; ({ const Value t157677[] = {listed({({ const Value t157678 = global(NM(136), SITE(104189)); ({ const Value t157679[] = {made(SHAPE(10), {Value(27.0)}), Value(function(w11299, "", 2, {}, 2))}; invoke(t157678, NM(80), SITE(104190), t157679, uint32_t(2)); }); })}), ({ const Value t157680[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_69236, undefined, t157680, uint32_t(1)); }), Value(1.4)}; invoke(t157676, NM(213), SITE(104191), t157677, uint32_t(3)); }); });
(void)({ const Value t157681 = P14_69235; ({ const Value t157682[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t157683[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_69236, undefined, t157683, uint32_t(1)); }), Value(false)}; invoke(t157681, NM(211), SITE(104192), t157682, uint32_t(3)); }); });
double u_69238 = (8.0 + (5.0 * std::sin((num(get(K_69232, NM(105), SITE(104193))) * 0.05))));
(void)({ const Value t157684 = P14_69235; ({ const Value t157685[] = {Value((u_69238 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t157686[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_69236, undefined, t157686, uint32_t(1)); })}; invoke(t157684, NM(212), SITE(104194), t157685, uint32_t(5)); }); });
(void)({ const Value t157687 = P14_69235; ({ const Value t157688[] = {Value((u_69238 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t157689[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_69236, undefined, t157689, uint32_t(1)); })}; invoke(t157687, NM(212), SITE(104195), t157688, uint32_t(5)); }); });
(void)({ const Value t157690 = P14_69235; ({ const Value t157691[] = {Value((u_69238 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t157692[] = {K_69232, Value(0.3)}; call(G.glass_2387, undefined, t157692, uint32_t(2)); })}; invoke(t157690, NM(212), SITE(104196), t157691, uint32_t(5)); }); });
(void)({ const Value t157693 = P14_69235; ({ const Value t157694[] = {listed({listed({Value((u_69238 + 4.0)), Value(0.6)}), listed({Value((u_69238 + 6.6)), Value(0.1)}), listed({Value((u_69238 + 6.2)), Value(2.6)}), listed({Value((u_69238 + 4.0)), Value(3.2)})}), ({ const Value t157695[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_69236, undefined, t157695, uint32_t(1)); })}; invoke(t157693, NM(211), SITE(104197), t157694, uint32_t(2)); }); });
(void)({ const Value t157696 = P14_69235; ({ const Value t157697[] = {listed({listed({listed({Value((u_69238 - 3.6)), Value(3.0)}), listed({Value((u_69238 - 9.0)), Value(5.4)})})}), ({ const Value t157698[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_69236, undefined, t157698, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_69235, NM(200), SITE(104198))))))}; invoke(t157696, NM(213), SITE(104199), t157697, uint32_t(3)); }); });
(void)({ const Value t157699 = P14_69235; ({ const Value t157700[] = {Value((u_69238 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t157701[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_69236, undefined, t157701, uint32_t(1)); })}; invoke(t157699, NM(212), SITE(104200), t157700, uint32_t(5)); }); });
Value s2_69239 = ({ const bool t157704 = less(({ const Value t157702[] = {K_69232}; call(G.season2_2383, undefined, t157702, uint32_t(1)); }), Value(0.2), 1); !t157704 ? Value(t157704) : ({ const Value t157703[] = {K_69232}; call(G.day13_2384, undefined, t157703, uint32_t(1)); }); });
for (Walk t157705(listed({listed({Value((u_69238 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_69238 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t157705.next();) { const Value t157706 = listOf(t157705.now()); Value a2_69242 = element(t157706, 0.0); Value q2_69243 = element(t157706, 1.0);
{
(void)({ const Value t157707 = P14_69235; ({ const Value t157708[] = {Value((num(a2_69242) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t157709[] = {q2_69243}; call(mat5_69236, undefined, t157709, uint32_t(1)); })}; invoke(t157707, NM(212), SITE(104201), t157708, uint32_t(5)); }); });
(void)({ const Value t157710 = P14_69235; ({ const Value t157711[] = {listed({listed({Value((num(a2_69242) - 3.8)), Value(3.5)}), listed({a2_69242, Value(4.4)}), listed({add(a2_69242, Value(3.8)), Value(3.5)})}), ({ const Value t157712[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_69236, undefined, t157712, uint32_t(1)); })}; invoke(t157710, NM(211), SITE(104202), t157711, uint32_t(2)); }); });
for (Walk t157713(listed({Value((-2.0)), Value(2.0)})); t157713.next();) { Value x_69244 = t157713.now();
(void)({ const Value t157714 = P14_69235; ({ const Value t157715[] = {add(a2_69242, x_69244), Value(0.8), Value(0.8), ({ const Value t157716[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_69236, undefined, t157716, uint32_t(1)); })}; invoke(t157714, NM(215), SITE(104203), t157715, uint32_t(4)); }); });
}
}
}
if (truthy(s2_69239)) {
{
{ double e_69245 = 0.0;
for (; (e_69245 < 8.0); (e_69245 = (e_69245 + 1.0))) {
{
Value v_69246 = ({ Value t157718 = get(K_69232, NM(105), SITE(104204)); f47(t157718, 1.6, e_69245, Value(8.0), undefined); });
(void)({ const Value t157719 = P14_69235; ({ const Value t157720[] = {Value(((u_69238 - 9.0) - (num(v_69246) * 2.0))), Value((5.4 - ((num(v_69246) * num(v_69246)) * 1.6))), Value(0.12), ({ const Value t157721[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_69236, undefined, t157721, uint32_t(1)); }), Value(false)}; invoke(t157719, NM(215), SITE(104205), t157720, uint32_t(5)); }); });
}
} }
{ double e_69247 = 0.0;
for (; (e_69247 < 4.0); (e_69247 = (e_69247 + 1.0))) {
(void)({ Value t157732 = get(K_69232, NM(110), SITE(104206)); Value t157733 = ({ const Value t157723 = P14_69235; ({ const Value t157724[] = {Value(((u_69238 + 2.0) - (e_69247 * 3.0)))}; invoke(t157723, NM(90), SITE(104207), t157724, uint32_t(1)); }); }); Value t157734 = ({ const Value t157725 = P14_69235; ({ const Value t157726[] = {Value((1.6 + (e_69247 * 0.4)))}; invoke(t157725, NM(207), SITE(104208), t157726, uint32_t(1)); }); }); double t157735 = ({ double t157727 = (1.4 + (0.5 * e_69247)); (t157727 * num(get(P14_69235, NM(200), SITE(104209)))); }); Value t157736 = ({ const Value t157728 = K_69232; ({ const Value t157729[] = {({ const Value t157730 = get(K_69232, NM(154), SITE(104210)); ({ const Value t157731[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t157730, NM(237), SITE(104211), t157731, uint32_t(1)); }); }), get(get(K_69232, NM(154), SITE(104212)), NM(246), SITE(104213)), Value(0.3)}; invoke(t157728, NM(199), SITE(104214), t157729, uint32_t(3)); }); }); f55(t157732, t157733, t157734, t157735, t157736, Value(0.16), Value(e_69247)); });
} }
}
}
{ double e_69248 = 0.0;
for (; (e_69248 < 7.0); (e_69248 = (e_69248 + 1.0))) {
(void)({ const Value t157738 = K_69232; ({ const Value t157739[] = {TX(7577), Value(({ double t157742 = ({ double t157740 = (num(get(i_69233, NM(64), SITE(104215))) - 30.0); (t157740 + (e_69248 * 4.4)); }); (t157742 + (2.0 * num(({ const Value t157741[] = {Value(e_69248)}; call(r_69237, undefined, t157741, uint32_t(1)); })))); })), Value(({ Value t157744 = get(i_69233, NM(88), SITE(104216)); (num(t157744) - (2.0 * num(({ const Value t157743[] = {Value((e_69248 + 9.0))}; call(r_69237, undefined, t157743, uint32_t(1)); })))); })), made(SHAPE(1529), {Value((less(({ const Value t157745[] = {Value((e_69248 + 20.0))}; call(r_69237, undefined, t157745, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7843)})}; invoke(t157738, NM(926), SITE(104217), t157739, uint32_t(4)); }); });
} }
(void)({ const Value t157746 = K_69232; ({ const Value t157747[] = {made(SHAPE(430), {TX(1780), Value((num(add(get(i_69233, NM(64), SITE(104218)), Value(u_69238))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(979), Value(0.0), Value(1.0), Value(!truthy(s2_69239))}), Value((num(get(i_69233, NM(88), SITE(104219))) - 1.0)), Value(function(w11300, "", 1, {K_69232, i_69233}, 2))}; invoke(t157746, NM(1454), SITE(104220), t157747, uint32_t(3)); }); });
return undefined;
}
// species 83244
Value w11435(const Call& c) { (void)c;     Value r_69868 = c[0]; 
return (less(r_69868, Value(0.4), 0) ? listed({TX(2033), Value(10.0), Value(15.0)}) : (less(r_69868, Value(0.7), 0) ? listed({TX(2032), Value(7.0), Value(11.0)}) : listed({TX(2034), Value(7.0), Value(11.0)})));
}
// function 84069
Value w11496(const Call& c) { (void)c;   const Value s2_70019 = c.fn->held_()[0];  Value h4_70020 = c[0]; 
return Value((less(s2_70019, get(h4_70020, NM(75), SITE(105386)), 3) && less(s2_70019, get(h4_70020, NM(76), SITE(105387)), 2)));
}
// function 84358
Value w11532(const Call& c) { (void)c;     Value v_70190 = c[0]; Value i_70191 = c[1]; 
return (truthy(double(i32(num(i_70191)) & i32(1.0))) ? v_70190 : Value((-num(v_70190))));
}
// stall 85173
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70729 = c[0]; 
(void)({ const Value t161143 = E2_70729; ({ const Value t161144[] = {TX(7090), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_70729, NM(92), SITE(106125)))), 5.0))}; invoke(t161143, NM(427), SITE(106126), t161144, uint32_t(6)); }); });
if (less(get(E2_70729, NM(903), SITE(106127)), Value(0.2), 1)) {
{
(void)({ const Value t161145 = E2_70729; ({ const Value t161146[] = {Value(1.0), Value(0.5), made(SHAPE(1757), {({ Value t161147 = listed({TX(3679), TX(48), TX(909)}); element(t161147, Jmod(std::fabs(num(get(E2_70729, NM(92), SITE(106128)))), 3.0)); }), Value((-1.0)), TX(420), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t161145, NM(889), SITE(106129), t161146, uint32_t(5)); }); });
if (less(({ const Value t161148 = E2_70729; ({ const Value t161149[] = {Value(4.0)}; invoke(t161148, NM(108), SITE(106130), t161149, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t161150 = E2_70729; ({ const Value t161151[] = {Value(2.0), Value((-1.4)), made(SHAPE(1746), {TX(50), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t161150, NM(889), SITE(106131), t161151, uint32_t(5)); }); });
}
if (less(({ const Value t161152 = E2_70729; ({ const Value t161153[] = {Value(5.0)}; invoke(t161152, NM(108), SITE(106132), t161153, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t161154 = E2_70729; ({ const Value t161155[] = {Value(3.0), Value(1.5), made(SHAPE(3), {TX(459), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t161154, NM(889), SITE(106133), t161155, uint32_t(5)); }); });
}
}
}
(void)({ const Value t161156[] = {E2_70729, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2562, undefined, t161156, uint32_t(4)); });
return undefined;
}
// more 86167
Value w11695(const Call& c) { (void)c;     Value K_70926 = c[0]; Value Q_70927 = c[1]; Value U2_70928 = c[2]; 
return f3036(K_70926, Q_70927, 57.4, U2_70928);
}
// gauge 87659
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71068 = c[0]; 
(void)({ const Value t161777[] = {B12_71068, G.HULL2_2659, G.DADO_2660}; call(G.base5_2658, undefined, t161777, uint32_t(3)); });
(void)({ const Value t161778 = B12_71068; ({ const Value t161779[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t161778, NM(215), SITE(106580), t161779, uint32_t(5)); }); });
(void)({ const Value t161780 = B12_71068; ({ const Value t161781[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t161780, NM(215), SITE(106581), t161781, uint32_t(4)); }); });
Value c2_71069 = get(B12_71068, NM(110), SITE(106582));
{ double i_71070 = 0.0;
for (; (i_71070 <= 40.0); (i_71070 = (i_71070 + 1.0))) {
{
double a2_71071 = (M_PI * (1.25 - ((1.5 * i_71070) / 40.0))); double r_71072 = (truthy(Jmod(i_71070, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t161783 = B12_71068; ({ const Value t161784[] = {listed({listed({Value(((-1.6) + (std::cos(a2_71071) * r_71072))), Value((3.2 + (std::sin(a2_71071) * r_71072)))}), listed({Value(((-1.6) + (std::cos(a2_71071) * 1.36))), Value((3.2 + (std::sin(a2_71071) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_71070, 5.0)) ? 0.03 : 0.06))}; invoke(t161783, NM(204), SITE(106583), t161784, uint32_t(3)); }); });
}
} }
(void)({ const Value t161785 = c2_71069; invoke(t161785, NM(141), SITE(106584), nullptr, uint32_t(0)); });
(void)({ const Value t161786 = c2_71069; ({ const Value t161787[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t161786, NM(158), SITE(106585), t161787, uint32_t(5)); }); });
(void)({ const Value t161790 = ({ const Value t161788 = B12_71068; ({ const Value t161789[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t161788, NM(529), SITE(106586), t161789, uint32_t(1)); }); }); set(c2_71069, NM(140), t161790, SITE(106587)); t161790; });
(void)({ const double t161791 = 0.12; set(c2_71069, NM(144), Value(t161791), SITE(106588)); t161791; });
(void)({ const Value t161792 = c2_71069; invoke(t161792, NM(145), SITE(106589), nullptr, uint32_t(0)); });
(void)({ const Value t161793 = B12_71068; ({ const Value t161794[] = {TX(8028), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t161793, NM(60), SITE(106590), t161794, uint32_t(5)); }); });
for (Walk t161795(listed({listed({Value(0.0), TX(33)}), listed({Value(10.0), TX(8029)}), listed({Value(20.0), TX(8030)}), listed({Value(30.0), TX(8031)}), listed({Value(40.0), TX(8032)})})); t161795.next();) { const Value t161796 = listOf(t161795.now()); Value i_71073 = element(t161796, 0.0); Value t_71074 = element(t161796, 1.0);
{
double a2_71075 = (M_PI * (1.25 - ((1.5 * num(i_71073)) / 40.0)));
(void)({ const Value t161797 = B12_71068; ({ const Value t161798[] = {t_71074, Value(((-1.6) + (std::cos(a2_71075) * 0.9))), Value((3.12 + (std::sin(a2_71075) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t161797, NM(60), SITE(106591), t161798, uint32_t(6)); }); });
}
}
(void)({ const Value t161799 = B12_71068; ({ const Value t161800[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t161799, NM(204), SITE(106592), t161800, uint32_t(3)); }); });
(void)({ const Value t161801 = B12_71068; ({ const Value t161802[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t161801, NM(212), SITE(106593), t161802, uint32_t(6)); }); });
for (Walk t161803(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t161803.next();) { const Value t161804 = listOf(t161803.now()); Value x_71076 = element(t161804, 0.0); Value y_71077 = element(t161804, 1.0);
(void)({ const Value t161805 = B12_71068; ({ const Value t161806[] = {x_71076, y_71077, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t161805, NM(215), SITE(106594), t161806, uint32_t(5)); }); });
}
{ double e_71078 = 0.0;
for (; (e_71078 < 5.0); (e_71078 = (e_71078 + 1.0))) {
(void)({ const Value t161808 = B12_71068; ({ const Value t161809[] = {Value((1.95 + (e_71078 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t161810 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t161810, Jmod(e_71078, 3.0)); })}; invoke(t161808, NM(212), SITE(106595), t161809, uint32_t(5)); }); });
} }
(void)({ const Value t161811 = B12_71068; ({ const Value t161812[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t161811, NM(212), SITE(106596), t161812, uint32_t(5)); }); });
(void)({ const Value t161813[] = {B12_71068, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2661, undefined, t161813, uint32_t(4)); });
(void)({ const Value t161814[] = {B12_71068, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161814, uint32_t(2)); });
return undefined;
}
// printer 88377
Value w11795(const Call& c) { Globals& G = *now_; (void)c;     Value K_71266 = c[0]; Value i_71267 = c[1]; Value T4_71268 = c[2]; 
Value P14_71269 = ({ const Value t162232[] = {K_71266, i_71267, T4_71268}; call(G.begin2_2736, undefined, t162232, uint32_t(3)); }); Value mat5_71270 = ({ const Value t162233[] = {K_71266, T4_71268}; call(G.matOf_2753, undefined, t162233, uint32_t(2)); }); const Value t162234 = K_71266; needObject(t162234); Value c2_71271 = get(t162234, NM(110), SITE(106804)); Value time_71272 = get(t162234, NM(105), SITE(106805)); Value L2_71273 = get(t162234, NM(154), SITE(106806)); Value wall4_71274 = ({ const Value t162235[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_71270, undefined, t162235, uint32_t(1)); }); double C4_71275 = 420.0; double u_71276 = (Jmod(num(add(time_71272, Value(Jmod(num(get(i_71267, NM(86), SITE(106807))), C4_71275)))), C4_71275) / C4_71275); double h4_71277 = (Jmin(1.0, (u_71276 * 1.15)) * 6.4);
for (Walk t162236(listed({Value((-34.0)), Value((-18.0))})); t162236.next();) { Value x_71285 = t162236.now();
{
(void)f11796(x_71285, 7.0, 9.0, c2_71271, P14_71269, wall4_71274, mat5_71270);
(void)({ const Value t162237 = P14_71269; ({ const Value t162238[] = {listed({listed({Value((num(x_71285) - 1.3)), Value(0.0)}), listed({Value((num(x_71285) - 1.3)), Value(2.4), x_71285, Value(2.5)}), listed({add(x_71285, Value(1.3)), Value(2.4), add(x_71285, Value(1.3)), Value(0.0)})}), ({ const Value t162239 = K_71266; ({ const Value t162240[] = {({ const Value t162241 = K_71266; ({ const Value t162242[] = {({ const Value t162243 = mat5_71270; ({ const Value t162244[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t162243, NM(1610), SITE(106808), t162244, uint32_t(1)); }); }), G.WARM17_2519, Value((0.8 * num(get(L2_71273, NM(189), SITE(106809)))))}; invoke(t162241, NM(199), SITE(106810), t162242, uint32_t(3)); }); })}; invoke(t162239, NM(198), SITE(106811), t162240, uint32_t(1)); }); })}; invoke(t162237, NM(461), SITE(106812), t162238, uint32_t(2)); }); });
if (less(get(L2_71273, NM(189), SITE(106813)), Value(0.02), 1)) {
(void)({ const Value t162245[] = {K_71266, ({ const Value t162246 = P14_71269; ({ const Value t162247[] = {x_71285}; invoke(t162246, NM(90), SITE(106814), t162247, uint32_t(1)); }); }), ({ const Value t162248 = P14_71269; ({ const Value t162249[] = {Value(1.4)}; invoke(t162248, NM(207), SITE(106815), t162249, uint32_t(1)); }); }), Value((5.0 * num(get(P14_71269, NM(200), SITE(106816))))), G.WARM17_2519, Value((0.5 * num(get(L2_71273, NM(189), SITE(106817)))))}; call(G.glow2_2079, undefined, t162245, uint32_t(6)); });
}
}
}
(void)f11796(Value(6.0), 8.0, h4_71277, c2_71271, P14_71269, wall4_71274, mat5_71270);
double X_71279 = (6.0 + ((7.0 * std::sin((num(time_71272) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_71277 / 7.6), 2.0))))));
(void)({ const Value t162250 = P14_71269; ({ const Value t162251[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t162252[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_71270, undefined, t162252, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_71269, NM(200), SITE(106818))))))}; invoke(t162250, NM(213), SITE(106819), t162251, uint32_t(3)); }); });
(void)({ const Value t162253 = P14_71269; ({ const Value t162254[] = {({ const Value t162255 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t162256[] = {Value(function(w11798, "", 1, {}, 2))}; invoke(t162255, NM(41), SITE(106820), t162256, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t162253, NM(213), SITE(106821), t162254, uint32_t(3)); }); });
(void)({ const Value t162257 = P14_71269; ({ const Value t162258[] = {Value((X_71279 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t162259[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_71270, undefined, t162259, uint32_t(1)); })}; invoke(t162257, NM(212), SITE(106822), t162258, uint32_t(5)); }); });
(void)({ const Value t162260 = P14_71269; ({ const Value t162261[] = {listed({listed({listed({Value(X_71279), Value(9.4)}), listed({Value(X_71279), Value((h4_71277 + 0.3))})})}), ({ const Value t162262[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_71270, undefined, t162262, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_71269, NM(200), SITE(106823))))))}; invoke(t162260, NM(213), SITE(106824), t162261, uint32_t(3)); }); });
(void)({ const Value t162265 = ({ const Value t162263 = K_71266; ({ const Value t162264[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t162263, NM(198), SITE(106825), t162264, uint32_t(1)); }); }); set(c2_71271, NM(49), t162265, SITE(106826)); t162265; });
(void)({ const Value t162266 = c2_71271; ({ const Value t162267[] = {Value((num(({ const Value t162268 = P14_71269; ({ const Value t162269[] = {Value(X_71279)}; invoke(t162268, NM(90), SITE(106827), t162269, uint32_t(1)); }); })) - 1.4)), ({ const Value t162270 = P14_71269; ({ const Value t162271[] = {Value((h4_71277 + 0.3))}; invoke(t162270, NM(207), SITE(106828), t162271, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t162266, NM(243), SITE(106829), t162267, uint32_t(4)); }); });
(void)({ const Value t162272[] = {K_71266, ({ const Value t162273 = P14_71269; ({ const Value t162274[] = {Value(X_71279)}; invoke(t162273, NM(90), SITE(106830), t162274, uint32_t(1)); }); }), ({ const Value t162275 = P14_71269; ({ const Value t162276[] = {Value(h4_71277)}; invoke(t162275, NM(207), SITE(106831), t162276, uint32_t(1)); }); }), Value((2.2 * num(get(P14_71269, NM(200), SITE(106832))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_2079, undefined, t162272, uint32_t(6)); });
(void)({ const Value t162277 = P14_71269; ({ const Value t162278[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t162279[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_71270, undefined, t162279, uint32_t(1)); })}; invoke(t162277, NM(461), SITE(106833), t162278, uint32_t(2)); }); });
(void)({ const Value t162280[] = {K_71266, P14_71269, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2754, undefined, t162280, uint32_t(6)); });
(void)({ const Value t162281[] = {K_71266, add(get(i_71267, NM(64), SITE(106834)), Value(21.0)), Value((num(get(i_71267, NM(88), SITE(106835))) - 3.0)), made(SHAPE(1783), {Value((-1.0)), TX(615), element(G.HUE_2745, 2.0)})}; call(G.standing_2682, undefined, t162281, uint32_t(4)); });
return undefined;
}
// H6 89012
double f11834(Value u_71588) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_71588) * M_PI) / 2.0)), 0.8)));
}
Value w11834(const Call& c) { (void)c;  return Value(f11834(c[0])); }
// doors 89096
Value w11847(const Call& c) { (void)c;     Value K_71655 = c[0]; Value i_71656 = c[1]; 
Value L2_71657 = get(get(get(K_71655, NM(101), SITE(107529)), NM(63), SITE(107530)), NM(852), SITE(107531)); Value l_71658 = (truthy(({ const Value t163519 = ({ Value t163516; t163516 = ({ const Value t163517 = L2_71657; if (t163517.none()) goto L163515; get(t163517, NM(909), SITE(107533)); }); L163515: t163516; }); !truthy(t163519) ? t163519 : Value((std::fabs(({ Value t163518 = get(get(L2_71657, NM(909), SITE(107534)), NM(64), SITE(107535)); (num(t163518) - num(get(i_71656, NM(64), SITE(107536)))); })) < 1.0)); })) ? ({ const Value t163514 = L2_71657; invoke(t163514, NM(240), SITE(107532), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w11848, "", 1, {l_71658}, 2));
}
// drillhole 89873
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value K_71925 = c[0]; Value i_71926 = c[1]; Value T4_71927 = c[2]; 
Value P14_71928 = ({ const Value t164169[] = {K_71925, i_71926, T4_71927}; call(G.begin2_2736, undefined, t164169, uint32_t(3)); }); Value mat5_71929 = ({ const Value t164170[] = {K_71925, T4_71927}; call(G.matOf_2753, undefined, t164170, uint32_t(2)); }); const Value t164171 = K_71925; needObject(t164171); Value c2_71930 = get(t164171, NM(110), SITE(107929)); Value L2_71931 = get(t164171, NM(154), SITE(107930)); Value time_71932 = get(t164171, NM(105), SITE(107931));
(void)({ const Value t164172 = P14_71928; ({ const Value t164173[] = {f3262(P14_71928, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t164172, NM(213), SITE(107932), t164173, uint32_t(3)); }); });
(void)({ const Value t164174 = P14_71928; ({ const Value t164175[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t164176[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_71929, undefined, t164176, uint32_t(1)); })}; invoke(t164174, NM(212), SITE(107933), t164175, uint32_t(5)); }); });
(void)({ const Value t164181 = ({ const Value t164177 = K_71925; ({ const Value t164178[] = {({ const Value t164179 = K_71925; ({ const Value t164180[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L2_71931, NM(189), SITE(107934)))))}; invoke(t164179, NM(199), SITE(107935), t164180, uint32_t(3)); }); })}; invoke(t164177, NM(198), SITE(107936), t164178, uint32_t(1)); }); }); set(c2_71930, NM(49), t164181, SITE(107937)); t164181; });
(void)({ const Value t164182 = c2_71930; invoke(t164182, NM(141), SITE(107938), nullptr, uint32_t(0)); });
(void)({ const Value t164183 = c2_71930; ({ const Value t164184[] = {({ const Value t164185 = P14_71928; ({ const Value t164186[] = {Value(0.0)}; invoke(t164185, NM(90), SITE(107939), t164186, uint32_t(1)); }); }), ({ const Value t164187 = P14_71928; ({ const Value t164188[] = {Value((-0.1))}; invoke(t164187, NM(207), SITE(107940), t164188, uint32_t(1)); }); }), Value((5.0 * num(get(P14_71928, NM(200), SITE(107941))))), Value((0.9 * num(get(P14_71928, NM(200), SITE(107942))))), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t164183, NM(142), SITE(107943), t164184, uint32_t(7)); }); });
(void)({ const Value t164189 = c2_71930; invoke(t164189, NM(143), SITE(107944), nullptr, uint32_t(0)); });
(void)({ const Value t164190 = c2_71930; invoke(t164190, NM(145), SITE(107945), nullptr, uint32_t(0)); });
const Value t164192 = listOf(({ const Value t164191[] = {add(time_71932, Value(Jmod(num(get(i_71926, NM(86), SITE(107946))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2739, undefined, t164191, uint32_t(3)); })); Value y_71933 = element(t164192, 0.0); Value b_71934 = add(Value(9.0), y_71933);
(void)({ const Value t164193 = P14_71928; ({ const Value t164194[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_71934, Value(2.0))})})}), null, Value(1.0)}; invoke(t164193, NM(213), SITE(107947), t164194, uint32_t(3)); }); });
(void)({ const Value t164195 = P14_71928; ({ const Value t164196[] = {listed({listed({Value((-1.4)), Value((num(b_71934) - 2.6))}), listed({Value((-1.6)), add(b_71934, Value(1.0))}), listed({Value((-1.4)), add(b_71934, Value(2.2)), Value(0.0), add(b_71934, Value(2.2))}), listed({Value(1.4), add(b_71934, Value(2.2)), Value(1.6), add(b_71934, Value(1.0))}), listed({Value(1.4), Value((num(b_71934) - 2.6))})}), ({ const Value t164197[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_71929, undefined, t164197, uint32_t(1)); })}; invoke(t164195, NM(461), SITE(107948), t164196, uint32_t(2)); }); });
(void)({ const Value t164198 = P14_71928; ({ const Value t164199[] = {Value(0.0), add(b_71934, Value(0.4)), Value(0.7), ({ const Value t164200[] = {K_71925, Value(0.3), G.CYAN2_2728}; call(G.pane3_2077, undefined, t164200, uint32_t(3)); }), Value(true)}; invoke(t164198, NM(215), SITE(107949), t164199, uint32_t(5)); }); });
(void)({ const Value t164201 = P14_71928; ({ const Value t164202[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t164203[] = {element(G.HULL4_2733, 1.0)}; call(mat5_71929, undefined, t164203, uint32_t(1)); })}; invoke(t164201, NM(212), SITE(107950), t164202, uint32_t(5)); }); });
(void)({ const Value t164204 = P14_71928; ({ const Value t164205[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t164206[] = {K_71925, Value(0.5)}; call(G.pane3_2077, undefined, t164206, uint32_t(2)); })}; invoke(t164204, NM(212), SITE(107951), t164205, uint32_t(5)); }); });
(void)({ const Value t164207 = P14_71928; ({ const Value t164208[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t164209[] = {K_71925, Value(0.6)}; call(G.pane3_2077, undefined, t164209, uint32_t(2)); })}; invoke(t164207, NM(212), SITE(107952), t164208, uint32_t(5)); }); });
(void)({ Value t164212 = ({ const Value t164210[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_71929, undefined, t164210, uint32_t(1)); }); f3260(K_71925, P14_71928, 28.0, Value(5.0), Value(2.4), Value(0.8), t164212, ({ const Value t164211[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_71929, undefined, t164211, uint32_t(1)); })); });
(void)({ const Value t164213[] = {K_71925, Value((num(get(i_71926, NM(64), SITE(107953))) - 9.0)), Value((num(get(i_71926, NM(88), SITE(107954))) - 2.0)), made(SHAPE(1208), {Value(1.0), TX(615)})}; call(G.who_2746, undefined, t164213, uint32_t(4)); });
return undefined;
}
// windows2 90567
Value w11970(const Call& c) { Globals& G = *now_; (void)c;     Value K_72216 = c[0]; Value u_72217 = c[1]; Value p_72218 = c[2]; 
return Value(({ Value t164792 = ({ const Value t164785 = get(K_72216, NM(154), SITE(108304)); ({ const Value t164786[] = {u_72217, p_72218}; invoke(t164785, NM(239), SITE(108305), t164786, uint32_t(2)); }); }); Jmax(num(t164792), ((Jmod(num(get(get(K_72216, NM(103), SITE(108308)), NM(104), SITE(108309))), 24.0) > 12.0) ? ({ double t164791 = ({ Value t164790 = ({ const Value t164787[] = {({ const Value t164788[] = {K_72216}; call(G.eve3_2801, undefined, t164788, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_72217)))), Value((0.4 + (0.6 * num(u_72217))))}; call(G.ease_28, undefined, t164787, uint32_t(3)); }); (num(t164790) * num(({ const Value t164789[] = {get(get(K_72216, NM(154), SITE(108306)), NM(189), SITE(108307)), Value(0.75), Value(0.35)}; call(G.ease_28, undefined, t164789, uint32_t(3)); }))); }); (t164791 * (less(u_72217, add(p_72218, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// rope 90698
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_72358 = c[0]; Value P14_72359 = c[1]; Value a2_72360 = c[2]; Value b_72361 = c[3]; Value y_72362 = c[4]; Value sag_72363 = c[5]; Value t165063 = c[6]; if (t165063.undef()) t165063 = y_72362; Value y2_72364 = t165063; 
Value f3_72365 = ({ const Value t165064[] = {K_72358}; call(G.near6_2075, undefined, t165064, uint32_t(1)); });
(void)({ const Value t165065 = P14_72359; ({ const Value t165066[] = {listed({listed({a2_72360, y_72362}), listed({Value((num(add(a2_72360, b_72361)) / 2.0)), Value(({ double t165067 = (num(add(y_72362, y2_72364)) / 2.0); (t165067 - (num(sag_72363) * 2.0)); })), b_72361, y2_72364})}), null, ({ const Value t165068[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_72365, undefined, t165068, uint32_t(1)); })}; invoke(t165065, NM(461), SITE(108452), t165066, uint32_t(3)); }); });
Value l_72366 = Value(array());
{ double i_72367 = 1.0;
for (; (i_72367 < 4.0); (i_72367 = (i_72367 + 1.0))) {
{
double u_72368 = (i_72367 / 4.0); Value x_72369 = ({ const Value t165070[] = {a2_72360, b_72361, Value(u_72368)}; call(G.mix_26, undefined, t165070, uint32_t(3)); }); double t_72370 = ({ Value t165072 = ({ const Value t165071[] = {y_72362, y2_72364, Value(u_72368)}; call(G.mix_26, undefined, t165071, uint32_t(3)); }); (num(t165072) - (((num(sag_72363) * 4.0) * u_72368) * (1.0 - u_72368))); }); double k_72371 = Jmin(0.5, ((num(b_72361) - num(a2_72360)) * 0.07));
(void)({ const Value t165073 = l_72366; ({ const Value t165074[] = {listed({listed({x_72369, Value(t_72370)}), listed({add(x_72369, Value((k_72371 * 0.4))), Value((t_72370 - (k_72371 * 0.5)))}), listed({Value((num(x_72369) - (k_72371 * 0.1))), Value((t_72370 - (k_72371 * 0.6)))}), listed({add(x_72369, Value((k_72371 * 0.4))), Value((t_72370 - (k_72371 * 1.2)))})})}; invoke(t165073, NM(5), SITE(108453), t165074, uint32_t(1)); }); });
}
} }
(void)({ const Value t165075 = P14_72359; ({ const Value t165076[] = {l_72366, ({ const Value t165077[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_72365, undefined, t165077, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_72359, NM(200), SITE(108454))))))}; invoke(t165075, NM(213), SITE(108455), t165076, uint32_t(3)); }); });
return undefined;
}
// yy 93735
double f12121(double u_73160, Box* q2_73158) { 
return ((16.6 - (num(q2_73158->v) * 3.4)) - (5.0 * std::sin((u_73160 * M_PI))));
}
// function 93788
Value w12128(const Call& c) { (void)c;     Value __73197 = c[0]; Value e_73198 = c[1]; 
return listed({Value(((-46.0) + (num(e_73198) * 11.4))), Value(5.0), TX(2245)});
}
// boat3 94413
Value w12182(const Call& c) { Globals& G = *now_; (void)c;     Value K_73640 = c[0]; Value P14_73641 = c[1]; Value s2_73642 = c[2]; Value q2_73643 = c[3]; 
Value b_73644 = ({ Value t168058 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t168058, ({ const Value t168057[] = {s2_73642, Value(3.0)}; call(G.mod2_2855, undefined, t168057, uint32_t(2)); })); });
(void)({ const Value t168059 = P14_73641; ({ const Value t168060[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t168061[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_73643, undefined, t168061, uint32_t(1)); })}; invoke(t168059, NM(461), SITE(109910), t168060, uint32_t(2)); }); });
(void)({ const Value t168062 = P14_73641; ({ const Value t168063[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t168064[] = {b_73644}; call(q2_73643, undefined, t168064, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_73641, NM(200), SITE(109911))))))}; invoke(t168062, NM(213), SITE(109912), t168063, uint32_t(3)); }); });
(void)({ const Value t168065 = P14_73641; ({ const Value t168066[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t168067[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_73643, undefined, t168067, uint32_t(1)); })}; invoke(t168065, NM(212), SITE(109913), t168066, uint32_t(5)); }); });
(void)({ const Value t168068 = P14_73641; ({ const Value t168069[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t168070[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_73643, undefined, t168070, uint32_t(1)); }), Value(false)}; invoke(t168068, NM(212), SITE(109914), t168069, uint32_t(6)); }); });
(void)({ const Value t168071 = P14_73641; ({ const Value t168072[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t168073[] = {b_73644}; call(q2_73643, undefined, t168073, uint32_t(1)); }), Value(false)}; invoke(t168071, NM(212), SITE(109915), t168072, uint32_t(6)); }); });
(void)({ const Value t168074 = P14_73641; ({ const Value t168075[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t168076[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_73643, undefined, t168076, uint32_t(1)); }), Value(1.0)}; invoke(t168074, NM(213), SITE(109916), t168075, uint32_t(3)); }); });
{ double e_73645 = 0.0;
for (; (e_73645 < 4.0); (e_73645 = (e_73645 + 1.0))) {
(void)({ const Value t168078 = P14_73641; ({ const Value t168079[] = {Value(((-3.6) + (e_73645 * 1.1))), Value((3.4 + (0.33 * e_73645))), Value(0.22), ({ const Value t168080 = K_73640; ({ const Value t168081[] = {({ const Value t168082 = K_73640; ({ const Value t168083[] = {({ const Value t168084 = get(K_73640, NM(154), SITE(109917)); ({ const Value t168085[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t168084, NM(237), SITE(109918), t168085, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t168086[] = {K_73640}; call(G.eve3_2801, undefined, t168086, uint32_t(1)); })}; invoke(t168082, NM(199), SITE(109919), t168083, uint32_t(3)); }); })}; invoke(t168080, NM(198), SITE(109920), t168081, uint32_t(1)); }); }), Value(false)}; invoke(t168078, NM(215), SITE(109921), t168079, uint32_t(5)); }); });
} }
if (less(({ const Value t168087[] = {K_73640}; call(G.eve3_2801, undefined, t168087, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t168088[] = {K_73640, ({ const Value t168089 = P14_73641; ({ const Value t168090[] = {Value((-1.6))}; invoke(t168089, NM(90), SITE(109922), t168090, uint32_t(1)); }); }), ({ const Value t168091 = P14_73641; ({ const Value t168092[] = {Value(3.0)}; invoke(t168091, NM(207), SITE(109923), t168092, uint32_t(1)); }); }), Value((4.0 * num(get(P14_73641, NM(200), SITE(109924))))), G.WARM21_2782, Value((0.3 * num(({ const Value t168093[] = {K_73640}; call(G.eve3_2801, undefined, t168093, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t168088, uint32_t(6)); });
}
return undefined;
}
// manju 95302
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value K_74234 = c[0]; Value q2_74235 = c[1]; Value T4_74236 = c[2]; 
Value P14_74237 = ({ const Value t169712[] = {K_74234, T4_74236}; call(G.at7_2945, undefined, t169712, uint32_t(2)); }); Value f3_74238 = ({ const Value t169713[] = {K_74234}; call(G.near6_2075, undefined, t169713, uint32_t(1)); });
(void)({ const Value t169714 = T4_74236; ({ const Value t169715[] = {get(T4_74236, NM(0), SITE(110846)), get(T4_74236, NM(33), SITE(110847)), Value(1.7)}; invoke(t169714, NM(289), SITE(110848), t169715, uint32_t(3)); }); });
(void)({ const Value t169716[] = {K_74234, P14_74237, Value(2.6), TX(8191), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_74235, NM(92), SITE(110849))}; call(G.stand4_2952, undefined, t169716, uint32_t(7)); });
{ double e_74239 = 0.0;
for (; (e_74239 < 3.0); (e_74239 = (e_74239 + 1.0))) {
(void)({ const Value t169718 = P14_74237; ({ const Value t169719[] = {Value((-0.9)), Value((0.86 + (e_74239 * 0.26))), Value(0.9), Value(0.24), ({ const Value t169720[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_74238, undefined, t169720, uint32_t(1)); })}; invoke(t169718, NM(212), SITE(110850), t169719, uint32_t(5)); }); });
} }
(void)({ const Value t169721[] = {K_74234, P14_74237, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_74235, NM(92), SITE(110851))}; call(G.steam_2850, undefined, t169721, uint32_t(8)); });
(void)({ const Value t169722 = K_74234; ({ const Value t169723[] = {add(get(q2_74235, NM(64), SITE(110852)), Value(0.7)), add(get(q2_74235, NM(88), SITE(110853)), Value(0.3)), ({ Obj* t169724 = object(4); copyInto(t169724, ({ const Value t169725 = K_74234; ({ const Value t169726[] = {get(q2_74235, NM(92), SITE(110854))}; invoke(t169725, NM(330), SITE(110855), t169726, uint32_t(1)); }); })); t169724->put(NM(112), TX(8157)); t169724->put(NM(125), Value(1.0)); t169724->put(NM(126), TX(2081)); Value{t169724}; })}; invoke(t169722, NM(107), SITE(110856), t169723, uint32_t(3)); }); });
if (less(({ const Value t169727 = T4_74236; ({ const Value t169728[] = {Value(1.0)}; invoke(t169727, NM(108), SITE(110857), t169728, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t169729 = (num(get(q2_74235, NM(64), SITE(110858))) - 1.9); double t169730 = (num(get(q2_74235, NM(88), SITE(110859))) - 0.2); Value t169731 = add(get(q2_74235, NM(92), SITE(110860)), Value(3.0)); f3539(K_74234, Value(t169729), Value(t169730), t169731, made(SHAPE(1828), {Value(1.0)})); });
}
return undefined;
}
// bay2 96155
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value X_74706 = c[0]; Value z_74707 = c[1]; Value base9_74708 = c[2]; Value k_74709 = c[3]; Value sd_74710 = c[4]; 
return Value((less(z_74707, Value(72.0), 0) ? (num(base9_74708) - 1.2) : (less(z_74707, Value(800.0), 0) ? (-8.0) : (less(z_74707, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t170889[] = {sd_74710, add(k_74709, Value(100.0)), X_74706, Value((num(z_74707) * 0.3))}; call(G.ribs2_2995, undefined, t170889, uint32_t(4)); }))))))));
}
// pickup 98962
Value w12548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75573 = c[0]; Value d_75574 = c[1]; Value c2_75575 = c[2]; Value t172179 = c[3]; if (t172179.undef()) t172179 = Value(0.0); Value people8_75576 = t172179; 
(void)({ const Value t172180 = self; ({ const Value t172181[] = {X_75573, d_75574}; invoke(t172180, NM(6), SITE(112415), t172181, uint32_t(2)); }); });
Value D9_75577 = add(d_75574, Value(1.9));
(void)({ const Value t172182 = self; ({ const Value t172183[] = {X_75573, add(X_75573, Value(5.3)), d_75574, D9_75577, Value(0.45), Value(1.02), c2_75575}; invoke(t172182, NM(212), SITE(112416), t172183, uint32_t(7)); }); });
(void)({ const Value t172184 = self; ({ const Value t172185[] = {add(X_75573, Value(2.2)), add(X_75573, Value(3.9)), add(d_75574, Value(0.05)), Value((num(D9_75577) - 0.05)), Value(1.02), Value(1.1), c2_75575}; invoke(t172184, NM(212), SITE(112417), t172185, uint32_t(7)); }); });
(void)({ const Value t172186 = self; ({ const Value t172187[] = {listed({listed({add(X_75573, Value(2.2)), Value(1.1), add(d_75574, Value(0.06))}), listed({add(X_75573, Value(4.3)), Value(1.1), add(d_75574, Value(0.06))}), listed({add(X_75573, Value(3.7)), Value(1.8), add(d_75574, Value(0.16))}), listed({add(X_75573, Value(2.35)), Value(1.8), add(d_75574, Value(0.16))})}), get(G.C2_3128, NM(236), SITE(112418))}; invoke(t172186, NM(625), SITE(112419), t172187, uint32_t(2)); }); });
(void)({ const Value t172188 = self; ({ const Value t172189[] = {add(X_75573, Value(2.35)), add(X_75573, Value(3.7)), add(d_75574, Value(0.16)), Value((num(D9_75577) - 0.16)), Value(1.8), Value(1.8), c2_75575}; invoke(t172188, NM(397), SITE(112420), t172189, uint32_t(7)); }); });
(void)({ const Value t172190 = self; ({ const Value t172191[] = {add(X_75573, Value(2.2)), add(d_75574, Value(0.06)), Value((num(D9_75577) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3128, NM(236), SITE(112421))}; invoke(t172190, NM(91), SITE(112422), t172191, uint32_t(6)); }); });
(void)({ const Value t172192 = self; ({ const Value t172193[] = {listed({add(X_75573, Value(1.0)), add(X_75573, Value(4.35))}), Value((num(d_75574) - 0.03)), Value(0.4)}; invoke(t172192, NM(1414), SITE(112423), t172193, uint32_t(3)); }); });
{ double i_75578 = 0.0;
for (; less(Value(i_75578), people8_75576, 0); (i_75578 = (i_75578 + 1.0))) {
(void)({ const Value t172195 = self; ({ const Value t172196[] = {({ Value t172197 = add(X_75573, Value(0.35)); add(t172197, Value((i_75578 * 0.62))); }), add(d_75574, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t172195, NM(1638), SITE(112424), t172196, uint32_t(4)); }); });
} }
return undefined;
}
// function 100273
Value w12617(const Call& c) { (void)c;     const Value t173363 = listOf(c[0]); Value a2_75975 = element(t173363, 0.0); Value b_75976 = element(t173363, 1.0); Value c2_75977 = element(t173363, 2.0); Value d_75978 = element(t173363, 3.0); 
return listed({a2_75975, b_75976, c2_75977, d_75978, b_75976});
}
// constructor 100601
Value w12666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_76206 = c[0]; Value w_76207 = c[1]; Value st4_76208 = c[2]; 
(void)({ const Value t173801 = gl_76206; set(self, NM(286), t173801, SITE(113401)); t173801; });
(void)({ const Value t173802 = w_76207; set(self, NM(30), t173802, SITE(113402)); t173802; });
(void)({ const Value t173803 = st4_76208; set(self, NM(103), t173803, SITE(113403)); t173803; });
(void)({ const Value t173804 = construct(global(NM(375), SITE(113404)), nullptr, uint32_t(0)); set(self, NM(2326), t173804, SITE(113405)); t173804; });
(void)({ const Value t173809 = ({ const Value t173807 = ({ const Value t173805 = global(NM(31), SITE(113406)); ({ const Value t173806[] = {TX(310)}; invoke(t173805, NM(604), SITE(113407), t173806, uint32_t(1)); }); }); ({ const Value t173808[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t173807, NM(605), SITE(113408), t173808, uint32_t(2)); }); }); set(self, NM(110), t173809, SITE(113409)); t173809; });
(void)({ const Value t173814 = ({ const Value t173812 = ({ const Value t173810 = global(NM(31), SITE(113410)); ({ const Value t173811[] = {TX(310)}; invoke(t173810, NM(604), SITE(113411), t173811, uint32_t(1)); }); }); ({ const Value t173813[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t173812, NM(605), SITE(113412), t173813, uint32_t(2)); }); }); set(self, NM(2923), t173814, SITE(113413)); t173814; });
(void)({ const Value t173815 = null; set(self, NM(2945), t173815, SITE(113414)); t173815; });
return self;
}
// over 100635
Value w12676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_76229 = c[0]; Value s2_76230 = c[1]; Value z_76231 = c[2]; 
double q2_76232 = 0.0;
for (Walk t173863(get(M7_76229, NM(1315), SITE(113463))); t173863.next();) { Value h4_76233 = t173863.now();
{
double d_76234 = (({ double t173864 = (num(s2_76230) - num(get(h4_76233, NM(75), SITE(113464)))); Jmin(t173864, (num(get(h4_76233, NM(76), SITE(113465))) - num(s2_76230))); }) + 18.0);
if (((d_76234 <= 0.0) || less(z_76231, add(get(h4_76233, NM(109), SITE(113466)), Value(60.0)), 1))) {
continue;
}
double u_76235 = Jmin(1.0, (num(z_76231) / num(get(h4_76233, NM(109), SITE(113467))))); double arch4_76236 = (equal(get(h4_76233, NM(9), SITE(113468)), TX(2091)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_76235) * u_76235)))) : (1.0 - ((0.28 * u_76235) * u_76235)));
(void)(q2_76232 = ({ double t173866 = q2_76232; Jmax(t173866, ((5.0 + (({ double t173865 = (num(get(h4_76233, NM(407), SITE(113469))) * arch4_76236); (t173865 * (1.0 - std::exp(((-d_76234) / (equal(get(h4_76233, NM(9), SITE(113470)), TX(2091)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_76232);
}
// function 100856
Value w12743(const Call& c) { (void)c;     Value p_76522 = c[0]; Value q2_76523 = c[1]; 
return Value((num(p_76522) - num(q2_76523)));
}
// rib 101042
Value f12786(Value p_76781, Value q2_76782, double wd_76783, Value col_76784, Value C4_76730, Value d_76709, Value L2_76711) { Globals& G = *now_; 
Value m3_76785 = listed({Value((num(({ Value t174720 = element(p_76781, 0.0); add(t174720, element(q2_76782, 0.0)); })) / 2.0)), Value((num(({ Value t174721 = element(p_76781, 1.0); add(t174721, element(q2_76782, 1.0)); })) / 2.0)), Value((num(({ Value t174722 = element(p_76781, 2.0); add(t174722, element(q2_76782, 2.0)); })) / 2.0))}); Value n3_76786 = f12781(f12779(m3_76785, listed({element(C4_76730, 0.0), Value(({ Value t174723 = element(C4_76730, 1.0); (num(t174723) - (num(get(d_76709, NM(407), SITE(113914))) * 0.4)); })), element(C4_76730, 2.0)}))); Value t_76787 = f12781(f12780(f12779(q2_76782, p_76781), n3_76786)); double h4_76788 = (wd_76783 / 2.0);
(void)f12787(t_76787, col_76784, L2_76711, p_76781, h4_76788, q2_76782);
(void)({ Value t174725 = f12783(n3_76786, t_76787, 0.001); f12787(t174725, ({ const Value t174724[] = {col_76784, Value(0.74)}; call(G.dim6_3191, undefined, t174724, uint32_t(2)); }), L2_76711, p_76781, h4_76788, q2_76782); });
return undefined;
}
// left 101318
bool f12879(Value t0_77235, Value budget_77234) { 
return less(Value((num(({ const Value t175232 = global(NM(1009), SITE(114289)); invoke(t175232, NM(919), SITE(114290), nullptr, uint32_t(0)); })) - num(t0_77235))), budget_77234, 0);
}
// measure 101485
Value w12899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_77303 = c[0]; 
Value W8_77304 = get(d_77303, NM(30), SITE(114498)); double H6_77305 = ({ Value t175392 = get(d_77303, NM(600), SITE(114499)); (num(t175392) - num(get(d_77303, NM(1035), SITE(114500)))); }); double q2_77306 = Jmin(4.0, (110.0 / Jmax(num(W8_77304), H6_77305))); Value c2_77307 = get(get(self, NM(1283), SITE(114501)), NM(110), SITE(114502)); double w_77308 = Jmax(2.0, std::ceil((num(W8_77304) * q2_77306))); double h4_77309 = Jmax(2.0, std::ceil((H6_77305 * q2_77306)));
(void)({ const double t175393 = w_77308; set(get(c2_77307, NM(1476), SITE(114503)), NM(51), Value(t175393), SITE(114504)); t175393; });
(void)({ const double t175394 = h4_77309; set(get(c2_77307, NM(1476), SITE(114505)), NM(344), Value(t175394), SITE(114506)); t175394; });
(void)({ const Value t175395 = c2_77307; ({ const Value t175396[] = {Value(q2_77306), Value(0.0), Value(0.0), Value((-q2_77306)), Value((w_77308 / 2.0)), Value((h4_77309 + (num(get(d_77303, NM(1035), SITE(114507))) * q2_77306)))}; invoke(t175395, NM(1020), SITE(114508), t175396, uint32_t(6)); }); });
{ try {
(void)({ const Value t175398 = d_77303; ({ const Value t175399[] = {({ const Value t175400[] = {c2_77307, Value(0.0), Value((1.0 / q2_77306))}; construct(G.Brush_2529, t175400, uint32_t(3)); })}; invoke(t175398, NM(237), SITE(114509), t175399, uint32_t(1)); }); });
}
 catch (Thrown& t175397) { (void)t175397; Value e_77320 = t175397.v;
(void)({ const Value t175401 = global(NM(2184), SITE(114510)); ({ const Value t175402[] = {TX(8266), get(d_77303, NM(179), SITE(114511)), get(e_77320, NM(2347), SITE(114512))}; invoke(t175401, NM(58), SITE(114513), t175402, uint32_t(3)); }); });
return undefined;
} }
Value p_77310 = ({ const Value t175403[] = {get(get(({ const Value t175404 = c2_77307; ({ const Value t175405[] = {Value(0.0), Value(0.0), Value(w_77308), Value(h4_77309)}; invoke(t175404, NM(1021), SITE(114514), t175405, uint32_t(4)); }); }), NM(607), SITE(114515)), NM(1643), SITE(114516))}; construct(global(NM(1644), SITE(114517)), t175403, uint32_t(1)); });
double x02_77311 = w_77308; double x12_77312 = (-1.0); double y02_77313 = h4_77309; double y12_77314 = (-1.0);
Value rows3_77315 = Value(array());
{ double y_77321 = 0.0;
for (; (y_77321 < h4_77309); (y_77321 = (y_77321 + 1.0))) {
{
double a2_77322 = w_77308; double b_77323 = (-1.0); double n3_77324 = 0.0;
{ double x_77325 = 0.0; double i_77326 = (y_77321 * w_77308);
for (; (x_77325 < w_77308); (x_77325 = (x_77325 + 1.0)), (i_77326 = (i_77326 + 1.0))) {
{
double v_77327 = double(u32(num(element(p_77310, i_77326))) >> (u32(24.0) & 31));
if ((v_77327 > 20.0)) {
{
if (({ double t175408 = x_77325; (t175408 < x02_77311); })) {
(void)(x02_77311 = x_77325);
}
if (({ double t175409 = x_77325; (t175409 > x12_77312); })) {
(void)(x12_77312 = x_77325);
}
if (({ double t175410 = y_77321; (t175410 < y02_77313); })) {
(void)(y02_77313 = y_77321);
}
if (({ double t175411 = y_77321; (t175411 > y12_77314); })) {
(void)(y12_77314 = y_77321);
}
}
}
if ((v_77327 > 150.0)) {
{
if (({ double t175412 = x_77325; (t175412 < a2_77322); })) {
(void)(a2_77322 = x_77325);
}
if (({ double t175413 = x_77325; (t175413 > b_77323); })) {
(void)(b_77323 = x_77325);
}
(n3_77324 = (n3_77324 + 1.0));
}
}
}
} }
(void)({ const Value t175414 = rows3_77315; ({ const Value t175415[] = {listed({Value(a2_77322), Value(b_77323), Value(n3_77324)})}; invoke(t175414, NM(5), SITE(114518), t175415, uint32_t(1)); }); });
}
} }
if ((x12_77312 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t175416 = G.GLOWS_3203; ({ const Value t175417[] = {get(d_77303, NM(179), SITE(114519))}; invoke(t175416, NM(196), SITE(114520), t175417, uint32_t(1)); }); }))) {
{
double m3_77330 = (5.0 * q2_77306);
(void)(x02_77311 = Jmax(1.0, (x02_77311 - m3_77330)));
(void)(x12_77312 = Jmin((w_77308 - 2.0), (x12_77312 + m3_77330)));
(void)(y02_77313 = Jmax(1.0, (y02_77313 - m3_77330)));
}
}
(void)({ const Value t175422 = listed({Value(({ double t175418 = ((-num(W8_77304)) / 2.0); Jmax(t175418, f12900(Value((x02_77311 - 1.0)), w_77308, q2_77306)); })), Value(({ Value t175419 = get(d_77303, NM(1035), SITE(114521)); Jmax(num(t175419), num(f12901((y12_77314 + 2.0), h4_77309, q2_77306, d_77303))); })), Value(({ double t175420 = (num(W8_77304) / 2.0); Jmin(t175420, f12900(Value((x12_77312 + 2.0)), w_77308, q2_77306)); })), Value(({ Value t175421 = get(d_77303, NM(600), SITE(114522)); Jmin(num(t175421), num(f12901((y02_77313 - 1.0), h4_77309, q2_77306, d_77303))); }))}); set(d_77303, NM(212), t175422, SITE(114523)); t175422; });
if (!truthy(({ const Value t175423 = G.BOX4_3202; ({ const Value t175424[] = {get(d_77303, NM(9), SITE(114524))}; invoke(t175423, NM(10), SITE(114525), t175424, uint32_t(1)); }); }))) {
return undefined;
}
Value l_77318 = Value(array());
Value cur_77319 = null;
{ double y_77331 = (h4_77309 - 1.0);
for (; (y_77331 >= 0.0); (y_77331 = (y_77331 - 1.0))) {
{
const Value t175426 = listOf(element(rows3_77315, y_77331)); Value a2_77332 = element(t175426, 0.0); Value b_77333 = element(t175426, 1.0); Value n3_77334 = element(t175426, 2.0);
if ((((((num(b_77333) - num(a2_77332)) < ((2.0 / q2_77306) * q2_77306)) && less(b_77333, a2_77332, 0)) || ((((num(b_77333) - num(a2_77332)) + 1.0) / q2_77306) < 3.0)) || less(n3_77334, Value(((num(b_77333) - num(a2_77332)) * 0.55)), 0))) {
{
(void)(cur_77319 = null);
continue;
}
}
double L2_77335 = f12900(a2_77332, w_77308, q2_77306); double R3_77336 = f12900(add(b_77333, Value(1.0)), w_77308, q2_77306);
if (truthy(({ const Value t175428 = ({ const Value t175427 = cur_77319; !truthy(t175427) ? t175427 : Value((std::fabs((L2_77335 - num(element(cur_77319, 2.0)))) < (1.1 + (1.0 / q2_77306)))); }); !truthy(t175428) ? t175428 : Value((std::fabs((R3_77336 - num(element(cur_77319, 3.0)))) < (1.1 + (1.0 / q2_77306)))); }))) {
(void)({ Value t175430 = cur_77319; ({ const Value t175429 = f12901(y_77331, h4_77309, q2_77306, d_77303); put(t175430, Value(1.0), t175429); t175429; }); });
} else {
(void)({ const Value t175431 = l_77318; ({ const Value t175432[] = {(cur_77319 = listed({f12901((y_77331 + 1.0), h4_77309, q2_77306, d_77303), f12901(y_77331, h4_77309, q2_77306, d_77303), Value(L2_77335), Value(R3_77336)}))}; invoke(t175431, NM(5), SITE(114526), t175432, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t175437 = ({ const Value t175435 = ({ const Value t175433 = l_77318; ({ const Value t175434[] = {Value(function(w12902, "", 1, {}, 2))}; invoke(t175433, NM(4), SITE(114527), t175434, uint32_t(1)); }); }); ({ const Value t175436[] = {Value(0.0), Value(14.0)}; invoke(t175435, NM(197), SITE(114528), t175436, uint32_t(2)); }); }); set(d_77303, NM(2968), t175437, SITE(114529)); t175437; });
return undefined;
}
// puff 103293
Value w13018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_77750 = c[0]; Value x_77751 = c[1]; Value y_77752 = c[2]; Value vx_77753 = c[3]; Value vy_77754 = c[4]; Value life_77755 = c[5]; Value t176078 = c[6]; if (t176078.undef()) t176078 = Value(1.0); Value size2_77756 = t176078; 
Value s2_77757 = get(self, NM(575), SITE(115059)); double i_77758 = (num(get(self, NM(2972), SITE(115060))) * 9.0);
(void)({ const double t176080 = ({ Value t176079 = add(get(self, NM(2972), SITE(115061)), Value(1.0)); Jmod(num(t176079), G.NS2_3276); }); set(self, NM(2972), Value(t176080), SITE(115062)); t176080; });
(void)({ const Value t176081 = x_77751; put(s2_77757, Value(i_77758), t176081); t176081; });
(void)({ const Value t176082 = y_77752; put(s2_77757, Value((i_77758 + 1.0)), t176082); t176082; });
(void)({ const Value t176083 = vx_77753; put(s2_77757, Value((i_77758 + 2.0)), t176083); t176083; });
(void)({ const Value t176084 = vy_77754; put(s2_77757, Value((i_77758 + 3.0)), t176084); t176084; });
(void)({ const Value t176085 = life_77755; put(s2_77757, Value((i_77758 + 4.0)), t176085); t176085; });
(void)({ const double t176086 = 0.0; put(s2_77757, Value((i_77758 + 5.0)), Value(t176086)); t176086; });
(void)({ const Value t176087 = type_77750; put(s2_77757, Value((i_77758 + 6.0)), t176087); t176087; });
(void)({ const Value t176088 = size2_77756; put(s2_77757, Value((i_77758 + 7.0)), t176088); t176088; });
(void)({ const double t176090 = ({ Value t176089 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); (num(t176089) * G.TAU55_3267); }); put(s2_77757, Value((i_77758 + 8.0)), Value(t176090)); t176090; });
return undefined;
}
// function 104644
Value w13114(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_78173 = c[0]; 
return ({ const Value t177268 = get(self, NM(2917), SITE(115988)); ({ const Value t177269[] = {i_78173, Value(4.6)}; invoke(t177268, NM(1471), SITE(115989), t177269, uint32_t(2)); }); });
}
// U2 104905
Value f13175(Value q2_78396, Value h4_78383) { 
return listed({element(q2_78396, 0.0), add(element(q2_78396, 1.0), h4_78383), element(q2_78396, 2.0)});
}
// strip4 104937
Value f13183(Value oa_78444, Value ob_78445, double h0_78446, double h1_78447, Value col_78448, double k_78449, Value L2_78421, Value R02_78433, Value a2_78441, Value b_78442) { if (missing(k_78449)) k_78449 = 3.0; 
(void)({ const Value t177750 = L2_78421; ({ const Value t177751[] = {({ const Value t177752[] = {a2_78441, oa_78444, Value(h0_78446)}; call(R02_78433, undefined, t177752, uint32_t(3)); }), ({ const Value t177753[] = {b_78442, ob_78445, Value(h0_78446)}; call(R02_78433, undefined, t177753, uint32_t(3)); }), ({ const Value t177754[] = {b_78442, ob_78445, Value(h1_78447)}; call(R02_78433, undefined, t177754, uint32_t(3)); }), ({ const Value t177755[] = {a2_78441, oa_78444, Value(h1_78447)}; call(R02_78433, undefined, t177755, uint32_t(3)); }), col_78448, Value(k_78449)}; invoke(t177750, NM(1605), SITE(116405), t177751, uint32_t(6)); }); });
return undefined;
}
// function 105229
Value w13241(const Call& c) { (void)c;   const double X_78832 = num(c.fn->held_()[0]);  Value q2_78833 = c[0]; 
return Value((less(Value(X_78832), get(q2_78833, NM(64), SITE(116968)), 1) && less(Value(X_78832), get(q2_78833, NM(65), SITE(116969)), 0)));
}
// S37 105376
Value w13260(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_78906 = c.fn->held_()[0]; const Value out8_78907 = c.fn->held_()[1];  Value c5_78952 = c[0]; 
return ({ const Value t178705 = self; ({ const Value t178706[] = {Value((num(get(get(i_78906, NM(92), SITE(117463)), NM(64), SITE(117464))) - num(c5_78952))), out8_78907}; invoke(t178705, NM(156), SITE(117465), t178706, uint32_t(2)); }); });
}
// gx 106255
Value w13366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79578 = c[0]; Value x02_79579 = c[1]; Value x12_79580 = c[2]; Value stops2_79581 = c[3]; 
(void)({ const Value t179984 = self; ({ const Value t179985[] = {element(({ const Value t179986[] = {d_79578}; call(G.path3_3392, undefined, t179986, uint32_t(1)); }), 0.0), ({ const Value t179987 = get(self, NM(110), SITE(118790)); ({ const Value t179988[] = {x02_79579, Value(0.0), x12_79580, Value(0.0)}; invoke(t179987, NM(233), SITE(118791), t179988, uint32_t(4)); }); }), stops2_79581}; invoke(t179984, NM(3046), SITE(118792), t179985, uint32_t(3)); }); });
return undefined;
}
// function 108708
Value w13500(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79994 = c.fn->held_()[0];   
for (Walk t181552(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t181552.next();) { Value x_79996 = t181552.now();
(void)({ const Value t181553 = P14_79994; ({ const Value t181554[] = {({ const Value t181555[] = {x_79996, Value(210.0), add(x_79996, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3413, undefined, t181555, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t181553, NM(166), SITE(119270), t181554, uint32_t(3)); }); });
}
return undefined;
}
// nose 111445
Value w13701(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80497 = c[0]; 
Value c2_80498 = ({ const Value t184609[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3412, undefined, t184609, uint32_t(6)); });
(void)({ const Value t184610 = P14_80497; ({ const Value t184611[] = {({ const Value t184612[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3412, undefined, t184612, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t184610, NM(166), SITE(120222), t184611, uint32_t(2)); }); });
(void)({ const Value t184613 = P14_80497; ({ const Value t184614[] = {c2_80498, TX(1436)}; invoke(t184613, NM(166), SITE(120223), t184614, uint32_t(2)); }); });
(void)({ const Value t184615 = P14_80497; ({ const Value t184616[] = {c2_80498, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3421, Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t184615, NM(201), SITE(120224), t184616, uint32_t(4)); }); });
(void)({ const Value t184617 = P14_80497; ({ const Value t184618[] = {c2_80498, Value(0.6), TX(2429), Value(0.7)}; invoke(t184617, NM(168), SITE(120225), t184618, uint32_t(4)); }); });
(void)({ Value t184619 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4330(P14_80497, t184619, TX(32), made(SHAPE(1930), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_80499 = ({ const Value t184620[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t184620, uint32_t(7)); });
(void)({ const Value t184621 = P14_80497; ({ const Value t184622[] = {h4_80499, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1345), Value(0.05)}), listed({Value(0.3), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t184621, NM(201), SITE(120226), t184622, uint32_t(4)); }); });
(void)({ const Value t184623 = P14_80497; ({ const Value t184624[] = {h4_80499, Value(0.5), TX(2429), Value(0.6)}; invoke(t184623, NM(168), SITE(120227), t184624, uint32_t(4)); }); });
(void)({ Value t184626 = ({ const Value t184625[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3412, undefined, t184625, uint32_t(4)); }); f4310(P14_80497, t184626, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t184627 = P14_80497; ({ const Value t184628[] = {TX(1838), ({ const Value t184629[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3412, undefined, t184629, uint32_t(4)); })}; invoke(t184627, NM(225), SITE(120228), t184628, uint32_t(2)); }); });
Value g_80500 = ({ const Value t184630[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3415, undefined, t184630, uint32_t(5)); });
(void)({ const Value t184631[] = {P14_80497, g_80500, Value(63.0), Value(78.0)}; call(G.hole2_3438, undefined, t184631, uint32_t(4)); });
(void)({ const Value t184632[] = {P14_80497, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1413), Value(0.9), Value(1.8)}; call(G.slats_3437, undefined, t184632, uint32_t(9)); });
(void)({ const Value t184633 = P14_80497; ({ const Value t184634[] = {g_80500, Value(1.0), TX(1413), Value(0.9)}; invoke(t184633, NM(168), SITE(120229), t184634, uint32_t(4)); }); });
(void)({ const Value t184635[] = {P14_80497, Value(40.0), Value(56.0), TX(1413), Value(87.0), Value(82.0)}; call(G.bump2_6159, undefined, t184635, uint32_t(6)); });
(void)({ const Value t184636[] = {P14_80497, Value(48.0), TX(16)}; call(G.plate4_6160, undefined, t184636, uint32_t(3)); });
(void)({ const Value t184637 = P14_80497; ({ const Value t184638[] = {({ const Value t184639[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3413, undefined, t184639, uint32_t(5)); }), TX(2479)}; invoke(t184637, NM(166), SITE(120230), t184638, uint32_t(2)); }); });
(void)({ const Value t184640 = P14_80497; ({ const Value t184641[] = {({ const Value t184642[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3413, undefined, t184642, uint32_t(5)); }), TX(1436)}; invoke(t184640, NM(166), SITE(120231), t184641, uint32_t(2)); }); });
return undefined;
}
// pane5 114588
Value w13880(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81304 = c[0]; Value frame5_81305 = c[1]; Value glass3_81306 = c[2]; Value y02_81307 = c[3]; Value y12_81308 = c[4]; 
(void)({ const Value t190095 = P14_81304; ({ const Value t190096[] = {frame5_81305, TX(1414)}; invoke(t190095, NM(166), SITE(122063), t190096, uint32_t(2)); }); });
(void)({ const Value t190097 = P14_81304; ({ const Value t190098[] = {glass3_81306, y02_81307, y12_81308, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1400)}), listed({Value(1.0), G.PANE_3575})})}; invoke(t190097, NM(201), SITE(122064), t190098, uint32_t(4)); }); });
return undefined;
}
// draw 115916
Value w13938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81603 = c[0]; 
Value c2_81604 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t192908[] = {P14_81603, Value(5.0), Value(25.0)}; call(G.stalks_3581, undefined, t192908, uint32_t(3)); });
Value h4_81605 = ({ const Value t192909[] = {TX(10098)}; call(G.half2_3567, undefined, t192909, uint32_t(1)); });
(void)({ const Value t192910 = P14_81603; ({ const Value t192911[] = {h4_81605, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_81604}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t192910, NM(201), SITE(123008), t192911, uint32_t(4)); }); });
(void)({ const Value t192912 = P14_81603; ({ const Value t192913[] = {({ const Value t192914[] = {TX(10099)}; call(G.run4_3570, undefined, t192914, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.5)}; invoke(t192912, NM(1753), SITE(123009), t192913, uint32_t(4)); }); });
(void)({ const Value t192915 = P14_81603; ({ const Value t192916[] = {({ const Value t192917[] = {TX(10100)}; call(G.arch2_3568, undefined, t192917, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.4)}; invoke(t192915, NM(168), SITE(123010), t192916, uint32_t(4)); }); });
(void)({ const Value t192918[] = {P14_81603, Value(18.8), Value(3.2), c2_81604}; call(G.rim2_3578, undefined, t192918, uint32_t(4)); });
(void)({ const Value t192919 = P14_81603; ({ const Value t192920[] = {({ const Value t192921[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3571, undefined, t192921, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t192919, NM(168), SITE(123011), t192920, uint32_t(4)); }); });
(void)({ const Value t192922 = P14_81603; ({ const Value t192923[] = {({ const Value t192924[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3571, undefined, t192924, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t192922, NM(201), SITE(123012), t192923, uint32_t(4)); }); });
return undefined;
}
// dash 116252
Value w13947(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81655 = c[0]; 
(void)({ const Value t193618 = P14_81655; ({ const Value t193619[] = {({ const Value t193620[] = {TX(10209)}; call(G.shut_3569, undefined, t193620, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193618, NM(166), SITE(123246), t193619, uint32_t(2)); }); });
(void)({ const Value t193621 = P14_81655; ({ const Value t193622[] = {TX(10210), Value(0.4), TX(2448), Value(0.5)}; invoke(t193621, NM(168), SITE(123247), t193622, uint32_t(4)); }); });
(void)({ const Value t193623 = P14_81655; ({ const Value t193624[] = {({ const Value t193625[] = {TX(10211)}; call(G.shut_3569, undefined, t193625, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t193623, NM(201), SITE(123248), t193624, uint32_t(4)); }); });

(void)f13948(({ const Value t193626[] = {TX(10212)}; call(G.shut_3569, undefined, t193626, uint32_t(1)); }), (-46.0), (-16.0), P14_81655);
(void)f13948(({ const Value t193627[] = {TX(10213)}; call(G.shut_3569, undefined, t193627, uint32_t(1)); }), (-60.0), (-23.0), P14_81655);
for (Walk t193628(listed({listed({TX(10214), Value(0.0)}), listed({TX(10215), Value(0.0)}), listed({TX(10216), Value(0.0)}), listed({TX(10217), Value(0.0)}), listed({TX(10218), Value(0.0)})})); t193628.next();) { const Value t193629 = listOf(t193628.now()); Value d_81661 = element(t193629, 0.0); Value y_81662 = element(t193629, 1.0);
(void)({ const Value t193630 = P14_81655; ({ const Value t193631[] = {d_81661, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t193630, NM(168), SITE(123249), t193631, uint32_t(4)); }); });
}

(void)f13949(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_81655);
(void)f13949(Value(12.6), (-27.2), 10.2, Value(200.0), P14_81655);
(void)f13949(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_81655);
(void)f13949(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_81655);
(void)f13949(Value(27.0), (-22.8), 3.8, Value(110.0), P14_81655);
(void)f13949(Value(27.0), (-31.6), 3.8, Value(70.0), P14_81655);
for (Walk t193632(listed({Value(42.4), Value(52.0), Value(61.6)})); t193632.next();) { Value x_81667 = t193632.now();
(void)f13949(x_81667, (-31.0), 4.4, undefined, P14_81655);
}
{ double x_81668 = 40.0;
for (; (x_81668 < 68.0); (void)(x_81668 = (x_81668 + 4.0))) {
{
(void)({ const Value t193634 = P14_81655; ({ const Value t193635[] = {glue({TX(1625), Value(x_81668), TX(10219)}), Value(1.2), TX(1413), Value(1.0)}; invoke(t193634, NM(168), SITE(123250), t193635, uint32_t(4)); }); });
(void)({ const Value t193636 = P14_81655; ({ const Value t193637[] = {({ const Value t193638[] = {Value(x_81668), Value((-46.4)), Value(1.0)}; call(G.ov2_3571, undefined, t193638, uint32_t(3)); }), TX(1413)}; invoke(t193636, NM(166), SITE(123251), t193637, uint32_t(2)); }); });
}
} }
(void)({ const Value t193639 = P14_81655; ({ const Value t193640[] = {({ const Value t193641[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3571, undefined, t193641, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t193639, NM(166), SITE(123252), t193640, uint32_t(2)); }); });
(void)({ const Value t193642 = P14_81655; ({ const Value t193643[] = {({ const Value t193644[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3571, undefined, t193644, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t193642, NM(166), SITE(123253), t193643, uint32_t(2)); }); });
(void)({ const Value t193645[] = {P14_81655, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_3580, undefined, t193645, uint32_t(7)); });
(void)({ const Value t193646[] = {P14_81655, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_3580, undefined, t193646, uint32_t(7)); });
return undefined;
}
// rear 116304
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81672 = c[0]; 
(void)({ const Value t193682 = P14_81672; ({ const Value t193683[] = {TX(10224), Value(0.9), TX(1413), Value(1.0)}; invoke(t193682, NM(1753), SITE(123267), t193683, uint32_t(4)); }); });
(void)({ const Value t193684 = P14_81672; ({ const Value t193685[] = {({ const Value t193686[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3571, undefined, t193686, uint32_t(4)); }), TX(2447)}; invoke(t193684, NM(76), SITE(123268), t193685, uint32_t(2)); }); });
(void)({ const Value t193687 = P14_81672; ({ const Value t193688[] = {({ const Value t193689[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3571, undefined, t193689, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t193687, NM(1754), SITE(123269), t193688, uint32_t(4)); }); });
(void)({ const Value t193690[] = {P14_81672, ({ const Value t193691[] = {TX(10225)}; call(G.run4_3570, undefined, t193691, uint32_t(1)); }), Value(2.5), TX(1413)}; call(G.tube6_3593, undefined, t193690, uint32_t(4)); });
(void)({ const Value t193692[] = {P14_81672, TX(10226), Value(3.8), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t193692, uint32_t(5)); });
(void)({ const Value t193693 = P14_81672; ({ const Value t193694[] = {({ const Value t193695[] = {TX(10227)}; call(G.half2_3567, undefined, t193695, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t193693, NM(166), SITE(123270), t193694, uint32_t(2)); }); });
(void)({ const Value t193696 = P14_81672; ({ const Value t193697[] = {({ const Value t193698[] = {TX(10228)}; call(G.shut_3569, undefined, t193698, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t193696, NM(1754), SITE(123271), t193697, uint32_t(4)); }); });
(void)({ const Value t193699 = P14_81672; ({ const Value t193700[] = {({ const Value t193701[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_3572, undefined, t193701, uint32_t(5)); }), TX(1414)}; invoke(t193699, NM(76), SITE(123272), t193700, uint32_t(2)); }); });
(void)({ const Value t193702 = P14_81672; ({ const Value t193703[] = {TX(10229), Value(0.4), TX(1413), Value(0.6)}; invoke(t193702, NM(1753), SITE(123273), t193703, uint32_t(4)); }); });
(void)({ const Value t193704[] = {P14_81672, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t193704, uint32_t(3)); });
(void)({ const Value t193705[] = {P14_81672, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t193705, uint32_t(2)); });
(void)({ const Value t193706[] = {P14_81672, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3585, undefined, t193706, uint32_t(2)); });
(void)({ const Value t193707[] = {P14_81672, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t193707, uint32_t(3)); });
(void)({ const Value t193708[] = {P14_81672, ({ const Value t193709[] = {TX(10230)}; call(G.half2_3567, undefined, t193709, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3586, undefined, t193708, uint32_t(4)); });
(void)({ const Value t193710[] = {P14_81672, Value(143.0)}; call(G.hat2_3588, undefined, t193710, uint32_t(2)); });
(void)({ const Value t193711 = P14_81672; ({ const Value t193712[] = {({ const Value t193713[] = {TX(10231)}; call(G.half2_3567, undefined, t193713, uint32_t(1)); }), TX(10232)}; invoke(t193711, NM(166), SITE(123274), t193712, uint32_t(2)); }); });
(void)({ const Value t193714 = P14_81672; ({ const Value t193715[] = {({ const Value t193716[] = {TX(10231)}; call(G.half2_3567, undefined, t193716, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t193714, NM(201), SITE(123275), t193715, uint32_t(4)); }); });
(void)({ const Value t193717 = P14_81672; ({ const Value t193718[] = {({ const Value t193719[] = {TX(10233)}; call(G.shut_3569, undefined, t193719, uint32_t(1)); }), TX(1414)}; invoke(t193717, NM(76), SITE(123276), t193718, uint32_t(2)); }); });
(void)({ const Value t193720 = P14_81672; ({ const Value t193721[] = {({ const Value t193722[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3571, undefined, t193722, uint32_t(3)); }), TX(1413)}; invoke(t193720, NM(76), SITE(123277), t193721, uint32_t(2)); }); });
for (Walk t193723(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t193723.next();) { const Value t193724 = listOf(t193723.now()); Value x_81674 = element(t193724, 0.0); Value y_81675 = element(t193724, 1.0);
{
(void)({ const Value t193725 = P14_81672; ({ const Value t193726[] = {({ const Value t193727[] = {x_81674, y_81675, Value(5.0)}; call(G.ov2_3571, undefined, t193727, uint32_t(3)); }), TX(1413)}; invoke(t193725, NM(166), SITE(123278), t193726, uint32_t(2)); }); });
(void)({ const Value t193728 = P14_81672; ({ const Value t193729[] = {({ const Value t193730[] = {x_81674, y_81675, Value(5.0)}; call(G.ov2_3571, undefined, t193730, uint32_t(3)); }), Value((num(y_81675) - 5.0)), add(y_81675, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t193728, NM(201), SITE(123279), t193729, uint32_t(4)); }); });
(void)({ const Value t193731 = P14_81672; ({ const Value t193732[] = {({ const Value t193733[] = {x_81674, y_81675, Value(5.0)}; call(G.ov2_3571, undefined, t193733, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.6)}; invoke(t193731, NM(168), SITE(123280), t193732, uint32_t(4)); }); });
(void)({ const Value t193734 = P14_81672; ({ const Value t193735[] = {({ const Value t193736[] = {x_81674, Value((num(y_81675) - 0.3)), Value(3.6)}; call(G.ov2_3571, undefined, t193736, uint32_t(3)); }), TX(1414)}; invoke(t193734, NM(166), SITE(123281), t193735, uint32_t(2)); }); });
(void)({ const Value t193737 = P14_81672; ({ const Value t193738[] = {({ const Value t193739[] = {x_81674, Value((num(y_81675) - 0.3)), Value(3.6)}; call(G.ov2_3571, undefined, t193739, uint32_t(3)); }), Value(0.4), TX(2447), Value(0.8)}; invoke(t193737, NM(168), SITE(123282), t193738, uint32_t(4)); }); });
}
}
(void)({ const Value t193740[] = {P14_81672, Value(32.2), Value(15.4)}; call(G.tread_3592, undefined, t193740, uint32_t(3)); });
(void)({ const Value t193741 = P14_81672; ({ const Value t193742[] = {TX(10234), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t193741, NM(1753), SITE(123283), t193742, uint32_t(4)); }); });
Value g_81673 = ({ const Value t193743[] = {TX(10235)}; call(G.half2_3567, undefined, t193743, uint32_t(1)); });
(void)({ const Value t193744 = P14_81672; ({ const Value t193745[] = {g_81673}; invoke(t193744, NM(166), SITE(123284), t193745, uint32_t(1)); }); });
(void)({ const Value t193746 = P14_81672; ({ const Value t193747[] = {g_81673, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.4), TX(1748), Value(0.15)}), listed({Value(0.8), TX(1345), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t193746, NM(201), SITE(123285), t193747, uint32_t(4)); }); });
(void)({ const Value t193748 = P14_81672; ({ const Value t193749[] = {g_81673, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.25), TX(1748), Value(0.0)}), listed({Value(0.4), TX(1345), Value(0.35)}), listed({Value(0.55), TX(1748), Value(0.0)}), listed({Value(0.75), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t193748, NM(1752), SITE(123286), t193749, uint32_t(4)); }); });
(void)({ const Value t193750 = P14_81672; ({ const Value t193751[] = {g_81673, Value(0.45), TX(2429), Value(0.8)}; invoke(t193750, NM(168), SITE(123287), t193751, uint32_t(4)); }); });
(void)({ const Value t193752 = P14_81672; ({ const Value t193753[] = {({ const Value t193754[] = {TX(10236)}; call(G.half2_3567, undefined, t193754, uint32_t(1)); }), TX(1413)}; invoke(t193752, NM(166), SITE(123288), t193753, uint32_t(2)); }); });
(void)({ const Value t193755 = P14_81672; ({ const Value t193756[] = {({ const Value t193757[] = {TX(10237)}; call(G.arch2_3568, undefined, t193757, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.5)}; invoke(t193755, NM(168), SITE(123289), t193756, uint32_t(4)); }); });
(void)({ const Value t193758 = P14_81672; ({ const Value t193759[] = {({ const Value t193760[] = {TX(10238)}; call(G.shut_3569, undefined, t193760, uint32_t(1)); }), TX(1413)}; invoke(t193758, NM(76), SITE(123290), t193759, uint32_t(2)); }); });
(void)({ const Value t193761 = P14_81672; ({ const Value t193762[] = {TX(10239), Value(0.3), TX(1414), Value(0.6)}; invoke(t193761, NM(1753), SITE(123291), t193762, uint32_t(4)); }); });
(void)({ const Value t193763 = P14_81672; ({ const Value t193764[] = {({ const Value t193765[] = {TX(10240)}; call(G.half2_3567, undefined, t193765, uint32_t(1)); }), TX(10232)}; invoke(t193763, NM(166), SITE(123292), t193764, uint32_t(2)); }); });
(void)({ const Value t193766 = P14_81672; ({ const Value t193767[] = {({ const Value t193768[] = {TX(10240)}; call(G.half2_3567, undefined, t193768, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t193766, NM(201), SITE(123293), t193767, uint32_t(4)); }); });
(void)({ const Value t193769 = P14_81672; ({ const Value t193770[] = {({ const Value t193771[] = {TX(10240)}; call(G.half2_3567, undefined, t193771, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193769, NM(168), SITE(123294), t193770, uint32_t(4)); }); });
(void)({ const Value t193772[] = {P14_81672, ({ const Value t193773[] = {TX(10241)}; call(G.run4_3570, undefined, t193773, uint32_t(1)); }), Value(1.2), TX(1413)}; call(G.tube6_3593, undefined, t193772, uint32_t(4)); });
(void)({ const Value t193774 = P14_81672; ({ const Value t193775[] = {({ const Value t193776[] = {TX(10242)}; call(G.run4_3570, undefined, t193776, uint32_t(1)); }), Value(1.6), TX(1413), Value(1.0)}; invoke(t193774, NM(1753), SITE(123295), t193775, uint32_t(4)); }); });
(void)({ const Value t193777 = P14_81672; ({ const Value t193778[] = {({ const Value t193779[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3571, undefined, t193779, uint32_t(3)); }), TX(1413)}; invoke(t193777, NM(76), SITE(123296), t193778, uint32_t(2)); }); });
(void)({ const Value t193780 = P14_81672; ({ const Value t193781[] = {({ const Value t193782[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3571, undefined, t193782, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193780, NM(1754), SITE(123297), t193781, uint32_t(4)); }); });
(void)({ const Value t193783 = P14_81672; ({ const Value t193784[] = {TX(1838), ({ const Value t193785[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3571, undefined, t193785, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t193783, NM(225), SITE(123298), t193784, uint32_t(3)); }); });
(void)({ const Value t193786 = P14_81672; ({ const Value t193787[] = {({ const Value t193788[] = {TX(10243)}; call(G.half2_3567, undefined, t193788, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t193786, NM(201), SITE(123299), t193787, uint32_t(4)); }); });
(void)({ const Value t193789 = P14_81672; ({ const Value t193790[] = {TX(23), ({ const Value t193791[] = {TX(10244)}; call(G.shut_3569, undefined, t193791, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t193789, NM(225), SITE(123300), t193790, uint32_t(3)); }); });
(void)({ const Value t193792 = P14_81672; ({ const Value t193793[] = {TX(10245), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t193792, NM(168), SITE(123301), t193793, uint32_t(4)); }); });
(void)({ const Value t193794 = P14_81672; ({ const Value t193795[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t193794, NM(547), SITE(123302), t193795, uint32_t(4)); }); });
return undefined;
}
// rear 116467
Value w13957(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81698 = c[0]; 
Value c2_81699 = ({ const Value t194004[] = {P14_81698}; call(G.under4_3595, undefined, t194004, uint32_t(1)); });
(void)({ const Value t194005 = P14_81698; ({ const Value t194006[] = {TX(10277), Value(1.8), TX(1414), Value(1.0)}; invoke(t194005, NM(1753), SITE(123368), t194006, uint32_t(4)); }); });
(void)({ const Value t194007 = P14_81698; ({ const Value t194008[] = {({ const Value t194009[] = {TX(10278)}; call(G.shut_3569, undefined, t194009, uint32_t(1)); }), TX(1414)}; invoke(t194007, NM(76), SITE(123369), t194008, uint32_t(2)); }); });
(void)({ const Value t194010 = P14_81698; ({ const Value t194011[] = {({ const Value t194012[] = {TX(10279)}; call(G.shut_3569, undefined, t194012, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t194010, NM(1754), SITE(123370), t194011, uint32_t(4)); }); });
(void)({ const Value t194013[] = {P14_81698, TX(10280), Value(3.2), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194013, uint32_t(5)); });
Value l_81700 = ({ const Value t194014[] = {TX(10281)}; call(G.half2_3567, undefined, t194014, uint32_t(1)); });
(void)({ const Value t194015 = P14_81698; ({ const Value t194016[] = {l_81700, c2_81699}; invoke(t194015, NM(166), SITE(123371), t194016, uint32_t(2)); }); });
(void)({ const Value t194017 = P14_81698; ({ const Value t194018[] = {l_81700, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.5), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t194017, NM(201), SITE(123372), t194018, uint32_t(4)); }); });
Value u_81701 = ({ const Value t194019[] = {TX(10282)}; call(G.half2_3567, undefined, t194019, uint32_t(1)); });
(void)({ const Value t194020 = P14_81698; ({ const Value t194021[] = {u_81701}; invoke(t194020, NM(166), SITE(123373), t194021, uint32_t(1)); }); });
(void)({ const Value t194022 = P14_81698; ({ const Value t194023[] = {u_81701, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(1.0), TX(1748), Value(0.0)})})}; invoke(t194022, NM(201), SITE(123374), t194023, uint32_t(4)); }); });
(void)({ const Value t194024 = P14_81698; ({ const Value t194025[] = {({ const Value t194026[] = {TX(10283)}; call(G.half2_3567, undefined, t194026, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t194024, NM(166), SITE(123375), t194025, uint32_t(3)); }); });
(void)({ const Value t194027[] = {P14_81698, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194027, uint32_t(3)); });
(void)({ const Value t194028[] = {P14_81698, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t194028, uint32_t(2)); });
(void)({ const Value t194029[] = {P14_81698, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3585, undefined, t194029, uint32_t(2)); });
(void)({ const Value t194030[] = {P14_81698, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194030, uint32_t(3)); });
(void)({ const Value t194031[] = {P14_81698, Value(122.4)}; call(G.hat2_3588, undefined, t194031, uint32_t(2)); });
(void)({ const Value t194032[] = {P14_81698, ({ const Value t194033[] = {TX(10284)}; call(G.half2_3567, undefined, t194033, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3586, undefined, t194032, uint32_t(4)); });
(void)({ const Value t194034 = P14_81698; ({ const Value t194035[] = {({ const Value t194036[] = {TX(10285)}; call(G.half2_3567, undefined, t194036, uint32_t(1)); }), TX(1414)}; invoke(t194034, NM(166), SITE(123376), t194035, uint32_t(2)); }); });
(void)({ const Value t194037 = P14_81698; ({ const Value t194038[] = {({ const Value t194039[] = {TX(10286)}; call(G.shut_3569, undefined, t194039, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194037, NM(76), SITE(123377), t194038, uint32_t(2)); }); });
(void)({ const Value t194040 = P14_81698; ({ const Value t194041[] = {({ const Value t194042[] = {TX(10286)}; call(G.shut_3569, undefined, t194042, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t194040, NM(1753), SITE(123378), t194041, uint32_t(4)); }); });
(void)({ const Value t194043 = P14_81698; ({ const Value t194044[] = {({ const Value t194045[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3571, undefined, t194045, uint32_t(3)); }), TX(2447)}; invoke(t194043, NM(76), SITE(123379), t194044, uint32_t(2)); }); });
(void)({ const Value t194046 = P14_81698; ({ const Value t194047[] = {({ const Value t194048[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_3572, undefined, t194048, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t194046, NM(166), SITE(123380), t194047, uint32_t(2)); }); });
Value e_81702 = ({ const Value t194049[] = {TX(10287)}; call(G.shut_3569, undefined, t194049, uint32_t(1)); });
(void)({ const Value t194050 = P14_81698; ({ const Value t194051[] = {e_81702, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t194050, NM(166), SITE(123381), t194051, uint32_t(2)); }); });
(void)({ const Value t194052 = P14_81698; ({ const Value t194053[] = {e_81702, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t194052, NM(201), SITE(123382), t194053, uint32_t(4)); }); });
(void)({ const Value t194054 = P14_81698; ({ const Value t194055[] = {e_81702, Value(0.4), TX(1414), Value(0.7)}; invoke(t194054, NM(168), SITE(123383), t194055, uint32_t(4)); }); });
(void)({ const Value t194056 = P14_81698; ({ const Value t194057[] = {({ const Value t194058[] = {TX(10288)}; call(G.shut_3569, undefined, t194058, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t194056, NM(166), SITE(123384), t194057, uint32_t(2)); }); });
(void)({ const Value t194059 = P14_81698; ({ const Value t194060[] = {({ const Value t194061[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3571, undefined, t194061, uint32_t(3)); }), TX(2447)}; invoke(t194059, NM(166), SITE(123385), t194060, uint32_t(2)); }); });
(void)({ const Value t194062 = P14_81698; ({ const Value t194063[] = {({ const Value t194064[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3571, undefined, t194064, uint32_t(3)); }), TX(1414)}; invoke(t194062, NM(166), SITE(123386), t194063, uint32_t(2)); }); });
(void)({ const Value t194065[] = {P14_81698, Value(32.0), Value(19.0)}; call(G.tread_3592, undefined, t194065, uint32_t(3)); });
(void)({ const Value t194066 = P14_81698; ({ const Value t194067[] = {({ const Value t194068[] = {TX(10289)}; call(G.half2_3567, undefined, t194068, uint32_t(1)); }), TX(1414)}; invoke(t194066, NM(166), SITE(123387), t194067, uint32_t(2)); }); });
(void)({ const Value t194069 = P14_81698; ({ const Value t194070[] = {TX(10290), Value(1.3), TX(1414), Value(1.0)}; invoke(t194069, NM(1753), SITE(123388), t194070, uint32_t(4)); }); });
(void)({ const Value t194071 = P14_81698; ({ const Value t194072[] = {({ const Value t194073[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3571, undefined, t194073, uint32_t(4)); }), TX(1414)}; invoke(t194071, NM(76), SITE(123389), t194072, uint32_t(2)); }); });
(void)({ const Value t194074 = P14_81698; ({ const Value t194075[] = {TX(1838), ({ const Value t194076[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3571, undefined, t194076, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t194074, NM(225), SITE(123390), t194075, uint32_t(3)); }); });
(void)({ const Value t194077 = P14_81698; ({ const Value t194078[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t194077, NM(547), SITE(123391), t194078, uint32_t(4)); }); });
(void)({ const Value t194079 = P14_81698; ({ const Value t194080[] = {({ const Value t194081[] = {TX(10291)}; call(G.half2_3567, undefined, t194081, uint32_t(1)); }), TX(10232)}; invoke(t194079, NM(166), SITE(123392), t194080, uint32_t(2)); }); });
Value t_81703 = ({ const Value t194082[] = {TX(10292)}; call(G.half2_3567, undefined, t194082, uint32_t(1)); });
(void)({ const Value t194083 = P14_81698; ({ const Value t194084[] = {t_81703}; invoke(t194083, NM(166), SITE(123393), t194084, uint32_t(1)); }); });
(void)({ const Value t194085 = P14_81698; ({ const Value t194086[] = {t_81703, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t194085, NM(201), SITE(123394), t194086, uint32_t(4)); }); });
(void)({ const Value t194087 = P14_81698; ({ const Value t194088[] = {t_81703, Value(0.4), TX(2429), Value(0.7)}; invoke(t194087, NM(168), SITE(123395), t194088, uint32_t(4)); }); });
(void)({ const Value t194089 = P14_81698; ({ const Value t194090[] = {({ const Value t194091[] = {TX(10293)}; call(G.half2_3567, undefined, t194091, uint32_t(1)); }), TX(1414)}; invoke(t194089, NM(166), SITE(123396), t194090, uint32_t(2)); }); });
(void)({ const Value t194092 = P14_81698; ({ const Value t194093[] = {TX(23), ({ const Value t194094[] = {TX(10294)}; call(G.shut_3569, undefined, t194094, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t194092, NM(225), SITE(123397), t194093, uint32_t(3)); }); });
(void)({ const Value t194095 = P14_81698; ({ const Value t194096[] = {({ const Value t194097[] = {TX(10295)}; call(G.arch2_3568, undefined, t194097, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.5)}; invoke(t194095, NM(168), SITE(123398), t194096, uint32_t(4)); }); });
return undefined;
}
// front 118353
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82126 = c[0]; 
Value D9_82127 = ({ const Value t197208[] = {G.F23_3645}; call(G.sym_3618, undefined, t197208, uint32_t(1)); }); Value T4_82128 = (truthy(get(get(P14_82126, NM(94), SITE(124607)), NM(1037), SITE(124608))) ? TX(2479) : TX(1436));
(void)({ const Value t197209 = P14_82126; ({ const Value t197210[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t197209, NM(518), SITE(124609), t197210, uint32_t(3)); }); });
Value W8_82130 = TX(10961);
(void)({ const Value t197211 = P14_82126; ({ const Value t197212[] = {W8_82130, TX(1436)}; invoke(t197211, NM(166), SITE(124610), t197212, uint32_t(2)); }); });
(void)({ const Value t197213 = P14_82126; ({ const Value t197214[] = {W8_82130, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1406), Value(0.6)}), listed({Value(0.6), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t197213, NM(201), SITE(124611), t197214, uint32_t(4)); }); });
(void)({ const Value t197215 = P14_82126; ({ const Value t197216[] = {W8_82130, Value(0.4), TX(2429), Value(0.7)}; invoke(t197215, NM(168), SITE(124612), t197216, uint32_t(4)); }); });
(void)({ const Value t197217 = P14_82126; ({ const Value t197218[] = {D9_82127, T4_82128}; invoke(t197217, NM(166), SITE(124613), t197218, uint32_t(2)); }); });
(void)f14036(D9_82127, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_82126);
(void)({ const Value t197219 = P14_82126; ({ const Value t197220[] = {TX(10962), TX(1436)}; invoke(t197219, NM(76), SITE(124614), t197220, uint32_t(2)); }); });
(void)({ const Value t197221 = P14_82126; ({ const Value t197222[] = {TX(10962), TX(1406), Value(0.35)}; invoke(t197221, NM(76), SITE(124615), t197222, uint32_t(3)); }); });
Value S37_82131 = TX(10963);
(void)({ const Value t197223 = P14_82126; ({ const Value t197224[] = {TX(10964), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t197223, NM(76), SITE(124616), t197224, uint32_t(2)); }); });
(void)({ const Value t197225[] = {P14_82126, S37_82131, TX(10965), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3625, undefined, t197225, uint32_t(6)); });
Value V3_82132 = TX(10966);
(void)({ const Value t197226 = P14_82126; ({ const Value t197227[] = {V3_82132, TX(1436)}; invoke(t197226, NM(166), SITE(124617), t197227, uint32_t(2)); }); });
(void)({ const Value t197228 = P14_82126; ({ const Value t197229[] = {V3_82132, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t197228, NM(201), SITE(124618), t197229, uint32_t(4)); }); });
(void)({ const Value t197230 = P14_82126; ({ const Value t197231[] = {TX(10967), Value(0.8), TX(1414), Value(1.0)}; invoke(t197230, NM(168), SITE(124619), t197231, uint32_t(4)); }); });
(void)({ const Value t197232 = P14_82126; ({ const Value t197233[] = {TX(10968), Value(0.8), TX(1414), Value(0.9)}; invoke(t197232, NM(1753), SITE(124620), t197233, uint32_t(4)); }); });
for (Walk t197234(listed({Value(16.0), Value(34.0)})); t197234.next();) { Value x_82144 = t197234.now();
(void)({ const Value t197235 = P14_82126; ({ const Value t197236[] = {({ const Value t197237[] = {x_82144, Value((less(x_82144, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_3621, undefined, t197237, uint32_t(5)); }), TX(2466), Value(0.8)}; invoke(t197235, NM(76), SITE(124621), t197236, uint32_t(3)); }); });
}
Value N8_82133 = TX(10969);
(void)({ const Value t197238 = P14_82126; ({ const Value t197239[] = {N8_82133, TX(1436)}; invoke(t197238, NM(166), SITE(124622), t197239, uint32_t(2)); }); });
(void)({ const Value t197240 = P14_82126; ({ const Value t197241[] = {N8_82133, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.4), TX(1406), Value(0.0)}), listed({Value(0.8), TX(1345), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t197240, NM(201), SITE(124623), t197241, uint32_t(4)); }); });
(void)({ const Value t197242 = P14_82126; ({ const Value t197243[] = {TX(10970), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197242, NM(166), SITE(124624), t197243, uint32_t(2)); }); });
for (Walk t197244(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t197244.next();) { const Value t197245 = listOf(t197244.now()); Value x_82145 = element(t197245, 0.0); Value y_82146 = element(t197245, 1.0); Value u_82147 = element(t197245, 2.0); Value v_82148 = element(t197245, 3.0); Value n3_82149 = element(t197245, 4.0);
{ double i_82150 = 0.0;
for (; less(Value(i_82150), n3_82149, 0); (i_82150 = (i_82150 + 1.0))) {
{
double q2_82151 = (i_82150 / num(n3_82149)); double z_82152 = ((i_82150 + 0.62) / num(n3_82149));
(void)({ const Value t197247 = P14_82126; ({ const Value t197248[] = {glue({TX(1625), add(x_82145, Value(((num(u_82147) - num(x_82145)) * q2_82151))), TX(25), add(y_82146, Value(((num(v_82148) - num(y_82146)) * q2_82151))), TX(2426), add(x_82145, Value(((num(u_82147) - num(x_82145)) * z_82152))), TX(25), add(y_82146, Value(((num(v_82148) - num(y_82146)) * z_82152)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t197247, NM(1753), SITE(124625), t197248, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t197249 = P14_82126; ({ const Value t197250[] = {TX(10971), Value(0.5), TX(1414), Value(0.35)}; invoke(t197249, NM(1753), SITE(124626), t197250, uint32_t(4)); }); });
(void)f14036(TX(10972), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_82126);
(void)({ const Value t197251 = P14_82126; ({ const Value t197252[] = {TX(10973), TX(1414), Value(0.85)}; invoke(t197251, NM(76), SITE(124627), t197252, uint32_t(3)); }); });
Value L2_82134 = TX(10974);
(void)({ const Value t197253 = P14_82126; ({ const Value t197254[] = {L2_82134, TX(1414)}; invoke(t197253, NM(76), SITE(124628), t197254, uint32_t(2)); }); });
(void)({ const Value t197255 = P14_82126; ({ const Value t197256[] = {TX(10975), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t197255, NM(76), SITE(124629), t197256, uint32_t(2)); }); });
(void)({ const Value t197257 = P14_82126; ({ const Value t197258[] = {TX(10975), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1557), Value(0.14)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t197257, NM(1754), SITE(124630), t197258, uint32_t(4)); }); });
for (Walk t197259(listed({Value(73.0), Value(88.4)})); t197259.next();) { Value x_82153 = t197259.now();
{
(void)({ const Value t197260 = P14_82126; ({ const Value t197261[] = {({ const Value t197262[] = {x_82153, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3620, undefined, t197262, uint32_t(4)); }), TX(2448)}; invoke(t197260, NM(76), SITE(124631), t197261, uint32_t(2)); }); });
(void)({ const Value t197263 = P14_82126; ({ const Value t197264[] = {TX(173), ({ const Value t197265[] = {x_82153, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3620, undefined, t197265, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t197263, NM(225), SITE(124632), t197264, uint32_t(3)); }); });
(void)({ const Value t197266 = P14_82126; ({ const Value t197267[] = {glue({TX(1625), Value((num(x_82153) - 3.0)), TX(25), Value(31.2), TX(10976), x_82153, TX(10977), add(x_82153, Value(3.0)), TX(10978)}), Value(0.25), TX(2448), Value(0.6)}; invoke(t197266, NM(1753), SITE(124633), t197267, uint32_t(4)); }); });
}
}
(void)({ const Value t197268 = P14_82126; ({ const Value t197269[] = {TX(1838), ({ const Value t197270[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3620, undefined, t197270, uint32_t(4)); })}; invoke(t197268, NM(225), SITE(124634), t197269, uint32_t(2)); }); });
(void)({ const Value t197271 = P14_82126; ({ const Value t197272[] = {L2_82134, Value(0.4), TX(1414), Value(0.8)}; invoke(t197271, NM(1753), SITE(124635), t197272, uint32_t(4)); }); });
for (Walk t197273(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t197273.next();) { const Value t197274 = listOf(t197273.now()); Value x_82154 = element(t197274, 0.0); Value y_82155 = element(t197274, 1.0);
(void)({ const Value t197275 = P14_82126; ({ const Value t197276[] = {({ const Value t197277[] = {x_82154, y_82155, Value(0.7)}; call(G.ell_3620, undefined, t197277, uint32_t(3)); }), TX(2466)}; invoke(t197275, NM(76), SITE(124636), t197276, uint32_t(2)); }); });
}
Value M7_82135 = TX(10979);
(void)({ const Value t197278 = P14_82126; ({ const Value t197279[] = {M7_82135, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t197278, NM(166), SITE(124637), t197279, uint32_t(2)); }); });
(void)({ const Value t197280 = P14_82126; ({ const Value t197281[] = {M7_82135, Value(0.4), TX(1414), Value(0.8)}; invoke(t197280, NM(168), SITE(124638), t197281, uint32_t(4)); }); });
(void)({ const Value t197282 = P14_82126; ({ const Value t197283[] = {TX(10980), TX(1414)}; invoke(t197282, NM(76), SITE(124639), t197283, uint32_t(2)); }); });
for (Walk t197284(listed({Value(11.6), Value(14.0)})); t197284.next();) { Value y_82156 = t197284.now();
(void)({ const Value t197285 = P14_82126; ({ const Value t197286[] = {glue({TX(10981), y_82156, TX(10982), add(y_82156, Value(0.3))}), Value(0.3), TX(2448), Value(0.5)}; invoke(t197285, NM(1753), SITE(124640), t197286, uint32_t(4)); }); });
}
(void)({ const Value t197287 = P14_82126; ({ const Value t197288[] = {TX(10983), TX(1414)}; invoke(t197287, NM(166), SITE(124641), t197288, uint32_t(2)); }); });
(void)({ const Value t197289 = P14_82126; ({ const Value t197290[] = {TX(10984), Value(0.4), TX(2448), Value(0.6)}; invoke(t197289, NM(168), SITE(124642), t197290, uint32_t(4)); }); });
(void)({ const Value t197291 = P14_82126; ({ const Value t197292[] = {TX(10985), TX(1436)}; invoke(t197291, NM(76), SITE(124643), t197292, uint32_t(2)); }); });
(void)({ const Value t197293 = P14_82126; ({ const Value t197294[] = {TX(10986), TX(1406), Value(0.5)}; invoke(t197293, NM(76), SITE(124644), t197294, uint32_t(3)); }); });
Value G15_82136 = TX(10987);
(void)({ const Value t197295 = P14_82126; ({ const Value t197296[] = {G15_82136, TX(1436)}; invoke(t197295, NM(76), SITE(124645), t197296, uint32_t(2)); }); });
(void)({ const Value t197297 = P14_82126; ({ const Value t197298[] = {G15_82136, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1406), Value(0.6)}), listed({Value(0.5), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t197297, NM(1754), SITE(124646), t197298, uint32_t(4)); }); });
(void)({ const Value t197299 = P14_82126; ({ const Value t197300[] = {G15_82136, Value(0.35), TX(2429), Value(0.6)}; invoke(t197299, NM(1753), SITE(124647), t197300, uint32_t(4)); }); });
return undefined;
}
// draw 118470
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82173 = c[0]; 
Value o_82174 = TX(11003);
for (Walk t197405(listed({TX(11004), TX(11005), TX(11006)})); t197405.next();) { Value s2_82175 = t197405.now();
{
(void)({ const Value t197406 = P14_82173; ({ const Value t197407[] = {s2_82175, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t197406, NM(166), SITE(124686), t197407, uint32_t(2)); }); });
(void)({ const Value t197408 = P14_82173; ({ const Value t197409[] = {s2_82175, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t197408, NM(168), SITE(124687), t197409, uint32_t(4)); }); });
}
}
(void)({ const Value t197410 = P14_82173; ({ const Value t197411[] = {o_82174, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t197410, NM(168), SITE(124688), t197411, uint32_t(4)); }); });
(void)({ const Value t197412 = P14_82173; ({ const Value t197413[] = {o_82174, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t197412, NM(168), SITE(124689), t197413, uint32_t(4)); }); });
(void)({ const Value t197414 = P14_82173; ({ const Value t197415[] = {({ const Value t197416[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3620, undefined, t197416, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t197414, NM(166), SITE(124690), t197415, uint32_t(2)); }); });
(void)({ const Value t197417 = P14_82173; ({ const Value t197418[] = {({ const Value t197419[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3620, undefined, t197419, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t197417, NM(168), SITE(124691), t197418, uint32_t(4)); }); });
(void)({ const Value t197420 = P14_82173; ({ const Value t197421[] = {({ const Value t197422[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3620, undefined, t197422, uint32_t(3)); }), TX(1414)}; invoke(t197420, NM(166), SITE(124692), t197421, uint32_t(2)); }); });
(void)({ const Value t197423 = P14_82173; ({ const Value t197424[] = {({ const Value t197425[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3620, undefined, t197425, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.8)}; invoke(t197423, NM(168), SITE(124693), t197424, uint32_t(4)); }); });
for (Walk t197426(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t197426.next();) { const Value t197427 = listOf(t197426.now()); Value x_82176 = element(t197427, 0.0); Value y_82177 = element(t197427, 1.0);
(void)({ const Value t197428 = P14_82173; ({ const Value t197429[] = {({ const Value t197430[] = {x_82176, y_82177, Value(0.6)}; call(G.ell_3620, undefined, t197430, uint32_t(3)); }), TX(2466)}; invoke(t197428, NM(166), SITE(124694), t197429, uint32_t(2)); }); });
}
return undefined;
}
// t 118492
Value f14042(Value q2_82189, Value r_82190, Value s3_82191, double z_82192) { 
if ((!truthy(q2_82189) || !truthy(s3_82191))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_82193 = ({ const double t197448 = ({ double t197447 = ({ Value t197445 = element(r_82190, 0.0); (num(t197445) - num(element(q2_82189, 0.0))); }); Jhypot(t197447, ({ Value t197446 = element(r_82190, 1.0); (num(t197446) - num(element(q2_82189, 1.0))); })); }); truthy(t197448) ? t197448 : 1.0; }); double l2_82194 = ({ const double t197452 = ({ double t197451 = ({ Value t197449 = element(s3_82191, 0.0); (num(t197449) - num(element(r_82190, 0.0))); }); Jhypot(t197451, ({ Value t197450 = element(s3_82191, 1.0); (num(t197450) - num(element(r_82190, 1.0))); })); }); truthy(t197452) ? t197452 : 1.0; }); double k_82195 = ((z_82192 / 3.0) / (l1_82193 + l2_82194));
return listed({Value((({ Value t197453 = element(s3_82191, 0.0); (num(t197453) - num(element(q2_82189, 0.0))); }) * k_82195)), Value((({ Value t197454 = element(s3_82191, 1.0); (num(t197454) - num(element(q2_82189, 1.0))); }) * k_82195))});
}
// draw 119339
Value w14091(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82421 = c[0]; 
Value c2_82422 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_82423 = TX(11292);
(void)({ const Value t198979 = P14_82421; ({ const Value t198980[] = {d_82423, c2_82422}; invoke(t198979, NM(166), SITE(125278), t198980, uint32_t(2)); }); });
(void)({ const Value t198981 = P14_82421; ({ const Value t198982[] = {d_82423, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t198981, NM(201), SITE(125279), t198982, uint32_t(4)); }); });
(void)({ const Value t198983 = P14_82421; ({ const Value t198984[] = {d_82423, Value(0.4), TX(1414), Value(0.8)}; invoke(t198983, NM(168), SITE(125280), t198984, uint32_t(4)); }); });
(void)({ const Value t198985 = P14_82421; ({ const Value t198986[] = {({ const Value t198987[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3653, undefined, t198987, uint32_t(3)); }), TX(1414)}; invoke(t198985, NM(166), SITE(125281), t198986, uint32_t(2)); }); });
(void)({ const Value t198988 = P14_82421; ({ const Value t198989[] = {({ const Value t198990[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3653, undefined, t198990, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t198988, NM(168), SITE(125282), t198989, uint32_t(4)); }); });
(void)({ const Value t198991[] = {P14_82421, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3663, undefined, t198991, uint32_t(5)); });
(void)({ const Value t198992 = P14_82421; ({ const Value t198993[] = {({ const Value t198994[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3652, undefined, t198994, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t198992, NM(166), SITE(125283), t198993, uint32_t(2)); }); });
(void)({ const Value t198995 = P14_82421; ({ const Value t198996[] = {({ const Value t198997[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3652, undefined, t198997, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.18)})})}; invoke(t198995, NM(201), SITE(125284), t198996, uint32_t(4)); }); });
(void)({ const Value t198998 = P14_82421; ({ const Value t198999[] = {({ const Value t199000[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3652, undefined, t199000, uint32_t(5)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t198998, NM(168), SITE(125285), t198999, uint32_t(4)); }); });
return undefined;
}
// q2 121851
Value f14176(Value a2_83114, Value s2_83111) { 
return ({ const Value t203349 = ({ const Value t203347 = a2_83114; ({ const Value t203348[] = {Value(function(w14177, "", 1, {s2_83111}, 2))}; invoke(t203347, NM(41), SITE(126997), t203348, uint32_t(1)); }); }); ({ const Value t203350[] = {TX(190)}; invoke(t203349, NM(42), SITE(126998), t203350, uint32_t(1)); }); });
}
// rear 122618
Value w14206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83249 = c[0]; 
(void)({ const Value t204824 = P14_83249; ({ const Value t204825[] = {({ const Value t204826[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_3572, undefined, t204826, uint32_t(4)); }), TX(1414)}; invoke(t204824, NM(166), SITE(127498), t204825, uint32_t(2)); }); });
(void)({ const Value t204827 = P14_83249; ({ const Value t204828[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t204827, NM(518), SITE(127499), t204828, uint32_t(3)); }); });
(void)({ const Value t204829[] = {P14_83249, ({ const Value t204830[] = {G.E51r_3713}; call(G.half2_3567, undefined, t204830, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3574, undefined, t204829, uint32_t(6)); });
Value T4_83250 = ({ const Value t204831[] = {TX(12452)}; call(G.half2_3567, undefined, t204831, uint32_t(1)); });
(void)({ const Value t204832 = P14_83249; ({ const Value t204833[] = {T4_83250, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t204832, NM(166), SITE(127500), t204833, uint32_t(2)); }); });
(void)({ const Value t204834 = P14_83249; ({ const Value t204835[] = {T4_83250, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t204834, NM(201), SITE(127501), t204835, uint32_t(4)); }); });
(void)({ const Value t204836 = P14_83249; ({ const Value t204837[] = {({ const Value t204838[] = {TX(12453)}; call(G.half2_3567, undefined, t204838, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t204836, NM(166), SITE(127502), t204837, uint32_t(3)); }); });
(void)({ const Value t204839 = P14_83249; ({ const Value t204840[] = {T4_83250, Value(0.7), TX(1414), Value(0.75)}; invoke(t204839, NM(168), SITE(127503), t204840, uint32_t(4)); }); });
for (Walk t204841(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t204841.next();) { const Value t204842 = listOf(t204841.now()); Value y_83252 = element(t204842, 0.0); Value a2_83253 = element(t204842, 1.0); Value b_83254 = element(t204842, 2.0);
{
Value d_83255 = ({ const Value t204843[] = {glue({b_83254, TX(25), Value((num(y_83252) - 1.1)), TX(8692), a2_83253, TX(25), Value((num(y_83252) - 1.1)), TX(8692), Value((num(a2_83253) - 1.4)), TX(25), add(y_83252, Value(1.0)), TX(8692), b_83254, TX(25), add(y_83252, Value(1.0)), TX(1386)})}; call(G.shut_3569, undefined, t204843, uint32_t(1)); });
(void)({ const Value t204844 = P14_83249; ({ const Value t204845[] = {d_83255, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204844, NM(76), SITE(127504), t204845, uint32_t(2)); }); });
(void)({ const Value t204846 = P14_83249; ({ const Value t204847[] = {d_83255, Value(0.3), TX(1557), Value(0.4)}; invoke(t204846, NM(1753), SITE(127505), t204847, uint32_t(4)); }); });
}
}
(void)({ const Value t204848 = P14_83249; ({ const Value t204849[] = {({ const Value t204850[] = {TX(12454)}; call(G.half2_3567, undefined, t204850, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t204848, NM(201), SITE(127506), t204849, uint32_t(4)); }); });
for (Walk t204851(listed({Value(85.2), Value(86.1)})); t204851.next();) { Value y_83256 = t204851.now();
(void)({ const Value t204852 = P14_83249; ({ const Value t204853[] = {glue({TX(12366), y_83256, TX(12455)}), Value(0.45), TX(1414), Value(0.75)}; invoke(t204852, NM(1753), SITE(127507), t204853, uint32_t(4)); }); });
}
Value M7_83251 = ({ const Value t204854[] = {TX(12456)}; call(G.half2_3567, undefined, t204854, uint32_t(1)); });
(void)({ const Value t204855 = P14_83249; ({ const Value t204856[] = {M7_83251, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t204855, NM(166), SITE(127508), t204856, uint32_t(2)); }); });
(void)({ const Value t204857 = P14_83249; ({ const Value t204858[] = {({ const Value t204859[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_3572, undefined, t204859, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t204857, NM(166), SITE(127509), t204858, uint32_t(3)); }); });
(void)({ const Value t204860 = P14_83249; ({ const Value t204861[] = {({ const Value t204862[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_3572, undefined, t204862, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t204860, NM(166), SITE(127510), t204861, uint32_t(3)); }); });
(void)({ const Value t204863 = P14_83249; ({ const Value t204864[] = {({ const Value t204865[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_3572, undefined, t204865, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t204863, NM(166), SITE(127511), t204864, uint32_t(3)); }); });
{ double y_83257 = 54.0; double q2_83258 = 0.0;
for (; (y_83257 < 78.0); (void)(y_83257 = (y_83257 + 1.5)), (q2_83258 = (q2_83258 + 1.0))) {
{ double x_83259 = (1.0 + (Jmod(q2_83258, 2.0) * 1.1));
for (; (x_83259 < 86.0); (void)(x_83259 = (x_83259 + 2.2))) {
(void)({ const Value t204868 = P14_83249; ({ const Value t204869[] = {({ const Value t204870[] = {Value(x_83259), Value(y_83257), Value(0.55), Value(0.4)}; call(G.ov2_3571, undefined, t204870, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t204868, NM(76), SITE(127512), t204869, uint32_t(3)); }); });
} }
} }
(void)({ const Value t204871 = P14_83249; ({ const Value t204872[] = {M7_83251, Value(0.7), TX(2429), Value(0.8)}; invoke(t204871, NM(168), SITE(127513), t204872, uint32_t(4)); }); });
for (Walk t204873(listed({Value(58.8), Value(77.2)})); t204873.next();) { Value x_83260 = t204873.now();
{
(void)({ const Value t204874 = P14_83249; ({ const Value t204875[] = {({ const Value t204876[] = {x_83260, Value(65.6), Value(9.3)}; call(G.ov2_3571, undefined, t204876, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t204874, NM(76), SITE(127514), t204875, uint32_t(2)); }); });
(void)({ const Value t204877 = P14_83249; ({ const Value t204878[] = {({ const Value t204879[] = {x_83260, Value(65.6), Value(9.0)}; call(G.ov2_3571, undefined, t204879, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t204877, NM(1753), SITE(127515), t204878, uint32_t(4)); }); });
}
}
(void)({ const Value t204880 = P14_83249; ({ const Value t204881[] = {TX(1838), ({ const Value t204882[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3571, undefined, t204882, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t204880, NM(225), SITE(127516), t204881, uint32_t(3)); }); });
(void)({ const Value t204883 = P14_83249; ({ const Value t204884[] = {({ const Value t204885[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3571, undefined, t204885, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.25)}; invoke(t204883, NM(1753), SITE(127517), t204884, uint32_t(4)); }); });
(void)({ const Value t204886 = P14_83249; ({ const Value t204887[] = {TX(2459), ({ const Value t204888[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3571, undefined, t204888, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t204886, NM(225), SITE(127518), t204887, uint32_t(3)); }); });
(void)({ const Value t204889 = P14_83249; ({ const Value t204890[] = {TX(23), ({ const Value t204891[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3571, undefined, t204891, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t204889, NM(225), SITE(127519), t204890, uint32_t(3)); }); });
(void)({ const Value t204892 = P14_83249; ({ const Value t204893[] = {({ const Value t204894[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3571, undefined, t204894, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.25)}; invoke(t204892, NM(1753), SITE(127520), t204893, uint32_t(4)); }); });
(void)({ const Value t204895 = P14_83249; ({ const Value t204896[] = {({ const Value t204897[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3571, undefined, t204897, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t204895, NM(76), SITE(127521), t204896, uint32_t(3)); }); });
for (Walk t204898(listed({Value(58.8), Value(77.2)})); t204898.next();) { Value x_83261 = t204898.now();
(void)({ const Value t204899 = P14_83249; ({ const Value t204900[] = {({ const Value t204901[] = {x_83261, Value(65.6), Value(7.7)}; call(G.ov2_3571, undefined, t204901, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t204899, NM(1754), SITE(127522), t204900, uint32_t(4)); }); });
}
(void)({ const Value t204902 = P14_83249; ({ const Value t204903[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t204902, NM(547), SITE(127523), t204903, uint32_t(4)); }); });
(void)({ const Value t204904 = P14_83249; ({ const Value t204905[] = {({ const Value t204906[] = {TX(12457)}; call(G.half2_3567, undefined, t204906, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t204904, NM(201), SITE(127524), t204905, uint32_t(4)); }); });
(void)({ const Value t204907 = P14_83249; ({ const Value t204908[] = {({ const Value t204909[] = {TX(12458)}; call(G.half2_3567, undefined, t204909, uint32_t(1)); }), TX(1414)}; invoke(t204907, NM(166), SITE(127525), t204908, uint32_t(2)); }); });
(void)({ const Value t204910 = P14_83249; ({ const Value t204911[] = {({ const Value t204912[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_3572, undefined, t204912, uint32_t(5)); }), TX(1414), Value(0.95)}; invoke(t204910, NM(76), SITE(127526), t204911, uint32_t(3)); }); });
(void)({ const Value t204913 = P14_83249; ({ const Value t204914[] = {({ const Value t204915[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3571, undefined, t204915, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t204913, NM(76), SITE(127527), t204914, uint32_t(2)); }); });
(void)({ const Value t204916 = P14_83249; ({ const Value t204917[] = {({ const Value t204918[] = {TX(12459)}; call(G.half2_3567, undefined, t204918, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t204916, NM(201), SITE(127528), t204917, uint32_t(4)); }); });
(void)({ const Value t204919 = P14_83249; ({ const Value t204920[] = {({ const Value t204921[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_3572, undefined, t204921, uint32_t(5)); }), TX(1414)}; invoke(t204919, NM(76), SITE(127529), t204920, uint32_t(2)); }); });
(void)({ const Value t204922 = P14_83249; ({ const Value t204923[] = {({ const Value t204924[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3572, undefined, t204924, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t204922, NM(76), SITE(127530), t204923, uint32_t(2)); }); });
(void)({ const Value t204925 = P14_83249; ({ const Value t204926[] = {({ const Value t204927[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3572, undefined, t204927, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t204925, NM(1754), SITE(127531), t204926, uint32_t(4)); }); });
(void)({ const Value t204928 = P14_83249; ({ const Value t204929[] = {({ const Value t204930[] = {TX(12460)}; call(G.half2_3567, undefined, t204930, uint32_t(1)); }), TX(1414)}; invoke(t204928, NM(166), SITE(127532), t204929, uint32_t(2)); }); });
(void)({ const Value t204931 = P14_83249; ({ const Value t204932[] = {({ const Value t204933[] = {TX(12461)}; call(G.shut_3569, undefined, t204933, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.8)})})}; invoke(t204931, NM(1754), SITE(127533), t204932, uint32_t(4)); }); });
(void)({ const Value t204934 = P14_83249; ({ const Value t204935[] = {({ const Value t204936[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3572, undefined, t204936, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t204934, NM(166), SITE(127534), t204935, uint32_t(2)); }); });
(void)({ const Value t204937 = P14_83249; ({ const Value t204938[] = {({ const Value t204939[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3572, undefined, t204939, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t204937, NM(168), SITE(127535), t204938, uint32_t(4)); }); });
(void)({ const Value t204940 = P14_83249; ({ const Value t204941[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t204940, NM(720), SITE(127536), t204941, uint32_t(4)); }); });
(void)({ const Value t204942 = P14_83249; ({ const Value t204943[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t204942, NM(720), SITE(127537), t204943, uint32_t(5)); }); });
return undefined;
}
// draw 124110
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83813 = c[0]; Value L2_83814 = c[1]; Value X_83815 = c[2]; 
const Value t207671 = listOf(({ const Value t207670[] = {P14_83813, L2_83814, X_83815, made(SHAPE(1962), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3732, undefined, t207670, uint32_t(4)); })); Value x_83816 = element(t207671, 0.0); Value y_83817 = element(t207671, 1.0);
(void)({ const Value t207672[] = {P14_83813, ({ const Value t207673[] = {Value((num(x_83816) * 0.72)), Value(0.0), Value((num(x_83816) * 0.4)), Value((num(y_83817) - 2.0))}; call(G.between4_3742, undefined, t207673, uint32_t(4)); }), Value(0.0), y_83817, Value(0.1)}; call(G.raise_3735, undefined, t207672, uint32_t(5)); });
(void)({ const Value t207674[] = {P14_83813, ({ const Value t207675[] = {Value((num(x_83816) * 0.72)), Value(0.0), Value((num(x_83816) * 0.4)), Value((num(y_83817) - 2.0))}; call(G.two5_3740, undefined, t207675, uint32_t(4)); }), Value(0.42)}; call(G.fold_3734, undefined, t207674, uint32_t(3)); });
(void)({ const Value t207676 = P14_83813; ({ const Value t207677[] = {({ const Value t207678[] = {Value(((-num(x_83816)) * 0.74)), Value(1.0), Value((num(x_83816) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3737, undefined, t207678, uint32_t(5)); }), TX(1414), Value(0.92)}; invoke(t207676, NM(166), SITE(128383), t207677, uint32_t(3)); }); });
return undefined;
}
// function 124431
Value w14340(const Call& c) { (void)c;   const Value m3_84024 = c.fn->held_()[0];  Value r_84026 = c[0]; 
return ({ const Value t208181 = r_84026; ({ const Value t208182[] = {Value(function(w14341, "", 2, {m3_84024}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t208181, NM(478), SITE(128504), t208182, uint32_t(2)); }); });
}
// hear 124873
Value w14407(const Call& c) { (void)c;     Value k_84291 = c[0]; Value n3_84292 = c[1]; Value q2_84293 = c[2]; Value up6_84294 = c[3]; 
Box* on13_84295 = box(Value(false));
(void)({ const Value t208646 = Value(function(w14408, "", 1, {n3_84292, Value(reinterpret_cast<uint64_t>(on13_84295), 0), up6_84294, q2_84293}, 2)); set(k_84291, NM(3066), t208646, SITE(128938)); t208646; });
return undefined;
}
// function 124930
Value w14414(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t208708; t208708 = ({ const Value t208709 = get(self, NM(616), SITE(129004)); if (t208709.none()) goto L208707; invoke(t208709, NM(3067), SITE(129005), nullptr, uint32_t(0)); }); L208707: t208708; });
(void)({ const Value t208710 = null; set(self, NM(616), t208710, SITE(129006)); t208710; });
Value s2_84304 = get(self, NM(295), SITE(129007));
if (truthy(s2_84304)) {
(void)({ const double t208711 = 0.0; set(s2_84304, NM(2555), Value(t208711), SITE(129008)); t208711; });
}
return undefined;
}
// warm 125226
Value w14443(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm12_4072;
}
// throws 125334
Value w14457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_84451 = c[0]; Value far6_84452 = c[1]; 
const Value t209195 = self; needObject(t209195); Value gl_84453 = get(t209195, NM(286), SITE(129463)); Value S37_84454 = ({ const Value t209197 = self; Value t209196 = get(t209197, NM(64), SITE(129464)); if (!truthy(t209196)) { t209196 = ({ const Value t209198[] = {Value(54.0)}; construct(global(NM(490), SITE(129466)), t209198, uint32_t(1)); }); set(t209197, NM(64), t209196, SITE(129465)); } t209196; });
if (truthy(get(self, NM(904), SITE(129467)))) {
for (Walk t209199(get(self, NM(904), SITE(129468))); t209199.next();) { Value q2_84455 = t209199.now();
{
if ((!truthy(get(q2_84455, NM(104), SITE(129469))) || less(get(q2_84455, NM(312), SITE(129470)), far6_84452, 1))) {
continue;
}
double W8_84456 = ({ Value t209200 = get(get(q2_84455, NM(104), SITE(129471)), NM(30), SITE(129472)); (num(t209200) / num(get(q2_84455, NM(1283), SITE(129473)))); });
double j_84457 = 0.0;
for (Walk t209201(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t209201.next();) { const Value t209202 = listOf(t209201.now()); Value u_84458 = element(t209202, 0.0); Value v_84459 = element(t209202, 1.0);
{
(void)({ double t209206 = ({ const double t209204 = j_84457; j_84457 = (t209204 + 1.0); t209204; }); ({ const double t209205 = ({ Value t209203 = get(q2_84455, NM(0), SITE(129474)); (num(t209203) - num(element(eye3_84451, 0.0))); }); put(S37_84454, Value(t209206), Value(t209205)); t209205; }); });
(void)({ double t209210 = ({ const double t209208 = j_84457; j_84457 = (t209208 + 1.0); t209208; }); ({ const double t209209 = ({ Value t209207 = get(q2_84455, NM(33), SITE(129475)); (num(t209207) - num(element(eye3_84451, 1.0))); }); put(S37_84454, Value(t209210), Value(t209209)); t209209; }); });
(void)({ double t209214 = ({ const double t209212 = j_84457; j_84457 = (t209212 + 1.0); t209212; }); ({ const double t209213 = ({ Value t209211 = get(q2_84455, NM(30), SITE(129476)); (num(t209211) - num(element(eye3_84451, 2.0))); }); put(S37_84454, Value(t209214), Value(t209213)); t209213; }); });
(void)({ const Value t209216 = u_84458; put(S37_84454, Value(({ const double t209215 = j_84457; j_84457 = (t209215 + 1.0); t209215; })), t209216); t209216; });
(void)({ double t209219 = ({ const double t209217 = j_84457; j_84457 = (t209217 + 1.0); t209217; }); ({ const double t209218 = (truthy(v_84459) ? (1.0 - (num(get(q2_84455, NM(3074), SITE(129477))) / W8_84456)) : 0.0); put(S37_84454, Value(t209219), Value(t209218)); t209218; }); });
(void)({ double t209222 = ({ const double t209220 = j_84457; j_84457 = (t209220 + 1.0); t209220; }); ({ const double t209221 = ((num(u_84458) - 0.5) * W8_84456); put(S37_84454, Value(t209222), Value(t209221)); t209221; }); });
(void)({ double t209225 = ({ const double t209223 = j_84457; j_84457 = (t209223 + 1.0); t209223; }); ({ const double t209224 = (truthy(v_84459) ? 0.0 : (W8_84456 - num(get(q2_84455, NM(3074), SITE(129478))))); put(S37_84454, Value(t209225), Value(t209224)); t209224; }); });
(void)({ const double t209227 = 0.0; put(S37_84454, Value(({ const double t209226 = j_84457; j_84457 = (t209226 + 1.0); t209226; })), Value(t209227)); t209227; });
(void)({ const double t209229 = 0.0; put(S37_84454, Value(({ const double t209228 = j_84457; j_84457 = (t209228 + 1.0); t209228; })), Value(t209229)); t209229; });
}
}
(void)({ const Value t209230 = gl_84453; ({ const Value t209231[] = {TX(2422), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t209230, NM(162), SITE(129479), t209231, uint32_t(2)); }); });
(void)({ const Value t209232 = gl_84453; ({ const Value t209233[] = {get(q2_84455, NM(104), SITE(129480))}; invoke(t209232, NM(899), SITE(129481), t209233, uint32_t(1)); }); });
(void)({ const Value t209234 = gl_84453; ({ const Value t209235[] = {TX(1344), S37_84454, Value(54.0)}; invoke(t209234, NM(768), SITE(129482), t209235, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 127098
Value w14611(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_85499 = c.fn->held_()[0]; const Value s2_85468 = c.fn->held_()[1]; const Value time_85473 = c.fn->held_()[2];   
return ({ const Value t212274 = get(self, NM(3111), SITE(132143)); ({ const Value t212275[] = {self, K_85499, s2_85468, time_85473}; invoke(t212274, NM(279), SITE(132144), t212275, uint32_t(4)); }); });
}
// function 127218
Value w14627(const Call& c) { (void)c;     Value q2_85596 = c[0]; 
return Value((num(q2_85596) * 0.09));
}
// under_ 127443
Value w14643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85715 = c[0]; 
Value d_85716 = ({ const Value t212644 = self; Value t212643 = get(t212644, NM(2096), SITE(132498)); if (!truthy(t212643)) { t212643 = ({ Arr* t212645 = array(2); spread(t212645, G.LAMPS2_1529); t212645->push(Value(0.0)); Value{t212645}; }); set(t212644, NM(2096), t212643, SITE(132499)); } t212643; }); Value t_85717 = ({ const Value t212648 = get(self, NM(299), SITE(132500)); !truthy(t212648) ? t212648 : get(({ const Value t212646 = get(self, NM(30), SITE(132501)); ({ const Value t212647[] = {s2_85715}; invoke(t212646, NM(66), SITE(132502), t212647, uint32_t(1)); }); }), NM(1271), SITE(132503)); }); Value m3_85718 = ({ const Value t212650 = t_85717; !truthy(t212650) ? t212650 : ({ const Value t212649[] = {self}; call(G.gl2_3852, undefined, t212649, uint32_t(1)); }); });
if (truthy(m3_85718)) {
{
{ double i_85719 = 0.0;
for (; (i_85719 < 3.0); (i_85719 = (i_85719 + 1.0))) {
(void)({ double t212657 = i_85719; ({ const Value t212656 = ({ const Value t212652[] = {({ Value t212655 = ({ Value t212654 = ({ Value t212653 = element(m3_85718, i_85719); add(t212653, element(m3_85718, (4.0 + i_85719))); }); add(t212654, element(m3_85718, (8.0 + i_85719))); }); add(t212655, element(m3_85718, (12.0 + i_85719))); })}; call(G.clamp_25, undefined, t212652, uint32_t(1)); }); put(d_85716, Value(t212657), t212656); t212656; }); });
} }
(void)({ const double t212661 = ({ Value t212660 = ({ const Value t212658[] = {Value((num(s2_85715) - num(get(t_85717, NM(64), SITE(132504))))), Value((-1.0)), Value(15.0)}; call(G.ease_28, undefined, t212658, uint32_t(3)); }); (num(t212660) * (1.0 - num(({ const Value t212659[] = {Value((num(s2_85715) - num(get(t_85717, NM(65), SITE(132505))))), Value((-15.0)), Value(1.0)}; call(G.ease_28, undefined, t212659, uint32_t(3)); })))); }); put(d_85716, Value(3.0), Value(t212661)); t212661; });
}
} else {
{
{ double i_85720 = 0.0;
for (; (i_85720 < 3.0); (i_85720 = (i_85720 + 1.0))) {
(void)({ double t212665 = i_85720; ({ const Value t212664 = ({ Value t212663 = G.LAMPS2_1529; element(t212663, i_85720); }); put(d_85716, Value(t212665), t212664); t212664; }); });
} }
(void)({ const double t212666 = f1919(get(self, NM(30), SITE(132506)), s2_85715); put(d_85716, Value(3.0), Value(t212666)); t212666; });
}
}
return element(d_85716, 3.0);
}
// function 127586
Value w14663(const Call& c) { Globals& G = *now_; (void)c;     Value n3_85827 = c[0]; 
return Value(Jround(num(({ const Value t212915[] = {n3_85827, Value(0.0), Value(255.0)}; call(G.clamp13_3863, undefined, t212915, uint32_t(3)); }))));
}
// num 127674
Value w14682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85899 = c[0]; Value x_85900 = c[1]; Value y_85901 = c[2]; Value h4_85902 = c[3]; Value c2_85903 = c[4]; Value t212996 = c[5]; if (t212996.undef()) t212996 = G.DIN2_3871; Value st4_85904 = t212996; 
return Value((({ double t212999 = (num(h4_85902) * num(get(self, NM(3175), SITE(132791)))); (t212999 < (G.LEAST_3869 * 0.98)); }) ? 0.0 : ({ ({ const Value t212997 = self; ({ const Value t212998[] = {s2_85899, x_85900, y_85901, h4_85902, c2_85903, st4_85904}; invoke(t212997, NM(2464), SITE(132790), t212998, uint32_t(6)); }); }); (1.0); })));
}
// function 128152
Value w14730(const Call& c) { (void)c;   const Value n3_86101 = c.fn->held_()[0]; const Value D9_86100 = c.fn->held_()[1];  Value c2_86109 = c[0]; Value j_86110 = c[1]; 
return ({ const bool t213384 = !equal(j_86110, n3_86101); !t213384 ? Value(t213384) : ({ const Value t213383 = ({ const Value t213378 = ({ const Value t213377 = get(c2_86109, NM(1889), SITE(133128)); truthy(t213377) ? t213377 : Value(equal(get(c2_86109, NM(117), SITE(133129)), TX(12987))); }); truthy(t213378) ? t213378 : get(c2_86109, NM(518), SITE(133130)); }); truthy(t213383) ? t213383 : Value(({ double t213382 = ({ double t213381 = ({ Value t213379 = get(c2_86109, NM(0), SITE(133131)); (num(t213379) - num(get(D9_86100, NM(0), SITE(133132)))); }); Jhypot(t213381, ({ Value t213380 = get(c2_86109, NM(33), SITE(133133)); (num(t213380) - num(get(D9_86100, NM(33), SITE(133134)))); })); }); (t213382 > (num(get(D9_86100, NM(108), SITE(133135))) * 0.95)); })); }); });
}
// function 128660
Value w14781(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t214159 = listOf(c[0]); Value u_86450 = element(t214159, 0.0); Value v_86451 = element(t214159, 1.0); Value c2_86452 = element(t214159, 2.0); 
return listed({Value((num(u_86450) * num(get(self, NM(64), SITE(133855))))), v_86451, c2_86452});
}
// css 130393
Value w14923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86961 = c[0]; Value t216398 = c[1]; if (t216398.undef()) t216398 = Value(1.0); Value a2_86962 = t216398; 
Value v_86963 = (equal(Value(kindOf(q2_86961)), TX(88)) ? element(get(self, NM(117), SITE(134991)), q2_86961) : q2_86961);
if (!truthy(v_86963)) {
throw Thrown{({ const Value t216399[] = {add(TX(8299), q2_86961)}; call(global(NM(1469), SITE(134992)), undefined, t216399, uint32_t(1)); })};
}
return glue({TX(75), ({ const Value t216402 = ({ const Value t216400 = self; ({ const Value t216401[] = {v_86963}; invoke(t216400, NM(256), SITE(134993), t216401, uint32_t(1)); }); }); ({ const Value t216403[] = {Value(function(w14924, "", 1, {}, 2))}; invoke(t216402, NM(41), SITE(134994), t216403, uint32_t(1)); }); }), TX(25), a2_86962, TX(76)});
}
// function 130429
Value w14930(const Call& c) { (void)c;   const Value v_86978 = c.fn->held_()[0];  Value n3_86980 = c[0]; Value i_86981 = c[1]; 
return Value(({ double t216428 = (num(n3_86980) * 0.8); (t216428 + (num(element(v_86978, i_86981)) * 0.035)); }));
}
// function 130476
Value w14934(const Call& c) { (void)c;      
return Value(0.755);
}
// shrug 131291
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value o_87334 = c[0]; Value u_87335 = c[1]; 
double s2_87336 = ({ Value t217183 = ({ const Value t217181[] = {Value((num(u_87335) * 4.0))}; call(G.ease9_3985, undefined, t217181, uint32_t(1)); }); (num(t217183) * (1.0 - num(({ const Value t217182[] = {Value(((num(u_87335) * 4.0) - 4.4))}; call(G.ease9_3985, undefined, t217182, uint32_t(1)); })))); });
(void)({ const Value t217184[] = {o_87334, Value(G.STAND2_4002), Value((-2.0)), Value((6.0 - (10.0 * s2_87336))), TX(2095), TX(2095)}; call(G.pose2_4018, undefined, t217184, uint32_t(6)); });
{ double h4_87337 = 9.0;
for (; (h4_87337 < 13.0); (void)(h4_87337 = (h4_87337 + 2.0))) {
{
(void)({ double t217188 = h4_87337; ({ const Value t217187 = ({ const Value t217186[] = {element(o_87334, h4_87337), element(get(G.SPOTS_4016, NM(904), SITE(135667)), 0.0), Value(s2_87336)}; call(G.mix13_3984, undefined, t217186, uint32_t(3)); }); put(o_87334, Value(t217188), t217187); t217187; }); });
(void)({ double t217191 = (h4_87337 + 1.0); ({ const Value t217190 = ({ const Value t217189[] = {element(o_87334, (h4_87337 + 1.0)), Value((num(element(get(G.SPOTS_4016, NM(904), SITE(135668)), 1.0)) - 0.06)), Value(s2_87336)}; call(G.mix13_3984, undefined, t217189, uint32_t(3)); }); put(o_87334, Value(t217191), t217190); t217190; }); });
}
} }
(void)({ const double t217192 = (1.0 + s2_87336); put(o_87334, Value(13.0), Value(t217192)); t217192; });
return undefined;
}
// clamp20 134440
Value w15205(const Call& c) { (void)c;     Value x_88808 = c[0]; Value t221536 = c[1]; if (t221536.undef()) t221536 = Value(0.0); Value a2_88809 = t221536; Value t221537 = c[2]; if (t221537.undef()) t221537 = Value(1.0); Value b_88810 = t221537; 
return (less(x_88808, a2_88809, 0) ? a2_88809 : (less(x_88808, b_88810, 1) ? b_88810 : x_88808));
}
// function 135513
Value w15352(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_89266 = c.fn->held_()[0];  Value inp_89295 = c[0]; 
Value k_89296 = get(get(inp_89295, NM(2256), SITE(140988)), NM(117), SITE(140989)); double g_89297 = ((equal(element(k_89296, 0.0), TX(1346)) && less(lengthOf(k_89296, SITE(140991)), Value(4.0), 0)) ? num(({ const Value t223142 = k_89296; ({ const Value t223143[] = {Value(1.0)}; invoke(t223142, NM(197), SITE(140990), t223143, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t223145 = ((g_89297 >= 0.0) ? ({ const Value t223144 = element(get(t_89266, NM(2201), SITE(140992)), g_89297); !t223144.none() ? t223144 : Value(1.0); }) : element(t_89266, k_89296)); set(inp_89295, NM(475), t223145, SITE(140993)); t223145; });
(void)({ const Value t223146 = Value(function(w15353, "", 0, {Value(g_89297), inp_89295, t_89266, k_89296, self}, 2)); set(inp_89295, NM(3373), t223146, SITE(140994)); t223146; });
return undefined;
}
// function 135522
Value w15354(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_89260 = c.fn->held_()[0]; const Value t_89266 = c.fn->held_()[1];  Value e_89298 = c[0]; 
Value u_89299 = ({ const Value t223151 = get(e_89298, NM(3357), SITE(140999)); ({ const Value t223152[] = {TX(13483)}; invoke(t223151, NM(3358), SITE(141000), t223152, uint32_t(1)); }); });
if (truthy(u_89299)) {
{
(void)({ const Value t223153 = get(self, NM(3339), SITE(141001)); ({ const Value t223154[] = {i_89260, Value(num(get(get(u_89299, NM(2256), SITE(141002)), NM(970), SITE(141003))))}; invoke(t223153, NM(237), SITE(141004), t223154, uint32_t(2)); }); });
(void)({ const Value t223157 = ({ const Value t223155 = get(self, NM(212), SITE(141005)); ({ const Value t223156[] = {TX(13483)}; invoke(t223155, NM(2267), SITE(141006), t223156, uint32_t(1)); }); }); ({ const Value t223158[] = {Value(function(w15355, "", 1, {u_89299}, 2))}; invoke(t223157, NM(12), SITE(141007), t223158, uint32_t(1)); }); });
(void)({ Value t223163 = ({ const Value t223160 = get(self, NM(212), SITE(141009)); ({ const Value t223161[] = {TX(13484)}; invoke(t223160, NM(2264), SITE(141010), t223161, uint32_t(1)); }); }); ({ const Value t223162 = get(({ const Value t223159[] = {i_89260}; call(G.worn_1126, undefined, t223159, uint32_t(1)); }), NM(97), SITE(141008)); set(t223163, NM(2205), t223162, SITE(141011)); t223162; }); });
(void)({ const Value t223164 = self; invoke(t223164, NM(91), SITE(141012), nullptr, uint32_t(0)); });
Value c3_89302 = ({ const Value t223165 = get(self, NM(73), SITE(141013)); ({ const Value t223166[] = {glue({TX(13485), i_89260, TX(13486)})}; invoke(t223165, NM(2264), SITE(141014), t223166, uint32_t(1)); }); });
if (truthy(c3_89302)) {
(void)f4481(c3_89302, i_89260, made(SHAPE(655), {Value(17.0), get(G.C_113, NM(60), SITE(141015))}));
}
return undefined;
}
}
Value k_89300 = ({ Value t223168; t223168 = ({ const Value t223169 = get(get(e_89298, NM(3357), SITE(141016)), NM(2256), SITE(141017)); if (t223169.none()) goto L223167; get(t223169, NM(104), SITE(141018)); }); L223167: t223168; });
if (!looseEqual(k_89300, null)) {
{
(void)({ const double t223170 = num(k_89300); set(t_89266, NM(727), Value(t223170), SITE(141019)); t223170; });
(void)({ const Value t223171 = self; invoke(t223171, NM(54), SITE(141020), nullptr, uint32_t(0)); });
(void)({ const Value t223174 = ({ const Value t223172 = get(self, NM(212), SITE(141021)); ({ const Value t223173[] = {TX(13487)}; invoke(t223172, NM(2267), SITE(141022), t223173, uint32_t(1)); }); }); ({ const Value t223175[] = {Value(function(w15356, "", 1, {k_89300}, 2))}; invoke(t223174, NM(12), SITE(141023), t223175, uint32_t(1)); }); });
(void)({ Value t223179 = ({ const Value t223176 = get(self, NM(212), SITE(141024)); ({ const Value t223177[] = {TX(13488)}; invoke(t223176, NM(2264), SITE(141025), t223177, uint32_t(1)); }); }); ({ const Value t223178 = element(element(G.TYRES_4115, k_89300), 1.0); set(t223179, NM(2205), t223178, SITE(141026)); t223178; }); });
return undefined;
}
}
Value x_89301 = ({ Value t223181; t223181 = get(({ const Value t223185 = ({ const Value t223182 = get(e_89298, NM(3357), SITE(141027)); const Value t223183 = get(t223182, NM(3358), SITE(141028)); if (t223183.none()) goto L223180; ({ const Value t223184[] = {TX(13489)}; call(t223183, t223182, t223184, uint32_t(1)); }); }); if (t223185.none()) goto L223180; get(t223185, NM(2256), SITE(141029)); }), NM(0), SITE(141030)); L223180: t223181; });
if (!truthy(x_89301)) {
return undefined;
}
if (equal(x_89301, TX(8268))) {
return ({ const Value t223186 = self; invoke(t223186, NM(3374), SITE(141031), nullptr, uint32_t(0)); });
}
if (((equal(x_89301, TX(2185)) || equal(x_89301, TX(2631))) || equal(x_89301, TX(15)))) {
(void)({ const Value t223187 = get(self, NM(3339), SITE(141032)); ({ const Value t223188[] = {x_89301}; invoke(t223187, NM(898), SITE(141033), t223188, uint32_t(1)); }); });
}
if (equal(x_89301, TX(13490))) {
{
(void)({ const Value t223189 = get(self, NM(3339), SITE(141034)); invoke(t223189, NM(2149), SITE(141035), nullptr, uint32_t(0)); });
(void)({ const Value t223190 = TX(13491); set(get(e_89298, NM(3357), SITE(141036)), NM(2205), t223190, SITE(141037)); t223190; });
}
}
if (equal(x_89301, TX(4445))) {
{
(void)({ const Value t223191 = get(get(self, NM(3339), SITE(141038)), NM(1497), SITE(141039)); ({ const Value t223192[] = {add(TX(13492), i_89260), null}; invoke(t223191, NM(162), SITE(141040), t223192, uint32_t(2)); }); });
(void)({ const Value t223193 = get(get(self, NM(3339), SITE(141041)), NM(1497), SITE(141042)); ({ const Value t223194[] = {add(TX(13392), i_89260), null}; invoke(t223193, NM(162), SITE(141043), t223194, uint32_t(2)); }); });
(void)({ const Value t223195 = get(self, NM(3339), SITE(141044)); invoke(t223195, NM(3361), SITE(141045), nullptr, uint32_t(0)); });
(void)({ const Value t223196 = self; ({ const Value t223197[] = {i_89260}; invoke(t223196, NM(350), SITE(141046), t223197, uint32_t(1)); }); });
}
}
if (equal(x_89301, TX(4463))) {
(void)({ const Value t223198 = get(self, NM(3339), SITE(141047)); ({ const Value t223199[] = {TX(4463)}; invoke(t223198, NM(3375), SITE(141048), t223199, uint32_t(1)); }); });
}
return undefined;
}
// frame 135657
Value w15371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t223338; t223338 = ({ const Value t223339 = get(self, NM(461), SITE(141235)); if (t223339.none()) goto L223337; ({ const Value t223340[] = {null}; invoke(t223339, NM(279), SITE(141236), t223340, uint32_t(1)); }); }); L223337: t223338; });
return undefined;
}
// airy 136860
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value e_89719 = c[0]; Value a2_89720 = c[1]; Value b_89721 = c[2]; 
return Value(({ Value t224905 = ({ const Value t224903[] = {get(e_89719, NM(245), SITE(142735)), a2_89720, b_89721}; call(G.up3_4144, undefined, t224903, uint32_t(3)); }); (num(t224905) * (1.0 - num(({ const Value t224904[] = {get(e_89719, NM(245), SITE(142736)), Value(9.0), Value(12.0)}; call(G.up3_4144, undefined, t224904, uint32_t(3)); })))); }));
}
// function 136875
Value w15503(const Call& c) { Globals& G = *now_; (void)c;     Value e_89733 = c[0]; 
return Value(({ double t225015 = (({ Value t225014 = ({ const Value t225011 = get(e_89733, NM(1599), SITE(142786)); truthy(t225011) ? t225011 : ({ const Value t225010[] = {e_89733, TX(2006), TX(6108), TX(154), TX(1856), TX(13549), TX(106)}; call(G.at11_4146, undefined, t225010, uint32_t(7)); }); }); (num(t225014) * num(({ Value t225013 = ({ Value t225012 = get(e_89733, NM(231), SITE(142787)); add(t225012, get(e_89733, NM(3473), SITE(142788))); }); add(t225013, Value((0.25 * num(get(e_89733, NM(300), SITE(142789)))))); }))); }) * 0.7); (t225015 * double(less(get(e_89733, NM(167), SITE(142790)), Value(1500.0), 0))); }));
}
// function 136903
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value e_89760 = c[0]; 
return Value((({ double t225234 = ({ Value t225231 = ({ const Value t225228[] = {e_89760, TX(1892), TX(13557)}; call(G.at11_4146, undefined, t225228, uint32_t(3)); }); (num(t225231) * num(({ Value t225230 = ({ Value t225229 = get(e_89760, NM(3473), SITE(142897)); add(t225229, get(e_89760, NM(3472), SITE(142898))); }); add(t225230, Value((0.8 * num(get(e_89760, NM(300), SITE(142899)))))); }))); }); (t225234 * num(({ const Value t225232 = e_89760; ({ const Value t225233[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t225232, NM(374), SITE(142900), t225233, uint32_t(3)); }); }))); }) * 1.5));
}
// function 136985
Value w15605(const Call& c) { (void)c;     Value e_89835 = c[0]; 
return Value(({ double t225731 = ({ double t225730 = ({ Value t225727 = ({ const Value t225723 = e_89835; ({ const Value t225724[] = {TX(3111), TX(175)}; invoke(t225723, NM(6), SITE(143143), t225724, uint32_t(2)); }); }); (num(t225727) * num(({ const Value t225725 = e_89835; ({ const Value t225726[] = {Value(0.0), Value(5.0)}; invoke(t225725, NM(357), SITE(143144), t225726, uint32_t(2)); }); }))); }); (t225730 * num(add(({ const Value t225728 = e_89835; ({ const Value t225729[] = {Value(262.0), Value(335.0)}; invoke(t225728, NM(374), SITE(143145), t225729, uint32_t(2)); }); }), Value(0.1)))); }); (t225731 * (truthy(get(e_89835, NM(3474), SITE(143146))) ? 1.2 : 0.6)); }));
}
// function 137203
Value w15760(const Call& c) { (void)c;     Value e_89998 = c[0]; 
return Value((({ double t226731 = ({ double t226730 = ({ Value t226727 = ({ Value t226724 = get(e_89998, NM(300), SITE(143610)); add(t226724, Value((0.6 * num(get(e_89998, NM(3473), SITE(143611)))))); }); (num(t226727) * num(({ const Value t226725 = e_89998; ({ const Value t226726[] = {TX(1743), TX(13554), TX(1811)}; invoke(t226725, NM(6), SITE(143612), t226726, uint32_t(3)); }); }))); }); (t226730 * num(({ const Value t226728 = e_89998; ({ const Value t226729[] = {Value(75.0), Value(280.0)}; invoke(t226728, NM(374), SITE(143613), t226729, uint32_t(2)); }); }))); }); (t226731 * double(less(get(e_89998, NM(84), SITE(143614)), Value(8.0), 1))); }) * 1.4));
}
// function 137234
Value w15788(const Call& c) { (void)c;     Value e_90026 = c[0]; 
return Value((({ double t226901 = ({ Value t226900 = ({ Value t226897 = get(e_90026, NM(300), SITE(143710)); add(t226897, Value((0.6 * num(get(e_90026, NM(3473), SITE(143711)))))); }); (num(t226900) * num(({ const Value t226898 = e_90026; ({ const Value t226899[] = {TX(7673), TX(175), TX(3111), TX(40)}; invoke(t226898, NM(6), SITE(143712), t226899, uint32_t(4)); }); }))); }); (t226901 * double(less(get(e_90026, NM(84), SITE(143713)), Value(18.0), 1))); }) * 1.4));
}
// function 137246
Value w15800(const Call& c) { (void)c;     Value e_90038 = c[0]; 
return Value((({ Value t226965 = ({ Value t226963 = ({ const Value t226959 = e_90038; ({ const Value t226960[] = {TX(47)}; invoke(t226959, NM(6), SITE(143752), t226960, uint32_t(1)); }); }); add(t226963, Value((0.4 * num(({ const Value t226961 = e_90038; ({ const Value t226962[] = {TX(192)}; invoke(t226961, NM(6), SITE(143753), t226962, uint32_t(1)); }); }))))); }); (num(t226965) * num(({ Value t226964 = get(e_90038, NM(231), SITE(143754)); add(t226964, Value((0.5 * num(get(e_90038, NM(3473), SITE(143755)))))); }))); }) * 0.8));
}
// function 137287
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value e_90087 = c[0]; 
return Value(({ double t227332 = ({ double t227329 = ({ double t227328 = ({ double t227325 = ({ Value t227322 = ({ const Value t227319 = e_90087; ({ const Value t227320[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t227319, NM(374), SITE(143946), t227320, uint32_t(3)); }); }); (num(t227322) * num(({ const Value t227321[] = {get(e_90087, NM(84), SITE(143947)), Value(23.0), Value(28.0)}; call(G.up4_4166, undefined, t227321, uint32_t(3)); }))); }); (t227325 * num(({ const Value t227323 = e_90087; ({ const Value t227324[] = {Value(2.0), Value(12.0)}; invoke(t227323, NM(357), SITE(143948), t227324, uint32_t(2)); }); }))); }); (t227328 * num(({ const Value t227326 = e_90087; ({ const Value t227327[] = {TX(1835), TX(175), TX(40)}; invoke(t227326, NM(6), SITE(143949), t227327, uint32_t(3)); }); }))); }); (t227329 * (equal(get(e_90087, NM(355), SITE(143950)), TX(13587)) ? 0.3 : 1.0)); }); (t227332 * num(({ const Value t227330 = e_90087; ({ const Value t227331[] = {Value(41.0)}; invoke(t227330, NM(24), SITE(143951), t227331, uint32_t(1)); }); }))); }));
}
// function 138848
Value w16031(const Call& c) { (void)c;   const Value b_90775 = c.fn->held_()[0];  Value q2_90786 = c[0]; 
return Value(({ Value t229991 = element(q2_90786, 0.0); equal(t229991, get(b_90775, NM(117), SITE(146495))); }));
}
// P14 140168
Value w16178(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_91392 = c.fn->held_()[0]; const Value w_91384 = c.fn->held_()[1]; const double max13_91390 = num(c.fn->held_()[2]); const double y12_91393 = num(c.fn->held_()[3]); const double H6_91394 = num(c.fn->held_()[4]); const Value tops2_91389 = c.fn->held_()[5];  Value r_91405 = c[0]; Value v_91406 = c[1]; Value n3_91407 = c[2]; 
return listed({add(x02_91392, Value(({ double t231827 = (num(w_91384) - 12.0); (t231827 * num(({ const Value t231826[] = {Value((num(r_91405) / max13_91390))}; call(G.clamp22_4218, undefined, t231826, uint32_t(1)); }))); }))), Value((y12_91393 - (H6_91394 * num(({ const Value t231828[] = {Value(({ Value t231831 = ({ const Value t231829 = G.U_107; ({ const Value t231830[] = {(truthy(n3_91407) ? TX(4245) : TX(4384)), v_91406}; invoke(t231829, NM(274), SITE(148105), t231830, uint32_t(2)); }); }); (num(t231831) / num(element(tops2_91389, n3_91407))); }))}; call(G.clamp22_4218, undefined, t231828, uint32_t(1)); })))))});
}
// function 140201
Value w16187(const Call& c) { (void)c;   const Value n3_91428 = c.fn->held_()[0];  Value m3_91429 = c[0]; Value q2_91430 = c[1]; 
Value v_91431 = (truthy(n3_91428) ? Value(({ Value t231852 = element(q2_91430, 1.0); f16179(t231852, element(q2_91430, 0.0)); })) : element(q2_91430, 1.0));
return (less(v_91431, element(m3_91429, 1.0), 1) ? listed({element(q2_91430, 0.0), v_91431}) : m3_91429);
}
// function 140550
Value w16200(const Call& c) { (void)c;   const Value b_91531 = c.fn->held_()[0]; const Value l_91527 = c.fn->held_()[1]; const Value k_91523 = c.fn->held_()[2]; const double y_91528 = num(c.fn->held_()[3]); const double R3_91529 = num(c.fn->held_()[4]); const Value hair_91545 = c.fn->held_()[5];  Value f3_91546 = c[0]; Value pace5_91547 = c[1]; Value r_91548 = c[2]; 
double q2_91549 = ((num(({ const Value t232251[] = {Value(10.0)}; call(r_91548, undefined, t232251, uint32_t(1)); })) * 2.0) - 1.0); double L2_91550 = ({ double t232253 = Jmax(0.012, (((9.0 * num(b_91531)) * num(pace5_91547)) * 0.021)); (t232253 * (0.6 + (0.8 * num(({ const Value t232252[] = {Value(11.0)}; call(r_91548, undefined, t232252, uint32_t(1)); }))))); }); double X02_91551 = (0.1 + (num(f3_91546) * 1.15)); double a2_91552 = (num(l_91527) - (X02_91551 * num(k_91523))); double y02_91553 = ({ double t232258 = ({ double t232254 = (y_91528 + ((q2_91549 * R3_91529) * (0.82 + (0.28 * num(f3_91546))))); (t232254 - ((((num(f3_91546) * num(f3_91546)) * 0.1) * num(k_91523)) * (1.0 - q2_91549))); }); (t232258 + ({ double t232257 = (0.012 * num(k_91523)); (t232257 * std::sin(({ double t232256 = (num(f3_91546) * 9.0); (t232256 + (num(({ const Value t232255[] = {Value(12.0)}; call(r_91548, undefined, t232255, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_91554 = (((((q2_91549 * R3_91529) * 0.28) - ((((2.0 * num(f3_91546)) * 0.1) * num(k_91523)) * (1.0 - q2_91549))) / 1.15) * L2_91550); double s2_91555 = ({ double t232260 = (num(b_91531) * std::sin((M_PI * num(f3_91546)))); (t232260 * (0.35 + (0.65 * num(({ const Value t232259[] = {Value(13.0)}; call(r_91548, undefined, t232259, uint32_t(1)); }))))); });
(void)({ const Value t232261 = element(hair_91545, Jmin(2.0, double(i32((s2_91555 * 3.0)) | i32(0.0)))); ({ const Value t232262[] = {Value(a2_91552), Value(y02_91553), Value((L2_91550 * num(k_91523))), Value(dy_91554)}; invoke(t232261, NM(5), SITE(148437), t232262, uint32_t(4)); }); });
return undefined;
}
// open 140889
Value w16228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_91677 = c[0]; 
Value s2_91678 = get(self, NM(64), SITE(148823)); Value H6_91679 = ({ const Value t232703 = w_91677; ({ const Value t232704[] = {s2_91678}; invoke(t232703, NM(344), SITE(148824), t232704, uint32_t(1)); }); }); Value a2_91680 = ({ const Value t232705 = w_91677; ({ const Value t232706[] = {s2_91678}; invoke(t232705, NM(390), SITE(148825), t232706, uint32_t(1)); }); }); Value height_91681 = Value(function(w16229, "height", 1, {s2_91678, H6_91679, w_91677}, 2));
return ({ const Value t232707 = global(NM(2), SITE(148826)); ({ const Value t232708[] = {({ const Value t232709 = global(NM(2), SITE(148827)); ({ const Value t232710[] = {w_91677}; invoke(t232709, NM(1466), SITE(148828), t232710, uint32_t(1)); }); }), made(SHAPE(2243), {a2_91680, H6_91679, height_91681, Value(function(w16230, "heading", 0, {a2_91680}, 2)), Value(function(w16231, "lanes", 0, {}, 2)), Value(function(w16232, "blind", 0, {}, 2)), Value(function(w16233, "wires", 0, {}, 2)), null, null, Value(function(w16234, "list", 3, {w_91677}, 2)), Value(function(w16235, "at", 2, {w_91677, height_91681, a2_91680, s2_91678, H6_91679, self}, 2))})}; invoke(t232707, NM(406), SITE(148829), t232708, uint32_t(2)); }); });
}
// Y 141222
Value f16282(Value o_92023, Value at14_92013, Value y02_92003, Value y12_92004) { Globals& G = *now_; 
return (less(o_92023, Value((-3.7)), 0) ? ({ const Value t233378[] = {({ Value t233380 = element(at14_92013, 0.0); add(t233380, Value((({ Value t233379 = add(o_92023, Value(3.7)); (num(t233379) * (num(element(at14_92013, 0.0)) - num(y02_92003))); }) / 3.25))); }), y02_92003, y12_92004}; call(G.clamp_25, undefined, t233378, uint32_t(3)); }) : ({ const Value t233381[] = {({ Value t233383 = element(at14_92013, 1.0); add(t233383, Value(((num(o_92023) * ({ Value t233382 = element(at14_92013, 1.0); (num(t233382) - num(element(at14_92013, 0.0))); })) / 3.7))); }), y02_92003, y12_92004}; call(G.clamp_25, undefined, t233381, uint32_t(3)); }));
}
// guests 142115
Value w16367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(101), SITE(150522))) ? ({ const Value t234359 = ({ Value t234356; t234356 = ({ const Value t234358 = get(({ const Value t234357[] = {get(self, NM(101), SITE(150519))}; call(G.liveOf_1580, undefined, t234357, uint32_t(1)); }), NM(1382), SITE(150520)); if (t234358.none()) goto L234355; get(t234358, NM(168), SITE(150521)); }); L234355: t234356; }); truthy(t234359) ? t234359 : Value(array()); }) : Value(array()));
}
// flat9 142432
Value w16395(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_92473 = c.fn->held_()[0]; const Value box10_92487 = c.fn->held_()[1]; const Value st4_92486 = c.fn->held_()[2];   
return f1924(x_92473, box10_92487, get(self, NM(101), SITE(151538)), st4_92486);
}
// layout3 142875
Value w16441(const Call& c) { Globals& G = *now_; (void)c;     Value t235481 = c[0]; if (t235481.undef()) t235481 = Value(0.0); Value steer2_92683 = t235481; Value t235482 = c[1]; if (t235482.undef()) t235482 = Value(1.0); Value feet3_92684 = t235482; 
Value m3_92685 = element(G.STEERS_4310, steer2_92683); Value x_92686 = (equal(steer2_92683, Value(2.0)) ? TX(13859) : TX(13860));
return (equal(feet3_92684, Value(2.0)) ? ({ Obj* t235483 = object(10); copyInto(t235483, m3_92685); t235483->put(NM(1845), TX(13861)); t235483->put(NM(515), TX(13862)); t235483->put(NM(527), TX(13863)); t235483->put(NM(2489), TX(6177)); t235483->put(NM(26), add(x_92686, TX(1362))); t235483->put(NM(1616), add(x_92686, TX(4436))); t235483->put(NM(1562), TX(4557)); t235483->put(NM(764), TX(4553)); t235483->put(NM(2268), TX(4554)); Value{t235483}; }) : (equal(feet3_92684, Value(3.0)) ? ({ Obj* t235484 = object(9); copyInto(t235484, m3_92685); t235484->put(NM(1785), TX(4557)); t235484->put(NM(515), TX(13862)); t235484->put(NM(1845), TX(13861)); t235484->put(NM(527), TX(13864)); t235484->put(NM(1562), TX(6177)); t235484->put(NM(26), TX(13865)); t235484->put(NM(764), TX(4553)); t235484->put(NM(2268), TX(4554)); Value{t235484}; }) : m3_92685));
}
// text 144674
Value w16671(const Call& c) { Globals& G = *now_; (void)c;     Value r_93103 = c[0]; 
return glue({TX(13946), ({ const Value t236424[] = {({ const Value t236425[] = {r_93103}; call(G.he_4395, undefined, t236425, uint32_t(1)); })}; call(G.cap2_4397, undefined, t236424, uint32_t(1)); }), TX(13947)});
}
// text 144675
Value w16675(const Call& c) { (void)c;      
return TX(13949);
}
// week 144811
Value w16715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93139 = c[0]; 
(void)({ const Value t236486[] = {s2_93139}; call(G.free2_4494, undefined, t236486, uint32_t(1)); });
Value l_93140 = f4733(s2_93139);
for (Walk t236487(get(l_93140, NM(1992), SITE(152617))); t236487.next();) { Value id_93141 = t236487.now();
(void)({ const Value t236488 = G.A2_4497; ({ const Value t236489[] = {s2_93139, id_93141}; invoke(t236488, NM(1905), SITE(152618), t236489, uint32_t(2)); }); });
}
{ double k_93142 = 0.0;
for (; ({ double t236491 = k_93142; less(Value(t236491), get(l_93140, NM(1923), SITE(152619)), 0); }); (k_93142 = (k_93142 + 1.0))) {
(void)({ const Value t236492 = G.A2_4497; ({ const Value t236493[] = {s2_93139}; invoke(t236492, NM(208), SITE(152620), t236493, uint32_t(1)); }); });
} }
(void)f4819(s2_93139);
return undefined;
}
// final 145131
Value w16759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93281 = c[0]; Value id_93282 = c[1]; Value fd_93283 = c[2]; Value t237028 = c[3]; if (t237028.undef()) t237028 = TX(2726); Value who4_93284 = t237028; 
(void)({ const Value t237029[] = {s2_93281}; call(G.free2_4494, undefined, t237029, uint32_t(1)); });
Value c2_93285 = ({ const Value t237030[] = {s2_93281, id_93282}; call(G.own7_4430, undefined, t237030, uint32_t(2)); }); Value p_93286 = ({ const Value t237031[] = {({ Value t237033; t237033 = ({ const Value t237034 = c2_93285; if (t237034.none()) goto L237032; get(t237034, NM(92), SITE(153007)); }); L237032: t237033; }), who4_93284}; call(G.finalPrice_4500, undefined, t237031, uint32_t(2)); });
(void)({ const Value t237035[] = {({ const Value t237044 = ({ const Value t237042 = ({ const Value t237039 = ({ const Value t237036 = c2_93285; !truthy(t237036) ? t237036 : Value(!truthy(get(c2_93285, NM(1841), SITE(153008)))); }); !truthy(t237039) ? t237039 : Value(({ Value t237038 = get(c2_93285, NM(904), SITE(153009)); less(t237038, ({ const Value t237037[] = {s2_93281}; call(G.stamp2_4429, undefined, t237037, uint32_t(1)); }), 2); })); }); !truthy(t237042) ? t237042 : ({ const Value t237040 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t237041[] = {Value(num(fd_93283))}; invoke(t237040, NM(249), SITE(153010), t237041, uint32_t(1)); }); }); }); !truthy(t237044) ? t237044 : Value(({ Value t237043 = get(c2_93285, NM(1848), SITE(153011)); !equal(t237043, Value(num(fd_93283))); })); }), TX(14046)}; call(G.need2_4493, undefined, t237035, uint32_t(2)); });
(void)({ const Value t237045[] = {s2_93281, p_93286}; call(G.cash_4496, undefined, t237045, uint32_t(2)); });
if (equal(who4_93284, TX(2726))) {
(void)({ const Value t237046[] = {s2_93281}; call(G.evening_4495, undefined, t237046, uint32_t(1)); });
}
(void)({ double t237047 = (-num(p_93286)); f4660(s2_93281, Value(t237047), (equal(who4_93284, TX(2726)) ? TX(2767) : TX(2779))); });
(void)({ const double t237048 = num(fd_93283); set(c2_93285, NM(1848), Value(t237048), SITE(153012)); t237048; });
return undefined;
}
// function 146726
Value w16908(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93608 = c.fn->held_()[0]; const Value c2_93611 = c.fn->held_()[1];  Value x_93631 = c[0]; 
return ({ const Value t238384[] = {s2_93608, c2_93611, x_93631}; call(G.spell2_4459, undefined, t238384, uint32_t(3)); });
}
// function 146769
Value w16953(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93666 = c.fn->held_()[0];  Value p_93706 = c[0]; 
return ({ const Value t238787[] = {get(element(G.PARTS2_4498, p_93706), NM(18), SITE(154687)), listed({TX(2420), get(c2_93666, NM(1), SITE(154688)), p_93706}), made(SHAPE(2370), {({ const Value t238788 = element(G.PARTS2_4498, p_93706); ({ const Value t238789[] = {get(c2_93666, NM(92), SITE(154689))}; invoke(t238788, NM(457), SITE(154690), t238789, uint32_t(1)); }); }), get(element(G.PARTS2_4498, p_93706), NM(456), SITE(154691))})}; call(G.ch_4550, undefined, t238787, uint32_t(3)); });
}
// function 146809
Value w16986(const Call& c) { Globals& G = *now_; (void)c;     const Value t238999 = listOf(c[0]); Value k_93762 = element(t238999, 0.0); Value m3_93763 = element(t238999, 1.0); 
const Value t239002 = listOf(({ const Value t239000 = k_93762; ({ const Value t239001[] = {TX(2645)}; invoke(t239000, NM(45), SITE(154935), t239001, uint32_t(1)); }); })); Value i_93764 = element(t239002, 0.0); Value d_93765 = element(t239002, 1.0);
return glue({({ const Value t239003[] = {Value(num(i_93764))}; call(G.carName_4350, undefined, t239003, uint32_t(1)); }), TX(2701), (equal(d_93765, TX(1398)) ? TX(3234) : TX(3235)), TX(2701), ({ const Value t239004[] = {get(m3_93763, NM(1954), SITE(154936)), Value(3.0)}; call(G.sec4_4335, undefined, t239004, uint32_t(2)); })});
}
// function 147797
Value w17108(const Call& c) { (void)c;   const Value c2_94029 = c.fn->held_()[0];  Value p_94035 = c[0]; 
double f3_94036 = std::fabs(std::sin((num(get(c2_94029, NM(104), SITE(155912))) * 31.0)));
(void)({ const Value t239750 = p_94035; ({ const Value t239751[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_94036) + 0.003)), TX(3784), Value(0.0)}; invoke(t239750, NM(599), SITE(155913), t239751, uint32_t(6)); }); });
(void)({ const Value t239752 = p_94035; ({ const Value t239753[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_94036) + 0.003)), TX(3784), Value(0.0)}; invoke(t239752, NM(599), SITE(155914), t239753, uint32_t(6)); }); });
(void)({ const Value t239754 = p_94035; ({ const Value t239755[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(14662), Value(0.0)}; invoke(t239754, NM(108), SITE(155915), t239755, uint32_t(6)); }); });
return undefined;
}
// drawing 147823
Value w17115(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4602;
}
// function 148020
Value w17137(const Call& c) { (void)c;     Value p_94147 = c[0]; 
return element(p_94147, 0.0);
}
// go 148363
Value w17182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94263 = c[0]; Value t240327 = c[1]; if (t240327.undef()) t240327 = Value(1.15); Value v_94264 = t240327; Value t240328 = c[2]; if (t240328.undef()) t240328 = Value(object()); Value o_94265 = t240328; 
if ((std::fabs((num(x_94263) - num(get(self, NM(0), SITE(156457))))) > 0.03)) {
{
(void)({ const Value t240329 = get(self, NM(117), SITE(156458)); ({ const Value t240330[] = {listed({get(self, NM(104), SITE(156459)), get(self, NM(0), SITE(156460)), TX(51), o_94265})}; invoke(t240329, NM(5), SITE(156461), t240330, uint32_t(1)); }); });
(void)({ const Value t240331 = self; const Value t240333 = get(t240331, NM(104), SITE(156462)); const Value t240334 = add(t240333, Value((std::fabs((num(x_94263) - num(get(self, NM(0), SITE(156463))))) / num(v_94264)))); set(t240331, NM(104), t240334, SITE(156464)); t240334; });
(void)({ const Value t240335 = (truthy(get(o_94265, NM(513), SITE(156467))) ? get(self, NM(96), SITE(156465)) : Value(Jsign((num(x_94263) - num(get(self, NM(0), SITE(156466))))))); set(self, NM(96), t240335, SITE(156468)); t240335; });
(void)({ const Value t240336 = x_94263; set(self, NM(0), t240336, SITE(156469)); t240336; });
}
}
return self;
}
// fits 148412
Value w17205(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4652;
}
// function 149485
Value w17342(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94631 = c[0]; 
const Value t241198 = c2_94631; needObject(t241198); Value P14_94632 = get(t241198, NM(614), SITE(157066)); double x_94633 = (num(get(get(get(P14_94632, NM(6), SITE(157067)), NM(2103), SITE(157068)), NM(0), SITE(157069))) - 0.1); Value w_94634 = ({ const Value t241199[] = {TX(2731), get(P14_94632, NM(426), SITE(157070)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t241199, uint32_t(3)); });
(void)({ const Value t241202 = ({ const Value t241200 = w_94634; ({ const Value t241201[] = {Value(x_94633), Value(1.0)}; invoke(t241200, NM(898), SITE(157071), t241201, uint32_t(2)); }); }); ({ const Value t241203[] = {Value(1.0)}; invoke(t241202, NM(625), SITE(157072), t241203, uint32_t(1)); }); });
Value t0_94635 = get(w_94634, NM(104), SITE(157073));
(void)({ const Value t241212 = ({ const Value t241210 = ({ const Value t241208 = ({ const Value t241206 = ({ const Value t241204 = w_94634; ({ const Value t241205[] = {TX(459), Value(1.4), made(SHAPE(840), {made(SHAPE(2418), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t241204, NM(902), SITE(157074), t241205, uint32_t(3)); }); }); ({ const Value t241207[] = {TX(915), Value(2.6), made(SHAPE(840), {made(SHAPE(2418), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t241206, NM(902), SITE(157075), t241207, uint32_t(3)); }); }); ({ const Value t241209[] = {TX(978), Value(1.4)}; invoke(t241208, NM(902), SITE(157076), t241209, uint32_t(2)); }); }); ({ const Value t241211[] = {get(P14_94632, NM(426), SITE(157077)), Value(1.0)}; invoke(t241210, NM(898), SITE(157078), t241211, uint32_t(2)); }); }); invoke(t241212, NM(65), SITE(157079), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94634, NM(104), SITE(157080)), listed({listed({add(t0_94635, Value(3.2)), TX(2731), TX(14818)})}), listed({listed({add(t0_94635, Value(4.0)), TX(4153), Value((-8.0))})}), Value(function(w17343, "at", 1, {w_94634, t0_94635, Value(x_94633)}, 2))});
}
// ALWAYS 149618
Value w17390(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_4767;
}
// function 150412
Value w17505(const Call& c) { (void)c;     Value p2_94921 = c[0]; 
for (Walk t242119(listed({Value((-0.2)), Value(0.22)})); t242119.next();) { Value a2_94922 = t242119.now();
(void)({ const Value t242120 = p2_94921; ({ const Value t242121[] = {a2_94922, Value(0.08), Value(0.08), TX(204)}; invoke(t242120, NM(94), SITE(157738), t242121, uint32_t(4)); }); });
}
(void)({ const Value t242122 = p2_94921; ({ const Value t242123[] = {TX(14943), TX(3654)}; invoke(t242122, NM(766), SITE(157739), t242123, uint32_t(2)); }); });
(void)({ const Value t242124 = p2_94921; ({ const Value t242125[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3726)}; invoke(t242124, NM(108), SITE(157740), t242125, uint32_t(5)); }); });
(void)({ const Value t242126 = p2_94921; ({ const Value t242127[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(204)}; invoke(t242126, NM(108), SITE(157741), t242127, uint32_t(5)); }); });
{ double n3_94923 = 0.0;
for (; (n3_94923 < 4.0); (n3_94923 = (n3_94923 + 1.0))) {
(void)({ const Value t242129 = p2_94921; ({ const Value t242130[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_94923 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_94923 * 0.03)))})}), TX(14928), Value(0.008)}; invoke(t242129, NM(168), SITE(157742), t242130, uint32_t(3)); }); });
} }
(void)({ const Value t242131 = p2_94921; ({ const Value t242132[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1679), Value(0.022)}; invoke(t242131, NM(223), SITE(157743), t242132, uint32_t(3)); }); });
(void)({ const Value t242133 = p2_94921; ({ const Value t242134[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(204)}; invoke(t242133, NM(94), SITE(157744), t242134, uint32_t(4)); }); });
return undefined;
}
// function 150849
Value w17540(const Call& c) { (void)c;     Value c2_95005 = c[0]; 
return ({ const Value t242330 = c2_95005; ({ const Value t242331[] = {TX(3933), Value(function(w17541, "", 1, {c2_95005}, 2))}; invoke(t242330, NM(2107), SITE(157897), t242331, uint32_t(2)); }); });
}
// at 151057
Value w17571(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95089 = c.fn->held_()[0]; const Value t0_95091 = c.fn->held_()[1];  Value t_95092 = c[0]; 
return made(SHAPE(2428), {({ const Value t242574 = w_95089; ({ const Value t242575[] = {t_95092}; invoke(t242574, NM(6), SITE(158100), t242575, uint32_t(1)); }); }), made(SHAPE(2439), {({ const Value t242576[] = {t_95092, add(t0_95091, Value(0.2)), add(t0_95091, Value(3.5))}; call(G.on5_4726, undefined, t242576, uint32_t(3)); })})});
}
// function 151135
Value w17599(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 151158
Value w17616(const Call& c) { (void)c;      
return undefined;
}
// function 152850
Value w17758(const Call& c) { Globals& G = *now_; (void)c;     Value t_95606 = c[0]; 
return Value((num(t_95606) - G.HALF7_4846));
}
// function 153264
Value w17806(const Call& c) { (void)c;   const Value x_95704 = c.fn->held_()[0]; const Value t_95701 = c.fn->held_()[1]; const bool sit2_95705 = truthy(c.fn->held_()[2]); const Value u_95703 = c.fn->held_()[3]; const bool back4_95702 = truthy(c.fn->held_()[4]);  Value p_95706 = c[0]; 
return ({ const Value t244005 = p_95706; ({ const Value t244006[] = {x_95704, Value(0.0), Value(function(w17807, "", 1, {t_95701, Value(sit2_95705), u_95703}, 2)), Value(0.0), Value((back4_95702 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t244005, NM(410), SITE(158987), t244006, uint32_t(6)); }); });
}
// function 154050
Value w17959(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_96069 = c.fn->held_()[0];  Value k_96096 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t245084[] = {I2_96069, k_96096}; call(G.takes_4894, undefined, t245084, uint32_t(2)); }), SITE(159899))));
}
// function 154491
Value w18010(const Call& c) { (void)c;   const Value q2_96257 = c.fn->held_()[0]; const Value now3_96254 = c.fn->held_()[1];   
return Value(({ Value t245794 = element(q2_96257, 4.0); (num(t245794) - num(call(now3_96254, undefined, nullptr, uint32_t(0)))); }));
}
// function 154784
Value w18065(const Call& c) { (void)c;   const Value f3_96425 = c.fn->held_()[0];  Value p2_96426 = c[0]; 
return ({ const Value t246427 = p2_96426; ({ const Value t246428[] = {TX(1381), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_96425)))), glue({TX(14966), Value((1.0 - num(f3_96425))), TX(76)})}; invoke(t246427, NM(104), SITE(161232), t246428, uint32_t(5)); }); });
}
// flash3 155464
Value w18197(const Call& c) { Globals& G = *now_; (void)c;     Value x_96767 = c[0]; Value V3_96768 = c[1]; Value t_96769 = c[2]; Value at14_96770 = c[3]; 
for (Walk t247222(at14_96770); t247222.next();) { Value a2_96771 = t247222.now();
if (truthy(({ const Value t247223[] = {t_96769, a2_96771, add(a2_96771, Value(0.16))}; call(G.on11_4944, undefined, t247223, uint32_t(3)); }))) {
{
(void)({ const Value t247224 = glue({TX(1512), Value((0.75 * (1.0 - ((num(t_96769) - num(a2_96771)) / 0.16)))), TX(76)}); set(x_96767, NM(49), t247224, SITE(161992)); t247224; });
(void)({ const Value t247225 = x_96767; ({ const Value t247226[] = {Value(0.0), Value(0.0), get(V3_96768, NM(30), SITE(161993)), get(V3_96768, NM(167), SITE(161994))}; invoke(t247225, NM(243), SITE(161995), t247226, uint32_t(4)); }); });
}
}
}
return undefined;
}
// line7 155822
Value w18247(const Call& c) { (void)c;     Value s2_96869 = c[0]; Value l_96870 = c[1]; 
return ({ const Value t247608 = listed({get(s2_96869, NM(86), SITE(162298)), get(l_96870, NM(33), SITE(162299)), get(l_96870, NM(30), SITE(162300)), ({ const Value t247606 = get(l_96870, NM(104), SITE(162301)); ({ const Value t247607[] = {Value(0.0), Value(24.0)}; invoke(t247606, NM(197), SITE(162302), t247607, uint32_t(2)); }); })}); ({ const Value t247609[] = {TX(477)}; invoke(t247608, NM(42), SITE(162303), t247609, uint32_t(1)); }); });
}
// over 155948
Value w18273(const Call& c) { Globals& G = *now_; (void)c;     Value p_96976 = c[0]; Value c2_96977 = c[1]; 
(void)({ const Value t247767 = p_96976; ({ const Value t247768[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15335), Value(0.0)}; invoke(t247767, NM(108), SITE(162367), t247768, uint32_t(6)); }); });
(void)({ const Value t247769 = p_96976; ({ const Value t247770[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(15336), Value(0.04)}; invoke(t247769, NM(168), SITE(162368), t247770, uint32_t(3)); }); });
if (truthy(get(c2_96977, NM(429), SITE(162369)))) {
{
(void)({ const Value t247771 = p_96976; ({ const Value t247772[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(15337), Value(0.0)}; invoke(t247771, NM(108), SITE(162370), t247772, uint32_t(6)); }); });
(void)({ const Value t247773 = p_96976; ({ const Value t247774[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(15336), Value(0.04)}; invoke(t247773, NM(168), SITE(162371), t247774, uint32_t(3)); }); });
}
}
(void)({ const Value t247775 = p_96976; ({ const Value t247776[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15338), Value(0.0)}; invoke(t247775, NM(599), SITE(162372), t247776, uint32_t(6)); }); });
(void)({ const Value t247777 = p_96976; ({ const Value t247778[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM23_4976, Value(0.42)}; invoke(t247777, NM(288), SITE(162373), t247778, uint32_t(5)); }); });
(void)({ const Value t247779 = p_96976; ({ const Value t247780[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM23_4976, Value(0.13), Value(2.2)}; invoke(t247779, NM(288), SITE(162374), t247780, uint32_t(6)); }); });
return undefined;
}
// count 157758
Value w18498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_97969 = c[0]; 
Value v_97970 = (truthy(get(self, NM(903), SITE(164327))) ? element(({ const Value t250364[] = {get(get(self, NM(614), SITE(164322)), NM(499), SITE(164323)), get(self, NM(104), SITE(164324))}; call(G.last_5068, undefined, t250364, uint32_t(2)); }), 1.0) : get(get(self, NM(766), SITE(164325)), NM(919), SITE(164326)));
if (truthy(({ const Value t250366 = ({ const Value t250365 = fresh4_97969; truthy(t250365) ? t250365 : Value(!equal(v_97970, get(self, NM(2234), SITE(164328)))); }); truthy(t250366) ? t250366 : Value(!truthy(get(self, NM(903), SITE(164329)))); }))) {
(void)({ Value t250368; t250368 = ({ const Value t250369 = get(self, NM(3339), SITE(164330)); const Value t250370 = get(t250369, NM(2180), SITE(164331)); if (t250370.none()) goto L250367; ({ const Value t250371[] = {({ const Value t250372 = v_97970; set(self, NM(2234), t250372, SITE(164332)); t250372; })}; call(t250370, t250369, t250371, uint32_t(1)); }); }); L250367: t250368; });
}
return undefined;
}
// function 157900
Value w18522(const Call& c) { (void)c;   const Value tip2_98057 = c.fn->held_()[0];  Value p2_98062 = c[0]; 
return ({ const Value t250634 = p2_98062; ({ const Value t250635[] = {Value((num(tip2_98057) * 0.1)), Value((0.11 + (0.03 * num(tip2_98057)))), Value(0.5), Value(0.009)}; invoke(t250634, NM(289), SITE(164507), t250635, uint32_t(4)); }); });
}
// function 157911
Value w18527(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_98069 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_98070 = c[0]; 
return ({ const Value t250693 = self; ({ const Value t250694[] = {p6_98070, i_98069->v}; invoke(t250693, NM(797), SITE(164559), t250694, uint32_t(2)); }); });
}
// moth 157959
Value w18531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98079 = c[0]; 
double u_98080 = ({ Value t250718 = get(self, NM(104), SITE(164584)); (num(t250718) - num(get(get(self, NM(614), SITE(164585)), NM(2187), SITE(164586)))); });
if (((u_98080 < 0.0) || (u_98080 > 2.7))) {
return undefined;
}
double a2_98081 = ((((G.TIN5_5057 + 0.2) + (0.06 * std::sin((u_98080 * 3.1)))) - (0.13 * u_98080)) + (0.012 * std::sin((u_98080 * 11.0)))); double b_98082 = ((0.07 + (0.15 * u_98080)) + (0.022 * std::sin((u_98080 * 7.3)))); double f3_98083 = std::fabs(std::sin((u_98080 * 19.0)));
(void)({ const Value t250719 = p_98079; ({ const Value t250720[] = {Value(a2_98081), Value(b_98082), Value(function(w18532, "", 1, {Value(f3_98083)}, 2)), Value((0.3 * std::sin((u_98080 * 5.0))))}; invoke(t250719, NM(410), SITE(164587), t250720, uint32_t(4)); }); });
return undefined;
}
// function 158169
Value w18553(const Call& c) { Globals& G = *now_; (void)c;   const Value e_98197 = c.fn->held_()[0];  const Value t251073 = listOf(c[0]); Value q2_98202 = element(t251073, 0.0); Value r_98203 = element(t251073, 1.0); 
return Value(Jround(num(({ const Value t251074[] = {q2_98202, r_98203, e_98197}; call(G.mix37_5075, undefined, t251074, uint32_t(3)); }))));
}
// function 158744
Value w18633(const Call& c) { (void)c;     Value p3_98549 = c[0]; 
return f1717(p3_98549, Value(0.0), Value(object()));
}
// function 158746
Value w18634(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98551 = c[0]; 
return ({ const Value t251816 = p3_98551; ({ const Value t251817[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(3739), G.INK21_5095, Value(0.0), Value(0.004)}; invoke(t251816, NM(108), SITE(165130), t251817, uint32_t(8)); }); });
}
// heardrival 158753
Value w18635(const Call& c) { (void)c;     Value q2_98552 = c[0]; 
return made(SHAPE(2571), {TX(651), Value(9.4), Value(8.0), listed({TX(3093), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4148), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4340), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(722), Value((-15.0)), Value(0.3)})}), Value(function(w18636, "live", 2, {q2_98552}, 2))});
}
// function 159261
Value w18724(const Call& c) { (void)c;     Value p2_98769 = c[0]; 
return ({ const Value t252399 = p2_98769; ({ const Value t252400[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(15889), Value(0.06)}; invoke(t252399, NM(168), SITE(165364), t252400, uint32_t(3)); }); });
}
// at14 159594
Value f18780(double sx_98915, Value f3_98916, Value p_98892, double X_98894, double Y_98895) { 
return ({ const Value t252882 = p_98892; ({ const Value t252883[] = {Value(X_98894), Value(Y_98895), f3_98916, Value(0.0), Value(sx_98915), Value(1.0)}; invoke(t252882, NM(410), SITE(165530), t252883, uint32_t(6)); }); });
}
// function 160115
Value w18861(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99071 = c[0]; 
double i_99072 = num(get(get(c2_99071, NM(2256), SITE(166289)), NM(92), SITE(166290))); Value d_99073 = get(c2_99071, NM(2256), SITE(166291));
(void)f4481(c2_99071, Value(i_99072), made(SHAPE(2613), {get(G.C_113, NM(60), SITE(166292)), (truthy(get(d_99073, NM(1484), SITE(166295))) ? ({ const Value t253560[] = {Value(i_99072), Value(num(get(d_99073, NM(1484), SITE(166293)))), null}; call(G.other_1128, undefined, t253560, uint32_t(3)); }) : ({ const Value t253561[] = {Value(i_99072), ({ const Value t253562[] = {({ const Value t253563 = get(d_99073, NM(1002), SITE(166294)); truthy(t253563) ? t253563 : TX(33); })}; call(G.coatIn_5134, undefined, t253562, uint32_t(1)); })}; call(G.paintOf2_1121, undefined, t253561, uint32_t(2)); }))}));
return undefined;
}
// look7 160128
Value f18869(Value c2_99093) { Globals& G = *now_; 
return made(SHAPE(2516), {get(c2_99093, NM(92), SITE(166368)), ({ const Value t253623[] = {c2_99093}; call(G.coatOf_4413, undefined, t253623, uint32_t(1)); })});
}
// function 160129
Value w18871(const Call& c) { (void)c;   const Value e_99079 = c.fn->held_()[0];  Value t_99095 = c[0]; 
return ({ const Value t253629 = get(e_99079, NM(1865), SITE(166373)); ({ const Value t253630[] = {t_99095}; invoke(t253629, NM(249), SITE(166374), t253630, uint32_t(1)); }); });
}
// function 160129
Value w18872(const Call& c) { Globals& G = *now_; (void)c;   const Value e_99079 = c.fn->held_()[0];  Value q2_99096 = c[0]; 
return ({ const Value t253632 = ({ Value t253631 = get(e_99079, NM(1865), SITE(166375)); add(t253631, get(e_99079, NM(60), SITE(166376))); }); ({ const Value t253633[] = {get(element(G.RIVALS_4387, q2_99096), NM(97), SITE(166377))}; invoke(t253632, NM(249), SITE(166378), t253633, uint32_t(1)); }); });
}
// function 160289
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value x_99275 = c[0]; 
return glue({TX(16088), ({ const Value t254152[] = {x_99275}; call(G.h3_5140, undefined, t254152, uint32_t(1)); }), TX(4474)});
}
// ruled 161137
Value w19041(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t254851 = object(3); copyInto(t254851, get(G.S36_5175, NM(2217), SITE(167553))); t254851->put(NM(212), call(G.boxNow_5225, undefined, nullptr, uint32_t(0))); t254851->put(NM(2191), Value(equal(get(G.S36_5175, NM(1000), SITE(167554)), TX(15)))); Value{t254851}; });
}
// function 161594
Value w19128(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255158 = get(G.body2_5149, NM(43), SITE(167861)); ({ const Value t255159[] = {TX(16173)}; invoke(t255158, NM(2272), SITE(167862), t255159, uint32_t(1)); }); });
}
// driver 161650
Value w19146(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16384), ({ const Value t255240 = ({ const Value t255238 = ({ const Value t255237 = G.drivers_4108; invoke(t255237, NM(73), SITE(167938), nullptr, uint32_t(0)); }); ({ const Value t255239[] = {Value(function(w19147, "", 1, {}, 2))}; invoke(t255238, NM(41), SITE(167939), t255239, uint32_t(1)); }); }); ({ const Value t255241[] = {TX(26)}; invoke(t255240, NM(42), SITE(167940), t255241, uint32_t(1)); }); }), TX(16385), (truthy(({ const Value t255244 = regex(TX(16388), ""); ({ const Value t255245[] = {get(get(G.drivers_4108, NM(919), SITE(167945)), NM(18), SITE(167946))}; invoke(t255244, NM(196), SITE(167947), t255245, uint32_t(1)); }); })) ? glue({TX(16386), ({ const Value t255242[] = {get(get(G.drivers_4108, NM(919), SITE(167941)), NM(18), SITE(167942))}; call(G.esc_5316, undefined, t255242, uint32_t(1)); }), TX(15972)}) : glue({TX(16387), ({ const Value t255243[] = {get(get(G.drivers_4108, NM(919), SITE(167943)), NM(18), SITE(167944))}; call(G.esc_5316, undefined, t255243, uint32_t(1)); }), TX(15972)})), TX(16389), (less(lengthOf(({ const Value t255246 = G.drivers_4108; invoke(t255246, NM(73), SITE(167948), nullptr, uint32_t(0)); }), SITE(167949)), Value(1.0), 1) ? glue({TX(16390), (truthy(G.sureD_5343) ? TX(16391) : TX(16392)), TX(4477)}) : TX(26)), TX(16393)});
}
// sky 161673
Value w19160(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_99523 = get(G.tour_5348, NM(162), SITE(168057)); bool own8_99524 = ({ Value t255335 = get(q2_99523, NM(389), SITE(168058)); equal(t255335, Value(G.MINE_1286)); });
return glue({(truthy(({ Value t255337; t255337 = get(({ const Value t255338 = get(G.tour_5348, NM(101), SITE(168059)); if (t255338.none()) goto L255336; get(t255338, NM(63), SITE(168060)); }), NM(827), SITE(168061)); L255336: t255337; })) ? TX(16360) : TX(26)), ({ const Value t255339[] = {TX(16364), TX(16365), G.HOURS2_4284, get(q2_99523, NM(82), SITE(168062)), TX(16449)}; call(G.ask_5314, undefined, t255339, uint32_t(5)); }), (looseEqual(get(G.tour_5348, NM(82), SITE(168065)), null) ? TX(26) : ({ const Value t255340[] = {TX(16450), TX(16451), Value(num(({ const Value t255341 = Value(Jmod(num(get(G.tour_5348, NM(82), SITE(168063))), 24.0)); ({ const Value t255342[] = {Value(1.0)}; invoke(t255341, NM(157), SITE(168064), t255342, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide2_5317, undefined, t255340, uint32_t(4)); })), ({ const Value t255343[] = {TX(16452), TX(16453), G.PACES_4285, get(q2_99523, NM(460), SITE(168066))}; call(G.ask_5314, undefined, t255343, uint32_t(4)); }), ({ const Value t255344[] = {TX(16361), TX(16362), G.SKIES2_4286, get(q2_99523, NM(389), SITE(168067)), ({ const Value t255348 = ({ Value t255346; t255346 = ({ const Value t255347 = get(G.tour_5348, NM(2140), SITE(168068)); if (t255347.none()) goto L255345; get(t255347, NM(204), SITE(168069)); }); L255345: t255346; }); truthy(t255348) ? t255348 : TX(26); })}; call(G.ask_5314, undefined, t255344, uint32_t(5)); }), TX(16427), (own8_99524 ? glue({({ const Value t255349[] = {TX(16454), TX(16455), get(q2_99523, NM(826), SITE(168070)), Value(1.0)}; call(G.slide2_5317, undefined, t255349, uint32_t(4)); }), ({ const Value t255350[] = {TX(16456), TX(16457), get(q2_99523, NM(83), SITE(168071)), Value(1.0), TX(16458)}; call(G.slide2_5317, undefined, t255350, uint32_t(5)); }), ({ const Value t255351[] = {TX(16459), TX(16460), get(q2_99523, NM(1128), SITE(168072)), Value(1.0)}; call(G.slide2_5317, undefined, t255351, uint32_t(4)); }), ({ const Value t255352[] = {TX(16461), TX(16462), get(q2_99523, NM(245), SITE(168073)), Value(1.0)}; call(G.slide2_5317, undefined, t255352, uint32_t(4)); }), ({ const Value t255353[] = {TX(16463), TX(13748), get(q2_99523, NM(1162), SITE(168074)), Value(1.0)}; call(G.slide2_5317, undefined, t255353, uint32_t(4)); })}) : TX(16464)), TX(16427), ({ const Value t255354[] = {TX(16465), TX(16466), ({ const Value t255355 = G.KINDS__1288; ({ const Value t255356[] = {Value(function(w19161, "", 1, {}, 2))}; invoke(t255355, NM(41), SITE(168075), t255356, uint32_t(1)); }); }), get(q2_99523, NM(295), SITE(168076)), TX(16467)}; call(G.ask_5314, undefined, t255354, uint32_t(5)); }), ({ const Value t255357[] = {TX(16468), TX(16469), G.SEASONS_4287, get(q2_99523, NM(1329), SITE(168077)), TX(16470)}; call(G.ask_5314, undefined, t255357, uint32_t(5)); })});
}
// function 161682
Value w19167(const Call& c) { (void)c;     Value e_99531 = c[0]; 
return glue({get(e_99531, NM(18), SITE(168133)), TX(2701), get(e_99531, NM(451), SITE(168134)), TX(190), get(e_99531, NM(374), SITE(168135))});
}
// function 161689
Value w19172(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_99535 = c.fn->held_()[0];  const Value t255422 = listOf(c[0]); Value a2_99536 = element(t255422, 0.0); 
return ({ const Value t255424 = ({ const Value t255423[] = {element(get(G.pad_5371, NM(41), SITE(168155)), a2_99536)}; call(G.codes_4305, undefined, t255423, uint32_t(1)); }); ({ const Value t255425[] = {c2_99535}; invoke(t255424, NM(249), SITE(168156), t255425, uint32_t(1)); }); });
}
// footer 161791
Value w19224(const Call& c) { Globals& G = *now_; (void)c;     Value k_99602 = c[0]; 
return (truthy(({ const bool t255691 = equal(k_99602, TX(4159)); t255691 ? Value(t255691) : ({ const Value t255690 = get(G.S36_5175, NM(2191), SITE(168365)); !truthy(t255690) ? t255690 : element(G.INRACE_5311, k_99602); }); })) ? glue({TX(16678)}) : glue({TX(16679), k_99602, TX(13474), (truthy(({ const Value t255687 = G.isStd_5341; const Value t255688 = element(t255687, k_99602); call(t255688, t255687, nullptr, uint32_t(0)); })) ? TX(13475) : TX(26)), TX(13481), (equal(k_99602, TX(4462)) ? add(TX(16680), get(({ Value t255689 = G.LEVELS3_3784; element(t255689, get(G.S36_5175, NM(401), SITE(168362))); }), NM(18), SITE(168363))) : TX(16681)), TX(16682), (truthy(get(G.S36_5175, NM(2191), SITE(168364))) ? TX(26) : glue({TX(16683), (truthy(G.sure2_5342) ? TX(16684) : TX(16685)), TX(4477)})), TX(4426)}));
}
// function 162374
Value w19329(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_5248, undefined, nullptr, uint32_t(0));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f60, "shadows.js:14 dab"},
{(const void*)w100, "germanykit.js:12 lines"},
{(const void*)f180, "germanchurches.js:49 by2"},
{(const void*)w249, "germanyland.js:115 function"},
{(const void*)f338, "road.js:32 next3"},
{(const void*)f341, "road.js:35 wished"}, {(const void*)w341, "road.js:35 wished"},
{(const void*)f352, "road.js:46 joint3"},
{(const void*)w394, "road.js:195 function"},
{(const void*)f436, "roadcars.js:75 at14"},
{(const void*)f501, "figure.js:154 area5"}, {(const void*)w501, "figure.js:154 area5"},
{(const void*)w520, "figure.js:190 pouch"},
{(const void*)w579, "figure.js:197 basket"},
{(const void*)w600, "figure.js:200 baby"},
{(const void*)f626, "fauna.js:183 head5"},
{(const void*)w642, "fauna.js:199 function"},
{(const void*)w647, "fauna.js:222 eyeAt"},
{(const void*)f670, "wildkin.js:31 monkey"},
{(const void*)w740, "stationroom.js:83 function"},
{(const void*)g914, "stationlocal.js:88 function"}, {(const void*)w914, "stationlocal.js:88 function"},
{(const void*)w1153, "stationwild.js:56 function"},
{(const void*)w1394, "stationmoon.js:31 function"},
{(const void*)f1517, "carpipes.js:34 tip"},
{(const void*)f1602, "carart.js:1351 coatOf2"},
{(const void*)f1624, "carart.js:1411 still11"},
{(const void*)w1639, "carart.js:1445 function"},
{(const void*)w1702, "weather.js:176 function"},
{(const void*)w1722, "shopwrecks.js:26 function"},
{(const void*)w1781, "groundwork.js:22 function"},
{(const void*)f1820, "roadpaint.js:56 marks"},
{(const void*)w1850, "roadpaint.js:74 function"},
{(const void*)f1994, "roadview.js:409 inner2"},
{(const void*)w2002, "roadview.js:414 function"},
{(const void*)w2026, "roadview.js:452 function"},
{(const void*)w2213, "roadview.js:268 function"},
{(const void*)w2254, "roadview.js:671 function"},
{(const void*)f2633, "asiaview.js:108 karst"},
{(const void*)f2779, "africaplaces.js:93 shops"},
{(const void*)w2845, "floridaview.js:323 function"},
{(const void*)w3023, "mooncity.js:111 look"},
{(const void*)f3026, "mooncity.js:115 cyclists"},
{(const void*)f3119, "mooncity.js:224 P14"}, {(const void*)w3119, "mooncity.js:224 P14"},
{(const void*)f3167, "moonsky.js:68 h4"},
{(const void*)f3168, "moonsky.js:71 guests"},
{(const void*)f3204, "moonlockview.js:108 stands"},
{(const void*)f3237, "dreamview.js:30 at14"},
{(const void*)f3263, "dreamview.js:96 W8"},
{(const void*)f3318, "japankit.js:174 there2"},
{(const void*)f3363, "japantokyo.js:127 put5"}, {(const void*)w3363, "japantokyo.js:127 put5"},
{(const void*)w3439, "japantokyo.js:228 function"},
{(const void*)w3441, "japantokyo.js:228 function"},
{(const void*)f3442, "japantokyo.js:229 frontsCity"}, {(const void*)w3442, "japantokyo.js:229 frontsCity"},
{(const void*)f3448, "japantowns.js:15 temple"},
{(const void*)w3455, "japantowns.js:23 function"},
{(const void*)w3473, "japansights.js:20 function"},
{(const void*)f3553, "mould.js:12 note2"},
{(const void*)f3585, "coarse.js:27 slopes"},
{(const void*)w3622, "gallery.js:17 function"},
{(const void*)w3767, "form3.js:19 function"},
{(const void*)w3868, "form3.js:151 function"},
{(const void*)f3962, "meet.js:38 places2"},
{(const void*)f3973, "meet.js:58 p"},
{(const void*)f3995, "meet.js:86 helper"}, {(const void*)w3995, "meet.js:86 helper"},
{(const void*)f4014, "lines.js:17 wire"},
{(const void*)w4045, "skyline.js:14 function"},
{(const void*)w4088, "skin.js:13 front"},
{(const void*)f4148, "solid.js:19 f3"},
{(const void*)w4176, "solid.js:43 function"},
{(const void*)w4178, "solid.js:46 function"},
{(const void*)w4248, "solid.js:84 function"},
{(const void*)f4261, "solid.js:100 at14"},
{(const void*)w4286, "solid.js:126 function"},
{(const void*)f4356, "traffic.js:522 hays"},
{(const void*)w4622, "builder.js:56 dream"},
{(const void*)w4651, "career.js:72 function"},
{(const void*)w4730, "career.js:432 function"},
{(const void*)w4897, "shopyard.js:29 wreck"},
{(const void*)w4915, "shoprudy.js:33 function"},
{(const void*)w5015, "shopunder.js:49 function"},
{(const void*)w5051, "shopollie.js:72 function"},
{(const void*)w5162, "shophome.js:56 function"},
{(const void*)w5164, "shophome.js:57 function"},
{(const void*)w5173, "shophome.js:64 function"},
{(const void*)w5187, "shophome.js:67 function"},
{(const void*)w5230, "shopshed.js:123 function"},
{(const void*)w5313, "shopshed.js:231 view"},
{(const void*)w5496, "shopacts.js:133 function"},
{(const void*)w5611, "shopbig.js:43 function"},
{(const void*)w5621, "shopbig.js:54 function"},
{(const void*)f5629, "shopfilm.js:51 filmsFor"},
{(const void*)w5734, "report.js:6 now"},
{(const void*)w5749, "report.js:17 function"},
{(const void*)w5798, "noise.js:2 S"},
{(const void*)w5824, "motion.js:26 place"},
{(const void*)w5923, "draw.js:160 function"},
{(const void*)w5963, "draw.js:232 function"},
{(const void*)w5970, "draw.js:241 function"},
{(const void*)w6003, "dials2.js:53 back"},
{(const void*)w6035, "dials2.js:150 function"},
{(const void*)w6048, "dials2.js:180 back"},
{(const void*)w6259, "dials.js:235 pos"},
{(const void*)w6285, "dials.js:291 live"},
{(const void*)w6394, "dials.js:447 function"},
{(const void*)w6418, "flow.js:20 constructor"},
{(const void*)w6440, "many.js:26 once"},
{(const void*)w6634, "germanydom.js:58 r"},
{(const void*)w6738, "alpsview.js:139 sleigh"},
{(const void*)w6798, "germanysights.js:75 onionchurch"},
{(const void*)f6817, "germanysights.js:102 pil"},
{(const void*)w6820, "germanysights.js:106 paddle"},
{(const void*)w6939, "germanyregions.js:7 dusk"},
{(const void*)w6942, "germanyregions.js:7 autumn"},
{(const void*)w6974, "germanylittles.js:28 quayanglers"},
{(const void*)w7064, "roadfine.js:4 of"},
{(const void*)w7174, "roadfast.js:77 function"},
{(const void*)w7233, "roadsolid.js:41 where"},
{(const void*)w7237, "roadsolid.js:52 function"},
{(const void*)w7310, "roadhand.js:134 S_"},
{(const void*)w7360, "figure.js:6 tog"},
{(const void*)w7445, "figure.js:94 hug"},
{(const void*)w7448, "figure.js:97 wai"},
{(const void*)w7457, "figure.js:106 pushup"},
{(const void*)w7490, "fauna.js:10 function"},
{(const void*)w7516, "wildkin.js:9 between"},
{(const void*)f7652, "stationroom.js:46 N0"},
{(const void*)w7757, "stationlocal.js:26 function"},
{(const void*)w7771, "stationlocal.js:39 group"},
{(const void*)w7775, "stationwild.js:5 function"},
{(const void*)g7828, "stationplays.js:88 function"}, {(const void*)w7828, "stationplays.js:88 function"},
{(const void*)w7965, "stationlife.js:111 step"},
{(const void*)w8086, "stationlife.js:253 dirt"},
{(const void*)w8143, "roadsky.js:41 function"},
{(const void*)w8163, "africabeasts.js:78 function"},
{(const void*)w8278, "carart.js:1307 function"},
{(const void*)w8413, "roadage.js:78 function"},
{(const void*)w8438, "roadage.js:107 function"},
{(const void*)w8796, "shopthings.js:59 jack"},
{(const void*)w8803, "shopthings.js:86 function"},
{(const void*)w8972, "light.js:47 function"},
{(const void*)w8991, "light.js:188 function"},
{(const void*)w9026, "roadview.js:89 at"},
{(const void*)w9094, "alpssights.js:39 grandhotel"},
{(const void*)w9104, "alpssights.js:53 fivetowers"},
{(const void*)w9133, "alpssights.js:102 marble"},
{(const void*)w9227, "alpsland.js:58 lookOf4"},
{(const void*)w9244, "alpsregions.js:5 chest"},
{(const void*)w9284, "alpslittles.js:29 lungolago"},
{(const void*)w9398, "nevadaview.js:90 sunSide"},
{(const void*)w9403, "nevadaview.js:150 shown"},
{(const void*)w9425, "nevadaview.js:212 function"},
{(const void*)w9454, "nevadaview.js:256 function"},
{(const void*)w9597, "nevadaregions.js:12 species"},
{(const void*)w9627, "nevadathird.js:4 warm8"},
{(const void*)w9632, "lap.js:3 mod"},
{(const void*)f9750, "nevadasights.js:133 wob"},
{(const void*)w10102, "africalittles.js:22 table6"},
{(const void*)w10229, "africaview.js:32 function"},
{(const void*)f10296, "africaview.js:160 under10"},
{(const void*)w10355, "africamarket.js:27 kiosk"},
{(const void*)w10366, "africamarket.js:33 function"},
{(const void*)w10371, "africamarket.js:38 coconuts"},
{(const void*)w10434, "asiaview.js:50 taro"},
{(const void*)w10592, "asiaplaces.js:151 function"},
{(const void*)w10594, "asiaplaces.js:157 caverock"},
{(const void*)w10682, "africaplaces.js:7 shade6"},
{(const void*)w10781, "africaplaces.js:205 runners"},
{(const void*)w10852, "africa.js:117 dry"},
{(const void*)w11005, "floridaview.js:23 liveoak"},
{(const void*)w11068, "floridaview.js:175 function"},
{(const void*)w11192, "floridaplaces.js:11 quay2"},
{(const void*)w11267, "floridaplaces.js:197 at14"},
{(const void*)w11298, "floridaplaces.js:224 harvesters"},
{(const void*)w11435, "florida.js:70 species"},
{(const void*)w11496, "moonplace.js:28 function"},
{(const void*)w11532, "moonstamp.js:54 function"},
{(const void*)w11634, "moontown.js:99 stall"},
{(const void*)w11695, "mooncity.js:123 more"},
{(const void*)w11752, "moonlockview.js:22 gauge"},
{(const void*)w11795, "moonsights.js:15 printer"},
{(const void*)f11834, "moonstation.js:66 H6"}, {(const void*)w11834, "moonstation.js:66 H6"},
{(const void*)w11847, "moonrest.js:11 doors"},
{(const void*)w11897, "dreamview.js:126 drillhole"},
{(const void*)w11970, "japankit.js:44 windows2"},
{(const void*)w11987, "japankit.js:80 rope"},
{(const void*)f12121, "japanplaces.js:32 yy"},
{(const void*)w12128, "japanplaces.js:36 function"},
{(const void*)w12182, "japanplaces.js:92 boat3"},
{(const void*)w12277, "japanlittles.js:103 manju"},
{(const void*)w12367, "japan.js:15 bay2"},
{(const void*)w12548, "sites.js:35 pickup"},
{(const void*)w12617, "backs.js:4 function"},
{(const void*)w12666, "moon.js:21 constructor"},
{(const void*)w12676, "moon.js:28 over"},
{(const void*)w12743, "moon.js:84 function"},
{(const void*)f12786, "moon.js:119 rib"},
{(const void*)f12879, "moon.js:161 left"},
{(const void*)w12899, "moon.js:193 measure"},
{(const void*)w13018, "loose.js:42 puff"},
{(const void*)w13114, "scene.js:82 function"},
{(const void*)f13175, "scene.js:116 U2"},
{(const void*)f13183, "scene.js:124 strip4"},
{(const void*)w13241, "scene.js:191 function"},
{(const void*)w13260, "scene.js:214 S37"},
{(const void*)w13366, "pen.js:27 gx"},
{(const void*)w13500, "traffic.js:236 function"},
{(const void*)w13701, "traffic.js:581 nose"},
{(const void*)w13880, "young.js:20 pane5"},
{(const void*)w13938, "young.js:486 draw"},
{(const void*)w13947, "young.js:586 dash"},
{(const void*)w13951, "young.js:605 rear"},
{(const void*)w13957, "young.js:650 rear"},
{(const void*)w14035, "street.js:504 front"},
{(const void*)w14040, "street.js:542 draw"},
{(const void*)f14042, "icons.js:3 t"},
{(const void*)w14091, "icons.js:370 draw"},
{(const void*)f14176, "cars3.js:458 q2"},
{(const void*)w14206, "cars2.js:271 rear"},
{(const void*)w14291, "hoods.js:75 draw"},
{(const void*)w14340, "out.js:21 function"},
{(const void*)w14407, "mirror.js:5 hear"},
{(const void*)w14414, "mirror.js:13 function"},
{(const void*)w14443, "ride.js:1 warm"},
{(const void*)w14457, "herd.js:29 throws"},
{(const void*)w14611, "view.js:52 function"},
{(const void*)w14627, "view.js:71 function"},
{(const void*)w14643, "view.js:107 under_"},
{(const void*)w14663, "clocks.js:7 function"},
{(const void*)w14682, "clocks.js:42 num"},
{(const void*)w14730, "clocks.js:222 function"},
{(const void*)w14781, "room.js:25 function"},
{(const void*)w14923, "cab.js:21 css"},
{(const void*)w14930, "cab.js:32 function"},
{(const void*)w14934, "cab.js:42 function"},
{(const void*)w14998, "scene.js:130 shrug"},
{(const void*)w15205, "ride.js:6 clamp20"},
{(const void*)w15352, "garage.js:64 function"},
{(const void*)w15354, "garage.js:66 function"},
{(const void*)w15371, "garage.js:89 frame"},
{(const void*)w15491, "surroundlife.js:9 airy"},
{(const void*)w15503, "surroundlife.js:23 function"},
{(const void*)w15530, "surroundlife.js:51 function"},
{(const void*)w15605, "surroundlife.js:130 function"},
{(const void*)w15760, "surround.js:82 function"},
{(const void*)w15788, "surround.js:112 function"},
{(const void*)w15800, "surround.js:124 function"},
{(const void*)w15849, "surround.js:165 function"},
{(const void*)w16031, "station.js:207 function"},
{(const void*)w16178, "stage.js:116 P14"},
{(const void*)w16187, "stage.js:121 function"},
{(const void*)w16200, "stage.js:155 function"},
{(const void*)w16228, "venue.js:33 open"},
{(const void*)f16282, "venue.js:111 Y"},
{(const void*)w16367, "tour.js:73 guests"},
{(const void*)w16395, "tour.js:164 flat9"},
{(const void*)w16441, "pad.js:20 layout3"},
{(const void*)w16671, "career.js:460 text"},
{(const void*)w16675, "career.js:461 text"},
{(const void*)w16715, "career.js:515 week"},
{(const void*)w16759, "career.js:546 final"},
{(const void*)w16908, "career.js:928 function"},
{(const void*)w16953, "career.js:947 function"},
{(const void*)w16986, "career.js:968 function"},
{(const void*)w17108, "shoprudy.js:73 function"},
{(const void*)w17115, "shopmarta.js:1 drawing"},
{(const void*)w17137, "shopcar.js:40 function"},
{(const void*)w17182, "shopway.js:23 go"},
{(const void*)w17205, "shopollie.js:1 fits"},
{(const void*)w17342, "shopollie.js:178 function"},
{(const void*)w17390, "shophome.js:1 ALWAYS"},
{(const void*)w17505, "shophome.js:39 function"},
{(const void*)w17540, "shophome.js:97 function"},
{(const void*)w17571, "shophome.js:133 at"},
{(const void*)w17599, "shophome.js:146 function"},
{(const void*)w17616, "shopshed.js:5 extras"},
{(const void*)w17758, "shopacts.js:169 function"},
{(const void*)w17806, "shoplife.js:25 function"},
{(const void*)w17959, "shopsound.js:33 function"},
{(const void*)w18010, "shop.js:47 function"},
{(const void*)w18065, "shop.js:96 function"},
{(const void*)w18197, "shopbig.js:21 flash3"},
{(const void*)w18247, "shopfilm.js:58 line7"},
{(const void*)w18273, "firstplaces.js:37 over"},
{(const void*)w18498, "tin.js:72 count"},
{(const void*)w18522, "tin.js:108 function"},
{(const void*)w18527, "tin.js:109 function"},
{(const void*)w18531, "tin.js:117 moth"},
{(const void*)w18553, "lastweek.js:65 function"},
{(const void*)w18633, "weekcard.js:92 function"},
{(const void*)w18634, "weekcard.js:92 function"},
{(const void*)w18635, "weekcard.js:94 heardrival"},
{(const void*)w18724, "weekcard.js:149 function"},
{(const void*)f18780, "weekcard.js:186 at14"},
{(const void*)w18861, "careerview.js:134 function"},
{(const void*)f18869, "careerview.js:138 look7"},
{(const void*)w18871, "careerview.js:139 function"},
{(const void*)w18872, "careerview.js:139 function"},
{(const void*)w18949, "careerview.js:227 function"},
{(const void*)w19041, "main.js:214 ruled"},
{(const void*)w19128, "main.js:282 function"},
{(const void*)w19146, "main.js:303 driver"},
{(const void*)w19160, "main.js:313 sky"},
{(const void*)w19167, "main.js:317 function"},
{(const void*)w19172, "main.js:321 function"},
{(const void*)w19224, "main.js:355 footer"},
{(const void*)w19329, "main.js:442 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
